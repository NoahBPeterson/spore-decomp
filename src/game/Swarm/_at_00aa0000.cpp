// src/game/Swarm/_at_00aa0000.cpp -- migrated from slice(s) s00aa2f00, s00aa1f40, s00aa0030 by tools/migrate/rewrite.py
// Object file: Swarm/_at_00aa0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_13f21d4[];
extern "C" char g_1458c38[];
extern "C" char g_1458c3c[];
extern "C" char g_1565550[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
struct P;
struct W00a7f430 {  // defined in Swarm/SmallFunctions.cpp
    void FUN_00a7f430(P const&);  // 0x00a7f430
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
struct Particle_s00a9_ef80;
namespace EA { namespace Swarm { class cVisualEffect; } }
namespace EA { namespace Swarm { struct cEffectParams; } }
struct cEffectsWorld {  // defined in Swarm/EffectsWorld.cpp
    EA::Swarm::cVisualEffect* CreateInternalEffectByIndex(unsigned int, int, EA::Swarm::cEffectParams const*);  // 0x00a71410
};
struct Emitter {  // defined in Swarm/_at_00a90000.cpp
    void FUN_00a9ef80(Particle_s00a9_ef80*);  // 0x00a9ef80
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
extern "C" void* ReadIntVector(void*, void*) throw(...);  // 0x007d27d0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // 0x011e0744

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl op_new(int a, int b, int size);   // 0x11e073e
extern "C" void __cdecl spherical_dir(const void* v, float* out1, float* out2);  // FUN_00a78fd0
extern "C" void __cdecl ins_vec(int begin, int end, int count);            // 0x11e0744
extern "C" void __cdecl build_tables(void* mgr, void* src, void* vec, void* out,
                                     void* p1fc, void* p214);              // 0x00a7fc10
extern "C" void* g_free_list;             // 0x1678fd8
extern "C" const float  g_axis_x[3];      // 0x1678f44
extern "C" const float  g_axis_y[3];      // 0x1678f48
static const float g_one = 1.0f;            // 0x1485720
extern "C" const float  g_vec_a[3];       // 0x1678ef0
extern "C" const float  g_vec_b[3];       // 0x1678f20
static const float g_minf = 10000.0f;           // 0x13f0620
static const float g_maxf = -10000.0f;           // 0x1418f90
extern "C" const float  g_half;           // 0x1565420
static const double g_neg_one = -1.0;        // 0x1454410

// ---- items of slice s00aa0030 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
struct GObj;
typedef void (__thiscall* VFn)(void*);
typedef void (__thiscall* VFnI)(void*, int);
typedef void (__thiscall* VFnVP)(void*, void*);
struct RefNode {
    RefNode* next;      // 0x00
    RefNode* prev;      // 0x04
};
struct Vec250   { void destroy(); void erase(void* a, void* b); };  // 0x4b5440 / 0x533500
struct SpVec    { void destroy(); void clear(int a, int b); };       // 0xa8c440 / 0xa8d020
struct ListHead { void destroy(); };                                 // 0x620230
struct BoolVec  { };                             // 0x4c0410
struct PoolAlloc{ int add(void* a, uint b); };                       // 0x926650
struct MatDst   { void assign(const void* src); };                   // 0x41cb40
struct EffVec   { };                             // 0xa7f430
extern "C" void* __cdecl op_new(int a, int b, int size);   // 0x11e073e
extern "C" void __cdecl spherical_dir(const void* v, float* out1, float* out2);  // FUN_00a78fd0
extern "C" void __cdecl ins_vec(int begin, int end, int count);            // 0x11e0744
extern "C" void __cdecl build_tables(void* mgr, void* src, void* vec, void* out,
                                     void* p1fc, void* p214);              // 0x00a7fc10
struct TextSvc { };      // FUN_00a71410
struct TextRef { int* assign(void* p); };                 // FUN_00b5f950
struct MsgSelf { };                 // FUN_00a9ef80
void* __cdecl QuaternionToMatrix(void* dst, const void* q);   // 0x004a9b40 (SP::QuaternionToMatrix)
struct IntVec { };     // FUN_004558a0
struct XformMsg {                                         // ctor 0x434040, 0x40 bytes
    ushort flags;        // 0x00
    ushort seq;          // 0x02
    float  pos[3];       // 0x04
    int    pad0[3];      // 0x10
    float  mtx[9];       // 0x1c
    XformMsg();
};
extern "C" uchar g_alloc_pool[0x40];      // 0x1678fc8
extern "C" void* g_free_list;             // 0x1678fd8
extern "C" const float  g_axis_x[3];      // 0x1678f44
extern "C" const float  g_axis_y[3];      // 0x1678f48
extern "C" const float  g_vec_a[3];       // 0x1678ef0
extern "C" const float  g_vec_b[3];       // 0x1678f20
// 0x13f0620
// 0x1418f90
extern "C" const uchar  g_ident_mat[0x30]; // 0x1679010
extern "C" const float  g_half;           // 0x1565420
// 0x1454410
struct GObj {
    // 0x000 vtable ptr
    // 0x004 vtable ptr (second base)
    // 0x008..0x023 scalars
    RefNode     head;       // 0x024 (next/prev), count at 0x02c

    GObj* ctor(int a, int b);
    void  dtor();
    void  compact();
    void  node_destroy(void* e);
    void  clear_list();
    void* pool_alloc();
    void  set_target(int t);
    void  bind_cfg(void* mgr);
    void  on_msg(void* m);
};
inline char* op(GObj* o, int off) { return (char*)o + off; }
template<class T> inline T& at(void* p, int off) { return *(T*)((char*)p + off); }
template<class T> inline T& at(int p, int off) { return *(T*)((char*)(long)p + off); }
inline char* op(int o, int off) { return (char*)(long)o + off; }
// ---- items of slice s00aa0030 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" uchar g_alloc_pool[0x40];      // 0x1678fc8
extern "C" const uchar  g_ident_mat[0x30]; // 0x1679010

// ---- items of slice s00aa1f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char g_eastlName[] = "EASTL";                                                 // 0x013f2150 "EASTL"
extern "C" const char kEastlAllocFile[];                                                 // 0x013ebb38 allocator.h
struct Vector2 {
    float x, y;
    Vector2() {}
    Vector2(const Vector2& v) : x(v.x), y(v.y) {}
};
struct cAnimationCurve;
template<class P>
struct CurveIterator {
    P mCurrent;
    explicit CurveIterator(P p) : mCurrent(p) {}
    P base() const { return mCurrent; }
};

template<class T>
__forceinline CurveIterator<T*> CopyCurveSamples(CurveIterator<const T*> first,
                                                 CurveIterator<const T*> last,
                                                 CurveIterator<T*> result)
{
    const int byteCount = (int)((const char*)last.base() - (const char*)first.base());
    return CurveIterator<T*>((T*)memcpy(result.base(), first.base(), (unsigned)byteCount)
                             + (byteCount >> 2));
}

struct sp_float_vector {
    float* mpBegin; float* mpEnd; float* mpCapacity; int mAllocator[2];
    sp_float_vector() {}
    void Allocate(int n, const int* alloc);                        // 0x004aa350
    __forceinline sp_float_vector(const sp_float_vector& src)      // copy ctor (see 0x00aa1cc0)
    {
        Allocate((int)(src.mpEnd - src.mpBegin), src.mAllocator);
        mpEnd = CopyCurveSamples<float>(CurveIterator<const float*>(src.mpBegin),
                                        CurveIterator<const float*>(src.mpEnd),
                                        CurveIterator<float*>(mpBegin)).base();
    }
    sp_float_vector& operator=(const sp_float_vector& src);        // 0x0050d4e0
};
struct cAnimationCurveVector {
    cAnimationCurve* mpBegin;      // 0x00
    cAnimationCurve* mpEnd;        // 0x04
    cAnimationCurve* mpCapacity;   // 0x08
    int mAllocator[2];             // 0x0c
    void DoInsertValues(cAnimationCurve* position, uint32_t n, const cAnimationCurve& value); // 0x00aa1f40
    void resize(uint32_t n);                                                                  // 0x00aa2150
    void Erase(cAnimationCurve* first, cAnimationCurve* last);                                // 0x00aa1ef0
};
struct cAnimationCurve {                                   // size 0x28
    Vector2 mLengthRange;              // 0x00
    sp_float_vector mCurve;            // 0x08
    float mCurveVary;                  // 0x1c
    float mSpeedScale;                 // 0x20
    char mChannel;                     // 0x24
    char mMode;                        // 0x25
    cAnimationCurve() { mLengthRange.x = 0.0f; mLengthRange.y = 0.0f;
                        mCurve.mpBegin = 0; mCurve.mpEnd = 0; mCurve.mpCapacity = 0;
                        mCurveVary = 0.0f; mSpeedScale = 0.0f; mChannel = 0; mMode = 0; }
    cAnimationCurve(const cAnimationCurve& src);
    cAnimationCurve& operator=(const cAnimationCurve& src)
    {
        mLengthRange = src.mLengthRange;
        mCurve = src.mCurve;
        mCurveVary = src.mCurveVary;
        mSpeedScale = src.mSpeedScale;
        mChannel = src.mChannel;
        mMode = src.mMode;
        return *this;
    }
};
cAnimationCurve* __cdecl uninit_copy_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dest);  // 0x00aa1d70
extern "C" cAnimationCurve* __cdecl FUN_00aa1bf0(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dest) throw(...);      // 0x00aa1bf0
void __cdecl uninit_fill_n_curves(cAnimationCurve* first, uint32_t n, const cAnimationCurve* value);               // 0x00aa1ec0
cAnimationCurve* __cdecl copy_backward_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* destEnd); // 0x00aa1e60
void __cdecl fill_curves(cAnimationCurve* first, cAnimationCurve* last, const cAnimationCurve* value);             // 0x00aa1e10
extern "C" cAnimationCurve** __cdecl FUN_00aa1d30(cAnimationCurve** destSlot, cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dest, cAnimationCurve* extra) throw(...); // 0x00aa1d30
inline cAnimationCurve* uninitialized_move_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dest)
{
    cAnimationCurve* d = uninit_copy_curves(first, last, dest);
    FUN_00aa1bf0(first, last, dest);
    return d;
}
struct IOStream {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
    virtual void* Read(void* dst, int size);      // slot 12 (+0x30)
};
bool __cdecl ReadInt32(IOStream* is, void* dst, int count, int flag);   // 0x0093a780
bool __cdecl ReadInt64(IOStream* is, void* dst, int count, int flag);   // 0x0093a800
struct cModelDescription {
    void* mpVtbl;                     // 0x00
    uint32_t mPad04;                  // 0x04
    uint32_t mFlags;                  // 0x08
    uint32_t mPad0c;                  // 0x0c
    union {
        struct { uint32_t mResourceIDLo; uint32_t mResourceIDHi; };
        unsigned long long mResourceID;
    };                                // 0x10
    float mSize;                      // 0x18
    Vector3 mColour;                  // 0x1c
    float mAlpha;                     // 0x28
    cAnimationCurveVector mAnimationCurves; // 0x2c
    union {
        struct { uint32_t mMaterialIDLo; uint32_t mMaterialIDHi; };
        unsigned long long mMaterialID;
    };                                // 0x40
    char mOverrideSet;                // 0x48
};
// ---- items of slice s00aa1f40 end

