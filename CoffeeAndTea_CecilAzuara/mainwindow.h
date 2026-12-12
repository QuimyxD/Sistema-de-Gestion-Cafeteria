#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QVector>

#include "socio.h"
#include "membresia.h"
#include "pagos.h"
#include "asistencia.h"
#include "equipos.h"
#include "mantenimiento.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    QVector<Socio> socios;
    QVector<Membresia> membresias;
    QVector<pagos> listaPagos;
    QVector<Asistencia> asistencias;
    QVector<Equipos> equipos;
    QVector<Mantenimiento> listaMantenimientos;

    void mostrarPagina(int indice);
    bool numeroExiste(int numero) const;
    void actualizarTablaSocios();
    void limpiarFormularioSocio();

    bool socioExiste(int numero) const;
    void actualizarFechaFinMembresia();
    void actualizarTablaMembresias();
    void limpiarFormularioMembresia();

    void actualizarTablaPagos();
    void limpiarFormularioPago();

    void actualizarTablaAsistencias();
    void limpiarFormularioAsistencia();

    void actualizarResumenReportes();
    double calcularTotalIngresos() const;

    bool equipoExiste(int id) const;
    int buscarIndiceEquipo(int id) const;
    void actualizarTablaEquipos();
    void actualizarComboEquipos();
    void limpiarFormularioEquipo();

    void actualizarTablaMantenimientos();
    void limpiarFormularioMantenimiento();

private slots:
    void registrarSocio();
    void registrarMembresia();
    void registrarPago();
    void registrarEntrada();
    void registrarSalida();

    void generarReporte();
    void exportarReporteCSV();

    void registrarEquipo();
    void actualizarEquipo();
    void cargarEquipoSeleccionado(int fila, int columna);
    void registrarMantenimiento();


};

#endif // MAINWINDOW_H