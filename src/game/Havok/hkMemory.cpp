// src/game/Havok/hkMemory.cpp -- split out of _at_01070000.cpp. File name from evidence: Havok names each source file after its class (hkMemory).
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
extern unsigned long g_hkThreadMemoryTlsIndex;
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
class hkMemory;
class hkMemory { public: static hkMemory* s_instance; private:
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* allocateChunk(int nbytes, int memClass);        // +0x10
    virtual void deallocateChunk(void* p, int nbytes, int memClass); // +0x14
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual ~hkMemory();                                          // +0x34
    char pad04[8];
    int mnRefCount;          // +0x0c

    void addReference() { ++mnRefCount; }
    void removeReference() {
        if (--mnRefCount == 0)
            delete this;
    }
    int getAllocatedSize(int size);                       // 0x0107dcf0
    static void replaceInstance(hkMemory* p);             // 0x0107dd30
    void* allocateChunkByRow(int row, int memClass);      // 0x0107dd70
    void deallocateChunkByRow(void* p, int row, int memClass); // 0x0107dda0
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
#include "_at_01070000_thread_memory.h"
// ---- items of slice s0107d6a0 end

// @ 0x0107dcf0
int hkMemory::getAllocatedSize(int size) // 0x0107dcf0
{
    if (size > 0x10)
        return (size + 0xf & 0xfffffff0) + 0x10;
    return size + 8;
}

// @ 0x0107dd30
void hkMemory::replaceInstance(hkMemory* p)
{
    if (p)
        p->addReference();
    if (hkMemory::s_instance)
        hkMemory::s_instance->removeReference();
    hkMemory::s_instance = p;
}

// @ 0x0107dd70
void* hkMemory::allocateChunkByRow(int row, int memClass)
{
    hkThreadMemory* tls = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
    int nbytes = tls->mClassMax[row];
    return allocateChunk(nbytes, memClass);
}

// @ 0x0107dda0
void hkMemory::deallocateChunkByRow(void* p, int row, int memClass)
{
    hkThreadMemory* tls = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
    deallocateChunk(p, tls->mClassMax[row], memClass);
}

hkMemory* hkMemory::s_instance = 0;   // 0x016e4178
