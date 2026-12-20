// src/game/SPEditors/_at_00640000.cpp -- migrated from slice(s) s0064dbd0, s0064bc50, s00647f40 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00640000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPUIAssetGrid.h"
#include "SP/cPollinator.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cSPUIAssetVerbs.h"
#include <intrin.h>
#include "SP/Accessor.h"
#include "SP/cSPEditorPaintTheme.h"
#include "EA/Stopwatch.h"
#include "Spui/cSPUICursorManager.h"
struct IItem;
struct Params;
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct Panel {  // defined in SPEditors/SPUIAssetVerbs.cpp
    void Update(bool, Params const*, IItem*);  // 0x006571e0
};
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
using SP::cSPUIAssetGrid;
using SP::cSPUIAssetVerbs;

// unnamed retail callees and globals (address in the comment)
struct FillBuf { FillBuf* Set(unsigned char b, int p); };  // 0x0066a5e0 (defined in SPEditors/SPUIFeedListItem.cpp)
extern uint32_t g_140042c;             // 0x0140042c: value word written into a fresh FlagKey
extern void* gEmptyBucketArray;                                                  // 0x154df28 (empty hashtable sentinel)

// ---- items of slice s00647f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define AT(T, off) (*(T*)((char*)this + (off)))
extern uint32_t g_140042c;             // 0x0140042c: value word written into a fresh FlagKey
extern void* gEmptyBucketArray;                                                  // 0x154df28 (empty hashtable sentinel)
// ---- items of slice s00647f40 end

// ---- items of slice s0064bc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AssetEntry {
    char pad[0x10];
    void* mpObject;
};
struct StopwatchData {
    uint32_t f00, f04, f08, f0c;
};
struct AssetKey {
    uint32_t mInstance;   // +0x00
    uint32_t mType;       // +0x04
    uint32_t mGroup;      // +0x08
};
struct EaHashIter {
    void* mpNode;         // +0x00 (buckets[count] means "not found")
    void* mpBucket;       // +0x04
};
struct EaMap {
    void* mpAllocator;    // +0x00
    void** mpBuckets;     // +0x04
    uint32_t mBucketCount;// +0x08
    uint32_t mSize;       // +0x0c
    EaHashIter find(const uint32_t& key) const;  // 0x00645ed0
    void** FindOrInsert(const uint32_t& key);    // 0x00646f40
};
struct cSPUIAssetBrowserLayout {
    char pad00[0x14];
    void* mpAnimator;             // +0x14
    void* mpSomething18;          // +0x18
    unsigned char mActive;        // +0x1c
    char pad1d[2];
    unsigned char mField1f;       // +0x1f
    char pad20[0x1c];
    float mTimer;                 // +0x3c
    StopwatchData mStopwatch;     // +0x40
    char pad50[0xc];
    void* mpSomething5c;          // +0x5c
    char pad60[4];
    void* mpSomething64;          // +0x64
    char pad68[0x18];
    void* mpSomething80;          // +0x80
    void* mpSomething84;          // +0x84
    char pad88[0x30];
    void* mpSomethingB8;          // +0xb8
    void* mpSomethingBC;          // +0xbc
    void* mpSomethingC0;          // +0xc0
    char padC4[4];
    void* mpSomethingC8;          // +0xc8
    AssetEntry* mpEntriesBegin;   // +0xcc
    AssetEntry* mpEntriesEnd;     // +0xd0
    AssetEntry* mpEntriesCap;     // +0xd4
    char padD8[0xc];
    AssetKey* mpVec2Begin;        // +0xe4 (key vector)
    AssetKey* mpVec2End;          // +0xe8
    AssetKey* mpVec2Cap;          // +0xec
    char padF0[0x68];
    void* mpSomething158;         // +0x158
    EaMap mMap;                   // +0x15c
    char pad16C[0x10];
    void* mpSomething17c;         // +0x17c
    char pad180[0x20];
    void* mpServer;               // +0x1a0
    void* mpHandler;              // +0x1a4
    uint32_t mMsgId;              // +0x1a8
    unsigned char mField1ac;      // +0x1ac
    char pad1AD[0x1a];
    unsigned char mField1c7;      // +0x1c7
    unsigned char mExpanded;      // +0x1c8
    char pad1C9[0x5f];
    void* mpSomething228;         // +0x228 (= handler's +0x224)
    char pad22C[4];
    int mState230;                // +0x230 (= handler's +0x22c)
    unsigned char mField234;      // +0x234
    char pad235[0x17];
    unsigned char mField24c;      // +0x24c
    char pad24D[1];
    unsigned char mField24e;      // +0x24e

