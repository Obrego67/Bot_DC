#include "cargar_pedo.h"
#include <fstream>

using namespace std;

void cargarPedo(Pedo &pedo)
{
    ifstream input(PEDO_DIR, ios::binary | ios::ate);

    if (!input.is_open())
        return;

    const size_t end = input.tellg();
    if (end <= 0)
        return;

    pedo.tamanoAudioPedo = end;
    pedo.audioPedo = new uint8_t[pedo.tamanoAudioPedo];

    input.seekg(0, ios::beg);
    if (!input.read((char*)pedo.audioPedo,pedo.tamanoAudioPedo))
    {
        delete[] pedo.audioPedo;
        pedo.audioPedo = nullptr;
        pedo.tamanoAudioPedo = 0;
    }

    input.close();
}
