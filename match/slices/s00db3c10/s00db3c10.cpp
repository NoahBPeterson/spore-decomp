// Slice s00db3c10: if f1a8 call FUN_00d9cf70(f1a8); if f1a8 vcall slot1; return true.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern void __cdecl FUN_00d9cf70(void* p);  // 0x00d9cf70
struct Innerdb3c10 {
    virtual void pad0();
    virtual void Release();
};
struct Objdb3c10 {
    char pad0[0x1a8];
    Innerdb3c10* f1a8;
};

// @ 0x00db3c10
bool __cdecl FUN_00db3c10(Objdb3c10* self)
{
    if (self->f1a8)
        FUN_00d9cf70(self->f1a8);
    Innerdb3c10* inner = self->f1a8;
    if (inner)
        inner->Release();
    return true;
}
