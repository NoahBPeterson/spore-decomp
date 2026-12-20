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
extern "C" const float g_one;            // 0x1485720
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

#include <string.h>
#include "sse_helpers.h"
// byte-exact lifted form of the same clear operation (slice s00aa0a90)
struct C_00aa06b0 { void FUN_00aa06b0(unsigned int); };  // 0x00aa06b0
template<class HsT> __forceinline HsT& hs_bind_s00aa0a90(HsT& x) { HsT& r = x; return r; }

// @ 0x00aa0a90
extern "C" int __fastcall FUN_00aa0a90(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    int t1019;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)36);
    t1006 = (int)(*(int*)((char*)(t1004)));
    if (t1006 != t1004) {
        do {
            t1008 = (int)(*(int*)((char*)(hs_bind_s00aa0a90(t1006)) + 4));
            t1009 = (int)(*(int*)((char*)(t1006)));
            *(int*)((char*)(t1008)) = (int)(t1009);
            t1010 = (int)(t1006);
            *(int*)((char*)(t1009) + 4) = (int)(t1008);
            *(int*)((char*)(t1006)) = (int)((int)0);
            *(int*)((char*)(t1006) + 4) = (int)((int)0);
            t1011 = (int)(t1003);
            t1006 = (int)(t1009);
            ((C_00aa06b0*)(t1011))->FUN_00aa06b0((unsigned int)(t1010));
            *(int*)((char*)(t1003) + 44) -= (int)1;
        } while (t1009 != t1004);
    }
    t1016 = (int)(*(int*)((char*)(t1004)));
    if (t1016 != t1004) {
        do {
            t1019 = (int)(*(int*)((char*)(t1016)));
            *(int*)((char*)(t1016) + 4) = (int)((int)0);
            *(int*)((char*)(t1016)) = (int)((int)0);
            t1016 = (int)(t1019);
        } while (t1019 != t1004);
    }
    *(int*)((char*)(t1004)) = (int)(t1004);
    *(int*)((char*)(t1004) + 4) = (int)(t1004);
    return (int)(t1016);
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

// ---- slice s00aa0ed0: cMetaParticlesEffect emission core (retail-layout stand-ins) ----
extern const float g_13eb960;   // 0x013eb960  0.01f
extern const float g_1485720;   // 0x01485720  1.0f
extern const float g_1485378;   // 0x01485378  0.0f
extern const float g_1458c2c;   // 0x01458c2c  1/15 s
static inline const float& MinRef_s00aa0ed0(const float& a, const float& b) { return (b < a) ? b : a; }
void __cdecl operator_delete_s00aa0ed0(void*);  // 0x00f47380

struct cGlobalParams_s00aa0ed0 {
    char pad[0xbc];
    Vector3 mWind;                 // 0xbc
    char pad_c8[0x10];             // 0xc8..0xd7
    Vector3 mAmbient;              // 0xd8
};
struct cEffectParams_s00aa0ed0 {
    char pad[0x24];
    int mParticleCount;            // 0x24
};

struct cTransform_s00aa0ed0 {
    unsigned short mFlags;             // 0x00
    unsigned short mModCount;          // 0x02
    Vector3 mTranslation;              // 0x04
    float mScale;                      // 0x10
    float mRotation[9];                // 0x14
    void TransformVector(Vector3*) const;   // 0x007cdee0
};
struct cRWState_s00aa0ed0 {
    char pad[0x18];
    void AccumulateForce(Vector3*);        // 0x00a79300
};
struct cSurfaceHandler_s00aa0ed0 {
    virtual void sh0(); virtual void sh1(); virtual void sh2(); virtual void sh3();
    virtual void sh4(); virtual void sh5(); virtual void sh6(); virtual void sh7();
    virtual void sh8(void*, cTransform_s00aa0ed0*, cTransform_s00aa0ed0*, unsigned char*);
};
struct cSurfaceRec_s00aa0ed0 {
    cSurfaceHandler_s00aa0ed0* mpHandler;  // 0x00
    void* mpArg;                           // 0x04
    char pad08[4];
    int mOffset;                           // 0x0c
    char pad10[8];                         // 0x10
};
struct cMetaParticle_s00aa0ed0 {
    cMetaParticle_s00aa0ed0* mpNext;       // 0x00
    cMetaParticle_s00aa0ed0* mpPrev;       // 0x04
};
struct cEffectsWorld_s00aa0ed0 {
    virtual void ew0(); virtual void ew1(); virtual void ew2(); virtual void ew3();
    virtual void ew4(); virtual void ew5(); virtual void ew6(); virtual void ew7();
    virtual void ew8(); virtual void ew9(); virtual void ew10();
    virtual cGlobalParams_s00aa0ed0* GetGlobalParams();     // slot 11, +0x2c
    virtual cEffectsWorld_s00aa0ed0* GetWorld();            // slot 12, +0x30
};
struct CRandom_s00aa0ed0 {
    double RandomDoubleUniform();                          // 0x009360d0
};
extern CRandom_s00aa0ed0 g_sRandom_Swarm;                  // 0x016778dc
extern void* g_vtbl_GmeRefCount_s00aa0ed0[];              // 0x013ef094

struct cMetaParticlesDescription_s00aa0ed0 {
    void* mpVtbl;                      // 0x00
    int mRefCount;                     // 0x04
    uint32_t mFlags;                   // 0x08
    uint32_t mFlagsHi;                 // 0x0c
    bool Flag(int n) const { return (mFlags >> n) & 1; }
    Vector2 mParticleLifetime;         // 0x10
    float mPrerollTime;                // 0x18
    char pad1c[8];
    Vector2 mEmitRetrigger;            // 0x24
    char pad2c[0x3c];
    sp_float_vector mRateCurve;        // 0x68
    float mRateCurveTime;              // 0x7c
    uint32_t mRateCurveCycles;         // 0x80
    char pad84[0xb4];
    Vector3 mGlobalForcesSum;          // 0x138
    char pad144[0xc];
    float mWindStrength;               // 0x150
    float mAmbientScale;               // 0x154
    char pad158[0x128];
    Vector3 mAttractorOrigin;          // 0x280
};

#pragma pack(push, 4)
class cMetaParticlesEffect_s00aa0ed0 {
public:
    virtual void mv0();  virtual void mv1();  virtual void mv2();
    virtual void Stop(int);                                        // slot 3, +0x0c
    virtual void mv4();  virtual void mv5();  virtual void mv6();  virtual void mv7();
    virtual void mv8();  virtual void mv9();  virtual void mv10(); virtual void mv11();
    virtual void mv12(); virtual void mv13(); virtual void mv14();

    char pad04[8];
    cMetaParticlesDescription_s00aa0ed0* mDesc;      // 0x0c
    int mCollectionIndex;                            // 0x10
    cEffectsWorld_s00aa0ed0* mWorld;                 // 0x14
    cGlobalParams_s00aa0ed0* mGlobalParams;          // 0x18
    cEffectParams_s00aa0ed0* mParentParams;          // 0x1c
    bool mIsRunning;                                 // 0x20
    bool mDelayedStopActive;                         // 0x21
    bool mIsVisible;                                 // 0x22
    char pad23[1];
    cMetaParticle_s00aa0ed0 mParticles;              // 0x24
    int mParticleCount;                              // 0x2c
    cTransform_s00aa0ed0 mSourceTransform;           // 0x30
    cTransform_s00aa0ed0 mRigidTransform;            // 0x68
    double mOverallTime;                             // 0xa0
    bool mPreroll;                                   // 0xa8
    char padA9[7];
    double mParticleSystemTime;                      // 0xb0
    uint32_t mCurrentCycle;                          // 0xb8
    char padBC[4];
    double mInverseRateCurveTime;                    // 0xc0
    float mParticlesToGenerate;                      // 0xc8
    Vector3 mDirectionalForcesSum;                   // 0xcc
    cRWState_s00aa0ed0 mRandomWalkStates[2];         // 0xd8
    bool mRWHasPreferredDirection;                   // 0x108
    char pad109[3];
    float mRWPrefTheta;                              // 0x10c
    float mRWPrefGamma;                              // 0x110
    Vector3 mAttractorLocation;                      // 0x114
    float mAttractorIntensity;                       // 0x120
    char pad124[8];
    float mRetriggerTime;                            // 0x12c
    char pad130[0x10];
    float mParamEmitScale;                           // 0x140
    char pad144[4];
    float mParamSizeScale;                           // 0x148
    float mParamAlphaScale;                          // 0x14c
    Vector3 mParamColorScale;                        // 0x150
    char pad15c[8];
    Vector2 mLODEmitScale;                           // 0x164
    Vector2 mLODSizeScale;                           // 0x16c
    Vector2 mLODAlphaScale;                          // 0x174
    float mCurrentEmitScale;                         // 0x17c
    float mCurrentSizeScale;                         // 0x180
    float mCurrentAlphaScale;                        // 0x184
    Vector3 mCurrentColorScale;                      // 0x188
    char pad194[0x28];
    cSurfaceRec_s00aa0ed0* mSurfaceRecsBegin;        // 0x1bc
    cSurfaceRec_s00aa0ed0* mSurfaceRecsEnd;          // 0x1c0
    char pad1c4[0xc];
    bool mSurfaceStateDataValid;                     // 0x1d0
    char pad1d1[3];
    unsigned char* mSurfaceStateDataBegin;           // 0x1d4
    unsigned char* mSurfaceStateDataEnd;             // 0x1d8
    char pad1dc[0x6c];
    cMetaParticlesEffect_s00aa0ed0* mChainSystem;    // 0x248
    bool mSuppressEmission;                          // 0x24c
    char pad24d[3];
    void** mSpawnedEffectsBegin;                     // 0x250
    void** mSpawnedEffectsEnd;                       // 0x254

    void ClearParticles();                                         // 0x00aa0a90
    cMetaParticle_s00aa0ed0* NewParticle();                        // 0x00aa09e0
    bool InitParticle(cMetaParticle_s00aa0ed0*);                   // 0x00a9ddd0
    bool UpdateParticle(cMetaParticle_s00aa0ed0*, float);          // 0x00a9dc00
    void FreeParticle(cMetaParticle_s00aa0ed0*);                   // 0x00aa06b0
    void UpdateParticles(float, float, cEffectParams_s00aa0ed0*);  // 0x00a9f170
    void FinishParticles();                                        // 0x00aa0600
    void UpdateAge(float);                                         // 0x00a9ae00
    void RebindWorld(cEffectsWorld_s00aa0ed0*);                    // 0x00aa0ba0

    void Init(cEffectsWorld_s00aa0ed0*, cEffectsWorld_s00aa0ed0*, cEffectParams_s00aa0ed0*); // 0x00aa15c0
    void SetDescription(cMetaParticlesDescription_s00aa0ed0*);      // 0x00aa15f0
    void ApplyEffect(float, float, cEffectParams_s00aa0ed0*);       // 0x00aa1610
    void EmitDefault(float);                                       // 0x00aa0ed0
    void EmitRate(float);                                          // 0x00aa1290
    void EmitBurst(float);                                         // 0x00aa14f0
    void InsertParticle(cMetaParticle_s00aa0ed0*);
    void SpawnOne(float);
};
#pragma pack(pop)

struct sp_vector_curve_s00aa1c70 {
    cAnimationCurve* mpBegin;
    cAnimationCurve* mpEnd;
    cAnimationCurve* mpCapacity;
    int mAllocator[2];
    void DestroyRange(cAnimationCurve*, cAnimationCurve*);  // 0x00aa1c30
};
struct cModelDescription_s00aa1c70 {
    void* mpVtbl;                          // 0x00
    char pad04[0x28];
    sp_vector_curve_s00aa1c70 mAnimationCurves;  // 0x2c
    void* Destroy(unsigned int flags);     // 0x00aa1c70
};

void cMetaParticlesEffect_s00aa0ed0::InsertParticle(cMetaParticle_s00aa0ed0* p)
{
    p->mpNext = mParticles.mpNext;
    p->mpPrev = &mParticles;
    mParticles.mpNext = p;
    p->mpNext->mpPrev = p;
    ++mParticleCount;
}
void cMetaParticlesEffect_s00aa0ed0::SpawnOne(float t)
{
    cMetaParticle_s00aa0ed0* p = NewParticle();
    if (!InitParticle(p) || !UpdateParticle(p, t))
        FreeParticle(p);
    else
        InsertParticle(p);
}

static inline float SampleRateCurve_s00aa0ed0(const sp_float_vector& rc, double pos)
{
    uint32_t segments = (uint32_t)(rc.mpEnd - rc.mpBegin) - 1;
    if (segments == 0)
        return rc.mpBegin[0];
    float u = (float)(pos * (float)segments);
    int idx = SseTruncToInt(u);
    float frac = u - (float)idx;
    if (frac > g_1485378) {
        const float* p = &rc.mpBegin[idx];
        return (p[1] - p[0]) * frac + p[0];
    }
    return rc.mpBegin[idx];
}
static inline double RetriggerDelay_s00aa0ed0(double lo, double hi)
{
    double v = g_sRandom_Swarm.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (lo > v) return lo;
    return v;
}

// @ 0x00aa0ed0
void cMetaParticlesEffect_s00aa0ed0::EmitDefault(float dt)
{
    float emitScale = mCurrentEmitScale;
    if (mDesc->Flag(8))
        emitScale = mSourceTransform.mScale * emitScale;
    else if (mDesc->Flag(9))
        emitScale = mSourceTransform.mScale * mSourceTransform.mScale * emitScale;
    else if (mDesc->Flag(10))
        emitScale = mSourceTransform.mScale * mSourceTransform.mScale * mSourceTransform.mScale * emitScale;

    bool retriggered = false;
    do {
        float step = MinRef_s00aa0ed0(dt, g_1458c2c);
        uint32_t cycle = mCurrentCycle;
        uint32_t nextCycle = cycle + 1;
        mParticleSystemTime = (double)step * mInverseRateCurveTime + mParticleSystemTime;
        if (mParticleSystemTime > (double)(cycle + 1)) {
            mCurrentCycle = nextCycle;
            if (mDesc->Flag(30))
                ClearParticles();

            cMetaParticlesDescription_s00aa0ed0* desc = mDesc;
            if (desc->mRateCurveCycles > 0 && mCurrentCycle == desc->mRateCurveCycles) {
                if (!desc->Flag(2)) {
                    if (mDesc->Flag(31))
                        return;
                    Stop(0);
                    return;
                }
                mCurrentCycle = desc->mRateCurveCycles - 1;
                mParticleSystemTime = (float)desc->mRateCurveCycles - 1e-6f;
            } else if (desc->mEmitRetrigger.x >= g_1485378) {
                retriggered = true;
                step = (float)((double)step - (mParticleSystemTime - (double)mCurrentCycle) *
                                                (double)desc->mRateCurveTime);
                mParticleSystemTime = (double)mCurrentCycle;
            }
        }

        float curve = SampleRateCurve_s00aa0ed0(mDesc->mRateCurve, mParticleSystemTime - (double)mCurrentCycle);

        mParticlesToGenerate = curve * step * emitScale + mParticlesToGenerate;
        int n = SseFloorToInt(mParticlesToGenerate);
        mParticlesToGenerate = mParticlesToGenerate - (float)n;
        float sub = step / (float)n;
        float age = dt;
        if (n > 0) {
            int i = n;
            do {
                SpawnOne(age);
                age -= sub;
            } while (--i);
        }

        dt -= step;
        if (retriggered) {
            const Vector2& r = mDesc->mEmitRetrigger;
            dt = (float)(dt - RetriggerDelay_s00aa0ed0(r.x, r.y));
            if (0.0f > dt) {
                mRetriggerTime = -dt;
                return;
            }
        }
    } while (dt > g_1485378);
}

// @ 0x00aa1290
void cMetaParticlesEffect_s00aa0ed0::EmitRate(float dt)
{
    double t = (double)dt * mInverseRateCurveTime + mParticleSystemTime;
    mParticleSystemTime = t;
    if ((double)mCurrentCycle > t)
        return;

    float rate = mCurrentEmitScale * mDesc->mRateCurve.mpBegin[0];
    int count = SseCeilToInt(rate);

    while (mParticleSystemTime >= (double)mCurrentCycle) {
        if (mDesc->Flag(30))
            ClearParticles();

        float cycleTime = (float)((mParticleSystemTime - (double)mCurrentCycle) *
                                  (double)mDesc->mRateCurveTime);
        if (cycleTime < mDesc->mParticleLifetime.y && count > 0) {
            int i = count;
            do {
                SpawnOne(cycleTime);
            } while (--i);
        }

        ++mCurrentCycle;
        if (mDesc->mRateCurveCycles > 0 && mCurrentCycle >= mDesc->mRateCurveCycles) {
            if (mDesc->Flag(31))
                return;
            Stop(0);
            return;
        }

        if (mDesc->mEmitRetrigger.x >= g_1485378) {
            const Vector2& r = mDesc->mEmitRetrigger;
            mParticleSystemTime -= RetriggerDelay_s00aa0ed0(r.x, r.y) * mInverseRateCurveTime;
            if ((double)mCurrentCycle > mParticleSystemTime) {
                mRetriggerTime = (float)((double)mCurrentCycle - mParticleSystemTime) * mDesc->mRateCurveTime;
                mParticleSystemTime = (double)mCurrentCycle;
                return;
            }
        }
    }
}

// @ 0x00aa14f0
void cMetaParticlesEffect_s00aa0ed0::EmitBurst(float dt)
{
    double t = (double)dt * mInverseRateCurveTime + mParticleSystemTime;
    mParticleSystemTime = t;
    if ((double)mCurrentCycle > t)
        return;

    float rate = mDesc->mRateCurve.mpBegin[0];
    int n = SseCeilToInt(rate) - mParticleCount;

    while (n > 0) {
        SpawnOne(dt);
        --n;
    }
}

// @ 0x00aa15c0
void cMetaParticlesEffect_s00aa0ed0::Init(cEffectsWorld_s00aa0ed0* world, cEffectsWorld_s00aa0ed0* concrete, cEffectParams_s00aa0ed0* params)
{
    mWorld = world;
    mGlobalParams = world->GetGlobalParams();
    mParentParams = params;
    RebindWorld(concrete);
}

// @ 0x00aa15f0
void cMetaParticlesEffect_s00aa0ed0::SetDescription(cMetaParticlesDescription_s00aa0ed0* desc)
{
    mDesc = desc;
    RebindWorld(mWorld->GetWorld());
}

