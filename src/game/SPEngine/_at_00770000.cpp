// src/game/SPEngine/_at_00770000.cpp -- migrated from slice(s) s0077f020, s0077c8b0, s0077bc10, s0077a160, s00779f20, s00778fd0, s007776f0, s00776730, s00775760, s00773f60, s00770320, s0076fdc0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00770000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* g_13eb394[];
extern "C" char g_13ec458[];
extern "C" char g_140e660[];
extern "C" char g_140e670[];
extern "C" char g_140e688[];
extern "C" char g_140e698[];

#include "game/types.h"
#include <xmmintrin.h>
#include <string.h>
#include <new>
#include <intrin.h>
#include "rw/graphics/ActiveState.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/Light.h"
#include "rw/math/vpu/VecFloat.h"
#include "rw/math/vpu/Vector4.h"
#include "SP/cShaderBase.h"
#include "SP/cTextureInstance.h"
#include "SP/cViewer.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cILayer.h"
#include "EA/RefCountTemplate.h"
#include <math.h>
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/NoOp.h"
#include "sse_helpers.h"
#include "SP/MathUtilities.h"
#include "cSPVector3.h"
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using SP::cViewer;
void operator delete[](void*);  // 0x00f47380
// reference-counted object (atomic count at +8)
struct AtomicRefCounted {
  void*         vftable;
  uint32_t      mField4;
  volatile long mnRefCount;
  void AddRef() { _InterlockedIncrement(&mnRefCount); }
  int  Release() {                            // 0x00402420
    _InterlockedDecrement(&mnRefCount);
    if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
      _InterlockedIncrement(&mnRefCount);
      return 1;
    }
    return _InterlockedExchangeAdd(&mnRefCount, 0);
  }
};

// intrusive pointer to a texture instance
struct TextureRefPtr {
  SP::cTextureInstance* mp;
  TextureRefPtr() : mp(0) {}
  TextureRefPtr(SP::cTextureInstance* p) : mp(p) { if (mp) counted()->AddRef(); }
  TextureRefPtr(const TextureRefPtr& x) : mp(x.mp) { if (mp) counted()->AddRef(); }
  ~TextureRefPtr() { if (mp) counted()->Release(); }
  TextureRefPtr& operator=(const TextureRefPtr& x) {
    if (x.mp != mp) {
      AtomicRefCounted* const old = counted();
      if (x.mp) x.counted()->AddRef();
      mp = x.mp;
      if (old) old->Release();
    }
    return *this;
  }
  AtomicRefCounted* counted() const { return reinterpret_cast<AtomicRefCounted*>(mp); }
  static void* operator new(size_t, void* place) throw() { return place; }
};
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
namespace mig_s0042e860 {
struct AtomicPtr_s0042e860;                   // the same intrusive pointer
AtomicPtr_s0042e860* CopyAssignAtomicBackward(AtomicPtr_s0042e860* first, AtomicPtr_s0042e860* last, AtomicPtr_s0042e860* resultEnd);   // 0x0042eb20
}

struct RefPtrVec {
  TextureRefPtr* mpBegin;
  TextureRefPtr* mpEnd;
  TextureRefPtr* mpCapacity;
  uint32_t       mAllocator;
  void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
  int size() const { return (int)(mpEnd - mpBegin); }
  void push_back(const TextureRefPtr& value) {
    if (mpEnd < mpCapacity)
      new (mpEnd++) TextureRefPtr(value);
    else
      DoInsertValue(mpEnd, value);
  }
};

// 0x00425a80 (matched in SPBake/SPSkinnerPaintRender.cpp); its body is visible to push_back's callers.
// This copy is not verified against retail.
// @ 0x00425a80  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline void RefPtrVec::DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value) {
  if (mpEnd != mpCapacity) {
    const TextureRefPtr* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    new (mpEnd) TextureRefPtr(*(mpEnd - 1));
    typedef mig_s0042e860::AtomicPtr_s0042e860 AtomicPtr;
    mig_s0042e860::CopyAssignAtomicBackward(reinterpret_cast<AtomicPtr*>(position), reinterpret_cast<AtomicPtr*>(mpEnd - 1),
                                            reinterpret_cast<AtomicPtr*>(mpEnd));
    *position = *pValue;
    ++mpEnd;
  } else {
    const uint32_t nPrevSize = mpEnd - mpBegin;
    const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    TextureRefPtr* const pNewData = nNewSize ? static_cast<TextureRefPtr*>(EASTL_Allocate(&mAllocator, nNewSize * sizeof(TextureRefPtr), 4, 0)) : 0;
    TextureRefPtr* pNewEnd = (position - mpBegin) + static_cast<TextureRefPtr*>(memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin));
    new (pNewEnd) TextureRefPtr(value);
    ++pNewEnd;
    pNewEnd = (mpEnd - position) + static_cast<TextureRefPtr*>(memcpy(pNewEnd, position, (char*)mpEnd - (char*)position));
    if (mpBegin && ((uint32_t*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
struct Vec8 {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void DoInsertValues(char*, unsigned int, void const*);  // 0x00707d10
};
struct RCObj;
namespace SP { struct ModelPtrVector { void resize(int n); }; }  // 0x00758ee0, defined in SPEngine/SmallFunctions.cpp
struct Val7e20 {  // defined in SPEngine/SPGraphicsMorphModel.cpp
    Val7e20(Val7e20*, RCObj*, RCObj*);  // 0x00757e20
};
struct cCellList {  // defined in SPEngine/_at_00700000.cpp
    cCellList();  // 0x007004d0
};
struct Bone;
struct VecBase {  // defined in SPEngine/SPGraphicsMaterialManager.cpp
    void DestroyRange(void**, void**);  // 0x0070f520
};
struct BoneVector {  // defined in SPCreatureAnim/creature_mesh_spore.cpp
    Bone* erase(Bone*, Bone*);  // 0x009c69f0
};
void operator delete[](void*);  // 0x00f47380
void** CopyRefPtrRange(void**, void**, void**);  // 0x006f43e0
struct Vector3_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0040_a9c0 const*) throw(...);  // 0x0040ae50
namespace EA { namespace Text { namespace Typesetter { struct RunInfo; } } }
extern "C" EA::Text::Typesetter::RunInfo* do_copy_00edba80(EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*) throw(...);  // 0x00edba80
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct Rec20;
extern "C" Rec20* copy_Rec20(Rec20 const*, Rec20 const*, Rec20*) throw(...);  // 0x00951bf0
using rw::graphics::CompiledState;

// ---- items of slice s0076fdc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SortElem {
    int f0, f1, f2, f3, f4;
};
typedef bool (__cdecl *SortCompare)(const SortElem&, const SortElem&);
struct Elem30 {
    __m128 v;
    float f4, f5, f6, f7, f8, f9;
    unsigned int tail0, tail1;
};
struct Big30 {
    __m128 v;
    unsigned int b[8];
};
// ---- items of slice s0076fdc0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
__declspec(noinline) void adjust_heap(SortElem* first, int topPosition, int heapSize, int position, SortElem value, SortCompare compare);  // 0x0076fef0 (stays in the slice: not this object's)

// ---- items of slice s00770320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct __declspec(align(16)) Mat4 {
    __m128 r[4];        // rows; rows 0-2 are the 3x3 part, row 3 the translation
    Mat4() {}
    Mat4(const Mat4& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; r[3] = o.r[3]; }
    Mat4& operator=(const Mat4& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; r[3] = o.r[3]; return *this; }
};
static __forceinline __m128 SplatX(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }
static __forceinline __m128 SplatY(__m128 v) { return _mm_shuffle_ps(v, v, 0x55); }
static __forceinline __m128 SplatZ(__m128 v) { return _mm_shuffle_ps(v, v, 0xaa); }
static __forceinline __m128 SplatW(__m128 v) { return _mm_shuffle_ps(v, v, 0xff); }
static __forceinline __m128 MakeVec3(float x, float y, float z)
{
    __m128 vx = _mm_set1_ps(x);
    __m128 vy = _mm_set1_ps(y);
    __m128 vz = _mm_set1_ps(z);
    return _mm_unpacklo_ps(_mm_unpacklo_ps(vx, vz), _mm_unpacklo_ps(vy, vx));
}
static __forceinline __m128 MakeVec4(const __m128& x, const __m128& y, const __m128& z, const __m128& w)
{
    return _mm_shuffle_ps(_mm_shuffle_ps(x, y, 0x10), _mm_shuffle_ps(z, w, 0x32), 0x88);
}
static __forceinline __m128 MakeVec4u(float x, float y, float z, float w)
{
    return _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set1_ps(x), _mm_set1_ps(z)),
                           _mm_unpacklo_ps(_mm_set1_ps(y), _mm_set1_ps(w)));
}
static __forceinline __m128 Vec3Of(__m128 v)
{
    return _mm_shuffle_ps(_mm_shuffle_ps(v, v, 0x10), v, 0x28);
}
static __forceinline void Mul(Mat4& o, const Mat4& a, const Mat4& b)
{
    const __m128 one = _mm_set1_ps(1.0f);
    __m128 r0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(a.r[0]), b.r[0]), _mm_mul_ps(SplatY(a.r[0]), b.r[1])),
                           _mm_mul_ps(SplatZ(a.r[0]), b.r[2]));
    __m128 r1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(a.r[1]), b.r[0]), _mm_mul_ps(SplatY(a.r[1]), b.r[1])),
                           _mm_mul_ps(SplatZ(a.r[1]), b.r[2]));
    __m128 r2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(a.r[2]), b.r[0]), _mm_mul_ps(SplatY(a.r[2]), b.r[1])),
                           _mm_mul_ps(SplatZ(a.r[2]), b.r[2]));
    __m128 r3 = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(a.r[3]), b.r[0]),
                                                 _mm_mul_ps(SplatY(a.r[3]), b.r[1])),
                                      _mm_mul_ps(SplatZ(a.r[3]), b.r[2])),
                           _mm_mul_ps(one, b.r[3]));
    o.r[0] = r0; o.r[1] = r1; o.r[2] = r2; o.r[3] = r3;
}
static __forceinline void ScaleMat(Mat4& o, __m128 s)
{
    const __m128 z = _mm_setzero_ps();
    o.r[0] = _mm_shuffle_ps(_mm_shuffle_ps(z, s, 0x05), z, 0xe2);
    o.r[1] = _mm_shuffle_ps(_mm_shuffle_ps(z, s, 0x50), z, 0xe8);
    o.r[2] = _mm_shuffle_ps(z, _mm_shuffle_ps(z, s, 0xaf), 0x24);
    o.r[3] = z;
}
static __forceinline void TranslateMat(Mat4& o, __m128 t)
{
    ScaleMat(o, _mm_set1_ps(1.0f));
    o.r[3] = t;
}
static __forceinline void RotationMat(Mat4& o, __m128 q)
{
    const __m128 z = _mm_setzero_ps();
    const __m128 half = _mm_set1_ps(0.5f);
    __m128 q2 = _mm_mul_ps(_mm_set1_ps(1.41421354f), q);
    __m128 d = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(z, q2), q2), half);            // 0.5 - q*q
    __m128 xy = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 0x09), q2);                  // (yx, zy, xz)
    __m128 wv = _mm_mul_ps(SplatW(q2), _mm_shuffle_ps(q2, q2, 0x12));          // (wz, wx, wy)
    __m128 p = _mm_add_ps(wv, xy);
    __m128 m = _mm_sub_ps(xy, wv);
    __m128 l = _mm_add_ps(_mm_shuffle_ps(d, d, 0x09), d);                      // 1 - 2(a^2 + b^2)
    o.r[0] = _mm_shuffle_ps(_mm_shuffle_ps(l, p, 0x01), m, 0x28);
    o.r[1] = _mm_shuffle_ps(_mm_shuffle_ps(m, l, 0x20), p, 0x18);
    o.r[2] = _mm_shuffle_ps(_mm_shuffle_ps(p, m, 0x12), l, 0x08);
    o.r[3] = z;
}
static __forceinline __m128 QuatMul(__m128 a, __m128 b)
{
    __m128 a3 = Vec3Of(a);
    __m128 b3 = Vec3Of(b);
    __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b3, b3, 0x12), _mm_shuffle_ps(a3, a3, 0x09)),
                              _mm_mul_ps(_mm_shuffle_ps(b3, b3, 0x09), _mm_shuffle_ps(a3, a3, 0x12)));
    __m128 v = _mm_add_ps(cross, _mm_add_ps(_mm_mul_ps(SplatW(a), b3), _mm_mul_ps(SplatW(b), a3)));
    __m128 pr = _mm_mul_ps(b3, a3);
    __m128 dot = SplatX(_mm_add_ps(_mm_add_ps(_mm_shuffle_ps(pr, pr, 0x02), _mm_shuffle_ps(pr, pr, 0x01)), pr));
    __m128 w = _mm_sub_ps(_mm_mul_ps(SplatW(a), SplatW(b)), dot);
    return MakeVec4(SplatX(v), SplatY(v), SplatZ(v), w);
}
static __forceinline __m128 QuatConjugate(__m128 q)
{
    const __m128 z = _mm_setzero_ps();
    return MakeVec4(_mm_sub_ps(z, SplatX(q)), _mm_sub_ps(z, SplatY(q)), _mm_sub_ps(z, SplatZ(q)), SplatW(q));
}
static __forceinline bool AffineInverse(Mat4& o, const float* m)
{
    const __m128 Z = _mm_set1_ps(0.0f);
    const __m128 O = _mm_set1_ps(1.0f);
#define E(k) _mm_set1_ps(m[k])
#define MUL _mm_mul_ps
#define SUB _mm_sub_ps
#define ADD _mm_add_ps
    __m128 det = ADD(ADD(MUL(SUB(MUL(E(5), E(10)), MUL(E(6), E(9))), E(0)),
                         MUL(SUB(MUL(E(6), E(8)), MUL(E(10), E(4))), E(1))),
                     MUL(SUB(MUL(E(9), E(4)), MUL(E(5), E(8))), E(2)));
    if (_mm_movemask_ps(_mm_cmpeq_ps(det, Z)) == 0xf)
        return false;

    __m128 i32 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(5), E(2)), MUL(E(6), E(1))), E(12)),
                                    MUL(SUB(MUL(E(6), E(0)), MUL(E(4), E(2))), E(13))),
                                MUL(SUB(MUL(E(4), E(1)), MUL(E(5), E(0))), E(14))), det);
    __m128 i31 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(13), E(2)), MUL(E(14), E(1))), E(8)),
                                    MUL(SUB(MUL(E(14), E(0)), MUL(E(12), E(2))), E(9))),
                                MUL(SUB(MUL(E(12), E(1)), MUL(E(13), E(0))), E(10))), det);
    __m128 i30 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(13), E(10)), MUL(E(9), E(14))), E(4)),
                                    MUL(SUB(MUL(E(14), E(8)), MUL(E(10), E(12))), E(5))),
                                MUL(SUB(MUL(E(9), E(12)), MUL(E(13), E(8))), E(6))), det);
    __m128 i22 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(1), Z), MUL(E(5), Z)), E(12)),
                                    MUL(SUB(MUL(E(5), E(0)), MUL(E(4), E(1))), O)),
                                MUL(SUB(MUL(E(4), Z), MUL(E(0), Z)), E(13))), det);
    __m128 i21 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(1), O), MUL(E(13), Z)), E(8)),
                                    MUL(SUB(MUL(E(13), E(0)), MUL(E(12), E(1))), Z)),
                                MUL(SUB(MUL(E(12), Z), MUL(E(0), O)), E(9))), det);
    __m128 i20 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(13), E(8)), MUL(E(9), E(12))), Z),
                                    MUL(SUB(MUL(E(9), O), MUL(E(13), Z)), E(4))),
                                MUL(SUB(MUL(E(12), Z), MUL(E(8), O)), E(5))), det);
    __m128 i12 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(4), E(2)), MUL(E(6), E(0))), O),
                                    MUL(SUB(MUL(E(0), Z), MUL(E(4), Z)), E(14))),
                                MUL(SUB(MUL(E(6), Z), MUL(E(2), Z)), E(12))), det);
    __m128 i11 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(12), E(2)), MUL(E(14), E(0))), Z),
                                    MUL(SUB(MUL(E(0), O), MUL(E(12), Z)), E(10))),
                                MUL(SUB(MUL(E(14), Z), MUL(E(2), O)), E(8))), det);
    __m128 i10 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(10), E(12)), MUL(E(14), E(8))), Z),
                                    MUL(SUB(MUL(E(8), O), MUL(E(12), Z)), E(6))),
                                MUL(SUB(MUL(E(14), Z), MUL(E(10), O)), E(4))), det);
    __m128 i02 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(2), Z), MUL(E(6), Z)), E(13)),
                                    MUL(SUB(MUL(E(5), Z), MUL(E(1), Z)), E(14))),
                                MUL(SUB(MUL(E(6), E(1)), MUL(E(5), E(2))), O)), det);
    __m128 i01 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(2), O), MUL(E(14), Z)), E(9)),
                                    MUL(SUB(MUL(E(13), Z), MUL(E(1), O)), E(10))),
                                MUL(SUB(MUL(E(14), E(1)), MUL(E(13), E(2))), Z)), det);
    __m128 i00 = _mm_div_ps(ADD(ADD(MUL(SUB(MUL(E(10), O), MUL(E(14), Z)), E(5)),
                                    MUL(SUB(MUL(E(13), Z), MUL(E(9), O)), E(6))),
                                MUL(SUB(MUL(E(9), E(14)), MUL(E(13), E(10))), Z)), det);
#undef E
#undef MUL
#undef SUB
#undef ADD
    o.r[0] = _mm_unpacklo_ps(_mm_unpacklo_ps(i00, i02), _mm_unpacklo_ps(i01, i00));
    o.r[1] = _mm_unpacklo_ps(_mm_unpacklo_ps(i10, i12), _mm_unpacklo_ps(i11, i10));
    o.r[2] = _mm_unpacklo_ps(_mm_unpacklo_ps(i20, i22), _mm_unpacklo_ps(i21, i20));
    o.r[3] = _mm_unpacklo_ps(_mm_unpacklo_ps(i30, i32), _mm_unpacklo_ps(i31, i30));
    return true;
}
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& o);          // @ 0x004098a0 (out of line, fld/fstp copy)
};
static __forceinline Vector3 operator/(Vector3 a, Vector3 b)
{
    return Vector3(a.x / b.x, a.y / b.y, a.z / b.z);
}
struct __declspec(align(16)) BoneXform {
    __m128  rot;        // +0x00 quaternion
    Vector3 pos;        // +0x10
    Vector3 scale;      // +0x1c
    float   f28, f2c;   // +0x28
};
struct __declspec(align(16)) BoneXform20 {
    __m128 rot;         // +0x00
    __m128 pos;         // +0x10
};
struct __declspec(align(16)) BakeRecord {
    char   c;               // +0x00  set once a hierarchy transform was applied
    float  a, b, d;         // +0x04  offset
    __m128 v[8];            // +0x10  forward matrix (v[0..3]) and inverse matrix (v[4..7])
    float  x, y, z;         // +0x90  scale
    float  w, p, q;         // +0x9c  inverse scale
    BakeRecord() {}
    BakeRecord(const BakeRecord& o);    // @ 0x0076f580
};
struct StridedArray {
    char  pad0[8];
    char* mpData;           // +0x08
    int   pad0c;
    int   mStride;          // +0x10
    void* At(int i);        // @ 0x011fda50: mpData + mStride * i
};
template <class T> struct VecView { T* mpBegin; };
struct BakeJob {
    StridedArray*   mpSource;   // +0x00 local bone transforms
    int             pad04, pad08;
    VecView<int>*   mpFlags;    // +0x0c push/pop flags per bone
    VecView<Mat4>*  mpBinds;    // +0x10 bind matrices per bone
};
void __cdecl QuaternionFromMatrix33(float* out, const float* m, const float* threshold);   // @ 0x0075ad80
struct Unk770320 {
    int          pad00;
    int          mCount;        // +0x04 bones
    int          pad08;
    int*         mpParent;      // +0x0c attachment slot per bone, or -1
    char*        mpSkin;        // +0x10 3x4 skin matrices, 0x30 bytes each
    BoneXform*   mpAttach;      // +0x14
    BakeRecord*  mpRecords;     // +0x18

    // @ 0x00770320
    int Method(int unused, BakeJob* job);
};
enum { kStackDepth = 64 };
// ---- items of slice s00770320 end

// ---- items of slice s00773f60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* malloc(unsigned bytes);
extern "C" void free(void* p);
extern "C" void* memcpy(void* dst, const void* src, unsigned n);
extern "C" void* memmove(void* dst, const void* src, unsigned n);
void insertion_sort(SortElem* first, SortElem* last, SortCompare compare);
void unguarded_insertion_sort(SortElem* first, SortElem* last, SortCompare compare);
struct Key20;
typedef bool (__cdecl* KeyLessPtr)(const Key20*, const Key20*);
typedef bool (__cdecl* KeyLess_76f700)(const Key20& a, const Key20& b);
void __cdecl insertion_sort(Key20* first, Key20* last, KeyLessPtr less);             // 0x0076f640
void __cdecl unguarded_insertion_sort(Key20* first, Key20* last, KeyLess_76f700 compare);  // 0x0076f700
void make_heap(SortElem* first, SortElem* last, SortCompare compare);
void sort_heap(SortElem* first, SortElem* last, SortCompare compare);
void partial_sort(SortElem* first, SortElem* middle, SortElem* last, SortCompare compare);
void introsort_loop(SortElem* first, SortElem* last, int depthLimit, SortCompare compare);
struct Unk770320_s0077_3f60 {
};
Unk770320_s0077_3f60 g_1630b68;
struct Idx2 {
    int m0;
    int m1;
    Idx2(int v) { m0 = v; m1 = v; }
};
struct VecIdx2 {
    Idx2* mpBegin;              // +0
    Idx2* mpEnd;                // +4
    Idx2* mpCapacity;           // +8
    void Erase(Idx2* first, Idx2* last);                           // 0x00D018D0
    void resize(unsigned n);
};
struct __declspec(align(16)) Blob30 {
    float m[12];
};
Blob30* __cdecl CopyElem30InPlace(Blob30* first, Blob30* last, Blob30* out);  // 0x0076F990
void MoveB0(void* first, void* last, void* dst);                   // 0x0076FA30
struct Vec30 {
    Blob30* mpBegin;            // +0
    Blob30* mpEnd;              // +4
    Blob30* mpCapacity;         // +8
    void InsertN(Blob30* position, unsigned n, const Blob30& value);   // 0x007743B0
    void resize(unsigned n);
};
struct __declspec(align(16)) BlobB0 {
    char m[0xb0];
};
struct VecB0 {
    BlobB0* mpBegin;            // +0
    BlobB0* mpEnd;              // +4
    BlobB0* mpCapacity;         // +8
    void InsertN(BlobB0* position, unsigned n, const BlobB0& value);   // 0x007745D0
    void resize(unsigned n);
};
struct Mat34 {
    float m[12];
};
struct VecM34 {
    Mat34* mpBegin;             // +0
    Mat34* mpEnd;               // +4
    Mat34* mpCapacity;          // +8
    void InsertN(Mat34* position, unsigned n, const Mat34& value);     // 0x007747C0
    void resize(unsigned n);
};
#define INSERT_N_BODY(T)                                                   \
    T* begin = mpBegin;                                                        \
    T* end = mpEnd;                                                            \
    unsigned size = (unsigned)(end - begin);                                   \
    unsigned index = (unsigned)(position - begin);                             \
    unsigned after;                                                            \
    unsigned i;                                                                \
    if (n > (unsigned)(mpCapacity - end)) {                                    \
        /* EASTL grows to max(2 * size, size + n). */                          \
        unsigned newCapacity = size + n;                                       \
        unsigned grown = size * 2;                                             \
        if (grown == 0)                                                        \
            grown = 1;                                                         \
        if (newCapacity < grown)                                               \
            newCapacity = grown;                                               \
        T* newBuf = (T*)malloc(newCapacity * sizeof(T));                       \
        if (index)                                                             \
            memcpy(newBuf, begin, index * sizeof(T));                          \
        for (i = 0; i < n; ++i)                                                \
            memcpy(newBuf + index + i, &value, sizeof(T));                     \
        after = size - index;                                                  \
        if (after)                                                             \
            memcpy(newBuf + index + n, begin + index, after * sizeof(T));      \
        if (begin)                                                             \
            free(begin);                                                       \
        mpBegin = newBuf;                                                      \
        mpEnd = newBuf + size + n;                                             \
        mpCapacity = newBuf + newCapacity;                                     \
    } else {                                                                   \
        after = size - index;                                                  \
        if (after)                                                             \
            memmove(position + n, position, after * sizeof(T));                \
        for (unsigned i = 0; i < n; ++i)                                       \
            memcpy(position + i, &value, sizeof(T));                           \
        mpEnd = end + n;                                                       \
    }
