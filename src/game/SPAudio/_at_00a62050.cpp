// src/game/SPAudio/_at_00a62050.cpp -- a list message to an effect's array: the first atom is the index to start at, the rest are
// the values.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Audio/Eapd/atom.h"
#include "EA/Audio/Eapd/t_atom.h"

struct FXTableBase;
void fx_array_set_range(FXTableBase* table, int start, int count, const void* values);   // 0x00a61f50
using namespace EA::Audio::Eapd;

// @ 0x00a62050
extern "C" void FUN_00a62050(FXTableBase* table, t_symbol, int argc, t_atom* argv)
{
    if (argc < 2)
        return;
    const int start = atom_getintarg(0, argc, argv);
    ++argv;
    --argc;
    fx_array_set_range(table, start, argc, argv);
}
