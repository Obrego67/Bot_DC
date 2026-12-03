#include"pedo.h"

void pedoSonido(const dpp::slashcommand_t &event, const Pedo &pedo)
{
    conectarVC(event);

    // miras si el bot esta conectado
    dpp::voiceconn *v = event.from()->get_voice(event.command.guild_id);

    if (!v || !v->voiceclient || !v->voiceclient->is_ready())
    {
        event.reply("There was an issue with getting the voice channel. Make sure I'm in a voice channel!");
        return;
    }

    v->voiceclient->send_audio_raw((uint16_t*)pedo.audioPedo, pedo.tamanoAudioPedo);
    event.reply("Pedo jiji");
}