// Functions near 0x00450000 whose own source file is not known yet.
// Migrated from slices s004582b0 and the SPBake slice family; canonical headers replace the slice's local stand-ins.
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "cSPUILayout.h"

using EA::AutoRefCount;

extern "C" void FUN_00422c80();

struct Budget2 {
    void* InitLayoutWidget();             // 0x00458c00
};

// ---- functions at 0x00453630..0x00457540, migrated from the s00453250 / s00454330 / s004553b0 / s00456360 slice families ----
#include <string.h>
#include <math.h>

__forceinline void* operator new(unsigned int, void* p) { return p; }
extern "C" void __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }
struct S8 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; };
struct S3 { int m0; int m1; int m2; };
struct C_004ae250 { int FUN_004ae250(); };

struct FixedAllocTag {
    uint32_t unused;
    char* buffer;
    FixedAllocTag(char* p) : buffer(p) {}
};
struct string32 {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAlloc[2];
    char mBuffer[0x20];
    string32* InitAllocator(FixedAllocTag* t);
    string32();
};
extern char gEmptyStringStorage; // native zero-filled byte at 0x01667bac
inline string32* string32::InitAllocator(FixedAllocTag* t)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    uint32_t* pAllocator = mAlloc;
    pAllocator[1] = (uint32_t)t->buffer;
    mpBegin = &gEmptyStringStorage;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
    return this;
}

// @ 0x00453630
string32::string32()
{
    FixedAllocTag a(mBuffer);
    InitAllocator(&a);
    mpEnd = mBuffer;
    mpBegin = mpEnd;
    mpCapacity = mpBegin + 0x20;
    *mpBegin = 0;
}

// std::_Pow_int<float> (an out-of-line instance)
// @ 0x004537f0
float Pow_int(float _X, int _Y)
{
    unsigned int _N;
    if (_Y >= 0) _N = (unsigned int)_Y;
    else _N = (unsigned int)(-_Y);
    for (float _Z = 1.0f; ; _X *= _X) {
        if ((_N & 1) != 0) _Z *= _X;
        if ((_N >>= 1) == 0) return (_Y < 0 ? 1.0f / _Z : _Z);
    }
}

namespace eastl {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }   // stands in for unused inline temps
template<class T> inline void destruct(T* first, T* last) { for (; first < last; ++first) first->~T(); }
struct Bounds {                                     // 32-byte element
    uint32_t data[8];
    Bounds();                                       // 0x433960
    ~Bounds();                                      // 0x4ae250
};
struct VectorBase32 { Bounds* mpBegin; Bounds* mpEnd; Bounds* mpCapacity; uint32_t mAllocator; ~VectorBase32(); };  // 0x4273f0
struct BoundsVector : VectorBase32 {
    ~BoundsVector();
};
}
// @ 0x00453dc0
eastl::BoundsVector::~BoundsVector() { eastl::destruct(mpBegin, mpEnd); eastl::ScratchSlots<3>(); }

struct C_00433960 { int FUN_00433960(); };
struct C_00454dc0 { int FUN_00454dc0(unsigned int, unsigned int); };
struct C_00455fa0 { void FUN_00455fa0(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00453e20 {
    int dead0[7];
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36[8];
};
#pragma pack(pop)


struct D_00453e20 { void FUN_00453e20(int a4); };
// @ 0x00453e20
void D_00453e20::FUN_00453e20(int a4)
{
    Fr0_00453e20 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 5)) {
        fb.v_l48 = ((C_00433960*)(int)&fb.v_l36)->FUN_00433960();
        fb.v_l44 = (int)(int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 5));
        fb.v_l40 = (int)(int)*(int*)((char*)(int)this + 4);
        ((C_00455fa0*)(int)this)->FUN_00455fa0((unsigned int)fb.v_l40, (unsigned int)fb.v_l44, (unsigned int)fb.v_l48);
        ((C_004ae250*)(int)&fb.v_l36)->FUN_004ae250();
    } else {
        ((C_00454dc0*)(int)this)->FUN_00454dc0((unsigned int)(int)((a4 << 5) + (int)*(int*)(char*)(int)this), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}

namespace SP { struct cSPEditorBlock_s004541f0 { virtual void v0(); virtual int AddRef(); virtual int Release(); }; }
namespace eastl {
typedef EA::AutoRefCount<SP::cSPEditorBlock_s004541f0> BlockRef;
BlockRef* copy_impl(BlockRef* first, BlockRef* last, BlockRef* result);              // 0x4571d0
inline BlockRef* copy(BlockRef* first, BlockRef* last, BlockRef* result)
{
    const bool b = false, a = false, c = false;
    ScratchSlots<2>();
    return copy_impl(first, last, result);
}
struct BlockVectorBase { BlockRef* mpBegin; BlockRef* mpEnd; BlockRef* mpCapacity; sp_vector_allocator mAllocator; ~BlockVectorBase(); };  // 0x425990
struct BlockVector : BlockVectorBase {
    void push_back(const BlockRef& value);
    BlockRef* erase(BlockRef* first, BlockRef* last);
    void DoInsertValue(BlockRef* position, const BlockRef& value);     // 0x454ee0
};
// @ 0x004541f0
void BlockVector::push_back(const BlockRef& value)
{
    if (mpEnd < mpCapacity) ::new(mpEnd++) BlockRef(value);
    else DoInsertValue(mpEnd, value);
}
// @ 0x00454280
BlockRef* BlockVector::erase(BlockRef* first, BlockRef* last)
{
    BlockRef* const position = copy(last, mpEnd, first);
    destruct(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}

struct il2c_vc0_s00454330 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" void __cdecl FUN_004571d0(...);
#pragma pack(push, 1)
struct Fr0_00454330 {
    int v_l24;
    int v_l20;
    int dead0[2];
    char dead1;
    unsigned char v_l7;
    unsigned char v_l6;
    unsigned char v_l5;
};
#pragma pack(pop)


struct D_00454330 { int FUN_00454330(int a4); };
// @ 0x00454330
int D_00454330::FUN_00454330(int a4)
{
    Fr0_00454330 fb;
    if ((unsigned int)(a4 + 4) < (unsigned int)*(int*)((char*)(int)this + 4)) {
        fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l6 = (unsigned char)0;
        fb.v_l5 = (unsigned char)0;
        fb.v_l7 = (unsigned char)0;
        FUN_004571d0((unsigned int)(a4 + 4), (unsigned int)fb.v_l20, (unsigned int)a4);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - 4);
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    if ((int)*(int*)(char*)fb.v_l24 != 0) {
        ((il2c_vc0_s00454330*)(int)*(int*)(char*)fb.v_l24)->s2();
    }
    il2c_d_FUN_00f47380(fb.v_l24, 0);
    return a4;
}

void* __fastcall Slot_Init_0041d050(void* self);
void* __fastcall Slot_Init_4fc4a0(void* self);                                        // 0x4fc4a0
// @ 0x00454400
void* __fastcall SlotInit_Wrapper(void* self)
{
    uint32_t unused[4];  // Reserve the original /Od frame slots.
    Slot_Init_0041d050(self);
    return self;
}

extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_004554f0(...);
#pragma pack(push, 1)
struct Fr0_00454640 {
    int v_l56;
    int v_l52;
    int v_l48;
    int dead0[8];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_00454640 { void FUN_00454640(int a4); };
// @ 0x00454640
void D_00454640::FUN_00454640(int a4)
{
    Fr0_00454640 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 3)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 << 3), (unsigned int)4, (unsigned int)0) : 0);
        FUN_004554f0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)fb.v_l12);
        fb.v_l56 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 3);
        fb.v_l52 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l52 != 0) {
            if (fb.v_l52 != (int)*(int*)((char*)(int)this + 16)) {
                fb.v_l48 = fb.v_l52;
                FUN_00f47380((unsigned int)fb.v_l48);
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 3);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = fb.v_l12 + (fb.v_l8 << 3);
        *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + (a4 << 3));
    }
    return;
}

// @ 0x00454730
void* __fastcall SlotInit_Wrapper2(void* self)
{
    uint32_t unused[4];  // Reserve the original /Od frame slots.
    Slot_Init_4fc4a0(self);  // 0x4fc4a0
    return self;
}

void* __cdecl Tree2_LowerBound(void* b, void* e, const unsigned* key, bool flag);    // 0x5701b0
struct RbSetSmall {           // flag at 0x98
    void* mpBegin; void* mpEnd; char pad[0x90]; bool mFlag98;
};
struct cVecHelpers {
    void* Insert_455590(void* pos, void* value);            // 0x455590  ret 8
};
struct PairUU98 {
    unsigned mKey; unsigned mValue;
    PairUU98(const unsigned& k, const unsigned& v) : mKey(k), mValue(v) {}
};
struct Cmp98 { bool operator()(const unsigned& a, const unsigned& b) const { return a < b; } };
struct RbUIntSet : RbSetSmall {
    unsigned* find_or_insert98(const unsigned* key);   // named apart from RbIntMap's: the marker name must be unique
    unsigned* Begin98() { return (unsigned*)mpBegin; }
    unsigned* End98() { return (unsigned*)mpEnd; }
    unsigned* LowerBound98(const unsigned& k) { return (unsigned*)Tree2_LowerBound(Begin98(), End98(), &k, mFlag98); }
    Cmp98 KeyComp98() const { return *(const Cmp98*)&mFlag98; }
    unsigned* Insert98(unsigned* pos, const PairUU98& v) { return (unsigned*)((cVecHelpers*)this)->Insert_455590(pos, (void*)&v); }
};
// @ 0x00454750
unsigned* RbUIntSet::find_or_insert98(const unsigned* key)
{
    unsigned* node = LowerBound98(*key);
    if (node == End98() || KeyComp98()(*key, *node))
        node = Insert98(node, PairUU98(*key, unsigned()));
    return node + 1;
}
struct il2c_vc0_s004549b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s004549b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};


// @ 0x004549b0
extern "C" int __cdecl FUN_004549b0(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    v_l16_i = a4;
    while (v_l16_i != a8 && (v_l12_40 = (int)(int)*(int*)(char*)v_l16_i, v_l12_40 != (int)*(int*)(char*)a12)) {
        v_l16_i = v_l16_i + 4;
    }
    *(int*)&a4 = v_l16_i;
    if (a4 != a8) {
        v_l8 = a4;
        v_l8 = v_l8 + 4;
        v_l36_i = a4;
        v_l32 = v_l8;
        for (; v_l32 != a8; v_l32 = v_l32 + 4) {
            v_l20_q = (int)(int)*(int*)(char*)v_l32;
            if (v_l20_q != (int)*(int*)(char*)a12) {
                v_l28 = (int)(int)*(int*)(char*)v_l32;
                if (v_l28 != (int)*(int*)(char*)v_l36_i) {
                    v_l24 = (int)(int)*(int*)(char*)v_l36_i;
                    if (v_l28 != 0) {
                        ((il2c_vc0_s004549b0*)v_l28)->s1();
                    }
                    *(int*)(char*)v_l36_i = v_l28;
                    if (v_l24 != 0) {
                        ((il2c_vc1_s004549b0*)v_l24)->s2();
                    }
                }
                v_l36_i = v_l36_i + 4;
            }
        }
        return v_l36_i;
    }
    return a4;
}
struct Vec3Pod { float x, y, z; Vec3Pod() {} };
Vec3Pod __cdecl Vec3_NormalizedV(void* in);                                            // 0x455c00 (by value)
float __cdecl  Vec3_DotV(const Vec3Pod& a, const Vec3Pod& b);                          // 0x455c50
#pragma intrinsic(acos)
// @ 0x00454aa0  (angle between two vectors)
float __cdecl Vec3_AngleBetween(void* a, void* b)
{
    Vec3Pod na, nb;
    na = Vec3_NormalizedV(a);
    nb = Vec3_NormalizedV(b);
    float d = Vec3_DotV(na, nb);
    return (float)acos((double)d);
}

int __cdecl  WStr_FindFirst(void* b, void* e, const void* nb, const void* ne);      // 0x455f50
struct WVec   { char* mpBegin; char* mpEnd; char* mpCapacity;      // 2-byte elements (addressed as bytes)
    int find(const wchar_t* needle, unsigned pos, int count); };
// wide string find: returns the element index of the first match, or -1
// @ 0x00454d50
int WVec::find(const wchar_t* needle, unsigned pos, int count)
{
    if (pos < (unsigned)((mpEnd - mpBegin) >> 1)) {
        char* first = mpBegin + pos * 2;
        {
            char* p = (char*)WStr_FindFirst(first, mpEnd, needle, needle + count);
            if (p != mpEnd) {
                return (int)(p - mpBegin) >> 1;
            }
        }
    }
    return -1;
}

#pragma pack(push, 1)
struct Fr0_00454dc0 {
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)


struct D_00454dc0 { int FUN_00454dc0(int a4, int a8); };
// @ 0x00454dc0
int D_00454dc0::FUN_00454dc0(int a4, int a8)
{
    Fr0_00454dc0 fb;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 32, fb.v_l16 = fb.v_l16 + 32) {
        *(S8*)fb.v_l20 = *(S8*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l32 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)fb.v_l32; fb.v_l28 = fb.v_l28 + 32) {
        ((C_004ae250*)fb.v_l28)->FUN_004ae250();
        il2c_d_FUN_00f47380(fb.v_l28, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 5 << 5));
    return a4;
}

struct il2c_vc0_s00454e90 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};



struct D_00454e90 { void FUN_00454e90(int a4, int a8); };
// @ 0x00454e90
void D_00454e90::FUN_00454e90(int a4, int a8)
{
    for (; (unsigned int)a4 < (unsigned int)a8; *(int*)&a4 = a4 + 4) {
        if ((int)*(int*)(char*)a4 != 0) {
            ((il2c_vc0_s00454e90*)(int)(int)*(int*)(char*)a4)->s2();
        }
        il2c_d_FUN_00f47380(a4, 0);
    }
    return;
}