// @ 0x00aa0030
GObj* GObj::ctor(int a, int b)
{
    at<int>(this, 4) = (int)0x13ef094;
    at<int>(this, 8) = 0;
    at<int>(this, 0xc) = a;
    at<int>(this, 0x10) = b;
    at<int>(this, 0) = (int)0x1458c3c;
    at<int>(this, 4) = (int)0x1458c38;
    at<int>(this, 0x14) = 0;
    at<int>(this, 0x18) = 0;
    at<int>(this, 0x1c) = 0;
    at<uchar>(this, 0x20) = 0;
    at<uchar>(this, 0x21) = 0;
    at<uchar>(this, 0x22) = 1;
    *(int*)op(this, 0x28) = (int)op(this, 0x24);
    *(int*)op(this, 0x24) = (int)op(this, 0x24);
    at<int>(this, 0x2c) = 0;
    at<ushort>(this, 0x30) = 0;
    at<ushort>(this, 0x32) = 0;
    at<float>(this, 0x34) = g_axis_x[0];
    at<float>(this, 0x38) = g_axis_y[0];
    at<float>(this, 0x3c) = g_axis_x[2];
    at<float>(this, 0x40) = g_one;
    ((MatDst*)op(this, 0x44))->assign(g_ident_mat);
    at<ushort>(this, 0x68) = 0;
    at<ushort>(this, 0x6a) = 0;
    at<float>(this, 0x6c) = g_axis_x[0];
    at<float>(this, 0x70) = g_axis_y[0];
    at<float>(this, 0x74) = g_axis_x[2];
    at<float>(this, 0x78) = g_one;
    ((MatDst*)op(this, 0x7c))->assign(g_ident_mat);
    at<double>(this, 0xa0) = 0.0;
    at<double>(this, 0xb0) = 0.0;
    at<uchar>(this, 0xa8) = 0;
    at<int>(this, 0xb8) = 0;
    at<double>(this, 0xc0) = g_neg_one;
    at<float>(this, 0xc8) = 0.0f;
    at<float>(this, 0xcc) = g_axis_x[0];
    at<float>(this, 0xd0) = g_axis_y[0];
    at<float>(this, 0xd4) = g_axis_x[2];
    at<uchar>(this, 0x108) = 0;
    at<float>(this, 0x10c) = 0.0f;
    at<float>(this, 0x110) = 0.0f;
    at<float>(this, 0x114) = g_axis_x[0];
    at<float>(this, 0x118) = g_axis_y[0];
    at<float>(this, 0x11c) = g_axis_x[2];
    at<float>(this, 0x120) = 0.0f;
    at<int>(this, 0x124) = 1;
    at<int>(this, 0x128) = 1;
    at<float>(this, 0x12c) = 0.0f;
    at<float>(this, 0x130) = g_axis_x[0];
    at<float>(this, 0x134) = g_axis_y[0];
    at<float>(this, 0x138) = g_axis_x[2];
    at<float>(this, 0x13c) = g_one;
    at<float>(this, 0x140) = g_one;
    at<float>(this, 0x144) = g_one;
    at<float>(this, 0x148) = g_one;
    at<float>(this, 0x14c) = g_one;
    at<float>(this, 0x150) = g_vec_a[0];
    at<float>(this, 0x154) = g_vec_a[1];
    at<float>(this, 0x158) = g_vec_a[2];
    at<float>(this, 0x15c) = g_maxf;
    at<float>(this, 0x160) = g_minf;
    at<float>(this, 0x164) = g_vec_b[0];
    at<float>(this, 0x168) = g_vec_b[1];
    at<float>(this, 0x16c) = g_vec_b[0];
    at<float>(this, 0x170) = g_vec_b[1];
    at<float>(this, 0x174) = g_vec_b[0];
    at<float>(this, 0x178) = g_vec_b[1];
    at<float>(this, 0x17c) = g_one;
    at<float>(this, 0x180) = g_one;
    at<float>(this, 0x184) = g_one;
    at<float>(this, 0x188) = g_vec_a[0];
    at<float>(this, 0x18c) = g_vec_a[1];
    at<int>(this, 0x194) = 0;
    at<int>(this, 0x198) = 0;
    at<int>(this, 0x19c) = 0;
    at<float>(this, 0x190) = g_vec_a[2];
    at<uchar>(this, 0x1a0) = 0;
    at<uchar>(this, 0x1a1) = 0;
    at<uchar>(this, 0x1a2) = 0;
    at<float>(this, 0x1a4) = g_half;
    at<float>(this, 0x1a8) = g_half;
    at<float>(this, 0x1ac) = g_half;
    at<float>(this, 0x1b0) = -g_half;
    at<float>(this, 0x1b4) = -g_half;
    at<float>(this, 0x1b8) = -g_half;
    at<int>(this, 0x1bc) = 0;
    at<int>(this, 0x1c0) = 0;
    at<int>(this, 0x1c4) = 0;
    at<uchar>(this, 0x1d0) = 0;
    at<int>(this, 0x1d4) = 0;
    at<int>(this, 0x1d8) = 0;
    at<int>(this, 0x1dc) = 0;
    at<int>(this, 0x1e8) = 0;
    at<int>(this, 0x1ec) = 0;
    at<int>(this, 0x1f0) = 0;
    at<int>(this, 0x1fc) = 0;
    at<int>(this, 0x200) = 0;
    at<int>(this, 0x204) = 0;
    at<int>(this, 0x208) = 0;
    at<uchar>(this, 0x214) = 0;
    at<int>(this, 0x218) = 0;
    at<int>(this, 0x21c) = 0;
    at<int>(this, 0x220) = 0;
    at<uchar>(this, 0x22c) = 0;
    at<int>(this, 0x230) = 0;
    at<int>(this, 0x234) = -1;
    at<int>(this, 0x238) = -1;
    at<int>(this, 0x23c) = -1;
    at<int>(this, 0x240) = -1;
    at<int>(this, 0x244) = -1;
    at<int>(this, 0x248) = 0;
    at<uchar>(this, 0x24c) = 0;
    at<int>(this, 0x250) = 0;
    at<int>(this, 0x254) = 0;
    at<int>(this, 0x258) = 0;
    return this;
}

