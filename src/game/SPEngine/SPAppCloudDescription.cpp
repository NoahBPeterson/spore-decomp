// src/game/SPEngine/SPAppCloudDescription.cpp -- migrated from slice(s) s00f57590, s00f56950, s00f53b60, s00f52df0, s00f523a0, s00a6dfc0, s007ec220, s00f54af0, s007ed1b0, s004553b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppCloudDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_0148e910[];            // 0x0148e910 (cCloudDescription's vtable)

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "eastl/string.h"
#include <xmmintrin.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
void ParseSurfaceOptions(void *, void *, unsigned int *, int *);
struct ElemVec;
void * SerializeElems(void *, ElemVec *);
struct Elem1CVec;
void * Elem1C_write_vector2(void *, Elem1CVec *);
struct Vec3Vec;
void ScaleVec3Vec(float, Vec3Vec *);
namespace EA { namespace Swarm { void RegisterPathCommand(EA::ArgScript::cBlockCommandBase *, int, bool *, int); }}
void * Elem1C_write_vector(void *, Elem1CVec *);
namespace EA {
namespace Swarm {
struct cEffectsParser_s535880 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedDescription(int, int, void*);  // 0x00a6f090
}; } }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace eastl { struct string8_s0084_0250; }
extern "C" void MakeCaseInsensitive_008409b0(eastl::string8_s0084_0250*) throw(...);  // 0x008409b0
namespace EA { namespace IO { bool ReadUint64(EA::IO::IStream*, unsigned __int64*, unsigned int, int); } }  // 0x0093a800
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace Swarm { struct cAttractor; } }
void ReadRecordB(EA::IO::IStream*, EA::Swarm::cAttractor*);  // 0x00a7ba10
namespace EA { namespace Swarm { struct cRandomWalk; } }
void ReadRecordA(EA::IO::IStream*, EA::Swarm::cRandomWalk*);  // 0x00a7b9a0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
// These archives read raw int32 storage into fields of several declared types; hand the pointer to the real reader.
namespace EA { namespace IO {
static __forceinline bool ReadInt32(IStream* stream, void* data, unsigned int count, int endian) {
    union { void* raw; int32_t* ints; } view;
    view.raw = data;
    return ReadInt32(stream, view.ints, count, endian);
}
} }
extern "C" void* ReadIntVector(void*, void*) throw(...);  // 0x007d27d0

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// 32-bit flag set with eastl::bitset's operators (used by cCloudEffectCommand::OnEndBlock)
struct FlagSet32
{
    uint32_t w;
    FlagSet32& operator&=(const FlagSet32& x) { w &= x.w; return *this; }
    bool any() const { return w != 0; }
    FlagSet32& set(unsigned i) { w |= 1u << (i & 31); return *this; }
};
inline FlagSet32 operator&(const FlagSet32& a, const FlagSet32& b) { FlagSet32 t(a); t &= b; return t; }
FlagSet32 kSimulatedCloudFlags = { 0x00803000 };   // 0x015b0bfc (an attractor, surfaces or a map act on the particles)

extern "C" void* memcpy(void* d, const void* s, unsigned int n);
extern "C" __declspec(dllimport) char* __cdecl StrStr(const char* s, const char* sub); // IAT strstr
static const float kInv255 = 0.003921569f;            // 0x013eecd4  0.003921569f
static const float kCloudAlphaScale = 0.003921569f;   // 0x013eecd4
float g_fUnset = 3.402823466e+38f;                 // 0x015b0be8
Vector3 g_cloudDir;             // 0x016c9234
extern const char* kCloudCommandName;  // 0x015b0af4  ("cloud")
extern wchar_t gEmptyString16[];
static const char kTerrain[] = "terrain";         // 0x01455e4c  ("terrain")
static const char kWater[] = "water";           // 0x01455e44  ("water")

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void* p); // 0x00f47380
void operator delete[](void* p);
inline void* operator new(size_t, void* p) throw() { return p; }

namespace EA {
namespace IO {
}
namespace ArgScript {
extern "C" float ParseRangedFloat(void* parser, const char* s, float lo, float hi) throw(...); // 0x00840d50
extern "C" Vector3* ParseRangedVector3(Vector3* out, void* parser, const char* text, float minValue, float maxValue) throw(...); // 0x00840e10

}
}

// The source's bounding box (min corner, max corner) and the three retail members that grow it. They are
// thiscall members of the box (this = the box in ecx), defined as members of three differently named classes.
struct S5 { void m9910(float d); };                                  // 0x006e9910 grow by d on every axis
struct cSampleRange { void Erase(const Vector3& v); };               // 0x00a93c60 grow by v per axis
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Float6 {
  Vector3 mMin;
  Vector3 mMax;
  Float6() {}
  Float6(const Float6& src) { mMin.x = src.mMin.x; mMin.y = src.mMin.y; mMin.z = src.mMin.z; mMax.x = src.mMax.x; mMax.y = src.mMax.y; mMax.z = src.mMax.z; }
  Float6& operator=(const Float6& src) { mMax = src.mMax; mMin = src.mMin; return *this; }
  Float6(float x, float y, float z) { mMin.x = x; mMin.y = y; mMin.z = z; mMax.x = x; mMax.y = y; mMax.z = z; }
  void Shift(float x, float y, float z);                             // 0x00a9a1c0
  void SetToPoint(const Vector3& point) { mMin = point; mMax = point; }
  void Inflate(const Vector3& extent, float unset) {                 // unset: the +-value of an empty box
    if (mMin.x != unset && mMin.x != -unset) {
      mMin[0] -= extent[0];
      mMin[1] -= extent[1];
      mMin[2] -= extent[2];
      mMax[0] += extent[0];
      mMax[1] += extent[1];
      mMax[2] += extent[2];
    }
  }
  // Grow by half in x and y and by depth in z; unset is the +-value of an empty box.
  void InflateSquare(float half, float depth, float unset) {
    if (mMin.x != unset && mMin.x != -unset) {
      float minX = mMin.x;
      float* source = &half;
      float*& sourceRef = source;
      float amount = *sourceRef;
      _ReadWriteBarrier();
      mMin.x = minX - amount;
      _ReadWriteBarrier();
      mMin.y -= amount;
      float minZ = mMin.z;
      _ReadWriteBarrier();
      mMin.z = minZ - depth;
      float maxX = mMax.x;
      _ReadWriteBarrier();
      mMax.x = maxX + amount;
      float maxY = mMax.y;
      _ReadWriteBarrier();
      mMax.y = maxY + amount;
      float maxZ = mMax.z;
      _ReadWriteBarrier();
      mMax.z = maxZ + depth;
    }
  }
  // Grow by half.x in x and by half.y in y, which halfY returns.
  void InflateQuad(const rw::math::fpu::Vector2Template<float, 0>& half, float unset, float& halfY) {
    if (mMin.x != unset && mMin.x != -unset) {
      const float minY = mMin.y;
      const float minX = mMin.x;
      const float halfX = half.x;
      _ReadWriteBarrier();
      mMin.x = minX - halfX;
      halfY = half.y;
      _ReadWriteBarrier();
      mMin.y = minY - halfY;
      const float minZ = mMin.z;
      _ReadWriteBarrier();
      mMin.z = minZ;
      const float maxX = mMax.x;
      _ReadWriteBarrier();
      mMax.x = maxX + halfX;
      const float maxY = mMax.y;
      mMax.y = maxY + halfY;
      const float maxZ = mMax.z;
      _ReadWriteBarrier();
      mMax.z = maxZ;
    }
  }
  void Translate(const Vector3& offset) {
    const float unset = g_fUnset;
    if (mMin.x != unset && mMin.x != -unset) {
      const float x = offset.x;
      mMin[0] += x;
      const float maxX = x + mMax[0];
      const float y = offset.y;
      mMin[1] += y;
      const float maxY = y + mMax[1];
      const float z = offset.z;
      mMin[2] += z;
      const float maxZ = z + mMax[2];
      mMax[0] = maxX;
      mMax[1] = maxY;
      mMax[2] = maxZ;
    }
  }
};

#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
typedef float (__thiscall *FN_FLOAT)(void* self, const char* s);
static __forceinline FN_FLOAT SlotFloat(void* p) { return *(FN_FLOAT*)((char*)(*(void**)p) + 0x98); }
static __forceinline float ParseFloat(void* p, const char* s)             { return SlotFloat(p)(p, s); }

static void* ArgToVec3_Eval(void* iface, void* dst, void* arg) {
    typedef void*(__thiscall * F0)(void*, void*, void*);
    return ((F0)VSLOT(iface, 0xb0))(iface, dst, arg);
}

// Local parser interface: EA/ArgScript/cIParser.h has a +1 vtable slot shift starting at slot 18.
struct cArgParser {
    virtual void Slot00() {} virtual void Slot01() {} virtual void Slot02() {} virtual void Slot03() {}
    virtual void Slot04() {} virtual void Slot05() {} virtual void Slot06() {} virtual void Slot07() {}
    virtual void Slot08() {} virtual void Slot09() {} virtual void Slot10() {} virtual void Slot11() {}
    virtual void Slot12() {} virtual void Slot13() {} virtual void Slot14() {} virtual void Slot15() {}
    virtual void Slot16() {} virtual void Slot17() {} virtual void Slot18() {} virtual void Slot19() {}
    virtual void Slot20() {} virtual void Slot21() {} virtual void Slot22() {} virtual void Slot23() {}
    virtual void Slot24() {} virtual void Slot25() {} virtual void Slot26() {} virtual void Slot27() {}
    virtual void Slot28() {} virtual void Slot29() {} virtual void Slot30() {} virtual void Slot31() {}
    virtual void Slot32() {} virtual void Slot33() {} virtual void Slot34() {}
    virtual void RegisterEffect(void* obj);                 // +0x8c (slot 35)
    virtual void Slot36() {} virtual void Slot37() {}
    virtual float ToFloat(const char* text);                // +0x98 (slot 38)
    virtual void Slot39() {}
    virtual unsigned short ToUShort(const char* text);      // +0xa0 (slot 40)
    virtual const float* ToVector2(float* out, const char* text);   // +0xa4 (slot 41)
    virtual void Slot42() {} virtual void Slot43() {}
    virtual Vector3 EvaluateVector(const char* text);       // +0xb0 (slot 44)
};

struct Vec3Vec {
    Vector3* mpBegin;     // +0x0
    Vector3* mpEnd;       // +0x4
    Vector3* mpCapacity;  // +0x8
    void PushBack(Vector3* value);
    void ScaleCurve(Vector3* pos, Vector3* value);
    void erase(Vector3* first, Vector3* last);   // 0x009e0480
    void resize(uint32_t n);                     // 0x007ed420
    void push_back(const Vector3& value) {
        if (mpEnd < mpCapacity) {
            Vector3* slot = mpEnd;
            mpEnd = slot + 1;
            if (slot) {
                slot->x = value.x;
                slot->y = value.y;
                slot->z = value.z;
            }
        } else {
            ScaleCurve(mpEnd, (Vector3*)&value);
        }
    }
};

struct FloatVec {
    float* mpBegin;      // +0x00
    float* mpEnd;        // +0x04
    float* mpCapacity;   // +0x08
    void erase(float* first, float* last) {
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
        mpEnd = mpEnd - (last - first);
    }
    void push_back(const float& value) {
        if (mpEnd < mpCapacity) {
            float* p = mpEnd;
            mpEnd = p + 1;
            if (p != 0) *p = value;
        } else {
            push_back_slow(mpEnd, value);
        }
    }
    void push_back_slow(float* end, const float& value); // 0x00455660
    FloatVec& operator=(const FloatVec& x);              // 0x0050d4e0
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    float& operator[](uint32_t i) { return mpBegin[i]; }
};

void __cdecl ScaleVec3Vec(float scale, Vec3Vec* vec);            // 0x007ecc30

struct EffectDesc {
    void*    vt;           // +0x00
    uint32_t f04;          // +0x04
    uint32_t f08;          // +0x08
    uint32_t f0c;          // +0x0c
    uint32_t mFlags;       // +0x10
    uint32_t f14[14];      // +0x14 .. +0x48
    Vec3Vec  mColorVec;    // +0x4c
    uint32_t f58[2];       // +0x58 .. +0x5c
    FloatVec mScaleVec;    // +0x60
    uint32_t f6c[2];       // +0x6c .. +0x70
    FloatVec mParentVec;   // +0x74
};

struct BattleCommand {
    void* vt;               // +0x00
    void* mIface;           // +0x04
    void* mField8;          // +0x08
    EffectDesc* mDesc;      // +0x0c
    void ColorCommand(EA::ArgScript::cArguments* args);           // 0x007ed490
    void FloatListCommand(EA::ArgScript::cArguments* args);       // 0x007ed560
    void FloatListParentCommand(EA::ArgScript::cArguments* args); // 0x007ed670
};

inline void PushBackInline(Vec3Vec* v, Vector3* value) {
    Vector3* p = v->mpEnd;
    if (p < v->mpCapacity) {
        v->mpEnd = p + 1;
        if (p != 0) {
            p->x = value->x;
            p->y = value->y;
            p->z = value->z;
            return;
        }
    } else {
        v->ScaleCurve(p, value);
    }
}

namespace EA { namespace Swarm { class cEffectsParser; } }
struct ScreenEffect {
    uint32_t m00[12];
    float    mTextureSize;   // +0x30
    uint32_t m34;
    unsigned __int64 mTextureID; // +0x38
    uint32_t m40[18];
    EA::Swarm::cEffectsParser* mEffectsParser; // +0x88
};

// eastl::hash_map<string, int>: effect names and their indices
struct EffectNameNode {
    uint8_t mKey[0x10];
    int     mValue;     // +0x10
};
struct HT_007e2ea0 {
    uint32_t         mHash;              // +0x00
    EffectNameNode** mpBucketArray;      // +0x04
    uint32_t         mnBucketCount;      // +0x08
    uint32_t         mRehash[5];         // +0x0c
    struct iterator {
        EffectNameNode*  mpNode;
        EffectNameNode** mpBucket;
        iterator() {}
    };
    HT_007e2ea0::iterator find(char const *const &key);   // 0x007e2ea0
};
struct NameMapVector {
    HT_007e2ea0* mpBegin;       // +0x00
    HT_007e2ea0* mpEnd;         // +0x04
    HT_007e2ea0* mpCapacity;    // +0x08
    uint32_t     mAllocator[2]; // +0x0c
    HT_007e2ea0& operator[](uint32_t i) { return *(mpBegin + i); }
};
// eastl::hash_map<string, uint64_t>: resource names and their IDs
struct HT_00a6e9e0 {
    struct node { const char* key; unsigned int pad[3]; long long mValue; node* mpNext; };
    struct iterator { node* mpNode; node** mpBucket; iterator() {} };
    uint32_t mHash;
    node**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mRehash[5];
    iterator find(const char* const& k);                        // 0x00a6e9e0
};
struct DescInstaller { void InstallA(const char*, int, int); };  // Swarm/EffectsParser.cpp
namespace EA {
namespace Swarm {
struct EString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    void* mpAlloc;      // +0x0c
};

static __forceinline void SetLowerCase(EString& name, const char* first, const char* last)
{
    ((BasicString*)&name)->assign(first, last);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
}

struct ResourceNameIterator {
    void* mpNode;
    ResourceNameIterator() {}
};
struct ResourceNameInsertion {
    ResourceNameIterator first;
    bool                 second;
    ResourceNameInsertion() {}
};
// eastl::set<string>: the names of one kind that no collection has
struct MissingNameSet {
    int   mCompare;         // +0x00
    void* mAnchor[6];       // +0x04
    ResourceNameIterator  Find(const EString& name);      // 0x00b20930
    ResourceNameInsertion Insert(const EString& name);    // 0x00a6ea80
};
class cEffectsParser {
public:
    char      _pad00[0x10];
    unsigned  mFlags;               // +0x10
    char      _pad14[0x0c];
    void*     mpColl;               // +0x20
    HT_007e2ea0  mEffectNames;      // +0x24
    NameMapVector mComponentNames;  // +0x44 (one map for each kind of component)
    char      _pad58[0x20];
    NameMapVector mResourceNames;   // +0x78 (one map for each kind of resource)
    void*     mpSaveColl;           // +0x8c
    char      _pad90[0x28];
    HT_00a6e9e0 mResourceIDs[0x13]; // +0xb8
    char      _pad318[0xac];         // +0x318 .. +0x3c3
    EString   mName;                 // +0x3c4
    MissingNameSet mMissingNames[0x13]; // +0x3d4