struct cRefCounted {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
void* __cdecl  EASTL_Allocate(void* alloc, unsigned n, unsigned align, unsigned off); // 0x42dee0
void* __cdecl  Ptr_Move(void* first, void* last, void* destEnd);                      // 0x4574c0
void  __cdecl  Operator_Delete(void* p);                                              // 0xf47380
extern "C" void* __cdecl FUN_11e0744_memcpy(void*, const void*, unsigned int);        // 0x011e0744
// vector<intrusive_ptr>::DoInsertValue(position, value)
struct RefPtrVec { cRefCounted** mpBegin; cRefCounted** mpEnd; cRefCounted** mpCapacity; int mAlloc;
    void DoInsertValue(cRefCounted** position, cRefCounted** value);
    void DoFree(cRefCounted** p, unsigned n);
};
// eastl::intrusive_ptr<cRefCounted> as the vector's element
struct IPtr_454ee0 {
    cRefCounted* mpObject;
    IPtr_454ee0(const IPtr_454ee0& ip) : mpObject(ip.mpObject) { if (mpObject) mpObject->AddRef(); }
    IPtr_454ee0& operator=(const IPtr_454ee0& ip) { return operator=(ip.mpObject); }
    IPtr_454ee0& operator=(cRefCounted* pObject)
    {
        if (pObject != mpObject) {
            cRefCounted* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
namespace ip_454ee0 {
template <int N> inline void ScratchSlots() { int s[N]; }
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    ScratchSlots<2>();
    Ptr_Move(first, last, dest);
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)FUN_11e0744_memcpy(dest, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
}
template <typename T>
inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    Operator_Delete(pBlock);
}
}  // namespace ip_454ee0
inline void RefPtrVec::DoFree(cRefCounted** p, unsigned n)
{
    if (p && ((unsigned*)p)[-1])
        ip_454ee0::FreeBlock(p, n * sizeof(cRefCounted*));
}
// @ 0x00454ee0
void RefPtrVec::DoInsertValue(cRefCounted** position, cRefCounted** value)
{
    typedef IPtr_454ee0 T;
    if (mpEnd != mpCapacity) {
        const T* pValue = (const T*)value;
        if ((pValue >= (T*)position) && (pValue < (T*)mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) T(*((T*)mpEnd - 1));
        ip_454ee0::CopyBackward((T*)position, (T*)mpEnd - 1, (T*)mpEnd);
        *(T*)position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        T* const pNewData = nNewSize ? (T*)EASTL_Allocate(&mAlloc, nNewSize * sizeof(T), 4, 0) : 0;
        T* pNewEnd = ip_454ee0::UninitCopyTrivial((T*)mpBegin, (T*)position, pNewData);
        ::new ((void*)pNewEnd) T(*(const T*)value);
        ++pNewEnd;
        pNewEnd = ip_454ee0::UninitCopyTrivial((T*)position, (T*)mpEnd, pNewEnd);
        DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = (cRefCounted**)pNewData;
        mpEnd = (cRefCounted**)pNewEnd;
        mpCapacity = (cRefCounted**)(pNewData + nNewSize);
    }
}

struct C_00456360 { int FUN_00456360(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00456410(...);
__forceinline bool il2c_cc_l(int a, int b) { return a < b; }


struct D_004552e0 { int FUN_004552e0(int a4, int a8); };
// @ 0x004552e0
int D_004552e0::FUN_004552e0(int a4, int a8)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_0[7];
    v_l12_40 = (int)(int)*(int*)((char*)(int)this + 4);
    if (a4 != v_l12_40 && (int)(unsigned char)il2c_cc_l((int)(int)*(int*)(char*)a8, (int)*(int*)(char*)a4) != 0) {
        v_l16_i = (int)(int)*(int*)(char*)(int)this;
        v_l8 = (int)(int)FUN_00456410((unsigned int)v_l16_i, (unsigned int)a4, (unsigned int)a8, (unsigned int)(int)*(unsigned char*)((char*)(int)this + 280));
    } else {
        v_l20_q = (int)(int)*(int*)((char*)(int)this + 4);
        v_l8 = (int)(int)FUN_00456410((unsigned int)a4, (unsigned int)v_l20_q, (unsigned int)a8, (unsigned int)(int)*(unsigned char*)((char*)(int)this + 280));
    }
    v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    if (v_l8 == v_l24 || (int)(unsigned char)il2c_cc_l((int)(int)*(int*)(char*)a8, (int)*(int*)(char*)v_l8) != 0) {
        v_l8 = (int)((C_00456360*)(int)this)->FUN_00456360((unsigned int)v_l8, (unsigned int)a8);
    }
    return v_l8;
}

extern int   FUN_00456410(int a, int b, int* c, unsigned char d);
extern void* FUN_005701b0(void* a, void* b, void* c, unsigned char d);
struct Iter_s004553b0;
struct HT {
    int* mpBegin;              // +0
    int* mpEnd;                // +4
    char pad8[0x98 - 8];
    unsigned char mField98;    // +0x98  (used by insert)
    char pad99[0x118 - 0x99];
    unsigned char mField118;   // +0x118 (used by find)
    int* begin() { return mpBegin; }
    int* end() { return mpEnd; }
    static bool less(const int& a, const int& b) { return a < b; }
    Iter_s004553b0* Find(Iter_s004553b0* out, int* key);
    int* Insert(int* pos, int* value);
    int* BeginI() { return mpBegin; }
    int* EndI() { return mpEnd; }
    int* FUN_00533740(int* node, int* value);   // 0x00533740, thiscall
};
struct Iter_s004553b0 { int* first; int* second; };

// @ 0x004553b0
Iter_s004553b0* HT::Find(Iter_s004553b0* out, int* key) {
    int* next;
    int* ret = (int*)FUN_00456410((int)begin(), (int)end(), key, mField118);
    if (ret == end() || less(*key, *ret)) {
        out->first = ret;
        out->second = ret;
        return out;
    }
    next = ret;
    next += 8;
    out->first = ret;
    out->second = next;
    return out;
}

struct C_004554a0 { void FUN_004554a0(unsigned int); };
struct C_00456bb0 { void FUN_00456bb0(unsigned int); };


struct D_004554a0 { void FUN_004554a0(int a4); };
// @ 0x004554a0
void D_004554a0::FUN_004554a0(int a4)
{
    int v_l8;
    int dead_0[5];
    int v_l32;
    while (a4 != 0) {
        ((C_004554a0*)(int)this)->FUN_004554a0((unsigned int)(int)*(int*)(char*)a4);
        v_l8 = (int)(int)*(int*)((char*)a4 + 4);
        ((C_00456bb0*)a4)->FUN_00456bb0((unsigned int)0);
        v_l32 = a4;
        FUN_00f47380((unsigned int)v_l32);
        *(int*)&a4 = v_l8;
    }
    return;
}

inline bool LessU(const unsigned& a, const unsigned& b) { return a < b; }
template<int N> inline void ScratchSlots_455590() { unsigned s[N]; }
// @ 0x00455590
int* HT::Insert(int* pos, int* value) {
    int* it;
    if (pos != EndI() && LessU(*(unsigned*)value, *(unsigned*)pos))
        it = (int*)FUN_005701b0(BeginI(), pos, value, mField98);
    else
        it = (int*)FUN_005701b0(pos, EndI(), value, mField98);
    if (it == EndI() || LessU(*(unsigned*)value, *(unsigned*)it))
        it = FUN_00533740(it, value);
    ScratchSlots_455590<3>();
    return it;
}

extern float FUN_004565f0(int s);
extern void  FUN_00456650(void* out, int s, float f);
// @ 0x00455c00
void* ParseVec3(void* out, const char* s) {
    float local[3];
    FUN_00456650(local, (int)s, (FUN_004565f0((int)s)));
    ((float*)out)[0] = local[0];
    ((float*)out)[1] = local[1];
    ((float*)out)[2] = local[2];
    return out;
}
struct Vec3_s00455c50 { float x, y, z; };
float Dot3(const Vec3_s00455c50* a, const Vec3_s00455c50* b);
// clamps its value to [-1, 1]; each early `return` leaves the inlined body through a jump
struct ClampBox_s00455c50 {
    float d;
    __forceinline void Clamp()
    {
        if (d < -1.0f) {
            d = -1.0f;
            return;
        } else if (d > 1.0f) {
            d = 1.0f;
            return;
        } else {
            d = d;
        }
    }
};
// @ 0x00455c50
float ClampDot(const Vec3_s00455c50* a, const Vec3_s00455c50* b) {
    ClampBox_s00455c50 c;
    c.d = Dot3(a, b);
    c.Clamp();
    return c.d;
}
// @ 0x00455cc0
float Dot3(const Vec3_s00455c50* a, const Vec3_s00455c50* b) {
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

extern "C" int __cdecl FUN_0042dee0(...);
struct C_0044d960 { void FUN_0044d960(unsigned int); };
extern "C" void __cdecl FUN_00456c10(...);
extern "C" int __cdecl FUN_00456cb0(...);
extern "C" void __cdecl FUN_004570f0(...);
extern "C" void __cdecl FUN_00457170(...);


struct D_00455fa0 { void FUN_00455fa0(int a4, int a8, int a12); };
// @ 0x00455fa0
void D_00455fa0::FUN_00455fa0(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h[8];
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    unsigned char v_l74_f;
    char dead_0_a;
    int v_l72_l[2];
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l100_34;
    int v_l96;
    unsigned char v_l101;
    unsigned char v_l102;
    int v_l108_c;
    unsigned char v_l103;
    int v_l272_36;
    int v_l268_14;
    int v_l264_13;
    int dead_5_16[9];
    int v_l224_19;
    int v_l220_32;
    unsigned char v_l214;
    char dead_4_35;
    int dead_3[8];
    int v_l180_17;
    int dead_2_17[12];
    int v_l128_24;
    int v_l124_19;
    unsigned char v_l118_30;
    char dead_1;
    int v_l116_24;
    int v_l112;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 5)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_0044d960*)(int)&v_l40_h)->FUN_0044d960((unsigned int)a12);
            v_l44_f = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 5);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l44_f) {
                v_l100_34 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l96 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l92_k = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 5));
                v_l80_20 = v_l100_34;
                v_l84 = v_l96;
                v_l88_12 = v_l92_k;
                FUN_004570f0((unsigned int)(int)&v_l72_l, (unsigned int)v_l88_12, (unsigned int)v_l84, (unsigned int)v_l80_20, (unsigned int)(int)v_l74_f);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 5) + (int)*(int*)((char*)(int)this + 4));
                v_l102 = (unsigned char)0;
                v_l101 = (unsigned char)0;
                v_l103 = (unsigned char)0;
                v_l112 = v_l8;
                v_l108_c = v_l8 - (a8 << 5);
                while (v_l108_c != a4) {
                    v_l108_c = v_l108_c - 32;
                    v_l112 = v_l112 - 32;
                    *(S8*)v_l112 = *(S8*)v_l108_c;
                }
                v_l116_24 = a4;
                for (; v_l116_24 != (a8 << 5) + a4; v_l116_24 = v_l116_24 + 32) {
                    *(S8*)v_l116_24 = *(S8*)(int)&v_l40_h;
                }
            } else {
                v_l128_24 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l124_19 = v_l128_24;
                FUN_00457170((unsigned int)v_l124_19, (unsigned int)(a8 - v_l44_f), (unsigned int)(int)&v_l40_h, (unsigned int)(int)v_l118_30);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l44_f << 5) + (int)*(int*)((char*)(int)this + 4));
                FUN_00456c10((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l44_f << 5) + (int)*(int*)((char*)(int)this + 4));
                v_l180_17 = a4;
                for (; v_l180_17 != v_l8; v_l180_17 = v_l180_17 + 32) {
                    *(S8*)v_l180_17 = *(S8*)(int)&v_l40_h;
                }
            }
            ((C_004ae250*)(int)&v_l40_h)->FUN_004ae250();
        }
    } else {
        v_l56_a = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 5);
        v_l64_z = (int)(int)((unsigned int)v_l56_a > (unsigned int)0 ? v_l56_a << 1 : 1);
        v_l48 = (int)(int)((unsigned int)v_l64_z > (unsigned int)(v_l56_a + a8) ? v_l64_z : v_l56_a + a8);
        v_l60_f = (int)(int)(v_l48 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l48 << 5), (unsigned int)4, (unsigned int)0) : 0);
        v_l52_w = (int)(int)FUN_00456cb0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l60_f);
        v_l224_19 = v_l52_w;
        v_l220_32 = v_l224_19;
        FUN_00457170((unsigned int)v_l220_32, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l214);
        v_l52_w = (int)(int)FUN_00456cb0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((a8 << 5) + v_l52_w));
        v_l272_36 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 5);
        v_l268_14 = (int)(int)*(int*)(char*)(int)this;
        if (v_l268_14 != 0) {
            if ((int)*(int*)((char*)v_l268_14 - 4) != 0) {
                v_l264_13 = v_l268_14;
                FUN_00f47380((unsigned int)v_l264_13);
            }
        }
        *(int*)(char*)(int)this = v_l60_f;
        *(int*)((char*)(int)this + 4) = v_l52_w;
        *(int*)((char*)(int)this + 8) = (v_l48 << 5) + v_l60_f;
    }
    return;
}

void* EASTL_Allocate(void* alloc, uint32_t size, uint32_t align, uint32_t flags); // FUN_0042dee0
void  EASTL_Free(void* p);                                                         // operator delete[] // 0x00f47380

// 28-byte payload that follows the 4-byte key in a 0x20 element.
struct SubObj {
    char d[28];
    void CopyFrom(const SubObj* src);      // @ 0x00440ff0 (this = dst, arg = src)
};