// @ 0x00aa04a0
void GObj::dtor()
{
    at<int>(this, 0) = (int)g_1458c3c;
    at<int>(this, 4) = (int)g_1458c38;
    ((Vec250*)op(this, 0x250))->destroy();
    void* p;
    p = at<void*>(this, 0x248);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[0x38 / 4])(p);
    p = at<void*>(this, 0x230);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    p = at<void*>(this, 0x218);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    p = at<void*>(this, 0x200);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    p = at<void*>(this, 0x1e8);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    p = at<void*>(this, 0x1d4);
    if (p != 0 && at<int>(p, -4) != 0)
        operator delete[](p);
    ((SpVec*)op(this, 0x1bc))->destroy();
    p = at<void*>(this, 0x19c);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    p = at<void*>(this, 0x198);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    p = at<void*>(this, 0x194);
    if (p != 0)
        ((VFn)((void**)*(void**)p)[4 / 4])(p);
    ((ListHead*)op(this, 0x24))->destroy();
    at<int>(this, 0) = (int)g_13f21d4;
    at<int>(this, 4) = (int)g_13ef094;
}

// @ 0x00aa0600
void GObj::compact()
{
    int* vec = (int*)op(this, 0x250);
    unsigned i = 0;
    unsigned j = 0;

    if (((vec[1] - vec[0]) >> 2) != 0) {
        do {
            void* e = ((void**)vec[0])[i];
            if (((uchar (__thiscall*)(void*))((void**)*(void**)e)[0x10 / 4])(e)) {
                if (i > j) {
                    void* a = ((void**)vec[0])[i];
                    void* b = ((void**)vec[0])[j];
                    if (a != b) {
                        if (a != 0)
                            ((VFn)((void**)*(void**)a)[0 / 4])(a);
                        ((void**)vec[0])[j] = a;
                        if (b != 0)
                            ((VFn)((void**)*(void**)b)[4 / 4])(b);
                    }
                }
                j++;
            }
            i++;
        } while (i < (unsigned)((vec[1] - vec[0]) >> 2));
    }
    ((Vec250*)vec)->erase((void*)((int*)vec[0] + j), (void*)vec[1]);
}

