#include "membresia.h"

Membresia::Membresia()
    : numeroSocio(0), tipo("Mensual"), duracionMeses(1), costo(450.0),
    fechaInicio(QDate::currentDate()), fechaFin(fechaInicio.addMonths(duracionMeses))
{
}

Membresia::Membresia(int numeroSocio, const QString &tipo, int duracionMeses, double costo, const QDate &fechaInicio)
    : numeroSocio(numeroSocio), tipo(tipo), duracionMeses(duracionMeses),
    costo(costo), fechaInicio(fechaInicio), fechaFin(fechaInicio.addMonths(duracionMeses))
{
}

int Membresia::getNumeroSocio() const
{
    return numeroSocio;
}

QString Membresia::getTipo() const
{
    return tipo;
}

int Membresia::getDuracionMeses() const
{
    return duracionMeses;
}

double Membresia::getCosto() const
{
    return costo;
}

QDate Membresia::getFechaInicio() const
{
    return fechaInicio;
}

QDate Membresia::getFechaFin() const
{
    return fechaFin;
}

QDate Membresia::calcularVencimiento() const
{
    return fechaInicio.addMonths(duracionMeses);
}

bool Membresia::estaVigente() const
{
    const QDate hoy = QDate::currentDate();
    return hoy >= fechaInicio && hoy < fechaFin;
}

double Membresia::calcularCosto() const
{
    return costo;
}