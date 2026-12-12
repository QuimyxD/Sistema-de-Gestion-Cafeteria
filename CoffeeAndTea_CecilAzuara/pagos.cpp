#include "pagos.h"

pagos::pagos()
    : numeroSocio(0), monto(0.0), fechaPago(QDate::currentDate()), metodoPago("Efectivo")
{
}

pagos::pagos(int numeroSocio, double monto, const QDate &fechaPago, const QString &metodoPago)
    : numeroSocio(numeroSocio), monto(monto), fechaPago(fechaPago), metodoPago(metodoPago)
{
}

int pagos::getNumeroSocio() const
{
    return numeroSocio;
}

double pagos::getMonto() const
{
    return monto;
}

QDate pagos::getFechaPago() const
{
    return fechaPago;
}

QString pagos::getMetodoPago() const
{
    return metodoPago;
}