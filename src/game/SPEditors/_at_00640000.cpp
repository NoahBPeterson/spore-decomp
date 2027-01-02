// src/game/SPEditors/_at_00640000.cpp -- migrated from slice(s) s0064dbd0, s0064bc50, s00647f40 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00640000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "assign_vector_range.h"
#include "SP/cSPUIAssetGrid.h"
#include "SP/cPollinator.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cSPUIAssetVerbs.h"
#include <intrin.h>
#include "SP/Accessor.h"
#include "SP/cSPEditorPaintTheme.h"
#include "EA/Stopwatch.h"
#include "Spui/cSPUICursorManager.h"
#include "eastl/map.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/HandlerHelpers.h"
namespace SP { namespace W1G2_55 { struct ResKey3; }}
namespace SP { namespace W1G2_55 { struct Key; unsigned int FindModelPart(Key *, unsigned int); }}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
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
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0; virtual void v04() = 0;
    virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0; virtual void v08() = 0;
    virtual uint32_t GetType() = 0;               // +0x24 (index 9)
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0;
    virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0; virtual void v24() = 0;
    virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0;
    virtual void v30() = 0; virtual void v31() = 0; virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0;
    virtual void v35() = 0;
    virtual bool v36(uint32_t* out) = 0;          // +0x90 (index 36)
    virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0;
    virtual void v40(uint32_t a, int b) = 0;      // +0xA0 (index 40)
    virtual void v41(uint32_t a) = 0;             // +0xA4 (index 41)
    virtual void v42() = 0;                       // +0xA8 (index 42)
    virtual void v43(uint32_t a) = 0;             // +0xAC (index 43)
    uint32_t f4;   // +0x04
    uint32_t f8;   // +0x08
    uint32_t fc;   // +0x0C
    ~cIJobManager_s006412a0() {}
};
struct cEditorResource_s006412a0 {
    virtual void e0() = 0;
    ~cEditorResource_s006412a0() {}
};
struct cContentValidationSummarizer_s006412a0 {
    virtual void s0() = 0;
    virtual void s1() = 0;
    int mRefCount;   // +0x1C
    int mFlags;      // +0x20
    ~cContentValidationSummarizer_s006412a0() {}
};
struct cLayerKeyProvider : cIJobManager_s006412a0, cEditorResource_s006412a0, cContentValidationSummarizer_s006412a0 {
    char pad20[0x26 - 0x20];
    uint8_t f26;   // +0x26
    ~cLayerKeyProvider();
    void LayerInit(uint32_t* src);
    void FUN_00641340(uint32_t a);
    void FUN_00641360(uint32_t a);
    void FUN_00641380(uint32_t* src, uint32_t a);
    void FUN_006413d0();
    char FUN_00641410();
    char FUN_00641470();
    char FUN_00641490();
};

// @ 0x006412a0
cLayerKeyProvider::~cLayerKeyProvider() {}

// @ 0x006412c0
void cLayerKeyProvider::LayerInit(uint32_t* src)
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
void cLayerKeyProvider::FUN_00641340(uint32_t a) { v40(a, 0); }

// @ 0x00641360
void cLayerKeyProvider::FUN_00641360(uint32_t a) { v40(a, 1); }

// @ 0x00641380
void cLayerKeyProvider::FUN_00641380(uint32_t* src, uint32_t a)
{
    f4 = src[0];
    f8 = src[1];
    fc = src[2];
    v41(a);
    v42();
    v43(a);
}

// @ 0x006413d0
void cLayerKeyProvider::FUN_006413d0()
{
    v41(0);
    v42();
    v43(0);
}

// @ 0x00641410
char cLayerKeyProvider::FUN_00641410()
{
    if (GetType() == 0xbcd73e89 || GetType() == 0xb8669ec9 ||
        GetType() == 0x37148141 || GetType() == 0x04f684a4)
        return 0;
    return f26;
}

// @ 0x00641470
char cLayerKeyProvider::FUN_00641470()
{
    return FUN_00552300((char*)this + 4) != 0;
}

// @ 0x00641490
char cLayerKeyProvider::FUN_00641490()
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
namespace s0100_b890 { struct cThumbnail : IRefCounted {
    uint64_t* FUN_005507a0();     // 0x005507A0
    uint64_t* FUN_00550840();     // 0x00550840
    uint64_t* FUN_00550860();     // 0x00550860
    uint64_t  FUN_005508a0();     // 0x005508A0
    bool      FUN_004c4630();     // 0x00550970
}; } using ::s0100_b890::cThumbnail;
template <class T>
struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    AutoRef* AsParam()                       // released first, then filled in by the callee
    {
        *this = 0;
        return this;
    }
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
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067DCD0
static __forceinline IResourceManager* GetManager() { return (IResourceManager*)SP::ResourceManager(); }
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
    cThumbnail* mMetadata;   // +0x1C
    ResourceKey* GetKey(ResourceKey* out);
    int FUN_00641780();
    bool GetMetadataKey(uint64_t* out);
    uint64_t FUN_00641830();
    uint64_t FUN_00641870();
    uint64_t FUN_00641890();
    bool FUN_006418b0();
    int IsLocalAsset();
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
        return mMetadata->FUN_004c4630();
    }
    return false;
}

// @ 0x006418e0
int cSPAssetDataOTDB::IsLocalAsset()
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
        AutoRef<cThumbnail> md;
        md.mpObject = spRes.mpObject ? (cThumbnail*)spRes.mpObject->Cast(0x30bdee3) : 0;
        if (md.mpObject)
            md.mpObject->AddRef();
        md.mpObject->FUN_005507a0();
        uint64_t* p = md.mpObject->FUN_005507a0();
        if (*p == (uint64_t)-1 && md.mpObject->FUN_004c4630())
            return true;
    }
    return false;
}