inline void padfn4() { uint32_t pad[4]; }

struct Elem32 {
    int32_t key;
    SubObj  sub;
    Elem32(const Elem32& o) { key = o.key; sub.CopyFrom(&o.sub); padfn4(); }
};

// vector<Elem32, fixed_vector_allocator>: begin/end/capacity/allocator/fixed buffer
struct ElemVector {
    Elem32* mpBegin;     // +0
    Elem32* mpEnd;       // +4
    Elem32* mpCapacity;  // +8
    uint32_t alloc[1];   // +0xC (allocator, address passed to Allocate)
    void*   mpFixedBuf;  // +0x10

    void DoInsertValue(Elem32* pos, const Elem32* val);      // 0x456d60
    Elem32* insert(Elem32* pos, const Elem32* val);          // 0x456360
};

Elem32* uninitialized_copy_Elem32(Elem32* first, Elem32* last, Elem32* dst); // 0x457540

// @ 0x00456360
Elem32* ElemVector::insert(Elem32* pos, const Elem32* val)
{
    const int idx = (int)(pos - mpBegin);
    if ((pos != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(pos, val);
    else
        ::new (mpEnd++) Elem32(*val);
    return mpBegin + idx;
}

// eastl::less<int> compare used by lower_bound below.
__forceinline bool LessInt32(const int32_t& a, const int32_t& b) { return a < b; }

// The retail /Od wrappers retain unused inline-frame dwords from helpers cl
// declined to inline; preserve those reservations.
template<int Count> inline void ReserveContainerInlineFrame()
{
    uint32_t slots[Count];
}

// @ 0x00456410  (eastl::lower_bound on Elem32 keys, int less-than)
Elem32* lower_bound_Elem32(Elem32* first, Elem32* last, const int32_t* key)
{
    int n = (int)(last - first);
    while (n > 0) {
        Elem32* it = first;
        ReserveContainerInlineFrame<1>();
        const int nHalf = n >> 1;
        it = it + nHalf;
        if (LessInt32(it->key, *key)) {
            first = ++it;
            n -= nHalf + 1;
        } else {
            n = nHalf;
        }
    }
    return first;
}

// The tree as eastl declares it, for the hinted insert: iterators have out-of-line copy constructors.
struct HintNodeBase {
    HintNodeBase* mpNodeRight;
    HintNodeBase* mpNodeLeft;
    HintNodeBase* mpNodeParent;
    char mColor;
};
struct HintValue { uint32_t first; };
struct HintNode : HintNodeBase { HintValue mValue; };
struct HintIterator {
    HintNode* mpNode;
    HintIterator(const HintIterator& x);               // 0x005673e0
    HintIterator& operator--();                        // 0x00422c50
};
struct HintTag {};
struct HintInsertResult { HintIterator first; bool second; };
struct HintLess { bool operator()(const uint32_t& a, const uint32_t& b) const { return a < b; } };
struct HintUseFirst { const uint32_t& operator()(const HintValue& x) const { return x.first; } };
struct HintTree {
    HintLess mCompare;
    HintNodeBase mAnchor;
    uint32_t mnSize;
    HintIterator DoInsertValueImpl(HintNodeBase* pNodeParent, const HintValue& value, bool bForceToLeft);   // 0x00457060
    HintInsertResult DoInsertValue(const HintValue& value, HintTag);                                       // 0x00457310
    HintIterator DoInsertValue(HintIterator position, const HintValue& value, HintTag);
    HintInsertResult insert_unique(const HintValue& value) { return DoInsertValue(value, HintTag()); }
};

// @ 0x00456490 ?DoInsertValue@HintTree@@QAE?AUHintIterator@@U2@ABUHintValue@@UHintTag@@@Z
HintIterator HintTree::DoInsertValue(HintIterator position, const HintValue& value, HintTag)
{
    HintUseFirst extractKey;
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
        HintIterator itNext(position);
        --itNext;
        if (mCompare(extractKey(position.mpNode->mValue), extractKey(value)) &&
            mCompare(extractKey(value), extractKey(itNext.mpNode->mValue))) {
            if (position.mpNode->mpNodeRight)
                return DoInsertValueImpl(itNext.mpNode, value, true);
            return DoInsertValueImpl(position.mpNode, value, false);
        }
        return insert_unique(value).first;
    }
    if (mnSize && mCompare(extractKey(((HintNode*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
        return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
    return insert_unique(value).first;
}

// @ 0x004565f0  (reads param as vec3, returns 1/sqrt(dot))
struct Vec3_s004565f0 {
    float x, y, z;
    Vec3_s004565f0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
float Vec3_InvLength(const Vec3_s004565f0* v)
{
    return 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

// @ 0x00456650
Vec3_s004565f0* Vec3_Scale(Vec3_s004565f0* out, const Vec3_s004565f0* v, float s)
{
    Vec3_s004565f0 t(v->x * s, v->y * s, v->z * s);
    out->x = t.x;
    out->y = t.y;
    out->z = t.z;
    return out;
}

// (vector<uint32_t>::insert(pos, n, value))
struct U32Vector {
    uint32_t* mpBegin;      // +0
    uint32_t* mpEnd;        // +4
    uint32_t* mpCapacity;   // +8
    uint32_t  alloc[1];     // +0xC
    uint32_t* mpFixedBuf;   // +0x10
    void insert(uint32_t* pos, uint32_t n, const uint32_t* value);
    inline void DoFree(uint32_t* p, uint32_t n);
};

// eastl's DoInsertValues helpers for uint32_t, as retail's /Od body inlines them
namespace u4_4566e0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct true_type_ { true_type_() {} };
struct has_trivial_relocate_ : true_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<uint32_t*>
    uint32_t* mIterator;
    explicit GenericIterator(uint32_t* const& x) : mIterator(x) {}
};
GenericIterator CopyGeneric(GenericIterator first, GenericIterator last, GenericIterator result);   // 0x004d1240
GenericIterator FillNGeneric(GenericIterator first, uint32_t n, const uint32_t& value);            // 0x004ab450
inline GenericIterator copy(GenericIterator first, GenericIterator last, GenericIterator result)
{
    const bool bInputIsPointer = true;
    const bool bCanBeMemmoved = true;
    return CopyGeneric(first, last, result);
}
inline GenericIterator uninitialized_copy_impl(GenericIterator first, GenericIterator last, GenericIterator result, true_type_)
{
    return copy(first, last, result);
}
inline void uninitialized_copy(uint32_t* first, uint32_t* last, uint32_t* result)
{
    const GenericIterator i(uninitialized_copy_impl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_impl(GenericIterator first, uint32_t n, const uint32_t& value, true_type_)
{
    FillNGeneric(first, n, value);
}
inline void uninitialized_fill_n_ptr(uint32_t* first, uint32_t n, const uint32_t& value)
{
    uninitialized_fill_n_impl(GenericIterator(first), n, value, has_trivial_relocate_());
}
inline void CopyBackward(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memmove(dest - (last - first), first, (uint32_t)((char*)last - (char*)first));
}
inline void fill(uint32_t* first, uint32_t* last, const uint32_t& value)
{
    for (const uint32_t temp = value; first != last; ++first)
        *first = temp;
}
inline uint32_t* UninitCopyImpl(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
inline uint32_t* UninitCopyTrivial(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    uint32_t* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_Free(pBlock);
}
}  // namespace u4_4566e0
inline void U32Vector::DoFree(uint32_t* p, uint32_t n)
{
    if (p && (p != mpFixedBuf))
        u4_4566e0::FreeBlock(p, n * sizeof(uint32_t));
}

// @ 0x004566e0
void U32Vector::insert(uint32_t* position, uint32_t n, const uint32_t* value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const uint32_t temp = *value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            uint32_t* const pEnd = mpEnd;
            if (n < nExtra) {
                u4_4566e0::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                u4_4566e0::CopyBackward(position, pEnd - n, pEnd);
                u4_4566e0::fill(position, position + n, temp);
            } else {
                u4_4566e0::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                u4_4566e0::uninitialized_copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                u4_4566e0::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        uint32_t* const pNewData = nNewSize ? (uint32_t*)EASTL_Allocate(alloc, nNewSize * sizeof(uint32_t), 4, 0) : 0;
        uint32_t* pNewEnd = u4_4566e0::UninitCopyTrivial(mpBegin, position, pNewData);
        u4_4566e0::uninitialized_fill_n_ptr(pNewEnd, n, *value);
        pNewEnd = u4_4566e0::UninitCopyTrivial(position, mpEnd, pNewEnd + n);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00456bb0  (scalar deleting destructor; member range at +0x14..+0x18 has trivial elements)
struct RangeOwner {
    char pad[0x14];
    char* mpBegin;   // +0x14
    char* mpEnd;     // +0x18
    void  Destroy(); // FUN_0045daf0 called on (this+0x14)
    void* DeletingDtor(uint32_t flags);
};
struct RangeSub { char* mpBegin; char* mpEnd; void Body(); };   // FUN_0045daf0, thiscall on this+0x14
void* RangeOwner::DeletingDtor(uint32_t flags)
{
    // The original flattening reserves three dead pointer slots between the
    // range pointer and the iterator; keep the same frame layout.
    struct { RangeSub* sub; char* slot0; char* slot1; char* slot2; char* p; } l;
    l.sub = (RangeSub*)((char*)this + 0x14);
    l.p = l.sub->mpBegin;
    for (; l.p < l.sub->mpEnd; l.p += 8) {}
    l.sub->Body();
    if (flags & 1)
        EASTL_Free(this);
    return this;
}

Elem32* uninitialized_move_Elem32(Elem32* first, Elem32* last, Elem32* dst);   // 0x457250
namespace e32_456d60 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct E32Ool {   // Elem32 as the in-place path copy-constructs it: through the out-of-line helper 0x457030
    int32_t key;
    SubObj  sub;
    E32Ool(const E32Ool& o);   // 0x00457030
};
struct E32B {     // Elem32 as copy_backward and the final store assign it
    int32_t key;
    SubObj  sub;
};
struct copy_backward_impl_s00456d60 {
    static E32B* do_copy(E32B* first, E32B* last, E32B* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(Elem32* first, Elem32* last, Elem32* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00456d60::do_copy((E32B*)first, (E32B*)last, (E32B*)dest);
}
struct MoveTag {
    bool mTrivialMove;
    MoveTag() : mTrivialMove(false) {}
};
inline void CommitMoveImpl(Elem32* first, Elem32* last, Elem32* dst, MoveTag)
{
    for (; first != last; ++first, ++dst)
        first->~Elem32();
}
inline void CommitMove(Elem32* first, Elem32* last, Elem32* dst)
{
    CommitMoveImpl(first, last, dst, MoveTag());
}
inline Elem32* uninitialized_relocate(Elem32* first, Elem32* last, Elem32* dest)
{
    Elem32* result = uninitialized_copy_Elem32(first, last, dest);
    ScratchSlots<4>();
    CommitMove(first, last, dest);
    return result;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_Free(pBlock);
}
inline void DoFree(ElemVector* v, Elem32* p, uint32_t n)
{
    if (p && (p != v->mpFixedBuf))
        FreeBlock(p, n * sizeof(Elem32));
}
}  // namespace e32_456d60
// @ 0x00456d60  (vector<Elem32>::DoInsertValue: insert one element at pos)
void ElemVector::DoInsertValue(Elem32* position, const Elem32* value)
{
    if (mpEnd != mpCapacity) {
        const Elem32* pValue = value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new((void*)mpEnd) e32_456d60::E32Ool(*(e32_456d60::E32Ool*)(mpEnd - 1));
        e32_456d60::ScratchSlots<3>();
        e32_456d60::CopyBackward(position, mpEnd - 1, mpEnd);
        *(e32_456d60::E32B*)position = *(const e32_456d60::E32B*)pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem32* const pNewData = nNewSize ? (Elem32*)EASTL_Allocate(alloc, nNewSize * sizeof(Elem32), 4, 0) : 0;
        Elem32* pNewEnd = e32_456d60::uninitialized_relocate(mpBegin, position, pNewData);
        ::new((void*)pNewEnd) Elem32(*value);
        pNewEnd = uninitialized_move_Elem32(position, mpEnd, ++pNewEnd);
        e32_456d60::ScratchSlots<12>();
        e32_456d60::DoFree(this, mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00457030  (Elem32 copy-construct helper, this = dest, arg = src)
struct Elem32Copy {
    int32_t key;
    SubObj  sub;
    Elem32Copy* construct(const Elem32* src);
};
Elem32Copy* Elem32Copy::construct(const Elem32* src)
{
    key = src->key;
    sub.CopyFrom(&src->sub);
    padfn4();
    return this;
}

// ---- intrusive-pointer range copy helpers -------------------------------------------
struct RefObj {
    virtual void v0();
    virtual void AddRef();   // vtable +4
    virtual void Release();  // vtable +8
};

// @ 0x004571d0  (copy range of RefObj* forward, with AddRef/Release)
RefObj** copy_ref_forward(RefObj** first, RefObj** last, RefObj** dst)
{
    RefObj* old;
    for (; first != last; ++dst, ++first) {
        RefObj* src = *first;
        if (src != *dst) {
            old = *dst;
            if (src) src->AddRef();
            *dst = src;
            if (old) old->Release();
        }
    }
    return dst;
}

struct Elem32MoveTag {
    bool mTrivialMove;
    Elem32MoveTag() : mTrivialMove(false) {}
};

inline void CommitElem32MoveImpl(Elem32* first, Elem32* last, Elem32* dst, Elem32MoveTag)
{
    for (; first != last; ++first, ++dst)
        first->~Elem32();
}

inline void CommitElem32Move(Elem32* first, Elem32* last, Elem32* dst)
{
    CommitElem32MoveImpl(first, last, dst, Elem32MoveTag());
}

// @ 0x00457250
Elem32* uninitialized_move_Elem32(Elem32* first, Elem32* last, Elem32* dst)
{
    Elem32* r = uninitialized_copy_Elem32(first, last, dst);
    ReserveContainerInlineFrame<8>();
    CommitElem32Move(first, last, dst);
    return r;
}

// Fixed eight-slot vector at node+0x14; the complete value is 0x5c bytes.
struct NodeValueVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    void* mpOverflow;
    struct Pair { uint32_t key, value; } mFixed[8];
    NodeValueVector* ConstructFrom(const NodeValueVector& source); // 0x00455cf0
};
// Rbtree node value constructed at +0x10.
struct NodeValue {
    uint32_t key;
    NodeValueVector sub;
    NodeValue(const NodeValue& other) : key(other.key) { sub.ConstructFrom(other.sub); }
};
struct NodeAlloc {
    char pad[0x18];
    uint32_t alloc[1];
    char* DoCreateNode(const NodeValue* v);
};
// @ 0x004572b0
char* NodeAlloc::DoCreateNode(const NodeValue* v)
{
    // Retail retains one unused dword from its inlined allocation layer.
    ReserveContainerInlineFrame<1>();
    char* node = (char*)EASTL_Allocate(alloc, 0x6c, 4, 0);
    new (node + 0x10) NodeValue(*v);
    return node;
}

// @ 0x004574c0  (copy_backward of RefObj* with AddRef/Release)
RefObj** copy_ref_backward(RefObj** first, RefObj** last, RefObj** dst)
{
    RefObj* old;
    while (last != first) {
        --last; --dst;
        RefObj* p = *last;
        if (p != *dst) {
            old = *dst;
            if (p) p->AddRef();
            *dst = p;
            if (old) old->Release();
        }
    }
    return dst;
}

#pragma pack(push, 1)
struct Fr0_00457450 {
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

// @ 0x00457450
extern "C" void __cdecl FUN_00457450(int a4, int a8, int a12)
{
    Fr0_00457450 fb;
    fb.v_l8 = a4;
    for (; (unsigned int)a8 > (unsigned int)0; *(int*)&a8 = a8 - 1, fb.v_l8 = fb.v_l8 + 12) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            *(S3*)fb.v_l12 = *(S3*)a12;
            fb.v_l20 = fb.v_l12;
        } else {
            fb.v_l20 = 0;
        }
    }
    return;
}

struct C_00440ff0 { void FUN_00440ff0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_00457540 {
    int v_l40;
    int v_l36;
    int v_l32;
    int dead0[4];
    int v_l12;
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l5;
};
#pragma pack(pop)

// @ 0x00457540
extern "C" int __cdecl FUN_00457540(int a4, int a8, int a12)
{
    Fr0_00457540 fb;
    fb.v_l5 = (unsigned char)0;
    fb.v_l36 = a12;
    fb.v_l32 = a4;
    for (; fb.v_l32 != a8; fb.v_l32 = fb.v_l32 + 32, fb.v_l36 = fb.v_l36 + 32) {
        fb.v_l12 = fb.v_l36;
        if (fb.v_l12 != 0) {
            *(int*)(char*)fb.v_l12 = (int)(int)*(int*)(char*)fb.v_l32;
            ((C_00440ff0*)(fb.v_l12 + 4))->FUN_00440ff0((unsigned int)(fb.v_l32 + 4));
            fb.v_l40 = fb.v_l12;
        } else {
            fb.v_l40 = 0;
        }
    }
    return fb.v_l36;
}

// @ 0x004575d0
// lifted from retail; stand-in names avoid collision with other migrated helpers
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013ec564[];
extern "C" unsigned char g_013ec574[];
extern "C" unsigned char g_013ec584[];
extern "C" unsigned char g_013f1ab0[];
extern "C" unsigned char g_015d2998[];
extern "C" unsigned char g_015d299c[];
extern "C" unsigned char g_015d29a0[];
struct il2c_vc0_s004575d0 { virtual void s0(); virtual void s1(); };
struct il2c_vc1 { virtual void s0(); };
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)
struct D_004575d0 { int FUN_004575d0(); };
int D_004575d0::FUN_004575d0()
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int dead_0_15;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    *(int*)(char*)(int)this = (int)g_013eb394;
    *(int*)(char*)(int)this = (int)g_013eb384;
    v_l12_40 = (int)this + 4;
    *(int*)(char*)v_l12_40 = (int)g_013eb938;
    *(int*)(char*)v_l12_40 = (int)g_013f1ab0;
    v_l16_i = (int)this + 8;
    *(int*)(char*)v_l16_i = (int)g_013ec458;
    *(int*)((char*)v_l16_i + 4) = 0;
    *(int*)(char*)(int)this = (int)g_013ec584;
    *(int*)((char*)(int)this + 4) = (int)g_013ec574;
    *(int*)((char*)(int)this + 8) = (int)g_013ec564;
    *(float*)((char*)(int)this + 16) = (float)(1.0f);
    *(unsigned short*)((char*)(int)this + 20) = (unsigned short)(unsigned short)0;
    *(int*)((char*)(int)this + 24) = 0;
    v_l20_q = (int)this + 28;
    *(float*)(char*)v_l20_q = (float)*(float*)g_015d2998;
    *(float*)((char*)v_l20_q + 4) = (float)*(float*)g_015d299c;
    *(float*)((char*)v_l20_q + 8) = (float)*(float*)g_015d29a0;
    v_l24 = (int)this + 40;
    *(float*)(char*)v_l24 = (float)*(float*)g_015d2998;
    *(float*)((char*)v_l24 + 4) = (float)*(float*)g_015d299c;
    *(float*)((char*)v_l24 + 8) = (float)*(float*)g_015d29a0;
    v_l28 = (int)this + 52;
    *(int*)(char*)v_l28 = 0;
    if ((int)*(int*)(char*)v_l28 != 0) {
        ((il2c_vc0_s004575d0*)(int)*(int*)(char*)v_l28)->s1();
    }
    v_l36_i = (int)this + 56;
    *(int*)(char*)v_l36_i = 0;
    if ((int)*(int*)(char*)v_l36_i != 0) {
        v_l32 = (int)(int)*(int*)(char*)v_l36_i;
        ((il2c_pi_4_int_8919c3cc*)((char*)v_l32))->f();
    }
    v_l40 = (int)this + 60;
    *(int*)(char*)v_l40 = 0;
    if ((int)*(int*)(char*)v_l40 != 0) {
        ((il2c_vc1*)(int)*(int*)(char*)v_l40)->s0();
    }
    v_l44_e = (int)this + 64;
    *(int*)(char*)v_l44_e = 0;
    v_l48_y = (int)this + 68;
    *(int*)(char*)v_l48_y = 0;
    *(int*)((char*)v_l48_y + 4) = 0;
    *(int*)((char*)v_l48_y + 8) = 0;
    v_l52 = (int)this + 88;
    *(int*)(char*)v_l52 = 0;
    *(int*)((char*)v_l52 + 4) = 0;
    *(int*)((char*)v_l52 + 8) = 0;
    *(int*)((char*)(int)this + 108) = 0;
    *(unsigned char*)((char*)(int)this + 112) = (unsigned char)0;
    *(unsigned char*)((char*)(int)this + 113) = (unsigned char)0;
    return (int)this;
}

// @ 0x00458c00
typedef void (__thiscall* Fn_00422c80)(void* self, void* out);
void* Budget2::InitLayoutWidget() {
    int* p = (int*)((char*)this + 0x14);
    char local[4];
    int r;
    ((Fn_00422c80)FUN_00422c80)(this, local);
    ((int*)this)[1] = (int)((char*)this + 0x14);
    ((int*)this)[0] = ((int*)this)[1];
    ((int*)this)[2] = ((int*)this)[0] + 0x20;
    *(unsigned short*)((int*)((int*)this)[0]) = 0;
    return this;
}

namespace SPUIHelpers { bool PreloadLayout(unsigned int param); }

extern AutoRefCount<cSPUILayout> g_layout;   // 0x015d2dbc
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);

// @ 0x00458c60
bool SPUIHelpers::PreloadLayout(unsigned int param) {
    EA::ResourceMan::Key key;
    key.mInstance = param;
    key.mGroup = 0x40464100;
    key.mType = 0x0510a95b;
    g_layout = new ("Editor", 0, 0, 0, 0) cSPUILayout();
    bool result = g_layout->Init(key, false, 0x5b598fa);
    if (!result) {
        g_layout->Shutdown(true);
        g_layout = 0;
    }
    return result;
}

// @ 0x00458d80
void FUN_00458d80() {
    if (g_layout != 0) {
        g_layout->Shutdown(true);
        g_layout = 0;
    }
}

// @ 0x00458de0
extern void SPUIHelpers_GetImageFromLayout(void* layout, unsigned int param);
void FUN_00458de0(unsigned int param) {
    void* p = g_layout;
    SPUIHelpers_GetImageFromLayout(p, param);
}

// @ 0x00458e00
int FUN_00458e00(int id) {
    int r = 0x157aa4e5;
    switch (id) {
        case 0x8f963dcb:
        case 0x441cd3e6:
        case 0x7d433fad:
            r = 0xfd503a02; break;
        case 0xf670aa43:
        case 0x1a4e0708:
        case 0x2a5147a9:
            r = 0x0f615124; break;
        case 0x1f2a25b6:
        case 0x9ad7d4aa:
        case 0x449c040f:
            r = 0x10c8a72e; break;
        default:
            break;
    }
    return r;
}

// @ 0x00458eb0
int FUN_00458eb0(int id) {
    int r = 0x11b78a72;
    switch (id) {
        case 0x8f963dcb:
        case 0x441cd3e6:
        case 0x7d433fad:
            r = 0x06329468; break;
        case 0xf670aa43:
        case 0x1a4e0708:
        case 0x2a5147a9:
            r = 0x0632946a; break;
        case 0x1f2a25b6:
        case 0x9ad7d4aa:
        case 0x449c040f:
            r = 0x06329469; break;
        default:
            break;
    }
    return r;
}

// ===========================================================================
// Migrated from the SPBake slices. Stand-in classes keep their original names
// except where a generated header owns the name (Vector3, DateTime, Matrix44).
// ===========================================================================

// ---- s0045aab0 ------------------------------------------------------------
struct Base_0045aab0 {
    int Release();                                   // 0x00453540 (__thiscall)
};
struct T_0045aab0 : Base_0045aab0 {
    int ReleaseThunk();
};

// ---- s0045aa70 shared types ----------------------------------------------
extern "C" char g_13ec458[];
extern "C" char g_13ecc8c[];

struct IEffect {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int flag);
    virtual void Stop(int flag);
    virtual void v10();
    virtual void v14();
    virtual void SetTransform(void* msg);
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void SetIsHidden(bool hidden);
};
struct Vector3_s0045aa70 {
    float v[3];
    float& operator[](int i) { return v[i]; }
};
struct Matrix3 {
    uint32_t v[9];
    uint32_t& operator[](int i) { return v[i]; }
};
struct TransformSource {
    char pad00[0x48];
    Vector3_s0045aa70 position;
    char pad54[0x0c];
    Matrix3 rotation;
};
template<int N> inline void ScratchSlots() { uint32_t slots[N]; }
struct XformMsg {
    uint16_t flags;
    uint16_t count;
    Vector3_s0045aa70 pos;
    float scale;
    Matrix3 mat;
    XformMsg();
    void SetPos(const Vector3_s0045aa70& v) { pos = v; flags |= 4; ++count; }
    void SetMat(const Matrix3& m) { mat = m; flags |= 2; ++count; }
};
struct EffectsMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool CreateEffect(unsigned long long id, IEffect** out);
};
EffectsMgr* SP_EffectsManager();
struct EffectPtr {
    IEffect* mpObject;
    __forceinline ~EffectPtr() { if (mpObject) mpObject->Release(); }
    operator IEffect*() const { return mpObject; }
    IEffect* operator->() const { return mpObject; }
    EffectPtr& operator=(IEffect* p) { mpObject = p; return *this; }
};
struct Node {
    int key;
    EffectPtr value;
    Node* next;
    __forceinline ~Node() {}
};
struct RefPtr_45b660 {
    IEffect* mpObject;
    __forceinline RefPtr_45b660(const RefPtr_45b660& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct NodeValue_45b660 { int key; RefPtr_45b660 value; };
struct Iter { Node* node; Node** bucket; };
struct FalseTag_45b290 {};
inline bool operator!=(const Iter& a, const Iter& b) { return a.node != b.node; }
struct HTable {
    uint32_t pad;
    Node** buckets;
    uint32_t nbuckets;
    uint32_t count;
    void find(Iter* out, int* key);
    void begin(Iter* out);
    Iter end() { Iter i; i.node = *(&buckets[nbuckets]); i.bucket = &buckets[nbuckets]; return i; }
    Iter* erase(Iter* out, Iter it);
    void clearBuckets(Node** b, uint32_t n);
    Node** at(int* key);
    void FUN_0045b4c0(Iter* out, void* pair, struct FalseTag_45b290 tag);
    Node* allocNode(void* pair);
    void freeNode(Node* n);
};
struct TableCtorApi { void FUN_005640f0(char* tag); };
struct TableDtorApi { void FUN_0045b380(); };
struct cContentValidationSummarizer {
    void* vtbl;
    int f4;
    HTable table;
    cContentValidationSummarizer();
    ~cContentValidationSummarizer();
    void ClearAll();
    IEffect* Play(int key, int mode, void* msg, int key2);
    IEffect* Find(int key);
    void PlayFrom(int key, int mode, char* src, int key2);
    void PlayPosMat(int key, int mode, const Vector3_s0045aa70* pos, const Matrix3* mat);
    void PlayPos(int key, int mode, const Vector3_s0045aa70* pos);
    void Start(int key);
    void Stop(int key);
    void SetXform(int key, void* msg);
    void SetXformFrom(int key, const TransformSource* src);
    void SetEnabled(int key, bool b);
    void Remove(int key);
};

// @ 0x0045aa70
cContentValidationSummarizer::cContentValidationSummarizer()
{
    vtbl = (void*)g_13ec458;
    f4 = 0;
    vtbl = (void*)g_13ecc8c;
    uint32_t pos[1];
    char tag;
    ((TableCtorApi*)&table)->FUN_005640f0(&tag);
    (void)pos;
}

// @ 0x0045aab0
int T_0045aab0::ReleaseThunk()
{
    int pad1, pad2, pad3;
    return Base_0045aab0::Release();
}

// @ 0x0045ab00
cContentValidationSummarizer::~cContentValidationSummarizer()
{
    vtbl = (void*)g_13ecc8c;
    uint32_t pos[3];
    ((TableDtorApi*)&table)->FUN_0045b380();
    vtbl = (void*)g_13ec458;
    (void)pos;
}

namespace sc_45ab30 {
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    It(const It& o) : ItBase(o.node, o.bucket) {}
    bool operator!=(const It& o) const { return node != o.node; }
};
inline IEffect*& ValueOf(const It& i) { Node* node = i.node; return node->value.mpObject; }
struct Tbl : HTable {
    It Begin();
    It End() { return It(buckets + nbuckets); }
    It Erase(It pos);
    void Clear() { clearBuckets(buckets, nbuckets); count = 0; }
};
}

// @ 0x0045ab30
void cContentValidationSummarizer::ClearAll()
{
    using namespace sc_45ab30;
    ScratchSlots<6>();
    It it = static_cast<Tbl*>(&table)->Begin();
    while (it != static_cast<Tbl*>(&table)->End()) {
        IEffect* pEffect = ValueOf(it);
        pEffect->Stop(1);
        it = static_cast<Tbl*>(&table)->Erase(it);
    }
    static_cast<Tbl*>(&table)->Clear();
}

namespace pl_45ac20 {
struct EffPtr {
    IEffect* mp;
    EffPtr(IEffect* p = 0) : mp(p) { if (mp) mp->AddRef(); }
    ~EffPtr() { if (mp) mp->Release(); }
    IEffect* operator->() const { return mp; }
    operator IEffect*() const { return mp; }
    IEffect** operator&() { if (mp) { IEffect* t = mp; mp = 0; t->Release(); } return &mp; }
    EffPtr& operator=(const EffPtr& o) { return operator=(o.mp); }
    EffPtr& operator=(IEffect* p)
    {
        if (p != mp) {
            IEffect* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    bool operator==(const It& o) const { return node == o.node; }
};
struct Tbl : HTable {
    It Find(const int& key);
    It End() { return It(buckets + nbuckets); }
};
}

// @ 0x0045ac20
IEffect* cContentValidationSummarizer::Play(int key, int mode, void* msg, int key2)
{
    using namespace pl_45ac20;
    EffPtr eff;
    if (SP_EffectsManager()->CreateEffect((unsigned int)key, &eff)) {
        ScratchSlots<12>();
        eff->SetTransform(msg);
        eff->Start(0);
        switch (mode) {
        default:
            break;
            break;
        case 1:
            if (key2 != 0) key = key2;
            It it = static_cast<Tbl*>(&table)->Find(key);
            if (it == static_cast<Tbl*>(&table)->End()) {
                ScratchSlots<27>();
                *(EffPtr*)table.at(&key) = eff;
            }
            break;
        }
    }
    return eff;
}

// @ 0x0045ae40
void cContentValidationSummarizer::PlayFrom(int key, int mode, char* src, int key2)
{
    XformMsg m;
    ScratchSlots<10>();
    if (src) {
        m.SetPos(((TransformSource*)src)->position);
        m.SetMat(((TransformSource*)src)->rotation);
    }
    Play(key, mode, &m, key2);
}

// @ 0x0045aed0
void cContentValidationSummarizer::PlayPosMat(int key, int mode, const Vector3_s0045aa70* pos, const Matrix3* mat)
{
    XformMsg m;
    ScratchSlots<12>();
    m.SetPos(*pos);
    m.SetMat(*mat);
    Play(key, mode, &m, 0);
}

// @ 0x0045af60
void cContentValidationSummarizer::PlayPos(int key, int mode, const Vector3_s0045aa70* pos)
{
    XformMsg m;
    ScratchSlots<12>();
    m.SetPos(*pos);
    Play(key, mode, &m, 0);
}

// @ 0x0045afc0
void cContentValidationSummarizer::Start(int key)
{
    IEffect* e = Find(key);
    if (e) e->Start(1);
}

// @ 0x0045b000
void cContentValidationSummarizer::Stop(int key)
{
    IEffect* e = Find(key);
    if (e) e->Stop(1);
}

// @ 0x0045b040
void cContentValidationSummarizer::SetXform(int key, void* msg)
{
    IEffect* e = Find(key);
    if (e) e->SetTransform(msg);
}

// @ 0x0045b080
void cContentValidationSummarizer::SetXformFrom(int key, const TransformSource* src)
{
    XformMsg m;
    ScratchSlots<10>();
    if (src) {
        m.SetPos(src->position);
        m.SetMat(src->rotation);
    }
    SetXform(key, &m);
}

// @ 0x0045b110
void cContentValidationSummarizer::SetEnabled(int key, bool b)
{
    IEffect* e = Find(key);
    if (e) e->SetIsHidden(!b);
}

namespace rm_45b150 {
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    It(const It& o) : ItBase(o.node, o.bucket) {}
    bool operator!=(const It& o) const { return node != o.node; }
};
inline IEffect*& ValueOf(const It& i) { Node* node = i.node; return node->value.mpObject; }
struct Tbl : HTable {
    It Find(const int& key);
    It End() { return It(buckets + nbuckets); }
    It Erase(It pos);
};
}

// @ 0x0045b150
void cContentValidationSummarizer::Remove(int key)
{
    using namespace rm_45b150;
    ScratchSlots<14>();
    It it = static_cast<Tbl*>(&table)->Find(key);
    if (it != static_cast<Tbl*>(&table)->End()) {
        IEffect* pEffect = ValueOf(it);
        pEffect->Stop(1);
        static_cast<Tbl*>(&table)->Erase(it);
    }
}

// @ 0x0045b210
IEffect* cContentValidationSummarizer::Find(int key)
{
    Iter it;
    table.find(&it, &key);
    if (it.node == *(&table.buckets[table.nbuckets])) return 0;
    return it.node->value;
}

namespace ht_45b290 {
struct RefPtr {
    IEffect* mpObject;
    RefPtr() : mpObject(0) {}
    RefPtr(const RefPtr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct ValuePair {
    int first; RefPtr second;
    ValuePair(const int& k, const RefPtr& v) : first(k), second(v) {}
};
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    bool operator!=(const It& o) const { return node != o.node; }
};
struct InsertRet { It first; bool second; };
struct Table : HTable {
    It End() { return It(buckets + nbuckets); }
    InsertRet DoInsertValue(const ValuePair& v, FalseTag_45b290 tag);
    InsertRet Insert(const ValuePair& v) { return DoInsertValue(v, FalseTag_45b290()); }
};
}

// @ 0x0045b290
Node** HTable::at(int* key)
{
    using namespace ht_45b290;
    It it;
    ScratchSlots<13>();
    find((Iter*)&it, key);
    if (it != static_cast<Table*>(this)->End())
        return (Node**)((char*)it.node + 4);
    return (Node**)((char*)static_cast<Table*>(this)->Insert(ValuePair(*key, RefPtr())).first.node + 4);
}

// ---- lifted node/unlink helpers -------------------------------------------
struct C_0045b6f0 { void FUN_0045b6f0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_0045b3e0 {
    int v_l48;
    int v_l44;
    int dead0[2];
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr0_0045b750 { int dead0[2]; int v_l16; int v_l12; int v_l8; };
#pragma pack(pop)
struct D_0045b3e0 { int FUN_0045b3e0(int a4, int a8, int a12); };
struct D_0045b750 { void FUN_0045b750(int a4, int a8); };

// @ 0x0045b3e0
int D_0045b3e0::FUN_0045b3e0(int a4, int a8, int a12)
{
    Fr0_0045b3e0 fb;
    fb.v_l32 = a12;
    fb.v_l28 = a8;
    fb.v_l16 = fb.v_l28;
    fb.v_l12 = fb.v_l32;
    fb.v_l16 = (int)(int)*(int*)((char*)fb.v_l16 + 8);
    while (fb.v_l16 == 0) {
        fb.v_l12 = fb.v_l12 + 4;
        fb.v_l16 = (int)(int)*(int*)(char*)fb.v_l12;
    }
    fb.v_l20 = a8;
    fb.v_l8 = (int)(int)*(int*)(char*)a12;
    if (fb.v_l8 == fb.v_l20) {
        *(int*)(char*)a12 = (int)(int)*(int*)((char*)fb.v_l8 + 8);
    } else {
        fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l8 + 8);
        while (fb.v_l24 != fb.v_l20) {
            fb.v_l8 = fb.v_l24;
            fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l8 + 8);
        }
        *(int*)((char*)fb.v_l8 + 8) = (int)(int)*(int*)((char*)fb.v_l24 + 8);
    }
    ((C_0045b6f0*)(int)this)->FUN_0045b6f0((unsigned int)fb.v_l20);
    *(int*)((char*)(int)this + 12) = (int)(int)((int)*(int*)((char*)(int)this + 12) - 1);
    fb.v_l48 = fb.v_l12;
    fb.v_l44 = fb.v_l16;
    *(int*)(char*)a4 = fb.v_l44;
    *(int*)((char*)a4 + 4) = fb.v_l48;
    return a4;
}

extern void* Alloc(void* allocator, int size, int align, int flags);
// @ 0x0045b660
Node* HTable::allocNode(void* pairv)
{
    Node* n = (Node*)Alloc((char*)this + 0x1c, 0xc, 4, 0);
    new (n) NodeValue_45b660(*(const NodeValue_45b660*)pairv);
    n->next = 0;
    return n;
}

__forceinline void FreeNodeMemory(void* p)
{
    void* pMemory = p;
    operator delete(pMemory);
}

// @ 0x0045b6f0
void HTable::freeNode(Node* n)
{
    n->~Node();
    FreeNodeMemory(n);
}

// @ 0x0045b750
void D_0045b750::FUN_0045b750(int a4, int a8)
{
    Fr0_0045b750 fb;
    fb.v_l8 = 0;
    for (; (unsigned int)fb.v_l8 < (unsigned int)a8; fb.v_l8 = fb.v_l8 + 1) {
        fb.v_l12 = (int)(int)*(int*)((char*)a4 + fb.v_l8 * 4);
        while (fb.v_l12 != 0) {
            fb.v_l16 = fb.v_l12;
            fb.v_l12 = (int)(int)*(int*)((char*)fb.v_l12 + 8);
            ((C_0045b6f0*)(int)this)->FUN_0045b6f0((unsigned int)fb.v_l16);
        }
        *(int*)((char*)a4 + fb.v_l8 * 4) = 0;
    }
    return;
}

// ---- ColladaExport ctor ---------------------------------------------------
struct VAlloc { char b; VAlloc() {} };
struct AllocObj { uint32_t mA, mB; void ctor(const VAlloc& alloc); };
struct VecHdr {
    void* mpBegin; void* mpEnd; void* mpCapacity; AllocObj mAllocator;
    VecHdr(const VAlloc& alloc = VAlloc()) { ctor(alloc); }
    void ctor(const VAlloc& alloc);
    void dtor4(); void dtor8(); void dtor12(); void dtor16(); void dtor64(); void dtorVec3();
};
struct PadVec {
    void* mpBegin; void* mpEnd; void* mpCapacity; AllocObj mAllocator;
    PadVec(const VAlloc& alloc = VAlloc()) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; mAllocator.ctor(alloc); }
    void dtor64();
};
struct WString {
    void* mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAllocator;
    WString(const VAlloc& = VAlloc()) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; SetEmpty(); }
    void SetEmpty(); void Free();
};
struct ColladaExport {
    WString mName; VecHdr mPositions; VecHdr mNormals; VecHdr mUVs; VecHdr mTangents;
    VecHdr mBinormals; VecHdr mBoneIndices; VecHdr mBoneWeights; VecHdr mPosIndices;
    VecHdr mNormalIndices; VecHdr mUVIndices; VecHdr mBoneNames; VecHdr mBoneParents;
    VecHdr mBindMatrices; PadVec mPad114; VecHdr mBoneMatrices; PadVec mPad13c;
    ColladaExport();
    ~ColladaExport();
};
// @ 0x0045b7c0
ColladaExport::ColladaExport()
{
}

// ---- s0045bc20 free-list unlink -------------------------------------------
struct FreeList { char pad[0xec]; int* next; void Unlink(int index); };
// @ 0x0045bc20
void FreeList::Unlink(int index)
{
    int prev = -1;
    int cur = index;
    while (cur != -1) {
        int nxt = next[cur];
        next[cur] = prev;
        prev = cur;
        cur = nxt;
    }
    return;
}

// ---- s0045c0f0 lifted finalize --------------------------------------------
struct C_0045d790 { void FUN_0045d790(unsigned int); };
extern "C" int __cdecl FUN_0045da80(...);
extern "C" int __cdecl FUN_0045daa0(...);
#pragma pack(push, 1)
struct Fr0_0045c0f0 {
    int v_l260, v_l256, v_l252, v_l248, v_l244, v_l240, v_l236, v_l232, v_l228, v_l224, v_l220, v_l216;
    int v_l212[16]; int v_l148[16]; int v_l84[16];
    int v_l20, v_l16, v_l12, v_l8;
};
struct Fr1_0045c0f0 { int v_l264; };
#pragma pack(pop)
struct S16 { int m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14, m15; };
struct D_0045c0f0 { void FUN_0045c0f0(); };
// @ 0x0045c0f0
void D_0045c0f0::FUN_0045c0f0()
{
    Fr0_0045c0f0 fb;
    Fr1_0045c0f0 fa;
    ((C_0045d790*)((int)this + 276))->FUN_0045d790((unsigned int)((int)this + 256));
    ((C_0045d790*)((int)this + 316))->FUN_0045d790((unsigned int)((int)this + 296));
    fb.v_l12 = 0;
    fb.v_l216 = (int)this + 276;
    fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)fb.v_l216 + 4) - (int)*(int*)(char*)fb.v_l216) >> 6);
    for (; (unsigned int)fb.v_l12 < (unsigned int)fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
        fb.v_l220 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 276));
        fb.v_l224 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 276));
        fb.v_l228 = (int)(int)FUN_0045da80((unsigned int)(int)&fb.v_l84, (unsigned int)fb.v_l220);
        *(S16*)fb.v_l224 = *(S16*)fb.v_l228;
        fb.v_l232 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 316));
        fb.v_l236 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 316));
        fb.v_l240 = (int)(int)FUN_0045da80((unsigned int)(int)&fb.v_l148, (unsigned int)fb.v_l232);
        *(S16*)fb.v_l236 = *(S16*)fb.v_l240;
    }
    fb.v_l20 = 0;
    fb.v_l244 = (int)this + 296;
    fb.v_l16 = (int)(int)((int)((int)*(int*)((char*)fb.v_l244 + 4) - (int)*(int*)(char*)fb.v_l244) >> 6);
    for (; (unsigned int)fb.v_l20 < (unsigned int)fb.v_l16; fb.v_l20 = fb.v_l20 + 1) {
        if ((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 236) + fb.v_l20 * 4) >= 0) {
            fb.v_l248 = (int)(int)((int)*(int*)((char*)(int)this + 236) + (fb.v_l20 << 2));
            fb.v_l252 = (int)(int)((int)((int)*(int*)((char*)fb.v_l248) << 6) + (int)*(int*)((char*)(int)this + 316));
            fb.v_l256 = (int)(int)((fb.v_l20 << 6) + (int)*(int*)((char*)(int)this + 296));
            fb.v_l260 = (int)(int)((fb.v_l20 << 6) + (int)*(int*)((char*)(int)this + 296));
            fa.v_l264 = (int)(int)FUN_0045daa0((unsigned int)(int)&fb.v_l212, (unsigned int)fb.v_l256, (unsigned int)fb.v_l252);
            *(S16*)fb.v_l260 = *(S16*)fa.v_l264;
        }
    }
    return;
}