    long long EffectsMapID(const char* s);                                              // 0x00a6e600
    int       MapFindA(const char* s);                                                  // 0x00a6eaf0
    int       FindComponent(const char* s, int idx);                                         // 0x00a6eb60
    int       MapFindC(const char* s, int idx);                                         // 0x00a6ebd0
    __declspec(noinline) long long LookupRes(int idx, const char* s);                                        // 0x00a6ec40
    void      ParseDrawInfoOptions(EA::ArgScript::cArguments* args, void* obj, void* t);// 0x00a6ed80
    void*     GetInheritedDescription(const char* const* args, int count, int type) {   // 0x00a6f090
        return (void*)((cEffectsParser_s535880*)this)->GetInheritedDescription((int)args, count, (void*)type);
    }
    void      Set(const char* name, int a, void* obj) { ((::DescInstaller*)this)->InstallA(name, a, (int)obj); }  // 0x00a6f9c0
};
}
}

struct RecVec {                       // Swarm/ParticlesDescription.cpp
    void*    mpBegin;       // +0x00
    void*    mpEnd;         // +0x04
    void*    mpCapacity;    // +0x08
    uint32_t mAllocator[2]; // +0x0c
    RecVec* assign(RecVec const&);      // 0x00a9a3d0
    RecVec* assignMove(RecVec const&);  // 0x00a9a500
    RecVec* reserveFill(RecVec const*); // 0x00a9a310
    RecVec* reserveFill2(RecVec const*); // 0x00a9a370
};
struct VecAssigner { VecAssigner* Assign(ElemVec*); };  // 0x00a87920, Swarm/DistributeEffect.cpp
struct SimVector58 { SimVector58* Assign(SimVector58*); };  // 0x00a87b90, Swarm/DistributeEffect.cpp

struct AutoRefVector { void Resize4F(unsigned int); };  // 0x004afc80, SPBake/_at_004a0000.cpp
namespace SP {
template <class P> struct CopyIterator { P mIterator; explicit CopyIterator(P p) : mIterator(p) {} };
// eastl::uninitialized_copy_ptr of trivial elements: the range goes by value as iterators, memcpy's result gives the end.
template <class T> inline CopyIterator<T*> UninitializedCopy(CopyIterator<const T*> first, CopyIterator<const T*> last, CopyIterator<T*> dest)
{
    size_t bytes = (size_t)((const char*)last.mIterator - (const char*)first.mIterator);
    return CopyIterator<T*>((T*)memcpy(dest.mIterator, first.mIterator, bytes) + (last.mIterator - first.mIterator));
}

template <class T> struct SimpleVector {
    T*       mpBegin;       // +0x00
    T*       mpEnd;         // +0x04
    T*       mpCapacity;    // +0x08
    uint32_t mAllocator[2]; // +0x0c
    SimpleVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    SimpleVector(const SimpleVector& src) {
        AllocateCopy(src.size(), src.mAllocator);
        mpEnd = UninitializedCopy(CopyIterator<const T*>(src.mpBegin), CopyIterator<const T*>(src.mpEnd), CopyIterator<T*>(mpBegin)).mIterator;
    }
    void AllocateCopy(int count, const void* allocator);    // 0x004aa350

    void operator=(const SimpleVector& src) { *(FloatVec*)this = *(const FloatVec*)&src; }  // 0x0050d4e0
    void DoInsertValue(T* pos, const T& value);         // 0x00455660
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void resize(int count) { ((AutoRefVector*)this)->Resize4F(count); }  // 0x004afc80
    T* erase(T* first, T* last) {
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
        mpEnd = mpEnd - (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void Scale(float factor) {
        for (uint32_t i = 0; i < size(); ++i)
            mpBegin[i] *= factor;
    }
};

}

struct SubVec5 { uint32_t w[5]; };

// A pair of floats: a (min, max) range or a (start, end) time.
struct cEffectRange : rw::math::fpu::Vector2Template<float, 0> {
    cEffectRange(float first, float second) { x = first; y = second; }
    cEffectRange(const cEffectRange& src) { x = src.x; y = src.y; }
};

// The reference count every effect description starts with.
struct cDescriptionHeader {
    void* mVtbl;                                // +0x000
    int   mRefCount;                            // +0x004
    cDescriptionHeader(void* vtbl) { mRefCount = 0; mVtbl = vtbl; }
    cDescriptionHeader(const cDescriptionHeader&) { mRefCount = 0; mVtbl = g_0148e910; }
    cDescriptionHeader& operator=(const cDescriptionHeader&) { return *this; }
};

// How the cloud is drawn (the layout of EA::Swarm::cIRenderer::cDrawInfo).
struct cCloudDrawInfo {
    uint64_t mResourceID;                       // +0x00
    uint8_t  mFormat;                           // +0x08
    uint8_t  mDrawMode;                         // +0x09
    uint8_t  mDrawFlags;                        // +0x0a
    uint8_t  mBuffer;                           // +0x0b
    int16_t  mLayer;                            // +0x0c
    float    mSortOffset;                       // +0x10
    uint64_t mResourceID2;                      // +0x18
    cCloudDrawInfo()
        : mResourceID(0xffffffffffffffffULL), mFormat(0), mDrawMode(0), mDrawFlags(0), mBuffer(0), mLayer(0),
          mSortOffset(0.0f), mResourceID2(0xffffffffffffffffULL) {}
};

// Random-walk steering (the layout of EA::Swarm::cRandomWalk, whose header vector has no inline constructor).
struct cCloudRandomWalk {
    cEffectRange            mTime;              // +0x00
    cEffectRange            mStrength;          // +0x08
    float                   mTurnRange;         // +0x10
    float                   mTurnOffset;        // +0x14
    float                   mMix;               // +0x18
    SP::SimpleVector<float> mTurnOffsets;       // +0x1c
    uint8_t                 mWalkLoopType;      // +0x30
    cCloudRandomWalk()
        : mTime(5.0f, 5.0f), mStrength(0.0f, 0.0f), mTurnRange(0.25f), mTurnOffset(0.0f), mMix(0.0f),
          mWalkLoopType(2) {}
    cCloudRandomWalk(const cCloudRandomWalk& src);  // 0x00a9a7f0
};

// Attractor (the layout of EA::Swarm::cAttractor).
struct cCloudAttractor {
    SP::SimpleVector<float> mStrengthCurve;     // +0x00
    float                   mRange;             // +0x14
    float                   mKillRange;         // +0x18
    cCloudAttractor() : mRange(1.0f), mKillRange(0.0f) {}
};

struct cElem;
struct cElemVec { __declspec(noalias) void push_back(cElem const*); };  // 0x00a9a7a0

struct Vec0C { Vec0C& Assign(Vec0C const*); };  // 0x006f5cd0, SPGraphicsFilterChain.cpp

// Colours over a particle's life.
struct cColorCurve : Vec3Vec {
    uint32_t mAllocator[2];     // +0x0c
    cColorCurve() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    cColorCurve(const cColorCurve& src);                // 0x006f50f0
    cColorCurve& operator=(const cColorCurve& src) { ((Vec0C*)this)->Assign((const Vec0C*)&src); return *this; }
    void clear() { erase(mpBegin, mpEnd); }
};

struct cCloudWiggle {
    float   mRate;              // +0x00
    Vector3 mDirection;         // +0x04
    Vector3 mOffset;            // +0x10
};
struct cWiggleVector : RecVec {
    cWiggleVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    cWiggleVector(const cWiggleVector& src) { reserveFill(&src); }
    cWiggleVector& operator=(const cWiggleVector& src) { assign(src); return *this; }
    __forceinline void push_back(const cCloudWiggle& value) { ((cElemVec*)this)->push_back((const cElem*)&value); }  // 0x00a9a7a0
};

// The keys of a cloud that follows a path.
struct cPathPointVector : RecVec {
    cPathPointVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    cPathPointVector(const cPathPointVector& src) { reserveFill2(&src); }
    cPathPointVector& operator=(const cPathPointVector& src) { assignMove(src); return *this; }
};

// The points of one surface; the allocation keeps a count in front of the data.
struct SurfacePointVector {
    int*     mpBegin;       // +0x00
    int*     mpEnd;         // +0x04
    int*     mpCapacity;    // +0x08
    uint32_t mAllocator[2]; // +0x0c

    SurfacePointVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SurfacePointVector() {
        if (mpBegin && mpBegin[-1] != 0)
            operator delete[](mpBegin);
    }
};

struct SwarmElem {
    uint32_t mFlags;                // +0x00
    uint32_t m04;                   // +0x04
    uint32_t mShape;                // +0x08
    uint32_t mKind;                 // +0x0c
    float    mBounce;               // +0x10
    float    mFrameBounce;          // +0x14
    float    mSlide;                // +0x18
    float    mRadius;               // +0x1c
    float    mDeath;                // +0x20
    float    mScout;                // +0x24
    float    mVertical;             // +0x28
    float    mKillHeight;           // +0x2c
    float    mHeightRange;          // +0x30
    float    mLifetime;             // +0x34
    uint32_t mCollideEffect;        // +0x38
    uint32_t mDeathEffect;          // +0x3c
    SurfacePointVector mPoints;     // +0x40
    uint32_t m54;                   // +0x54

    SwarmElem()
        : mFlags(0), mShape(0xffffffff), mKind(0xffffffff), mBounce(1.0f), mFrameBounce(1.0f), mSlide(0.0f), mRadius(0.0f),
          mDeath(0.0f), mScout(1.0f), mVertical(0.0f), mKillHeight(0.0f), mHeightRange(0.0f), mLifetime(-1e9f),
          mCollideEffect(0xffffffff), mDeathEffect(0xffffffff) {}
    SwarmElem(const SwarmElem& other);  // 0x00a87280
};
extern "C" SwarmElem* __cdecl FUN_00a87470(SwarmElem*, SwarmElem*, SwarmElem*);  // Swarm/SmallFunctions3.cpp
inline SwarmElem* CopySurfaces(SwarmElem* first, SwarmElem* last, SwarmElem* dest) { return FUN_00a87470(first, last, dest); }

struct SurfaceVector {
    SwarmElem* mpBegin;       // +0x00
    SwarmElem* mpEnd;         // +0x04
    SwarmElem* mpCapacity;    // +0x08
    uint32_t     mAllocator[2]; // +0x0c

    SurfaceVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    SurfaceVector(const SurfaceVector& src) { ((VecAssigner*)this)->Assign((ElemVec*)&src); }
    SurfaceVector& operator=(const SurfaceVector& src) { ((SimVector58*)this)->Assign((SimVector58*)&src); return *this; }
    void DoInsertValue(SwarmElem* pos, const SwarmElem& value); // 0x00a87d20
    void DestroyRange(SwarmElem* first, SwarmElem* last);       // 0x00a87300
    void push_back(const SwarmElem& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SwarmElem(value);
        else
            DoInsertValue(mpEnd, value);
    }
    SwarmElem* erase(SwarmElem* first, SwarmElem* last) {
        SwarmElem* newEnd = CopySurfaces(last, mpEnd, first);
        DestroyRange(newEnd, mpEnd);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

struct cCloudDescription : cDescriptionHeader {
    uint32_t     mFlags;                        // +0x008
    cEffectRange mLife;                         // +0x00c
    float        mPreroll;                      // +0x014
    cEffectRange mEmitDelay;                    // +0x018
    cEffectRange mTrigger;                      // +0x020
    Float6       mDirection;                    // +0x028
    cEffectRange mSpeed;                        // +0x040
    Float6       mVolume;                       // +0x048
    float        mRingThickness;                // +0x060
    SP::SimpleVector<float> mRateCurve;         // +0x064
    float        mLoopTime;                     // +0x078
    uint16_t     mLoopMode;                     // +0x07c
    float        mSpeedScale;                   // +0x080
    SP::SimpleVector<float> mSizeCurve;         // +0x084
    float        mSizeVary;                     // +0x098
    SP::SimpleVector<float> mAspectCurve;       // +0x09c
    float        mAspectVary;                   // +0x0b0
    SP::SimpleVector<float> mRotationCurve;     // +0x0b4
    float        mRotationVary;                 // +0x0c8
    float        mRotationOffset;               // +0x0cc
    cColorCurve  mColorCurve;                    // +0x0d0
    cSPVector3   mColorVary;                    // +0x0e4
    SP::SimpleVector<float> mAlphaCurve;        // +0x0f0
    float        mAlphaVary;                    // +0x104
    cCloudDrawInfo mDrawInfo;                   // +0x108
    uint8_t      mPhysicsType;                          // +0x128
    uint8_t      mOverrideSet;                  // +0x129
    uint8_t      mTileX;                        // +0x12a
    uint8_t      mTileY;                        // +0x12b
    uint8_t      mAlignment;                          // +0x12c
    uint8_t      mFrameStart;                        // +0x12d
    uint8_t      mFrameCount;                        // +0x12e
    uint8_t      mFrameRandom;                       // +0x12f
    float        mFrameSpeed;                    // +0x130
    cSPVector3   mForce;                        // +0x134
    float        mWorldWind;                    // +0x140
    float        mWorldGravity;                 // +0x144
    float        mBombStrength;                 // +0x148
    cSPVector3   mBombOffset;                   // +0x14c
    float        mDrag;                         // +0x158
    float        mStretch;                          // +0x15c
    float        mScrew;                        // +0x160
    cWiggleVector mWiggles;                     // +0x164
    uint8_t      mBloomAlphaMin;                // +0x178
    uint8_t      mBloomAlphaMax;                // +0x179
    uint8_t      mBloomSizeMin;                 // +0x17a
    uint8_t      mBloomSizeMax;                 // +0x17b
    uint8_t      mBloomReverse;                 // +0x17c (the constructor leaves it unset)
    cColorCurve  mLoopBoxColorCurve;    // +0x180
    SP::SimpleVector<float> mLoopBoxAlphaCurve; // +0x194
    SurfaceVector mSurfaces;                    // +0x1a8
    float        mBounce;                       // +0x1bc
    float        mRepelHeight;                     // +0x1c0
    float        mStrength;                     // +0x1c4
    float        mScout;                        // +0x1c8
    float        mVertical;                     // +0x1cc
    float        mKillHeight;                   // +0x1d0
    float        mDeath;                        // +0x1d4
    cEffectRange mHeightRange;                  // +0x1d8 (above, below)
    uint64_t     mMapID;                   // +0x1e0
    uint64_t     mMapEmitID;                    // +0x1e8
    uint64_t     mMapEmitColorID;                        // +0x1f0
    cCloudRandomWalk mWalk;                     // +0x1f8
    cSPVector3   mAttractorPosition;            // +0x22c
    cCloudAttractor mAttractor;                 // +0x238
    cPathPointVector mPathPoints;               // +0x254

    cCloudDescription();
    ~cCloudDescription();
};

// Keep cCloudDescription_s00f5_7590 for ReadDescription (00f57c50.c2force keys on this exact symbol).
struct cCloudDescription_s00f5_7590 {
    void*    mVtbl;                 // +0x000
    void*    mParser;               // +0x004
    uint32_t m08;                   // +0x008
    float    f0c, f10, f14, f18, f1c, f20, f24;
    float    f28, f2c, f30, f34, f38, f3c;
    float    f40, f44, f48, f4c, f50, f54, f58, f5c, f60;
    SP::SimpleVector<float> v64;    // +0x064
    float    f78;                   // +0x078
    uint16_t w7c;                   // +0x07c
    float    f80;                   // +0x080
    SP::SimpleVector<float> v84;    // +0x084
    float    f98;                   // +0x098
    SP::SimpleVector<float> v9c;    // +0x09c
    float    fb0;                   // +0x0b0
    SP::SimpleVector<float> vb4;    // +0x0b4
    float    fc8;                   // +0x0c8
    float    fcc;                   // +0x0cc
    SubVec5  d0;                    // +0x0d0
    float    fe4, fe8, fec;         // +0x0e4 .. +0x0ec
    SP::SimpleVector<float> vf0;    // +0x0f0
    float    f104;                  // +0x104
    uint32_t blob108[8];            // +0x108
    uint8_t  b128[8];               // +0x128
    float    f130[13];              // +0x130 .. +0x15f
    SubVec5  s164;                  // +0x164
    uint8_t  b178[5];               // +0x178
    SubVec5  s180;                  // +0x180
    SP::SimpleVector<float> v194;   // +0x194
    SubVec5  s1a8;                  // +0x1a8
    float    f1bc[9];               // +0x1bc .. +0x1df
    uint32_t a1e0[6];               // +0x1e0 .. +0x1f7
    uint32_t a1f8[7];               // +0x1f8 .. +0x213
    SP::SimpleVector<float> v214;   // +0x214
    uint8_t  b228;                  // +0x228
    float    f22c;                  // +0x22c
    float    f230;                  // +0x230
    float    f234;                  // +0x234
    SP::SimpleVector<float> v238;   // +0x238
    float    f24c;                  // +0x24c
    float    f250;                  // +0x250
    SubVec5  s254;                  // +0x254
};

// What the commands of a cloud block work on: the description that the block builds.
struct cCloudState : EA::ArgScript::cState {
    cCloudDescription mDesc;                     // +0x008
    EA::Swarm::cEffectsParser* mpEffectsParser;  // +0x270
    cCloudState() : EA::ArgScript::cState(0xeba93c76) {}
};

// "cloud ... end"
struct cCloudEffectCommand : EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, EA::ArgScript::cBlockCommandBase> {  // vtable 0x0148e914
    cCloudState mCloud;                 // +0x38
    EA::Swarm::EString mName;           // +0x2b0
    uint8_t  mFlag2c0;                  // +0x2c0
    uint8_t  mFlag2c1;                  // +0x2c1

    cCloudEffectCommand() {
        mName.mpBegin = (char*)gEmptyString16;
        mName.mpEnd = (char*)gEmptyString16;
        mName.mpCapacity = (char*)gEmptyString16 + 1;
    }
    virtual void Execute(EA::ArgScript::cArguments* args);                                   // 0x00f57ba0
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);  // 0x00f54ef0
    virtual void OnEndBlock(bool failed);                                                    // 0x00f57410
};

// "cloud name" inside an effect
struct cGroupCloudCommand : EA::ArgScript::cCommandStateT<EA::Swarm::cEffectsParser, EA::ArgScript::cCommandBase> {  // vtable 0x0148e8f8
    virtual void Execute(EA::ArgScript::cArguments* args);
};

// The commands of the block.
struct cCloudCommand : EA::ArgScript::cCommandStateT<cCloudState, EA::ArgScript::cCommandBase> {
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)   // 0x00f49250
    {
        mState = static_cast<cCloudState*>(state);
        EA::ArgScript::cCommandBase::OnRegister(parser, state);
    }
};
struct cCloudColorCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };        // vtable 0x0148e938
struct cCloudAlphaCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };        // vtable 0x0148e950
struct cCloudSizeCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };         // vtable 0x0148e968
struct cCloudAspectCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };       // vtable 0x0148e980
struct cCloudRotateCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };       // vtable 0x0148e998
struct cCloudSourceCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };       // vtable 0x0148e9b0
struct cCloudEmitCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };         // vtable 0x0148e9d4
struct cCloudForceCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };        // vtable 0x0148e9ec
struct cCloudWarpCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };         // vtable 0x0148ea04
struct cCloudDirectedWalkCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); }; // vtable 0x0148ea1c
struct cCloudRandomWalkCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };   // vtable 0x0148ea34
struct cCloudStretchCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };      // vtable 0x0148ea4c
struct cCloudLifeCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };         // vtable 0x0148ea64
struct cCloudRateCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };         // vtable 0x0148ea7c
struct cCloudInjectCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };       // vtable 0x0148ea94
struct cCloudMaintainCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };     // vtable 0x0148eaac
struct cCloudMaterialCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };     // vtable 0x0148eac4
struct cCloudTextureCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };      // vtable 0x0148eadc
struct cCloudModelCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };        // vtable 0x0148eaf4
struct cCloudFramesCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };       // vtable 0x0148eb0c
struct cCloudAlignCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };        // vtable 0x0148eb24
struct cCloudLoopBoxColorCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); }; // vtable 0x0148eb3c
struct cCloudLoopBoxAlphaCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); }; // vtable 0x0148eb54
struct cCloudSurfaceCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };      // vtable 0x0148eb6c
struct cCloudMapEmitCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };      // vtable 0x0148eb84
struct cCloudMapEmitColorCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); }; // vtable 0x0148eb9c
struct cCloudMapCollideCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };   // vtable 0x0148ebb4
struct cCloudMapRepelCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };     // vtable 0x0148ebcc
struct cCloudMapAdvectCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };    // vtable 0x0148ebe4
struct cCloudMapForceCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };     // vtable 0x0148ebfc
struct cCloudPhysicsCommand : cCloudCommand { virtual void Execute(EA::ArgScript::cArguments* args); };      // vtable 0x0148ec14

