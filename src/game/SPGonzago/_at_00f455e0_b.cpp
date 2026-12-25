// Functions near 0x00f455e0 whose own source file is not known yet.
#include "types.h"
extern "C" unsigned char g_bEditorMode;
struct ReporterList; extern ReporterList g_reporterList;

struct IRef {
    virtual void AddRef();     // +0
    virtual void Release();    // +4
};
struct RefPtr { IRef* p; void assign(IRef* o); };   // EA::AutoRefCount<...>::operator=

struct Obj : IRef {
    virtual void v2();
    virtual void* QueryInterface(uint32_t id);   // +0xc
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool IsX();                          // +0x2c
};

struct Elem {                      // 0x4e0 bytes
    uint8_t b0; char b1; uint8_t b2;
    char pad3[0x4bc - 3];
    uint32_t f4bc, f4c0, f4c4;
    char pad4c8[0x4e0 - 0x4c8];
};

struct Slot {                      // 0x27e8 bytes
    int mId;                       // +0
    char pad04[0x2c - 4];
    int mKind1;                    // +0x2c
    char pad30[0x50 - 0x30];
    int mKind2;                    // +0x50
    char pad54[0x70 - 0x54];
    Elem* mElems;                  // +0x70
    uint32_t m74;
    Elem* mVecBegin;               // +0x78
    Elem* mVecEnd;                 // +0x7c
    char pad80[0x2790 - 0x80];
    char sub2790[0x27e8 - 0x2790];
    bool FUN_00f25ed0();
    bool FUN_00f25360();
    void FUN_00dfee80(void* p);
};
struct PoolNode {                  // 0x238 bytes
    uint32_t mFlags;               // +0
    uint32_t mId;                  // +4
    char pad08[0x228 - 8];
    uint32_t mBits;                // +0x228
    uint32_t mKey;                 // +0x22c
    char pad230[8];
};
struct Pool {                      // at State+0x2c10
    char* mBase;
    char* mEnd;
    char pad08[0xc];
    uint32_t mCount;               // +0x14
    void FUN_00f410f0(uint32_t key);
    uint32_t IndexOf(void* node);  // W::IndexOf (0x00f3c100)
};
struct SlotVec {                   // at State+0x2bf4
    Slot* b;
    Slot* e;
    char pad08[0xc];
    uint8_t mFlag;                 // +0x14
    char pad15[3];
    int mNextId;                   // +0x18
    Slot* FUN_00ed37c0(const uint32_t* id);
};
struct State {
    char pad00[0x68];
    int a68, a6c, a70, a74;
    char pad78[0x150 - 0x78];
    float f150, f154, f158, f15c;
    char pad160[0x23c - 0x160];
    char* m23c;
    char* m240;
    char pad244[0x2bf4 - 0x244];
    SlotVec slots;                 // +0x2bf4
    Pool pool;                     // +0x2c10
};

struct HashNode { uint32_t key; uint32_t val; HashNode* next; };

struct cSphere;

Obj* __cdecl FUN_00f3fa20(cSphere* self /* passed in eax */, Slot* slot, int idx);

struct HashA { uint32_t* FUN_00b474c0(Obj** pp); };
struct HashB { RefPtr* FUN_00b6ff20(uint32_t* key); };

extern "C" void __fastcall FUN_00dffa30(char* self, int edx_unused, int a4);   // 0x00dffa30
struct SimRefObject : IRef {             // 0x2cb0 bytes
    char pad[0x2cb0 - 4];
    SimRefObject();                      // 0x00f2e7d0
    __forceinline void FUN_00dffa30(State* state) { ((void(__thiscall*)(void*, State*))&::FUN_00dffa30)(this, state); }
};
struct Holder { char pad[0x14]; SimRefObject* mpRef; };
struct IFace : IRef {
    virtual void v2();
    virtual Holder* Query(uint32_t id);    // +0xc
};
struct Reg { IFace* FUN_00f31ee0(); };
namespace s00f338c0 {
struct Reporter;
struct ReporterList { void Add(Reporter* item); };   // 0x00f342d0
}
namespace s00f3c060 {
struct cContentValidationSummarizer : IFace {   // 0x18 bytes
    char pad[0x14];
    cContentValidationSummarizer(unsigned int a, void* b, void* c);   // 0x00f3cc40
};
}
extern uint32_t g16065ec;
extern IFace* g16065fc;
void* __cdecl operator new(unsigned int, const char*, int, int, int, int);
struct cSphere;
struct cSphere {
    char  pad00[0x10];
    State* mpManager;                                // +0x10
    char  pad14[0x18 - 0x14];
    int   mField18;                                  // +0x18
    char  pad1c[0x2c - 0x1c];
    char  mField2C;                                  // +0x2c
    char  pad2d[0x3c - 0x2d];
    int   mField3C;                                  // +0x3c
    int   mField40;                                  // +0x40
    int   mField44;                                  // +0x44
    int   mField48;                                  // +0x48
    char  pad4c[0x8c - 0x4c];
    uint32_t* mpAvatarId;                            // +0x8c
    HashA mTabA;                                     // +0x90
    char  pad94[0xb0 - 0x94];
    HashB mTabB;                                     // +0xb0
    HashNode** mBuckets;                             // +0xb4
    uint32_t mBucketCount;                           // +0xb8

