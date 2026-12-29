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
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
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
namespace EA { namespace ArgScript { class cBlockCommandBase; }}
namespace EA { namespace Swarm { void RegisterPathCommand(EA::ArgScript::cBlockCommandBase *, int, bool *, int); }}
struct Elem1CVec;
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
struct Vec3Vec;
void ScaleVec3Vec(float, Vec3Vec*);  // 0x007ecc30
extern "C" void* ReadIntVector(void*, void*) throw(...);  // 0x007d27d0

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef unsigned int  u32;
typedef unsigned char u8;

uint32_t DAT_015b0bfc = 0x00803000;        // 0x015b0bfc (effect state bit mask)

// 32-bit flag set with eastl::bitset's operators (used by cCloudEffect::Update)
struct FlagSet32
{
    uint32_t w;
    FlagSet32& operator|=(const FlagSet32& x) { w |= x.w; return *this; }
    FlagSet32& operator&=(const FlagSet32& x) { w &= x.w; return *this; }
    bool any() const { return w != 0; }
    FlagSet32& set(unsigned i) { w |= 1u << (i & 31); return *this; }
};
inline FlagSet32 operator&(const FlagSet32& a, const FlagSet32& b) { FlagSet32 t(a); t &= b; return t; }

extern "C" void* memcpy(void* d, const void* s, unsigned int n);
extern "C" __declspec(dllimport) char* __cdecl StrStr(const char* s, const char* sub); // IAT strstr
static const float kInv255 = 0.003921569f;            // 0x013eecd4  0.003921569f
static const float kCloudAlphaScale = 0.003921569f;   // 0x013eecd4
float g_fUnset = 3.402823466e+38f;                 // 0x015b0be8
static const float g_fEpsilon = 1e-08f;               // 0x013ec4b8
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
void ReadTriple(void* r, void* d, int n, int f);
}
namespace ArgScript {
extern "C" float ParseRangedFloat(void* parser, const char* s, float lo, float hi) throw(...); // 0x00840d50
extern "C" Vector3* ParseRangedVector3(Vector3* out, void* parser, const char* text, float minValue, float maxValue) throw(...); // 0x00840e10

// Keep const-qualified wrapper for cPinCommand/cScoutCommand/cStrengthCommand/cStrengthExCommand/cCloudAlphaCommand
// (EA/ArgScript/cArguments.h has non-const HasFlag/OptionArguments, and 00f54c00.c2force keys on cArguments_s00f5_4af0).
struct cArguments_s00f5_4af0 : EA::ArgScript::cArguments {};
}
}

extern "C" void* HashtableFind(void* out, void* ht);            // 0x007e2ea0
// the effect-name maps and the string map, thiscall members (this = the map in ecx)
struct HT_00a6e9e0 {
    struct node { const char* key; unsigned int pad[3]; long long mValue; node* mpNext; };
    struct iterator { node* mpNode; node** mpBucket; iterator() {} };
    unsigned int pad0; node** mpBucketArray; unsigned int mnBucketCount;
    iterator find(const char* const& k);                        // 0x00a6e9e0
};
struct T00a6ea80 { void* FUN_00a6ea80(void* o, int a); };       // 0x00a6ea80
struct MapStrFind { void Find(void**, void*); };        // 0x00b20930
// The source's bounding box (min corner, max corner) and the three retail members that grow it. They are
// thiscall members of the box (this = the box in ecx), defined as members of three differently named classes.
struct S5 { void m9910(float d); };                                  // 0x006e9910 grow by d on every axis
struct cSampleRange { void Erase(const Vector3& v); };               // 0x00a93c60 grow by v per axis
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Float6 {
  Vector3 mMin;
  Vector3 mMax;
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
  void Translate(const Vector3& __restrict offset) {
    const float unset = g_fUnset;
    if (mMin.x != unset && mMin.x != -unset) {
      const float x = offset[0];
      mMin[0] += x;
      const float maxX = x + mMax[0];
      const float y = offset[1];
      mMin[1] += y;
      const float maxY = y + mMax[1];
      const float z = offset[2];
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
typedef char  (__thiscall *FN_BOOL) (void* self, const char* s);
typedef void  (__thiscall *FN_VEC2) (void* self, void* out, const char* s);
typedef void* (__thiscall *FN_VEC3) (void* self, void* out, const char* s);
static __forceinline FN_FLOAT SlotFloat(void* p) { return *(FN_FLOAT*)((char*)(*(void**)p) + 0x98); }
static __forceinline FN_BOOL  SlotBool (void* p) { return *(FN_BOOL *)((char*)(*(void**)p) + 0xa0); }
static __forceinline FN_VEC2  SlotVec2 (void* p) { return *(FN_VEC2 *)((char*)(*(void**)p) + 0xa4); }
static __forceinline FN_VEC3  SlotVec3 (void* p) { return *(FN_VEC3 *)((char*)(*(void**)p) + 0xa8); }
static __forceinline float ParseFloat(void* p, const char* s)             { return SlotFloat(p)(p, s); }
static __forceinline void  ParseVec2 (void* p, void* out, const char* s)  { SlotVec2(p)(p, out, s); }
static __forceinline void* ParseVec3 (void* p, void* out, const char* s)  { return SlotVec3(p)(p, out, s); }

static float ArgToFloat(void* iface, void* arg) {
    typedef float(__thiscall * F0)(void*, void*);
    return ((F0)VSLOT(iface, 0x98))(iface, arg);
}
static void* ArgToVec3_Eval(void* iface, void* dst, void* arg) {
    typedef void*(__thiscall * F0)(void*, void*, void*);
    return ((F0)VSLOT(iface, 0xb0))(iface, dst, arg);
}
static void ArgToVec3_Vec2(void* iface, void* dst, void* arg) {
    typedef void*(__thiscall * F0)(void*, void*);
    ((F0)VSLOT(iface, 0xa4))(dst, arg);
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
    float    mFactor;   // +0x30
    uint32_t m34;
    unsigned __int64 mTextureID; // +0x38
    uint32_t m40[18];
    EA::Swarm::cEffectsParser* mEffectsParser; // +0x88
};
struct SphereSurface {
    uint32_t m00[12];
    float    mFactor;   // +0x30
    uint32_t m34[3];
    float    mOffsetX;  // +0x40
    float    mOffsetY;  // +0x44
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

struct DrawInfoTarget {
    int      m00;               // +0x00
    int      m04;               // +0x04
    char     m08;               // +0x08
    char     mType;             // +0x09 (0xf = text; else decal)
    char     mFlags;            // +0x0a
    char     mBuffer;           // +0x0b
    short    mLayer;            // +0x0c
    char     _pad0e[2];
    float    mSortOffset;       // +0x10
    char     _pad14[4];
    unsigned mResA;             // +0x18
    unsigned mResB;             // +0x1c
};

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
    char      _pad24[0x20];
    int       m44;                  // +0x44
    char      _pad48[0x30];
    int       m78;                  // +0x78
    char      _pad7c[0x10];
    void*     mpSaveColl;           // +0x8c
    char      _pad90[0x28];
    char      mEditors[0x13 * 0x20]; // +0xb8
    char      _pad318[0xac];         // +0x318 .. +0x3c3
    char      mName[0x10];           // +0x3c4
    MissingNameSet mMissingNames[0x13]; // +0x3d4

    long long EffectsMapID(const char* s);                                              // 0x00a6e600
    int       MapFindA(const char* s);                                                  // 0x00a6eaf0
    int       FindComponent(const char* s, int idx);                                         // 0x00a6eb60
    int       MapFindC(const char* s, int idx);                                         // 0x00a6ebd0
    __declspec(noinline) long long LookupRes(int idx, const char* s);                                        // 0x00a6ec40
    void      ParseDrawInfoOptions(EA::ArgScript::cArguments* args, void* obj, void* t);// 0x00a6ed80
    void      Set(const char* name, int a, void* obj) { ((::DescInstaller*)this)->InstallA(name, a, (int)obj); }  // 0x00a6f9c0
};
}
}

namespace EA { namespace ArgScript { struct cArgScriptParser; } }
float* ParseVector2(float* out, EA::ArgScript::cArgScriptParser* eval, const char* const** p, int count);
// The retail evaluator is the same pointer as the dev-named interface used by this file's commands.
static inline EA::ArgScript::cArgScriptParser* RealEvaluator(cArgParser* eval) {
    union { cArgParser* dev; EA::ArgScript::cArgScriptParser* retail; } view;
    view.dev = eval;
    return view.retail;
}

struct EffectParams {
    uint32_t m00[2];
    unsigned m_flags;       // +0x08
    uint32_t m0c[3];
    float    m_delayX;      // +0x18
    float    m_delayY;      // +0x1c
    float    m_triggerX;    // +0x20
    float    m_triggerY;    // +0x24
    uint32_t m28[20];
    float    m_value;       // +0x78
    unsigned short m_7c;    // +0x7c
    float    m_speedScale;  // +0x80
};

struct ElemVec;
struct RecVec {                       // Swarm/ParticlesDescription.cpp
    RecVec* assign(RecVec const&);      // 0x00a9a3d0
    RecVec* assignMove(RecVec const&);  // 0x00a9a500
    RecVec* reserveFill(RecVec const*); // 0x00a9a310
    RecVec* reserveFill2(RecVec const*); // 0x00a9a370
};
struct VecAssigner { VecAssigner* Assign(ElemVec*); };  // 0x00a87920, Swarm/DistributeEffect.cpp
struct SimVector58 { SimVector58* Assign(SimVector58*); };  // 0x00a87b90, Swarm/DistributeEffect.cpp

namespace SP {
template <class T> struct SimpleVector {
    T*       mpBegin;       // +0x00
    T*       mpEnd;         // +0x04
    T*       mpCapacity;    // +0x08
    uint32_t mAllocator[2]; // +0x0c
    SimpleVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}

    void operator=(const SimpleVector& src) { *(FloatVec*)this = *(const FloatVec*)&src; }  // 0x0050d4e0
    void DoInsertValue(T* pos, const T& value);         // 0x00455660
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void AssignFromA(const SimpleVector& s);            // 0x006f50f0
    void AssignFromB(const SimpleVector& s) { ((RecVec*)this)->reserveFill((const RecVec*)&s); }          // 0x00a9a310
    void AssignFromC(const SimpleVector& s) { ((VecAssigner*)this)->Assign((ElemVec*)&s); }              // 0x00a87920
    void AssignFromD(const SimpleVector& s) { ((RecVec*)this)->assignMove(*(const RecVec*)&s); }          // 0x00a9a500
    void clear() { mpEnd = mpBegin; }
};

template <class T> struct Vector {
    T*       mpBegin;       // +0x00
    T*       mpEnd;         // +0x04
    T*       mpCapacity;    // +0x08
    uint32_t mAllocator[2]; // +0x0c

    Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValue(T* pos, const T& value) { ((Vec3Vec*)this)->ScaleCurve((Vector3*)pos, (Vector3*)&value); }  // 0x007ed1b0
    void AssignFrom(const Vector& s);                   // 0x006f50f0
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}

// The C-linkage definition at 0x00a87300 is also spelled as a thiscall member by callers.
// Reinterpret its address as the member pointer so the call keeps its thiscall shape.
extern "C" void __stdcall FUN_00a87300(float*, float*) throw(...); // 0x00a87300
union FreeRangePtr_00a87300 {
    void (__stdcall* c)(float*, float*);
    void (SP::SimpleVector<float>::*m)(float*, float*);
};

struct SubVec5 {
    uint32_t w[5];
    void AssignFromA(const SubVec5& s); // 0x006f50f0
    void AssignFromB(const SubVec5& s); // 0x00a9a310
    void AssignFromC(const SubVec5& s); // 0x00a87920
    void AssignFromD(const SubVec5& s); // 0x00a9a500
};

// A pair of floats: a (min, max) range or a (start, end) time.
struct cEffectRange : rw::math::fpu::Vector2Template<float, 0> {
    cEffectRange(float first, float second) { x = first; y = second; }
};

// The reference count every effect description starts with.
struct cDescriptionHeader {
    void* mVtbl;                                // +0x000
    int   mRefCount;                            // +0x004
    cDescriptionHeader(void* vtbl) { mRefCount = 0; mVtbl = vtbl; }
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
};

// Attractor (the layout of EA::Swarm::cAttractor).
struct cCloudAttractor {
    SP::SimpleVector<float> mStrengthCurve;     // +0x00
    float                   mRange;             // +0x14
    float                   mKillRange;         // +0x18
    cCloudAttractor() : mRange(1.0f), mKillRange(0.0f) {}
};

struct cCloudDescription : cDescriptionHeader {
    uint32_t     mFlags;                        // +0x008
    cEffectRange mLife;                         // +0x00c
    float        mPreroll;                      // +0x014
    cEffectRange mEmitDelay;                    // +0x018
    cEffectRange mTrigger;                      // +0x020
    cSPVector3   mDirectionMin;                 // +0x028
    cSPVector3   mDirectionMax;                 // +0x034
    cEffectRange mSpeed;                        // +0x040
    cSPVector3   mVolumeMin;                    // +0x048
    cSPVector3   mVolumeMax;                    // +0x054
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
    SP::Vector<cSPVector3> mColorCurve;         // +0x0d0
    cSPVector3   mColorVary;                    // +0x0e4
    SP::SimpleVector<float> mAlphaCurve;        // +0x0f0
    float        mAlphaVary;                    // +0x104
    cCloudDrawInfo mDrawInfo;                   // +0x108
    uint8_t      b128;                          // +0x128
    uint8_t      mOverrideSet;                  // +0x129
    uint8_t      mTileX;                        // +0x12a
    uint8_t      mTileY;                        // +0x12b
    uint8_t      b12c;                          // +0x12c
    uint8_t      mStart;                        // +0x12d
    uint8_t      mCount;                        // +0x12e
    uint8_t      mRandom;                       // +0x12f
    float        mRateSpeed;                    // +0x130
    cSPVector3   mForce;                        // +0x134
    float        mWorldWind;                    // +0x140
    float        mWorldGravity;                 // +0x144
    float        mBombStrength;                 // +0x148
    cSPVector3   mBombOffset;                   // +0x14c
    float        mDrag;                         // +0x158
    float        f15c;                          // +0x15c
    float        mScrew;                        // +0x160
    SP::SimpleVector<float> mWiggles;           // +0x164
    uint8_t      mBloomAlphaMin;                // +0x178
    uint8_t      mBloomAlphaMax;                // +0x179
    uint8_t      mBloomSizeMin;                 // +0x17a
    uint8_t      mBloomSizeMax;                 // +0x17b
    uint8_t      mBloomReverse;                 // +0x17c (the constructor leaves it unset)
    SP::SimpleVector<float> mLoopBoxColorCurve; // +0x180
    SP::SimpleVector<float> mLoopBoxAlphaCurve; // +0x194
    SP::SimpleVector<float> mSurfaces;          // +0x1a8
    float        mBounce;                       // +0x1bc
    float        mInterval;                     // +0x1c0
    float        mStrength;                     // +0x1c4
    float        mScout;                        // +0x1c8
    float        mVertical;                     // +0x1cc
    float        mKillHeight;                   // +0x1d0
    float        mDeath;                        // +0x1d4
    cEffectRange mHeightRange;                  // +0x1d8 (above, below)
    uint64_t     mPinToMapID;                   // +0x1e0
    uint64_t     mSurfaceID;                    // +0x1e8
    uint64_t     mMapID;                        // +0x1f0
    cCloudRandomWalk mWalk;                     // +0x1f8
    cSPVector3   mAttractorPosition;            // +0x22c
    cCloudAttractor mAttractor;                 // +0x238
    SP::SimpleVector<float> s254;               // +0x254

    cCloudDescription();
    ~cCloudDescription();
    cCloudDescription& operator=(const cCloudDescription& src);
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

struct cCloudSourceParams {
    uint32_t m00[4];               // +0x000
    u32      mFlags;               // +0x010
    float    mDurationMin;         // +0x014
    float    mDurationMax;         // +0x018
    float    mPreroll;             // +0x01c
    uint32_t m20[4];               // +0x020
    Float6   mDirection;           // +0x030
    float    mSpeedMin;            // +0x048
    float    mSpeedMax;            // +0x04c
    Float6   mPosition;            // +0x050
    float    mRingInner;           // +0x068
    uint32_t m6c[0x29];            // +0x06c .. +0x10f
    long long mDrawInfoId;         // +0x110
    u8       m118;                 // +0x118
    u8       mDrawInfoType;        // +0x119
    u8       m11a[2];
    uint32_t m11c[3];              // +0x11c .. +0x127
    long long mMaterialId;         // +0x128
    u8       m130;                 // +0x130
    u8       mOverrideSet;         // +0x131
    u8       mTileU;               // +0x132
    u8       mTileV;               // +0x133
    u8       m134;                 // +0x134
    u8       mStart;               // +0x135
    u8       mCount;               // +0x136
    u8       mRandom;              // +0x137
    float    mAnimSpeed;           // +0x138
    uint32_t m13c[0x1b];           // +0x13c .. +0x1a7
    uint32_t m1a8[2];              // +0x1a8 .. +0x1af
    SurfaceVector mSurfaces;       // +0x1b0
    uint32_t m1c4[7];              // +0x1c4 .. +0x1df
    float    mAboveHeight;         // +0x1e0
    float    mBelowHeight;         // +0x1e4
    uint32_t m1e8[2];              // +0x1e8 .. +0x1ef
    long long mHeightMapId;        // +0x1f0
    long long mSetHeightMapId;     // +0x1f8
    float    mDelayMin;            // +0x200
    float    mDelayMax;            // +0x204
    float    mStrengthMin;         // +0x208
    float    mStrengthMax;         // +0x20c
    float    mTurnMin;             // +0x210
    float    mTurnMax;             // +0x214
    float    mMix;                 // +0x218
    uint32_t m21c[0x15];           // +0x21c .. +0x26f
    EA::Swarm::cEffectsParser* mpEffectsParser; // +0x270
};

struct cCloudSourceCommand {
    void*               mVtbl;    // +0x00
    void*               mParser;  // +0x04
    void*               m08;      // +0x08
    cCloudSourceParams* mParams;  // +0x0c

    void Execute(EA::ArgScript::cArguments* args);        // 0x00f53b60
    void Speed(EA::ArgScript::cArguments* args);          // 0x00f54040
    void Delay(EA::ArgScript::cArguments* args);          // 0x00f54290
    void Duration(EA::ArgScript::cArguments* args);       // 0x00f544d0
    void SetCount(EA::ArgScript::cArguments* args);       // 0x00f545c0
    void Tile(EA::ArgScript::cArguments* args);           // 0x00f54670
    void Material(EA::ArgScript::cArguments* args);       // 0x00f547a0
    void Count(EA::ArgScript::cArguments* args);          // 0x00f54880
    void HeightRange(EA::ArgScript::cArguments* args);    // 0x00f54980
    void SetHeightRange(EA::ArgScript::cArguments* args); // 0x00f54ab0
};

namespace EA {
namespace ArgScript {
struct cEffect {
    uint32_t m00[4];            // +0x00
    uint32_t mFlags;            // +0x10
    uint32_t m14[0x31];         // +0x14 .. +0xd7
    Vec3Vec  mCurve;            // +0xd8
    uint32_t mE4[2];            // +0xe4
    Vector3  mVary;             // +0xec
    uint32_t mF8[0x33];         // +0xf8 .. +0x1c3
    float    mPinDistance;      // +0x1c4
    float    mValue1;           // +0x1c8
    float    mStrength;         // +0x1cc
    float    mScout;            // +0x1d0
    float    mVertical;         // +0x1d4
    float    mKillHeight;       // +0x1d8
    float    mDeathTime;        // +0x1dc
    uint32_t m1e0[2];           // +0x1e0
    int64_t  mId;               // +0x1e8
    uint32_t m1f0[0x20];        // +0x1f0 .. +0x26f
    EA::Swarm::cEffectsParser* mpEffectsParser; // +0x270
};

struct cEffectCommandBase {
    void*       mpVtable;   // +0x00
    cArgParser* mParser;    // +0x04
    uint32_t    m08;        // +0x08
    cEffect*    mEffect;    // +0x0c
};

struct cPinCommand : cEffectCommandBase {
    void ParseLine(const cArguments_s00f5_4af0& args); // 0x00f54af0
};
struct cScoutCommand : cEffectCommandBase {
    void ParseLine(const cArguments_s00f5_4af0& args); // 0x00f54c00
};
struct cStrengthCommand : cEffectCommandBase {
    void ParseLine(const cArguments_s00f5_4af0& args); // 0x00f54d60
};
struct cStrengthExCommand : cEffectCommandBase {
    void ParseLine(const cArguments_s00f5_4af0& args); // 0x00f54e10
};
struct cCloudAlphaCommand : cEffectCommandBase {
    void Execute(const cArguments_s00f5_4af0& args);   // 0x00f558b0
};
}
}

struct AppPropsFields {
    virtual void vf0();
    AppPropsFields(); // 0x0083cdd0
    cArgParser* mParser; // +0x04
    char mFields[0x28];  // +0x08..0x30
};

struct cCloudEffect : AppPropsFields {
    EA::Swarm::cEffectsParser* mOwner;  // +0x30
    int      m34;                       // +0x34
    volatile int mField38;              // +0x38  (volatile pins the vptr store before mCmd's ctor)
    int      m3c;                       // +0x3c
    cCloudDescription mCmd;             // +0x40
    char     m2a8[8];                   // +0x2a8
    EA::Swarm::EString mStr;            // +0x2b0
    uint8_t  mFlag2c0;                  // +0x2c0
    uint8_t  mFlag2c1;                  // +0x2c1

    cCloudEffect() : mField38(0xeba93c76) {
        mStr.mpBegin = (char*)gEmptyString16;
        mStr.mpEnd = (char*)gEmptyString16;
        mStr.mpCapacity = (char*)gEmptyString16 + 1;
    }
    virtual void Update(char flag);     // 0x00f57410 = vtable +0x14
    void Execute(EA::ArgScript::cArguments& args); // 0x00f57ba0
};

struct Registrar {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void AddCommand(const char* name, void* obj); // +0x14
    virtual void AddGroup(const char* name, void* obj);   // +0x18
};

struct cCloudGroup : EA::ArgScript::cCommandBase {
    int mGroupId; // +0xc
    cCloudGroup() {}
};

// The archive reader is an EA::IO::IStream; its vtable slot 12 is the Read used below.
struct Archive : EA::IO::IStream {
};

void __cdecl ReadSubB  (Archive* ar, void* v);                          // 0x00a9a870
void __cdecl ReadSubC  (Archive* ar, void* v);                          // 0x00a87f50
extern "C" void __cdecl FUN_00a85b00  (Archive* ar, void* v) throw(...);                          // 0x00a85b00
void __cdecl ReadSubF  (Archive* ar, void* v);                          // 0x00a9a8d0


struct cCloudSurfaceCommand {
    void*               mVtbl;   // +0x00
    void*               mParser; // +0x04
    void*               m08;     // +0x08
    cCloudSourceParams* mState;  // +0x0c
    void Execute(EA::ArgScript::cArguments& args); // 0x00f57a30
};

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
    const char* const* factor = args->OptionArguments("factor", 1);
    if (factor)
        mEffect->mFactor = reinterpret_cast<cArgParser*>(mParser)->ToFloat(*factor);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream *, unsigned short *, unsigned int, int); } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