// The archive reader is an EA::IO::IStream; its vtable slot 12 is the Read used below.
struct Archive : EA::IO::IStream {
};

void __cdecl ReadSubB  (Archive* ar, void* v);                          // 0x00a9a870
void __cdecl ReadSubC  (Archive* ar, void* v);                          // 0x00a87f50
extern "C" void __cdecl FUN_00a85b00  (Archive* ar, void* v) throw(...);                          // 0x00a85b00
void __cdecl ReadSubF  (Archive* ar, void* v);                          // 0x00a9a8d0

static inline void FreeCounted(void* p) {
    if (p && ((int*)p)[-1] != 0)
        operator delete(p);
}

namespace {
struct cScreenFilterTextureCommand : EA::ArgScript::cCommandBase {
    ScreenEffect* mEffect;
    virtual void Execute(EA::ArgScript::cArguments* args);
};
}

// @ 0x007ecb50
void cScreenFilterTextureCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* arguments = args->MainArguments(1);
    mEffect->mTextureID = mEffect->mEffectsParser->LookupRes(0x101, *arguments);
    const char* const* size = args->OptionArguments("size", 1);
    if (size)
        mEffect->mTextureSize = reinterpret_cast<cArgParser*>(mParser)->ToFloat(*size);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }

// @ 0x007ecc30
void ScaleVec3Vec(float s, Vec3Vec* v)
{
    float a4 = *(float*)&s;
    int a8 = (int)v;
    int & t1002_r = a8;
    int t1003 = *(int*)(char*)t1002_r;
    int t1013 = (*(int*)((char*)t1002_r + 4) - t1003) / 12;
    int t1012 = 0;
    if (t1013 != 0) {
        int t1016 = 0;
        do {
            *(float*)((char*)t1016 + t1003) = *(float*)((char*)t1016 + t1003) * a4;
            *(float*)((char*)t1016 + t1003 + 4) = *(float*)((char*)t1016 + t1003 + 4) * a4;
            *(float*)(char*)(t1016 + t1003 + 8) = *(float*)(char*)(t1016 + t1003 + 8) * a4;
            t1003 = *(int*)(char*)t1002_r;
            t1013 = (*(int*)((char*)t1002_r + 4) - t1003) / 12;
            t1012 = t1012 + 1;
            t1016 = t1016 + 12;
        } while ((unsigned int)t1012 < t1013);
    }
}

struct SphereSurfaceState {                 // the surface description a sphere-surface command fills in
    char     mPad00[0x14];
    char     mName[0x14];                   // +0x14 (wide string)
    unsigned __int64 mTextureID;            // +0x28
    float    mSize;                         // +0x30
    char     mPad34[0xc];
    float    mOffsetX;                      // +0x40
    float    mOffsetY;                      // +0x44
    char     mPad48[0x40];
    EA::Swarm::cEffectsParser* mEffectsParser;   // +0x88
};
struct cSphereSurface {                     // EA::Swarm::cSphereSurface
    void*                mVtbl;             // +0x00
    cArgParser*          mParser;           // +0x04
    void*                m08;               // +0x08
    SphereSurfaceState*  mState;            // +0x0c
    void ParseExtraOptions(EA::ArgScript::cArguments* args);   // 0x007ed090
};

struct il2c_vc0_s007ed090 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc1_s007ed090 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41(int, int);
};
extern "C" unsigned char g_013f293c[];
extern "C" unsigned char g_013f2d0c[];
extern "C" unsigned char g_013f3da0[];
extern "C" unsigned char g_013fc890[];
// @ 0x007ed090
void cSphereSurface::ParseExtraOptions(EA::ArgScript::cArguments* args)
{
    __int64 t13;
    int t1022;
    __int64 t14;
    int t1024;
    int t1004 = (int)this;
    int t1006 = (int)((EA::ArgScript::cArguments*)args)->MainArguments(1);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)((int)mState + 20))->sprintf((const wchar_t*)g_013f3da0, (unsigned int)(((int)(*(int*)t1006))));
    int t1016 = (int)((EA::ArgScript::cArguments*)args)->OptionArguments((char const *)g_013fc890, 1);
    if (t1016 != 0) {
        t13 = (__int64)((EA::Swarm::cEffectsParser*)(((int)(*(int*)((char*)mState + 136)))))->LookupRes(256, (char const *)(((int)(*(int*)t1016))));
        *(__int64*)((char*)(*(int*)&mState) + 40) = t13;
    }
    int t1027 = (int)((EA::ArgScript::cArguments*)args)->OptionArguments((char const *)g_013f293c, 1);
    if (t1027 != 0) {
        *(float*)((char*)mState + 48) = ((float)((il2c_vc0_s007ed090*)mParser)->s38((int)(((int)(*(int*)t1027)))));
    }
    int t1039 = (int)((EA::ArgScript::cArguments*)args)->OptionArguments((char const *)g_013f2d0c, 1);
    if (t1039 != 0) {
        int v_l8[2];
        t1039 = (int)((il2c_vc1_s007ed090*)mParser)->s41((int)(((int)((int)&v_l8))), (int)(((int)(*(int*)t1039))));
        int t1049 = *(int*)&mState;
        *(int*)((char*)t1049 + 64) = (int)(((int)(*(int*)t1039)));
        *(int*)((char*)t1049 + 68) = (int)(((int)(*(int*)((char*)t1039 + 4))));
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
struct Vec3;
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* result);  // 0x007ec550
struct il2c_m1_007ed1b0 {
    __forceinline void f_s007ed1b0() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            if ((int)*(int*)((char*)(t1050) - 4) != (int)0) {
                operator delete[]((void *)t1050);
            }
        }
    }
};
// @ 0x007ed1b0
void Vec3Vec::ScaleCurve(Vector3* pos, Vector3* value)
{
    int t1030, t1037;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 12;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 12;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
        }
        int t1009 = *(int*)((char*)t1003 + 4);
        int t1010 = t1009 + (-12);
        if (t1010 != (int)pos) {
            do {
                t1010 = t1010 - 12;
                t1009 = t1009 - 12;
                *(int*)t1009 = *(int*)t1010;
                *(int*)((char*)t1009 + 4) = *(int*)((char*)t1010 + 4);
                *(int*)((char*)t1009 + 8) = *(int*)((char*)t1010 + 8);
            } while (t1010 != (int)pos);
        }
        *(int*)(char*)pos = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)t1008 + 8))));
        *(int*)((char*)t1003 + 4) += 12;
        return;
    }
    int t1029 = (t1004 - *(int*)t1003) / 12;
    if (t1029 != 0) {
        t1030 = t1029 + t1029;
    } else {
        t1030 = 1;
    }
    if (t1030 != 0) {
        int t1031 = t1030 + (t1030 * 2);
        int t1032 = t1031 + t1031;
        int t1033 = t1032 + t1032;
        t1037 = (int)operator new[]((unsigned int)t1033, (char const *)g_013ebc58, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1037 = 0;
    }
    int t1039 = *(int*)t1003;
    int t1040 = (int)CopyVec3Range((Vec3*)t1039, (Vec3*)pos, (Vec3*)t1037);
    if (t1040 != 0) {
        *(float*)t1040 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1040 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1040 + 8) = (float)(*(float*)((char*)value + 8));
    }
    int t1044 = *(int*)((char*)t1003 + 4);
    int t1049 = (int)CopyVec3Range((Vec3*)pos, (Vec3*)t1044, (Vec3*)(t1040 + 12));
    ((il2c_m1_007ed1b0*)t1003)->f_s007ed1b0();
    *(int*)t1003 = t1037;
    *(int*)((char*)t1003 + 4) = t1049;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1037 + (((int)(t1030 + (t1030 * 2))) * 4))));
}

// @ 0x007ed3e0
void Vec3Vec::PushBack(Vector3* value)
{
    Vector3* p = mpEnd;
    if (p < mpCapacity) {
        mpEnd = p + 1;
        if (p != 0) {
            p->x = value->x;
            p->y = value->y;
            p->z = value->z;
        }
    } else {
        ScaleCurve(p, value);
    }
}

