// src/game/Havok/hkPointerMapBase.cpp -- split out of _at_01070000.cpp. File name from evidence: Havok names each source file after its class (hkPointerMapBase).
// Object file: Havok/_at_01070000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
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
class hkString { public: static void memSet(void* dst, int c, int n); };  // 0x0107f470
extern "C" __int64 __stdcall _allmul(int lo, int hi, int mlo, int mhi); // lib_crt::allmul
extern "C" void __cdecl __debugbreak(void);
extern unsigned long g_tlsThreadMemory;           // 0x016e4174
class hkMemory;
class hkMemory { public: static hkMemory* s_instance; private:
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
#if _MSC_VER >= 1400
inline void* hkAlloc(int size, int cls)
{
    return ((void*(__thiscall*)(void*, int, int))VFN(hkMemory::s_instance, 0x10))(hkMemory::s_instance, size, cls);
}
inline void hkFree(void* p, int size, int cls)
{
    ((void(__thiscall*)(void*, void*, int, int))VFN(hkMemory::s_instance, 0x14))(hkMemory::s_instance, p, size, cls);
}
#else
class hkMemoryAllocVt {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* allocate(int size, int cls);
    virtual void deallocate(void* p, int size, int cls);
};
inline void* hkAlloc(int size, int cls)
{
    return ((hkMemoryAllocVt*)hkMemory::s_instance)->allocate(size, cls);
}
inline void hkFree(void* p, int size, int cls)
{
    ((hkMemoryAllocVt*)hkMemory::s_instance)->deallocate(p, size, cls);
}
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
#include "_at_01070000_thread_memory.h"
// ---- items of slice s0107d6a0 end

// @ 0x0107ddd0
template<class KEY> void hkPointerMapBase<KEY>::clear()
{
    hkString::memSet(mTable, 0, (mMask + 1) * (int)sizeof(KEY) * 2);
    mCount = 0;
}

// @ 0x0107de00
template<class KEY> hkPointerMapBase<KEY>::hkPointerMapBase()
{
    int bytes = 0x10 * (int)sizeof(KEY) * 2;
    mTable = (KEY*)hkAlloc(bytes, 0x14);
    hkString::memSet(mTable, 0, bytes);
    mCount = 0;
    mMask = 0x0f;
    clear();
}

// @ 0x0107de50 ??1?$hkPointerMapBase@K@@QAE@XZ
template<class KEY> hkPointerMapBase<KEY>::~hkPointerMapBase()
{
    int n = (mMask + 1) * (int)sizeof(KEY) * 2;
    hkFree(mTable, n, 0x14);
}

// @ 0x0107de70
template<class KEY> void hkPointerMapBase<KEY>::insert(KEY k, KEY v)
{
    if (mCount * 2 > mMask)
        resizeTable(mMask * 2 + 2);
    KEY h = (KEY)((k >> 4) * (KEY)0x9e3779b1ul);
    int idx = (int)(h & (KEY)mMask);
    while (mTable[idx] != 0 && mTable[idx] != k)
        idx = (idx + 1) & mMask;
    mCount += (mTable[idx] != k);
    mTable[idx] = k;
    mTable[mMask + 1 + idx] = v;
}

// @ 0x0107def0
template<class KEY> Dummy* hkPointerMapBase<KEY>::findKey(KEY k) const
{
    KEY h = (KEY)((k >> 4) * (KEY)0x9e3779b1ul);
    int idx = (int)(h & (KEY)mMask);
    while (mTable[idx] != 0) {
        if (mTable[idx] == k)
            return (Dummy*)idx;
        idx = (idx + 1) & mMask;
    }
    return (Dummy*)(mMask + 1);
}

// @ 0x0107df30
template<class KEY> hkResult hkPointerMapBase<KEY>::get(KEY k, KEY* out) const
{
    int i = findIndex(k);
    if (i <= mMask) {
        *out = mTable[mMask + 1 + i];
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}

// @ 0x0107df90
template<> void hkPointerMapBase<unsigned long>::remove(Dummy* d)
{
    unsigned int i = (unsigned int)(int)d;
    --mCount;
    mTable[i] = 0;
    unsigned int lo = (mMask + i) & mMask;
    while (mTable[lo] != 0)
        lo = (lo + mMask) & mMask;
    lo = (lo + 1) & mMask;
    for (unsigned int j = (i + 1) & mMask; mTable[j] != 0; j = (j + 1) & mMask) {
        unsigned long v = mTable[j];
        unsigned int k = ((unsigned int)(v >> 4) * 0x9e3779b1u) & mMask;
        if (((j < lo) || (k <= i)) &&
            ((j >= i) || (k <= i && k > j)) &&
            ((k <= i) || (k >= lo))) {
            mTable[i] = v;
            mTable[mMask + i + 1] = mTable[mMask + j + 1];
            mTable[j] = 0;
            i = j;
        }
    }
}

// @ 0x0107e050
template<class KEY> void hkPointerMapBase<KEY>::resizeTable(int newSize)
{
    KEY* old = mTable;
    int oldCount = mMask + 1;
    KEY* nt = (KEY*)hkAlloc(newSize * (int)sizeof(KEY) * 2, 0x14);
    mTable = nt;
    hkString::memSet(nt, 0, newSize * (int)sizeof(KEY));
    mCount = 0;
    mMask = newSize - 1;
    for (int i = 0; i < oldCount; ++i)
        if (old[i] != 0)
            insert(old[i], old[oldCount + i]);
    hkFree(old, oldCount * (int)sizeof(KEY) * 2, 0x14);
}

// @ 0x0107e2d0
template<> void hkPointerMapBase<unsigned __int64>::remove(Dummy* d)
{
    unsigned __int64 i = (unsigned __int64)(int)d;
    --mCount;
    mTable[i] = 0;
    unsigned __int64 mask = (unsigned __int64)mMask;
    unsigned __int64 p = (mask + i) & mask;
    while (mTable[p] != 0)
        p = (p + mask) & mask;
    unsigned __int64 s = (p + 1) & mask;
    for (unsigned __int64 j = (i + 1) & mask; mTable[j] != 0; j = (j + 1) & mask) {
        unsigned __int64 v = mTable[j];
        unsigned __int64 sh = v >> 4;
        __int64 prod = _allmul((int)sh, (int)(sh >> 32), (int)0x9e3779b1u, 0);
        unsigned __int64 k = (unsigned __int64)prod & mask;
        if (((j < s) || (k <= i)) &&
            ((i <= j) || (k <= i && j < k)) &&
            ((k <= i) || (s <= k))) {
            mTable[i] = v;
            mTable[mask + 1 + i] = mTable[mask + 1 + j];
            mTable[j] = 0;
            i = j;
        }
    }
}

// @ 0x0107e540
template<class KEY> KEY hkPointerMapBase<KEY>::getWithDefault(KEY k, KEY def) const
{
    if (get(k, &k) == HK_SUCCESS)
        return k;
    return def;
}

// @ 0x0107e560
template<class KEY> hkResult hkPointerMapBase<KEY>::remove(KEY k)
{
    KEY h = (KEY)((k >> 4) * (KEY)0x9e3779b1ul);
    int idx = (int)(h & (KEY)mMask);
    bool found = false;
    while (mTable[idx] != 0) {
        if (mTable[idx] == k) {
            found = true;
            break;
        }
        idx = (idx + 1) & mMask;
    }
    if (!found)
        idx = mMask + 1;
    if (idx <= mMask) {
        remove((Dummy*)idx);
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}