namespace EA { namespace IO { bool ReadUint64(EA::IO::IStream *, unsigned __int64 *, unsigned int, int); } }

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
struct Vec0C { Vec0C& Assign(Vec0C const*); };  // 0x006f5cd0, SPGraphicsFilterChain.cpp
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
    EString* nameStr = (EString*)mName;
    ((BasicString*)nameStr)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)nameStr);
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
extern "C" void* v00898b80(void* out, void* a, void* b, void* c, void* d);  // 0x898b80 uninitialized_copy
extern "C" void* v00abced0(void* a, void* b, void* c);                      // 0xabced0 copy_backward
extern "C" void* v00a177f0(void* a, void* b, const void* v);                // 0xa177f0 fill
extern const char  kEaStlName[];    // 0x13f2150 "EASTL"
extern const char  kEaAllocFile[];  // 0x13ebb38 EASTL allocator.h
namespace eastl { int Compare(char const*, char const*, unsigned int); }  // 0x005f7870
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
struct StringSlice;
extern "C" bool CompareStringSlices(StringSlice const*, StringSlice const*);  // 0x00812210
struct Float3;
extern "C" void FillFloat3N(Float3*, unsigned int, Float3 const*) throw(...);  // 0x006e5760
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

struct StringSlice;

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

// Declarations the functions below use (from _at_00a60000.cpp).
namespace eastl {
struct string8_s0084_0250;
}

// eastl::hash_map<string, int> of effect names (node value at +0x10)
struct EffectNameNode {
    uint8_t mKey[0x10];
    int     mValue;     // +0x10
};

struct HT_007e2ea0 {
    uint32_t         mHash;              // +0x00
    EffectNameNode** mpBucketArray;      // +0x04
    uint32_t         mnBucketCount;      // +0x08
    struct iterator {
        EffectNameNode*  mpNode;
        EffectNameNode** mpBucket;
        iterator() {}
    };
    HT_007e2ea0::iterator find(char const *const &key);   // 0x007e2ea0
};

namespace EA {
namespace Swarm {
// @ 0x00a6eaf0
int cEffectsParser::MapFindA(const char* s)
{
    const char* end = s + strlen(s);
    EString& name = *(EString*)((char*)this + 0x3c4);
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    HT_007e2ea0& map = *(HT_007e2ea0*)((char*)this + 0x24);
    HT_007e2ea0::iterator it = map.find((const char *const &)name);
    if (it.mpNode != map.mpBucketArray[map.mnBucketCount])
        return it.mpNode->mValue;
    return -1;
}
}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace eastl {
struct string8_s0084_0250;
}

struct EffectNameNode_00a6eb60 {
    uint8_t mKey[0x10];
    int     mValue;     // +0x10
};

struct EffectNameMap_00a6eb60 {
    uint32_t                  mHash;             // +0x00
    EffectNameNode_00a6eb60** mpBucketArray;     // +0x04
    uint32_t                  mnBucketCount;     // +0x08
    uint32_t                  mPad0c[5];         // +0x0c .. +0x1f
    struct iterator {
        EffectNameNode_00a6eb60*  mpNode;
        EffectNameNode_00a6eb60** mpBucket;
        iterator() {}
    };
    iterator find(const EA::Swarm::EString& key); // 0x007e2ea0
};

namespace EA {
namespace Swarm {
typedef void (::HT_007e2ea0::*FindFn_007e2ea0)(void*, int);
extern "C" void __cdecl FUN_008409b0(...);
// @ 0x00a6eb60
int cEffectsParser::FindComponent(const char* s, int idx)
{
    int v_l8[2];
    int t1009 = (int)strlen((const char*)(int)s) + (int)s;
    int t1010 = (int)this + 964;
    ((BasicString*)t1010)->assign((char const *)s, (char const *)t1009);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)t1010);
    int t1020 = (int)idx * 32;
    int t1021 = (int)m44 + t1020;
    (((::HT_007e2ea0*)((int)((int)m44 + t1020)))->*reinterpret_cast<FindFn_007e2ea0>(&::HT_007e2ea0::find))(&v_l8, t1010);
    int t1029 = (*(int*)&v_l8);
    if (t1029 != *(int*)((char*)(((int)(*(int*)((char*)t1021 + 4)))) + (((int)(*(int*)((char*)t1021 + 8))))*4)) {
        return (int)(((int)(*(int*)((char*)t1029 + 16))));
    }
    return (-1);
}
}}

namespace EA { namespace Swarm {

struct EffectNameNode_00a6ebd0 {
    uint8_t mKey[0x10];
    int     mValue;     // +0x10
};
struct EffectNameMap_00a6ebd0 {
    uint32_t                 mHash;              // +0x00
    EffectNameNode_00a6ebd0** mpBucketArray;     // +0x04
    uint32_t                 mnBucketCount;      // +0x08
    uint32_t                 mPad0c[5];          // +0x0c .. +0x1f
    struct iterator {
        EffectNameNode_00a6ebd0*  mpNode;
        EffectNameNode_00a6ebd0** mpBucket;
        iterator() {}
    };
    iterator find(const EString& key);           // 0x007e2ea0
};

struct C_00454cb0_s00a6ebd0 { void FUN_00454cb0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_008409b0(...);
// @ 0x00a6ebd0
int cEffectsParser::MapFindC(const char* s, int idx)
{
    int v_l8[2];
    int t1009 = (int)strlen((const char*)(int)s) + (int)s;
    int t1010 = (int)this + 964;
    ((BasicString*)((C_00454cb0_s00a6ebd0*)t1010))->assign((char const *)s, (char const *)t1009);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)t1010);
    int t1020 = (int)idx * 32;
    int t1021 = (int)m78 + t1020;
    (((::HT_007e2ea0*)((int)((int)m78 + t1020)))->*reinterpret_cast<FindFn_007e2ea0>(&::HT_007e2ea0::find))(&v_l8, t1010);
    int t1029 = (*(int*)&v_l8);
    if (t1029 != *(int*)((char*)(((int)(*(int*)((char*)t1021 + 4)))) + (((int)(*(int*)((char*)t1021 + 8))))*4)) {
        return (int)(((int)(*(int*)((char*)t1029 + 16))));
    }
    return (-1);
}

// @ 0x00a6ec40
long long cEffectsParser::LookupRes(int idx, const char* s)
{
    const char* end = s + strlen(s);
    EString& name = *(EString*)mName;
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    if (idx < 0x13) {
        HT_00a6e9e0* editors = (HT_00a6e9e0*)(mEditors + idx * 0x20);
        HT_00a6e9e0::iterator found = editors->find((const char* const&)name.mpBegin);
        if (found.mpNode != editors->mpBucketArray[editors->mnBucketCount])
            return found.mpNode->mValue;
    }
    if (idx == 1) {
        const char* text = name.mpBegin;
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
            ResourceNameIterator found = mMissingNames[idx].Find(name);
            if (found.mpNode == mMissingNames[idx].mAnchor)
                mMissingNames[idx].Insert(name);
        }
    }
    union { long long id; struct { unsigned int lo, hi; } half; } none;
    none.half.lo = 0xFFFFFFFFu;
    none.half.hi = 0xFFFFFFFFu;
    return none.id;
}
}} // namespace EA::Swarm

