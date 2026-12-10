// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern "C" void __fastcall FUN_00a64b70(void* self);   // 0x00a64b70

// @ 0x00a64e50
extern "C" void __fastcall FUN_00a64e50(void* self, int)
{
    FUN_00a64b70(self);
}
