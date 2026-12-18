// Slice s00f8e6c0 -- Simulator eastl vector constructors and vector<T>::insert(pos,n,value)
// specialisations for 4-, 2- and 1-byte elements, plus the 4-byte grow helper.
// Reconstructed from the retail object.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1490020[];
extern "C" char g_1490028[];
extern "C" char g_1490030[];
extern "C" char g_1490038[];

#include <string.h>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

extern "C" void* operator_new(int size, int align, int a3, const char* a4,
                              int a5, int a6, const char* file, int line); // 0xf473d0
extern "C" void  operator_delete__(void* p);                                  // 0xf47380
extern "C" void* eastl_fill(void* dst, const void* src, int nbytes);          // 0x11e0744 (memcpy)
extern "C" void  eastl_set(void* dst, int value, int nbytes);                 // 0x11e073e (memset)

#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

// ---------------------------------------------------------------------------
// Simulator compact-vector constructors (vtbl + six zeroed words)
// ---------------------------------------------------------------------------
struct SimVecHead {
    void* m00;      // +0x00  vftable
    int   m04;      // +0x04
    int   m08;      // +0x08
    int   m0c;      // +0x0c
    int   m10;      // +0x10
    int   m14;      // +0x14
    int   m18;      // +0x18
};

// @ 0x00f8ee70
extern "C" void* __fastcall FUN_00f8ee70(SimVecHead* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)g_1490020;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// @ 0x00f8ee90
extern "C" void* __fastcall FUN_00f8ee90(SimVecHead* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)g_1490028;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// @ 0x00f8eeb0
extern "C" void* __fastcall FUN_00f8eeb0(SimVecHead* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)g_1490030;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// @ 0x00f8eed0
extern "C" void* __fastcall FUN_00f8eed0(SimVecHead* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)g_1490038;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// ---------------------------------------------------------------------------
// 4-byte grow helper: allocate n*4 bytes and copy [first,last)
// ---------------------------------------------------------------------------
// @ 0x00f8eef0
extern "C" void* __fastcall FUN_00f8eef0(void* self, void*, int n,
                                          const void* first, const void* last)
{
    void* p;
    if (n) {
        p = operator_new(n * 4, 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5);
    } else {
        p = 0;
    }
    eastl_fill(p, first, (int)((const char*)last - (const char*)first));
    return p;
}

// ---------------------------------------------------------------------------
// eastl::vector<u32>::insert(pos, n, value)
// ---------------------------------------------------------------------------
struct Vec4 {
    u32* mpBegin;   // +0x00
    u32* mpEnd;     // +0x04
    u32* mpCap;     // +0x08
};

template<class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template<class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWords(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template<class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

// eastl::fill has an overload for bytes that calls memset.
static __forceinline void FillWords(u8* first, u8* last, const u8& value)
{
    memset(first, (u8)value, (unsigned)(last - first));
}

template<class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCap - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator_new((int)(nNewSize * sizeof(T)), 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin)
            operator_delete__(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCap = pNewData + nNewSize;
    }
}

// @ 0x00f8ef50
extern "C" void __fastcall FUN_00f8ef50(Vec4* self, void*, u32* pos,
                                         unsigned int n, const u32* pvalue)
{
    InsertWords(self, pos, n, *pvalue);
}

// ---------------------------------------------------------------------------
// eastl::vector<u16>::insert(pos, n, value)
// ---------------------------------------------------------------------------
struct Vec2 {
    u16* mpBegin;   // +0x00
    u16* mpEnd;     // +0x04
    u16* mpCap;     // +0x08
};

// @ 0x00f8f130
extern "C" void __fastcall FUN_00f8f130(Vec2* self, void*, u16* pos,
                                         unsigned int n, const u16* pvalue)
{
    InsertWords(self, pos, n, *pvalue);
}

// ---------------------------------------------------------------------------
// eastl::vector<u8>::insert(pos, n, value)
// ---------------------------------------------------------------------------
struct Vec1 {
    u8* mpBegin;    // +0x00
    u8* mpEnd;      // +0x04
    u8* mpCap;      // +0x08
};

// @ 0x00f8f330
extern "C" void __fastcall FUN_00f8f330(Vec1* self, void*, u8* pos,
                                         unsigned int n, const u8* pvalue)
{
    InsertWords(self, pos, n, *pvalue);
}
