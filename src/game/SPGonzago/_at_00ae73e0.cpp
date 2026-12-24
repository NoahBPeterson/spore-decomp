// Functions near 0x00ae73e0 whose own source file is not known yet.
extern "C" char g_145bdcc[];

#include "types.h"
#include "SP/cGonzagoSubsystem.h"
using SP::cGonzagoSubsystem;
#include "cSPUIModelsAndEffectsRenderer.h"
extern float const kMinusOne;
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
    void SetSlider(void* a, void* b, int slot, char flag);  // 0x00ae7e10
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

void SlotHolder::SetSlider(void* a, void* b, int slot, char flag)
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
        ((RenderObj*)mpCreature[slot])->Slot24(mpSecondary[slot], kMinusOne);
    }
}


struct RefCountTemplate {                   // second vtable base
    virtual void v00();                     // +0x00
    virtual int  Release();                 // +0x04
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

static void ReleaseMode(eGameMode* IsSomething)
{
    void* owner = (void*)IsSomething->mpVtbl;
    void** vt = *(void***)owner;
    ((void(__thiscall*)(void*, eGameMode*, bool))vt[0x170 / 4])(owner, IsSomething, ((IsSomething->mWord4 >> 31) & 1) != 0);
}

// ---- integration: alternate spellings of the two retail functions above ----
// Other translation units refer to 0x00a02b20 and 0x00ae7e10 by these names.  Provide
// definitions here under those exact decorated names so every reference resolves to
// the same code.  Each body is the same operation as the function above.

struct S_00a02b20 { char pad[388]; void* f; void IsSomething(void*); };  // 0x00a02b20 real definition (SmallFunctions.cpp)

__declspec(noinline) bool Comp::FUN_00a02b20(void* secondary)
{
    ((S_00a02b20*)this)->IsSomething(secondary);
    return true;
}

// Each body below is the same operation as SlotHolder::SetSlider above.
#define SWAP_SLOT_BODY(AA, BB, SLOT, FLAG)                                                 \
    SlotHolder* self = (SlotHolder*)this;                                                  \
    Comp* creature = (Comp*)self->mpCreature[SLOT];                                        \
    if (creature == 0)                                                                     \
        return;                                                                            \
    if (!(FLAG)) {                                                                         \
        void* p = self->mpSecondary[SLOT];                                                 \
        if (p && !creature->FUN_00a02b20(p))                                               \
            return;                                                                        \
    }                                                                                      \
    ((::cAnimatingCreature_s00a0_27a0*)self->mpCreature[SLOT])->Attach(0);                 \
    if (AA) {                                                                              \
        void* v = ((RenderObj*)self->mpCreature[SLOT])->SetModel(AA, 0);                   \
        RenderObj* ro = (RenderObj*)self->mpCreature[SLOT];                                \
        self->mpPrimary[SLOT] = v;                                                         \
        ro->SetRef(v, 1);                                                                  \
        ((RenderObj*)self->mpCreature[SLOT])->Slot18(self->mpPrimary[SLOT]);               \
    }                                                                                      \
    if (BB) {                                                                              \
        void* v = ((RenderObj*)self->mpCreature[SLOT])->SetModel(BB, 0);                   \
        RenderObj* ro = (RenderObj*)self->mpCreature[SLOT];                                \
        self->mpSecondary[SLOT] = v;                                                       \
        ro->SetRef(v, 0);                                                                  \
        ((RenderObj*)self->mpCreature[SLOT])->Slot10(self->mpSecondary[SLOT], 1);          \
        ((RenderObj*)self->mpCreature[SLOT])->Slot18(self->mpSecondary[SLOT]);             \
        ((RenderObj*)self->mpCreature[SLOT])->Slot20(self->mpSecondary[SLOT], 1);          \
        ((RenderObj*)self->mpCreature[SLOT])->Slot24(self->mpSecondary[SLOT], kMinusOne); \
    }

struct cUICommHost { void Flush(unsigned int a, unsigned int b, unsigned int c, unsigned int d); };  // 0x00ae7e10
void cUICommHost::Flush(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    SWAP_SLOT_BODY((void*)a, (void*)b, (int)c, (char)d)
}

namespace SP { struct cUpdater { void SwapSlotObjects(int a, int b, int c, int d); }; }  // 0x00ae7e10
void SP::cUpdater::SwapSlotObjects(int a, int b, int c, int d)
{
    SWAP_SLOT_BODY((void*)a, (void*)b, c, (char)d)
}

struct ObjB490 { void Fn(unsigned int a, unsigned int b, unsigned int c, unsigned int d); };  // 0x00ae7e10
void ObjB490::Fn(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    SWAP_SLOT_BODY((void*)a, (void*)b, (int)c, (char)d)
}

struct Fns { void ae7e10(unsigned a, unsigned b, int c, int d); };  // 0x00ae7e10
void Fns::ae7e10(unsigned a, unsigned b, int c, int d)
{
    SWAP_SLOT_BODY((void*)a, (void*)b, c, (char)d)
}

#undef SWAP_SLOT_BODY

