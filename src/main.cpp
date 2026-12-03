
#include <cstdlib>
#include <iostream>
#include "comandos.h"
#include "recursos_bot.h"

using namespace std;

int main()
{
    const char* token = getenv("DISCORD_BOT_TOKEN");

    if (token == nullptr || token[0] == '\0')
    {
        cerr << "No se ha encontrado DISCORD_BOT_TOKEN\n";
        return 1;
    }


    const RecursosBot recursos = cargarRecursosBot();
    dpp::cluster bot(token);


    bot.on_log(dpp::utility::cout_logger());

    registrarComandos(bot);
    conectarHandlers(bot, recursos);

    bot.start(dpp::st_wait);

    delete[] recursos.pedo.audioPedo;
}