    void* Get_10();                           // 0x00645300
    void Fn_e20(char one);                    // 0x00644e20
    void BanItem();                           // 0x0064b4b0
    void SetVisibility(int a, int b, int c);  // 0x0064a400
    void LaunchEditorEnd();                   // 0x0064acd0
};
typedef unsigned int (__fastcall *VCall_UInt)(void*);
static void** VTableOf(void* p) { return *(void***)p; }
void* __cdecl FUN_0067cab0(void);                                         // 0x0067cab0
void* __cdecl FUN_00401010(void);                                         // 0x00401010
struct SpVector {
    AssetKey* mpBegin;    // +0x00
    AssetKey* mpEnd;      // +0x04
    AssetKey* mpCap;      // +0x08
    void DoInsertKey(AssetKey* pos, const AssetKey* value);  // 0x004e3e10
};
__declspec(noinline) void __fastcall sub_64c280(cSPUIAssetBrowserLayout* self);
struct OutKey {
    uint32_t mInstance;   // +0x00
    uint16_t mType;       // +0x04
    uint16_t mGroup;      // +0x06
};
// ---- items of slice s0064bc50 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __fastcall sub_64c0d0(cSPUIAssetBrowserLayout* self);  // 0x0064c0d0 (stays in the slice: not this object's)

// ---- items of slice s0064dbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0064dbd0 end

// stand-in for the raw object: the real class has no Ctor() entry point (its constructor is "dev only")
struct cSPUIAssetGridRaw {
    void* Ctor();
};

