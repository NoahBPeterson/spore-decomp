// Slice s007eb7b0: ObjB3f freeNodes thunk.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct ObjB3f { void freeNodes(); }; // 0x007eb3f0

// @ 0x007eb7b0
void __fastcall FUN_007eb7b0(ObjB3f* p, int)
{
    p->freeNodes();
}