// @ 0x00aa1610
void cMetaParticlesEffect_s00aa0ed0::ApplyEffect(float dt, float lerp, cEffectParams_s00aa0ed0* params)
{
    if (mPreroll) {
        dt += mDesc->mPrerollTime;
        mPreroll = false;
    }
    if (((mDesc->mFlags >> 31) & 1) && !mDelayedStopActive) {
        float maxDt = (float)((1.0 - mParticleSystemTime) * (double)mDesc->mRateCurveTime - g_13eb960);
        if (maxDt > 0.0f) {
            if (dt > maxDt)
                dt = maxDt;
        } else {
            dt = 0.0f;
        }
    }
    mOverallTime = (double)dt + mOverallTime;

    mCurrentEmitScale = ((mLODEmitScale.y - mLODEmitScale.x) * lerp + mLODEmitScale.x) * mParamEmitScale;
    mCurrentSizeScale = ((mLODSizeScale.y - mLODSizeScale.x) * lerp + mLODSizeScale.x) * mParamSizeScale;
    mCurrentAlphaScale = ((mLODAlphaScale.y - mLODAlphaScale.x) * lerp + mLODAlphaScale.x) * mParamAlphaScale;
    mCurrentColorScale = mParamColorScale;

    if ((mDesc->mFlags >> 24) & 1) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        mSourceTransform.TransformVector(&mAttractorLocation);
        mAttractorIntensity = g_1485720;
    }
    float ambient = mDesc->mAmbientScale;
    mDirectionalForcesSum.x = ambient * mGlobalParams->mAmbient.x;
    mDirectionalForcesSum.y = mGlobalParams->mAmbient.y * ambient;
    mDirectionalForcesSum.z = mGlobalParams->mAmbient.z * ambient;
    float wind = mDesc->mWindStrength;
    mDirectionalForcesSum.x = wind * mGlobalParams->mWind.x + mDirectionalForcesSum.x;
    mDirectionalForcesSum.y = mGlobalParams->mWind.y * wind + mDirectionalForcesSum.y;
    mDirectionalForcesSum.z = mGlobalParams->mWind.z * wind + mDirectionalForcesSum.z;
    if (mRigidTransform.mScale != g_1485720) {
        float inv = g_1485720 / mRigidTransform.mScale;
        mDirectionalForcesSum.x *= inv;
        mDirectionalForcesSum.y *= inv;
        mDirectionalForcesSum.z *= inv;
    }
    if (mRigidTransform.mFlags & 2) {
        float x = mDirectionalForcesSum.x;
        float y = mDirectionalForcesSum.y;
        float z = mDirectionalForcesSum.z;
        mDirectionalForcesSum.x = mRigidTransform.mRotation[0] * x + (mRigidTransform.mRotation[1] * y + mRigidTransform.mRotation[2] * z);
        mDirectionalForcesSum.y = mRigidTransform.mRotation[3] * x + (mRigidTransform.mRotation[4] * y + mRigidTransform.mRotation[5] * z);
        mDirectionalForcesSum.z = mRigidTransform.mRotation[6] * x + (mRigidTransform.mRotation[7] * y + mRigidTransform.mRotation[8] * z);
    }
    mDirectionalForcesSum.x += mDesc->mGlobalForcesSum.x;
    mDirectionalForcesSum.y += mDesc->mGlobalForcesSum.y;
    mDirectionalForcesSum.z += mDesc->mGlobalForcesSum.z;
    if ((mDesc->mFlags >> 19) & 1) {
        for (int i = 0; i < 2; ++i)
            mRandomWalkStates[i].AccumulateForce(&mDirectionalForcesSum);
    }
    if (mSurfaceStateDataBegin != mSurfaceStateDataEnd && !mSurfaceStateDataValid) {
        for (cSurfaceRec_s00aa0ed0* rec = mSurfaceRecsBegin; rec != mSurfaceRecsEnd; ++rec)
            rec->mpHandler->sh8(rec->mpArg, &mSourceTransform, &mRigidTransform, mSurfaceStateDataBegin + rec->mOffset);
        mSurfaceStateDataValid = true;
    }
    cMetaParticle_s00aa0ed0* p = mParticles.mpNext;
    while (p != &mParticles) {
        if (UpdateParticle(p, dt)) {
            p = p->mpNext;
        } else {
            cMetaParticle_s00aa0ed0* next = p->mpNext;
            p->mpPrev->mpNext = p->mpNext;
            p->mpNext->mpPrev = p->mpPrev;
            p->mpNext = 0;
            p->mpPrev = 0;
            FreeParticle(p);
            --mParticleCount;
            p = next;
        }
    }
    if (!mDelayedStopActive && !mSuppressEmission) {
        float local = dt;
        bool waiting = false;
        if (mRetriggerTime > 0.0f) {
            local = mRetriggerTime - dt;
            mRetriggerTime = local;
            if (local > 0.0f)
                waiting = true;
            else
                local = -local;
        }
        if (!waiting) {
            float preroll = mDesc->mPrerollTime;
            if (preroll > g_13eb960) {
                preroll -= g_13eb960;
                if (local > preroll)
                    local = preroll;
            }
            if ((mDesc->mFlags >> 1) & 1)
                EmitBurst(local);
            else if (mDesc->mFlags & 1)
                EmitRate(local);
            else
                EmitDefault(local);
        }
    }
    UpdateParticles(dt, lerp, params);
    FinishParticles();
    if (mDelayedStopActive && mParticleCount == 0 && mSpawnedEffectsBegin == mSpawnedEffectsEnd) {
        mIsRunning = false;
        if (mChainSystem != 0)
            mChainSystem->Stop(0);
        return;
    }
    if ((mDesc->mFlags >> 19) & 1)
        UpdateAge(dt);
    params->mParticleCount += mParticleCount;
}

// @ 0x00aa1c70
void* cModelDescription_s00aa1c70::Destroy(unsigned int flags)
{
    mAnimationCurves.DestroyRange(mAnimationCurves.mpBegin, mAnimationCurves.mpEnd);
    cAnimationCurve* p = mAnimationCurves.mpBegin;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator_delete_s00aa0ed0(p);
    *(void**)this = g_vtbl_GmeRefCount_s00aa0ed0;
    if (flags & 1)
        operator_delete_s00aa0ed0(this);
    return this;
}

// @ 0x00aa1cc0
cAnimationCurve::cAnimationCurve(const cAnimationCurve& src)
    : mLengthRange(src.mLengthRange), mCurve(src.mCurve),
      mCurveVary(src.mCurveVary), mSpeedScale(src.mSpeedScale),
      mChannel(src.mChannel), mMode(src.mMode)
{
}

// @ 0x00aa1db0
cAnimationCurve* CopyCurveRange(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dst)
{
    while (first != last) {
        *dst = *first;
        ++first;
        ++dst;
    }
    return dst;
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

// ---- slice s00aa2f00: emitted-particle factory and group command ----
namespace EA { namespace ArgScript {
struct cArguments_s00aa2f00 {
    const char** MainArguments(int count);   // 0x00838320
};
} }
void* EAAllocate_s00aa2f00(unsigned int size, const char* name, int a, int b, int c, int d);  // 0x00f473a0
extern float gEmitR_s00aa2f00;   // 0x01679158
extern float gEmitG_s00aa2f00;   // 0x0167915c
extern float gEmitB_s00aa2f00;   // 0x01679160
void* __cdecl operator new(unsigned int size, const char* name, int flags, int debugFlags,
                           const char* file, int line);
namespace EA { namespace Swarm {
struct cEmittedParticleBase_s00aa2f00 { int mBase; cEmittedParticleBase_s00aa2f00() : mBase(0) {} };
struct cIntField_s00aa2f00 {
    int mValue;
    cIntField_s00aa2f00() : mValue(0) {}
    cIntField_s00aa2f00(int v) : mValue(v) {}
    operator int() const { return mValue; }
    cIntField_s00aa2f00& operator=(int v) { mValue = v; return *this; }
};
struct cEmittedParticle_s00aa2f00 : cEmittedParticleBase_s00aa2f00 {
    virtual ~cEmittedParticle_s00aa2f00();
    cIntField_s00aa2f00 mf08;                          // +0x08
    int      mf0c;                                     // +0x0c
    int      mRangeA[2];                               // +0x10
    float    mf18;                                     // +0x18
    float    mEmitX, mEmitY, mEmitZ;                   // +0x1c
    float    mf28;                                     // +0x28
    int      mf2c;                                     // +0x2c
    int      mf30;                                     // +0x30
    int      mf34;                                     // +0x34
    char     mPad38[8];
    int      mRangeB[2];                               // +0x40
    bool     mFlag48;                                  // +0x48
    char     mPad49[7];
    __forceinline cEmittedParticle_s00aa2f00();
};
inline cEmittedParticle_s00aa2f00::cEmittedParticle_s00aa2f00()
    : mf08(0), mf18(1.0f)
{
    _ReadWriteBarrier();
    mRangeA[0] = -1;
    mRangeA[1] = -1;
    mEmitX = gEmitR_s00aa2f00;
    mEmitY = gEmitG_s00aa2f00;
    mEmitZ = gEmitB_s00aa2f00;
    mf28 = 1.0f;
    _ReadWriteBarrier();
    mf2c = 0;
    mf30 = 0;
    mf34 = 0;
    mFlag48 = false;
    mRangeB[0] = -1;
    mRangeB[1] = -1;
}
void ReadEmittedParticle(void* stream, int flags, cEmittedParticle_s00aa2f00* particle);  // 0x00aa22b0
struct cEffectsParser_s00aa2f00 {
    void AddDescription(EA::ArgScript::cArguments_s00aa2f00* args, const char* name, int flags, bool append);  // 0x00a6fc30
};
struct cGroupParticlesCommand_s00aa2f00 {
    void* mpVtbl;                   // +0x00 (cICommand base vptr)
    void* mpParser;                 // +0x04
    int mRefCount;                  // +0x08
    cEffectsParser_s00aa2f00* mpEffectsParser;  // +0x0c
    int mFlags;                     // +0x10
    cGroupParticlesCommand_s00aa2f00(int flags) : mpVtbl(0), mpParser(0), mRefCount(0), mpEffectsParser(0), mFlags(flags) {}
    void Execute(EA::ArgScript::cArguments_s00aa2f00* args);
};
} }

// @ 0x00aa2f00
EA::Swarm::cEmittedParticle_s00aa2f00* CreateEmittedParticle(void* stream, int flags)
{
    EA::Swarm::cEmittedParticle_s00aa2f00* p = new ("Swarm", 0, 0, 0, 0) EA::Swarm::cEmittedParticle_s00aa2f00();
    EA::Swarm::ReadEmittedParticle(stream, flags, p);
    return p;
}

// @ 0x00aa2fd0
void SetKeywordName(int index, const char* name)
{
    ((const char**)g_1565550)[index * 2] = name;
}

// @ 0x00aa3280
void EA::Swarm::cGroupParticlesCommand_s00aa2f00::Execute(EA::ArgScript::cArguments_s00aa2f00* args)
{
    const char** argv = args->MainArguments(1);
    mpEffectsParser->AddDescription(args, argv[0], mFlags, false);
}

// globals this file uses, with the values the game starts with
extern "C" { uchar g_alloc_pool[64]; }  // 0x01678fc8
extern "C" void* g_free_list = 0;  // 0x01678fd8

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00aa1d70
template cAnimationCurve* eastl::uninitialized_copy_ptr<cAnimationCurve>(cAnimationCurve*, cAnimationCurve*, cAnimationCurve*);

// ---- slice s00aa7470: particle-description stream reader and dispatch helpers ----
extern const char  DAT_014119cc[];    // "reset"
extern const float DAT_01485720;      // 1.0f
extern const float DAT_01457d54;
extern void*       DAT_016793a0[];    // dispatch table of function pointers
extern int         DAT_015655dc[];    // dword table
extern "C" void  operator_delete_s00aa7470(void* p);
extern "C" void  FUN_0093a780(void* s, void* buf, int n, int pad);
extern "C" void  FUN_0093a800(void* s, void* buf, int n, int pad);
extern "C" void  FUN_0093a700(void* s, void* buf, int n, int pad);
extern "C" void  FUN_0093a6c0(void* s, void* buf, int n);
extern "C" void  FUN_007d27d0(void* s, void* dst);
extern "C" void  FUN_007ed920(void* s, void* dst);
extern "C" void  FUN_00a85b00(void* s, void* dst);
extern "C" void  FUN_00a9a870(void* s, void* dst);
extern "C" void  FUN_00a87f50(void* s, void* dst);
extern "C" void  FUN_00a7b9a0(void* s, void* dst);
extern "C" void  FUN_00a7ba10(void* s, void* dst);
extern "C" void  FUN_00a9a8d0(void* s, void* dst);
#define VTP_s00aa7470(obj, off)   (*(void**)((char*)(*(void**)(obj)) + (off)))

struct Self_s00aa7470 {
    char raw[0x2e0];
    void  FUN_00aa82e0(char p);
    void  FUN_00aa8370(int p);
    bool  FUN_00aa7fb0(int p2, int* p3, int p4);
};

// @ 0x00aa7b30
void __cdecl FUN_00aa7b30(void* stream, int unused, char* dst)
{
    (void)unused;
    int tmp1;
    int tmp2;
    FUN_0093a780(stream, &tmp1, 1, 0);
    *(int*)(dst + 8) = 0;
    *(unsigned int*)(dst + 0xc) = (unsigned int)tmp1 & 3;
    FUN_0093a780(stream, &tmp2, 1, 0);
    *(unsigned int*)(dst + 8) |= (unsigned int)tmp2;
    *(volatile unsigned int*)(dst + 0xc) = *(volatile unsigned int*)(dst + 0xc);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x10, 8);
    FUN_0093a780(stream, dst + 0x18, 1, 0);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x1c, 8);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x24, 8);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x2c, 0xc);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x38, 0xc);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x44, 8);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x4c, 0xc);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x58, 0xc);
    FUN_0093a780(stream, dst + 0x64, 1, 0);
    FUN_007d27d0(stream, dst + 0x68);
    FUN_0093a780(stream, dst + 0x7c, 1, 0);
    FUN_0093a700(stream, dst + 0x80, 1, 0);
    FUN_0093a780(stream, dst + 0x84, 1, 0);
    FUN_007d27d0(stream, dst + 0x88);
    FUN_0093a780(stream, dst + 0x9c, 1, 0);
    FUN_007d27d0(stream, dst + 0xa0);
    FUN_0093a780(stream, dst + 0xb4, 1, 0);
    FUN_0093a780(stream, dst + 0xcc, 1, 0);
    FUN_0093a780(stream, dst + 0xd0, 1, 0);
    FUN_007d27d0(stream, dst + 0xb8);
    FUN_007d27d0(stream, dst + 0xf4);
    FUN_0093a780(stream, dst + 0x108, 1, 0);
    FUN_007ed920(stream, dst + 0xd4);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0xe8, 0xc);
    FUN_00a85b00(stream, dst + 0x110);
    FUN_0093a6c0(stream, dst + 0x130, 1);
    FUN_0093a6c0(stream, dst + 0x131, 1);
    FUN_0093a6c0(stream, dst + 0x132, 1);
    FUN_0093a6c0(stream, dst + 0x133, 1);
    FUN_0093a6c0(stream, dst + 0x134, 1);
    FUN_0093a6c0(stream, dst + 0x135, 1);
    FUN_0093a6c0(stream, dst + 0x136, 1);
    FUN_0093a6c0(stream, dst + 0x137, 1);
    FUN_0093a780(stream, dst + 0x138, 1, 0);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x13c, 0xc);
    FUN_0093a780(stream, dst + 0x148, 1, 0);
    FUN_0093a780(stream, dst + 0x14c, 1, 0);
    FUN_0093a780(stream, dst + 0x150, 1, 0);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x154, 0xc);
    FUN_0093a780(stream, dst + 0x160, 1, 0);
    FUN_0093a780(stream, dst + 0x164, 1, 0);
    FUN_0093a780(stream, dst + 0x168, 1, 0);
    FUN_00a9a870(stream, dst + 0x16c);
    FUN_0093a6c0(stream, dst + 0x180, 1);
    FUN_0093a6c0(stream, dst + 0x181, 1);
    FUN_0093a6c0(stream, dst + 0x182, 1);
    FUN_0093a6c0(stream, dst + 0x183, 1);
    FUN_007ed920(stream, dst + 0x184);
    FUN_007d27d0(stream, dst + 0x198);
    FUN_00a87f50(stream, dst + 0x1ac);
    FUN_0093a780(stream, dst + 0x1c0, 1, 0);
    FUN_0093a780(stream, dst + 0x1c4, 1, 0);
    FUN_0093a780(stream, dst + 0x1c8, 1, 0);
    FUN_0093a780(stream, dst + 0x1cc, 1, 0);
    FUN_0093a780(stream, dst + 0x1d0, 1, 0);
    FUN_0093a780(stream, dst + 0x1d4, 1, 0);
    FUN_0093a780(stream, dst + 0x1d8, 1, 0);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x1dc, 8);
    FUN_0093a800(stream, dst + 0x1e8, 1, 0);
    FUN_0093a800(stream, dst + 0x1f0, 1, 0);
    FUN_0093a800(stream, dst + 0x1f8, 1, 0);
    FUN_00a7b9a0(stream, dst + 0x200);
    ((void(__thiscall*)(void*, void*, int))VTP_s00aa7470(stream, 0x30))(stream, dst + 0x234, 0xc);
    FUN_00a7ba10(stream, dst + 0x240);
    FUN_00a9a8d0(stream, dst + 0x25c);
}

