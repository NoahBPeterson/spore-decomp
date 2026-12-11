// src/game/Havok/_at_01070000.cpp -- migrated from slice(s) s0107d6a0 by tools/migrate/rewrite.py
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
extern hkMemory* g_hkMemory;      // 0x016e4178
#if _MSC_VER >= 1400
inline void* hkAlloc(int size, int cls)
{
    return ((void*(__thiscall*)(void*, int, int))VFN(g_hkMemory, 0x10))(g_hkMemory, size, cls);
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
    return ((hkMemoryAllocVt*)g_hkMemory)->allocate(size, cls);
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
class hkStreambufFactory;
template<class T> class hkSingleton {
public:
    static T* ms_instance;
    static void replaceInstance(T* p);
};
template<class T> T* hkSingleton<T>::ms_instance = 0;
#include "_at_01070000_thread_memory.h"
// ---- items of slice s0107d6a0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern hkMemory* g_hkMemory;      // 0x016e4178

// @ 0x0107d740
void hkThreadMemory::releaseCachedMemory()
{
    for (int cls = 0x10; cls >= 0; --cls) {
        int* head = &mRows[cls];
        while (*head != 0) {
            int* node = (int*)*head;
            *head = *node;
            ((hkMemoryVt*)mMemory)->deallocate2(node, cls, 1);
        }
        *head = 0;
        mRowCounts[cls] = 0;
    }
}

// @ 0x0107e5b0
template<> void hkPointerMapBase<unsigned long>::FUN_0107e5b0(int numElements)
{
    int need = 3 * numElements;
    int s = 4;
    if (need > s) {
        do { s += s; } while (s < need);
    }
    resizeTable(s);
}

// @ 0x0107e5d0
template<> void hkPointerMapBase<unsigned __int64>::FUN_0107e5d0(int numElements)
{
    int need = 3 * numElements;
    int s = 4;
    if (need > s) {
        do { s += s; } while (s < need);
    }
    resizeTable(s);
}

struct hkRefObj_0107e5f0 {
    virtual ~hkRefObj_0107e5f0();
    unsigned short m_memSizeAndFlags;
    mutable short m_referenceCount;
    inline void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                delete this;
            }
        }
    }
};
// @ 0x0107e5f0
template<> void hkSingleton<hkStreambufFactory>::replaceInstance(hkStreambufFactory* p)
{
    if (g_hkStreambufFactorySingleton) {
        ((hkRefObj_0107e5f0*)g_hkStreambufFactorySingleton)->removeReference();
    }
    g_hkStreambufFactorySingleton = p;
}

// @ 0x0107e640
void FUN_0107e640()
{
    struct Obj8 {
        void* vt;
        unsigned short memSizeAndFlags;
        unsigned short referenceCount;
    };
    Obj8* p = (Obj8*)hkAlloc(sizeof(Obj8), 0x15);
    p->memSizeAndFlags = 8;
    p->referenceCount = 1;
    p->vt = (void*)g_149c894;
}

// ---- items of slice s0107e670 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C"
{
	__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
	__declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
	__declspec(dllimport) int __stdcall TryEnterCriticalSection(void* cs);
	__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
	__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
	__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
	__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(void* cs, unsigned long spin);
	__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
	__declspec(dllimport) void* __stdcall GetCurrentProcess(void);
	__declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
	__declspec(dllimport) int __stdcall FreeLibrary(void* module);
	__declspec(dllimport) void* __stdcall GetProcAddress(void* module, const char* name);
}
enum
{
	HK_MEMORY_CLASS_ARRAY = 0x14,
	HK_MEMORY_CLASS_BASE = 0x15,
	HK_MEMORY_CLASS_STREAM = 0x17
};
class hkString
{ public:
	static int strCmp(const char* a, const char* b);   // 0x0107F3D0
	static int strLen(const char* s);                  // 0x0107F420
	static void memCpy(void* dst, const void* src, int n);   // 0x0107F440
	static void memSet(void* dst, int c, int n);       // 0x0107F470
	static void snprintf(char* buf, int n, const char* fmt, ...);  // 0x0107F390 (_vsnprintf)
	static void sprintf(char* buf, const char* fmt, ...);          // 0x0107F3B0 (vsprintf)
};
// ---- items of slice s0107e670 end

// @ 0x0107f420
__declspec(noinline) int hkString::strLen(const char* s)
{
	const char* p = s + 1;
	char c;
	do
	{
		c = *s;
		s = s + 1;
	} while (c != 0);
	return (int)(s - p);
}

// ---- items of slice s0107f4a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C"
{
	__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
	__declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
	__declspec(dllimport) int __stdcall TryEnterCriticalSection(void* cs);
	__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
	__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
	__declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
	__declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(void* cs, unsigned long spin);
	__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
	__declspec(dllimport) void* __stdcall GetCurrentProcess(void);
	__declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
	__declspec(dllimport) int __stdcall FreeLibrary(void* module);
	__declspec(dllimport) void* __stdcall GetProcAddress(void* module, const char* name);
}
extern void (__cdecl* g_alignedFree_15b9a38)(void*);
// ---- items of slice s0107f4a0 end

// globals this file uses, with the values the game starts with
void* g_hkStreambufFactorySingleton = 0;  // 0x016e42b4
