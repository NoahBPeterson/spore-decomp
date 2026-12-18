// SporeApp.exe frozen batch "gold4" — slice s00ab22f0 (11 functions)
// cRibbonEffect and friends.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];

#include "types.h"

typedef unsigned int uint;

// ---------------------------------------------------------------- vtable helpers
template <class T, int Off, class A, class B>
static inline void vcallA2(T* p, A a, B b) {
    typedef void (T::*PMF)(A, B);
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    (p->*f)(a, b);
}
template <class T, int Off>
static inline int vcallR(T* p) {
    typedef int (T::*PMF)();
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    return (p->*f)();
}

// ---------------------------------------------------------------- externals
struct IRes;
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vector2 {
    float x, y;
    Vector2(const Vector2& o) : x(o.x), y(o.y) {}
};
struct BoundingBox {
    Vector3 lower;
    Vector3 upper;
};
struct Transform {                                         // size 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3 mOffset;
    float mfScale;
    float mRotation[9];
    void InverseTransformPoint(Vector3& v) const;          // 0x007cda70
};
// eastl::vector<T, sp_vector_allocator>: begin/end/capacity plus a two-word allocator.
struct FloatVector {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator[2];
    uint size() const { return (uint)(mpEnd - mpBegin); }
};
struct cEffectEntry;
struct EffectListVector {
    cEffectEntry* mpBegin;
    cEffectEntry* mpEnd;
    cEffectEntry* mpCapacity;
    uint32_t mAllocator[2];
};
struct cSurfaceRec;
struct SurfaceRecVector {
    cSurfaceRec* mpBegin;
    cSurfaceRec* mpEnd;
    cSurfaceRec* mpCapacity;
    uint32_t mAllocator[2];
    cSurfaceRec* erase(cSurfaceRec* first, cSurfaceRec* last);   // 0x00a8d020
};
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);    // 0x011e0744
struct ByteVector {                                        // the effect's surface state buffer
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCapacity;
    uint32_t mAllocator[2];
    void DoInsertValues(unsigned char* pos, uint n, const bool* value);   // 0x004c10e0
    unsigned char* erase(unsigned char* first, unsigned char* last)
    {
        memcpy(first, last, (uint)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void resize(uint count)
    {
        if (count > (uint)(mpEnd - mpBegin)) {
            bool value = false;
            DoInsertValues(mpEnd, count - (uint)(mpEnd - mpBegin), &value);
        } else {
            erase(mpBegin + count, mpEnd);
        }
    }
};
// Low/high halves of a 64-bit map resource id (all-ones means "not bound").
struct MapID {
    uint32_t mIdA;
    uint32_t mIdB;
};
struct cRibbonDescription {
    uint32_t pad00[2];
    uint32_t mFlags;                                       // +0x008
    uint32_t pad0c[16];
    BoundingBox mEmitVolume;                               // +0x04c
    uint32_t pad64[6];
    float mRateCurveTime;                                  // +0x07c
    uint32_t pad80[2];
    FloatVector mSizeCurve;                                // +0x088
    uint8_t pad9c[0x135 - 0x9c];
    uint8_t mFrameStart;                                   // +0x135
    uint8_t pad136[0x1ac - 0x136];
    EffectListVector mEffectList;                          // +0x1ac
    uint32_t pad1c0[7];
    Vector2 mAltitudeRange;                                // +0x1dc
    uint32_t pad1e4;
    MapID mForceMapID;                                     // +0x1e8
    MapID mEmitRateMapID;                                  // +0x1f0
    MapID mEmitColorMapID;                                 // +0x1f8
    uint32_t pad200[13];
    Vector3 mDirection;                                    // +0x234

    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};

// Ribbon effect base (the object 8 bytes below the effect's own `this`); same layout as cParticleEffect
// (s00f61b40) up to a shift of 8 bytes.
struct RibbonBase {
    uint32_t pad00[9];
    cRibbonDescription* mpDesc;                            // +0x024
    uint32_t pad28[12];
    double mdInvRateCurveTime;                             // +0x058
    uint32_t pad60[11];
    Vector3 mDirection;                                    // +0x08c
    float mfDirectionW;                                    // +0x098
    uint32_t pad9c[7];
    float mfMaxParticleSize;                               // +0x0b8
    uint32_t padbc[17];
    Transform mWorldTransform;                             // +0x100
    uint32_t pad138[19];
    int mFrameStart;                                       // +0x184
    Vector2 mParamAltitudeRange;                           // +0x188
    uint32_t pad190[8];
    IRes* mpForceMap;                                      // +0x1b0
    IRes* mpEmitRateMap;                                   // +0x1b4
    IRes* mpEmitColorMap;                                  // +0x1b8
    bool mbForceMapInWorldSpace;                           // +0x1bc
    bool mbEmitMapInWorldSpace;                            // +0x1bd
    bool mbEmitColorMapInWorldSpace;                       // +0x1be
    BoundingBox mEmissionVolume;                           // +0x1c0
    uint32_t pad1d8[3];
    SurfaceRecVector mSurfaceRecs;                         // +0x1e4
    bool mbAttached;                                       // +0x1f8
    ByteVector mSurfaceStateData;                          // +0x1fc
    bool mbHaveSurfacePin;                                 // +0x210

    void FUN_00ab22f0(IRes* ctx);                          // 0x00ab22f0
};
void  operator_delete_arr(void* p);          // 0x00f47380  ??3@YAXPAX@Z

extern "C" {
extern float DAT_01565620;   // 0x01565620
}

// The object notified at +0x14 is a plain interface whose vtable carries the
// 2-argument Cmd at slot 0x24 and a 0-argument query at 0x30.
struct IObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void Cmd(int a, int b);
    virtual void v28(); virtual void v2c();
    virtual int  Query();
};

struct Notice {
    void*  vtbl;          // +0x00
    uint8_t pad04[0x24 - 4];
    IObj*  mObj;          // +0x24

