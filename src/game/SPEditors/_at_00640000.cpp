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

// ---- support for the cXX job-manager helpers (slice s006404f0) -------------
int FUN_00552300(void* p);   // 0x00552300
struct cIJobManager_s006412a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual uint32_t GetType();               // +0x24 (index 9)
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual bool v36(uint32_t* out);          // +0x90 (index 36)
    virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(uint32_t a, int b);      // +0xA0 (index 40)
    virtual void v41(uint32_t a);             // +0xA4 (index 41)
    virtual void v42();                       // +0xA8 (index 42)
    virtual void v43(uint32_t a);             // +0xAC (index 43)
    uint32_t f4;   // +0x04
    uint32_t f8;   // +0x08
    uint32_t fc;   // +0x0C
    ~cIJobManager_s006412a0() {}
};
struct cEditorResource_s006412a0 {
    virtual void e0();
    ~cEditorResource_s006412a0() {}
};
struct cContentValidationSummarizer_s006412a0 {
    virtual void s0();
    virtual void s1();
    int mRefCount;   // +0x1C
    int mFlags;      // +0x20
    ~cContentValidationSummarizer_s006412a0() {}
};
struct cXX_s006412a0 : cIJobManager_s006412a0, cEditorResource_s006412a0, cContentValidationSummarizer_s006412a0 {
    char pad20[0x26 - 0x20];
    uint8_t f26;   // +0x26
    ~cXX_s006412a0();
    void FUN_006412c0(uint32_t* src);
    void FUN_00641340(uint32_t a);
    void FUN_00641360(uint32_t a);
    void FUN_00641380(uint32_t* src, uint32_t a);
    void FUN_006413d0();
    char FUN_00641410();
    char FUN_00641470();
    char FUN_00641490();
};

// @ 0x006412a0
cXX_s006412a0::~cXX_s006412a0() {}

// @ 0x006412c0
void cXX_s006412a0::FUN_006412c0(uint32_t* src)
{
    if (src[3] != 0) {
        f8 = ((uint32_t*)((uint32_t*)src[3])[3])[1];
        f4 = ((uint32_t*)((uint32_t*)src[3])[3])[2];
        fc = ((uint32_t*)((uint32_t*)src[3])[3])[3];
    } else {
        f4 = src[0];
        f8 = src[1];
        fc = src[2];
    }
}

// @ 0x00641340
void cXX_s006412a0::FUN_00641340(uint32_t a) { v40(a, 0); }

// @ 0x00641360
void cXX_s006412a0::FUN_00641360(uint32_t a) { v40(a, 1); }

// @ 0x00641380
void cXX_s006412a0::FUN_00641380(uint32_t* src, uint32_t a)
{
    f4 = src[0];
    f8 = src[1];
    fc = src[2];
    v41(a);
    v42();
    v43(a);
}

// @ 0x006413d0
void cXX_s006412a0::FUN_006413d0()
{
    v41(0);
    v42();
    v43(0);
}

// @ 0x00641410
char cXX_s006412a0::FUN_00641410()
{
    if (GetType() == 0xbcd73e89 || GetType() == 0xb8669ec9 ||
        GetType() == 0x37148141 || GetType() == 0x04f684a4)
        return 0;
    return f26;
}

// @ 0x00641470
char cXX_s006412a0::FUN_00641470()
{
    return FUN_00552300((char*)this + 4) != 0;
}

// @ 0x00641490
char cXX_s006412a0::FUN_00641490()
{
    if (FUN_00552300((char*)this + 4) == 2) {
        uint32_t local[2];
        if (v36(local) && (local[1] & local[0]) != 0xffffffff)
            return 1;
    }
    return 0;
}

// ---- support for the asset-data / timeline-card helpers (slice s006414e0) ---
typedef unsigned int size_t;
extern "C" void* memcpy(void*, const void*, size_t);
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey() {}
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct IRefCounted { virtual int AddRef(); virtual int Release(); };
struct cAssetMetadata_s006414e0 : IRefCounted {
    uint64_t* FUN_005507a0();     // 0x005507A0
    uint64_t* FUN_00550840();     // 0x00550840
    uint64_t* FUN_00550860();     // 0x00550860
    uint64_t  FUN_005508a0();     // 0x005508A0
    bool      FUN_00550970();     // 0x00550970
};
template <class T>
struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    AutoRef& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct IResource : IRefCounted {
    virtual void s2();
    virtual IRefCounted* Cast(uint32_t id);   // +0xC
};
struct IResourceManager {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual bool GetResource(const ResourceKey* k, AutoRef<IResource>* out, int a, int b, int c, int d);   // +0xC
    virtual bool GetResourceEx(const ResourceKey* k, void* slot, AutoRef<IResource>* out, int a, int b, int c, int d, int e);   // +0x10
};
IResourceManager* GetManager();   // 0x0067DCD0
struct ILoadSlot : IRefCounted {
    virtual void s2(); virtual void s3();
    virtual bool IsReady();                          // +0x10
    virtual bool GetResult(AutoRef<IResource>* out); // +0x14
};
void operator delete(void* p);   // 0x00F47380 (EASTL allocator deallocate)
inline void* operator new(size_t, void* p) { return p; }

struct cSPAssetData_s006414e0 {
    virtual int v00(); virtual int v01(); virtual int v02(); virtual int v03(); virtual int v04();
    virtual int v05(); virtual int v06(); virtual int v07(); virtual int v08();
    virtual uint32_t GetAssetType();   // +0x24
};
struct cSPAssetDataOTDB : cSPAssetData_s006414e0 {
    uint32_t mKeyInstance;       // +4
    uint32_t mTypeID;            // +8
    uint32_t mKeyGroup;          // +0xC
    uint32_t pad10[3];
    cAssetMetadata_s006414e0* mMetadata;   // +0x1C
    ResourceKey* GetKey(ResourceKey* out);
    int FUN_00641780();
    bool GetMetadataKey(uint64_t* out);
    uint64_t FUN_00641830();
    uint64_t FUN_00641870();
    uint64_t FUN_00641890();
    bool FUN_006418b0();
    int FUN_006418e0();
};

// @ 0x006414e0
ResourceKey* cSPAssetDataOTDB::GetKey(ResourceKey* out)
{
    ResourceKey* __restrict result = *(ResourceKey* volatile*)&out;
    result->instanceID = mKeyInstance;
    result->groupID = mKeyGroup;
    result->typeID = 0x2f7d0004;
    return result;
}

// @ 0x00641780
int cSPAssetDataOTDB::FUN_00641780()
{
    if (v04()) {
        if (v03())
            return 1;
    }
    return 0;
}

// @ 0x006417d0
bool cSPAssetDataOTDB::GetMetadataKey(uint64_t* out)
{
    if (mMetadata) {
        uint32_t* p = (uint32_t*)mMetadata->FUN_005507a0();
        if (p[0] != 0xffffffff || p[1] != 0xffffffff) {
            uint32_t* q = (uint32_t*)mMetadata->FUN_005507a0();
            ((uint32_t*)out)[0] = q[0];
            ((uint32_t*)out)[1] = q[1];
            return true;
        }
    }
    return false;
}

// @ 0x00641830
uint64_t cSPAssetDataOTDB::FUN_00641830()
{
    if (mMetadata)
        return mMetadata->FUN_005508a0();
    return 0;
}

// @ 0x00641870
uint64_t cSPAssetDataOTDB::FUN_00641870()
{
    if (mMetadata)
        return *mMetadata->FUN_00550840();
    return 0;
}

// @ 0x00641890
uint64_t cSPAssetDataOTDB::FUN_00641890()
{
    if (mMetadata)
        return *mMetadata->FUN_00550860();
    return 0;
}

// @ 0x006418b0
bool cSPAssetDataOTDB::FUN_006418b0()
{
    if (mMetadata) {
        if (mTypeID == 0x3d97a8e4 || mTypeID == 0x04f684a4)
            return false;
        return mMetadata->FUN_00550970();
    }
    return false;
}

