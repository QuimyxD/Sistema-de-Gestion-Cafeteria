#include "mantenimiento.h"

Mantenimiento::Mantenimiento()
    : id(0), nombre(""), equipo(""), tipo("Preventivo"),
    fecha(QDate::currentDate()), descripcion("")
{
}

Mantenimiento::Mantenimiento(int id, const QString &nombre, const QString &equipo,
                             const QString &tipo, const QDate &fecha, const QString &descripcion)
    : id(id), nombre(nombre), equipo(equipo), tipo(tipo), fecha(fecha), descripcion(descripcion)
{
}

int Mantenimiento::getId() const { return id; }
QString Mantenimiento::getNombre() const { return nombre; }
QString Mantenimiento::getEquipo() const { return equipo; }
QString Mantenimiento::getTipo() const { return tipo; }
QDate Mantenimiento::getFecha() const { return fecha; }
QString Mantenimiento::getDescripcion() const { return descripcion; }