struct Elt14 {
    int m[5];
};
struct IterTag_774f10 {};
struct Vec14FixedBase {
    Elt14* mpBegin;             // +0x00
    Elt14* mpEnd;               // +0x04
    Elt14* mpCapacity;          // +0x08
    void* mUnkC;                // +0x0c
    Elt14* mpFixed;             // +0x10
    int mUnk14;                 // +0x14
    Vec14FixedBase(Elt14* fixedBuf) : mpFixed(fixedBuf) {}
    ~Vec14FixedBase();
    Elt14* Alloc14Range(unsigned n, const Elt14* first, const Elt14* last);   // 0x00774980
};
struct Vec14Fixed : Vec14FixedBase {
    Elt14 mBuffer[16];          // +0x18
    void assign(const Elt14* first, const Elt14* last, const Elt14* endHint);
    void DoAssignFromIterator(const Elt14* first, const Elt14* last, IterTag_774f10);
    Vec14Fixed(const Elt14* first, const Elt14* last);
};
// ---- items of slice s00773f60 end

// ---- items of slice s00775760 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_poseQuatX;                               // 0x01630b8c
extern const float g_poseQuatY;                               // 0x01630b90
extern const float g_poseQuatZ;                               // 0x01630b94
extern const float g_realOne;                                 // 0x01485720
extern const float g_bindMatrix[];                            // 0x01630ccc
struct cRuntimeModelBuilder {
    char pad[0x140];

    // @ 0x007763f0
    char setFlagA(int key, int unused);
    // @ 0x00776470
    char setFlagB(int key, int unused);
    // 0x007764c0
    void setBoneA(int unused, const float* v, float w, int unused2);
    // @ 0x00776520
    void setBoneB(int unused, const float* v, float w, int unused2);
};
struct il2c_fs4 { float f0; float f1; float f2; float f3; };
// @ 0x007764c0
void cRuntimeModelBuilder::setBoneA(int unused, const float* v, float w, int unused2)
{
    char* self = (char*)this;
    int a8 = (int)v;
    float a12 = w;
    il2c_fs4 v_g16;
    float t1001;
    float t1002;
    float t1003;
    float t1007;
    t1001 = (float)(*(float*)((char*)((int)(a8))));
    v_g16.f0 = (float)(t1001);
    t1002 = (float)(*(float*)((char*)((int)(a8)) + 4));
    v_g16.f1 = (float)(t1002);
    t1003 = (float)(*(float*)((char*)((int)(a8)) + 8));
    v_g16.f2 = (float)(t1003);
    t1007 = (float)((float)(a12));
    v_g16.f3 = (float)(t1007);
    *(il2c_fs4*)((char*)((int)(self)) + 288) = v_g16;
    return;
}
// @ 0x00776520
void cRuntimeModelBuilder::setBoneB(int unused, const float* v, float w, int unused2)
{
    struct Float4 { float x, y, z, w; };
    Float4 value;
    float x = v[0];
    value.x = x;
    float y = v[1];
    value.y = y;
    float z = v[2];
    value.z = z;
    float weight = w;
    value.w = weight;
    *(Float4*)((char*)this + 0x12c) = value;
}
struct RCObj { void** vptr; volatile long rc; };
inline void RC_AddRef(RCObj* o) { _InterlockedExchangeAdd(&o->rc, 1); }
struct GmeRefCount {
    volatile long rc;
    __forceinline GmeRefCount() { _InterlockedExchange(&rc, 0); }
    virtual ~GmeRefCount() {}
};
struct GmeObj : GmeRefCount {                                // sizeof 0x58
    int f08, f0c, f10, p14[2], f1c, f20, f24, p28[2], f30, f34, f38, p3c[2], f44, f48, f4c, p50[2];
    __forceinline GmeObj() {
        f08 = f0c = f10 = 0; f1c = f20 = f24 = 0; f30 = f34 = f38 = 0; f44 = f48 = f4c = 0;
    }
    virtual ~GmeObj() {}
};
struct IRefObj { virtual int AddRef() = 0; virtual int Release() = 0; virtual int v2() = 0; virtual void* GetSub(uint32_t type) = 0; };
struct ResKey3 { uint32_t inst, type, group; };
struct RefVec {                                               // vector of intrusive refs
    RCObj** b; RCObj** e; RCObj** cap;
    RefVec() : b(0), e(0), cap(0) {}
    ~RefVec() { sub_41eb80(); }
    void sub_41eb80();
    void sub_41ef20(GmeObj** p);                              // push_back(const intrusive_ptr<GmeObj>&)
    void sub_424430(RCObj** pos, RCObj** val);                // DoInsertValue, ret 8
};
__forceinline void PushBack(RefVec* v, RCObj** src) {
    RCObj** e = v->e;
    if (e < v->cap) {
        v->e = e + 1;
        if (e) { RCObj* x = *src; *e = x; if (x) RC_AddRef(x); }
    } else {
        v->sub_424430(e, src);
    }
}
struct Drawer { void sub_740550(void* boneBuf); };            // ret 4
struct ArenaRes {                                             // GetArenaResource record
    char pad08[8];
    uint32_t keyInst, keyType, keyGroup;                      // +0x08, +0x0c, +0x10
};
struct Inst {
    char pad[0xf0]; Drawer* draw;
    bool sub_73eb90(RefVec* out);                             // GetMeshes, ret 4
    ArenaRes* sub_73d160();                                   // GetArenaResource
    void sub_73ba50(void (*fn)());                            // ret 4
};
extern "C" void BuildMeshListWithBounds(RefVec* meshes, void* obj, int a, int b) throw(...);
void SetKeyKind(ResKey3* key, int kind, int flags);           // 0x0068c6d0
struct EABlockCookie { int users; };                          // EAAllocate keeps its owner count just before a block
inline bool EABlockInUse(void* block) { return ((EABlockCookie*)block)[-1].users != 0; }
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3;
static inline void AssignMatrix(Matrix3& dst, const Matrix3& src) throw() { dst.Assign(src); }
struct TransformPose {
    short flags;                                              // +0x00
    short id;                                                 // +0x02
    float qx, qy, qz, qw;                                     // +0x04..+0x13
    Matrix3 matrix;                                           // +0x14
};
struct BuilderOut;                                            // refcount at +0x04, Destroy at slot 0
struct Elem7c {
    void Destroy();                                           // 0x0041f2d0
    char bytes[0x7c];
};
struct ElemVec {
    Elem7c* begin; Elem7c* end; Elem7c* cap;
    void PushBack(Elem7c* elem);                              // 0x0041f650
};
struct MeshObj {
    virtual void AddRef();                                    // slot 0
    virtual void Release();                                   // slot 1
    char pad04[0x104];                                        // +0x004
    ElemVec elems;                                            // +0x108
    char pad114[0x20];                                        // +0x114
    float field134;                                           // +0x134
    char pad138[8];                                           // +0x138
};
struct BuilderOut {
    virtual void Destroy(int arg);                            // slot 0
    int refs;                                                 // +0x04
};
struct Counted {
    void* vptr;                                               // +0x00
    int field04;                                              // +0x04
    volatile long refs;                                       // +0x08
    void Release() {
        _InterlockedDecrement(&refs);
        if (_InterlockedExchangeAdd(&refs, 0) < 1) _InterlockedIncrement(&refs);
        else _InterlockedExchangeAdd(&refs, 0);
    }
};
struct HtTable {
    void* base;                                               // +0x00
    void* buckets;                                            // +0x04
    unsigned bucketCount;                                     // +0x08
    unsigned elementCount;                                    // +0x0c
    void DoFreeNodes(void* buckets, unsigned bucketCount);    // 0x007611f0
    void FreeAll() {
        DoFreeNodes(buckets, bucketCount);
        elementCount = 0;
        if (bucketCount > 1) operator delete[](buckets);
    }
};
struct PtrVec {
    void** begin; void** end;
    void FreeAll() {
        ((VecBase*)this)->DestroyRange((void**)begin, (void**)end);
        if (begin && EABlockInUse(begin)) operator delete[](begin);
    }
};
struct ShaderPreview {
    void* vtbl0;                                              // +0x000
    int field04;                                              // +0x004
    void* vtbl8;                                              // +0x008
    char pad0c[0x100];                                        // +0x00c
    void* buffer10c;                                          // +0x10c
    char pad110[0x30];                                        // +0x110
    HtTable table;                                            // +0x140
    char pad150[0x10];                                        // +0x150
    PtrVec meshes;                                            // +0x160
    char pad168[0x0c];                                        // +0x168
    Counted* counted;                                         // +0x174
};
struct ShaderPreviewA : ShaderPreview { void Destroy(); };
struct ShaderPreviewB : ShaderPreview { void Destroy(); };
// ---- items of slice s00775760 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
int FUN_00775760(Inst* inst, RefVec* outMeshes, void** out3, void** out4, ResKey3 key, int arg8);  // 0x00775760 (stays in the slice: not this object's)

// ---- items of slice s00776730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl eastl_move_thunk(void* dst, const void* src, uint32_t n);      // 0x11e0744
extern uint32_t g_rasterDelta;          // 0x16f8b00
extern "C" void*             __cdecl operator_new(uint32_t sz, const char* name, int, int, int, int);   // 0xf473a0
void* operator new(size_t sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);       // 0xf473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);       // 0xf47380
extern char g_matDesc[];                 // 0x1631058
float g_xfInit[3];                // 0x1630df8
float g_vec4[4] = { 1.0f, 1.0f, 1.0f, 1.0f };                   // 0x1539bc8
extern "C" float DAT_01485720;                           // 0x1485720 (1.0f)
extern float g_two;                       // 0x1470f1c (2.0f)
float g_vec3[3];                   // 0x1630eb8
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x154df28
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3_s0077_6730;
struct Modifier { void AccumulateScaled(const Modifier& o); };  // 0x40cd80
struct Xform {
    uint16_t a, b;
    float    pos[3];
    float    one;
    Matrix3_s0077_6730  m;
    __forceinline void AccumulateScaled(const uint32_t* flags) { ((Modifier*)this)->AccumulateScaled(*(const Modifier*)flags); }
};
struct Transform : Xform {
    Transform();   // 0x409930
    void Init();   // 0x5aa530
};
struct ResKey { uint32_t a, b; };
struct cTextureInstance { void* tex; uint32_t pad; volatile long refCount; };
struct cAtomicRefObject;
struct cAtomicRefPtr {
    cAtomicRefObject* mpObject;
    cAtomicRefPtr() : mpObject(0) {}
    ~cAtomicRefPtr() throw();                                       // 0x00576620
    cAtomicRefPtr& operator=(cAtomicRefObject* object);       // 0x00576650
};
struct TexPtr {
    cTextureInstance* p;
    TexPtr() : p(0) {}
    TexPtr(const TexPtr& o) : p(o.p) { if (p) _InterlockedExchangeAdd(&p->refCount, 1); }
    ~TexPtr() {
        if (p) {
            _InterlockedExchangeAdd(&p->refCount, -1);
            long n = _InterlockedExchangeAdd(&p->refCount, 0);
            if (n < 1) _InterlockedExchangeAdd(&p->refCount, 1);
            else       _InterlockedExchangeAdd(&p->refCount, 0);
        }
    }
    __forceinline void Assign(void* res) { ((cAtomicRefPtr*)this)->operator=((cAtomicRefObject*)res); }
};
struct TexPtrVec {
    TexPtr* mpBegin; TexPtr* mpEnd; TexPtr* mpCap;
};
struct TexHash {                       // 0x20 bytes, at +0x140
    uint32_t pad0;
    void*    mpBuckets;
    uint32_t mnBuckets;
    uint32_t mnCount;
    float    mfLoad;
    float    mfGrow;
    uint32_t mnRehash;
    uint32_t pad1;
    int* Find(const ResKey* key);      // 0x6f6630 operator[]
};
extern "C" void __cdecl FUN_00761f90(CompiledState* cs, const void* vec, uint32_t flags);
struct ShConst {
    char data[0x100];
    ShConst();                                                  // 0x77d170
};
struct cImageInfo { uint32_t pad[3]; uint16_t width; uint16_t height; };
struct cImageRes {
    uint32_t pad; uint32_t flags;
};
struct ImgPtr {
    cImageRes* p;
    __forceinline void Assign(void* res) { ((cAtomicRefPtr*)this)->operator=((cAtomicRefObject*)res); }
};
struct ImgPtrC : ImgPtr { ImgPtrC() { p = 0; } };
struct SlotEntry { uint32_t pad; CompiledState* cs; };
struct IImageSource {
virtual void i0();
virtual void i1();
virtual void i2();
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
    virtual void* Lookup(uint32_t k0, uint32_t k1, int flags);   // +0x20
};
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
static __forceinline IImageSource* GetImageSource() { return (IImageSource*)SP::TextureManager(); }  // 0x67dd60
struct IResSource {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
    virtual bool IsReady();                 // slot 15 (+0x3c)
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
    virtual void* GetDefaultTexture();      // slot 34 (+0x88)
};
struct IMessageServer {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
    virtual void AddListener(void* listener, uint32_t msgId);                       // +0x20
virtual void m9();
virtual void m10();
    virtual void RemoveListener(void* listener, uint32_t msgId, uint32_t extra);    // +0x2c
};
struct IMaterialManager {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
    virtual void Register(int id, const void* desc, void* data);                    // +0x2c
};
// 0x67dd70 declared in SP/Accessor.h as SP::MaterialManager()
extern "C" IResSource*       __cdecl GraphicsSystem_0067dda0() throw(...);         // 0x67dda0
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }
static __forceinline IResSource* GetResSourceB() { return (IResSource*)SP::GraphicsSystem(); }  // 0x67dd40
extern Matrix3_s0077_6730 g_identityB;              // 0x1630f38
struct cRefObjBase {
    virtual ~cRefObjBase();                 // 0x5725a0 (folded vptr reset)
    int refCount;
    cRefObjBase() : refCount(0) {}
};
struct cListenerBase { virtual ~cListenerBase(); virtual void l0(); };   // dtor 0x7c6190
struct SlotVec {                 // fixed vector header at +0x10c
    SlotEntry** mpBegin; SlotEntry** mpEnd; SlotEntry** mpCap;
};
extern Matrix3_s0077_6730 g_identity3;               // 0x1630ff4
struct AGap { float vec[4]; uint32_t key[2]; uint16_t mode; uint8_t has; uint8_t flagB; cViewer* viewer; };
struct BGap { uint32_t key[2]; uint16_t mode; uint16_t pad; float vec[4]; uint8_t flagA; uint8_t flagB; uint16_t pad2; };
struct cShaderBase : cRefObjBase, cListenerBase {
    ShConst  sh;                          // +0x0c
    SlotVec  slots;                       // +0x10c
    uint32_t pad118[2];
    union { AGap a; BGap b; } g;          // +0x120
    TexHash  hash;                        // +0x140
    TexPtrVec texVec;                     // +0x160

    cShaderBase() {
        slots.mpBegin = 0; slots.mpEnd = 0; slots.mpCap = 0;
        hash.mpBuckets = eastl::gpEmptyBucketArray; hash.mnBuckets = 1; hash.mnCount = 0;
        hash.mfLoad = DAT_01485720; hash.mfGrow = g_two; hash.mnRehash = 0;
        texVec.mpBegin = 0; texVec.mpEnd = 0; texVec.mpCap = 0;
    }
    bool LoadTexture(ResKey key);         // 0x777290
    bool LoadImg(uint32_t k0, uint32_t k1, void** out);   // 0x6f44c0
    void BaseInit();                      // 0x67dd50
    void ClearTexVec() {
        TexPtr* b = texVec.mpBegin; TexPtr* e = texVec.mpEnd;
        TexPtr* r = (TexPtr*)CopyRefPtrRange((void**)e, (void**)e, (void**)b);
        ((VecBase*)&texVec)->DestroyRange((void**)r, (void**)texVec.mpEnd);
        texVec.mpEnd += -(e - b);
    }
    void ClearSlotVec() {
        SlotEntry** b = slots.mpBegin; SlotEntry** e = slots.mpEnd;
        eastl_move_thunk(b, e, (uint32_t)((char*)e - (char*)e));
        slots.mpEnd += -(e - b);
    }
};
struct SlotVecC { SlotEntry** mpBegin; SlotEntry** mpEnd; SlotEntry** mpCap; SlotVecC() : mpBegin(0), mpEnd(0), mpCap(0) {} ~SlotVecC(); };   // dtor 0x7a41a0
struct BKey { uint32_t key[2]; uint16_t mode; uint16_t pad; BKey() { _ReadWriteBarrier(); key[0] = 0xffffffff; key[1] = 0xffffffff; mode = 0; } };
struct BVec { float v[4]; BVec(float x, float y, float z, float w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; } explicit BVec(float f) { v[0] = f; v[1] = f; v[2] = f; v[3] = f; } float& operator[](int i) { return v[i]; } };
struct BGapC {
    struct BB : BKey { BVec vec; uint8_t flagA; uint8_t flagB; uint16_t pad2; BB() : vec(1.0f) { flagA = 0; flagB = 0; } } b;
};
struct RehashPolicyC { float mfMaxLoadFactor, mfGrowthFactor; uint32_t mnNextResize; RehashPolicyC(float f = 1.0f) : mfMaxLoadFactor(f), mfGrowthFactor(2.0f), mnNextResize(0) {} }; struct TexHashC { uint32_t pad0; void* mpBuckets; uint32_t mnBuckets; uint32_t mnCount; RehashPolicyC rp; uint32_t pad1; int* Find(const ResKey* key) { return ((TexHash*)this)->Find(key); }  TexHashC() : rp() { mnBuckets = 1; mpBuckets = eastl::gpEmptyBucketArray; mnCount = 0; rp.mnNextResize = 0; } };
struct TexPtrVecC : TexPtrVec { TexPtrVecC() { mpBegin = 0; mpEnd = 0; mpCap = 0; } };
struct AGapC {
    struct AA {
        float vec[4]; uint32_t key[2]; uint16_t mode; uint8_t has; uint8_t flagB; cViewer* viewer;
        AA() {
            vec[0] = g_vec4[0]; vec[1] = g_vec4[1]; vec[2] = g_vec4[2]; vec[3] = g_vec4[3];
            key[0] = 0xffffffff; key[1] = 0xffffffff;
            has = 0; flagB = 0; viewer = 0; mode = 0;
        }
    } a;
};
// Data members in the class itself, as cShaderPreviewB (retail stores the final vptrs before the ShConst ctor).
struct cShaderPreviewA : cRefObjBase, cListenerBase {
    ShConst  sh;                          // +0x0c
    SlotVecC slots;                       // +0x10c
    uint32_t pad118[2];
    AGapC    g;                           // +0x120
    TexHashC hash;                        // +0x140
    TexPtrVecC texVec;                    // +0x160
    cShaderBase* Base() { return (cShaderBase*)this; }
    void BaseInit() { Base()->BaseInit(); }
    bool LoadTexture(ResKey key) { return Base()->LoadTexture(key); }
    void ClearTexVec() { Base()->ClearTexVec(); }
    void ClearSlotVec() { Base()->ClearSlotVec(); }
    bool LoadImg(uint32_t k0, uint32_t k1, void** out) { return Base()->LoadImg(k0, k1, out); }
    uint32_t pad16c[2];
    ImgPtrC  imgRes;                      // +0x174
    uint16_t scaleFlags;                  // +0x178 (low flag bits tested with 6)
    uint16_t pad17a;
    struct V3C { float v[3]; V3C(const float* s) { v[0] = s[0]; v[1] = s[1]; v[2] = s[2]; } float& operator[](int i) { return v[i]; } } v17c;
    float    scale;                       // +0x188
    Matrix3_s0077_6730  mat;                         // +0x18c
    IResSource* res1b0;
    IResSource* res1b4;
    float    f1b8;
    int      mode1bc;
    float    f1c0, f1c4;

    cShaderPreviewA();
    void  Draw(int unused, uint32_t* pViewerArg, uint32_t flags);   // 0x776a60
    bool  Init();                                                   // 0x776f40
    bool  Shutdown();                                               // 0x777060
    bool  SetSlot(int mode, uint32_t k0, uint32_t k1, int* pNext);  // 0x7773c0
    virtual void r0();
    virtual void l0();
};
// The shader data members are members of the preview class itself: retail stores the final vptrs before the
// ShConst ctor call (EH states 0 cRefObjBase, 1 cListenerBase, 2 slots), which no intermediate base can give.
struct cShaderPreviewB : cRefObjBase, cListenerBase {
    ShConst  sh;                          // +0x0c
    SlotVecC slots;                       // +0x10c
    uint32_t pad118[2];
    BGapC    g;                           // +0x120
    TexHashC hash;                        // +0x140
    TexPtrVecC texVec;                    // +0x160
    cShaderBase* Base() { return (cShaderBase*)this; }
    void BaseInit() { Base()->BaseInit(); }
    bool LoadTexture(ResKey key) { return Base()->LoadTexture(key); }
    void ClearTexVec() { Base()->ClearTexVec(); }
    void ClearSlotVec() { Base()->ClearSlotVec(); }
    uint32_t pad16c[2];
    uint8_t  flag174;
    uint8_t  pad175[3];
    IResSource* res178;
    IResSource* res17c;

    cShaderPreviewB();
    void  Draw(int unused, int unused2, cViewer** ppViewer, uint32_t flags);   // 0x776e60
    bool  Init();                                                   // 0x777130
    bool  Shutdown();                                               // 0x7771f0
    bool  SetSlot(int mode, uint32_t k0, uint32_t k1, int* pNext);  // 0x7775a0
    virtual void r0();
    virtual void l0();
};
// ---- items of slice s00776730 end

