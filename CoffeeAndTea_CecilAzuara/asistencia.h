#ifndef ASISTENCIA_H
#define ASISTENCIA_H
#include <QDateTime>

class Asistencia {
private:
    QDateTime fechaHoraEntrada;
    QDateTime fechaHoraSalida;
    int numeroSocio;

public:
    Asistencia();
    Asistencia(int numeroSocio, const QDateTime &fechaHoraEntrada); // solo entrada (salida opcional)
    Asistencia(int numeroSocio, const QDateTime &fechaHoraEntrada, const QDateTime &fechaHoraSalida); // entrada y salida

    int getNumeroSocio() const;
    QDateTime getFechaHoraEntrada() const;
    QDateTime getFechaHoraSalida() const;

    void registrarEntrada(const QDateTime &entrada);
    void registrarSalida(const QDateTime &salida);
};
#endif