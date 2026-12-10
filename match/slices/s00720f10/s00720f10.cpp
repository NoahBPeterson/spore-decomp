// Slice s00720f10: destructor of an object that owns two counted heap buffers.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

void __cdecl operator_delete__(void*); // 0x00f47380

struct CountedBuf {
    int* mp;
    ~CountedBuf()
    {
        if (mp && mp[-1])
            operator_delete__(mp);
    }
};

struct TwoBufs {
    CountedBuf mA;     // +0x00
    char pad[0x10];
    CountedBuf mB;     // +0x14
    ~TwoBufs() {}
};

// @ 0x00720f10
void __fastcall FUN_00720f10(TwoBufs* p, int)
{
    p->~TwoBufs();
}