// ---- support for the timeline-sporepedia card data ------------------------
struct EditorValidityBits { uint32_t a, b, c, d; };
struct ValidityBits { uint32_t a, b, c, d; };         // eastl::bitset<128>
namespace SP { namespace EditorValidity { extern ValidityBits sBits80c, sBits8e0, sBitsb18; } }  // 0x015da80c 0x015da8e0 0x015dab18
struct cRecordList { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap; };
struct cRecordSource : IRefCounted { cRecordList* FUN_005507a0x(); };
struct EditorResourceValidity : IRefCounted {
    uint32_t pad[5];
    uint32_t mField18;                                  // +0x18
    EditorValidityBits *GetValidity(EditorValidityBits *out, bool a);             // 0x004BABE0
};
struct TmpVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    uint32_t mAlloc[2];
    TmpVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~TmpVec() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    size_t size() const { return mpEnd - mpBegin; }
    uint32_t& operator[](size_t i) { return mpBegin[i]; }
};
extern "C" bool FUN_004f5720(EditorResourceValidity* b, TmpVec* out) throw(...);
extern "C" bool FUN_004f3d60(EditorValidityBits a, const ValidityBits b) throw(...);
extern "C" void* PackageManager();   // 0x0067dea0
struct cInfoRec { uint32_t pad; int mValue; };
struct cInfoMgr { cInfoRec* FUN_007db5e0(uint32_t x); };
void* operator new[](size_t);
void operator delete[](void* p);

struct __declspec(novtable) cCardBaseA {
    virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0;
    virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0;
    virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
    virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0;
    virtual void s24() = 0; virtual void s25() = 0; virtual bool Slot68() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0;
    virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0;
    virtual bool Slot90(uint32_t* out) = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0;
    virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void Slot0xb0(IRefCounted* p) = 0;
    virtual void Slot0xb4(uint32_t p) = 0;
    uint32_t mKey[3];                // +4: instance, type, group
    cCardBaseA() { mKey[0] = 0; mKey[1] = 0; mKey[2] = 0; }
    ~cCardBaseA();                   // 0x006412A0
};
struct cCardBaseB { virtual void b0() = 0; };
struct cCardBaseC { virtual void c0() = 0; uint32_t mC4; cCardBaseC() : mC4(0) {} };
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
    size_t size() const { return mpEnd - mpBegin; }
    void*& operator[](size_t i) { return mpBegin[i]; }
    void** erase(void** first, void** last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear()
    {
        erase(mpBegin, mpEnd);
    }
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) void*((void*)value);
        else
            DoInsertValue(mpEnd, (void**)&value);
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
extern "C" bool FUN_006ac0a0(uint32_t a, IRefCounted* p) throw(...);   // 0x006AC0A0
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
    if (arg) {
        if (GetManager()->GetResourceEx(&key, mA.AsParam(), tmp.AsParam(), 0, 0, 0, 0, 0)) {
            if (tmp.mpObject)
                ((AutoRefExt*)&mText)->assign(tmp.mpObject->Cast(0x30bdee3));
        }
    } else {
        if (GetManager()->GetResource(&key, tmp.AsParam(), 0, 0, 0, 0))
            mText = tmp.mpObject ? tmp.mpObject->Cast(0x30bdee3) : 0;
    }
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
        enum { kFound, kRetryAsync, kRetrySync } retry = kFound;
        if (arg) {
            if (!GetManager()->GetResourceEx(&k, mB.AsParam(), tmp.AsParam(), 0, 0, 0, 0, 0))
                retry = kRetryAsync;
        } else {
            if (!GetManager()->GetResource(&k, tmp.AsParam(), 0, 0, 0, 0))
                retry = kRetrySync;
        }
        // nothing under the replaced type: ask again with the card's own key
        if (retry == kRetryAsync)
            GetManager()->GetResourceEx(key, mB.AsParam(), tmp.AsParam(), 0, 0, 0, 0, 0);
        else if (retry == kRetrySync)
            GetManager()->GetResource(key, tmp.AsParam(), 0, 0, 0, 0);
        if (tmp.mpObject)
            Slot0xb0(tmp.mpObject);
    }
}

namespace mig_00612270 { struct IRefObj; struct cPollinatorLookup { bool Lookup(unsigned __int64 id, IRefObj** out, bool b); }; }   // 0x00612F50
struct cThumbOwner { char pad[0x5c]; struct cListenerSet* pMgr; };
struct cListenerSet {
    bool contains(uint32_t type);                                             // 0x00613860
};
cThumbOwner* FUN_0067cb30();   // 0x0067CB30