// @ 0x00f52b80
void ParseEffectLifetimeOptions(EA::ArgScript::cArguments* args, EffectParams& out, cArgParser& eval)
{
    struct Vec2 { float x, y; };
    int count;
    const char* const* p;
    if ((p = args->OptionArguments("loop", &count, 1, 2)) != 0)
    {
        out.m_value = eval.ToFloat(p[0]);
        if (count > 1) out.m_7c = eval.ToUShort(p[1]); else out.m_7c = 0;
    }
    else if ((p = args->OptionArguments("single", &count, 0, 1)) != 0)
    {
        if (count > 0) out.m_value = eval.ToFloat(p[0]); else out.m_value = 0.01f;
        out.m_7c = 1;
    }
    else if ((p = args->OptionArguments("sustain", &count, 1, 2)) != 0)
    {
        out.m_flags |= 4;
        out.m_value = eval.ToFloat(p[0]);
        if (count > 1) out.m_7c = eval.ToUShort(p[1]); else out.m_7c = 1;
    }
    else if ((p = args->OptionArguments("hold", &count, 1, 2)) != 0)
    {
        out.m_flags |= 0x10000000;
        out.m_value = eval.ToFloat(p[0]);
        if (count > 1) out.m_7c = eval.ToUShort(p[1]); else out.m_7c = 1;
    }
    else if ((p = args->OptionArguments("kill", &count, 1, 2)) != 0)
    {
        out.m_flags |= 0x8000000;
        out.m_value = eval.ToFloat(p[0]);
        if (count > 1) out.m_7c = eval.ToUShort(p[1]); else out.m_7c = 1;
    }

    if (((EA::ArgScript::cArguments*)args)->HasFlag("sizeScale"))
        out.m_flags |= 0x100;
    if (((EA::ArgScript::cArguments*)args)->HasFlag("areaScale"))
        out.m_flags |= 0x200;
    if (((EA::ArgScript::cArguments*)args)->HasFlag("volumeScale"))
        out.m_flags |= 0x400;

    if ((p = args->OptionArguments("speedScale", 1)) != 0)
        out.m_speedScale = eval.ToFloat(p[0]);

    Vec2 d;
    const char* const* q = args->OptionArguments("delay", &count, 1, 0x7fffffff);
    if (q != 0) {
        float* v = ParseVector2(&d.x, RealEvaluator(&eval), &q, count);
        *reinterpret_cast<Vec2*>(&out.m_delayX) = *reinterpret_cast<Vec2*>(v);
    }
    q = args->OptionArguments("trigger", &count, 1, 0x7fffffff);
    if (q != 0) {
        float* v = ParseVector2(&d.x, RealEvaluator(&eval), &q, count);
        *reinterpret_cast<Vec2*>(&out.m_triggerX) = *reinterpret_cast<Vec2*>(v);
    }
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
    FreeCounted(s254.mpBegin);
    FreeCounted(mAttractor.mStrengthCurve.mpBegin);
    FreeCounted(mWalk.mTurnOffsets.mpBegin);
    const FreeRangePtr_00a87300 fr = { FUN_00a87300 };
    (mSurfaces.*fr.m)(mSurfaces.mpBegin, mSurfaces.mpEnd);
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
      mDirectionMin(0.0f, 0.0f, 1.0f),
      mDirectionMax(0.0f, 0.0f, 1.0f),
      mSpeed(0.0f, 0.0f),
      mVolumeMin(0.0f, 0.0f, 0.0f),
      mVolumeMax(0.0f, 0.0f, 0.0f),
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
      b128(0),
      mOverrideSet(0),
      mTileX(1),
      mTileY(1),
      b12c(0),
      mStart(0),
      mCount(0),
      mRandom(0),
      mRateSpeed(0.0f),
      mForce(g_cloudDir),
      mWorldWind(0.0f),
      mWorldGravity(0.0f),
      mBombStrength(0.0f),
      mBombOffset(g_cloudDir),
      mDrag(0.0f),
      f15c(0.0f),
      mScrew(0.0f),
      mBloomAlphaMin(0),
      mBloomAlphaMax(0xff),
      mBloomSizeMin(0),
      mBloomSizeMax(0xff),
      mBounce(1.0f),
      mInterval(0.0f),
      mStrength(0.0f),
      mScout(0.0f),
      mVertical(0.0f),
      mKillHeight(-1.0e9f),
      mDeath(0.0f),
      mHeightRange(-10000.0f, 10000.0f),
      mPinToMapID(0xffffffffffffffffULL),
      mSurfaceID(0xffffffffffffffffULL),
      mMapID(0xffffffffffffffffULL),
      mAttractorPosition(g_cloudDir)
{
    mRateCurve.push_back(30.0f);
    mColorCurve.push_back(cSPVector3(1.0f, 1.0f, 1.0f));
    mAlphaCurve.push_back(1.0f);
    mSizeCurve.push_back(1.0f);
    mAspectCurve.push_back(1.0f);
    mRotationCurve.push_back(0.0f);
}

struct FloatRange { float mMin, mMax; };
static inline FloatRange MakeFloatRange(float v, float w)
{
    FloatRange r;
    r.mMin = v - w;
    r.mMax = v + w;
    return r;
}
static inline EA::ArgScript::cIParser* TypedParser(void* p) { return (EA::ArgScript::cIParser*)p; }

// @ 0x00f53b60
void cCloudSourceCommand::Execute(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);

    float topHalf = 0.0f;
    Float6 bounds;
    const float x = g_cloudDir.x;
    const float y = g_cloudDir.y;
    const float z = g_cloudDir.z;
    mParams->mFlags &= ~0x10u;
    bounds.mMin.x = x;
    bounds.mMin.y = y;
    bounds.mMin.z = z;
    bounds.mMax.x = x;
    bounds.mMax.y = y;
    bounds.mMax.z = z;

    if (!((EA::ArgScript::cArguments*)args)->HasFlag("point")) {
        const char* const* a;
        if ((a = args->OptionArguments("square", 1)) != 0) {
            const float half = TypedParser(mParser)->ParseFloat(a[0]);
            bounds.InflateSquare(half, 0.0f, g_fUnset);
        } else if ((a = args->OptionArguments("quad", 1)) != 0) {
            const rw::math::fpu::Vector2Template<float, 0> half = TypedParser(mParser)->ParseVector2(a[0]);
            bounds.InflateQuad(half, g_fUnset, topHalf);
        } else if ((a = args->OptionArguments("cube", 1)) != 0) {
            ((S5*)&bounds)->m9910(TypedParser(mParser)->ParseFloat(a[0]));
        } else if ((a = args->OptionArguments("box", 1)) != 0) {
            const Vector3 size = TypedParser(mParser)->ParseVector3(a[0]);
            ((cSampleRange*)&bounds)->Erase(size);
        } else if ((a = args->OptionArguments("circle", 1)) != 0) {
            mParams->mFlags |= 0x10u;
            const float radius = TypedParser(mParser)->ParseFloat(a[0]);
            bounds.Shift(radius, radius, 0.0f);
        } else if ((a = args->OptionArguments("sphere", 1)) != 0) {
            mParams->mFlags |= 0x10u;
            ((S5*)&bounds)->m9910(TypedParser(mParser)->ParseFloat(a[0]));
        } else if ((a = args->OptionArguments("ellipse", 1)) != 0 || (a = args->OptionArguments("ellipsoid", 1)) != 0) {
            mParams->mFlags |= 0x10u;
            const Vector3 size = TypedParser(mParser)->ParseVector3(a[0]);
            ((cSampleRange*)&bounds)->Erase(size);
        } else if ((a = args->OptionArguments("ring", 2)) != 0) {
            const float radius = TypedParser(mParser)->ParseFloat(a[0]);
            mParams->mRingInner = EA::ArgScript::ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
            bounds.Shift(radius, radius, 0.0f);
        } else if ((a = args->OptionArguments("torus", 2)) != 0) {
            const Vector3 size = TypedParser(mParser)->ParseVector3(a[0]);
            mParams->mRingInner = EA::ArgScript::ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
            ((cSampleRange*)&bounds)->Erase(size);
        }
    }

    const char* const* offset = args->OptionArguments("offset", 1);
    if (offset != 0) {
        Vector3 buffer;
        const Vector3* __restrict shift = (const Vector3*)ParseVec3(mParser, &buffer, offset[0]);
        bounds.Translate(*shift);
    }

    Float6* __restrict position = &mParams->mPosition;
    const Float6* __restrict source = &bounds;
    position->mMax = source->mMax;
    position->mMin = source->mMin;

    if (((EA::ArgScript::cArguments*)args)->HasFlag("scaleCloud"))
        mParams->mFlags |= 0x800u;
    if (((EA::ArgScript::cArguments*)args)->HasFlag("resetIncoming"))
        mParams->mFlags |= 0x4000000u;
}

// @ 0x00f54040
void cCloudSourceCommand::Speed(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);

    int n;
    const char* const* a = args->OptionArguments("speed", &n, 1, 0x7fffffff);
    if (a != 0) {
        float v = 0.0f;
        float w = 0.0f;
        v = TypedParser(mParser)->ParseFloat(a[0]);
        if (n > 1)
            w = TypedParser(mParser)->ParseFloat(a[1]);
        *(FloatRange*)&mParams->mSpeedMin = MakeFloatRange(v, w);
    }

    a = args->OptionArguments("dir", &n, 1, 2);
    if (a != 0) {
        Vector3 direction = TypedParser(mParser)->ParseVector3(a[0]);
        Vector3 extent;
        extent.x = g_cloudDir.x;
        extent.y = g_cloudDir.y;
        extent.z = g_cloudDir.z;
        if (n > 1)
            extent = TypedParser(mParser)->ParseVector3(a[1]);

        const float inv = 1.0f / sqrtf(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z + 1e-8f);
        Vector3 unit;
        unit.x = direction.x * inv;
        unit.y = direction.y * inv;
        unit.z = direction.z * inv;
        const float unset = g_fUnset;
        mParams->mDirection.SetToPoint(unit);
        mParams->mDirection.Inflate(extent, unset);
    }

    if (((EA::ArgScript::cArguments*)args)->HasFlag("base"))
        mParams->mFlags |= 0x8u;
    if (((EA::ArgScript::cArguments*)args)->HasFlag("scaleExisting"))
        mParams->mFlags |= 0x2000000u;
}


// @ 0x00f54290
void cCloudSourceCommand::Delay(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);
    mParams->mFlags |= 0x80000u;

    int n;
    const char* const* a = args->OptionArguments("delay", &n, 1, 2);
    if (a != 0) {
        float v = TypedParser(mParser)->ParseFloat(a[0]);
        float w = 0.0f;
        if (n > 1)
            w = TypedParser(mParser)->ParseFloat(a[1]);
        *(FloatRange*)&mParams->mDelayMin = MakeFloatRange(v, w);
    }

    a = args->OptionArguments("strength", &n, 1, 2);
    if (a != 0) {
        float v = TypedParser(mParser)->ParseFloat(a[0]);
        float w = 0.0f;
        if (n > 1)
            w = TypedParser(mParser)->ParseFloat(a[1]);
        *(FloatRange*)&mParams->mStrengthMin = MakeFloatRange(v, w);
    }

    a = args->OptionArguments("turn", &n, 1, 0x7fffffff);
    if (a != 0) {
        mParams->mTurnMin = EA::ArgScript::ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);
        if (n > 1)
            mParams->mTurnMax = EA::ArgScript::ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
        else
            mParams->mTurnMax = 0.0f;
    }

    a = args->OptionArguments("mix", 1);
    if (a != 0)
        mParams->mMix = EA::ArgScript::ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);

    if (((EA::ArgScript::cArguments*)args)->HasFlag("wait"))
        mParams->mFlags |= 0x100000u;
}

// @ 0x00f544d0
void cCloudSourceCommand::Duration(EA::ArgScript::cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 1, 0x7fffffff);
    float b = 0.0f;
    float v = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, a[0]);
    if (n > 1) b = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, a[1]);
    *(float*)((char*)mParams + 0x14) = v - b;
    *(float*)((char*)mParams + 0x18) = v + b;

    const char* const* p = args->OptionArguments("preroll", 1);
    if (p) {
        mParams->mPreroll = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, p[0]);
        return;
    }
    float minDuration = 0.5f;
    mParams->mPreroll = *(minDuration < v ? &v : &minDuration);
}

// @ 0x00f545c0
void cCloudSourceCommand::SetCount(EA::ArgScript::cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 0, 1);
    if (n > 0)
        mParams->mDrawInfoId = mParams->mpEffectsParser->LookupRes(1, a[0]);
    mParams->mDrawInfoType = 0x0f;
    const char* const* p = args->OptionArguments("overrideSet", 1);
    if (p) {
        FN_BOOL fn = SlotBool(mParser);
        mParams->mOverrideSet = fn(mParser, p[0]);
    } else {
        mParams->mOverrideSet = 0;
    }
    mParams->mpEffectsParser->ParseDrawInfoOptions(args, mParser, &mParams->mDrawInfoId);
}

// @ 0x00f54670
void cCloudSourceCommand::Tile(EA::ArgScript::cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 0, 1);
    if (n > 0)
        mParams->mDrawInfoId = mParams->mpEffectsParser->LookupRes(0, a[0]);
    const char* const* t = args->OptionArguments("tile", &n, 1, 2);
    if (t) {
        mParams->mTileU = (*(FN_BOOL*)((char*)(*(void**)mParser) + 0xa0))(mParser, t[0]);
        if (n > 1)
            mParams->mTileV = (*(FN_BOOL*)((char*)(*(void**)mParser) + 0xa0))(mParser, t[1]);
        else
            mParams->mTileV = 1;
    }
    mParams->mpEffectsParser->ParseDrawInfoOptions(args, mParser, &mParams->mDrawInfoId);
    const char* const* p = args->OptionArguments("overrideSet", 1);
    if (p)
        mParams->mOverrideSet = (*(FN_BOOL*)((char*)(*(void**)mParser) + 0xa0))(mParser, p[0]);
    else
        mParams->mOverrideSet = 0;
    bool accept = ((EA::ArgScript::cArguments*)args)->HasFlag("acceptComposite");
    u32& flags = mParams->mFlags;
    if (accept) flags |= 0x400000u;
    else        flags &= 0xffbfffffu;
}

// @ 0x00f547a0
void cCloudSourceCommand::Material(EA::ArgScript::cArguments* args)
{
    int n;
    const char* const* a = args->MainArguments(&n, 0, 1);
    if (n > 0)
        mParams->mDrawInfoId = mParams->mpEffectsParser->LookupRes(2, a[0]);
    mParams->mFlags |= 0x200000u;
    const char* const* m = args->OptionArguments("material", 1);
    if (m) {
        mParams->mMaterialId = mParams->mpEffectsParser->LookupRes(1, m[0]);
        mParams->mDrawInfoType = 0x0f;
    }
    const char* const* p = args->OptionArguments("overrideSet", 1);
    if (p) {
        FN_BOOL fn = SlotBool(mParser);
        mParams->mOverrideSet = fn(mParser, p[0]);
    } else {
        mParams->mOverrideSet = 0;
    }
    mParams->mpEffectsParser->ParseDrawInfoOptions(args, mParser, &mParams->mDrawInfoId);
}

// @ 0x00f54880
void cCloudSourceCommand::Count(EA::ArgScript::cArguments* args)
{
    args->MainArguments(0);
    if (const char* const* a = args->OptionArguments("speed", 1))
        mParams->mAnimSpeed = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, a[0]);
    if (const char* const* a = args->OptionArguments("count", 1)) {
        FN_BOOL fn = SlotBool(mParser);
        mParams->mCount = fn(mParser, a[0]);
    }
    if (const char* const* a = args->OptionArguments("start", 1)) {
        FN_BOOL fn = SlotBool(mParser);
        mParams->mStart = fn(mParser, a[0]);
    }
    if (const char* const* a = args->OptionArguments("random", 1)) {
        FN_BOOL fn = SlotBool(mParser);
        mParams->mRandom = fn(mParser, a[0]);
    }
}

// @ 0x00f54980
void cCloudSourceCommand::HeightRange(EA::ArgScript::cArguments* args)
{
    const char* const* a = args->MainArguments(1);
    mParams->mHeightMapId = mParams->mpEffectsParser->EffectsMapID(a[0]);

    if (((EA::ArgScript::cArguments*)args)->HasFlag("pinToSurface"))
        mParams->mFlags |= 0x20u;

    const char* const* p = args->OptionArguments("belowHeight", 1);
    if (p) {
        mParams->mFlags |= 0x40u;
        float* d = &mParams->mBelowHeight;
        *d = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, p[0]);
    }
    p = args->OptionArguments("aboveHeight", 1);
    if (p) {
        mParams->mFlags |= 0x40u;
        float* d = &mParams->mAboveHeight;
        *d = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, p[0]);
    }
    p = args->OptionArguments("heightRange", 2);
    if (p) {
        mParams->mFlags |= 0x40u;
        float* d = &mParams->mAboveHeight;
        *d = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, p[0]);
        d = &mParams->mBelowHeight;
        *d = (*(FN_FLOAT*)((char*)(*(void**)mParser) + 0x98))(mParser, p[1]);
    }
    if (((EA::ArgScript::cArguments*)args)->HasFlag("density"))
        mParams->mFlags |= 0x80u;
}

// @ 0x00f54ab0
void cCloudSourceCommand::SetHeightRange(EA::ArgScript::cArguments* args)
{
    const char* const* a = args->MainArguments(1);
    mParams->mSetHeightMapId = mParams->mpEffectsParser->EffectsMapID(a[0]);
}

// @ 0x00f54af0
namespace EA { namespace ArgScript {
void cPinCommand::ParseLine(const cArguments_s00f5_4af0& args)
{
    int count;
    const char** main = ((const char**)((EA::ArgScript::cArguments*)&args)->MainArguments(&count, 0, 1));
    if (count > 0) {
        mEffect->mId = mEffect->mpEffectsParser->EffectsMapID(main[0]);
    } else {
        mEffect->mId = 0;
    }
    mEffect->mFlags |= 0x2000;
    if (((EA::ArgScript::cArguments*)((EA::ArgScript::cArguments*)&args))->HasFlag("pinToMap")) {
        mEffect->mFlags |= 0x40000;
        mEffect->mPinDistance = 0.0f;
    } else {
        const char** option = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("bounce", 1));
        if (option)
            mEffect->mPinDistance = mParser->ToFloat(option[0]);
    }
    if (((EA::ArgScript::cArguments*)((EA::ArgScript::cArguments*)&args))->HasFlag("killOutsideMap"))
        mEffect->mFlags |= 0x20000;
    const char** death = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("death", 1));
    if (death)
        mEffect->mDeathTime = ParseRangedFloat(mParser, death[0], 0.0f, 1.0f);
}

// @ 0x00f54c00
void cScoutCommand::ParseLine(const cArguments_s00f5_4af0& args)
{
    int count;
    const char** main = ((const char**)((EA::ArgScript::cArguments*)&args)->MainArguments(&count, 2, 3));
    if (count > 2) {
        mEffect->mId = mEffect->mpEffectsParser->EffectsMapID(main[0]);
        mEffect->mValue1 = mParser->ToFloat(main[1]);
        mEffect->mStrength = mParser->ToFloat(main[2]);
    } else {
        mEffect->mId = 0;
        mEffect->mValue1 = mParser->ToFloat(main[0]);
        mEffect->mStrength = mParser->ToFloat(main[1]);
    }
    mEffect->mFlags |= 0x2000;
    mEffect->mFlags |= 0x4000;
    const char** option = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("scout", 1));
    if (option)
        mEffect->mScout = mParser->ToFloat(option[0]);
    const char** vertical = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("vertical", 1));
    if (vertical)
        mEffect->mVertical = mParser->ToFloat(vertical[0]);
    const char** killHeight = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("killHeight", 1));
    if (killHeight)
        mEffect->mKillHeight = mParser->ToFloat(killHeight[0]);
    if (((EA::ArgScript::cArguments*)((EA::ArgScript::cArguments*)&args))->HasFlag("killOutsideMap"))
        mEffect->mFlags |= 0x20000;
}

// @ 0x00f54d60
void cStrengthCommand::ParseLine(const cArguments_s00f5_4af0& args)
{
    int count;
    const char** main = ((const char**)((EA::ArgScript::cArguments*)&args)->MainArguments(&count, 1, 0x7fffffff));
    mEffect->mId = mEffect->mpEffectsParser->EffectsMapID(main[0]);
    mEffect->mFlags |= 0x2000;
    mEffect->mFlags |= 0x8000;
    const char** option = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("strength", 1));
    if (option)
        mEffect->mStrength = mParser->ToFloat(option[0]);
    else
        mEffect->mStrength = 1.0f;
    if (((EA::ArgScript::cArguments*)((EA::ArgScript::cArguments*)&args))->HasFlag("killOutsideMap"))
        mEffect->mFlags |= 0x20000;
}

