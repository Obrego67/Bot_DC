#include "recursos_bot.h"

#include "cargar_pedo.h"
#include "sabiduria.h"

using namespace std;

RecursosBot cargarRecursosBot()
{
    RecursosBot recursos;
    recursos.fotos = CargarFotos();
    recursos.refranes = CargarRefranes();

    Pedo pedo;
    pedo.audioPedo = nullptr;
    pedo.tamanoAudioPedo = 0;
    cargarPedo(pedo);

    return recursos;
}
