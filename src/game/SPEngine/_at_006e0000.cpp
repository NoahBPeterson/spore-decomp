// src/game/SPEngine/_at_006e0000.cpp
// Object file: SPEngine/_at_006e0000.obj.
// Graphics debug helpers: walk the vertex and index buffer lists, and register the buffer dump cheats.
// Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cICommand.h"
using EA::ArgScript::cICommand;

// Retail globals whose names are not known yet (address in the comment).
int gVertexBufferListHead;   // head of the vertex buffer list
int gIndexBufferListHead;    // head of the index buffer list
extern void* PTR_DAT_01532db0;   // 0x01532db0: command object registered by RegisterBufferCheats
extern void* PTR_DAT_01532dac;   // 0x01532dac: command object registered by RegisterBufferCheats
extern void* PTR_FUN_0140a92c;   // 0x0140a92c: vtable for the vertex buffer cheat object
extern void* PTR_FUN_0140a9a8;   // 0x0140a9a8: vtable for the index buffer cheat object

extern "C" void* operator_new(unsigned n, const char* name, int a, int b, const char* file, int line); // 0x00f473a0

// Local stand-ins for the command classes. CreateBufferCheats is still non-matching and uses these shapes, so they stay.
// TODO(rewrite): replace with EA::ArgScript::cICommand / cCommandBase once CreateBufferCheats matches.
struct cCommandBase : cICommand {
    cCommandBase();   // 0x0083c800
    int mFields[3];
};
struct VertexBufferCheat : cCommandBase {
    virtual void v8();   // vtable 0x0140a92c
};
struct IndexBufferCheat : cCommandBase {
    virtual void v8();   // vtable 0x0140a9a8
};
void* operator new(unsigned n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

// Graphics global state (slice s006e6100). TODO(rewrite): use the real GlobalState class header.
extern uint32_t g_activeColor[4];         // 0x016f6590
extern int g_colorIsWhite;                // 0x016f89c4
extern int g_softStateDirty;              // 0x016f9528
extern uint32_t g_globalColorBits[4];     // 0x016f96a8
extern unsigned int g_samplerDirty[64];   // 0x016f9530
extern unsigned int g_samplerState[1024]; // 0x016f9fc8

// Stand-ins for the shader message and object helpers (slices s006e6100 / s006e6b00).
// TODO(rewrite): replace with the real header classes once their layouts are known.
extern "C" void* FUN_0067dd50();          // 0x0067dd50
typedef void(__thiscall* VirtualFn2_s006e6810)(void*, int, int);
struct Manager_s006e6810 { void* vtbl; };
struct ShaderHost_s006e6810 {
    uint32_t mFields[0x100];              // 0x400-byte object
    char HandleMessage2(int msg, int extra); // 0x006e6810
};
extern "C" void __cdecl FUN_006ddeb0(int a, int b, int c, int d, int e, int f); // 0x006ddeb0
struct Obj6e6b_s006e6b00 {
    char pad0[0x160];
    int m160;
    char pad164[0x368 - 0x164];
    int m368;
    void Set(int a, int b, int c, int d, int e);
};

// @ 0x006e0f90
void VisitCharts()
{
    unsigned int buf[6];
    for (int p = gVertexBufferListHead; p != 0; p = *(int*)(p + 0xc)) {
        for (int* q = *(int**)(p + 8); q != 0; q = (int*)q[1]) {
            int* obj = (int*)*q;
            (*(void(__stdcall**)(int*, void*))(*obj + 0x34))(obj, buf);
        }
    }
}

// @ 0x006e0fd0
void VisitIndexBuffers()
{
    unsigned int buf[5];
    for (int p = gIndexBufferListHead; p != 0; p = *(int*)(p + 0xc)) {
        for (int* q = *(int**)(p + 8); q != 0; q = (int*)q[1]) {
            int* obj = (int*)*q;
            (*(void(__stdcall**)(int*, void*))(*obj + 0x34))(obj, buf);
        }
    }
}

// @ 0x006e1010
void RegisterBufferCheats()
{
    cCommandBase* p = (cCommandBase*)SP::CheatManager();
    (*(void(__thiscall**)(void*, void*))(*(int*)p + 0x1c))(p, PTR_DAT_01532db0);
    p = (cCommandBase*)SP::CheatManager();
    (*(void(__thiscall**)(void*, void*))(*(int*)p + 0x1c))(p, PTR_DAT_01532dac);
}

// @ 0x006e1040
void __stdcall CommandDumpVertex(EA::ArgScript::cArguments* args)
{
    if (args->HasFlag("used"))
        VisitCharts();
}

// @ 0x006e1060
const char* __stdcall CommandDumpVertexHelp(int)
{
    return "vb -<used> dumps information about the RenderWare vertex buffer free (or used) lists.";
}

// @ 0x006e1070
void __stdcall CommandDumpIndex(EA::ArgScript::cArguments* args)
{
    if (args->HasFlag("used"))
        VisitIndexBuffers();
}

// @ 0x006e1090
const char* __stdcall CommandDumpIndexHelp(int)
{
    return "vb -<used> dumps information about the RenderWare index buffer free (or used) lists.";
}

// @ 0x006e10a0
void CreateBufferCheats()
{
    new ("Graphics/VertexBufferCheat", 0, 0, 0, 0) VertexBufferCheat;
    SP::CheatManager();
    new ("Graphics/IndexBufferCheat", 0, 0, 0, 0) IndexBufferCheat;
    SP::CheatManager();
}

// @ 0x006e6500
void SetActiveColor(const float* c)
{
    g_activeColor[0] = ((const uint32_t*)c)[0];
    g_activeColor[1] = ((const uint32_t*)c)[1];
    g_activeColor[2] = ((const uint32_t*)c)[2];
    g_activeColor[3] = ((const uint32_t*)c)[3];
    if (1.0f == c[0] && 1.0f == c[1] && 1.0f == c[2] && 1.0f == c[3]) {
        g_colorIsWhite = 1;
    } else {
        g_colorIsWhite = 0;
    }
}

// @ 0x006e6570
void SetGlobalColor(const float* c)
{
    g_softStateDirty |= 0x10;
    g_globalColorBits[0] = *(const uint32_t*)&c[0];
    g_globalColorBits[1] = *(const uint32_t*)&c[1];
    g_globalColorBits[2] = *(const uint32_t*)&c[2];
    g_globalColorBits[3] = *(const uint32_t*)&c[3];
}

// @ 0x006e65a0
void SetSamplerState(int index, int sampler, unsigned int value)
{
    g_samplerDirty[index] |= 1u << (sampler - 1);
    g_samplerState[sampler + index * 14] = value;
}

// @ 0x006e6810
char ShaderHost_s006e6810::HandleMessage2(int msg, int)
{
    if (msg == 0x6694879) {
        if (*(char*)((char*)this + 0x354) != 0) {
            Manager_s006e6810* m = (Manager_s006e6810*)FUN_0067dd50();
            VirtualFn2_s006e6810 fn = (VirtualFn2_s006e6810)((void**)m->vtbl)[0x60 / 4];
            fn(m, 0x16, 2);
        }
        return 1;
    }
    return 0;
}

// @ 0x006e6b00
void Obj6e6b_s006e6b00::Set(int a, int b, int c, int d, int e)
{
    FUN_006ddeb0(a, b, c, d, e, m368);
    m160 = a;
}
