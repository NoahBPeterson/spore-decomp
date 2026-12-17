// Slice s004fcae0: Simulator::cCreatureAbility ctor/dtor and small vector methods
// (unoptimized module: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast).
#include "types.h"
#include <cmath>

struct Vector3 { float x, y, z; };

extern int vtbl_Simulator_cCreatureAbility[];
extern int PTR_FUN_013f11b8[];
extern int g_013f11b8[];    // 0x013f11b8
extern int g_013ef094[];    // 0x013ef094

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

struct Pod16 { void* p0; void* p1; float f; void* p2; };

struct Elem24 { float m[5]; int i; };

struct Vec24 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void push_back(const void* val);                                      // 0x004fd570
    int  size() const { return (int)(mpEnd - mpBegin) / 0x18; }
    void f_004fd940();                                                    // 0x004fd940 (ecx = this)
    void f_0050e690(void* begin, void* end);                              // 0x0050e690 (ecx = this)
    void insert(void* pos, const void* value);                            // 0x004fd6d0
    void DoFree(char* p, uint32_t n);
};

struct Vec16 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void push_back(const void* val);                                      // 0x004fd5e0
    int  size() const { return (int)(mpEnd - mpBegin) >> 4; }
    void f_00554b10();                                                    // 0x00554b10 (ecx = this)
    void f_00548690(void* begin, void* end);                              // 0x00548690 (ecx = this)
    void f_004fd9a0(void* pos, const void* val);                          // 0x004fd9a0 (ecx = this)
};

struct Owner;
struct Stepper;

struct Ability {
    void* vptr;                                   // +0
    int m4;                                       // +4
    Vec24 mVec8;                                  // +8
    int m14, m18;                                 // +0x14,+0x18
    Vec16 mVec1c;                                 // +0x1c

    Ability();
    ~Ability();
    int Add(const Vector3* pos, float a, float b, int c);
    int Add2(void* a, void* b, float c, void* d);
    void Dispose();
    void Steppers(Owner* owner);                   // 0x004fd380
};

// @ 0x004fcae0
Ability::Ability()
{    uint32_t dead[1];
    *(int**)this = vtbl_Simulator_cCreatureAbility;
    *(int*)((char*)this + 4) = 0;
    *(int**)this = PTR_FUN_013f11b8;
    {
        int* p = (int*)((char*)this + 8);
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
    {
        int* q = (int*)((char*)this + 0x1c);
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
    }
}

// @ 0x004fcb90
Ability::~Ability()
{    struct Helper16 {
        __forceinline void Destroy() {
            for (uint32_t i = (uint32_t)((Vec16*)this)->mpBegin; i < (uint32_t)((Vec16*)this)->mpEnd; i += 0x10) {
            }
            ScratchSlots<3>();
            ((Vec16*)this)->f_00554b10();
        }
    };
    struct Helper24 {
        __forceinline void Destroy() {
            for (uint32_t j = (uint32_t)((Vec24*)this)->mpBegin; j < (uint32_t)((Vec24*)this)->mpEnd; j += 0x18) {
            }
            ScratchSlots<3>();
            ((Vec24*)this)->f_004fd940();
        }
    };
    *(int**)this = g_013f11b8;
    ((Helper16*)&mVec1c)->Destroy();
    ((Helper24*)&mVec8)->Destroy();
    *(int**)this = g_013ef094;}

// @ 0x004fcc20
int Ability::Add(const Vector3* pos, float a, float b, int c)
{
    float val[6];
    val[0] = pos->x;
    val[1] = pos->y;
    val[2] = pos->z;
    val[3] = a;
    val[4] = b;
    *(int*)&val[5] = c;
    ScratchSlots<2>();
    mVec8.push_back(val);
    return mVec8.size() - 1;
}

// @ 0x004fcca0
int Ability::Add2(void* a, void* b, float c, void* d)
{
    Pod16 val;
    val.f = c;
    val.p2 = d;
    val.p0 = a;
    val.p1 = b;
    ScratchSlots<2>();
    mVec1c.push_back(&val);
    return mVec1c.size() - 1;
}

// 0x004fd520: not byte-exact; the byte-exact version is the lifted one in match/slices/s004fd520/s004fd520.cpp
void Ability::Dispose()
{
    mVec8.f_0050e690(mVec8.mpBegin, mVec8.mpEnd);
    mVec1c.f_00548690(mVec1c.mpBegin, mVec1c.mpEnd);
}

// @ 0x004fd5e0
void Vec16::push_back(const void* val)
{
    struct E16 {
        uint32_t w[4];
        static __forceinline void* operator new(unsigned int, void* p) { return p; }
    };
    if (mpEnd < mpCapacity) {
        new ((*(E16**)&mpEnd)++) E16(*(const E16*)val);
    } else {
        f_004fd9a0(mpEnd, val);
    }
}

// Vector growth/copy helpers used by Vec24::insert.
void* EASTL_Allocate(void* allocator, int size, int align, int flags);   // 0x0042dee0
char* eastl_copy(char* first, char* last, char* dst);                   // 0x004fdc10
void FreeRawBlock(void* p);                                             // 0x00f47380

struct Pod24 { Pod24* Copy(const void* src); };

// 0x004fd670: not byte-exact; the byte-exact version is the lifted one in match/slices/s004fd670/s004fd670.cpp
// The original returns `this` in eax (the hidden void return); declare it so the checker's eax
// observable matches instead of leaving the last `src` load behind.
Pod24* Pod24::Copy(const void* src)
{
    void* dst = this;
    *(float*)((char*)dst + 0x00) = *(const float*)((char*)src + 0x00);
    *(float*)((char*)dst + 0x04) = *(const float*)((char*)src + 0x04);
    *(float*)((char*)dst + 0x08) = *(const float*)((char*)src + 0x08);
    *(float*)((char*)dst + 0x0c) = *(const float*)((char*)src + 0x0c);
    *(float*)((char*)dst + 0x10) = *(const float*)((char*)src + 0x10);
    *(int*)((char*)dst + 0x14) = *(const int*)((char*)src + 0x14);
    return this;
}

// the 24-byte element as eastl's insert sees it: out-of-line copy ctor, implicit assignment
struct E24_4fd6d0 {
    float m[5];
    int i;
    E24_4fd6d0(const E24_4fd6d0& x);                                      // 0x004fd670
};
inline void* operator new(unsigned int, void* p) { return p; }
namespace v24_4fd6d0 {
struct copy_backward_impl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    FreeRawBlock(pBlock);
}
}  // namespace v24_4fd6d0
inline void Vec24::DoFree(char* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        v24_4fd6d0::FreeBlock(p, n * sizeof(E24_4fd6d0));
}

