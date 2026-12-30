// src/game/Swarm/Help.cpp -- migrated from slice(s) s00a74260, s00a73110 by tools/migrate/rewrite.py
// Object file: Swarm/Help.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cTransform.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cVisualEffect.h"
#include "EA/ArgScript/cCommandBase.h"
#include "eastl/allocator.h"
using eastl::sp_vector_allocator;
#include "eastl/vector.h"
using eastl::vector;
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef cSPVector3 Vector3;
using EA::Random::RandomLinearCongruential;
#include "EA/Swarm/cIEffectsManager.h"
namespace EA { namespace ArgScript { class cIParser; void Output(cIParser*, char const*, ...); } }
extern "C" char const kEastlTag[];
extern "C" char const kEastlAllocFile[];
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP {
namespace Pollen {
struct String8 {  // defined in SPGonzago/SPGonzagoDebug.cpp
    __declspec(noalias) SP::Pollen::String8* erase(unsigned int, unsigned int);  // 0x0061e200
}; } }
void* CopyStrings(void*, void*, void*);  // 0x007c8b70
namespace EA { namespace Swarm { struct CopyRec; } }
namespace EA { namespace Swarm { EA::Swarm::CopyRec* CopyEffectInfos(EA::Swarm::CopyRec*, EA::Swarm::CopyRec*, EA::Swarm::CopyRec*); } }  // 0x00a6d8c0
typedef EA::Swarm::cIEffectsManager::cEffectInfo cEffectInfo;

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // E8 call (0x011e0744)
extern wchar_t gEmptyString16[];

