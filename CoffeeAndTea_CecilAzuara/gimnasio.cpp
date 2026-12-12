#include "gimnasio.h"

bool Gimnasio::registrarSocio(const Socio &socio)
{
    if (buscarSocio(socio.getNumeroSocio()) != -1)
    {
        return false;
    }

    socios.append(socio);
    return true;
}

int Gimnasio::buscarSocio(int numeroSocio) const
{
    for (int i = 0; i < socios.size(); ++i)
    {
        if (socios[i].getNumeroSocio() == numeroSocio)
        {
            return i;
        }
    }
    return -1;
}

bool Gimnasio::darDeBajaSocio(int numeroSocio)
{
    const int indice = buscarSocio(numeroSocio);
    if (indice == -1)
    {
        return false;
    }

    socios[indice].setActivo(false);
    return true;
}

int Gimnasio::cantidadSocios() const
{
    return socios.size();
}