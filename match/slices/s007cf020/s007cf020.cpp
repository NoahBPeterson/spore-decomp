// Slice s007cf020: VVec destructor thunk.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct VVec { ~VVec(); }; // 0x007cef60

// @ 0x007cf020
void __fastcall FUN_007cf020(VVec* p, int)
{
    p->~VVec();
}
