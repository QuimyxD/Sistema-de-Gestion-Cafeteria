#ifndef PAGOS_H
#define PAGOS_H

#include <QDate>
#include <QString>

class pagos {
private:
    int numeroSocio;
    double monto;
    QDate fechaPago;
    QString metodoPago;

public:
    pagos(); // constructor por defecto
    pagos(int numeroSocio, double monto, const QDate &fechaPago, const QString &metodoPago); // constructor parametrizado

    int getNumeroSocio() const;
    double getMonto() const;
    QDate getFechaPago() const;
    QString getMetodoPago() const;
};

#endif // PAGOS_H