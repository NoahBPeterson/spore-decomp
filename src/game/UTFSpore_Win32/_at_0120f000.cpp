// C++ lifetime context for a native exception-cleanup group. The manifest row
// selects the cleanup entry; the types are lifetime views, not recovered classes.

void __fastcall FreeArrayBlock(void** block);      // 0x007a41a0

struct Part0_s0120f000 {
    unsigned char mUnmodeled[20];
    Part0_s0120f000();
    ~Part0_s0120f000() { FreeArrayBlock((void**)this); }
};

struct ArrayLifetime_0120f000 {
    unsigned char mUnmodeledGap0[200];
    Part0_s0120f000 mPart0[16];
    ArrayLifetime_0120f000(void (*initialize)());
};

// Retail cleanup group 0x0120f000; FuncInfo 0x14fcc80.
// @ 0x0120f000
ArrayLifetime_0120f000::ArrayLifetime_0120f000(void (*initialize)())
{
    initialize();
}