// @ 0x00f54e10
void cStrengthExCommand::ParseLine(const cArguments_s00f5_4af0& args)
{
    int count;
    const char** main = ((const char**)((EA::ArgScript::cArguments*)&args)->MainArguments(&count, 1, 0x7fffffff));
    mEffect->mId = mEffect->mpEffectsParser->EffectsMapID(main[0]);
    mEffect->mFlags |= 0x2000;
    mEffect->mFlags |= 0x10000;
    const char** option = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("strength", 1));
    if (option)
        mEffect->mStrength = mParser->ToFloat(option[0]);
    else
        mEffect->mStrength = 1.0f;
    if (((EA::ArgScript::cArguments*)((EA::ArgScript::cArguments*)&args))->HasFlag("killOutsideMap"))
        mEffect->mFlags |= 0x20000;
}
}} // namespace EA::ArgScript

// ---- support for the lifted command-registration thunk at 0x00f54ef0 ----
struct Vc_s00f54ef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(int, int);
};
struct C_0083c780_s00f54ef0 { void FUN_0083c780(unsigned int, unsigned int); };
struct C_0083c800_s00f54ef0 { void FUN_0083c800(); };
struct C_00fd9450_s00f54ef0 { void FUN_00fd9450(unsigned int); };
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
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
extern "C" unsigned char
    g_0148e938[], g_0148e950[], g_0148e968[], g_0148e980[], g_0148e998[], g_0148e9b0[],
    g_0148e9d4[], g_0148e9ec[], g_0148ea04[], g_0148ea1c[], g_0148ea34[], g_0148ea4c[],
    g_0148ea64[], g_0148ea7c[], g_0148ea94[], g_0148eaac[], g_0148eac4[], g_0148eadc[],
    g_0148eaf4[], g_0148eb0c[], g_0148eb24[], g_0148eb3c[], g_0148eb54[], g_0148eb6c[],
    g_0148eb84[], g_0148eb9c[], g_0148ebb4[], g_0148ebcc[], g_0148ebe4[], g_0148ebfc[],
    g_0148ec14[];
#define il2c_vc0 Vc_s00f54ef0
#define il2c_vc1 Vc_s00f54ef0
#define il2c_vc2 Vc_s00f54ef0
#define il2c_vc3 Vc_s00f54ef0
#define il2c_vc4 Vc_s00f54ef0
#define il2c_vc5 Vc_s00f54ef0
#define il2c_vc6 Vc_s00f54ef0
#define il2c_vc7 Vc_s00f54ef0
#define il2c_vc8 Vc_s00f54ef0
#define il2c_vc9 Vc_s00f54ef0
#define il2c_vc10 Vc_s00f54ef0
#define il2c_vc11 Vc_s00f54ef0
#define il2c_vc12 Vc_s00f54ef0
#define il2c_vc13 Vc_s00f54ef0
#define il2c_vc14 Vc_s00f54ef0
#define il2c_vc15 Vc_s00f54ef0
#define il2c_vc16 Vc_s00f54ef0
#define il2c_vc17 Vc_s00f54ef0
#define il2c_vc18 Vc_s00f54ef0
#define il2c_vc19 Vc_s00f54ef0
#define il2c_vc20 Vc_s00f54ef0
#define il2c_vc21 Vc_s00f54ef0
#define il2c_vc22 Vc_s00f54ef0
#define il2c_vc23 Vc_s00f54ef0
#define il2c_vc24 Vc_s00f54ef0
#define il2c_vc25 Vc_s00f54ef0
#define il2c_vc26 Vc_s00f54ef0
#define il2c_vc27 Vc_s00f54ef0
#define il2c_vc28 Vc_s00f54ef0
#define il2c_vc29 Vc_s00f54ef0
#define il2c_vc30 Vc_s00f54ef0
#define il2c_vc31 Vc_s00f54ef0
#define il2c_vc32 Vc_s00f54ef0
#define il2c_vc33 Vc_s00f54ef0
#define il2c_vc34 Vc_s00f54ef0
#define il2c_vc35 Vc_s00f54ef0
#define il2c_vc36 Vc_s00f54ef0
#define il2c_vc37 Vc_s00f54ef0
#define C_0083c780 C_0083c780_s00f54ef0
#define C_0083c800 C_0083c800_s00f54ef0
#define C_00fd9450 C_00fd9450_s00f54ef0

