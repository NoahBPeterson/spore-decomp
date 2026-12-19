// src/game/SPEngine/SPAppCloudDescription.cpp -- migrated from slice(s) s00f57590, s00f56950, s00f53b60, s00f52df0, s00f523a0, s00a6dfc0, s007ec220, s00f54af0, s007ed1b0, s004553b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppCloudDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char gCreatureAbilityVtable[]; // 0x013ef094

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "eastl/string.h"
#include <xmmintrin.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
namespace EA {
namespace Swarm {
struct cEffectsParser_s00a6_dfc0 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedA(int, int, void*);  // 0x00a6f090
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

extern "C" uint32_t DAT_015b0bfc;         // 0x015b0bfc (effect state bit mask)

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
extern const float kDefaultAxisX;      // 0x016c9234
extern const float kDefaultAxisY;      // 0x016c9238
extern const float kDefaultAxisZ;      // 0x016c923c
float g_fUnset = 3.402823466e+38f;                 // 0x015b0be8
static const float g_fEpsilon = 1e-08f;               // 0x013ec4b8
Vector3 g_cloudDir;             // 0x016c9234
extern const char* kCloudCommandName;  // 0x015b0af4  ("cloud")
extern uint16_t    gEmptyString16[];   // 0x01667bac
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
struct cArguments_s00f5_4af0 {
    const char* operator[](int index) const;                                  // 0x00837f20
};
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
struct Float6 {
  Vector3 mMin;
  Vector3 mMax;
  void Shift(float x, float y, float z);                             // 0x00a9a1c0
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

class cEffectsParser {
public:
    char      _pad00[0x10];
    unsigned  mFlags;               // +0x10
    char      _pad14[0x0c];
    void*     mpColl;               // +0x20
    char      _pad24[0x54];
    int       m78;                  // +0x78
    char      _pad7c[0x10];
    void*     mpSaveColl;           // +0x8c
    char      _pad90[0x28];
    char      mEditors[0x13 * 0x20]; // +0xb8
    char      _pad318[0xac];         // +0x318 .. +0x3c3
    char      mName[0x10];           // +0x3c4