// @ 0x00aa06b0
void GObj::on_msg(void* msg)
{
    int* m = (int*)msg;
    int* comp = (int*)at<int>(this, 0x248);

    bool notified = false;
    if (comp != 0 && at<int>(comp, 0xc) != 0) {
        uint fl = *(uint*)(at<int>(this, 0xc) + 0xc);
        if ((fl >> 6 & 1) != 0 ||
            (uint)(fl >> 7 & 1) != (uint)(at<float>(m, 8) >= at<float>(m, 0xc))) {
            ((Emitter*)this)->FUN_00a9ef80((Particle_s00a9_ef80*)m);
            notified = true;
        }
    }
    if (!notified) {
        if (at<int>(m, 0x7c) != 0) {
            void* sp = (void*)at<int>(m, 0x7c);
            ((VFnI)((void**)*(void**)sp)[0xc / 4])(sp, at<int>(this, 0x128));
            if (*(int*)(at<int>(this, 0xc) + 0x12c) == 0) {
                if (at<int>(this, 0x128) == 0 &&
                    ((uchar (__thiscall*)(void*))((void**)*(void**)sp)[0x10 / 4])(sp)) {
                    void* tmp = (void*)((int*)sp - 1);
                    if (tmp != 0)
                        ((VFn)((void**)*(void**)tmp)[0 / 4])(tmp);
                    ((::W00a7f430*)op(this, 0x250))->FUN_00a7f430((*(P const*)(&tmp)));
                    if (tmp != 0)
                        ((VFn)((void**)*(void**)tmp)[4 / 4])(tmp);
                }
            } else {
                ((VFn)((void**)*(void**)sp)[4 / 4])(sp);
            }
            sp = (void*)at<int>(m, 0x7c);
            if (sp != 0) {
                at<int>(m, 0x7c) = 0;
                ((VFn)((void**)*(void**)sp)[0x38 / 4])(sp);
            }
        }

        int local = 0;
        int idx = *(int*)(at<int>(this, 0xc) + 0x130);
        if (idx >= 0 && at<int>(this, 0x128) == 0 && at<uchar>(this, 0x22) != 0) {
            void* txt = ((cEffectsWorld*)at<void*>(this, 0x14))->CreateInternalEffectByIndex(idx, at<int>(this, 0x10),
                                                               (EA::Swarm::cEffectParams const*)(at<int>(this, 0x1c)));
            int* arc = ((TextRef*)&local)->assign(txt);
            if (arc[0] != 0) {
                XformMsg xf;
                xf.flags |= 4;
                xf.seq++;
                xf.pos[0] = at<float>(m, 0x10);
                xf.pos[1] = at<float>(m, 0x14);
                xf.pos[2] = at<float>(m, 0x18);
                if ((*(uint*)(at<int>(this, 0xc) + 0xc) >> 2 & 1) != 0) {
                    float mt[9];
                    QuaternionToMatrix(mt, (char*)m + 0x80);
                    for (int k = 0; k < 9; k++)
                        xf.mtx[k] = mt[k];
                    xf.flags |= 2;
                    xf.seq++;
                }
                void* txtobj = (void*)arc[0];
                ((VFnVP)((void**)*(void**)txtobj)[0x14 / 4])(txtobj, op(this, 0x68));
                if ((*(uint*)(at<int>(this, 0xc) + 0xc) >> 5 & 1) == 0 || at<int>(m, 0x7c) == 0) {
                    ((VFnVP)((void**)*(void**)txtobj)[0x18 / 4])(txtobj, &xf);
                } else {
                    XformMsg xf2;
                    void* blk = (void*)((int*)at<int>(m, 0x7c) - 1);
                    ((VFnVP)((void**)*(void**)blk)[0x20 / 4])(blk, &xf2);
                    ((VFnVP)((void**)*(void**)txtobj)[0x18 / 4])(txtobj, &xf2);
                }
                if (at<uchar>(this, 0x22c) != 0)
                    ((void (__thiscall*)(void*, int, int))
                     ((void**)*(void**)txtobj)[0x4c / 4])(txtobj, 0, at<int>(this, 0x230));
                ((VFnI)((void**)*(void**)txtobj)[0x30 / 4])(txtobj, at<uchar>(this, 0x22) == 0);
                ((VFnI)((void**)*(void**)txtobj)[8 / 4])(txtobj, 0);
                ((::W00a7f430*)op(this, 0x250))->FUN_00a7f430((*(P const*)(&local)));
            }
        }

        if (at<int>(this, 0x1fc) != 0) {
            int i = at<int>(m, 0x24);
            int* p = (int*)at<int>(this, 0x1bc);
            int base = at<int>(this, 0x1e8);
            while (p != (int*)at<int>(this, 0x1c0)) {
                if (p[4] != 0)
                    ((VFnI)((void**)*(void**)p[0])[0x30 / 4])((void*)p[0],
                                                               p[5] + i * at<int>(this, 0x1fc) + base);
                p += 6;
            }
            int* dst = (int*)at<int>(this, 0x204);
            if (dst < (int*)at<int>(this, 0x208)) {
                at<int>(this, 0x204) = (int)(dst + 1);
                if (dst != 0)
                    *dst = at<int>(m, 0x24);
            } else {
                ((::SpUIntVector*)op(this, 0x200))->DoInsertValue((unsigned int*)(dst), (*(unsigned int const*)((char*)m + 0x90)));
            }
        }
        m[0] = *(int*)&g_free_list;
        g_free_list = m;
        if (local != 0)
            ((VFn)((void**)*(void**)local)[4 / 4])((void*)local);
    }

    if (at<int>(this, 0x248) != 0 && at<int>(this, 0x2c) == 0 &&
        at<uchar>(this, 0x21) != 0)
        ((VFnI)((void**)*(void**)at<int>(this, 0x248))[0xc / 4])((void*)at<int>(this, 0x248), 0);
}