// @ 0x004fd6d0
void Vec24::insert(void* pos, const void* value)
{
    typedef E24_4fd6d0 T;
    if (mpEnd != mpCapacity) {
        const T* pValue = (const T*)value;
        if ((pValue >= (T*)pos) && (pValue < (T*)mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) T(*((T*)mpEnd - 1));
        v24_4fd6d0::CopyBackward((T*)pos, (T*)mpEnd - 1, (T*)mpEnd);
        *(T*)pos = *pValue;
        mpEnd += sizeof(T);
    } else {
        const uint32_t nPrevSize = (uint32_t)((T*)mpEnd - (T*)mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        T* const pNewData = nNewSize ? (T*)EASTL_Allocate((char*)this + 0xc, nNewSize * sizeof(T), 4, 0) : 0;
        T* pNewEnd = (T*)eastl_copy(mpBegin, (char*)pos, (char*)pNewData);
        ::new ((void*)pNewEnd) T(*(const T*)value);
        ++pNewEnd;
        pNewEnd = (T*)eastl_copy((char*)pos, mpEnd, (char*)pNewEnd);
        ScratchSlots<16>();
        DoFree(mpBegin, (uint32_t)((T*)mpCapacity - (T*)mpBegin));
        mpBegin = (char*)pNewData;
        mpEnd = (char*)pNewEnd;
        mpCapacity = (char*)(pNewData + nNewSize);
    }
}

// ---------------------------------------------------------------------------
// The remaining functions are large /Od bodies whose full reconstruction was out
// of budget; they are listed in partial.txt as skeletons.
// ---------------------------------------------------------------------------
// Samples a relativistic-style acceleration profile between two points and emits one
// FUN_004f8a40 record per step (log-spaced when |d| > 1e-6, linear otherwise).
struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3f& operator=(const Vec3f& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern float g_013f11b4;   // 0x013f11b4 (0.25f at runtime, read from memory)
struct Owner {
    char pad[0xc];
    float mScale;                                                // +0xc
    void Emit(const Vec3f* pos, float a, float b, int c);        // 0x004f8a40 (ret 0x10)
};
Vec3f Vec3Sub(const Vec3f* a, const Vec3f* b);               // 0x0041db10 (sret, cdecl)
Vec3f AddVec3(const Vec3f* a, const Vec3f& b);               // 0x0041dc10
Vec3f Vec3Scale(const float* s, const Vec3f* v);             // 0x0041de40
Vec3f Vec3Div(const Vec3f* v, const float* s);               // 0x00453880
float VectorLength(const Vec3f* v);                          // 0x0040ae50

struct Stepper {
    void Run(Owner* owner, float k0, Vec3f* pA, float pSpeed, float p5, Vec3f* pB, float p7,
             float p8, int p9);
};

// Local names below are chosen only to reproduce the /Od frame slot order.
// @ 0x004fcd00
void Stepper::Run(Owner* owner, float k0, Vec3f* pA, float pSpeed, float p5, Vec3f* pB, float p7,
                  float p8, int p9)
{
    float begin;
    Vec3f where;
    float mid;
    float p30;
    float p4;
    Vec3f p18;
    float n31;
    where = Vec3Sub(pB, pA);
    n31 = VectorLength(&where);
    p18 = Vec3Div(&where, &n31);
    begin = (float)sqrt((double)(1.0f - pow(owner->mScale / pSpeed, g_013f11b4))) * p5 + 1e-6f;
    mid = (float)sqrt((double)(1.0f - pow(owner->mScale / p7, g_013f11b4))) * p8 + 1e-6f;
    p4 = (begin - mid) / n31;
    p30 = k0;
    if ((float)fabs((double)p4) > 1e-6) {
    float t25;
    int v1;
    float p20;
    float i;
    float n16;
        n16 = (1.0f - p30 * p4) / (p30 * p4 + 1.0f);
        p20 = log(1.0f - n31 * p4 / begin) / (float)log((double)n16);
        t25 = ceil(p20);
        i = pow(1.0f - n31 * p4 / begin, 1.0f / t25);
        p30 = (1.0f - i) / ((1.0f + i) * p4);
        n16 = (1.0f - p30 * p4) / (p30 * p4 + 1.0f);
        v1 = (int)t25;
        for (int v37 = 1; v37 < v1; v37++) {
    float chunk;
    float v13;
    float n30;
    float t35;
    float p14;
    Vec3f pos;
            n30 = pSpeed;
            p14 = pow(n16, (float)v37);
            t35 = p14 * begin;
            v13 = t35 / (float)sqrt((double)(1.0f - pow(owner->mScale / n30, g_013f11b4)));
            chunk = (1.0f - p14) * begin / p4;
            pos = AddVec3(pA, Vec3Scale(&chunk, &p18));
            owner->Emit(&pos, n30, v13, p9);
        }
    } else {
    float buf;
    int p6;
    float p10;
        buf = (p30 * p4 + 1.0f) * n31 / (2.0f * p30 * begin);
        p10 = ceil(buf);
        p30 = n31 / (2.0f * begin * p10 - p4 * n31);
        p6 = (int)p10;
        for (int p22 = 1; p22 < p6; p22++) {
    float p21;
    float v34;
    float n6;
    float hash;
    Vec3f pos;
            n6 = pSpeed;
            p21 = begin;
            hash = p21 / (float)sqrt((double)(1.0f - pow(owner->mScale / n6, g_013f11b4)));
            v34 = 2.0f * p30 * begin * (float)p22 / (p30 * p4 + 1.0f);
            pos = AddVec3(pA, Vec3Scale(&v34, &p18));
            owner->Emit(&pos, n6, hash, p9);
        }
    }
}

// 0x004fd380: not byte-exact; the byte-exact version is the lifted one in match/slices/s004fd380/s004fd380.cpp
void Ability::Steppers(Owner* pOwner)
{
    Owner* owner = pOwner;
    uint32_t n8 = (uint32_t)mVec8.size();
    for (uint32_t i = 0; i < n8; i++) {
        Elem24* e = (Elem24*)(mVec8.mpBegin + i * 0x18);
        owner->Emit((const Vec3f*)e, e->m[3], e->m[4], e->i);
    }
    uint32_t n16 = (uint32_t)mVec1c.size();
    for (uint32_t i = 0; i < n16; i++) {
        Pod16* e = (Pod16*)(mVec1c.mpBegin + (i << 4));
        int a = *(int*)e;
        int b = *((int*)e + 1);
        float ac = *(float*)(mVec8.mpBegin + a * 0x18 + 0xc);
        float bc = *(float*)(mVec8.mpBegin + b * 0x18 + 0xc);
        float ad = *(float*)(mVec8.mpBegin + a * 0x18 + 0x10);
        float bd = *(float*)(mVec8.mpBegin + b * 0x18 + 0x10);
        Vec3f* ap = (Vec3f*)(mVec8.mpBegin + a * 0x18);
        Vec3f* bp = (Vec3f*)(mVec8.mpBegin + b * 0x18);
        ((Stepper*)this)->Run(owner, e->f, ap, ac, ad, bp, bc, bd,
                              *(int*)((char*)e + 0xc));
    }
}

