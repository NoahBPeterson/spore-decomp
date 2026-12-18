// src/game/Havok/hkThreadMemory.cpp -- split out of _at_01070000.cpp. File name from evidence: Havok names each source file after its class (hkThreadMemory).
// Object file: Havok/_at_01070000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_149c848[];
extern "C" char g_149c85c[];
extern "C" char g_149c894[];

#include "game/types.h"
#include <malloc.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern "C" __int64 __stdcall _allmul(int lo, int hi, int mlo, int mhi); // lib_crt::allmul
extern "C" void __cdecl __debugbreak(void);
extern unsigned long g_tlsThreadMemory;           // 0x016e4174
extern void* g_hkStreambufFactorySingleton;   // 0x016e42b4
#if _MSC_VER >= 1400
#pragma intrinsic(__debugbreak)
#endif

// ---- items of slice s0107d6a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VFN(p, slot) (((void**)*(void**)p)[(slot)/4])
class Dummy;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern "C" __int64 __stdcall _allmul(int lo, int hi, int mlo, int mhi); // lib_crt::allmul
extern "C" void __cdecl __debugbreak(void);
extern unsigned long g_tlsThreadMemory;           // 0x016e4174
class hkMemory;
class hkMemory {
public:
    void* mpVtbl;            // +0x00
    char pad04[8];
    int mnRefCount;          // +0x0c
    // virtuals: +0x10 allocate, +0x14 deallocate, +0x18 allocate2,
    //           +0x1c deallocate2, +0x34 destroy
    int getAllocatedSize(int size);                       // 0x0107dcf0
    static void replaceInstance(hkMemory* p);             // 0x0107dd30
    void* allocateChunkByRow(int row, int memClass);      // 0x0107dd70
    void deallocateChunkByRow(void* p, int row, int memClass); // 0x0107dda0
};
class hkMemoryVt {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void deallocate2(void* p, int row, int one);
    virtual bool v20();
};
class hkThreadMemDestroyVt {
public:
    virtual void v00();
    virtual void v04();
    virtual void destroy(int flags);
};
#if _MSC_VER >= 1400
#else
#endif
template<class KEY> class hkPointerMapBase {
public:
    KEY* mTable;    // +0x0
    int  mCount;    // +0x4
    int  mMask;     // +0x8

    hkPointerMapBase();
    ~hkPointerMapBase();
    void clear();
    void insert(KEY k, KEY v);
    Dummy* findKey(KEY k) const;
    int findIndex(KEY k) const;   // findKey as Havok inlines it into get/hasKey
    hkResult get(KEY k, KEY* out) const;
    void remove(Dummy* d);
    hkResult remove(KEY k);
    KEY getWithDefault(KEY k, KEY def) const;
    void resizeTable(int newSize);
    void FUN_0107e5b0(int numElements);   // reserve, KEY = unsigned long (tail-calls resizeTable)
    void FUN_0107e5d0(int numElements);   // reserve, KEY = unsigned __int64
};
template<class KEY> inline int hkPointerMapBase<KEY>::findIndex(KEY k) const
{
    for (int i = (int)(((k >> 4) * (KEY)0x9e3779b1ul) & (KEY)mMask); mTable[i] != 0; i = (i + 1) & mMask)
        if (mTable[i] == k)
            return i;
    return mMask + 1;
}
template<> void hkPointerMapBase<unsigned long>::FUN_0107e5b0(int numElements);
template<> void hkPointerMapBase<unsigned __int64>::FUN_0107e5d0(int numElements);
template class hkPointerMapBase<unsigned long>;
template class hkPointerMapBase<unsigned __int64>;
extern void* g_hkStreambufFactorySingleton;   // 0x016e42b4
#include "hkThreadMemory.h"
static __forceinline int hkSizeToClass(int size)
{
    if (size <= 8) return 1;
    if (size <= 0x10) return 2;
    if (size <= 0x20) return 3;
    if (size <= 0x30) return 4;
    if (size <= 0x40) return 5;
    if (size <= 0x60) return 6;
    if (size <= 0x80) return 7;
    if (size <= 0xa0) return 8;
    if (size <= 0xc0) return 9;
    if (size <= 0x100) return 10;
    if (size <= 0x140) return 11;
    if (size <= 0x200) return 12;
    if (size <= 0x400) return 13;
    if (size <= 0x800) return 14;
    if (size <= 0x1000) return 15;
    if (size <= 0x2000) return 16;
    __debugbreak();
    return -1;
}
// ---- items of slice s0107d6a0 end

// @ 0x0107d7a0
void hkThreadMemory::setStackArea(void* p, int n)
{
    int a = (int)p;
    int rem = a & 0xf;
    mStackCurrent = -1;
    mStackSize = n;
    if (rem != 0) {
        int base = (a - rem) + 0x10;
        mStackBase = base;
        mStackEnd = (base - rem) + n;
    } else {
        mStackBase = a;
        mStackEnd = a + n;
    }
}

