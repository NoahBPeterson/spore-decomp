// Functions near 0x00ecda80 whose own source file is not known yet.
#include "types.h"
#include "SP/EditorAccessors.h"
#include <intrin.h>
#include <new>

#define C0(p, off)      ((void(__thiscall*)(void*))(((void**)(p))[(off) / 4]))(p)
#define C1(p, off, a)   ((void(__thiscall*)(void*, int))(((void**)(p))[(off) / 4]))(p, a)
#define C2(p, off, a, b) ((void(__thiscall*)(void*, int, int))(((void**)(p))[(off) / 4]))(p, a, b)
#define C3(p, off, a, b, c) ((void(__thiscall*)(void*, int, int, int))(((void**)(p))[(off) / 4]))(p, a, b, c)
#define K0(p, off)      ((int(__thiscall*)(void*))(((void**)(p))[(off) / 4]))(p)
#define K1(p, off, a)   ((int(__thiscall*)(void*, int))(((void**)(p))[(off) / 4]))(p, a)
#define P1(p, off, a)   ((void*(__thiscall*)(void*, int))(((void**)(p))[(off) / 4]))(p, a)
#define VTB(p, off)     (*(void***)(p))[(off) / 4]

struct PaletteStore   { void Set(int obj, float v); };               // 0x005f0c60
struct CastObj        { int Cast(int id); };                         // 0x00ecde00

// SP::SwatchManager() -- 0x00401020 -- is declared in SP/EditorAccessors.h.

// The +0x28 sub-object's Cast() (0x005c6a30) is defined in
// SPEditors/SPEditorPaletteItemUI.cpp as SP::cSPPaletteItemUI_s005c_6340::Cast(unsigned int) const.
namespace SP {
class cSPPaletteItemUI_s005c_6340 {
public:
    virtual void* Cast(unsigned int typeID) const;  // 0x005c6a30
};
}

extern "C" bool __fastcall FUN_00ecdb80(int p) throw(...)
{
    return *(int*)(p + 0x10) == -1;
}

void __fastcall FUN_00ecdb90(int* p);

__declspec(noinline) int CastObj::Cast(int id)
{
    int base = (int)this - 8;                  // enclosing object
    if (id == 0x4785a3d) {
        if (base == 0)
            return 0;
        return (int)this + 0x1c;
    }
    if (id == 0x722de52)
        return base;

    int iface = 0;
    if (id == 0xee3f516e) {
        if (base != 0)
            iface = (int)this;
    } else if (id == 0x82a70e8) {
        iface = base;
    }
    if (iface != 0)
        return iface;
    return (int)((SP::cSPPaletteItemUI_s005c_6340*)((char*)this + 0x28))->SP::cSPPaletteItemUI_s005c_6340::Cast(id);
}

void __fastcall FUN_00ecde60_fn(int param_1);

// @ 0x00ece300
extern "C" void __fastcall FUN_00ece300(int param_1) throw(...)
{
    int v = *(int*)(param_1 + 0x4c);
    ((PaletteStore*)SP::SwatchManager())->Set(v, 5.0f);
}

void __fastcall FUN_00ece320(int param_1);

static inline int MessageId(void* msg)
{
    return ((int(__thiscall*)(void*))VTB(msg, 0x1c))(msg);
}

#pragma pack(push, 4)
struct LimitStopwatch_ece730 {
    __int64 mLimit;                                  // +0x00
    bool IsTimeUp();                                 // 0x005ff1c0
    void SetTimeLimit(unsigned int ms, bool start);  // 0x0093a480
};
#pragma pack(pop)