// @ 0x006418e0
int cSPAssetDataOTDB::FUN_006418e0()
{
    if (mMetadata) {
        uint64_t v = mMetadata->FUN_005508a0();
        if (v == (uint64_t)-1)
            return 1;
    }
    return 0;
}

// @ 0x006419f0
bool GetCreatorTypeEx(const ResourceKey* key)
{
    AutoRef<IResource> spRes;
    IResourceManager* mgr = GetManager();
    spRes = 0;
    ResourceKey k(key->instanceID, 0x30bdee3, key->groupID);
    if (mgr->GetResource(&k, &spRes, 0, 0, 0, 0)) {
        AutoRef<cAssetMetadata_s006414e0> md;
        md.mpObject = spRes.mpObject ? (cAssetMetadata_s006414e0*)spRes.mpObject->Cast(0x30bdee3) : 0;
        if (md.mpObject)
            md.mpObject->AddRef();
        md.mpObject->FUN_005507a0();
        uint64_t* p = md.mpObject->FUN_005507a0();
        if (*p == (uint64_t)-1 && md.mpObject->FUN_00550970())
            return true;
    }
    return false;
}

// ---- support for the timeline-sporepedia card data ------------------------
struct cColor4 { uint32_t a, b, c, d; };
struct cRecordList { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap; };
struct cRecordSource : IRefCounted { cRecordList* FUN_005507a0x(); };
struct cBlueprintB : IRefCounted {
    uint32_t pad[5];
    uint32_t mField18;                                  // +0x18
    void FUN_004babe0(cColor4* out, int a);             // 0x004BABE0
};
struct TmpVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    TmpVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~TmpVec() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};
bool FUN_004f5720(cBlueprintB* b, TmpVec* out);
bool FUN_004f3d60(cColor4 a, cColor4 b);
extern cColor4 g_15da8e0, g_15dab18, g_15da80c;
void* FUN_0067dea0();
struct cInfoRec { uint32_t pad; int mValue; };
struct cInfoMgr { cInfoRec* FUN_007db5e0(uint32_t x); };
void* operator new[](size_t);
void operator delete[](void* p);