// @ 0x007ed490
void BattleCommand::ColorCommand(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* list = args->MainArguments(&count, 1, 0x7fffffff);
    Vec3Vec& colors = mDesc->mColorVec;
    colors.erase(colors.mpBegin, colors.mpEnd);
    Vector3 tmp;
    for (int i = 0; i < count; ++i) {
        Vector3* value = (Vector3*)ArgToVec3_Eval(mIface, &tmp, (void*)list[i]);
        PushBackInline(&mDesc->mColorVec, value);
    }
    const char* text = (*args)[0];
    if (StrStr(text, "255") != 0)
        ScaleVec3Vec(kInv255, &mDesc->mColorVec);
}

// @ 0x007ed560
void BattleCommand::FloatListCommand(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* list = args->MainArguments(&count, 1, 0x7fffffff);
    FloatVec& sv = mDesc->mScaleVec;
    sv.erase(sv.mpBegin, sv.mpEnd);
    for (int i = 0; i < count; ++i)
        mDesc->mScaleVec.push_back(((cArgParser*)mIface)->ToFloat(list[i]));
    const char* text = (*args)[0];
    if (StrStr(text, "255") != 0) {
        FloatVec& v = mDesc->mScaleVec;
        uint32_t i = 0;
        if (i < v.size()) {
            const float k = kInv255;
            do {
                v[i] *= k;
                ++i;
            } while (i < v.size());
        }
    }
}

// @ 0x007ed670
void BattleCommand::FloatListParentCommand(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* list = args->MainArguments(&count, 0, 0x7fffffff);
    FloatVec& pv = mDesc->mParentVec;
    pv.erase(pv.mpBegin, pv.mpEnd);
    for (int i = 0; i < count; ++i) {
        float value = ((cArgParser*)mIface)->ToFloat(list[i]);
        mDesc->mParentVec.push_back(value);
    }
    if (((EA::ArgScript::cArguments*)args)->HasFlag("parentScale"))
        mDesc->mFlags |= 1;
}

// ---- items of slice s007ed740 begin
// @ 0x007ed740
extern "C" int __fastcall FUN_007ed740(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1035;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 8) = (int)(t1003);
    t1006 = (int)(t1002 + (int)12);
    t1007 = (int)(t1005 + (int)12);
    if (t1006 != t1007) {
        t1008 = (int)(*(int*)((char*)(t1006) + 4));
        t1009 = (int)(*(int*)((char*)(t1006)));
        ((eastl::basic_string<wchar_t, eastl::allocator>*)(t1007))->assign((const wchar_t*)(t1009), (const wchar_t*)(t1008));
    }
    t1013 = (int)(*(int*)((char*)(t1002) + 32));
    *(int*)((char*)(t1005) + 32) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1002) + 36));
    *(int*)((char*)(t1005) + 36) = (int)(t1014);
    *(float*)((char*)(t1005) + 40) = (float)(*(float*)((char*)(t1002) + 40));
    t1015 = (int)(*(int*)((char*)(t1002) + 48));
    *(int*)((char*)(t1005) + 48) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1002) + 52));
    *(int*)((char*)(t1005) + 52) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1002) + 56));
    *(int*)((char*)(t1005) + 56) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1002) + 60));
    t1019 = (int)(t1002 + (int)68);
    *(int*)((char*)(t1005) + 60) = (int)(t1018);
    *(float*)((char*)(t1005) + 64) = (float)(*(float*)((char*)(t1002) + 64));
    t1020 = (int)(t1005 + (int)68);
    ((Vec0C*)(t1020))->Assign((const Vec0C*)(t1019));
    t1024 = (int)(t1002 + (int)88);
    t1025 = (int)(t1005 + (int)88);
    *(FloatVec*)(t1025) = *(const FloatVec*)(t1024);
    t1029 = (int)(t1002 + (int)108);
    t1030 = (int)(t1005 + (int)108);
    *(FloatVec*)(t1030) = *(const FloatVec*)(t1029);
    t1035 = (int)(t1005);
    return (int)(t1035);
}
// ---- items of slice s007ed740 end

// @ 0x007ed920
extern "C" void* ReadVec3Vec(EA::IO::IStream* reader, Vec3Vec* v)
{
    uint32_t n;
    EA::IO::ReadInt32(reader, &n, 1, 0);
    v->resize(n);
    for (uint32_t i = 0; i < n; ++i)
        ((Archive*)reader)->Read(v->mpBegin + i, sizeof(Vector3));
    return reader;
}

struct il2c_vc0_s007edaf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
// @ 0x007edaf0
extern "C" void ReadEffect(EA::IO::IStream* reader, void* unused, char* dst)
{
    int v_l4;
    int t1003 = (int)reader;
    EA::IO::ReadInt32((EA::IO::IStream *)t1003, (int *)((unsigned int)&v_l4), 1, 0);
    int t1010 = (int)dst;
    *(int*)((char*)t1010 + 8) = (v_l4 & 15);
    EA::IO::ReadInt32((EA::IO::IStream *)t1003, (int *)((unsigned int)&reader), 1, 0);
    int t1017 = t1010 + 12;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)t1017)->resize((unsigned int)reader);
    EA::IO::ReadUint16((EA::IO::IStream *)t1003, (unsigned short *)((unsigned int)*(int*)t1017), (unsigned int)reader, 0);
    EA::IO::ReadUint64((EA::IO::IStream *)t1003, (unsigned __int64 *)(t1010 + 32), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream *)t1003, (int *)(t1010 + 40), 1, 0);
    EA::IO::ReadUint64((EA::IO::IStream *)t1003, (unsigned __int64 *)(t1010 + 48), 1, 0);
    ((il2c_vc0_s007edaf0*)t1003)->s12((t1010 + 56), 8);
    EA::IO::ReadInt32((EA::IO::IStream *)t1003, (int *)(t1010 + 64), 1, 0);
    ReadVec3Vec((EA::IO::IStream*)t1003, (Vec3Vec*)(t1010 + 68));
    ReadIntVector((void*)t1003, (void*)(t1010 + 88));
    ReadIntVector((void*)t1003, (void*)(t1010 + 108));
}

// @ 0x00a6e600
namespace EA { namespace Swarm {
long long cEffectsParser::EffectsMapID(const char* s)
{
    const char* end = s + strlen(s);
    SetLowerCase(mName, s, end);
    if (strcmp(kTerrain, s) == 0)
        return 0;
    if (strcmp(kWater, s) == 0)
        return 1;
    void* coll = mpSaveColl;
    if (coll != 0) {
        long long v = (*(long long(__thiscall**)(void*, const char*))(*((char**)coll) + 0x1c))(coll, s);
        if (v != -1)
            return v;
    }
    union { long long id; struct { unsigned int lo, hi; } half; } r;
    r.half.lo = 0xFFFFFFFFu;
    r.half.hi = 0xFFFFFFFFu;
    return r.id;
}

}}  // namespace EA::Swarm

// ---- functions below were compiled in this object file; moved here from Swarm/_at_00a60000.cpp,
//      where they sat between 0x00a6e600 and 0x00a6ebd0 ----

// unnamed retail callees and globals (address in the comment) [from Swarm/_at_00a60000.cpp]
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
struct StringSlice;
extern "C" bool CompareStringSlices(StringSlice const*, StringSlice const*);  // 0x00812210
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310

// Rec84: the 0x84-byte description record whose out-of-line copy constructor is 0x00a6a2f0.
// Only the constructor is declared here: uninitialized_copy_ptr calls it, it is not inlined.
struct M33_s00a6a2f0 { float m[9]; M33_s00a6a2f0(const M33_s00a6a2f0& o); };   // 0x24
struct Slot20_s00a6a2f0 {                                                       // 0x14
    int* b; int* e; int* cap;
    unsigned d10; unsigned d14;
    Slot20_s00a6a2f0(const Slot20_s00a6a2f0& o);   // 0x00a3d5b0
};
struct Rec84 {                                                                  // 0x84
    int i00, i04;
    uint16_t w08; int16_t w0a;
    float f0c, f10, f14, f18;
    M33_s00a6a2f0 mMat;                 // +0x1c
    uint8_t c40, c41;
    Slot20_s00a6a2f0 mSlot;             // +0x44
    float f58, f5c, f60, f64, f68, f6c;
    int i70, i74;
    int16_t w78; uint16_t w7a;
    float f7c;
    int i80;
    Rec84(const Rec84& o);              // 0x00a6a2f0
};

#include "eastl/memory.h"

// Declarations the functions below use (from _at_00a60000.cpp).
namespace eastl {
struct rbtree_node_base;
}

namespace EA {
namespace Swarm {
// An eastl::map<string, T> tree: the anchor node starts at +0x04, the node count follows it.
struct StringMapTree {
    void __thiscall FUN_00a6e6e0(void* out, int* key, int unused);                        // 0x00a6e6e0
    void __thiscall InsertNode(void* out, void* node, void* key, int side);                // 0x00a6e570
};
}}

namespace EA {
namespace Swarm {
// eastl::Compare for char strings, 0x005f7870
static __declspec(noinline) int __cdecl CompareChars(const char* p1, const char* p2, unsigned n)
{
    return memcmp(p1, p2, n);
}
template <typename T> static inline const T& MinAlt(const T& a, const T& b) { return (b < a) ? b : a; }
static inline int CompareStrings(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2)
{
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = MinAlt(n1, n2);
    const int cmp = CompareChars(pBegin1, pBegin2, (unsigned)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
}

// @ 0x00a6e6e0
void __thiscall StringMapTree::FUN_00a6e6e0(void* out, int* key, int unused)
{
    char* pLowerBound = (char*)this + 4;
    bool bValueLessThanNode = true;
    char* pCurrent = *(char**)((char*)this + 0xc);
    while (pCurrent) {
        bValueLessThanNode = CompareStrings(*(const char**)key, *((const char**)key + 1), *(const char**)(pCurrent + 0x10), *(const char**)(pCurrent + 0x14)) < 0;
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? *(char**)(pCurrent + 4) : *(char**)pCurrent;
    }
    char* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != *(char**)((char*)this + 8))
            pLowerBound = (char*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pLowerBound);
        else {
            void* insertedNode;
            InsertNode(&insertedNode, pLowerBound, key, 0);
            *(int*)out = (int)insertedNode;
            *((char*)out + 4) = 1;
            return;
        }
    }
    if (CompareStringSlices((StringSlice const*)(pLowerBound + 0x10), (StringSlice const*)key)) {
        void* insertedNode;
        InsertNode(&insertedNode, pParent, key, 0);
        *(int*)out = (int)insertedNode;
        *((char*)out + 4) = 1;
        return;
    }
    *(int*)out = (int)pLowerBound;
    *((char*)out + 4) = 0;
}
}}

// @ 0x00a6e9a0
template Rec84* eastl::uninitialized_copy_ptr<Rec84>(Rec84*, Rec84*, Rec84*);

namespace EA {
namespace Swarm {
// @ 0x00a6eaf0
int cEffectsParser::MapFindA(const char* s)
{
    const char* end = s + strlen(s);
    EString& name = mName;
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    HT_007e2ea0& names = mEffectNames;
    HT_007e2ea0::iterator it = names.find(name.mpBegin);
    if (it.mpNode != names.mpBucketArray[names.mnBucketCount])
        return it.mpNode->mValue;
    return -1;
}

// @ 0x00a6eb60
int cEffectsParser::FindComponent(const char* s, int idx)
{
    const char* end = s + strlen(s);
    EString& name = mName;
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    HT_007e2ea0& names = mComponentNames[idx];
    HT_007e2ea0::iterator it = mComponentNames[idx].find(name.mpBegin);
    if (it.mpNode != names.mpBucketArray[names.mnBucketCount])
        return it.mpNode->mValue;
    return -1;
}

// @ 0x00a6ebd0
int cEffectsParser::MapFindC(const char* s, int idx)
{
    const char* end = s + strlen(s);
    EString& name = mName;
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    HT_007e2ea0& names = mResourceNames[idx];
    HT_007e2ea0::iterator it = mResourceNames[idx].find(name.mpBegin);
    if (it.mpNode != names.mpBucketArray[names.mnBucketCount])
        return it.mpNode->mValue;
    return -1;
}

// @ 0x00a6ec40
long long cEffectsParser::LookupRes(int idx, const char* s)
{
    SetLowerCase(mName, s, s + strlen(s));
    if (idx < 0x13) {
        HT_00a6e9e0& ids = mResourceIDs[idx];
        HT_00a6e9e0::iterator found = ids.find(mName.mpBegin);
        if (found.mpNode != ids.mpBucketArray[ids.mnBucketCount])
            return found.mpNode->mValue;
    }
    if (idx == 1) {
        const char* text = mName.mpBegin;
        int a = MapFindC(text, idx);
        if (a >= 0) {
            char* r = (char*)(*(void*(__thiscall**)(void*, int, int))(*((char**)mpColl) + 0x28))(mpColl, a, 1);
            return *(long long*)(r + 8);
        }
    }
    if (void* saved = mpSaveColl) {
        long long key;
        if ((*(bool(__thiscall**)(void*, int, const char*, void*))(*((char**)saved) + 8))(saved, idx, s, &key))
            return key;
        if (!(bool)((mFlags >> 1) & 1)) {
            ResourceNameIterator found = mMissingNames[idx].Find(mName);
            if (found.mpNode == mMissingNames[idx].mAnchor)
                mMissingNames[idx].Insert(mName);
        }
    }
    union { long long id; struct { unsigned int lo, hi; } half; } none;
    none.half.lo = 0xFFFFFFFFu;
    none.half.hi = 0xFFFFFFFFu;
    return none.id;
}
}} // namespace EA::Swarm

// The pair of floats an option like "delay 1 0.5" gives; one value stands for both.
cEffectRange ParseDelayRange(EA::ArgScript::cIParser* parser, const char* const* const& arguments, int count);  // 0x00aa2fe0