    void NotifySet(int value);   // 0x00ab2890
};

// cRibbonEffect layout (partial), offsets straight from the disassembly.
struct Ribbon {
    uint8_t pad00[0x0c];
    uint8_t mEnabled;     // +0x0c
    uint8_t mValue;       // +0x0d
    uint8_t pad0e[0x124 - 0x0e];
    int     mIndex;       // +0x124

    void Enable(int dummy);      // 0x00ab3060
    void Disable(int dummy);     // 0x00ab3090
    void SetValue(int value);    // 0x00ab30d0
};

// @ 0x00ab3060
void Ribbon::Enable(int)
{
    IObj* p;
    if (this->mEnabled == 0) {
        this->mEnabled = 1;
    }
    if (this->mIndex >= 0) {
        p = *(IObj**)((char*)this + 0x14);
        vcallA2<IObj, 0x24>(p, this->mIndex, this->mValue);
    }
}

// @ 0x00ab3090
void Ribbon::Disable(int)
{
    IObj* p;
    if (this->mEnabled != 0) {
        this->mEnabled = 0;
        if (this->mIndex >= 0) {
            p = *(IObj**)((char*)this + 0x14);
            vcallA2<IObj, 0x24>(p, this->mIndex, 0);
        }
    }
}

// @ 0x00ab30d0
void Ribbon::SetValue(int value)
{
    IObj* p;
    this->mValue = (uint8_t)value;
    if (this->mEnabled != 0) {
        if (this->mIndex >= 0) {
            p = *(IObj**)((char*)this + 0x14);
            vcallA2<IObj, 0x24>(p, this->mIndex, value);
        }
    }
}

// @ 0x00ab2890
void Notice::NotifySet(int value)
{
    IObj* p;
    int   idx;
    *(int*)((char*)this + 0x1c) = value;
    p = this->mObj;
    idx = vcallR<IObj, 0x30>(p);
    ((RibbonBase*)((char*)this - 8))->FUN_00ab22f0((IRes*)idx);
}

// The shared 0x20-byte registration record at 0x01675ed0. The words at
// +0x04 and +0x10 are populated elsewhere; this initializer preserves them.
void InitializeRibbonModule(char flag);                                // 0x00aae8c0
void* CreateRibbonComponent(void* world, void* manager);                // 0x00ab17e0
void* CreateRibbonDescription(void* stream, int version);               // 0x00ab28c0
int CollectRibbonResources(int context, int description,
                           uint32_t* records, int capacity);           // 0x00aa8d30
struct RibbonRegistration {
    void (*initialize)(char);                                           // +0x00
    uint32_t reserved04;
    void* (*createComponent)(void*, void*);                             // +0x08
    void* (*createDescription)(void*, int);                             // +0x0c
    uint32_t reserved10;
    int (*collectResources)(int, int, uint32_t*, int);                   // +0x14
    int defaultValue18;                                                 // +0x18
    int defaultValue1c;                                                 // +0x1c
};
extern RibbonRegistration gRibbonRegistration;                         // 0x01675ed0

// @ 0x00ab2910
int FUN_00ab2910()
{
    int v = 1;
    gRibbonRegistration.initialize = InitializeRibbonModule;
    gRibbonRegistration.createComponent = CreateRibbonComponent;
    gRibbonRegistration.createDescription = CreateRibbonDescription;
    gRibbonRegistration.collectResources = CollectRibbonResources;
    gRibbonRegistration.defaultValue18 = v;
    gRibbonRegistration.defaultValue1c = v;
    return v;
}

// -------------------------------------------------------------- fixed arrays
// eastl fixed-vector "<1,16,1,0,1>" buffers are heap blocks with a 4-byte
// element count immediately before the data pointer.
static inline void release_block(void* p)
{
    if (p != 0 && *(int*)((char*)p - 4) != 0) {
        operator_delete_arr(p);
    }
}

struct Big {
    uint8_t pad00[0xd4];
    void Destroy();               // 0x00ab2950
};

// @ 0x00ab2950
void Big::Destroy()
{
    char* s = (char*)this;
    release_block(*(void**)(s + 0xd4));
    release_block(*(void**)(s + 0xc0));
    release_block(*(void**)(s + 0xac));
    release_block(*(void**)(s + 0x98));
    release_block(*(void**)(s + 0x84));
    release_block(*(void**)(s + 0x70));
    release_block(*(void**)(s + 0x5c));
    release_block(*(void**)(s + 0x48));
    release_block(*(void**)(s + 0x28));
    release_block(*(void**)(s + 0x14));
    *(int*)s = (int)g_13ef094;
}

// ------------------------------------------------------------- IO interfaces
struct IRead {
    virtual void r00(); virtual void r04(); virtual void r08(); virtual void r0c();
    virtual void r10(); virtual void r14(); virtual void r18(); virtual void r1c();
    virtual void r20(); virtual void r24(); virtual void r28(); virtual void r2c();
    virtual void ReadBytes(void* dst, int n);   // 0x30
};

void  EA_IO_ReadInt32(IRead* stream, void* dst, int count, int flag);  // 0x0093a780
void  EA_IO_ReadBool (IRead* stream, void* dst, int count, int flag);  // 0x0093a800
void  FUN_007d27d0(IRead* stream, void* dst);                          // 0x007d27d0
void  FUN_007ed920(IRead* stream, void* dst);                          // 0x007ed920
void  FUN_00a85b00(IRead* stream, void* dst);                          // 0x00a85b00

// @ 0x00ab2ea0
void FUN_00ab2ea0(IRead* stream, int, char* dst)
{
    IRead* s = stream;
    char* d = dst;
    EA_IO_ReadInt32(s, &stream, 1, 0);
    *(uint*)(dst + 8) = (uint)stream & 0x3fff;
    s->ReadBytes(d + 0xc, 8);
    FUN_007d27d0(s, d + 0x14);
    FUN_007d27d0(s, d + 0x28);
    EA_IO_ReadInt32(s, d + 0x3c, 1, 0);
    EA_IO_ReadInt32(s, d + 0x40, 1, 0);
    EA_IO_ReadInt32(s, d + 0x44, 1, 0);
    FUN_007ed920(s, d + 0x48);
    FUN_007d27d0(s, d + 0x5c);
    FUN_007ed920(s, d + 0x70);
    FUN_007d27d0(s, d + 0x84);
    FUN_007ed920(s, d + 0x98);
    FUN_007d27d0(s, d + 0xac);
    FUN_007d27d0(s, d + 0xc0);
    FUN_007d27d0(s, d + 0xd4);
    EA_IO_ReadInt32(s, d + 0xe8, 1, 0);
    EA_IO_ReadInt32(s, d + 0xec, 1, 0);
    FUN_00a85b00(s, d + 0xf0);
    EA_IO_ReadInt32(s, d + 0x110, 1, 0);
    EA_IO_ReadInt32(s, d + 0x114, 1, 0);
    EA_IO_ReadInt32(s, d + 0x118, 1, 0);
    s->ReadBytes(d + 0x120, 0xc);
    EA_IO_ReadInt32(s, d + 0x12c, 1, 0);
    EA_IO_ReadInt32(s, d + 0x130, 1, 0);
    EA_IO_ReadBool (s, d + 0x138, 1, 0);
    EA_IO_ReadBool (s, d + 0x140, 1, 0);
    EA_IO_ReadInt32(s, d + 0x148, 1, 0);
}

// The three interfaces the effect talks to in its setup call, by the vtable slots retail uses.
struct IRibbonSource {   // object returned by the context's slot 0x14
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual char Query(int a, int b, int c);                 // +0x24
};
struct IRibbonSink {     // object returned by the host's slot 0x20
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void SetFlag(int value, int* out);               // +0x10
    virtual void v14();
    virtual void Build(void* owner, int* block, int* out);   // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void BuildAlt(void* owner, int* block, int* out);// +0x2c
};
struct IRibbonHost {     // the object stored at +0x24
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual IRibbonSink* GetSink();                          // +0x20
    virtual void v24(); virtual void v28();
    virtual int GetId();                                     // +0x2c
};
struct IRibbonContext {  // the context passed to the setup call
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual IRibbonSource* GetSource();                      // +0x14
};

struct RibbonView
{
    void FUN_00ab26a0(IRibbonHost* host, IRibbonContext* ctx, int unused3);   // 0x00ab26a0
};

// @ 0x00ab26a0
void RibbonView::FUN_00ab26a0(IRibbonHost* host, IRibbonContext* ctx, int unused3)
{
    char* s = (char*)this;
    int block[8];

    *(IRibbonHost**)(s + 0x24) = host;
    *(int*)(s + 0x28) = host->GetId();

    {
        float f = DAT_01565620;
        *(float*)(s + 0x98) = f;
        *(float*)(s + 0x9c) = f;
        *(float*)(s + 0xa0) = f;
        float nf = -f;
        *(float*)(s + 0xa4) = nf;
        *(float*)(s + 0xa8) = nf;
        *(float*)(s + 0xac) = nf;
    }
    ((RibbonBase*)(s - 8))->FUN_00ab22f0((IRes*)ctx);

    IRibbonSource* source = ctx->GetSource();
    IRibbonSink* sink = host->GetSink();
    if (sink == 0)
        return;

    // 8-dword block copied out of the object at +0x1c + 0x110
    const int* srcBlock = (const int*)(*(int*)(s + 0x1c) + 0x110);
    for (int i = 0; i < 8; ++i)
        block[i] = srcBlock[i];

    uint32_t id0 = *(uint32_t*)(s + 0x1d0);
    uint32_t id1 = *(uint32_t*)(s + 0x1d4);
    if ((id0 & id1) != 0xffffffffu) {
        block[0] = (int)id0;
        block[1] = (int)id1;
    }

    uint8_t* kind = (uint8_t*)block + 8;      // block byte 8 receives the query result, byte 9 is the tag
    uint32_t flags = *(uint32_t*)(*(int*)(s + 0x1c) + 8);
    if (((flags >> 0x15) & 1) != 0) {
        bool tagged = kind[1] == 0x0f;
        kind[0] = 9;
        if (tagged)
            kind[0] = (uint8_t)source->Query(block[6], block[7], 9);
        sink->BuildAlt(s - 4, block, (int*)(s + 0x228));
    } else {
        bool tagged = kind[1] == 0x0f;
        kind[0] = 0;
        if (tagged) {
            if ((((uint32_t)block[6] & (uint32_t)block[7]) != 0xffffffffu) &&
                ((id0 & id1) != 0xffffffffu)) {
                block[6] = (int)id0;
                block[7] = (int)id1;
                block[0] = srcBlock[0];
                block[1] = srcBlock[1];
            }
            kind[0] = (uint8_t)source->Query(block[0], block[1], 0);
        }
        sink->Build(s - 8, block, (int*)(s + 0x22c));
    }
    sink->SetFlag(kind[0], (int*)(s + 0x230));
    *(uint8_t*)(s + 0x234) = kind[0];
}

// --------------------------------------------------------- property refresh
// A "resource" interface: slot 0 AddRef, 4 Release, 8 Init, 0x1c a bool query,
// 0x8c a 2-argument lookup.
struct IRes {
    virtual void AddRef();
    virtual void Release();
    virtual void Init();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool Query();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual IRes* Lookup(uint32_t a, uint32_t b);   // 0x8c
};

// Assigns a map reference, AddRef'ing the new object before the old one is released. An unbound id leaves it alone.
struct MapKey {
    uint32_t a, b;
    MapKey(uint32_t ia, uint32_t ib) : a(ia), b(ib) {}
    bool IsNull() const { return (a & b) == 0xffffffff; }
};
static void AssignMapRef(IRes*& slot, IRes* mgr, uint32_t idA, uint32_t idB)
{
    MapKey k(idA, idB);
    if (k.IsNull())
        return;
    IRes* p = mgr->Lookup(k.a, k.b);
    IRes* old = slot;
    if (p == old)
        return;
    if (p)
        p->AddRef();
    slot = p;
    if (old)
        old->Release();
}
static inline void CopyBoxUL(BoundingBox& dst, const BoundingBox& src) { dst.upper = src.upper; dst.lower = src.lower; }

// Builds one surface record per description entry, accumulating the state byte count.
void BuildSurfaceRecs(IRes* mgr, EffectListVector* list, SurfaceRecVector* recs,
                      int* count, int* total, bool* haveSurfacePin);   // 0x00a7fc10
extern const Vector3 kRibbonZero;                          // 0x01679474

extern "C" {
extern float DAT_01470f1c;   // 0x01470f1c
extern float DAT_014595f8;   // 0x014595f8
extern float DAT_014595f4;   // 0x014595f4
extern float DAT_01485720;   // 0x01485720 (1.0f)
extern float DAT_016795bc;   // 0x016795bc
extern float DAT_016795c0;   // 0x016795c0
extern float DAT_016795c4;   // 0x016795c4
}

// @ 0x00ab22f0
void RibbonBase::FUN_00ab22f0(IRes* mgr)
{
    float local = 1e-6f;
    const float* pf = &mpDesc->mRateCurveTime;
    if (!(mpDesc->mRateCurveTime > local))
        pf = &local;
    mdInvRateCurveTime = 1.0 / *pf;

    mParamAltitudeRange = mpDesc->mAltitudeRange;
    mFrameStart = mpDesc->mFrameStart;

    if (mpDesc->Flag(24)) {
        mDirection = mpDesc->mDirection;
        mWorldTransform.InverseTransformPoint(mDirection);
        mfDirectionW = 1.0f;
    } else {
        mDirection = kRibbonZero;
        mfDirectionW = 0.0f;
    }

    CopyBoxUL(mEmissionVolume, mpDesc->mEmitVolume);

    mfMaxParticleSize = mpDesc->mSizeCurve.mpBegin[0];
    for (uint32_t i = 1; i < mpDesc->mSizeCurve.size(); ++i) {
        float v = mpDesc->mSizeCurve.mpBegin[i];
        if (v > mfMaxParticleSize)
            mfMaxParticleSize = v;
    }

    AssignMapRef(mpForceMap, mgr, mpDesc->mForceMapID.mIdA, mpDesc->mForceMapID.mIdB);
    AssignMapRef(mpEmitRateMap, mgr, mpDesc->mEmitRateMapID.mIdA, mpDesc->mEmitRateMapID.mIdB);
    AssignMapRef(mpEmitColorMap, mgr, mpDesc->mEmitColorMapID.mIdA, mpDesc->mEmitColorMapID.mIdB);

    if (mpForceMap) {
        mpForceMap->Init();
        mbForceMapInWorldSpace = mpForceMap->Query();
    }
    if (mpEmitRateMap) {
        mpEmitRateMap->Init();
        mbEmitMapInWorldSpace = mpEmitRateMap->Query();
    }
    if (mpEmitColorMap) {
        mpEmitColorMap->Init();
        mbEmitColorMapInWorldSpace = mpEmitColorMap->Query();
    }

    mSurfaceRecs.erase(mSurfaceRecs.mpBegin, mSurfaceRecs.mpEnd);

    EffectListVector* effects = &mpDesc->mEffectList;
    if (effects->mpBegin != effects->mpEnd) {
        int count = 0;
        int total = 0;
        BuildSurfaceRecs(mgr, effects, &mSurfaceRecs, &count, &total, &mbHaveSurfacePin);
        mbAttached = false;
        mSurfaceStateData.resize(count);
    } else {
        mSurfaceStateData.resize(0);
        mbHaveSurfacePin = false;
    }
}

// cRibbonEffect constructor (this in ecx, returns this). The vectors are begin/end/cap triples
// whose out-of-line append helpers take the vector in ecx.
extern "C" char g_14595fc[];   // 0x014595fc vtable
struct Vec3Vec {
    float* mpBegin; float* mpEnd; float* mpCap;
    void ScaleCurve(float* pos, const float* v);          // 0x007ed1b0
};
struct FloatVec {
    float* mpBegin; float* mpEnd; float* mpCap;
    void DoInsertValue(float* pos, const float* v);       // 0x00455660
};
static inline void AppendVec3(Vec3Vec* vec, float value)
{
    float tmp[3];
    tmp[0] = value; tmp[1] = value; tmp[2] = value;
    float* end = vec->mpEnd;
    if (end < vec->mpCap) {
        vec->mpEnd = end + 3;
        if (end) { end[0] = value; end[1] = value; end[2] = value; }
    } else {
        vec->ScaleCurve(end, tmp);
    }
}
static inline void AppendFloat(FloatVec* vec, float value)
{
    float tmp = value;
    float* end = vec->mpEnd;
    if (end < vec->mpCap) {
        vec->mpEnd = end + 1;
        if (end) *end = value;
    } else {
        vec->DoInsertValue(end, &tmp);
    }
}
struct RibbonEffectObj {
    char pad00[0x14c];
    void* Construct();      // 0x00ab2a50
};

// @ 0x00ab2a50
void* RibbonEffectObj::Construct()
{
    int* p = (int*)this;
    float zero = 0.0f;
    float one = DAT_01485720;

    p[1] = 0;
    p[0] = (int)g_14595fc;
    p[2] = 0;
    p[5] = 0; p[6] = 0; p[7] = 0;
    p[10] = 0; p[0xb] = 0; p[0xc] = 0;
    *(float*)&p[3] = DAT_01470f1c; *(float*)&p[4] = DAT_01470f1c;
    *(float*)&p[0xf] = zero; *(float*)&p[0x10] = zero; *(float*)&p[0x11] = zero;
    p[0x12] = 0; p[0x13] = 0; p[0x14] = 0;
    p[0x17] = 0; p[0x18] = 0; p[0x19] = 0;
    p[0x1c] = 0; p[0x1d] = 0; p[0x1e] = 0;
    p[0x21] = 0; p[0x22] = 0; p[0x23] = 0;
    p[0x26] = 0; p[0x27] = 0; p[0x28] = 0;
    p[0x2b] = 0; p[0x2c] = 0; p[0x2d] = 0;
    p[0x30] = 0; p[0x31] = 0; p[0x32] = 0;
    p[0x35] = 0; p[0x36] = 0; p[0x37] = 0;
    *(float*)&p[0x3b] = DAT_014595f8; p[0x3a] = 0x32;
    *(uint8_t*)((char*)p + 0xf8) = 0;
    *(uint8_t*)((char*)p + 0xf9) = 0;
    *(uint8_t*)((char*)p + 0xfa) = 0;
    *(uint8_t*)((char*)p + 0xfb) = 0;
    *(float*)&p[0x40] = zero;
    p[0x3c] = -1; p[0x3d] = -1; p[0x42] = -1; p[0x43] = -1;
    *(uint16_t*)(p + 0x3f) = 0;
    *(float*)&p[0x45] = DAT_014595f4; p[0x44] = -1;
    *(float*)&p[0x46] = zero; *(float*)&p[0x47] = one;
    *(float*)&p[0x48] = DAT_016795bc;
    *(float*)&p[0x49] = DAT_016795c0;
    *(float*)&p[0x4a] = DAT_016795c4;
    *(float*)&p[0x4b] = zero; *(float*)&p[0x4c] = zero;
    p[0x4e] = -1; p[0x4f] = -1; p[0x50] = -1; p[0x51] = -1;
    *(float*)&p[0x52] = zero;
    p[2] |= 0x88;

    AppendVec3((Vec3Vec*)(p + 0x12), one);
    AppendVec3((Vec3Vec*)(p + 0x1c), one);
    AppendFloat((FloatVec*)(p + 0x17), one);
    AppendFloat((FloatVec*)(p + 0x21), one);
    AppendVec3((Vec3Vec*)(p + 0x26), one);
    AppendFloat((FloatVec*)(p + 0x2b), one);
    AppendFloat((FloatVec*)(p + 0x30), one);
    AppendFloat((FloatVec*)(p + 0x35), one);
    AppendFloat((FloatVec*)(p + 10), one);
    AppendFloat((FloatVec*)(p + 5), zero);
    return this;
}

// @ 0x00ab3100
struct RibbonQuadWriter
{
    int FUN_00ab3100(int param_2, int param_3, int param_4, float param_5,
                     int param_6, int param_7, int param_8, int param_9, int param_10,
                     int param_11, int param_12, int param_13, int param_14,
                     int param_15, int param_16, int param_17, int param_18,
                     int param_19, int param_20, int param_21);   // 0x00ab3100
};
int RibbonQuadWriter::FUN_00ab3100(int param_2, int param_3, int param_4, float param_5,
                                   int param_6, int param_7, int param_8, int param_9, int param_10,
                                   int param_11, int param_12, int param_13, int param_14,
                                   int param_15, int param_16, int param_17, int param_18,
                                   int param_19, int param_20, int param_21)
{
    char* self = (char*)this;
    char* ctx = *(char**)(self + 0x14);
    int   n = *(int*)(ctx + 0x110);
    float scale;
    float off;
    uint8_t b1, b2;
    char* dst;
    int   base;

    if (n < 1) {
        n = *(int*)(self + 0x38);
        scale = 1.0f / (float)n;
        off = (float)param_3 * scale;
    } else if (n == 1) {
        scale = 1.0f;
        off = 0.0f;
    } else {
        param_3 = param_3 % n;
        scale = 1.0f / (float)n;
        off = (float)param_3 * scale;
    }

    b1 = *(uint8_t*)(self + 0x12d);
    b2 = *(uint8_t*)(self + 0x12e);
    base = (uint)*(uint8_t*)(self + 0x12c) + param_2;
    off = *(float*)(ctx + 0x11c) * off + *(float*)(self + 0x40);

    dst = (char*)base;
    *(int*)(dst) = param_9;
    *(int*)(dst + 4) = param_10;
    *(int*)(dst + 8) = param_11;
    *(int*)(dst + param_4) = param_6;
    *(int*)(dst + param_4 + 4) = param_7;
    *(int*)(dst + param_4 + 8) = param_8;
    *(int*)(dst + param_4 * 2) = param_12;
    *(int*)(dst + param_4 * 2 + 4) = param_13;
    *(int*)(dst + param_4 * 2 + 8) = param_14;
    *(int*)(dst + param_4 * 3) = param_15;
    *(int*)(dst + param_4 * 3 + 4) = param_16;
    *(int*)(dst + param_4 * 3 + 8) = param_17;

    {
        char* u = (char*)((uint)b2 + param_2);
        *(float*)u = off;
        *(float*)(u + 4) = param_5;
        *(float*)(u + param_4) = off;
        u += param_4;
        *(float*)(u + 4) = param_5 + 0.5f;
        *(float*)(u + param_4) = off + scale;
        *(float*)(u + 4 + param_4) = param_5 + 0.5f;
        char* w = u + param_4 * 2;
        *(float*)w = off + scale;
        *(float*)(w + 4) = param_5;
    }
    {
        char* u = (char*)((uint)b1 + param_2);
        *(int*)u = param_19;
        *(int*)(u + param_4) = param_18;
        u += param_4 * 2;
        *(int*)u = param_20;
        *(int*)(u + param_4) = param_21;
    }
    return param_2 + param_4 * 4;
}