struct __declspec(novtable) cCardBaseA {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual bool Slot68(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual bool Slot90(uint32_t* out); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40();
    virtual void s41(); virtual void s42(); virtual void s43(); virtual void Slot0xb0(IRefCounted* p);
    virtual void Slot0xb4(uint32_t p);
    uint32_t mKey[3];                // +4: instance, type, group
    cCardBaseA() { mKey[0] = 0; mKey[1] = 0; mKey[2] = 0; }
    ~cCardBaseA();                   // 0x006412A0
};
struct cCardBaseB { virtual void b0(); };
struct cCardBaseC { virtual void c0(); uint32_t mC4; cCardBaseC() : mC4(0) {} };
struct FixedVec5 {
    void** mpBegin;       // +0x00
    void** mpEnd;         // +0x04
    void** mpCapacity;    // +0x08
    uint32_t pad0c;
    void* mpPool;         // +0x10
    uint32_t pad14;
    void* mBuffer[5];     // +0x18
    FixedVec5()
    {
        mpPool = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mpBegin + 5;
    }
    ~FixedVec5()
    {
        if (mpBegin && mpBegin != mpPool)
            operator delete(mpBegin);
    }
    void DoInsertValue(void** pos, void** val);   // 0x0060A600
    void ReserveVec(int n);                       // 0x00642070
    void clear()
    {
        void** first = mpBegin;
        void** last = mpEnd;
        memcpy(first, last, (size_t)((char*)last - (char*)last));
        mpEnd += -(last - first);
    }
};
struct cTimelineSporepediaCardData : cCardBaseA, cCardBaseB, cCardBaseC {
    AutoRef<IRefCounted> mText;       // +0x1C
    AutoRef<IRefCounted> mRes20;      // +0x20
    bool mb24, mb25, mb26;            // +0x24
    int mField28;                     // +0x28
    int mField2c;                     // +0x2C
    uint32_t pad30[3];
    AutoRef<IRefCounted> mRes3c;      // +0x3C
    FixedVec5 mVec;                   // +0x40
    int mField6c;                     // +0x6C
    AutoRef<ILoadSlot> mA;            // +0x70
    AutoRef<ILoadSlot> mB;            // +0x74
    cTimelineSporepediaCardData();
    ~cTimelineSporepediaCardData();
    int FUN_00641af0();
    void FUN_00641bf0();
    void FUN_00641cd0(bool arg);
    void FUN_00641e10();
    void FUN_00641e40(bool arg);
    bool FUN_00641fa0();
    IRefCounted* FUN_00641fd0();
    void FUN_00642230(IResource* res);
};
struct AutoRefExt { void assign(IRefCounted* p); };   // 0x00B5F950
void FUN_006ac0a0(int a, IRefCounted* p);              // 0x006AC0A0
void FUN_005bf0e0(void* key, void* slot);              // 0x005BF0E0

// @ 0x00641af0
int cTimelineSporepediaCardData::FUN_00641af0()
{
    ILoadSlot* a = mA.mpObject;
    if (a && a->IsReady()) {
        AutoRef<IResource> tmp;
        if (mA.mpObject->GetResult(&tmp)) {
            IRefCounted* c = tmp.mpObject ? tmp.mpObject->Cast(0x30bdee3) : 0;
            ((AutoRefExt*)&mText)->assign(c);
        }
        mA = 0;
    }
    ILoadSlot* b = mB.mpObject;
    if (b && b->IsReady()) {
        AutoRef<IResource> tmp;
        if (mB.mpObject->GetResult(&tmp)) {
            FUN_006ac0a0(1, tmp.mpObject);
            Slot0xb0(tmp.mpObject);
        }
        mB = 0;
    }
    if (!mA.mpObject && !mB.mpObject)
        return 1;
    return 0;
}

// @ 0x00641bf0
void cTimelineSporepediaCardData::FUN_00641bf0()
{
    ILoadSlot* a = mA.mpObject;
    if (a) {
        AutoRef<IResource> tmp;
        _ReadWriteBarrier();
        if (a->GetResult(&tmp))
            mText = tmp.mpObject ? tmp.mpObject->Cast(0x30bdee3) : 0;
        mA = 0;
    }
    ILoadSlot* b = mB.mpObject;
    if (b) {
        AutoRef<IResource> tmp;
        _ReadWriteBarrier();
        if (b->GetResult(&tmp))
            Slot0xb0(tmp.mpObject);
        mB = 0;
    }
}

// @ 0x00641cd0
void cTimelineSporepediaCardData::FUN_00641cd0(bool arg)
{
    ResourceKey key;
    key = *(ResourceKey*)&mKey[0];
    key.typeID = 0x30bdee3;
    AutoRef<IResource> tmp;
    IResourceManager* mgr = GetManager();
    if (arg) {
        tmp = 0;
        mA = 0;
        if (mgr->GetResourceEx(&key, &mA, &tmp, 0, 0, 0, 0, 0)) {
            if (tmp.mpObject)
                ((AutoRefExt*)&mText)->assign(tmp.mpObject->Cast(0x30bdee3));
        }
    } else {
        tmp = 0;
        if (mgr->GetResource(&key, &tmp, 0, 0, 0, 0)) {
            mText = tmp.mpObject ? tmp.mpObject->Cast(0x30bdee3) : 0;
        }
    }
}

// @ 0x00641e10
void cTimelineSporepediaCardData::FUN_00641e10()
{
    mRes20 = 0;
    FUN_005bf0e0(&mKey[0], &mRes20);
}

// @ 0x00641e40
void cTimelineSporepediaCardData::FUN_00641e40(bool arg)
{
    ResourceKey* key = (ResourceKey*)&mKey[0];
    if (key->instanceID) {
        ResourceKey k;
        k = *key;
        k.typeID = 0x2d5c9af;
        AutoRef<IResource> tmp;
        IResourceManager* mgr = GetManager();
        if (arg) {
            tmp = 0;
            mB = 0;
            if (!mgr->GetResourceEx(&k, &mB, &tmp, 0, 0, 0, 0, 0)) {
                mgr = GetManager();
                tmp = 0;
                mB = 0;
                mgr->GetResourceEx(key, &mB, &tmp, 0, 0, 0, 0, 0);
            }
        } else {
            tmp = 0;
            if (!mgr->GetResource(&k, &tmp, 0, 0, 0, 0)) {
                mgr = GetManager();
                tmp = 0;
                mgr->GetResource(key, &tmp, 0, 0, 0, 0);
            }
        }
        if (tmp.mpObject)
            Slot0xb0(tmp.mpObject);
    }
}

struct cThumbOwner { char pad[0x5c]; struct cThumbMgr* pMgr; };
struct cThumbMgr {
    bool FUN_00613860(uint32_t type);                                             // 0x00613860
    bool FUN_00612f50(uint32_t a, uint32_t b, AutoRef<IRefCounted>* out, int c);  // 0x00612F50
};
cThumbOwner* FUN_0067cb30();   // 0x0067CB30

// @ 0x00641fd0
IRefCounted* cTimelineSporepediaCardData::FUN_00641fd0()
{
    if (mRes3c.mpObject)
        return mRes3c.mpObject;
    uint32_t id[2] = {0xffffffff, 0xffffffff};
    if (Slot90(id)) {
        cThumbMgr* m = FUN_0067cb30()->pMgr;
        if (m) {
            if (m->FUN_00613860(mKey[1])) {
                AutoRef<IRefCounted> tmp;
                if (m->FUN_00612f50(id[0], id[1], &tmp, 0))
                    return tmp.mpObject;
            }
        }
    }
    return 0;
}

// @ 0x00642100
cTimelineSporepediaCardData::cTimelineSporepediaCardData()
    : mb24(false), mb25(false), mb26(false), mField28(0), mField2c(2), mField6c(0)
{
}

// @ 0x00642190
cTimelineSporepediaCardData::~cTimelineSporepediaCardData() {}

// @ 0x00642230
void cTimelineSporepediaCardData::FUN_00642230(IResource* res)
{
    mField2c = 2;
    mVec.clear();
    AutoRef<cAssetMetadata_s006414e0> aRef;
    AutoRef<cBlueprintB> bRef;
    if (res) {
        aRef.mpObject = (cAssetMetadata_s006414e0*)res->Cast(0x670da17);
        if (aRef.mpObject)
            aRef.mpObject->AddRef();
        bRef.mpObject = (cBlueprintB*)res->Cast(0x3c609f8);
        if (bRef.mpObject)
            bRef.mpObject->AddRef();
        if (!aRef.mpObject) {
            if (bRef.mpObject) {
                mField28 = bRef.mpObject->mField18;
                cColor4 col;
                bRef.mpObject->FUN_004babe0(&col, 1);
                mb25 = FUN_004f3d60(col, g_15da8e0);
                mb24 = FUN_004f3d60(col, g_15dab18);
                mb26 = FUN_004f3d60(col, g_15da80c);
                TmpVec vec;
                if (FUN_004f5720(bRef.mpObject, &vec)) {
                    mVec.ReserveVec((int)(vec.mpEnd - vec.mpBegin));
                    for (uint32_t i = 0; i < (uint32_t)(vec.mpEnd - vec.mpBegin); ++i) {
                        void** pos = mVec.mpEnd;
                        void** pv = (void**)&vec.mpBegin[i];
                        if (pos < mVec.mpCapacity) {
                            mVec.mpEnd = pos + 1;
                            if (pos)
                                *pos = *pv;
                        } else
                            mVec.DoInsertValue(pos, pv);
                    }
                }
            }
        } else {
            uint32_t it = ((uint32_t*)aRef.mpObject->FUN_005507a0())[0];
            uint32_t end = ((uint32_t*)aRef.mpObject->FUN_005507a0())[1];
            for (; it != end; it += 12)
                Slot0xb4(it);
        }
    }
    mField6c = 0;
    if (FUN_0067dea0()) {
        for (uint32_t i = 0; i < (uint32_t)(mVec.mpEnd - mVec.mpBegin); ++i) {
            uint32_t x = (uint32_t)mVec.mpBegin[i];
            cInfoRec* r = ((cInfoMgr*)FUN_0067dea0())->FUN_007db5e0(x);
            if (r) {
                int* q = &r->mValue;
                if (r->mValue < mField6c)
                    q = &mField6c;
                mField6c = *q;
            }
        }
    }
}

// ---- support for the editor resource hub (slice s00642530) -----------------
void* EASTL_allocator_allocate(size_t, const char*, int, int, const char*, int); // 0x00f473a0
void EASTL_allocator_deallocate(void*); // 0x00f47380
inline void operator delete(void*, void*) {}
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
static inline void* NodeAlloc(size_t n) { return EASTL_allocator_allocate(n, "Editor", 0, 0, EASTL_ALLOC_FILE, 0xd1); }
struct IRC { virtual void AddRef(); virtual void Release(); };
struct Key3;
struct RCObj {
    virtual void v0(); virtual void v1(const void*); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual uint32_t v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual Key3* v16(); virtual void v17(const void*); virtual bool v18(); virtual void v19(); virtual void v20();
    uint32_t pad[3];
    void AddRef() { ((IRC*)((char*)this + 0x10))->AddRef(); }
    void Release() { ((IRC*)((char*)this + 0x10))->Release(); }
};
struct RCRef {
    RCObj* mp;
    RCRef& Assign(RCObj* p);
    RCRef& Assign2(const RCRef& o);
};
struct Key3 {
    uint32_t a, b, c;
    bool operator<(const Key3& o) const {
        if (a != o.a) return a < o.a;
        if (c != o.c) return c < o.c;
        return b < o.b;
    }
};
struct Entry { uint32_t a, b, c, d; };
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; uint32_t color; };
namespace eastl {
RBNode* RBTreeIncrement(RBNode*);
void RBTreeErase(RBNode*, RBNode*);
void RBTreeInsert(RBNode*, RBNode*, RBNode*, int);
}
struct Tag {};
struct Iter { RBNode* n; Iter() {} Iter(const Iter& o) : n(o.n) {} };
struct EvNode : RBNode { uint32_t key; RCRef val; };
struct EvTree {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter find(const uint32_t& k);
    void DoNukeSubtree(RBNode* n);
};
struct KNode : RBNode { Key3 key; RCRef val; };
struct KTree {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter find(const Key3& k);
    void erase(Iter* out, KNode* n);
    void DoNuke(KNode* n);
};
struct LNode { LNode* next; LNode* prev; Key3 key; RCRef val; };
struct LIter { LNode* n; LIter() {} LIter(const LIter& o) : n(o.n) {} };
struct fixed_pool_base { void* mpHead; void* init(void*, size_t, size_t, size_t, size_t); };
struct PoolList {
    LNode* next; LNode* prev; fixed_pool_base pool;
    uint32_t buf[0x258];
    PoolList();
    void* operator new(size_t, void* p) { return p; }
    void erase(LNode** out, LIter pos);
};
struct MsgServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Send(uint32_t id, void* data, int); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Register(void* listener, uint32_t id);
};
MsgServer* MessageServer();
uint32_t HashKey(void* h, uint32_t id);
template <class T> struct VecT {
    T* mpBegin; T* mpEnd; T* mpCap;
    void DoInsertValue(T* pos, const T& v);
    void DoInsertValues(T* pos, uint32_t n, const T& v);
    void push_back(const T& v) {
        if (mpEnd < mpCap) ::new((void*)mpEnd++) T(v);
        else DoInsertValue(mpEnd, v);
    }
    void resize(uint32_t n);
    void Reserve(uint32_t n);
    void set_capacity_impl(uint32_t n);
    void Init(uint32_t n, void* alloc);
    void swap(VecT& o);
};
typedef VecT<uint32_t> VecU;
struct Target { void Set(const void* p); };