// @ 0x00648730
void* cSPUIAssetGridRaw::Ctor()
{
    extern char g_14426a0[], g_13ec458[], g_13ff844[], g_13ff838[], g_13ff81c[], g_13ff80c[];
    struct B8 {
        void* v0; void* v1; int r;
        __forceinline void Init() { v0 = g_14426a0; v1 = g_13ec458; r = 0; }
    };
    ((B8*)((char*)this + 8))->Init();
    struct B0 {
        void* v0; void* v1; void* v2; void* v3; int skip; void* m14; void* m18;
        __forceinline void Init() { v0 = g_13ff844; v1 = g_13ff838; v2 = g_13ff81c; v3 = g_13ff80c; m14 = 0; m18 = 0; }
    };
    ((B0*)this)->Init();
    AT(uint8_t volatile, 0x1c) = 0;
    AT(uint8_t, 0x1d) = 0;
    AT(uint8_t, 0x1e) = 0;
    AT(uint8_t, 0x1f) = 0;
    AT(uint32_t, 0x20) = 1;
    AT(uint8_t, 0x24) = 0;
    AT(uint8_t, 0x25) = 0;
    AT(uint8_t, 0x26) = 0;
    AT(uint8_t, 0x27) = 0;
    AT(uint8_t, 0x28) = 0;
    AT(uint8_t, 0x29) = 0;
    AT(uint8_t, 0x2a) = 1;
    AT(float, 0x3c) = 0.0f;
    ((EA::Stopwatch*)((char*)this + 0x40))->EA::Stopwatch::Stopwatch(4, 0);
    AT(void*, 0x58) = 0;
    AT(void*, 0x5c) = 0;
    AT(void*, 0x60) = 0;
    AT(void*, 0x64) = 0;
    AT(void*, 0x68) = 0;
    AT(void*, 0x6c) = 0;
    AT(void*, 0x70) = 0;
    AT(void*, 0x74) = 0;
    AT(void*, 0x78) = 0;
    AT(void*, 0x7c) = 0;
    AT(void*, 0x80) = 0;
    AT(void*, 0x84) = 0;
    AT(void*, 0x88) = 0;
    AT(void*, 0x8c) = 0;
    AT(void*, 0x90) = 0;
    AT(void*, 0x94) = 0;
    AT(void*, 0x98) = 0;
    AT(void*, 0x9c) = 0;
    AT(void*, 0xa0) = 0;
    AT(void*, 0xa4) = 0;
    AT(void*, 0xa8) = 0;
    _ReadWriteBarrier();
    float one = 1.0f;
    float two = 2.0f;
    AT(void*, 0xac) = 0;
    AT(void*, 0xb0) = 0;
    AT(void*, 0xb4) = 0;
    AT(void*, 0xb8) = 0;
    AT(void*, 0xbc) = 0;
    AT(void*, 0xc0) = 0;
    AT(void*, 0xc4) = 0;
    AT(void*, 0xc8) = 0;
    AT(void*, 0xcc) = 0;
    AT(void*, 0xd0) = 0;
    AT(void*, 0xd4) = 0;
    AT(void*, 0xe4) = 0;
    AT(void*, 0xe8) = 0;
    AT(void*, 0xec) = 0;
    AT(float, 0x108) = one;
    AT(float, 0x10c) = two;
    AT(uint32_t, 0x100) = 1;
    _ReadWriteBarrier();
    void* empty = &gEmptyBucketArray;
    AT(void*, 0xfc) = empty;
    AT(uint32_t, 0x104) = 0;
    AT(void*, 0x110) = 0;
    AT(float, 0x128) = one;
    AT(float, 0x12c) = two;
    AT(uint32_t, 0x120) = 1;
    AT(void*, 0x11c) = empty;
    AT(uint32_t, 0x124) = 0;
    AT(void*, 0x130) = 0;
    AT(float, 0x148) = one;
    AT(float, 0x14c) = two;
    AT(uint32_t, 0x140) = 1;
    AT(void*, 0x13c) = empty;
    AT(uint32_t, 0x144) = 0;
    AT(void*, 0x150) = 0;
    AT(void*, 0x158) = 0;
    AT(float, 0x16c) = one;
    AT(float, 0x170) = two;
    AT(uint32_t, 0x164) = 1;
    AT(void*, 0x160) = empty;
    AT(uint32_t, 0x168) = 0;
    AT(void*, 0x174) = 0;
    AT(void*, 0x17c) = 0;
    AT(void*, 0x180) = 0;
    AT(void*, 0x184) = 0;
    AT(void*, 0x188) = 0;
    AT(void*, 0x18c) = 0;
    AT(void*, 0x190) = 0;
    AT(void*, 0x194) = 0;
    AT(void*, 0x198) = 0;
    AT(void*, 0x1a0) = 0;
    AT(void*, 0x1a4) = 0;
    AT(void*, 0x1a8) = 0;
    AT(uint8_t, 0x1ac) = 0;
    AT(void*, 0x1b0) = 0;
    AT(void*, 0x1b4) = 0;
    AT(void*, 0x1b8) = 0;
    AT(void*, 0x1bc) = 0;
    AT(void*, 0x1c0) = 0;
    AT(uint8_t, 0x1c4) = 0;
    AT(uint8_t, 0x1c5) = 0;
    AT(uint8_t, 0x1c6) = 0;
    AT(uint8_t, 0x1c7) = 0;
    AT(uint8_t, 0x1c8) = 0;
    AT(void*, 0x1cc) = 0;
    AT(void*, 0x1d0) = 0;
    AT(void*, 0x1d4) = 0;
    AT(void*, 0x1d8) = 0;
    AT(void*, 0x1dc) = 0;
    AT(void*, 0x1e0) = 0;
    AT(void*, 0x1e4) = 0;
    AT(void*, 0x1e8) = 0;
    AT(uint8_t, 0x1ec) = 0;
    AT(uint8_t, 0x1ed) = 0;
    ((FillBuf*)((char*)this + 0x1f0))->Set(1, (int)g_140042c);
    AT(void*, 0x210) = 0;
    AT(float, 0x214) = 24.0f;
    AT(void*, 0x218) = 0;
    AT(void*, 0x21c) = 0;
    AT(void*, 0x220) = 0;
    AT(void*, 0x224) = 0;
    AT(void*, 0x228) = 0;
    AT(uint32_t, 0x22c) = 1;
    AT(void*, 0x230) = 0;
    AT(uint8_t, 0x234) = 0;
    AT(uint8_t, 0x235) = 0;
    AT(uint8_t, 0x236) = 0;
    AT(void*, 0x238) = 0;
    AT(uint8_t, 0x23c) = 0;
    AT(uint8_t, 0x23d) = 0;
    AT(void*, 0x240) = 0;
    AT(void*, 0x244) = 0;
    AT(void*, 0x248) = 0;
    struct Tail4 {
        uint8_t a, b, c, d;
        __forceinline void Init() { a = 0; b = 0; c = 0; d = 0; }
    };
    ((Tail4*)((char*)this + 0x24c))->Init();
    return (void*)this;}