// @ 0x00f54ef0
extern "C" void __fastcall FUN_00f54ef0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1028;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1043;
    int t1049;
    int t1050;
    int t1051;
    int t1055;
    int t1058;
    int t1064;
    int t1065;
    int t1066;
    int t1070;
    int t1073;
    int t1079;
    int t1080;
    int t1081;
    int t1085;
    int t1088;
    int t1094;
    int t1095;
    int t1096;
    int t1100;
    int t1103;
    int t1109;
    int t1110;
    int t1111;
    int t1115;
    int t1118;
    int t1124;
    int t1125;
    int t1126;
    int t1130;
    int t1133;
    int t1139;
    int t1140;
    int t1141;
    int t1145;
    int t1148;
    int t1154;
    int t1155;
    int t1156;
    int t1160;
    int t1163;
    int t1169;
    int t1170;
    int t1171;
    int t1175;
    int t1178;
    int t1184;
    int t1185;
    int t1186;
    int t1190;
    int t1193;
    int t1199;
    int t1200;
    int t1201;
    int t1205;
    int t1208;
    int t1214;
    int t1215;
    int t1216;
    int t1220;
    int t1223;
    int t1229;
    int t1230;
    int t1231;
    int t1235;
    int t1238;
    int t1244;
    int t1245;
    int t1246;
    int t1250;
    int t1253;
    int t1259;
    int t1260;
    int t1261;
    int t1265;
    int t1268;
    int t1274;
    int t1275;
    int t1276;
    int t1280;
    int t1283;
    int t1289;
    int t1290;
    int t1291;
    int t1295;
    int t1298;
    int t1304;
    int t1305;
    int t1306;
    int t1310;
    int t1313;
    int t1319;
    int t1320;
    int t1321;
    int t1325;
    int t1328;
    int t1334;
    int t1335;
    int t1336;
    int t1340;
    int t1343;
    int t1349;
    int t1350;
    int t1351;
    int t1355;
    int t1358;
    int t1364;
    int t1365;
    int t1366;
    int t1370;
    int t1373;
    int t1379;
    int t1380;
    int t1381;
    int t1385;
    int t1388;
    int t1394;
    int t1395;
    int t1396;
    int t1400;
    int t1403;
    int t1409;
    int t1410;
    int t1411;
    int t1415;
    int t1418;
    int t1424;
    int t1425;
    int t1426;
    int t1430;
    int t1433;
    int t1439;
    int t1440;
    int t1441;
    int t1445;
    int t1448;
    int t1454;
    int t1455;
    int t1456;
    int t1460;
    int t1463;
    int t1469;
    int t1470;
    int t1471;
    int t1475;
    int t1478;
    int t1484;
    int t1485;
    int t1486;
    int t1490;
    int t1493;
    int t1499;
    int t1500;
    int t1501;
    int t1505;
    int t1508;
    int t1514;
    int t1515;
    int t1516;
    int t1520;
    int t1523;
    int t1529;
    int t1530;
    int t1531;
    int t1535;
    int t1538;
    int t1544;
    int t1545;
    int t1546;
    int t1550;
    int t1553;
    int t1559;
    int t1560;
    int t1561;
    int t1565;
    int t1568;
    int t1574;
    int t1575;
    int t1576;
    int t1580;
    int t1583;
    int t1587;
    int t1588;
    int t1589;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a8));
    if (t1003 != (int)0) {
        t1005 = (int)(t1003 + (int)(-12));
    } else {
        t1005 = (int)((int)0);
    }
    *(int*)((char*)(t1002) + 48) = (int)(t1005);
    t1006 = (int)((int)(a4));
    t1007 = (int)(t1002);
    ((C_0083c780*)(t1007))->FUN_0083c780((unsigned int)(t1006), (unsigned int)(t1003));
    t1011 = (int)(t1002 + (int)56);
    t1012 = (int)(t1002);
    ((C_00fd9450*)(t1012))->FUN_00fd9450((unsigned int)(t1011));
    t1016 = (int)(*(int*)((char*)(t1002) + 48));
    *(int*)((char*)(t1002) + 680) = (int)(t1016);
    t1019 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudColor", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1020 = (int)(t1019);
    if (t1020 != (int)0) {
        t1021 = (int)(t1020);
        ((EA::ArgScript::cCommandBase*)(t1021))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1020)) = (int)((int)g_0148e938);
    } else {
        t1020 = (int)((int)0);
    }
    t1025 = (int)((int)kCloudColorCommandName);
    t1028 = (int)(t1002);
    ((il2c_vc0*)(t1028))->s6((int)(t1025), (int)(t1020));
    t1034 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudColor255", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1035 = (int)(t1034);
    if (t1035 != (int)0) {
        t1036 = (int)(t1035);
        ((EA::ArgScript::cCommandBase*)(t1036))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1035)) = (int)((int)g_0148e938);
    } else {
        t1035 = (int)((int)0);
    }
    t1040 = (int)((int)kCloudColor255CommandName);
    t1043 = (int)(t1002);
    ((il2c_vc1*)(t1043))->s6((int)(t1040), (int)(t1035));
    t1049 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudColour", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1050 = (int)(t1049);
    if (t1050 != (int)0) {
        t1051 = (int)(t1050);
        ((EA::ArgScript::cCommandBase*)(t1051))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1050)) = (int)((int)g_0148e938);
    } else {
        t1050 = (int)((int)0);
    }
    t1055 = (int)((int)kCloudColourCommandName);
    t1058 = (int)(t1002);
    ((il2c_vc2*)(t1058))->s6((int)(t1055), (int)(t1050));
    t1064 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudColour255", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1065 = (int)(t1064);
    if (t1065 != (int)0) {
        t1066 = (int)(t1065);
        ((EA::ArgScript::cCommandBase*)(t1066))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1065)) = (int)((int)g_0148e938);
    } else {
        t1065 = (int)((int)0);
    }
    t1070 = (int)((int)kCloudColour255CommandName);
    t1073 = (int)(t1002);
    ((il2c_vc3*)(t1073))->s6((int)(t1070), (int)(t1065));
    t1079 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudAlpha", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1080 = (int)(t1079);
    if (t1080 != (int)0) {
        t1081 = (int)(t1080);
        ((EA::ArgScript::cCommandBase*)(t1081))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1080)) = (int)((int)g_0148e950);
    } else {
        t1080 = (int)((int)0);
    }
    t1085 = (int)((int)kCloudAlphaCommandName);
    t1088 = (int)(t1002);
    ((il2c_vc4*)(t1088))->s6((int)(t1085), (int)(t1080));
    t1094 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudAlpha255", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1095 = (int)(t1094);
    if (t1095 != (int)0) {
        t1096 = (int)(t1095);
        ((EA::ArgScript::cCommandBase*)(t1096))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1095)) = (int)((int)g_0148e950);
    } else {
        t1095 = (int)((int)0);
    }
    t1100 = (int)((int)kCloudAlpha255CommandName);
    t1103 = (int)(t1002);
    ((il2c_vc5*)(t1103))->s6((int)(t1100), (int)(t1095));
    t1109 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudSize", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1110 = (int)(t1109);
    if (t1110 != (int)0) {
        t1111 = (int)(t1110);
        ((EA::ArgScript::cCommandBase*)(t1111))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1110)) = (int)((int)g_0148e968);
    } else {
        t1110 = (int)((int)0);
    }
    t1115 = (int)((int)kCloudSizeCommandName);
    t1118 = (int)(t1002);
    ((il2c_vc6*)(t1118))->s6((int)(t1115), (int)(t1110));
    t1124 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudAspect", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1125 = (int)(t1124);
    if (t1125 != (int)0) {
        t1126 = (int)(t1125);
        ((EA::ArgScript::cCommandBase*)(t1126))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1125)) = (int)((int)g_0148e980);
    } else {
        t1125 = (int)((int)0);
    }
    t1130 = (int)((int)kCloudAspectCommandName);
    t1133 = (int)(t1002);
    ((il2c_vc7*)(t1133))->s6((int)(t1130), (int)(t1125));
    t1139 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudRotate", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1140 = (int)(t1139);
    if (t1140 != (int)0) {
        t1141 = (int)(t1140);
        ((EA::ArgScript::cCommandBase*)(t1141))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1140)) = (int)((int)g_0148e998);
    } else {
        t1140 = (int)((int)0);
    }
    t1145 = (int)((int)kCloudRotateCommandName);
    t1148 = (int)(t1002);
    ((il2c_vc8*)(t1148))->s6((int)(t1145), (int)(t1140));
    t1154 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudSource", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1155 = (int)(t1154);
    if (t1155 != (int)0) {
        t1156 = (int)(t1155);
        ((EA::ArgScript::cCommandBase*)(t1156))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1155)) = (int)((int)g_0148e9b0);
    } else {
        t1155 = (int)((int)0);
    }
    t1160 = (int)((int)kCloudSourceCommandName);
    t1163 = (int)(t1002);
    ((il2c_vc9*)(t1163))->s6((int)(t1160), (int)(t1155));
    t1169 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudEmit", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1170 = (int)(t1169);
    if (t1170 != (int)0) {
        t1171 = (int)(t1170);
        ((EA::ArgScript::cCommandBase*)(t1171))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1170)) = (int)((int)g_0148e9d4);
    } else {
        t1170 = (int)((int)0);
    }
    t1175 = (int)((int)kCloudEmitCommandName);
    t1178 = (int)(t1002);
    ((il2c_vc10*)(t1178))->s6((int)(t1175), (int)(t1170));
    t1184 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudForce", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1185 = (int)(t1184);
    if (t1185 != (int)0) {
        t1186 = (int)(t1185);
        ((EA::ArgScript::cCommandBase*)(t1186))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1185)) = (int)((int)g_0148e9ec);
    } else {
        t1185 = (int)((int)0);
    }
    t1190 = (int)((int)kCloudForceCommandName);
    t1193 = (int)(t1002);
    ((il2c_vc11*)(t1193))->s6((int)(t1190), (int)(t1185));
    t1199 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudWarp", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1200 = (int)(t1199);
    if (t1200 != (int)0) {
        t1201 = (int)(t1200);
        ((EA::ArgScript::cCommandBase*)(t1201))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1200)) = (int)((int)g_0148ea04);
    } else {
        t1200 = (int)((int)0);
    }
    t1205 = (int)((int)kCloudWarpCommandName);
    t1208 = (int)(t1002);
    ((il2c_vc12*)(t1208))->s6((int)(t1205), (int)(t1200));
    t1214 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudDirectedWalk", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1215 = (int)(t1214);
    if (t1215 != (int)0) {
        t1216 = (int)(t1215);
        ((EA::ArgScript::cCommandBase*)(t1216))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1215)) = (int)((int)g_0148ea1c);
    } else {
        t1215 = (int)((int)0);
    }
    t1220 = (int)((int)kCloudDirectedWalkCommandName);
    t1223 = (int)(t1002);
    ((il2c_vc13*)(t1223))->s6((int)(t1220), (int)(t1215));
    t1229 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudRandomWalk", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1230 = (int)(t1229);
    if (t1230 != (int)0) {
        t1231 = (int)(t1230);
        ((EA::ArgScript::cCommandBase*)(t1231))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1230)) = (int)((int)g_0148ea34);
    } else {
        t1230 = (int)((int)0);
    }
    t1235 = (int)((int)kCloudRandomWalkCommandName);
    t1238 = (int)(t1002);
    ((il2c_vc14*)(t1238))->s6((int)(t1235), (int)(t1230));
    t1244 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudStretch", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1245 = (int)(t1244);
    if (t1245 != (int)0) {
        t1246 = (int)(t1245);
        ((EA::ArgScript::cCommandBase*)(t1246))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1245)) = (int)((int)g_0148ea4c);
    } else {
        t1245 = (int)((int)0);
    }
    t1250 = (int)((int)kCloudStretchCommandName);
    t1253 = (int)(t1002);
    ((il2c_vc15*)(t1253))->s6((int)(t1250), (int)(t1245));
    t1259 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudLife", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1260 = (int)(t1259);
    if (t1260 != (int)0) {
        t1261 = (int)(t1260);
        ((EA::ArgScript::cCommandBase*)(t1261))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1260)) = (int)((int)g_0148ea64);
    } else {
        t1260 = (int)((int)0);
    }
    t1265 = (int)((int)kCloudLifeCommandName);
    t1268 = (int)(t1002);
    ((il2c_vc16*)(t1268))->s6((int)(t1265), (int)(t1260));
    t1274 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudRate", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1275 = (int)(t1274);
    if (t1275 != (int)0) {
        t1276 = (int)(t1275);
        ((EA::ArgScript::cCommandBase*)(t1276))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1275)) = (int)((int)g_0148ea7c);
    } else {
        t1275 = (int)((int)0);
    }
    t1280 = (int)((int)kCloudRateCommandName);
    t1283 = (int)(t1002);
    ((il2c_vc17*)(t1283))->s6((int)(t1280), (int)(t1275));
    t1289 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudInject", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1290 = (int)(t1289);
    if (t1290 != (int)0) {
        t1291 = (int)(t1290);
        ((EA::ArgScript::cCommandBase*)(t1291))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1290)) = (int)((int)g_0148ea94);
    } else {
        t1290 = (int)((int)0);
    }
    t1295 = (int)((int)kCloudInjectCommandName);
    t1298 = (int)(t1002);
    ((il2c_vc18*)(t1298))->s6((int)(t1295), (int)(t1290));
    t1304 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMaintain", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1305 = (int)(t1304);
    if (t1305 != (int)0) {
        t1306 = (int)(t1305);
        ((EA::ArgScript::cCommandBase*)(t1306))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1305)) = (int)((int)g_0148eaac);
    } else {
        t1305 = (int)((int)0);
    }
    t1310 = (int)((int)kCloudMaintainCommandName);
    t1313 = (int)(t1002);
    ((il2c_vc19*)(t1313))->s6((int)(t1310), (int)(t1305));
    t1319 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMaterial", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1320 = (int)(t1319);
    if (t1320 != (int)0) {
        t1321 = (int)(t1320);
        ((EA::ArgScript::cCommandBase*)(t1321))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1320)) = (int)((int)g_0148eac4);
    } else {
        t1320 = (int)((int)0);
    }
    t1325 = (int)((int)kCloudMaterialCommandName);
    t1328 = (int)(t1002);
    ((il2c_vc20*)(t1328))->s6((int)(t1325), (int)(t1320));
    t1334 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudTexture", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1335 = (int)(t1334);
    if (t1335 != (int)0) {
        t1336 = (int)(t1335);
        ((EA::ArgScript::cCommandBase*)(t1336))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1335)) = (int)((int)g_0148eadc);
    } else {
        t1335 = (int)((int)0);
    }
    t1340 = (int)((int)kCloudTextureCommandName);
    t1343 = (int)(t1002);
    ((il2c_vc21*)(t1343))->s6((int)(t1340), (int)(t1335));
    t1349 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudModel", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1350 = (int)(t1349);
    if (t1350 != (int)0) {
        t1351 = (int)(t1350);
        ((EA::ArgScript::cCommandBase*)(t1351))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1350)) = (int)((int)g_0148eaf4);
    } else {
        t1350 = (int)((int)0);
    }
    t1355 = (int)((int)kCloudModelCommandName);
    t1358 = (int)(t1002);
    ((il2c_vc22*)(t1358))->s6((int)(t1355), (int)(t1350));
    t1364 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudFrames", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1365 = (int)(t1364);
    if (t1365 != (int)0) {
        t1366 = (int)(t1365);
        ((EA::ArgScript::cCommandBase*)(t1366))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1365)) = (int)((int)g_0148eb0c);
    } else {
        t1365 = (int)((int)0);
    }
    t1370 = (int)((int)kCloudFramesCommandName);
    t1373 = (int)(t1002);
    ((il2c_vc23*)(t1373))->s6((int)(t1370), (int)(t1365));
    t1379 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudAlignment", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1380 = (int)(t1379);
    if (t1380 != (int)0) {
        t1381 = (int)(t1380);
        ((EA::ArgScript::cCommandBase*)(t1381))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1380)) = (int)((int)g_0148eb24);
    } else {
        t1380 = (int)((int)0);
    }
    t1385 = (int)((int)kCloudAlignCommandName);
    t1388 = (int)(t1002);
    ((il2c_vc24*)(t1388))->s6((int)(t1385), (int)(t1380));
    t1394 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudLoopBoxColor", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1395 = (int)(t1394);
    if (t1395 != (int)0) {
        t1396 = (int)(t1395);
        ((EA::ArgScript::cCommandBase*)(t1396))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1395)) = (int)((int)g_0148eb3c);
    } else {
        t1395 = (int)((int)0);
    }
    t1400 = (int)((int)kCloudLoopBoxColorCommandName);
    t1403 = (int)(t1002);
    ((il2c_vc25*)(t1403))->s6((int)(t1400), (int)(t1395));
    t1409 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudLoopBoxColor255", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1410 = (int)(t1409);
    if (t1410 != (int)0) {
        t1411 = (int)(t1410);
        ((EA::ArgScript::cCommandBase*)(t1411))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1410)) = (int)((int)g_0148eb3c);
    } else {
        t1410 = (int)((int)0);
    }
    t1415 = (int)((int)kCloudLoopBoxColor255CommandName);
    t1418 = (int)(t1002);
    ((il2c_vc26*)(t1418))->s6((int)(t1415), (int)(t1410));
    t1424 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudLoopBoxAlpha", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1425 = (int)(t1424);
    if (t1425 != (int)0) {
        t1426 = (int)(t1425);
        ((EA::ArgScript::cCommandBase*)(t1426))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1425)) = (int)((int)g_0148eb54);
    } else {
        t1425 = (int)((int)0);
    }
    t1430 = (int)((int)kCloudLoopBoxAlphaCommandName);
    t1433 = (int)(t1002);
    ((il2c_vc27*)(t1433))->s6((int)(t1430), (int)(t1425));
    t1439 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudLoopBoxAlpha255", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1440 = (int)(t1439);
    if (t1440 != (int)0) {
        t1441 = (int)(t1440);
        ((EA::ArgScript::cCommandBase*)(t1441))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1440)) = (int)((int)g_0148eb54);
    } else {
        t1440 = (int)((int)0);
    }
    t1445 = (int)((int)kCloudLoopBoxAlpha255CommandName);
    t1448 = (int)(t1002);
    ((il2c_vc28*)(t1448))->s6((int)(t1445), (int)(t1440));
    t1454 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudSurface", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1455 = (int)(t1454);
    if (t1455 != (int)0) {
        t1456 = (int)(t1455);
        ((EA::ArgScript::cCommandBase*)(t1456))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1455)) = (int)((int)g_0148eb6c);
    } else {
        t1455 = (int)((int)0);
    }
    t1460 = (int)((int)kCloudSurfaceCommandName);
    t1463 = (int)(t1002);
    ((il2c_vc29*)(t1463))->s6((int)(t1460), (int)(t1455));
    t1469 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMapEmit", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1470 = (int)(t1469);
    if (t1470 != (int)0) {
        t1471 = (int)(t1470);
        ((EA::ArgScript::cCommandBase*)(t1471))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1470)) = (int)((int)g_0148eb84);
    } else {
        t1470 = (int)((int)0);
    }
    t1475 = (int)((int)kCloudMapEmitCommandName);
    t1478 = (int)(t1002);
    ((il2c_vc30*)(t1478))->s6((int)(t1475), (int)(t1470));
    t1484 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMapEmitColor", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1485 = (int)(t1484);
    if (t1485 != (int)0) {
        t1486 = (int)(t1485);
        ((EA::ArgScript::cCommandBase*)(t1486))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1485)) = (int)((int)g_0148eb9c);
    } else {
        t1485 = (int)((int)0);
    }
    t1490 = (int)((int)kCloudMapEmitColorCommandName);
    t1493 = (int)(t1002);
    ((il2c_vc31*)(t1493))->s6((int)(t1490), (int)(t1485));
    t1499 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMapEmitColour", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1500 = (int)(t1499);
    if (t1500 != (int)0) {
        t1501 = (int)(t1500);
        ((EA::ArgScript::cCommandBase*)(t1501))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1500)) = (int)((int)g_0148eb9c);
    } else {
        t1500 = (int)((int)0);
    }
    t1505 = (int)((int)kCloudMapEmitColourCommandName);
    t1508 = (int)(t1002);
    ((il2c_vc32*)(t1508))->s6((int)(t1505), (int)(t1500));
    t1514 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMapCollide", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1515 = (int)(t1514);
    if (t1515 != (int)0) {
        t1516 = (int)(t1515);
        ((EA::ArgScript::cCommandBase*)(t1516))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1515)) = (int)((int)g_0148ebb4);
    } else {
        t1515 = (int)((int)0);
    }
    t1520 = (int)((int)kCloudMapCollideCommandName);
    t1523 = (int)(t1002);
    ((il2c_vc33*)(t1523))->s6((int)(t1520), (int)(t1515));
    t1529 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMapRepel", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1530 = (int)(t1529);
    if (t1530 != (int)0) {
        t1531 = (int)(t1530);
        ((EA::ArgScript::cCommandBase*)(t1531))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1530)) = (int)((int)g_0148ebcc);
    } else {
        t1530 = (int)((int)0);
    }
    t1535 = (int)((int)kCloudMapRepelCommandName);
    t1538 = (int)(t1002);
    ((il2c_vc34*)(t1538))->s6((int)(t1535), (int)(t1530));
    t1544 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMapAdvect", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1545 = (int)(t1544);
    if (t1545 != (int)0) {
        t1546 = (int)(t1545);
        ((EA::ArgScript::cCommandBase*)(t1546))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1545)) = (int)((int)g_0148ebe4);
    } else {
        t1545 = (int)((int)0);
    }
    t1550 = (int)((int)kCloudMapAdvectCommandName);
    t1553 = (int)(t1002);
    ((il2c_vc35*)(t1553))->s6((int)(t1550), (int)(t1545));
    t1559 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudMapForce", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1560 = (int)(t1559);
    if (t1560 != (int)0) {
        t1561 = (int)(t1560);
        ((EA::ArgScript::cCommandBase*)(t1561))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1560)) = (int)((int)g_0148ebfc);
    } else {
        t1560 = (int)((int)0);
    }
    t1565 = (int)((int)kCloudMapForceCommandName);
    t1568 = (int)(t1002);
    ((il2c_vc36*)(t1568))->s6((int)(t1565), (int)(t1560));
    t1574 = (int)::operator new[]((unsigned int)((unsigned int)((int)16)), "ArgScript/CloudPhysics", (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (const char*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
    t1575 = (int)(t1574);
    if (t1575 != (int)0) {
        t1576 = (int)(t1575);
        ((EA::ArgScript::cCommandBase*)(t1576))->EA::ArgScript::cCommandBase::cCommandBase();
        *(int*)((char*)(t1575)) = (int)((int)g_0148ec14);
    } else {
        t1575 = (int)((int)0);
    }
    t1580 = (int)((int)kCloudPhysicsCommandName);
    t1583 = (int)(t1002);
    ((il2c_vc37*)(t1583))->s6((int)(t1580), (int)(t1575));
    t1587 = (int)(t1002 + (int)660);
    t1588 = (int)(t1002 + (int)705);
    t1589 = (int)(t1002 + (int)704);
    EA::Swarm::RegisterPathCommand((EA::ArgScript::cBlockCommandBase *)((unsigned int)(t1002)), (unsigned int)(t1589), (bool *)((unsigned int)(t1588)), (unsigned int)(t1587));
    return;
}
#undef il2c_vc0
#undef il2c_vc1
#undef il2c_vc2
#undef il2c_vc3
#undef il2c_vc4
#undef il2c_vc5
#undef il2c_vc6
#undef il2c_vc7
#undef il2c_vc8
#undef il2c_vc9
#undef il2c_vc10
#undef il2c_vc11
#undef il2c_vc12
#undef il2c_vc13
#undef il2c_vc14
#undef il2c_vc15
#undef il2c_vc16
#undef il2c_vc17
#undef il2c_vc18
#undef il2c_vc19
#undef il2c_vc20
#undef il2c_vc21
#undef il2c_vc22
#undef il2c_vc23
#undef il2c_vc24
#undef il2c_vc25
#undef il2c_vc26
#undef il2c_vc27
#undef il2c_vc28
#undef il2c_vc29
#undef il2c_vc30
#undef il2c_vc31
#undef il2c_vc32
#undef il2c_vc33
#undef il2c_vc34
#undef il2c_vc35
#undef il2c_vc36
#undef il2c_vc37
#undef C_0083c780
#undef C_0083c800
#undef C_00fd9450

// @ 0x00f558b0
namespace EA { namespace ArgScript {
void cCloudAlphaCommand::Execute(const cArguments_s00f5_4af0& args)
{
    int count;
    const char** main = ((const char**)((EA::ArgScript::cArguments*)&args)->MainArguments(&count, 1, 0x7fffffff));
    Vec3Vec* curve = &mEffect->mCurve;
    curve->erase(curve->mpBegin, curve->mpEnd);
    for (int i = 0; i < count; ++i)
        mEffect->mCurve.push_back(mParser->EvaluateVector(main[i]));
    const char** option = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("vary", 1));
    if (option) {
        Vector3 temp;
        mEffect->mVary = *ParseRangedVector3(&temp, mParser, option[0], 0.0f, 1.0f);
    }
    const char* text = args[0];
    if (StrStr(text, "255"))
        ScaleVec3Vec(kCloudAlphaScale, &mEffect->mCurve);
}
}} // namespace EA::ArgScript

// The copy-constructor retail calls when cloning a cloud effect command into the effect
// owned by cCloudEffect::Update; the real ctor body lives at 0x00f56cc0.
struct cCloudEffectCommand_s00f57410 {
    cCloudEffectCommand_s00f57410(const cCloudDescription& src); // 0x00f56cc0
};

// @ 0x00f57410
void cCloudEffect::Update(char flag)
{
    if (flag == 0) {
        if (mFlag2c0 != 0)
            ((FlagSet32*)&mCmd.mFlags)->set(31);
        if (mCmd.b128 == 0) {
            if (mFlag2c0 != 0)
                mCmd.b128 = 2;
            else if ((*(FlagSet32*)&mCmd.mFlags & *(FlagSet32*)&DAT_015b0bfc).any())
                mCmd.b128 = 1;
        }
        cCloudEffectCommand_s00f57410* p = (cCloudEffectCommand_s00f57410*)operator new[](0x268, "Swarm", 0, 0, 0, 0);
        p = new (p) cCloudEffectCommand_s00f57410(mCmd);
        mOwner->Set(mStr.mpBegin, 0x2b, p);
    }
    if (mStr.mpBegin != mStr.mpEnd) {
        *mStr.mpBegin = 0;
        mStr.mpEnd = mStr.mpBegin;
    }
}

// @ 0x00f574c0
void SWARM_CloudAddCommands(Registrar* p1, Registrar* p2)
{
    cCloudEffect* obj = (cCloudEffect*)operator new[](0x2c8, "ArgScript/CloudEffect", 0, 0, 0, 0);
    obj = new (obj) cCloudEffect();
    p2->AddCommand(kCloudCommandName, obj);

    cCloudGroup* grp = (cCloudGroup*)operator new[](0x10, "ArgScript/GroupCloud", 0, 0, 0, 0);
    grp = new (grp) cCloudGroup();
    p1->AddGroup(kCloudCommandName, grp);
}

static inline void CopyVector(cSPVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }

// The byte-exact version is the lifted FUN_00f57590 thunk added below.
cCloudDescription& cCloudDescription::operator=(const cCloudDescription& src)
{
    mFlags = src.mFlags;
    mLife = src.mLife;
    mPreroll = src.mPreroll;
    mEmitDelay = src.mEmitDelay;
    mTrigger = src.mTrigger;
    CopyVector(mDirectionMin, src.mDirectionMin);
    CopyVector(mDirectionMax, src.mDirectionMax);
    mSpeed = src.mSpeed;
    CopyVector(mVolumeMin, src.mVolumeMin);
    CopyVector(mVolumeMax, src.mVolumeMax);
    mRingThickness = src.mRingThickness;
    mRateCurve = src.mRateCurve;
    mLoopTime = src.mLoopTime;
    mLoopMode = src.mLoopMode;
    mSpeedScale = src.mSpeedScale;
    mSizeCurve = src.mSizeCurve;
    mSizeVary = src.mSizeVary;
    mAspectCurve = src.mAspectCurve;
    mAspectVary = src.mAspectVary;
    mRotationCurve = src.mRotationCurve;
    mRotationVary = src.mRotationVary;
    mRotationOffset = src.mRotationOffset;
    mColorCurve.AssignFrom(src.mColorCurve);
    CopyVector(mColorVary, src.mColorVary);
    mAlphaCurve = src.mAlphaCurve;
    mAlphaVary = src.mAlphaVary;
    mDrawInfo = src.mDrawInfo;
    b128 = src.b128;
    mOverrideSet = src.mOverrideSet;
    mTileX = src.mTileX;
    mTileY = src.mTileY;
    b12c = src.b12c;
    mStart = src.mStart;
    mCount = src.mCount;
    mRandom = src.mRandom;
    mRateSpeed = src.mRateSpeed;
    CopyVector(mForce, src.mForce);
    mWorldWind = src.mWorldWind;
    mWorldGravity = src.mWorldGravity;
    mBombStrength = src.mBombStrength;
    CopyVector(mBombOffset, src.mBombOffset);
    mDrag = src.mDrag;
    f15c = src.f15c;
    mScrew = src.mScrew;
    mWiggles.AssignFromB(src.mWiggles);
    mBloomAlphaMin = src.mBloomAlphaMin;
    mBloomAlphaMax = src.mBloomAlphaMax;
    mBloomSizeMin = src.mBloomSizeMin;
    mBloomSizeMax = src.mBloomSizeMax;
    mBloomReverse = src.mBloomReverse;
    mLoopBoxColorCurve.AssignFromA(src.mLoopBoxColorCurve);
    mLoopBoxAlphaCurve = src.mLoopBoxAlphaCurve;
    mSurfaces.AssignFromC(src.mSurfaces);
    mBounce = src.mBounce;
    mInterval = src.mInterval;
    mStrength = src.mStrength;
    mScout = src.mScout;
    mVertical = src.mVertical;
    mKillHeight = src.mKillHeight;
    mDeath = src.mDeath;
    mHeightRange = src.mHeightRange;
    mPinToMapID = src.mPinToMapID;
    mSurfaceID = src.mSurfaceID;
    mMapID = src.mMapID;
    mWalk = src.mWalk;
    CopyVector(mAttractorPosition, src.mAttractorPosition);
    mAttractor = src.mAttractor;
    s254.AssignFromD(src.s254);
    return *this;
}

// @ 0x00f57a30
void cCloudSurfaceCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);
    SwarmElem info;

    if (((EA::ArgScript::cArguments*)&args)->HasFlag("reset"))
        mState->mSurfaces.clear();

    ParseSurfaceOptions((void *)argv[0], &args, (unsigned int *)&info, (int *)mState->mpEffectsParser);
    mState->mSurfaces.push_back(info);
    mState->mFlags |= 0x1000;
}

