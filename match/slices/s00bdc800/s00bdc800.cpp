// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include <intrin.h>
// Build one reference-counted message (id 0x40fafdf, payload = arg2), post it to the message server, release it.
extern "C" void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d); // 0x00f473a0
extern "C" char g_13ebc58[];   // 0x013ebc58 "App"
extern "C" char g_13eb90c[];   // 0x013eb90c RefBaseA22 vtable
extern "C" char g_13eb844[];   // 0x013eb844 message vtable

struct cMessageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(unsigned int id, void* msg, int flag);   // +0x14
};
extern "C" cMessageServer* __cdecl FUN_0067dcc0();   // 0x0067dcc0 MessageServer()

struct cMsg {
    struct VT {
        void* v0;
        void(__thiscall* AddRef)(cMsg*);
        void(__thiscall* Release)(cMsg*);
    };
    VT* vt;                  // +0x00
    volatile long mRefs;     // +0x04
    int mPayload;            // +0x08
    char pad[0x30 - 0x0c];
    unsigned int mId;        // +0x30
    char pad2[4];
    int f38;                 // +0x38
    char pad3[4];
};

// @ 0x00bdc800
extern "C" void __stdcall FUN_00bdc800(int unused, int payload)
{
    cMsg* raw = (cMsg*)EAAllocate(0x40, g_13ebc58, 0, 0, 0, 0);
    cMsg* m;
    if (raw) {
        raw->mId = 0;
        raw->vt = (cMsg::VT*)g_13eb90c;
        _InterlockedExchange(&raw->mRefs, 0);
        raw->vt = (cMsg::VT*)g_13eb844;
        raw->f38 = 0;
        m = raw;
        _ReadWriteBarrier();
        m->vt->AddRef(m);
    } else {
        m = 0;
    }
    m->mId = 0x40fafdf;
    m->mPayload = payload;
    FUN_0067dcc0()->Post(m->mId, m, 0);
    m->vt->Release(m);
}