// @ 0x00f52b80
void ParseEffectLifetimeOptions(EA::ArgScript::cArguments* args, cCloudDescription& out, EA::ArgScript::cIParser& parser)
{
    int count;
    const char* const* p;
    if ((p = args->OptionArguments("loop", &count, 1, 2)) != 0)
    {
        out.mLoopTime = parser.ParseFloat(p[0]);
        if (count > 1) out.mLoopMode = parser.ParseUint(p[1]); else out.mLoopMode = 0;
    }
    else if ((p = args->OptionArguments("single", &count, 0, 1)) != 0)
    {
        if (count > 0) out.mLoopTime = parser.ParseFloat(p[0]); else out.mLoopTime = 0.01f;
        out.mLoopMode = 1;
    }
    else if ((p = args->OptionArguments("sustain", &count, 1, 2)) != 0)
    {
        out.mFlags |= 4;
        out.mLoopTime = parser.ParseFloat(p[0]);
        if (count > 1) out.mLoopMode = parser.ParseUint(p[1]); else out.mLoopMode = 1;
    }
    else if ((p = args->OptionArguments("hold", &count, 1, 2)) != 0)
    {
        out.mFlags |= 0x10000000;
        out.mLoopTime = parser.ParseFloat(p[0]);
        if (count > 1) out.mLoopMode = parser.ParseUint(p[1]); else out.mLoopMode = 1;
    }
    else if ((p = args->OptionArguments("kill", &count, 1, 2)) != 0)
    {
        out.mFlags |= 0x8000000;
        out.mLoopTime = parser.ParseFloat(p[0]);
        if (count > 1) out.mLoopMode = parser.ParseUint(p[1]); else out.mLoopMode = 1;
    }

    if (args->HasFlag("sizeScale"))
        out.mFlags |= 0x100;
    if (args->HasFlag("areaScale"))
        out.mFlags |= 0x200;
    if (args->HasFlag("volumeScale"))
        out.mFlags |= 0x400;

    if ((p = args->OptionArguments("speedScale", 1)) != 0)
        out.mSpeedScale = parser.ParseFloat(p[0]);

    const char* const* range = args->OptionArguments("delay", &count, 1, 0x7fffffff);
    if (range != 0)
        out.mEmitDelay = ParseDelayRange(&parser, range, count);
    range = args->OptionArguments("trigger", &count, 1, 0x7fffffff);
    if (range != 0)
        out.mTrigger = ParseDelayRange(&parser, range, count);
}

// ---------------------------------------------------------------------------------------------
// slice s00f52df0 -- cloud description settings writer (moved from SPEngine/_at_00f50000.cpp).
// ---------------------------------------------------------------------------------------------
namespace s00f52df0 {

struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };

// ---------------------------------------------------------------------------
// WriteSettings (0x00f52df0): serialises a cCloudDescription-sized (0x268) object; restored from before the gold7
// rewrite. Built with /O2 /MD /Gy /EHsc /TP /arch:SSE (no /fp:fast; see manifest). Vec3 is the one declared above.
// ---------------------------------------------------------------------------
struct IStream_s00f52df0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual int Read(void* data, uint32_t size);                  // +0x30
    virtual void v13();
    virtual bool Write(const void* data, uint32_t size);          // +0x38
};

struct Vec2 { float x, y; };
struct FloatVector { float* mpBegin; float* mpEnd; float* mpCapacity; uint32_t mAllocator[2]; };  // 0x14 bytes

// nested members, each with its own writer
struct SubA { uint32_t d[5]; };                                        // 0x14 bytes
struct SubB { uint32_t d[8]; };                                        // 0x20 bytes
struct SubC { uint32_t d[5]; };                                        // 0x14 bytes
struct SubD { uint32_t d[5]; };                                        // 0x14 bytes
struct SubE { uint32_t d[5]; };                                        // 0x14 bytes
} struct PathCmdStream { uint32_t d[13]; }; namespace s00f52df0 { using ::PathCmdStream;                                       // 0x34 bytes
} struct PathCmdTail { uint32_t d[7]; }; namespace s00f52df0 { using ::PathCmdTail;                                        // 0x1c bytes
struct SubH { uint32_t d[5]; };                                        // 0x14 bytes
} void* Ser250(EA::IO::IStream*, eastl::vector<float, eastl::allocator> const*);             // 0x007d0250
extern "C" void* WriteVec3Vec(void*, const void*);                                           // 0x007ec580
namespace s00f52df0 {
inline IStream_s00f52df0* WriteFloatVector(IStream_s00f52df0* s, const FloatVector* v) { return (IStream_s00f52df0*)::Ser250((EA::IO::IStream*)s, (const eastl::vector<float, eastl::allocator>*)v); }
inline IStream_s00f52df0* WriteSubA(IStream_s00f52df0* s, const SubA* v) { return (IStream_s00f52df0*)WriteVec3Vec(s, v); }
void     WriteSubB(IStream_s00f52df0* s, const SubB* v);                         // 0x00a85a20
} void WriteSubF(void *s, PathCmdStream *v); namespace s00f52df0 { using ::WriteSubF;                         // 0x00a7a3b0
} void WriteSubG(void *s, PathCmdTail *v); namespace s00f52df0 { using ::WriteSubG;                         // 0x00a7a450

struct Settings {
    uint32_t pad00[2];
    uint32_t mId;            // +0x08
    Vec2 v0c;                // +0x0c
    float f14;
    Vec2 v18;
    Vec2 v20;
    Vec3 box28[2];           // +0x28 (min, max)
    Vec2 v40;
    Vec3 box48[2];           // +0x48
    float f60;
    FloatVector vec64;       // +0x64
    float f78;
    uint16_t u7c;
    uint16_t pad7e;
    float f80;
    FloatVector vec84;
    float f98;
    FloatVector vec9c;
    float fb0;
    FloatVector vecb4;
    float fc8;
    float fcc;
    SubA subd0;              // +0xd0
    Vec3 ve4;                // +0xe4
    FloatVector vecf0;
    float f104;
    SubB sub108;             // +0x108
    bool b128, b129, b12a, b12b, b12c, b12d, b12e, b12f;
    float f130;
    Vec3 v134;
    float f140, f144, f148;
    Vec3 v14c;
    float f158, f15c, f160;
    SubC sub164;             // +0x164
    bool b178, b179, b17a, b17b;
    uint32_t pad17c;
    SubA sub180;             // +0x180
    FloatVector vec194;
    SubD sub1a8;             // +0x1a8
    float f1bc, f1c0, f1c4, f1c8, f1cc, f1d0, f1d4;
    Vec2 v1d8;
    uint64_t q1e0, q1e8, q1f0;
    PathCmdStream sub1f8;             // +0x1f8
    Vec3 v22c;
    PathCmdTail sub238;             // +0x238
    SubH sub254;             // +0x254
};

// Scalar writers: the value is a by-value parameter whose address is passed on.
inline void PutU32(IStream_s00f52df0* s, uint32_t v) { ((bool (*)(IStream_s00f52df0* s, const uint32_t* p, uint32_t count, int endian))&EA::IO::WriteUint32)(s, &v, 1, 0); }
inline void PutF32(IStream_s00f52df0* s, float v) { ((bool (*)(IStream_s00f52df0* s, const uint32_t* p, uint32_t count, int endian))&EA::IO::WriteUint32)(s, (const uint32_t*)&v, 1, 0); }
inline void PutU16(IStream_s00f52df0* s, uint16_t v) { EA::IO::WriteUint16((EA::IO::IStream *)s, &v, 1, 0); }
inline void PutU64(IStream_s00f52df0* s, uint64_t v) { EA::IO::WriteUint64((EA::IO::IStream *)s, &v, 1, 0); }
inline void PutBool(IStream_s00f52df0* s, bool v) { EA::IO::StreamWrite((EA::IO::IStream *)s, &v, 1); }

// @ 0x00f52df0
void WriteSettings(IStream_s00f52df0* s, const Settings* o)
{
    PutU32(s, o->mId);
    s->Write(&o->v0c, 8);
    PutF32(s, o->f14);
    s->Write(&o->v18, 8);
    s->Write(&o->v20, 8);
    const Vec3* p28 = &o->box28[0];
    s->Write(p28, 0xc);
    p28++;
    s->Write(p28, 0xc);
    s->Write(&o->v40, 8);
    const Vec3* p48 = &o->box48[0];
    s->Write(p48, 0xc);
    p48++;
    s->Write(p48, 0xc);
    PutF32(s, o->f60);
    WriteFloatVector(s, &o->vec64);
    PutF32(s, o->f78);
    PutU16(s, o->u7c);
    PutF32(s, o->f80);
    WriteFloatVector(s, &o->vec84);
    PutF32(s, o->f98);
    WriteFloatVector(s, &o->vec9c);
    PutF32(s, o->fb0);
    PutF32(s, o->fc8);
    PutF32(s, o->fcc);
    WriteFloatVector(s, &o->vecb4);
    WriteFloatVector(s, &o->vecf0);
    PutF32(s, o->f104);
    WriteSubA(s, &o->subd0);
    s->Write(&o->ve4, 0xc);
    WriteSubB(s, &o->sub108);
    PutBool(s, o->b128);
    PutBool(s, o->b129);
    PutBool(s, o->b12a);
    PutBool(s, o->b12b);
    PutBool(s, o->b12c);
    PutF32(s, o->f130);
    PutBool(s, o->b12d);
    PutBool(s, o->b12e);
    PutBool(s, o->b12f);
    s->Write(&o->v134, 0xc);
    PutF32(s, o->f140);
    PutF32(s, o->f144);
    PutF32(s, o->f148);
    s->Write(&o->v14c, 0xc);
    PutF32(s, o->f158);
    PutF32(s, o->f15c);
    PutF32(s, o->f160);
    Elem1C_write_vector(s, (Elem1CVec *)&o->sub164);
    PutBool(s, o->b178);
    PutBool(s, o->b179);
    PutBool(s, o->b17a);
    PutBool(s, o->b17b);
    WriteSubA(s, &o->sub180);
    WriteFloatVector(s, &o->vec194);
    SerializeElems(s, (ElemVec *)&o->sub1a8);
    PutF32(s, o->f1bc);
    PutF32(s, o->f1c0);
    PutF32(s, o->f1c4);
    PutF32(s, o->f1c8);
    PutF32(s, o->f1cc);
    PutF32(s, o->f1d0);
    PutF32(s, o->f1d4);
    s->Write(&o->v1d8, 8);
    PutU64(s, o->q1e0);
    PutU64(s, o->q1e8);
    PutU64(s, o->q1f0);
    WriteSubF(s, (s00f52df0::PathCmdStream *)&o->sub1f8);
    s->Write(&o->v22c, 0xc);
    WriteSubG(s, (s00f52df0::PathCmdTail *)&o->sub238);
    Elem1C_write_vector2(s, (Elem1CVec *)&o->sub254);
}

} // namespace s00f52df0

// @ 0x00f53420
cCloudDescription::~cCloudDescription()
{
    FreeCounted(mPathPoints.mpBegin);
    FreeCounted(mAttractor.mStrengthCurve.mpBegin);
    FreeCounted(mWalk.mTurnOffsets.mpBegin);
    mSurfaces.DestroyRange(mSurfaces.mpBegin, mSurfaces.mpEnd);
    FreeCounted(mSurfaces.mpBegin);
    FreeCounted(mLoopBoxAlphaCurve.mpBegin);
    FreeCounted(mLoopBoxColorCurve.mpBegin);
    FreeCounted(mWiggles.mpBegin);
    FreeCounted(mAlphaCurve.mpBegin);
    FreeCounted(mColorCurve.mpBegin);
    FreeCounted(mRotationCurve.mpBegin);
    FreeCounted(mAspectCurve.mpBegin);
    FreeCounted(mSizeCurve.mpBegin);
    FreeCounted(mRateCurve.mpBegin);
    mVtbl = (void*)kRefCountBaseVtbl;
}

// @ 0x00f53590
cCloudDescription::cCloudDescription()
    : cDescriptionHeader(g_0148e910),
      mFlags(0),
      mLife(2.0f, 2.0f),
      mPreroll(0.0f),
      mEmitDelay(-1.0f, -1.0f),
      mTrigger(-1.0f, -1.0f),
      mDirection(0.0f, 0.0f, 1.0f),
      mSpeed(0.0f, 0.0f),
      mVolume(0.0f, 0.0f, 0.0f),
      mRingThickness(-1.0f),
      mLoopTime(1.0f),
      mLoopMode(0),
      mSpeedScale(0.0f),
      mSizeVary(0.0f),
      mAspectVary(0.0f),
      mRotationVary(0.0f),
      mRotationOffset(0.0f),
      mColorVary(g_cloudDir),
      mAlphaVary(0.0f),
      mPhysicsType(0),
      mOverrideSet(0),
      mTileX(1),
      mTileY(1),
      mAlignment(0),
      mFrameStart(0),
      mFrameCount(0),
      mFrameRandom(0),
      mFrameSpeed(0.0f),
      mForce(g_cloudDir),
      mWorldWind(0.0f),
      mWorldGravity(0.0f),
      mBombStrength(0.0f),
      mBombOffset(g_cloudDir),
      mDrag(0.0f),
      mStretch(0.0f),
      mScrew(0.0f),
      mBloomAlphaMin(0),
      mBloomAlphaMax(0xff),
      mBloomSizeMin(0),
      mBloomSizeMax(0xff),
      mBounce(1.0f),
      mRepelHeight(0.0f),
      mStrength(0.0f),
      mScout(0.0f),
      mVertical(0.0f),
      mKillHeight(-1.0e9f),
      mDeath(0.0f),
      mHeightRange(-10000.0f, 10000.0f),
      mMapID(0xffffffffffffffffULL),
      mMapEmitID(0xffffffffffffffffULL),
      mMapEmitColorID(0xffffffffffffffffULL),
      mAttractorPosition(g_cloudDir)
{
    mRateCurve.push_back(30.0f);
    mColorCurve.push_back(cSPVector3(1.0f, 1.0f, 1.0f));
    mAlphaCurve.push_back(1.0f);
    mSizeCurve.push_back(1.0f);
    mAspectCurve.push_back(1.0f);
    mRotationCurve.push_back(0.0f);
}

static inline cEffectRange RangeAround(float middle, float vary) { return cEffectRange(middle - vary, middle + vary); }

// @ 0x00f53b60
void cCloudSourceCommand::Execute(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);

    float topHalf = 0.0f;
    Float6 bounds;
    const float x = g_cloudDir.x;
    const float y = g_cloudDir.y;
    const float z = g_cloudDir.z;
    mState->mDesc.mFlags &= ~0x10u;
    bounds.mMin.x = x;
    bounds.mMin.y = y;
    bounds.mMin.z = z;
    bounds.mMax.x = x;
    bounds.mMax.y = y;
    bounds.mMax.z = z;

    if (!args->HasFlag("point")) {
        const char* const* a;
        if ((a = args->OptionArguments("square", 1)) != 0) {
            const float half = mParser->ParseFloat(a[0]);
            bounds.InflateSquare(half, 0.0f, g_fUnset);
        } else if ((a = args->OptionArguments("quad", 1)) != 0) {
            const rw::math::fpu::Vector2Template<float, 0> half = mParser->ParseVector2(a[0]);
            bounds.InflateQuad(half, g_fUnset, topHalf);
        } else if ((a = args->OptionArguments("cube", 1)) != 0) {
            ((S5*)&bounds)->m9910(mParser->ParseFloat(a[0]));
        } else if ((a = args->OptionArguments("box", 1)) != 0) {
            const Vector3 size = mParser->ParseVector3(a[0]);
            ((cSampleRange*)&bounds)->Erase(size);
        } else if ((a = args->OptionArguments("circle", 1)) != 0) {
            mState->mDesc.mFlags |= 0x10u;
            const float radius = mParser->ParseFloat(a[0]);
            bounds.Shift(radius, radius, 0.0f);
        } else if ((a = args->OptionArguments("sphere", 1)) != 0) {
            mState->mDesc.mFlags |= 0x10u;
            ((S5*)&bounds)->m9910(mParser->ParseFloat(a[0]));
        } else if ((a = args->OptionArguments("ellipse", 1)) != 0 || (a = args->OptionArguments("ellipsoid", 1)) != 0) {
            mState->mDesc.mFlags |= 0x10u;
            const Vector3 size = mParser->ParseVector3(a[0]);
            ((cSampleRange*)&bounds)->Erase(size);
        } else if ((a = args->OptionArguments("ring", 2)) != 0) {
            const float radius = mParser->ParseFloat(a[0]);
            mState->mDesc.mRingThickness = EA::ArgScript::ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
            bounds.Shift(radius, radius, 0.0f);
        } else if ((a = args->OptionArguments("torus", 2)) != 0) {
            const Vector3 size = mParser->ParseVector3(a[0]);
            mState->mDesc.mRingThickness = EA::ArgScript::ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
            ((cSampleRange*)&bounds)->Erase(size);
        }
    }

    const char* const* offset = args->OptionArguments("offset", 1);
    if (offset != 0) {
        const Vector3* __restrict shift = &static_cast<const Vector3&>(mParser->ParseVector3(offset[0]));
        bounds.Translate(*shift);
    }

    Float6* __restrict volume = &mState->mDesc.mVolume;
    const Float6* __restrict source = &bounds;
    volume->mMax = source->mMax;
    volume->mMin = source->mMin;

    if (args->HasFlag("scaleCloud"))
        mState->mDesc.mFlags |= 0x800u;
    if (args->HasFlag("resetIncoming"))
        mState->mDesc.mFlags |= 0x4000000u;
}

