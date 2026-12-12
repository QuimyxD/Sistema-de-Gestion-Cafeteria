#ifndef EQUIPOS_H
#define EQUIPOS_H

#include <QString>
#include <QDate>

class Equipos {
private:
    int id;
    QString nombre;
    QString categoria;
    int cantidad;
    QString ubicacion;
    QDate fechaCompra;
    QString observaciones;
    QString estado;

public:
    Equipos();
    Equipos(const QString &estado, int id, const QString &nombre, const QString &categoria,
            int cantidad, const QString &ubicacion, const QDate &fechaCompra, const QString &observaciones);

    int getId() const;
    QString getNombre() const;
    QString getCategoria() const;
    int getCantidad() const;
    QString getUbicacion() const;
    QDate getFechaCompra() const;
    QString getObservaciones() const;
    QString getEstado() const;

    void setNombre(const QString &nombre);
    void setCategoria(const QString &categoria);
    void setCantidad(int cantidad);
    void setEstado(const QString &estado);
    void setUbicacion(const QString &ubicacion);
    void setFechaCompra(const QDate &fechaCompra);
    void setObservaciones(const QString &observaciones);
};

#endif // EQUIPOS_H

#endif // EQUIPOS_H