// ---- items of slice s007776f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_shaderStackTop = 0;              // 0x01632bf0
extern char g_shaderStackRaw[];  // 0x016312e8 (= g_shaderStack - 8)
extern int g_table1631ef0[];  // 0x01631ef0
int* g_maxVertexCount = 0;                   // 0x016f65b4
extern void* g_shaderData[];                    // 0x016f65a8
extern unsigned int g_shaderDirty[];            // 0x016f89f8
extern unsigned int g_softStateUpdated;         // 0x016f9110
int* g_pData6dec = 0;                        // 0x016f6dec
void* g_pData6df0 = 0;                       // 0x016f6df0
void* g_pData6e28 = 0;                       // 0x016f6e28
float* gpShaderTime;                            // 0x016f6ec8  seconds counter the shaders animate with
extern wchar_t gEmptyString16[];                // 0x01667bac
extern "C" void* memset(void* dst, int value, unsigned int count);
extern void* BuildStateLookupShader(unsigned int key);                   // 0x011fa000
extern void RemoveShader(unsigned int key);                              // 0x011fa050
struct __declspec(align(16)) Mat44 {
    __m128 r[4];
    __declspec(noinline) void assignTo(Mat44* dst) const;  // @ 0x007779e0
};
struct ShaderState {
    char pad[0x18];
    void setSlotU0(int idx, char v);  // @ 0x00777a60
    void setSlotU1(int idx, char v);  // @ 0x00777a80
    void setSlotV0(int idx, char v);  // @ 0x00777aa0
    void setSlotV1(int idx, char v);  // @ 0x00777ac0
};
struct ShaderStackEntry {
    short key;
    short pad;
    int value;
};
extern "C" ShaderStackEntry g_shaderStack[];  // 0x016312f0
struct IDirect3DDevice9;
struct D3DVtbl {
    void* m_pad0[0x178 / 4];
    void (__stdcall *m_call178)(IDirect3DDevice9*, int, int, int);
    void* m_pad1[(0x1b4 - 0x17c) / 4];
    void (__stdcall *m_call1b4)(IDirect3DDevice9*, int, int, int);
};
struct IDirect3DDevice9 {
    D3DVtbl* m_vtbl;
};
struct VertexDescElement {
    unsigned int m_id;              // +0x00
    union {
        unsigned int m_flags;       // +0x04 (dword view)
        unsigned char m_count;      // +0x04 (byte view)
    };
    unsigned char m_pad[3];         // +0x05
};
struct VertexDescriptor {
    VertexDescElement m_elements[16];
    unsigned int FindElement(unsigned int index);
};
struct DrawBatch {
    unsigned char m_a;
    unsigned char m_b;
    unsigned char m_c;
};
struct DrawState {
    int m_base;
    int m_count;
    int m_batchCount;
    unsigned char* m_batches;
    int m_vertexBase;
};
struct Arena {
    void* ObjectToId(void* object);
    void* IdToObject(void* id);
};
struct ArenaHandle {
    char m_pad[0x78];
    Arena* m_arena;
};
struct ArenaCtx {
    char m_pad[0x1c];
    ArenaHandle* m_handle;
};
struct ArenaObject {
    void* m_unused;
    void* m_value;
};
extern IDirect3DDevice9* g_d3dDevice;           // 0x016f89d0
extern "C" void* g_vertexDescriptor;            // 0x016f65a0
DrawState* g_drawState = 0;                  // 0x016f65b8
typedef EA::IO::IStream EAIOStream;
struct cShaderBase_s0077_76f0;
extern void* ShaderConstruct(cShaderBase_s0077_76f0* self, void* key, unsigned int flags,
                             unsigned int geom, unsigned int elem,
                             unsigned int vs1, unsigned int vs2,
                             unsigned int ps1, unsigned int ps2);          // 0x011f4440
struct cShaderBase_s0077_76f0 {
    unsigned int m_flags;             // +0x00
    unsigned int m_geomType;          // +0x04
    unsigned int m_elementTypes;      // +0x08
    unsigned char m_pad0c[2];         // +0x0c
    unsigned short m_maxVSVersion;    // +0x0e
    unsigned char m_pad10[2];         // +0x10
    unsigned short m_maxPSVersion;    // +0x12
    unsigned char m_pad14[0x28];      // +0x14
    int m_refCount;                   // +0x3c
    unsigned char m_pad40[4];         // +0x40
    int32_t m_nameFlags;              // +0x44

    bool Write(EAIOStream* io);  // 0x00777760 (cShaderBase::Write)
    bool Read(EAIOStream* io, void* key, unsigned int reserved);
};
// ---- items of slice s007776f0 end

// ---- items of slice s00778fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gPi = 3.14159274f;   // 0x1539ef8: pi, 360 / pi converts the projector angle
extern float g_1470f1c;   // 0x1470f1c = 2.0f
int* g_178fd0 = 0;   // 0x16f6e68
float* g_179030 = 0;   // 0x16f6e6c
char* g_1790a0 = 0;   // 0x16f6de8
float* g_179130 = 0;   // 0x16f6e94
float* g_179560 = 0;   // 0x16f6e0c
float* g_179670 = 0;   // 0x16f6dbc
float* g_179b60 = 0;   // 0x16f6e34
int g_flag_1632f44 = 0;          // 0x1632f44
extern unsigned char g_buf_1632ea0[];  // 0x1632ea0
struct LightList { int count; rw::graphics::Light* item[8]; };   // one list per light type
extern "C" LightList g_lightsArray[5];   // 0x16f8910
void*          gpActiveCamera;   // 0x16fa5b8  the camera whose transform the shader constants read
float* g_16f6e40 = 0;       // 0x16f6e40
float*         gpCameraLightParams; // 0x16f6e38  LightParams of the camera light
float          gFallbackShaderVec4[4];  // 0x1632c08  vec4 used when no source is set
extern void    FUN_011fca60(float* out, const float* in);   // world direction to object space
extern void*   FUN_011f1120();
extern "C" void*   Renderer_0067dd50() throw(...);
struct D3D9Vtbl { void* slots[112]; };
typedef void (__stdcall *PFN_SetConstF)(void* self, unsigned reg, const float* data, unsigned count);
#define SETVS(dev, reg, data, n) (((PFN_SetConstF)(((D3D9Vtbl*)(*(void**)(dev)))->slots[94]))((dev), (reg), (data), (n)))
#define SETPS(dev, reg, data, n) (((PFN_SetConstF)(((D3D9Vtbl*)(*(void**)(dev)))->slots[109]))((dev), (reg), (data), (n)))
struct __declspec(align(16)) Vec4f { float x, y, z, w; };
namespace rw {
namespace graphics {
void RWShader_SetShConst_projector(unsigned reg, unsigned count, int isVS);   // 0x007799f0
}
}
struct __declspec(align(16)) Transform3030 { float mOrigin[4]; };
struct LightParams {
    float m0;   // +0x00
    float m1;   // +0x04
    float m2;   // +0x08
    float m3;   // +0x0c  radius
    float m4;   // +0x10  enabled/interest (<= 0 disables the disc solve)
    float m5;   // +0x14
    float m6;   // +0x18
    float m7;   // +0x1c
    float m8;   // +0x20
    float m9;   // +0x24  x-axis weight
    float m10;  // +0x28  y-axis weight
    float m11;  // +0x2c  z-axis weight
    float m12;  // +0x30  falloff start
};
namespace rw {
namespace graphics {
void RWShader_SetShConst_cameraLight(unsigned reg, unsigned p2, int isVS);   // 0x00779c10
}
}
// ---- items of slice s00778fd0 end

// ---- items of slice s00779f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
int            gUseDirectionMatrix;     // 0x16f6ed8
// ---- items of slice s00779f20 end

// ---- items of slice s0077a160 begin (TODO(rewrite): local stubs, replace by canonical classes)
float*              g_transform;           // 0x16f85ac  ActiveState::m_transform (Matrix44Affine*)
int g_transformType = 0;       // 0x16f8b50  ActiveState::m_transformType (MatrixType)
extern const float* g_inverseTransform = 0;    // 0x16f9120  ActiveState::m_inverseTransform (lazily built)
float g_invScratch[16];      // 0x1632c90  storage for the cached inverse transform
float g_M[16];  // 0x016f8be0
float* __cdecl Matrix4_invert(float* out, const float* m, int type);   // @ 0x778060
static __forceinline float Minor3(const float* m, int r, int c) {
    float a[9];
    int k = 0;
    for (int i = 0; i < 4; ++i) {
        if (i == r) continue;
        for (int j = 0; j < 4; ++j) {
            if (j == c) continue;
            a[k++] = m[i * 4 + j];
        }
    }
    return a[0] * (a[4] * a[8] - a[5] * a[7])
         - a[1] * (a[3] * a[8] - a[5] * a[6])
         + a[2] * (a[3] * a[7] - a[4] * a[6]);
}
static __forceinline float RcpRefined(float d) {
    __m128 x = _mm_set1_ps(d);
    __m128 two = _mm_set1_ps(2.0f);
    __m128 r = _mm_rcp_ps(x);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), _mm_rcp_ps(x));
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    return _mm_cvtss_f32(r);
}
static __forceinline void Inverse44(const float* m, float* n) {
    float c[16];
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j)
            c[i * 4 + j] = (((i + j) & 1) ? -1.0f : 1.0f) * Minor3(m, i, j);   // cofactor C(i,j)
    float det = ((c[0] * m[0] + c[1] * m[1]) + c[2] * m[2]) + c[3] * m[3];     // expansion along row 0
    for (int k = 0; k < 16; ++k) n[k] = 0.0f;
    if (det != 0.0f) {
        float r = RcpRefined(det);
        for (int i = 0; i < 4; ++i)
            for (int j = 0; j < 4; ++j)
                n[i * 4 + j] = c[j * 4 + i] * r;                                // adj = cofactor^T
    }
}
static __forceinline void UploadTransposed(const float* v, unsigned reg, unsigned count, int isVS) {
    float data[16];
    for (int j = 0; j < 4; ++j)
        for (int k = 0; k < 4; ++k)
            data[j * 4 + k] = v[k * 4 + j];
    if (isVS) SETVS(g_d3dDevice, reg, data, count);
    else      SETPS(g_d3dDevice, reg, data, count);
}
// ---- items of slice s0077a160 end

// ---- items of slice s0077bc10 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef MUL
#undef SUB
#undef ADD
struct Mat4_s0077_bc10 { __m128 r0, r1, r2, r3; };   // named rows (no array, so no /GS cookie)
Mat4_s0077_bc10 g_shConstMatrix;   // 0x16f90d0
#define MUL _mm_mul_ps
#define SUB _mm_sub_ps
#define ADD _mm_add_ps
static __forceinline bool Invert(Mat4_s0077_bc10& out, const Mat4_s0077_bc10& m)
{
    const __m128 m00 = SplatX(m.r0), m01 = SplatY(m.r0), m02 = SplatZ(m.r0), m03 = SplatW(m.r0);
    const __m128 m10 = SplatX(m.r1), m11 = SplatY(m.r1), m12 = SplatZ(m.r1), m13 = SplatW(m.r1);
    const __m128 m20 = SplatX(m.r2), m21 = SplatY(m.r2), m22 = SplatZ(m.r2), m23 = SplatW(m.r2);
    const __m128 m30 = SplatX(m.r3), m31 = SplatY(m.r3), m32 = SplatZ(m.r3), m33 = SplatW(m.r3);

    __m128 d0 = ADD(ADD(MUL(SUB(MUL(m22, m33), MUL(m23, m32)), m11),
                        MUL(SUB(MUL(m31, m23), MUL(m21, m33)), m12)),
                    MUL(SUB(MUL(m21, m32), MUL(m31, m22)), m13));
    __m128 d1 = ADD(ADD(MUL(SUB(MUL(m23, m32), MUL(m22, m33)), m10),
                        MUL(SUB(MUL(m33, m20), MUL(m23, m30)), m12)),
                    MUL(m13, SUB(MUL(m30, m22), MUL(m20, m32))));
    __m128 d2 = ADD(ADD(MUL(m10, SUB(MUL(m33, m21), MUL(m23, m31))),
                        MUL(m11, SUB(MUL(m23, m30), MUL(m33, m20)))),
                    MUL(m13, SUB(MUL(m31, m20), MUL(m21, m30))));
    __m128 c30 = ADD(ADD(MUL(m10, SUB(MUL(m22, m31), MUL(m32, m21))),
                         MUL(m11, SUB(MUL(m32, m20), MUL(m22, m30)))),
                     MUL(m12, SUB(MUL(m21, m30), MUL(m31, m20))));
    __m128 det = ADD(ADD(ADD(MUL(d0, m00), MUL(m01, d1)), MUL(m02, d2)), MUL(m03, c30));

    if (_mm_movemask_ps(_mm_cmpeq_ps(_mm_set1_ps(0.0f), det)) == 0xf)
        return false;

    const __m128 two = _mm_set1_ps(2.0f);
    __m128 rcp = MUL(SUB(two, MUL(_mm_rcp_ps(det), det)), _mm_rcp_ps(det));
    rcp = MUL(SUB(two, MUL(rcp, det)), rcp);

    __m128 c00 = ADD(ADD(MUL(m11, SUB(MUL(m33, m22), MUL(m32, m23))),
                         MUL(m12, SUB(MUL(m23, m31), MUL(m33, m21)))),
                     MUL(m13, SUB(MUL(m32, m21), MUL(m22, m31))));
    __m128 c01 = ADD(ADD(MUL(SUB(MUL(m02, m33), MUL(m03, m32)), m21),
                         MUL(SUB(MUL(m03, m31), MUL(m01, m33)), m22)),
                     MUL(SUB(MUL(m01, m32), MUL(m02, m31)), m23));
    __m128 c02 = ADD(ADD(MUL(SUB(MUL(m02, m13), MUL(m03, m12)), m31),
                         MUL(SUB(MUL(m03, m11), MUL(m01, m13)), m32)),
                     MUL(SUB(MUL(m01, m12), MUL(m02, m11)), m33));
    __m128 c03 = ADD(ADD(MUL(SUB(MUL(m13, m22), MUL(m12, m23)), m01),
                         MUL(SUB(MUL(m11, m23), MUL(m13, m21)), m02)),
                     MUL(SUB(MUL(m12, m21), MUL(m11, m22)), m03));

    __m128 c10 = ADD(ADD(MUL(SUB(MUL(m20, m33), MUL(m30, m23)), m12),
                         MUL(SUB(MUL(m30, m22), MUL(m20, m32)), m13)),
                     MUL(SUB(MUL(m23, m32), MUL(m33, m22)), m10));
    __m128 c11 = ADD(ADD(MUL(SUB(MUL(m33, m00), MUL(m03, m30)), m22),
                         MUL(m23, SUB(MUL(m02, m30), MUL(m32, m00)))),
                     MUL(m20, SUB(MUL(m32, m03), MUL(m33, m02))));
    __m128 c12 = ADD(ADD(MUL(m32, SUB(MUL(m13, m00), MUL(m03, m10))),
                         MUL(m33, SUB(MUL(m02, m10), MUL(m12, m00)))),
                     MUL(m30, SUB(MUL(m12, m03), MUL(m13, m02))));
    __m128 c13 = ADD(ADD(MUL(m02, SUB(MUL(m13, m20), MUL(m23, m10))),
                         MUL(m03, SUB(MUL(m22, m10), MUL(m12, m20)))),
                     MUL(m00, SUB(MUL(m23, m12), MUL(m22, m13))));

    __m128 c20 = ADD(ADD(MUL(m13, SUB(MUL(m31, m20), MUL(m21, m30))),
                         MUL(m10, SUB(MUL(m33, m21), MUL(m23, m31)))),
                     MUL(m11, SUB(MUL(m23, m30), MUL(m33, m20))));
    __m128 c21 = ADD(ADD(MUL(m23, SUB(MUL(m31, m00), MUL(m01, m30))),
                         MUL(m20, SUB(MUL(m33, m01), MUL(m31, m03)))),
                     MUL(m21, SUB(MUL(m03, m30), MUL(m33, m00))));
    __m128 c22 = ADD(ADD(MUL(m33, SUB(MUL(m11, m00), MUL(m01, m10))),
                         MUL(m30, SUB(MUL(m13, m01), MUL(m11, m03)))),
                     MUL(m31, SUB(MUL(m03, m10), MUL(m13, m00))));
    __m128 c23 = ADD(ADD(MUL(m03, SUB(MUL(m11, m20), MUL(m21, m10))),
                         MUL(m00, SUB(MUL(m21, m13), MUL(m23, m11)))),
                     MUL(m01, SUB(MUL(m23, m10), MUL(m13, m20))));

    __m128 c31 = ADD(ADD(MUL(m20, SUB(MUL(m31, m02), MUL(m32, m01))),
                         MUL(m21, SUB(MUL(m32, m00), MUL(m02, m30)))),
                     MUL(m22, SUB(MUL(m01, m30), MUL(m31, m00))));
    __m128 c32 = ADD(ADD(MUL(m30, SUB(MUL(m02, m11), MUL(m01, m12))),
                         MUL(SUB(MUL(m00, m12), MUL(m10, m02)), m31)),
                     MUL(SUB(MUL(m10, m01), MUL(m00, m11)), m32));
    __m128 c33 = ADD(ADD(MUL(SUB(MUL(m11, m22), MUL(m12, m21)), m00),
                         MUL(SUB(MUL(m20, m12), MUL(m10, m22)), m01)),
                     MUL(SUB(MUL(m10, m21), MUL(m20, m11)), m02));

    out.r0 = _mm_setr_ps(_mm_cvtss_f32(MUL(c00, rcp)), _mm_cvtss_f32(MUL(c01, rcp)),
                           _mm_cvtss_f32(MUL(c02, rcp)), _mm_cvtss_f32(MUL(c03, rcp)));
    out.r1 = _mm_setr_ps(_mm_cvtss_f32(MUL(c10, rcp)), _mm_cvtss_f32(MUL(c11, rcp)),
                           _mm_cvtss_f32(MUL(c12, rcp)), _mm_cvtss_f32(MUL(c13, rcp)));
    out.r2 = _mm_setr_ps(_mm_cvtss_f32(MUL(c20, rcp)), _mm_cvtss_f32(MUL(c21, rcp)),
                           _mm_cvtss_f32(MUL(c22, rcp)), _mm_cvtss_f32(MUL(c23, rcp)));
    out.r3 = _mm_setr_ps(_mm_cvtss_f32(MUL(c30, rcp)), _mm_cvtss_f32(MUL(c31, rcp)),
                           _mm_cvtss_f32(MUL(c32, rcp)), _mm_cvtss_f32(MUL(c33, rcp)));
    return true;
}
// ---- items of slice s0077bc10 end