// @ 0x00aa7fb0
struct EffectKey_s00aa7fb0 {
    int lo;             // +0x00
    int hi;             // +0x04
    unsigned char tag;  // +0x08
    unsigned char kind; // +0x09
    short pad0a;
    int w0c, w10, w14;
    int rangeLo;        // +0x18
    int rangeHi;        // +0x1c
};
bool Self_s00aa7470::FUN_00aa7fb0(int param_2, int* param_3, int param_4)
{
    char* s = raw;
    switch (param_2) {
    case 0: {
        if (param_4 > 1 && param_3[1] != (int)*(unsigned char*)(*(int*)(s + 0x1c) + 0x131))
            return true;
        int v = *param_3;
        int hi = v >> 31;
        if (*(int*)(s + 0x1d0) == v && *(int*)(s + 0x1d4) == hi)
            return true;
        *(int*)(s + 0x1d0) = v;
        *(int*)(s + 0x1d4) = 0;
        if (*(int*)(s + 0x228) < 0)
            return true;
        void* p = *(void**)(s + 0x24);
        void* q = ((void*(__thiscall*)(void*))VTP_s00aa7470(p, 0x20))(p);
        ((void(__thiscall*)(void*, int))VTP_s00aa7470(q, 0x30))(q, *(int*)(s + 0x228));
        EffectKey_s00aa7fb0 blk = *(EffectKey_s00aa7fb0*)(*(int*)(s + 0x1c) + 0x110);
        blk.lo = *(int*)(s + 0x1d0);
        blk.hi = *(int*)(s + 0x1d4);
        blk.tag = 9;
        if (blk.kind == 0x0f) {
            void* a = ((void*(__thiscall*)(void*))VTP_s00aa7470(*(void**)(s + 0x24), 0x30))(*(void**)(s + 0x24));
            void* b = ((void*(__thiscall*)(void*))VTP_s00aa7470(a, 0x14))(a);
            blk.tag = ((unsigned char(__thiscall*)(void*, int, int, unsigned char))VTP_s00aa7470(b, 0x24))(b, blk.lo, blk.hi, blk.tag);
        }
        void* iVar8 = ((char*)this - 8) ? (void*)((char*)this - 4) : 0;
        char cVar4 = ((char(__thiscall*)(void*, void*, void*, void*))VTP_s00aa7470(q, 0x2c))(q, iVar8, &blk, s + 0x228);
        if (cVar4 != 0) {
            ((void(__thiscall*)(void*, int, void*))VTP_s00aa7470(q, 0x10))(q, (int)blk.tag, s + 0x230);
            s[0x234] = blk.tag;
            if (s[0xc] == 0) return true;
            if (s[0xe] == 0) return true;
            ((void(__thiscall*)(void*, int, int))VTP_s00aa7470(q, 0x38))(q, *(int*)(s + 0x228), 1);
            return true;
        }
        *(int*)(s + 0x228) = 0xffffffff;
        return true;
    }
    case 1: {
        if (param_4 > 1 && param_3[1] != (int)*(unsigned char*)(*(int*)(s + 0x1c) + 0x131))
            return true;
        int v = *param_3;
        int hi = v >> 31;
        if (*(int*)(s + 0x1d0) == v && *(int*)(s + 0x1d4) == hi)
            return true;
        *(int*)(s + 0x1d0) = v;
        *(int*)(s + 0x1d4) = 0;
        int* endp = (int*)(s + 0x22c);
        if (*endp < 0)
            return true;
        void* p = *(void**)(s + 0x24);
        void* q = ((void*(__thiscall*)(void*))VTP_s00aa7470(p, 0x20))(p);
        ((void(__thiscall*)(void*, int))VTP_s00aa7470(q, 0x1c))(q, *endp);
        EffectKey_s00aa7fb0* src110 = (EffectKey_s00aa7fb0*)(*(int*)(s + 0x1c) + 0x110);
        int uvar2 = *(int*)(s + 0x1d0);
        int uvar3 = *(int*)(s + 0x1d4);
        EffectKey_s00aa7fb0 blk = *src110;
        if ((uvar2 & uvar3) != -1) {
            blk.lo = uvar2;
            blk.hi = uvar3;
        }
        unsigned char kind = blk.kind;
        blk.tag = 0;
        if (kind == 0x0f) {
            if ((blk.rangeLo & blk.rangeHi) != -1 && (uvar2 & uvar3) != -1) {
                blk.rangeLo = uvar2;
                blk.rangeHi = uvar3;
                blk.lo = src110->lo;
                blk.hi = src110->hi;
            }
            void* a = ((void*(__thiscall*)(void*))VTP_s00aa7470(*(void**)(s + 0x24), 0x30))(*(void**)(s + 0x24));
            void* b = ((void*(__thiscall*)(void*))VTP_s00aa7470(a, 0x14))(a);
            blk.tag = ((unsigned char(__thiscall*)(void*, int, int, unsigned char))VTP_s00aa7470(b, 0x24))(b, blk.lo, blk.hi, blk.tag);
        }
        if ((blk.lo | blk.hi) != 0) {
            char cVar4 = ((char(__thiscall*)(void*, void*, void*, void*))VTP_s00aa7470(q, 0x18))(q, (char*)this - 8, &blk, endp);
            if (cVar4 != 0) {
                ((void(__thiscall*)(void*, int, void*))VTP_s00aa7470(q, 0x10))(q, (int)blk.tag, s + 0x230);
                s[0x234] = blk.tag;
                if (s[0xc] == 0) return true;
                if (s[0xe] == 0) return true;
                ((void(__thiscall*)(void*, int, int))VTP_s00aa7470(q, 0x24))(q, *endp, 1);
                return true;
            }
        }
        *endp = 0xffffffff;
        return true;
    }
    case 2:
        *(int*)(s + 0x17c) = *param_3;
        return true;
    }
    return false;
}

// @ 0x00aa82e0
void Self_s00aa7470::FUN_00aa82e0(char param_2)
{
    char* s = raw;
    s[0xe] = param_2;
    if (param_2 != 0) {
        *(int*)(s + 0x130) = *(int*)(s + 0xc4);
        *(int*)(s + 0x134) = *(int*)(s + 0xc8);
        *(int*)(s + 0x138) = *(int*)(s + 0xcc);
    }
    if (s[0xc] != 0) {
        if (*(int*)(s + 0x22c) >= 0) {
            void* p = *(void**)(s + 0x24);
            void* q = ((void*(__thiscall*)(void*))VTP_s00aa7470(p, 0x20))(p);
            ((void(__thiscall*)(void*, int, char))VTP_s00aa7470(q, 0x24))(q, *(int*)(s + 0x22c), s[0xe]);
            return;
        }
        if (*(int*)(s + 0x228) >= 0) {
            void* p = *(void**)(s + 0x24);
            void* q = ((void*(__thiscall*)(void*))VTP_s00aa7470(p, 0x20))(p);
            ((void(__thiscall*)(void*, int, char))VTP_s00aa7470(q, 0x38))(q, *(int*)(s + 0x228), s[0xe]);
        }
    }
}

// @ 0x00aa8370
void Self_s00aa7470::FUN_00aa8370(int param_2)
{
    char* s = raw;
    void* fn = DAT_016793a0[*(unsigned char*)(s + 0x23c)];
    if (fn != 0)
        ((void(__cdecl*)(void*, int, void*))fn)(this, param_2, s + 0x238);
    ++*(unsigned short*)(s + 0x144);
}

// ---- slice s00aa83b0: particle/path helpers ----
extern float g_01471064;   // 0x1471064   0.5f
extern float g_01485720;   // 0x1485720   1.0f
extern float g_01485378;   // 0x1485378   0.0f
extern float g_01565620;   // 0x1565620   large sentinel
extern void __cdecl FUN_00a7f5a0(int a, int b, int c, int d, float e, int f, int g, int h, int i, int j, int k); // 0x00a7f5a0
struct KeyDesc_s00aa83b0;
struct Vec3_s00aa83b0 { float x, y, z; };
extern void __cdecl FUN_00a81a20(Vec3_s00aa83b0* v, void* out);        // 0x00a81a20
extern void __cdecl FUN_00a6c7a0(int a, int b, int* count, void** outPtr, int* outCount); // 0x00a6c7a0
extern void __cdecl FUN_007cdbe0(void* a, void* b);                    // 0x007cdbe0
extern float __cdecl FUN_007cdb90(void* a);                            // 0x007cdb90
extern void* __cdecl EA_Swarm_SnapParticleToPath(int a, int b, int c, Vec3_s00aa83b0* d, Vec3_s00aa83b0* e, int f); // 0x00a79f60
struct cRWState_s00aa83b0 {
    void Init(const KeyDesc_s00aa83b0* key, const Vec3_s00aa83b0* vec, bool flag);  // 0x00a79430
};
struct cSPTransformOps_s00aa83b0 {
    cSPTransformOps_s00aa83b0* Assign(const void* src);                // 0x00537dc0
};
struct VTX_s00aa83b0 {
    void FUN_007cdee0(float* v);                                       // 0x007cdee0
};
struct SwarmPath_s00aa83b0 {
    void FUN_00aa89d0(float* param_2);                                 // 0x00aa89d0
};
struct BallisticParticle_s00aa83b0 {
    char  pad00[0x08];
    float f08;                      // +0x08
    float f0c;                      // +0x0c
    float f10, f14, f18;            // +0x10 .. +0x18
    float f1c, f20, f24;            // +0x1c .. +0x24
};
struct StepVec3_s00aa83b0 {
    float x, y, z;
    StepVec3_s00aa83b0() {}
    StepVec3_s00aa83b0(float a, float b, float c) : x(a), y(b), z(c) {}
    StepVec3_s00aa83b0(const StepVec3_s00aa83b0& v) : x(v.x), y(v.y), z(v.z) {}
    StepVec3_s00aa83b0 operator*(float s) const { return StepVec3_s00aa83b0(x * s, y * s, z * s); }
    StepVec3_s00aa83b0 operator+(const StepVec3_s00aa83b0& v) const { return StepVec3_s00aa83b0(x + v.x, y + v.y, z + v.z); }
    StepVec3_s00aa83b0& operator+=(StepVec3_s00aa83b0 v) { x += v.x; y += v.y; z += v.z; return *this; }
    StepVec3_s00aa83b0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};

// @ 0x00aa83b0
bool __cdecl StepParticleBallistic(BallisticParticle_s00aa83b0* o, float dt, char* p3, char* p4)
{
    o->f08 += dt;
    if (o->f08 >= o->f0c)
        return 0;
    StepVec3_s00aa83b0& pos = *(StepVec3_s00aa83b0*)&o->f10;
    StepVec3_s00aa83b0& vel = *(StepVec3_s00aa83b0*)&o->f1c;
    StepVec3_s00aa83b0 old = vel;
    vel += *(StepVec3_s00aa83b0*)(p4 + 0x64) * dt;
    vel *= 1.0f - *(float*)(p3 + 0x160) * dt;
    pos += (vel + old) * (dt * 0.5f);
    return 1;
}

// @ 0x00aa84c0
void __cdecl FUN_00aa84c0(int param_1, int param_2, int param_3, int param_4)
{
    int iVar1 = param_4 + 0x214;
    if (*(int*)(param_4 + 0x214) == *(int*)(param_4 + 0x218))
        iVar1 = param_3 + 0x25c;
    int a1 = (param_1 == 0) ? 0 : param_1 + 8;
    float size = *(float*)(param_3 + 0x44);
    Vec3_s00aa83b0 vecA;
    vecA.x = (*(float*)(param_3 + 0x4c) + *(float*)(param_3 + 0x58)) * 0.5f;
    vecA.y = (*(float*)(param_3 + 0x5c) + *(float*)(param_3 + 0x50)) * 0.5f;
    vecA.z = (*(float*)(param_3 + 0x60) + *(float*)(param_3 + 0x54)) * 0.5f;
    Vec3_s00aa83b0 vecB;
    vecB.x = size * ((*(float*)(param_3 + 0x38) + *(float*)(param_3 + 0x2c)) * 0.5f);
    vecB.y = size * ((*(float*)(param_3 + 0x3c) + *(float*)(param_3 + 0x30)) * 0.5f);
    vecB.z = size * ((*(float*)(param_3 + 0x40) + *(float*)(param_3 + 0x34)) * 0.5f);
    EA_Swarm_SnapParticleToPath(a1, param_2, iVar1, &vecA, &vecB, param_4 + 200);
}

// @ 0x00aa85c0
void __fastcall FUN_00aa85c0(char* self)
{
    int* piVar1;
    if (*(uint8_t*)(self + 0xc) != 0)
        ((void (__thiscall*)(void*, int))((void**)(*(void**)self))[0xc / 4])(self, 1);
    if (0 <= *(int*)(self + 0x228)) {
        void* P = *(void**)(self + 0x24);
        piVar1 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
        ((void (__thiscall*)(int*, int))((void**)(*(void**)piVar1))[0x30 / 4])(piVar1, *(int*)(self + 0x228));
    }
    if (0 <= *(int*)(self + 0x22c)) {
        void* P = *(void**)(self + 0x24);
        piVar1 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
        ((void (__thiscall*)(int*, int))((void**)(*(void**)piVar1))[0x1c / 4])(piVar1, *(int*)(self + 0x22c));
    }
    if (*(void**)(self + 0x1a8) != 0) {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1a8)))[0xc / 4])(*(void**)(self + 0x1a8));
        void* p = *(void**)(self + 0x1a8);
        if (p != 0) {
            *(void**)(self + 0x1a8) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    if (*(void**)(self + 0x1ac) != 0) {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1ac)))[0xc / 4])(*(void**)(self + 0x1ac));
        void* p = *(void**)(self + 0x1ac);
        if (p != 0) {
            *(void**)(self + 0x1ac) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    if (*(void**)(self + 0x1b0) != 0) {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1b0)))[0xc / 4])(*(void**)(self + 0x1b0));
        void* p = *(void**)(self + 0x1b0);
        if (p != 0) {
            *(void**)(self + 0x1b0) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    *(int*)(self + 0x1c) = 0;
    *(int*)(self + 0x24) = 0;
}

// @ 0x00aa86a0
struct SwarmObj_s00aa86a0 {
    char          pad00[0xc];
    uint8_t       flag0c;         // +0x0c
    uint8_t       flag0d;         // +0x0d
    char          pad0e[0x1c - 0xe];
    int           int1c;          // +0x1c
    char          pad20[0x38 - 0x20];
    uint8_t       flag38;         // +0x38
    void __thiscall FUN_00aa86a0(int param_2);   // 0x00aa86a0
};
void SwarmObj_s00aa86a0::FUN_00aa86a0(int param_2)
{
    char* self = (char*)this;
    int run = 0;
    if (param_2 == 0)
        run = 1;
    else {
        int iVar2 = *(int*)(self + 0x1c);
        if (*(uint16_t*)(iVar2 + 0x80) == 0)
            run = 1;
        else {
            uint32_t uVar1 = *(uint32_t*)(iVar2 + 8);
            if (((uVar1 >> 2) & 1) != 0 || ((uVar1 >> 0x1c) & 1) != 0)
                run = 1;
        }
    }
    if (run) {
        if ((*(uint8_t*)(self + 0xc) == 0) || (*(uint8_t*)(self + 0xd) != 0)) {
            *(uint8_t*)(self + 0xd) = 0;
            *(uint8_t*)(self + 0xc) = 1;
        }
        *(double*)(self + 0x40) = 0.0;
        *(double*)(self + 0x30) = 0.0;
        *(uint32_t*)(self + 0x130) = *(uint32_t*)(self + 0xc4);
        *(uint32_t*)(self + 0x134) = *(uint32_t*)(self + 0xc8);
        int iVar = *(int*)(self + 0x1c);
        *(uint32_t*)(self + 0x138) = *(uint32_t*)(self + 0xcc);
        *(uint32_t*)(self + 0x48) = 0;
        *(float*)(self + 0x58) = 0.0f;
        *(uint32_t*)(self + 0x5c) = *(uint32_t*)(iVar + 0x13c);
        *(uint32_t*)(self + 0x60) = *(uint32_t*)(iVar + 0x140);
        *(uint32_t*)(self + 0x64) = *(uint32_t*)(iVar + 0x144);
        uint32_t uv = *(uint32_t*)(iVar + 8);
        if (((uv >> 0x13) & 1) != 0) {
            Vec3_s00aa83b0 local_c;
            FUN_007cdbe0(&local_c, (void*)(iVar + 0x2c));
            ((cRWState_s00aa83b0*)(self + 0x68))->Init((const KeyDesc_s00aa83b0*)(*(int*)(self + 0x1c) + 0x200), &local_c, ((uv >> 0x14) & 1) != 0);
        }
        int iv = *(int*)(self + 0x1c);
        if (*(float*)(iv + 0x1c) < 0.0f) {
            if (*(float*)(iv + 0x24) < 0.0f)
                *(uint32_t*)(self + 0x94) = 0;
            else
                *(float*)(self + 0x94) = FUN_007cdb90((void*)(iv + 0x24));
        } else
            *(float*)(self + 0x94) = FUN_007cdb90((void*)(iv + 0x1c));
        *(uint8_t*)(self + 0x38) = (param_2 != 0);
        if (-1 < *(int*)(self + 0x22c)) {
            void* P = *(void**)(self + 0x24);
            int* piVar3 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
            ((void (__thiscall*)(int*, int, int))((void**)(*(void**)piVar3))[0x24 / 4])(piVar3, *(int*)(self + 0x22c), *(uint8_t*)(self + 0xe));
            return;
        }
        if (-1 < *(int*)(self + 0x228)) {
            void* P = *(void**)(self + 0x24);
            int* piVar3 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
            ((void (__thiscall*)(int*, int, int))((void**)(*(void**)piVar3))[0x38 / 4])(piVar3, *(int*)(self + 0x228), *(uint8_t*)(self + 0xe));
        }
    }
}

// @ 0x00aa8840
struct HandleReference_s00aa83b0 {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
    virtual void slot0c(); virtual void AddRef(); // +0x34
    virtual void Release(); // +0x38
};
struct HandleTarget_s00aa83b0 {
    char pad00[8];
    HandleReference_s00aa83b0 reference;
    char pad0c[0x220];
    bool dirty; // +0x22c
};
struct HandleObj_s00aa83b0 {
    char pad00[0x220];
    HandleTarget_s00aa83b0* cur;
    void FUN_00aa8840(HandleReference_s00aa83b0* value);
};
void HandleObj_s00aa83b0::FUN_00aa8840(HandleReference_s00aa83b0* value)
{
    HandleTarget_s00aa83b0* next = value ? (HandleTarget_s00aa83b0*)((char*)value - 8) : 0;
    HandleTarget_s00aa83b0* previous = cur;
    if (next != previous) {
        if (next) next->reference.AddRef();
        cur = next;
        if (previous) previous->reference.Release();
    }
    cur->dirty = true;
}

