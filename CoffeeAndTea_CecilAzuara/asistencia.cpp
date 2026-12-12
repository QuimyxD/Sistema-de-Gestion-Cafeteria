#include "asistencia.h"

Asistencia::Asistencia()
    : fechaHoraEntrada(QDateTime::currentDateTime()), fechaHoraSalida(), numeroSocio(0)
{
}

Asistencia::Asistencia(int numeroSocio, const QDateTime &fechaHoraEntrada)
    : fechaHoraEntrada(fechaHoraEntrada), fechaHoraSalida(), numeroSocio(numeroSocio)
{
}

Asistencia::Asistencia(int numeroSocio, const QDateTime &fechaHoraEntrada, const QDateTime &fechaHoraSalida)
    : fechaHoraEntrada(fechaHoraEntrada), fechaHoraSalida(fechaHoraSalida), numeroSocio(numeroSocio)
{
}

int Asistencia::getNumeroSocio() const
{
    return numeroSocio;
}

QDateTime Asistencia::getFechaHoraEntrada() const
{
    return fechaHoraEntrada;
}

QDateTime Asistencia::getFechaHoraSalida() const
{
    return fechaHoraSalida;
}

void Asistencia::registrarEntrada(const QDateTime &entrada)
{
    fechaHoraEntrada = entrada;
}

void Asistencia::registrarSalida(const QDateTime &salida)
{
    fechaHoraSalida = salida;
}