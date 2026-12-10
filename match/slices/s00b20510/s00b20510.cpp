// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// "Read a property into a ref-counted slot": drop the old value, then ask the source for the new one.
struct cReleasable { virtual void v0(); virtual void Release(); };
struct cPropSource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void Get(unsigned int id, void* out, int flag);   // +0x28
};

// @ 0x00b20510
extern "C" bool __cdecl FUN_00b20510(cPropSource* src, cReleasable** slot)
{
    if (*slot) {
        cReleasable* old = *slot;
        *slot = 0;
        old->Release();
    }
    src->Get(0xd0036e08, slot, 0);
    return true;
}