// ---- items of slice s0077c8b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int* g_16f6f00 = 0;   // 0x16f6f00
struct ShaderColor {
    float r, g, b, a;
    ShaderColor(float red, float green, float blue, float alpha) : r(red), g(green), b(blue), a(alpha) {}
    ShaderColor(const ShaderColor& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
};
struct DistanceFade { float mAlpha, mNear, mFar; };   // the shader data of constant 0x245
ShaderColor* g_modelTint = 0;            // 0x16f6e60  the shader data of constant 0x22e
DistanceFade* g_distanceFade = 0;        // 0x16f6ebc
void* g_16f6e64 = 0;   // 0x16f6e64
void* g_16f6dd0 = 0;   // 0x16f6dd0
extern float  g_1632e28, g_1632e2c, g_1632e30, g_1632e34;  // 0x1632e28
extern void* g_vtbl_13ef094;  // 0x13ef094
extern void* g_vtbl_140e878;  // 0x140e878
extern const char kAllocName[] = "Graphics"; // 0x013eb8a4  "Graphics"
extern "C" char const kEastlAllocFile[]; // 0x013ebb38  ".../EASTL/allocator.h"
__m128* __cdecl UninitCopyVec4(__m128* first, __m128* last, __m128* dst);      // 0x00706ab0
extern "C" void* __cdecl FUN_0047c1c0(const void* first, const void* last, void* dest);     // 0x0047c1c0
struct RIIt_77d510 { Vector4* mpCurrent; RIIt_77d510() : mpCurrent(0) {} };
struct RINotTrivial_77d510 {};
extern "C" void  __cdecl FUN_0047cae0(Vector4* dest, unsigned n, const Vector4* value, RINotTrivial_77d510);  // 0x0047cae0
extern "C" RIIt_77d510 __cdecl FUN_0047a500(const Vector4* first, const Vector4* last,
                                      Vector4* dest, RINotTrivial_77d510);                      // 0x0047a500
static __forceinline Vector4* RIUninitCopy_77d510(Vector4* first, Vector4* last, Vector4* dest) {
    RINotTrivial_77d510 tag;
    const RIIt_77d510 i(FUN_0047a500(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void RIUninitFillN_77d510(Vector4* dest, unsigned n, const Vector4* value) {
    RINotTrivial_77d510 tag;
    FUN_0047cae0(dest, n, value, tag);
}
extern "C" void  __cdecl FUN_00898580(void* dst, const void* last, const void* value);       // 0x00898580
extern "C" void* __fastcall FUN_0040d010(void* self, void* unused);                          // 0x0040d010
struct ChangedFlag { unsigned char value; };
void __cdecl FUN_00777ae0(int code, void* obj, ChangedFlag changed);
struct GfxConst {
    void FUN_0077c970(float a, float b, float c, float d);
    void FUN_0077ca20(unsigned short idx, float a, float b, float c, float d);
    int  FUN_0077cad0(short id);
    int  InsertResource(unsigned a, unsigned b);
};
struct ImgElt { __forceinline void GetImageResource(unsigned arg) { ((cAtomicRefPtr*)this)->operator=((cAtomicRefObject*)arg); } };
struct CtorObj { void* vtbl; volatile long refcount; int field2; int field3; int field4; };
struct WireRef {
    unsigned char pad0[8];
    volatile long refcount;      // +8
};
struct WireElem {
    unsigned      field0;        // +0
    WireRef*      ref;           // +4
    unsigned char b0;            // +8
    unsigned char b1;            // +9
    unsigned char b2;            // +0xa
    unsigned char b3;            // +0xb
    unsigned char flag;          // +0xc
    unsigned char pad1[3];       // +0xd
};
struct WireObj {
    unsigned  header;            // +0
    WireElem  elems[6];          // +4, stride 0x10
    WireObj* CopyWire(const WireObj* src);
};
struct Vec4Vector {
    Vector4* begin;        // +0
    Vector4* end;          // +4
    Vector4* cap;          // +8
    unsigned pad0;      // +0xc
    Vector4* fixedBuf;     // +0x10
    void DoInsertValues(Vector4* pos, unsigned n, const Vector4* value);
};
struct DescObj {
    unsigned       field0;   // +0
    unsigned short kind;     // +4
    unsigned short size;     // +6
    void*          data;     // +8
};
struct KindObj {
    void*          vtbl;     // +0
    unsigned short kind;     // +4
    unsigned short size;     // +6
    void*          payload;  // +8, points at +0xc
};
// ---- items of slice s0077c8b0 end

// ---- items of slice s0077f020 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The shadow-effects adapter preserves the ordinary layer call and forces
// the shadow rendering flags. The adapter stores a nonowning layer pointer.
struct ShadowEffectsLayer_s0077f020 : SP::cILayer, EA::RefCountTemplate<int> {
    SP::cILayer* mLayer; // +0x0c
    virtual void DrawLayer(unsigned int, unsigned int,
        SP::cViewer const* const* const, SP::cRenderStats*);
};
// ---- items of slice s0077f020 end

// The element as the copy loop sees it: a 16-byte vector and two 3-float vectors (0x30 with alignment).
struct Vec4_30 {
    __m128 m;
    Vec4_30(const Vec4_30& o) : m(o.m) {}
};
struct Vec3_30 {
    float x, y, z;
    Vec3_30(const Vec3_30& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Elem30C {
    Vec4_30 v;
    Vec3_30 a, b;
    Elem30C(const Elem30C& o) : v(o.v), a(o.a), b(o.b) {}
};
// eastl::generic_iterator<Elem30C*> (by value; returned through a hidden pointer)
struct Elem30Iter {
    Elem30C* mIterator;
    explicit Elem30Iter(Elem30C* p) : mIterator(p) {}
    Elem30Iter(const Elem30Iter& x) : mIterator(x.mIterator) {}
    Elem30C& operator*() const { return *mIterator; }
    Elem30Iter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const Elem30Iter& a, const Elem30Iter& b) { return a.mIterator != b.mIterator; }
struct Elem30NotTrivialTag {};
inline void* operator new(unsigned int, Elem30C* p) { return p; }

// @ 0x007700e0
void uninit_fill_n30(Elem30* dest, unsigned int n, const Elem30& value)
{
    Elem30C* currentDest = (Elem30C*)dest;
    for (; n > 0; --n, ++currentDest)
        ::new (currentDest) Elem30C((const Elem30C&)value);
}

// ---- items migrated from slice s0076ed30 ----
#include "eastl/memory.h"
// the 0xa8 render-target job record (float flavour)
// @ 0x0076f7c0
struct __declspec(align(16)) JobRecordF {
    char  c;            // +0x00
    float a, b, d;      // +0x04
    __m128 v[8];        // +0x10
    float x, y, z, w, p, q;  // +0x90
    JobRecordF(const JobRecordF& o);
};
JobRecordF::JobRecordF(const JobRecordF& o)
{
    c = o.c; a = o.a; b = o.b; d = o.d;
    for (int i = 0; i < 8; ++i) v[i] = o.v[i];
    x = o.x; y = o.y; z = o.z; w = o.w; p = o.p; q = o.q;
}

// @ 0x00770140
template eastl::generic_iterator<JobRecordF> eastl::uninitialized_copy<JobRecordF>(eastl::generic_iterator<JobRecordF>, eastl::generic_iterator<JobRecordF>, eastl::generic_iterator<JobRecordF>);

__declspec(noinline) void pop_heap(SortElem* first, SortElem* last, SortCompare compare);  // moved to SPGraphicsRuntimeModel.cpp

__declspec(noinline) void make_heap(SortElem* first, SortElem* last, SortCompare compare);  // moved to SPGraphicsRuntimeModel.cpp

__declspec(noinline) void sort_heap(SortElem* first, SortElem* last, SortCompare compare);  // moved to SPGraphicsRuntimeModel.cpp

// @ 0x00770320
int Unk770320::Method(int unused, BakeJob* job)
{
    (void)unused;
    StridedArray* src = job->mpSource;

    const Vector3 zero3(0.0f, 0.0f, 0.0f);
    const Vector3 ones(1.0f, 1.0f, 1.0f);
    Vector3 V(1.0f, 1.0f, 1.0f);            // current inverse parent scale

    Mat4 identity;
    identity.r[0] = MakeVec4u(1.0f, 0.0f, 0.0f, 0.0f);
    identity.r[1] = MakeVec4u(0.0f, 1.0f, 0.0f, 0.0f);
    identity.r[2] = MakeVec4u(0.0f, 0.0f, 1.0f, 0.0f);
    identity.r[3] = _mm_setzero_ps();
    Mat4 A = identity;                      // accumulated parent transform
    Mat4 B = identity;                      // bind matrix of the current parent
    Mat4 C = identity;                      // rotation applied to attachment positions

    BakeRecord next;                        // record built for this bone
    BakeRecord cur;                         // record of the current parent
    memset(&next, 0, sizeof(next));
    memset(&cur, 0, sizeof(cur));
    cur.c = 0;

    Mat4 stackA[kStackDepth];
    Mat4 stackB[kStackDepth];
    Mat4 stackC[kStackDepth];
    Vector3 stackV[kStackDepth];
    BakeRecord stackRec[kStackDepth];
    Mat4* pA = stackA;
    Mat4* pB = stackB;
    Mat4* pC = stackC;
    Vector3* pV = stackV;
    BakeRecord* pRec = stackRec;

    // Inverses kept across bones (a singular matrix keeps the previous result).
    Mat4 invBind;
    Mat4 invM1;
    Mat4 invM0;

    BoneXform local;
    const __m128 zeroSplat = _mm_set1_ps(0.0f);

    for (int i = 0; i < mCount; ++i) {
        if (src->mStride == 0x30) {
            const BoneXform* p = (const BoneXform*)src->At(i);
            local.rot = p->rot;
            local.pos.x = p->pos.x;
            local.pos.y = p->pos.y;
            local.pos.z = p->pos.z;
            local.scale.x = p->scale.x;
            local.scale.y = p->scale.y;
            local.scale.z = p->scale.z;
            local.f28 = p->f28;
            local.f2c = p->f2c;
        } else {
            const BoneXform20* p = (const BoneXform20*)src->At(i);
            local.rot = p->rot;
            __m128 pos = p->pos;
            local.pos.x = pos.m128_f32[0];
            local.pos.y = pos.m128_f32[1];
            local.pos.z = pos.m128_f32[2];
            local.scale.x = ones.x;
            local.scale.y = ones.y;
            local.scale.z = ones.z;
        }

        const Mat4& bind = job->mpBinds->mpBegin[i];
        float* skin = (float*)(mpSkin + i * 0x30);

        AffineInverse(invBind, (const float*)&bind);
        Mat4 M;
        Mul(M, invBind, B);

        Mat4 T;                             // this bone's accumulated transform
        Mat4 Cnext;
        Vector3 Vnext;

        int parent = mpParent[i];
        if (parent != -1) {
            // Attachment: rotation and offset relative to M, recorded in slot `parent`.
            __m128 q;
            __m128 eps = zeroSplat;
            QuaternionFromMatrix33((float*)&q, (const float*)&M, (const float*)&eps);

            BoneXform& att = mpAttach[parent];
            att.rot = QuatMul(QuatConjugate(q), local.rot);
            __m128 mt = M.r[3];
            att.pos.x = local.pos.x - mt.m128_f32[0];
            att.pos.y = local.pos.y - mt.m128_f32[1];
            att.pos.z = local.pos.z - mt.m128_f32[2];
            att.scale.x = local.scale.x;
            att.scale.y = local.scale.y;
            att.scale.z = local.scale.z;

            __m128 ap = MakeVec3(att.pos.x, att.pos.y, att.pos.z);
            __m128 rp = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatY(ap), C.r[1]), _mm_mul_ps(SplatX(ap), C.r[0])),
                                   _mm_mul_ps(SplatZ(ap), C.r[2]));
            att.pos.x = rp.m128_f32[0];
            att.pos.y = rp.m128_f32[1];
            att.pos.z = rp.m128_f32[2];

            Cnext = identity;
            new (&mpRecords[parent]) BakeRecord(cur);

            att.scale.x = ones.x;
            att.scale.y = ones.y;
            att.scale.z = ones.z;

            next.c = 0;
            next.a = zero3.x;
            next.b = zero3.y;
            next.d = zero3.z;
            next.v[0] = identity.r[0];
            next.v[1] = identity.r[1];
            next.v[2] = identity.r[2];
            next.v[3] = identity.r[3];
            next.x = local.scale.x;
            next.y = local.scale.y;
            next.z = local.scale.z;
            next.w = ones.x;
            next.p = ones.y;
            next.q = ones.z;

            Mat4 S;
            ScaleMat(S, MakeVec3(local.scale.x, local.scale.y, local.scale.z));
            Mul(T, S, invBind);

            Vnext.x = 1.0f / local.scale.x;
            Vnext.y = 1.0f / local.scale.y;
            Vnext.z = 1.0f / local.scale.z;
        } else {
            Mat4 MC;
            Mul(MC, M, C);
            Cnext = MC;

            __m128 scale;
            if (cur.c != 0) {
                scale = MakeVec3(local.scale.x, local.scale.y, local.scale.z);
                // Child of a hierarchy record: compose with the record's matrices.
                Mat4 S, R, SR, S2, SRS2, Tr, X;
                ScaleMat(S, scale);
                RotationMat(R, local.rot);
                Mul(SR, S, R);
                ScaleMat(S2, MakeVec3(cur.w, cur.p, cur.q));
                Mul(SRS2, SR, S2);
                TranslateMat(Tr, MakeVec3(local.pos.x, local.pos.y, local.pos.z));
                Mul(X, SRS2, Tr);

                Mat4 W, curV;
                curV.r[0] = cur.v[0]; curV.r[1] = cur.v[1]; curV.r[2] = cur.v[2]; curV.r[3] = cur.v[3];
                Mul(W, X, curV);
                next.v[0] = W.r[0];
                next.v[1] = W.r[1];
                next.v[2] = W.r[2];
                next.v[3] = W.r[3];
                next.c = 1;
                next.a = cur.a;
                next.b = cur.b;
                next.d = cur.d;

                AffineInverse(invM1, (const float*)&M);
                Mat4 curI, WI;
                curI.r[0] = cur.v[4]; curI.r[1] = cur.v[5]; curI.r[2] = cur.v[6]; curI.r[3] = cur.v[7];
                Mul(WI, curI, invM1);
                next.v[4] = WI.r[0];
                next.v[5] = WI.r[1];
                next.v[6] = WI.r[2];
                next.v[7] = WI.r[3];
            } else {
                // First hierarchy level: offset scaled by the record's scale.
                next.c = 1;
                next.a = local.pos.x * cur.x;
                next.b = cur.y * local.pos.y;
                next.d = cur.z * local.pos.z;
                scale = MakeVec3(local.scale.x, local.scale.y, local.scale.z);

                Mat4 S, R, SR;
                RotationMat(R, local.rot);
                ScaleMat(S, scale);
                Mul(SR, S, R);
                next.v[0] = SR.r[0];
                next.v[1] = SR.r[1];
                next.v[2] = SR.r[2];
                next.v[3] = SR.r[3];

                AffineInverse(invM0, (const float*)&M);
                next.v[4] = invM0.r[0];
                next.v[5] = invM0.r[1];
                next.v[6] = invM0.r[2];
                next.v[7] = invM0.r[3];
            }

            next.x = ones.x;
            next.y = ones.y;
            next.z = ones.z;
            Vector3 invScale = ones / local.scale;
            next.w = invScale.x;
            next.p = invScale.y;
            next.q = invScale.z;

            // T = scale * rotation * inverse parent scale * translation * A
            Mat4 S, R, SR, SV, SRV, Tr, X;
            ScaleMat(S, scale);
            RotationMat(R, local.rot);
            Mul(SR, S, R);
            ScaleMat(SV, MakeVec3(V.x, V.y, V.z));
            Mul(SRV, SR, SV);
            TranslateMat(Tr, MakeVec3(local.pos.x, local.pos.y, local.pos.z));
            Mul(X, SRV, Tr);
            Mul(T, X, A);

            Vnext = invScale;
        }

        // Skin matrix: bind * T, stored transposed as 3x4.
        Mat4 K;
        Mul(K, bind, T);
        skin[0]  = K.r[0].m128_f32[0];
        skin[1]  = K.r[1].m128_f32[0];
        skin[2]  = K.r[2].m128_f32[0];
        skin[3]  = K.r[3].m128_f32[0];
        skin[4]  = K.r[0].m128_f32[1];
        skin[5]  = K.r[1].m128_f32[1];
        skin[6]  = K.r[2].m128_f32[1];
        skin[7]  = K.r[3].m128_f32[1];
        skin[8]  = K.r[0].m128_f32[2];
        skin[9]  = K.r[1].m128_f32[2];
        skin[10] = K.r[2].m128_f32[2];
        skin[11] = K.r[3].m128_f32[2];

        switch (job->mpFlags->mpBegin[i] & 3) {
        case 2:     // push the current state, then descend into this bone
            *pA = A;
            *pV = V;
            ++pV;
            new (pRec) BakeRecord(cur);
            ++pRec;
            *pB = B;
            *pC = C;
            ++pA;
            ++pB;
            ++pC;
            // fall through
        case 0:     // this bone becomes the current parent
            A = T;
            V = Vnext;
            new (&cur) BakeRecord(next);
            B = bind;
            C = Cnext;
            break;
        case 1:     // pop the saved state
            --pA;
            A = *pA;
            --pV;
            V = *pV;
            --pRec;
            new (&cur) BakeRecord(*pRec);
            --pB;
            --pC;
            B = *pB;
            C = *pC;
            break;
        default:
            break;
        }
    }
    return 1;
}

SortElem* get_partition(SortElem* first, SortElem* last, SortElem pivotValue, SortCompare compare);  // moved to SPGraphicsRuntimeModel.cpp

void partial_sort(SortElem* first, SortElem* middle, SortElem* last, SortCompare compare);  // moved to SPGraphicsRuntimeModel.cpp

// @ 0x007740f0
extern "C" void FUN_007740f0(unsigned int param_1, int* param_2) throw(...)
{
    ((Unk770320*)&g_1630b68)->Method(param_1, (BakeJob*)param_2);
}

void introsort_loop(SortElem* first, SortElem* last, int depthLimit, SortCompare compare);  // moved to SPGraphicsRuntimeModel.cpp

// eastl::fixed_vector<T>::insert(position, n, value) and the algorithms it uses
struct Blob30;
Blob30* __cdecl CopyElem30(Blob30* first, Blob30* last, Blob30* out);       // 0x0076f920
Blob30* __cdecl CopyElem30Back(Blob30* first, Blob30* last, Blob30* out);   // 0x0076fa70
void fill30(Big30* first, Big30* last, const Big30& value);                 // 0x00770080

namespace Elem30Insert {
struct NotTrivial {};
struct ElementIterator {
    Elem30C* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
ElementIterator UninitializedCopyImpl(const Elem30C* first, const Elem30C* last, Elem30C* dest, NotTrivial);  // 0x00770010
void UninitializedFillNImpl(Elem30C* dest, unsigned n, const Elem30C* value, NotTrivial);  // 0x007700e0
static __forceinline Elem30C* UninitializedCopy(Elem30C* first, Elem30C* last, Elem30C* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Elem30C* dest, unsigned n, const Elem30C* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Elem30C* UninitializedCopyPtr(Elem30C* first, Elem30C* last, Elem30C* dest)
{
    return (Elem30C*)CopyElem30((Blob30*)first, (Blob30*)last, (Blob30*)dest);
}
struct ElementVector {
    Elem30C* mpBegin;       // +0x00
    Elem30C* mpEnd;         // +0x04
    Elem30C* mpCapacity;    // +0x08
    int mAllocator;     // +0x0c
    Elem30C* mpPoolBegin;   // +0x10
};
static __forceinline void DoInsertValues(ElementVector* self, Elem30C* position, unsigned n, const Elem30C& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const Elem30C temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            Elem30C* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyElem30Back((Blob30*)position, (Blob30*)(pEnd - n), (Blob30*)pEnd);
                fill30((Big30*)position, (Big30*)(position + n), (const Big30&)temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                fill30((Big30*)position, (Big30*)(pEnd), (const Big30&)temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        Elem30C* const pNewData = nNewSize ? (Elem30C*)operator new[](nNewSize * sizeof(Elem30C), 16, 0, kAllocName, 0, 0, kEastlAllocFile, 0xe5) : 0;
        Elem30C* pNewEnd = UninitializedCopyPtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace Elem30Insert

// @ 0x007743b0
void Vec30::InsertN(Blob30* position, unsigned n, const Blob30& value)
{
    Elem30Insert::DoInsertValues((Elem30Insert::ElementVector*)this, (Elem30C*)position, n, (const Elem30C&)value);
}

// eastl::fixed_vector<T>::insert(position, n, value) and the algorithms it uses
extern "C" JobRecordF* __cdecl uninitialized_copy_ptr_76f9f0(JobRecordF* first, JobRecordF* last, JobRecordF* dest);  // 0x0076f9f0

namespace JobRecordInsert {
struct __declspec(align(16)) JobRecord {
    __m128 mData[11];
    JobRecord(const JobRecord& other);  // 0x0076f7c0
};
struct NotTrivial {};
struct ElementIterator {
    JobRecord* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
ElementIterator UninitializedCopyImpl(const JobRecord* first, const JobRecord* last, JobRecord* dest, NotTrivial);  // 0x00770140
void UninitializedFillNImpl(JobRecord* dest, unsigned n, const JobRecord* value);  // 0x00770210
JobRecord* CopyBackward(JobRecord* first, JobRecord* last, JobRecord* destEnd);  // 0x0076fad0
void Fill(JobRecord* first, JobRecord* last, const JobRecord* value);  // 0x0076fec0
static __forceinline JobRecord* UninitializedCopy(JobRecord* first, JobRecord* last, JobRecord* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(JobRecord* dest, unsigned n, const JobRecord* value)
{
    UninitializedFillNImpl(dest, n, value);
}
static __forceinline JobRecord* UninitializedCopyPtr(JobRecord* first, JobRecord* last, JobRecord* dest)
{
    return (JobRecord*)uninitialized_copy_ptr_76f9f0((JobRecordF*)first, (JobRecordF*)last, (JobRecordF*)dest);
}
struct ElementVector {
    JobRecord* mpBegin;       // +0x00
    JobRecord* mpEnd;         // +0x04
    JobRecord* mpCapacity;    // +0x08
    int mAllocator;     // +0x0c
    JobRecord* mpPoolBegin;   // +0x10
};
static __forceinline void DoInsertValues(ElementVector* self, JobRecord* position, unsigned n, const JobRecord& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const JobRecord temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            JobRecord* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        JobRecord* const pNewData = nNewSize ? (JobRecord*)operator new[](nNewSize * sizeof(JobRecord), 16, 0, kAllocName, 0, 0, kEastlAllocFile, 0xe5) : 0;
        JobRecord* pNewEnd = UninitializedCopyPtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace JobRecordInsert

// @ 0x007745d0
void VecB0::InsertN(BlobB0* position, unsigned n, const BlobB0& value)
{
    JobRecordInsert::DoInsertValues((JobRecordInsert::ElementVector*)this, (JobRecordInsert::JobRecord*)position, n, (const JobRecordInsert::JobRecord&)value);
}

// EASTL's depth helper keeps the iterator difference's signed type.
template <typename Size>
inline Size SortLog2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

// @ 0x007749e0
extern "C" void sort_range(SortElem* first, SortElem* last, SortCompare compare) throw(...)
{
    if (first != last) {
        introsort_loop(first, last, 2 * SortLog2(last - first), compare);
        if ((last - first) > 0x1c) {
            insertion_sort((Key20*)first, (Key20*)(first + 0x1c), (KeyLessPtr)compare);
            unguarded_insertion_sort((Key20*)(first + 0x1c), (Key20*)last, (KeyLess_76f700)compare);
        } else {
            insertion_sort((Key20*)first, (Key20*)last, (KeyLessPtr)compare);
        }
    }
}

namespace EA { namespace XHTML { namespace Layout {
struct TableColumn;
struct FalseType;
template <class T> struct GenericIterator;
GenericIterator<TableColumn> CopyTableColumns(GenericIterator<const TableColumn> first, GenericIterator<const TableColumn> last,
                                              GenericIterator<TableColumn> dst, FalseType);   // UTFSpore_Win32/Table.cpp
}}}
// @ 0x00774a60
void Vec14Fixed::assign(const Elt14* first, const Elt14* last, const Elt14* endHint)
{
    (void)endHint;
    Vec14Fixed* __restrict self = this;
    unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(self->mpCapacity - self->mpBegin)) {
        Elt14* p = self->Alloc14Range(n, first, last);
        if (self->mpBegin && self->mpBegin != self->mpFixed)
            operator delete[](self->mpBegin);
        Elt14* const newEnd = p + n;
        self->mpBegin = p;
        self->mpEnd = newEnd;
        self->mpCapacity = newEnd;
        return;
    }
    unsigned size = (unsigned)(self->mpEnd - self->mpBegin);
    if (n <= size) {
        self->mpEnd = (Elt14*)copy_Rec20((Rec20 const*)first, (Rec20 const*)last, (Rec20*)self->mpBegin);
        return;
    }
    const Elt14* mid = first + size;
    copy_Rec20((Rec20 const*)first, (Rec20 const*)mid, (Rec20*)self->mpBegin);
    ((void (__cdecl*)(...))&EA::XHTML::Layout::CopyTableColumns)(
        (int)&last, (int)mid, *(volatile int*)&last, (int)self->mpEnd, (int)last);
    self->mpEnd = (Elt14*)last;
}

// @ 0x00774b50
void VecIdx2::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        Idx2 value(-1);
        ((::Vec8*)this)->DoInsertValues((char*)(mpEnd), n - (unsigned)(mpEnd - mpBegin), (void const*)&(value));
    } else {
        Erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00774bb0
void Vec30::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        Blob30 value;
        InsertN(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
    } else {
        Blob30* position = mpBegin + n;
        Blob30* last = mpEnd;
        CopyElem30InPlace(last, last, position);
        mpEnd -= (last - position);
    }
}

// @ 0x00774c30
void VecB0::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        BlobB0 value;
        InsertN(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
    } else {
        BlobB0* position = mpBegin + n;
        BlobB0* last = mpEnd;
        MoveB0(last, last, position);
        mpEnd -= (last - position);
    }
}

// @ 0x007763f0
char cRuntimeModelBuilder::setFlagA(int key, int unused)
{
    (void)unused;
    if (key == 0x692ea61) {
        if (*(char*)((char*)this + 0x133) != 0) {
            *(char*)((char*)this + 0x133) = 0;
            *(char*)((char*)this + 0x132) = 1;
        }
        return 1;
    }
    return 0;
}

// @ 0x00776470
char cRuntimeModelBuilder::setFlagB(int key, int unused)
{
    (void)unused;
    if (key == 0x692ea61) {
        if (*(char*)((char*)this + 0x135) != 0) {
            *(char*)((char*)this + 0x135) = 0;
            *(char*)((char*)this + 0x134) = 1;
        }
        return 1;
    }
    return 0;
}

// @ 0x00776590
void ShaderPreviewA::Destroy()
{
    vtbl0 = (void*)g_140e670;
    vtbl8 = (void*)g_140e660;
    _ReadWriteBarrier();
    if (counted) counted->Release();
    meshes.FreeAll();
    table.FreeAll();
    if (buffer10c && EABlockInUse(buffer10c)) operator delete[](buffer10c);
    vtbl8 = (void*)g_13eb394;
    vtbl0 = (void*)g_13ec458;
}

// @ 0x00776680
void ShaderPreviewB::Destroy()
{
    vtbl0 = (void*)g_140e698;
    vtbl8 = (void*)g_140e688;
    meshes.FreeAll();
    table.FreeAll();
    if (buffer10c && EABlockInUse(buffer10c)) operator delete[](buffer10c);
    vtbl8 = (void*)g_13eb394;
    vtbl0 = (void*)g_13ec458;
}

// @ 0x00776730
cShaderPreviewA::cShaderPreviewA() : scaleFlags(0), pad17a(0), v17c(g_vec3)
{
    scale = 1.0f;
    AssignMatrix(mat, g_identity3);
    f1b8 = 1.0f;
    res1b0 = 0; res1b4 = 0;
    mode1bc = -1;
    f1c0 = 0.0f; f1c4 = 0.0f;
}

// @ 0x00776920
cShaderPreviewB::cShaderPreviewB()
{
    flag174 = 0; res178 = 0; res17c = 0;
}

// @ 0x00776a60
void cShaderPreviewA::Draw(int unused, uint32_t* pViewerArg, uint32_t flags)
{
    (void)unused;
    if (!g.a.has) return;
    ((SP::cViewer*)g.a.viewer)->Copy((SP::cViewer const*)(*pViewerArg), 0, 0);
    const Xform& own = *(const Xform*)&scaleFlags;
    if (own.one != 1.0f || (own.a & 6)) {
        Xform xf;
        xf.a = 0; xf.b = 0;
        xf.pos[0] = g_xfInit[0]; xf.pos[1] = g_xfInit[1]; xf.pos[2] = g_xfInit[2];
        xf.one = 1.0f;
        AssignMatrix(xf.m, g_identityB);
        ((SP::cViewer*)g.a.viewer)->GetTransform((cSPTransform*)&xf);
        xf.AccumulateScaled((const uint32_t*)&own);
        ((SP::cViewer*)g.a.viewer)->SetBasisPtr(&xf);
    }
    uint16_t mode = g.a.mode;
    CompiledState* cs = slots.mpBegin[mode]->cs;
    void* tex = 0;
    if (mode == 5) {
        // A key of all ones means no texture.
        const ResKey& key = *(const ResKey*)g.a.key;
        if ((key.a & key.b) != 0xffffffff) {
            if (key.a == 0x11330cf && key.b == 0) {
                tex = res1b4->GetDefaultTexture();
            } else {
                const int slot = *hash.Find(&key);
                tex = texVec.mpBegin[slot].p->tex;
                if (!tex) return;
            }
        }
    } else if (mode == 4) {
        if (!imgRes.p) return;
        if (!(imgRes.p->flags & 1)) return;
        tex = ((SP::cTextureInstance*)imgRes.p)->GetRasterForRender();
        const cImageInfo* const info = (const cImageInfo*)tex;
        float w = (float)info->width;
        float h = (float)info->height;
        float invW = 1.0f / w;
        float invH = 1.0f / h;
        Transform tf;
        tf.Init();
        float aux = 0.0f;
        float f10 = 50.0f;
        if (mode1bc != -1 && mode1bc != 2) {
            ((SP::cViewer*)g.a.viewer)->GetTransform((cSPTransform*)&tf);
            aux = VectorLength((Vector3_s0040_a9c0 const*)tf.pos);
            if (mode1bc == 0) {
                f10 = SseClamp((2338.0f - (aux - 300.0f)) * 0.000427716f, 0.0f, 1.0f);
                f10 *= -15.0f;
                f10 += 60.0f;
                aux = 0.2f;
            } else if (mode1bc == 1) {
                aux = SseClamp((2190.0f - (aux - 10.0f)) * 0.000456621f, 0.0f, 1.0f);
                f10 = aux;
                f10 *= -10.0f;
                f10 += 80.0f;
            }
        } else if (mode1bc == 2) {
            f10 = 80.0f;
        }
        ((GfxConst*)&sh)->FUN_0077ca20(0, f1b8, f10, aux, 0.0f);
        ((GfxConst*)&sh)->FUN_0077ca20(2, w, h, invW, invH);
    }
    if (((SP::cViewer*)g.a.viewer)->BeginUpdate()) {
        cs->Dispatch();
        if (tex) {
            rw::graphics::ActiveState::SetTexture(0, (const rw::graphics::Raster*)tex);
            g_rasterDelta |= 1;
        }
        FUN_00761f90(cs, &g.a.vec, flags);
        ((SP::cViewer*)g.a.viewer)->EndUpdate();
    }
}

// @ 0x00776e60
void cShaderPreviewB::Draw(int unused, int unused2, cViewer** ppViewer, uint32_t flags)
{
    (void)unused; (void)unused2;
    if (!g.b.flagA) return;
    void* tex = 0;
    if (!((SP::cViewer*)(*ppViewer))->BeginUpdate()) return;
    // The slots from 6 on are the textured variants; a key of all ones means no texture.
    const ResKey& key = *(const ResKey*)g.b.key;
    CompiledState* cs;
    if ((key.a & key.b) != 0xffffffff)
        cs = slots.mpBegin[g.b.mode + 6]->cs;
    else
        cs = slots.mpBegin[g.b.mode]->cs;
    if ((g.b.key[0] & key.b) != 0xffffffff) {
        if (key.a == 0x11330cf && key.b == 0) {
            tex = res17c->GetDefaultTexture();
        } else {
            const int slot = *hash.Find(&key);
            tex = texVec.mpBegin[slot].p->tex;
            if (!tex) return;
        }
    }
    cs->Dispatch();
    rw::graphics::ActiveState::SetTexture(0, (const rw::graphics::Raster*)tex);
    g_rasterDelta |= 1;
    FUN_00761f90(cs, g.b.vec.v, flags);
    ((SP::cViewer*)(*ppViewer))->EndUpdate();
}

// @ 0x00776f40
bool cShaderPreviewA::Init()
{
    Renderer_0067dd50();
    struct Dw4 { uint32_t v[4]; };
    *(Dw4*)&g.a.vec[0] = *(const Dw4*)&g_vec4[0];
    g.a.has = 0;
    g.a.mode = 0;
    g.a.key[0] = 0xffffffff; g.a.key[1] = 0xffffffff;
    res1b0 = GraphicsSystem_0067dda0();
    res1b4 = GetResSourceB();
    cViewer* v = new ("Graphics", 0, 0, 0, 0) cViewer();
    g.a.viewer = v;
    ((SP::cViewer*)v)->Init(0);
    ((SP::ModelPtrVector*)&slots)->resize(10);
    ((IMaterialManager*)SP::MaterialManager())->Register(10, g_matDesc, slots.mpBegin);
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    if (ms) ms->AddListener(static_cast<cListenerBase*>(this), 0x692ea61);
    return true;
}
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server * MessageServer(); }
void ** CopyRefPtrRange(void **, void **, void **);

struct il2c_vc0_s00777060 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
extern "C" int __cdecl FUN_006f43e0(...);
struct il2c_m1_00777060 {
    __forceinline void f_s00777060() {
        int t1015;
        int t1017;
        int t1019;
        int t1022;
        int t1027;
        int t1028;
        int t1029;
        int t1030;
        int t1031;
        t1015 = (int)(*(int*)((char*)this + 4));
        t1017 = (int)(*(int*)((char*)this));
        t1019 = (int)CopyRefPtrRange((void **)t1015, (void **)t1015, (void **)t1017);
        t1022 = (int)(*(int*)((char*)((int)this) + 4));
        ((VecBase*)((int)this))->DestroyRange((void **)t1019, (void **)t1022);
        t1027 = (int)(t1015 - t1017);
        t1028 = (int)(t1027 >> (int)2);
        t1029 = (int)(-t1028);
        t1030 = (int)(t1029 + t1029);
        t1031 = (int)(t1030 + t1030);
        *(int*)((char*)((int)this) + 4) += t1031;
    }
};
struct il2c_m2_00777060 {
    __forceinline void f_s00777060() {
        int t1032;
        int t1037;
        int t1038;
        t1032 = (int)(*(int*)((char*)this));
        if (t1032 != (int)0) {
            ((SP::cViewer*)(t1032))->Shutdown();
            t1037 = (int)(*(int*)((char*)this));
            if (t1037 != (int)0) {
                t1038 = (int)(t1037);
                ((SP::cViewer*)(t1038))->SP::cViewer::~cViewer();
                operator delete[]((void *)t1037);
            }
        }
    }
};
// @ 0x00777060
bool cShaderPreviewA::Shutdown()
{
    char* il2c_e0;
    int t1008;
    int t1005 = (int)SP::MessageServer();
    if (t1005 != 0) {
        if ((int)this != 0) {
            t1008 = (int)this + 8;
        } else {
            t1008 = 0;
        }
        ((il2c_vc0_s00777060*)t1005)->s11(t1008, 110291553, (int)((-9999)));
    }
    ((il2c_m1_00777060*)((int)((int)this + 352)))->f_s00777060();
    ((il2c_m2_00777060*)((int)((int)this + 316)))->f_s00777060();
    il2c_e0 = (char*)this + 268;
    int t1045 = *(int*)(il2c_e0 + 4);
    int t1046 = *(int*)il2c_e0;
    memcpy((void*)t1046, (const void*)t1045, (unsigned int)(*(int*)((char*)this + 272) - t1045));
    int t1054 = -((t1045 - t1046) >> 2);
    int t1055 = t1054 + t1054;
    *(int*)((char*)this + 272) += (t1055 + t1055);
    return true;
}

// @ 0x00777130
bool cShaderPreviewB::Init()
{
    uint32_t* dst = (uint32_t*)&g.b.vec[0];
    const uint32_t* src = (const uint32_t*)&g_vec4[0];
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
    g.b.flagA = 0;
    g.b.mode = 0xffff;
    g.b.key[0] = 0xffffffff; g.b.key[1] = 0xffffffff;
    res178 = GraphicsSystem_0067dda0();
    res17c = GetResSourceB();
    ((SP::ModelPtrVector*)&slots)->resize(10);
    ((IMaterialManager*)SP::MaterialManager())->Register(10, g_matDesc, slots.mpBegin);
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    if (ms) ms->AddListener(static_cast<cListenerBase*>(this), 0x692ea61);
    return true;
}

struct il2c_vc0_s007771f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006f43e0(...);
struct C_0070f520_s007771f0 { void FUN_0070f520(unsigned int, unsigned int); };
struct il2c_m1_007771f0 {
    __forceinline void f_s007771f0() {
        int t1016;
        int t1017;
        int t1019;
        int t1022;
        int t1027;
        int t1028;
        int t1029;
        int t1030;
        int t1031;
        t1016 = (int)(*(int*)((char*)this));
        t1017 = (int)(*(int*)((char*)this + 4));
        t1019 = (int)CopyRefPtrRange((void **)t1017, (void **)t1017, (void **)t1016);
        t1022 = (int)(*(int*)((char*)((int)this) + 4));
        ((VecBase*)((C_0070f520_s007771f0*)((int)this)))->DestroyRange((void **)t1019, (void **)t1022);
        t1027 = (int)(t1017 - t1016);
        t1028 = (int)(t1027 >> (int)2);
        t1029 = (int)(-t1028);
        t1030 = (int)(t1029 + t1029);
        t1031 = (int)(t1030 + t1030);
        *(int*)((char*)((int)this) + 4) += t1031;
    }
};
// @ 0x007771f0
bool cShaderPreviewB::Shutdown()
{
    char* il2c_e0;
    int t1009;
    int t1006 = (int)FUN_0067dcc0();
    if (t1006 != 0) {
        if ((int)this != 0) {
            t1009 = (int)this + 8;
        } else {
            t1009 = 0;
        }
        ((il2c_vc0_s007771f0*)t1006)->s11(t1009, 110291553, (int)((-9999)));
    }
    ((il2c_m1_007771f0*)((int)((int)this + 352)))->f_s007771f0();
    il2c_e0 = (char*)this + 268;
    int t1032 = *(int*)(il2c_e0 + 4);
    int t1033 = *(int*)il2c_e0;
    memcpy((void*)t1033, (const void*)t1032, (unsigned int)(*(int*)((char*)this + 272) - t1032));
    int t1041 = -((t1032 - t1033) >> 2);
    int t1042 = t1041 + t1041;
    *(int*)((char*)this + 272) += (t1042 + t1042);
    return true;
}

// 0x00576650 (matched in SPEditors/SPAppModeEditorBase.cpp); its body is visible to LoadTexture.
// This copy is not verified against retail.
struct cAtomicRefObject : AtomicRefCounted {};
// @ 0x00576650 ??4cAtomicRefPtr@@QAEAAU0@PAUcAtomicRefObject@@@Z  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline cAtomicRefPtr& cAtomicRefPtr::operator=(cAtomicRefObject* object)
{
    cAtomicRefObject* old = mpObject;
    if (object != old) {
        if (object) object->AddRef();
        mpObject = object;
        if (old) old->Release();
    }
    return *this;
}
// @ 0x00777290
bool cShaderBase::LoadTexture(ResKey key)
{
    if ((key.b & key.a) != 0xffffffff) {
        const uint32_t id = key.a, group = key.b;
        TextureRefPtr texture;
        cAtomicRefObject* resource = (cAtomicRefObject*)GetImageSource()->Lookup(id, group, 0);
        if (resource) {
            ((cAtomicRefPtr&)texture) = resource;
            RefPtrVec& textures = (RefPtrVec&)texVec;
            textures.push_back(texture);
            *hash.Find(&key) = textures.size() - 1;
            return true;
        }
        return false;
    }
    return false;
}

// @ 0x007773c0
bool cShaderPreviewA::SetSlot(int mode, uint32_t k0, uint32_t k1, int* pNext)
{
    *pNext = mode + 1;
    switch (mode) {
    case 4:
    case 5:
        g.a.mode = (uint16_t)mode;
        g.a.has = 1;
        if ((k0 & k1) != 0xffffffff) {
            if (mode == 4) {
                cAtomicRefPtr image;
                if (k0 != 0x1677f2a || k1 != 0) {
                    if (LoadImg(k0, k1, (void**)&image.mpObject)) {
                        imgRes.Assign(image.mpObject);
                    } else {
                        return false;
                    }
                }
                g.a.has = 1;
                return true;
            }
            if (mode != 5)
                return false;
            if (k0 == 0x11330cf && k1 == 0) {
                g.a.key[0] = k0;
                g.a.key[1] = k1;
                if (res1b4->IsReady()) {
                    g.a.flagB = 1;
                    g.a.has = 0;
                    return true;
                }
            } else {
                ResKey key; key.a = k0; key.b = k1;
                if (!LoadTexture(key))
                    return false;
                g.a.key[0] = k0;
                g.a.key[1] = k1;
            }
        } else {
            void* def = res1b4->GetDefaultTexture();
            if (!def || mode != 5) {
                g.a.key[0] = 0xffffffff; g.a.key[1] = 0xffffffff;
                return true;
            }
            g.a.key[0] = 0x11330cf;
            g.a.key[1] = 0;
        }
        g.a.has = 1;
        return true;
    }
    return false;
}

struct il2c_vc0_s007775a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15();
};
// @ 0x007775a0
bool cShaderPreviewB::SetSlot(int mode, uint32_t k0, uint32_t k1, int* pNext)
{
    bool t1027;
    bool t1036;
    int t1006 = (int)this;
    *(int*)(char*)pNext = (int)(((int)((int)mode + 1)));
    int il2c_f1 = 0;
    int il2c_f2 = 0;
    switch ((unsigned int)((int)(mode))) {
      case 0:
      case 1:
      case 2:
      case 3:
        *(unsigned short*)((char*)t1006 + 296) = (unsigned short)((unsigned short)mode);
        *(unsigned char*)((char*)t1006 + 316) = 1;
        flag174 = (unsigned char)(0);
        il2c_f1 = 1;
        break;
      case 6:
      case 7:
      case 8:
      case 9:
        *(unsigned short*)((char*)t1006 + 296) = (unsigned short)((unsigned short)((int)mode + (-6)));
        *(unsigned char*)((char*)t1006 + 316) = 1;
        flag174 = 1;
        il2c_f2 = 1;
        break;
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            *(unsigned short*)((char*)t1006 + 296) = (unsigned short)(1);
            *(unsigned char*)((char*)t1006 + 316) = (unsigned char)(1);
            flag174 = (unsigned char)(0);
        }
    }
    int t1017 = (-1);
    if (((int)k0 & (int)k1) != t1017) {
        if ((int)k0 == 18034895 && (int)k1 == 0) {
            *(int*)((char*)t1006 + 288) = (int)k0;
            *(int*)((char*)t1006 + 292) = 0;
            if ((unsigned char)((int)((il2c_vc0_s007775a0*)(*(int*)&res17c))->s15()) != (unsigned char)0) {
                *(unsigned char*)((char*)t1006 + 316) = (unsigned char)(0);
                *(unsigned char*)((char*)t1006 + 317) = 1;
            }
        } else {
            if ((unsigned char)((int)(((cShaderBase*)t1006)->*reinterpret_cast<int (cShaderBase::*)(uint32_t, uint32_t)>(&cShaderBase::LoadTexture))(k0, k1)) != (unsigned char)0) {
                *(int*)((char*)t1006 + 288) = (int)k0;
                *(int*)((char*)t1006 + 292) = (int)k1;
            } else {
                return false;
            }
        }
    } else {
        *(int*)((char*)t1006 + 288) = t1017;
        *(int*)((char*)t1006 + 292) = t1017;
    }
    return true;
}

// @ 0x00777840
bool cShaderBase_s0077_76f0::Read(EAIOStream* io, void* key, unsigned int reserved)
{
    (void)reserved;
    int32_t geom;
    int32_t flags;
    int32_t elem;
    int32_t vs;
    int32_t ps;
    EA::IO::ReadInt32(io, &geom, 1, 0);
    EA::IO::ReadInt32(io, &flags, 1, 0);
    EA::IO::ReadInt32(io, &elem, 1, 0);
    EA::IO::ReadInt32(io, &vs, 1, 0);
    EA::IO::ReadInt32(io, &ps, 1, 0);
    EA::IO::ReadInt32(io, &m_nameFlags, 1, 0);

    cShaderBase_s0077_76f0* found = (cShaderBase_s0077_76f0*)BuildStateLookupShader((unsigned int)key);
    if (found) {
        if (found != this)
            found->m_refCount++;
        RemoveShader((unsigned int)key);
    }
    int savedRefCount = m_refCount;
    bool ok = ShaderConstruct(this, key, flags, geom, elem, vs, vs, ps, ps) != 0;
    for (int i = 0; i < savedRefCount; ++i)
        ++m_refCount;
    if ((m_nameFlags & 0x10) != 0) {
        int nRead;
        EA::IO::ReadInt32(io, &nRead, 1, 0);
        const unsigned int nLength = (unsigned int)nRead;
        struct NameStr {
            char* mpBegin;
            char* mpEnd;
            char* mpCapacity;
            int   mAllocator;
            __forceinline NameStr(unsigned n, char c) : mpBegin(0), mpEnd(0), mpCapacity(0) {
                const unsigned cap = n + 1;
                if (cap > 1) {
                    mpBegin = (char*)operator new[](cap, "Graphics", 0, 0, (const char*)kEastlAllocFile, 0xd1);
                    mpCapacity = mpBegin + cap;
                } else {
                    mpBegin = (char*)gEmptyString16;
                    mpCapacity = mpBegin + 1;
                }
                memset(mpBegin, c, n);
                mpEnd = mpBegin + n;
                *mpEnd = 0;
            }
            __forceinline ~NameStr() {
                if (mpCapacity - mpBegin > 1 && mpBegin)
                    operator delete[](mpBegin);
            }
        } name(nLength, ' ');
        EA::IO::ReadBytes(io, name.mpBegin, (unsigned int)(name.mpEnd - name.mpBegin));
    }
    return ok;
}

// @ 0x007779e0
void Mat44::assignTo(Mat44* dst) const
{
    Mat44* destination = *(Mat44* volatile*)&dst;
    destination->r[0] = r[0];
    destination->r[1] = r[1];
    destination->r[2] = r[2];
    destination->r[3] = r[3];
}

// @ 0x00777a10
int FUN_00777a10()
{
    int maxCount = *g_maxVertexCount;
    VertexDescriptor* vd = (VertexDescriptor*)g_vertexDescriptor;
    if ((vd->m_elements[1].m_flags & 0x8000) == 0)
        return 1;
    unsigned int idx = vd->FindElement(0xf);
    VertexDescElement* e = &vd->m_elements[idx + 2];
    int count = (int)e->m_count + 1;
    if (count < 0 || maxCount <= count)
        count = maxCount;
    return count;
}

// @ 0x00777a60
void ShaderState::setSlotU0(int idx, char v)
{
    char* p = (char*)this + idx * 0x10;
    p[0x18] = p[0x18] | 1;
    p[0x19] = v;
}

// @ 0x00777a80
void ShaderState::setSlotU1(int idx, char v)
{
    char* p = (char*)this + idx * 0x10;
    p[0x18] = p[0x18] | 2;
    p[0x1a] = v;
}

// @ 0x00777aa0
void ShaderState::setSlotV0(int idx, char v)
{
    char* p = (char*)this + idx * 0x10;
    p[0x18] = p[0x18] | 4;
    p[0x1b] = v;
}

// @ 0x00777ac0
void ShaderState::setSlotV1(int idx, char v)
{
    char* p = (char*)this + idx * 0x10;
    p[0x18] = p[0x18] | 8;
    p[0x1c] = v;
}

// @ 0x00777ae0
void FUN_00777ae0(unsigned short index, void* value, char force)
{
    void* old = g_shaderData[index];
    if (old == value && force == 0)
        return;
    int top = g_shaderStackTop;
    if (top > 0) {
        g_shaderStack[top].key = index;
        g_shaderStack[top].value = (int)old;
        g_shaderStackTop = top + 1;
    }
    g_shaderData[index] = value;
    g_shaderDirty[index >> 5] |= 1u << (index & 0x1f);
    g_softStateUpdated |= 8;
}

// @ 0x00777bf0
void pushShaderDataNull()
{
    int top = g_shaderStackTop;
    g_shaderStack[top].key = 0;
    g_shaderStack[top].value = 0;
    g_shaderStackTop = top + 1;
}

// @ 0x00777c10
void FUN_00777c10()
{
    int top = g_shaderStackTop - 1;
    unsigned short key = g_shaderStack[top].key;
    g_shaderStackTop = top;
    if (key == 0)
        return;
    int soft = g_softStateUpdated;
    do {
        g_shaderData[key] = (void*)g_shaderStack[top].value;
        g_shaderDirty[key >> 5] |= 1u << (key & 0x1f);
        --top;
        key = g_shaderStack[top].key;
        soft |= 8;
    } while (key != 0);
    g_softStateUpdated = soft;
    g_shaderStackTop = top;
}

// @ 0x00777c90
int shaderDataStackNotEmpty()
{
    if (g_shaderStackTop > 0 && *(short*)(g_shaderStackRaw + g_shaderStackTop * 8) != 0)
        return 1;
    return 0;
}

// @ 0x00777cb0
void FUN_00777cb0(int params)
{
    DrawState* st = g_drawState;
    if (!st)
        return;
    if (st->m_batchCount == 0) {
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice,
            params + st->m_base * 3,
            st->m_base * 0x30 + st->m_vertexBase,
            st->m_count * 3);
        return;
    }
    for (int i = 0; i < st->m_batchCount; i += 3) {
        DrawBatch* batch = (DrawBatch*)(st->m_batches + i);
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice,
            params + batch->m_b * 3,
            batch->m_c * 0x30 + st->m_vertexBase,
            batch->m_a * 3);
    }
}

// @ 0x00777d60
void FUN_00777d60(int a, int b, int hard)
{
    (void)b;
    int count = *g_maxVertexCount;
    VertexDescriptor* vd = (VertexDescriptor*)g_vertexDescriptor;
    if ((vd->m_elements[1].m_flags & 0x8000) == 0) {
        count = 1;
    } else {
        unsigned int idx = vd->FindElement(0xf);
        VertexDescElement* e = &vd->m_elements[idx + 2];
        int n = (int)e->m_count + 1;
        if (n >= 0 && count > n)
            count = n;
    }
    float data[4];
    data[0] = (float)count;
    data[1] = 0.0f;
    data[2] = 1.0f;
    data[3] = 0.0f;
    if (hard)
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice, a, (int)data, 1);
    else
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice, a, (int)data, 1);
}

// @ 0x00777e10
void FUN_00777e10(ArenaObject* object, ArenaCtx* ctx)
{
    Arena* arena = ctx->m_handle->m_arena;
    object->m_value = arena->ObjectToId(object->m_value);
}

// @ 0x00777e30
void FUN_00777e30(ArenaObject* object, ArenaHandle* handle)
{
    Arena* arena = handle->m_arena;
    object->m_value = arena->IdToObject(object->m_value);
}

// @ 0x00777e50
void FUN_00777e50(int a, int b, int hard)
{
    (void)b;
    int* base = g_pData6dec;
    if (hard)
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice, a, (int)(base + 1), 1);
    else
        g_d3dDevice->m_vtbl->m_call1b4(g_d3dDevice, a, (int)(base + 1), 1);
}

// @ 0x00777e90
void FUN_00777e90(int a, int b, int hard)
{
    (void)b;
    void* data = g_pData6df0;
    if (!data)
        return;
    if (hard)
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice, a, (int)data, 2);
    else
        g_d3dDevice->m_vtbl->m_call1b4(g_d3dDevice, a, (int)data, 2);
}

// @ 0x00777ed0
void FUN_00777ed0(int a, int b, int hard)
{
    (void)b;
    void* data = g_pData6e28;
    if (hard)
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice, a, (int)data, 1);
    else
        g_d3dDevice->m_vtbl->m_call1b4(g_d3dDevice, a, (int)data, 1);
}

