#ifndef MANTENIMIENTO_H
#define MANTENIMIENTO_H

#include <QString>
#include <QDate>

class Mantenimiento {
private:
    int id;
    QString nombre;
    QString equipo;
    QString tipo;
    QDate fecha;
    QString descripcion;

public:
    Mantenimiento();
    Mantenimiento(int id, const QString &nombre, const QString &equipo,const QString &tipo, const QDate &fecha, const QString &descripcion);

    int getId() const;
    QString getNombre() const;
    QString getEquipo() const;
    QString getTipo() const;
    QDate getFecha() const;
    QString getDescripcion() const;
};

#endif // MANTENIMIENTO_H