// @ 0x00641fd0
IRefCounted* cTimelineSporepediaCardData::FUN_00641fd0()
{
    if (mRes3c.mpObject)
        return mRes3c.mpObject;
    uint32_t id[2] = {0xffffffff, 0xffffffff};
    if (Slot90(id)) {
        cListenerSet* m = FUN_0067cb30()->pMgr;
        if (m) {
            if (m->contains(mKey[1])) {
                AutoRef<IRefCounted> tmp;
                if (((mig_00612270::cPollinatorLookup*)m)->Lookup(*(unsigned __int64*)id, (mig_00612270::IRefObj**)&tmp, false))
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

template <typename T>
static inline const T& EastlMax(const T& a, const T& b)
{
    return a < b ? b : a;
}

// @ 0x00642230
void cTimelineSporepediaCardData::FUN_00642230(IResource* res)
{
    mField2c = 2;
    mVec.clear();
    AutoRef<cThumbnail> aRef(res ? (cThumbnail*)res->Cast(0x670da17) : 0);
    AutoRef<EditorResourceValidity> bRef(res ? (EditorResourceValidity*)res->Cast(0x3c609f8) : 0);
    if (aRef.mpObject) {
        uint32_t it = ((uint32_t*)aRef.mpObject->FUN_005507a0())[0];
        uint32_t end = ((uint32_t*)aRef.mpObject->FUN_005507a0())[1];
        for (; it != end; it += 12)
            Slot0xb4(it);
    } else if (bRef.mpObject) {
        mField28 = bRef.mpObject->mField18;
        EditorValidityBits col;
        bRef.mpObject->GetValidity(&col, 1);
        mb25 = FUN_004f3d60(col, SP::EditorValidity::sBits8e0);
        mb24 = FUN_004f3d60(col, SP::EditorValidity::sBitsb18);
        mb26 = FUN_004f3d60(col, SP::EditorValidity::sBits80c);
        TmpVec vec;
        if (FUN_004f5720(bRef.mpObject, &vec)) {
            mVec.ReserveVec(vec.size());
            for (uint32_t i = 0; i < vec.size(); ++i)
                mVec.push_back(vec[i]);
        }
    }
    mField6c = 0;
    if (PackageManager()) {
        for (uint32_t i = 0; i < mVec.size(); ++i) {
            cInfoRec* r = ((cInfoMgr*)PackageManager())->FUN_007db5e0((uint32_t)mVec[i]);
            if (r)
                mField6c = EastlMax(r->mValue, mField6c);
        }
    }
}

// ---- support for the editor resource hub (slice s00642530) -----------------
inline void operator delete(void*, void*) {}
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
static inline void* NodeAlloc(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOC_FILE, 0xd1); }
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
    __declspec(noinline) RCRef& Assign2(const RCRef& o);
};
struct Key3 {
    uint32_t a, b, c;
    bool operator<(const Key3& o) const {
        if (a != o.a) return a < o.a;
        if (c != o.c) return c < o.c;
        return b < o.b;
    }
};
struct QueryKey { uint32_t a, b, c, d; };
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);
namespace eastl {
__forceinline eastl::rbtree_node_base* RBTreeIncrement(eastl::rbtree_node_base* n) {   // 0x00921580
    return (eastl::rbtree_node_base*)::RBTreeIncrement((::RBNode*)n);
}
void RBTreeErase(eastl::rbtree_node_base*, eastl::rbtree_node_base*);
void RBTreeInsert(eastl::rbtree_node_base*, eastl::rbtree_node_base*, eastl::rbtree_node_base*, int);
}
struct Tag {};
struct Iter { eastl::rbtree_node_base* n; Iter() {} Iter(const Iter& o) : n(o.n) {} };
struct EvNode : eastl::rbtree_node_base { uint32_t key; RCRef val; };
struct EvTree {
    uint32_t first; eastl::rbtree_node_base anchor; uint32_t size; uint32_t alloc;
    Iter find(const uint32_t& k);
    void DoNukeSubtree(eastl::rbtree_node_base* n);
};
struct KNode : eastl::rbtree_node_base { Key3 key; RCRef val; };
struct RbTree_00a21dc0 { void* Find(void** out, void* key); };   // eastl rbtree find, defined in SPAudio/AudioSystem.cpp
struct KTree {
    uint32_t first; eastl::rbtree_node_base anchor; uint32_t size; uint32_t alloc;
    Iter find(const Key3& k);
    void erase(Iter* out, Iter pos);
    void DoNuke(KNode* n);
};
struct LNode { LNode* next; LNode* prev; Key3 key; RCRef val; };
struct LIter { LNode* n; LIter() {} LIter(const LIter& o) : n(o.n) {} };
static __forceinline LNode* UnlinkNode(LIter pos) {
    pos.n = pos.n->next;
    LNode* e = pos.n->prev;
    e->prev->next = e->next;
    e->next->prev = e->prev;
    return e;
}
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
template <class T> struct VecT {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    void DoInsertValue(T* pos, const T& v);
    void DoInsertValues(T* pos, uint32_t n, const T& v);
    void push_back(const T& v) {
        if (mpEnd < mpCapacity) ::new((void*)mpEnd++) T(v);
        else DoInsertValue(mpEnd, v);
    }
    void resize(uint32_t n);
    void Reserve(uint32_t n);
    void set_capacity_impl(uint32_t n);
    void Init(uint32_t n, void* alloc);
    void swap(VecT& o);
    VecT& operator=(const VecT& src);
    T* AllocateAndCopy(uint32_t n, T* first, T* last);
    __forceinline T* Erase(T* pos) {
        T* dest = pos;
        T* first = pos + 1;
        T* last = mpEnd;
        if (first < last) {
            for (; first != last; ++first, ++dest) *dest = *first;
        }
        --mpEnd;
        return pos;
    }
};
struct SpUIntVector { void DoInsertValue(unsigned int* pos, const unsigned int& v); };   // 0x004558a0
template <> __forceinline void VecT<uint32_t>::DoInsertValue(uint32_t* pos, const uint32_t& v) {
    ((SpUIntVector*)this)->DoInsertValue(pos, v);
}
typedef VecT<uint32_t> VecU;
namespace SP { template <class T> struct sp_vector { void push_back(const T& v); }; }   // 0x005965b0

// @ 0x642530
struct CExt_s00ec30e0 {
    char pad0[0x24];
    bool f24, f25, f26;
    char pad1;
    uint32_t m28;
    int mode;
    union { float f; uint32_t i; } v0;
    float v1, v2;
    char pad2[4];
    SP::sp_vector<void*> tgt;
    void HandleMessage(const uint32_t* m);
};
void CExt_s00ec30e0::HandleMessage(const uint32_t* m) {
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
        if (m[1] == 0x2e1a75d) tgt.push_back(*(void* const*)&m[2]);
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

struct GridHelper {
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
bool GridHelper::GetEventIDs(VecU* v) {
    if (AT(uint32_t, 8) == 0x2b978c46) {
        void* h = &AT(uint32_t, 4);
        v->push_back(SP::W1G2_55::FindModelPart((SP::W1G2_55::Key *)h, 0xa426730b));
        v->push_back(SP::W1G2_55::FindModelPart((SP::W1G2_55::Key *)h, 0xad56080c));
        v->push_back(SP::W1G2_55::FindModelPart((SP::W1G2_55::Key *)h, 0xf71fa311));
        v->push_back(SP::W1G2_55::FindModelPart((SP::W1G2_55::Key *)h, 0xbeb528cb));
        v->push_back(SP::W1G2_55::FindModelPart((SP::W1G2_55::Key *)h, 0x2db6dad3));
        return true;
    }
    return false;
}

// @ 0x642860
extern void* g_vtbl_13ff74c[];
struct AssetPreview {
    char pad[0x64];
    MsgServer* server; void* sub; void* kind; uint32_t one; uint32_t zero;
    void Init();
};
void AssetPreview::Init() {
    void* p = this ? (char*)this + 4 : 0;
    MsgServer* s = (MsgServer *)SP::MessageServer();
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
int GridHelper::IsEmpty() {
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
RCObj* GridHelper::FindA(uint32_t k) {
    eastl::rbtree_node_base* n = AT(EvTree, 0x10).find(k).n;
    if (n != (eastl::rbtree_node_base*)&AT(char, 0x14)) return ((EvNode*)n)->val.mp;
    return 0;
}

// @ 0x642c40
RCObj* GridHelper::FindB(uint32_t k) {
    eastl::rbtree_node_base* n = AT(EvTree, 0x2c).find(k).n;
    if (n != (eastl::rbtree_node_base*)&AT(char, 0x30)) return ((EvNode*)n)->val.mp;
    return 0;
}

// ---- helpers called by vector<QueryKey> / rbtree ----
void MoveUninit(QueryKey** out, QueryKey* first, QueryKey* last, QueryKey* dest, QueryKey* extra);
extern "C" QueryKey* do_copy_00edba80(QueryKey* first, QueryKey* last, QueryKey* destEnd);   // 0x00edba80
void FillRange(QueryKey* first, QueryKey* last, const QueryKey* v);
void FillN(QueryKey* dest, uint32_t n, const QueryKey* v, QueryKey* extra);
QueryKey* UCopy(QueryKey* first, QueryKey* last, QueryKey* dest);
QueryKey* CopyRange(QueryKey* first, QueryKey* last, QueryKey* dest);
struct InsertIter16 {
    QueryKey* mpCurrent;
    InsertIter16(QueryKey* entry) : mpCurrent(entry) {}
};
struct InsertTag16 {};
extern "C" InsertIter16 UninitCopy16(InsertIter16 first, InsertIter16 last,
                                    InsertIter16 dest, InsertTag16);  // 0x007f1890
void InsertUninitFillN(QueryKey* dest, unsigned n, const QueryKey* value, InsertTag16);
static __forceinline QueryKey* UninitCopyTail(QueryKey* first, QueryKey* last, QueryKey* dest)
{
    InsertTag16 tag;
    InsertIter16 output(dest);
    InsertIter16 finish(last);
    InsertIter16 begin(first);
    const InsertIter16 i(UninitCopy16(begin, finish, output, tag));
    return i.mpCurrent;
}
static __forceinline QueryKey* CopyTail(QueryKey* first, QueryKey* last, QueryKey* dest) { return (QueryKey*)UCopy(first, last, dest); }
static __forceinline void UninitFillTail(QueryKey* dest, unsigned n, const QueryKey* value)
{
    InsertTag16 tag;
    InsertUninitFillN(dest, n, value, tag);
}

// @ 0x642ec0
template <>
void VecT<QueryKey>::DoInsertValues(QueryKey* position, uint32_t n, const QueryKey& value) {
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const QueryKey temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            QueryKey* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                do_copy_00edba80(position, pEnd - n, pEnd);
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
        QueryKey* const pNewData = nNewSize ? (QueryKey*)NodeAlloc(nNewSize * sizeof(QueryKey)) : 0;
        QueryKey* pNewEnd = CopyTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = CopyTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x643060
int GridHelper::PendingCount() {
    int n = 0;
    for (uint32_t* p = (uint32_t*)AT(uint32_t, 0x8c); p != &AT(uint32_t, 0x8c); p = (uint32_t*)*p) ++n;
    return n;
}

// @ 0x643080
void KTree::erase(Iter* out, Iter pos) {
    KNode* n = static_cast<KNode*>(pos.n);
    --size;
    eastl::rbtree_node_base* nx = eastl::RBTreeIncrement(n);
    eastl::RBTreeErase(n, &anchor);
    if (n->val.mp) n->val.mp->Release();
    operator delete[](n);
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
    eastl::rbtree_node_base* mpNode;
    explicit KVHintIter(eastl::rbtree_node_base* p) : mpNode(p) {}
    KVHintIter(const KVHintIter& x) : mpNode(x.mpNode) {}
    KVHintIter& operator++() { mpNode = eastl::RBTreeIncrement(mpNode); return *this; }
};
struct KVHintResult { KVHintIter first; bool second; };
struct KVHintMap {
    uint32_t mCompare; eastl::rbtree_node_base mAnchor; uint32_t mnSize; uint32_t mAllocator;
    eastl::rbtree_node_base* DoCreateNode(const KV& value);                                          // 0x006429d0
    KVHintIter DoInsertNode(eastl::rbtree_node_base* pParent, const KV& value, bool bForceToLeft);   // 0x00642a30
    KVHintResult DoInsertUnique(const KV& value, Tag);                              // 0x00642b00
    KVHintIter DoInsertValue(KVHintIter position, const KV& value, Tag);            // 0x006433a0
    __forceinline KVHintIter InsertToLeft(eastl::rbtree_node_base* pParent, const KV& value)
    {
        eastl::rbtree_node_base* const pNodeNew = DoCreateNode(value);
        eastl::RBTreeInsert(pNodeNew, pParent, &mAnchor, 0);
        ++mnSize;
        return KVHintIter(pNodeNew);
    }
};

struct HubB {
    bool OnMessage(uint32_t id, const uint32_t* m);
};

template <> QueryKey* VecT<QueryKey>::AllocateAndCopy(uint32_t n, QueryKey* first, QueryKey* last);   // 0x00642aa0
extern "C" QueryKey* copy_705250(const QueryKey* first, const QueryKey* last, QueryKey* dest) throw(...);   // 0x00705250
typedef VectorCopy::CopyIterator<QueryKey> QueryKeyIterator;
typedef QueryKeyIterator (__cdecl* ConstructQueryKeys)(QueryKeyIterator, QueryKeyIterator, QueryKeyIterator, VectorCopy::Tag);
typedef QueryKey* (__cdecl* CopyQueryKeys)(QueryKey*, QueryKey*, QueryKey*);
// @ 0x00642de0 ??4?$VecT@UQueryKey@@@@QAEAAU0@ABU0@@Z
template <> VecT<QueryKey>& VecT<QueryKey>::operator=(const VecT<QueryKey>& src)
{
    return VectorCopy::assign(*this, src, &VecT<QueryKey>::AllocateAndCopy, reinterpret_cast<CopyQueryKeys>(copy_705250),
                              reinterpret_cast<ConstructQueryKeys>(UninitCopy16), operator delete[]);
}

// @ 0x006435e0
void GridHelper::Remove(const Key3* k) {
    KTree& t = AT(KTree, 0x48);
    Iter it;
    ((RbTree_00a21dc0*)&t)->Find((void**)&it, (void*)k);
    if (it.n != (eastl::rbtree_node_base*)&AT(char, 0x4c)) {
        RCObj* o = ((KNode*)it.n)->val.mp;
        Iter pos(it);
        o->v2();
        Iter r;
        t.erase(&r, pos);
        return;
    }
    for (LNode* p = AT(LNode*, 0x8c); p != (LNode*)&AT(char, 0x8c); p = p->next) {
        RCObj* o = p->val.mp;
        if (o && p->key.a == k->a && p->key.b == k->b && p->key.c == k->c) {
            o->v19();
            o->v2();
            LIter pos;
            pos.n = p;
            LNode* e = UnlinkNode(pos);
            if (e->val.mp) e->val.mp->Release();
            e->next = AT(LNode*, 0x94);
            AT(LNode*, 0x94) = e;
            return;
        }
    }
    VecT<QueryKey>& v = AT(VecT<QueryKey>, 0x78);
    QueryKey* e = v.mpBegin;
    QueryKey* end = AT(QueryKey*, 0x7c);
    for (; e != end; ++e) {
        if (e->a == k->a && e->b == k->b && e->c == k->c) {
            v.Erase(e);
            return;
        }
    }
}

template struct VecT<QueryKey>;

struct Hub2 {
    char pad[0xa2c];
    Hub2();
    void Clear();
};

extern char g_13eb394[], g_13ec458[], g_13ff768[], g_13ff760[], g_13ff750[];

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
struct GridHelper {
    int         mnData00[18];
    ObjectMap   mObjects;           // +0x48
    int         mnData60[6];
    ItemList    mItems;             // +0x78
    int         mnData80[3];
    ChannelList mChannels;          // +0x8c
    void Clear();
};

}  // namespace port_00643940

struct KV_00643ac0 {
    Key3 key; RCRef val;
};
static inline Iter* ZeroVal_00643ac0(RCRef* r, Iter* out) {
    r->mp = 0;
    return out;
}
static inline eastl::rbtree_node_base* EndNode_00643ac0(eastl::rbtree_node_base* a) {
    Iter e; e.n = a;
    return e.n;
}
struct KVMap {
    uint32_t first; eastl::rbtree_node_base anchor; uint32_t size; uint32_t alloc;
    Iter lower_bound(const Key3* k);
    RCRef* operator_idx(const Key3* k);
    void DoInsertValueHint(Iter* out, Iter hint, const KV* kv, Tag);
    void DoInsertValueHint_00643ac0(Iter* out, Iter hint, const KV* kv, Tag);
    Iter DoInsertValueHintK(Iter hint, const KV* kv, Tag);
    void DoInsertValueImpl(Iter* out, eastl::rbtree_node_base* parent, const KV* kv, Tag);   // 0x00642a30
    void DoInsertValue(Iter* out, const KV* kv, Tag);   // 0x00642b00
};

// @ 0x00643ac0
RCRef* KVMap::operator_idx(const Key3* k) {
    eastl::rbtree_node_base* n;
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

QueryKey* UCopy(QueryKey* first, QueryKey* last, QueryKey* dest);                      // FUN_00c7ea30
void UMoveExtra(QueryKey** out, QueryKey* first, QueryKey* last, QueryKey* dest, uint32_t extra);// FUN_007f1890
QueryKey* CopyEntries(QueryKey* first, QueryKey* last, QueryKey* dest);                       // FUN_00705250
void* Alloc6(size_t, const char*, int, int, int, int);                            // EASTL_allocator_allocate

struct Profiler_s00644040 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void Begin(); virtual void End(); };
Profiler_s00644040* GetProfiler();                                                 // FUN_0068f4d0

typedef VecT<QueryKey> VecE;
// noalias: without it, Load2 reloads its local vector's end after calls that retail keeps it across
template <> __declspec(noalias) void VecT<QueryKey>::Reserve(uint32_t n);                       // 0x00642c70
template <> __declspec(noalias) void VecT<QueryKey>::DoInsertValue(QueryKey* pos, const QueryKey& v); // 0x006431b0
struct UUNode : eastl::rbtree_node_base { uint32_t key; uint32_t val; };
struct MapUU {
    uint32_t first; eastl::rbtree_node_base anchor; uint32_t size; uint32_t alloc;
    Iter DoInsertValueHint(Iter hint, const uint32_t* kv, Tag);
    uint32_t* operator_idx(const uint32_t* k);
};
namespace port_00643940 { struct HubC { void Clear(); }; }   // 0x00643940

struct Tag_00643b50 { uint32_t v; Tag_00643b50() {} };
struct Iter_00643b50 { QueryKey* p; Iter_00643b50(QueryKey* x) : p(x) {} };
Iter_00643b50 UMoveExtra_00643b50(QueryKey* first, QueryKey* last, QueryKey* dest, uint32_t tag); // FUN_007f1890
static inline QueryKey* DoUninitCopy_00643b50(QueryKey* first, QueryKey* last, QueryKey* dest, uint32_t tag) {
    Iter_00643b50 r = UMoveExtra_00643b50(first, last, dest, tag);
    return r.p;
}
struct VecBase_00643b50 {
    QueryKey* mpBegin; QueryKey* mpEnd; QueryKey* mpCap; uint32_t mAlloc[2];
    VecBase_00643b50(uint32_t n, void* alloc);  // 0x00642970
    ~VecBase_00643b50() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct VecE_00643b50 : VecBase_00643b50 {
    VecE_00643b50(const VecE_00643b50& source);
    VecE_00643b50(const VecT<QueryKey>& x)
        : VecBase_00643b50((uint32_t)(x.mpEnd - x.mpBegin), (char*)&x + 0xc)
    {
        Tag_00643b50 tag;
        QueryKey* last = x.mpEnd;
        QueryKey* first = x.mpBegin;
        uint32_t tv = *(volatile uint32_t*)&tag;
        mpEnd = DoUninitCopy_00643b50(first, last, mpBegin, tv);
    }
};

// @ 0x00642d50 ??0VecE_00643b50@@QAE@ABU0@@Z
VecE_00643b50::VecE_00643b50(const VecE_00643b50& source)
    : VecBase_00643b50(source.mpEnd - source.mpBegin, const_cast<uint32_t*>(source.mAlloc))
{
    mpEnd = UninitCopyTail(source.mpBegin, source.mpEnd, mpBegin);
}

// @ 0x00643b50
template <>
void VecT<QueryKey>::set_capacity_impl(uint32_t n) {
    if ((n == 0xffffffff) || (n <= (uint32_t)(mpEnd - mpBegin))) {
        if (n < (uint32_t)(mpEnd - mpBegin)) resize(n);
        VecE_00643b50 temp(*this);
        swap(*(VecE*)&temp);
    } else {
        QueryKey* pNew = n ? (QueryKey*)NodeAlloc(n * 16) : 0;
        UCopy(mpBegin, mpEnd, pNew);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
        QueryKey* newEnd = pNew + (mpEnd - mpBegin);
        QueryKey* newCap = pNew + n;
        mpBegin = pNew;
        mpCapacity = newCap;
        mpEnd = newEnd;
    }
}

struct cBrowserConfig {
    char pad[0x10];
    ~cBrowserConfig();
    void ClearAll();
    bool Create(uint32_t type, RCObj** out);
    void AddResource(const Key3* key, RCObj* obj);
    void SetQuery(const QueryKey* e, char flag);
    void Update(VecT<Key3>* out);
    bool Want(const Key3* k);
    void Load(VecT<Key3>* v, char b);
    void Load2(VecT<Key3>* src);
};
extern void* const g_vtbl_13ff768; extern void* const g_vtbl_13ff760; extern void* const g_vtbl_13ff750;

// @ 0x00643d30
void cBrowserConfig::ClearAll() {
    void* h = (void*)AT(uint32_t, 0x64);
    if (h) {
        AT(uint32_t, 0x64) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)(AT(uint32_t, 0x68)), (const unsigned int *)(AT(uint32_t, 0x6c)), AT(uint32_t, 0x70), AT(uint32_t, 0x74));
    }
    EvTree* t0 = &AT(EvTree, 0x10);
    t0->DoNukeSubtree(t0->anchor.mpNodeParent);
    t0->anchor.mpNodeLeft = &t0->anchor;
    t0->anchor.mpNodeParent = 0;
    *(uint8_t*)&t0->anchor.mColor = 0;
    t0->size = 0;
    t0->anchor.mpNodeRight = &t0->anchor;
    EvTree* t1 = &AT(EvTree, 0x2c);
    t1->DoNukeSubtree(t1->anchor.mpNodeParent);
    t1->anchor.mpNodeParent = 0;
    *(uint8_t*)&t1->anchor.mColor = 0;
    t1->size = 0;
    t1->anchor.mpNodeLeft = &t1->anchor;
    t1->anchor.mpNodeRight = &t1->anchor;
    ((port_00643940::HubC*)this)->Clear();
}

struct CardData { CardData* ctor(); };
struct CardDataObj { CardDataObj* Construct(); };
typedef RCObj* (*FactoryFn)();

// @ 0x00643db0
bool cBrowserConfig::Create(uint32_t type, RCObj** out) {
    RCRef ref;
    ref.mp = 0;
    RCObj* p = 0;
    switch (type) {
    case 0x2399be55: case 0x24682294: case 0x2b978c46: case 0x3d97a8e4: case 0x438f6347: case 0x476a98c7: {
        void* mem = operator new[](0x78, "Sporepedia/AssetData/cSPAssetDataOTDB", 0, 0, 0, 0);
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

// a counted pointer to a resource object
struct ResourceRef : RCRef {
    ResourceRef(RCObj* p) { mp = p; if (p) p->AddRef(); }
    ResourceRef(const ResourceRef& x) { mp = x.mp; if (mp) mp->AddRef(); }
    ~ResourceRef() { if (mp) mp->Release(); }
    ResourceRef& operator=(RCObj* p)
    {
        if (p != mp) {
            RCObj* const pTemp = mp;
            if (p) p->AddRef();
            mp = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};

typedef RCObj* (*ConvertResourceFn)(RCObj* pResource);
// @ 0x00643e70
void cBrowserConfig::AddResource(const Key3* key, RCObj* obj) {
    if (obj) {
        ResourceRef resource(obj);
        uint32_t type = resource.mp->v9();
        Iter it = AT(EvTree, 0x2c).find(type);
        if (it.n != (eastl::rbtree_node_base*)&AT(char, 0x30))
        {
            const ConvertResourceFn pConvert = (ConvertResourceFn)((EvNode*)it.n)->val.mp;
            resource = pConvert(resource.mp);
        }
        *(ResourceRef*)((KVMap*)&AT(char, 0x48))->operator_idx(key) = resource.mp;
        if (resource.mp->v16()->a != 0)
            ((KVMap*)&AT(char, 0xa14))->operator_idx(resource.mp->v16())->Assign2(resource);
    }
}

// @ 0x00643f70
void cBrowserConfig::SetQuery(const QueryKey* e, char flag) {
    RCObj* obj = 0;
    if (AT(KTree, 0x48).find(*(const Key3*)e).n == (eastl::rbtree_node_base*)&AT(char, 0x4c)) {
        Iter it2 = AT(KTree, 0xa14).find(*(const Key3*)e);
        if (it2.n != (eastl::rbtree_node_base*)&AT(char, 0xa18)) {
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

// the resources that are not ready yet: an EASTL fixed list of (key, counted resource) at +0x8c
struct PendingResource {
    Key3        first;                                            // +0x00
    ResourceRef second;                                           // +0x0c
    PendingResource(const Key3& key, const ResourceRef& resource) : first(key), second(resource) {}
    PendingResource(const PendingResource& x) : first(x.first), second(x.second) {}
};
struct PendingNode {
    PendingNode*    mpNext;                                       // +0x00
    PendingNode*    mpPrev;                                       // +0x04
    PendingResource mValue;                                       // +0x08
};
struct PendingPool {
    PendingNode* mpHead;
    __forceinline PendingNode* allocate() { PendingNode* const node = mpHead; if (node) { mpHead = node->mpNext; return node; } return 0; }
    __forceinline void deallocate(PendingNode* node) { node->mpNext = mpHead; mpHead = node; }
};
struct PendingIterator {
    PendingNode* mpNode;
    explicit PendingIterator(PendingNode* node) : mpNode(node) {}
    PendingIterator& operator++() { mpNode = mpNode->mpNext; return *this; }
    PendingResource* operator->() const { return &mpNode->mValue; }
    bool operator!=(const PendingIterator& x) const { return mpNode != x.mpNode; }
};
struct PendingList {
    PendingNode* mpNext;                                          // +0x00
    PendingNode* mpPrev;                                          // +0x04
    PendingPool mPool;
    __forceinline PendingIterator begin() { return PendingIterator(mpNext); }
    __forceinline PendingIterator end() { return PendingIterator((PendingNode*)this); }
    __forceinline PendingNode* Allocate()
    {
        return mPool.allocate();
    }
    __forceinline void push_back(const PendingResource& value)
    {
        PendingNode* const node = Allocate();
        ::new ((void*)&node->mValue) PendingResource(value);
        node->mpNext = (PendingNode*)this;
        node->mpPrev = mpPrev;
        mpPrev->mpNext = node;
        mpPrev = node;
    }
    __forceinline PendingIterator erase(PendingIterator position)
    {
        ++position;
        PendingNode* const node = position.mpNode->mpPrev;
        node->mpPrev->mpNext = node->mpNext;
        node->mpNext->mpPrev = node->mpPrev;
        node->mValue.~PendingResource();
        mPool.deallocate(node);
        return position;
    }
};

// Moves the pending resources that have become ready to the loaded ones, then starts loading more, within a budget.
// @ 0x00644040
void cBrowserConfig::Update(VecT<Key3>* out) {
    int budget = 0;
    for (PendingIterator it = AT(PendingList, 0x8c).begin(); it != AT(PendingList, 0x8c).end(); ) {
        const Key3& key = it->first;
        ResourceRef resource(it->second.mp);
        if (resource.mp && resource.mp->v18()) {
            if (AT(KTree, 0x48).find(key).n == &AT(eastl::rbtree_node_base, 0x4c)) {
                AddResource(&key, resource.mp);
                if (out)
                    out->push_back(key);
            }
            it = AT(PendingList, 0x8c).erase(it);
        } else {
            ++it;
            ++budget;
        }
    }
    budget = (AT(uint8_t, 0xa10) ? 15 : 100) - budget;

    GetProfiler()->Begin();
    VecE& queue = AT(VecE, 0x78);
    while (queue.mpBegin != queue.mpEnd && budget > 0) {
        const QueryKey& query = queue.mpEnd[-1];
        ResourceRef resource(0);
        Create(query.b, &resource.mp);
        if (resource.mp) {
            resource.mp->v17(&query);
            if (resource.mp->v18()) {
                if (AT(KTree, 0x48).find((const Key3&)query).n == &AT(eastl::rbtree_node_base, 0x4c)) {
                    AddResource((const Key3*)&query, resource.mp);
                    if (out)
                        out->push_back((const Key3&)query);
                }
            } else {
                AT(PendingList, 0x8c).push_back(PendingResource((const Key3&)query, resource));
                --budget;
            }
            --queue.mpEnd;
        }
    }
    GetProfiler()->End();
}

// @ 0x006442e0
bool cBrowserConfig::Want(const Key3* k) {
    if (AT(KTree, 0x48).find(*k).n != &AT(eastl::rbtree_node_base, 0x4c))
        return true;

    PendingList& pending = AT(PendingList, 0x8c);
    for (PendingIterator it = pending.begin(); it != pending.end(); ++it) {
        if (it->second.mp && it->first.a == k->a && it->first.b == k->b && it->first.c == k->c)
            return true;
    }

    VecE& queue = AT(VecE, 0x78);
    for (QueryKey* query = queue.mpBegin; query != AT(VecE, 0x78).mpEnd; ++query) {
        if (query->a == k->a && query->b == k->b && query->c == k->c) {
            uint32_t count = 0;
            for (PendingIterator it = pending.begin(); it != pending.end(); ++it)
                ++count;
            if (count >= 100) {
                // Too many are pending: requeue at the end, where Update looks next. As in retail, the entry is
                // read back after the erase, so it is the one that followed.
                queue.Erase(query);
                queue.push_back(*query);
            } else {
                ResourceRef resource(0);
                Create(query->b, &resource.mp);
                if (resource.mp) {
                    resource.mp->v17(query);
                    pending.push_back(PendingResource((const Key3&)*query, resource));
                    if (query + 1 < queue.mpEnd)
                        CopyEntries(query + 1, queue.mpEnd, query);
                    --queue.mpEnd;
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00644550
void cBrowserConfig::Load(VecT<Key3>* v, char b) {    AT(uint8_t, 0xa10) = 0;
    ((port_00643940::HubC*)this)->Clear();
    if (v) {
        if (!b) AT(VecE, 0x78).Reserve((uint32_t)(((char*)v->mpEnd - (char*)v->mpBegin) >> 4));
        else AT(VecE, 0x78).set_capacity_impl(0xffffffff);
        int n = (int)(((char*)v->mpEnd - (char*)v->mpBegin) >> 4);
        for (int i = 0; i < n; ++i) {
            SetQuery((QueryKey*)v->mpBegin + i, b);
        }
    }}

// a local query vector: the two words after the pointers are its allocator
struct QueryVec : VecE {
    uint32_t mAlloc[2];
    QueryVec() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~QueryVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};

// @ 0x006445c0
void cBrowserConfig::Load2(VecT<Key3>* src) {
    QueryVec tmp;
    tmp.Reserve((uint32_t)(src->mpEnd - src->mpBegin));
    for (uint32_t i = 0; i < (uint32_t)(src->mpEnd - src->mpBegin); ++i) {
        QueryKey e;
        e.a = src->mpBegin[i].a; e.b = src->mpBegin[i].b; e.c = src->mpBegin[i].c; e.d = 0;
        tmp.push_back(e);
    }
    AT(uint8_t, 0xa10) = 0;
    ((port_00643940::HubC*)this)->Clear();
    int n = (int)(tmp.mpEnd - tmp.mpBegin);
    VecE& v = AT(VecE, 0x78);
    v.Reserve(n);
    QueryKey* e = tmp.mpBegin;
    for (int i = 0; i < n; ++i, ++e) {
        if (AT(KTree, 0x48).find(*(Key3*)e).n == (eastl::rbtree_node_base*)&AT(char, 0x4c)) {
            Iter it = AT(KTree, 0xa14).find(*(Key3*)e);
            RCObj* o;
            if (it.n != (eastl::rbtree_node_base*)&AT(char, 0xa18) && (o = ((KNode*)it.n)->val.mp) != 0) {
                o->v20();
                AddResource((Key3*)e, o);
            } else {
                v.push_back(*e);
            }
        }
    }
    AT(uint8_t, 0xa10) = 1;
}

// @ 0x006448e0
uint8_t GetFlag() {
    uint8_t b = 0;
    SP::MessageServer()->MessageSend(0x12a93f05, &b, 0);
    return b;
}

extern Key3 g15258ac;
void Dlg809db0(void* a, const Key3* k);
struct HubD {
    void Fn_a40();
};

struct RCBase { virtual void v0(); virtual void v1(); virtual void v2(); };
struct LocaleMsg {
    uint32_t vt0, vt1, f8; RCBase* owner; Key3 key; uint8_t b;
    LocaleMsg(RCBase* o, const Key3* k, uint8_t bb);
    void Dtor();
};

struct InitBlock {
    uint32_t id; uint32_t m4, m8, mc; bool b10, b11, b12, b13, b14; char p15[3];
    uint32_t m18, m1c, m20; bool b24; char p25[3]; uint32_t m28; bool b2c; char p2d[3];
    uint32_t m30, m34, m38, m3c, m40, m44;
    InitBlock* Init();
};

struct TwoRef { char pad[0x40]; RCBase* a; RCBase* b; void Release2(); };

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

