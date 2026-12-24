// src/game/UTFSpore_Win32/HitMaskFactory.cpp -- migrated from slice(s) s009568c0, s00997f50, s00996f10 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/HitMaskFactory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

extern "C" char kEastlAllocFile[];  // 0x013ebb38


extern "C" char g_13f2150[];
extern "C" char g_1446894[];
extern "C" char g_13ebcdc[];
extern "C" char g_141a37c[];
extern "C" char g_141a380[];
extern "C" char g_14468c8[];
extern "C" char g_14468dc[];
extern "C" char g_14468e0[];

#include "game/types.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/Thread/Mutex.h"
#include "EA/UTFWinTools/RWTextureFactory.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerScope.h"
#include "EA/ResourceMan/Key.h"
#include "eastl/vector.h"
#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include <string.h>
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char vtbl_Resource_PFRecordRead[];
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void  FUN_0087cde0(void* a);                                 // 0x87cde0
extern "C" char  FUN_0087ce00(void* a);                                 // 0x87ce00
extern "C" char  FUN_0087d0b0(void* a, void* b);                        // 0x87d0b0
extern "C" void* FUN_0087ced0(int a);                                   // 0x87ced0
extern "C" char  FUN_0087cf00(void* a, void* b, int c);                 // 0x87cf00
extern "C" void  FUN_0087cef0(void* a);                                 // gfree
extern "C" void  FUN_0087d070(void);                                    // 0x87d070
extern "C" void  FUN_00957300(void* a, int b, void* c);                 // 0x957300
extern "C" void  FUN_00957230(void* a, int b, void* c);                 // 0x957230
extern "C" unsigned g_frameMapTypes[];                                 // 0x1446868
extern "C" long _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)

// ---- items of slice s00996f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void  FUN_0087cde0(void* a);                                 // 0x87cde0
extern "C" char  FUN_0087ce00(void* a);                                 // 0x87ce00
extern "C" char  FUN_0087d0b0(void* a, void* b);                        // 0x87d0b0
extern "C" void* FUN_0087ced0(int a);                                   // 0x87ced0
extern "C" char  FUN_0087cf00(void* a, void* b, int c);                 // 0x87cf00
extern "C" void  FUN_0087cef0(void* a);                                 // gfree
extern "C" void  FUN_0087d070(void);                                    // 0x87d070
extern "C" void  FUN_00957300(void* a, int b, void* c);                 // 0x957300
extern "C" void  FUN_00957230(void* a, int b, void* c);                 // 0x957230
extern "C" unsigned g_frameMapTypes[];                                 // 0x1446868
struct Obj33 {
    char pad[0x18];
    Obj33* ctor();                                 // 0x997b60
    void clear();                                  // 0x997ba0
    void* ScalarDtor(unsigned flags);              // 0x997cc0
    int  GetSupportedTypes(unsigned* out, unsigned n); // 0x997d40
    bool CanConvert(int a, int id);                // 0x997d80
    int  Release();                                // 0x997d90
    void* ctor2();                                 // 0x997f30
};
// ---- items of slice s00996f10 end

// ---- items of slice s00997f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj34 { // HitMaskResource: retail factory allocates 0x3c bytes.
    void* mpPrimaryVtbl00;
    void* mpRefCountVtbl04;
    unsigned mReserved08[3];
    unsigned short* mpRunData14;
    unsigned mReserved18[4];
    void* mpResourceVtbl28;
    unsigned mReserved2c[4];
    void* ctor();          // 0x997f50
    void* ScalarDtor(unsigned flags);  // 0x998000
};
struct HMFactory {
    bool CreateResource(int param2, void** out, void* p4, void* p5);   // 0x00998050
    bool ReadResource(char* self, char* p2, void* p3, void* p4);       // 0x00997dc0
};
// ---- items of slice s00997f50 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
const unsigned short* __cdecl FUN_00957080(const unsigned short* first, const unsigned short* last, const unsigned int* pKey);  // 0x00957080 (stays in the slice: not this object's)

// ---- items of slice s009568c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);        // 0xf473a0 (EA allocator, name/flags form)

inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct cVecU16 {  // defined in SPEngine/SPGraphicsFilterChain.cpp
    void Insert(unsigned short* pos, const unsigned short& val);   // 0x006f5bc0
};
struct UShortVec : eastl::VectorBase<unsigned short> {
    UShortVec& Assign(const UShortVec& x);   // 0x957160 (eastl operator=; a named method so the checker can find the symbol)
    void swap(UShortVec& x);                                                                 // 0x9573e0
    unsigned short* DoAllocateAndCopy(unsigned int n, const unsigned short* first, const unsigned short* last);   // 0x957110
    void DoInsertValue(unsigned short* pPos, const unsigned short& v) { ((cVecU16*)this)->Insert(pPos, v); }
    void push_back(const unsigned short& v) {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) unsigned short(v);
        else
            DoInsertValue(mpEnd, v);
    }
    void clear() {
        unsigned short* pFirst = mpBegin;
        unsigned short* pLast = mpEnd;
        memcpy(pFirst, pLast, (int)((char*)mpEnd - (char*)pLast));
        mpEnd -= (pLast - pFirst);
    }
};
struct HitMask {
    char     pad[0xc];
    int      mWidth;        // +0xc
    int      mHeight;       // +0x10
    UShortVec mRuns;        // +0x14
    bool Contains(const int* pt);                                          // 0x9570c0
    void BuildFromMask(const int* dims, int stride, const unsigned char* data);     // 0x957230
    void BuildFromAlpha(const int* dims, int stride, const unsigned char* data);    // 0x957300
    void BuildAssign(const int* dims, UShortVec* runs);                    // 0x9574c0
};
// ---- items of slice s009568c0 end

// @ 0x00957080
const unsigned short* __cdecl FUN_00957080(const unsigned short* first, const unsigned short* last, const unsigned int* pKey)
{
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        const unsigned short* mid = first + half;
        if (!(*pKey < *mid)) {
            first = mid + 1;
            n -= half + 1;
        } else
            n = half;
    }
    return first;
}

// @ 0x009570c0
bool HitMask::Contains(const int* pt)
{
    if (pt[0] >= 0 && pt[0] < mWidth && pt[1] >= 0 && pt[1] < mHeight) {
        unsigned int idx = pt[1] * mWidth + pt[0];
        const unsigned short* p = FUN_00957080(mRuns.mpBegin, mRuns.mpEnd, &idx);
        return ((p - mRuns.mpBegin) & 1) != 0;
    }
    return false;
}

static inline unsigned short* CopyU16(const unsigned short* first, const unsigned short* last, unsigned short* dest)
{
    memcpy(dest, (void*)first, (int)((const char*)last - (const char*)first));
    return dest + (last - first);
}

