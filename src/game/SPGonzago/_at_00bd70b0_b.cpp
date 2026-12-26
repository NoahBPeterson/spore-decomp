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

struct ItemObj_s00ff_03b0 { void SetId(int); };      // 0x00ff03b0, SPGonzago/SmallFunctions.cpp
struct ItemObj_s00ff_03c0 { void SetValue(float); };  // 0x00ff03c0, SPGonzago/SmallFunctions.cpp
struct Obj {
    void* m00b18460(int);
    void* m00bfc380(int);
    void* m00c884f0(int);
    void* m00ac0320(int);
    void  m00ac8d40();
    char  m00ac8d60(void* param);
    void  m00bbe5f0();
};

// Placeholder interfaces for the cheat message.
struct ICheatHandler;
struct ICheatManager {
    ICheatHandler* CreateNoun(uint32_t id);
};
struct ICheatHandler {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual uint32_t GetType();                             // +0x38
    virtual void SetTransform(float* p);
};
struct IMessageNoun {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual float* GetPosition();                           // +0x2c
    virtual float* GetOrientation();                        // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4();
    virtual ICheatHandler* QueryInterface(uint32_t id);     // +0xb8
};


// Stand-in for 0x00bd7400 (source in SPCity.cpp): retail passes the object in eax, which cl
// only does for a static function it can see.
static __declspec(noinline) void FUN_00bd7400(IMessageNoun* pMessage)
{
    ICheatManager* pManager = (ICheatManager*)SP::NounManager();
    ICheatHandler* pNoun = pManager->CreateNoun(0x2a37e35);
    float* pPosition = pMessage->GetPosition();
    float* pOrientation = pMessage->GetOrientation();
    pNoun->SetTransform(pPosition);
    pNoun->SetTransform(pOrientation);
}

void FUN_00bd7640(int, int);


// Each row is written by an inlined Set: that keeps the sixteen stores in retail's order.
struct Row4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
struct Quat4 { float x, y, z, w; };
struct Mat4 { Row4 r[4]; };

// @ 0x00bd7270 — quaternion (x,y,z,w) -> row-major 4x4 matrix.
Mat4* FUN_00bd7270(Mat4* m, const Quat4* q)
{
    float x = q->x, y = q->y, z = q->z, w = q->w;
    float xx = x * x, yy = y * y, zz = z * z;
    float xy = x * y, xz = x * z, yz = y * z;
    float wx = w * x, wy = w * y, wz = w * z;
    m->r[0].Set(1.0f - 2.0f * (yy + zz), 2.0f * (xy + wz), 2.0f * (xz - wy), 0.0f);
    m->r[1].Set(2.0f * (xy - wz), 1.0f - 2.0f * (xx + zz), 2.0f * (yz + wx), 0.0f);
    m->r[2].Set(2.0f * (xz + wy), 2.0f * (yz - wx), 1.0f - 2.0f * (xx + yy), 0.0f);
    m->r[3].Set(0.0f, 0.0f, 0.0f, 1.0f);
    return m;
}


// @ 0x00bd78e0 — reset the "Cheat Object" scratch string.

struct Sim {
    void  FUN_00bd75f0(IMessageNoun* pMessage);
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
    uint32_t mUnknown04[(0x20 - 4) / 4];
    bool mbCheatsEnabled;                                   // +0x20
    uint32_t mUnknown24[(0x51c - 0x24) / 4];
    int mCenter[3];                                         // +0x51c, a position (the caller passes a Vector3)
    uint32_t mUnknown528[(0x758 - 0x528) / 4];
    float mUpgradeMeter_758;
    int mSelection_75c;
};
typedef char SimUpgradeMeterOffset[(offsetof(Sim, mUpgradeMeter_758) == 0x758) ? 1 : -1];
typedef char SimSelectionOffset[(offsetof(Sim, mSelection_75c) == 0x75c) ? 1 : -1];
typedef char SimPrefixSize[(sizeof(Sim) == 0x760) ? 1 : -1];

// @ 0x00bd75f0 — if the message noun is a cheat handler, respawn the cheat.
void Sim::FUN_00bd75f0(IMessageNoun* pMessage)
{
    if (mbCheatsEnabled && pMessage != 0) {
        ICheatHandler* pHandler = pMessage->QueryInterface(0x17f243b);
        if (pHandler->GetType() == 0x4f396a66 || pHandler->GetType() == 0xee9b2232) {
            FUN_00bd7400(pMessage);
        }
    }
}

// @ 0x00bd7640 — cheat-message dispatch (position/state commands).
void __cdecl FUN_00bd7640(int param_1, int param_2);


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
        ((ItemObj_s00ff_03b0*)self->mpGadget)->SetId(param_2);
        ((ItemObj_s00ff_03c0*)self->mpGadget)->SetValue(self->mVal748);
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
// The centre of the object and the radius around it.
void Sim::FUN_00bd7f70(int* p2, float* p3)
{
    p2[0] = mCenter[0];
    p2[1] = mCenter[1];
    p2[2] = mCenter[2];
    *p3 = 8.0f;
}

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