// 0x00f57ba0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f57ba0/s00f57ba0.cpp
void cCloudEffect::Execute(EA::ArgScript::cArguments& args)
{
    int count;
    const char* const* argv = args.MainArguments(&count, 1, 3);

    const char* p = argv[0];
    while (*p) ++p;
    ((BasicString*)&mStr)->assign(argv[0], p);

    cCloudDescription tmp;
    mCmd = tmp;
    tmp.~cCloudDescription();

    mFlag2c0 = 0;
    mFlag2c1 = 0;
    if (count > 1) {
        const char* inh = (const char*)((EA::Swarm::cEffectsParser_s535880*)mOwner)->GetInheritedDescription((int)((const char**)argv), count, (void*)(0x2b));
        if (inh)
            mCmd = *(const cCloudDescription*)inh;
    }
    ((cArgParser*)mParser)->RegisterEffect(this);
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
#define strstr StrStr

struct cElem;
struct cElemVec { __declspec(noalias) void push_back(cElem const*); };  // 0x00a9a7a0
namespace Mig559e0 {
struct Vec3 {
    float x, y, z;
    float& operator[](int axis) { return (&x)[axis]; }
    const float& operator[](int axis) const { return (&x)[axis]; }
};

#define PV(n) virtual void pv##n();
struct IParser {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual float GetFloat(const char* text);              // +0x98
    PV(39) PV(40) PV(41)
    virtual Vec3 GetVector(const char* text);              // +0xa8
};
#undef PV

struct Arguments : EA::ArgScript::cArguments {
    const char** MainArguments(int* count, int minCount, int maxCount) { return const_cast<const char**>(cArguments::MainArguments(count, minCount, maxCount)); }
    void         MainArguments(int count) { cArguments::MainArguments(count); }
    const char** OptionArguments(const char* name, int count) { return const_cast<const char**>(cArguments::OptionArguments(name, count)); }
    const char** OptionArguments(const char* name, int* count, int minCount, int maxCount) { return const_cast<const char**>(cArguments::OptionArguments(name, count, minCount, maxCount)); }
};

struct ICommand { virtual void AddRef(); virtual void Release(); virtual void Cast(); };
struct CommandBase : ICommand {
    IParser* mParser;      // +0x4
    int       mRefCount;   // +0x8
};

template <class T> struct SimpleVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    void DoInsertValue(T* pos, const T& value);            // 0x00455660
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) ::new (mpEnd++) T(value);
        else DoInsertValue(mpEnd, value);
    }
    T* erase(T* first, T* last) {
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
        mpEnd = mpEnd - (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

template <class T> struct KeyVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    __forceinline void push_back(const T& value) { ((::cElemVec*)this)->push_back((const ::cElem*)&value); }  // 0x00a9a7a0
};

struct WiggleKey { float f0, f1, f2, f3, f4, f5, f6; };

struct CloudState {
    char pad00[0x10];
    uint32_t mFlags;                            // +0x10
    char pad14[0x8c - 0x14];
    SimpleVector<float> mAspectCurve;           // +0x8c
    float mAspectVary;                          // +0xa0
    SimpleVector<float> mRotationCurve;         // +0xa4
    float mRotationVary;                        // +0xb8
    SimpleVector<float> mColorCurve;            // +0xbc
    float mColorVary;                           // +0xd0
    float mColorOffset;                         // +0xd4
    char padD8[0xf8 - 0xd8];
    SimpleVector<float> mSizeCurve;             // +0xf8
    float mSizeVary;                            // +0x10c
    char pad110[0x13c - 0x110];
    Vec3 mGravity;                              // +0x13c
    float mWorldWind;                           // +0x148
    float mWorldGravity;                        // +0x14c
    float mBombForce;                           // +0x150
    Vec3 mBombOffset;                           // +0x154
    float mDrag;                                // +0x160
    char pad164[0x168 - 0x164];
    float mScrewRate;                           // +0x168
    KeyVector<WiggleKey> mWiggle;               // +0x16c
    uint8_t mBloomA1; uint8_t mBloomA0; uint8_t mBloomS1; uint8_t mBloomS0; uint8_t mBloomRev;
    char pad185[0x200 - 0x185];
    float mDelayMin; float mDelayMax;           // +0x200
    float mStrengthMin; float mStrengthMax;     // +0x208
    float mTurnMin; float mTurnMax;             // +0x210
    float mMix;                                 // +0x218
    SimpleVector<float> mWalkCurve;             // +0x21c
    uint8_t mWalkMode;                          // +0x230
    char pad231[0x234 - 0x231];
    Vec3 mAttractor;                            // +0x234
    SimpleVector<float> mAttractorCurve;        // +0x240
    float mAttractorVary;                       // +0x254
    float mKillRange;                           // +0x258
};

struct SizeCommand : CommandBase { CloudState* mState; void Execute(Arguments& args); };
struct AspectCommand : CommandBase { CloudState* mState; void Execute(Arguments& args); };
struct RotateCommand : CommandBase { CloudState* mState; void Execute(Arguments& args); };
struct ColorCommand : CommandBase { CloudState* mState; void Execute(Arguments& args); };
struct ForceCommand : CommandBase { CloudState* mState; void Execute(Arguments& args); };
struct WarpCommand : CommandBase { CloudState* mState; void Execute(Arguments& args); };
struct WalkCommand : CommandBase { CloudState* mState; void Execute(Arguments& args); };

struct Wiggle { float mRate; Vec3 mDirection; Vec3 mOffset; };
struct PhaseSinCos {
    float mSin, mCos;
    __forceinline PhaseSinCos(float s, float c) : mSin(s), mCos(c) {}
};
static inline uint8_t UnitFloatToByte(float value) { return SseSaturate255ToByte(value); }
struct Pair2 { float x, y; };
}  // namespace Mig559e0

using namespace Mig559e0;

// @ 0x00f559e0
void SizeCommand::Execute(Arguments& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mSizeCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mSizeCurve.push_back(mParser->GetFloat(argv[i]));
    const char** opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mSizeVary = ParseRangedFloat(mParser, opt[0], 0.0f, 1.0f);
    const char* arg0 = args[0];
    if (strstr(arg0, "255")) {
        SimpleVector<float>* v = &mState->mSizeCurve;
        for (uint32_t i = 0; i < v->size(); ++i)
            v->mpBegin[i] *= 0.00392156862745098f;
    }
}

// @ 0x00f55b50
void AspectCommand::Execute(Arguments& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mAspectCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mAspectCurve.push_back(mParser->GetFloat(argv[i]));
    const char** opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mAspectVary = ParseRangedFloat(mParser, opt[0], 0.0f, 1.0f);
}

// @ 0x00f55c50
void RotateCommand::Execute(Arguments& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mRotationCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mRotationCurve.push_back(mParser->GetFloat(argv[i]));
    const char** opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mRotationVary = ParseRangedFloat(mParser, opt[0], 0.0f, 1.0f);
}

// @ 0x00f55d50
void ColorCommand::Execute(Arguments& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mColorCurve.clear();
    for (int i = 0; i < count; ++i)
        mState->mColorCurve.push_back(mParser->GetFloat(argv[i]));
    const char** opt = args.OptionArguments("vary", 1);
    if (opt)
        mState->mColorVary = ParseRangedFloat(mParser, opt[0], 0.0f, 1.0f);
    opt = args.OptionArguments("offset", 2);
    if (opt)
        mState->mColorOffset = mParser->GetFloat(opt[0]);
}

#pragma float_control(precise, off, push)
static inline void AddForce(Mig559e0::Vec3& total, const Mig559e0::Vec3& force)
{
    total.x += force.x;
    total.y += force.y;
    total.z += force.z;
}

static inline void NormalizeDirection(Mig559e0::Vec3& out, const Mig559e0::Vec3& v)
{
    const float length = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + 1e-8f);
    const float inv = 1.0f / length;
    out.x = v.x * inv;
    out.y = v.y * inv;
    out.z = v.z * inv;
}

// @ 0x00f55e80
void ForceCommand::Execute(Arguments& args)
{
    args.MainArguments(0);
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("reset"))
        mState->mGravity = *(Mig559e0::Vec3*)&g_cloudDir;

    const char** opt = args.OptionArguments("gravity", 1);
    if (opt)
    {
        const float gravity = mParser->GetFloat(opt[0]);
        Mig559e0::Vec3 g;
        g.x = 0.0f;
        g.y = 0.0f;
        g.z = -gravity;
        AddForce(mState->mGravity, g);
    }

    int count;
    opt = args.OptionArguments("wind", &count, 1, 0x7fffffff);
    if (opt) {
        Mig559e0::Vec3 wind;
        NormalizeDirection(wind, mParser->GetVector(opt[0]));
        if (count > 1) {
            float s = mParser->GetFloat(opt[1]);
            wind.x *= s;
            wind.y *= s;
            wind.z *= s;
        }
        AddForce(mState->mGravity, wind);
    }

    opt = args.OptionArguments("worldWind", 1);
    if (opt)
        mState->mWorldWind = mParser->GetFloat(opt[0]);
    opt = args.OptionArguments("worldGravity", 1);
    if (opt)
        mState->mWorldGravity = mParser->GetFloat(opt[0]);
    opt = args.OptionArguments("bomb", &count, 1, 2);
    if (opt) {
        mState->mBombForce = mParser->GetFloat(opt[0]);
        if (count > 1)
            mState->mBombOffset = mParser->GetVector(opt[1]);
    }
    opt = args.OptionArguments("drag", 1);
    if (opt)
        mState->mDrag = mParser->GetFloat(opt[0]);

    bool preset = false;
    opt = args.OptionArguments("attractor", &count, 3, 0x7fffffff);
    if (opt) {
        mState->mAttractor = mParser->GetVector(opt[0]);
        --count; ++opt;
        preset = true;
    }
    if (!opt) {
        opt = args.OptionArguments("presetAttractor", &count, 2, 0x7fffffff);
        if (!opt) return;
    }
    mState->mAttractorVary = mParser->GetFloat(opt[0]);
    mState->mAttractorCurve.clear();
    for (int i = 1; i < count; ++i)
        mState->mAttractorCurve.push_back(mParser->GetFloat(opt[i]));
    mState->mFlags |= 0x800000;
    uint32_t& flags = mState->mFlags;
    if (preset)
        flags |= 0x1000000;
    else
        flags &= 0xfeffffff;
    opt = args.OptionArguments("killRange", 1);
    if (opt)
        mState->mKillRange = mParser->GetFloat(opt[0]);
}
#pragma float_control(pop)

// @ 0x00f56260
void WarpCommand::Execute(Arguments& args)
{
    int count;
    args.MainArguments(0);
    {
        const char** opt = args.OptionArguments("screw", 1);
        if (opt) mState->mScrewRate = mParser->GetFloat(*opt);
    }
    {
        const char** opt = args.OptionArguments("spiral", 1);
        if (opt) {
            mState->mScrewRate = mParser->GetFloat(*opt);
            mState->mFlags |= 0x20000000;
        }
    }
    Wiggle key;
    {
        const char** opt = args.OptionArguments("wiggle", 4);
        if (opt) {
            Mig559e0::Vec3 direction;
            direction.x = 0.0f; direction.y = 0.0f; direction.z = mParser->GetFloat(opt[0]);
            key.mDirection = direction;
            key.mRate = mParser->GetFloat(opt[1]);
            float amplitude = mParser->GetFloat(opt[2]);
            float phase = ParseRangedFloat(mParser, opt[3], 0.0f, 1.0f);
            float theta = g_016c92cc * phase;
            union { float f; int i; } bits;
            bits.f = g_016c9230 * theta + 12582912.0f;
            uint32_t index = (bits.i & 0xf) * 2;
            float frac = theta - (bits.i - 0x4b400000) * g_016c92b8;
            float s = gSinCosTable[index];
            float c = gSinCosTable[index + 1];
            PhaseSinCos p((c - (s * frac) * 0.5f) * frac + s, c - ((c * frac) * 0.5f + s) * frac);
            key.mOffset.y = -(p.mSin * amplitude);
            key.mOffset.x = p.mCos * amplitude;
            key.mOffset.z = 0.0f;
            mState->mWiggle.push_back(*(const WiggleKey*)&key);
        }
    }
    {
        const char** opt = args.OptionArguments("wiggleDir", &count, 2, 3);
        if (opt) {
            key.mRate = mParser->GetFloat(opt[0]);
            key.mOffset = mParser->GetVector(opt[1]);
            if (count > 2) key.mDirection = mParser->GetVector(opt[2]);
            else key.mDirection = *(Mig559e0::Vec3*)&g_cloudDir;
            mState->mWiggle.push_back(*(const WiggleKey*)&key);
        }
    }
    {
        const char** opt = args.OptionArguments("bloomAlpha", 2);
        if (opt) {
            mState->mBloomA0 = UnitFloatToByte(mParser->GetFloat(opt[0]));
            mState->mBloomA1 = UnitFloatToByte(mParser->GetFloat(opt[1]) * 0.0625f);
            mState->mBloomRev = 0;
            if (args.OptionArguments("reverseAlpha", 0)) mState->mBloomRev = 1;
        }
    }
    {
        const char** opt = args.OptionArguments("bloomSize", 2);
        if (opt) {
            mState->mBloomS0 = UnitFloatToByte(mParser->GetFloat(opt[0]));
            mState->mBloomS1 = UnitFloatToByte(mParser->GetFloat(opt[1]) * 0.0625f);
        }
    }
}

// @ 0x00f56660
void WalkCommand::Execute(Arguments& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 0, 0x7fffffff);
    for (uint16_t i = 0; i < count; ++i)
        mState->mWalkCurve.push_back(ParseRangedFloat(mParser, argv[i], -1.0f, 1.0f));
    mState->mFlags |= 0x80000;
    const char** opt = args.OptionArguments("delay", &count, 1, 2);
    if (opt) {
        float a = mParser->GetFloat(opt[0]);
        float b = 0.0f;
        if (count > 1) b = mParser->GetFloat(opt[1]);
        Pair2 v; v.x = a - b; v.y = a + b;
        *(Pair2*)&mState->mDelayMin = v;
    }
    opt = args.OptionArguments("strength", &count, 1, 2);
    if (opt) {
        float a = mParser->GetFloat(opt[0]);
        float b = 0.0f;
        if (count > 1) b = mParser->GetFloat(opt[1]);
        Pair2 v; v.x = a - b; v.y = a + b;
        *(Pair2*)&mState->mStrengthMin = v;
    }
    opt = args.OptionArguments("randomTurn", &count, 1, 0x7fffffff);
    if (opt) {
        mState->mTurnMin = ParseRangedFloat(mParser, opt[0], 0.0f, 1.0f);
        if (count > 1) mState->mTurnMax = ParseRangedFloat(mParser, opt[1], 0.0f, 1.0f);
        else mState->mTurnMax = 0.0f;
    } else {
        mState->mTurnMin = 0.0f;
        mState->mTurnMax = 0.0f;
    }
    mState->mWalkMode = 2;
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("sustain")) mState->mWalkMode = 1;
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("loop")) mState->mWalkMode = 0;
    opt = args.OptionArguments("mix", 1);
    if (opt) mState->mMix = ParseRangedFloat(mParser, opt[0], 0.0f, 1.0f);
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("wait")) mState->mFlags |= 0x100000;
}
#undef strstr

// ==================== migrated command family from slice s00f56950 ====================
extern "C" char g_0148e910[];                                      // 0x0148e910 (vtable)

struct AutoRefVector { void Resize4F(unsigned int); };  // 0x004afc80, SPBake/_at_004a0000.cpp
namespace Mig569e0 {
// The pair of floats an option like "delay 1 0.5" gives; returned in memory.
struct FloatPair {
    float mLow, mHigh;
    FloatPair() {}
    FloatPair(const FloatPair& other) : mLow(other.mLow), mHigh(other.mHigh) {}
};
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };

#define PV(n) virtual void pv##n();
struct IParser {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    virtual float GetFloat(const char* text);              // +0x98
    PV(39) PV(40) PV(41) PV(42) PV(43)
    virtual Vec3 GetVector2(const char* text);             // +0xb0
};
#undef PV

