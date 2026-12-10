// Slice s007c8490: AutoRefVec destroy thunk.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" void __fastcall FUN_007c80c0(void* self); // 0x007c80c0 AutoRefVec::Destroy
struct AutoRefVec;

// @ 0x007c8490
void __fastcall FUN_007c8490(AutoRefVec* p, int)
{
    FUN_007c80c0(p);
}