struct cSPUIAssetVerbsSel {   // the real cSPUIAssetVerbs header lacks this member
};

// ---- support for cSPUIAssetBrowser::Update (0x0064c400) --------------------
// thiscall callee signatures (no edx filler argument)
typedef void (__thiscall *TC_Void)(void*);
typedef void (__thiscall *TC_Int)(void*, int);
typedef void (__thiscall *TC_IntInt)(void*, int, int);
typedef void (__thiscall *TC_Ptr)(void*, void*);
typedef void (__thiscall *TC_Ptr2)(void*, void*, void*);
typedef unsigned int (__thiscall *TC_UInt)(void*);
typedef bool (__thiscall *TC_BoolUIntInt)(void*, unsigned int, int);
typedef bool (__thiscall *TC_BoolUInt)(void*, unsigned int);
typedef bool (__thiscall *TC_BoolVoid)(void*);
typedef unsigned long long (__thiscall *TC_Elapsed)(void*);
extern "C" char g_1525840[];   // 0x01525840 (message-box string)
extern float g_13f9428;          // 0.001f (timer scale)

void __fastcall FUN_00663350(void* self, int, int delta);                 // 0x00663350
void __fastcall FUN_00655ed0(void* self, int, int delta);                 // 0x00655ed0
void __fastcall FUN_010829f0(void* self, int, int delta);                 // 0x010829f0
void __fastcall FUN_007f63b0(void* self);                                 // 0x007f63b0
void __fastcall FUN_00801380(void* self);                                 // 0x00801380
int __cdecl FUN_004e1c30(void* tool, int id, int defaultValue);            // 0x004e1c30
unsigned long long __fastcall FUN_0093a5e0(StopwatchData* self);          // 0x0093a5e0
void __fastcall FUN_0050f740(void* self, int, void* begin, void* end);     // 0x0050f740
void __cdecl FUN_00809db0(void* p, void* message);                        // 0x00809db0
bool __fastcall FUN_006428b0(void* self);                                 // 0x006428b0
bool __fastcall FUN_00642910(void* self);                                 // 0x00642910
void __fastcall FUN_00644040(void* self, int, int value);                 // 0x00644040

static __forceinline bool AnyEntryBusy(cSPUIAssetBrowserLayout* self) {
    for (unsigned i = 0; i < (unsigned)(self->mpEntriesEnd - self->mpEntriesBegin); ++i) {
        void* p = self->mpEntriesBegin[i].mpObject;
        if (!p) continue;
        unsigned int value = ((TC_UInt)VTableOf(p)[0x40 / 4])(p);
        void* q = FUN_00401010();
        if (!((TC_BoolUIntInt)VTableOf(q)[0x1c / 4])(q, value, 1)) {
            q = FUN_00401010();
            if (((TC_BoolUInt)VTableOf(q)[0x3c / 4])(q, value))
                return true;
        }
    }
    return false;
}