// ---- items of slice s00a73110 begin (TODO(rewrite): local stubs, replace by canonical classes)
const char* gActive = "active";      // 0x01554938
extern const int gZeroValue;         // 0x013ec47c (first dword of a default table)
struct string {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned int mAlloc;
    string() { mpBegin = &((char*)gEmptyString16)[0]; mpEnd = &((char*)gEmptyString16)[0]; mpCapacity = &((char*)gEmptyString16)[1]; }
    // noalias here overstates it: these also write or allocate the string's own buffer. None keeps a pointer to a local.
    __declspec(noalias) string(const string& x);               // 0x0057cb10
    ~string()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __declspec(noalias) string& operator=(const string& x);    // 0x00579c60
    __declspec(noalias) unsigned int rfind(char c, unsigned int pos) const;   // 0x00609f40
    __declspec(noalias) struct string_tmp substr(unsigned int pos, unsigned int n) const;   // 0x006082a0
    bool empty() const { return mpBegin == mpEnd; }
    const char* c_str() const { return mpBegin; }
};
struct string_tmp : string {
    ~string_tmp();                                             // 0x00530670
};
template <class T>
struct Vector16_s00a73110 {
    T* mpBegin; T* mpEnd; T* mpCapacity; unsigned int mAlloc;
    int size() const { return (int)(mpEnd - mpBegin); }
    T* data() { return mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
};
struct AllocatorTag_s00a73110 { AllocatorTag_s00a73110() {} };   // empty (retail passes the address of a one-byte temporary)
struct IntVector {                 // eastl::vector<int, sp_vector_allocator>, owned buffer
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    unsigned int mAlloc;
    // noalias as in SPPropertyManager.cpp; it also allocates and clears the vector's own buffer.
    __declspec(noalias) IntVector(unsigned int n, const sp_vector_allocator& a = (const sp_vector_allocator&)AllocatorTag_s00a73110());   // 0x006a6310
    ~IntVector()
    {
        if (mpBegin && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    int* data() { return mpBegin; }
    int& operator[](int i) { return mpBegin[i]; }
    int* insert(int* pos, unsigned int n, const int& value);   // 0x00a72db0
    void resize(unsigned int);  // 0x00a730c0
};
struct StringVector {
    string* mpBegin;
    string* mpEnd;
    string* mpCapacity;
    unsigned int mAlloc;
    void destruct(string* first, string* last);                // 0x006a4950
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    string& operator[](int i) { return mpBegin[i]; }
    string* erase(string* first, string* last)
    {
        string* position = (string*)CopyStrings(last, mpEnd, first);
        destruct(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
inline Vector3 operator*(const Vector3& v, float s) { return Vector3(s * v.x, s * v.y, s * v.z); }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Matrix3 : rw::math::fpu::Matrix33Template<float, 0> {
    Matrix3() {}
    Matrix3(const Matrix3& o) { this->Assign(o); }              // 0x0041cb40
};
inline Vector3 operator*(const Vector3& v, const Matrix3& r)
{
    return Vector3(v.x * r.xAxis[0] + v.y * r.yAxis[0] + v.z * r.zAxis[0],
                   v.x * r.xAxis[1] + v.y * r.yAxis[1] + v.z * r.zAxis[1],
                   v.x * r.xAxis[2] + v.y * r.yAxis[2] + v.z * r.zAxis[2]);
}
extern const Vector3 kVector3Zero;                             // 0x01676c5c
extern const Matrix3 kMatrix3Identity;                         // 0x01676d08
// The rigid transform; named as SPUISpace.cpp names its constructor (Transform::Transform is the copy at 0x00409930).
struct XformMsg {
    enum { kScale = 1, kRotation = 2, kOffset = 4 };
    short mnFlags;                 // +0x00
    short mnTransformCount;        // +0x02
    Vector3 mOffset;               // +0x04
    float mfScale;                 // +0x10
    Matrix3 mRotation;             // +0x14
    XformMsg();                                               // 0x00434040
    XformMsg(const Vector3& offset, float scale, const Matrix3& rot)
        : mnFlags(0), mnTransformCount(0), mOffset(offset), mfScale(scale), mRotation(rot) {}
    float Scale() const { return mfScale; }
    const Matrix3& Rotation() const { return mRotation; }
    void SetOffset(const Vector3& v) { mOffset = v; mnFlags |= kOffset; ++mnTransformCount; }
    void SetOffset(float x, float y, float z) { mOffset.x = x; mOffset.y = y; mOffset.z = z; mnFlags |= kOffset; ++mnTransformCount; }
    void SetScale(float sc) { mfScale = sc; ++mnTransformCount; }
};
struct BoundingBox {
    Vector3 mMin;
    Vector3 mMax;
    BoundingBox();                                             // 0x006e9530
};
struct EffectKey { unsigned int instanceID; unsigned int groupID; };
struct cIVisualEffect_s00a7_3110 {
    virtual int AddRef();
    virtual int Release();
    virtual void Start(int hardStart);
    virtual int Stop(int hardStop);
    virtual int IsRunning();
    virtual void SetRigidTransform(const XformMsg& t);
    virtual void SetSourceTransform(const XformMsg& t);
    virtual void v1c();
    virtual void v20();
    virtual void SetBone(void* bone, int type);
    virtual void* GetBone(int type);
    virtual void SetIsPaused(bool paused);
    virtual void SetIsHidden(bool hidden);
    virtual bool GetIsPaused();
    virtual bool GetIsHidden();
    virtual void SetSeed(int seed);
    virtual bool SetVectorParams(int param, const Vector3* data, int count);
    virtual bool SetFloatParams(int param, const float* data, int count);
    virtual bool SetIntParams(int param, const int* data, int count);
};
struct EffectPtr {
    cIVisualEffect_s00a7_3110* mpObject;
    operator cIVisualEffect_s00a7_3110*() const { return mpObject; }
    cIVisualEffect_s00a7_3110* operator->() const { return mpObject; }
    void reset()
    {
        if (mpObject) {
            cIVisualEffect_s00a7_3110* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
};
struct EffectVector : Vector16_s00a73110<EffectPtr> {
};
struct cIEffectWorld {
    virtual void v00();
    virtual void v04();
    virtual bool CreateEffect(EffectKey key, EffectPtr* out);
};
struct cITerrainQuery {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void GetBoundingBox(BoundingBox* box);
    virtual bool HasHeightAt(const Vector3* p);
    virtual void v1c();
    virtual float GetHeightAt(const Vector3* p);
};
struct cIEffectResources {
    virtual void v00();
    virtual void v04();
    virtual bool FindKey(int type, const char* name, EffectKey* out);
};
struct EffectFileInfo {            // description record filled in by the manager
    string mName;
    string mFile;
    int mFlags;
    EffectFileInfo() : mFlags(0) {}
    ~EffectFileInfo();                                         // 0x007e1a80
};
struct cEffectsManagerVT {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual bool HasEffect(EffectKey key);                     // +0x28
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
    virtual cITerrainQuery* GetTerrainQuery(int a, int b);     // +0x8c
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual bool GetEffectFileInfo(EffectFileInfo* info, const char* name);   // +0xb8
};
namespace EA { namespace Swarm {
struct cEffectsManagerView {                                 // defined in Swarm/EffectsManager.cpp
    void ClearAllEffects();                                  // 0x00a6d480
    unsigned int GetWorldByName(char const* name);           // 0x00a6d840
};
bool __cdecl OpenEffectsFile(const char* file, const char* subName);   // 0x00a72cd0
bool __cdecl OpenEffectsFile(const char* path);                        // 0x00a72f70
}}
struct cEffectsManager : cEffectsManagerVT {
    unsigned int pad04[(0x48 - 4) / 4];
    cIEffectResources* mpResources;                            // +0x48
    __forceinline cIEffectWorld* GetWorld(const char* name)    // 0x00a6d840
    {
        return reinterpret_cast<cIEffectWorld*>(reinterpret_cast<EA::Swarm::cEffectsManagerView*>(this)->GetWorldByName(name));
    }
};
struct RandomLinearCongruential_s00a7_3110 {
};
extern EA::Random::RandomLinearCongruential sRandom;
typedef EA::ArgScript::cIParser cFormatParser;
extern "C" void __cdecl Output_00841000(cFormatParser* p, const char* fmt, ...) throw(...);   // 0x00841000 EA::ArgScript::Output_00841000
typedef EA::ArgScript::cArguments cArguments_s00a7_3110;
struct cArgumentSpec_s00a7_3110 {
    unsigned int pad[(0x70) / 4];
    unsigned int mFlags;                                       // +0x70 (cheat +0x98)
    void SetFlag(unsigned int bit) { mFlags |= 1 << bit; }
};
struct cArgumentSpecStore_s00a7_3110 {
    char mData[0xc8];
    cArgumentSpecStore_s00a7_3110(bool respectHelp) {
        ((EA::ArgScript::cArgumentSpec*)this)->cArgumentSpec::cArgumentSpec(respectHelp);
    }
};
struct cEffectCheat {
    enum tFlags {
        kHasPosition = 0, kPositionHasHeight = 1, kHasScale = 2, kStart = 3, kStop = 4,
        kSoft = 5, kHard = 6, kClear = 7, kEdit = 8, kModelOverride = 9, kTextureOverride = 10,
        kSetFrame = 11, kSetState = 12, kSetFloatParams = 13, kSetIntParams = 14,
        kSetPaused = 15, kSetHidden = 16, kSetSeed = 17
    };
    void* vftable;                                 // +0x00
    cFormatParser* mpFormatParser;                 // +0x04
    unsigned int pad08[2];
    cEffectsManager* mManager;                     // +0x10
    EffectVector mTestEffects;                     // +0x14
    unsigned int pad24;
    cArgumentSpec_s00a7_3110 mArgSpec;                        // +0x28 (flags at +0x98)
    unsigned int padspec[(0xf0 - 0x9c) / 4];
    const char* mWorldName;                        // +0xf0
    const char* mEffectName;                       // +0xf4
    const char* mModel;                            // +0xf8
    const char* mTexture;                          // +0xfc
    Vector3 mPosition;                             // +0x100
    float mScale;                                  // +0x10c
    int mID;                                       // +0x110
    int mFrame;                                    // +0x114
    int mStateIndex;                               // +0x118
    bool mHidden;                                  // +0x11c
    bool mPaused;                                  // +0x11d
    int mSeed;                                     // +0x120
    int mOverrideSet;                              // +0x124
    unsigned int pad128[4];                        // +0x128 mColour
    StringVector mOverrideNames;                   // +0x138
    unsigned int pad148;
    Vector16_s00a73110<int> mOverrideSets;         // +0x14c
    unsigned int pad15c;
    Vector16_s00a73110<float> mOverrideRanges;     // +0x160
    unsigned int pad170;
    int mFloatParam;                               // +0x174
    Vector16_s00a73110<float> mFloatParams;        // +0x178
    unsigned int pad188;
    int mIntParam;                                 // +0x18c
    Vector16_s00a73110<int> mIntParams;            // +0x190

    bool Flag(int bit) const { return (mArgSpec.mFlags >> bit) & 1; }
    void ParseLine(const EA::ArgScript::cArguments& args);
};
static const char kDebug[] = "debug";              // 0x0140b5d4
namespace EA {
namespace ArgScript {
struct cArguments_s00a7_3110;
}
}
namespace EA {
namespace ArgScript {
class cCommandBase_s00a7_3110 {
 public:
    cCommandBase_s00a7_3110();                                            // 0x0083c800
    virtual void Execute(cArguments_s00a7_3110*);
    virtual const char* Description(int) const = 0;
    virtual void OnRegister(void*, void*) = 0;
    virtual int AddRef() = 0;
    virtual int Release() { return ((EA::ArgScript::cCommandBase*)this)->cCommandBase::Release(); }  // 0x0083c760
    virtual ~cCommandBase_s00a7_3110();
    void* mParser;                                             // +0x04
    int mRefCount;                                             // +0x08
};
}
}
namespace EA {
namespace Swarm {
class cEffectsManager;
}
}
namespace EA {
namespace Swarm {
class cEffectsManagerCheat_s00a7_3110 : public EA::ArgScript::cCommandBase_s00a7_3110 {
 public:
    cEffectsManagerCheat_s00a7_3110(cEffectsManager* manager);            // 0x00a73c70
    virtual void Execute(EA::ArgScript::cArguments_s00a7_3110*);  // 0x00a74260 (EA::Swarm::cEffectsManagerCheat::Execute)
    virtual const char* Description() = 0;

    unsigned int mPad0c;                                       // +0x0c
    cEffectsManager* mManager;                                 // +0x10
    cArgumentSpecStore_s00a7_3110 mArgSpec;                     // +0x14 (0xc8)
    unsigned int mWorldID;                                     // +0xdc
    bool mShowBounds;                                          // +0xe0
    bool mShowSurfaces;                                        // +0xe1
    bool mShowEffects;                                         // +0xe2
    bool mNoAlpha;                                             // +0xe3
    int mAppFlag;                                              // +0xe4
    bool mAppFlagSetting;                                      // +0xe8
    unsigned char mPadE9[3];                                   // +0xe9
    float mCurrentLOD;                                         // +0xec
    int mState;                                                // +0xf0
    int mWorldID2;                                             // +0xf4
    const char* mWorldName;                                    // +0xf8
    const char* mResourceName;                                 // +0xfc
};
}
}
namespace EA {
namespace Swarm {
class cEffectsManager {
 public:
    unsigned int mPad000[0x18c / 4];                            // +0x000 .. +0x18b
    Vector3 mLODPosition;                                      // +0x18c
    unsigned int mPad198[(0x1c4 - 0x198) / 4];                 // +0x198 .. +0x1c3
    Vector3 mSunDirection;                                     // +0x1c4
    unsigned int mPad1d0[(0x1e4 - 0x1d0) / 4];                 // +0x1d0 .. +0x1e3
    float mGravityPointStrength;                               // +0x1e4
};
}
}
// ---- items of slice s00a73110 end

// unnamed retail callees and globals that name local stubs (address in the comment)

extern RandomLinearCongruential sRandom;                       // 0x016778dc

// ---- items of slice s00a74260 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* p, int c, unsigned int n);                // 0x011e073e
extern const char* const kComponentTypeNames[];                                   // 0x01456334 (kFXCmptVisualEffect, ...)
extern const char kAllWorlds[];                                                   // 0x01401b58 "*"
#pragma function(memset)
void operator delete[](void* p);                                                  // 0x00f47380
namespace EA {
namespace ArgScript {
struct ArgParser;
}
}
namespace EA {
namespace ArgScript {
struct Line;
}
}
namespace EA {
namespace ArgScript {
}
}
using EA::ArgScript::ArgParser;
struct EAString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    EAString() { mpBegin = ((char*)gEmptyString16); mpEnd = ((char*)gEmptyString16); mpCapacity = ((char*)gEmptyString16) + 1; }
    ~EAString() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    void DoFree(char* p) { if (p) operator delete[](p); }
    const char* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
};
namespace EA {
namespace ArgScript {
extern "C" void __cdecl Sprintf(EAString* out, const char* fmt, ...) throw(...);                        // 0x00840c20
}
}
struct EnumName { const char* mpName; int mValue; };
extern "C" const char* __cdecl LookupInt8(int value, const EnumName* table) throw(...);               // 0x00840810
extern const EnumName kWorldStateNames[];                                         // 0x01554938 (active, paused, ...)
struct cEffectStats {                       // 0x4c bytes, filled by IEffectStats::GetStats
    int m00;
    int mNumEffects;                        // +0x04
    int mNumComponents;                     // +0x08
    int m0c;
    int mNumQuads;                          // +0x10 (column "quad")
    int m14;
    int mNumModels;                         // +0x18
    int m1c;
    int m20;
    int mNumMeta;                           // +0x24 (column "meta")
    int mNumDecals;                         // +0x28
    int m2c;
    int mNumRibbons;                        // +0x30
    int pad[(0x4c - 0x34) / 4];
};
struct IEffectStats {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void GetStats(float t, float dt, cEffectStats* stats);               // +0x14
};
struct cVisualEffect_s00a7_4260 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Stop(int hard);                                                  // +0x0c 0x00a82050
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool IsPaused();                                                      // +0x34
    virtual bool IsHidden();                                                      // +0x38
    IEffectStats mStats;                                                          // +0x04
    char pad8[0x10 - 8];
    int mRefCount;                                                                // +0x10
    char pad14[0x2c - 0x14];
    uint32_t mFlags;                                                              // +0x2c
    bool HasFlag(int bit) const { return (mFlags >> bit) & 1; }
};
struct EffectAllocator {
    void deallocate(void* p) { if (((int*)p)[-1] != 0) operator delete[](p); }
};
struct EffectList {
    cEffectInfo* mpBegin;
    cEffectInfo* mpEnd;
    cEffectInfo* mpCapacity;
    EffectAllocator mAllocator;
    uint32_t mAllocatorPad;                                                       // the list is 0x14 bytes, as the vectors below
    EffectList(const EffectAllocator& a = EffectAllocator()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~EffectList() {
        DoDestroyValues(mpBegin, mpEnd);
        DoFree(mpBegin);
    }
    void DoDestroyValues(cEffectInfo* first, cEffectInfo* last);                 // 0x007e2be0
    void DoFree(cEffectInfo* p) { if (p) mAllocator.deallocate(p); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cEffectInfo* erase(cEffectInfo* first, cEffectInfo* last) {
        cEffectInfo* const pPosition = (cEffectInfo*)EA::Swarm::CopyEffectInfos((EA::Swarm::CopyRec*)last, (EA::Swarm::CopyRec*)mpEnd, (EA::Swarm::CopyRec*)first);
        DoDestroyValues(pPosition, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    cEffectInfo& operator[](uint32_t i) {
        const uint32_t offset = i * sizeof(cEffectInfo);
        cEffectInfo* const pItem = (cEffectInfo*)((char*)mpBegin + offset);
        return *pItem;
    }
};
struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};
struct cEffectFileInfo {
    EAString mName;
    EAString mPath;
    IRefCounted* mpObject;
    cEffectFileInfo() : mpObject(0) {}
    ~cEffectFileInfo() { if (mpObject) mpObject->Release(); }
};
struct CollectionPtr {
    IRefCounted* mp;
    CollectionPtr(IRefCounted* p) : mp(p) { if (mp) mp->AddRef(); }
    ~CollectionPtr() { if (mp) mp->Release(); }
    operator IRefCounted*() const { return mp; }
};
struct cEffectsWorld {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void SetTarget(int v);                                                // +0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void GetEffects(EffectList* out, const char* filter, int mode);       // +0x44
    char pad4[0x20 - 4];
    int mState;                                                                   // +0x20
    char pad24[0x90 - 0x24];
    int mNumEffects;                                                              // +0x90
    int GetState() const { return mState; }
};
struct WorldNode {
    uint32_t mKey;
    cEffectsWorld* mpWorld;
    WorldNode* mpNext;
    uint32_t GetKey() const { return mKey; }
};
struct WorldIterator {
    WorldNode* mpNode;
    WorldNode** mpBucket;
    WorldIterator(WorldNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment_bucket() {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    bool operator!=(const WorldIterator& x) const { return mpNode != x.mpNode; }
};
struct WorldTable {
    uint32_t m0;
    WorldNode** mpBucketArray;                                                    // +0x04
    uint32_t mnBucketCount;                                                       // +0x08
    WorldIterator begin() {
        WorldIterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    WorldIterator end() { return WorldIterator(mpBucketArray + mnBucketCount); }
};
struct PtrVector {                          // eastl::vector<T*>, 0x14 bytes
    void** mpBegin; void** mpEnd; void** mpCapacity; uint32_t mAlloc[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cEffectDescription { char data[0x58]; };
struct DescVector {                         // eastl::vector<cEffectDescription>
    cEffectDescription* mpBegin; cEffectDescription* mpEnd; cEffectDescription* mpCapacity; uint32_t mAlloc[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cCollection {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual bool IsCompiled();                                                    // +0x38
    char pad4[0xc - 4];
    PtrVector* mComponentDescriptions;                                            // +0x0c (begin of a vector<PtrVector>)
    char pad10[0x34 - 0x10];
    DescVector mEffectDescriptions;                                               // +0x34
};
struct CollectionVector {
    cCollection** mpBegin;
    cCollection** mpEnd;
    cCollection** mpCapacity;
    uint32_t mAlloc[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    cCollection*& operator[](int i) { return mpBegin[i]; }
};
union ResourceKey { struct { uint32_t mInstance, mGroup; }; uint64_t mValue; };   // 8-byte aligned on the stack, passed as one value
struct cCollectionDirectory {
    virtual void v0(); virtual void v1();
    virtual bool FindKey(int type, const char* name, ResourceKey* key);           // +0x08
};
struct cResourceCache {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual IRefCounted* GetResource(ResourceKey key);                            // +0x10
};
struct cEffectsManagerView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual cResourceCache* GetResourceCache();                                   // +0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetQuality(float q, int which);                                  // +0x38
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void StartRecording(int id, const char* source);                      // +0x4c
    virtual void StopRecording(int id);                                           // +0x50
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void LoadCollection(IRefCounted* c);                                  // +0x64
    virtual bool UnloadCollection(IRefCounted* c);                                // +0x68
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37();
    virtual void SetDebugMode(int mode, bool on);                                 // +0x98
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual const char* GetStatusString();                                        // +0xac
    virtual void v44();
    virtual void GetEffects(EffectList* out, const char* world, bool all);        // +0xb4
    virtual bool GetEffectFile(cEffectFileInfo* out, const char* world);          // +0xb8
    virtual void GetEffectNames(EffectList* out, const char* world);              // +0xbc
    char pad4[0x2c - 4];
    CollectionVector mCollections;                                                // +0x2c
    char pad40[0x48 - 0x40];
    cCollectionDirectory* mpDirectory;                                            // +0x48
    char pad4c[0x1e0 - 0x4c];
    uint8_t mParams[3];                                                           // +0x1e0
    char pad1e3[0x1e8 - 0x1e3];
    uint8_t mParam1e8;                                                            // +0x1e8
    char pad1e9[0x224 - 0x1e9];
    WorldTable mWorlds;                                                           // +0x224
    char pad230[0x244 - 0x230];
    cEffectsWorld* mpDefaultWorld;                                                // +0x244
};
namespace EA {
namespace ArgScript {
struct cArgumentSpec_s00a7_4260 {
};
}
}
namespace EA {
namespace Swarm {
struct cEffectsManagerCheat { private:
public:
    virtual void v0();
    void Execute(const EA::ArgScript::Line& line);
    bool IsSet(int bit) const {
        const uint32_t bits = mOptionBits >> bit;
        return bits & 1;
    }

    ArgParser* mpParser;                    // +0x04
    char pad8[0x10 - 8];
    ::cEffectsManagerView* mpManager;           // +0x10
    EA::ArgScript::cArgumentSpec_s00a7_4260 mArgSpec;  // +0x14
    char pad15[0x84 - 0x15];
    uint32_t mOptionBits;                   // +0x84
    char pad88[0xdc - 0x88];
    const char* mpWorldName;                // +0xdc
    uint8_t mParams[4];                     // +0xe0
    int mDebugMode;                         // +0xe4
    bool mDebugOn;                          // +0xe8
    float mQuality;                         // +0xec
    int mTarget;                            // +0xf0
    int mRecordId;                          // +0xf4
    const char* mpSource;                   // +0xf8
    const char* mpCollectionName;           // +0xfc
};
}
}
// ---- items of slice s00a74260 end

// ---- 0x00a72cd0: OpenEffectsFile (verbatim slice types: eastl string8 for the editor jump argument)
namespace eastl {
struct allocator_s0084_0250 { unsigned char pad[4]; };
struct string8_s0084_0250 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator_s0084_0250 mAllocator;
    string8_s0084_0250()
    {
        mpBegin = ((char*)gEmptyString16);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~string8_s0084_0250()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
}
namespace EA { namespace Process {
bool __cdecl SearchEnvironmentPath(const char* pName, char* pPath, const char* pExt);   // 0x00935e30
int  __cdecl Spawn(const char* pExe, const char* const* pArgv, bool bWait);             // 0x00935db0
}}
bool __cdecl Process_OpenFileA(const char* pPath);                                        // 0x00935f80
namespace EA { namespace Swarm {
bool __cdecl OpenEffectsFile(const char* file, const char* subName);   // 0x00a72cd0
}}

// @ 0x00a72cd0
__declspec(noinline) bool __cdecl EA::Swarm::OpenEffectsFile(const char* file, const char* subName)
{
    char path[260];
    bool found = EA::Process::SearchEnvironmentPath("SciTE.exe", path, 0);
    if (!found)
        found = EA::Process::SearchEnvironmentPath("Sc1.exe", path, 0);
    if (found) {
        eastl::string8_s0084_0250 gotoArg;
        EA::ArgScript::Sprintf(reinterpret_cast<EAString*>(&gotoArg), "-go" "to:%s", subName);
        const char* argv[5];
        argv[0] = path;
        argv[1] = file;
        argv[2] = gotoArg.mpBegin;
        argv[3] = 0;
        return EA::Process::Spawn(path, argv, false) == 0;
    }
    return Process_OpenFileA(file);
}

// ---- 0x00a72db0: CountedPointerVector::InsertValues (verbatim slice types; CountedRef renamed to avoid the header copy)
struct ICountedObject {
    virtual void AddRef();
    virtual void Release();
};
struct CountedRef_s00a72db0 {
    ICountedObject* mpObject;
    CountedRef_s00a72db0(const CountedRef_s00a72db0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CountedRef_s00a72db0() { if (mpObject) mpObject->Release(); }
};
struct CountedIter { CountedRef_s00a72db0* mpCurrent; CountedIter() : mpCurrent(0) {} };
struct CountedTag {};
CountedIter __cdecl CountedUninitCopy(const CountedRef_s00a72db0* first, const CountedRef_s00a72db0* last, CountedRef_s00a72db0* dest, CountedTag);   // 0x00829110
void __cdecl CountedCopyBackward(CountedRef_s00a72db0* first, CountedRef_s00a72db0* last, CountedRef_s00a72db0* destEnd);   // 0x00ac97a0
void __cdecl CountedFill(CountedRef_s00a72db0* first, CountedRef_s00a72db0* last, const CountedRef_s00a72db0* value);   // 0x00ea0350
void __cdecl CountedFillN(CountedRef_s00a72db0* dest, unsigned n, const CountedRef_s00a72db0* value, CountedTag);   // 0x00b2ac90
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
static __forceinline CountedRef_s00a72db0* CountedCopyTail(CountedRef_s00a72db0* first, CountedRef_s00a72db0* last, CountedRef_s00a72db0* dest)
{
    CountedTag tag;
    const CountedIter i(CountedUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void CountedFillTail(CountedRef_s00a72db0* dest, unsigned n, const CountedRef_s00a72db0* value)
{
    CountedTag tag;
    CountedFillN(dest, n, value, tag);
}
static __forceinline CountedRef_s00a72db0* CountedRelocate(CountedRef_s00a72db0* first, CountedRef_s00a72db0* last, CountedRef_s00a72db0* dest)
{
    return (CountedRef_s00a72db0*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct CountedVector {
    CountedRef_s00a72db0 *mpBegin, *mpEnd, *mpCapacity;
    static CountedRef_s00a72db0* DoAllocate(unsigned n)
    {
        return n ? (CountedRef_s00a72db0*)operator new[](n * sizeof(CountedRef_s00a72db0), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(CountedRef_s00a72db0* p) { if (p && ((int*)p)[-1] != 0) operator delete[](p); }
    __forceinline void Insert(CountedRef_s00a72db0* position, unsigned n, const CountedRef_s00a72db0& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const CountedRef_s00a72db0 temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                CountedRef_s00a72db0* const pEnd = mpEnd;
                if (n < nExtra) {
                    CountedCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    CountedCopyBackward(position, pEnd - n, pEnd);
                    CountedFill(position, position + n, &temp);
                } else {
                    CountedFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    CountedCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    CountedFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            CountedRef_s00a72db0* const pNewData = DoAllocate(nNewSize);
            CountedRef_s00a72db0* pNewEnd = CountedRelocate(mpBegin, position, pNewData);
            CountedFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = CountedRelocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct CountedPointerVector : CountedVector {
    void InsertValues(CountedRef_s00a72db0* position, unsigned n, const CountedRef_s00a72db0& value);
};

// @ 0x00a72db0
void CountedPointerVector::InsertValues(CountedRef_s00a72db0* position, unsigned n, const CountedRef_s00a72db0& value)
{
    Insert(position, n, value);
}

// ---- 0x00a72f70: OpenEffects (verbatim slice port of the string-based spec splitter)
namespace port_00a72f70 {
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" void* __cdecl memmove(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String() { AllocateSelf(); }
    __forceinline void AllocateSelf()
    {
        mpBegin = ((char*)gEmptyString16);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    String& assign(const char* pBegin, const char* pEnd);       // 0x00454cb0
    __forceinline String& operator=(const String& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    unsigned rfind(char c, unsigned nPosition) const;           // 0x00609f40
    String substr(unsigned nPosition, unsigned n) const;        // 0x006082a0
    String& erase(unsigned nPosition, unsigned n);              // 0x0061e200
    String(const String& x);
    __forceinline String(const char* pBegin, const char* pEnd) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(pBegin, pEnd); }
    String& append(const char* pBegin, const char* pEnd);       // 0x00455d60
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline String& operator=(const char* p) { return assign(p, p + strlen(p)); }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = ((char*)gEmptyString16);
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
static __forceinline unsigned Min(unsigned a, unsigned b) { return b < a ? b : a; }
__declspec(noinline) unsigned String::rfind(char c, unsigned nPosition) const
{
    const unsigned nLength = size();
    if (nLength) {
        const char* const pEnd = mpBegin + Min(nLength - 1, nPosition) + 1;
        for (const char* p = pEnd; p > mpBegin; --p) {
            if (p[-1] == c)
                return (unsigned)((p - 1) - mpBegin);
        }
    }
    return 0xffffffff;
}
__declspec(noinline) String String::substr(unsigned nPosition, unsigned n) const
{
    return String(mpBegin + nPosition, mpBegin + nPosition + Min(n, size() - nPosition));
}
__declspec(noinline) String& String::erase(unsigned nPosition, unsigned n)
{
    char* const pFirst = mpBegin + nPosition;
    char* const pLast = pFirst + Min(n, size() - nPosition);
    if (pFirst != pLast) {
        memmove(pFirst, pLast, (unsigned)(mpEnd - pLast) + 1);
        mpEnd -= pLast - pFirst;
    }
    return *this;
}
__declspec(noinline) String& String::append(const char* pBegin, const char* pEnd)
{
    if (pBegin != pEnd) {
        const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
        const unsigned n = (unsigned)(pEnd - pBegin);
        const unsigned nCapacity = (unsigned)(mpCapacity - mpBegin) - 1;
        const unsigned nNewSize = nOldSize + n;
        if (nNewSize > nCapacity) {
            const unsigned nDoubled = nCapacity > 8 ? 2 * nCapacity : 8;
            const unsigned nLength = (nDoubled > nNewSize ? nDoubled : nNewSize) + 1;
            char* const pNewBegin = (char*)operator new[](nLength, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
            char* pNewEnd = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
            pNewEnd = CharStringUninitializedCopy(pBegin, pEnd, pNewEnd);
            *pNewEnd = 0;
            if (mpCapacity - mpBegin > 1 && mpBegin)
                operator delete[](mpBegin);
            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCapacity = pNewBegin + nLength;
        } else {
            char* const pNewEnd = CharStringUninitializedCopy(pBegin, pEnd, mpEnd);
            *pNewEnd = 0;
            mpEnd = pNewEnd;
        }
    }
    return *this;
}
__declspec(noinline) String& String::assign(const char* pBegin, const char* pEnd)
{
    const unsigned n = (unsigned)(pEnd - pBegin);
    if (n <= size()) {
        memmove(mpBegin, pBegin, n);
        mpBegin[n] = 0;
        mpEnd = mpBegin + n;
    } else {
        memmove(mpBegin, pBegin, size());
        append(pBegin + size(), pEnd);
    }
    return *this;
}

}  // namespace port_00a72f70

// @ 0x00a72f70
__declspec(noinline) bool __cdecl EA::Swarm::OpenEffectsFile(const char* pName)
{
    using port_00a72f70::String;
    String fileName(pName);
    String effectName;
    const unsigned nPosition = fileName.rfind(':', 0xffffffff);
    if (nPosition != 0xffffffff) {
        effectName = fileName.substr(nPosition + 1, 0xffffffff);
        fileName.erase(nPosition, 0xffffffff);
    }
    return EA::Swarm::OpenEffectsFile(fileName.mpBegin, effectName.mpBegin);
}

extern void __stdcall DestroyIntRange(int* first, int* last);   // 0x00533500

// @ 0x00a730c0
void IntVector::resize(unsigned int n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), 0);
    } else {
        DestroyIntRange(mpBegin + n, mpEnd);
    }
}

// Stand-in for the inline eastl::vector::clear() of the slice (the real header class declares erase out of line).
// eastl::copy for a trivial type.
inline unsigned int* CopyRange_s00a73110(unsigned int* first, unsigned int* last, unsigned int* result)
{
    return (unsigned int*)memcpy(result, first, (unsigned)((char*)last - (char*)first)) + (last - first);
}
struct VectorClear_s00a73110 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    unsigned int mAlloc;
    unsigned int* erase(unsigned int* first, unsigned int* last) {
        CopyRange_s00a73110(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

// @ 0x00a73110
void cEffectCheat::ParseLine(const EA::ArgScript::cArguments& args)
{
    mEffectName = 0;
    mModel = kDebug;
    mTexture = kDebug;
    mPosition = kVector3Zero;
    mID = 0;
    mWorldName = 0;
    mOverrideSet = -1;
    mOverrideNames.clear();
    ((VectorClear_s00a73110*)&mOverrideSets)->clear();
    ((VectorClear_s00a73110*)&mFloatParams)->clear();
    ((VectorClear_s00a73110*)&mIntParams)->clear();

    EA::ArgScript::cArgumentSpec* spec = (EA::ArgScript::cArgumentSpec*)&mArgSpec;
    spec->Parse((EA::ArgScript::cArguments*)&args, mpFormatParser);

    cIEffectWorld* world = (cIEffectWorld*)((EA::Swarm::cEffectsManagerView*)mManager)->GetWorldByName(mWorldName);
    cITerrainQuery* terrain = mManager->GetTerrainQuery(0, 0);

    if (mEffectName) {
        if (mID >= mTestEffects.size()) {
            ((IntVector*)&mTestEffects)->resize(mID + 1);
        } else if (mTestEffects[mID]) {
            mTestEffects[mID]->SetIsPaused(false);
            if (Flag(kHard))
                mTestEffects[mID]->Stop(1);
            else if (Flag(kSoft))
                mTestEffects[mID]->Stop(0);
            else
                mTestEffects[mID]->Stop(0);
            mTestEffects[mID].reset();
        }

        EffectKey key;
        if (mManager->mpResources && mManager->mpResources->FindKey(0x12, mEffectName, &key) &&
            mManager->HasEffect(key)) {
            EffectPtr& slot = mTestEffects[mID];
            slot.reset();
            world->CreateEffect(key, &slot);
        }

        if (mTestEffects[mID] && !Flag(kHasPosition) && terrain) {
            BoundingBox box;
            terrain->GetBoundingBox(&box);
            float centerX = (box.mMin.x + box.mMax.x) * 0.5f;
            mPosition.x = centerX;
            float centerY = (box.mMin.y + box.mMax.y) * 0.5f;
            mPosition.y = centerY;
            mArgSpec.SetFlag(kHasPosition);
        }
    }

    if (Flag(kHasPosition) && mID < mTestEffects.size() && mTestEffects[mID]) {
        if (!Flag(kPositionHasHeight) && terrain && terrain->HasHeightAt(&mPosition)) {
            float height = terrain->GetHeightAt(&mPosition);
            mPosition.z = height;
        }
        XformMsg t;
        t.SetOffset(mPosition);
        mTestEffects[mID]->SetSourceTransform(t);
    }

    if (Flag(kHasScale) && mTestEffects[mID]) {
        XformMsg t(kVector3Zero, 1.0f, kMatrix3Identity);
        float scale = mScale;
        t.SetScale(scale);
        const Vector3& origin = mPosition;
        Vector3 offset = origin - (origin * t.Scale()) * t.Rotation();
        t.SetOffset(t.mOffset.x + offset.x, t.mOffset.y + offset.y, t.mOffset.z + offset.z);
        mTestEffects[mID]->SetRigidTransform(t);
    }

    if (Flag(kEdit) && mEffectName) {
        EffectFileInfo info;
        if (mManager->GetEffectFileInfo(&info, mEffectName) && !info.mFile.empty()) {
            string fileName(info.mFile);
            string subName;
            unsigned int pos = fileName.rfind(':', (unsigned int)-1);
            if (pos != (unsigned int)-1) {
                subName = fileName.substr(pos + 1, (unsigned int)-1);
                ((SP::Pollen::String8*)&fileName)->erase(pos, (unsigned int)-1);
            }
            bool opened = EA::Swarm::OpenEffectsFile(fileName.c_str(), subName.c_str());
            if (!opened)
                Output_00841000(mpFormatParser, "Couldn't open '%s'\n", fileName.c_str(), subName.c_str());
        }
    }

    if (mID >= mTestEffects.size())
        return;
    cIVisualEffect_s00a7_3110* effect = mTestEffects[mID];
    if (!effect)
        return;

    if (Flag(kSetFloatParams))
        effect->SetFloatParams(mFloatParam, mFloatParams.data(), mFloatParams.size());
    if (Flag(kSetIntParams))
        mTestEffects[mID]->SetIntParams(mIntParam, mIntParams.data(), mIntParams.size());

    if (Flag(kModelOverride)) {
        if (!mManager->mpResources)
            return;
        if (!mOverrideNames.empty()) {
            if (mOverrideNames.size() != mOverrideSets.size())
                return;
            IntVector data(mOverrideNames.size() * 2);
            int n = mOverrideNames.size();
            for (int i = 0; i < n; i++) {
                EffectKey key;
                key.instanceID = (unsigned int)-1;
                key.groupID = (unsigned int)-1;
                const char* name = mOverrideNames[i].c_str();
                mManager->mpResources->FindKey(2, name, &key);
                data[i * 2] = key.instanceID;
                int set = mOverrideSets[i];
                data[i * 2 + 1] = set;
            }
            int size = data.size();
            mTestEffects[mID]->SetIntParams(0, data.data(), size);
        } else {
            EffectKey key;
            key.instanceID = (unsigned int)-1;
            key.groupID = (unsigned int)-1;
            mManager->mpResources->FindKey(2, mModel, &key);
            int data[2];
            data[0] = key.instanceID;
            data[1] = mOverrideSet;
            int count = (mOverrideSet >= 0) + 1;
            mTestEffects[mID]->SetIntParams(0, data, count);
        }
    }

    if (Flag(kTextureOverride)) {
        if (!mManager->mpResources)
            return;
        if (!mOverrideNames.empty()) {
            if (mOverrideNames.size() != mOverrideSets.size())
                return;
            IntVector data(mOverrideNames.size() * 2);
            int n = mOverrideNames.size();
            for (int i = 0; i < n; i++) {
                EffectKey key;
                key.instanceID = (unsigned int)-1;
                key.groupID = (unsigned int)-1;
                const char* name = mOverrideNames[i].c_str();
                mManager->mpResources->FindKey(0, name, &key);
                data[i * 2] = key.instanceID;
                int set = mOverrideSets[i];
                data[i * 2 + 1] = set;
            }
            int size = data.size();
            mTestEffects[mID]->SetIntParams(1, data.data(), size);
        } else {
            EffectKey key;
            key.instanceID = (unsigned int)-1;
            key.groupID = (unsigned int)-1;
            mManager->mpResources->FindKey(0, mTexture, &key);
            int data[2];
            data[0] = key.instanceID;
            data[1] = mOverrideSet;
            int count = (mOverrideSet >= 0) + 1;
            mTestEffects[mID]->SetIntParams(1, data, count);
        }
    }

    if (Flag(kSetFrame))
        mTestEffects[mID]->SetIntParams(2, &mFrame, 1);
    if (Flag(kSetState))
        mTestEffects[mID]->SetIntParams(3, &mStateIndex, 1);
    if (Flag(kSetHidden))
        mTestEffects[mID]->SetIsHidden(mHidden);
    if (Flag(kSetPaused))
        mTestEffects[mID]->SetIsPaused(mPaused);

    if (mEffectName || Flag(kStart)) {
        if (Flag(kSetSeed))
            ((EA::Random::RandomLinearCongruential*)&sRandom)->SetSeed(mSeed);
        if (Flag(kHard))
            mTestEffects[mID]->Start(1);
        else if (Flag(kSoft))
            mTestEffects[mID]->Start(0);
        else
            mTestEffects[mID]->Start(0);
    }

    int argCount = args.NumArguments();
    if (argCount <= 1 || Flag(kStop)) {
        if (Flag(kHard))
            mTestEffects[mID]->Stop(1);
        else if (Flag(kSoft))
            mTestEffects[mID]->Stop(0);
        else
            mTestEffects[mID]->Stop(0);
    }

    if (Flag(kClear))
        mTestEffects[mID].reset();
}

// @ 0x00a73c70
EA::Swarm::cEffectsManagerCheat_s00a7_3110::cEffectsManagerCheat_s00a7_3110(EA::Swarm::cEffectsManager* manager)
: mManager(manager), mArgSpec(true)
{
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->ConstructSpec(
        "Used to control the effect manager and global effect settings.",
        ":worldState", &gActive, &gZeroValue,
        "Used for querying and controlling the effects manager.",
        "-stats^", 0,
        "Lists various effect system statistics",
        "-listActive^ [<pattern:cstring>]", 3, &mWorldID,
        "Lists all active worlds and their effects",
        "-list^ [<pattern:cstring>]", 4, &mWorldID,
        "Lists all worlds and their effects",
        "  -internal^", 5,
        "  in addition, shows internally-spawned effects",
        "  -all^", 6,
        "  shows all effects: user, internal, and children of either of those",
        "-listEffects^ [<pattern:cstring>]", 7, &mWorldID,
        "Lists all or specified effects",
        "-where^ [<pattern:cstring>]", 8, &mWorldID,
        "Lists specified effects and shows where in the script files they come from",
        "-edit^ [<name:cstring>]", 9, &mWorldID,
        "Opens the given effect for editing",
        "-resources^ [<name:cstring>]", 10, &mWorldID,
        "Lists the resources potentially used by the given effect",
        "-kill^ [<pattern:cstring>]", 1, &mWorldID,
        "Kill any orphaned effects, or, with pattern, the named effects",
        "-killAllBut^ [<pattern:cstring>]", 2, &mWorldID,
        "Kill any orphaned effects, and, all effects except the one specified as pattern",
        "-showBounds^ <on:bool>", 0x19, &mShowBounds,
        "Show particle system bounds",
        "-showSurfaces^ <on:bool>", 0x1a, &mShowSurfaces,
        "Show collision surfaces",
        "-showEffects^ <on:bool> [<size:float>]", 0x1b, &mShowEffects,
        &mManager->mGravityPointStrength,
        "Show effect locations",
        "-windDir <vector3>", &mManager->mLODPosition,
        "Set global wind direction",
        "-sunDir <vector3>", &mManager->mSunDirection,
        "Set global sun direction",
        "-noAlpha^ <on:bool>", 0x18, &mNoAlpha,
        "Force no alpha in particles -- makes amount of overdraw clearer",
        "-appFlag^ <flag:int> <setting:bool>", 0xc, &mAppFlag, &mAppFlagSetting,
        "Set the given application flag",
        "-lod^ <float>", 0xd, &mCurrentLOD,
        "Set current LOD.",
        "-worlds^", 0xf,
        "List current worlds",
        "-createWorld^ <id:int> [<debugName:cstring>]", 0x10, &mWorldID2, &mWorldName,
        "Create new effects world with given ID and optional debug name",
        "-removeWorld^ <id:int>", 0x11, &mWorldID2,
        "Remove effects world with given ID",
        "-memStats^", 0x12,
        "Lists various memory statistics",
        "-version^", 0x13,
        "Print current effects script version",
        "-v^", 0x13,
        "Shorthand for -version",
        "-save^", 0x14,
        "Save any resource sections",
        "-load^ <name:cstring>", 0x15, &mResourceName,
        "Load effects from given resource.",
        "-unload^ <name:cstring>", 0x16, &mResourceName,
        "Remove effects from given resource",
        "-collections^", 0x17,
        "List currently loaded collections",
        "-state^ <worldState> [<world:cstring>]", 0xb, &mState, &mWorldName,
        "Set state of default world, or given world if specified",
        0);
}

// ---- 0x00a73ef0: cEffectCheat ctor/dtor (verbatim slice types; stand-ins renamed to avoid header copies)
const char* gEmitStrength = "emitStrength";                     // 0x01554808
const char* gModelOverride = "modelOverride";                   // 0x015548e0
struct Vector3_s00a73ef0 { float x, y, z; };
template <class T>
struct vector_s00a73ef0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; unsigned int mAlloc[2];
    vector_s00a73ef0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s00a73ef0() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct StringVector_s00a73ef0 {
    void* mpBegin; void* mpEnd; void* mpCapacity; unsigned int mAlloc[2];
    StringVector_s00a73ef0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~StringVector_s00a73ef0()
    {
        destruct((void**)mpBegin, (void**)mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    void destruct(void** first, void** last);                   // 0x006a4950
};
struct EffectVector_s00a73ef0 {
    void* mpBegin; void* mpEnd; void* mpCapacity; unsigned int mAlloc[2];
    EffectVector_s00a73ef0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~EffectVector_s00a73ef0();                                  // 0x004b5440
};
struct cArgumentSpec_s00a73ef0 {
    cArgumentSpec_s00a73ef0(bool respectHelp) {
        ((EA::ArgScript::cArgumentSpec*)this)->cArgumentSpec::cArgumentSpec(respectHelp);
    }
    ~cArgumentSpec_s00a73ef0() {
        ((EA::ArgScript::cArgumentSpec*)this)->cArgumentSpec::~cArgumentSpec();
    }
    char pad[0xc8];
};
namespace EA { namespace Swarm {
struct cEffectCheat_s00a73ef0 : public EA::ArgScript::cCommandBase {
    cEffectCheat_s00a73ef0(cEffectsManager* manager);

    char pad0c[4];                                              // +0x0c
    cEffectsManager* mManager;                                  // +0x10
    EffectVector_s00a73ef0 mTestEffects;                        // +0x14
    cArgumentSpec_s00a73ef0 mArgSpec;                           // +0x28
    const char* mWorldName;                                     // +0xf0
    const char* mEffectName;                                    // +0xf4
    const char* mModel;                                         // +0xf8
    const char* mTexture;                                       // +0xfc
    Vector3_s00a73ef0 mPosition;                                // +0x100
    float mScale;                                               // +0x10c
    int mID;                                                    // +0x110
    int mFrame;                                                 // +0x114
    int mStateIndex;                                            // +0x118
    bool mHidden;                                               // +0x11c
    bool mPaused;                                               // +0x11d
    char pad11e[2];                                             // +0x11e
    int mSeed;                                                  // +0x120
    int mOverrideSet;                                           // +0x124
    char pad128[16];                                            // +0x128 mColour
    StringVector_s00a73ef0 mOverrideNames;                      // +0x138
    vector_s00a73ef0<int> mOverrideSets;                        // +0x14c
    vector_s00a73ef0<float> mOverrideRanges;                    // +0x160
    int mFloatParam;                                            // +0x174
    vector_s00a73ef0<float> mFloatParams;                       // +0x178
    int mIntParam;                                              // +0x18c
    vector_s00a73ef0<int> mIntParams;                           // +0x190
};
}}

// @ 0x00a73ef0
EA::Swarm::cEffectCheat_s00a73ef0::cEffectCheat_s00a73ef0(cEffectsManager* manager)
    : mManager(manager), mArgSpec(true)
{
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->ConstructSpec(
        "Starts the named effect, or, with no arguments, stops the current effect.",
        ":floatParams", &gEmitStrength,
        ":intParams", &gModelOverride,
        "[<effectName:cstring>]", &mEffectName,
        "Set the current effect and start it, or stop the current effect, if no effect name or options given.",
        "-pos^ <x:float> <y:float> [<z:float>^]", 0, &mPosition, &mPosition.y, &mPosition.z,
        1, "Where to place the effect, or move the current effect",
        "-offset^ <p:vector3>^", 0, &mPosition,
        1, "Where to place the effect, or move the current effect",
        "-scale^ <s:float>", 2, &mScale,
        "Scale the effect rigidly",
        "-id <n:int>", &mID,
        "Apply this command to effect slot 'n'. The default slot is 0. This can be used to run several effects simultaneously.",
        "-start^", 3, "(Re)start current effect.",
        "-stop^", 4, "Stop current effect.",
        "-hard^", 6, "Modifier on -start or -stop.",
        "-soft^", 5, "Modifier on -start or -stop.",
        "-clear^", 7, "Drop reference to the current effect. (for testing.)",
        "-world <name:cstring>", &mWorldName,
        "Use given effects world rather than default one.",
        "-edit^", 8, "If file location tracking is on, open effect in editor",
        "-floatParams^ <param:floatParams> <param0:float> ...", 13, &mFloatParam, &mFloatParams,
        "Set the given float params for the current effect. E.g., -floatParams color 0 1 0, or -floatParams emitRateScale 2",
        "-intParams^ <param:intParams> <param0:int> ...", 14, &mIntParam, &mIntParams,
        "Set the given int params for the current effect. E.g., -intParams selectFrame 2",
        "-model^ <name:cstring> [<set:int>]", 9, &mModel, &mOverrideSet,
        "Set an override model for the current effect.",
        "-texture^ <name:cstring> [<set:int>]", 10, &mTexture, &mOverrideSet,
        "Set an override texture for the current effect.",
        "-models^ <names:string[]> <sets:int[]>", 9, &mOverrideNames, &mOverrideSets,
        "Set multiple override models for the current effect.",
        "-textures^ <names:string[]> <sets:int[]>", 10, &mOverrideNames, &mOverrideSets,
        "Set multiple override textures for the current effect.",
        "-frame^ <n:int>", 11, &mFrame,
        "Select the given texture particle frame.",
        "-state^ <n:int>", 12, &mStateIndex,
        "Select the given state. (See the effect 'states' command).",
        "-paused^ <bool>", 15, &mPaused,
        "Set whether current effect is paused.",
        "-hidden^ <bool>", 16, &mHidden,
        "Set whether current effect is hidden.",
        "-seed^ <int>", 17, &mSeed,
        "Set RNG seed",
        0);
}

// @ 0x00a74150
// The implicit virtual destructor of cEffectCheat_s00a73ef0 (above) is this function:
// ~mIntParams, ~mFloatParams, ~mOverrideRanges, ~mOverrideSets, ~mOverrideNames, ~mArgSpec, ~mTestEffects, base dtor.

// ---- 0x00a74230: cEffectsManagerCheat scalar deleting dtor (verbatim slice class, stand-in name)
namespace EA { namespace Swarm {
class cEffectsManagerCheat_s00a73ef0 : public EA::ArgScript::cCommandBase {
  public:
    cEffectsManagerCheat_s00a73ef0();
    virtual void Execute(EA::ArgScript::cArguments*);

    char pad0c[4];                                              // +0x0c
    cEffectsManager* mManager;                                  // +0x10
    EA::ArgScript::cArgumentSpec mArgSpec;                      // +0x14
};
cEffectsManagerCheat_s00a73ef0::cEffectsManagerCheat_s00a73ef0() : mManager(0), mArgSpec(true) {}
void cEffectsManagerCheat_s00a73ef0::Execute(EA::ArgScript::cArguments*) {}
}}
// @ 0x00a74230
// The implicit scalar deleting destructor of cEffectsManagerCheat_s00a73ef0 is this function.

// @ 0x00a74260
namespace EA { namespace Swarm {
void cEffectsManagerCheat::Execute(const EA::ArgScript::Line& line)
{
    mpWorldName = 0;
    mpCollectionName = 0;
    mRecordId = 0;
    mpSource = 0;
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->Parse((EA::ArgScript::cArguments*)&(line), (EA::ArgScript::cIParser*)(mpParser));

    if (IsSet(0))
        ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "%s\n", mpManager->GetStatusString());

    if (IsSet(3) || IsSet(4)) {
        EffectList effects;
        int mode = 0;
        if (IsSet(5))
            mode = 1;
        if (IsSet(6))
            mode = 2;
        WorldIterator it = mpManager->mWorlds.begin();
        WorldIterator itEnd = mpManager->mWorlds.end();
        for (; it != itEnd; it.increment()) {
            cEffectsWorld* world = it.mpNode->mpWorld;
            if (world->GetState() != 0 && !IsSet(4))
                continue;
            effects.clear();
            world->GetEffects(&effects, mpWorldName, mode);
            if (effects.mpBegin != effects.mpEnd || IsSet(4)) {
                const char* tag = "";
                if (world == mpManager->mpDefaultWorld)
                    tag = " [default]";
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "world 0x%08x [%s]%s:\n", it.mpNode->mKey,
                       LookupInt8(world->mState, kWorldStateNames),
                       tag);
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, " %-60.60s  %-5s %-5s %-5s %-5s %-5s %-5s %-5s %-5s\n", "effect name",
                       "sim_ms", "effects", "cmpts", "meta", "quad", "model", "decal", "ribbon");
            }
            for (uint32_t i = 0; i < effects.size(); i++) {
                cVisualEffect_s00a7_4260* effect = reinterpret_cast<cVisualEffect_s00a7_4260*>(effects[i].mEffect.mpObject);
                cEffectStats stats;
                memset(&stats, 0, sizeof(stats));
                effect->mStats.GetStats(0.0f, 0.0f, &stats);
                const char* paused = "";
                const char* hidden = "";
                const char* stopping = "";
                const char* orphan = "";
                const char* kind = "";
                if (effect->IsPaused())
                    paused = "[Paused]";
                if (effect->IsHidden())
                    hidden = "[Hidden]";
                if (effect->HasFlag(10))
                    stopping = "[Stopping]";
                if (effect->mRefCount <= 2)
                    orphan = "[Orphan]";
                if (effect->HasFlag(6))
                    kind = "[Internal]";
                else if (effect->HasFlag(5))
                    kind = "[Child]";
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "  %-60.60s %1.3f %5d %5d %5d %5d %5d %5d %5d %s%s%s%s%s\n",
                       effects[i].mName.c_str(), 0.0, stats.mNumEffects, stats.mNumComponents,
                       stats.mNumMeta, stats.mNumQuads, stats.mNumModels, stats.mNumDecals, stats.mNumRibbons,
                       paused, hidden, stopping, orphan, kind);
            }
        }
    }

    if (IsSet(7) || IsSet(8)) {
        bool verbose = IsSet(8);
        EffectList effects;
        mpManager->GetEffectNames(&effects, mpWorldName);
        for (uint32_t i = 0; i < effects.size(); i++) {
            const cEffectInfo& entry = effects[i];
            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, " %s\n", entry.mName.c_str());
            if (verbose && !effects[i].mLocation.empty())
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "    %s\n", effects[i].mLocation.c_str());
        }
        if (effects.size() > 1)
            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "%d total effects\n", effects.size());
    }

    if (IsSet(9)) {
        cEffectFileInfo info;
        if (mpManager->GetEffectFile(&info, mpWorldName) && !info.mPath.empty() &&
            !EA::Swarm::OpenEffectsFile(info.mPath.c_str()))
            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "Couldn't open '%s'\n", info.mPath.c_str());
    }

    if (IsSet(1)) {
        if (mpWorldName == 0)
            ((EA::Swarm::cEffectsManagerView*)mpManager)->ClearAllEffects();
        else {
            EffectList effects;
            mpManager->GetEffects(&effects, mpWorldName, true);
            for (uint32_t i = 0; i < effects.size(); i++)
                effects[i].mEffect.mpObject->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
        }
    }

    if (IsSet(2)) {
        if (mpWorldName == 0)
            ((EA::Swarm::cEffectsManagerView*)mpManager)->ClearAllEffects();
        else {
            EffectList all;
            EffectList inWorld;
            mpManager->GetEffects(&all, kAllWorlds, true);
            mpManager->GetEffects(&inWorld, mpWorldName, true);
            for (uint32_t i = 0; i < all.size(); i++) {
                bool found = false;
                for (uint32_t j = 0; j < inWorld.size(); j++) {
                    if (all[i].mEffect.mpObject == inWorld[j].mEffect.mpObject) {
                        found = true;
                        break;
                    }
                }
                if (!found)
                    all[i].mEffect.mpObject->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
            }
        }
    }

    if (IsSet(25))
        mpManager->mParams[0] = mParams[0];
    if (IsSet(26))
        mpManager->mParams[1] = mParams[1];
    if (IsSet(27))
        mpManager->mParams[2] = mParams[2];
    if (IsSet(24))
        mpManager->mParam1e8 = mParams[3];
    if (IsSet(12))
        mpManager->SetDebugMode(mDebugMode, mDebugOn);
    if (IsSet(13))
        mpManager->SetQuality(mQuality, 5);

    if (IsSet(15)) {
        WorldIterator it = mpManager->mWorlds.begin();
        WorldIterator itEnd = mpManager->mWorlds.end();
        for (; it != itEnd; it.increment()) {
            cEffectsWorld* world = it.mpNode->mpWorld;
            const char* tag = "";
            if (world == mpManager->mpDefaultWorld)
                tag = "[default]";
            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "world 0x%08x, %d effects, %s %s\n", it.mpNode->mKey, world->mNumEffects,
                   LookupInt8(world->mState, kWorldStateNames),
                   tag);
        }
    }

    if (IsSet(11)) {
        cEffectsWorld* world = (cEffectsWorld *)(((EA::Swarm::cEffectsManagerView*)mpManager)->GetWorldByName(mpSource));
        if (world)
            world->SetTarget(mTarget);
    }
    if (IsSet(16))
        mpManager->StartRecording(mRecordId, mpSource ? mpSource : "CommandLine");
    if (IsSet(17))
        mpManager->StopRecording(mRecordId);

    if (IsSet(18)) {
        int n = mpManager->mCollections.size();
        for (int i = 0; i < n; i++) {
            if (mpManager->mCollections[i]) {
                for (int type = 0; type < 64; type++) {
                    uint32_t count;
                    if (type >= 1)
                        count = mpManager->mCollections[i]->mComponentDescriptions[type - 1].size();
                    else if (type == 0)
                        count = mpManager->mCollections[i]->mEffectDescriptions.size();
                    else
                        count = 0;
                    if (count > 0) {
                        if ((uint32_t)type < 15)
                            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "%-20.20s descriptions = %4d\n", kComponentTypeNames[type], count);
                        else
                            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "cmpt%02d               descriptions = %4d\n", type, count);
                    }
                }
            }
        }
    }

    if (IsSet(19)) {
        EAString s;
        EA::ArgScript::Sprintf(&s, "Manager version: %d,  Script version: %d", 1, 1);
        ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "%s\n", s.c_str());
    }

    if (IsSet(20)) {
        int n = mpManager->mCollections.size();
        for (int i = 0; i < n; i++) {
            cCollection* const collection = mpManager->mCollections[i];
            if (collection && collection->IsCompiled())
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "compiled 0x%08x\n", mpManager->mCollections[i]);
        }
    }

    if (IsSet(21)) {
        ResourceKey key;
        cCollectionDirectory* const directory = mpManager->mpDirectory;
        if (directory && directory->FindKey(0x11, mpCollectionName, &key)) {
            CollectionPtr collection(mpManager->GetResourceCache()->GetResource(key));
            if (collection) {
                mpManager->LoadCollection(collection);
            } else
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "Couldn't load effect collection: %s\n", mpCollectionName);
        } else
            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "No such collection: %s\n", mpCollectionName);
    }

    if (IsSet(22)) {
        ResourceKey key;
        cCollectionDirectory* const directory = mpManager->mpDirectory;
        if (directory && directory->FindKey(0x11, mpCollectionName, &key)) {
            CollectionPtr collection(mpManager->GetResourceCache()->GetResource(key));
            if (collection) {
                if (!mpManager->UnloadCollection(collection))
                    ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "Collection not loaded: %s\n", mpCollectionName);
            } else
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "Couldn't unload collection: %s\n", mpCollectionName);
        } else
            ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "No such collection: %s\n", mpCollectionName);
    }

    if (IsSet(23)) {
        int n = mpManager->mCollections.size();
        for (int i = 0; i < n; i++) {
            if (mpManager->mCollections[i])
                ((void (__cdecl *)(ArgParser* parser, const char* fmt, ...))&EA::ArgScript::Output)(mpParser, "collection 0x%08x\n", mpManager->mCollections[i]);
        }
    }
}
}}  // namespace EA::Swarm
