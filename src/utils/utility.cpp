#include "utility.h"

#include <algorithm>
#include <numeric>
#include <random>

using namespace std;

vector<int> generarNumeros(int cantidad, int maximo)
{
    if (cantidad <= 0 || maximo <= 0)
        return {};

    vector<int> numeros(static_cast<size_t>(maximo));
    iota(numeros.begin(), numeros.end(), 0);

    static mt19937 gen(random_device{}());
    shuffle(numeros.begin(), numeros.end(), gen);

    numeros.resize(static_cast<size_t>(min(cantidad, maximo)));

    return numeros;
}

int contarElementosDirectorio(const string& ruta)
{
    error_code error;
    const auto inicio = filesystem::directory_iterator(ruta, error);
    if (error)
        throw filesystem::filesystem_error(
            "No se pudo leer el directorio", ruta, error
        );

    return static_cast<int>(distance(
        inicio,
        filesystem::directory_iterator{}
    ));
}