// @ 0x0064c400 ?sub_64c400@@YIXPAUcSPUIAssetBrowserLayout@@HH@Z
void __fastcall sub_64c400(cSPUIAssetBrowserLayout* self, int, int delta) {
    struct IEnt {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0;
        virtual unsigned int v40() = 0;
    };
    struct IMgr {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual bool v1c(unsigned int, int) = 0;
        virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
        virtual bool v3c(unsigned int) = 0;
    };
    if (self->mActive) {
        if (self->mpSomethingC0)
            ((TC_Int)FUN_00663350)(self->mpSomethingC0, delta);
        if (self->mpSomethingBC)
            ((TC_Int)FUN_00655ed0)(self->mpSomethingBC, delta);
        if (self->mpSomething158)
            ((TC_Int)VTableOf(self->mpSomething158)[0x14 / 4])(self->mpSomething158, delta);
        if (self->mpSomethingC8)
            ((TC_Int)FUN_010829f0)(self->mpSomethingC8, delta);
        if (self->mpAnimator)
            ((TC_Void)FUN_007f63b0)(self->mpAnimator);

        float timer = self->mTimer;
        if (timer > 0.0f) {
            double dt = ((float)(unsigned int)delta) * g_13f9428;
            self->mTimer = (float)(timer - dt);
            if ((timer - dt) <= 0.0 && self->mpSomething84)
                ((TC_IntInt)VTableOf(self->mpSomething84)[0x7c / 4])(self->mpSomething84, 1, 0);
        }

        if (self->mExpanded) {
            bool busy = false;
            unsigned int i = 0;
            if ((unsigned int)(self->mpEntriesEnd - self->mpEntriesBegin) != 0) {
                unsigned int off = 0;
                _ReadWriteBarrier();
                do {
                    IEnt* p = *(IEnt**)((char*)self->mpEntriesBegin + off + 0x10);
                    if (p) {
                        unsigned int value = p->v40();
                        if (!((IMgr*)FUN_00401010())->v1c(value, 1)) {
                            if (((IMgr*)FUN_00401010())->v3c(value)) {
                                busy = true;
                                break;
                            }
                        }
                    }
                    ++i;
                    off += sizeof(AssetEntry);
                } while (i < (unsigned int)(self->mpEntriesEnd - self->mpEntriesBegin));
            }
            if (!busy) {
                ((TC_Void)FUN_00801380)(FUN_0067cab0());
                if (self->mpSomething80 && self->mpSomething5c) {
                    ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 1, self->mActive);
                    ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 0x40, 0);
                    if (self->mpSomething64)
                        ((TC_Ptr)VTableOf(self->mpSomething5c)[0xe8 / 4])(self->mpSomething5c, self->mpSomething64);
                    self->mField1f = 0;
                }
                self->mExpanded = 0;
                AssetKey** vec = &self->mpVec2Begin;
                ((TC_Ptr2)FUN_0050f740)(vec, vec[0], vec[1]);
                sub_64c280(self);
            }
        }

        int timeout = 2000;
        if (self->mpSomething18)
            timeout = FUN_004e1c30(self->mpSomething18, 0x91756c5, 2000);
        StopwatchData* sw = &self->mStopwatch;
        unsigned long long elapsed = ((TC_Elapsed)FUN_0093a5e0)(sw);
        if (elapsed > (unsigned long long)(long long)timeout) {
            ((TC_Void)FUN_00801380)(FUN_0067cab0());
            sw->f00 = 0;
            sw->f04 = 0;
            sw->f08 = 0;
            sw->f0c = 0;
            self->mField24e = 0;
            if (self->mpSomething80 && self->mpSomething5c) {
                ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 1, self->mActive);
                ((TC_IntInt)VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 0x40, 0);
                if (self->mpSomething64)
                    ((TC_Ptr)VTableOf(self->mpSomething5c)[0xe8 / 4])(self->mpSomething5c, self->mpSomething64);
                self->mField1f = 0;
            }
            FUN_00809db0(&self->pad00[4], g_1525840);
        }
    }

    if (self->mpSomethingB8 && ((TC_BoolVoid)FUN_006428b0)(self->mpSomethingB8) && !((TC_BoolVoid)FUN_00642910)(self->mpSomethingB8))
        ((TC_Int)FUN_00644040)(self->mpSomethingB8, 0);
}

