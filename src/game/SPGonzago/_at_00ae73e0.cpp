// Functions near 0x00ae73e0 whose own source file is not known yet.
extern "C" char g_145bdcc[];

#include "types.h"
struct cAnimatingCreature_s00a0_27a0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool Attach(int);  // 0x00a02ab0
};

typedef unsigned int uint32_t;

static uint32_t* const g_nullArgKinds = (uint32_t*)g_145bdcc;   // 3 game-mode tags cycled by index

struct Comp {                               // cAnimatingCreature-like
    bool FUN_00a02b20(void* secondary);     // 0xa02b20 (__thiscall, ret 4)
};

struct SlotHolder {
    uint32_t pad00[0x2c / 4];
    Comp*   mpCreature[2];                  // +0x2c (index 0) / +0x30 (index 1)
    uint32_t pad34[2];
    void*   mpPrimary[2];                   // +0x3c (index 0) / +0x40 (index 1)
    void*   mpSecondary[2];                 // +0x44 (index 0) / +0x48 (index 1)
    void FUN_00ae7e10(void* a, void* b, int slot, char flag);  // 0x00ae7e10
};

struct RenderObj {                          // object stored in the mpPrimary/mpSecondary slots
    virtual void          v00();            // +0x00
    virtual void          Destroy(int keep); // +0x04
    virtual void*         SetModel(void* model, int flags);  // +0x08
    virtual void          SetRef(void* ref, int on);         // +0x0c
    virtual void          Slot10(void* ref, int on);         // +0x10
    virtual void          Slot14(void* p);  // +0x14
    virtual void          Slot18(void* p);  // +0x18
    virtual void          Slot1c(void* p);  // +0x1c
    virtual void          Slot20(void* p, int on);           // +0x20
    virtual void          Slot24(void* p, float v);          // +0x24
};

// @ 0x00ae7e10
extern const float g_minusOne_13eb1bc;   // 0x013eb1bc  -1.0f

void SlotHolder::FUN_00ae7e10(void* a, void* b, int slot, char flag)
{
    // the creature pointer is read again before every call (the calls may replace it)
    Comp* creature = (Comp*)mpCreature[slot];
    if (creature == 0)
        return;
    if (!flag) {
        void* p = mpSecondary[slot];
        if (p && !creature->FUN_00a02b20(p))
            return;
    }
    ((::cAnimatingCreature_s00a0_27a0*)mpCreature[slot])->Attach(0);
    if (a) {
        void* v = ((RenderObj*)mpCreature[slot])->SetModel(a, 0);
        RenderObj* ro = (RenderObj*)mpCreature[slot];
        mpPrimary[slot] = v;
        ro->SetRef(v, 1);
        ((RenderObj*)mpCreature[slot])->Slot18(mpPrimary[slot]);
    }
    if (b) {
        void* v = ((RenderObj*)mpCreature[slot])->SetModel(b, 0);
        RenderObj* ro = (RenderObj*)mpCreature[slot];
        mpSecondary[slot] = v;
        ro->SetRef(v, 0);
        ((RenderObj*)mpCreature[slot])->Slot10(mpSecondary[slot], 1);
        ((RenderObj*)mpCreature[slot])->Slot18(mpSecondary[slot]);
        ((RenderObj*)mpCreature[slot])->Slot20(mpSecondary[slot], 1);
        ((RenderObj*)mpCreature[slot])->Slot24(mpSecondary[slot], g_minusOne_13eb1bc);
    }
}

struct cGonzagoSubsystem {
    void ctor();                            // 0xb5b960
    void dtor();                            // 0xb5b9a0
};

struct RefCountTemplate {                   // second vtable base
    virtual void v00();                     // +0x00
    virtual int  Release();                 // +0x04
};

struct cSPUIModelsAndEffectsRenderer {
    int  AddRef();                          // 0x80df50
    int  Release();                         // 0x80df80
    void Register(int id, uint32_t tag, void* obj);  // 0x80fa00 (thiscall, ret 0xc)
    void Enable(int on);                    // 0x80d5c0 (thiscall, ret 4)
    void* MakeArg18();                      // 0x80db90 (thiscall)
    void* MakeArg1c(int a, int b, int c, int d);     // 0x80db70 (thiscall, ret 0x10)
    void* Query(void* obj, int a, int b);   // 0x80d5a0 (thiscall, ret 0xc)
};

struct eGameMode {
    void** mpVtbl;                          // +0x00
    uint32_t mWord4;                        // +0x04
    uint32_t pad08[0x40 / 4 - 2];
    int    mRefCount40;                     // +0x40
};

void* SP_LightingManager();                 // 0x67dd90
void* SP_LayerManager();                    // 0x67cb20

struct CommUiObj {                          // CommScreen-N widget returned by LayerManager
    virtual void v00();                     // +0x00
    virtual void v04();                     // +0x04
    uint32_t pad08[0x18 / 4 - 2];
    virtual void Slot18(void* p);           // +0x18
    virtual void Slot1c(void* p);           // +0x1c
};

struct LayerMgrApi {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual CommUiObj* Find(const wchar_t* name);            // +0x20
};

struct LightingMgrApi {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* Find(int id, int a, int b);                // +0x18
};

static LayerMgrApi* GetLayerMgr() { return (LayerMgrApi*)SP_LayerManager(); }
static LightingMgrApi* GetLightingMgr() { return (LightingMgrApi*)SP_LightingManager(); }

struct AddRefApi { virtual void AddRef(); };       // +0x00

static void AssignRenderer(void** slot, void* v)
{
    if (v == *slot)
        return;
    if (v)
        ((AddRefApi*)v)->AddRef();
    void* old = *slot;
    *slot = v;
    if (old)
        ((cSPUIModelsAndEffectsRenderer*)old)->Release();
}

static void AssignUiSlot(void** slot, void* v)
{
    if (v == *slot)
        return;
    if (v)
        ((RefCountTemplate*)v)->v00();             // AddRef (slot +0x00)
    void* old = *slot;
    *slot = v;
    if (old)
        ((RefCountTemplate*)old)->Release();       // slot +0x04
}

static void ReleaseMode(eGameMode* m)
{
    void* owner = (void*)m->mpVtbl;
    void** vt = *(void***)owner;
    ((void(__thiscall*)(void*, eGameMode*, bool))vt[0x170 / 4])(owner, m, ((m->mWord4 >> 31) & 1) != 0);
}

