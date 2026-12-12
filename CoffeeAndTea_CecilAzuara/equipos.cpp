#include "equipos.h"

Equipos::Equipos()
    : id(0), nombre(""), categoria(""), cantidad(0), ubicacion(""),
    fechaCompra(QDate::currentDate()), observaciones(""), estado("En uso")
{
}

Equipos::Equipos(const QString &estado, int id, const QString &nombre, const QString &categoria,
                 int cantidad, const QString &ubicacion, const QDate &fechaCompra, const QString &observaciones)
    : id(id), nombre(nombre), categoria(categoria), cantidad(cantidad), ubicacion(ubicacion),
    fechaCompra(fechaCompra), observaciones(observaciones), estado(estado)
{
}

int Equipos::getId() const { return id; }
QString Equipos::getNombre() const { return nombre; }
QString Equipos::getCategoria() const { return categoria; }
int Equipos::getCantidad() const { return cantidad; }
QString Equipos::getUbicacion() const { return ubicacion; }
QDate Equipos::getFechaCompra() const { return fechaCompra; }
QString Equipos::getObservaciones() const { return observaciones; }
QString Equipos::getEstado() const { return estado; }

void Equipos::setNombre(const QString &nombre) { this->nombre = nombre; }
void Equipos::setCategoria(const QString &categoria) { this->categoria = categoria; }
void Equipos::setCantidad(int cantidad) { this->cantidad = cantidad; }
void Equipos::setEstado(const QString &estado) { this->estado = estado; }
void Equipos::setUbicacion(const QString &ubicacion) { this->ubicacion = ubicacion; }
void Equipos::setFechaCompra(const QDate &fechaCompra) { this->fechaCompra = fechaCompra; }
void Equipos::setObservaciones(const QString &observaciones) { this->observaciones = observaciones; }