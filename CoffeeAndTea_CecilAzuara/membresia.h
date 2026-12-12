#ifndef MEMBRESIA_H
#define MEMBRESIA_H

#include <QString>
#include <QDate>

class Membresia {
private:
    int numeroSocio;
    QString tipo;
    int duracionMeses;
    double costo;
    QDate fechaInicio;
    QDate fechaFin;

public:
    Membresia();
    Membresia(int numeroSocio, const QString &tipo, int duracionMeses, double costo, const QDate &fechaInicio);

    int getNumeroSocio() const;
    QString getTipo() const;
    int getDuracionMeses() const;
    double getCosto() const;
    QDate getFechaInicio() const;
    QDate getFechaFin() const;

    bool estaVigente() const;
    QDate calcularVencimiento() const;
    double calcularCosto() const;
};

#endif // MEMBRESIA_H