// @ 0x00f54040
void cCloudEmitCommand::Execute(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);

    int count;
    const char* const* option = args->OptionArguments("speed", &count, 1, 0x7fffffff);
    if (option != 0) {
        float speed = 0.0f;
        float vary = 0.0f;
        speed = mParser->ParseFloat(option[0]);
        if (count > 1)
            vary = mParser->ParseFloat(option[1]);
        mState->mDesc.mSpeed = RangeAround(speed, vary);
    }

    option = args->OptionArguments("dir", &count, 1, 2);
    if (option != 0) {
        Vector3 direction = mParser->ParseVector3(option[0]);
        Vector3 extent;
        extent.x = g_cloudDir.x;
        extent.y = g_cloudDir.y;
        extent.z = g_cloudDir.z;
        if (count > 1)
            extent = mParser->ParseVector3(option[1]);

        const float inv = 1.0f / sqrtf(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z + 1e-8f);
        Vector3 unit;
        unit.x = direction.x * inv;
        unit.y = direction.y * inv;
        unit.z = direction.z * inv;
        const float unset = g_fUnset;
        mState->mDesc.mDirection.SetToPoint(unit);
        mState->mDesc.mDirection.Inflate(extent, unset);
    }

    if (args->HasFlag("base"))
        mState->mDesc.mFlags |= 0x8u;
    if (args->HasFlag("scaleExisting"))
        mState->mDesc.mFlags |= 0x2000000u;
}

// @ 0x00f54290
void cCloudRandomWalkCommand::Execute(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);
    mState->mDesc.mFlags |= 0x80000u;

    int count;
    const char* const* option = args->OptionArguments("delay", &count, 1, 2);
    if (option != 0) {
        float delay = mParser->ParseFloat(option[0]);
        float vary = 0.0f;
        if (count > 1)
            vary = mParser->ParseFloat(option[1]);
        mState->mDesc.mWalk.mTime = RangeAround(delay, vary);
    }

    option = args->OptionArguments("strength", &count, 1, 2);
    if (option != 0) {
        float strength = mParser->ParseFloat(option[0]);
        float vary = 0.0f;
        if (count > 1)
            vary = mParser->ParseFloat(option[1]);
        mState->mDesc.mWalk.mStrength = RangeAround(strength, vary);
    }

    option = args->OptionArguments("turn", &count, 1, 0x7fffffff);
    if (option != 0) {
        mState->mDesc.mWalk.mTurnRange = EA::ArgScript::ParseRangedFloat(mParser, option[0], 0.0f, 1.0f);
        if (count > 1)
            mState->mDesc.mWalk.mTurnOffset = EA::ArgScript::ParseRangedFloat(mParser, option[1], 0.0f, 1.0f);
        else
            mState->mDesc.mWalk.mTurnOffset = 0.0f;
    }

    option = args->OptionArguments("mix", 1);
    if (option != 0)
        mState->mDesc.mWalk.mMix = EA::ArgScript::ParseRangedFloat(mParser, option[0], 0.0f, 1.0f);

    if (args->HasFlag("wait"))
        mState->mDesc.mFlags |= 0x100000u;
}

// @ 0x00f544d0
void cCloudLifeCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    float vary = 0.0f;
    float life = mParser->ParseFloat(main[0]);
    if (count > 1)
        vary = mParser->ParseFloat(main[1]);
    float& shortest = mState->mDesc.mLife.x;
    float& longest = mState->mDesc.mLife.y;
    shortest = life - vary;
    longest = life + vary;

    const char* const* preroll = args->OptionArguments("preroll", 1);
    if (preroll) {
        mState->mDesc.mPreroll = mParser->ParseFloat(preroll[0]);
        return;
    }
    float least = 0.5f;
    mState->mDesc.mPreroll = *(least < life ? &life : &least);
}

// @ 0x00f545c0
void cCloudMaterialCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 0, 1);
    if (count > 0)
        mState->mDesc.mDrawInfo.mResourceID = mState->mpEffectsParser->LookupRes(1, main[0]);
    mState->mDesc.mDrawInfo.mDrawMode = 0x0f;
    const char* const* overrideSet = args->OptionArguments("overrideSet", 1);
    if (overrideSet)
        mState->mDesc.mOverrideSet = mParser->ParseUint(overrideSet[0]);
    else
        mState->mDesc.mOverrideSet = 0;
    mState->mpEffectsParser->ParseDrawInfoOptions(args, mParser, &mState->mDesc.mDrawInfo);
}

// @ 0x00f54670
void cCloudTextureCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 0, 1);
    if (count > 0)
        mState->mDesc.mDrawInfo.mResourceID = mState->mpEffectsParser->LookupRes(0, main[0]);
    const char* const* tile = args->OptionArguments("tile", &count, 1, 2);
    if (tile) {
        mState->mDesc.mTileX = mParser->ParseUint(tile[0]);
        if (count > 1)
            mState->mDesc.mTileY = mParser->ParseUint(tile[1]);
        else
            mState->mDesc.mTileY = 1;
    }
    mState->mpEffectsParser->ParseDrawInfoOptions(args, mParser, &mState->mDesc.mDrawInfo);
    const char* const* overrideSet = args->OptionArguments("overrideSet", 1);
    if (overrideSet)
        mState->mDesc.mOverrideSet = mParser->ParseUint(overrideSet[0]);
    else
        mState->mDesc.mOverrideSet = 0;
    bool accept = args->HasFlag("acceptComposite");
    uint32_t& flags = mState->mDesc.mFlags;
    if (accept)
        flags |= 0x400000u;
    else
        flags &= 0xffbfffffu;
}

// @ 0x00f547a0
void cCloudModelCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 0, 1);
    if (count > 0)
        mState->mDesc.mDrawInfo.mResourceID = mState->mpEffectsParser->LookupRes(2, main[0]);
    mState->mDesc.mFlags |= 0x200000u;
    const char* const* material = args->OptionArguments("material", 1);
    if (material) {
        mState->mDesc.mDrawInfo.mResourceID2 = mState->mpEffectsParser->LookupRes(1, material[0]);
        mState->mDesc.mDrawInfo.mDrawMode = 0x0f;
    }
    const char* const* overrideSet = args->OptionArguments("overrideSet", 1);
    if (overrideSet)
        mState->mDesc.mOverrideSet = mParser->ParseUint(overrideSet[0]);
    else
        mState->mDesc.mOverrideSet = 0;
    mState->mpEffectsParser->ParseDrawInfoOptions(args, mParser, &mState->mDesc.mDrawInfo);
}

// @ 0x00f54880
void cCloudFramesCommand::Execute(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);
    if (const char* const* speed = args->OptionArguments("speed", 1))
        mState->mDesc.mFrameSpeed = mParser->ParseFloat(speed[0]);
    if (const char* const* count = args->OptionArguments("count", 1))
        mState->mDesc.mFrameCount = mParser->ParseUint(count[0]);
    if (const char* const* start = args->OptionArguments("start", 1))
        mState->mDesc.mFrameStart = mParser->ParseUint(start[0]);
    if (const char* const* random = args->OptionArguments("random", 1))
        mState->mDesc.mFrameRandom = mParser->ParseUint(random[0]);
}

// @ 0x00f54980
void cCloudMapEmitCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    mState->mDesc.mMapEmitID = mState->mpEffectsParser->EffectsMapID(main[0]);

    if (args->HasFlag("pinToSurface"))
        mState->mDesc.mFlags |= 0x20u;

    const char* const* option = args->OptionArguments("belowHeight", 1);
    if (option) {
        mState->mDesc.mFlags |= 0x40u;
        float& below = mState->mDesc.mHeightRange.y;
        below = mParser->ParseFloat(option[0]);
    }
    option = args->OptionArguments("aboveHeight", 1);
    if (option) {
        mState->mDesc.mFlags |= 0x40u;
        float& above = mState->mDesc.mHeightRange.x;
        above = mParser->ParseFloat(option[0]);
    }
    option = args->OptionArguments("heightRange", 2);
    if (option) {
        mState->mDesc.mFlags |= 0x40u;
        float& above = mState->mDesc.mHeightRange.x;
        above = mParser->ParseFloat(option[0]);
        float& below = mState->mDesc.mHeightRange.y;
        below = mParser->ParseFloat(option[1]);
    }
    if (args->HasFlag("density"))
        mState->mDesc.mFlags |= 0x80u;
}

// @ 0x00f54ab0
void cCloudMapEmitColorCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    mState->mDesc.mMapEmitColorID = mState->mpEffectsParser->EffectsMapID(main[0]);
}

// @ 0x00f54af0
void cCloudMapCollideCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 0, 1);
    if (count > 0) {
        mState->mDesc.mMapID = mState->mpEffectsParser->EffectsMapID(main[0]);
    } else {
        mState->mDesc.mMapID = 0;
    }
    mState->mDesc.mFlags |= 0x2000;
    if (args->HasFlag("pinToMap")) {
        mState->mDesc.mFlags |= 0x40000;
        mState->mDesc.mBounce = 0.0f;
    } else {
        const char* const* bounce = args->OptionArguments("bounce", 1);
        if (bounce)
            mState->mDesc.mBounce = mParser->ParseFloat(bounce[0]);
    }
    if (args->HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
    const char* const* death = args->OptionArguments("death", 1);
    if (death)
        mState->mDesc.mDeath = EA::ArgScript::ParseRangedFloat(mParser, death[0], 0.0f, 1.0f);
}

// @ 0x00f54c00
void cCloudMapRepelCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 2, 3);
    if (count > 2) {
        mState->mDesc.mMapID = mState->mpEffectsParser->EffectsMapID(main[0]);
        mState->mDesc.mRepelHeight = mParser->ParseFloat(main[1]);
        mState->mDesc.mStrength = mParser->ParseFloat(main[2]);
    } else {
        mState->mDesc.mMapID = 0;
        mState->mDesc.mRepelHeight = mParser->ParseFloat(main[0]);
        mState->mDesc.mStrength = mParser->ParseFloat(main[1]);
    }
    mState->mDesc.mFlags |= 0x2000;
    mState->mDesc.mFlags |= 0x4000;
    const char* const* scout = args->OptionArguments("scout", 1);
    if (scout)
        mState->mDesc.mScout = mParser->ParseFloat(scout[0]);
    const char* const* vertical = args->OptionArguments("vertical", 1);
    if (vertical)
        mState->mDesc.mVertical = mParser->ParseFloat(vertical[0]);
    const char* const* killHeight = args->OptionArguments("killHeight", 1);
    if (killHeight)
        mState->mDesc.mKillHeight = mParser->ParseFloat(killHeight[0]);
    if (args->HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
}

// @ 0x00f54d60
void cCloudMapAdvectCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mMapID = mState->mpEffectsParser->EffectsMapID(main[0]);
    mState->mDesc.mFlags |= 0x2000;
    mState->mDesc.mFlags |= 0x8000;
    const char* const* strength = args->OptionArguments("strength", 1);
    if (strength)
        mState->mDesc.mStrength = mParser->ParseFloat(strength[0]);
    else
        mState->mDesc.mStrength = 1.0f;
    if (args->HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
}

// @ 0x00f54e10
void cCloudMapForceCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mMapID = mState->mpEffectsParser->EffectsMapID(main[0]);
    mState->mDesc.mFlags |= 0x2000;
    mState->mDesc.mFlags |= 0x10000;
    const char* const* strength = args->OptionArguments("strength", 1);
    if (strength)
        mState->mDesc.mStrength = mParser->ParseFloat(strength[0]);
    else
        mState->mDesc.mStrength = 1.0f;
    if (args->HasFlag("killOutsideMap"))
        mState->mDesc.mFlags |= 0x20000;
}

struct cEnumName { const char* mpName; int mValue; };
extern "C" uint8_t ParseEnum(const char* value, const cEnumName* names) throw(...);   // 0x00840bb0

// The names of the "align" and "physics" commands' arguments.
static const cEnumName kAlignmentNames[] = {   // 0x0148e8b0
    { "camera", 0 }, { "ground", 1 }, { "source", 5 }, { "dirX", 2 }, { "dirY", 3 }, { "dirZ", 4 }, { "zPole", 6 }, { "sunPole", 7 }, { 0, 0 }
};
cEnumName kPhysicsNames[] = {                  // 0x015b0b90
    { "user1", 3 }, { "user2", 4 }, { "user3", 5 }, { "user4", 6 }, { "normal", 0 }, { 0, 0 }
};