// ---- s0045c350 writers ----------------------------------------------------
#include <string.h>
extern "C" int Sprintf8(char* buf, const char* fmt, ...);
extern "C" void WriterFmt(int out, const char* fmt, ...);
void WriterStr(int out, const char* s);
void WriteVec3Array(int out, const char* name, const float* data, unsigned int count);
void WriteVec2Array(int out, const char* name, const float* data, unsigned int count);
void WriteNameArray(int out, const char* name, const int* data, unsigned int count);
struct IByteSink {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual unsigned char Write(const char* p, int len);
};
#pragma intrinsic(strlen)
// @ 0x0045cd40
void WriterStr(int out, const char* s)
{
    ((IByteSink*)out)->Write(s, (int)strlen(s));
    return;
}
struct DateTime_s0045c350 {
    uint32_t mData[3];
    DateTime_s0045c350(int timeFrame);
    int GetParameter(int which);
};
// @ 0x0045ce20
void FormatDate(char* out, DateTime_s0045c350* t)
{
    Sprintf8(out, "%04d-%02d-%02dT%02d:%02d:%02dZ",
             t->GetParameter(1), t->GetParameter(2), t->GetParameter(6),
             t->GetParameter(8), t->GetParameter(9), t->GetParameter(10));
    return;
}
struct Vec3Elem { float v[3]; inline const float& operator[](int i) const { return v[i]; } };
// @ 0x0045ce80
void WriteVec3Array(int out, const char* name, const float* data, unsigned int count)
{
    WriterFmt(out, "      <source id=\"%s\">\n        <float_array id=\"%s-array\" count=\"%d\">\n          ",
              name, name, count * 3);
    for (unsigned int i = 0; i < count; i = i + 1) {
        WriterFmt(out, "%f %f %f ", ((const Vec3Elem*)data)[i][0], ((const Vec3Elem*)data)[i][1], ((const Vec3Elem*)data)[i][2]);
    }
    WriterFmt(out,
        "\n        </float_array>\n        <technique_common>\n          <accessor source=\"#%s-array\" count=\"%d\" stride=\"3\">\n            <param name=\"X\" type=\"float\"/>\n            <param name=\"Y\" type=\"float\"/>\n            <param name=\"Z\" type=\"float\"/>\n          </accessor>\n        </technique_common>\n      </source>\n",
        name, count);
    return;
}
struct Vec2Elem { float v[2]; inline const float& operator[](int i) const { return v[i]; } };
// @ 0x0045cf40
void WriteVec2Array(int out, const char* name, const float* data, unsigned int count)
{
    WriterFmt(out, "      <source id=\"%s\">\n        <float_array id=\"%s-array\" count=\"%d\">\n          ",
              name, name, count << 1);
    for (unsigned int i = 0; i < count; i = i + 1) {
        WriterFmt(out, "%f %f ", ((const Vec2Elem*)data)[i][0], ((const Vec2Elem*)data)[i][1]);
    }
    WriterFmt(out,
        "\n        </float_array>\n        <technique_common>\n          <accessor source=\"#%s-array\" count=\"%d\" stride=\"2\">\n            <param name=\"S\" type=\"float\"/>\n            <param name=\"T\" type=\"float\"/>\n          </accessor>\n        </technique_common>\n      </source>\n",
        name, count);
    return;
}
// @ 0x0045cfe0
void WriteNameArray(int out, const char* name, const int* data, unsigned int count)
{
    WriterFmt(out, "    <source id=\"%s\">\n      <Name_array id=\"%s-array\" count=\"%d\">\n        ",
              name, name, count);
    for (unsigned int i = 0; i < count; i = i + 1) {
        WriterFmt(out, "%s%d ", data[i], i);
    }
    WriterFmt(out,
        "\n      </Name_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"1\">\n          <param name=\"JOINT\" type=\"Name\"/>\n        </accessor>\n      </technique_common>\n    </source>\n",
        name, count);
    return;
}

