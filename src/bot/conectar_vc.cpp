#include "conectar_vc.h"

void conectarVC(const dpp::slashcommand_t &event)
{
    const dpp::snowflake guild_id = event.command.guild_id;
    dpp::guild* guild = dpp::find_guild(guild_id);
    if (guild == nullptr)
    {
        event.reply("No encuentro el servidor.");
        return;
    }

    const dpp::snowflake user_id = event.command.get_issuing_user().id;
    const auto user_vc = guild->voice_members.find(user_id);
    if (user_vc == guild->voice_members.end())
    {
        event.reply("Tienes que estar en un canal de voz para que me una.");
        return;
    }

    dpp::voiceconn* current_vc = event.from()->get_voice(guild_id);
    if (current_vc && current_vc->channel_id == user_vc->second.channel_id)
    {
        event.reply("Ya estoy en tu canal de voz.");
        return;
    }

    if (current_vc)
        event.from()->disconnect_voice(guild_id);

    if (!guild->connect_member_voice(*event.owner, user_id))
    {
        event.reply("No he podido encontrar tu canal de voz.");
        return;
    }

    event.reply("Conectando a tu canal de voz...");
}

