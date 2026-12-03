#ifndef BOT_DC_COMANDOS_H
#define BOT_DC_COMANDOS_H

#include <dpp/dpp.h>
#include "conectar_vc.h"
#include "recursos_bot.h"

void registrarComandos(dpp::cluster& bot);
void conectarHandlers(dpp::cluster& bot, const RecursosBot& recursos);

#endif
