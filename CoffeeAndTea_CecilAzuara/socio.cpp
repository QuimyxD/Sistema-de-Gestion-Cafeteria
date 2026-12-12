#include "socio.h"

Socio::Socio()
    : numeroSocio(0), nombre(""), telefono(""), activo(false), fechaInscripcion(QDate::currentDate())
{
}

Socio::Socio(int numero, const QString &nombre, const QString &telefono)
    : numeroSocio(numero), nombre(nombre), telefono(telefono), activo(true), fechaInscripcion(QDate::currentDate())
{
}

int Socio::getNumeroSocio() const
{
    return numeroSocio;
}

QString Socio::getNombre() const
{
    return nombre;
}

QString Socio::getTelefono() const
{
    return telefono;
}

bool Socio::estaActivo() const
{
    return activo;
}

QDate Socio::getFechaInscripcion() const
{
    return fechaInscripcion;
}

void Socio::setNombre(const QString &nombre)
{
    this->nombre = nombre;
}

void Socio::setTelefono(const QString &telefono)
{
    this->telefono = telefono;
}

void Socio::setActivo(bool activo)
{
    this->activo = activo;
}

QString Socio::mostrarInformacion() const
{
    return QString::number(numeroSocio) + " - " + nombre + " (" + telefono + ")";
}