    long long EffectsMapID(const char* s);                                              // 0x00a6e600
    int       MapFindC(const char* s, int idx);                                         // 0x00a6ebd0
    long long LookupRes(int idx, const char* s);                                        // 0x00a6ec40
    long long ParseDrawInfoRes(int n, const char* value);                               // 0x00a6ec40
    void      ParseDrawInfoOptions(EA::ArgScript::cArguments* args, void* obj, void* t);// 0x00a6ed80
    void      Set(const char* name, int a, void* obj);                                  // 0x00a6f9c0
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

namespace SP {
template <class T> struct SimpleVector {
    T*       mpBegin;       // +0x00
    T*       mpEnd;         // +0x04
    T*       mpCapacity;    // +0x08
    uint32_t mAllocator[2]; // +0x0c

    void operator=(const SimpleVector& src);            // 0x0050d4e0
    void DoInsertValue(T* pos, const T& value);         // 0x00455660
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void AssignFromA(const SimpleVector& s);            // 0x006f50f0
    void AssignFromB(const SimpleVector& s);            // 0x00a9a310
    void AssignFromC(const SimpleVector& s);            // 0x00a87920
    void AssignFromD(const SimpleVector& s);            // 0x00a9a500
    void clear() { mpEnd = mpBegin; }
};

template <class T> struct Vector {
    T*       mpBegin;       // +0x00
    T*       mpEnd;         // +0x04
    T*       mpCapacity;    // +0x08
    uint32_t mAllocator[2]; // +0x0c

    void DoInsertValue(T* pos, const T& value);         // 0x007ed1b0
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

struct cCloudDescription {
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
    SP::Vector<Vector3> d0;         // +0x0d0
    float    fe4, fe8, fec;         // +0x0e4 .. +0x0ec
    SP::SimpleVector<float> vf0;    // +0x0f0
    float    f104;                  // +0x104
    int32_t  a108;                  // +0x108
    int32_t  a10c;                  // +0x10c
    uint8_t  b110, b111, b112, b113;// +0x110 .. +0x113
    uint16_t w114;                  // +0x114
    float    f118;                  // +0x118
    uint32_t pad11c;                // +0x11c
    int32_t  a120;                  // +0x120
    int32_t  a124;                  // +0x124
    uint8_t  b128, b129, b12a, b12b;// +0x128 .. +0x12b
    uint8_t  b12c, b12d, b12e, b12f;// +0x12c .. +0x12f
    float    f130[13];              // +0x130 .. +0x163
    SP::SimpleVector<float> s164;   // +0x164
    uint8_t  b178, b179, b17a, b17b;// +0x178 .. +0x17b
    uint32_t pad17c;                // +0x17c
    SP::SimpleVector<float> s180;   // +0x180
    SP::SimpleVector<float> v194;   // +0x194
    SP::SimpleVector<float> s1a8;   // +0x1a8
    float    f1bc[9];               // +0x1bc .. +0x1df
    int32_t  a1e0[6];               // +0x1e0 .. +0x1f7
    float    a1f8[7];               // +0x1f8 .. +0x213
    SP::SimpleVector<float> v214;   // +0x214
    uint8_t  b228;                  // +0x228
    float    f22c;                  // +0x22c
    float    f230;                  // +0x230
    float    f234;                  // +0x234
    SP::SimpleVector<float> v238;   // +0x238
    float    f24c;                  // +0x24c
    float    f250;                  // +0x250
    SP::SimpleVector<float> s254;   // +0x254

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

struct SurfaceInfo {
    uint32_t m00;                                       // +0x00
    uint32_t m04, m08, m0c, m10, m14, m18, m1c;         // +0x04 .. +0x1f
    uint32_t m20, m24, m28, m2c, m30, m34, m38, m3c;    // +0x20 .. +0x3f
    uint32_t m40, m44, m48, m4c, m50, m54;              // +0x40 .. +0x57
};

struct cCloudSourceParams {
    uint32_t m00[4];               // +0x000
    u32      mFlags;               // +0x010
    float    mDurationMin;         // +0x014
    float    mDurationMax;         // +0x018
    float    mPreroll;             // +0x01c
    uint32_t m20[4];               // +0x020
    float    mDirMinX;             // +0x030
    float    mDirMinY;             // +0x034
    float    mDirMinZ;             // +0x038
    float    mDirMaxX;             // +0x03c
    float    mDirMaxY;             // +0x040
    float    mDirMaxZ;             // +0x044
    float    mSpeedMin;            // +0x048
    float    mSpeedMax;            // +0x04c
    float    mPosMinX;             // +0x050
    float    mPosMinY;             // +0x054
    float    mPosMinZ;             // +0x058
    float    mPosMaxX;             // +0x05c
    float    mPosMaxY;             // +0x060
    float    mPosMaxZ;             // +0x064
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
    SP::SimpleVector<SurfaceInfo> mSurfaces; // +0x1b0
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

void __cdecl ParseSurfaceOptions(const char* name, EA::ArgScript::cArguments* args,
                                 void* out, void* parser); // 0x00a7d280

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

// @ 0x00455660
void* VectorPushBack3(int* self, Vector3* value)
{
    if (self[1] == self[2]) {
        // grow and append; outlined
    }
    return 0;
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

// @ 0x007ecc30
void ScaleVec3Vec(float s, Vec3Vec* v)
{
    int32_t count = (int32_t)(v->mpEnd - v->mpBegin);
    if (count != 0) {
        __m128 sv = _mm_load_ss(&s);
        for (int32_t i = 0; i < count; ++i) {
            Vector3& e = v->mpBegin[i];
            _mm_store_ss(&e.x, _mm_mul_ss(_mm_load_ss(&e.x), sv));
            _mm_store_ss(&e.y, _mm_mul_ss(_mm_load_ss(&e.y), sv));
            _mm_store_ss(&e.z, _mm_mul_ss(_mm_load_ss(&e.z), sv));
        }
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

// @ 0x007ed090
void cSphereSurface::ParseExtraOptions(EA::ArgScript::cArguments* args)
{
    ((eastl::string16*)mState->mName)->sprintf(L"%hs", *args->MainArguments(1));
    const char* const* id = args->OptionArguments("id", 1);
    if (id)
        mState->mTextureID = mState->mEffectsParser->LookupRes(0x100, *id);
    const char* const* size = args->OptionArguments("size", 1);
    if (size)
        mState->mSize = mParser->ToFloat(*size);
    const char* const* offset = args->OptionArguments("offset", 1);
    if (offset) {
        float tmp[2];
        const float* v = mParser->ToVector2(tmp, *offset);
        mState->mOffsetX = v[0];
        mState->mOffsetY = v[1];
    }
}

// @ 0x007ed1b0
void Vec3Vec::ScaleCurve(Vector3* pos, Vector3* value)
{
    if (mpEnd != mpCapacity) {
        if (pos <= value && value < mpEnd)
            ++value;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        Vector3* dst = mpEnd;
        Vector3* src = mpEnd;
        while (src - 1 != pos) {
            dst[-1] = src[-2];
            --dst;
            --src;
        }
        *pos = *value;
        ++mpEnd;
        return;
    }
    uint32_t cap = (uint32_t)(mpEnd - mpBegin);
    cap = (cap == 0) ? 1 : cap * 2;
    Vector3* data = cap ? (Vector3*)operator new[](cap * sizeof(Vector3), "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    Vector3* d = data;
    for (Vector3* p = mpBegin; p != pos; ++p, ++d) *d = *p;
    if (d) *d = *value;
    ++d;
    for (Vector3* p = pos; p != mpEnd; ++p, ++d) *d = *p;
    if (mpBegin) operator delete(mpBegin);
    mpBegin = data;
    mpEnd = d;
    mpCapacity = data + cap;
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
    if (args->HasFlag("parentScale"))
        mDesc->mFlags |= 1;
}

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

// @ 0x007edaf0
extern "C" void ReadEffect(EA::IO::IStream* reader, void* unused, char* dst)
{
    uint32_t flags = 0;
    EA::IO::ReadInt32(reader, &flags, 1, 0);
    *(uint32_t*)(dst + 8) = flags & 0xf;
    uint32_t n = 0;
    EA::IO::ReadInt32(reader, &n, 1, 0);
    ((eastl::string16*)(dst + 0xc))->resize(n);   // 0x00429520
    EA::IO::ReadUint16((EA::IO::IStream*)reader, (unsigned short*)*(void**)(dst + 0xc), n, 0); // 0x0093a700
    EA::IO::ReadTriple(reader, dst + 0x20, 1, 0);
    EA::IO::ReadInt32(reader, dst + 0x28, 1, 0);
    EA::IO::ReadTriple(reader, dst + 0x30, 1, 0);
    reader->Read(dst + 0x38, 8);
    EA::IO::ReadInt32(reader, dst + 0x40, 1, 0);
    ReadVec3Vec(reader, (Vec3Vec*)(dst + 0x44));
    ReadIntVector(reader, dst + 0x58);
    ReadIntVector(reader, dst + 0x6c);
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

// @ 0x00a6ebd0
int cEffectsParser::MapFindC(const char* s, int idx)
{
    const char* end = s + strlen(s);
    EString& name = *(EString*)mName;
    ((BasicString*)&name)->assign(s, end);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)&name);
    int off = idx << 5;
    char* arr = (char*)m78;
    EffectNameMap_00a6ebd0::iterator it = ((EffectNameMap_00a6ebd0*)(arr + off))->find(name);
    if (it.mpNode != ((EffectNameMap_00a6ebd0*)(arr + off))->mpBucketArray[((EffectNameMap_00a6ebd0*)(arr + off))->mnBucketCount])
        return it.mpNode->mValue;
    return -1;
}

// @ 0x00a6ec40
long long cEffectsParser::LookupRes(int idx, const char* s)
{
    EString* nameStr = (EString*)mName;
    const char* p = s;
    do { } while (*p++ != 0);
    ((BasicString*)nameStr)->assign(s, p - 1);
    MakeCaseInsensitive_008409b0((eastl::string8_s0084_0250*)nameStr);
    if (idx < 0x13) {
        HT_00a6e9e0* ep = (HT_00a6e9e0*)(mEditors + idx * 0x20);
        HT_00a6e9e0::iterator found = ep->find(reinterpret_cast<const char* const&>(nameStr->mpBegin));
        if (found.mpNode != ep->mpBucketArray[ep->mnBucketCount])
            return found.mpNode->mValue;
    }
    if (idx == 1) {
        int a = MapFindC(nameStr->mpBegin, 1);
        if (a >= 0) {
            char* r = (char*)(*(void*(__thiscall**)(void*, int, int))(*((char**)mpColl) + 0x28))(mpColl, a, 1);
            return *(long long*)(r + 8);
        }
    }
    if (mpSaveColl != 0) {
        void* found[3];
        char ok = (*(char(__thiscall**)(void*, int, const char*, void*))(*((char**)mpSaveColl) + 8))(mpSaveColl, idx, s, found);
        if (ok)
            return *(long long*)found;
        if (((mFlags >> 1) & 1) == 0) {
            void* it[2];
            MapStrFind* msf = (MapStrFind*)((char*)this + 0x3d4 + idx * 0x1c);
            msf->Find(it, nameStr);
            if ((int)it[0] == (int)((char*)this + 0x3d8 + idx * 0x1c))
                ((T00a6ea80*)msf)->FUN_00a6ea80(it, (int)nameStr);
        }
    }
    return -1;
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

    if (args->HasFlag("sizeScale"))
        out.m_flags |= 0x100;
    if (args->HasFlag("areaScale"))
        out.m_flags |= 0x200;
    if (args->HasFlag("volumeScale"))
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

// @ 0x00f53420
cCloudDescription::~cCloudDescription()
{
    FreeCounted(s254.mpBegin);
    FreeCounted(v238.mpBegin);
    FreeCounted(v214.mpBegin);
    const FreeRangePtr_00a87300 fr = { FUN_00a87300 };
    (s1a8.*fr.m)(s1a8.mpBegin, s1a8.mpEnd);
    FreeCounted(s1a8.mpBegin);
    FreeCounted(v194.mpBegin);
    FreeCounted(s180.mpBegin);
    FreeCounted(s164.mpBegin);
    FreeCounted(vf0.mpBegin);
    FreeCounted(d0.mpBegin);
    FreeCounted(vb4.mpBegin);
    FreeCounted(v9c.mpBegin);
    FreeCounted(v84.mpBegin);
    FreeCounted(v64.mpBegin);
    mVtbl = (void*)gCreatureAbilityVtable;
}

// @ 0x00f53590
cCloudDescription::cCloudDescription()
{
    mParser = 0;
    mVtbl = (void*)0x148e910;
    m08 = 0;

    f0c = 2.0f;
    f10 = 2.0f;
    f14 = 0.0f;
    f18 = -1.0f;
    f1c = -1.0f;
    f20 = -1.0f;
    f24 = -1.0f;
    f28 = 0.0f;
    f2c = 0.0f;
    f30 = 1.0f;
    f34 = 0.0f;
    f38 = 0.0f;
    f3c = 1.0f;
    f40 = 0.0f; f44 = 0.0f; f48 = 0.0f; f4c = 0.0f;
    f50 = 0.0f; f54 = 0.0f; f58 = 0.0f; f5c = 0.0f;
    f60 = -1.0f;

    v64.mpBegin = 0; v64.mpEnd = 0; v64.mpCapacity = 0;
    f78 = 1.0f;
    w7c = 0;
    f80 = 0.0f;
    v84.mpBegin = 0; v84.mpEnd = 0; v84.mpCapacity = 0;
    f98 = 0.0f;
    v9c.mpBegin = 0; v9c.mpEnd = 0; v9c.mpCapacity = 0;
    fb0 = 0.0f;
    vb4.mpBegin = 0; vb4.mpEnd = 0; vb4.mpCapacity = 0;
    fc8 = 0.0f;
    fcc = 0.0f;
    d0.mpBegin = 0; d0.mpEnd = 0; d0.mpCapacity = 0;

    fe4 = kDefaultAxisX;
    fe8 = kDefaultAxisY;
    fec = kDefaultAxisZ;

    vf0.mpBegin = 0; vf0.mpEnd = 0; vf0.mpCapacity = 0;
    f104 = 0.0f;

    a108 = -1;
    a10c = -1;
    b110 = 0; b111 = 0; b112 = 0; b113 = 0;
    w114 = 0;
    f118 = 0.0f;
    a120 = -1;
    a124 = -1;
    b128 = 0; b129 = 0;
    b12c = 0; b12d = 0; b12e = 0; b12f = 0;
    f130[0] = 0.0f;
    b12a = 1; b12b = 1;

    f130[1] = kDefaultAxisX;
    f130[2] = kDefaultAxisY;
    f130[3] = kDefaultAxisZ;
    f130[4] = 0.0f; f130[5] = 0.0f; f130[6] = 0.0f;
    f130[7] = kDefaultAxisX;
    f130[8] = kDefaultAxisY;
    f130[9] = kDefaultAxisZ;
    f130[10] = 0.0f; f130[11] = 0.0f; f130[12] = 0.0f;

    s164.mpBegin = 0; s164.mpEnd = 0; s164.mpCapacity = 0;
    b178 = 0; b17a = 0;
    b179 = 0xff; b17b = 0xff;
    s180.mpBegin = 0; s180.mpEnd = 0; s180.mpCapacity = 0;
    v194.mpBegin = 0; v194.mpEnd = 0; v194.mpCapacity = 0;
    s1a8.mpBegin = 0; s1a8.mpEnd = 0; s1a8.mpCapacity = 0;

    f1bc[5] = -1.0e9f;
    f1bc[0] = 1.0f;
    f1bc[1] = 0.0f; f1bc[2] = 0.0f; f1bc[3] = 0.0f; f1bc[4] = 0.0f;
    f1bc[6] = 0.0f;
    f1bc[7] = -10000.0f;
    f1bc[8] = 10000.0f;

    a1e0[0] = -1; a1e0[1] = -1; a1e0[2] = -1;
    a1e0[3] = -1; a1e0[4] = -1; a1e0[5] = -1;

    a1f8[0] = 5.0f; a1f8[1] = 5.0f;
    a1f8[2] = 0.0f; a1f8[3] = 0.0f;
    a1f8[4] = 0.25f;
    a1f8[5] = 0.0f; a1f8[6] = 0.0f;

    v214.mpBegin = 0; v214.mpEnd = 0; v214.mpCapacity = 0;
    b228 = 2;
    f22c = kDefaultAxisX;
    f230 = kDefaultAxisY;
    f234 = kDefaultAxisZ;
    v238.mpBegin = 0; v238.mpEnd = 0; v238.mpCapacity = 0;
    f24c = 1.0f;
    f250 = 0.0f;
    s254.mpBegin = 0; s254.mpEnd = 0; s254.mpCapacity = 0;

    Vector3 one;
    one.x = 1.0f; one.y = 1.0f; one.z = 1.0f;
    v64.push_back(30.0f);
    d0.push_back(one);
    vf0.push_back(1.0f);
    v84.push_back(1.0f);
    v9c.push_back(1.0f);
    vb4.push_back(0.0f);
}

// @ 0x00f53b60
void cCloudSourceCommand::Execute(EA::ArgScript::cArguments* args)
{
    float vout[3];
    Float6 bounds;
    bounds.mMin = g_cloudDir;
    bounds.mMax = g_cloudDir;
    const char* const* a;
    const char* const* b;

    args->MainArguments(0);
    mParams->mFlags &= ~0x10u;

    if (!args->HasFlag("point")) {
        if ((a = args->OptionArguments("square", 1)) != 0) {
            float d = ParseFloat(mParser, a[0]);
            if (bounds.mMin.x != g_fUnset && bounds.mMin.x != -g_fUnset) {
                bounds.mMin.x -= d; bounds.mMin.y -= d; bounds.mMax.x += d; bounds.mMax.y += d;
            }
        } else if ((a = args->OptionArguments("quad", 1)) != 0) {
            ParseVec2(mParser, vout, a[0]);
            if (bounds.mMin.x != g_fUnset && bounds.mMin.x != -g_fUnset) {
                bounds.mMin.x -= vout[0]; bounds.mMin.y -= vout[1];
                bounds.mMax.x += vout[0]; bounds.mMax.y += vout[1];
            }
        } else if ((a = args->OptionArguments("cube", 1)) != 0) {
            ((S5*)&bounds)->m9910(ParseFloat(mParser, a[0]));
        } else if ((a = args->OptionArguments("box", 1)) != 0) {
            ParseVec3(mParser, vout, a[0]);
            ((cSampleRange*)&bounds)->Erase(*(Vector3*)vout);
        } else if ((a = args->OptionArguments("circle", 1)) != 0) {
            mParams->mFlags |= 0x10u;
            float r = ParseFloat(mParser, a[0]);
            bounds.Shift(r, r, 0.0f);
        } else if ((a = args->OptionArguments("sphere", 1)) != 0) {
            mParams->mFlags |= 0x10u;
            ((S5*)&bounds)->m9910(ParseFloat(mParser, a[0]));
        } else if ((a = args->OptionArguments("ellipse", 1)) != 0 ||
                   (a = args->OptionArguments("ellipsoid", 1)) != 0) {
            mParams->mFlags |= 0x10u;
            ParseVec3(mParser, vout, a[0]);
            ((cSampleRange*)&bounds)->Erase(*(Vector3*)vout);
        } else if ((b = args->OptionArguments("ring", 2)) != 0) {
            float r = ParseFloat(mParser, b[0]);
            mParams->mRingInner = EA::ArgScript::ParseRangedFloat(mParser, b[1], 0.0f, 1.0f);
            bounds.Shift(r, r, 0.0f);
        } else if ((b = args->OptionArguments("torus", 2)) != 0) {
            ParseVec3(mParser, vout, b[0]);
            mParams->mRingInner = EA::ArgScript::ParseRangedFloat(mParser, b[1], 0.0f, 1.0f);
            ((cSampleRange*)&bounds)->Erase(*(Vector3*)vout);
        }
    }

    a = args->OptionArguments("offset", 1);
    if (a) {
        float* p = (float*)ParseVec3(mParser, vout, a[0]);
        if (bounds.mMin.x != g_fUnset && bounds.mMin.x != -g_fUnset) {
            bounds.mMin.x += p[0]; bounds.mMax.x += p[0];
            bounds.mMin.y += p[1]; bounds.mMax.y += p[1];
            bounds.mMin.z += p[2]; bounds.mMax.z += p[2];
        }
    }
    mParams->mPosMaxX = bounds.mMax.x;
    mParams->mPosMaxY = bounds.mMax.y;
    mParams->mPosMaxZ = bounds.mMax.z;
    mParams->mPosMinX = bounds.mMin.x;
    mParams->mPosMinY = bounds.mMin.y;
    mParams->mPosMinZ = bounds.mMin.z;
    if (args->HasFlag("scaleCloud"))    mParams->mFlags |= 0x800u;
    if (args->HasFlag("resetIncoming")) mParams->mFlags |= 0x4000000u;
}

// @ 0x00f54040
void cCloudSourceCommand::Speed(EA::ArgScript::cArguments* args)
{
    float fdir[3];
    float tmp[3];
    int   n;
    args->MainArguments(0);
    const char* const* a = args->OptionArguments("speed", &n, 1, 0x7fffffff);
    if (a) {
        float v = ParseFloat(mParser, a[0]);
        float b = (n > 1) ? ParseFloat(mParser, a[1]) : 0.0f;
        mParams->mSpeedMin = v - b;
        mParams->mSpeedMax = b + v;
    }
    a = args->OptionArguments("dir", &n, 1, 2);
    if (a) {
        ParseVec3(mParser, fdir, a[0]);
        float bx = g_cloudDir.x, by = g_cloudDir.y, bz = g_cloudDir.z;
        if (n > 1) {
            float* p = (float*)ParseVec3(mParser, tmp, a[1]);
            bx = p[0]; by = p[1]; bz = p[2];
        }
        float inv = 1.0f / sqrtf((float)(fdir[0] * fdir[0] + fdir[1] * fdir[1]
                                  + fdir[2] * fdir[2] + g_fEpsilon));
        float ux = fdir[0] * inv;
        float uy = fdir[1] * inv;
        float uz = fdir[2] * inv;
        mParams->mDirMinX = ux;
        mParams->mDirMaxX = ux;
        mParams->mDirMinY = uy;
        mParams->mDirMaxY = uy;
        mParams->mDirMinZ = uz;
        mParams->mDirMaxZ = uz;
        if (ux != g_fUnset && ux != -g_fUnset) {
            mParams->mDirMinX = ux - bx;
            mParams->mDirMinY = uy - by;
            mParams->mDirMinZ = uz - bz;
            mParams->mDirMaxX = ux + bx;
            mParams->mDirMaxY = uy + by;
            mParams->mDirMaxZ = uz + bz;
        }
    }
    if (args->HasFlag("base"))          mParams->mFlags |= 0x8u;
    if (args->HasFlag("scaleExisting")) mParams->mFlags |= 0x2000000u;
}

// @ 0x00f54290
void cCloudSourceCommand::Delay(EA::ArgScript::cArguments* args)
{
    int n;
    args->MainArguments(0);
    mParams->mFlags |= 0x80000u;

    const char* const* a = args->OptionArguments("delay", &n, 1, 2);
    if (a) {
        float v = ParseFloat(mParser, a[0]);
        float b = (n > 1) ? ParseFloat(mParser, a[1]) : 0.0f;
        mParams->mDelayMin = v - b;
        mParams->mDelayMax = v + b;
    }
    a = args->OptionArguments("strength", &n, 1, 2);
    if (a) {
        float v = ParseFloat(mParser, a[0]);
        float b = (n > 1) ? ParseFloat(mParser, a[1]) : 0.0f;
        mParams->mStrengthMin = v - b;
        mParams->mStrengthMax = v + b;
    }
    a = args->OptionArguments("turn", &n, 1, 0x7fffffff);
    if (a) {
        mParams->mTurnMin = EA::ArgScript::ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);
        mParams->mTurnMax = (n < 2) ? 0.0f : EA::ArgScript::ParseRangedFloat(mParser, a[1], 0.0f, 1.0f);
    }
    a = args->OptionArguments("mix", 1);
    if (a)
        mParams->mMix = EA::ArgScript::ParseRangedFloat(mParser, a[0], 0.0f, 1.0f);

    if (args->HasFlag("wait"))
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
        mParams->mDrawInfoId = mParams->mpEffectsParser->ParseDrawInfoRes(1, a[0]);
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
        mParams->mDrawInfoId = mParams->mpEffectsParser->ParseDrawInfoRes(0, a[0]);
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
    bool accept = args->HasFlag("acceptComposite");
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
        mParams->mDrawInfoId = mParams->mpEffectsParser->ParseDrawInfoRes(2, a[0]);
    mParams->mFlags |= 0x200000u;
    const char* const* m = args->OptionArguments("material", 1);
    if (m) {
        mParams->mMaterialId = mParams->mpEffectsParser->ParseDrawInfoRes(1, m[0]);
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

    if (args->HasFlag("pinToSurface"))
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
    if (args->HasFlag("density"))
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
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("pinToMap")) {
        mEffect->mFlags |= 0x40000;
        mEffect->mPinDistance = 0.0f;
    } else {
        const char** option = ((const char**)((EA::ArgScript::cArguments*)&args)->OptionArguments("bounce", 1));
        if (option)
            mEffect->mPinDistance = mParser->ToFloat(option[0]);
    }
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("killOutsideMap"))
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
    const char* third;
    if (count > 2) {
        mEffect->mId = mEffect->mpEffectsParser->EffectsMapID(main[0]);
        mEffect->mValue1 = mParser->ToFloat(main[1]);
        third = main[2];
    } else {
        mEffect->mId = 0;
        mEffect->mValue1 = mParser->ToFloat(main[0]);
        third = main[1];
    }
    mEffect->mStrength = mParser->ToFloat(third);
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
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("killOutsideMap"))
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
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("killOutsideMap"))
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
    if (((EA::ArgScript::cArguments*)&args)->HasFlag("killOutsideMap"))
        mEffect->mFlags |= 0x20000;
}
}} // namespace EA::ArgScript

// 0x00f54ef0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f54ef0/s00f54ef0.cpp
namespace {
class cCloudEffectCommand {
public:
    void OnRegister();
};
void cCloudEffectCommand::OnRegister() {}
}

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
            ((FlagSet32*)&mCmd.m08)->set(31);
        if (mCmd.b128 == 0) {
            if (mFlag2c0 != 0)
                mCmd.b128 = 2;
            else if ((*(FlagSet32*)&mCmd.m08 & *(FlagSet32*)&DAT_015b0bfc).any())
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

// 0x00f57590: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f57590/s00f57590_lifted.cpp
cCloudDescription& cCloudDescription::operator=(const cCloudDescription& src)
{
    m08 = src.m08;
    f0c = src.f0c; f10 = src.f10; f14 = src.f14; f18 = src.f18;
    f1c = src.f1c; f20 = src.f20; f24 = src.f24;
    f28 = src.f28; f2c = src.f2c; f30 = src.f30;
    f34 = src.f34; f38 = src.f38; f3c = src.f3c;
    f40 = src.f40; f44 = src.f44; f48 = src.f48; f4c = src.f4c;
    f50 = src.f50; f54 = src.f54; f58 = src.f58; f5c = src.f5c;
    f60 = src.f60;
    v64 = src.v64;
    f78 = src.f78; w7c = src.w7c; f80 = src.f80;
    v84 = src.v84; f98 = src.f98; v9c = src.v9c;
    fb0 = src.fb0; vb4 = src.vb4; fc8 = src.fc8; fcc = src.fcc;
    d0.AssignFrom(src.d0);
    fe4 = src.fe4; fe8 = src.fe8; fec = src.fec;
    vf0 = src.vf0; f104 = src.f104;
    a108 = src.a108; a10c = src.a10c;
    b110 = src.b110; b111 = src.b111; b112 = src.b112; b113 = src.b113;
    w114 = src.w114; f118 = src.f118;
    a120 = src.a120; a124 = src.a124;
    b128 = src.b128; b129 = src.b129; b12a = src.b12a; b12b = src.b12b;
    b12c = src.b12c; b12d = src.b12d; b12e = src.b12e; b12f = src.b12f;
    for (int i = 0; i < 13; ++i) f130[i] = src.f130[i];
    s164.AssignFromB(src.s164);
    b178 = src.b178; b179 = src.b179; b17a = src.b17a; b17b = src.b17b;
    s180.AssignFromA(src.s180);
    v194 = src.v194;
    s1a8.AssignFromC(src.s1a8);
    for (int i = 0; i < 9; ++i) f1bc[i] = src.f1bc[i];
    for (int i = 0; i < 6; ++i) a1e0[i] = src.a1e0[i];
    for (int i = 0; i < 7; ++i) a1f8[i] = src.a1f8[i];
    v214 = src.v214;
    b228 = src.b228;
    f22c = src.f22c; f230 = src.f230; f234 = src.f234;
    v238 = src.v238;
    f24c = src.f24c; f250 = src.f250;
    s254.AssignFromD(src.s254);
    return *this;
}

// @ 0x00f57a30
void cCloudSurfaceCommand::Execute(EA::ArgScript::cArguments& args)
{
    const char* const* argv = args.MainArguments(1);

    SurfaceInfo info;
    info.m00 = 0;
    info.m04 = 0;
    info.m08 = 0;
    info.m0c = 0xffffffff;
    info.m10 = 0xffffffff;
    info.m14 = 0x3f800000;
    info.m18 = 0x3f800000;
    info.m1c = 0;
    info.m20 = 0;
    info.m24 = 0;
    info.m28 = 0x3f800000;
    info.m2c = 0;
    info.m30 = 0;
    info.m34 = 0;
    info.m38 = 0xce6e6b28;
    info.m3c = 0xffffffff;
    info.m40 = 0xffffffff;
    info.m44 = 0;
    info.m48 = 0;
    info.m4c = 0;

    if (args.HasFlag("reset"))
        mState->mSurfaces.clear();

    ParseSurfaceOptions(argv[0], &args, &info.m04, mState->mpEffectsParser);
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
        const char* inh = (const char*)((EA::Swarm::cEffectsParser_s00a6_dfc0*)mOwner)->GetInheritedA((int)((const char**)argv), count, (void*)(0x2b));
        if (inh)
            mCmd = *(const cCloudDescription*)inh;
    }
    ((cArgParser*)mParser)->RegisterEffect(this);
}

// @ 0x00f57c50
void ReadDescription(Archive* ar, int /*version*/, cCloudDescription_s00f5_7590* desc)
{
    int tmp;
    EA::IO::ReadInt32(ar, &tmp, 1, 0);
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