struct Arguments569e0 : EA::ArgScript::cArguments {
    const char** MainArguments(int* count, int minCount, int maxCount) { return const_cast<const char**>(cArguments::MainArguments(count, minCount, maxCount)); }
    const char** MainArguments(int count) { return const_cast<const char**>(cArguments::MainArguments(count)); }
    const char** OptionArguments(const char* name, int count) { return const_cast<const char**>(cArguments::OptionArguments(name, count)); }
    const char** OptionArguments(const char* name, int* count, int minCount, int maxCount) { return const_cast<const char**>(cArguments::OptionArguments(name, count, minCount, maxCount)); }
};

struct ICommand { virtual void AddRef(); virtual void Release(); virtual void Cast(); };
struct CommandBase : ICommand {
    IParser* mParser;   // +0x4
    int      mRefCount; // +0x8
    CommandBase();      // 0x0083c800
};

template <class T> struct SimpleVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    void DoInsertValue(T* pos, const T& value);             // 0x00455660
    void AllocateCopy(int count, const void* allocator);    // 0x004aa350
    void resize(int count) { ((AutoRefVector*)this)->Resize4F(count); }  // 0x004afc80
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) ::new (mpEnd++) T(value);
        else DoInsertValue(mpEnd, value);
    }
    T* erase(T* first, T* last) {
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
        mpEnd = mpEnd - (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

template <class T> struct Vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    void DoInsertValue(T* pos, const T& value) { ((Vec3Vec*)this)->ScaleCurve((Vector3*)pos, (Vector3*)&value); }  // 0x007ed1b0
    T* erase(T* first, T* last);                 // 0x009e0480
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) ::new (mpEnd++) T(value);
        else DoInsertValue(mpEnd, value);
    }
    void clear() { erase(mpBegin, mpEnd); }
};

struct CloudState {
    char pad00[0x10];
    uint32_t mFlags;                     // +0x10
    char pad14[0x20 - 0x14];
    FloatPair mDelay;                    // +0x20
    float mTriggerLo, mTriggerHi;        // +0x28
    char pad30[0x6c - 0x30];
    SimpleVector<float> mCurve;          // +0x6c
    float mScale;                        // +0x80
    uint16_t mMode;                      // +0x84
    char pad86[0x188 - 0x86];
    Vector<Vec3> mBoxColor;              // +0x188
    SimpleVector<float> mCurve2;         // +0x19c
};

struct SubD0 { uint32_t w[5]; void AssignFrom(const SubD0& src); };  // 0x006f50f0
struct Sub164 { uint32_t w[5]; void AssignFrom(const Sub164& src) { ((RecVec*)this)->reserveFill((const RecVec*)&src); } }; // 0x00a9a310
struct Sub180 { uint32_t w[5]; void AssignFrom(const Sub180& src); }; // 0x006f50f0
struct Sub1a8 { uint32_t w[5]; void AssignFrom(const Sub1a8& src) { ((VecAssigner*)this)->Assign((ElemVec*)&src); } }; // 0x00a87920
struct Sub1f8 { uint32_t w[13]; void AssignFrom(const Sub1f8& src); }; // 0x00a9a7f0
struct Sub254 { uint32_t w[5]; void AssignFrom(const Sub254& src) { ((RecVec*)this)->reserveFill2((const RecVec*)&src); } }; // 0x00a9a370
struct Blob20 { uint32_t w[8]; };

struct CloudEffectCommand {
    void* mVtbl; void* mParser; int mFlags08;
    float mFloats[22];
    SimpleVector<float> v64; float f78; uint16_t w7c; float f80;
    SimpleVector<float> v84; float f98; SimpleVector<float> v9c;
    float fb0; SimpleVector<float> vb4; float fc8, fcc;
    SubD0 d0; float fe4, fe8, fec;
    SimpleVector<float> vf0; float f104; Blob20 blob108; uint8_t b128[8];
    float f130[13]; Sub164 s164; uint8_t b178[5]; Sub180 s180;
    SimpleVector<float> v194; Sub1a8 s1a8; float f1bc[9]; uint32_t a1e0[6];
    Sub1f8 s1f8; float f22c, f230, f234; SimpleVector<float> v238;
    float f24c, f250; Sub254 s254;
    CloudEffectCommand();
    CloudEffectCommand(const CloudEffectCommand& src);  // 0x00f56cc0
};

struct LoopCommand : CommandBase { CloudState* mState; void Execute(Arguments569e0& args); };
struct BoxColorCommand : CommandBase { CloudState* mState; void Execute(Arguments569e0& args); };
struct CurveCommand : CommandBase { CloudState* mState; void Execute(Arguments569e0& args); };
struct SpeedCommand : CommandBase { CloudState* mState; void Execute(Arguments569e0& args); };
struct DelayCommand : CommandBase { CloudState* mState; void Execute(Arguments569e0& args); };
}  // namespace Mig569e0

using namespace Mig569e0;
#define strstr StrStr

// @ 0x00f56950
void LoopCommand::Execute(Arguments569e0& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 0, 0x7fffffff);
    if (count > 0) {
        mState->mCurve.clear();
        for (int i = 0; i < count; ++i)
            mState->mCurve.push_back(mParser->GetFloat(argv[i]));
    }
    ParseEffectLifetimeOptions(&args, *(EffectParams*)((char*)mState + 8), *(cArgParser*)mParser);
}

// @ 0x00f56a30
void BoxColorCommand::Execute(Arguments569e0& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mBoxColor.clear();
    for (int i = 0; i < count; ++i)
        mState->mBoxColor.push_back(mParser->GetVector2(argv[i]));
    const char* s = args[0];
    if (strstr(s, "255"))
        ScaleVec3Vec(0.00392156862745098f, (Vec3Vec *)&mState->mBoxColor);
    mState->mFlags |= 0x40000000;
    ((EA::ArgScript::cArguments*)&args)->HasFlag("orient");
}

// @ 0x00f56b30
void CurveCommand::Execute(Arguments569e0& args)
{
    int count;
    const char** argv = args.MainArguments(&count, 1, 0x7fffffff);
    mState->mCurve2.clear();
    for (int i = 0; i < count; ++i)
        mState->mCurve2.push_back(mParser->GetFloat(argv[i]));
    const char* s = args[0];
    if (strstr(s, "255")) {
        SimpleVector<float>* v = &mState->mCurve2;
        for (uint32_t i = 0; i < v->size(); ++i)
            v->mpBegin[i] *= 0.00392156862745098f;
    }
    mState->mFlags |= 0x40000000;
    ((EA::ArgScript::cArguments*)&args)->HasFlag("orient");
}

// @ 0x00f57280
void SpeedCommand::Execute(Arguments569e0& args)
{
    const char** argv = args.MainArguments(1);
    mState->mCurve.resize(1);
    float* curve = mState->mCurve.mpBegin;
    curve[0] = mParser->GetFloat(argv[0]);
    mState->mFlags |= 1;
    mState->mScale = 0.01f;
    mState->mMode = 1;
    ParseEffectLifetimeOptions(&args, *(EffectParams*)((char*)mState + 8), *(cArgParser*)mParser);
}

FloatPair ParseDelayRange(Mig569e0::IParser* parser, const char** const& arguments, int count); // 0x00aa2fe0

// @ 0x00f57300
void DelayCommand::Execute(Arguments569e0& args)
{
    const char** argv = args.MainArguments(1);
    mState->mCurve.resize(1);
    float* curve = mState->mCurve.mpBegin;
    curve[0] = mParser->GetFloat(argv[0]);
    mState->mFlags |= 2;

    int count;
    const char** delay = args.OptionArguments("delay", &count, 1, 2);
    if (delay)
        mState->mDelay = ParseDelayRange(mParser, delay, count);

    const char** hold = args.OptionArguments("hold", &count, 1, 0x7fffffff);
    if (hold) {
        mState->mFlags |= 0x10000000;
        mState->mScale = mParser->GetFloat(hold[0]);
        mState->mMode = 1;
    } else {
        const char** kill = args.OptionArguments("kill", &count, 1, 2);
        if (kill) {
            mState->mFlags |= 0x8000000;
            mState->mScale = mParser->GetFloat(kill[0]);
            mState->mMode = 1;
        }
    }
}

namespace Mig569e0 {
template <class P> struct CopyIt_f56 { P mIterator; explicit CopyIt_f56(P p) : mIterator(p) {} };
// eastl::uninitialized_copy_ptr of trivial elements: the range goes by value as iterators, memcpy's result gives the end.
static inline CopyIt_f56<float*> UninitializedCopy_f56(CopyIt_f56<const float*> first, CopyIt_f56<const float*> last, CopyIt_f56<float*> dest)
{
    size_t bytes = (size_t)((const char*)last.mIterator - (const char*)first.mIterator);
    return CopyIt_f56<float*>((float*)memcpy(dest.mIterator, first.mIterator, bytes) + (last.mIterator - first.mIterator));
}
static inline void CopyVec_f56(SimpleVector<float>& d, const SimpleVector<float>& s)
{
    d.AllocateCopy((int)s.size(), s.mAllocator);
    d.mpEnd = UninitializedCopy_f56(CopyIt_f56<const float*>(s.mpBegin), CopyIt_f56<const float*>(s.mpEnd),
                                    CopyIt_f56<float*>(d.mpBegin)).mIterator;
}
// A vector and the two floats after it, copied as one member (retail addresses all three from the member's start).
struct VecAndFloats_f56 {
    SimpleVector<float> mVec;
    float mFloat14, mFloat18;
    void CopyFrom(const VecAndFloats_f56& src)
    {
        CopyVec_f56(mVec, src.mVec);
        mFloat14 = src.mFloat14;
        mFloat18 = src.mFloat18;
    }
};
}

// @ 0x00f56cc0
CloudEffectCommand::CloudEffectCommand(const CloudEffectCommand& src)
{
    mParser = 0;
    mVtbl = (void*)g_0148e910;
    mFlags08 = src.mFlags08;
    mFloats[0] = src.mFloats[0];
    mFloats[1] = src.mFloats[1];
    mFloats[2] = src.mFloats[2];
    mFloats[3] = src.mFloats[3];
    mFloats[4] = src.mFloats[4];
    mFloats[5] = src.mFloats[5];
    mFloats[6] = src.mFloats[6];
    mFloats[7] = src.mFloats[7];
    mFloats[8] = src.mFloats[8];
    mFloats[9] = src.mFloats[9];
    mFloats[10] = src.mFloats[10];
    mFloats[11] = src.mFloats[11];
    mFloats[12] = src.mFloats[12];
    mFloats[13] = src.mFloats[13];
    mFloats[14] = src.mFloats[14];
    mFloats[15] = src.mFloats[15];
    mFloats[16] = src.mFloats[16];
    mFloats[17] = src.mFloats[17];
    mFloats[18] = src.mFloats[18];
    mFloats[19] = src.mFloats[19];
    mFloats[20] = src.mFloats[20];
    mFloats[21] = src.mFloats[21];
    CopyVec_f56(v64, src.v64);
    f78 = src.f78; w7c = src.w7c; f80 = src.f80;
    CopyVec_f56(v84, src.v84);
    f98 = src.f98;
    CopyVec_f56(v9c, src.v9c);
    fb0 = src.fb0;
    CopyVec_f56(vb4, src.vb4);
    fc8 = src.fc8; fcc = src.fcc;
    d0.AssignFrom(src.d0);
    fe4 = src.fe4; fe8 = src.fe8; fec = src.fec;
    CopyVec_f56(vf0, src.vf0);
    f104 = src.f104;
    blob108 = src.blob108;
    b128[0] = src.b128[0];
    b128[1] = src.b128[1];
    b128[2] = src.b128[2];
    b128[3] = src.b128[3];
    b128[4] = src.b128[4];
    b128[5] = src.b128[5];
    b128[6] = src.b128[6];
    b128[7] = src.b128[7];
    f130[0] = src.f130[0];
    f130[1] = src.f130[1];
    f130[2] = src.f130[2];
    f130[3] = src.f130[3];
    f130[4] = src.f130[4];
    f130[5] = src.f130[5];
    f130[6] = src.f130[6];
    f130[7] = src.f130[7];
    f130[8] = src.f130[8];
    f130[9] = src.f130[9];
    f130[10] = src.f130[10];
    f130[11] = src.f130[11];
    f130[12] = src.f130[12];
    s164.AssignFrom(src.s164);
    b178[0] = src.b178[0];
    b178[1] = src.b178[1];
    b178[2] = src.b178[2];
    b178[3] = src.b178[3];
    b178[4] = src.b178[4];
    s180.AssignFrom(src.s180);
    CopyVec_f56(v194, src.v194);
    s1a8.AssignFrom(src.s1a8);
    f1bc[0] = src.f1bc[0];
    f1bc[1] = src.f1bc[1];
    f1bc[2] = src.f1bc[2];
    f1bc[3] = src.f1bc[3];
    f1bc[4] = src.f1bc[4];
    f1bc[5] = src.f1bc[5];
    f1bc[6] = src.f1bc[6];
    f1bc[7] = src.f1bc[7];
    f1bc[8] = src.f1bc[8];
    a1e0[0] = src.a1e0[0];
    a1e0[1] = src.a1e0[1];
    a1e0[2] = src.a1e0[2];
    a1e0[3] = src.a1e0[3];
    a1e0[4] = src.a1e0[4];
    a1e0[5] = src.a1e0[5];
    s1f8.AssignFrom(src.s1f8);
    f22c = src.f22c; f230 = src.f230; f234 = src.f234;
    ((VecAndFloats_f56&)v238).CopyFrom((const VecAndFloats_f56&)src.v238);
    s254.AssignFrom(src.s254);
}
#undef strstr

// ==================== lifted effect-execution thunk from slice s00f57ba0 ====================
struct Il2cVc_s00f57ba0 {
    virtual void s0() {} virtual void s1() {} virtual void s2() {} virtual void s3() {}
    virtual void s4() {} virtual void s5() {} virtual void s6() {} virtual void s7() {}
    virtual void s8() {} virtual void s9() {} virtual void s10() {} virtual void s11() {}
    virtual void s12() {} virtual void s13() {} virtual void s14() {} virtual void s15() {}
    virtual void s16() {} virtual void s17() {} virtual void s18() {} virtual void s19() {}
    virtual void s20() {} virtual void s21() {} virtual void s22() {} virtual void s23() {}
    virtual void s24() {} virtual void s25() {} virtual void s26() {} virtual void s27() {}
    virtual void s28() {} virtual void s29() {} virtual void s30() {} virtual void s31() {}
    virtual void s32() {} virtual void s33() {} virtual void s34() {}
    virtual int s35(int);
};
struct C_00f53590_s00f57ba0 { int FUN_00f53590(); };
struct C_00f57590_s00f57ba0 { void FUN_00f57590(unsigned int); };

// @ 0x00f57ba0
extern "C" void __fastcall FUN_00f57ba0(char* self, int edx_unused, int a4)
{
    int t1003;
    int v_l620;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int v_l616[154];
    int t1023;
    int t1026;
    int t1027;
    int t1031;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int t1044;
    t1003 = (int)((int)&v_l620);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1009 = (int)((EA::ArgScript::cArguments*)(t1006))->MainArguments((int *)((unsigned int)(t1003)), (unsigned int)((int)1), (unsigned int)((int)3));
    t1010 = (int)(t1009);
    t1011 = (int)(*(int*)((char*)(t1010)));
    t1012 = (int)(t1011);
    t1016 = (int)strlen((const char*)(t1012));
    t1017 = (int)(t1016 + t1011);
    t1018 = (int)(t1005 + (int)688);
    ((BasicString*)(t1018))->assign((const char*)(t1011), (const char*)(t1017));
    t1022 = (int)((int)&v_l616);
    t1023 = (int)(t1005 + (int)64);
    t1026 = (int)((C_00f53590_s00f57ba0*)(t1022))->FUN_00f53590();
    t1027 = (int)(t1023);
    ((C_00f57590_s00f57ba0*)(t1027))->FUN_00f57590((unsigned int)(t1026));
    t1031 = (int)((int)&v_l616);
    ((cCloudDescription*)(t1031))->~cCloudDescription();
    t1035 = (int)(v_l620);
    *(unsigned char*)((char*)(t1005) + 704) = (unsigned char)((int)0);
    *(unsigned char*)((char*)(t1005) + 705) = (unsigned char)((int)0);
    if (t1035 > (int)1) {
        t1036 = (int)(*(int*)((char*)(t1005) + 48));
        t1039 = (int)((EA::Swarm::cEffectsParser_s535880*)(t1036))->GetInheritedDescription((int)(t1010), (int)(t1035), (void*)43);
        if (t1039 != (int)0) {
            t1040 = (int)(t1023);
            ((C_00f57590_s00f57ba0*)(t1040))->FUN_00f57590((unsigned int)(t1039));
        }
    }
    t1044 = (int)(*(int*)((char*)(t1005) + 4));
    ((Il2cVc_s00f57ba0*)(t1044))->s35((int)(t1005));
    return;
}

// ==================== lifted assignment thunk from slice s00f57590 ====================
// C_0050d4e0 and C_006f5cd0 are declared above, before FUN_007ed740.