// @ 0x00aa09e0
void* GObj::pool_alloc()
{
    void* p;
    uchar ok;

    p = g_free_list;
    while (p == 0) {
        ok = (uchar)((PoolAlloc*)g_alloc_pool)->add(0, 0);
        if (!ok)
            break;
        p = g_free_list;
    }
    if (p != 0)
        g_free_list = *(void**)p;
    void* obj = op_new((int)p, 0, 0xa0);
    if (at<int>(this, 0x1fc) != 0) {
        if (at<int>(this, 0x200) != at<int>(this, 0x204)) {
            at<int>(obj, 0x90) = *(int*)(at<int>(this, 0x204) - 4);
            at<int>(this, 0x204) -= 4;
            return obj;
        }
        at<int>(obj, 0x90) = (at<int>(this, 0x1ec) - at<int>(this, 0x1e8)) / at<int>(this, 0x1fc);
        ((D_004c0410*)op(this, 0x1e8))->FUN_004c0410(
            (at<int>(this, 0x1ec) - at<int>(this, 0x1e8)) + at<int>(this, 0x1fc));
    }
    return obj;
}

// 0x00aa0a90: not byte-exact; the byte-exact version is the lifted one in match/slices/s00aa0a90/s00aa0a90.cpp
void GObj::clear_list()
{
    RefNode* head = (RefNode*)op(this, 0x24);
    RefNode* p = head->next;

    while (p != head) {
        RefNode* prev = p->prev;
        RefNode* next = p->next;
        prev->next = next;
        next->prev = prev;
        p->next = 0;
        p->prev = 0;
        node_destroy(p);
        at<int>(this, 0x2c)--;
        p = next;
    }
    RefNode* q = head->next;
    while (q != head) {
        RefNode* next = q->next;
        q->prev = 0;
        q->next = 0;
        q = next;
    }
    head->next = head;
    head->prev = head;
}

