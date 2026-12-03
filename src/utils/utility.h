#ifndef BOT_DC_UTILITY_H
#define BOT_DC_UTILITY_H

#include <dpp/dpp.h>
#include <filesystem>
#include <string>
#include <vector>

using std::string;
using std::vector;
using namespace std::filesystem;

#ifndef BOT_RESOURCE_DIR
#define BOT_RESOURCE_DIR "resources"
#endif

inline const path DIRECTORIO_IMGS_RANDOM = path(BOT_RESOURCE_DIR) / "random_img";
inline const path FICHERO_REFRANES = path(BOT_RESOURCE_DIR) / "refranes.txt";

inline constexpr dpp::snowflake GUILD_ID = 1570821952560566385;

vector<int> generarNumeros(int cantidad, int maximo);
int contarElementosDirectorio(const string& ruta);

#endif