// @ 0x00777f80
void FUN_00777f80(int a, int b, int hard)
{
    (void)b;
    float* p = gpShaderTime;
    if (!p)
        return;
    float t = *p;
    float s = sinf(t);
    __declspec(align(16)) float data[8];
    data[0] = t;
    data[1] = s;
    data[2] = 0.25f * s + 0.5f;
    data[3] = (s + 1.0f) * 0.5f;
    data[4] = t * 0.0034999999f;
    data[5] = t * 0.0045f;
    data[6] = t * 0.0064999997f;
    data[7] = t * 0.0055f;
    if (hard)
        g_d3dDevice->m_vtbl->m_call178(g_d3dDevice, a, (int)data, 2);
    else
        g_d3dDevice->m_vtbl->m_call1b4(g_d3dDevice, a, (int)data, 2);
}

// @ 0x00778050
int tableLookup(unsigned short idx)
{
    return g_table1631ef0[idx];
}

// ---- items migrated from slice s00778060 ----
#include "sse_helpers.h"
// ---- shader-constant source globals ----
float* g_shConstA;  // 0x016f6db0
struct ShConstB { float v; int i; };
ShConstB* g_shConstB;  // 0x016f6db4
float* g_shConstC;  // 0x016f6db8
float* g_shConstD;  // 0x016f6dd8
int* g_shConstE;  // 0x016f6de4
struct ShConst12 { int d[8]; float f[4]; };
ShConst12* g_shConstF;  // 0x016f6df4
extern float  g_defConst[4];// 0x1539ff8

