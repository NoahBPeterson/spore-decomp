// Functions near 0x00bd70b0 whose own source file is not known yet.
#include "types.h"
#include "SP/GonzagoSystems.h"
#include <intrin.h>
#include <stddef.h>

#pragma warning(disable: 4100)

typedef int   (__thiscall *Fn_i_v)(void*);
typedef int   (__thiscall *Fn_i_vi)(void*, int);
typedef int   (__thiscall *Fn_i_vii)(void*, int, int);
typedef int   (__thiscall *Fn_i_viii)(void*, int, int, int);
typedef char  (__thiscall *Fn_c_v)(void*);
typedef void  (__thiscall *Fn_x_v)(void*);
typedef void  (__thiscall *Fn_x_vi)(void*, void*);
typedef void* (__thiscall *Fn_p_v)(void*);
typedef void* (__thiscall *Fn_p_vi)(void*, int);

struct Obj {
    void* m00b18460(int);
    void* m00bfc380(int);
    void* m00c884f0(int);
    void* m00ac0320(int);
    void  m00ac8d40();
    char  m00ac8d60(void* param);
    void  m00bbe5f0();
    void  m00ff03b0(int);
    void  m00ff03c0(float);
};

extern "C" void* __cdecl FUN_00bd7400();

void FUN_00bd7640(int, int);

// @ 0x00bd7110 — dispatch a cheat message to the "factory" subsystem.

extern "C" void* __cdecl FUN_00b3d300();

// @ 0x00bd7270 — quaternion (x,y,z,w) -> row-major 4x4 matrix.

extern "C" void* __cdecl FUN_00b3d300();

void* __cdecl FUN_00bd7400();

// @ 0x00bd78e0 — reset the "Cheat Object" scratch string.

struct Sim {
    void  FUN_00bd75f0(int* p2);
    bool  FUN_00bd7760(int p2, int* p3);
    void* FUN_00bd7a10(int p2);
    char  FUN_00bd7ad0(int* p2);
    char  FUN_00bd7b90(int* p2);
    int   FUN_00bd7ca0(int p2);
    void  FUN00bd7d10(int p2, float p3);
    void  FUN_00bd7f70(int* p2, float* p3);
    bool  FUN_00bd7fc0(int p2);
    bool  FUN_00bd7c60(int p1);

    // Partial retail prefix used by the upgrade-selection predicate.
    void** mpVtable;
    uint32_t mUnknown04[(0x758 - 4) / 4];
    float mUpgradeMeter_758;
    int mSelection_75c;
};
typedef char SimUpgradeMeterOffset[(offsetof(Sim, mUpgradeMeter_758) == 0x758) ? 1 : -1];
typedef char SimSelectionOffset[(offsetof(Sim, mSelection_75c) == 0x75c) ? 1 : -1];
typedef char SimPrefixSize[(sizeof(Sim) == 0x760) ? 1 : -1];

// @ 0x00bd75f0 

// @ 0x00bd7640 — cheat-message dispatch (position/state commands).
void __cdecl FUN_00bd7640(int param_1, int param_2);

extern "C" void* __cdecl FUN_00b3d300();

// @ 0x00bd7a80 — this-adjusting thunk (returns this+0xc8, or 0).

// @ 0x00bd7ab0 — this-adjusting virtual tail thunk.

// @ 0x00bd7c60 

// @ 0x00bd7c80 — advance a small counter (0 -> 0+1, else +5).

// @ 0x00bd7d10 — set the two "hover/target" values and forward to the gadget.
void Sim::FUN00bd7d10(int param_2, float param_3)
{
    struct Layout {
        char pad0[0x2f0];
        Obj* mpGadget;
        char pad2f4[0x454];
        float mVal748;
        int mVal74c;
    };
    Layout* self = (Layout*)this;
    self->mVal74c = param_2;
    self->mVal748 = param_3;
    if (self->mpGadget != 0) {
        self->mpGadget->m00ff03b0(param_2);
        self->mpGadget->m00ff03c0(self->mVal748);
    }
}

// @ 0x00bd7d60 — predicate: flag set and timer > 50.
int __fastcall FUN_00bd7d60(char* this_);

// @ 0x00bd7df0 — predicate: flag set and timer < 50.

// @ 0x00bd7e20 — predicate: timer <= 50.

// @ 0x00bd7ed0 — decrement a counter, clamped above 20.

// @ 0x00bd7ef0 — string-key selector.

// @ 0x00bd7f30 — forward (this) into trigger/audio.
extern "C" void __fastcall FUN_00bd7f30_00bd7e20(int param_1) throw(...)
{
    void* r = ((void* (__stdcall*)(int))SP::CastingManager)(param_1);
    ((Obj*)r)->m00ac8d40();
    _ReadWriteBarrier();        // the original ends with `call 0xac8d40; ret`, not a tail jmp
}

// @ 0x00bd7f70 

// @ 0x00bd7fc0 — predicate: selection matches and "needs upgrade" meter >= 100.
bool Sim::FUN_00bd7fc0(int param_2)
{
    int v = ((Fn_i_v)mpVtable[0x4c / 4])(this);
    if (param_2 == v)
        return false;
    if (param_2 != mSelection_75c)
        return false;
    if (100.0f > mUpgradeMeter_758)
        return false;
    return true;
}

extern "C" void* __cdecl FUN_00bd7dcc0();

// @ 0x00bd8110 — reset the terraforming manager.
struct Ext { int __thiscall V_bd8110(); };
int __thiscall Ext::V_bd8110(void)
{
    void* r = ((void* (__stdcall*)(int))SP::TerraformingManager)(0);
    ((Obj*)r)->m00bbe5f0();
    _ReadWriteBarrier();        // the original ends with `call 0xbbe5f0; ret`, not a tail jmp
    if (0) return 0;
}
