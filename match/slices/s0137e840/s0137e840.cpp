// Static initializer: fills the table of ten cell-part name hashes (FNV-1 of "cell_..." names) at 0x015a76b4.
// Each 0x10-byte entry holds the hash, a shared owner pointer (0x016ad4b0), a zero word and the part index
// (0x14..0x1c); the last entry has no index and points at 0x016b0be4.
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"

struct CellPartEntry
{
    unsigned int hash;     // +0x00
    void* pOwner;          // +0x04
    int zero;              // +0x08
    int index;             // +0x0c
};

extern CellPartEntry g_15a76b4[10];   // 0x015a76b4
extern char g_16ad4b0[];              // 0x016ad4b0
extern char g_16b0be4[];              // 0x016b0be4
unsigned int __cdecl FUN_00932e80(const char* pText, unsigned int nSeed, int nMode);   // FNV1_String8

// @ 0x0137e840
void FUN_0137e840()
{
    g_15a76b4[0].hash = FUN_00932e80("cell_StabberAlpha", 0x811c9dc5, 1);
    g_15a76b4[0].pOwner = g_16ad4b0;
    g_15a76b4[0].zero = 0;
    g_15a76b4[0].index = 0x14;
    g_15a76b4[1].hash = FUN_00932e80("cell_ducky", 0x811c9dc5, 1);
    g_15a76b4[1].pOwner = g_16ad4b0;
    g_15a76b4[1].zero = 0;
    g_15a76b4[1].index = 0x15;
    g_15a76b4[2].hash = FUN_00932e80("cell_jawhead", 0x811c9dc5, 1);
    g_15a76b4[2].pOwner = g_16ad4b0;
    g_15a76b4[2].zero = 0;
    g_15a76b4[2].index = 0x16;
    g_15a76b4[3].hash = FUN_00932e80("cell_puffish", 0x811c9dc5, 1);
    g_15a76b4[3].pOwner = g_16ad4b0;
    g_15a76b4[3].zero = 0;
    g_15a76b4[3].index = 0x17;
    g_15a76b4[4].hash = FUN_00932e80("cell_Megamouth", 0x811c9dc5, 1);
    g_15a76b4[4].pOwner = g_16ad4b0;
    g_15a76b4[4].zero = 0;
    g_15a76b4[4].index = 0x18;
    g_15a76b4[5].hash = FUN_00932e80("cell_poker", 0x811c9dc5, 1);
    g_15a76b4[5].pOwner = g_16ad4b0;
    g_15a76b4[5].zero = 0;
    g_15a76b4[5].index = 0x19;
    g_15a76b4[6].hash = FUN_00932e80("cell_squid", 0x811c9dc5, 1);
    g_15a76b4[6].pOwner = g_16ad4b0;
    g_15a76b4[6].zero = 0;
    g_15a76b4[6].index = 0x1a;
    g_15a76b4[7].hash = FUN_00932e80("cell_mate", 0x811c9dc5, 1);
    g_15a76b4[7].pOwner = g_16ad4b0;
    g_15a76b4[7].zero = 0;
    g_15a76b4[7].index = 0x1b;
    g_15a76b4[8].hash = FUN_00932e80("cell_puncture", 0x811c9dc5, 1);
    g_15a76b4[8].pOwner = g_16ad4b0;
    g_15a76b4[8].zero = 0;
    g_15a76b4[8].index = 0x1c;
    g_15a76b4[9].hash = FUN_00932e80("cellNanitePowers", 0x811c9dc5, 1);
    g_15a76b4[9].pOwner = g_16b0be4;
    g_15a76b4[9].zero = 0;
}