// @ 0x00778060  Matrix4 invert; flags bit2 = copy through, (flags&3)==3 = affine special case
float* FUN_00778060(float* out, const float* m, unsigned flags) {
    if (flags & 4) {
        for (int i = 0; i < 16; ++i)
            out[i] = m[i];
        return out;
    }
    if ((flags & 3) == 3) {
        float a0 = m[0], a1 = m[1], a2 = m[2];
        float b0 = m[4], b1 = m[5], b2 = m[6];
        float c0 = m[8], c1 = m[9], c2 = m[10];
        float t0 = m[12], t1 = m[13], t2 = m[14];
        out[0] = a0;  out[1] = b0;  out[2]  = c0;  out[3]  = c0;
        out[4] = a1;  out[5] = b1;  out[6]  = c1;  out[7]  = c0;
        out[8] = a2;  out[9] = b2;  out[10] = c2;  out[11] = c0;
        out[12] = -(a0 * t0 + a1 * t1 + a2 * t2);
        out[13] = -(b0 * t0 + b1 * t1 + b2 * t2);
        out[14] = -(c0 * t0 + c1 * t1 + c2 * t2);
        return out;
    }
    float i0  =  m[5]*m[10]*m[15] - m[5]*m[11]*m[14] - m[9]*m[6]*m[15] + m[9]*m[7]*m[14] + m[13]*m[6]*m[11] - m[13]*m[7]*m[10];
    float i4  = -m[4]*m[10]*m[15] + m[4]*m[11]*m[14] + m[8]*m[6]*m[15] - m[8]*m[7]*m[14] - m[12]*m[6]*m[11] + m[12]*m[7]*m[10];
    float i8  =  m[4]*m[9]*m[15]  - m[4]*m[11]*m[13] - m[8]*m[5]*m[15] + m[8]*m[7]*m[13] + m[12]*m[5]*m[11] - m[12]*m[7]*m[9];
    float i12 = -m[4]*m[9]*m[14]  + m[4]*m[10]*m[13] + m[8]*m[5]*m[14] - m[8]*m[6]*m[13] - m[12]*m[5]*m[10] + m[12]*m[6]*m[9];
    float det = m[0]*i0 + m[1]*i4 + m[2]*i8 + m[3]*i12;
    float id = 1.0f / det;
    out[0]  = i0 * id;
    out[1]  = (-m[1]*m[10]*m[15] + m[1]*m[11]*m[14] + m[9]*m[2]*m[15] - m[9]*m[3]*m[14] - m[13]*m[2]*m[11] + m[13]*m[3]*m[10]) * id;
    out[2]  = ( m[1]*m[6]*m[15]  - m[1]*m[7]*m[14]  - m[5]*m[2]*m[15] + m[5]*m[3]*m[14] + m[13]*m[2]*m[7]  - m[13]*m[3]*m[6])  * id;
    out[3]  = (-m[1]*m[6]*m[11]  + m[1]*m[7]*m[10]  + m[5]*m[2]*m[11] - m[5]*m[3]*m[10] - m[9]*m[2]*m[7]   + m[9]*m[3]*m[6])   * id;
    out[4]  = i4 * id;
    out[5]  = ( m[0]*m[10]*m[15] - m[0]*m[11]*m[14] - m[8]*m[2]*m[15] + m[8]*m[3]*m[14] + m[12]*m[2]*m[11] - m[12]*m[3]*m[10]) * id;
    out[6]  = (-m[0]*m[6]*m[15]  + m[0]*m[7]*m[14]  + m[4]*m[2]*m[15] - m[4]*m[3]*m[14] - m[12]*m[2]*m[7]  + m[12]*m[3]*m[6])  * id;
    out[7]  = ( m[0]*m[6]*m[11]  - m[0]*m[7]*m[10]  - m[4]*m[2]*m[11] + m[4]*m[3]*m[10] + m[8]*m[2]*m[7]   - m[8]*m[3]*m[6])   * id;
    out[8]  = i8 * id;
    out[9]  = (-m[0]*m[9]*m[15]  + m[0]*m[11]*m[13] + m[8]*m[1]*m[15] - m[8]*m[3]*m[13] - m[12]*m[1]*m[11] + m[12]*m[3]*m[9])  * id;
    out[10] = ( m[0]*m[5]*m[15]  - m[0]*m[7]*m[13]  - m[4]*m[1]*m[15] + m[4]*m[3]*m[13] + m[12]*m[1]*m[7]  - m[12]*m[3]*m[5])  * id;
    out[11] = (-m[0]*m[5]*m[11]  + m[0]*m[7]*m[10]  + m[4]*m[1]*m[11] - m[4]*m[3]*m[10] - m[8]*m[1]*m[7]   + m[8]*m[3]*m[5])   * id;
    out[12] = i12 * id;
    out[13] = ( m[0]*m[9]*m[14]  - m[0]*m[10]*m[13] - m[8]*m[1]*m[14] + m[8]*m[2]*m[13] + m[12]*m[1]*m[10] - m[12]*m[2]*m[9])  * id;
    out[14] = (-m[0]*m[5]*m[14]  + m[0]*m[6]*m[13]  + m[4]*m[1]*m[14] - m[4]*m[2]*m[13] - m[12]*m[1]*m[6]  + m[12]*m[2]*m[5])  * id;
    out[15] = ( m[0]*m[5]*m[10]  - m[0]*m[6]*m[9]   - m[4]*m[1]*m[10] + m[4]*m[2]*m[9]  + m[8]*m[1]*m[6]   - m[8]*m[2]*m[5])   * id;
    return out;
}

struct ShElem { int pad0; unsigned short idx; unsigned short pad6; void* val; };
struct ShElemVec {
    ShElem** mpBegin;
    ShElem** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    ShElem*& operator[](int n) { return mpBegin[n]; }
};
struct ShaderDataVec {
    char pad00[8];
    ShElemVec mStates;   // +0x08
    void Push();
};

// @ 0x007789d0  rw::graphics::ShaderDataState list -> active-state commit (pushes old values)
void ShaderDataVec::Push() {
    if (!mStates.empty()) {
    if (g_shaderStackTop > 0) {
        for (int i = 0, n = mStates.size(); i < n; ++i) {
            ShElem* elem = mStates[i];
            unsigned short idx = elem->idx;
            void* val = elem->val;
            g_shaderStack[g_shaderStackTop].key = idx;
            g_shaderStack[g_shaderStackTop].value = (int)g_shaderData[idx];
            g_shaderData[idx] = val;
            ++g_shaderStackTop;
            g_shaderDirty[idx >> 5] |= 1u << (idx & 0x1f);
        }
    } else {
        for (int i = 0, n = mStates.size(); i < n; ++i) {
            ShElem* elem = mStates[i];
            unsigned short idx = elem->idx;
            g_shaderData[idx] = elem->val;
            g_shaderDirty[idx >> 5] |= 1u << (idx & 0x1f);
        }
    }
    g_softStateUpdated |= 8;
    }
}