// ---- s0045cd90 lifted formatted writer -----------------------------------
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14(int, int);
};
struct C_00429300 { int FUN_00429300(); };
struct C_0045d6f0 { void FUN_0045d6f0(); };
struct C_0045da50 { void FUN_0045da50(unsigned int, unsigned int); };
// @ 0x0045cd90
extern "C" bool __cdecl FUN_0045cd90(int a4, int a8, int a12)
{
    int v_l8;
    int dead_5_b[15]; int dead_4[15]; int dead_3_46[15]; int dead_2_10[15];
    int dead_1_33[15]; int dead_0[15]; int dead_6[15]; int dead_8_39[15];
    int dead_7[15]; int dead_10_j[15]; int dead_9[15];
    int v_l800_18;
    int dead_13_b[2]; int dead_12_h[15]; int dead_11[15];
    int v_l804;
    int dead_18_i[3];
    int v_l828_c; int v_l824_11;
    int dead_17[3];
    char dead_16_d; char dead_15_i; char dead_14;
    unsigned char v_l805;
    ((C_0045d6f0*)(int)&v_l804)->FUN_0045d6f0();
    v_l8 = (int)&a12;
    ((C_0045da50*)(int)&v_l804)->FUN_0045da50((unsigned int)a8, (unsigned int)v_l8);
    v_l8 = 0;
    v_l824_11 = v_l800_18 - v_l804;
    v_l828_c = v_l804;
    v_l805 = (unsigned char)(unsigned char)((il2c_vc0*)a4)->s14(v_l828_c, v_l824_11);
    ((C_00429300*)(int)&v_l804)->FUN_00429300();
    return *(bool*)&v_l805;
}