// @ 0x00aa0b00
void GObj::set_target(int t)
{
    if (at<uchar>(this, 0x20) != 0) {
        void* c = at<void*>(this, 0x248);
        if (c != 0 && at<int>(this, 0x2c) == 0)
            ((VFnI)((void**)*(void**)c)[0xc / 4])(c, t);
        uchar zero = (uchar)(t == 0);
        at<int>(this, 0x128) = t;
        at<uchar>(this, 0x21) = zero;
        if (!zero) {
            at<uchar>(this, 0x20) = zero;
            clear_list();
            unsigned i = 0;
            if (((at<int>(this, 0x254) - at<int>(this, 0x250)) >> 2) != 0) {
                do {
                    void* e = ((void**)at<int>(this, 0x250))[i];
                    if (((uchar (__thiscall*)(void*))((void**)*(void**)e)[0x10 / 4])(e)) {
                        void* e2 = ((void**)at<int>(this, 0x250))[i];
                        ((VFnI)((void**)*(void**)e2)[0xc / 4])(e2, t);
                    }
                    i++;
                } while (i < (unsigned)((at<int>(this, 0x254) - at<int>(this, 0x250)) >> 2));
            }
            ((Vec250*)op(this, 0x250))->erase((void*)at<int>(this, 0x250), (void*)at<int>(this, 0x254));
        }
    }
}

