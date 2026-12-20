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
