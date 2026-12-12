/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QFrame *frameMenu;
    QVBoxLayout *layoutMenu;
    QLabel *DICIS_GYM;
    QLabel *labelSubmarca;
    QLabel *labelLogo;
    QSpacerItem *spacerMenuTop;
    QPushButton *btnInicio;
    QPushButton *btnSocios;
    QPushButton *btnMembresias;
    QPushButton *btnPagos;
    QPushButton *btnAsistencias;
    QPushButton *btnReportes;
    QSpacerItem *spacerMenuBottom;
    QHBoxLayout *layoutBarraSuperior;
    QLabel *labelTituloPagina;
    QSpacerItem *spacerBarra;
    QLabel *labelUsuario;
    QStackedWidget *stackedWidget;
    QWidget *paginaInicio;
    QVBoxLayout *layoutInicio;
    QFrame *frameBienvenida;
    QVBoxLayout *layoutBienvenida;
    QLabel *labelBienvenida;
    QLabel *labelDescripcion;
    QGridLayout *layoutTarjetas;
    QFrame *frameTarjetaMembresias;
    QVBoxLayout *layoutTarjetaMembresias;
    QLabel *labelTarjetaMembresias;
    QLabel *labelDescMembresias;
    QPushButton *btnTarjetaMembresias;
    QFrame *frameTarjetaPagos;
    QVBoxLayout *layoutTarjetaPagos;
    QLabel *labelTarjetaPagos;
    QLabel *labelDescPagos;
    QPushButton *btnTarjetaPagos;
    QFrame *frameTarjetaAsistencias;
    QVBoxLayout *layoutTarjetaAsistencias;
    QLabel *labelTarjetaAsistencias;
    QLabel *labelDescAsistencias;
    QPushButton *btnTarjetaAsistencias;
    QFrame *frameTarjetaSocios;
    QVBoxLayout *layoutTarjetaSocios;
    QLabel *labelTarjetaSocios;
    QLabel *labelDescSocios;
    QPushButton *btnTarjetaSocios;
    QSpacerItem *spacerInicio;
    QWidget *paginaSocios;
    QLabel *labelTituloSocios;
    QLabel *labelSociosDesc_2;
    QLabel *labelNumeroSocio;
    QLabel *labelNombroSocio;
    QLabel *labelTelefonoSocio;
    QLineEdit *editNumeroSocio;
    QLineEdit *editNombreSocio;
    QLineEdit *editTelefonoSocio;
    QPushButton *btnRegistrarSocio;
    QPushButton *btnLimpiarSocio;
    QTableWidget *tablaSocios;
    QWidget *paginaMembresias;
    QLabel *labelTituloMembresias;
    QLabel *labelMembresiasDesc_2;
    QGroupBox *groupoFormularioMembresia;
    QLabel *labelNumeroSocioMembresia;
    QLabel *labelDuracionMembresia;
    QLabel *labelFechaInicioMembresia;
    QLineEdit *editNumeroSocioMembresia;
    QSpinBox *spinDuracionMembresia;
    QDateEdit *dateInicioMembresia;
    QLabel *labelTipoMembresia;
    QComboBox *comboTipoMembresia;
    QLabel *labelCostoMembresia;
    QDoubleSpinBox *spinCostoMembresia;
    QLabel *labelFechaFinMembresia;
    QDateEdit *dateFinMembresia;
    QPushButton *btnLimpiarMembresia;
    QTableWidget *tablaMembresias;
    QGroupBox *layoutBotonesMembresia;
    QPushButton *btnRegistrarMembresia;
    QWidget *paginaPagos;
    QLabel *labelTituloPagos;
    QLabel *labelPagosDesc;
    QGroupBox *groupDatosPago;
    QLabel *labelNumeroSocioPago;
    QLabel *labelFechaPago;
    QLineEdit *editNumeroSocioPago;
    QDateEdit *dateFechaPago;
    QLabel *labelmportePago;
    QLabel *labelMetodoPago;
    QDoubleSpinBox *spinImportePago;
    QComboBox *comboMetodoPago;
    QPushButton *btnLimpiarPago;
    QPushButton *btnRegistrarPago;
    QTableWidget *tablaPagos;
    QWidget *paginaAsistencias;
    QLabel *labelTituloAsistencias;
    QLabel *labelAsistenciaDesc;
    QGroupBox *groupDatosAsistencia;
    QLabel *labelNumeroSocioAsistencia;
    QLabel *labelFechaHoraSalida;
    QLabel *labelFechaHoraEntrada;
    QLineEdit *editNumeroSocioAsistencia;
    QDateTimeEdit *dateHoraSalida;
    QDateTimeEdit *dateHoraEntrada;
    QTableWidget *tablaAsistencias;
    QPushButton *btnRegistrarEntrada;
    QPushButton *btnRegistrarSalida;
    QPushButton *btnLimpiarAsistencia;
    QWidget *paginaReportes;
    QLabel *labelReportesDesc;
    QLabel *labelTituloReportes;
    QGroupBox *layoutControlesReporte;
    QLabel *labelTipoReporte;
    QComboBox *comboTipoReporte;
    QPushButton *btnGenerarReporte;
    QPushButton *btnExportarReporte;
    QGroupBox *layoutIndicadoresReporte;
    QLabel *labelTotalSociosReporte;
    QLabel *labelTotalMembresiasReporte;
    QLabel *labelTotalIngresosReporte;
    QLabel *labelTotalAsistenciasReporte;
    QTableWidget *tablaReportes;
    QLabel *labelPie;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1120, 720);
        MainWindow->setMinimumSize(QSize(900, 600));
        MainWindow->setStyleSheet(QString::fromUtf8("\n"
"QMainWindow, QWidget { background:#f4f7fb; color:#17243a; font-family:\"Segoe UI\",Arial; font-size:10pt; }\n"
"QFrame#frameMenu { background:#1e2b3d; border:none; }\n"
"QLabel#labelMarca { color:white; font-size:16pt; font-weight:bold; }\n"
"QLabel#labelSubmarca, QLabel#labelVersion { color:#bdc9d8; }\n"
"QPushButton#btnInicio, QPushButton#btnSocios, QPushButton#btnMembresias, QPushButton#btnPagos, QPushButton#btnAsistencias, QPushButton#btnReportes { background:#2b3b50; color:white; text-align:left; padding:10px; border:0; border-radius:6px; min-height:22px; }\n"
"QPushButton#btnInicio:hover, QPushButton#btnSocios:hover, QPushButton#btnMembresias:hover, QPushButton#btnPagos:hover, QPushButton#btnAsistencias:hover, QPushButton#btnReportes:hover { background:#3b587a; }\n"
"QFrame#frameBienvenida, QFrame#frameTarjetaSocios, QFrame#frameTarjetaMembresias, QFrame#frameTarjetaPagos, QFrame#frameTarjetaAsistencias { background:white; border:1px solid #dce4ef; border-radius:10px; }\n"
"QLabel#labelBienvenida, Q"
                        "Label#labelTarjetaSocios, QLabel#labelTarjetaMembresias, QLabel#labelTarjetaPagos, QLabel#labelTarjetaAsistencias, QLabel#labelTituloModulo { color:#163d73; font-size:14pt; font-weight:bold; }\n"
"QPushButton#btnTarjetaSocios, QPushButton#btnTarjetaMembresias, QPushButton#btnTarjetaPagos, QPushButton#btnTarjetaAsistencias { background:#2368c4; color:white; border:0; border-radius:6px; padding:8px 12px; }\n"
"QLabel#labelTituloPagina { color:#142744; font-size:18pt; font-weight:bold; }\n"
"QLabel#labelPie, QLabel#labelUsuario { color:#61718a; }\n"
"   "));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setStyleSheet(QString::fromUtf8(""));
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        frameMenu = new QFrame(centralwidget);
        frameMenu->setObjectName("frameMenu");
        frameMenu->setMinimumSize(QSize(205, 0));
        frameMenu->setMaximumSize(QSize(205, 16777215));
        frameMenu->setStyleSheet(QString::fromUtf8("background-color:rgb(253, 202, 255)"));
        layoutMenu = new QVBoxLayout(frameMenu);
        layoutMenu->setObjectName("layoutMenu");
        layoutMenu->setContentsMargins(16, 22, 16, 16);
        DICIS_GYM = new QLabel(frameMenu);
        DICIS_GYM->setObjectName("DICIS_GYM");
        QPalette palette;
        QBrush brush(QColor(94, 47, 0, 255));
        brush.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        QBrush brush1(QColor(0, 0, 0, 0));
        brush1.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Window, brush1);
        QBrush brush2(QColor(94, 47, 0, 128));
        brush2.setStyle(Qt::BrushStyle::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Window, brush1);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Window, brush1);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        DICIS_GYM->setPalette(palette);
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setPointSize(12);
        font.setBold(true);
        font.setItalic(true);
        font.setStrikeOut(false);
        DICIS_GYM->setFont(font);
        DICIS_GYM->setAutoFillBackground(false);
        DICIS_GYM->setStyleSheet(QString::fromUtf8("color: rgb(94, 47, 0);\n"
"background-color: transparent;\n"
"font-size: 12pt;\n"
"font-weight: bold;"));

        layoutMenu->addWidget(DICIS_GYM, 0, Qt::AlignmentFlag::AlignHCenter);

        labelSubmarca = new QLabel(frameMenu);
        labelSubmarca->setObjectName("labelSubmarca");
        labelSubmarca->setStyleSheet(QString::fromUtf8("color: rgb(94, 47, 0);\n"
"font-size: 12pt;"));

        layoutMenu->addWidget(labelSubmarca, 0, Qt::AlignmentFlag::AlignHCenter);

        labelLogo = new QLabel(frameMenu);
        labelLogo->setObjectName("labelLogo");
        labelLogo->setMinimumSize(QSize(115, 110));
        labelLogo->setMaximumSize(QSize(120, 110));
        labelLogo->setStyleSheet(QString::fromUtf8("image: url(:/imagenes/imagenes/logo.png);"));
        labelLogo->setScaledContents(true);
        labelLogo->setAlignment(Qt::AlignmentFlag::AlignCenter);

        layoutMenu->addWidget(labelLogo, 0, Qt::AlignmentFlag::AlignHCenter);

        spacerMenuTop = new QSpacerItem(20, 18, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        layoutMenu->addItem(spacerMenuTop);

        btnInicio = new QPushButton(frameMenu);
        btnInicio->setObjectName("btnInicio");
        btnInicio->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutMenu->addWidget(btnInicio);

        btnSocios = new QPushButton(frameMenu);
        btnSocios->setObjectName("btnSocios");
        btnSocios->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutMenu->addWidget(btnSocios);

        btnMembresias = new QPushButton(frameMenu);
        btnMembresias->setObjectName("btnMembresias");
        btnMembresias->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutMenu->addWidget(btnMembresias);

        btnPagos = new QPushButton(frameMenu);
        btnPagos->setObjectName("btnPagos");
        btnPagos->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutMenu->addWidget(btnPagos);

        btnAsistencias = new QPushButton(frameMenu);
        btnAsistencias->setObjectName("btnAsistencias");
        btnAsistencias->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutMenu->addWidget(btnAsistencias);

        btnReportes = new QPushButton(frameMenu);
        btnReportes->setObjectName("btnReportes");
        btnReportes->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutMenu->addWidget(btnReportes);

        spacerMenuBottom = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        layoutMenu->addItem(spacerMenuBottom);


        gridLayout->addWidget(frameMenu, 0, 0, 3, 1);

        layoutBarraSuperior = new QHBoxLayout();
        layoutBarraSuperior->setObjectName("layoutBarraSuperior");
        labelTituloPagina = new QLabel(centralwidget);
        labelTituloPagina->setObjectName("labelTituloPagina");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Segoe UI")});
        font1.setPointSize(18);
        font1.setBold(true);
        font1.setItalic(true);
        labelTituloPagina->setFont(font1);
        labelTituloPagina->setCursor(QCursor(Qt::CursorShape::SizeVerCursor));
        labelTituloPagina->setStyleSheet(QString::fromUtf8("color: rgb(59, 36, 24);"));

        layoutBarraSuperior->addWidget(labelTituloPagina);

        spacerBarra = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        layoutBarraSuperior->addItem(spacerBarra);

        labelUsuario = new QLabel(centralwidget);
        labelUsuario->setObjectName("labelUsuario");
        labelUsuario->setCursor(QCursor(Qt::CursorShape::ClosedHandCursor));
        labelUsuario->setStyleSheet(QString::fromUtf8("color: rgb(110, 85, 70);"));

        layoutBarraSuperior->addWidget(labelUsuario);


        gridLayout->addLayout(layoutBarraSuperior, 0, 1, 1, 1);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setMaximumSize(QSize(16777215, 16777215));
        paginaInicio = new QWidget();
        paginaInicio->setObjectName("paginaInicio");
        layoutInicio = new QVBoxLayout(paginaInicio);
        layoutInicio->setSpacing(16);
        layoutInicio->setObjectName("layoutInicio");
        frameBienvenida = new QFrame(paginaInicio);
        frameBienvenida->setObjectName("frameBienvenida");
        frameBienvenida->setStyleSheet(QString::fromUtf8("background-color:rgb(244, 201, 214)"));
        layoutBienvenida = new QVBoxLayout(frameBienvenida);
        layoutBienvenida->setObjectName("layoutBienvenida");
        layoutBienvenida->setContentsMargins(24, 24, 24, 24);
        labelBienvenida = new QLabel(frameBienvenida);
        labelBienvenida->setObjectName("labelBienvenida");
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Segoe UI")});
        font2.setPointSize(14);
        font2.setBold(true);
        font2.setItalic(true);
        labelBienvenida->setFont(font2);
        labelBienvenida->setStyleSheet(QString::fromUtf8("color: rgb(59, 36, 24);"));
        labelBienvenida->setTextFormat(Qt::TextFormat::AutoText);

        layoutBienvenida->addWidget(labelBienvenida);

        labelDescripcion = new QLabel(frameBienvenida);
        labelDescripcion->setObjectName("labelDescripcion");
        labelDescripcion->setStyleSheet(QString::fromUtf8("color: rgb(110, 85, 70);"));
        labelDescripcion->setWordWrap(true);

        layoutBienvenida->addWidget(labelDescripcion);


        layoutInicio->addWidget(frameBienvenida);

        layoutTarjetas = new QGridLayout();
        layoutTarjetas->setSpacing(14);
        layoutTarjetas->setObjectName("layoutTarjetas");
        frameTarjetaMembresias = new QFrame(paginaInicio);
        frameTarjetaMembresias->setObjectName("frameTarjetaMembresias");
        frameTarjetaMembresias->setStyleSheet(QString::fromUtf8("background-color:rgb(253, 202, 255)"));
        layoutTarjetaMembresias = new QVBoxLayout(frameTarjetaMembresias);
        layoutTarjetaMembresias->setObjectName("layoutTarjetaMembresias");
        layoutTarjetaMembresias->setContentsMargins(18, 18, 18, 18);
        labelTarjetaMembresias = new QLabel(frameTarjetaMembresias);
        labelTarjetaMembresias->setObjectName("labelTarjetaMembresias");
        labelTarjetaMembresias->setStyleSheet(QString::fromUtf8("color: rgb(59, 36, 24);"));

        layoutTarjetaMembresias->addWidget(labelTarjetaMembresias);

        labelDescMembresias = new QLabel(frameTarjetaMembresias);
        labelDescMembresias->setObjectName("labelDescMembresias");
        labelDescMembresias->setStyleSheet(QString::fromUtf8("color: rgb(110, 85, 70);"));
        labelDescMembresias->setWordWrap(true);

        layoutTarjetaMembresias->addWidget(labelDescMembresias);

        btnTarjetaMembresias = new QPushButton(frameTarjetaMembresias);
        btnTarjetaMembresias->setObjectName("btnTarjetaMembresias");
        btnTarjetaMembresias->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutTarjetaMembresias->addWidget(btnTarjetaMembresias);


        layoutTarjetas->addWidget(frameTarjetaMembresias, 0, 1, 1, 1);

        frameTarjetaPagos = new QFrame(paginaInicio);
        frameTarjetaPagos->setObjectName("frameTarjetaPagos");
        frameTarjetaPagos->setStyleSheet(QString::fromUtf8("background-color:rgb(253, 202, 255)"));
        layoutTarjetaPagos = new QVBoxLayout(frameTarjetaPagos);
        layoutTarjetaPagos->setObjectName("layoutTarjetaPagos");
        layoutTarjetaPagos->setContentsMargins(18, 18, 18, 18);
        labelTarjetaPagos = new QLabel(frameTarjetaPagos);
        labelTarjetaPagos->setObjectName("labelTarjetaPagos");
        labelTarjetaPagos->setStyleSheet(QString::fromUtf8("color: rgb(59, 36, 24);"));

        layoutTarjetaPagos->addWidget(labelTarjetaPagos);

        labelDescPagos = new QLabel(frameTarjetaPagos);
        labelDescPagos->setObjectName("labelDescPagos");
        labelDescPagos->setStyleSheet(QString::fromUtf8("color: rgb(110, 85, 70);"));
        labelDescPagos->setWordWrap(true);

        layoutTarjetaPagos->addWidget(labelDescPagos);

        btnTarjetaPagos = new QPushButton(frameTarjetaPagos);
        btnTarjetaPagos->setObjectName("btnTarjetaPagos");
        btnTarjetaPagos->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutTarjetaPagos->addWidget(btnTarjetaPagos);


        layoutTarjetas->addWidget(frameTarjetaPagos, 1, 0, 1, 1);

        frameTarjetaAsistencias = new QFrame(paginaInicio);
        frameTarjetaAsistencias->setObjectName("frameTarjetaAsistencias");
        frameTarjetaAsistencias->setAutoFillBackground(false);
        frameTarjetaAsistencias->setStyleSheet(QString::fromUtf8("background-color:rgb(253, 202, 255)"));
        layoutTarjetaAsistencias = new QVBoxLayout(frameTarjetaAsistencias);
        layoutTarjetaAsistencias->setObjectName("layoutTarjetaAsistencias");
        layoutTarjetaAsistencias->setContentsMargins(18, 18, 18, 18);
        labelTarjetaAsistencias = new QLabel(frameTarjetaAsistencias);
        labelTarjetaAsistencias->setObjectName("labelTarjetaAsistencias");
        labelTarjetaAsistencias->setStyleSheet(QString::fromUtf8("color: rgb(59, 36, 24);"));

        layoutTarjetaAsistencias->addWidget(labelTarjetaAsistencias);

        labelDescAsistencias = new QLabel(frameTarjetaAsistencias);
        labelDescAsistencias->setObjectName("labelDescAsistencias");
        labelDescAsistencias->setStyleSheet(QString::fromUtf8("color: rgb(110, 85, 70);"));
        labelDescAsistencias->setWordWrap(true);

        layoutTarjetaAsistencias->addWidget(labelDescAsistencias);

        btnTarjetaAsistencias = new QPushButton(frameTarjetaAsistencias);
        btnTarjetaAsistencias->setObjectName("btnTarjetaAsistencias");
        btnTarjetaAsistencias->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutTarjetaAsistencias->addWidget(btnTarjetaAsistencias);


        layoutTarjetas->addWidget(frameTarjetaAsistencias, 1, 1, 1, 1);

        frameTarjetaSocios = new QFrame(paginaInicio);
        frameTarjetaSocios->setObjectName("frameTarjetaSocios");
        frameTarjetaSocios->setStyleSheet(QString::fromUtf8("background-color:rgb(253, 202, 255)"));
        layoutTarjetaSocios = new QVBoxLayout(frameTarjetaSocios);
        layoutTarjetaSocios->setObjectName("layoutTarjetaSocios");
        layoutTarjetaSocios->setContentsMargins(18, 18, 18, 18);
        labelTarjetaSocios = new QLabel(frameTarjetaSocios);
        labelTarjetaSocios->setObjectName("labelTarjetaSocios");
        labelTarjetaSocios->setCursor(QCursor(Qt::CursorShape::ArrowCursor));
        labelTarjetaSocios->setMouseTracking(false);
        labelTarjetaSocios->setStyleSheet(QString::fromUtf8("color: rgb(59, 36, 24);"));

        layoutTarjetaSocios->addWidget(labelTarjetaSocios);

        labelDescSocios = new QLabel(frameTarjetaSocios);
        labelDescSocios->setObjectName("labelDescSocios");
        labelDescSocios->setStyleSheet(QString::fromUtf8("color: rgb(110, 85, 70);"));
        labelDescSocios->setWordWrap(true);

        layoutTarjetaSocios->addWidget(labelDescSocios);

        btnTarjetaSocios = new QPushButton(frameTarjetaSocios);
        btnTarjetaSocios->setObjectName("btnTarjetaSocios");
        btnTarjetaSocios->setStyleSheet(QString::fromUtf8("background-color:rgb(94, 47, 0)"));

        layoutTarjetaSocios->addWidget(btnTarjetaSocios);


        layoutTarjetas->addWidget(frameTarjetaSocios, 0, 0, 1, 1);


        layoutInicio->addLayout(layoutTarjetas);

        spacerInicio = new QSpacerItem(20, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        layoutInicio->addItem(spacerInicio);

        stackedWidget->addWidget(paginaInicio);
        paginaSocios = new QWidget();
        paginaSocios->setObjectName("paginaSocios");
        labelTituloSocios = new QLabel(paginaSocios);
        labelTituloSocios->setObjectName("labelTituloSocios");
        labelTituloSocios->setGeometry(QRect(10, 10, 231, 31));
        labelTituloSocios->setMaximumSize(QSize(250, 40));
        labelTituloSocios->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:rgb(94, 47, 0)"));
        labelSociosDesc_2 = new QLabel(paginaSocios);
        labelSociosDesc_2->setObjectName("labelSociosDesc_2");
        labelSociosDesc_2->setGeometry(QRect(10, 50, 403, 22));
        labelSociosDesc_2->setMaximumSize(QSize(500, 25));
        labelNumeroSocio = new QLabel(paginaSocios);
        labelNumeroSocio->setObjectName("labelNumeroSocio");
        labelNumeroSocio->setGeometry(QRect(30, 90, 150, 20));
        labelNumeroSocio->setMaximumSize(QSize(150, 20));
        labelNombroSocio = new QLabel(paginaSocios);
        labelNombroSocio->setObjectName("labelNombroSocio");
        labelNombroSocio->setGeometry(QRect(30, 120, 150, 20));
        labelNombroSocio->setMaximumSize(QSize(150, 20));
        labelTelefonoSocio = new QLabel(paginaSocios);
        labelTelefonoSocio->setObjectName("labelTelefonoSocio");
        labelTelefonoSocio->setGeometry(QRect(30, 150, 150, 20));
        labelTelefonoSocio->setMaximumSize(QSize(150, 20));
        editNumeroSocio = new QLineEdit(paginaSocios);
        editNumeroSocio->setObjectName("editNumeroSocio");
        editNumeroSocio->setGeometry(QRect(180, 90, 501, 25));
        editNombreSocio = new QLineEdit(paginaSocios);
        editNombreSocio->setObjectName("editNombreSocio");
        editNombreSocio->setGeometry(QRect(180, 120, 501, 25));
        editTelefonoSocio = new QLineEdit(paginaSocios);
        editTelefonoSocio->setObjectName("editTelefonoSocio");
        editTelefonoSocio->setGeometry(QRect(180, 150, 501, 25));
        btnRegistrarSocio = new QPushButton(paginaSocios);
        btnRegistrarSocio->setObjectName("btnRegistrarSocio");
        btnRegistrarSocio->setGeometry(QRect(30, 190, 211, 29));
        btnLimpiarSocio = new QPushButton(paginaSocios);
        btnLimpiarSocio->setObjectName("btnLimpiarSocio");
        btnLimpiarSocio->setGeometry(QRect(260, 190, 421, 29));
        tablaSocios = new QTableWidget(paginaSocios);
        if (tablaSocios->columnCount() < 6)
            tablaSocios->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tablaSocios->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tablaSocios->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tablaSocios->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tablaSocios->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tablaSocios->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tablaSocios->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        tablaSocios->setObjectName("tablaSocios");
        tablaSocios->setGeometry(QRect(10, 250, 861, 301));
        tablaSocios->setStyleSheet(QString::fromUtf8(""));
        stackedWidget->addWidget(paginaSocios);
        paginaMembresias = new QWidget();
        paginaMembresias->setObjectName("paginaMembresias");
        labelTituloMembresias = new QLabel(paginaMembresias);
        labelTituloMembresias->setObjectName("labelTituloMembresias");
        labelTituloMembresias->setGeometry(QRect(10, 0, 421, 36));
        labelTituloMembresias->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:rgb(94, 47, 0);"));
        labelMembresiasDesc_2 = new QLabel(paginaMembresias);
        labelMembresiasDesc_2->setObjectName("labelMembresiasDesc_2");
        labelMembresiasDesc_2->setGeometry(QRect(10, 40, 431, 22));
        labelMembresiasDesc_2->setMaximumSize(QSize(500, 25));
        groupoFormularioMembresia = new QGroupBox(paginaMembresias);
        groupoFormularioMembresia->setObjectName("groupoFormularioMembresia");
        groupoFormularioMembresia->setGeometry(QRect(10, 80, 841, 181));
        groupoFormularioMembresia->setStyleSheet(QString::fromUtf8(""));
        labelNumeroSocioMembresia = new QLabel(groupoFormularioMembresia);
        labelNumeroSocioMembresia->setObjectName("labelNumeroSocioMembresia");
        labelNumeroSocioMembresia->setGeometry(QRect(10, 50, 150, 20));
        labelNumeroSocioMembresia->setMaximumSize(QSize(150, 30));
        labelDuracionMembresia = new QLabel(groupoFormularioMembresia);
        labelDuracionMembresia->setObjectName("labelDuracionMembresia");
        labelDuracionMembresia->setGeometry(QRect(10, 90, 150, 20));
        labelDuracionMembresia->setMaximumSize(QSize(150, 30));
        labelFechaInicioMembresia = new QLabel(groupoFormularioMembresia);
        labelFechaInicioMembresia->setObjectName("labelFechaInicioMembresia");
        labelFechaInicioMembresia->setGeometry(QRect(10, 130, 150, 20));
        labelFechaInicioMembresia->setMaximumSize(QSize(150, 30));
        editNumeroSocioMembresia = new QLineEdit(groupoFormularioMembresia);
        editNumeroSocioMembresia->setObjectName("editNumeroSocioMembresia");
        editNumeroSocioMembresia->setGeometry(QRect(170, 50, 291, 25));
        spinDuracionMembresia = new QSpinBox(groupoFormularioMembresia);
        spinDuracionMembresia->setObjectName("spinDuracionMembresia");
        spinDuracionMembresia->setGeometry(QRect(170, 90, 191, 29));
        dateInicioMembresia = new QDateEdit(groupoFormularioMembresia);
        dateInicioMembresia->setObjectName("dateInicioMembresia");
        dateInicioMembresia->setGeometry(QRect(170, 130, 191, 29));
        labelTipoMembresia = new QLabel(groupoFormularioMembresia);
        labelTipoMembresia->setObjectName("labelTipoMembresia");
        labelTipoMembresia->setGeometry(QRect(540, 50, 41, 25));
        comboTipoMembresia = new QComboBox(groupoFormularioMembresia);
        comboTipoMembresia->addItem(QString());
        comboTipoMembresia->addItem(QString());
        comboTipoMembresia->addItem(QString());
        comboTipoMembresia->setObjectName("comboTipoMembresia");
        comboTipoMembresia->setGeometry(QRect(599, 50, 221, 25));
        labelCostoMembresia = new QLabel(groupoFormularioMembresia);
        labelCostoMembresia->setObjectName("labelCostoMembresia");
        labelCostoMembresia->setGeometry(QRect(510, 90, 71, 25));
        spinCostoMembresia = new QDoubleSpinBox(groupoFormularioMembresia);
        spinCostoMembresia->setObjectName("spinCostoMembresia");
        spinCostoMembresia->setGeometry(QRect(599, 90, 221, 29));
        spinCostoMembresia->setMaximum(9999999.990000000223517);
        labelFechaFinMembresia = new QLabel(groupoFormularioMembresia);
        labelFechaFinMembresia->setObjectName("labelFechaFinMembresia");
        labelFechaFinMembresia->setGeometry(QRect(480, 130, 101, 25));
        dateFinMembresia = new QDateEdit(groupoFormularioMembresia);
        dateFinMembresia->setObjectName("dateFinMembresia");
        dateFinMembresia->setGeometry(QRect(599, 130, 221, 29));
        btnLimpiarMembresia = new QPushButton(paginaMembresias);
        btnLimpiarMembresia->setObjectName("btnLimpiarMembresia");
        btnLimpiarMembresia->setGeometry(QRect(440, 280, 401, 29));
        tablaMembresias = new QTableWidget(paginaMembresias);
        if (tablaMembresias->columnCount() < 7)
            tablaMembresias->setColumnCount(7);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tablaMembresias->setHorizontalHeaderItem(0, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tablaMembresias->setHorizontalHeaderItem(1, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tablaMembresias->setHorizontalHeaderItem(2, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tablaMembresias->setHorizontalHeaderItem(3, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tablaMembresias->setHorizontalHeaderItem(4, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tablaMembresias->setHorizontalHeaderItem(5, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        tablaMembresias->setHorizontalHeaderItem(6, __qtablewidgetitem12);
        tablaMembresias->setObjectName("tablaMembresias");
        tablaMembresias->setGeometry(QRect(10, 340, 851, 251));
        layoutBotonesMembresia = new QGroupBox(paginaMembresias);
        layoutBotonesMembresia->setObjectName("layoutBotonesMembresia");
        layoutBotonesMembresia->setGeometry(QRect(10, 270, 841, 51));
        btnRegistrarMembresia = new QPushButton(layoutBotonesMembresia);
        btnRegistrarMembresia->setObjectName("btnRegistrarMembresia");
        btnRegistrarMembresia->setGeometry(QRect(10, 10, 410, 29));
        stackedWidget->addWidget(paginaMembresias);
        layoutBotonesMembresia->raise();
        labelTituloMembresias->raise();
        labelMembresiasDesc_2->raise();
        groupoFormularioMembresia->raise();
        btnLimpiarMembresia->raise();
        tablaMembresias->raise();
        paginaPagos = new QWidget();
        paginaPagos->setObjectName("paginaPagos");
        labelTituloPagos = new QLabel(paginaPagos);
        labelTituloPagos->setObjectName("labelTituloPagos");
        labelTituloPagos->setGeometry(QRect(11, 1, 281, 41));
        labelTituloPagos->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:rgb(94, 47, 0);"));
        labelPagosDesc = new QLabel(paginaPagos);
        labelPagosDesc->setObjectName("labelPagosDesc");
        labelPagosDesc->setGeometry(QRect(10, 50, 551, 22));
        groupDatosPago = new QGroupBox(paginaPagos);
        groupDatosPago->setObjectName("groupDatosPago");
        groupDatosPago->setGeometry(QRect(10, 100, 861, 161));
        labelNumeroSocioPago = new QLabel(groupDatosPago);
        labelNumeroSocioPago->setObjectName("labelNumeroSocioPago");
        labelNumeroSocioPago->setGeometry(QRect(10, 40, 131, 31));
        labelFechaPago = new QLabel(groupDatosPago);
        labelFechaPago->setObjectName("labelFechaPago");
        labelFechaPago->setGeometry(QRect(10, 100, 111, 31));
        editNumeroSocioPago = new QLineEdit(groupDatosPago);
        editNumeroSocioPago->setObjectName("editNumeroSocioPago");
        editNumeroSocioPago->setGeometry(QRect(180, 40, 321, 28));
        dateFechaPago = new QDateEdit(groupDatosPago);
        dateFechaPago->setObjectName("dateFechaPago");
        dateFechaPago->setGeometry(QRect(150, 100, 251, 29));
        labelmportePago = new QLabel(groupDatosPago);
        labelmportePago->setObjectName("labelmportePago");
        labelmportePago->setGeometry(QRect(570, 40, 121, 31));
        labelMetodoPago = new QLabel(groupDatosPago);
        labelMetodoPago->setObjectName("labelMetodoPago");
        labelMetodoPago->setGeometry(QRect(520, 100, 151, 31));
        spinImportePago = new QDoubleSpinBox(groupDatosPago);
        spinImportePago->setObjectName("spinImportePago");
        spinImportePago->setGeometry(QRect(710, 40, 131, 29));
        comboMetodoPago = new QComboBox(groupDatosPago);
        comboMetodoPago->addItem(QString());
        comboMetodoPago->setObjectName("comboMetodoPago");
        comboMetodoPago->setGeometry(QRect(690, 100, 151, 28));
        btnLimpiarPago = new QPushButton(paginaPagos);
        btnLimpiarPago->setObjectName("btnLimpiarPago");
        btnLimpiarPago->setGeometry(QRect(450, 580, 421, 29));
        btnRegistrarPago = new QPushButton(paginaPagos);
        btnRegistrarPago->setObjectName("btnRegistrarPago");
        btnRegistrarPago->setGeometry(QRect(10, 580, 421, 31));
        tablaPagos = new QTableWidget(paginaPagos);
        if (tablaPagos->columnCount() < 4)
            tablaPagos->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        tablaPagos->setHorizontalHeaderItem(0, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        tablaPagos->setHorizontalHeaderItem(1, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        tablaPagos->setHorizontalHeaderItem(2, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        tablaPagos->setHorizontalHeaderItem(3, __qtablewidgetitem16);
        tablaPagos->setObjectName("tablaPagos");
        tablaPagos->setGeometry(QRect(10, 280, 861, 281));
        stackedWidget->addWidget(paginaPagos);
        paginaAsistencias = new QWidget();
        paginaAsistencias->setObjectName("paginaAsistencias");
        labelTituloAsistencias = new QLabel(paginaAsistencias);
        labelTituloAsistencias->setObjectName("labelTituloAsistencias");
        labelTituloAsistencias->setGeometry(QRect(11, 11, 291, 31));
        labelTituloAsistencias->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:rgb(94, 47, 0);"));
        labelAsistenciaDesc = new QLabel(paginaAsistencias);
        labelAsistenciaDesc->setObjectName("labelAsistenciaDesc");
        labelAsistenciaDesc->setGeometry(QRect(10, 50, 621, 22));
        groupDatosAsistencia = new QGroupBox(paginaAsistencias);
        groupDatosAsistencia->setObjectName("groupDatosAsistencia");
        groupDatosAsistencia->setGeometry(QRect(10, 100, 851, 191));
        labelNumeroSocioAsistencia = new QLabel(groupDatosAsistencia);
        labelNumeroSocioAsistencia->setObjectName("labelNumeroSocioAsistencia");
        labelNumeroSocioAsistencia->setGeometry(QRect(20, 60, 131, 41));
        labelFechaHoraSalida = new QLabel(groupDatosAsistencia);
        labelFechaHoraSalida->setObjectName("labelFechaHoraSalida");
        labelFechaHoraSalida->setGeometry(QRect(20, 120, 251, 41));
        labelFechaHoraEntrada = new QLabel(groupDatosAsistencia);
        labelFechaHoraEntrada->setObjectName("labelFechaHoraEntrada");
        labelFechaHoraEntrada->setGeometry(QRect(450, 60, 191, 41));
        editNumeroSocioAsistencia = new QLineEdit(groupDatosAsistencia);
        editNumeroSocioAsistencia->setObjectName("editNumeroSocioAsistencia");
        editNumeroSocioAsistencia->setGeometry(QRect(170, 70, 251, 28));
        dateHoraSalida = new QDateTimeEdit(groupDatosAsistencia);
        dateHoraSalida->setObjectName("dateHoraSalida");
        dateHoraSalida->setGeometry(QRect(290, 130, 194, 29));
        dateHoraEntrada = new QDateTimeEdit(groupDatosAsistencia);
        dateHoraEntrada->setObjectName("dateHoraEntrada");
        dateHoraEntrada->setGeometry(QRect(650, 70, 194, 29));
        tablaAsistencias = new QTableWidget(paginaAsistencias);
        if (tablaAsistencias->columnCount() < 4)
            tablaAsistencias->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        tablaAsistencias->setHorizontalHeaderItem(0, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        tablaAsistencias->setHorizontalHeaderItem(1, __qtablewidgetitem18);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        tablaAsistencias->setHorizontalHeaderItem(2, __qtablewidgetitem19);
        QTableWidgetItem *__qtablewidgetitem20 = new QTableWidgetItem();
        tablaAsistencias->setHorizontalHeaderItem(3, __qtablewidgetitem20);
        tablaAsistencias->setObjectName("tablaAsistencias");
        tablaAsistencias->setGeometry(QRect(10, 310, 851, 231));
        btnRegistrarEntrada = new QPushButton(paginaAsistencias);
        btnRegistrarEntrada->setObjectName("btnRegistrarEntrada");
        btnRegistrarEntrada->setGeometry(QRect(10, 560, 261, 29));
        btnRegistrarSalida = new QPushButton(paginaAsistencias);
        btnRegistrarSalida->setObjectName("btnRegistrarSalida");
        btnRegistrarSalida->setGeometry(QRect(310, 560, 261, 29));
        btnLimpiarAsistencia = new QPushButton(paginaAsistencias);
        btnLimpiarAsistencia->setObjectName("btnLimpiarAsistencia");
        btnLimpiarAsistencia->setGeometry(QRect(600, 560, 261, 29));
        stackedWidget->addWidget(paginaAsistencias);
        paginaReportes = new QWidget();
        paginaReportes->setObjectName("paginaReportes");
        labelReportesDesc = new QLabel(paginaReportes);
        labelReportesDesc->setObjectName("labelReportesDesc");
        labelReportesDesc->setGeometry(QRect(20, 80, 441, 22));
        labelTituloReportes = new QLabel(paginaReportes);
        labelTituloReportes->setObjectName("labelTituloReportes");
        labelTituloReportes->setGeometry(QRect(20, 20, 151, 41));
        labelTituloReportes->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:rgb(94, 47, 0);"));
        layoutControlesReporte = new QGroupBox(paginaReportes);
        layoutControlesReporte->setObjectName("layoutControlesReporte");
        layoutControlesReporte->setGeometry(QRect(20, 129, 831, 101));
        labelTipoReporte = new QLabel(layoutControlesReporte);
        labelTipoReporte->setObjectName("labelTipoReporte");
        labelTipoReporte->setGeometry(QRect(10, 20, 131, 61));
        comboTipoReporte = new QComboBox(layoutControlesReporte);
        comboTipoReporte->addItem(QString());
        comboTipoReporte->setObjectName("comboTipoReporte");
        comboTipoReporte->setGeometry(QRect(160, 30, 261, 41));
        btnGenerarReporte = new QPushButton(layoutControlesReporte);
        btnGenerarReporte->setObjectName("btnGenerarReporte");
        btnGenerarReporte->setGeometry(QRect(520, 30, 131, 41));
        btnExportarReporte = new QPushButton(layoutControlesReporte);
        btnExportarReporte->setObjectName("btnExportarReporte");
        btnExportarReporte->setGeometry(QRect(690, 30, 131, 41));
        layoutIndicadoresReporte = new QGroupBox(paginaReportes);
        layoutIndicadoresReporte->setObjectName("layoutIndicadoresReporte");
        layoutIndicadoresReporte->setGeometry(QRect(20, 270, 831, 80));
        labelTotalSociosReporte = new QLabel(layoutIndicadoresReporte);
        labelTotalSociosReporte->setObjectName("labelTotalSociosReporte");
        labelTotalSociosReporte->setGeometry(QRect(20, 10, 161, 61));
        labelTotalMembresiasReporte = new QLabel(layoutIndicadoresReporte);
        labelTotalMembresiasReporte->setObjectName("labelTotalMembresiasReporte");
        labelTotalMembresiasReporte->setGeometry(QRect(210, 10, 161, 61));
        labelTotalIngresosReporte = new QLabel(layoutIndicadoresReporte);
        labelTotalIngresosReporte->setObjectName("labelTotalIngresosReporte");
        labelTotalIngresosReporte->setGeometry(QRect(400, 10, 211, 61));
        labelTotalAsistenciasReporte = new QLabel(layoutIndicadoresReporte);
        labelTotalAsistenciasReporte->setObjectName("labelTotalAsistenciasReporte");
        labelTotalAsistenciasReporte->setGeometry(QRect(650, 10, 161, 61));
        tablaReportes = new QTableWidget(paginaReportes);
        tablaReportes->setObjectName("tablaReportes");
        tablaReportes->setGeometry(QRect(20, 390, 831, 192));
        labelPie = new QLabel(paginaReportes);
        labelPie->setObjectName("labelPie");
        labelPie->setGeometry(QRect(10, 610, 431, 22));
        labelPie->setStyleSheet(QString::fromUtf8("color: rgb(110, 85, 70);"));
        stackedWidget->addWidget(paginaReportes);

        gridLayout->addWidget(stackedWidget, 1, 1, 1, 1);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "GymControl - Clase 1", nullptr));
        DICIS_GYM->setText(QCoreApplication::translate("MainWindow", "Coffee and Tea", nullptr));
        labelSubmarca->setText(QCoreApplication::translate("MainWindow", "Cafeteria", nullptr));
        labelLogo->setText(QString());
        btnInicio->setText(QCoreApplication::translate("MainWindow", "Inicio", nullptr));
        btnSocios->setText(QCoreApplication::translate("MainWindow", "Socios", nullptr));
        btnMembresias->setText(QCoreApplication::translate("MainWindow", "Suscripciones pro", nullptr));
        btnPagos->setText(QCoreApplication::translate("MainWindow", "Pagos", nullptr));
        btnAsistencias->setText(QCoreApplication::translate("MainWindow", "Asistencias", nullptr));
        btnReportes->setText(QCoreApplication::translate("MainWindow", "Reportes", nullptr));
        labelTituloPagina->setText(QCoreApplication::translate("MainWindow", "Inicio", nullptr));
        labelUsuario->setText(QCoreApplication::translate("MainWindow", " Usuario: Cecil Quimey Azuara Y\303\241\303\261ez", nullptr));
        labelBienvenida->setText(QCoreApplication::translate("MainWindow", "Bienvenido a Coffee and Tea", nullptr));
        labelDescripcion->setText(QCoreApplication::translate("MainWindow", "Sistema para administrar clientes, suscripciones pro, ventas y entregas de panader\303\255a.", nullptr));
        labelTarjetaMembresias->setText(QCoreApplication::translate("MainWindow", "Suscripciones pro", nullptr));
        labelDescMembresias->setText(QCoreApplication::translate("MainWindow", "Paquetes de cafeter\303\255a, costos y fechas de renovaci\303\263n.", nullptr));
        btnTarjetaMembresias->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTarjetaPagos->setText(QCoreApplication::translate("MainWindow", "Registrar ventas", nullptr));
        labelDescPagos->setText(QCoreApplication::translate("MainWindow", "Cobros, importes, facturas y m\303\251todos de pago.", nullptr));
        btnTarjetaPagos->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTarjetaAsistencias->setText(QCoreApplication::translate("MainWindow", "Registro de entregas", nullptr));
        labelDescAsistencias->setText(QCoreApplication::translate("MainWindow", "Control de pedidos listos y fechas de entrega o retiro.", nullptr));
        btnTarjetaAsistencias->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTarjetaSocios->setText(QCoreApplication::translate("MainWindow", "Administrar clientes", nullptr));
        labelDescSocios->setText(QCoreApplication::translate("MainWindow", "Datos de contacto, historial y preferencias del cliente.", nullptr));
        btnTarjetaSocios->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTituloSocios->setText(QCoreApplication::translate("MainWindow", "Gesti\303\263n de socios", nullptr));
        labelSociosDesc_2->setText(QCoreApplication::translate("MainWindow", "Registra socios y consulta los registros se esta sesi\303\263n.", nullptr));
        labelNumeroSocio->setText(QCoreApplication::translate("MainWindow", "N\303\272mero de socios:", nullptr));
        labelNombroSocio->setText(QCoreApplication::translate("MainWindow", "Nombre completo:", nullptr));
        labelTelefonoSocio->setText(QCoreApplication::translate("MainWindow", "N\303\272mero tel\303\251fonico:", nullptr));
        editNumeroSocio->setText(QCoreApplication::translate("MainWindow", "Ej. 101", nullptr));
        editNombreSocio->setText(QCoreApplication::translate("MainWindow", "Nombre y apellidos", nullptr));
        editTelefonoSocio->setText(QCoreApplication::translate("MainWindow", "Tel\303\251fono de contacto", nullptr));
        btnRegistrarSocio->setText(QCoreApplication::translate("MainWindow", "Registrar socio", nullptr));
        btnLimpiarSocio->setText(QCoreApplication::translate("MainWindow", "Limpiar", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tablaSocios->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "N\303\272mero", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tablaSocios->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Nombre", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tablaSocios->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Tel\303\251fono", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tablaSocios->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Estado", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tablaSocios->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Inscripcion", nullptr));
        labelTituloMembresias->setText(QCoreApplication::translate("MainWindow", "Gesti\303\263n de suscipciones pro", nullptr));
        labelMembresiasDesc_2->setText(QCoreApplication::translate("MainWindow", "Registra planes, calcula su costo y consulta su vigencia.", nullptr));
        groupoFormularioMembresia->setTitle(QCoreApplication::translate("MainWindow", "Datos de la membres\303\255a", nullptr));
        labelNumeroSocioMembresia->setText(QCoreApplication::translate("MainWindow", "N\303\272mero de socio:", nullptr));
        labelDuracionMembresia->setText(QCoreApplication::translate("MainWindow", "Duraci\303\263n (meses):", nullptr));
        labelFechaInicioMembresia->setText(QCoreApplication::translate("MainWindow", "Fecha de inicio:", nullptr));
        editNumeroSocioMembresia->setText(QString());
        labelTipoMembresia->setText(QCoreApplication::translate("MainWindow", "Plan:", nullptr));
        comboTipoMembresia->setItemText(0, QCoreApplication::translate("MainWindow", "Mensual", nullptr));
        comboTipoMembresia->setItemText(1, QCoreApplication::translate("MainWindow", "Anual", nullptr));
        comboTipoMembresia->setItemText(2, QCoreApplication::translate("MainWindow", "Semanal", nullptr));

        labelCostoMembresia->setText(QCoreApplication::translate("MainWindow", "Costo ($):", nullptr));
        labelFechaFinMembresia->setText(QCoreApplication::translate("MainWindow", "Vencimiento:", nullptr));
        btnLimpiarMembresia->setText(QCoreApplication::translate("MainWindow", "Limpiar", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tablaMembresias->horizontalHeaderItem(0);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Socio", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tablaMembresias->horizontalHeaderItem(1);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "Plan", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tablaMembresias->horizontalHeaderItem(2);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "Duraci\303\263n (meses)", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tablaMembresias->horizontalHeaderItem(3);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("MainWindow", "Costo", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tablaMembresias->horizontalHeaderItem(4);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("MainWindow", "Inicio", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tablaMembresias->horizontalHeaderItem(5);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("MainWindow", "Vencimiento", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tablaMembresias->horizontalHeaderItem(6);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("MainWindow", "Estado", nullptr));
        layoutBotonesMembresia->setTitle(QString());
        btnRegistrarMembresia->setText(QCoreApplication::translate("MainWindow", "Registrar membres\303\255a", nullptr));
        labelTituloPagos->setText(QCoreApplication::translate("MainWindow", "Registro de pagos", nullptr));
        labelPagosDesc->setText(QCoreApplication::translate("MainWindow", "Registra pagos de membres\303\255as y consulta el historial de transacciones.", nullptr));
        groupDatosPago->setTitle(QCoreApplication::translate("MainWindow", "Datos del pago", nullptr));
        labelNumeroSocioPago->setText(QCoreApplication::translate("MainWindow", "N\303\272mero de socio", nullptr));
        labelFechaPago->setText(QCoreApplication::translate("MainWindow", "Fecha de pago", nullptr));
        labelmportePago->setText(QCoreApplication::translate("MainWindow", "Importe ($)", nullptr));
        labelMetodoPago->setText(QCoreApplication::translate("MainWindow", "M\303\251todo de pago", nullptr));
        comboMetodoPago->setItemText(0, QCoreApplication::translate("MainWindow", "Efectivo", nullptr));

        btnLimpiarPago->setText(QCoreApplication::translate("MainWindow", "Limpiar", nullptr));
        btnRegistrarPago->setText(QCoreApplication::translate("MainWindow", "Registrar pago", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = tablaPagos->horizontalHeaderItem(0);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("MainWindow", "Socio", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tablaPagos->horizontalHeaderItem(1);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("MainWindow", "Importe", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tablaPagos->horizontalHeaderItem(2);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("MainWindow", "Fecha", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tablaPagos->horizontalHeaderItem(3);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("MainWindow", "M\303\251todo", nullptr));
        labelTituloAsistencias->setText(QCoreApplication::translate("MainWindow", "Control de asistencias", nullptr));
        labelAsistenciaDesc->setText(QCoreApplication::translate("MainWindow", "Registra entradas y salidas de los socios y consulta su historial de asistencia.", nullptr));
        groupDatosAsistencia->setTitle(QCoreApplication::translate("MainWindow", "Registro de asistencia", nullptr));
        labelNumeroSocioAsistencia->setText(QCoreApplication::translate("MainWindow", "N\303\272mero de socio", nullptr));
        labelFechaHoraSalida->setText(QCoreApplication::translate("MainWindow", "Fecha y hora de salida (opcional)", nullptr));
        labelFechaHoraEntrada->setText(QCoreApplication::translate("MainWindow", "Fecha y hora de entrada", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tablaAsistencias->horizontalHeaderItem(0);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("MainWindow", "Socio", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = tablaAsistencias->horizontalHeaderItem(1);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("MainWindow", "Entrada", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = tablaAsistencias->horizontalHeaderItem(2);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("MainWindow", "Salida", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = tablaAsistencias->horizontalHeaderItem(3);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("MainWindow", "Duraci\303\263n", nullptr));
        btnRegistrarEntrada->setText(QCoreApplication::translate("MainWindow", "Registrar entrada", nullptr));
        btnRegistrarSalida->setText(QCoreApplication::translate("MainWindow", "Registrar salida", nullptr));
        btnLimpiarAsistencia->setText(QCoreApplication::translate("MainWindow", "Limpiar", nullptr));
        labelReportesDesc->setText(QCoreApplication::translate("MainWindow", "Reportes futuros de socios, asistencias e ingresos.", nullptr));
        labelTituloReportes->setText(QCoreApplication::translate("MainWindow", "Reportes", nullptr));
        layoutControlesReporte->setTitle(QString());
        labelTipoReporte->setText(QCoreApplication::translate("MainWindow", "Tipo de reporte:", nullptr));
        comboTipoReporte->setItemText(0, QCoreApplication::translate("MainWindow", "Resumen general", nullptr));

        btnGenerarReporte->setText(QCoreApplication::translate("MainWindow", "Generar reporte", nullptr));
        btnExportarReporte->setText(QCoreApplication::translate("MainWindow", "Exportar CSV", nullptr));
        layoutIndicadoresReporte->setTitle(QString());
        labelTotalSociosReporte->setText(QCoreApplication::translate("MainWindow", "Socios registrados: 0", nullptr));
        labelTotalMembresiasReporte->setText(QCoreApplication::translate("MainWindow", "Membres\303\255as: 0", nullptr));
        labelTotalIngresosReporte->setText(QCoreApplication::translate("MainWindow", "Ingresos registrados: $0.00", nullptr));
        labelTotalAsistenciasReporte->setText(QCoreApplication::translate("MainWindow", "Asistencias: 0", nullptr));
        labelPie->setText(QCoreApplication::translate("MainWindow", "Coffee and Tea", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