// @ 0x00aa88c0
struct SwarmEmitter_s00aa83b0 {
    void __thiscall FUN_00aa88c0(int param_2, int param_3);   // 0x00aa88c0
};
void SwarmEmitter_s00aa83b0::FUN_00aa88c0(int param_2, int param_3)
{
    char* self = (char*)this;
    int iVar1 = *(int*)(self + 0x24);
    float* pfVar2 = *(float**)(iVar1 + 0x88);
    float fVar6 = *(float*)(self + 0x198) * *(float*)(param_2 + 0x28);
    if (pfVar2 != *(float**)(iVar1 + 0x8c)) {
        volatile float ratio = *(float*)(param_2 + 8) / *(float*)(param_2 + 0xc);
        int iVar3 = (int)((*(int*)(iVar1 + 0x8c) - (int)pfVar2) >> 2) - 1;
        float fVar4;
        if (iVar3 == 0) {
            fVar4 = *pfVar2;
        } else {
            float fVar5 = (float)(unsigned)iVar3;
            fVar5 = fVar5 * ratio;
            iVar3 = (int)fVar5;
            int iv = *(int*)(iVar1 + 0x88);
            fVar5 = fVar5 - (float)iVar3;
            fVar4 = *(float*)(iv + iVar3 * 4);
            if (fVar5 > g_01485378)
                fVar4 = (*(float*)(iv + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
        }
        fVar6 = fVar4 * fVar6;
    }
    FUN_00a7f5a0(*(int*)(self + 0x28), *(int*)(self + 0x2c), (int)(self + 0x1e4),
                 *(int*)(self + 0x1fc), *(float*)(self + 0x110) * fVar6, param_3,
                 param_2 + 0x10, param_2 + 0x1c, *(char*)(self + 0x16) == 0,
                 (int)(self + 0x100), 0);
}

// @ 0x00aa89d0
void SwarmPath_s00aa83b0::FUN_00aa89d0(float* param_2)
{
    char* c = (char*)this;
    float fVar7 = param_2[0] - *(float*)(c + 0x104);
    float fVar6 = param_2[1] - *(float*)(c + 0x108);
    float fVar5 = param_2[2] - *(float*)(c + 0x10c);
    Vec3_s00aa83b0 v;
    uint32_t local_24[9];
    if (*(float*)(c + 0x110) != 1.0f) {
        float fVar4 = 1.0f / *(float*)(c + 0x110);
        fVar7 = fVar4 * fVar7;
        fVar6 = fVar6 * fVar4;
        fVar5 = fVar5 * fVar4;
    }
    float fVar4 = fVar6;
    float fVar3 = fVar7;
    if ((*(uint8_t*)(c + 0x100) & 2) != 0) {
        fVar3 = (*(float*)(c + 0x11c) * fVar5 + *(float*)(c + 0x118) * fVar6) + *(float*)(c + 0x114) * fVar7;
        fVar4 = (*(float*)(c + 0x128) * fVar5 + *(float*)(c + 0x124) * fVar6) + *(float*)(c + 0x120) * fVar7;
        fVar5 = (*(float*)(c + 0x134) * fVar5 + *(float*)(c + 0x130) * fVar6) + *(float*)(c + 0x12c) * fVar7;
    }
    v.x = fVar3 - *(float*)(c + 0xcc);
    v.y = fVar4 - *(float*)(c + 0xd0);
    v.z = fVar5 - *(float*)(c + 0xd4);
    if (*(float*)(c + 0xd8) != 1.0f) {
        float fVar = 1.0f / *(float*)(c + 0xd8);
        v.x = fVar * v.x;
        v.y = v.y * fVar;
        v.z = v.z * fVar;
    }
    if ((*(uint8_t*)(c + 0xc8) & 2) != 0) {
        float ox = v.x, oy = v.y, oz = v.z;
        v.x = (*(float*)(c + 0xe4) * oz + *(float*)(c + 0xe0) * oy) + *(float*)(c + 0xdc) * ox;
        v.y = (*(float*)(c + 0xf0) * oz + *(float*)(c + 0xec) * oy) + ox * *(float*)(c + 0xe8);
        v.z = (*(float*)(c + 0xfc) * oz + *(float*)(c + 0xf8) * oy) + *(float*)(c + 0xf4) * ox;
    }
    fVar7 = (*(float*)(*(int*)(c + 0x24) + 0x14) + *(float*)(*(int*)(c + 0x24) + 0x10)) * 0.5f;
    fVar6 = (fVar7 * fVar7) * 0.5f;
    v.z = v.z - *(float*)(c + 0x6c) * fVar6;
    v.y = v.y - *(float*)(c + 0x68) * fVar6;
    v.x = v.x - *(float*)(c + 0x64) * fVar6;
    fVar6 = (float)sqrt(((double)v.z * v.z + (double)v.y * v.y) + (double)v.x * v.x);
    if (0.0f < fVar6) {
        float fVar = 1.0f / fVar6;
        v.x = v.x * fVar;
        v.y = v.y * fVar;
        v.z = v.z * fVar;
    }
    FUN_00a81a20(&v, local_24);
    *(uint16_t*)(c + 0xc8) = *(uint16_t*)(c + 0xc8) | 2;
    *(int16_t*)(c + 0xca) = *(int16_t*)(c + 0xca) + 1;
    for (int i = 0; i < 9; i++)
        ((uint32_t*)(c + 0xdc))[i] = local_24[i];
    *(float*)(c + 0x160) =
        ((1.0f / fVar7) /
         ((*(float*)(*(int*)(c + 0x24) + 0x48) + *(float*)(*(int*)(c + 0x24) + 0x44)) * 0.5f)) * fVar6;
}

// @ 0x00aa8d30
int __cdecl FUN_00aa8d30(int param_1, int param_2, uint32_t* param_3, int param_4)
{
    int iVar3;
    int iStack_4 = 0;
    FUN_00a6c7a0(param_2 + 0x110, (*(uint32_t*)(param_2 + 8) >> 0x15) & 1, &iStack_4, (void**)&param_3, &param_4);
    (void)param_1;
    iVar3 = (*(int*)(param_2 + 0x1b0) - *(int*)(param_2 + 0x1ac)) / 0x58;
    for (int off = 0; iVar3 > 0; iVar3--, off += 0x58) {
        uint32_t uVar1 = *(uint32_t*)(off + 8 + *(int*)(param_2 + 0x1ac));
        uint32_t uVar2 = *(uint32_t*)(off + 0xc + *(int*)(param_2 + 0x1ac));
        if ((uVar1 & uVar2) != 0xffffffff) {
            iStack_4++;
            if (param_4 > 0) {
                *param_3 = uVar1;
                param_3[1] = uVar2;
                param_3[2] = 7;
                param_3 += 4;
                param_4--;
            }
        }
    }
    {
        uint32_t uVar1 = *(uint32_t*)(param_2 + 0x1ec);
        if ((*(uint32_t*)(param_2 + 0x1e8) & uVar1) != 0xffffffff) {
            iStack_4++;
            if (param_4 > 0) {
                *param_3 = *(uint32_t*)(param_2 + 0x1e8);
                param_3[1] = uVar1;
                param_3[2] = 5;
                param_3 += 4;
                param_4--;
            }
        }
    }
    {
        uint32_t uVar1 = *(uint32_t*)(param_2 + 0x1f4);
        if ((*(uint32_t*)(param_2 + 0x1f0) & uVar1) != 0xffffffff) {
            iStack_4++;
            if (param_4 > 0) {
                *param_3 = *(uint32_t*)(param_2 + 0x1f0);
                param_3[1] = uVar1;
                param_3[2] = 5;
                param_3 += 4;
                param_4--;
            }
        }
    }
    {
        uint32_t uVar1 = *(uint32_t*)(param_2 + 0x1fc);
        if ((*(uint32_t*)(param_2 + 0x1f8) & uVar1) != 0xffffffff) {
            iStack_4++;
            if (param_4 > 0) {
                *param_3 = *(uint32_t*)(param_2 + 0x1f8);
                param_3[1] = uVar1;
                param_3[2] = 5;
            }
        }
    }
    return iStack_4;
}

// @ 0x00aa8ed0
struct SwarmEd0_s00aa83b0 {
    void __thiscall FUN_00aa8ed0(int param_1, int param_2);   // 0x00aa8ed0
};
void SwarmEd0_s00aa83b0::FUN_00aa8ed0(int param_1, int param_2)
{
    char* self = (char*)this;
    uint16_t uVar4 = *(uint16_t*)(self + 0xfa);
    uint16_t uVar5 = *(uint16_t*)(self + 0xc2);
    ((cSPTransformOps_s00aa83b0*)(self + 0xc0))->Assign((const void*)param_1);
    ((cSPTransformOps_s00aa83b0*)(self + 0xf8))->Assign((const void*)param_2);
    if ((uint32_t)uVar4 + (uint32_t)uVar5 !=
        (uint32_t)*(uint16_t*)(self + 0xfa) + (uint32_t)*(uint16_t*)(self + 0xc2)) {
        if (*(int*)(self + 0x1d8) != 0)
            ((SwarmPath_s00aa83b0*)(self - 8))->FUN_00aa89d0(*(float**)(self + 0x1d8));
        float fVar2 = *(float*)(self + 0xb4);
        float fVar6 = *(float*)(self + 0xb8);
        float fVar7 = *(float*)(self + 0xbc);
        *(uint8_t*)(self + 0x1f0) = 0;
        *(uint32_t*)(self + 0xb4) = *(uint32_t*)(self + 0xc4);
        *(uint32_t*)(self + 0xb8) = *(uint32_t*)(self + 0xc8);
        *(uint32_t*)(self + 0xbc) = *(uint32_t*)(self + 0xcc);
        ((VTX_s00aa83b0*)(self + 0xf8))->FUN_007cdee0((float*)(self + 0xb4));
        float fVar3 = *(float*)(self + 0x98);
        fVar6 = *(float*)(self + 0xb8) - fVar6;
        fVar7 = *(float*)(self + 0xbc) - fVar7;
        if (fVar3 != g_01565620 && fVar3 != -g_01565620) {
            *(float*)(self + 0x98) = fVar3 + (*(float*)(self + 0xb4) - fVar2);
            *(float*)(self + 0x9c) = fVar6 + *(float*)(self + 0x9c);
            *(float*)(self + 0xa0) = fVar7 + *(float*)(self + 0xa0);
            *(float*)(self + 0xa4) = *(float*)(self + 0xa4) + (*(float*)(self + 0xb4) - fVar2);
            *(float*)(self + 0xa8) = fVar6 + *(float*)(self + 0xa8);
            *(float*)(self + 0xac) = fVar7 + *(float*)(self + 0xac);
        }
    }
}

// ---- slice s00aae8c0: Swarm particle pool + chain system (namespaced stand-ins) ----
namespace s00aae8c0b_ns {

struct Vec3 { float x, y, z; };

struct Particle {                 // matched to the original 0x88-byte particle
    Particle* next;               // +0x00 intrusive-list next
    Particle* prev;               // +0x04 intrusive-list prev
    float age;                    // +0x08
    float life;                   // +0x0c
    Vec3 pos;                     // +0x10
    Vec3 vel;                     // +0x1c
    float size;                   // +0x28
    float aspect;                 // +0x2c
    float f30;                    // +0x30
    float alpha;                  // +0x34
    Vec3 color;                   // +0x38
    uint8_t b44;                  // +0x44
};

struct ImpulseTable {             // impulse falloff description at Desc+0x240
    float* begin;                 // +0x00 keyed speed table
    float* end;                   // +0x04
    int    pad0[3];               // +0x08
    float  speed;                 // +0x14 distance the table spans
    float  threshold;             // +0x18 below this the impulse is dropped
};

struct ParticleFlags {            // 64-bit particle flag set
    volatile uint32_t lo;         // +0x00 bits 0..31
    volatile uint32_t hi;         // +0x04 bits 32..63
};

struct Desc {                     // cParticlesDescription (retail offsets)
    uint32_t pad0[2];             // +0x00
    ParticleFlags flags;          // +0x08 64-bit particle flag set
    float lifeMin;                // +0x10
    float lifeMax;                // +0x14
    uint32_t pad18[5];            // +0x18
    uint32_t emitDir[6];          // +0x2c
    uint32_t emitSpeed[8];        // +0x44
    float f64;                    // +0x64
    uint32_t pad68[8];            // +0x68
    float* p88;                   // +0x88
    uint32_t pad8c[4];            // +0x8c
    float vary9c;                 // +0x9c
    uint32_t pada0[5];            // +0xa0
    float varyb4;                 // +0xb4
    uint32_t padb8[5];            // +0xb8
    float fcc;                    // +0xcc
    uint32_t padd0[6];            // +0xd0
    float varye8, varyec, varyf0; // +0xe8
    uint32_t padf4[5];            // +0xf4
    float vary108;                // +0x108
    uint8_t pad10c[0x24];         // +0x10c
    uint8_t physicsType;          // +0x130 index into the update-function table
    uint8_t pad131[5];            // +0x131
    uint8_t countMul;             // +0x136
    uint8_t countRand;            // +0x137
    uint32_t pad138[6];           // +0x138
    float attract;                // +0x150
    Vec3 attractPos;              // +0x154
    float drag;                   // +0x160
    float f164;                   // +0x164
    uint32_t pad168[0x36];        // +0x168
    ImpulseTable impulseTable;    // +0x240 embedded impulse table
    uint32_t vol25c[1];           // +0x25c
};

struct EffectBase0 { virtual void b0(); };
struct EffectBase1 { virtual void b1(); };
struct IComponentBase {
    virtual void c0();
    virtual void c1();
    virtual void Start(int nStop);   // vtable +0x08
    virtual void Stop(int nStop);    // vtable +0x0c
    virtual bool IsActive();         // vtable +0x10
};
struct EffectRefCount_s00aae8c0 { virtual void r0(); int mRefCount; }; // +0x10

class ParticleEffectB : public EffectBase0, public EffectBase1, public IComponentBase, public EffectRefCount_s00aae8c0
{ public:
    uint8_t mStarted;                // +0x14
    uint8_t mDelayedStopActive;      // +0x15
    uint8_t mIsVisible;              // +0x16
    uint8_t pad17;                   // +0x17
    Particle* mParticlesNext;        // +0x18 intrusive-list sentinel
    Particle* mParticlesPrev;        // +0x1c
    int mParticleCount;              // +0x20
    Desc* desc;                      // +0x24
    uint32_t pad28[2];               // +0x28
    void* camera;                    // +0x30
    uint32_t pad34[(0x64 - 0x34) / 4];
    Vec3 directionalForces;          // +0x64
    uint32_t pad70[(0x8c - 0x70) / 4];
    Vec3 attractorLocation;          // +0x8c
    float attractorIntensity;        // +0x98
    uint32_t pad9c[(0x160 - 0x9c) / 4];
    float emitVelocityScale;         // +0x160
    uint32_t pad164;
    float lifeScale;                 // +0x168
    uint32_t pad16c[(0x1b0 - 0x16c) / 4];
    void* forceMap;                  // +0x1b0
    uint32_t pad1b4;
    uint32_t pad1b8[(0x228 - 0x1b8) / 4];
    ParticleEffectB* mChainSystem;   // +0x228

    bool InitParticle(Particle* p);                    // 0x00aaeb90
    void SpawnChainParticle(Particle* p);              // 0x00aaf560
    bool StepParticle(Particle* p, float dt);          // 0x00aaeb20
    void KillParticle(Particle* p);                    // 0x00aaf670
    bool ApplyForceMap(Particle* p, Vec3* oldPos);     // 0x00aa88c0
    bool SampleForceMap(Particle* p, float dt);        // 0x00aa9050
};
Particle* AllocateParticle();                          // 0x00aaf630
void SwarmModuleInit(char flag);                       // 0x00aae8c0
bool UpdatePhysicsTimeStep(Particle* p, float dt, Desc* d, ParticleEffectB* e); // 0x00aae900

struct RandomLinearCongruential_s00aae8c0 { double RandomDoubleUniform(); }; // 0x009360d0
extern RandomLinearCongruential_s00aae8c0 g_Random;     // 0x016778dc (sRandom_Swarm)

struct FixedAllocatorBase_s00aae8c0 { bool AddCore(void* pCore, unsigned int nSize); }; // 0x00926650
extern FixedAllocatorBase_s00aae8c0 sParticlePool;     // 0x01679480
extern Particle* sFreeParticles;                       // 0x01679490

typedef bool (__cdecl* tUpdateParticleFn)(Particle*, float, Desc*, ParticleEffectB*);
extern tUpdateParticleFn kUpdateFns[];                 // 0x015655dc

extern const float kMaxStep;                           // 0x01459420 (1/15)
extern const float kZero;                              // 0x01485378
extern const float kOne;                               // 0x01485720

extern "C" void FUN_00aaa110();
extern "C" void FUN_00aabc20();
extern "C" void FUN_00aad240();
bool __cdecl FUN_00aa83b0(Particle* p, float dt, Desc* d, ParticleEffectB* e);
bool __cdecl ApplyDirectedImpulse(const ImpulseTable* table, const Vec3* dir, float scale, Vec3* out);

static inline double RandRange(double lo, double hi)
{
    double r = g_Random.RandomDoubleUniform();
    double v = r * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}
template <class T> static inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

struct SwarmInitBlock {
    void* p0;                        // +0x00
    uint32_t pad4;                   // +0x04
    void* p8;                        // +0x08
    void* pC;                        // +0x0c
    uint32_t pad10[0x1c];            // +0x10
};
extern SwarmInitBlock g_swarmInitBlock;    // 0x016793a0

} // namespace s00aae8c0b_ns

// @ 0x00aae8c0
void s00aae8c0b_ns::SwarmModuleInit(char flag)
{
    if (flag) {
        memset(&g_swarmInitBlock, 0, sizeof(g_swarmInitBlock));
        g_swarmInitBlock.p0 = (void*)FUN_00aaa110;
        g_swarmInitBlock.p8 = (void*)FUN_00aabc20;
        g_swarmInitBlock.pC = (void*)FUN_00aad240;
    }
}

// @ 0x00aae900
bool s00aae8c0b_ns::UpdatePhysicsTimeStep(s00aae8c0b_ns::Particle* p, float dt, s00aae8c0b_ns::Desc* d, s00aae8c0b_ns::ParticleEffectB* e)
{
    float age = dt + p->age;
    p->age = age;
    if (p->life <= age)
        return false;

    do {
        float step = Min(dt, kMaxStep);
        Vec3 oldPos = p->pos;
        p->pos.x = p->pos.x + p->vel.x * step;
        p->pos.y = p->pos.y + p->vel.y * step;
        p->pos.z = p->pos.z + p->vel.z * step;
        Vec3 force = e->directionalForces;
        if ((d->flags.lo >> 23) & 1) {
            Vec3 attr;
            attr.x = e->attractorLocation.x - p->pos.x;
            attr.y = e->attractorLocation.y - p->pos.y;
            attr.z = e->attractorLocation.z - p->pos.z;
            if (!ApplyDirectedImpulse(&d->impulseTable, &attr, e->attractorIntensity, &force))
                return false;
        }
        p->vel.x = p->vel.x + force.x * step;
        p->vel.y = p->vel.y + force.y * step;
        p->vel.z = p->vel.z + force.z * step;
        float damp = kOne - d->drag * step;
        p->vel.x = p->vel.x * damp;
        p->vel.y = p->vel.y * damp;
        p->vel.z = p->vel.z * damp;
        if ((((d->flags.lo >> 12) & 1) && !e->ApplyForceMap(p, &oldPos)) ||
            (e->forceMap != 0 && !e->SampleForceMap(p, step)))
            return false;
        dt = dt - step;
    } while (dt > kZero);
    return true;
}

// @ 0x00aaeb20
bool s00aae8c0b_ns::ParticleEffectB::StepParticle(Particle* p, float dt)
{
    Desc* d = desc;
    if (kUpdateFns[d->physicsType])
        return kUpdateFns[desc->physicsType](p, dt, d, this);
    if (d->drag * dt > 0.05f)
        return UpdatePhysicsTimeStep(p, dt, d, this);
    return FUN_00aa83b0(p, dt, d, this);
}

// ---- slice s00aae8c0.cpp: InitParticle (0x00aaeb90, namespaced stand-ins) ----
namespace s00aae8c0a_ns {

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec4 { float x, y, z, w; };
static inline Vec3 V3Mul(float x, float y, float z, float s) { Vec3 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
static inline void V3AddTo(Vec3& v, const Vec3& a) { v.x += a.x; v.y += a.y; v.z += a.z; }
static inline bool Bit(uint32_t v, int n) { return (v >> n) & 1; }
static inline bool TestAny(const uint32_t* w, const uint32_t* m) { return ((w[0] & m[0]) | (w[1] & m[1])) != 0; }

struct RandomLinearCongruential_s00aae8c0a {
    double RandomDoubleUniform();                     // 0x009360d0
    uint32_t RandomUint32Uniform(uint32_t nLimit);    // 0x00a68fb0
};
extern RandomLinearCongruential_s00aae8c0a g_Random;  // 0x016778dc (sRandom_Swarm)

static inline double RandRange(double lo, double hi)
{
    double r = g_Random.RandomDoubleUniform();
    double v = r * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}

struct Xform {
    uint32_t flags;      // +0x00
    Vec3 t;              // +0x04
    float scale;         // +0x10
    float m[9];          // +0x14
    void Transform(Vec3* v);   // FUN_007cdee0 (thiscall)
    Vec3 Rotate(const Vec3& v) const {
        float y = v.y, z = v.z, x = v.x;
        return Vec3((m[3] * y + m[6] * z) + x * m[0],
                    (m[1] * x + m[4] * y) + m[7] * z,
                    (m[2] * x + m[5] * y) + m[8] * z);
    }
};

struct Sampler {             // colour/alpha sampler at this+0x1b8
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual bool Contains(Vec3* p);                 // +0x18
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual Vec4* Sample(Vec4* out, Vec3* p);       // +0x2c
};

struct HitObj {              // SpawnRec::a
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
    virtual bool Collide(Vec3* a, Vec3* b, Vec3* out, float* quat, int pa, int pb);   // +0x10
};

struct SpawnRec {            // 0x18 bytes
    HitObj* a;               // +0x00
    uint32_t* b;             // +0x04 (b[8] is the push-out scale, a float)
    int has8;                // +0x08
    int c;                   // +0x0c
    int has10;               // +0x10
    int c14;                 // +0x14
};

struct Desc {
    uint32_t pad0[2];
    uint32_t flags[2];       // +0x08 (64-bit bitset: low word, high word)
    float lifeMin;           // +0x10
    float lifeMax;           // +0x14
    uint32_t pad18[5];
    uint32_t emitDir[6];     // +0x2c
    uint32_t emitSpeed[8];   // +0x44
    float f64;               // +0x64
    uint32_t pad68[8];
    float* p88;              // +0x88
    uint32_t pad8c[4];
    float vary9c;            // +0x9c
    uint32_t pada0[5];
    float varyb4;            // +0xb4
    uint32_t padb8[5];
    float fcc;               // +0xcc
    uint32_t padd0[6];
    float varye8, varyec, varyf0;   // +0xe8
    uint32_t padf4[5];
    float vary108;           // +0x108
    uint32_t pad10c[10];
    uint8_t pad134[2];
    uint8_t countMul;        // +0x136
    uint8_t countRand;       // +0x137
    uint32_t pad138[6];
    float attract;           // +0x150
    Vec3 attractPos;         // +0x154
    float f160;              // +0x160
    float f164;              // +0x164
    uint32_t pad168[61];
    uint32_t vol25c[1];      // +0x25c
};

struct Particle {
    uint32_t node[2];
    float age;               // +0x08
    float life;              // +0x0c
    Vec3 pos;                // +0x10
    Vec3 vel;                // +0x1c
    float size;              // +0x28
    float aspect;            // +0x2c
    float f30;               // +0x30
    float alpha;             // +0x34
    Vec3 color;              // +0x38
    uint8_t b44;             // +0x44
};

struct Camera_s00aae8c0a {
    uint32_t pad0[23];
    float m5c, m60, m64;     // +0x5c
    uint32_t pad68[3];
    float m74, m78, m7c;     // +0x74
};

bool FUN_00a79660(void* base, void* v);                   // cdecl
Vec3* FUN_00a817c0(Vec3* out, Vec3* in, float f);         // cdecl
Vec3* FUN_00a816d0(Vec3* out, Vec3* in);                  // cdecl
Vec3* FUN_007cdbe0(Vec3* out, void* in);                  // cdecl
float FUN_007cdb90(void* in);                             // cdecl
float FUN_00a78f80(float f);                              // cdecl

extern uint32_t g_SpawnMask[2];   // 0x0167946c (bitset mask)
extern uint32_t g_SurfaceMask;    // 0x01565630
extern const float kZero;         // 0x01485378
extern const float kOne;          // 0x01485720
extern const float kHalf;         // 0x01471064

struct ParticleEffectB {
    uint32_t pad0[9];
    Desc* desc;                  // +0x24
    uint32_t pad28[2];
    Camera_s00aae8c0a* camera;   // +0x30
    uint32_t pad34[(0xc8 - 0x34) / 4];
    Xform xfC8;                  // +0xc8
    Xform xf100;                 // +0x100
    uint32_t pad138[(0x160 - 0x138) / 4];
    float speedScale;            // +0x160
    uint32_t pad164;
    float lifeScale;             // +0x168
    uint32_t pad16c[(0x184 - 0x16c) / 4];
    uint8_t b184;                // +0x184
    uint8_t pad185[3];
    uint32_t pad188[3];
    float sizeScale;             // +0x194
    uint32_t pad198[(0x1b8 - 0x198) / 4];
    Sampler* sampler;            // +0x1b8
    uint8_t pad1bc[2];
    uint8_t b1be;                // +0x1be
    uint8_t pad1bf;
    Vec3 v1c0;                   // +0x1c0
    uint32_t pad1cc[(0x1e4 - 0x1cc) / 4];
    SpawnRec* recBegin;          // +0x1e4
    SpawnRec* recEnd;            // +0x1e8
    uint32_t pad1ec[4];
    int i1fc;                    // +0x1fc
    uint32_t pad200[4];
    uint8_t b210;                // +0x210
    uint8_t pad211[3];
    uint32_t p214, p218;         // +0x214

    bool CheckSpawn(Particle* p);          // FUN_00aa97f0
    bool InitParticle(Particle* p);        // @ 0x00aaeb90
};

} // namespace s00aae8c0a_ns

// @ 0x00aaeb90
bool s00aae8c0a_ns::ParticleEffectB::InitParticle(Particle* p)
{
    bool fromVolume;
    Vec3 tmp;
    float spd;

    p->age = 0.0f;
    p->life = (float)(RandRange(desc->lifeMin, desc->lifeMax) * lifeScale);

    p->b44 = b184;
    uint8_t n = desc->countRand;
    if (n > 0) {
        if (desc->countMul > 0)
            p->b44 += (uint8_t)(g_Random.RandomUint32Uniform(n) * desc->countMul);
        else
            p->b44 += (uint8_t)g_Random.RandomUint32Uniform(n);
    }

    if (Bit(desc->flags[0], 0x1f)) {
        uint32_t* r = &p214;
        if (p214 == p218) r = desc->vol25c;
        if (FUN_00a79660(&p->age, r))
            fromVolume = true;
    }
    if (!fromVolume) {
        if (desc->f64 >= kZero) {
            p->pos = *FUN_00a817c0(&tmp, &v1c0, desc->f64);
        } else {
            Desc* d = desc;
            p->pos = *(Bit(d->flags[0], 4) ? FUN_00a816d0(&tmp, &v1c0) : FUN_007cdbe0(&tmp, &v1c0));
        }

        if (TestAny(desc->flags, g_SpawnMask)) {
            if (!CheckSpawn(p))
                return false;
        }

        p->vel = *FUN_007cdbe0(&tmp, desc->emitDir);
        spd = FUN_007cdb90(desc->emitSpeed) * speedScale;
        float l2 = (p->vel.x * p->vel.x + p->vel.y * p->vel.y) + p->vel.z * p->vel.z;
        if (l2 > 0.0f) {
            float s = spd / sqrtf(l2);
            p->vel.x = p->vel.x * s;
            p->vel.y = p->vel.y * s;
            p->vel.z = s * p->vel.z;
        }
        Desc* d = desc;
        float k = d->attract;
        if (k != 0.0f) {
            float dy = p->pos.y - d->attractPos.y;
            float dz = p->pos.z - d->attractPos.z;
            float dx = p->pos.x - d->attractPos.x;
            float m2 = (dz * dz + dy * dy) + dx * dx;
            if (m2 > 0.0f) {
                float kk = k / sqrtf(m2);
                Vec3 a = V3Mul(dx, dy, dz, kk);
                V3AddTo(p->vel, a);
            }
        }
    }

    {
        float v;
        v = desc->vary9c;
        p->size = (float)(RandRange(1.0 - v, v + 1.0) * sizeScale);
        v = desc->varyb4;
        p->aspect = (float)RandRange(1.0 - v, v + 1.0);
        v = desc->vary108;
        p->alpha = (float)RandRange(1.0 - v, v + 1.0);
        v = desc->varye8;
        p->color.x = (float)RandRange(1.0 - v, v + 1.0);
        v = desc->varyec;
        p->color.y = (float)RandRange(1.0 - v, v + 1.0);
        v = desc->varyf0;
        p->color.z = (float)RandRange(1.0 - v, v + 1.0);
    }

    if (sampler) {
        Vec3 pt(p->pos);
        if (b1be) {
            xfC8.Transform(&pt);
            xf100.Transform(&pt);
        }
        if (sampler->Contains(&pt)) {
            Vec4 col;
            sampler->Sample(&col, &pt);
            p->alpha = p->alpha * col.w;
            p->color = Vec3(p->color.x * col.x, p->color.y * col.y, p->color.z * col.z);
        }
    }

    {
        float v = desc->fcc;
        p->f30 = (v > kZero) ? FUN_00a78f80(v) : kOne;
    }

    Vec3* pv = &p->pos;
    if (xfC8.flags & 2) {
        *pv = xfC8.Rotate(*pv);
    }
    {
        float s = xfC8.scale;
        pv->x = s * pv->x;
        pv->y = s * pv->y;
        pv->z = pv->z * s;
        pv->x = xfC8.t.x + pv->x;
        pv->y = xfC8.t.y + pv->y;
        pv->z = xfC8.t.z + pv->z;
    }
    if (xfC8.flags & 2) {
        p->vel = xfC8.Rotate(p->vel);
    }

    if (!fromVolume && Bit(desc->flags[0], 3)) {
        Camera_s00aae8c0a* c = camera;
        float a = (p->vel.z * c->m7c + p->vel.y * c->m78) + c->m74 * p->vel.x;
        float b = (p->vel.z * c->m64 + p->vel.y * c->m60) + p->vel.x * c->m5c;
        float inv = kOne / spd;
        float r = sqrtf(b * b + a * a) / desc->f164;
        float g = *desc->p88;
        pv->x = (g * ((p->vel.x * kHalf) * r)) * inv + pv->x;
        pv->y = (g * ((p->vel.y * kHalf) * r)) * inv + pv->y;
        pv->z = (g * ((p->vel.z * kHalf) * r)) * inv + pv->z;
    }

    if (b210) {
        int base = i1fc;
        for (SpawnRec* r = recBegin; r != recEnd; r++) {
            if ((*r->b & g_SurfaceMask) == 0)
                continue;
            int pa = r->has8 ? r->c + base : 0;
            Vec3 hit;
            if (r->a->Collide(pv, pv, &hit, 0, pa, 0)) {
                float sc = ((float*)r->b)[8];
                if (sc != kZero) {
                    pv->x = pv->x + hit.x * sc;
                    pv->y = hit.y * sc + pv->y;
                    pv->z = hit.z * sc + pv->z;
                }
                return true;
            }
        }
    }
    return true;
}

// @ 0x00aaf560
void s00aae8c0b_ns::ParticleEffectB::SpawnChainParticle(Particle* p)
{
    Desc* d = mChainSystem->desc;
    p->age = 0.0f;
    p->life = (float)(RandRange(d->lifeMin, d->lifeMax) * lifeScale);
    if (!mChainSystem->IsActive())
        mChainSystem->Start(0);
    if (static_cast<unsigned short>(d->flags.lo >> 26) & 1) {
        if ((int)this & 0x1000)
            mChainSystem->InitParticle(p);
        else
            mChainSystem->InitParticle(p);
    }
    ParticleEffectB* chain = mChainSystem;
    p->prev = chain->mParticlesPrev;
    p->next = (Particle*)&chain->mParticlesNext;
    p->next->prev = p;
    p->prev->next = p;
    chain->mParticleCount++;
}

// @ 0x00aaf630
s00aae8c0b_ns::Particle* s00aae8c0b_ns::AllocateParticle()
{
    Particle* p;
    do {
        p = sFreeParticles;
        if (p) {
            sFreeParticles = p->next;
            p->prev = 0;
            p->next = 0;
            return p;
        }
    } while (sParticlePool.AddCore(0, 0));
    return 0;
}

// @ 0x00aaf670
void s00aae8c0b_ns::ParticleEffectB::KillParticle(Particle* p)
{
    if (mChainSystem && mChainSystem->desc) {
        uint32_t f = desc->flags.hi;
        if ((f & 1) || (((f >> 1) & 1) ^ (p->age >= p->life))) {
            SpawnChainParticle(p);
            ParticleEffectB* chain = mChainSystem;
            if (chain && mParticleCount == 0 && mDelayedStopActive)
                chain->Stop(0);
            return;
        }
    }
    p->next = sFreeParticles;
    sFreeParticles = p;
}

// ---- slice s00aa9050: beam/attachment point update and particle collider ----
namespace s00aa9050_ns {

struct Vec3 { float x, y, z; };

struct Xform {                                       // 0x38-byte transform
    unsigned mFlags;                                 // +0x00
    Vec3     mPosition;                              // +0x04
    float    mScale;                                 // +0x10
    float    mMatrix[9];                             // +0x14
    void Transform(Vec3* point);                     // 0x007cdee0 (thiscall, ret 4)
    void InverseTransformPoint(Vec3* point);         // 0x007cda70
    void InverseTransformDir(Vec3* point);           // 0x00a78e90
    void InverseRotate(Vec3* point);                 // 0x00a7ca50
};

struct AttachConfig {                                // pointed to by owner+0x24
    char     pad00[8];
    unsigned mFlags;                                 // +0x08
};
struct AttachTarget {                                // pointed to by owner+0x1b4
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c();
    virtual void t10(); virtual void t14();
    virtual bool  Accept(Vec3* point);               // +0x18
    virtual void  t1cdummy();
    virtual float GetRange(Vec3* point);             // +0x20
};
struct RandomGlobal { double RandomDouble(); };      // 0x009360d0
extern RandomGlobal _sRandomGlobal;                  // 0x016778dc
double cConfigManagerUnnamedB90(float* values);      // 0x007cdb90
struct AttachPoint { char pad00[0x10]; Vec3 mPosition; };
struct BeamAttachUpdater {
    char          pad00[0x24];
    AttachConfig* mpConfig;                          // +0x24
    char          pad28[0xc8 - 0x28];
    Xform         mWorldXform;                       // +0xc8
    Xform         mLocalXform;                       // +0x100
    char          pad138[0x188 - 0x138];
    float         mMinRange;                         // +0x188
    float         mMaxRange;                         // +0x18c
    char          pad190[0x1b4 - 0x190];
    AttachTarget* mpTarget;                          // +0x1b4
    char          pad1b8[0x1bd - 0x1b8];
    bool          mEnabled;                          // +0x1bd
    char          pad1be[0x1c8 - 0x1be];
    float         mField1c8;                         // +0x1c8
    char          pad1cc[0x1d4 - 0x1cc];
    float         mField1d4;                         // +0x1d4
    bool UpdateAttachPoint(AttachPoint* io);         // 0x00aa97f0
};

static inline bool ColliderBit(uint32_t value, int bit) { return (value >> bit) & 1; }
struct Surface {
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c();
    virtual void t10(); virtual void t14();
    virtual bool  Contains(Vec3* point);             // +0x18
    virtual void  t1cdummy();
    virtual float HeightAt(Vec3* point);             // +0x20
    virtual void  NormalAt(Vec3* out, Vec3* point);  // +0x24
    virtual void  DirectionAt(Vec3* out, Vec3* point); // +0x28
};
struct ParticleDesc {
    char     pad00[8];
    unsigned mFlags;                                 // +0x08
    char     pad0c[0x1c0 - 0x0c];
    float    mBounce;                                // +0x1c0
    float    mFloorMin;                              // +0x1c4
    float    mStrength;                              // +0x1c8
    float    mLookAhead;                             // +0x1cc
    float    mScaleZ;                                // +0x1d0
    float    mKillBelow;                             // +0x1d4
    float    mKillChance;                            // +0x1d8
};
struct ColliderParticle { char pad00[0x10]; Vec3 mPos; Vec3 mVel; };
struct Collider {
    char           pad00[0x24];
    ParticleDesc*  mpDesc;                           // +0x24
    char           pad28[0x100 - 0x28];
    Xform          mXform;                           // +0x100
    char           pad138[0x180 - 0x138];
    float          mDamping;                         // +0x180
    char           pad184[0x1b0 - 0x184];
    Surface*       mpSurface;                        // +0x1b0
    char           pad1b4[0x1bc - 0x1b4];
    bool           mbLocal;                         // +0x1bc
    bool Collide(ColliderParticle* p, float dt);     // 0x00aa9050
};

// @ 0x00aa9050
bool Collider::Collide(ColliderParticle* p, float dt)
{
    Vec3 normal;
    Vec3 scratch;
    Vec3 point;
    scratch.x = -1.07374176e8f;
    scratch.y = -1.07374176e8f;
    scratch.z = -1.07374176e8f;
    point.x = p->mPos.x;
    point.y = p->mPos.y;
    point.z = p->mPos.z;
    if (mbLocal) {
        if (mXform.mFlags & 2) {
            float px = point.x, py = point.y, pz = point.z;
            float* m = mXform.mMatrix;
            float t = m[6] * pz;
            float u = m[3] * py;
            t = t + u;
            u = m[0] * px;
            float x = t + u;
            t = m[7] * pz;
            u = m[4] * py;
            t = t + u;
            u = m[1] * px;
            float y = t + u;
            t = m[8] * pz;
            u = m[5] * py;
            t = t + u;
            u = m[2] * px;
            float z = t + u;
            point.x = x; point.y = y; point.z = z;
            scratch.x = x; scratch.y = y; scratch.z = z;
        }
        float t = mXform.mScale * point.x;
        point.x = mXform.mPosition.x + t;
        t = mXform.mScale * point.y;
        point.y = mXform.mPosition.y + t;
        t = mXform.mScale * point.z;
        point.z = mXform.mPosition.z + t;
    }
    if (!mpSurface->Contains(&point))
        return !ColliderBit(mpDesc->mFlags, 17);

    ParticleDesc* desc = mpDesc;
    unsigned flags = desc->mFlags;
    if (ColliderBit(flags, 15)) {
        mpSurface->DirectionAt(&scratch, &point);
        if (mbLocal)
            mXform.InverseTransformDir(&scratch);
        float strength = desc->mStrength;
        float damping = mDamping;
        float sx = scratch.x * strength;
        float sy = scratch.y * strength;
        float sz = scratch.z * strength;
        p->mVel.x = sx * damping;
        p->mVel.y = sy * damping;
        p->mVel.z = sz * damping;
        return true;
    }
    if (ColliderBit(flags, 16)) {
        mpSurface->DirectionAt(&scratch, &point);
        if (mbLocal)
            mXform.InverseTransformDir(&scratch);
        float strength = desc->mStrength;
        float damping = mDamping;
        float sx = scratch.x * strength;
        float sy = scratch.y * strength;
        float sz = scratch.z * strength;
        float tx = sx * dt;
        float ty = sy * dt;
        float tz = sz * dt;
        float px = tx * damping;
        float py = ty * damping;
        float pz = tz * damping;
        p->mVel.x = p->mVel.x + px;
        p->mVel.y = p->mVel.y + py;
        p->mVel.z = p->mVel.z + pz;
        return true;
    }
    if (ColliderBit(flags, 14)) {
        float lookAhead = desc->mLookAhead;
        float vx = p->mVel.x;
        float vy = p->mVel.y;
        float vz = p->mVel.z;
        double sum = ((double)vx * vx + (double)vy * vy) + (double)vz * vz;
        double root = _mm_cvtsd_f64(_mm_sqrt_sd(_mm_set_sd(sum), _mm_set_sd(sum)));
        float len = (float)root;
        float xs = vx * lookAhead;
        float ys = vy * lookAhead;
        float zs = vz * lookAhead;
        if (len > 10.0f) {
            float inv = 1.0f / len;
            scratch.x = inv * xs;
            scratch.y = inv * ys;
            scratch.z = inv * zs;
        } else {
            scratch.x = xs * 0.1f;
            scratch.y = ys * 0.1f;
            scratch.z = zs * 0.1f;
        }
        if (mbLocal)
            mXform.Transform(&scratch);
        scratch.x = scratch.x + point.x;
        scratch.y = scratch.y + point.y;
        scratch.z = scratch.z + point.z;
        if (mpSurface->Contains(&scratch)) {
            float height = mpSurface->HeightAt(&scratch);
            float depth = scratch.z - height;
            ParticleDesc* pd = mpDesc;
            if (depth < pd->mKillBelow)
                return false;
            if (depth < pd->mFloorMin) {
                mpSurface->NormalAt(&normal, &scratch);
                if (mbLocal)
                    mXform.InverseRotate(&normal);
                pd = mpDesc;
                float t = pd->mFloorMin - depth;
                float tt = t * t;
                float nx = normal.x * tt;
                float ny = normal.y * tt;
                float nz = normal.z * tt;
                float k = pd->mStrength * mDamping;
                k = k * dt;
                float ax = nx * k;
                float ay = ny * k;
                float az = pd->mScaleZ * nz;
                az = az * k;
                p->mVel.x = p->mVel.x + ax;
                p->mVel.y = p->mVel.y + ay;
                p->mVel.z = p->mVel.z + az;
                return true;
            }
        }
        return true;
    }

    if (desc->mBounce == 0.0f) {
        float height = mpSurface->HeightAt(&point);
        if (!ColliderBit(mpDesc->mFlags, 18) && !(height > point.z))
            return true;
        p->mPos.x = point.x;
        p->mPos.y = point.y;
        p->mPos.z = height;
        mpSurface->NormalAt(&normal, &point);
        if (mbLocal) {
            mXform.InverseTransformPoint(&p->mPos);
            mXform.InverseRotate(&normal);
        }
        float a = p->mVel.x * normal.x;
        float b = p->mVel.z * normal.z;
        a = a + b;
        b = p->mVel.y * normal.y;
        a = a + b;
        float d = -a;
        if (d > 0.0f) {
            float t = normal.x * d;
            p->mVel.x = p->mVel.x + t;
            t = normal.y * d;
            p->mVel.y = p->mVel.y + t;
            t = normal.z * d;
            p->mVel.z = p->mVel.z + t;
        }
        return true;
    }

    float height = mpSurface->HeightAt(&point);
    if (!(height > point.z))
        return true;
    float chance = mpDesc->mKillChance;
    if (chance != 0.0f) {
        if (chance == 1.0f)
            return false;
        if (!(mpDesc->mKillChance < _sRandomGlobal.RandomDouble()))
            return false;
    }
    p->mPos.x = point.x;
    p->mPos.y = point.y;
    p->mPos.z = height;
    mpSurface->NormalAt(&normal, &point);
    if (mbLocal) {
        mXform.InverseTransformPoint(&p->mPos);
        mXform.InverseRotate(&normal);
    }
    float a = p->mVel.x * normal.x;
    float b = p->mVel.z * normal.z;
    a = a + b;
    b = p->mVel.y * normal.y;
    a = a + b;
    float bounce = mpDesc->mBounce + 1.0f;
    a = a * bounce;
    float t = normal.x * a;
    p->mVel.x = p->mVel.x - t;
    t = normal.y * a;
    p->mVel.y = p->mVel.y - t;
    t = normal.z * a;
    p->mVel.z = p->mVel.z - t;
    return true;
}

// @ 0x00aa97f0
bool BeamAttachUpdater::UpdateAttachPoint(AttachPoint* io)
{
    Vec3 pos;
    pos.x = io->mPosition.x;
    pos.y = io->mPosition.y;
    pos.z = io->mPosition.z;
    if (mEnabled) {
        if (mWorldXform.mFlags & 2) {
            Vec3 transformed;
            transformed.x = (mWorldXform.mMatrix[3] * pos.y + mWorldXform.mMatrix[6] * pos.z)
                            + mWorldXform.mMatrix[0] * pos.x;
            transformed.y = (mWorldXform.mMatrix[4] * pos.y + mWorldXform.mMatrix[7] * pos.z)
                            + mWorldXform.mMatrix[1] * pos.x;
            transformed.z = (mWorldXform.mMatrix[5] * pos.y + mWorldXform.mMatrix[8] * pos.z)
                            + mWorldXform.mMatrix[2] * pos.x;
            pos = transformed;
        }
        pos.x = mWorldXform.mPosition.x + mWorldXform.mScale * pos.x;
        pos.y = mWorldXform.mPosition.y + mWorldXform.mScale * pos.y;
        pos.z = mWorldXform.mPosition.z + mWorldXform.mScale * pos.z;
        if (mLocalXform.mFlags & 2) {
            Vec3 transformed;
            transformed.x = (mLocalXform.mMatrix[3] * pos.y + mLocalXform.mMatrix[6] * pos.z)
                            + mLocalXform.mMatrix[0] * pos.x;
            transformed.y = (mLocalXform.mMatrix[4] * pos.y + mLocalXform.mMatrix[7] * pos.z)
                            + mLocalXform.mMatrix[1] * pos.x;
            transformed.z = (mLocalXform.mMatrix[5] * pos.y + mLocalXform.mMatrix[8] * pos.z)
                            + mLocalXform.mMatrix[2] * pos.x;
            pos = transformed;
        }
        pos.x = mLocalXform.mPosition.x + mLocalXform.mScale * pos.x;
        pos.y = mLocalXform.mPosition.y + mLocalXform.mScale * pos.y;
        pos.z = mLocalXform.mPosition.z + mLocalXform.mScale * pos.z;
    }
    AttachTarget* target = mpTarget;
    if (!target)
        return false;
    if (!target->Accept(&pos))
        return false;
    float range = mpTarget->GetRange(&pos);
    if ((mpConfig->mFlags >> 6) & 1) {
        if (range < mMinRange)
            return false;
        if (range > mMaxRange)
            return false;
    } else if ((mpConfig->mFlags >> 7) & 1) {
        if (_sRandomGlobal.RandomDouble() >= range)
            return false;
    }
    if ((mpConfig->mFlags >> 5) & 1) {
        pos.z = range;
        float offset[2];
        offset[0] = mField1c8;
        offset[1] = mField1d4;
        pos.z = pos.z + cConfigManagerUnnamedB90(offset);
    }
    if (mEnabled) {
        mLocalXform.InverseTransformPoint(&pos);
        mWorldXform.InverseTransformPoint(&pos);
    }
    io->mPosition = pos;
    return true;
}

} // namespace s00aa9050_ns

// ---- slice s00aa9b70: per-mode basis-colour / normal builder ----
namespace s00aa9b70_ns {

static __forceinline double Len3(float a, float b, float c) {
    return sqrt((double)a * a + (double)b * b + (double)c * c);
}
struct V3 { float x, y, z; };
struct VecXform { unsigned char data[0x38]; void Apply(float* v); };  // 0xa7d6b0
struct BasisData {
    unsigned char pad00[0x5c];
    float defaultBasis0, defaultBasis1, defaultBasis2;     // +0x5c
    float caseBasis0, caseBasis1, caseBasis2;              // +0x68
    float defaultNormal0, defaultNormal1, defaultNormal2;  // +0x74
    unsigned char pad80[0x74];
    float caseNormal0, caseNormal1, caseNormal2;           // +0xf4
};
struct EffectParams {
    unsigned char pad00[0x2c];
    float vecA0, vecA1, vecA2;                             // +0x2c
    float vecB0, vecB1, vecB2;                             // +0x38
    unsigned char pad44[0xee];
    unsigned char countX, countY, mode;                    // +0x132
    unsigned char pad135[0x4b];
    unsigned char colorA, colorB, colorC, colorD;          // +0x180
};
struct BasisSource {
    unsigned char pad00[0x30];
    BasisData* data;                                       // +0x30
    unsigned char pad34[0x94];
    VecXform transform0;                                   // +0xc8
    VecXform transform1;                                   // +0x100
};
extern float DAT_01679444, DAT_01679448, DAT_0167944c;
extern V3 DAT_016794a0[2];
struct EffectOutput {
    V3 basis;                           // +0x00
    V3 normal;                          // +0x0c
    float color0, color1, color2, color3; // +0x18
    unsigned char modeFlags;            // +0x28
    unsigned char pad29[3];
    float invCountX, invCountY;         // +0x2c
    int countX, countY, levels;         // +0x34
};

// @ 0x00aa9b70
int FUN_00aa9b70(BasisSource* source, EffectParams* params, EffectOutput* out)
{
    float local_18, local_14, local_10, local_c, local_8, local_4;
    float fVar6, fVar2;
    double dInv;
    int uVar5;
    unsigned char uVar4;
    (void)local_18; (void)local_14; (void)local_10; (void)local_c; (void)local_8; (void)local_4;

    switch (params->mode) {
    case 1:
    case 5: {
        V3 v;
        v.x = (params->vecB0 + params->vecA0) * 0.5f;
        v.y = (params->vecB1 + params->vecA1) * 0.5f;
        v.z = (params->vecB2 + params->vecA2) * 0.5f;
        if (params->mode == 1) {
            source->transform0.Apply(&v.x);
            source->transform1.Apply(&v.x);
        }
        V3 c;
        c.x = v.y * DAT_0167944c - v.z * DAT_01679448;
        c.y = v.z * DAT_01679444 - v.x * DAT_0167944c;
        c.z = v.x * DAT_01679448 - v.y * DAT_01679444;
        fVar6 = (float)Len3(c.z, c.y, c.x);
        if (!(fVar6 > 0.0001f)) {
            out->basis = DAT_016794a0[0];
            out->normal = DAT_016794a0[1];
        } else {
            fVar6 = 1.0f / fVar6;
            v.x = fVar6 * c.x;
            v.y = c.y * fVar6;
            v.z = c.z * fVar6;
            out->basis = v;
            c.x = out->basis.z * DAT_01679448 - out->basis.y * DAT_0167944c;
            c.y = out->basis.x * DAT_0167944c - out->basis.z * DAT_01679444;
            c.z = out->basis.y * DAT_01679444 - out->basis.x * DAT_01679448;
            out->normal = c;
        }
        if (params->mode == 5) {
            source->transform0.Apply(&out->basis.x);
            source->transform0.Apply(&out->normal.x);
            source->transform1.Apply(&out->basis.x);
            source->transform1.Apply(&out->normal.x);
        }
        break;
    }
    case 6: {
        float* pfVar1 = &out->normal.x;
        *pfVar1 = DAT_01679444;
        out->normal.y = DAT_01679448;
        out->normal.z = DAT_0167944c;
        source->transform0.Apply(pfVar1);
        source->transform1.Apply(pfVar1);
        out->basis.x = source->data->caseBasis0;
        out->basis.y = source->data->caseBasis1;
        out->basis.z = source->data->caseBasis2;
        fVar6 = out->basis.y;
        fVar2 = out->basis.x;
        out->basis.x = out->normal.z * fVar6 - out->normal.y * out->basis.z;
        out->basis.y = *pfVar1 * out->basis.z - out->normal.z * fVar2;
        out->basis.z = out->normal.y * fVar2 - *pfVar1 * fVar6;
        dInv = 1.0 / (Len3(out->basis.x, out->basis.y, out->basis.z) + 0.1f);
        out->basis.x = (float)(dInv * out->basis.x);
        out->basis.y = (float)(out->basis.y * dInv);
        out->basis.z = (float)(dInv * out->basis.z);
        break;
    }
    case 7: {
        out->normal.x = source->data->caseNormal0;
        out->normal.y = source->data->caseNormal1;
        out->normal.z = source->data->caseNormal2;
        out->basis.x = source->data->caseBasis0;
        out->basis.y = source->data->caseBasis1;
        out->basis.z = source->data->caseBasis2;
        fVar6 = out->basis.y;
        fVar2 = out->basis.x;
        out->basis.x = out->normal.z * fVar6 - out->normal.y * out->basis.z;
        out->basis.y = out->normal.x * out->basis.z - out->normal.z * fVar2;
        out->basis.z = out->normal.y * fVar2 - out->normal.x * fVar6;
        dInv = 1.0 / (Len3(out->basis.x, out->basis.y, out->basis.z) + 0.1f);
        out->basis.x = (float)(dInv * out->basis.x);
        out->basis.y = (float)(out->basis.y * dInv);
        out->basis.z = (float)(dInv * out->basis.z);
        break;
    }
    default:
        out->basis.x = source->data->defaultBasis0;
        out->basis.y = source->data->defaultBasis1;
        out->basis.z = source->data->defaultBasis2;
        out->normal.x = source->data->defaultNormal0;
        out->normal.y = source->data->defaultNormal1;
        out->normal.z = source->data->defaultNormal2;
        break;
    }

    if (params->colorA != 0 || params->colorC != 0) {
        out->color0 = (float)params->colorB * 0.003921569f;
        out->color1 = (float)params->colorA * 0.0627451f;
        out->color2 = (float)params->colorD * 0.003921569f;
        out->color3 = (float)params->colorC * 0.0627451f;
    }
    if ((params->countX < 2) && (params->countY < 2)) {
        uVar4 = 0;
    } else {
        uVar4 = 1;
    }
    out->modeFlags = uVar4;
    out->invCountX = 1.0f / (float)params->countX;
    out->invCountY = 1.0f / (float)params->countY;
    out->countX = (int)params->countX - 1;
    out->countY = (int)params->countY - 1;
    out->levels = 0;
    uVar5 = (int)params->countX;
    while (1 < uVar5) {
        uVar5 >>= 1;
        ++out->levels;
    }
    return uVar5;
}

} // namespace s00aa9b70_ns

// ---- slice s00aabc20: EA::Swarm particle quad streamers (namespaced stand-ins) ----
namespace s00aabc20_ns {

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

struct Vector3_s00aabc20 { float x, y, z; };
struct Matrix33_s00aabc20 { float m[3][3]; };
struct Matrix44_s00aabc20 { float m[4][4]; };

template <typename T>
struct SPVector_s00aabc20 {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    u32 mAllocator[2];
    int  size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};

struct cWiggle_s00aabc20 {
    float   mTimeRate;
    Vector3_s00aabc20 mRateDir;
    Vector3_s00aabc20 mWiggleDir;
};

struct cParticle_s00aabc20 {
    cParticle_s00aabc20* mpNext;
    cParticle_s00aabc20* mpPrev;
    float      mAge;
    float      mLife;
    Vector3_s00aabc20    mPosition;
    Vector3_s00aabc20    mVelocity;
    float      mOverallSize;
    float      mOverallAspect;
    float      mOverallRotation;
    float      mOverallAlpha;
    Vector3_s00aabc20    mOverallColor;
    u8         mFrame;
    u8         mUnused[3];
};

struct cTransform_s00aabc20 {
    u16      mFlags;
    u16      mModificationCount;
    Vector3_s00aabc20  mTranslation;
    float    mScale;
    Matrix33_s00aabc20 mRotation;
};

struct cBoundingBox_s00aabc20 {
    Vector3_s00aabc20 mMin;
    Vector3_s00aabc20 mMax;
};

struct cGlobalParams_s00aabc20 {
    float    mParticleDensity;
    float    mParticleScale;
    int      mParticleMultThreshold;
    float    mMaxParticleSize;
    int      mMaxParticles;
    int      mMaxEffects;
    int      mMaxDistributeSamples;
    Matrix44_s00aabc20 mProjectionMatrix;
};

struct cParticlesDescription_s00aabc20 {
    void*                 vftable;
    u32                   pad004;
    u32                   mFlags;
    u32                   pad00c[(0x7c - 0x0c) / 4];
    float                 mRateCurveTime;
    u32                   pad080[2];
    SPVector_s00aabc20<float>       mSizeCurve;
    float                 mSizeVary;
    SPVector_s00aabc20<float>       mAspectCurve;
    float                 mAspectVary;
    SPVector_s00aabc20<float>       mRotationCurve;
    float                 mRotationVary;
    float                 mRotationOffset;
    SPVector_s00aabc20<Vector3_s00aabc20> mColorCurve;
    Vector3_s00aabc20     mColorVary;
    SPVector_s00aabc20<float>       mAlphaCurve;
    u32                   pad108[(0x164 - 0x108) / 4];
    float                 mVelocityStretch;
    float                 mScrewRate;
    SPVector_s00aabc20<cWiggle_s00aabc20> mWiggles;
    u8                    mScreenBloomAlphaRate;
    u8                    mScreenBloomAlphaBase;
    u8                    mScreenBloomSizeRate;
    u8                    mScreenBloomSizeBase;
    SPVector_s00aabc20<Vector3_s00aabc20> mLoopBoxColorCurve;
    SPVector_s00aabc20<float>       mLoopBoxAlphaCurve;
    enum { kFlagScrewCylindrical = 29, kFlagLoopBox = 30 };
    bool IsSet(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};

struct cITextureParticleRenderer_s00aabc20 {
    virtual int  GetBuffer(int count, u8** buffer, int* stride);
    virtual void GetVertexAndIndexBuffer();
    virtual void ReleaseAndDrawBuffer();
};

struct cParticlesEffect_s00aabc20 {
    u32                    pad000[0x18 / 4];
    cParticle_s00aabc20*             mParticlesFirst;
    cParticle_s00aabc20*             mParticlesLast;
    int                    mParticleCount;
    cParticlesDescription_s00aabc20* mDesc;
    int                    mCollectionIndex;
    void*                  mWorld;
    cGlobalParams_s00aabc20*         mGlobalParams;
    u32                    pad034;
    double                 mOverallTime;
    u32                    pad040[(0xc8 - 0x40) / 4];
    cTransform_s00aabc20             mSourceTransform;
    cTransform_s00aabc20             mRigidTransform;
    u32                    pad138[(0x198 - 0x138) / 4];
    float                  mCurrentSizeScale;
    float                  mCurrentAlphaScale;
    float                  mCurrentMapForceScale;
    Vector3_s00aabc20                mCurrentColorScale;
    u32                    pad1b0[(0x1c0 - 0x1b0) / 4];
    cBoundingBox_s00aabc20           mEmissionVolume;
};

struct SinCosEntry_s00aabc20 { float s, c; };
extern SinCosEntry_s00aabc20 gSinCosTable_s00aabc20[16];
extern float       gSinCosInvStep_s00aabc20;
extern float       gSinCosStep_s00aabc20;
extern float       gDegToRad_s00aabc20;

void WigglePoint_s00aabc20(float time, const SPVector_s00aabc20<cWiggle_s00aabc20>& wiggles,
                           const Vector3_s00aabc20& origin, Vector3_s00aabc20& point);

struct StreamerInfo_s00aabc20 {
    Vector3_s00aabc20 mAxis0;
    Vector3_s00aabc20 mAxis1;
    float   mBloomAlphaBase;
    float   mBloomAlphaRate;
    float   mBloomSizeBase;
    float   mBloomSizeRate;
    u8      mField28;
    float   mField2c;
    float   mField30;
    u32     mField34;
    u32     mField38;
    u32     mField3c;
};

void StreamerSetup_s00aabc20(cParticlesEffect_s00aabc20* effect, cParticlesDescription_s00aabc20* desc,
                             StreamerInfo_s00aabc20* info);

static __forceinline float Min(float a, float b)
{ return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static __forceinline float Max(float a, float b)
{ return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static __forceinline float Clamp(float v, float lo, float hi)
{ return Min(Max(lo, v), hi); }
static __forceinline int FloatToInt(float v)
{ return _mm_cvt_ss2si(_mm_set_ss(v)); }
static __forceinline int FloorToInt(float v)
{ int i = FloatToInt(v); if (v < (float)i) i = i - 1; return i; }
static __forceinline const float& MaxRef(const float& a, const float& b)
{ return (a < b) ? b : a; }
static __forceinline const float& MinRef(const float& a, const float& b)
{ return (b < a) ? b : a; }

static __forceinline void FastSinCos(float angle, float& s, float& c)
{
    float k = angle * gSinCosInvStep_s00aabc20 + 12582912.0f;
    u32 bits = *(u32*)&k;
    u32 idx = bits & 0xf;
    float r = angle - (float)(int)(bits - 0x4b400000) * gSinCosStep_s00aabc20;
    float s0 = gSinCosTable_s00aabc20[idx].s;
    float c0 = gSinCosTable_s00aabc20[idx].c;
    s = (c0 - s0 * r * 0.5f) * r + s0;
    c = c0 - (c0 * r * 0.5f + s0) * r;
}

static __forceinline float SampleCurve(const float* curve, unsigned int last, float t)
{
    if (last == 0) return curve[0];
    float f = (float)last * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f) return (curve[i + 1] - curve[i]) * frac + curve[i];
    return curve[i];
}

static __forceinline Vector3_s00aabc20 SampleCurve(const Vector3_s00aabc20* curve, unsigned int last, float t)
{
    Vector3_s00aabc20 v;
    if (last == 0) {
        v = curve[0];
    } else {
        float f = (float)last * t;
        int i = (int)f;
        float frac = f - (float)i;
        const Vector3_s00aabc20& a = curve[i];
        if (frac > 0.0f) {
            const Vector3_s00aabc20& b = curve[i + 1];
            v.x = a.x + (b.x - a.x) * frac;
            v.y = a.y + (b.y - a.y) * frac;
            v.z = a.z + (b.z - a.z) * frac;
        } else {
            v = a;
        }
    }
    return v;
}

static __forceinline Vector3_s00aabc20 Rotate(const Vector3_s00aabc20& v, const Matrix33_s00aabc20& m)
{
    Vector3_s00aabc20 r;
    r.x = m.m[2][0] * v.z + m.m[1][0] * v.y + m.m[0][0] * v.x;
    r.y = m.m[2][1] * v.z + m.m[1][1] * v.y + m.m[0][1] * v.x;
    r.z = m.m[2][2] * v.z + m.m[1][2] * v.y + m.m[0][2] * v.x;
    return r;
}

static __forceinline u8 ColorToByte(float v)
{ return (u8)FloatToInt(Min(Max(0.0f, v) * 255.0f, 255.0f)); }

static __forceinline void ApplyLoopBox(cParticlesEffect_s00aabc20* effect, cParticlesDescription_s00aabc20* desc,
                                       Vector3_s00aabc20& pos, Vector3_s00aabc20& color, float& alpha)
{
    const Vector3_s00aabc20& origin = effect->mSourceTransform.mTranslation;
    const cBoundingBox_s00aabc20& box = effect->mEmissionVolume;
    Vector3_s00aabc20 rel;
    rel.x = (pos.x - origin.x) - box.mMin.x;
    rel.y = (pos.y - origin.y) - box.mMin.y;
    rel.z = (pos.z - origin.z) - box.mMin.z;
    Vector3_s00aabc20 u;
    u.x = rel.x / (box.mMax.x - box.mMin.x);
    u.y = rel.y / (box.mMax.y - box.mMin.y);
    u.z = rel.z / (box.mMax.z - box.mMin.z);
    Vector3_s00aabc20 frac;
    frac.x = u.x - (float)FloorToInt(u.x);
    frac.y = u.y - (float)FloorToInt(u.y);
    frac.z = u.z - (float)FloorToInt(u.z);
    const Matrix33_s00aabc20& rot = effect->mSourceTransform.mRotation;
    float t = rot.m[1][2] * (frac.z - 0.5f) + rot.m[1][1] * (frac.y - 0.5f)
            + rot.m[1][0] * (frac.x - 0.5f) + 0.5f;
    t = Clamp(t, 0.0f, 1.0f);
    if (!desc->mLoopBoxColorCurve.empty()) {
        Vector3_s00aabc20 c = SampleCurve(desc->mLoopBoxColorCurve.mpBegin,
                                          desc->mLoopBoxColorCurve.size() - 1, t);
        color.x = c.x * color.x;
        color.y = c.y * color.y;
        color.z = c.z * color.z;
    }
    if (!desc->mLoopBoxAlphaCurve.empty())
        alpha = SampleCurve(desc->mLoopBoxAlphaCurve.mpBegin,
                            desc->mLoopBoxAlphaCurve.size() - 1, t) * alpha;
    pos.x = (box.mMax.x - box.mMin.x) * frac.x + box.mMin.x + origin.x;
    pos.y = (box.mMax.y - box.mMin.y) * frac.y + box.mMin.y + origin.y;
    pos.z = (box.mMax.z - box.mMin.z) * frac.z + box.mMin.z + origin.z;
}

struct CurveLimits_s00aabc20 {
    unsigned int color;
    unsigned int alpha;
    unsigned int size;
    unsigned int aspect;
    unsigned int rotation;
};

struct QuadParticle_s00aabc20 {
    Vector3_s00aabc20 pos;
    float   t;
    Vector3_s00aabc20 axis;
    float   size;
    u32     color;
};

static __forceinline void ComputeQuadParticle(cParticlesEffect_s00aabc20* effect, cParticlesDescription_s00aabc20* desc,
                                              const StreamerInfo_s00aabc20& info, const CurveLimits_s00aabc20& lim,
                                              const cParticle_s00aabc20* particle, QuadParticle_s00aabc20& q)
{
    const float t = particle->mAge / particle->mLife;
    float aspect = SampleCurve(desc->mAspectCurve.mpBegin, lim.aspect, t);
    (void)aspect;
    float size = particle->mOverallSize * effect->mCurrentSizeScale
               * SampleCurve(desc->mSizeCurve.mpBegin, lim.size, t);
    float rotation = particle->mOverallRotation * SampleCurve(desc->mRotationCurve.mpBegin, lim.rotation, t)
                   + desc->mRotationOffset;
    Vector3_s00aabc20 c = SampleCurve(desc->mColorCurve.mpBegin, lim.color, t);
    Vector3_s00aabc20 color;
    color.x = effect->mCurrentColorScale.x * (c.x * particle->mOverallColor.x);
    color.y = effect->mCurrentColorScale.y * (particle->mOverallColor.y * c.y);
    color.z = effect->mCurrentColorScale.z * (particle->mOverallColor.z * c.z);
    float alpha = particle->mOverallAlpha * SampleCurve(desc->mAlphaCurve.mpBegin, lim.alpha, t)
                * effect->mCurrentAlphaScale;
    Vector3_s00aabc20 pos = particle->mPosition;
    const float screwRate = desc->mScrewRate;
    if (screwRate != 0.0f) {
        const Vector3_s00aabc20& origin = effect->mSourceTransform.mTranslation;
        float dx = pos.x - origin.x;
        float dy = pos.y - origin.y;
        float dz = pos.z - origin.z;
        float s, cs;
        if (desc->IsSet(cParticlesDescription_s00aabc20::kFlagScrewCylindrical)) {
            float angle = sqrtf(dx * dx + dy * dy) * screwRate;
            FastSinCos(angle, s, cs);
        } else {
            FastSinCos(screwRate * dz, s, cs);
        }
        pos.x = dx * cs - dy * s + origin.x;
        pos.y = dx * s + dy * cs + origin.y;
    }
    if (desc->mWiggles.mpBegin != desc->mWiggles.mpEnd)
        WigglePoint_s00aabc20((float)(desc->mRateCurveTime * effect->mOverallTime), desc->mWiggles,
                              effect->mSourceTransform.mTranslation, pos);
    if (desc->IsSet(cParticlesDescription_s00aabc20::kFlagLoopBox))
        ApplyLoopBox(effect, desc, pos, color, alpha);
    const cTransform_s00aabc20& rigid = effect->mRigidTransform;
    if (rigid.mFlags & 2)
        pos = Rotate(pos, rigid.mRotation);
    const float scale = rigid.mScale;
    pos.x = rigid.mTranslation.x + pos.x * scale;
    pos.y = rigid.mTranslation.y + pos.y * scale;
    pos.z = rigid.mTranslation.z + pos.z * scale;
    size = scale * size;
    if (desc->mScreenBloomAlphaRate || desc->mScreenBloomSizeRate) {
        const Matrix44_s00aabc20& m = effect->mGlobalParams->mProjectionMatrix;
        float sx = m.m[2][0] * pos.z + m.m[1][0] * pos.y + m.m[0][0] * pos.x + m.m[3][0];
        float sy = m.m[2][1] * pos.z + m.m[1][1] * pos.y + m.m[0][1] * pos.x + m.m[3][1];
        float sw = m.m[2][3] * pos.z + m.m[1][3] * pos.y + m.m[0][3] * pos.x + m.m[3][3];
        float invW = 1.0f / sw;
        float ay = fabsf(invW * sy);
        float ax = fabsf(invW * sx);
        float d = 1.0f - MaxRef(ax, ay);
        float sizeFactor;
        if (d > 0.0f) {
            float one = 1.0f;
            float a = info.mBloomAlphaRate * d + info.mBloomAlphaBase;
            alpha = alpha * MinRef(a, one);
            float one2 = 1.0f;
            float b = info.mBloomSizeRate * d + info.mBloomSizeBase;
            sizeFactor = MinRef(b, one2);
        } else {
            alpha = info.mBloomAlphaBase * alpha;
            sizeFactor = info.mBloomSizeBase;
        }
        size = sizeFactor * size;
    }
    u8 r = ColorToByte(color.x);
    u8 g = ColorToByte(color.y);
    u8 b = ColorToByte(color.z);
    u8 a = ColorToByte(alpha);
    q.color = ((((u32)a << 8 | r) << 8 | g) << 8) | b;
    Vector3_s00aabc20 axis0 = info.mAxis0;
    Vector3_s00aabc20 axis1 = info.mAxis1;
    if (desc->mVelocityStretch != 0.0f) {
        Vector3_s00aabc20 vel = particle->mVelocity;
        if (rigid.mFlags & 2)
            vel = Rotate(vel, rigid.mRotation);
        float v1 = vel.x * info.mAxis1.x + vel.z * info.mAxis1.z + vel.y * info.mAxis1.y;
        float v0 = vel.x * info.mAxis0.x + vel.z * info.mAxis0.z + vel.y * info.mAxis0.y;
        float len = sqrtf(v0 * v0 + v1 * v1);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            float cs = inv * v0;
            float sn = inv * v1;
            axis1.x = info.mAxis1.x * sn + info.mAxis0.x * cs;
            axis1.y = info.mAxis1.y * sn + info.mAxis0.y * cs;
            axis1.z = info.mAxis1.z * sn + info.mAxis0.z * cs;
            axis0.x = info.mAxis0.x * sn - info.mAxis1.x * cs;
            axis0.y = info.mAxis0.y * sn - info.mAxis1.y * cs;
            axis0.z = info.mAxis0.z * sn - info.mAxis1.z * cs;
            if (len > desc->mVelocityStretch) {
                float stretch = len / desc->mVelocityStretch;
                axis1.x = axis1.x * stretch;
                axis1.y = stretch * axis1.y;
                axis1.z = stretch * axis1.z;
            }
        }
    }
    if (fabsf(rotation) > 1e-6f) {
        float s, cs;
        FastSinCos(gDegToRad_s00aabc20 * rotation, s, cs);
        axis1.x = axis1.x * cs - axis0.x * s;
        axis1.y = cs * axis1.y - s * axis0.y;
        axis1.z = cs * axis1.z - s * axis0.z;
    }
    q.pos = pos;
    q.t = t;
    q.axis = axis1;
    q.size = size;
}

static __forceinline void InitCurveLimits(const cParticlesDescription_s00aabc20* desc, CurveLimits_s00aabc20& lim)
{
    lim.color    = desc->mColorCurve.size() - 1;
    lim.alpha    = desc->mAlphaCurve.size() - 1;
    lim.aspect   = desc->mAspectCurve.size() - 1;
    lim.size     = desc->mSizeCurve.size() - 1;
    lim.rotation = desc->mRotationCurve.size() - 1;
}

struct V4F_s00aabc20 { float x, y, z, w; };
struct T2F_s00aabc20 { float u, v; };

// @ 0x00aabc20
void Stream_Quad_V4F_N4F_C4B_T2F(cParticlesEffect_s00aabc20* effect, cITextureParticleRenderer_s00aabc20* renderer,
                                 u8* offsets)
{
    cParticlesDescription_s00aabc20* desc = effect->mDesc;
    StreamerInfo_s00aabc20 info;
    StreamerSetup_s00aabc20(effect, desc, &info);
    cParticle_s00aabc20* particle = effect->mParticlesFirst;
    CurveLimits_s00aabc20 lim;
    InitCurveLimits(desc, lim);
    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;
        for (; count > 0; count--) {
            QuadParticle_s00aabc20 q;
            ComputeQuadParticle(effect, desc, info, lim, particle, q);
            u8* p = buffer + offsets[0];
            for (int i = 0; i < 4; i++) {
                V4F_s00aabc20& v = *(V4F_s00aabc20*)p;
                v.x = q.pos.x; v.y = q.pos.y; v.z = q.pos.z; v.w = q.t;
                p += stride;
            }
            p = buffer + offsets[1];
            for (int i = 0; i < 4; i++) {
                V4F_s00aabc20& v = *(V4F_s00aabc20*)p;
                v.x = q.axis.x * q.size; v.y = q.axis.y * q.size; v.z = q.axis.z * q.size; v.w = q.size;
                p += stride;
            }
            p = buffer + offsets[2];
            for (int i = 0; i < 4; i++) {
                *(u32*)p = q.color;
                p += stride;
            }
            p = buffer + offsets[3];
            ((T2F_s00aabc20*)p)->u = 0.0f; ((T2F_s00aabc20*)p)->v = 0.0f; p += stride;
            ((T2F_s00aabc20*)p)->u = 1.0f; ((T2F_s00aabc20*)p)->v = 0.0f; p += stride;
            ((T2F_s00aabc20*)p)->u = 1.0f; ((T2F_s00aabc20*)p)->v = 1.0f; p += stride;
            ((T2F_s00aabc20*)p)->u = 0.0f; ((T2F_s00aabc20*)p)->v = 1.0f;
            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00aad240
void Stream_Quad_V4F_N4F_C4B_T4B(cParticlesEffect_s00aabc20* effect, cITextureParticleRenderer_s00aabc20* renderer,
                                 u8* offsets)
{
    cParticlesDescription_s00aabc20* desc = effect->mDesc;
    StreamerInfo_s00aabc20 info;
    StreamerSetup_s00aabc20(effect, desc, &info);
    cParticle_s00aabc20* particle = effect->mParticlesFirst;
    CurveLimits_s00aabc20 lim;
    InitCurveLimits(desc, lim);
    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;
        for (; count > 0; count--) {
            QuadParticle_s00aabc20 q;
            ComputeQuadParticle(effect, desc, info, lim, particle, q);
            const u32 frame = (u32)particle->mFrame << 24;
            const u32 corner[4] = { frame, frame | 0xff0000, frame | 0xffff00, frame | 0xff00 };
            u8* pPos   = buffer + offsets[0];
            u8* pAxis  = buffer + offsets[1];
            u8* pColor = buffer + offsets[2];
            u8* pTex   = buffer + offsets[3];
            for (int i = 0; i < 4; i++) {
                V4F_s00aabc20& v = *(V4F_s00aabc20*)pPos;
                v.x = q.pos.x; v.y = q.pos.y; v.z = q.pos.z; v.w = q.t;
                pPos += stride;
                V4F_s00aabc20& n = *(V4F_s00aabc20*)pAxis;
                n.x = q.axis.x * q.size; n.y = q.axis.y * q.size; n.z = q.axis.z * q.size; n.w = q.size;
                pAxis += stride;
                *(u32*)pColor = q.color;
                pColor += stride;
                *(u32*)pTex = corner[i];
                pTex += stride;
            }
            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

} // namespace s00aabc20_ns

// ---- slice s00aaf700: particle-to-vertex writer + effect parameter setter ----
namespace s00aaf700_ns {

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef int            i32;

struct Vector3_s00aaf700 {
    float x, y, z;
    Vector3_s00aaf700() {}
    Vector3_s00aaf700(const Vector3_s00aaf700& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Matrix3_s00aaf700 {
    Vector3_s00aaf700 row[3];
    Matrix3_s00aaf700() {}
    Matrix3_s00aaf700(const Matrix3_s00aaf700& o)
    { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; }
};
struct RawMatrix3_s00aaf700 { float f[9]; };

extern Matrix3_s00aaf700 g_Identity3_s00aaf700;
extern float g_RadiansScale_s00aaf700;

struct cTransform_s00aaf700 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00aaf700 mTranslation;
    float mScale;
    Matrix3_s00aaf700 mRotation;
    void RotateZ(float angle);
    void PostTransformBy(const cTransform_s00aaf700& parent);
};

void __cdecl BuildBasisMode2_s00aaf700(const Vector3_s00aaf700* dir, Matrix3_s00aaf700* out);
void __cdecl BuildBasisMode3_s00aaf700(const Vector3_s00aaf700* dir, Matrix3_s00aaf700* out);
void __cdecl BuildBasisMode4_s00aaf700(const Vector3_s00aaf700* dir, Matrix3_s00aaf700* out);

struct FloatVec_s00aaf700 { float* mpBegin; float* mpEnd; float* mpCap; };
struct Vec3Vec_s00aaf700 { Vector3_s00aaf700* mpBegin; Vector3_s00aaf700* mpEnd; Vector3_s00aaf700* mpCap; };

struct Particle_s00aaf700 {
    Particle_s00aaf700* mpNext;
    uint32_t pad04;
    float mAge;
    float mLifetime;
    Vector3_s00aaf700 mPos;
    Vector3_s00aaf700 mDir;
    float mSize;
    uint32_t pad2c;
    float mSpin;
    float mAlpha;
    float mColorMul[3];
};

struct EmitterInfo_s00aaf700 {
    uint32_t pad0[34];
    FloatVec_s00aaf700 mScaleCurve;
    uint32_t pad94[9];
    FloatVec_s00aaf700 mSpinCurve;
    uint32_t padc4[3];
    float mSpinBase;
    Vec3Vec_s00aaf700 mColorCurve;
    uint32_t padE0[5];
    FloatVec_s00aaf700 mAlphaCurve;
    uint32_t pad100[13];
    uint8_t mOrientMode;
};

struct IVertexStream_s00aaf700 {
    virtual int Acquire(int count, char** ppBuf, int* pStride);
    virtual void Commit();
};

inline float EvalCurve(const FloatVec_s00aaf700& v, uint32_t n, float t)
{
    if (n == 0) return v.mpBegin[0];
    float f = (float)n * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f) {
        float a = v.mpBegin[i];
        return (v.mpBegin[i + 1] - a) * frac + a;
    }
    return v.mpBegin[i];
}
inline Vector3_s00aaf700 operator-(const Vector3_s00aaf700& a, const Vector3_s00aaf700& b)
{ Vector3_s00aaf700 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline Vector3_s00aaf700 operator*(const Vector3_s00aaf700& a, float s)
{ Vector3_s00aaf700 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
inline Vector3_s00aaf700 operator+(const Vector3_s00aaf700& a, const Vector3_s00aaf700& b)
{ Vector3_s00aaf700 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline Vector3_s00aaf700 EvalColorCurve(const Vec3Vec_s00aaf700& v, uint32_t n, float t)
{
    if (n == 0) return v.mpBegin[0];
    float f = (float)n * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f) {
        Vector3_s00aaf700 d = v.mpBegin[i + 1] - v.mpBegin[i];
        return v.mpBegin[i] + d * frac;
    }
    return v.mpBegin[i];
}

struct cSwarmWriter_s00aaf700 {
    uint32_t pad0[5];
    Particle_s00aaf700* mpHead;
    uint32_t pad18;
    int mRemaining;
    EmitterInfo_s00aaf700* mpInfo;
    uint32_t pad24[54];
    cTransform_s00aaf700 mWorld;
    uint32_t pad134[3];
    uint16_t mFrame;
    uint16_t pad142;
    uint32_t pad144[20];
    float mSizeMul;
    float mAlphaMul;
    uint32_t pad19c;
    float mColorMul[3];
    uint32_t pad1ac[34];
    uint8_t mColorOffset;
    uint8_t mAlphaOffset;
    void Write(IVertexStream_s00aaf700* pStream);
};

// @ 0x00aaf700
void cSwarmWriter_s00aaf700::Write(IVertexStream_s00aaf700* pStream)
{
    EmitterInfo_s00aaf700* info = mpInfo;
    Particle_s00aaf700* p = mpHead;
    uint32_t nColor = (uint32_t)(info->mColorCurve.mpEnd - info->mColorCurve.mpBegin) - 1;
    uint32_t nScale = (uint32_t)(info->mScaleCurve.mpEnd - info->mScaleCurve.mpBegin) - 1;
    uint32_t nAlpha = (uint32_t)(info->mAlphaCurve.mpEnd - info->mAlphaCurve.mpBegin) - 1;
    uint32_t offMatrix = mColorOffset;
    uint32_t offColor = mAlphaOffset;
    int remaining = mRemaining;
    while (remaining > 0) {
        char* buf;
        int stride;
        int n = pStream->Acquire(remaining, &buf, &stride);
        remaining -= n;
        if (n > 0) {
            do {
                float t = p->mAge / p->mLifetime;
                cTransform_s00aaf700 xf;
                xf.mTranslation = p->mPos;
                Vector3_s00aaf700 c = EvalColorCurve(mpInfo->mColorCurve, nColor, t);
                float cr = (mColorMul[0]) * (p->mColorMul[0] * c.x);
                float cg = (mColorMul[1] * c.y) * mColorMul[1];
                float cb = (mColorMul[2] * c.z) * mColorMul[2];
                float alpha = (p->mAlpha * mAlphaMul) * EvalCurve(mpInfo->mAlphaCurve, nAlpha, t);
                float scale = EvalCurve(mpInfo->mScaleCurve, nScale, t);
                xf.mRotation = Matrix3_s00aaf700(g_Identity3_s00aaf700);
                xf.mModificationCount = 2;
                xf.mFlags = 4;
                scale = (p->mSize * mSizeMul) * scale;
                xf.mScale = scale;
                uint8_t mode = mpInfo->mOrientMode;
                if (mode >= 2 && mode <= 4) {
                    Vector3_s00aaf700 dir;
                    dir.x = p->mDir.x; dir.y = p->mDir.y; dir.z = p->mDir.z;
                    Matrix3_s00aaf700 m(g_Identity3_s00aaf700);
                    float len = (float)sqrt((dir.z * dir.z + dir.y * dir.y) + dir.x * dir.x);
                    if (0.0f < len) {
                        float inv = 1.0f / len;
                        dir.x = inv * dir.x;
                        dir.y = dir.y * inv;
                        dir.z = dir.z * inv;
                    }
                    switch (mpInfo->mOrientMode) {
                    case 2: BuildBasisMode2_s00aaf700(&dir, &m); break;
                    case 3: BuildBasisMode3_s00aaf700(&dir, &m); break;
                    case 4: BuildBasisMode4_s00aaf700(&dir, &m); break;
                    }
                    *(RawMatrix3_s00aaf700*)&xf.mRotation = *(RawMatrix3_s00aaf700*)&m;
                    xf.mFlags = 6;
                    xf.mModificationCount = 3;
                }
                float rot = EvalCurve(mpInfo->mSpinCurve,
                                      (uint32_t)(mpInfo->mSpinCurve.mpEnd - mpInfo->mSpinCurve.mpBegin) - 1, t);
                xf.RotateZ((p->mSpin * rot + mpInfo->mSpinBase) * g_RadiansScale_s00aaf700);
                xf.PostTransformBy(mWorld);
                float* d = (float*)(buf + offMatrix);
                float s = xf.mScale;
                float m0 = xf.mRotation.row[0].x * s;
                float m1 = xf.mRotation.row[0].y * s;
                d[0] = m0;
                float m2 = xf.mRotation.row[0].z * s;
                d[1] = m1;
                d[2] = m2;
                float m3 = xf.mRotation.row[1].x * s;
                d[4] = m3;
                float m4 = xf.mRotation.row[1].y * s;
                d[5] = m4;
                float m5 = xf.mRotation.row[1].z * s;
                d[6] = m5;
                float m6 = xf.mRotation.row[2].x * s;
                d[8] = m6;
                float m7 = xf.mRotation.row[2].y * s;
                d[9] = m7;
                float m8 = xf.mRotation.row[2].z * s;
                d[10] = m8;
                d[12] = xf.mTranslation.x;
                d[13] = xf.mTranslation.y;
                d[14] = xf.mTranslation.z;
                float* e = (float*)(buf + offColor);
                e[0] = cr; e[1] = cg; e[2] = cb; e[3] = alpha;
                buf += stride;
                p = p->mpNext;
            } while (--n != 0);
        }
        pStream->Commit();
    }
    ++mFrame;
}

struct SwarmVec3_s00aaf700 { float x, y, z; };

struct SwarmXform_s00aaf700 {
    u16 mFlags;
    u16 mModificationCount;
    SwarmVec3_s00aaf700 mTranslation;
    float mScale;
    float mRotation[9];
    void __thiscall InverseTransformPoint(SwarmVec3_s00aaf700& v) const;
};

struct cParticle_s00aaf700 {
    cParticle_s00aaf700* mpNext;
    cParticle_s00aaf700** mppPrev;
    u32 mPad08[2];
    SwarmVec3_s00aaf700 mField10;
    u32 mPad1C[7];
    SwarmVec3_s00aaf700 mField38;
};

struct cParticleList_s00aaf700 {
    cParticle_s00aaf700* mpHead;
    cParticle_s00aaf700* mpTail;
    cParticle_s00aaf700** __thiscall Remove(cParticle_s00aaf700** out, cParticle_s00aaf700* node);
};

struct cParticlesDescription_s00aaf700 {
    u32 mPad00[2];
    i32 mField08;
    u8  mPad0C[0x44 - 0x0C];
    float mField44;
    u8  mPad48[0x131 - 0x48];
    u8  mByte131;
};

struct cParticleStream_s00aaf700;

struct cIEffectsWorld_s00aaf700 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1C() = 0;
    virtual cParticleStream_s00aaf700* GetStream() = 0;
};

struct cParticleStream_s00aaf700 {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0;
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C() = 0;
    virtual void v60() = 0; virtual void v64() = 0; virtual void v68() = 0; virtual void v6C() = 0;
    virtual void v70() = 0;
    virtual bool v74(int mode, int id, int zero, int count, const float* data) = 0;
};

struct cParticlesEffectCore_s00aaf700 {
    cParticle_s00aaf700* FUN_00aaf630();
    bool InitParticle(cParticle_s00aaf700* p);
    void FUN_00f58620(cParticle_s00aaf700* p);
    void DestroyParticle(cParticle_s00aaf700* p);
    void SetPath(const float* data);
};

float __cdecl Dot3_s00aaf700(const SwarmVec3_s00aaf700* a, const SwarmVec3_s00aaf700* b);
SwarmXform_s00aaf700* __cdecl MultiplyTransforms_s00aaf700(SwarmXform_s00aaf700* out,
    const SwarmXform_s00aaf700* a, const SwarmXform_s00aaf700* b);
void __cdecl BuildPath_s00aaf700(int count, const SwarmVec3_s00aaf700* data, float speed,
    const void* opts, void* samples);

struct cParticlesEffectView_s00aaf700 {
    u32 mPad00[4];
    cParticleList_s00aaf700 mParticles;
    i32 mParticleCount;
    cParticlesDescription_s00aaf700* mDesc;
    u32 mPad20;
    cIEffectsWorld_s00aaf700* mWorld;
    u32 mPad28[(0x84 - 0x28) / 4];
    SwarmVec3_s00aaf700 mField84;
    float mField90;
    u32 mPad94[(0xB4 - 0x94) / 4];
    SwarmVec3_s00aaf700 mFieldB4;
    SwarmXform_s00aaf700 mXform0;
    SwarmXform_s00aaf700 mXform1;
    u32 mPad130[(0x140 - 0x130) / 4];
    float mField140, mField144, mField148, mField14C;
    float mField150, mField154, mField158, mField15C;
    float mField160, mField164, mField168;
    SwarmVec3_s00aaf700 mField16C;
    float mField178;
    u32 mPad17C;
    float mField180;
    float mField184;
    u32 mPad188[(0x1D8 - 0x188) / 4];
    const float* mField1D8;
    u32 mPad1DC[(0x20C - 0x1DC) / 4];
    u8 mSamples[0x1C];
    i32 mField228;
    i32 mField22C;
    bool SetParameter(int opcode, const float* data, int count);
};

// @ 0x00aaffd0
bool __thiscall cParticlesEffectView_s00aaf700::SetParameter(int opcode, const float* data, int count)
{
    switch (opcode)
    {
    case 0:
        mField158 = data[0];
        return true;
    case 1:
        if (count == 1)
            mField164 = data[0];
        return true;
    case 2:
        mField160 = data[0];
        return true;
    case 3:
        mField15C = data[0];
        return true;
    case 4:
        mField168 = data[0];
        return true;
    case 0x12:
        mField178 = data[0];
        return true;
    case 5:
    {
        SwarmVec3_s00aaf700 v;
        v.x = data[0]; v.y = data[1]; v.z = data[2];
        mField16C = v;
        return true;
    }
    case 6:
    {
        const int target = count / 3;
        cParticlesEffectCore_s00aaf700* core = (cParticlesEffectCore_s00aaf700*)((char*)this - 8);
        while (mParticleCount < target)
        {
            cParticle_s00aaf700* p = core->FUN_00aaf630();
            if (core->InitParticle(p))
                core->FUN_00f58620(p);
        }
        cParticle_s00aaf700* p = mParticles.mpHead;
        while (mParticleCount > target)
        {
            cParticle_s00aaf700* next = p->mpNext;
            *p->mppPrev = next;
            next->mppPrev = p->mppPrev;
            p->mpNext = 0;
            p->mppPrev = 0;
            --mParticleCount;
            core->DestroyParticle(p);
            p = next;
        }
        p = mParticles.mpHead;
        const float* d = data;
        for (int i = 0; i < target; ++i)
        {
            p->mField38 = *(const SwarmVec3_s00aaf700*)d;
            d += 3;
            p = p->mpNext;
        }
        return true;
    }
    case 0x10:
        if (count != 2)
        {
            int v = SseRoundToInt(data[2]);
            if (v != (int)mDesc->mByte131)
                return false;
        }
        mField180 = data[0];
        mField184 = data[1];
        return true;
    case 7:
        mField1D8 = data;
        ((cParticlesEffectCore_s00aaf700*)((char*)this - 8))->SetPath(data);
        return true;
    case 9:
        mField84 = *(const SwarmVec3_s00aaf700*)data;
        return true;
    case 0xA:
        mField90 = data[0];
        return true;
    case 0xB:
    {
        const float z0 = data[2];
        const SwarmVec3_s00aaf700* dir = (const SwarmVec3_s00aaf700*)(data + 3);
        SwarmVec3_s00aaf700 v;
        v.x = mFieldB4.x - data[0];
        v.y = mFieldB4.y - data[1];
        v.z = mFieldB4.z - z0;
        double dn = (double)dir->z * v.z;
        dn += (double)dir->y * v.y;
        dn += (double)dir->x * v.x;
        float num = (float)dn;
        double dd = Dot3_s00aaf700(dir, dir);
        volatile double q = (double)num / dd;
        float scale = (float)q;
        volatile float s32 = scale;
        v.x = data[0] + dir->x * s32;
        v.y = data[1] + dir->y * s32;
        v.z = z0 + dir->z * s32;
        mField84 = v;
        mField90 = (q < 0.0) ? 0.0f : 1.0f;
        mXform1.InverseTransformPoint(mField84);
        return true;
    }
    case 0xE:
        if (mField22C >= 0)
        {
            cParticleStream_s00aaf700* stream = mWorld->GetStream();
            return stream->v74(0, mField22C, 0, count, data);
        }
        if (mField228 >= 0)
        {
            cParticleStream_s00aaf700* stream = mWorld->GetStream();
            return stream->v74(1, mField228, 0, count, data);
        }
        return false;
    case 0xD:
    {
        const int target = count / 3;
        if (mDesc->mField08 < 0)
        {
            SwarmXform_s00aaf700 xf;
            BuildPath_s00aaf700(target, (const SwarmVec3_s00aaf700*)data, mDesc->mField44,
                                MultiplyTransforms_s00aaf700(&xf, &mXform0, &mXform1), mSamples);
            return true;
        }
        cParticlesEffectCore_s00aaf700* core = (cParticlesEffectCore_s00aaf700*)((char*)this - 8);
        while (mParticleCount < target)
        {
            cParticle_s00aaf700* p = core->FUN_00aaf630();
            if (core->InitParticle(p))
                core->FUN_00f58620(p);
        }
        cParticle_s00aaf700* p = mParticles.mpHead;
        while (mParticleCount > target)
        {
            cParticle_s00aaf700* next;
            mParticles.Remove(&next, p);
            --mParticleCount;
            core->DestroyParticle(p);
            p = next;
        }
        p = mParticles.mpHead;
        const float* d = data;
        for (int i = 0; i < target; ++i)
        {
            p->mField10 = *(const SwarmVec3_s00aaf700*)d;
            d += 3;
            p = p->mpNext;
        }
        return true;
    }
    case 0x101:
        mField140 = data[0];
        mField148 = data[1];
        mField150 = data[2];
        mField144 = data[3];
        mField14C = data[4];
        mField154 = data[5];
        return true;
    default:
        return false;
    }
}

} // namespace s00aaf700_ns