// @ 0x0064c6b0
void __fastcall sub_64c6b0(cSPUIAssetBrowserLayout* self)
{
    if (self->mMsgId == 0x54acb9f1) {
        void* app = SP::App();
        if (((VCall_UInt)VTableOf(app)[0x38 / 4])(app) != 0xdbdba1) {
            ((Panel*)self->mpSomethingC8)->Update(0, 0, 0);
            if (self->mpServer || self->mpHandler)
                self->mField24c = 1;
            sub_64c0d0(self);
            return;
        }
    }
    if (self->mField1c7) {
        // A named pointer to the entries' begin: its low symbol key sorts the element address as
        // [offset + begin], retail's SIB base/index order.
        AssetEntry* const* ents = &self->mpEntriesBegin;
        SpVector* vec = (SpVector*)&self->mpVec2Begin;
        ((Vec12*)vec)->erase((T12*)vec->mpBegin, (T12*)vec->mpEnd);
        for (unsigned i = 0; i < (unsigned)(int)(self->mpEntriesEnd - self->mpEntriesBegin); ++i) {
            void* obj = (*ents)[i].mpObject;
            if (!obj)
                continue;
            // Real virtual calls: the arguments are evaluated before the vtable load, as in retail.
            struct IObj {
                virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
                virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
                virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0;
                virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
                virtual AssetKey* GetKey() = 0;
            };
            struct ITracker {
                virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
                virtual void s4() = 0; virtual void s5() = 0; virtual bool Has(AssetKey* k) = 0;
                virtual bool Add(AssetKey* k, int n) = 0; virtual void s8() = 0; virtual void s9() = 0;
                virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
                virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
                virtual void s18() = 0; virtual bool Find(AssetKey* k, OutKey* out) = 0;
            };
            AssetKey* src = ((IObj*)obj)->GetKey();
            if (!SP::cSPEditorPaintTheme::IsSkinPaintType(src->mType) && !SP::cSPEditorPaintTheme::IsRegionPaintType(src->mType))
                continue;
            OutKey out;
            out.mInstance = EA::Hash::FNV1_String8("AssetBrowser", 0x811c9dc5, 1);
            out.mType = 0x101;
            out.mGroup = 0;
            void* tracker = FUN_00401010();
            if (!((ITracker*)tracker)->Has(src)) {
                if (vec->mpEnd < vec->mpCap) {
                    AssetKey* dst = vec->mpEnd;
                    vec->mpEnd = dst + 1;
                    if (dst) {
                        dst->mInstance = src->mInstance;
                        dst->mType = src->mType;
                        dst->mGroup = src->mGroup;
                    }
                } else {
                    vec->DoInsertKey(vec->mpEnd, src);
                }
            }
            void* tracker2 = FUN_00401010();
            if (((ITracker*)tracker2)->Find(src, &out)) {
                void* tracker3 = FUN_00401010();
                if (!((ITracker*)tracker3)->Add(src, 1))
                    self->mExpanded = 1;
            }
        }
        if (self->mExpanded) {
            ((cSPUICursorManager*)FUN_0067cab0())->Show();
            if (self->mpSomething80 && self->mpSomething5c) {
                ((void(__thiscall*)(void*, int, int))VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 1, 1);
                ((void(__thiscall*)(void*, int, int))VTableOf(self->mpSomething80)[0x7c / 4])(self->mpSomething80, 0x40, 1);
                ((void(__thiscall*)(void*, void*))VTableOf(self->mpSomething5c)[0xe8 / 4])(self->mpSomething5c, self->mpSomething80);
                self->mField1f = 1;
            }
            return;
        }
    }
    sub_64c280(self);
}
