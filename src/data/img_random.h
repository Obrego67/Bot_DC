#ifndef BOT_DC_IMG_RANDOM_H
#define BOT_DC_IMG_RANDOM_H

#include <dpp/dpp.h>
#include <string>
#include <utility>
#include <vector>

using std::pair;
using std::string;
using std::vector;

vector<pair<string, string>> CargarFotos();
dpp::message crearMensageImgsRandom(
    int cantidad,
    const vector<pair<string, string>>& fotos
);

#endif