// ---- s0045d2c0 writers ----------------------------------------------------
extern "C" void* RecallocCore(void* m, unsigned int count, unsigned int size, unsigned int align, unsigned int offset, unsigned int a6, unsigned int a7);
// @ 0x0045d3b0
extern "C" void* __cdecl __aligned_offset_recalloc(void* m, unsigned int count, unsigned int size, unsigned int align, unsigned int offset)
{
    return RecallocCore(m, count, size, align, offset, (unsigned int)-1, 3);
}
// @ 0x0045d6b0
void VecWriterLines(int out, int n)
{
    for (int i = 0; i < n; i = i + 1) {
        WriterStr(out, "  ");
    }
    return;
}
extern "C" void FUN_0045df90(int a, int b, void* out);
// @ 0x0045da80
int FUN_0045da80(int a, int b)
{
    char local[4];
    FUN_0045df90(a, b, local);
    return a;
}

// ---- s0045d6f0 lifted SSO ctor --------------------------------------------
struct C_00422cf0 { void FUN_00422cf0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_0045d6f0 { int dead0[1]; int v_l12; int v_l8; };
#pragma pack(pop)
struct D_0045d6f0 { int FUN_0045d6f0(); };
// @ 0x0045d6f0
int D_0045d6f0::FUN_0045d6f0()
{
    Fr0_0045d6f0 fb;
    fb.v_l8 = (int)this + 20;
    ((C_00422cf0*)(int)this)->FUN_00422cf0((unsigned int)(int)&fb.v_l12);
    *(int*)((char*)(int)this + 4) = (int)this + 20;
    *(int*)(char*)(int)this = (int)(int)*(int*)((char*)(int)this + 4);
    *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + 768);
    *(unsigned char*)(char*)(int)*(int*)(char*)(int)this = (unsigned char)0;
    return (int)this;
}

// ---- s0045d790 lifted vector assign --------------------------------------
struct C_0045db90 { int FUN_0045db90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0045dc00(...);
extern "C" void __cdecl FUN_00f47380(...);
struct D_0045d790 { int FUN_0045d790(int a4); };
// @ 0x0045d790
int D_0045d790::FUN_0045d790(int a4)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l84_m;
    int v_l80;
    int v_l92_c;
    int v_l88;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    unsigned char v_l141_33;
    int dead_1[12];
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 6);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 6)) {
            v_l12_40 = (int)((C_0045db90*)(int)this)->FUN_0045db90((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l56_j = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 64) {
            }
            v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 6);
            v_l64_r = (int)(int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    FUN_00f47380((unsigned int)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)((v_l8 << 6) + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6)) {
                v_l92_c = (int)(int)*(int*)(char*)(int)this;
                v_l88 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6) << 6) + (int)*(int*)(char*)a4);
                v_l84_m = (int)(int)*(int*)(char*)a4;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_c;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88; v_l80 = v_l80 + 64, v_l76_r = v_l76_r + 64) {
                    *(S16*)v_l80 = *(S16*)v_l76_r;
                }
                FUN_0045dc00((unsigned int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6) << 6) + (int)*(int*)(char*)a4), (unsigned int)(int)*(int*)((char*)a4 + 4), (unsigned int)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l164_60 = (int)(int)*(int*)(char*)(int)this;
                v_l160_c = (int)(int)*(int*)((char*)a4 + 4);
                v_l156 = (int)(int)*(int*)(char*)a4;
                v_l142 = (unsigned char)0;
                v_l141_33 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 64, v_l148_20 = v_l148_20 + 64) {
                    *(S16*)v_l152_13 = *(S16*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 64) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)((v_l8 << 6) + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}

// ---- s0045d2c0 float-array writer ----------------------------------------
// @ 0x0045d2c0
void WriteFloatArray(int out, const char* name, const float* data, unsigned int count)
{
    WriterFmt(out, "    <source id=\"%s\">\n      <float_array id=\"%s-array\" count=\"%d\">\n        ",
              name, name, count);
    unsigned int i = 0;
    for (; i + 3 < count; i = i + 4) {
        WriterFmt(out, "%f %f %f %f ", data[i], data[i + 1], data[i + 2], data[i + 3]);
    }
    for (; i < count; i = i + 1) {
        WriterFmt(out, "%f ", data[i]);
    }
    WriterFmt(out,
        "\n      </float_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"1\">\n          <param name=\"WEIGHT\" type=\"float\"/>\n        </accessor>\n      </technique_common>\n    </source>\n",
        name, count);
    return;
}

// ---- s0045c350 top-level writer -------------------------------------------
void WriteInvBindPose(int out, const char* name, const void* mats, unsigned int count);
void WriteWeightArray(int out, const char* name, const void* data, unsigned int count);
void WriteJointNodes(int out, const void* names, const void* parents, const void* xforms, unsigned int count);
template <typename T>
struct ExportVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T* data() { return mpBegin; }
    T& operator[](unsigned int i) { return mpBegin[i]; }
};
struct ExportString16 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    const wchar_t* c_str() const { return mpBegin; }
};
struct ExportVec2 { float x, y; };
struct ExportVec3 { float x, y, z; };
struct ExportVec4 { float x, y, z, w; };
struct ExportMatrix4 { float m[16]; };
struct ExportBoneIndices { int16_t j[4]; };
struct cColladaExporter {
    ExportString16 mName;
    ExportVector<ExportVec3> mPositions;
    ExportVector<ExportVec3> mNormals;
    ExportVector<ExportVec2> mTexCoords;
    ExportVector<ExportVec3> mTangents;
    ExportVector<ExportVec3> mBitangents;
    ExportVector<ExportBoneIndices> mBoneIndices;
    ExportVector<ExportVec4> mBoneWeights;
    ExportVector<int> mPosIndices;
    ExportVector<int> mNormalIndices;
    ExportVector<int> mTexIndices;
    ExportVector<const char*> mJointNames;
    ExportVector<int> mJointParents;
    ExportVector<int> mUnused100;
    ExportVector<ExportMatrix4> mInvBindPoses;
    ExportVector<ExportMatrix4> mJointXforms;
    bool Write(int out);
};