// @ 0x00f57590
extern "C" int __fastcall FUN_00f57590(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    unsigned short t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1049;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1063;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1097;
    int t1098;
    int t1102;
    int t1103;
    int t1107;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1114;
    int t1115;
    int t1116;
    int t1117;
    int t1118;
    int t1119;
    int t1120;
    int t1124;
    int t1125;
    int t1126;
    int t1127;
    int t1128;
    int t1129;
    int t1130;
    int t1134;
    int t1135;
    int t1141;
    t1002 = (int)((int)(self));
    int& t1002_r = t1002;
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004) + 8));
    *(int*)((char*)(t1002_r) + 8) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)(t1004) + 12));
    *(int*)((char*)(t1002_r) + 12) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1002_r) + 16) = (int)(t1007);
    *(float*)((char*)(t1002_r) + 20) = (float)(*(float*)((char*)(t1004) + 20));
    t1008 = (int)(*(int*)((char*)(t1004) + 24));
    *(int*)((char*)(t1002_r) + 24) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)(t1004) + 28));
    *(int*)((char*)(t1002_r) + 28) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1004) + 32));
    *(int*)((char*)(t1002_r) + 32) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1004) + 36));
    *(int*)((char*)(t1002_r) + 36) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1004) + 52));
    *(int*)((char*)(t1002_r) + 52) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1004) + 56));
    *(int*)((char*)(t1002_r) + 56) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1004) + 60));
    *(int*)((char*)(t1002_r) + 60) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1004) + 40));
    *(int*)((char*)(t1002_r) + 40) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1004) + 44));
    *(int*)((char*)(t1002_r) + 44) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1004) + 48));
    *(int*)((char*)(t1002_r) + 48) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1004) + 64));
    *(int*)((char*)(t1002_r) + 64) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)(t1004) + 68));
    *(int*)((char*)(t1002_r) + 68) = (int)(t1019);
    t1020 = (int)(*(int*)((char*)(t1004) + 84));
    *(int*)((char*)(t1002_r) + 84) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1004) + 88));
    *(int*)((char*)(t1002_r) + 88) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1004) + 92));
    *(int*)((char*)(t1002_r) + 92) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)(t1004) + 72));
    *(int*)((char*)(t1002_r) + 72) = (int)(t1023);
    t1024 = (int)(*(int*)((char*)(t1004) + 76));
    *(int*)((char*)(t1002_r) + 76) = (int)(t1024);
    t1025 = (int)(*(int*)((char*)(t1004) + 80));
    *(int*)((char*)(t1002_r) + 80) = (int)(t1025);
    *(float*)((char*)(t1002_r) + 96) = (float)(*(float*)((char*)(t1004) + 96));
    t1028 = (int)(t1004 + (int)100);
    t1029 = (int)(t1002_r + (int)100);
    *(FloatVec*)(t1029) = *(const FloatVec*)(t1028);
    *(float*)((char*)(t1002_r) + 120) = (float)(*(float*)((char*)(t1004) + 120));
    t1033 = (unsigned short)(*(unsigned short*)((char*)(t1004) + 124));
    *(unsigned short*)((char*)(t1002_r) + 124) = (unsigned short)(t1033);
    t1034 = (int)(t1004 + (int)132);
    *(float*)((char*)(t1002_r) + 128) = (float)(*(float*)((char*)(t1004) + 128));
    t1035 = (int)(t1002_r + (int)132);
    *(FloatVec*)(t1035) = *(const FloatVec*)(t1034);
    t1039 = (int)(t1004 + (int)156);
    *(float*)((char*)(t1002_r) + 152) = (float)(*(float*)((char*)(t1004) + 152));
    t1040 = (int)(t1002_r + (int)156);
    *(FloatVec*)(t1040) = *(const FloatVec*)(t1039);
    t1044 = (int)(t1004 + (int)180);
    *(float*)((char*)(t1002_r) + 176) = (float)(*(float*)((char*)(t1004) + 176));
    t1045 = (int)(t1002_r + (int)180);
    *(FloatVec*)(t1045) = *(const FloatVec*)(t1044);
    *(float*)((char*)(t1002_r) + 200) = (float)(*(float*)((char*)(t1004) + 200));
    t1049 = (int)(t1004 + (int)208);
    *(float*)((char*)(t1002_r) + 204) = (float)(*(float*)((char*)(t1004) + 204));
    t1050 = (int)(t1002_r + (int)208);
    ((Vec0C*)(t1050))->Assign((const Vec0C*)(t1049));
    t1054 = (int)(*(int*)((char*)(t1004) + 228));
    *(int*)((char*)(t1002_r) + 228) = (int)(t1054);
    t1055 = (int)(*(int*)((char*)(t1004) + 232));
    *(int*)((char*)(t1002_r) + 232) = (int)(t1055);
    t1056 = (int)(*(int*)((char*)(t1004) + 236));
    t1057 = (int)(t1004 + (int)240);
    t1058 = (int)(t1002_r + (int)240);
    *(int*)((char*)(t1002_r) + 236) = (int)(t1056);
    *(FloatVec*)(t1058) = *(const FloatVec*)(t1057);
    *(float*)((char*)(t1002_r) + 260) = (float)(*(float*)((char*)(t1004) + 260));
    t1062 = (int)(t1004 + (int)264);
    t1063 = (int)(t1002_r + (int)264);
    memcpy((void*)(t1063), (const void*)(t1062), (unsigned int)((int)32));
    t1068 = (int)(*(unsigned char*)((char*)(t1004) + 296));
    *(unsigned char*)((char*)(t1002_r) + 296) = (unsigned char)((unsigned char)(t1068));
    t1069 = (int)(*(unsigned char*)((char*)(t1004) + 297));
    *(unsigned char*)((char*)(t1002_r) + 297) = (unsigned char)((unsigned char)(t1069));
    t1070 = (int)(*(unsigned char*)((char*)(t1004) + 298));
    *(unsigned char*)((char*)(t1002_r) + 298) = (unsigned char)((unsigned char)(t1070));
    t1071 = (int)(*(unsigned char*)((char*)(t1004) + 299));
    *(unsigned char*)((char*)(t1002_r) + 299) = (unsigned char)((unsigned char)(t1071));
    t1072 = (int)(*(unsigned char*)((char*)(t1004) + 300));
    *(unsigned char*)((char*)(t1002_r) + 300) = (unsigned char)((unsigned char)(t1072));
    t1073 = (int)(*(unsigned char*)((char*)(t1004) + 301));
    *(unsigned char*)((char*)(t1002_r) + 301) = (unsigned char)((unsigned char)(t1073));
    t1074 = (int)(*(unsigned char*)((char*)(t1004) + 302));
    *(unsigned char*)((char*)(t1002_r) + 302) = (unsigned char)((unsigned char)(t1074));
    t1075 = (int)(*(unsigned char*)((char*)(t1004) + 303));
    *(unsigned char*)((char*)(t1002_r) + 303) = (unsigned char)((unsigned char)(t1075));
    *(float*)((char*)(t1002_r) + 304) = (float)(*(float*)((char*)(t1004) + 304));
    t1076 = (int)(*(int*)((char*)(t1004) + 308));
    *(int*)((char*)(t1002_r) + 308) = (int)(t1076);
    t1077 = (int)(*(int*)((char*)(t1004) + 312));
    *(int*)((char*)(t1002_r) + 312) = (int)(t1077);
    t1078 = (int)(*(int*)((char*)(t1004) + 316));
    *(int*)((char*)(t1002_r) + 316) = (int)(t1078);
    *(float*)((char*)(t1002_r) + 320) = (float)(*(float*)((char*)(t1004) + 320));
    *(float*)((char*)(t1002_r) + 324) = (float)(*(float*)((char*)(t1004) + 324));
    *(float*)((char*)(t1002_r) + 328) = (float)(*(float*)((char*)(t1004) + 328));
    t1079 = (int)(*(int*)((char*)(t1004) + 332));
    *(int*)((char*)(t1002_r) + 332) = (int)(t1079);
    t1080 = (int)(*(int*)((char*)(t1004) + 336));
    *(int*)((char*)(t1002_r) + 336) = (int)(t1080);
    t1081 = (int)(*(int*)((char*)(t1004) + 340));
    *(int*)((char*)(t1002_r) + 340) = (int)(t1081);
    *(float*)((char*)(t1002_r) + 344) = (float)(*(float*)((char*)(t1004) + 344));
    t1082 = (int)(t1004 + (int)356);
    *(float*)((char*)(t1002_r) + 348) = (float)(*(float*)((char*)(t1004) + 348));
    t1083 = (int)(t1002_r + (int)356);
    *(float*)((char*)(t1002_r) + 352) = (float)(*(float*)((char*)(t1004) + 352));
    ((RecVec*)(t1083))->assign(*(const RecVec*)(t1082));
    t1087 = (int)(*(unsigned char*)((char*)(t1004) + 376));
    *(unsigned char*)((char*)(t1002_r) + 376) = (unsigned char)((unsigned char)(t1087));
    t1088 = (int)(*(unsigned char*)((char*)(t1004) + 377));
    *(unsigned char*)((char*)(t1002_r) + 377) = (unsigned char)((unsigned char)(t1088));
    t1089 = (int)(*(unsigned char*)((char*)(t1004) + 378));
    *(unsigned char*)((char*)(t1002_r) + 378) = (unsigned char)((unsigned char)(t1089));
    t1090 = (int)(*(unsigned char*)((char*)(t1004) + 379));
    *(unsigned char*)((char*)(t1002_r) + 379) = (unsigned char)((unsigned char)(t1090));
    t1091 = (int)(*(unsigned char*)((char*)(t1004) + 380));
    t1092 = (int)(t1004 + (int)384);
    t1093 = (int)(t1002_r + (int)384);
    *(unsigned char*)((char*)(t1002_r) + 380) = (unsigned char)((unsigned char)(t1091));
    ((Vec0C*)(t1093))->Assign((const Vec0C*)(t1092));
    t1097 = (int)(t1004 + (int)404);
    t1098 = (int)(t1002_r + (int)404);
    *(FloatVec*)(t1098) = *(const FloatVec*)(t1097);
    t1102 = (int)(t1004 + (int)424);
    t1103 = (int)(t1002_r + (int)424);
    ((SimVector58*)(t1103))->Assign((SimVector58*)(t1102));
    *(float*)((char*)(t1002_r) + 444) = (float)(*(float*)((char*)(t1004) + 444));
    *(float*)((char*)(t1002_r) + 448) = (float)(*(float*)((char*)(t1004) + 448));
    *(float*)((char*)(t1002_r) + 452) = (float)(*(float*)((char*)(t1004) + 452));
    *(float*)((char*)(t1002_r) + 456) = (float)(*(float*)((char*)(t1004) + 456));
    *(float*)((char*)(t1002_r) + 460) = (float)(*(float*)((char*)(t1004) + 460));
    *(float*)((char*)(t1002_r) + 464) = (float)(*(float*)((char*)(t1004) + 464));
    *(float*)((char*)(t1002_r) + 468) = (float)(*(float*)((char*)(t1004) + 468));
    t1107 = (int)(*(int*)((char*)(t1004) + 472));
    *(int*)((char*)(t1002_r) + 472) = (int)(t1107);
    t1108 = (int)(*(int*)((char*)(t1004) + 476));
    *(int*)((char*)(t1002_r) + 476) = (int)(t1108);
    t1109 = (int)(*(int*)((char*)(t1004) + 480));
    *(int*)((char*)(t1002_r) + 480) = (int)(t1109);
    t1110 = (int)(*(int*)((char*)(t1004) + 484));
    *(int*)((char*)(t1002_r) + 484) = (int)(t1110);
    t1111 = (int)(*(int*)((char*)(t1004) + 488));
    *(int*)((char*)(t1002_r) + 488) = (int)(t1111);
    t1112 = (int)(*(int*)((char*)(t1004) + 492));
    *(int*)((char*)(t1002_r) + 492) = (int)(t1112);
    t1113 = (int)(*(int*)((char*)(t1004) + 496));
    *(int*)((char*)(t1002_r) + 496) = (int)(t1113);
    t1114 = (int)(*(int*)((char*)(t1004) + 500));
    *(int*)((char*)(t1002_r) + 500) = (int)(t1114);
    t1115 = (int)(*(int*)((char*)(t1004) + 504));
    *(int*)((char*)(t1002_r) + 504) = (int)(t1115);
    t1116 = (int)(*(int*)((char*)(t1004) + 508));
    *(int*)((char*)(t1002_r) + 508) = (int)(t1116);
    t1117 = (int)(*(int*)((char*)(t1004) + 512));
    *(int*)((char*)(t1002_r) + 512) = (int)(t1117);
    t1118 = (int)(*(int*)((char*)(t1004) + 516));
    *(int*)((char*)(t1002_r) + 516) = (int)(t1118);
    *(float*)((char*)(t1002_r) + 520) = (float)(*(float*)((char*)(t1004) + 520));
    t1119 = (int)(t1004 + (int)532);
    *(float*)((char*)(t1002_r) + 524) = (float)(*(float*)((char*)(t1004) + 524));
    t1120 = (int)(t1002_r + (int)532);
    *(float*)((char*)(t1002_r) + 528) = (float)(*(float*)((char*)(t1004) + 528));
    *(FloatVec*)(t1120) = *(const FloatVec*)(t1119);
    t1124 = (int)(*(unsigned char*)((char*)(t1004) + 552));
    *(unsigned char*)((char*)(t1002_r) + 552) = (unsigned char)((unsigned char)(t1124));
    t1125 = (int)(*(int*)((char*)(t1004) + 556));
    *(int*)((char*)(t1002_r) + 556) = (int)(t1125);
    t1126 = (int)(*(int*)((char*)(t1004) + 560));
    *(int*)((char*)(t1002_r) + 560) = (int)(t1126);
    t1127 = (int)(*(int*)((char*)(t1004) + 564));
    *(int*)((char*)(t1002_r) + 564) = (int)(t1127);
    t1128 = (int)(t1004 + (int)568);
    t1129 = (int)(t1002_r + (int)568);
    t1130 = (int)(t1129);
    *(FloatVec*)(t1130) = *(const FloatVec*)(t1128);
    t1134 = (int)(t1004 + (int)596);
    *(float*)((char*)(t1129) + 20) = (float)(*(float*)((char*)(t1128) + 20));
    t1135 = (int)(t1002_r + (int)596);
    *(float*)((char*)(t1129) + 24) = (float)(*(float*)((char*)(t1128) + 24));
    ((RecVec*)(t1135))->assignMove(*(const RecVec*)(t1134));
    t1141 = (int)(t1002_r);
    return (int)(t1141);
}

// Globals this file owns
float g_016c9230;   // 0x016c9230
float g_016c92b8;   // 0x016c92b8
float g_016c92cc;   // 0x016c92cc

// Data this file owns: command vtables, allocation names and command-name pointers (filled in by the image).
extern "C" char g_0148e910[];            // 0x0148e910
extern "C" unsigned char g_0148e938[];   // 0x0148e938
extern "C" unsigned char g_0148e950[];   // 0x0148e950
extern "C" unsigned char g_0148e968[];   // 0x0148e968
extern "C" unsigned char g_0148e980[];   // 0x0148e980
extern "C" unsigned char g_0148e998[];   // 0x0148e998
extern "C" unsigned char g_0148e9b0[];   // 0x0148e9b0
extern "C" unsigned char g_0148e9d4[];   // 0x0148e9d4
extern "C" unsigned char g_0148e9ec[];   // 0x0148e9ec
extern "C" unsigned char g_0148ea04[];   // 0x0148ea04
extern "C" unsigned char g_0148ea1c[];   // 0x0148ea1c
extern "C" unsigned char g_0148ea34[];   // 0x0148ea34
extern "C" unsigned char g_0148ea4c[];   // 0x0148ea4c
extern "C" unsigned char g_0148ea64[];   // 0x0148ea64
extern "C" unsigned char g_0148ea7c[];   // 0x0148ea7c
extern "C" unsigned char g_0148ea94[];   // 0x0148ea94
extern "C" unsigned char g_0148eaac[];   // 0x0148eaac
extern "C" unsigned char g_0148eac4[];   // 0x0148eac4
extern "C" unsigned char g_0148eadc[];   // 0x0148eadc
extern "C" unsigned char g_0148eaf4[];   // 0x0148eaf4
extern "C" unsigned char g_0148eb0c[];   // 0x0148eb0c
extern "C" unsigned char g_0148eb24[];   // 0x0148eb24
extern "C" unsigned char g_0148eb3c[];   // 0x0148eb3c
extern "C" unsigned char g_0148eb54[];   // 0x0148eb54
extern "C" unsigned char g_0148eb6c[];   // 0x0148eb6c
extern "C" unsigned char g_0148eb84[];   // 0x0148eb84
extern "C" unsigned char g_0148eb9c[];   // 0x0148eb9c
extern "C" unsigned char g_0148ebb4[];   // 0x0148ebb4
extern "C" unsigned char g_0148ebcc[];   // 0x0148ebcc
extern "C" unsigned char g_0148ebe4[];   // 0x0148ebe4
extern "C" unsigned char g_0148ebfc[];   // 0x0148ebfc
extern "C" unsigned char g_0148ec14[];   // 0x0148ec14
extern "C" uint32_t DAT_015b0bfc;            // 0x015b0bfc
const char* kCloudCommandName = "cloud";         // 0x015b0af4
extern const float kDefaultAxisX;         // 0x016c9234
