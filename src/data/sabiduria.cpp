#include "sabiduria.h"
#include "utility.h"

#include <fstream>
#include <iostream>

using namespace std;

vector<string> CargarRefranes()
{
    vector<string> refranes;
    string refran;
    ifstream file(FICHERO_REFRANES);

    if (!file)
    {
        cerr << "No se pudo abrir el fichero de refranes: "
                  << FICHERO_REFRANES << '\n';
        return refranes;
    }

    while (getline(file, refran))
        if (!refran.empty())
            refranes.push_back(refran);

    return refranes;
}

string selecionarRefran(const vector<string>& refranes)
{
    if (refranes.empty())
        return {};

    const int indice_refran = generarNumeros(
        1, static_cast<int>(refranes.size())
    ).front();
    return refranes[indice_refran];
}