// @ 0x642530
struct Ctl {
    char pad0[0x24];
    bool f24, f25, f26;
    char pad1;
    uint32_t m28;
    int mode;
    union { float f; uint32_t i; } v0;
    float v1, v2;
    char pad2[4];
    Target tgt;
    void HandleMessage(const uint32_t* m);
};
void Ctl::HandleMessage(const uint32_t* m) {
    switch (m[0]) {
    case 0x2dc9d1e:
        if (m[1] == 0x2e1a75d) m28 = m[2];
        return;
    case 0x2f05c57 + 1:
    case 0x2f05c57 + 2:
    case 0x2f05c5f:
    case 0x3fea1a0:
        if (m[1] == 0x2e1a7ff) {
            if (mode == 2) { mode = 0; v0.i = 0; v1 = -1.0f; v2 = -1.0f; }
            else if (mode != 0) return;
            if (m[0] == 0x2f05c58 && 0.0f < *(const float*)&m[2]) v0.i |= 2;
            if (m[0] == 0x2f05c59 && 0.0f < *(const float*)&m[2]) v0.i |= 1;
            if (m[0] == 0x3fea1a0) v1 = *(const float*)&m[2];
            if (m[0] == 0x2f05c5f) { v2 = *(const float*)&m[2]; return; }
        }
        return;
    case 0x429d47c:
    case 0x429d47d:
    case 0x429d47e:
        if (m[1] == 0x2e1a7ff) {
            if (mode == 2) { mode = 1; v0.f = -1.0f; v1 = -1.0f; v2 = -1.0f; }
            else if (mode != 1) return;
            if (m[0] == 0x429d47c) v0.f = *(const float*)&m[2];
            if (m[0] == 0x429d47d) v1 = *(const float*)&m[2];
            if (m[0] == 0x429d47e) { v2 = *(const float*)&m[2]; return; }
        }
        return;
    case 0x17a1c72d:
        if (m[1] == 0x2e1a75d) tgt.Set(&m[2]);
        return;
    case 0x665f917:
        if (m[1] == 0x2e1a75d) f25 = m[2] == 1;
        return;
    case 0x67b82d8:
        if (m[1] == 0x2e1a75d) f26 = m[2] == 1;
        return;
    case 0x54a32960:
        if (m[1] == 0x2e1a75d) f24 = m[2] == 1;
        return;
    }
}

struct Hub {
    char pad[0x10];
    bool GetEventIDs(VecU* v);
    void Init();
    RCObj* FindA(uint32_t k);
    RCObj* FindB(uint32_t k);
    bool OnMessage(uint32_t id, const uint32_t* m);
    void Remove(const Key3* k);
    void Clear();
    int IsEmpty();
    int PendingCount();
};

// @ 0x642700
bool Hub::GetEventIDs(VecU* v) {
    if (AT(uint32_t, 8) == 0x2b978c46) {
        void* h = &AT(uint32_t, 4);
        v->push_back(HashKey(h, 0xa426730b));
        v->push_back(HashKey(h, 0xad56080c));
        v->push_back(HashKey(h, 0xf71fa311));
        v->push_back(HashKey(h, 0xbeb528cb));
        v->push_back(HashKey(h, 0x2db6dad3));
        return true;
    }
    return false;
}

// @ 0x642860
extern void* g_vtbl_13ff74c[];
struct Reg {
    char pad[0x64];
    MsgServer* server; void* sub; void* kind; uint32_t one; uint32_t zero;
    void Init();
};
void Reg::Init() {
    void* p = this ? (char*)this + 4 : 0;
    MsgServer* s = MessageServer();
    server = s;
    sub = p;
    kind = (void*)&g_vtbl_13ff74c;
    one = 1;
    zero = 0;
    if (s && p) s->Register(p, 0x4249453);
}

// @ 0x6428c0
RCRef& RCRef::Assign(RCObj* p) {
    RCObj* old = mp;
    if (p != old) { if (p) p->AddRef(); mp = p; if (old) old->Release(); }
    return *this;
}

// @ 0x642910
int Hub::IsEmpty() {
    if (AT(uint32_t, 0x78) == AT(uint32_t, 0x7c) && AT(uint32_t, 0x8c) == (uint32_t)&AT(uint32_t, 0x8c))
        return 1;
    return 0;
}

// @ 0x642930
RCRef& RCRef::Assign2(const RCRef& o) {
    RCObj* p = o.mp; RCObj* old = mp;
    if (p != old) { if (p) p->AddRef(); mp = p; if (old) old->Release(); }
    return *this;
}

// @ 0x6429d0
struct KV {
    Key3 key; RCRef val;
    KV(const KV& o) : key(o.key), val(o.val) { if (val.mp) val.mp->AddRef(); }
    KV(const Key3& k) : key(k) { val.mp = 0; }
};
__declspec(noinline) void* __stdcall AllocKVNode(const KV* src) {
    char* node = (char*)NodeAlloc(0x20);
    new((void*)(node + 0x10)) KV(*src);
    return node;
}

// @ 0x642c10
RCObj* Hub::FindA(uint32_t k) {
    RBNode* n = AT(EvTree, 0x10).find(k).n;
    if (n != (RBNode*)&AT(char, 0x14)) return ((EvNode*)n)->val.mp;
    return 0;
}

// @ 0x642c40
RCObj* Hub::FindB(uint32_t k) {
    RBNode* n = AT(EvTree, 0x2c).find(k).n;
    if (n != (RBNode*)&AT(char, 0x30)) return ((EvNode*)n)->val.mp;
    return 0;
}

