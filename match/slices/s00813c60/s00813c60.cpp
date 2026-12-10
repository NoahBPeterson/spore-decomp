// Slice s00813c60: maps a ushort through a sorted table when the table is enabled.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" char g_164d211;
extern "C" struct UShortTable {
    unsigned short mDefault; // +0x00
    unsigned short mPad;
    unsigned short mKeys[32];
} g_15451a4;
int __cdecl LowerBoundUShort(int first, int last, unsigned short* key); // 0x00813c20

// @ 0x00813c60
bool __cdecl FUN_00813c60(unsigned short* p)
{
    if (g_164d211) {
        int idx = (LowerBoundUShort((int)g_15451a4.mKeys, (int)(g_15451a4.mKeys + 32), p) - (int)g_15451a4.mKeys) >> 1;
        char c = (char)~idx;
        if (!(c & 1))
            *p = g_15451a4.mDefault;
    }
    return true;
}
