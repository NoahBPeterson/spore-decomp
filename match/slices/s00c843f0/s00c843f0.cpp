// Slice s00c843f0 -- release an interface pointer, then ask the host to register a service entry.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct IRelease { virtual void v0(); virtual void Release(); };
struct IHost { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
               virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
               virtual void Register(int id, void** slot, int flag); };

// @ 0x00c843f0
bool __cdecl ReleaseAndRegister(IHost* host, IRelease** slot)
{
    IRelease* p = *slot;
    if (p) {
        *slot = 0;
        p->Release();
    }
    host->Register(0x38cfb68, (void**)slot, 0);
    return true;
}