// @ 0x0045c350
bool cColladaExporter::Write(int out)
{
    DateTime_s0045c350 v_n25(1);
    char v_other[64];
    unsigned int v_p36;
    unsigned int v_n3;
    unsigned int v_k;
    FormatDate(v_other, &v_n25);
    WriterFmt(out, "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n<COLLADA xmlns=\"http://www.collada.org/2005/11/COLLADASchema\" version=\"1.4.1\">\n\n<asset>\n  <created>%s</created>\n  <modified>%s</modified>\n  <up_axis>Z_UP</up_axis>\n</asset>\n\n",
              v_other, v_other);
    WriterFmt(out, "<library_images>\n  <image id=\"diffuse-image\" name=\"diffuse\">\n    <init_from>./%ls__diffuse.tga</init_from>\n  </image>\n  <image id=\"normal-image\" name=\"normal\">\n    <init_from>./%ls__normal.tga</init_from>\n  </image>\n  <image id=\"specular-image\" name=\"specular\">\n    <init_from>./%ls__specular.tga</init_from>\n  </image>\n</library_images>\n\n",
              mName.c_str(), mName.c_str(), mName.c_str());
    WriterFmt(out, "<library_materials>\n  <material id=\"Asset_Material\">\n    <instance_effect url=\"#Asset-fx\"/>\n  </material>\n</library_materials>\n\n");
    WriterFmt(out,
        "<library_effects>\n  <effect id=\"Asset-fx\">\n    <profile_COMMON>\n"
        "      <newparam sid=\"diffuse-surface\">\n        <surface type=\"2D\">\n          <init_from>diffuse-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n"
        "      <newparam sid=\"diffuse-sampler\">\n        <sampler2D>\n          <source>diffuse-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n"
        "      <newparam sid=\"normal-surface\">\n        <surface type=\"2D\">\n          <init_from>normal-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n"
        "      <newparam sid=\"normal-sampler\">\n        <sampler2D>\n          <source>normal-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n"
        "      <newparam sid=\"specular-surface\">\n        <surface type=\"2D\">\n          <init_from>specular-image</init_from>\n          <format>A8</format>\n        </surface>\n      </newparam>\n"
        "      <newparam sid=\"specular-sampler\">\n        <sampler2D>\n          <source>specular-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n"
        "      <technique sid=\"common\">\n        <phong>\n"
        "          <emission><color>0 0 0 1</color></emission>\n"
        "          <ambient><color>0 0 0 1</color></ambient>\n"
        "          <diffuse><texture texture=\"diffuse-sampler\" texcoord=\"TEX0\"/></diffuse>\n"
        "          <specular><texture texture=\"specular-sampler\" texcoord=\"TEX0\"/></specular>\n"
        "          <shininess><float>80</float></shininess>\n"
        "          <reflective><color>0 0 0 1</color></reflective>\n"
        "          <reflectivity><float>0</float></reflectivity>\n"
        "          <transparent><color>0 0 0 1</color></transparent>\n"
        "          <transparency><float>1</float></transparency>\n"
        "          <index_of_refraction><float>0</float></index_of_refraction>\n"
        "        </phong>\n        <extra>\n          <technique profile=\"FCOLLADA\">\n            <bump>\n"
        "              <texture texture=\"normal-sampler\" texcoord=\"TEX0\">\n                <extra>\n                  <technique profile=\"MAYA\">\n"
        "                    <wrapU>1</wrapU>\n                    <wrapV>1</wrapV>\n"
        "                    <mirrorU>0</mirrorU>\n                    <mirrorV>0</mirrorV>\n"
        "                    <coverageU>1</coverageU>\n                    <coverageV>1</coverageV>\n"
        "                    <translateFrameU>0</translateFrameU>\n                    <translateFrameV>0</translateFrameV>\n"
        "                    <rotateFrame>0</rotateFrame>\n                    <stagger>0</stagger>\n                    <fast>0</fast>\n"
        "                    <repeatU>1</repeatU>\n                    <repeatV>1</repeatV>\n"
        "                    <offsetU>0</offsetU>\n                    <offsetV>0</offsetV>\n"
        "                    <rotateUV>0</rotateUV>\n                    <noiseU>0</noiseU>\n                    <noiseV>0</noiseV>\n"
        "                    <blend_mode>NONE</blend_mode>\n                  </technique>\n"
        "                  <technique profile=\"MAX3D\">\n                    <amount>0.1</amount>\n                    <bumpInterp>1</bumpInterp>\n                  </technique>\n"
        "                </extra>\n              </texture>\n            </bump>\n          </technique>\n        </extra>\n      </technique>\n"
        "    </profile_COMMON>\n  </effect>\n</library_effects>\n\n");
    WriterFmt(out, "<library_geometries>\n  <geometry id=\"mesh\" name=\"mesh\">\n    <mesh>\n", v_other, v_other);
    WriteVec3Array(out, "position", (const float*)mPositions.data(), mPositions.size());
    WriteVec3Array(out, "normal", (const float*)mNormals.data(), mNormals.size());
    WriteVec2Array(out, "texcoord", (const float*)mTexCoords.data(), mTexCoords.size());
    WriteVec3Array(out, "tangent", (const float*)mTangents.data(), mTangents.size());
    WriteVec3Array(out, "bitangent", (const float*)mBitangents.data(), mBitangents.size());
    WriterFmt(out, "      <vertices id=\"verts\">\n        <input semantic=\"POSITION\" source=\"#position\"/>\n      </vertices>\n      <triangles material=\"Asset_Body\" count=\"%d\">\n",
              mPosIndices.size() / 3);
    WriterStr(out,
        "        <input semantic=\"VERTEX\" source=\"#verts\" offset=\"0\"/>\n"
        "        <input semantic=\"NORMAL\" source=\"#normal\" offset=\"1\"/>\n"
        "        <input semantic=\"TEXCOORD\" source=\"#texcoord\" offset=\"2\"/>\n"
        "        <input semantic=\"TEXTANGENT\" source=\"#tangent\" offset=\"2\"/>\n"
        "        <input semantic=\"TEXBINORMAL\" source=\"#bitangent\" offset=\"2\"/>\n");
    WriterFmt(out, "        <p>\n          ");
    for (v_p36 = 0; v_p36 + 2 < mPosIndices.size(); v_p36 += 3) {
        WriterFmt(out, "%d %d %d %d %d %d %d %d %d ",
                  mPosIndices[v_p36], mNormalIndices[v_p36], mTexIndices[v_p36],
                  mPosIndices[v_p36 + 1], mNormalIndices[v_p36 + 1], mTexIndices[v_p36 + 1],
                  mPosIndices[v_p36 + 2], mNormalIndices[v_p36 + 2], mTexIndices[v_p36 + 2]);
    }
    WriterStr(out, "\n        </p>\n      </triangles>\n    </mesh>\n  </geometry>\n</library_geometries>\n\n<library_controllers>\n  <controller id=\"skin\" name=\"skin\">\n    <skin source=\"#mesh\">\n");
    WriteNameArray(out, "jointnames", (const int*)mJointNames.data(), mInvBindPoses.size());
    WriteInvBindPose(out, "invbindpose", mInvBindPoses.data(), mInvBindPoses.size());
    WriteWeightArray(out, "weights", mBoneWeights.data(), mBoneWeights.size() * 4);
    WriterStr(out, "      <joints>\n        <input semantic=\"JOINT\" source=\"#jointnames\"/>\n        <input semantic=\"INV_BIND_MATRIX\" source=\"#invbindpose\"/>\n      </joints>\n");
    WriterFmt(out, "      <vertex_weights count=\"%d\">\n", mPositions.size());
    WriterStr(out, "        <input semantic=\"JOINT\" source=\"#jointnames\" offset=\"0\"/>\n        <input semantic=\"WEIGHT\" source=\"#weights\" offset=\"1\"/>\n        <vcount>\n          ");
    for (v_n3 = 0; v_n3 < mBoneIndices.size(); v_n3++) {
        if (mBoneIndices[v_n3].j[0] == -1)
            WriterStr(out, "0 ");
        else if (mBoneIndices[v_n3].j[1] == -1)
            WriterStr(out, "1 ");
        else if (mBoneIndices[v_n3].j[2] == -1)
            WriterStr(out, "2 ");
        else if (mBoneIndices[v_n3].j[3] == -1)
            WriterStr(out, "3 ");
        else
            WriterStr(out, "4 ");
    }
    WriterStr(out, "\n        </vcount>\n        <v>\n          ");
    for (v_k = 0; v_k < mBoneIndices.size(); v_k++) {
        if (mBoneIndices[v_k].j[0] == -1)
            WriterStr(out, " ");
        else if (mBoneIndices[v_k].j[1] == -1)
            WriterFmt(out, "%d %d ", mBoneIndices[v_k].j[0], v_k * 4);
        else if (mBoneIndices[v_k].j[2] == -1)
            WriterFmt(out, "%d %d %d %d ", mBoneIndices[v_k].j[0], v_k * 4, mBoneIndices[v_k].j[1], v_k * 4 + 1);
        else if (mBoneIndices[v_k].j[3] == -1)
            WriterFmt(out, "%d %d %d %d %d %d ", mBoneIndices[v_k].j[0], v_k * 4, mBoneIndices[v_k].j[1], v_k * 4 + 1,
                      mBoneIndices[v_k].j[2], v_k * 4 + 2);
        else
            WriterFmt(out, "%d %d %d %d %d %d %d %d ", mBoneIndices[v_k].j[0], v_k * 4, mBoneIndices[v_k].j[1], v_k * 4 + 1,
                      mBoneIndices[v_k].j[2], v_k * 4 + 2, mBoneIndices[v_k].j[3], v_k * 4 + 3);
    }
    WriterStr(out, "\n        </v>\n      </vertex_weights>\n    </skin>\n  </controller>\n</library_controllers>\n\n<library_visual_scenes>\n  <visual_scene id=\"scene\">\n    <node id=\"sroot\" type=\"JOINT\">\n");
    WriteJointNodes(out, mJointNames.data(), mJointParents.data(), mJointXforms.data(), mJointParents.size());
    WriterStr(out,
        "    </node>\n    <node>\n      <instance_controller url=\"#skin\">\n        <skeleton>#sroot</skeleton>\n"
        "        <bind_material>\n          <technique_common>\n"
        "            <instance_material symbol=\"Asset_Body\" target=\"#Asset_Material\">\n"
        "              <bind_vertex_input semantic=\"TEX0\" input_semantic=\"TEXCOORD\" input_set=\"0\"/>\n"
        "            </instance_material>\n          </technique_common>\n        </bind_material>\n"
        "      </instance_controller>\n    </node>\n  </visual_scene>\n</library_visual_scenes>\n\n"
        "<scene>\n  <instance_visual_scene url=\"#scene\"/>\n</scene>\n\n</COLLADA>\n");
    return true;
}

// @ 0x0045d060 (nonmatching: inverse-bind-pose array writer)
void WriteInvBindPose(int out, const char* name, const void* mats, unsigned int count)
{
    struct Mat4 { float m[4][4]; };
    Mat4 mat;
    float (*mp)[4] = mat.m;
    WriterFmt(out,
        "    <source id=\"%s\">\n      <float_array id=\"%s-array\" count=\"%d\">\n        ",
        name, name, count * 16);
    for (unsigned int i = 0; i < count; i = i + 1) {
        *(Mat4*)mp = *(const Mat4*)((const char*)mats + (i << 6));
        WriterFmt(out, "%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f ",
                  mp[0][0], mp[1][0], mp[2][0], mp[3][0],
                  mp[0][1], mp[1][1], mp[2][1], mp[3][1],
                  mp[0][2], mp[1][2], mp[2][2], mp[3][2],
                  mp[0][3], mp[1][3], mp[2][3], mp[3][3]);
    }
    WriterFmt(out,
        "\n      </float_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"16\">\n          <param name=\"TRANSFORM\" type=\"float4x4\"/>\n        </accessor>\n      </technique_common>\n    </source>\n",
        name, count);
    return;
}

// ---- s0045d2c0 recursive node writer (nonmatching) ------------------------
struct Matrix44_s0045d2c0 { float m[16]; Matrix44_s0045d2c0() {} };
// @ 0x0045d3e0
void WriteNode(int out, char** names, int* parents, Matrix44_s0045d2c0* mats,
               unsigned int count, int parentIdx, int depth)
{
    Matrix44_s0045d2c0 tmp;
    unsigned int i;
    for (i = 0; i < count; i = i + 1) {
        if (parents[i] != parentIdx) {
            continue;
        }
        tmp = mats[i];
        VecWriterLines(out, depth);
        WriterFmt(out, "<node name=\"%s%d\" sid=\"%s%d\" id=\"%s%d\" type=\"JOINT\">\n",
                  names[i], i, names[i], i, names[i], i);
        VecWriterLines(out, depth);
        WriterFmt(out, "  <matrix>%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f</matrix>\n",
                  tmp.m[0], tmp.m[4], tmp.m[8], tmp.m[12],
                  tmp.m[1], tmp.m[5], tmp.m[9], tmp.m[13],
                  tmp.m[2], tmp.m[6], tmp.m[10], tmp.m[14],
                  tmp.m[3], tmp.m[7], tmp.m[11], tmp.m[15]);
        WriteNode(out, names, parents, mats, count, (int)i, depth + 1);
        VecWriterLines(out, depth);
        WriterStr(out, "</node>\n");
    }
    return;
}

