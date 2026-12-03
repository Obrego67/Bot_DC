#ifndef BOT_DC_RECURSOS_BOT_H
#define BOT_DC_RECURSOS_BOT_H

#include "img_random.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

using std::pair;
using std::size_t;
using std::string;
using std::uint8_t;
using std::vector;

struct Pedo{
    uint8_t* audioPedo = nullptr;
    size_t tamanoAudioPedo = 0;
};

struct RecursosBot
{
    vector<pair<string, string>> fotos;
    vector<string> refranes;
    Pedo pedo;

};

RecursosBot cargarRecursosBot();

#endif