// @ 0x00aa0ba0
void GObj::bind_cfg(void* mgr)
{
    int cfg = at<int>(this, 0xc);
    float* pf = (float*)((char*)cfg + 0x7c);
    float tiny = 1e-06f;

    if (!(at<float>(cfg, 0x7c) > 1e-06f))
        pf = &tiny;
    at<double>(this, 0xc0) = 1.0 / (double)*pf;
    at<int>(this, 0x1b0) = at<int>(cfg, 0x58);
    at<int>(this, 0x1b4) = at<int>(cfg, 0x5c);
    at<int>(this, 0x1b8) = at<int>(cfg, 0x60);
    at<int>(this, 0x1a4) = at<int>(cfg, 0x4c);
    at<int>(this, 0x1a8) = at<int>(cfg, 0x50);
    at<int>(this, 0x1ac) = at<int>(cfg, 0x54);
    cfg = at<int>(this, 0xc);
    uchar diff = (uchar)(at<float>(cfg, 0x268) != g_axis_x[0] ||
                         at<float>(cfg, 0x26c) != g_axis_y[0] ||
                         at<float>(cfg, 0x270) != g_axis_x[2]);
    at<uchar>(this, 0x108) = diff;
    if (diff)
        spherical_dir(op(cfg, 0x268), (float*)op(this, 0x10c), (float*)op(this, 0x110));

    for (int k = 0; k < 3; k++) {
        int offs[3] = { 0x1e8, 0x1f0, 0x1f8 };
        int dst[3] = { 0x194, 0x198, 0x19c };
        int cfgo = at<int>(this, 0xc);
        uint a = at<uint>(cfgo, offs[k]);
        uint b = at<uint>(cfgo, offs[k] + 4);
        if ((a & b) != 0xffffffffu) {
            void* np = ((void* (__thiscall*)(void*, uint, uint))
                        ((void**)*(void**)mgr)[0x8c / 4])(mgr, a, b);
            void* old = at<void*>(this, dst[k]);
            if (np != old) {
                if (np != 0)
                    ((VFn)((void**)*(void**)np)[0 / 4])(np);
                at<void*>(this, dst[k]) = np;
                if (old != 0)
                    ((VFn)((void**)*(void**)old)[4 / 4])(old);
            }
        }
    }

    cfg = at<int>(this, 0xc);
    at<int>(this, 0x15c) = at<int>(cfg, 0x1e0);
    at<int>(this, 0x160) = at<int>(cfg, 0x1e4);
    for (int k = 0; k < 3; k++) {
        int dst[3] = { 0x194, 0x198, 0x19c };
        void* p = at<void*>(this, dst[k]);
        if (p != 0) {
            ((VFn)((void**)*(void**)p)[8 / 4])(p);
            at<uchar>(this, 0x1a0 + k) =
                ((uchar (__thiscall*)(void*))((void**)*(void**)p)[0x1c / 4])(p);
        }
    }
    ((SpVec*)op(this, 0x1bc))->clear(at<int>(this, 0x1bc), at<int>(this, 0x1c0));

    int e0 = at<int>(this, 0x1d4);
    int b0 = at<int>(this, 0x1d8);
    ins_vec(e0, b0, 0);
    at<int>(this, 0x1d8) += (e0 - b0);

    at<int>(this, 0x1fc) = 0;

    int e1 = at<int>(this, 0x1e8);
    int b1 = at<int>(this, 0x1ec);
    ins_vec(e1, b1, 0);
    at<int>(this, 0x1ec) += (e1 - b1);

    cfg = at<int>(this, 0xc);
    at<uchar>(this, 0x214) = 0;
    if (at<int>(cfg, 0x1b0) != at<int>(cfg, 0x1b4)) {
        float n = 0.0f;
        at<int>(this, 0x1fc) = 0;
        build_tables(mgr, op(cfg, 0x1b0), op(this, 0x1bc), &n,
                     op(this, 0x1fc), op(this, 0x214));
        at<uchar>(this, 0x1d0) = 0;
        ((D_004c0410*)op(this, 0x1d4))->FUN_004c0410(*(int*)&n);
    }
}

// @ 0x00aa1cc0
cAnimationCurve::cAnimationCurve(const cAnimationCurve& src)
    : mLengthRange(src.mLengthRange), mCurve(src.mCurve),
      mCurveVary(src.mCurveVary), mSpeedScale(src.mSpeedScale),
      mChannel(src.mChannel), mMode(src.mMode)
{
}