// @ 0x00957160
UShortVec& UShortVec::Assign(const UShortVec& x)
{
    if (&x != this) {
        const unsigned int n = (unsigned int)(x.mpEnd - x.mpBegin);
        if (n > (unsigned int)(mpCapacity - mpBegin)) {
            unsigned short* const pNewData = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned int)(mpEnd - mpBegin)) {
            CopyU16(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            CopyU16(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            CopyU16(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x00957230
void HitMask::BuildFromMask(const int* dims, int stride, const unsigned char* data)
{
    mRuns.clear();
    bool bPrev = false;
    for (int y = 0; y < dims[1]; ++y) {
        for (int x = 0; x < dims[0]; ++x) {
            bool bCur = data[x] != 0;
            if (bCur != bPrev) {
                unsigned short v = (unsigned short)((short)dims[0] * (short)y + (short)x);
                mRuns.push_back(v);
                bPrev = bCur;
            }
        }
        data += stride;
    }
    mWidth = dims[0];
    mHeight = dims[1];
}

// @ 0x00957300
void HitMask::BuildFromAlpha(const int* dims, int stride, const unsigned char* data)
{
    mRuns.clear();
    bool bPrev = false;
    for (int y = 0; y < dims[1]; ++y) {
        for (int x = 0; x < dims[0]; ++x) {
            const unsigned int pixel = ((const unsigned int*)data)[x];
            bool bCur = ((const unsigned char*)&pixel)[3] > 0x7f;
            if (bCur != bPrev) {
                unsigned short v = (unsigned short)((short)dims[0] * (short)y + (short)x);
                mRuns.push_back(v);
                bPrev = bCur;
            }
        }
        data += stride * 4;
    }
    mWidth = dims[0];
    mHeight = dims[1];
}

template <typename T>
static inline void SwapValues(T& a, T& b)
{
    T temp(a);
    a = b;
    b = temp;
}

// eastl::allocate_memory: an alignment above 8 goes to the aligned allocator
static __forceinline void* AllocateVectorMemory(unsigned int size, unsigned int alignment, unsigned int alignmentOffset)
{
    if (alignment <= 8)
        return operator new[](size, g_13f2150, 0, 0, kEastlAllocFile, 0xd1);
    return operator new[](size, alignment, alignmentOffset, g_13f2150, 0, 0, kEastlAllocFile, 0xd1);
}

// An empty vector with room for n elements, freed at the end of its scope unless its storage is inline.
struct UShortVecTemp : UShortVec {
    static __forceinline unsigned short* DoAllocate(unsigned int n)
    {
        return n ? static_cast<unsigned short*>(AllocateVectorMemory(n * sizeof(unsigned short), 2, 0)) : 0;
    }
    __forceinline explicit UShortVecTemp(unsigned int n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    __forceinline ~UShortVecTemp()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

// @ 0x009573e0
void UShortVec::swap(UShortVec& x)
{
    if ((mpBegin && ((int*)mpBegin)[-1] == 0) || (x.mpBegin && ((int*)x.mpBegin)[-1] == 0)) {
        UShortVecTemp temp((unsigned int)(mpEnd - mpBegin));
        int nBytes = (int)((char*)mpEnd - (char*)mpBegin);
        temp.mpEnd = (unsigned short*)memcpy(temp.mpBegin, mpBegin, nBytes) + (nBytes >> 1);
        Assign(x);
        x.Assign(temp);
    } else {
        SwapValues(mpBegin, x.mpBegin);
        SwapValues(mpEnd, x.mpEnd);
        SwapValues(mpCapacity, x.mpCapacity);
    }
}

// @ 0x009574c0
void HitMask::BuildAssign(const int* dims, UShortVec* runs)
{
    mRuns.swap(*runs);
    mWidth = dims[0];
    mHeight = dims[1];
}

// @ 0x00997d40
int Obj33::GetSupportedTypes(unsigned* out, unsigned n)
{
    unsigned i = 0;
    if (n > 0) {
        do {
            if (i >= 6)
                break;
            out[i] = g_frameMapTypes[i];
            i++;
        } while (i < n);
    }
    return 6;
}

// @ 0x00997d80
bool Obj33::CanConvert(int a, int id)
{
    (void)a;
    return id == 0x19aef76;
}

// @ 0x00997d90
int Obj33::Release()
{
    char* p = (char*)this + 0x28;
    volatile long* rc = (volatile long*)(p + 4);
    int n = _InterlockedDecrement(rc);
    if (n == 0) {
        _InterlockedExchange(rc, 1);
        if (p != 0)
            (*(void(__thiscall**)(void*, int))((char*)*(void**)p + 8))(p, 1);
    }
    return n;
}

// The Gimex stream wrapper (match/slices/s0087bdc0 defines it); the image CallA returns has its size at +0x10.
struct Stream {
    void**  vtbl;     // +0x00
    void*   file;     // +0x04
    void*   fmt;      // +0x08
    int     handle;   // +0x0c
    unsigned char open;  // +0x10

    char AttachA(void* p);                        // 0x0087ce00
    int  CallA(int p);                            // 0x0087ced0
    bool ReadA(int a, int b, int c);              // 0x0087cf00
    bool OpenByIdA(int type, int* pResult);       // 0x0087d0b0
    void DestroyA();                              // 0x0087d070
};
extern "C" Stream* __fastcall Stream_CtorA(Stream* self) throw(...);    // 0x0087cde0

struct StreamImage {
    char pad[0x10];
    int  mWidth;      // +0x10
    int  mHeight;     // +0x14
    int  mBitCount;   // +0x18
};

// @ 0x00997dc0
bool HMFactory::ReadResource(char* self, char* p2, void* p3, void* p4)
{
    int i2 = (*(int(__thiscall**)(char*))((char*)*(void**)self + 0x10))(self);
    unsigned ebx = *(unsigned*)(i2 + 4) - 0x2f7d0000;
    if (p2 == 0)
        return false;
    char* ebp = (char*)(*(void*(__thiscall**)(char*, int))((char*)*(void**)p2 + 0xc))(p2, 0xf074e1c8);
    if (ebp == 0)
        return false;
    int q = (*(int(__thiscall**)(char*))((char*)*(void**)self + 0x10))(self);
    int ca = *(int*)(q + 0);
    int cc = *(int*)(q + 8);
    *(int*)(p2 + 8) = ca;
    *(int*)(p2 + 0xc) = (int)p4;
    *(int*)(p2 + 0x10) = cc;
    Stream stream;
    Stream_CtorA(&stream);
    int u = (*(int(__thiscall**)(char*))((char*)*(void**)self + 0x18))(self);
    if (!stream.AttachA((void*)u) || !stream.OpenByIdA((int)ebx, (int*)&self)) {
        stream.DestroyA();
        return false;
    }
    StreamImage* img = (StreamImage*)stream.CallA(0);
    if (img != 0) {
        int dims[2];
        dims[0] = img->mWidth;
        dims[1] = img->mHeight;
        int row = (img->mBitCount / 8) * dims[0];
        unsigned char* buf = (unsigned char*)operator new[](dims[1] * row, "UTFWin/HitMaskImage", 0, 0, 0, 0);
        if (stream.ReadA((int)img, (int)buf, row)) {
            if (img->mBitCount == 0x20)
                ((HitMask*)ebp)->BuildFromAlpha(dims, dims[0], buf);
            else if (img->mBitCount == 8)
                ((HitMask*)ebp)->BuildFromMask(dims, dims[0], buf);
        }
        operator delete[](buf);
        FUN_0087cef0(img);
    }
    stream.DestroyA();
    return true;
}

// @ 0x00997f30
void* Obj33::ctor2()
{
    unsigned char* p = (unsigned char*)this;
    *(void**)p = (void*)vtbl_Resource_PFRecordRead;
    _InterlockedExchange((volatile long*)(p + 4), 0);
    *(void**)p = (void*)g_1446894;
    return this;
}

// @ 0x00997f50
void* Obj34::ctor()
{    struct GmeRef {
        void* vtbl4;
        unsigned rc;
        __forceinline GmeRef() : vtbl4((void*)kRefCountBaseVtbl), rc(0) {}
    };
    struct RLEVtbl {
        void* vtbl0;
        GmeRef ref;
        __forceinline RLEVtbl() {
            vtbl0 = (void*)g_141a380;
            ref.vtbl4 = (void*)g_141a37c;
        }
    };
    struct UShortVecLocal {
        unsigned short* mpBegin;
        unsigned short* mpEnd;
        unsigned short* mpCapacity;
        __forceinline UShortVecLocal() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    };
    struct RLEBase : RLEVtbl {
        unsigned pad0c[2];
        UShortVecLocal mRuns;
        unsigned pad20[2];
    };
    struct ResBase {
        void* vtbl28;
        volatile long rc;
        unsigned u0, u1, u2;
        __forceinline ResBase() : vtbl28((void*)g_13ebcdc) {
            _InterlockedExchange(&rc, 0);
            u0 = 0;
            u1 = 0;
            u2 = 0;
        }
    };
    __assume(this != 0);
    RLEBase* rle = ::new (this) RLEBase();
    char* p28 = (char*)this + 0x28;
    __assume(p28 != 0);
    ResBase* res = ::new (p28) ResBase();
    rle->vtbl0 = (void*)g_14468e0;
    rle->ref.vtbl4 = (void*)g_14468dc;
    res->vtbl28 = (void*)g_14468c8;
    return this;}

// @ 0x00998000
void* Obj34::ScalarDtor(unsigned flags)
{
    mpResourceVtbl28 = (void*)vtbl_cEditorResource;
    _ReadWriteBarrier();
    unsigned short* runs = mpRunData14;
    if (runs != 0 && ((const int*)runs)[-1] != 0)
        operator delete[](runs);
    mpRefCountVtbl04 = (void*)kRefCountBaseVtbl;
    mpPrimaryVtbl00 = (void*)vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00998050
bool HMFactory::CreateResource(int param2, void** out, void* p4, void* p5)
{
    char* self = (char*)this;
    Obj34* mem = (Obj34*)operator new[](0x3c, "UTFWin/HitMaskResource", 0, 0, 0, 0);
    char* obj = mem ? (char*)mem->ctor() : 0;     // the constructor returns the object
    (*(void(__thiscall**)(char*))*(void**)obj)(obj);
    if (param2 != 0) {
        char ok = (*(char(__thiscall**)(char*, int, char*, void*, void*))((char*)*(void**)self + 0x24))(
            self, param2, obj + 0x28, p4, p5);
        if (!ok) {
            (*(void(__thiscall**)(char*))((char*)*(void**)obj + 4))(obj);
            return false;
        }
    }
    *out = obj + 0x28;
    return true;
}

// globals this file uses, with the values the game starts with
extern "C" unsigned g_frameMapTypes[11] = { 0x2f7d0001u, 0x2f7d0002u, 0x2f7d0004u, 0x2f7d0005u, 0x2f7d0006u, 0x2f7d0007u, 0x57465455u, 0x482f6e69u, 0x614d7469u, 0x6d496b73u, 0x656761u };  // 0x01446868