    void Sub_00f41300();                                 // 0x00f41300
    void Sub_00f3cf10(int);                              // 0x00f3cf10
    bool f44fe0();                                   // 0x00f44fe0
    void FUN_00f3bc20(uint32_t id);
    void FUN_00f3fd90(uint32_t* pId);                // ScenarioNode_Destroy
    void FUN_00f414b0();
    void FUN_00f427c0();
    void FUN_00f43af0(int id, int p);
    void FUN_00f3da90(uint32_t* pId, int z);
    void FUN_00f3c610(Obj* o);
    Obj* FUN_00f3d780(uint32_t* pId);
    void FUN_00f43420(float* a, float* b);
    void f45c30(int mode, int idx, char c4, char c5);   // 0x00f45c30
    void f46020(int mode, int ia, int ib, char c4, char c5);  // 0x00f46020

    void f455e0(uint32_t id);                        // 0x00f455e0
    void f45970();                                   // 0x00f45970
    void f45a80();                                   // 0x00f45a80
    bool f45b50();                                   // 0x00f45b50
    void f45fd0(int a, int b, char c);               // 0x00f45fd0
    void f46410(int a, int b, int c);                // 0x00f46410
    int  f46450(int a);                              // 0x00f46450
};

static inline PoolNode* PoolStart(State* s)
{
    if (s->pool.mCount < 0x3fffffff)
        return (PoolNode*)s->pool.mBase + s->pool.mCount;
    return (PoolNode*)s->pool.mEnd;
}

void cSphere::f45970()
{
    if (!reinterpret_cast<uint8_t&>(g_bEditorMode))
        return;
    Holder* h = 0;
    if (g16065ec > 0) {
        IFace* r = reinterpret_cast<Reg&>(g_reporterList).FUN_00f31ee0();
        h = r ? r->Query(0x743bb11) : 0;
    }
    SimRefObject* ref = 0;
    if (h) {
        SimRefObject* r = h->mpRef;
        if (r) {
            r->AddRef();
            ref = r;
        }
    } else {
        SimRefObject* r = new ("Simulator", 0, 0, 0, 0) SimRefObject();
        if (r) {
            r->AddRef();
            ref = r;
        }
        ref->FUN_00dffa30(mpManager);
    }
    s00f3c060::cContentValidationSummarizer* n =
        new ("Simulator", 0, 0, 0, 0) s00f3c060::cContentValidationSummarizer((unsigned int)this, ref, 0);
    IFace* old = g16065fc;
    if (n != old) {
        if (n)
            n->AddRef();
        g16065fc = n;
        if (old)
            old->Release();
    }
    reinterpret_cast<uint8_t&>(g_bEditorMode) = 0;
    if (ref)
        ref->Release();
}

void cSphere::f45a80()
{
    if (reinterpret_cast<uint8_t&>(g_bEditorMode) == 0 && g16065fc) {
        Holder* h = g16065fc->Query(0x743bb11);
        if (h) {
            SimRefObject* r = new ("Simulator", 0, 0, 0, 0) SimRefObject();
            SimRefObject* old = h->mpRef;
            if (r != old) {
                if (r)
                    r->AddRef();
                h->mpRef = r;
                if (old)
                    old->Release();
            }
            h->mpRef->FUN_00dffa30(mpManager);
            reinterpret_cast<uint8_t&>(g_bEditorMode) = 1;
            reinterpret_cast<s00f338c0::ReporterList&>(g_reporterList).Add(reinterpret_cast<s00f338c0::Reporter*>(h));
            IFace* f = g16065fc;
            if (f) {
                g16065fc = 0;
                f->Release();
            }
        }
    }
}

static inline Obj* RegisterObj(cSphere* self, PoolNode* it, Slot* slot, int idx)
{
    Obj* o = FUN_00f3fa20(self, slot, idx);
    uint32_t* pKey = &it->mKey;
    *pKey = (uint32_t)(((char*)it - self->mpManager->pool.mBase) / 0x238);
    Obj* tmp = o;
    uint32_t* pv = self->mTabA.FUN_00b474c0(&tmp);
    *pv = *pKey;
    RefPtr* rp = self->mTabB.FUN_00b6ff20(pKey);
    IRef* old = rp->p;
    if (o != old) {
        if (o)
            o->AddRef();
        rp->p = o;
        if (old)
            old->Release();
    }
    return o;
}

// Globals this file owns
IFace* g16065fc;   // 0x016065fc