// @ 0x00aa1e10
void __cdecl fill_curves(cAnimationCurve* first, cAnimationCurve* last, const cAnimationCurve* value)
{
    while (first != last) {
        *first = *value;
        ++first;
    }
}

// @ 0x00aa1e60
cAnimationCurve* __cdecl copy_backward_curves(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* destEnd)
{
    while (last != first) {
        --last;
        --destEnd;
        *destEnd = *last;
    }
    return destEnd;
}

// @ 0x00aa1f40
void cAnimationCurveVector::DoInsertValues(cAnimationCurve* position, uint32_t n, const cAnimationCurve& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cAnimationCurve temp(value);
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            cAnimationCurve* const pEnd = mpEnd;
            if (n < nExtra) {
                cAnimationCurve* newEnd;
                FUN_00aa1d30(&newEnd, mpEnd - n, mpEnd, mpEnd, position);
                mpEnd += n;
                copy_backward_curves(position, pEnd - n, pEnd);
                fill_curves(position, position + n, &temp);
            } else {
                uninit_fill_n_curves(mpEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                uninit_copy_curves(position, pEnd, mpEnd);
                mpEnd += nExtra;
                fill_curves(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        cAnimationCurve* const pNewData = (cAnimationCurve*)operator new[](nNewSize * 0x28, g_eastlName, 0, 0, kEastlAllocFile, 0xd1);
        cAnimationCurve* pNewEnd = uninitialized_move_curves(mpBegin, position, pNewData);
        uninit_fill_n_curves(pNewEnd, n, &value);
        pNewEnd = uninitialized_move_curves(position, mpEnd, pNewEnd + n);
        if (mpBegin != 0 && *(int*)((char*)mpBegin - 4) != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00aa2150
void cAnimationCurveVector::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        cAnimationCurve temp;
        DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), temp);
        if (temp.mCurve.mpBegin != 0 && *(int*)((char*)temp.mCurve.mpBegin - 4) != 0)
            operator delete[](temp.mCurve.mpBegin);
    } else {
        Erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00aa2210
IOStream* __cdecl ReadAnimationCurves(IOStream* is, cAnimationCurveVector* curves)
{
    uint32_t count;
    ReadInt32(is, &count, 1, 0);
    curves->resize(count);
    for (uint32_t i = 0; i < count; ++i) {
        cAnimationCurve* c = curves->mpBegin + i;
        is->Read(&c->mLengthRange, 8);
        ReadIntVector(is, &c->mCurve);
        ReadInt32(is, &c->mCurveVary, 1, 0);
        ReadInt32(is, &c->mSpeedScale, 1, 0);
        EA::IO::ReadBytes((EA::IO::IStream*)is, &c->mChannel, 1);
        EA::IO::ReadBytes((EA::IO::IStream*)is, &c->mMode, 1);
    }
    return is;
}

// @ 0x00aa22b0
void __cdecl ReadModelDescription(IOStream* is, int unused, cModelDescription* desc)
{
    int flags;
    ReadInt32(is, &flags, 1, 0);
    desc->mFlags = (uint32_t)flags & 3;
    ReadInt64(is, &desc->mResourceIDLo, 1, 0);
    ReadInt32(is, &desc->mSize, 1, 0);
    is->Read(&desc->mColour, 0xc);
    ReadInt32(is, &desc->mAlpha, 1, 0);
    ReadAnimationCurves(is, &desc->mAnimationCurves);
    ReadInt64(is, &desc->mMaterialIDLo, 1, 0);
    EA::IO::ReadBytes((EA::IO::IStream*)is, &desc->mOverrideSet, 1);
}

// @ 0x00aa2340
int __cdecl CollectModelRefs(int unused, cModelDescription* desc, uint32_t* out, int maxCount)
{
    int count = 0;
    unsigned long long resID = desc->mResourceID;
    if (resID != 0xffffffffffffffffull) {
        count = 1;
        if (maxCount > 0) {
            *(unsigned long long*)out = resID;
            out[2] = 2;
            out += 4;
            maxCount--;
        }
    }
    unsigned long long matID = desc->mMaterialID;
    if (matID != 0xffffffffffffffffull) {
        count++;
        if (maxCount > 0) {
            *(unsigned long long*)out = matID;
            out[2] = 1;
        }
    }
    return count;
}

// @ 0x00aa2fd0
void SetKeywordName(int index, const char* name)
{
    ((const char**)g_1565550)[index * 2] = name;
}

// globals this file uses, with the values the game starts with
extern "C" { uchar g_alloc_pool[64]; }  // 0x01678fc8
extern "C" void* g_free_list = 0;  // 0x01678fd8

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00aa1d70
template cAnimationCurve* eastl::uninitialized_copy_ptr<cAnimationCurve>(cAnimationCurve*, cAnimationCurve*, cAnimationCurve*);
