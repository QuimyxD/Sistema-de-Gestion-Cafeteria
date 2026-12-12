#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QPushButton>
#include <QMessageBox>
#include <QTableWidgetItem>
#include <QHeaderView>
#include <QStringList>
#include <QDateEdit>
#include <QSpinBox>
#include <QDoubleSpinBox>
#include <QComboBox>

#include <QDateTimeEdit>
#include <QDateTime>

// Reportes
#include <QFileDialog>
#include <QFile>
#include <QTextStream>
#include <QDate>
#include <utility>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Navegación menú lateral
    connect(ui->btnInicio, &QPushButton::clicked, this, [this]() { mostrarPagina(0); });
    connect(ui->btnSocios, &QPushButton::clicked, this, [this]() { mostrarPagina(1); });
    connect(ui->btnMembresias, &QPushButton::clicked, this, [this]() { mostrarPagina(2); });
    connect(ui->btnPagos, &QPushButton::clicked, this, [this]() { mostrarPagina(3); });
    connect(ui->btnAsistencias, &QPushButton::clicked, this, [this]() { mostrarPagina(4); });
    connect(ui->btnReportes, &QPushButton::clicked, this, [this]() { mostrarPagina(5); });
    connect(ui->btnIventario, &QPushButton::clicked, this, [this](){ mostrarPagina(6);});

    // Navegación tarjetas de inicio
    connect(ui->btnTarjetaSocios, &QPushButton::clicked, this, [this]() { mostrarPagina(1); });
    connect(ui->btnTarjetaMembresias, &QPushButton::clicked, this, [this]() { mostrarPagina(2); });
    connect(ui->btnTarjetaPagos, &QPushButton::clicked, this, [this]() { mostrarPagina(3); });
    connect(ui->btnTarjetaAsistencias, &QPushButton::clicked, this, [this]() { mostrarPagina(4); });
    onnect(ui->btnInventario, &QPushButton::clicked, this, [this]() { mostrarPagina(5); });

    // Módulo socios
    connect(ui->btnRegistrarSocio, &QPushButton::clicked, this, &MainWindow::registrarSocio);
    connect(ui->btnLimpiarSocio, &QPushButton::clicked, this, &MainWindow::limpiarFormularioSocio);
    ui->tablaSocios->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // Módulo membresías
    connect(ui->btnRegistrarMembresia, &QPushButton::clicked, this, &MainWindow::registrarMembresia);
    connect(ui->btnLimpiarMembresia, &QPushButton::clicked, this, &MainWindow::limpiarFormularioMembresia);
    connect(ui->dateInicioMembresia, &QDateEdit::dateChanged, this, &MainWindow::actualizarFechaFinMembresia);
    connect(ui->spinDuracionMembresia, &QSpinBox::valueChanged, this, [this](int) { actualizarFechaFinMembresia(); });
    ui->tablaMembresias->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // Módulo pagos
    connect(ui->btnRegistrarPago, &QPushButton::clicked, this, &MainWindow::registrarPago);
    connect(ui->btnLimpiarPago, &QPushButton::clicked, this, &MainWindow::limpiarFormularioPago);
    ui->tablaPagos->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // Módulo asistencias
    connect(ui->btnRegistrarEntrada, &QPushButton::clicked, this, &MainWindow::registrarEntrada);
    connect(ui->btnRegistrarSalida, &QPushButton::clicked, this, &MainWindow::registrarSalida);
    connect(ui->btnLimpiarAsistencia, &QPushButton::clicked, this, &MainWindow::limpiarFormularioAsistencia);
    ui->tablaAsistencias->setColumnCount(3);
    ui->tablaAsistencias->setHorizontalHeaderLabels({"Socio", "Entrada", "Salida"});
    ui->tablaAsistencias->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->dateHoraEntrada->setDateTime(QDateTime::currentDateTime());
    ui->dateHoraSalida->setDateTime(QDateTime::currentDateTime());

    // Módulo Inventario
    connect(ui->btnRegistrarEquipo, &QPushButton::clicked, this, &MainWindow::registrarEquipo);
    connect(ui->btnActualizarEquipo, &QPushButton::clicked, this, &MainWindow::actualizarEquipo);
    connect(ui->btnLimpiarEquipo, &QPushButton::clicked, this, &MainWindow::limpiarFormularioEquipo);
    connect(ui->tablaInventario, &QTableWidget::cellClicked, this, &MainWindow::cargarEquipoSeleccionado);

    // Módulo Mantenimiento
    connect(ui->btnRegistrarMantenimiento, &QPushButton::clicked, this, &MainWindow::registrarMantenimiento);
    connect(ui->btnLimpiarMantenimiento, &QPushButton::clicked, this, &MainWindow::limpiarFormularioMantenimiento);

    ui->tablaInventario->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tablaMantenimiento->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->dateCompraEquipo->setDate(QDate::currentDate());
    ui->dateFechaMantenimiento->setDate(QDate::currentDate());

    mostrarPagina(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::mostrarPagina(int indice)
{
    if (indice < 0 || indice >= ui->stackedWidget->count())
        return;

    ui->stackedWidget->setCurrentIndex(indice);
    // Módulo reportes
    connect(ui->btnGenerarReporte, &QPushButton::clicked, this, &MainWindow::generarReporte);
    connect(ui->btnExportarReporte, &QPushButton::clicked, this, &MainWindow::exportarReporteCSV, Qt::UniqueConnection);
    ui->tablaReportes->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    const QStringList titulos = {
        "Inicio",
        "Socios",
        "Membresías",
        "Pagos",
        "Asistencias",
        "Reportes",
        "Inventario"
    };

    ui->labelTituloPagina->setText(titulos.at(indice));
    ui->labelTituloPagina->setText(titulos.at(indice));

    // Actualizar contadores automáticamente al entrar a Reportes
    if (indice == 5) {
        actualizarResumenReportes();
    }
}

// MÉTODOS SOCIOS
bool MainWindow::numeroExiste(int numero) const
{
    for (const Socio &socio : socios)
    {
        if (socio.getNumeroSocio() == numero)
            return true;
    }

    return false;
}

void MainWindow::registrarSocio()
{
    bool numeroValido = false;

    const int numero =
        ui->editNumeroSocio->text().trimmed().toInt(&numeroValido);

    const QString nombre =
        ui->editNombreSocio->text().trimmed();

    const QString telefono =
        ui->editTelefonoSocio->text().trimmed();

    if (!numeroValido || numero <= 0)
    {
        QMessageBox::warning(
            this,
            "Dato inválido",
            "Ingresa un número de socio entero mayor que cero."
            );

        ui->editNumeroSocio->setFocus();
        return;
    }

    if (nombre.isEmpty())
    {
        QMessageBox::warning(
            this,
            "Dato faltante",
            "Ingresa el nombre completo."
            );

        ui->editNombreSocio->setFocus();
        return;
    }

    if (telefono.isEmpty())
    {
        QMessageBox::warning(
            this,
            "Dato faltante",
            "Ingresa el teléfono."
            );

        ui->editTelefonoSocio->setFocus();
        return;
    }

    if (numeroExiste(numero))
    {
        QMessageBox::warning(
            this,
            "Número duplicado",
            "Ya existe un socio con ese número."
            );

        ui->editNumeroSocio->setFocus();
        return;
    }

    socios.append(Socio(numero, nombre, telefono));

    actualizarTablaSocios();

    QMessageBox::information(
        this,
        "Registro correcto",
        "El socio se registró correctamente."
        );

    limpiarFormularioSocio();
}

void MainWindow::actualizarTablaSocios()
{
    ui->tablaSocios->setRowCount(0);

    for (const Socio &socio : socios)
    {
        const int fila = ui->tablaSocios->rowCount();
        ui->tablaSocios->insertRow(fila);
        ui->tablaSocios->setItem(
            fila, 0,
            new QTableWidgetItem(QString::number(socio.getNumeroSocio()))
            );

        ui->tablaSocios->setItem(
            fila, 1,
            new QTableWidgetItem(socio.getNombre())
            );

        ui->tablaSocios->setItem(
            fila, 2,
            new QTableWidgetItem(socio.getTelefono())
            );

        ui->tablaSocios->setItem(
            fila, 3,
            new QTableWidgetItem(socio.estaActivo() ? "Activo" : "Inactivo")
            );

        ui->tablaSocios->setItem(
            fila, 4,
            new QTableWidgetItem(
                socio.getFechaInscripcion().toString("dd/MM/yyyy")
                )
            );
    }
}

void MainWindow::limpiarFormularioSocio()
{
    ui->editNumeroSocio->clear();
    ui->editNombreSocio->clear();
    ui->editTelefonoSocio->clear();
    ui->editNumeroSocio->setFocus();
}

// MÉTODOS MEMBRESÍAS
bool MainWindow::socioExiste(int numero) const
{
    for (const Socio &socio : socios)
    {
        if (socio.getNumeroSocio() == numero)
        {
            return true;
        }
    }
    return false;
}

void MainWindow::actualizarFechaFinMembresia()
{
    const QDate fechaFin =
        ui->dateInicioMembresia->date().addMonths(
            ui->spinDuracionMembresia->value()
            );

    ui->dateFinMembresia->setDate(fechaFin);
}

void MainWindow::registrarMembresia()
{
    bool numeroValido = false;
    const int numero = ui->editNumeroSocioMembresia->text().trimmed().toInt(&numeroValido);

    if (!numeroValido || numero <= 0)
    {
        QMessageBox::warning(this, "Dato inválido", "Ingresa un número de socio válido.");
        ui->editNumeroSocioMembresia->setFocus();
        return;
    }

    if (!socioExiste(numero))
    {
        QMessageBox::warning(this, "Socio no encontrado", "Primero debes registrar al socio en el módulo de Socios.");
        ui->editNumeroSocioMembresia->setFocus();
        return;
    }

    const QString tipo = ui->comboTipoMembresia->currentText();
    const int duracion = ui->spinDuracionMembresia->value();
    const double costo = ui->spinCostoMembresia->value();
    const QDate fechaInicio = ui->dateInicioMembresia->date();

    if (costo <= 0.0)
    {
        QMessageBox::warning(this, "Costo inválido", "Está ingresando un costo de $0.");
        ui->spinCostoMembresia->setFocus();
        return;
    }

    membresias.append(Membresia(numero, tipo, duracion, costo, fechaInicio));

    actualizarTablaMembresias();
    QMessageBox::information(this, "Registro correcto", "La membresía se registró correctamente.");
    limpiarFormularioMembresia();
}

void MainWindow::actualizarTablaMembresias()
{
    ui->tablaMembresias->setRowCount(0);

    for (const Membresia &membresia : membresias)
    {
        const int fila = ui->tablaMembresias->rowCount();
        ui->tablaMembresias->insertRow(fila);

        ui->tablaMembresias->setItem(fila, 0, new QTableWidgetItem(QString::number(membresia.getNumeroSocio())));
        ui->tablaMembresias->setItem(fila, 1, new QTableWidgetItem(membresia.getTipo()));
        ui->tablaMembresias->setItem(fila, 2, new QTableWidgetItem(QString::number(membresia.getDuracionMeses())));
        ui->tablaMembresias->setItem(fila, 3, new QTableWidgetItem(QString("$ %1").arg(membresia.getCosto(), 0, 'f', 2)));
        ui->tablaMembresias->setItem(fila, 4, new QTableWidgetItem(membresia.getFechaInicio().toString("dd/MM/yyyy")));
        ui->tablaMembresias->setItem(fila, 5, new QTableWidgetItem(membresia.getFechaFin().toString("dd/MM/yyyy")));
        ui->tablaMembresias->setItem(fila, 6, new QTableWidgetItem(membresia.estaVigente() ? "Vigente" : "Vencida"));
    }
}

void MainWindow::limpiarFormularioMembresia()
{
    ui->editNumeroSocioMembresia->clear();
    ui->comboTipoMembresia->setCurrentIndex(0);
    ui->spinDuracionMembresia->setValue(1);
    ui->spinCostoMembresia->setValue(450.0);
    ui->dateInicioMembresia->setDate(QDate::currentDate());
    actualizarFechaFinMembresia();
    ui->editNumeroSocioMembresia->setFocus();
}

// MÉTODOS PAGOS
void MainWindow::registrarPago()
{
    bool numeroValido = false;
    const int numero = ui->editNumeroSocioPago->text().trimmed().toInt(&numeroValido);

    if (!numeroValido || numero <= 0)
    {
        QMessageBox::warning(this, "Dato inválido", "Ingresa un número de socio válido.");
        ui->editNumeroSocioPago->setFocus();
        return;
    }

    if (!socioExiste(numero)) // ! invierte el false en true
    {
        QMessageBox::warning(this, "Socio no encontrado", "Primero debes registrar al socio en el módulo de Socios.");
        ui->editNumeroSocioPago->setFocus();
        return;
    }

    const double monto = ui->spinImportePago->value();
    const QDate fechaPago = ui->dateFechaPago->date();
    const QString metodoPago = ui->comboMetodoPago->currentText();

    if (monto <= 0.0)
    {
        QMessageBox::warning(this, "Monto inválido", "El monto del pago debe ser mayor a $0.");
        ui->spinImportePago->setFocus();
        return;
    }

    listaPagos.append(pagos(numero, monto, fechaPago, metodoPago));

    actualizarTablaPagos();
    QMessageBox::information(this, "Registro correcto", "El pago se registró correctamente.");
    limpiarFormularioPago();
}

void MainWindow::actualizarTablaPagos()
{
    ui->tablaPagos->setRowCount(0);

    for (const pagos &pago : listaPagos)
    {
        const int fila = ui->tablaPagos->rowCount();
        ui->tablaPagos->insertRow(fila);

        ui->tablaPagos->setItem(fila, 0, new QTableWidgetItem(QString::number(pago.getNumeroSocio())));
        ui->tablaPagos->setItem(fila, 1, new QTableWidgetItem(QString("$ %1").arg(pago.getMonto(), 0, 'f', 2)));
        ui->tablaPagos->setItem(fila, 2, new QTableWidgetItem(pago.getFechaPago().toString("dd/MM/yyyy")));
        ui->tablaPagos->setItem(fila, 3, new QTableWidgetItem(pago.getMetodoPago()));
    }
}

void MainWindow::limpiarFormularioPago()
{
    ui->editNumeroSocioPago->clear();
    ui->spinImportePago->setValue(0.0);
    ui->dateFechaPago->setDate(QDate::currentDate());
    ui->comboMetodoPago->setCurrentIndex(0);
    ui->editNumeroSocioPago->setFocus();
}

// MÉTODOS ASISTENCIAS
void MainWindow::registrarEntrada()
{
    bool numeroValido = false;
    const int numero = ui->editNumeroSocioAsistencia->text().trimmed().toInt(&numeroValido);

    if (!numeroValido || numero <= 0)
    {
        QMessageBox::warning(this, "Dato inválido", "Ingresa un número de socio válido.");
        ui->editNumeroSocioAsistencia->setFocus();
        return;
    }

    if (!socioExiste(numero))
    {
        QMessageBox::warning(this, "Socio no encontrado", "Primero debes registrar al socio en el módulo de Socios.");
        ui->editNumeroSocioAsistencia->setFocus();
        return;
    }

    for (const Asistencia &asistencia : asistencias)
    {
        if (asistencia.getNumeroSocio() == numero && !asistencia.getFechaHoraSalida().isValid())
        {
            QMessageBox::warning(this, "Entrada activa", "Este socio ya tiene una entrada abierta pendiente de salida.");
            ui->editNumeroSocioAsistencia->setFocus();
            return;
        }
    }

    const QDateTime entrada = ui->dateHoraEntrada->dateTime();
    asistencias.append(Asistencia(numero, entrada));

    actualizarTablaAsistencias();
    QMessageBox::information(this, "Registro correcto", "La entrada se registró correctamente.");
    limpiarFormularioAsistencia();
}

void MainWindow::registrarSalida()
{
    bool numeroValido = false;
    const int numero = ui->editNumeroSocioAsistencia->text().trimmed().toInt(&numeroValido);

    if (!numeroValido || numero <= 0)
    {
        QMessageBox::warning(this, "Dato inválido", "Ingresa un número de socio válido.");
        ui->editNumeroSocioAsistencia->setFocus();
        return;
    }

    if (!socioExiste(numero))
    {
        QMessageBox::warning(this, "Socio no encontrado", "Primero debes registrar al socio en el módulo de Socios.");
        ui->editNumeroSocioAsistencia->setFocus();
        return;
    }

    const QDateTime salida = ui->dateHoraSalida->dateTime();

    for (int i = asistencias.size() - 1; i >= 0; --i) // .size() devuelve la cantidad de elementos que contiene, la posición -1 por q inicia en 0, size=5-1, --i decremento, va hacia atras
    {
        if (asistencias[i].getNumeroSocio() == numero && !asistencias[i].getFechaHoraSalida().isValid()) // Si .isValid() devuelve false (no hay salida registrada), el ! lo transforma a true
        {
            if (salida < asistencias[i].getFechaHoraEntrada())
            {
                QMessageBox::warning(this, "Fecha inválida", "La hora de salida no puede ser anterior a la entrada.");
                ui->dateHoraSalida->setFocus();
                return;
            }

            asistencias[i].registrarSalida(salida);
            actualizarTablaAsistencias();
            QMessageBox::information(this, "Registro correcto", "La salida se registró correctamente.");
            limpiarFormularioAsistencia();
            return;
        }
    }

    QMessageBox::warning(this, "Sin entrada abierta", "No hay una entrada pendiente de salida para este socio.");
}

void MainWindow::actualizarTablaAsistencias()
{
    ui->tablaAsistencias->setRowCount(0);

    for (const Asistencia &asistencia : asistencias)
    {
        const int fila = ui->tablaAsistencias->rowCount();
        ui->tablaAsistencias->insertRow(fila);

        ui->tablaAsistencias->setItem(fila, 0, new QTableWidgetItem(QString::number(asistencia.getNumeroSocio())));
        ui->tablaAsistencias->setItem(fila, 1, new QTableWidgetItem(asistencia.getFechaHoraEntrada().toString("dd/MM/yyyy HH:mm")));

        const QString textoSalida = asistencia.getFechaHoraSalida().isValid()
                                        ? asistencia.getFechaHoraSalida().toString("dd/MM/yyyy HH:mm")
                                        : "Pendiente";

        ui->tablaAsistencias->setItem(fila, 2, new QTableWidgetItem(textoSalida));
    }
}

void MainWindow::limpiarFormularioAsistencia()
{
    ui->editNumeroSocioAsistencia->clear();
    ui->dateHoraEntrada->setDateTime(QDateTime::currentDateTime());
    ui->dateHoraSalida->setDateTime(QDateTime::currentDateTime());
    ui->editNumeroSocioAsistencia->setFocus();
}



// MÉTODOS REPORTES
double MainWindow::calcularTotalIngresos() const
{
    double total = 0.0;
    for (const pagos &pago : listaPagos) { // : separa de la variable, "para cada pago en lista pagos"
        total += pago.getMonto();
    }
    return total;
}

void MainWindow::actualizarResumenReportes()
{
    const double totalIngresos = calcularTotalIngresos();

    ui->labelTotalSociosReporte->setText(QString("Socios registrados: %1").arg(socios.size()));
    ui->labelTotalMembresiasReporte->setText(QString("Membresías: %1").arg(membresias.size()));
    ui->labelTotalIngresosReporte->setText(QString("Ingresos registrados: $%1").arg(totalIngresos, 0, 'f', 2));
    ui->labelTotalAsistenciasReporte->setText(QString("Asistencias: %1").arg(asistencias.size()));
}

void MainWindow::generarReporte()
{
    actualizarResumenReportes();

    const QString tipo = ui->comboTipoReporte->currentText();
    ui->tablaReportes->setRowCount(0);

    if (tipo == "Resumen general")
    {
        int vigentes = 0;
        for (const Membresia &m : membresias) {
            if (m.estaVigente()) vigentes++;
        }

        ui->tablaReportes->setColumnCount(2); // Ajusta la tabla gráfica tablaReportes para que tenga exactamente 2 columnas
        ui->tablaReportes->setHorizontalHeaderLabels({"Concepto", "Total / Detalle"});

        const QList<QPair<QString, QString>> filas = { // QList<> Es un contenedor dinámico de Qt (similar a una lista o arreglo) que almacena los renglones que se insertarán en la tabla
            {"Socios registrados", QString::number(socios.size())}, // Es una estructura de Qt que une dos valores en una sola pareja (first y second). Aquí, el primer QString es el título del concepto y el segundo QString es su valor en texto.
            {"Membresías totales", QString("%1 (%2 vigentes)").arg(membresias.size()).arg(vigentes)}, // .arg se pone en %1, %2
            {"Ingresos registrados", QString("$ %1").arg(calcularTotalIngresos(), 0, 'f', 2)},
            {"Asistencias registradas", QString::number(asistencias.size())} // number: pasa a nuemero entero
        };

        for (const auto &dato : filas) { // auto: define automaticamente el tipo de dato, &dato es la variable temporal (RAM)
            const int fila = ui->tablaReportes->rowCount(); // Devuelve la cantidad total de filas que existen en la tabla en ese instante
            ui->tablaReportes->insertRow(fila);
            ui->tablaReportes->setItem(fila, 0, new QTableWidgetItem(dato.first)); // Pone .first en la columna 0 y .second en la columna 1
            ui->tablaReportes->setItem(fila, 1, new QTableWidgetItem(dato.second)); // setItem Coloca esa celda en la fila fila, columna 0 (la columna de "Concepto")
        }
    }
    else if (tipo == "Socios")
    {
        ui->tablaReportes->setColumnCount(5); // Ajusta dinámicamente la tabla para que tenga exactamente 5 columnas
        ui->tablaReportes->setHorizontalHeaderLabels({"Número", "Nombre", "Teléfono", "Estado", "Inscripción"});

        for (const Socio &s : socios) {
            const int fila = ui->tablaReportes->rowCount(); // Devuelve la cantidad total de filas que existen en la tabla en ese instante
            ui->tablaReportes->insertRow(fila);
            ui->tablaReportes->setItem(fila, 0, new QTableWidgetItem(QString::number(s.getNumeroSocio())));
            ui->tablaReportes->setItem(fila, 1, new QTableWidgetItem(s.getNombre()));
            ui->tablaReportes->setItem(fila, 2, new QTableWidgetItem(s.getTelefono()));
            ui->tablaReportes->setItem(fila, 3, new QTableWidgetItem(s.estaActivo() ? "Activo" : "Inactivo"));
            ui->tablaReportes->setItem(fila, 4, new QTableWidgetItem(s.getFechaInscripcion().toString("dd/MM/yyyy")));
        }
    }
    else if (tipo == "Membresías")
    {
        ui->tablaReportes->setColumnCount(7);
        ui->tablaReportes->setHorizontalHeaderLabels({"Socio", "Tipo", "Meses", "Costo", "Inicio", "Fin", "Estado"});

        for (const Membresia &m : membresias) {
            const int fila = ui->tablaReportes->rowCount();
            ui->tablaReportes->insertRow(fila);
            ui->tablaReportes->setItem(fila, 0, new QTableWidgetItem(QString::number(m.getNumeroSocio())));
            ui->tablaReportes->setItem(fila, 1, new QTableWidgetItem(m.getTipo()));
            ui->tablaReportes->setItem(fila, 2, new QTableWidgetItem(QString::number(m.getDuracionMeses())));
            ui->tablaReportes->setItem(fila, 3, new QTableWidgetItem(QString("$ %1").arg(m.getCosto(), 0, 'f', 2)));
            ui->tablaReportes->setItem(fila, 4, new QTableWidgetItem(m.getFechaInicio().toString("dd/MM/yyyy")));
            ui->tablaReportes->setItem(fila, 5, new QTableWidgetItem(m.getFechaFin().toString("dd/MM/yyyy")));
            ui->tablaReportes->setItem(fila, 6, new QTableWidgetItem(m.estaVigente() ? "Vigente" : "Vencida"));
        }
    }
    else if (tipo == "Pagos")
    {
        ui->tablaReportes->setColumnCount(4);
        ui->tablaReportes->setHorizontalHeaderLabels({"Socio", "Monto", "Fecha de Pago", "Método"});

        for (const pagos &p : listaPagos) {
            const int fila = ui->tablaReportes->rowCount();
            ui->tablaReportes->insertRow(fila);
            ui->tablaReportes->setItem(fila, 0, new QTableWidgetItem(QString::number(p.getNumeroSocio())));
            ui->tablaReportes->setItem(fila, 1, new QTableWidgetItem(QString("$ %1").arg(p.getMonto(), 0, 'f', 2)));
            ui->tablaReportes->setItem(fila, 2, new QTableWidgetItem(p.getFechaPago().toString("dd/MM/yyyy")));
            ui->tablaReportes->setItem(fila, 3, new QTableWidgetItem(p.getMetodoPago()));
        }
    }
    else if (tipo == "Asistencias")
    {
        ui->tablaReportes->setColumnCount(3);
        ui->tablaReportes->setHorizontalHeaderLabels({"Socio", "Entrada", "Salida"});

        for (const Asistencia &a : asistencias) {
            const int fila = ui->tablaReportes->rowCount();
            ui->tablaReportes->insertRow(fila);
            ui->tablaReportes->setItem(fila, 0, new QTableWidgetItem(QString::number(a.getNumeroSocio())));
            ui->tablaReportes->setItem(fila, 1, new QTableWidgetItem(a.getFechaHoraEntrada().toString("dd/MM/yyyy HH:mm")));
            const QString salida = a.getFechaHoraSalida().isValid()
                                       ? a.getFechaHoraSalida().toString("dd/MM/yyyy HH:mm")
                                       : "Pendiente";
            ui->tablaReportes->setItem(fila, 2, new QTableWidgetItem(salida));
        }
    }
}

void MainWindow::exportarReporteCSV()
{
    const QString tipo = ui->comboTipoReporte->currentText(); // .currentText(): Extrae el texto actualmente seleccionado en dicho menú
    QString nombreSugerido = QString("Reporte_%1_%2.csv")
                                 .arg(tipo)
                                 .arg(QDate::currentDate().toString("yyyyMMdd"));
    nombreSugerido.replace(" ", "_"); // replace(" ", "_"): Busca cualquier espacio en blanco dentro del texto generado y lo reemplaza por un guión bajo (_)

    const QString ruta = QFileDialog::getSaveFileName( // QFileDialog: Es una función estática de Qt que abre el cuadro de diálogo para "Guardar como..."
        this,
        "Exportar reporte a CSV",
        nombreSugerido,
        "Archivos CSV (*.csv)"
        );

    if (ruta.isEmpty())
        return;

    QFile archivo(ruta); // Instancia un objeto de la clase QFile de Qt enlazado a la dirección del disco seleccionada
    if (!archivo.open(QIODevice::WriteOnly | QIODevice::Text)) { // QIODevice::WriteOnly: Abre el archivo en modo solo escritura (si el archivo no existe, lo crea; si ya existe, reemplaza su contenido)
        QMessageBox::warning(this, "Error", "No se pudo guardar el archivo CSV."); // QIODevice::Text: Trata el contenido como texto plano, adaptando los saltos de línea (\n) al formato del sistema operativo en uso.
        return;
    }

    QTextStream out(&archivo); // QTextStream out(&archivo); para escribir las filas con la información separada por comas
    out.setEncoding(QStringConverter::Utf8);
    out << "\xEF\xBB\xBF"; // Excel abriría el archivo con codificación ANSI/Latin-1 y los acentos, la letra "ñ" o símbolos especiales se mostrarían corruptos o distorsionados

    if (tipo == "Resumen general")
    {
        out << "Indicador,Valor\n"; // Escribe el encabezado de las dos columnas del archivo CSV separadas por una coma. \n inserta el salto de línea
        out << "Socios registrados," << socios.size() << "\n"; // << Significa "enviar a" o "escribir en". Toma el valor que está a la derecha y lo envía dentro de la corriente o archivo que está a la izquierda
        out << "Membresías," << membresias.size() << "\n";
        out << "Ingresos registrados," << QString::number(calcularTotalIngresos(), 'f', 2) << "\n"; // "f" mantiene el valor fijo
        out << "Asistencias," << asistencias.size() << "\n";
    }
    else if (tipo == "Socios")
    {
        out << "Numero Socio,Nombre,Telefono,Estado,Fecha Inscripcion\n";
        for (const Socio &s : socios) {
            out << s.getNumeroSocio() << "," // Flujo << Dato : Envía / Escribe datos hacia el destino
                << "\"" << s.getNombre() << "\"," // Flujo >> Variable : Extrae / Lee datos desde el origen
                << "\"" << s.getTelefono() << "\","
                << (s.estaActivo() ? "Activo" : "Inactivo") << ","
                << s.getFechaInscripcion().toString("dd/MM/yyyy") << "\n";
        }
    }
    else if (tipo == "Membresías") // tipo representa la categoría de reporte que el usuario eligió en la interfaz gráfica, Sirve como controlador de flujo en las condiciones if / else if
    {
        out << "Numero Socio,Tipo,Duracion (Meses),Costo,Inicio,Fin,Estado\n";
        for (const Membresia &m : membresias) {
            out << m.getNumeroSocio() << "," // out: salida
                << "\"" << m.getTipo() << "\","
                << m.getDuracionMeses() << ","
                << QString::number(m.getCosto(), 'f', 2) << ","
                << m.getFechaInicio().toString("dd/MM/yyyy") << ","
                << m.getFechaFin().toString("dd/MM/yyyy") << ","
                << (m.estaVigente() ? "Vigente" : "Vencida") << "\n";
        }
    }
    else if (tipo == "Pagos") // tipo representa la categoría de reporte que el usuario eligió en la interfaz gráfica, Sirve como controlador de flujo en las condiciones if / else if
    {
        out << "Numero Socio,Monto,Fecha Pago,Metodo Pago\n";
        for (const pagos &p : listaPagos) {
            out << p.getNumeroSocio() << ","
                << QString::number(p.getMonto(), 'f', 2) << ","
                << p.getFechaPago().toString("dd/MM/yyyy") << ","
                << "\"" << p.getMetodoPago() << "\"\n";
        }
    }
    else if (tipo == "Asistencias")
    {
        out << "Numero Socio,Entrada,Salida\n";
        for (const Asistencia &a : asistencias) {
            const QString salida = a.getFechaHoraSalida().isValid() //salida es una variable de texto que determina si la visita de un socio al gimnasio ya concluyó o si sigue dentro de las instalaciones.
            ? a.getFechaHoraSalida().toString("dd/MM/yyyy HH:mm")
            : "Pendiente";
            out << a.getNumeroSocio() << ","
                << a.getFechaHoraEntrada().toString("dd/MM/yyyy HH:mm") << ","
                << salida << "\n";
        }
    }

    archivo.close();
    QMessageBox::information(this, "Exportación exitosa", "El archivo CSV se generó correctamente.");
}

// MÉTODOS INVENTARIO Y MANTENIMIENTO
bool MainWindow::equipoExiste(int id) const{
    for(const Equipos &eq:listaEquipos){
        if(eq.getId() == id){
            return i;
        }
        return -1;
    }
}

void MainWindow::registrarEquipo(){
    bool idValido = false;
    const int id = ui->editIdEquipo -> text().trimmed().toInt(&idValido);
    const QString nombre = ui->editNombreEquipo->text().trimmed();
    const QString categoria = ui->comboCategoriaEquipo->currentText();
    const int cantidad = ui->spinCantidadEquipo->value();
    const QString estado = ui->comboEstadoEquipo->currentText();
    const QString ubicacion = ui->editUbicacionEquipo->text().trimmed();
    const QDate fechaCompra = ui->dateCompraEquipo->date();
    const QString observaciones = ui->textObservacionesEquipo->toPlainText().trimmed();

    if (!idValido || id <= 0){
        QMessageBox::warning(this, "Dato invalido", "Ingresa un ID mayor a cero.");
        ui->editIdEquipo->setFocus();
        return;
    }

    if (nombre.isEmpty() || ubicacion.isEmpty()){
        QMessageBox::warning(this, "Datos faltantes", "Falta nombre y la ubicacion del equipo.");
        ui->editNombreEquipo->setFocus();
        return;
    }

    if (equipoExiste(id)){
        QMessageBox::warning(this, "ID duplicado", "Ya existe un equipo registrado con ese ID.");
        ui->editIdEquipo->setFocus();
        return;
    }

    if (equipoExiste(id)){
        QMessageBox::warning(this, "ID duplicado", "Ya existe un equipo registrado con ese ID.");
        ui->editIdEquipo->setFocus();
        return;
    }

    listaEquipos.append(Equipos(estado, id, nombre, categoria, cantidad, ubicacion, fechaCompra, observaciones));

    actualizarTablaEquipos();
    actualizarComboEquipos();
    QMessageBox::information(this, "Registro correcto", "El equipo se registró correctamente.");
    limpiarFormularioEquipo();
}


void MainWindow::cargarEquipoSeleccionado(int fila, int){
    if (fila < 0 || fila >= listaEquipos.size()){
        return;
    }

    const Equipos &eq = listaEquipos[fila];
    ui->editIdEquipo->setText(QString::number(eq.getId()));
    ui->editIdEquipo->setEnabled(false);
    ui->editNombreEquipo->setText(eq.getNombre());
    ui->comboCategoriaEquipo->setCurrentText(eq.getCategoria());
    ui->spinCantidadEquipo->setValue(eq.getCantidad());
    ui->comboEstadoEquipo->setCurrentText(eq.getEstado());
    ui->editUbicacionEquipo->setText(eq.getUbicacion());
    ui->dateCompraEquipo->setDate(eq.getFechaCompra());
    ui->textObservacionesEquipo->setPlainText(eq.getObservaciones());
}

void MainWindow::actualizarEquipo()
{
    bool idValido = false;
    const int id = ui->editIdEquipo->text().trimmed().toInt(&idValido);
    const int indice = buscarIndiceEquipo(id);

    if (!idValido || indice == -1){
        QMessageBox::warning(this, "Equipo no encontrado", "Selecciona un equipo de la tabla para actualizarlo.");
        return;
    }

    const QString nombre = ui->editNombreEquipo->text().trimmed();
    const QString ubicacion = ui->editUbicacionEquipo->text().trimmed();

    if (nombre.isEmpty() || ubicacion.isEmpty()){
        QMessageBox::warning(this, "Datos faltantes", "El nombre y la ubicación no pueden quedar vacios.");
        return;
    }

    listaEquipos[indice].setNombre(nombre);
    listaEquipos[indice].setCategoria(ui->comboCategoriaEquipo->currentText());
    listaEquipos[indice].setCantidad(ui->spinCantidadEquipo->value());
    listaEquipos[indice].setEstado(ui->comboEstadoEquipo->currentText());
    listaEquipos[indice].setUbicacion(ubicacion);
    listaEquipos[indice].setFechaCompra(ui->dateCompraEquipo->date());
    listaEquipos[indice].setObservaciones(ui->textObservacionesEquipo->toPlainText().trimmed());

    actualizarTablaEquipos();
    actualizarComboEquipos();
    QMessageBox::information(this, "Actualización correcta", "El equipo se actualizo correctamente.");
    limpiarFormularioEquipo();
}

void MainWindow::actualizarTablaEquipos(){
    ui->tablaInventario->setRowCount(0);

    for (const Equipos &eq : listaEquipos){
        const int fila = ui->tablaInventario->rowCount();
        ui->tablaInventario->insertRow(fila);

        ui->tablaInventario->setItem(fila, 0, new QTableWidgetItem(QString::number(eq.getId())));
        ui->tablaInventario->setItem(fila, 1, new QTableWidgetItem(eq.getNombre()));
        ui->tablaInventario->setItem(fila, 2, new QTableWidgetItem(eq.getCategoria()));
        ui->tablaInventario->setItem(fila, 3, new QTableWidgetItem(QString::number(eq.getCantidad())));
        ui->tablaInventario->setItem(fila, 4, new QTableWidgetItem(eq.getEstado()));
        ui->tablaInventario->setItem(fila, 5, new QTableWidgetItem(eq.getUbicacion()));
        ui->tablaInventario->setItem(fila, 6, new QTableWidgetItem(eq.getFechaCompra().toString("dd/MM/yyyy")));
    }
}

void MainWindow::actualizarComboEquipos(){
    ui->comboEquipoMantenimiento->clear();

    for (const Equipos &eq : listaEquipos){
        const QString texto = QString("%1 - %2").arg(eq.getId()).arg(eq.getNombre());
        ui->comboEquipoMantenimiento->addItem(texto, eq.getId());
    }
}

void MainWindow::limpiarFormularioEquipo(){
    ui->editIdEquipo->setEnabled(true);
    ui->editIdEquipo->clear();
    ui->editNombreEquipo->clear();
    ui->comboCategoriaEquipo->setCurrentIndex(0);
    ui->spinCantidadEquipo->setValue(1);
    ui->comboEstadoEquipo->setCurrentIndex(0);
    ui->editUbicacionEquipo->clear();
    ui->dateCompraEquipo->setDate(QDate::currentDate());
    ui->textObservacionesEquipo->clear();
    ui->editIdEquipo->setFocus();
}

void MainWindow::registrarMantenimiento()
{
    if (ui->comboEquipoMantenimiento->count() == 0){
        QMessageBox::warning(this, "Sin equipos", "Primero debes registrar al menos un equipo.");
        return;
    }

    const int idEquipo = ui->comboEquipoMantenimiento->currentData().toInt();
    const QString textoEquipo = ui->comboEquipoMantenimiento->currentText();
    const QString tipo = ui->comboTipoMantenimiento->currentText();
    const QDate fecha = ui->dateFechaMantenimiento->date();
    const QString descripcion = ui->textDescripcionMantenimiento->toPlainText().trimmed();

    if (descripcion.isEmpty()){
        QMessageBox::warning(this, "Dato faltante", "Ingresa la descripcion del mantenimiento.");
        ui->textDescripcionMantenimiento->setFocus();
        return;
    }

    const int indiceEq = buscarIndiceEquipo(idEquipo);
    QString nombreSolo = textoEquipo;
    if (indiceEq != -1){
        nombreSolo = listaEquipos[indiceEq].getNombre();
        if (tipo == "Correctivo"){
            listaEquipos[indiceEq].setEstado("En mantenimiento");
            actualizarTablaEquipos();
        }
    }

    listaMantenimientos.append(Mantenimiento(idEquipo, nombreSolo, textoEquipo, tipo, fecha, descripcion));

    actualizarTablaMantenimientos();
    QMessageBox::information(this, "Registro correcto", "El mantenimiento se registro correctamente.");
    limpiarFormularioMantenimiento();
}

void MainWindow::actualizarTablaMantenimientos()
{
    ui->tablaMantenimiento->setRowCount(0);

    for (const Mantenimiento &m : listaMantenimientos){
        const int fila = ui->tablaMantenimiento->rowCount();
        ui->tablaMantenimiento->insertRow(fila);

        ui->tablaMantenimiento->setItem(fila, 0, new QTableWidgetItem(m.getEquipo()));
        ui->tablaMantenimiento->setItem(fila, 1, new QTableWidgetItem(m.getTipo()));
        ui->tablaMantenimiento->setItem(fila, 2, new QTableWidgetItem(m.getFecha().toString("dd/MM/yyyy")));
        ui->tablaMantenimiento->setItem(fila, 3, new QTableWidgetItem(m.getDescripcion()));
    }
}

void MainWindow::limpiarFormularioMantenimiento(){
    if (ui->comboEquipoMantenimiento->count() > 0){
        ui->comboEquipoMantenimiento->setCurrentIndex(0);
    }
    ui->comboTipoMantenimiento->setCurrentIndex(0);
    ui->dateFechaMantenimiento->setDate(QDate::currentDate());
    ui->textDescripcionMantenimiento->clear();

}