// the cloud effect command keywords
const char* kCloudColorCommandName = "color";  // 0x015b0af8
const char* kCloudColourCommandName = "colour";  // 0x015b0afc
const char* kCloudColor255CommandName = "color255";  // 0x015b0b00
const char* kCloudColour255CommandName = "colour255";  // 0x015b0b04
const char* kCloudAlphaCommandName = "alpha";  // 0x015b0b08
const char* kCloudAlpha255CommandName = "alpha255";  // 0x015b0b0c
const char* kCloudSizeCommandName = "size";  // 0x015b0b10
const char* kCloudAspectCommandName = "aspect";  // 0x015b0b14
const char* kCloudRotateCommandName = "rotate";  // 0x015b0b18
const char* kCloudSourceCommandName = "source";  // 0x015b0b1c
const char* kCloudEmitCommandName = "emit";  // 0x015b0b20
const char* kCloudForceCommandName = "force";  // 0x015b0b24
const char* kCloudWarpCommandName = "warp";  // 0x015b0b28
const char* kCloudDirectedWalkCommandName = "directedWalk";  // 0x015b0b2c
const char* kCloudRandomWalkCommandName = "randomWalk";  // 0x015b0b30
const char* kCloudStretchCommandName = "stretch";  // 0x015b0b34
const char* kCloudLifeCommandName = "life";  // 0x015b0b38
const char* kCloudRateCommandName = "rate";  // 0x015b0b3c
const char* kCloudInjectCommandName = "inject";  // 0x015b0b40
const char* kCloudMaintainCommandName = "maintain";  // 0x015b0b44
const char* kCloudTextureCommandName = "texture";  // 0x015b0b48
const char* kCloudModelCommandName = "model";  // 0x015b0b4c
const char* kCloudMaterialCommandName = "material";  // 0x015b0b50
const char* kCloudFramesCommandName = "frames";  // 0x015b0b54
const char* kCloudAlignCommandName = "align";  // 0x015b0b58
const char* kCloudLoopBoxColorCommandName = "loopBoxColor";  // 0x015b0b5c
const char* kCloudLoopBoxAlphaCommandName = "loopBoxAlpha";  // 0x015b0b60
const char* kCloudLoopBoxColor255CommandName = "loopBoxColor255";  // 0x015b0b64
const char* kCloudLoopBoxAlpha255CommandName = "loopBoxAlpha255";  // 0x015b0b68
const char* kCloudSurfaceCommandName = "surface";  // 0x015b0b6c
const char* kCloudMapEmitCommandName = "mapEmit";  // 0x015b0b70
const char* kCloudMapEmitColorCommandName = "mapEmitColor";  // 0x015b0b74
const char* kCloudMapEmitColourCommandName = "mapEmitColour";  // 0x015b0b78
const char* kCloudMapCollideCommandName = "mapCollide";  // 0x015b0b7c
const char* kCloudMapRepelCommandName = "mapRepel";  // 0x015b0b80
const char* kCloudMapAdvectCommandName = "mapAdvect";  // 0x015b0b84
const char* kCloudMapForceCommandName = "mapForce";  // 0x015b0b88
const char* kCloudPhysicsCommandName = "physics";  // 0x015b0b8c
// @ 0x00f544a0
void cCloudStretchCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    mState->mDesc.mStretch = mParser->ParseFloat(main[0]);
}

// @ 0x00f54950
void cCloudAlignCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    mState->mDesc.mAlignment = ParseEnum(main[0], kAlignmentNames);
}

// @ 0x00f54ec0
void cCloudPhysicsCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    mState->mDesc.mPhysicsType = ParseEnum(main[0], kPhysicsNames);
}

// @ 0x00f54ef0
void cCloudEffectCommand::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (EA::Swarm::cEffectsParser*)((char*)state - 0xc) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
    SetChildState(&mCloud);
    mCloud.mpEffectsParser = mState;
    RegisterCommand(kCloudColorCommandName, new ("ArgScript/CloudColor", 0, 0, 0, 0) cCloudColorCommand);
    RegisterCommand(kCloudColor255CommandName, new ("ArgScript/CloudColor255", 0, 0, 0, 0) cCloudColorCommand);
    RegisterCommand(kCloudColourCommandName, new ("ArgScript/CloudColour", 0, 0, 0, 0) cCloudColorCommand);
    RegisterCommand(kCloudColour255CommandName, new ("ArgScript/CloudColour255", 0, 0, 0, 0) cCloudColorCommand);
    RegisterCommand(kCloudAlphaCommandName, new ("ArgScript/CloudAlpha", 0, 0, 0, 0) cCloudAlphaCommand);
    RegisterCommand(kCloudAlpha255CommandName, new ("ArgScript/CloudAlpha255", 0, 0, 0, 0) cCloudAlphaCommand);
    RegisterCommand(kCloudSizeCommandName, new ("ArgScript/CloudSize", 0, 0, 0, 0) cCloudSizeCommand);
    RegisterCommand(kCloudAspectCommandName, new ("ArgScript/CloudAspect", 0, 0, 0, 0) cCloudAspectCommand);
    RegisterCommand(kCloudRotateCommandName, new ("ArgScript/CloudRotate", 0, 0, 0, 0) cCloudRotateCommand);
    RegisterCommand(kCloudSourceCommandName, new ("ArgScript/CloudSource", 0, 0, 0, 0) cCloudSourceCommand);
    RegisterCommand(kCloudEmitCommandName, new ("ArgScript/CloudEmit", 0, 0, 0, 0) cCloudEmitCommand);
    RegisterCommand(kCloudForceCommandName, new ("ArgScript/CloudForce", 0, 0, 0, 0) cCloudForceCommand);
    RegisterCommand(kCloudWarpCommandName, new ("ArgScript/CloudWarp", 0, 0, 0, 0) cCloudWarpCommand);
    RegisterCommand(kCloudDirectedWalkCommandName, new ("ArgScript/CloudDirectedWalk", 0, 0, 0, 0) cCloudDirectedWalkCommand);
    RegisterCommand(kCloudRandomWalkCommandName, new ("ArgScript/CloudRandomWalk", 0, 0, 0, 0) cCloudRandomWalkCommand);
    RegisterCommand(kCloudStretchCommandName, new ("ArgScript/CloudStretch", 0, 0, 0, 0) cCloudStretchCommand);
    RegisterCommand(kCloudLifeCommandName, new ("ArgScript/CloudLife", 0, 0, 0, 0) cCloudLifeCommand);
    RegisterCommand(kCloudRateCommandName, new ("ArgScript/CloudRate", 0, 0, 0, 0) cCloudRateCommand);
    RegisterCommand(kCloudInjectCommandName, new ("ArgScript/CloudInject", 0, 0, 0, 0) cCloudInjectCommand);
    RegisterCommand(kCloudMaintainCommandName, new ("ArgScript/CloudMaintain", 0, 0, 0, 0) cCloudMaintainCommand);
    RegisterCommand(kCloudMaterialCommandName, new ("ArgScript/CloudMaterial", 0, 0, 0, 0) cCloudMaterialCommand);
    RegisterCommand(kCloudTextureCommandName, new ("ArgScript/CloudTexture", 0, 0, 0, 0) cCloudTextureCommand);
    RegisterCommand(kCloudModelCommandName, new ("ArgScript/CloudModel", 0, 0, 0, 0) cCloudModelCommand);
    RegisterCommand(kCloudFramesCommandName, new ("ArgScript/CloudFrames", 0, 0, 0, 0) cCloudFramesCommand);
    RegisterCommand(kCloudAlignCommandName, new ("ArgScript/CloudAlignment", 0, 0, 0, 0) cCloudAlignCommand);
    RegisterCommand(kCloudLoopBoxColorCommandName, new ("ArgScript/CloudLoopBoxColor", 0, 0, 0, 0) cCloudLoopBoxColorCommand);
    RegisterCommand(kCloudLoopBoxColor255CommandName, new ("ArgScript/CloudLoopBoxColor255", 0, 0, 0, 0) cCloudLoopBoxColorCommand);
    RegisterCommand(kCloudLoopBoxAlphaCommandName, new ("ArgScript/CloudLoopBoxAlpha", 0, 0, 0, 0) cCloudLoopBoxAlphaCommand);
    RegisterCommand(kCloudLoopBoxAlpha255CommandName, new ("ArgScript/CloudLoopBoxAlpha255", 0, 0, 0, 0) cCloudLoopBoxAlphaCommand);
    RegisterCommand(kCloudSurfaceCommandName, new ("ArgScript/CloudSurface", 0, 0, 0, 0) cCloudSurfaceCommand);
    RegisterCommand(kCloudMapEmitCommandName, new ("ArgScript/CloudMapEmit", 0, 0, 0, 0) cCloudMapEmitCommand);
    RegisterCommand(kCloudMapEmitColorCommandName, new ("ArgScript/CloudMapEmitColor", 0, 0, 0, 0) cCloudMapEmitColorCommand);
    RegisterCommand(kCloudMapEmitColourCommandName, new ("ArgScript/CloudMapEmitColour", 0, 0, 0, 0) cCloudMapEmitColorCommand);
    RegisterCommand(kCloudMapCollideCommandName, new ("ArgScript/CloudMapCollide", 0, 0, 0, 0) cCloudMapCollideCommand);
    RegisterCommand(kCloudMapRepelCommandName, new ("ArgScript/CloudMapRepel", 0, 0, 0, 0) cCloudMapRepelCommand);
    RegisterCommand(kCloudMapAdvectCommandName, new ("ArgScript/CloudMapAdvect", 0, 0, 0, 0) cCloudMapAdvectCommand);
    RegisterCommand(kCloudMapForceCommandName, new ("ArgScript/CloudMapForce", 0, 0, 0, 0) cCloudMapForceCommand);
    RegisterCommand(kCloudPhysicsCommandName, new ("ArgScript/CloudPhysics", 0, 0, 0, 0) cCloudPhysicsCommand);
    EA::Swarm::RegisterPathCommand(this, (int)&mFlag2c0, (bool*)&mFlag2c1, (int)&mCloud.mDesc.mPathPoints);
}

// @ 0x00f558b0
void cCloudColorCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mColorCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDesc.mColorCurve.push_back(mParser->ParseRGB(main[i]));
    const char* const* vary = args->OptionArguments("vary", 1);
    if (vary) {
        Vector3 temp;
        static_cast<Vector3&>(mState->mDesc.mColorVary) = *EA::ArgScript::ParseRangedVector3(&temp, mParser, vary[0], 0.0f, 1.0f);
    }
    const char* name = (*args)[0];
    if (StrStr(name, "255"))
        ScaleVec3Vec(kCloudAlphaScale, &mState->mDesc.mColorCurve);
}

// @ 0x00f57410
void cCloudEffectCommand::OnEndBlock(bool failed)
{
    if (!failed) {
        if (mFlag2c0 != 0)
            ((FlagSet32*)&mCloud.mDesc.mFlags)->set(31);
        if (mCloud.mDesc.mPhysicsType == 0) {
            if (mFlag2c0 != 0)
                mCloud.mDesc.mPhysicsType = 2;
            else if ((*(FlagSet32*)&mCloud.mDesc.mFlags & kSimulatedCloudFlags).any())
                mCloud.mDesc.mPhysicsType = 1;
        }
        mState->Set(mName.mpBegin, 0x2b, new ("Swarm", 0, 0, 0, 0) cCloudDescription(mCloud.mDesc));
    }
    if (mName.mpBegin != mName.mpEnd) {
        *mName.mpBegin = 0;
        mName.mpEnd = mName.mpBegin;
    }
}

// @ 0x00f574c0
void SWARM_CloudAddCommands(EA::ArgScript::cIBlockCommand* groupCommands, EA::ArgScript::cIParser* parser)
{
    parser->RegisterCommand(kCloudCommandName, new ("ArgScript/CloudEffect", 0, 0, 0, 0) cCloudEffectCommand);
    groupCommands->RegisterCommand(kCloudCommandName, new ("ArgScript/GroupCloud", 0, 0, 0, 0) cGroupCloudCommand);
}

// @ 0x00f57a30
void cCloudSurfaceCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    SwarmElem surface;

    if (args->HasFlag("reset"))
        mState->mDesc.mSurfaces.clear();

    ParseSurfaceOptions((void*)main[0], args, (unsigned int*)&surface, (int*)mState->mpEffectsParser);
    mState->mDesc.mSurfaces.push_back(surface);
    mState->mDesc.mFlags |= 0x1000;
}

// @ 0x00f57c50
void ReadDescription(Archive* ar, int /*version*/, cCloudDescription_s00f5_7590* output)
{
    int tmp;
    EA::IO::ReadInt32(ar, &tmp, 1, 0);
    cCloudDescription_s00f5_7590* const desc =
        static_cast<cCloudDescription_s00f5_7590* const volatile&>(output);
    desc->m08 = tmp;

    ar->Read(&desc->f0c, 8);
    EA::IO::ReadInt32(ar, &desc->f14, 1, 0);
    ar->Read(&desc->f18, 8);
    ar->Read(&desc->f20, 8);
    char* p = (char*)&desc->f28;
    ar->Read(p, 0xc);
    p += 0xc;
    ar->Read(p, 0xc);
    ar->Read(&desc->f40, 8);
    p = (char*)&desc->f48;
    ar->Read(p, 0xc);
    p += 0xc;
    ar->Read(p, 0xc);
    EA::IO::ReadInt32(ar, &desc->f60, 1, 0);
    ReadIntVector(ar, &desc->v64);
    EA::IO::ReadInt32(ar, &desc->f78, 1, 0);
    EA::IO::ReadUint16((EA::IO::IStream*)ar, (unsigned short*)&desc->w7c, 1, 0);
    EA::IO::ReadInt32(ar, &desc->f80, 1, 0);
    ReadIntVector(ar, &desc->v84);
    EA::IO::ReadInt32(ar, &desc->f98, 1, 0);
    ReadIntVector(ar, &desc->v9c);
    EA::IO::ReadInt32(ar, &desc->fb0, 1, 0);
    EA::IO::ReadInt32(ar, &desc->fc8, 1, 0);
    EA::IO::ReadInt32(ar, &desc->fcc, 1, 0);
    ReadIntVector(ar, &desc->vb4);
    ReadIntVector(ar, &desc->vf0);
    EA::IO::ReadInt32(ar, &desc->f104, 1, 0);
    ReadVec3Vec(ar, (Vec3Vec*)&desc->d0);
    ar->Read(&desc->fe4, 0xc);
    FUN_00a85b00(ar, desc->blob108);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[0], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[1], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[2], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[3], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[4], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[5], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[6], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b128[7], 1);
    EA::IO::ReadInt32(ar, &desc->f130[0], 1, 0);
    ar->Read(&desc->f130[1], 0xc);
    EA::IO::ReadInt32(ar, &desc->f130[4], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f130[5], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f130[6], 1, 0);
    ar->Read(&desc->f130[7], 0xc);
    EA::IO::ReadInt32(ar, &desc->f130[10], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f130[11], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f130[12], 1, 0);
    ReadSubB(ar, &desc->s164);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b178[0], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b178[1], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b178[2], 1);
    EA::IO::ReadBytes((EA::IO::IStream*)ar, &desc->b178[3], 1);
    ReadVec3Vec(ar, (Vec3Vec*)&desc->s180);
    ReadIntVector(ar, &desc->v194);
    ReadSubC(ar, &desc->s1a8);
    EA::IO::ReadInt32(ar, &desc->f1bc[0], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f1bc[1], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f1bc[2], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f1bc[3], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f1bc[4], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f1bc[5], 1, 0);
    EA::IO::ReadInt32(ar, &desc->f1bc[6], 1, 0);
    ar->Read(&desc->f1bc[7], 8);
    EA::IO::ReadUint64((EA::IO::IStream*)ar, (unsigned __int64*)&desc->a1e0[0], 1, 0);
    EA::IO::ReadUint64((EA::IO::IStream*)ar, (unsigned __int64*)&desc->a1e0[2], 1, 0);
    EA::IO::ReadUint64((EA::IO::IStream*)ar, (unsigned __int64*)&desc->a1e0[4], 1, 0);
    ReadRecordA((EA::IO::IStream*)ar, (EA::Swarm::cRandomWalk*)&desc->a1f8[0]);
    ar->Read(&desc->f22c, 0xc);
    ReadRecordB((EA::IO::IStream*)ar, (EA::Swarm::cAttractor*)&desc->v238);
    ReadSubF(ar, &desc->s254);
}

