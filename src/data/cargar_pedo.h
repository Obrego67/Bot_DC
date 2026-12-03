#ifndef BOT_DC_CARGAR_PEDO_H
#define BOT_DC_CARGAR_PEDO_H

#include <cstddef>
#include <cstdint>
#include "utility.h"
#include "recursos_bot.h"

using std::size_t;
using std::uint8_t;
using namespace std::filesystem;

inline const path PEDO_DIR = path(BOT_RESOURCE_DIR) / "audios" / "pedo.pcm";

void cargarPedo(Pedo &pedo);

#endif
