// Slice s006c13e0: forwards to FUN_006c1380.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" void __fastcall FUN_006c1380(void* self, int); // 0x006c1380

// @ 0x006c13e0
void __fastcall FUN_006c13e0(void* self, int d)
{
    FUN_006c1380(self, d);
}