// ==================== migrated command family from slice s00f559e0 ====================
#include "sse_helpers.h"
using EA::ArgScript::ParseRangedFloat;
extern float g_016c9230;          // 0x016c9230
extern float g_016c92b8;          // 0x016c92b8
extern float g_016c92cc;          // 0x016c92cc
extern "C" float gSinCosTable[];

struct PhaseSinCos {
    float mSin, mCos;
    __forceinline PhaseSinCos(float s, float c) : mSin(s), mCos(c) {}
};
static inline uint8_t UnitFloatToByte(float value) { return SseSaturate255ToByte(value); }

// @ 0x00f559e0
void cCloudAlphaCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mAlphaCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDesc.mAlphaCurve.push_back(mParser->ParseFloat(main[i]));
    const char* const* vary = args->OptionArguments("vary", 1);
    if (vary)
        mState->mDesc.mAlphaVary = ParseRangedFloat(mParser, vary[0], 0.0f, 1.0f);
    const char* name = (*args)[0];
    if (StrStr(name, "255"))
        mState->mDesc.mAlphaCurve.Scale(0.00392156862745098f);
}

// @ 0x00f55b50
void cCloudSizeCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mSizeCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDesc.mSizeCurve.push_back(mParser->ParseFloat(main[i]));
    const char* const* vary = args->OptionArguments("vary", 1);
    if (vary)
        mState->mDesc.mSizeVary = ParseRangedFloat(mParser, vary[0], 0.0f, 1.0f);
}

// @ 0x00f55c50
void cCloudAspectCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mAspectCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDesc.mAspectCurve.push_back(mParser->ParseFloat(main[i]));
    const char* const* vary = args->OptionArguments("vary", 1);
    if (vary)
        mState->mDesc.mAspectVary = ParseRangedFloat(mParser, vary[0], 0.0f, 1.0f);
}

// @ 0x00f55d50
void cCloudRotateCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mRotationCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDesc.mRotationCurve.push_back(mParser->ParseFloat(main[i]));
    const char* const* option = args->OptionArguments("vary", 1);
    if (option)
        mState->mDesc.mRotationVary = ParseRangedFloat(mParser, option[0], 0.0f, 1.0f);
    option = args->OptionArguments("offset", 2);
    if (option)
        mState->mDesc.mRotationOffset = mParser->ParseFloat(option[0]);
}

#pragma float_control(precise, off, push)
static inline void AddForce(Vector3& total, const Vector3& force)
{
    total.x += force.x;
    total.y += force.y;
    total.z += force.z;
}

static inline void NormalizeDirection(Vector3& out, const Vector3& v)
{
    const float length = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + 1e-8f);
    const float inv = 1.0f / length;
    out.x = v.x * inv;
    out.y = v.y * inv;
    out.z = v.z * inv;
}

// @ 0x00f55e80
void cCloudForceCommand::Execute(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);
    if (args->HasFlag("reset"))
        static_cast<Vector3&>(mState->mDesc.mForce) = g_cloudDir;

    const char* const* option = args->OptionArguments("gravity", 1);
    if (option)
    {
        const float strength = mParser->ParseFloat(option[0]);
        Vector3 gravity;
        gravity.x = 0.0f;
        gravity.y = 0.0f;
        gravity.z = -strength;
        AddForce(mState->mDesc.mForce, gravity);
    }

    int count;
    option = args->OptionArguments("wind", &count, 1, 0x7fffffff);
    if (option) {
        Vector3 wind;
        NormalizeDirection(wind, mParser->ParseVector3(option[0]));
        if (count > 1) {
            float strength = mParser->ParseFloat(option[1]);
            wind.x *= strength;
            wind.y *= strength;
            wind.z *= strength;
        }
        AddForce(mState->mDesc.mForce, wind);
    }

    option = args->OptionArguments("worldWind", 1);
    if (option)
        mState->mDesc.mWorldWind = mParser->ParseFloat(option[0]);
    option = args->OptionArguments("worldGravity", 1);
    if (option)
        mState->mDesc.mWorldGravity = mParser->ParseFloat(option[0]);
    option = args->OptionArguments("bomb", &count, 1, 2);
    if (option) {
        mState->mDesc.mBombStrength = mParser->ParseFloat(option[0]);
        if (count > 1)
            static_cast<Vector3&>(mState->mDesc.mBombOffset) = mParser->ParseVector3(option[1]);
    }
    option = args->OptionArguments("drag", 1);
    if (option)
        mState->mDesc.mDrag = mParser->ParseFloat(option[0]);

    bool hasPosition = false;
    option = args->OptionArguments("attractor", &count, 3, 0x7fffffff);
    if (option) {
        static_cast<Vector3&>(mState->mDesc.mAttractorPosition) = mParser->ParseVector3(option[0]);
        --count; ++option;
        hasPosition = true;
    }
    if (!option) {
        option = args->OptionArguments("presetAttractor", &count, 2, 0x7fffffff);
        if (!option) return;
    }
    mState->mDesc.mAttractor.mRange = mParser->ParseFloat(option[0]);
    mState->mDesc.mAttractor.mStrengthCurve.clear();
    for (int i = 1; i < count; ++i)
        mState->mDesc.mAttractor.mStrengthCurve.push_back(mParser->ParseFloat(option[i]));
    mState->mDesc.mFlags |= 0x800000;
    uint32_t& flags = mState->mDesc.mFlags;
    if (hasPosition)
        flags |= 0x1000000;
    else
        flags &= 0xfeffffff;
    option = args->OptionArguments("killRange", 1);
    if (option)
        mState->mDesc.mAttractor.mKillRange = mParser->ParseFloat(option[0]);
}
#pragma float_control(pop)

// @ 0x00f56260
void cCloudWarpCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    args->MainArguments(0);
    {
        const char* const* screw = args->OptionArguments("screw", 1);
        if (screw)
            mState->mDesc.mScrew = mParser->ParseFloat(*screw);
    }
    {
        const char* const* spiral = args->OptionArguments("spiral", 1);
        if (spiral) {
            mState->mDesc.mScrew = mParser->ParseFloat(*spiral);
            mState->mDesc.mFlags |= 0x20000000;
        }
    }
    cCloudWiggle wiggle;
    {
        const char* const* option = args->OptionArguments("wiggle", 4);
        if (option) {
            Vector3 direction;
            direction.x = 0.0f; direction.y = 0.0f; direction.z = mParser->ParseFloat(option[0]);
            wiggle.mDirection = direction;
            wiggle.mRate = mParser->ParseFloat(option[1]);
            float amplitude = mParser->ParseFloat(option[2]);
            float phase = ParseRangedFloat(mParser, option[3], 0.0f, 1.0f);
            float theta = g_016c92cc * phase;
            union { float f; int i; } bits;
            bits.f = g_016c9230 * theta + 12582912.0f;
            uint32_t index = (bits.i & 0xf) * 2;
            float frac = theta - (bits.i - 0x4b400000) * g_016c92b8;
            float s = gSinCosTable[index];
            float c = gSinCosTable[index + 1];
            PhaseSinCos p((c - (s * frac) * 0.5f) * frac + s, c - ((c * frac) * 0.5f + s) * frac);
            wiggle.mOffset.y = -(p.mSin * amplitude);
            wiggle.mOffset.x = p.mCos * amplitude;
            wiggle.mOffset.z = 0.0f;
            mState->mDesc.mWiggles.push_back(wiggle);
        }
    }
    {
        const char* const* option = args->OptionArguments("wiggleDir", &count, 2, 3);
        if (option) {
            wiggle.mRate = mParser->ParseFloat(option[0]);
            wiggle.mOffset = mParser->ParseVector3(option[1]);
            if (count > 2)
                wiggle.mDirection = mParser->ParseVector3(option[2]);
            else
                wiggle.mDirection = g_cloudDir;
            mState->mDesc.mWiggles.push_back(wiggle);
        }
    }
    {
        const char* const* bloom = args->OptionArguments("bloomAlpha", 2);
        if (bloom) {
            mState->mDesc.mBloomAlphaMax = UnitFloatToByte(mParser->ParseFloat(bloom[0]));
            mState->mDesc.mBloomAlphaMin = UnitFloatToByte(mParser->ParseFloat(bloom[1]) * 0.0625f);
            mState->mDesc.mBloomReverse = 0;
            if (args->OptionArguments("reverseAlpha", 0))
                mState->mDesc.mBloomReverse = 1;
        }
    }
    {
        const char* const* bloom = args->OptionArguments("bloomSize", 2);
        if (bloom) {
            mState->mDesc.mBloomSizeMax = UnitFloatToByte(mParser->ParseFloat(bloom[0]));
            mState->mDesc.mBloomSizeMin = UnitFloatToByte(mParser->ParseFloat(bloom[1]) * 0.0625f);
        }
    }
}

// @ 0x00f56660
void cCloudDirectedWalkCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 0, 0x7fffffff);
    for (uint16_t i = 0; i < count; ++i)
        mState->mDesc.mWalk.mTurnOffsets.push_back(ParseRangedFloat(mParser, main[i], -1.0f, 1.0f));
    mState->mDesc.mFlags |= 0x80000;
    const char* const* option = args->OptionArguments("delay", &count, 1, 2);
    if (option) {
        float delay = mParser->ParseFloat(option[0]);
        float vary = 0.0f;
        if (count > 1)
            vary = mParser->ParseFloat(option[1]);
        mState->mDesc.mWalk.mTime = RangeAround(delay, vary);
    }
    option = args->OptionArguments("strength", &count, 1, 2);
    if (option) {
        float strength = mParser->ParseFloat(option[0]);
        float vary = 0.0f;
        if (count > 1)
            vary = mParser->ParseFloat(option[1]);
        mState->mDesc.mWalk.mStrength = RangeAround(strength, vary);
    }
    option = args->OptionArguments("randomTurn", &count, 1, 0x7fffffff);
    if (option) {
        mState->mDesc.mWalk.mTurnRange = ParseRangedFloat(mParser, option[0], 0.0f, 1.0f);
        if (count > 1)
            mState->mDesc.mWalk.mTurnOffset = ParseRangedFloat(mParser, option[1], 0.0f, 1.0f);
        else
            mState->mDesc.mWalk.mTurnOffset = 0.0f;
    } else {
        mState->mDesc.mWalk.mTurnRange = 0.0f;
        mState->mDesc.mWalk.mTurnOffset = 0.0f;
    }
    mState->mDesc.mWalk.mWalkLoopType = 2;
    if (args->HasFlag("sustain"))
        mState->mDesc.mWalk.mWalkLoopType = 1;
    if (args->HasFlag("loop"))
        mState->mDesc.mWalk.mWalkLoopType = 0;
    option = args->OptionArguments("mix", 1);
    if (option)
        mState->mDesc.mWalk.mMix = ParseRangedFloat(mParser, option[0], 0.0f, 1.0f);
    if (args->HasFlag("wait"))
        mState->mDesc.mFlags |= 0x100000;
}

// @ 0x00f56950
void cCloudRateCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 0, 0x7fffffff);
    if (count > 0) {
        mState->mDesc.mRateCurve.clear();
        for (int i = 0; i < count; ++i)
            mState->mDesc.mRateCurve.push_back(mParser->ParseFloat(main[i]));
    }
    ParseEffectLifetimeOptions(args, mState->mDesc, *mParser);
}

// @ 0x00f56a30
void cCloudLoopBoxColorCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mLoopBoxColorCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDesc.mLoopBoxColorCurve.push_back(mParser->ParseRGB(main[i]));
    const char* name = (*args)[0];
    if (StrStr(name, "255"))
        ScaleVec3Vec(0.00392156862745098f, &mState->mDesc.mLoopBoxColorCurve);
    mState->mDesc.mFlags |= 0x40000000;
    args->HasFlag("orient");
}

// @ 0x00f56b30
void cCloudLoopBoxAlphaCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 0x7fffffff);
    mState->mDesc.mLoopBoxAlphaCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mDesc.mLoopBoxAlphaCurve.push_back(mParser->ParseFloat(main[i]));
    const char* name = (*args)[0];
    if (StrStr(name, "255"))
        mState->mDesc.mLoopBoxAlphaCurve.Scale(0.00392156862745098f);
    mState->mDesc.mFlags |= 0x40000000;
    args->HasFlag("orient");
}

// @ 0x00f57280
void cCloudInjectCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    mState->mDesc.mRateCurve.resize(1);
    float* curve = mState->mDesc.mRateCurve.mpBegin;
    curve[0] = mParser->ParseFloat(main[0]);
    mState->mDesc.mFlags |= 1;
    mState->mDesc.mLoopTime = 0.01f;
    mState->mDesc.mLoopMode = 1;
    ParseEffectLifetimeOptions(args, mState->mDesc, *mParser);
}

// @ 0x00f57300
void cCloudMaintainCommand::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* main = args->MainArguments(1);
    mState->mDesc.mRateCurve.resize(1);
    float* curve = mState->mDesc.mRateCurve.mpBegin;
    curve[0] = mParser->ParseFloat(main[0]);
    mState->mDesc.mFlags |= 2;

    int count;
    const char* const* delay = args->OptionArguments("delay", &count, 1, 2);
    if (delay)
        mState->mDesc.mEmitDelay = ParseDelayRange(mParser, delay, count);

    const char* const* hold = args->OptionArguments("hold", &count, 1, 0x7fffffff);
    if (hold) {
        mState->mDesc.mFlags |= 0x10000000;
        mState->mDesc.mLoopTime = mParser->ParseFloat(hold[0]);
        mState->mDesc.mLoopMode = 1;
    } else {
        const char* const* kill = args->OptionArguments("kill", &count, 1, 2);
        if (kill) {
            mState->mDesc.mFlags |= 0x8000000;
            mState->mDesc.mLoopTime = mParser->ParseFloat(kill[0]);
            mState->mDesc.mLoopMode = 1;
        }
    }
}

// @ 0x00f56cc0
// cCloudDescription::cCloudDescription(const cCloudDescription&): the compiler's own, used by cCloudEffectCommand::OnEndBlock

// @ 0x00f57590
// cCloudDescription& cCloudDescription::operator=(const cCloudDescription&): the compiler's own, used below

// @ 0x00f57ba0
void cCloudEffectCommand::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* main = args->MainArguments(&count, 1, 3);
    const char* name = main[0];
    ((BasicString*)&mName)->assign(name, name + strlen(name));
    mCloud.mDesc = cCloudDescription();
    mFlag2c0 = 0;
    mFlag2c1 = 0;
    if (count > 1) {
        const void* parent = mState->GetInheritedDescription(main, count, 0x2b);
        if (parent)
            mCloud.mDesc = *(const cCloudDescription*)parent;
    }
    mParser->StartBlock(this);
}

// Globals this file owns
float g_016c9230;   // 0x016c9230
float g_016c92b8;   // 0x016c92b8
float g_016c92cc;   // 0x016c92cc

// Data this file owns: command vtables, allocation names and command-name pointers (filled in by the image).
const char* kCloudCommandName = "cloud";         // 0x015b0af4