// ---- s0045bc20 influence compaction (nonmatching) -------------------------
struct Infl { int16_t j0, j1, j2, j3; };
struct Weights { float w0, w1, w2, w3; };
struct Skel {
    char pad0[0x74];
    Infl* infl[2];
    char pad1[0x0c];
    Weights* weights;
    void Compact();
};
// @ 0x0045bc80
void Skel::Compact()
{
    Infl* in = infl[0];
    Weights* wt = weights;
    Infl** inflp = &infl[0];
    for (unsigned int i = 0; i < (unsigned int)(inflp[1] - inflp[0]); i = i + 1) {
        Infl* r = &in[i];
        Weights* w = &wt[i];
        if (r->j3 == r->j0) {
            w->w0 = w->w0 + w->w3;
            r->j3 = (int16_t)-1;
            w->w3 = 0;
        } else if (r->j3 == r->j1) {
            w->w1 = w->w1 + w->w3;
            r->j3 = (int16_t)-1;
            w->w3 = 0;
        } else if (r->j3 == r->j2) {
            w->w2 = w->w2 + w->w3;
            r->j3 = (int16_t)-1;
            w->w3 = 0;
        }
        if (r->j2 == r->j0) {
            w->w0 = w->w0 + w->w2;
            r->j2 = r->j3;
            w->w2 = w->w3;
            r->j3 = (int16_t)-1;
            w->w3 = 0;
        } else if (r->j2 == r->j1) {
            w->w1 = w->w1 + w->w2;
            r->j2 = r->j3;
            w->w2 = w->w3;
            r->j3 = (int16_t)-1;
            w->w3 = 0;
        }
        if (r->j1 == r->j0) {
            w->w0 = w->w0 + w->w1;
            r->j1 = r->j2;
            w->w1 = w->w2;
            r->j2 = r->j3;
            w->w2 = w->w3;
            r->j3 = (int16_t)-1;
            w->w3 = 0;
        }
    }
    return;
}

// ---- s0045d2c0 vector helpers ----------------------------------------------
extern char g_table;                                 // first dword == 0x01667bac

// @ 0x0045dac0
struct TwoPtr {
    void* vt;
    void* f4;
    void* f8;
    void Init();
};
void TwoPtr::Init()
{
    vt = &g_table;
    f4 = vt;
    f8 = (char*)vt + 2;
    return;
}

// @ 0x0045daf0
struct RawVec8 {
    char* begin;
    char* end;
    char* cap;
    void dealloc();
};
void RawVec8::dealloc()
{
    if (begin != 0) {
        struct { unsigned int n12; char* n21; char* t38; } l;
        l.n12 = (unsigned int)(((cap - begin) >> 3) << 3);
        l.n21 = begin;
        if (*(int*)(l.n21 - 4) != 0) {
            l.t38 = l.n21;
            FUN_00f47380(l.t38);
        }
        (void)l.n12;
    }
    return;
}

// @ 0x0045db40
struct RawVec64 {
    char* begin;
    char* end;
    char* cap;
    void dealloc();
};
void RawVec64::dealloc()
{
    if (begin != 0) {
        struct { unsigned int n12; char* n21; char* t38; } l;
        l.n12 = (unsigned int)(((cap - begin) >> 6) << 6);
        l.n21 = begin;
        if (*(int*)(l.n21 - 4) != 0) {
            l.t38 = l.n21;
            FUN_00f47380(l.t38);
        }
        (void)l.n12;
    }
    return;
}

// ---- s0045f0e0 -------------------------------------------------------------
struct C_0045f140 { int FUN_0045f140(unsigned int); };
#pragma pack(push, 1)
struct Fr0_0045f0e0 {
    int dead0[16];
    int v_l12;
    int v_l8;
};
struct Fr1_0045f0e0 {
    int dead0[1];
};
#pragma pack(pop)

struct D_0045f0e0 { void FUN_0045f0e0(int a4); };
// @ 0x0045f0e0
void D_0045f0e0::FUN_0045f0e0(int a4)
{
    Fr0_0045f0e0 fb;
    Fr1_0045f0e0 fa;
    fb.v_l8 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this);
    fb.v_l12 = (int)(int)((unsigned int)a4 < (unsigned int)fb.v_l8 ? (int)&fb.v_l8 : (int)&a4);
    *(int*)&a4 = (int)(int)((int)*(int*)(char*)fb.v_l12 + 1);
    if ((unsigned int)a4 > (unsigned int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this)) {
        ((C_0045f140*)(int)this)->FUN_0045f140((unsigned int)a4);
    }
    return;
}

// ---- s0045f5e0 mesh merge --------------------------------------------------
#include "sse_helpers.h"

struct Vector3_s0045f5e0 {
    float x, y, z;
    Vector3_s0045f5e0() {}
    Vector3_s0045f5e0(const Vector3_s0045f5e0& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0045f5e0& operator=(const Vector3_s0045f5e0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vector3_s0045f5e0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec2 {
    float v[2];
    Vec2() {}
    float& operator[](int i) { return v[i]; }
};
struct Matrix3_s0045f5e0 {
    struct Data { float f[9]; } d;
    Matrix3_s0045f5e0& operator=(const Matrix3_s0045f5e0& o) { d = o.d; return *this; }
    Matrix3_s0045f5e0() {}
    Matrix3_s0045f5e0(const Matrix3_s0045f5e0& o);   // 0x0041cb40 (out of line copy ctor)
};

struct StreamDesc {
    unsigned int count;          // +0
    unsigned char* data;         // +4
    unsigned short fmt;          // +8
    unsigned short stride;       // +0xa
    int GetCount() { return count; }
    unsigned char* Elem(unsigned int i) { return data + stride * i; }
};
struct MeshEntry {
    char pad0[8];
    int format;                  // +8
    char pad1[4];
    StreamDesc stream;           // +0x10
    StreamDesc& GetStream() { return stream; }
    char pad2[0x20 - 0x10 - sizeof(StreamDesc)];
};
struct ModelType {              // 0x48 bytes at Cluster+0x44
    unsigned char raw[0x8c - 0x44];
    bool __thiscall GetResourceTypeFromModelType();  // 0x00526430
};
struct Cluster {                 // 0x8c bytes
    StreamDesc indices;          // +0
    unsigned char pad[0x14 - sizeof(StreamDesc)];
    unsigned char formats[0x44 - 0x14]; // +0x14 (format list)
    ModelType modelType;         // +0x44
    bool Bad() { return !modelType.GetResourceTypeFromModelType(); }
};
template <class T> struct Vec {
    T* mpBegin; T* mpEnd; T* mpCap; int pad[2];
    unsigned int size() { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int n) { return mpBegin[n]; }
    T* begin() { return mpBegin; }
    void DoInsertValues(T* position, unsigned int n, const T& value);  // 0x00479330 (Vector3)
    T* erase(T* first, T* last);                                         // 0x0050f740 (Vector3)
    void insert(T* position, unsigned int n, const T& value) { DoInsertValues(position, n, value); }
    void resize(unsigned int n)   // 0x00473810 / 0x00473dc0 / 0x004cd3c0
    {
        if (n > size())
            insert(mpEnd, n - size(), T());
        else
            erase(mpBegin + n, mpEnd);
    }
};
struct ClusterVec {
    Cluster* mpBegin; Cluster* mpEnd;
    unsigned int size() { return (unsigned int)(mpEnd - mpBegin); }
};
struct MeshDesc {
    char pad0[8];
    MeshEntry* entries;          // +8
    char pad1[0x1c - 0xc];
    ClusterVec clusters;         // +0x1c
    Cluster* GetCluster(unsigned int i) { return &clusters.mpBegin[i]; }
};
struct MeshOut {
    char pad0[0xc];
    Vec<unsigned int> indices;   // +0xc   resize 0x004cd3c0
    Vec<Vector3_s0045f5e0> positions;      // +0x20  resize 0x00473810
    Vec<Vector3_s0045f5e0> normals;        // +0x34
    Vec<Vector3_s0045f5e0> tangents;       // +0x48
    Vec<Vec2> uvs;               // +0x5c  resize 0x00473dc0
};
struct Xform {
    unsigned short flags, count; // +0
    Vector3_s0045f5e0 pos;                 // +4
    float scale;                 // +0x10
    Matrix3_s0045f5e0 rot;                 // +0x14
    float GetScale() { return scale; }
};

void __cdecl FUN_00733ed0(MeshDesc*);
void __cdecl CreateClustersAndEdges(MeshDesc*, int);     // 0x00735470 SP::cMeshClusterer::CreateClustersAndEdges
int  __cdecl FUN_0071ddc0(MeshDesc*, int, int, int, int);
void __cdecl FUN_00736b00(MeshDesc*);
bool __cdecl FUN_0071ded0(MeshDesc*, int, int*, int*, int, int*, int);
bool __cdecl FUN_0071e230(void*, int, int*, int);
Matrix3_s0045f5e0 operator*(const Matrix3_s0045f5e0& m, const float& s);    // 0x00475550
Vector3_s0045f5e0 operator*(const Vector3_s0045f5e0& v, const Matrix3_s0045f5e0& m);  // 0x0041daf0
Vector3_s0045f5e0 operator+(const Vector3_s0045f5e0& a, const Vector3_s0045f5e0& b);  // 0x0041dc10
Vec3 operator/(const Vec3& v, const float& s);           // 0x00453880
extern const float kNormEpsilon;                        // 0x013ec4b8
float SqrtF(float x);
// SP::normalized_safe, inline in its header: cl declines it here and calls its COMDAT (0x00449c20)
inline Vec3 normalized_safe(const Vec3& v)
{
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z + kNormEpsilon;
    float len = SqrtF(lenSq);
    Vec3 r = v / len;
    return r;
}
extern unsigned int g_indexMask[];                      // 0x13eec84

// @ 0x0045f5e0  (builds merged mesh vertex/index buffers from a mesh description)
bool FUN_0045f5e0(MeshDesc* mesh, MeshOut* out, Xform* xf)
{
    FUN_00733ed0(mesh);
    CreateClustersAndEdges(mesh, 1); // 0x00735470
    for (unsigned int c = 0, n = mesh->clusters.size(); c < n; c++) {
        if (mesh->clusters.mpBegin[c].Bad()) return false;
    }
    if (FUN_0071ddc0(mesh, 3, -1, 3, 0xe) < 0)
        FUN_00736b00(mesh);

    int vp[4] = { 1, 2, 3, 8 };        // wanted formats
    int vj[4] = { 3, 3, 3, 2 };        // wanted component counts
    int vc[4] = { -1, -1, -1, -1 };    // found entry indices
    if (!FUN_0071ded0(mesh, 4, vc, vp, 0, vj, 0))
        return false;

    StreamDesc* vh = &mesh->entries[vc[0]].stream;   // positions
    StreamDesc* vq = &mesh->entries[vc[1]].stream;   // normals
    StreamDesc* vl = &mesh->entries[vc[2]].stream;   // tangents
    StreamDesc* vm  = &mesh->entries[vc[3]].stream;   // uvs
    if (vh->GetCount() != vq->GetCount() || vh->GetCount() != vl->GetCount() || vh->GetCount() != vm->GetCount())
        return false;

    unsigned int va = out->positions.size();     // first new vertex
    unsigned int vn = va + vh->GetCount();       // vertex count after the merge
    Vec2* u;
    if (xf) {
        Matrix3_s0045f5e0 vo(xf->rot);          // rotation
        Matrix3_s0045f5e0 vs;                   // rotation * scale
        vs = vo * xf->GetScale();
        Vector3_s0045f5e0 vt(xf->pos);          // translation
        out->positions.resize(vn);
        Vector3_s0045f5e0* vf = (out->positions.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            vf[i] = *(Vector3_s0045f5e0*)vh->Elem(i) * vs + vt;
        out->normals.resize(vn);
        Vec3* vi = (Vec3*)(out->normals.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            vi[i] = normalized_safe(*(Vector3_s0045f5e0*)vq->Elem(i) * vo);
        out->tangents.resize(vn);
        Vector3_s0045f5e0* vr = (out->tangents.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            vr[i] = *(Vector3_s0045f5e0*)vl->Elem(i) * vo;
    } else {
        out->positions.resize(vn);
        Vec3* x = (Vec3*)(out->positions.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            x[i] = *(Vec3*)vh->Elem(i);
        out->normals.resize(vn);
        Vec3* ve = (Vec3*)(out->normals.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            ve[i] = normalized_safe(*(Vec3*)vq->Elem(i));
        out->tangents.resize(vn);
        Vec3* edt = (Vec3*)(out->tangents.begin() + va);
        for (unsigned int i = 0, n = vh->GetCount(); i < n; i++)
            edt[i] = *(Vec3*)vl->Elem(i);
    }
    out->uvs.resize(vn);
    u = (out->uvs.begin() + va);
    for (unsigned int i = 0, n = vh->GetCount(); i < n; i++) {
        u[i][0] = (*(Vec2*)vm->Elem(i))[0];
        u[i][1] = SseClamp01((*(Vec2*)vm->Elem(i))[1] + 1.0f);
    }

    for (unsigned int c = 0, n = mesh->clusters.size(); c < n; c++) {
        Cluster* cl = mesh->GetCluster(c);
        if (FUN_0071e230(cl->formats, 4, vc, 0)) {
            StreamDesc* nt = &cl->indices;   // index stream
            unsigned int udf = out->indices.size();
            out->indices.resize(udf + nt->GetCount());
            unsigned int* di = (out->indices.begin() + udf);
            for (unsigned int i = 0, n = nt->GetCount(); i < n; i++)
                di[i] = (*(unsigned int*)nt->Elem(i) & g_indexMask[nt->fmt]) + va;
        }
    }
    return true;
}
