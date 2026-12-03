#include "comandos.h"

#include "sabiduria.h"
#include "utility.h"
#include "pedo.h"

#include <cstdint>
#include <iostream>
#include <limits>
#include <variant>

using namespace std;

void registrarComandos(dpp::cluster& bot)
{
    bot.on_ready([&bot](const dpp::ready_t&)
    {
        if (!dpp::run_once<struct register_bot_commands>())
            return;

        bot.guild_command_create(
            dpp::slashcommand("ping", "Ping pong!", bot.me.id), GUILD_ID
        );

        dpp::slashcommand comando(
            "imagen_random", "Imagen random funny", bot.me.id
        );
        comando.add_option(dpp::command_option(
            dpp::co_integer, "numimgs", "numero de imagenes a generar", false
        ));
        bot.guild_command_create(comando, GUILD_ID);

        bot.guild_command_create(
            dpp::slashcommand("sabiduria", "refran/proverbio", bot.me.id),
            GUILD_ID
        );
        bot.guild_command_create(dpp::slashcommand("pedo", "jiji pedo", bot.me.id), GUILD_ID);
        cout << "Comandos de servidor registrados.\n";
    });
}

void conectarHandlers(dpp::cluster& bot, const RecursosBot& recursos)
{
    bot.on_slashcommand([&recursos](const dpp::slashcommand_t& event)
    {
        const string command = event.command.get_command_name();

        if (command == "ping")
        {
            event.reply("Pong!");
        }
        else if (command == "imagen_random")
        {
            int64_t cantidad = 1;
            const auto parametro = event.get_parameter("numimgs");
            if (holds_alternative<int64_t>(parametro))
                cantidad = get<int64_t>(parametro);

            if (cantidad <= 0 || cantidad > numeric_limits<int>::max())
            {
                event.reply("Introduce un numero entre 1 y 2147483647.");
                return;
            }
            if (recursos.fotos.empty())
            {
                event.reply("No hay imagenes disponibles.");
                return;
            }
            event.reply(crearMensageImgsRandom(
                static_cast<int>(cantidad), recursos.fotos
            ));
        }
        else if (command == "sabiduria")
        {
            const string refran = selecionarRefran(recursos.refranes);
            event.reply(refran.empty() ? "No hay refranes disponibles." : refran);
        }
        else if (command == "pedo"){
            conectarVC(event);
            pedoSonido(event, recursos.pedo);
        }

    });
}