// @ 0x00778c50  set one float4 constant from g_shConstA
void SkinWeights(unsigned reg, unsigned p2, int isVS) {
    float* p = g_shConstA;
    if (p) {
        float v[4];
        v[0] = p[1];
        v[1] = p[2];
        v[2] = p[3];
        v[3] = p[4];
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x00778cc0  set one float4 constant from g_shConstB (fractional part)
void UvTweak(unsigned reg, unsigned p2, int isVS) {
    ShConstB* p = g_shConstB;
    if (p) {
        float f = p->v;
        int i = SseFloorToInt(f);
        float a = (float)(unsigned)p->i;
        float b = p->v;
        float v[4];
        v[0] = b;
        v[1] = a;
        v[2] = 0.0f;
        v[3] = b - (float)i;
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x00778d70  set one float4 constant from g_shConstC
void ExpandAmount(unsigned reg, unsigned p2, int isVS) {
    float* p = g_shConstC;
    if (p) {
        float v[4];
        v[0] = p[0];
        v[1] = p[1];
        v[2] = p[2];
        v[3] = p[3];
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x00778de0  set one float4 constant from g_shConstD or the default constant
void SunDir(unsigned reg, unsigned p2, int isVS) {
    if (g_shConstD) {
        if (isVS)
            SETVS(g_d3dDevice, reg, g_shConstD, 1);
        else
            SETPS(g_d3dDevice, reg, g_shConstD, 1);
    } else {
        float v[4];
        v[0] = g_defConst[0];
        v[1] = g_defConst[1];
        v[2] = g_defConst[2];
        v[3] = g_defConst[3];
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x00778ea0  set three float4 constants from g_shConstF
void BoneMatrix3(unsigned reg, unsigned p2, int isVS) {
    ShConst12* p = g_shConstF;
    if (p) {
        ShConst12 v;
        v.d[0] = p->d[0];
        v.d[1] = p->d[1];
        v.d[2] = p->d[2];
        v.d[3] = p->d[3];
        v.d[4] = p->d[4];
        v.d[5] = p->d[5];
        v.d[6] = p->d[6];
        v.d[7] = p->d[7];
        v.f[0] = p->f[0];
        v.f[1] = p->f[1];
        v.f[2] = p->f[2];
        v.f[3] = p->f[3];
        if (isVS)
            SETVS(g_d3dDevice, reg, (const float*)&v, 3);
        else
            SETPS(g_d3dDevice, reg, (const float*)&v, 3);
    }
}

template <class T> inline const T& Min_ConstG(const T& a, const T& b) { return (b < a) ? b : a; }

// @ 0x00778ab0  upload skinning-bone matrix rows as vertex/pixel shader constants
struct ConstG { int n; float* p; };
ConstG* g_shConstG;  // 0x016f6da8

void SkinBones(unsigned startReg, unsigned count, int isVS) {
    const ConstG* g = g_shConstG;
    float buf[16][4];
    memset(buf, 0, sizeof(buf));
    int n = g->n;
    const float* src = g->p;
    while (count > 0) {
        const int chunk = Min_ConstG((int)count, 16);
        if (chunk > n) {
            for (int i = 0; i < n; ++i)
                buf[i][0] = src[i];
            for (int j = n; j < chunk; ++j)
                buf[j][0] = 0.0f;
        } else {
            for (int i = 0; i < chunk; ++i)
                buf[i][0] = src[i];
        }
        if (isVS)
            SETVS(g_d3dDevice, startReg, (const float*)buf, chunk);
        else
            SETPS(g_d3dDevice, startReg, (const float*)buf, chunk);
        startReg += chunk;
        count -= chunk;
        n -= chunk;
        src += chunk;
    }
}

// @ 0x00778f50  set one float4 constant from g_shConstE
void Flag(unsigned reg, unsigned p2, int isVS) {
    int* p = g_shConstE;
    if (p) {
        float v[4];
        float f1 = *(unsigned char*)((char*)p + 4) ? DAT_01485720 : 0.0f;
        float f0 = (float)p[0];
        v[0] = f0;
        v[1] = f1;
        v[2] = 0.0f;
        v[3] = 0.0f;
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x00778fd0
void FUN_00778fd0(unsigned reg, unsigned p2, int isVS)
{
    int* p = g_178fd0;
    if (p) {
        float v[4] = { (float)p[0], 0.0f, 0.0f, 0.0f };
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x00779030
void FUN_00779030(unsigned reg, unsigned p2, int isVS)
{
    float* p = g_179030;
    if (p) {
        float v[4] = { p[0], p[1], p[2], 0.0f };
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x007790a0
void Color(unsigned reg, unsigned p2, int isVS)
{
    char* p = g_1790a0;
    if (p) {
        float v[4];
        v[0] = *(float*)(p + 4);
        v[1] = *(float*)(p + 8);
        v[2] = *(float*)(p + 0xc);
        v[3] = DAT_01485720;
        if (p[1] == '\\' && p[2] == 'D' && p[3] == '&')
            v[3] = *(float*)(p + 0x10);
        if (isVS)
            SETVS(g_d3dDevice, reg, v, 1);
        else
            SETPS(g_d3dDevice, reg, v, 1);
    }
}

// @ 0x00779130
void FUN_00779130(unsigned reg, unsigned p2, int isVS)
{
    float* p = g_179130;
    float v[32];
    if (p) {
        for (int k = 0; k < 8; ++k) {
            v[k * 4 + 0] = p[k * 2];
            v[k * 4 + 1] = p[k * 2 + 1];
            v[k * 4 + 2] = p[0x10 + k];
        }
    }
    if (isVS)
        SETVS(g_d3dDevice, reg, v, 8);
    else
        SETPS(g_d3dDevice, reg, v, 8);
}

using rw::math::vpu::VecFloat;
template <class T> static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
__forceinline rw::math::vpu::Vector4::Vector4() {}
__forceinline rw::math::vpu::Vector4::Vector4(const rw::math::vpu::Vector4& v) : mV(v.mV) {}
__forceinline VecFloat::VecFloat() {}
__forceinline VecFloat::VecFloat(const VecFloat& v) : mV(v.mV) {}
__forceinline VecFloat::VecFloat(float f) : mV(_mm_set1_ps(f)) {}
__forceinline VecFloat::operator float() const { return mV.m128_f32[0]; }
static __forceinline VecFloat operator-(const VecFloat& v)
{
    VecFloat r;
    r.mV = _mm_sub_ps(_mm_setzero_ps(), v.mV);
    return r;
}
static __forceinline __m128 MakeRow(float x, float y, float z, float w)
{
    return _mm_set_ps(w, z, y, x);
}

// @ 0x00779290
// Two rows per directional light: the direction towards it, then its colour; unused rows are zero.
void DirectionalLights(unsigned reg, unsigned count, int isVS)
{
    rw::math::vpu::Vector4 rows[16];
    const int numWanted = (count + 1) >> 1;
    const int numActive = g_lightsArray[0].count;
    const int numLights = Min(numActive, numWanted);
    int row = 0;
    for (int i = 0; i < numLights; ++i) {
        const rw::graphics::Light* const light = g_lightsArray[0].item[i];
        rw::math::vpu::Vector4 direction;
        direction = light->m_direction.mV;
        rows[row++] = MakeRow(-VecFloat(direction.mV.m128_f32[0]), -VecFloat(direction.mV.m128_f32[1]), -VecFloat(direction.mV.m128_f32[2]), 0.0f);
        rows[row++] = MakeRow(light->m_color.red, light->m_color.green, light->m_color.blue, 1.0f);
    }
    for (int unused = numLights; unused < numWanted; ++unused)
        memset(&rows[unused * 2], 0, 2 * sizeof(rw::math::vpu::Vector4));
    if (isVS)
        SETVS(g_d3dDevice, reg, (const float*)rows, count);
    else
        SETPS(g_d3dDevice, reg, (const float*)rows, count);
}

// @ 0x007793e0
// The same rows with the direction in object space.
void DirectionalLightsObjectSpace(unsigned reg, unsigned count, int isVS)
{
    rw::math::vpu::Vector4 rows[16];
    const int numWanted = (count + 1) >> 1;
    const int numActive = g_lightsArray[0].count;
    const int numLights = Min(numActive, numWanted);
    int row = 0;
    for (int i = 0; i < numLights; ++i) {
        const rw::graphics::Light* const light = g_lightsArray[0].item[i];
        rw::math::vpu::Vector4 worldDirection, direction;
        worldDirection = light->m_direction.mV;
        FUN_011fca60((float*)&direction, (const float*)&worldDirection);
        rows[row++] = MakeRow(-VecFloat(direction.mV.m128_f32[0]), -VecFloat(direction.mV.m128_f32[1]), -VecFloat(direction.mV.m128_f32[2]), 0.0f);
        rows[row++] = MakeRow(light->m_color.red, light->m_color.green, light->m_color.blue, 1.0f);
    }
    for (int unused = numLights; unused < numWanted; ++unused)
        memset(&rows[unused * 2], 0, 2 * sizeof(rw::math::vpu::Vector4));
    if (isVS)
        SETVS(g_d3dDevice, reg, (const float*)rows, count);
    else
        SETPS(g_d3dDevice, reg, (const float*)rows, count);
}

// @ 0x00779560
void ArrayA(unsigned reg, unsigned count, int isVS)
{
    float* p = g_179560;
    if (p) {
        if (isVS)
            SETVS(g_d3dDevice, reg, p + 1, count);
        else
            SETPS(g_d3dDevice, reg, p + 1, count);
    }
}

#include <math.h>
struct FocusPosition { float x, y, z; };
struct CameraMatrixRows { __m128 xAxis, yAxis, zAxis, wAxis; };

// @ 0x007795a0
void FocusDistance(unsigned reg, unsigned count, int isVS)
{
    const __m128* rows = (const __m128*)gpActiveCamera;
    CameraMatrixRows camera;
    camera.xAxis = rows[0];
    camera.yAxis = rows[1];
    camera.zAxis = rows[2];
    camera.wAxis = rows[3];

    FocusPosition target;
    if (g_16f6e40)
        target = *(const FocusPosition*)g_16f6e40;
    else
        target = *(const FocusPosition*)(g_transform + 12);

    float dx = camera.wAxis.m128_f32[0] - target.x;
    float dy = camera.wAxis.m128_f32[1] - target.y;
    float dz = camera.wAxis.m128_f32[2] - target.z;
    Vec4f v = { sqrtf(dx * dx + dy * dy + dz * dz), 0.0f, 0.0f, 1.0f };
    if (isVS)
        SETVS(g_d3dDevice, reg, &v.x, count);
    else
        SETPS(g_d3dDevice, reg, &v.x, count);
}

// @ 0x00779670
void RatePair(unsigned reg, unsigned p2, int isVS)
{
    float* p = g_179670;
    if (p) {
        float v[4] = { p[4] * gpShaderTime[0], 0.0f, 0.0f, 0.0f };
        if (isVS) {
            SETVS(g_d3dDevice, reg, p, 1);
            SETVS(g_d3dDevice, reg + 1, v, 1);
        } else {
            SETPS(g_d3dDevice, reg, p, 1);
            SETPS(g_d3dDevice, reg + 1, v, 1);
        }
    }
}

// @ 0x00779710
void ViewportRatios(unsigned reg, unsigned p2, int isVS)
{
    void* p = Renderer_0067dd50();
    int* q = (int*)((int*(__thiscall*)(void*))((*(void***)p)[0x1c / 4]))(p);
    float v[4];
    v[0] = (float)q[2];
    v[1] = (float)q[3];
    v[2] = (float)q[2] / (float)q[0];
    v[3] = (float)q[3] / (float)q[1];
    if (isVS)
        SETVS(g_d3dDevice, reg, v, 1);
    else
        SETPS(g_d3dDevice, reg, v, 1);
}

// ---- items of slice s00779790 ----
struct Texture_s0077_9790 { char pad[0xc]; unsigned short mWidth, mHeight; };
struct TexInfo_s0077_9790 { float w, h, invW, invH; };
extern "C" Texture_s0077_9790* g_16f5c58[8];   // 0x16f5c58: textures bound to the sampler slots

// @ 0x00779790
void __cdecl FUN_00779790(unsigned startRegister, unsigned count, int bVertex)
{
    TexInfo_s0077_9790 info[8];
    for (unsigned i = 0; i < count; ++i) {
        Texture_s0077_9790* t = g_16f5c58[i];
        if (t) {
            info[i].w = (float)t->mWidth;
            info[i].h = (float)t->mHeight;
            info[i].invW = DAT_01485720 / info[i].w;
            info[i].invH = DAT_01485720 / info[i].h;
        } else {
            info[i] = *(TexInfo_s0077_9790*)gFallbackShaderVec4;
        }
    }
    if (bVertex)
        SETVS(g_d3dDevice, startRegister, &info[0].w, count);
    else
        SETPS(g_d3dDevice, startRegister, &info[0].w, count);
}

// @ 0x007799f0
void rw::graphics::RWShader_SetShConst_projector(unsigned reg, unsigned count, int isVS)
{
    float v[12];
    int obj = (int)FUN_011f1120();
    if (obj != 0) {
        float one = 1.0f;
        float w = (float)*(unsigned short*)(*(int*)(obj + 0x40) + 0xc);
        v[0] = w;
        float h = (float)*(unsigned short*)(*(volatile int*)(obj + 0x40) + 0xe);
        v[1] = h;
        v[2] = one / w;
        v[3] = one / h;
        if (count > 1) {
            int ph = *(unsigned short*)(obj + 0x84);
            int pw = *(unsigned short*)(obj + 0x80);
            double angle = atan2((double)*(float*)(obj + 0x5c), (double)1.0f);
            float fw = (float)pw;
            v[4] = fw;
            float fh = (float)(unsigned short)ph;
            v[5] = fh;
            v[6] = one / fw;
            v[7] = one / fh;
            v[8] = *(float*)(obj + 0x70);
            v[9] = *(float*)(obj + 0x74);
            v[11] = one;
            v[10] = (float)(angle * (double)(360.0f / gPi));
        }
    } else {
        int c0 = *(int*)&gFallbackShaderVec4[0];
        int c1 = *(int*)&gFallbackShaderVec4[1];
        int c2 = *(int*)&gFallbackShaderVec4[2];
        int c3 = *(int*)&gFallbackShaderVec4[3];
        *(int*)&v[3] = c3;
        *(int*)&v[7] = c3;
        *(int*)&v[11] = c3;
        *(int*)&v[0] = c0;
        *(int*)&v[1] = c1;
        *(int*)&v[2] = c2;
        *(int*)&v[4] = c0;
        *(int*)&v[5] = c1;
        *(int*)&v[6] = c2;
        *(int*)&v[8] = c0;
        *(int*)&v[9] = c1;
        *(int*)&v[10] = c2;
    }
    if (isVS)
        SETVS(g_d3dDevice, reg, v, count);
    else
        SETPS(g_d3dDevice, reg, v, count);
}

// @ 0x00779b60
void ArrayB(unsigned reg, unsigned count, int isVS)
{
    float* p = g_179b60;
    if (p) {
        if (isVS)
            SETVS(g_d3dDevice, reg, p + 1, count);
        else
            SETPS(g_d3dDevice, reg, p + 1, count);
        return;
    }
    if (!(g_flag_1632f44 & 1)) {
        g_flag_1632f44 |= 1;
        memset(g_buf_1632ea0, 0, 0xa4);
    }
    float* data = (float*)(g_buf_1632ea0 + 4);
    if (isVS)
        SETVS(g_d3dDevice, reg, data, count);
    else
        SETPS(g_d3dDevice, reg, data, count);
}

struct Vector_00779c10 {
    float x, y, z;
    __forceinline Vector_00779c10() {}
    __forceinline Vector_00779c10(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cLightView_00779c10 {
    __m128 mRow0, mRow1, mRow2, mPosition;
    __forceinline cLightView_00779c10(const cLightView_00779c10& c) : mRow0(c.mRow0), mRow1(c.mRow1), mRow2(c.mRow2), mPosition(c.mPosition) {}
};
struct cFocusBlock_00779c10 { float mRows[3][4]; Vector_00779c10 mPosition; };
static __forceinline Vector_00779c10 Minus_00779c10(const Vector_00779c10& a, const Vector_00779c10& b) { Vector_00779c10 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline float Dot_00779c10(const Vector_00779c10& a, const Vector_00779c10& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float Length_00779c10(const Vector_00779c10& v) { return (float)sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z); }
static __forceinline Vector_00779c10 Divided_00779c10(const Vector_00779c10& v, float length)
{
    const float inverse = 1.0f / length;
    return Vector_00779c10(v.x * inverse, v.y * inverse, v.z * inverse);
}
static __forceinline Vector_00779c10 Unit_00779c10(const Vector_00779c10& v)
{
    const float inverse = (float)(1.0 / sqrt((double)((float)((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z) + 1e-08f)));
    return Vector_00779c10(v.x * inverse, v.y * inverse, v.z * inverse);
}
static __forceinline const float& Larger_00779c10(const float& a, const float& b) { return a < b ? b : a; }
static __forceinline const float& Smaller_00779c10(const float& a, const float& b) { return b < a ? b : a; }
struct cLightConstant_00779c10 {
    float x, y, z, w;
    __forceinline cLightConstant_00779c10() {}
    __forceinline cLightConstant_00779c10(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    __forceinline void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
static __forceinline void Upload_00779c10(unsigned reg, const float* values, int isVS)
{
    if (isVS)
        SETVS(g_d3dDevice, reg, values, 1);
    else
        SETPS(g_d3dDevice, reg, values, 1);
}

// @ 0x00779c10
// Sets the shader constant of the light that hangs on the camera: how far the light still reaches past its sphere, its strength, and
// how much it fades out near the edge of the planet as the camera sees it.
void rw::graphics::RWShader_SetShConst_cameraLight(unsigned reg, unsigned p2, int isVS)
{
    if (gpActiveCamera == 0)
        return;

    float out[4];
    const LightParams* const __restrict light = (const LightParams*)gpCameraLightParams;
    if (light) {
        const cLightView_00779c10 view(*(const cLightView_00779c10*)gpActiveCamera);
        Vector_00779c10 focus;
        if (g_16f6e40)
            focus = *(const Vector_00779c10*)g_16f6e40;
        else
            focus = ((const cFocusBlock_00779c10*)g_transform)->mPosition;

        const Vector_00779c10 offset = Minus_00779c10(focus, *(const Vector_00779c10*)&view.mPosition);
        const float length = Length_00779c10(offset);
        const Vector_00779c10 direction = Divided_00779c10(offset, length);

        float reach;
        if (light->m4 > 0.0f) {
            const float along = -Dot_00779c10(direction, focus);
            const float inside = along * along - (Dot_00779c10(focus, focus) - light->m3 * light->m3);
            if (inside > 0.0f) {
                const float distance = (float)sqrt((double)inside) - along;
                reach = Larger_00779c10(distance, 0.0f);
                reach = Smaller_00779c10(reach, length);
            } else {
                reach = 0.0f;
            }
        } else {
            reach = length;
        }

        const Vector_00779c10& weights = *(const Vector_00779c10*)&light->m9;
        const float facing = Dot_00779c10(Unit_00779c10(focus), weights);
        const float falloff = SseClamp(facing + 0.95f, 0.0f, 1.0f);

        float ratio = 1.0f;
        if (!(facing > light->m12))
            ratio = Larger_00779c10(0.001f, light->m12 + facing) / (light->m12 * g_1470f1c);

        ((cLightConstant_00779c10*)out)->Set(length - reach + light->m0, light->m1, ratio, falloff);
        Upload_00779c10(reg, out, isVS);
    } else {
        out[0] = gFallbackShaderVec4[0];
        out[1] = gFallbackShaderVec4[1];
        out[2] = gFallbackShaderVec4[2];
        out[3] = gFallbackShaderVec4[3];
        Upload_00779c10(reg, out, isVS);
    }
}

static inline float Dot(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline void SetShaderConstants(unsigned reg, const float* data, unsigned count, int isVS)
{
    if (isVS)
        SETVS(g_d3dDevice, reg, data, count);
    else
        SETPS(g_d3dDevice, reg, data, count);
}

// The 3x4 matrix that moves the light position to the origin, turned towards it when gUseDirectionMatrix is set.
// @ 0x00779f20
void DirectionBasis(unsigned reg, unsigned count, int isVS)
{
    cSPVector3 position = *(const cSPVector3*)g_16f6e40;
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    float m[12];
    if (gUseDirectionMatrix) {
        SP::PositionToCanonicalOrientation(position, &rotation);
        const cSPVector3 rotated(Dot(rotation.xAxis, position), Dot(rotation.yAxis, position), Dot(rotation.zAxis, position));
        position.x = -rotated.x;
        position.y = -rotated.y;
        position.z = -rotated.z;
        m[0] = rotation.xAxis.x; m[1] = rotation.xAxis.y; m[2] = rotation.xAxis.z;  m[3] = position.x;
        m[4] = rotation.yAxis.x; m[5] = rotation.yAxis.y; m[6] = rotation.yAxis.z;  m[7] = position.y;
        m[8] = rotation.zAxis.x; m[9] = rotation.zAxis.y; m[10] = rotation.zAxis.z; m[11] = position.z;
        SetShaderConstants(reg, m, count, isVS);
    } else {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f;  m[3] = -position.x;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f;  m[7] = -position.y;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = -position.z;
        SetShaderConstants(reg, m, count, isVS);
    }
}

// @ 0x0077a160
void __cdecl TransformBlock(unsigned reg, unsigned count, int isVS)
{
    if (g_inverseTransform == 0) {                       // build and cache the inverse of m_transform
        for (int i = 0; i < 16; ++i) g_invScratch[i] = g_transform[i];
        float tmp[19];
        const float* inv = Matrix4_invert(tmp, g_invScratch, g_transformType);
        for (int i = 0; i < 16; ++i) g_invScratch[i] = inv[i];
        g_inverseTransform = g_invScratch;
    }
    const float* B = g_inverseTransform;
    float n[16];
    Inverse44(g_M, n);
    float v[16];                                         // v = n * B (row k = n.row(k) * B)
    for (int k = 0; k < 4; ++k) {
        for (int j = 0; j < 4; ++j) {
            v[k * 4 + j] = B[12 + j] * n[k * 4 + 3]
                         + (n[k * 4 + 2] * B[8 + j]
                         + (B[4 + j] * n[k * 4 + 1] + B[j] * n[k * 4 + 0]));
        }
    }
    UploadTransposed(v, reg, count, isVS);
}

// @ 0x0077af70
void __cdecl FUN_0077af70(unsigned reg, unsigned count, int isVS)
{
    float n[16];
    Inverse44(g_M, n);
    UploadTransposed(n, reg, count, isVS);
}

// @ 0x0077bc10
void __cdecl LightBlock(unsigned reg, unsigned count, int isVS)
{
    Mat4_s0077_bc10 inv;
    Invert(inv, g_shConstMatrix);
    _MM_TRANSPOSE4_PS(inv.r0, inv.r1, inv.r2, inv.r3);
    if (isVS)
        SETVS(g_d3dDevice, reg, (const float*)&inv, count);
    else
        SETPS(g_d3dDevice, reg, (const float*)&inv, count);
}

// aligned float4 and a by-value matrix copy (cl keeps the 64-byte frame slot; only row 3 is read)
struct __declspec(align(16)) CamV4 {
    float x, y, z, w;
    CamV4() {}
    CamV4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    float LengthSq() const
    {
        float t = z * z;
        t += y * y;
        t += x * x;
        return t;
    }
};
static inline CamV4 operator*(const CamV4& a, float s) { return CamV4(a.x * s, a.y * s, a.z * s, a.w * s); }

struct __declspec(align(16)) CamMat {
    CamV4 r0, r1, r2, r3;
    CamMat(const CamMat& o)
    {
        *(__m128*)&r0 = *(const __m128*)&o.r0;
        *(__m128*)&r1 = *(const __m128*)&o.r1;
        *(__m128*)&r2 = *(const __m128*)&o.r2;
        *(__m128*)&r3 = *(const __m128*)&o.r3;
    }
};

// @ 0x0077c8b0
void __cdecl FUN_0077c8b0(unsigned reg, unsigned p2, int isVS)
{
    if (g_16f6f00 == 0)
        return;
    int obj = (int)FUN_011f1120();
    CamMat mat = *(CamMat*)obj;
    const CamV4& m = mat.r3;
    float len2 = m.LengthSq();
    CamV4 d = m * (1.0f / sqrtf(len2 + 1e-08f));
    CamV4 v(d.x, d.y, d.z, sqrtf(len2));
    if (isVS)
        SETVS(g_d3dDevice, reg, &v.x, 1);
    else
        SETPS(g_d3dDevice, reg, &v.x, 1);
}

struct Quad_0077c970 {
    float x, y, z, w;
    bool operator!=(const Quad_0077c970& o) const { return x != o.x || y != o.y || z != o.z || w != o.w; }
    Quad_0077c970(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
};
// @ 0x0077c970
void GfxConst::FUN_0077c970(float a, float b, float c, float d)
{
    Quad_0077c970& value = *(Quad_0077c970*)this;
    bool changed = false;
    if (value.x != a || value.y != b || value.z != c || value.w != d)
        changed = true;
    value = Quad_0077c970(a, b, c, d);
    FUN_00777ae0((unsigned short)0x20c, this, changed);
}

// @ 0x0077ca20
void GfxConst::FUN_0077ca20(unsigned short idx, float a, float b, float c, float d)
{
    Quad_0077c970* const data = (Quad_0077c970*)this;
    const Quad_0077c970 v(a, b, c, d);
    const bool changed = data[idx] != v;
    data[idx] = v;
    FUN_00777ae0((unsigned short)0x206, this, changed);
}

// @ 0x0077cad0
int GfxConst::FUN_0077cad0(short id)
{    struct Entry { int pad0; short id; };
    int n = (int)(*(Entry***)((char*)this + 0xc) - *(Entry***)((char*)this + 8));
    int i = 0;
    if (n > 0) {
        Entry** q = *(Entry** volatile*)((char*)this + 8);
        do {
            if ((*q)->id == id)
                return i;
            ++i;
            ++q;
        } while (i < n);
    }
    return -1;}

// @ 0x0077cb10
int GfxConst::InsertResource(unsigned a, unsigned b)
{
    int n1 = *(int*)((char*)this + 0xc) + 1;
    char* elem = (char*)this + n1 * 0x10;
    *(unsigned*)elem = a;
    ((ImgElt*)(elem + 4))->GetImageResource(b);
    *(int*)((char*)this + 0xc) += 1;
    return *(int*)((char*)this + 0xc) - 1;
}

static __forceinline rw::math::vpu::Vector4 ToObjectSpace(const rw::math::vpu::Vector4& worldDirection)
{
    rw::math::vpu::Vector4 direction;
    FUN_011fca60((float*)&direction, (const float*)&worldDirection);
    return direction;
}

// @ 0x0077cb40
// The tint of a model.  Its alpha selects a mode: 0 replaces the tint by a lit or a shadowed colour, depending on whether the
// first light shines from above; 0.5 is the fade parameter; anything else fades with the distance from the camera.
void __cdecl ModelTintWithFade(unsigned reg, unsigned count, int isVS)
{
    ShaderColor tint = *g_modelTint;
    const DistanceFade* const fade = g_distanceFade;
    if (tint.a == 0.0f) {
        const ShaderColor lit(3.0f, 3.0f, 2.0f, 1.0f);
        const ShaderColor shadowed(0.3f, 0.3f, 0.3f, 1.0f);
        rw::math::vpu::Vector4 worldDirection, direction;
        worldDirection = g_lightsArray[0].item[0]->m_direction.mV;
        direction = ToObjectSpace(worldDirection).mV;
        if (direction.mV.m128_f32[2] > 0.2f)
            tint = lit;
        else
            tint = shadowed;
    } else if (tint.a != 0.5f) {
        if (fade) {
            const Mat44* const cameraTransform = (const Mat44*)FUN_011f1120();
            Mat44 camera;
            cameraTransform->assignTo(&camera);
            const float distance = sqrtf(camera.r[3].m128_f32[0] * camera.r[3].m128_f32[0] + camera.r[3].m128_f32[1] * camera.r[3].m128_f32[1]
                                         + camera.r[3].m128_f32[2] * camera.r[3].m128_f32[2]);
            const float amount = SseSaturate((distance - fade->mNear) / (fade->mFar - fade->mNear), 1.0f);
            tint.a = (amount * 0.975f + 0.025f) * fade->mAlpha;
        } else {
            tint.a = 1.0f;
        }
    } else {
        tint.a = fade ? fade->mAlpha : 1.0f;
    }
    if (isVS)
        SETVS(g_d3dDevice, reg, &tint.r, 1);
    else
        SETPS(g_d3dDevice, reg, &tint.r, 1);
}

// A looping animation of shader constants: four matrices and a vector for each key frame.
struct ShaderConstantFrame {
    float matrices[4][4][4];
    float vector[4];
};
struct ShaderConstantAnimation {
    int frameCount;
    float framesPerSecond;
    bool interpolate;
    ShaderConstantFrame frames[1];
};
static __forceinline float BlendConstant(float from, float to, float weight) { return from * (1.0f - weight) + to * weight; }
static __forceinline void SetFrameConstants(unsigned reg, const ShaderConstantFrame* frame, unsigned count, int isVS)
{
    if (isVS)
        SETVS(g_d3dDevice, reg, (const float*)frame, count);
    else
        SETPS(g_d3dDevice, reg, (const float*)frame, count);
}

// @ 0x0077cd50
// Sets the constants of the running animation, blended between its two nearest key frames when it asks for that.
void __cdecl FUN_0077cd50(unsigned reg, unsigned count, int isVS)
{
    const ShaderConstantAnimation* animation = (const ShaderConstantAnimation*)g_16f6e64;
    if (!animation)
        return;
    const float time = animation->framesPerSecond * *gpShaderTime;
    const ShaderConstantFrame* frame = &animation->frames[SseFloorToInt(time) % animation->frameCount];
    if (animation->interpolate) {
        ShaderConstantFrame blended;
        const ShaderConstantFrame* next = &animation->frames[SseCeilToInt(time) % animation->frameCount];
        const float weight = time - (float)SseFloorToInt(time);
        for (int row = 0; row < 4; ++row) {
            blended.vector[row] = BlendConstant(frame->vector[row], next->vector[row], weight);
            for (int column = 0; column < 4; ++column) {
                blended.matrices[0][row][column] = BlendConstant(frame->matrices[0][row][column], next->matrices[0][row][column], weight);
                blended.matrices[1][row][column] = BlendConstant(frame->matrices[1][row][column], next->matrices[1][row][column], weight);
                blended.matrices[2][row][column] = BlendConstant(frame->matrices[2][row][column], next->matrices[2][row][column], weight);
                blended.matrices[3][row][column] = BlendConstant(frame->matrices[3][row][column], next->matrices[3][row][column], weight);
            }
        }
        SetFrameConstants(reg, &blended, count, isVS);
    } else {
        SetFrameConstants(reg, frame, count, isVS);
    }
}

// @ 0x0077d130
float* __fastcall FUN_0077d130(float* p)
{
    p[0] = g_1632e28;
    p[1] = g_1632e2c;
    p[2] = g_1632e30;
    p[3] = g_1632e34;
    return p;
}

// @ 0x0077d170
// Zeroes a 4x4 float matrix (element 4 first, as retail stores it).
float* __fastcall FUN_0077d170(float* m)
{
    m[0] = 0.0f;
    m[4] = 0.0f;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[5] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = 0.0f;
    m[9] = 0.0f;
    m[10] = 0.0f;
    m[11] = 0.0f;
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    m[15] = 0.0f;
    return m;
}

// @ 0x0077d1d0
extern "C" CtorObj* __fastcall FUN_0077d1d0(CtorObj* p) throw(...)
{
    p->vtbl = &g_vtbl_13ef094;
    _InterlockedExchange(&p->refcount, 0);
    p->vtbl = &g_vtbl_140e878;
    p->field2 = 0;
    p->field3 = 0;
    p->field4 = 0;
    return p;
}

// One element of a matrix row, read through a copy of the whole row.
struct RowElement {
    const __m128* mpRow;
    int mIndex;
    RowElement(const __m128& row, int index) : mpRow(&row), mIndex(index) {}
    operator float() const
    {
        __declspec(align(16)) float elements[4];
        _mm_store_ps(elements, *mpRow);
        return elements[mIndex];
    }
};
struct Float4Row {
    float x, y, z, w;
    void Set(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
};
struct Float4x4 { Float4Row mRows[4]; };

struct RowMatrix_s0045eac0;
__declspec(noalias) RowMatrix_s0045eac0 BuildMatrix(const RowMatrix_s0045eac0& m, void* arg);   // 0x0045eac0
typedef void* (__cdecl* BuildMatrixFn)(Float4x4* out, const Float4x4* m, void* arg);             // with the hidden result pointer spelled out

// Uploads the object-to-world transform, multiplied by the transform at g_16f6dd0, as three constant rows (transposed).
// @ 0x0077d200
void __cdecl TransformBasis(unsigned reg, unsigned p2, int isVS)
{
    if (g_16f6dd0) {
        const __m128* transform = (const __m128*)g_transform;
        Float4x4 matrix;
        matrix.mRows[0].Set(RowElement(transform[0], 0), RowElement(transform[0], 1), RowElement(transform[0], 2), 0.0f);
        matrix.mRows[1].Set(RowElement(transform[1], 0), RowElement(transform[1], 1), RowElement(transform[1], 2), 0.0f);
        matrix.mRows[2].Set(RowElement(transform[2], 0), RowElement(transform[2], 1), RowElement(transform[2], 2), 0.0f);
        matrix.mRows[3].Set(RowElement(transform[3], 0), RowElement(transform[3], 1), RowElement(transform[3], 2), 1.0f);
        Float4x4 product;
        ((BuildMatrixFn)&BuildMatrix)(&product, &matrix, g_16f6dd0);
        float data[12];
        data[0] = product.mRows[0].x; data[1] = product.mRows[1].x; data[2] = product.mRows[2].x;  data[3] = product.mRows[3].x;
        data[4] = product.mRows[0].y; data[5] = product.mRows[1].y; data[6] = product.mRows[2].y;  data[7] = product.mRows[3].y;
        data[8] = product.mRows[0].z; data[9] = product.mRows[1].z; data[10] = product.mRows[2].z; data[11] = product.mRows[3].z;
        SetShaderConstants(reg, data, 3, isVS);
    }
}

// @ 0x0077d450
WireObj* WireObj::CopyWire(const WireObj* src)
{
    this->header = src->header;
    for (int i = 0; i < 6; ++i) {
        const WireElem* s = &src->elems[i];
        WireElem* d = &this->elems[i];
        d->field0 = s->field0;
        _ReadWriteBarrier(); // Keep the field copy before both reference loads.
        WireRef* np = s->ref;
        WireRef* op = d->ref;
        if (np != op) {
            if (np)
                _InterlockedIncrement(&np->refcount);
            d->ref = np;
            if (op) {
                _InterlockedDecrement(&op->refcount);
                if (_InterlockedExchangeAdd(&op->refcount, 0) < 1)
                    _InterlockedIncrement(&op->refcount);
                else
                    _InterlockedExchangeAdd(&op->refcount, 0);
            }
        }
        d->b0 = s->b0;
        d->b1 = s->b1;
        d->b2 = s->b2;
        d->b3 = s->b3;
        d->flag = s->flag;
    }
    return this;
}

// @ 0x0077d510
void Vec4Vector::DoInsertValues(Vector4* pos, unsigned n, const Vector4* value)
{
    if (n <= (unsigned)(this->cap - this->end)) {
        if (n > 0) {
            Vector4 temp;
            temp.x = value->x;
            temp.y = value->y;
            temp.z = value->z;
            temp.w = value->w;
            const unsigned nExtra = (unsigned)(this->end - pos);
            Vector4* const pEnd = this->end;
            if (n < nExtra) {
                RIUninitCopy_77d510(pEnd - n, pEnd, pEnd);
                this->end += n;
                do_copy_00edba80((EA::Text::Typesetter::RunInfo*)pos, (EA::Text::Typesetter::RunInfo*)(pEnd - n), (EA::Text::Typesetter::RunInfo*)pEnd);
                FUN_00898580(pos, pos + n, &temp);
            } else {
                RIUninitFillN_77d510(pEnd, n - nExtra, &temp);
                this->end += n - nExtra;
                RIUninitCopy_77d510(pos, pEnd, this->end);
                this->end += nExtra;
                FUN_00898580(pos, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(this->end - this->begin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Vector4* const pNewData = nNewSize ? (Vector4*)operator new[](nNewSize * 16, kAllocName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        Vector4* pNewEnd = (Vector4*)FUN_0047c1c0(this->begin, pos, pNewData);
        RIUninitFillN_77d510(pNewEnd, n, value);
        pNewEnd = (Vector4*)FUN_0047c1c0(pos, this->end, pNewEnd + n);
        if (this->begin && this->begin != this->fixedBuf)
            operator delete[](this->begin);
        this->begin = pNewData;
        this->end = pNewEnd;
        this->cap = pNewData + nNewSize;
    }
}

// @ 0x0077d6c0
void* __stdcall FUN_0077d6c0(unsigned n, const void* first, const void* last)
{
    void* p = n ? operator new[](n << 4, 0x10, 0, kAllocName, 0, 0, kEastlAllocFile, 0xe5) : 0;
    UninitCopyVec4((__m128*)first, (__m128*)last, (__m128*)p);
    return p;
}

struct StateObject_0077d710 {
    unsigned short mnKind;   // +0x04
    unsigned short mnSize;   // +0x06
    void* mpData;            // +0x08
    StateObject_0077d710(unsigned short kind, unsigned short size) : mpData(0)
    {
        mnKind = kind;
        mnSize = size;
    }
    virtual void Slot0();
};
struct EffectObject_0077d710 {
    char mHead[0xc];
    WireObj mWire;   // +0x0c
    EffectObject_0077d710();   // 0x0040d010
};
// @ 0x0077d710
extern "C" void* __cdecl FUN_0077d710(DescObj* desc) throw(...)
{
    switch (desc->kind) {
    case 0x200:
        return 0;
    case 0x20d: {
        const WireObj* const source = (const WireObj*)desc->data;
        EffectObject_0077d710* const effect = new (kAllocName, 0, 0, 0, 0) EffectObject_0077d710();
        effect->mWire.CopyWire(source);
        return effect;
    }
    default: {
        void* const memory = operator new[](desc->size + sizeof(StateObject_0077d710), kAllocName, 0, 0, 0, 0);
        StateObject_0077d710* const state = new (memory) StateObject_0077d710(desc->kind, desc->size);
        state->mpData = state + 1;
        memcpy(state->mpData, desc->data, desc->size);
        return state;
    }
    }
}

// ---- items migrated from slice s0077d800 ----
void __cdecl operator_delete__(void* p) throw();   // 0x00f47380
struct U32Vec {
    unsigned* begin;   // +0
    unsigned* end;     // +4
    unsigned* cap;     // +8
    void DoInsertValue(unsigned* pos, unsigned* val);   // 0x004558a0
};
struct Quad16;
extern "C" Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* dest);  // 0x00705250
struct Vec16 {
    char pad[0x14];
    __forceinline void Grow(void* a, unsigned b, void* c) {
        ((Vec4Vector*)this)->DoInsertValues((Vector4*)a, b, (const Vector4*)c);   // 0x0077d510
    }
};
struct Vec8Thing {
    char pad[8];
    int  FUN_0077d970(unsigned val);
    void FUN_0077d800(void* first, void* last);
    void FUN_0077d9c0(unsigned n, void* val);
};

// @ 0x0077d9c0
void Vec8Thing::FUN_0077d9c0(unsigned n, void* val) {
    int p = (int)this;
    int end = *(int*)(p + 4);
    int cur = (end - *(int*)(p)) >> 4;
    if (n > (unsigned)cur) {
        ((Vec16*)p)->Grow((void*)end, n - cur, val);
        return;
    }
    int dest = n * 0x10 + *(int*)(p);
    copy_705250((const Quad16*)end, (const Quad16*)end, (Quad16*)dest);
    *(int*)(p + 4) = *(int*)(p + 4) + (((end - dest) >> 4) * -0x10);
}

struct Float3 { float x, y, z; };
struct CamThing {
    char pad[0x180];
    void FUN_0077ef60(float* v);
};

// A 16-byte-stride EASTL vector with inline storage.
struct Inline40_InputIterTag {};
struct Inline40_ForwardIterTag : Inline40_InputIterTag {};
struct Inline40_BidiIterTag : Inline40_ForwardIterTag {};
struct Inline40_RandomIterTag : Inline40_BidiIterTag {};
struct Vec4Assign_77e2c0 {
  char*  begin;
  char*  end;
  char*  cap;
  char   pad0c[4];
  char*  inlineCap;
  void FUN_0077d800(char* first, char* last, Inline40_RandomIterTag tag);  // 0x0077d800
};
struct Vec4_77d800 {
  char*  begin;    // +0x00
  char*  end;      // +0x04
  char*  cap;      // +0x08
  char   pad0c[4]; // +0x0c
  char*  inlineCap;// +0x10  == this+0x20
};
extern "C" char* __stdcall FUN_0077d6c0_va(unsigned count, char* first, char* last);   // 0x0077d6c0
extern "C" char* UninitCopy_va(char* first, char* last, char* dst);                    // 0x00706ab0

struct Elem_77d8c0 {
  virtual ~Elem_77d8c0();
};
extern "C" void* __cdecl memcpy_vd(void*, const void*, size_t);    // 0x011e0744

struct ElemPtrVec_77d8c0 {
  Elem_77d8c0** mpBegin;   // +0x00
  Elem_77d8c0** mpEnd;     // +0x04
  Elem_77d8c0** mpCapacity;// +0x08
  int size() const { return (int)(mpEnd - mpBegin); }
  Elem_77d8c0** erase(Elem_77d8c0** first, Elem_77d8c0** last) {
    memcpy_vd(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
  ~ElemPtrVec_77d8c0() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator_delete__(mpBegin);
  }
};

struct ElemBase_77d8c0 {
  virtual ~ElemBase_77d8c0() {}
  int m04;
};

// @ 0x0077d8c0  (168 bytes) EH destructor: release every element, reset the vector, restore the base vftable.
struct ElemVec_77d8c0 : ElemBase_77d8c0 {
  ElemPtrVec_77d8c0 mElems;   // +0x08
  ~ElemVec_77d8c0();
};

ElemVec_77d8c0::~ElemVec_77d8c0() {
  int n = mElems.size();
  for (int i = 0; i < n; ++i)
    delete mElems.mpBegin[i];
  mElems.clear();
}

struct InlineVectorStorage100 {
  char* begin;
  char* end;
  char* cap;
  unsigned mAllocator;
  char* inlineCap;
  InlineVectorStorage100(char* storage) {
    inlineCap = storage;
  }
  ~InlineVectorStorage100() {
    if (begin && begin != inlineCap)
      operator_delete__(begin);
  }
};
struct Inline100_77e260 : InlineVectorStorage100 {
  char pad14[4];
  char buf[0x100];
  Inline100_77e260(unsigned count, void* value);
};

// @ 0x0077e260
Inline100_77e260::Inline100_77e260(unsigned count, void* value)
    : InlineVectorStorage100(buf) {
  char* storage = inlineCap;
  end = storage;
  begin = storage;
  cap = storage + sizeof(buf);
  ((Vec8Thing*)this)->FUN_0077d9c0(count, value);
}

struct InlineVectorStorage40 {
  char* begin;    // +0x00
  char* end;      // +0x04
  char* cap;      // +0x08
  unsigned mAllocator; // +0x0c
  char* inlineCap;// +0x10  == this+0x20
  InlineVectorStorage40(char* storage) { inlineCap = storage; }
  ~InlineVectorStorage40() {
    if (begin && begin != inlineCap)
      operator_delete__(begin);
  }
};

// @ 0x0077e2c0  (471 bytes) EH ctor: vector with a 0x40-byte inline buffer at +0x20, assign range.
struct Inline40_77e2c0 : InlineVectorStorage40 {
  char  pad14[0xc]; // +0x14
  char  buf[0x40];  // +0x20
  Inline40_77e2c0(char* first, char* last);
};
Inline40_77e2c0::Inline40_77e2c0(char* first, char* last)
    : InlineVectorStorage40(buf) {
  char* storage = inlineCap;
  end = storage;
  begin = storage;
  cap = storage + sizeof(buf);
  ((Vec4Assign_77e2c0*)this)->FUN_0077d800(first, last, Inline40_RandomIterTag());
}

// The vector that SPGraphicsLightingManager.cpp's FixedVec400 builds (16-byte elements).
struct InputIteratorTag {};
struct FixedVecItem_s0077d800 {
    __m128 mValue;
    FixedVecItem_s0077d800(const FixedVecItem_s0077d800& x) : mValue(x.mValue) {}
    FixedVecItem_s0077d800& operator=(const FixedVecItem_s0077d800& x) { mValue = x.mValue; return *this; }
};
static inline FixedVecItem_s0077d800* CopyItems_s0077d800(const FixedVecItem_s0077d800* first,
    const FixedVecItem_s0077d800* last, FixedVecItem_s0077d800* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}
struct FixedVec400 {
    FixedVecItem_s0077d800* mpBegin;       // +0x00
    FixedVecItem_s0077d800* mpEnd;         // +0x04
    FixedVecItem_s0077d800* mpCapacity;    // +0x08
    int                     mAllocator;    // +0x0c
    FixedVecItem_s0077d800* mpPoolBegin;   // +0x10
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DoAssignFromIterator(int first, int last, InputIteratorTag);
};
typedef FixedVecItem_s0077d800* (__thiscall* AllocateAndCopy_s0077d800)(FixedVec400* self, unsigned n,
    const void* first, const void* last);

// @ 0x0077d800
void FixedVec400::DoAssignFromIterator(int firstItem, int lastItem, InputIteratorTag)
{
    const FixedVecItem_s0077d800* first = (const FixedVecItem_s0077d800*)firstItem;
    const FixedVecItem_s0077d800* last = (const FixedVecItem_s0077d800*)lastItem;
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        FixedVecItem_s0077d800* const pNewBegin =
            reinterpret_cast<AllocateAndCopy_s0077d800>(&FUN_0077d6c0)(this, n, first, last);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewBegin;
        mpEnd = pNewBegin + n;
        mpCapacity = mpEnd;
    }
    else if (n <= size()) {
        mpEnd = CopyItems_s0077d800(first, last, mpBegin);
    }
    else {
        const FixedVecItem_s0077d800* const position = first + size();
        CopyItems_s0077d800(first, position, mpBegin);
        mpEnd = (FixedVecItem_s0077d800*)UninitCopyVec4((__m128*)position, (__m128*)last, (__m128*)mpEnd);
    }
}

// ---- items of slice s0077e320 ----
struct ConstBlock_s0077_e320 {
    char mPad0;
    unsigned char mCount;     // +0x01 number of vectors in mData
    char mPad2[0x2e];
    float mData[4];           // +0x30
};
struct DefaultConsts_s0077_e320 {
    float* mpData;
    DefaultConsts_s0077_e320(int n, const void* pInit); // 0x0077e260
    ~DefaultConsts_s0077_e320();                        // 0x013bfda0 (the atexit stub)
};
template <class T> inline const T& Min_s0077_e320(const T& a, const T& b) { return (b < a) ? b : a; }

// @ 0x0077e320
void __cdecl FUN_0077e320(unsigned start, int count, int bVertex)
{
    ConstBlock_s0077_e320* blk = (ConstBlock_s0077_e320*)g_179560;   // 0x16f6e0c
    int have = 0;
    if (blk) {
        have = blk->mCount;
        _ReadWriteBarrier();
        if (count <= have) {
            if (bVertex)
                SETVS(g_d3dDevice, start, blk->mData, count);
            else
                SETPS(g_d3dDevice, start, blk->mData, count);
            return;
        }
        if (bVertex)
            SETVS(g_d3dDevice, start, blk->mData, blk->mCount);
        else
            SETPS(g_d3dDevice, start, blk->mData, blk->mCount);
        start += blk->mCount;
    }
    static DefaultConsts_s0077_e320 sDefaults(16, gFallbackShaderVec4);
    int remaining = count - have;
    while (remaining > 0) {
        int sixteen = 16;
        int chunk = Min_s0077_e320(remaining, sixteen);
        if (bVertex)
            SETVS(g_d3dDevice, start, sDefaults.mpData, chunk);
        else
            SETPS(g_d3dDevice, start, sDefaults.mpData, chunk);
        remaining -= chunk;
        start += chunk;
    }
}

extern "C" cSPVector3 g_1632bfc;      // 0x01632bfc, the zero vector
extern "C" rw::math::fpu::Matrix33Template<float, 0> g_1632d7c; // 0x01632d7c, the identity matrix
extern "C" void RemoveNormalizationConstants(int order, float* v) throw(...);   // 0x00783830
extern "C" void ApplyNormalizationConstants(int order, float* v) throw(...);    // 0x00783590
extern "C" void FUN_00795eb0() throw(...);                                      // 0x00795eb0, jumps to RotateSH
typedef void (__cdecl* RotateSHFn)(const rw::math::fpu::Matrix33Template<float, 0>& orientation, int order, const float* in, float* out);
struct Matrix44Rows;
struct Basis3 { void SetFromMatrix(const Matrix44Rows& source); };   // 0x006b92d0
// The members of cSPTransform, with the constructor inlined.
struct ShaderTransform_0077e4a0 {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    cSPVector3 mTranslation;            // +0x04
    float mScale;                       // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;// +0x14
    ShaderTransform_0077e4a0() : mFlags(0), mModificationCount(0), mTranslation(g_1632bfc), mScale(1.0f) { mRotation.Assign(g_1632d7c); }
    void SetFromMatrix(const Mat4& matrix) { ((Basis3*)this)->SetFromMatrix((const Matrix44Rows&)matrix); }
    void SetScale(float scale) { mScale = scale; mModificationCount++; }
};
struct ShCoeff_0077e4a0 {
    __m128 mValue;
    ShCoeff_0077e4a0() {}
    ShCoeff_0077e4a0(__m128 v) : mValue(v) {}
    ShCoeff_0077e4a0& operator*=(float s) { mValue = _mm_mul_ps(_mm_set1_ps(s), mValue); return *this; }
};
// @ 0x0077e4a0  (560 bytes) set up the normalization shader constants and apply them.
void Normalization(unsigned reg, unsigned p2, int isVS) {
  ConstBlock_s0077_e320* const block = (ConstBlock_s0077_e320*)g_179560;
  if (block == 0 || block->mCount < 4)
    return;

  Mat4& inverse = (Mat4&)g_invScratch;
  inverse = *(const Mat4*)rw::graphics::ActiveState::m_transform;
  Mat4 scratch;
  inverse = *(const Mat4*)FUN_00778060(&scratch.r[0].m128_f32[0], g_invScratch, g_transformType);
  g_inverseTransform = g_invScratch;

  ShaderTransform_0077e4a0 transform;
  transform.SetFromMatrix(inverse);
  transform.SetScale(1.0f);

  static ShCoeff_0077e4a0 sCoeffs[4];
  Inline40_77e2c0 coeffs((char*)block->mData, (char*)(block->mData + 16));
  RemoveNormalizationConstants(2, (float*)coeffs.begin);
  ((RotateSHFn)FUN_00795eb0)(transform.mRotation, 2, (const float*)coeffs.begin, (float*)sCoeffs);
  ApplyNormalizationConstants(2, (float*)sCoeffs);
  const float band1Scale = 0.666666687f;
  sCoeffs[1] *= band1Scale;
  sCoeffs[2] *= band1Scale;
  sCoeffs[3] *= band1Scale;

  if (isVS)
    SETVS(g_d3dDevice, reg, (const float*)sCoeffs, 4);
  else
    SETPS(g_d3dDevice, reg, (const float*)sCoeffs, 4);
}

// @ 0x0077e6d0  registers the whole rw shader-constant table: SetShaderDef(id, a, b, c, setter),
// then records each constant's size (bytes) in g_table1631ef0 (0x01631ef0).
void __cdecl ResolveTwo(unsigned int, void*);     // 0x011fb1c0
void __cdecl UnresolveTwo(unsigned int, void*);   // 0x011fb1f0
extern void __cdecl SetShaderDef(unsigned short id, unsigned int a, unsigned int b, unsigned int c, unsigned int setter);   // 0x011f4270
extern void __cdecl ShNoOp2();                   // 0x011fb220
extern void __cdecl F77da20();
extern void __cdecl F77daf0();
extern void __cdecl F77dbc0();
extern void __cdecl F77dc90();

extern void __cdecl F77dd60();        extern void __cdecl F77de30();

extern void __cdecl F777f00();        extern void __cdecl F777f40();
extern void __cdecl F77df00();        extern void __cdecl F77dfd0();

extern void __cdecl F77e0a0();        extern void __cdecl F77e170();

template <class A, class B, class C, class D>
static __forceinline void DefineShader(unsigned short id, A a, B b, C c, D setter)
{
    SetShaderDef(id, (unsigned int)a, (unsigned int)b, (unsigned int)c, (unsigned int)setter);
}

void __cdecl FUN_0077e6d0() {
    DefineShader(0x200, FUN_00777e10, FUN_00777e30, FUN_00777e30, SkinBones);
    memset(g_table1631ef0, 0, 0xd00);
    DefineShader(4, ResolveTwo, UnresolveTwo, UnresolveTwo, FUN_00777cb0);
    DefineShader(3, ShNoOp2, ShNoOp2, ShNoOp2, FUN_00777d60);
    DefineShader(0x201, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x201] = 8;
    DefineShader(0x202, NoOp, NoOp, NoOp, SkinWeights);   g_table1631ef0[0x202] = 0x14;
    DefineShader(0x203, NoOp, NoOp, NoOp, UvTweak);   g_table1631ef0[0x203] = 8;
    DefineShader(0x204, NoOp, NoOp, NoOp, ExpandAmount);   g_table1631ef0[0x204] = 0x10;
    DefineShader(0x205, NoOp, NoOp, NoOp, RatePair);   g_table1631ef0[0x205] = 0x14;
    DefineShader(0x206, NoOp, NoOp, NoOp, F77da20);   g_table1631ef0[0x206] = 0x100;
    DefineShader(0x207, 0, 0, 0, 0);
    DefineShader(0x208, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x208] = 8;
    DefineShader(0x209, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x209] = 4;
    DefineShader(0x20a, NoOp, NoOp, NoOp, TransformBasis);   g_table1631ef0[0x20a] = 0x40;
    DefineShader(0x20b, NoOp, NoOp, NoOp, F77daf0);   g_table1631ef0[0x20b] = 0x40;
    DefineShader(0x20c, NoOp, NoOp, NoOp, SunDir);   g_table1631ef0[0x20c] = 0x10;
    DefineShader(0x20d, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x20d] = 0x64;
    DefineShader(0x20e, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x20e] = 8;
    DefineShader(0x20f, NoOp, NoOp, NoOp, Flag);   g_table1631ef0[0x20f] = 8;
    DefineShader(0x210, NoOp, NoOp, NoOp, Color);   g_table1631ef0[0x210] = 0x14;
    DefineShader(0x211, NoOp, NoOp, NoOp, FUN_00777e50);   g_table1631ef0[0x211] = 0x14;
    DefineShader(0x212, NoOp, NoOp, NoOp, FUN_00777e90);   g_table1631ef0[0x212] = 0x20;
    DefineShader(0x213, NoOp, NoOp, NoOp, BoneMatrix3);   g_table1631ef0[0x213] = 0x30;
    DefineShader(0x214, 0, 0, 0, DirectionalLights);
    DefineShader(0x215, 0, 0, 0, DirectionalLightsObjectSpace);
    DefineShader(0x216, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x216] = 1;
    DefineShader(0x217, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x217] = 1;
    DefineShader(0x219, 0, 0, 0, ArrayA);
    DefineShader(0x21a, 0, 0, 0, FUN_0077e320);
    DefineShader(0x254, 0, 0, 0, Normalization);
    DefineShader(0x21b, 0, 0, 0, FocusDistance);
    DefineShader(0x21c, NoOp, NoOp, NoOp, F77dbc0);   g_table1631ef0[0x21c] = 0x20;
    DefineShader(0x21e, NoOp, NoOp, NoOp, F77dc90);   g_table1631ef0[0x21e] = 0x10;
    DefineShader(0x21f, 0, 0, 0, ViewportRatios);
    DefineShader(0x220, NoOp, NoOp, NoOp, FUN_00777ed0);   g_table1631ef0[0x220] = 0x10;
    DefineShader(0x221, 0, 0, 0, FUN_00779790);
    DefineShader(0x222, 0, 0, 0, rw::graphics::RWShader_SetShConst_projector);
    DefineShader(0x223, NoOp, NoOp, NoOp, ArrayB);   g_table1631ef0[0x223] = 0xa4;
    DefineShader(0x224, NoOp, NoOp, NoOp, F77dd60);   g_table1631ef0[0x224] = 0x98;
    DefineShader(0x225, 0, 0, 0, rw::graphics::RWShader_SetShConst_cameraLight);
    DefineShader(0x226, NoOp, NoOp, NoOp, F77de30);   g_table1631ef0[0x226] = 0x10;
    DefineShader(0x23e, 0, 0, 0, DirectionBasis);
    DefineShader(0x227, 0, 0, 0, TransformBlock);
    DefineShader(0x228, 0, 0, 0, FUN_0077af70);
    DefineShader(0x229, 0, 0, 0, LightBlock);
    DefineShader(0x24b, 0, 0, 0, F777f00);
    DefineShader(0x252, 0, 0, 0, F777f40);
    DefineShader(0x22d, NoOp, NoOp, NoOp, F77df00);   g_table1631ef0[0x22d] = 0x10;
    DefineShader(0x22e, NoOp, NoOp, NoOp, F77dfd0);   g_table1631ef0[0x22e] = 0x10;
    DefineShader(0x22f, NoOp, NoOp, NoOp, FUN_0077cd50);   g_table1631ef0[0x22f] = 0x3fcc;
    DefineShader(0x230, NoOp, NoOp, NoOp, FUN_00778fd0);   g_table1631ef0[0x230] = 4;
    DefineShader(0x231, NoOp, NoOp, NoOp, FUN_00779030);   g_table1631ef0[0x231] = 0xc;
    DefineShader(0x232, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x232] = 1;
    DefineShader(0x237, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x237] = 1;
    DefineShader(0x23b, NoOp, NoOp, NoOp, FUN_00779130);   g_table1631ef0[0x23b] = 0x60;
    DefineShader(0x244, NoOp, NoOp, NoOp, 0);   g_table1631ef0[0x244] = 1;
    DefineShader(0x22e, NoOp, NoOp, NoOp, ModelTintWithFade);   g_table1631ef0[0x22e] = 0x10;
    DefineShader(0x245, NoOp, NoOp, NoOp, NoOp);   g_table1631ef0[0x245] = 0xc;
    DefineShader(0x246, NoOp, NoOp, NoOp, NoOp);   g_table1631ef0[0x246] = 0x14;
    DefineShader(0x247, NoOp, NoOp, NoOp, F77e0a0);   g_table1631ef0[0x247] = 0x10;
    DefineShader(0x248, NoOp, NoOp, NoOp, F77e170);   g_table1631ef0[0x248] = 0x10;
    DefineShader(0x255, NoOp, NoOp, NoOp, FUN_00777f80);   g_table1631ef0[0x255] = 0x20;
    DefineShader(0x256, NoOp, NoOp, NoOp, FUN_0077c8b0);
    g_table1631ef0[0x256] = 0x10;
}

// globals this file uses, with the values the game starts with
Matrix3_s0077_6730 g_identityB;  // 0x01630f38
Matrix3_s0077_6730 g_identity3;  // 0x01630ff4
char g_matDesc[656];  // 0x01631058
char g_shaderStackRaw[8];  // 0x016312e8
int g_table1631ef0[832];  // 0x01631ef0
float g_1632e28 = 0.0f;  // 0x01632e28
float g_1632e2c = 0.0f;  // 0x01632e2c
float g_1632e30 = 0.0f;  // 0x01632e30
float g_1632e34 = 0.0f;  // 0x01632e34
unsigned char g_buf_1632ea0[164];  // 0x01632ea0
unsigned int g_shaderDirty[65];  // 0x016f89f8

// @ 0x012138ae __ehhandler$?FUN_0077e320@@YAXIHH@Z
// (the unwind funclet the compiler emits for the function at 0x0077e320)