// ---- helpers called by vector<Entry> / rbtree ----
void MoveUninit(Entry** out, Entry* first, Entry* last, Entry* dest, Entry* extra);
Entry* CopyBackward(Entry* first, Entry* last, Entry* destEnd);
void FillRange(Entry* first, Entry* last, const Entry* v);
void FillN(Entry* dest, uint32_t n, const Entry* v, Entry* extra);
Entry* UCopy(Entry* first, Entry* last, Entry* dest);
Entry* CopyRange(Entry* first, Entry* last, Entry* dest);
struct InsertIter16 { Entry* mpCurrent; InsertIter16() : mpCurrent(0) {} };
struct InsertTag16 {};
InsertIter16 InsertUninitCopy(const Entry* first, const Entry* last, Entry* dest, InsertTag16);
void InsertUninitFillN(Entry* dest, unsigned n, const Entry* value, InsertTag16);
static __forceinline Entry* UninitCopyTail(Entry* first, Entry* last, Entry* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Entry* CopyTail(Entry* first, Entry* last, Entry* dest) { return (Entry*)UCopy(first, last, dest); }
static __forceinline void UninitFillTail(Entry* dest, unsigned n, const Entry* value)
{
    InsertTag16 tag;
    InsertUninitFillN(dest, n, value, tag);
}

// @ 0x642ec0
template <>
void VecT<Entry>::DoInsertValues(Entry* position, uint32_t n, const Entry& value) {
    if (n <= (unsigned)(mpCap - mpEnd)) {
        if (n > 0) {
            const Entry temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            Entry* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                FillRange(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillRange(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Entry* const pNewData = nNewSize ? (Entry*)NodeAlloc(nNewSize * sizeof(Entry)) : 0;
        Entry* pNewEnd = CopyTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = CopyTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            EASTL_allocator_deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// @ 0x643060
int Hub::PendingCount() {
    int n = 0;
    for (uint32_t* p = (uint32_t*)AT(uint32_t, 0x8c); p != &AT(uint32_t, 0x8c); p = (uint32_t*)*p) ++n;
    return n;
}

// @ 0x643080
void KTree::erase(Iter* out, KNode* n) {
    --size;
    RBNode* nx = eastl::RBTreeIncrement(n);
    eastl::RBTreeErase(n, &anchor);
    if (n->val.mp) n->val.mp->Release();
    EASTL_allocator_deallocate(n);
    out->n = nx;
}

// @ 0x6430d0
void PoolList::erase(LNode** out, LIter pos) {
    pos.n = pos.n->next;
    LNode* e = pos.n->prev;
    e->prev->next = e->next;
    e->next->prev = e->prev;
    if (e->val.mp) e->val.mp->Release();
    e->next = (LNode*)pool.mpHead;
    pool.mpHead = e;
    *out = pos.n;
}

// ---- hinted map insert (slice s00642530) -----------------------------------
struct KVHintIter {
    RBNode* mpNode;
    explicit KVHintIter(RBNode* p) : mpNode(p) {}
    KVHintIter(const KVHintIter& x) : mpNode(x.mpNode) {}
    KVHintIter& operator++() { mpNode = eastl::RBTreeIncrement(mpNode); return *this; }
};
struct KVHintResult { KVHintIter first; bool second; };
struct KVHintMap {
    uint32_t mCompare; RBNode mAnchor; uint32_t mnSize; uint32_t mAllocator;
    RBNode* DoCreateNode(const KV& value);                                          // 0x006429d0
    KVHintIter DoInsertNode(RBNode* pParent, const KV& value, bool bForceToLeft);   // 0x00642a30
    KVHintResult DoInsertUnique(const KV& value, Tag);                              // 0x00642b00
    KVHintIter DoInsertValue(KVHintIter position, const KV& value, Tag);            // 0x006433a0
    __forceinline KVHintIter InsertToLeft(RBNode* pParent, const KV& value)
    {
        RBNode* const pNodeNew = DoCreateNode(value);
        eastl::RBTreeInsert(pNodeNew, pParent, &mAnchor, 0);
        ++mnSize;
        return KVHintIter(pNodeNew);
    }
};

// @ 0x006433a0
KVHintIter KVHintMap::DoInsertValue(KVHintIter position, const KV& value, Tag)
{
    if (position.mpNode != mAnchor.right && position.mpNode != &mAnchor) {
        KVHintIter itNext(position);
        ++itNext;
        const bool bPositionLessThanValue = ((KNode*)position.mpNode)->key < value.key;
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext = value.key < ((KNode*)itNext.mpNode)->key;
            if (bValueLessThanNext) {
                if (position.mpNode->right)
                    return InsertToLeft(itNext.mpNode, value);
                return DoInsertNode(position.mpNode, value, false);
            }
        }
        const KVHintResult itResult(DoInsertUnique(value, Tag()));
        return itResult.first;
    } else {
        if (mnSize) {
            const bool bLastLessThanValue = ((KNode*)mAnchor.right)->key < value.key;
            if (bLastLessThanValue)
                return DoInsertNode(mAnchor.right, value, false);
        }
        const KVHintResult itResult(DoInsertUnique(value, Tag()));
        return itResult.first;
    }
}

struct HubB {
    bool OnMessage(uint32_t id, const uint32_t* m);
};

// @ 0x00643500
bool HubB::OnMessage(uint32_t id, const uint32_t* m) {
    if (id != 0x4249453) return false;
    Key3 key;
    key.b = m[2]; key.a = m[6]; key.c = m[4];
    KTree* t = &AT(KTree, 0xa10);
    Iter it = t->find(key);
    if (it.n != &t->anchor) {
        Iter r;
        t->erase(&r, (KNode*)it.n);
        return false;
    }
    PoolList* l = &AT(PoolList, 0x88);
    LNode* sentinel = (LNode*)l;
    for (LNode* p = l->next; p != sentinel; p = p->next) {
        RCObj* o = p->val.mp;
        if (o && p->key.a == m[6] && p->key.b == m[2] && p->key.c == m[4]) {
            o->v19();
            o->v2();
            LNode* r;
            LIter pi; pi.n = p; l->erase(&r, pi);
        }
    }
    return false;
}

// @ 0x006435e0
void Hub::Remove(const Key3* k) {
    KTree& t = AT(KTree, 0x48);
    Iter it = t.find(*k);
    if (it.n != (RBNode*)&AT(char, 0x4c)) {
        KNode* n = (KNode*)it.n;
        n->val.mp->v2();
        Iter r;
        t.erase(&r, n);
        return;
    }
    PoolList& l = AT(PoolList, 0x8c);
    for (LNode* p = l.next; p != (LNode*)&AT(char, 0x8c); p = p->next) {
        RCObj* o = p->val.mp;
        if (o && p->key.a == k->a && p->key.b == k->b && p->key.c == k->c) {
            o->v19();
            o->v2();
            LNode* e = p->next->prev;
            e->prev->next = e->next;
            e->next->prev = e->prev;
            if (e->val.mp) e->val.mp->Release();
            e->next = (LNode*)l.pool.mpHead;
            l.pool.mpHead = e;
            return;
        }
    }
    VecT<Entry>& v = AT(VecT<Entry>, 0x78);
    Entry* e = v.mpBegin;
    Entry* end = v.mpEnd;
    if (e != end) {
        while (e->a != k->a || e->b != k->b || e->c != k->c) {
            e = e + 1;
            if (e == end) return;
        }
        Entry* src = e + 1;
        if (src < end) {
            do { *e = *src; ++src; ++e; } while (src != end);
        }
        v.mpEnd = v.mpEnd - 1;
    }
}

// @ 0x00643740
__declspec(noinline) PoolList::PoolList() {
    fixed_pool_base tmp;
    tmp.mpHead = 0;
    tmp.init(buf, 0x960, 0x18, 4, 0);
    next = 0;
    prev = 0;
    pool.mpHead = 0;
    pool.init(tmp.mpHead, 0x960, 0x18, 4, 0);
    next = (LNode*)this;
    prev = (LNode*)this;
}

// @ 0x00643790 (instantiated via explicit instantiation below)
// @ 0x006437d0
template <> void VecT<Entry>::resize(uint32_t n) {
    uint32_t cur = (uint32_t)(mpEnd - mpBegin);
    if (n > cur) {
        Entry v;
        v.a = 0; v.b = 0; v.c = 0;
        DoInsertValues(mpEnd, n - cur, v);
    } else {
        Entry* first = mpBegin + n;
        Entry* last = mpEnd;
        CopyRange(last, mpEnd, first);
        mpEnd -= (last - first);
    }
}
template struct VecT<Entry>;

struct Hub2 {
    char pad[0xa2c];
    Hub2();
    void Clear();
};

extern char g_13eb394[], g_13ec458[], g_13ff768[], g_13ff760[], g_13ff750[];

// @ 0x00643840
Hub2::Hub2() {
    uint32_t zero = 0;
    uint32_t ebx = 0;
    volatile uint32_t* v = (volatile uint32_t*)this;
    v[1] = (uint32_t)g_13eb394;
    v[2] = (uint32_t)g_13ec458;
    v[3] = ebx;
    v[0] = (uint32_t)g_13ff768;
    v[1] = (uint32_t)g_13ff760;
    v[2] = (uint32_t)g_13ff750;
    // tree at 0x10 (anchor 0x14)
    AT(uint32_t, 0x18) = zero; AT(uint32_t, 0x1c) = zero; AT(uint32_t, 0x20) = zero;
    AT(uint32_t, 0x1c) = ebx; AT(uint8_t, 0x20) = (uint8_t)ebx; AT(uint32_t, 0x24) = ebx;
    { uint32_t* a = &AT(uint32_t, 0x14); *a = (uint32_t)a; AT(uint32_t, 0x18) = (uint32_t)a; }
    // tree at 0x2c (anchor 0x30)
    AT(uint32_t, 0x34) = zero; AT(uint32_t, 0x38) = zero; AT(uint32_t, 0x3c) = zero;
    AT(uint32_t, 0x38) = ebx; AT(uint8_t, 0x3c) = (uint8_t)ebx; AT(uint32_t, 0x40) = ebx;
    { uint32_t* a = &AT(uint32_t, 0x30); *a = (uint32_t)a; AT(uint32_t, 0x34) = (uint32_t)a; }
    // tree at 0x48 (anchor 0x4c)
    AT(uint32_t, 0x50) = zero; AT(uint32_t, 0x54) = zero; AT(uint32_t, 0x58) = zero;
    { uint32_t* a = &AT(uint32_t, 0x4c); *a = (uint32_t)a; AT(uint32_t, 0x50) = (uint32_t)a; }
    AT(uint32_t, 0x54) = ebx; AT(uint8_t, 0x58) = (uint8_t)ebx; AT(uint32_t, 0x5c) = ebx;
    AT(uint32_t, 0x64) = ebx; AT(uint32_t, 0x68) = ebx; AT(uint32_t, 0x6c) = ebx;
    AT(uint32_t, 0x70) = ebx; AT(uint32_t, 0x74) = ebx; AT(uint32_t, 0x78) = ebx;
    AT(uint32_t, 0x7c) = ebx; AT(uint32_t, 0x80) = ebx;
    new((void*)&AT(PoolList, 0x8c)) PoolList();
    AT(uint8_t, 0xa10) = (uint8_t)ebx;
    uint32_t* n = &AT(uint32_t, 0xa18);
    n[1] = zero; n[2] = zero; n[3] = zero;
    AT(uint32_t, 0xa1c) = (uint32_t)n;
    *n = (uint32_t)n;
    AT(uint32_t, 0xa20) = ebx; AT(uint8_t, 0xa24) = (uint8_t)ebx; AT(uint32_t, 0xa28) = ebx;
}

// ---- port_00643940: the same Clear code for the hub's map/list/vector -------
namespace port_00643940 {
struct NodeBase;
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
struct Object {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct Base {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Remove() = 0;                                      // +0x08
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Shutdown() = 0;                                    // +0x4c
    int mnData04[3];
};
struct Channel_s00643940 : Base, Object {};
struct TreeNode {
    TreeNode* mpNodeRight;
    TreeNode* mpNodeLeft;
    TreeNode* mpNodeParent;
    char      mnColor;
    int       mnKey[3];
    Base*     second;               // +0x1c
};
struct Iterator {
    TreeNode* mpNode;
    explicit Iterator(TreeNode* p) : mpNode(p) {}
    TreeNode* operator->() const { return mpNode; }
    Iterator& operator++()
    {
        mpNode = (TreeNode*)RBTreeIncrement((const NodeBase*)mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
// eastl::map
struct ObjectMap {
    int       mnCompare;
    TreeNode* mpRight;              // +0x04
    TreeNode* mpLeft;
    TreeNode* mpParent;
    char      mnColor;
    int       mnSize;               // +0x14
    Iterator begin() { return Iterator(mpLeft); }
    Iterator end() { return Iterator((TreeNode*)&mpRight); }
    void DoNukeSubtree(TreeNode* pNode);                            // 0x00642d00
    void clear()
    {
        DoNukeSubtree(mpParent);
        reset();
    }
    void reset()
    {
        mpRight = (TreeNode*)&mpRight;
        mpLeft = (TreeNode*)&mpRight;
        mpParent = 0;
        mnColor = 0;
        mnSize = 0;
    }
};
struct ChannelRef {
    Channel_s00643940* mpObject;
    static __forceinline void Free(Channel_s00643940* p)
    {
        if (p) {
            Object* pObject = p;
            pObject->Release();
        }
    }
    ~ChannelRef() { Free(mpObject); }
};
struct ListNode {
    ListNode*  mpNext;
    ListNode*  mpPrev;
    int        mnData08[3];
    ChannelRef mValue;              // +0x14
};
// eastl::fixed_list
struct ChannelList {
    ListNode* mpNext;
    ListNode* mpPrev;
    ListNode* mpFree;               // +0x08
    void FreeNode(ListNode* pNode)
    {
        pNode->mpNext = mpFree;
        mpFree = pNode;
    }
    void clear()
    {
        ListNode* p = mpNext;
        while (p != (ListNode*)this) {
            ListNode* const pTemp = p;
            p = p->mpNext;
            pTemp->mValue.~ChannelRef();
            FreeNode(pTemp);
        }
        mpNext = (ListNode*)this;
        mpPrev = (ListNode*)this;
    }
};
struct Item {
    int a;
    int b;
    int c;
    int d;
    ~Item() {}
};
template <typename T>
struct GenericIterator {
    T mpValue;
    explicit GenericIterator(const T& p) : mpValue(p) {}
    const T& base() const { return mpValue; }
};
static inline Item* CopyItems(Item* pFirst, Item* pLast, Item* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}
static inline Item* Copy(Item* pFirst, Item* pLast, Item* pDest)
{
    return CopyItems(pFirst, pLast, pDest);
}
// eastl::vector
struct ItemList {
    Item* mpBegin;
    Item* mpEnd;
    static void Destroy(Item* p, Item* pLast)
    {
        for (; p < pLast; ++p)
            p->~Item();
    }
    void erase(Item* first, Item* last)
    {
        Item* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Hub {
    int         mnData00[18];
    ObjectMap   mObjects;           // +0x48
    int         mnData60[6];
    ItemList    mItems;             // +0x78
    int         mnData80[3];
    ChannelList mChannels;          // +0x8c
    void Clear();
};

// @ 0x00643940
void Hub::Clear()
{
    for (Iterator it = mObjects.begin(); it != mObjects.end(); ++it)
        it->second->Remove();
    mObjects.clear();
    for (ListNode* p = mChannels.mpNext; p != (ListNode*)&mChannels; p = p->mpNext) {
        Channel_s00643940* const pChannel = p->mValue.mpObject;
        if (pChannel) {
            pChannel->Shutdown();
            pChannel->Remove();
        }
    }
    mChannels.clear();
    mItems.clear();
}
}  // namespace port_00643940

struct KV_00643ac0 {
    Key3 key; RCRef val;
};
static inline Iter* ZeroVal_00643ac0(RCRef* r, Iter* out) {
    r->mp = 0;
    return out;
}
static inline RBNode* EndNode_00643ac0(RBNode* a) {
    Iter e; e.n = a;
    return e.n;
}
struct KVMap {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter lower_bound(const Key3* k);
    RCRef* operator_idx(const Key3* k);
    void DoInsertValueHint(Iter* out, Iter hint, const KV* kv, Tag);
    void DoInsertValueHint_00643ac0(Iter* out, Iter hint, const KV* kv, Tag);
    Iter DoInsertValueHintK(Iter hint, const KV* kv, Tag);
    void DoInsertValueImpl(Iter* out, RBNode* parent, const KV* kv, Tag);   // 0x00642a30
    void DoInsertValue(Iter* out, const KV* kv, Tag);   // 0x00642b00
};

// @ 0x00643ac0
RCRef* KVMap::operator_idx(const Key3* k) {
    RBNode* n;
    {
        Iter it = lower_bound(k);
        n = it.n;
    }
    if (n == EndNode_00643ac0(&anchor) || *k < ((KNode*)n)->key) {
        KV_00643ac0 v;
        v.key = *k;
        Iter hi; hi.n = n;
        Iter it;
        DoInsertValueHint_00643ac0(ZeroVal_00643ac0(&v.val, &it), hi, (const KV*)&v, Tag());
        n = it.n;
    }
    return &((KNode*)n)->val;
}

// ---- editor resource hub, part 2 (slice s00643b50) --------------------------
extern "C" char g_13eb918[];
extern "C" char g_13ef094[];
extern "C" char g_13ff7fc[];
extern "C" char g_13ff800[];

void RemoveHandler(void* obj, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00571db0
Entry* UMoveEntries(Entry* first, Entry* last, Entry* dest);                      // FUN_00c7ea30
void UMoveExtra(Entry** out, Entry* first, Entry* last, Entry* dest, uint32_t extra);// FUN_007f1890
Entry* CopyEntries(Entry* first, Entry* last, Entry* dest);                       // FUN_00705250
void* Alloc6(size_t, const char*, int, int, int, int);                            // EASTL_allocator_allocate

struct Profiler_s00644040 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void Begin(); virtual void End(); };
Profiler_s00644040* GetProfiler();                                                 // FUN_0068f4d0

typedef VecT<Entry> VecE;
template <> void VecT<Entry>::Reserve(uint32_t n);                       // 0x00642c70
template <> void VecT<Entry>::DoInsertValue(Entry* pos, const Entry& v); // 0x006431b0
struct UUNode : RBNode { uint32_t key; uint32_t val; };
struct MapUU {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter DoInsertValueHint(Iter hint, const uint32_t* kv, Tag);
    uint32_t* operator_idx(const uint32_t* k);
};
struct HubC { void Clear(); };   // 0x00643940

struct Tag_00643b50 { uint32_t v; Tag_00643b50() {} };
struct Iter_00643b50 { Entry* p; Iter_00643b50(Entry* x) : p(x) {} };
Iter_00643b50 UMoveExtra_00643b50(Entry* first, Entry* last, Entry* dest, uint32_t tag); // FUN_007f1890
static inline Entry* DoUninitCopy_00643b50(Entry* first, Entry* last, Entry* dest, uint32_t tag) {
    Iter_00643b50 r = UMoveExtra_00643b50(first, last, dest, tag);
    return r.p;
}
struct VecBase_00643b50 {
    Entry* mpBegin; Entry* mpEnd; Entry* mpCap; uint32_t mAlloc[2];
    VecBase_00643b50(uint32_t n, void* alloc);
    ~VecBase_00643b50() { if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin); }
};
struct VecE_00643b50 : VecBase_00643b50 {
    VecE_00643b50(const VecT<Entry>& x)
        : VecBase_00643b50((uint32_t)(x.mpEnd - x.mpBegin), (char*)&x + 0xc)
    {
        Entry* last = x.mpEnd;
        Entry* first = x.mpBegin;
        Tag_00643b50 tag;
        uint32_t tv = *(volatile uint32_t*)&tag;
        _ReadWriteBarrier();
        mpEnd = DoUninitCopy_00643b50(first, last, mpBegin, tv);
    }
};

// @ 0x00643b50
template <>
void VecT<Entry>::set_capacity_impl(uint32_t n) {
    if ((n == 0xffffffff) || (n <= (uint32_t)(mpEnd - mpBegin))) {
        if (n < (uint32_t)(mpEnd - mpBegin)) resize(n);
        VecE_00643b50 temp(*this);
        swap(*(VecE*)&temp);
    } else {
        Entry* pNew = n ? (Entry*)NodeAlloc(n * 16) : 0;
        UMoveEntries(mpBegin, mpEnd, pNew);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin);
        Entry* newEnd = pNew + (mpEnd - mpBegin);
        Entry* newCap = pNew + n;
        mpBegin = pNew;
        mpCap = newCap;
        mpEnd = newEnd;
    }
}

struct Hub3 {
    char pad[0x10];
    ~Hub3();
    void ClearAll();
    bool Create(uint32_t type, RCObj** out);
    void AddResource(const Key3* key, RCObj* obj);
    void Request(const Entry* e, char flag);
    void Update(VecT<Key3>* out);
    bool Want(const Key3* k);
    void Load(VecT<Key3>* v, char b);
    void Load2(VecT<Key3>* src);
};
extern void* const g_vtbl_13ff768; extern void* const g_vtbl_13ff760; extern void* const g_vtbl_13ff750;

// @ 0x00643d30
void Hub3::ClearAll() {
    void* h = (void*)AT(uint32_t, 0x64);
    if (h) {
        AT(uint32_t, 0x64) = 0;
        RemoveHandler(h, AT(uint32_t, 0x68), AT(uint32_t, 0x6c), AT(uint32_t, 0x70), AT(uint32_t, 0x74));
    }
    EvTree* t0 = &AT(EvTree, 0x10);
    t0->DoNukeSubtree(t0->anchor.parent);
    t0->anchor.left = &t0->anchor;
    t0->anchor.parent = 0;
    *(uint8_t*)&t0->anchor.color = 0;
    t0->size = 0;
    t0->anchor.right = &t0->anchor;
    EvTree* t1 = &AT(EvTree, 0x2c);
    t1->DoNukeSubtree(t1->anchor.parent);
    t1->anchor.parent = 0;
    *(uint8_t*)&t1->anchor.color = 0;
    t1->size = 0;
    t1->anchor.left = &t1->anchor;
    t1->anchor.right = &t1->anchor;
    ((HubC*)this)->Clear();
}

struct CardData { CardData* ctor(); };
struct CardDataObj { CardDataObj* Construct(); };
typedef RCObj* (*FactoryFn)();

// @ 0x00643db0
bool Hub3::Create(uint32_t type, RCObj** out) {
    RCRef ref;
    ref.mp = 0;
    RCObj* p = 0;
    switch (type) {
    case 0x2399be55: case 0x24682294: case 0x2b978c46: case 0x3d97a8e4: case 0x438f6347: case 0x476a98c7: {
        void* mem = EASTL_allocator_allocate(0x78, "Sporepedia/AssetData/cSPAssetDataOTDB", 0, 0, 0, 0);
        if (mem) {
            p = (RCObj*)((CardDataObj*)mem)->Construct();
            if (p) p->AddRef();
        }
        break;
    }
    default: {
        FactoryFn fn = (FactoryFn)*((MapUU*)&AT(char, 0x10))->operator_idx(&type);
        if (fn) {
            ref.Assign(fn());
            p = ref.mp;
        }
        break;
    }
    }
    if (p) {
        if (out) { *out = p; return true; }
        p->Release();
        return true;
    }
    return false;
}

// @ 0x00643e70
void Hub3::AddResource(const Key3* key, RCObj* obj) {
    if (!obj) return;
    RCObj* o = obj;
    o->AddRef();
    uint32_t type = o->v9();
    Iter it = AT(EvTree, 0x2c).find(type);
    if (it.n != (RBNode*)&AT(char, 0x30)) {
        RCObj* conv = ((RCObj* (*)(RCObj*))((EvNode*)it.n)->val.mp)(o);
        if (conv != o) {
            if (conv) conv->AddRef();
            o->Release();
            o = conv;
        }
    }
    RCRef* slot = ((KVMap*)&AT(char, 0x48))->operator_idx(key);
    RCObj* old = slot->mp;
    if (o != old) {
        if (o) o->AddRef();
        slot->mp = o;
        if (old) old->Release();
    }
    if (o->v16()->a != 0)
        ((KVMap*)&AT(char, 0xa14))->operator_idx(o->v16())->Assign2(*(RCRef*)&o);
    o->Release();
}

// @ 0x00643f70
void Hub3::Request(const Entry* e, char flag) {
    RCObj* obj = 0;
    if (AT(KTree, 0x48).find(*(const Key3*)e).n == (RBNode*)&AT(char, 0x4c)) {
        Iter it2 = AT(KTree, 0xa14).find(*(const Key3*)e);
        if (it2.n != (RBNode*)&AT(char, 0xa18)) {
            RCObj* o = ((KNode*)it2.n)->val.mp;
            if (o) {
                o->v20();
                AddResource((const Key3*)e, o);
                return;
            }
        }
        if (flag) {
            if (Create(e->b, &obj)) {
                obj->v1(e);
                AddResource((const Key3*)e, obj);
            }
        } else {
            AT(VecE, 0x78).push_back(*e);
            return;
        }
    }
    // the already-loaded exit shares the release tail (obj is still null there)
    if (obj) obj->Release();
}

// ---- list-node helpers (pool-backed list at +0x8c) ----
static inline void ListPush(PoolList& l, const Key3& k, RCObj* o) {
    LNode* n = (LNode*)l.pool.mpHead;
    if (n) l.pool.mpHead = n->next; else n = 0;
    Key3* kp = n ? &n->key : 0;
    if (kp) {
        *kp = k;
        n->val.mp = o;
        o->AddRef();
    }
    n->next = (LNode*)&l;
    n->prev = l.prev;
    l.prev->next = n;
    l.prev = n;
}

// @ 0x00644040
void Hub3::Update(VecT<Key3>* out) {
    int skipped = 0;
    PoolList& l = AT(PoolList, 0x8c);
    LNode* p = l.next;
    if (p != (LNode*)&l) {
        do {
            RCObj* o = p->val.mp;
            Key3* k = &p->key;
            if (!o) {
                p = p->next;
                ++skipped;
            } else {
                o->AddRef();
                if (!o->v18()) {
                    p = p->next;
                    ++skipped;
                } else {
                    Iter it = AT(KTree, 0x48).find(*k);
                    if (it.n == (RBNode*)&AT(char, 0x4c)) {
                        AddResource(k, o);
                        if (out) out->push_back(*k);
                    }
                    LNode* next = p->next;
                    LNode* e = next->prev;
                    e->prev->next = e->next;
                    e->next->prev = e->prev;
                    if (e->val.mp) e->val.mp->Release();
                    e->next = (LNode*)l.pool.mpHead;
                    l.pool.mpHead = e;
                    p = next;
                }
            }
            if (o) o->Release();
        } while (p != (LNode*)&l);
    }
    int budget = ((-(int)(AT(uint8_t, 0xa10) != 0) & 0xffffffab) + 100) - skipped;
    GetProfiler()->Begin();
    VecE& v = AT(VecE, 0x78);
    while (v.mpBegin != v.mpEnd && budget > 0) {
        Entry* e = v.mpEnd - 1;
        RCObj* o = 0;
        Create(e->b, &o);
        if (o) {
            o->v17(e);
            if (o->v18()) {
                Iter it = AT(KTree, 0x48).find(*(Key3*)e);
                if (it.n == (RBNode*)&AT(char, 0x4c)) {
                    AddResource((Key3*)e, o);
                    if (out) out->push_back(*(Key3*)e);
                }
            } else {
                Key3 kk;
                kk.a = e->a; kk.b = e->b; kk.c = e->c;
                ListPush(l, kk, o);
                --budget;
            }
            v.mpEnd -= 1;
            o->Release();
        }
    }
    GetProfiler()->End();
}

// @ 0x006442e0
bool Hub3::Want(const Key3* k) {
    Iter it = AT(KTree, 0x48).find(*k);
    if (it.n != (RBNode*)&AT(char, 0x4c)) return true;
    PoolList& l = AT(PoolList, 0x8c);
    for (LNode* p = l.next; p != (LNode*)&l; p = p->next) {
        if (p->val.mp && p->key.a == k->a && p->key.b == k->b && p->key.c == k->c) return true;
    }
    VecE& v = AT(VecE, 0x78);
    Entry* e = v.mpBegin;
    if (e != v.mpEnd) {
        do {
            if (e->a == k->a && e->b == k->b && e->c == k->c) {
                int n = 0;
                for (LNode* q = l.next; q != (LNode*)&l; q = q->next) ++n;
                if (n >= 100) {
                    Entry* d = e;
                    Entry* s = e + 1;
                    if (s < v.mpEnd) { do { *d = *s; ++s; ++d; } while (s != v.mpEnd); }
                    v.mpEnd -= 1;
                    v.push_back(*e);
                    return true;
                }
                RCObj* o = 0;
                Create(e->b, &o);
                if (o) {
                    o->v17(e);
                    Key3 kk; kk.a = e->a; kk.b = e->b; kk.c = e->c;
                    ListPush(l, kk, o);
                    if (e + 1 < v.mpEnd) CopyEntries(e + 1, v.mpEnd, e);
                    v.mpEnd -= 1;
                    o->Release();
                }
                return true;
            }
            e = e + 1;
        } while (e != v.mpEnd);
    }
    return false;
}

// @ 0x00644550
void Hub3::Load(VecT<Key3>* v, char b) {    AT(uint8_t, 0xa10) = 0;
    ((HubC*)this)->Clear();
    if (v) {
        if (!b) AT(VecE, 0x78).Reserve((uint32_t)(((char*)v->mpEnd - (char*)v->mpBegin) >> 4));
        else AT(VecE, 0x78).set_capacity_impl(0xffffffff);
        int n = (int)(((char*)v->mpEnd - (char*)v->mpBegin) >> 4);
        for (int i = 0; i < n; ++i) {
            Request((Entry*)v->mpBegin + i, b);
        }
    }}

// @ 0x006445c0
void Hub3::Load2(VecT<Key3>* src) {
    VecE tmp;
    tmp.mpBegin = 0; tmp.mpEnd = 0; tmp.mpCap = 0;
    tmp.Reserve((uint32_t)(src->mpEnd - src->mpBegin));
    for (uint32_t i = 0; i < (uint32_t)(src->mpEnd - src->mpBegin); ++i) {
        Entry e;
        e.a = src->mpBegin[i].a; e.b = src->mpBegin[i].b; e.c = src->mpBegin[i].c; e.d = 0;
        tmp.push_back(e);
    }
    AT(uint8_t, 0xa10) = 0;
    ((HubC*)this)->Clear();
    int n = (int)(tmp.mpEnd - tmp.mpBegin);
    VecE& v = AT(VecE, 0x78);
    v.Reserve(n);
    Entry* e = tmp.mpBegin;
    while (n > 0) {
        Iter it = AT(KTree, 0x48).find(*(Key3*)e);
        if (it.n == (RBNode*)&AT(char, 0x4c)) {
            Iter it2 = AT(KTree, 0xa14).find(*(Key3*)e);
            RCObj* o;
            if (it2.n == (RBNode*)&AT(char, 0xa18) || (o = ((KNode*)it2.n)->val.mp) == 0) {
                v.push_back(*e);
            } else {
                o->v20();
                AddResource((Key3*)e, o);
            }
        }
        ++e;
        --n;
        (void)0;
    }
    AT(uint8_t, 0xa10) = 1;
    if (tmp.mpBegin && ((int*)tmp.mpBegin)[-1]) EASTL_allocator_deallocate(tmp.mpBegin);
}

// @ 0x006448e0
uint8_t GetFlag() {
    uint8_t b = 0;
    MessageServer()->Send(0x12a93f05, &b, 0);
    return b;
}

extern Key3 g15258ac;
void Dlg809db0(void* a, const Key3* k);
struct HubD {
    void Fn_a40();
};

// @ 0x00644a40
void HubD::Fn_a40() {
    void* p = this ? &AT(char, 4) : 0;
    Dlg809db0(p, &g15258ac);
    AT(uint32_t, 0x230) = 6;
}

struct RCBase { virtual void v0(); virtual void v1(); virtual void v2(); };
struct LocaleMsg {
    uint32_t vt0, vt1, f8; RCBase* owner; Key3 key; uint8_t b;
    LocaleMsg(RCBase* o, const Key3* k, uint8_t bb);
    void Dtor();
};

// @ 0x00644af0
void LocaleMsg::Dtor() {
    if (owner) owner->v1();
    vt1 = (int)g_13ef094;
    vt0 = (int)g_13eb918;
}

struct InitBlock {
    uint32_t id; uint32_t m4, m8, mc; bool b10, b11, b12, b13, b14; char p15[3];
    uint32_t m18, m1c, m20; bool b24; char p25[3]; uint32_t m28; bool b2c; char p2d[3];
    uint32_t m30, m34, m38, m3c, m40, m44;
    InitBlock* Init();
};

// @ 0x00644b10
InitBlock* InitBlock::Init() {
    id = 0x578c04fa;
    m4 = 0; m8 = 0; mc = 0;
    b10 = false; b11 = false; b12 = false; b13 = true; b14 = false;
    m18 = 0; m1c = 0; m20 = 0;
    b24 = true;
    m28 = 0;
    b2c = false;
    m30 = 0xad0e52;
    m34 = 1;
    m38 = 0; m3c = 0; m40 = 0; m44 = 0;
    return this;
}

struct TwoRef { char pad[0x40]; RCBase* a; RCBase* b; void Release2(); };

// @ 0x00644b60
void TwoRef::Release2() {
    RCBase* x = b;
    if (x) x->v2();
    RCBase* y = a;
    if (y) y->v2();
}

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
