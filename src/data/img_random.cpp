#include "img_random.h"
#include "utility.h"

#include <algorithm>
#include <cctype>
#include <filesystem>
#include <iostream>

using namespace std;

vector<pair<string, string>> CargarFotos()
{
    vector<pair<string, string>> fotos;

    error_code error;
    filesystem::directory_iterator archivos(DIRECTORIO_IMGS_RANDOM, error);
    if (error)
    {
        cerr << "No se pudieron cargar las imagenes desde "
                  << DIRECTORIO_IMGS_RANDOM << ": " << error.message() << '\n';
        return fotos;
    }

    for (const auto& archivo : archivos)
    {
        if (!archivo.is_regular_file(error))
        {
            if (error)
                cerr << "No se pudo inspeccionar " << archivo.path()
                          << ": " << error.message() << '\n';
            error.clear();
            continue;
        }

        string extension = archivo.path().extension().string();
        transform(extension.begin(), extension.end(), extension.begin(),
            [](unsigned char caracter) {
                return static_cast<char>(tolower(caracter));
            });

        if (extension == ".jpg" || extension == ".jpeg" ||
            extension == ".png" || extension == ".gif" ||
            extension == ".bmp" || extension == ".webp")
        {
            fotos.emplace_back(
                archivo.path().filename().string(),
                archivo.path().string()
            );
        }
    }

    return fotos;
}

dpp::message crearMensageImgsRandom(
    int cantidad,
    const vector<pair<string, string>>& fotos
)
{
    dpp::message mensaje;
    const int maxFotos = static_cast<int>(fotos.size());
    const vector<int> indicesFotos = generarNumeros(cantidad, maxFotos);

    for (const int indice : indicesFotos)
    {
        mensaje.add_file(
            fotos[indice].first,
            dpp::utility::read_file(fotos[indice].second)
        );
    }

    return mensaje;
}