// @ 0x0107d7e0
hkThreadMemory::hkThreadMemory(hkMemory* memory, int stackSize)
{
    void*& vtbl = *(void**)&mpVtbl;
    vtbl = (void*)g_149c848;
    int& refCount = *(int*)&mnRefCount;
    refCount = 1;
    mStackBase = 0;
    mStackAlloc = 0;
    mStackCurrent = -1;
    mStackEnd = 0;
    mMemory = memory;
    mMaxRows = ((hkMemoryVt*)memory)->v20() ? stackSize : 0;
    int* p = &mRowCounts[0x10];
    int n = 0x11;
    do {
        p[-0x11] = 0;
        *p = 0;
        --p;
    } while (--n);
    for (int s = 0; s <= 0x200; ++s) {
        int cls = hkSizeToClass(s);
        mClassForSize[s] = (signed char)cls;
        mClassMax[cls] = s;
    }
    int s = 0x400;
    int* extra = mExtra;
    for (; s < 0x2400; s += 0x400) {
        int cls = hkSizeToClass(s);
        *extra++ = cls;
        mClassMax[cls] = s;
    }
}

// hkMemory's chunk virtuals (+0x10 allocate, +0x14 deallocate, +0x18 allocate by row, +0x1c deallocate by row)
class hkMemoryChunkVt {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* allocateChunk(int nbytes, int memClass);
    virtual void deallocateChunk(void* p, int nbytes, int memClass);
    virtual void* allocateChunkByRow(int row, int memClass);
    virtual void deallocateChunkByRow(void* p, int row, int memClass);
};

// @ 0x0107daa0
void* hkThreadMemory::allocateChunk(int size, int cls)
{
    if (size > 0x2000 || mMaxRows == 0)
        return ((hkMemoryChunkVt*)mMemory)->allocateChunk(size, cls);
    int row;
    if (size <= 0x200)
        row = mClassForSize[size];
    else
        row = *(int*)((char*)this + 0x308 + ((size - 1) >> 10) * 4);
    int head = *(int*)((char*)this + 0x38 + row * 4);
    if (head != 0) {
        --mRowCounts[row];
        *(int*)((char*)this + 0x38 + row * 4) = *(int*)head;
        return (void*)head;
    }
    return ((hkMemoryChunkVt*)mMemory)->allocateChunkByRow(row, cls);
}

// @ 0x0107db10
void hkThreadMemory::deallocateChunk(void* p, int size, int cls)
{
    if (size > 0x2000 || mMaxRows == 0) {
        ((hkMemoryChunkVt*)mMemory)->deallocateChunk(p, size, cls);
        return;
    }
    int row;
    if (size <= 0x200)
        row = mClassForSize[size];
    else
        row = *(int*)((char*)this + 0x308 + ((size - 1) >> 10) * 4);
    int count = mRowCounts[row];
    if (count < mMaxRows) {
        mRowCounts[row] = count + 1;
        *(int*)p = *(int*)((char*)this + 0x38 + row * 4);
        *(int*)((char*)this + 0x38 + row * 4) = (int)p;
        return;
    }
    ((hkMemoryChunkVt*)mMemory)->deallocateChunkByRow(p, row, cls);
}

// @ 0x0107db90
void hkThreadMemory::onStackUnderflow(void* p)
{
    struct StackFrame_0107db90 {
        int base;
        int alloc;
        int cur;
        int end;
    };
    int cur = mStackCurrent;
    int end = mStackEnd;
    StackFrame_0107db90* prev = (StackFrame_0107db90*)(cur - 0x10);
    int n = (end - cur) + 0x10;
    *(StackFrame_0107db90*)&mStackBase = *prev;
    deallocateChunk((void*)prev, n, 0x14);
}

// @ 0x0107dbd0
void hkThreadMemory::replaceInstance(hkThreadMemory* p)
{
    if (p)
        ++p->mnRefCount;
    hkThreadMemory* old = (hkThreadMemory*)TlsGetValue(g_tlsThreadMemory);
    if (old != 0) {
        if (--old->mnRefCount == 0)
            ((hkThreadMemDestroyVt*)old)->destroy(1);
    }
    TlsSetValue(g_tlsThreadMemory, p);
}

// one block of the per-thread stack; the previous block's state is saved at the start of the new one
struct hkThreadStack
{
    char*          m_current;
    hkThreadStack* m_prev;
    char*          m_base;
    char*          m_end;
};

// @ 0x0107dc10
void* hkThreadMemory::onStackOverflow(int stackSize)
{
    int n = stackSize + 0x400;
    n = n > 0x1000 ? n : 0x1000;
    hkThreadMemory* t = (hkThreadMemory*)TlsGetValue(g_tlsThreadMemory);
    hkThreadStack* saved = (hkThreadStack*)t->allocateChunk(n + 0x10, 0x14);
    hkThreadStack* stack = (hkThreadStack*)&mStackBase;
    *saved = *stack;
    char* base = (char*)(saved + 1);
    stack->m_current = base + stackSize;
    ((hkThreadStack*)&mStackBase)->m_base = base;
    ((hkThreadStack*)&mStackBase)->m_end = base + n;
    ((hkThreadStack*)&mStackBase)->m_prev = saved;
    return base;
}
