// src/game/Havok/_at_01070000.cpp -- migrated from slice(s) s0107d6a0 by tools/migrate/rewrite.py
// Object file: Havok/_at_01070000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_149c85c[];
extern "C" char g_149c894[];
extern "C" char g_149c8b0[];
extern "C" char g_149c8dc[];
extern "C" char g_13ef094[];

#include "game/types.h"
#include <malloc.h>
#include <new>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
#include <intrin.h>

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
// Explicit specializations defined further down (migrated from match/slices).
template<> Dummy* hkPointerMapBase<unsigned __int64>::findKey(unsigned __int64 k) const;
template<> void hkPointerMapBase<unsigned __int64>::insert(unsigned __int64 k, unsigned __int64 v);
template<> void hkPointerMapBase<unsigned __int64>::resizeTable(int newSize);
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

// ---- canonical declarations for the migrated base-library functions ----
// The slice used hk31_base.h; here the same layouts are named with a _s0107 tag so a
// class a generated header owns is not defined twice in src/game (see tools/ci/no_copies.txt).
typedef signed char hkInt8_s0107;
typedef unsigned char hkUint8_s0107;
typedef short hkInt16_s0107;
typedef unsigned short hkUint16_s0107;
typedef unsigned int hkUint32_s0107;
typedef unsigned __int64 hkUint64_s0107;
typedef size_t hkUlong_s0107;

struct hkMemoryStatistics_s0107
{
	int m_numBigBlocks;
	int m_bigBlockBytes;
	int m_peakBigBlockBytes;
	int m_numPages;
	int m_pageSize;
	int m_pageAlignment;
	int m_inUseBytes;
};
class hkOstream_s0107;
class hkMemory_s0107
{
public:
	virtual void* allocate(int nbytes, int cl);
	virtual void deallocate(void* p);
	virtual void* alignedAllocate(int alignment, int nbytes, int cl);
	virtual void alignedDeallocate(void* p);
	virtual void* allocateChunk(int nbytes, int cl);
	virtual void deallocateChunk(void* p, int nbytes, int cl);
	virtual void* allocateChunkByRow(int row, int cl);
	virtual void deallocateChunkByRow(void* p, int row, int cl);
	virtual void slot8();
	virtual void printStatistics(hkOstream_s0107* o);
	virtual int getAllocatedSize(int nbytes);
	virtual void getStatSynopsis(hkMemoryStatistics_s0107* s);
	virtual bool slot12();
	virtual ~hkMemory_s0107() {}
	static hkMemory_s0107* s_instance;
	static void replaceInstance(hkMemory_s0107* m);
	hkMemory_s0107();
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	hkMemoryStatistics_s0107 m_stats;
};

class hkStatisticsCollector_s0107;
class hkBaseObject_s0107 { public: virtual ~hkBaseObject_s0107() {} };
class hkReferencedObject_s0107 : public hkBaseObject_s0107
{
public:
	virtual ~hkReferencedObject_s0107() {}
	virtual void calcStatistics(hkStatisticsCollector_s0107*) const {}
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory_s0107::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_STREAM);
		((hkReferencedObject_s0107*)p)->m_memSizeAndFlags = (short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory_s0107::s_instance->deallocateChunk(p, ((hkReferencedObject_s0107*)p)->m_memSizeAndFlags,
		                                            HK_MEMORY_CLASS_STREAM);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
			if (--m_referenceCount == 0)
				delete this;
	}
	hkUint16_s0107 m_memSizeAndFlags; // 0x04
	hkInt16_s0107 m_referenceCount;   // 0x06
protected:
	hkReferencedObject_s0107() : m_referenceCount(1) {}
};
class hkBool_s0107
{
public:
	hkBool_s0107() {}
	hkBool_s0107(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};

class hkStreamReader_s0107 : public hkReferencedObject_s0107
{
public:
	enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
	virtual hkBool_s0107 isOk() const = 0;
	virtual int read(void* buf, int nbytes) = 0;
	virtual int skip(int nbytes);
	virtual hkBool_s0107 markSupported() const;
	virtual hkResult setMark(int markLimit);
	virtual hkResult rewindToMark();
	virtual hkBool_s0107 seekTellSupported() const;
	virtual hkResult seek(int offset, SeekWhence whence);
	virtual int tell() const;
};
class hkSeekableStreamReader_s0107 : public hkStreamReader_s0107
{
public:
	virtual hkResult setMark(int markLimit);  // 0x0107e740
	virtual hkResult rewindToMark();          // 0x0107e760
	int m_markPos;                           // 0x08
protected:
	hkSeekableStreamReader_s0107() : m_markPos(-1) {}
};
class hkStreamWriter_s0107 : public hkReferencedObject_s0107
{
public:
	enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
	virtual hkBool_s0107 isOk() const = 0;
	virtual int write(const void* buf, int nbytes) = 0;
	virtual void flush();
	virtual hkBool_s0107 seekTellSupported() const;
	virtual hkResult seek(int offset, SeekWhence whence);
	virtual int tell() const;
};
class hkStdioStreamWriter_s0107 : public hkStreamWriter_s0107
{
public:
	hkStdioStreamWriter_s0107(const char* name);
	virtual ~hkStdioStreamWriter_s0107();
	virtual hkBool_s0107 isOk() const;                  // 0x0107e950
	virtual int write(const void* buf, int nbytes);
	virtual void flush();
	virtual hkResult seek(int offset, SeekWhence whence);
	virtual int tell() const;
	void close();                                      // 0x0107e910
	FILE* m_file;                                      // 0x08
	hkBool_s0107 m_ownsFile;                           // 0x0c
	void* scalar_deleting_dtor(unsigned char flags);
};
// The stdio reader's layout: hkReferencedObject (0x00..0x07), m_markPos (0x08),
// m_file (0x0c), m_ok (0x10).
class hkStdioStreamReader_s0107 : public hkSeekableStreamReader_s0107
{
public:
	hkStdioStreamReader_s0107(const char* name);                 // 0x0107e700
	void* scalar_deleting_dtor(unsigned char flags);              // 0x0107e7e0
	FILE* m_file;                                                 // 0x0c
	hkBool_s0107 m_ok;                                            // 0x10
};
class hkBufferedStreamWriter_s0107 : public hkStreamWriter_s0107
{
public:
	hkBufferedStreamWriter_s0107(hkStreamWriter_s0107* s, int bufSize);
	hkBufferedStreamWriter_s0107(void* buf, int bufSize, hkBool_s0107 nullTerminate);
	virtual ~hkBufferedStreamWriter_s0107();
	virtual hkBool_s0107 isOk() const;
	virtual int write(const void* buf, int nbytes);
	virtual void flush();
	virtual hkBool_s0107 seekTellSupported() const;
	virtual hkResult seek(int offset, SeekWhence whence);
	virtual int tell() const;
	int flushBuffer();
	hkStreamWriter_s0107* m_stream;
	char* m_buf;
	int m_current;
	int m_bufSize;
	bool m_ownBuf;
};
class hkOstream_s0107 : public hkReferencedObject_s0107
{
public:
	__declspec(noinline) hkOstream_s0107(void* buf, int bufSize, hkBool_s0107 nullTerminate);
	__declspec(noinline) virtual ~hkOstream_s0107();
	hkOstream_s0107& operator<<(char c);
	__declspec(noinline) hkOstream_s0107& operator<<(const char* s);
	hkOstream_s0107& operator<<(int i);
	hkOstream_s0107& operator<<(unsigned int u);       // 0x0107eed0
	void printf(const char* fmt, ...);
	void* scalar_deleting_dtor(unsigned int flags);    // 0x0107f000
	static void operator delete(void* p);
	hkStreamWriter_s0107* m_writer;                    // 0x08
};
class hkError_s0107 : public hkReferencedObject_s0107
{
public:
	virtual void message(int severity, int id, const char* description, const char* file, int line) = 0;
	static hkError_s0107* s_instance;
};
class hkDefaultError_s0107 : public hkError_s0107
{
public:
	hkDefaultError_s0107(void (*reportFn)(const char*, void*), void* reportObj);
	static void* operator new(size_t)
	{
		void* p = hkMemory_s0107::s_instance->allocateChunk(0x28, HK_MEMORY_CLASS_BASE);
		((hkReferencedObject_s0107*)p)->m_memSizeAndFlags = 0x28;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory_s0107::s_instance->deallocateChunk(p, 0x28, HK_MEMORY_CLASS_BASE);
	}
	virtual void message(int severity, int id, const char* description, const char* file, int line);
};
struct hkSingletonInitNode_s0107
{
	typedef hkReferencedObject_s0107* (*SingletonCreationFunction)();
	SingletonCreationFunction m_func;
	hkSingletonInitNode_s0107* m_next;
	void** m_value;
};
class hkMonitorStream_s0107 { public: static void init(); static void quit(); };
struct hkBaseSystem_s0107
{
	static hkResult init(hkMemory_s0107* memoryManager, hkThreadMemory* threadMemory,
	                     void (*errorReportFunction)(const char*, void*), void* errorReportObject);
	static hkResult quit();
	static void initSingletons();
	static void quitSingletons();
};
struct hkErrorSingleton_s0107 { static void replaceInstance(hkError_s0107* e); };
class hkStreambufFactory : public hkReferencedObject_s0107
{
public:
	virtual hkStreamReader_s0107* openReader(const char* name) = 0;
	virtual hkStreamWriter_s0107* openWriter(const char* name) = 0;
	static void* operator new(size_t nbytes)
	{
		void* p = hkMemory_s0107::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_BASE);
		((hkReferencedObject_s0107*)p)->m_memSizeAndFlags = (short)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory_s0107::s_instance->deallocateChunk(p, ((hkReferencedObject_s0107*)p)->m_memSizeAndFlags,
		                                            HK_MEMORY_CLASS_BASE);
	}
};
class hkDefaultStreambufFactory_s0107 : public hkStreambufFactory
{
public:
	virtual hkStreamReader_s0107* openReader(const char* name);
	virtual hkStreamWriter_s0107* openWriter(const char* name);
};
class hkUnknownBaseObject_s0107 { public: virtual void v0(); virtual void v1(); virtual void v2(); };
extern hkUnknownBaseObject_s0107* g_hkBaseObject_s0107;                   // 0x016e417c
extern bool g_hkBaseSystemInitialized_s0107;                             // 0x016e4180
extern hkReferencedObject_s0107* g_hkStreambufFactoryInstance_s0107;     // 0x016e42b4
extern hkSingletonInitNode_s0107* g_hkSingletonInitList;                 // 0x016e429c
extern "C" void* __cdecl FUN_006abeb0(unsigned int size);                 // 0x006abeb0

// hkThreadMemory::getInstance() is a header inline in the slice TU; the local header here
// declares the rest of hkThreadMemory, so spell the TLS lookup out as an inline helper.
inline hkThreadMemory& hkThreadMemory_getInstance_s0107()
{
	return *(hkThreadMemory*)TlsGetValue(g_tlsThreadMemory);
}

// The base library's hkThreadMemory vtable has the destructor in slot 0 and
// releaseCachedMemory in slot 1; retail calls the latter virtually.  The local
// hkThreadMemory header declares it non-virtual, so use this minimal stand-in
// with the same vtable shape for that call.
class hkThreadMemoryVt_s0107
{
public:
	virtual ~hkThreadMemoryVt_s0107() {}
	virtual void releaseCachedMemory() {}
};
inline hkThreadMemoryVt_s0107& hkThreadMemoryVt_getInstance_s0107()
{
	return *(hkThreadMemoryVt_s0107*)TlsGetValue(g_tlsThreadMemory);
}

// hkStackTracer (Win32, loads dbghelp.dll dynamically)
typedef int (__stdcall *SymInitializeFn_s0107)(void* process, const char* userSearchPath, int invade);
typedef hkUint32_s0107 (__stdcall *SymGetOptionsFn_s0107)(void);
typedef hkUint32_s0107 (__stdcall *SymSetOptionsFn_s0107)(hkUint32_s0107 options);
struct HK_IMAGEHLP_SYMBOL_s0107
{
	hkUint32_s0107 SizeOfStruct, Address, Size, Flags, MaxNameLength;
	char Name[2020];
};
struct HK_IMAGEHLP_LINE64_s0107
{
	hkUint32_s0107 SizeOfStruct;
	void* Key;
	hkUint32_s0107 LineNumber;
	const char* FileName;
	hkUint64_s0107 Address;
};
typedef int (__stdcall *SymGetSymFromAddrFn_s0107)(void* process, hkUint32_s0107 addr,
                                                   hkUint32_s0107* displacement, HK_IMAGEHLP_SYMBOL_s0107* sym);
typedef int (__stdcall *SymGetLineFromAddr64Fn_s0107)(void* process, hkUint64_s0107 addr,
                                                      hkUint32_s0107* displacement, HK_IMAGEHLP_LINE64_s0107* line);
static SymGetLineFromAddr64Fn_s0107 g_SymGetLineFromAddr64_s0107;  // 0x016e4188
static void* g_SymGetModuleBase64_s0107;                           // 0x016e418c
static void* g_SymFunctionTableAccess64_s0107;                     // 0x016e4190
static void* g_StackWalk64_s0107;                                  // 0x016e4194
static SymGetSymFromAddrFn_s0107 g_SymGetSymFromAddr_s0107;        // 0x016e4198
static SymSetOptionsFn_s0107 g_SymSetOptions_s0107;                // 0x016e419c
static SymGetOptionsFn_s0107 g_SymGetOptions_s0107;                // 0x016e41a0
static SymInitializeFn_s0107 g_SymInitialize_s0107;                // 0x016e41a4
static int g_dbghelpRefCount_s0107;                                // 0x016e41a8
static void* g_dbghelpModule_s0107;                                // 0x016e41ac
static bool g_stackTracerReportedMissingSymbols_s0107;             // 0x016e41b0
extern const char* g_dbghelpName_s0107;                            // 0x015b9a48
class hkStackTracer_s0107 : public hkReferencedObject_s0107
{
public:
	typedef void (*printFunc)(const char*, void*);
	hkStackTracer_s0107();
	virtual ~hkStackTracer_s0107();
	void dumpStackTrace(const hkUint32_s0107* addresses, int numAddresses, printFunc output, void* outputObject);
};

// hkArray / hkPoolMemory (s0107f4a0)
struct hkArrayRaw_s0107
{
	void* m_data;
	int m_size;
	int m_capacityAndFlags;
};
struct hkArrayUtil_s0107
{
	static void _reserveExactly(void* array, int newCapacity, int elemSize);
	static void _reserveMore(void* array, int elemSize);
	static void _reduce(void* array, int elemSize, void* inplaceStorage, int inplaceCapacity);
};
extern unsigned long g_hkMonitorTlsCurrentIndex_s0107;   // 0x016e42a4
extern unsigned long g_hkMonitorTlsEndIndex_s0107;       // 0x016e42a8
extern unsigned long g_hkMonitorTlsEnabledIndex_s0107;   // 0x016e42b8
class hkCriticalSection_s0107
{
public:
	void enter();     // 0x0107f820
	void leave();
	char m_cs[24];
	hkUint64_s0107 m_owner;
};
class hkPoolMemory_s0107 : public hkMemory_s0107
{
public:
	hkPoolMemory_s0107();
	~hkPoolMemory_s0107();
	virtual void* allocate(int nbytes, int cl);
	virtual void deallocate(void* p);
	virtual void* alignedAllocate(int alignment, int nbytes, int cl);
	virtual void alignedDeallocate(void* p);
	virtual void* allocateChunk(int nbytes, int cl);
	virtual void deallocateChunk(void* p, int nbytes, int cl);
	virtual void* allocateChunkByRow(int row, int cl);
	virtual void deallocateChunkByRow(void* p, int row, int cl);
	virtual void printStatistics(hkOstream_s0107* o);
	virtual int getAllocatedSize(int nbytes);
	virtual void getStatSynopsis(hkMemoryStatistics_s0107* s);
	void* _allocateFromRow(int row);
	hkUint8_s0107* m_pageList;
	hkUint8_s0107* m_pageStart;
	hkUint8_s0107* m_pageEnd;
	hkUint8_s0107* m_pageCur;
	int m_pad3c;
	hkCriticalSection_s0107 m_lock;
	void* m_freeLists[17];
	int m_rowSizes[17];
	char m_sizeToRow[0x201];
	char m_pad2e9[3];
	int m_bigSizeToRow[8];
	int m_rowCounts[17];
};
static __forceinline int hkPoolRowForSize_s0107(int size)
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

// hkArray<T> stand-in used by the singleton init/quit functions.
template<class T> class hkArray_s0107ea10
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;
	hkArray_s0107ea10() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	~hkArray_s0107ea10()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			hkThreadMemory_getInstance_s0107().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	void pushBack(const T& t)
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = t;
	}
};

inline void hkCriticalSection_s0107::leave()
{
	m_owner = (hkUint64_s0107)-1;
	LeaveCriticalSection(m_cs);
}

// @ 0x0107e0f0
extern "C" unsigned char g_016e4178[];
extern "C" void __cdecl Fn_0107f470(void* dst, int val, int size);
struct HkMem_s0107e0f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* Alloc(int size, int align);
};
struct Obj_s0107e0f0 {
    void* m0;
    int m4;
    int m8;
    Obj_s0107e0f0* Match_0107e0f0();
};
Obj_s0107e0f0* Obj_s0107e0f0::Match_0107e0f0() {
    HkMem_s0107e0f0* mem = *(HkMem_s0107e0f0**)g_016e4178;
    m0 = mem->Alloc(0x100, 0x14);
    Fn_0107f470(m0, 0, 0x100);
    m4 = 0;
    m8 = 0xf;
    Fn_0107f470(m0, 0, 0x100);
    m4 = 0;
    return this;
}

// @ 0x0107e140
struct HkPtrMap_s0107e140 {
    void* mpData;
    unsigned int mSize;
    int mHashMod;
    void FreeTable();
};
void HkPtrMap_s0107e140::FreeTable()
{
    ((hkMemory_s0107*)g_hkMemory)->deallocateChunk(mpData, (mHashMod + 1) * 16, 0x14);
}

// @ 0x0107e160
template<> void hkPointerMapBase<unsigned __int64>::insert(unsigned __int64 k, unsigned __int64 v)
{
    if (mCount * 2 > mMask)
        resizeTable(mMask * 2 + 2);

    const unsigned __int64 mask = mMask;
    unsigned __int64 i;
    for (i = ((k >> 4) * 0x9e3779b1u) & mask; mTable[i] != 0 && mTable[i] != k; i = (i + 1) & mask)
        ;
    mCount += mTable[i] != k;
    mTable[i] = k;
    mTable[mMask + 1 + i] = v;
}

// @ 0x0107e240
template<> Dummy* hkPointerMapBase<unsigned __int64>::findKey(unsigned __int64 k) const
{
    unsigned __int64 mask = (unsigned __int64)mMask;
    unsigned __int64 idx = ((k >> 4) * (unsigned __int64)0x9e3779b1ul) & mask;
    while (mTable[idx] != 0) {
        if (mTable[idx] == k)
            return (Dummy*)(int)idx;
        idx = (idx + 1) & mask;
    }
    return (Dummy*)(mMask + 1);
}

// @ 0x0107e4a0
template<> void hkPointerMapBase<unsigned __int64>::resizeTable(int newSize)
{
    unsigned __int64* old = mTable;
    int oldCount = mMask + 1;
    unsigned __int64* nt = (unsigned __int64*)hkMemory_s0107::s_instance->allocateChunk(newSize * (int)sizeof(unsigned __int64) * 2, HK_MEMORY_CLASS_ARRAY);
    mTable = nt;
    Fn_0107f470(nt, 0, newSize * (int)sizeof(unsigned __int64));
    mCount = 0;
    mMask = newSize - 1;
    for (int i = 0; i < oldCount; ++i) {
        unsigned __int64 k = old[i];
        if (k != 0)
            insert(k, old[oldCount + i]);
    }
    hkMemory_s0107::s_instance->deallocateChunk(old, oldCount * (int)sizeof(unsigned __int64) * 2, HK_MEMORY_CLASS_ARRAY);
}

// ---- lifted openReader (0x0107e670) ---------------------------------------------------------------
struct il2c_vc0_s0107e670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
struct il2c_vc1_s0107e670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual int s5(int);
};
struct il2c_vc2_s0107e670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
struct il2c_vc3_s0107e670 { virtual void s0(int); };
extern "C" unsigned char g_016e4178[];
struct C_0107e700 { int FUN_0107e700(unsigned int); };
struct C_01080830 { int FUN_01080830(unsigned int, unsigned int); };

// @ 0x0107e670
extern "C" int __stdcall FUN_0107e670(int a4)
{
    int t1000, t1005, t1006, t1007, t1010, t1011, t1013, t1014, t1017, t1018;
    int t1023, t1024, t1027, t1028, t1030, t1034, t1037;
    t1000 = (int)((int)(*(int*)g_016e4178));
    t1005 = (int)((il2c_vc0_s0107e670*)(t1000))->s4((int)((int)20), (int)((int)23));
    t1006 = (int)((int)(a4));
    t1007 = (int)(t1005);
    *(unsigned short*)((char*)(t1005) + 4) = (unsigned short)((int)20);
    t1010 = (int)((C_0107e700*)(t1007))->FUN_0107e700((unsigned int)(t1006));
    t1011 = (int)(t1010);
    t1013 = (int)((int)&a4);
    t1014 = (int)(t1011);
    t1017 = (int)((il2c_vc1_s0107e670*)(t1014))->s5((int)(t1013));
    if ((unsigned char)*(unsigned char*)((char*)(t1017)) == (unsigned char)0) {
        t1018 = (int)((int)(*(int*)g_016e4178));
        t1023 = (int)((il2c_vc2_s0107e670*)(t1018))->s4((int)((int)36), (int)((int)23));
        t1024 = (int)(t1023);
        *(unsigned short*)((char*)(t1023) + 4) = (unsigned short)((int)36);
        t1027 = (int)((C_01080830*)(t1024))->FUN_01080830((unsigned int)(t1011), (unsigned int)((int)4096));
        t1028 = (int)(t1027);
        if ((unsigned short)*(unsigned short*)((char*)(t1011) + 4) != (unsigned short)0) {
            *(unsigned short*)((char*)(t1011) + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)(t1011) + 6) == (unsigned short)0) {
                t1030 = (int)(t1011);
                ((il2c_vc3_s0107e670*)(t1030))->s0((int)((int)1));
            }
        }
        t1034 = (int)(t1028);
        return (int)(t1034);
    }
    t1037 = (int)(t1011);
    return (int)(t1037);
}

// @ 0x0107e700
hkStdioStreamReader_s0107::hkStdioStreamReader_s0107(const char* name) : m_ok(true)
{
	m_file = fopen(name, "rb");
	m_ok = (m_file != 0);
}

// @ 0x0107e740
hkResult hkSeekableStreamReader_s0107::setMark(int markLimit)
{
	m_markPos = tell();
	return m_markPos == -1 ? HK_FAILURE : HK_SUCCESS;
}

// @ 0x0107e760
hkResult hkSeekableStreamReader_s0107::rewindToMark()
{
	return seek(m_markPos, STREAM_SET);
}

// @ 0x0107e7e0
void* hkStdioStreamReader_s0107::scalar_deleting_dtor(unsigned char flags)
{
	*(void**)this = (void*)g_149c8b0;
	if (m_file)
		fclose(m_file);
	*(void**)this = (void*)g_13ef094;
	if (flags & 1)
		hkReferencedObject_s0107::operator delete(this);
	return this;
}

// @ 0x0107e820
hkStreamWriter_s0107* hkDefaultStreambufFactory_s0107::openWriter(const char* name)
{
	hkStreamWriter_s0107* writer = new hkStdioStreamWriter_s0107(name);
	hkStreamWriter_s0107* result = new hkBufferedStreamWriter_s0107(writer, 0x1000);
	writer->removeReference();
	return result;
}

// @ 0x0107e910
__declspec(noinline) void hkStdioStreamWriter_s0107::close()
{
	if ((unsigned)m_file > 0 && m_ownsFile)
		fclose(m_file);
	m_file = 0;
}

// @ 0x0107e950
hkBool_s0107 hkStdioStreamWriter_s0107::isOk() const
{
	return m_file != 0;
}

// @ 0x0107e9a0
void* hkStdioStreamWriter_s0107::scalar_deleting_dtor(unsigned char flags)
{
	*(void**)this = (void*)g_149c8dc;
	close();
	*(void**)this = (void*)g_13ef094;
	if (flags & 1)
		hkReferencedObject_s0107::operator delete(this);
	return this;
}

// @ 0x0107ea10
void hkBaseSystem_s0107::initSingletons()
{
	hkArray_s0107ea10<hkSingletonInitNode_s0107*> deferred;
	hkSingletonInitNode_s0107** link = &g_hkSingletonInitList;
	hkSingletonInitNode_s0107* node = g_hkSingletonInitList;
	if (node)
	{
		do
		{
			if (*node->m_value == 0)
			{
				hkReferencedObject_s0107* instance = node->m_func();
				if (instance != 0)
				{
					*node->m_value = instance;
					link = &node->m_next;
					node = node->m_next;
				}
				else
				{
					deferred.pushBack(node);
					node = node->m_next;
					(*link)->m_next = 0;
					*link = node;
				}
			}
			else
			{
				link = &node->m_next;
				node = node->m_next;
			}
		} while (node != 0);

		while (deferred.m_size != 0)
		{
			int i = deferred.m_size;
			while (--i >= 0)
			{
				hkSingletonInitNode_s0107* n = deferred.m_data[i];
				hkReferencedObject_s0107* instance = n->m_func();
				if (instance != 0)
				{
					*n->m_value = instance;
					*link = n;
					deferred.m_size -= 1;
					link = &n->m_next;
					deferred.m_data[i] = deferred.m_data[deferred.m_size];
				}
			}
		}
	}
}

// @ 0x0107eb20
hkResult hkBaseSystem_s0107::init(hkMemory_s0107* memoryManager, hkThreadMemory* threadMemory,
                                  void (*errorReportFunction)(const char*, void*), void* errorReportObject)
{
	if (!g_hkBaseSystemInitialized_s0107)
	{
		hkMonitorStream_s0107::init();
		if (memoryManager != 0)
		{
			hkMemory* hkMemoryInstance = (hkMemory*)memoryManager;
			hkMemory::replaceInstance(hkMemoryInstance);
			if (threadMemory == 0)
			{
				void* mem = FUN_006abeb0(0x330);
				hkThreadMemory* tm = mem ? new (mem) hkThreadMemory(hkMemoryInstance, 0) : 0;
				hkThreadMemory::replaceInstance(tm);
				hkMonitorStream_s0107::init();
				tm->removeReference();
			}
			else
			{
				hkThreadMemory::replaceInstance(threadMemory);
				hkMonitorStream_s0107::init();
			}
			hkSingleton<hkStreambufFactory>::replaceInstance(new hkDefaultStreambufFactory_s0107());
			hkErrorSingleton_s0107::replaceInstance(new hkDefaultError_s0107(errorReportFunction, errorReportObject));
			initSingletons();
			g_hkBaseObject_s0107->v2();
			g_hkBaseSystemInitialized_s0107 = true;
		}
		else
		{
			__debugbreak();
			return HK_FAILURE;
		}
	}
	return HK_SUCCESS;
}

// @ 0x0107ec20
void hkBaseSystem_s0107::quitSingletons()
{
	struct
	{
		hkArray_s0107ea10<hkSingletonInitNode_s0107*> a;
		hkSingletonInitNode_s0107* storage[128];
	} nodes;
	nodes.a.m_data = nodes.storage;
	nodes.a.m_size = 0;
	nodes.a.m_capacityAndFlags = (int)0x80000080;

	for (hkSingletonInitNode_s0107* n = g_hkSingletonInitList; n != 0; n = n->m_next)
		nodes.a.pushBack(n);

	int i = nodes.a.m_size - 1;
	while (i >= 0)
	{
		hkReferencedObject_s0107* obj = (hkReferencedObject_s0107*)*nodes.a.m_data[i]->m_value;
		obj->removeReference();
		*nodes.a.m_data[i]->m_value = 0;
		i = i - 1;
	}
}

// @ 0x0107ed00
hkResult hkBaseSystem_s0107::quit()
{
	if (g_hkBaseSystemInitialized_s0107 == true)
	{
		quitSingletons();

		if (hkError_s0107::s_instance)
			hkError_s0107::s_instance->removeReference();
		hkError_s0107::s_instance = 0;

		if (g_hkStreambufFactoryInstance_s0107)
			g_hkStreambufFactoryInstance_s0107->removeReference();
		g_hkStreambufFactoryInstance_s0107 = 0;

		hkMonitorStream_s0107::quit();
		hkThreadMemoryVt_getInstance_s0107().releaseCachedMemory();
		hkThreadMemory::replaceInstance(0);
		hkMemory::replaceInstance(0);
		g_hkBaseSystemInitialized_s0107 = false;
	}
	return HK_SUCCESS;
}

// @ 0x0107edb0
void hkErrorMessage(const char* message)
{
	char buf[512];
	hkOstream_s0107 stream(buf, 512, true);
	stream << message;
	hkError_s0107::s_instance->message(3, 0x2636fe25, buf, ".\\error\\hkError.cpp", 0x1b);
}

// @ 0x0107ee10
hkOstream_s0107& hkOstream_s0107::operator<<(char c)
{
	m_writer->write(&c, 1);
	return *this;
}

// @ 0x0107ee30
hkOstream_s0107& hkOstream_s0107::operator<<(const char* s)
{
	hkStreamWriter_s0107* writer = m_writer;
	if (s != 0)
	{
		writer->write(s, hkString::strLen(s));
		return *this;
	}
	writer->write("(null)", 6);
	return *this;
}

// @ 0x0107ee80
hkOstream_s0107& hkOstream_s0107::operator<<(int i)
{
	char buf[1024];
	hkString::snprintf(buf, 0x400, "%i", i);
	m_writer->write(buf, hkString::strLen(buf));
	return *this;
}

// @ 0x0107eed0
hkOstream_s0107& hkOstream_s0107::operator<<(unsigned int u)
{
	char buf[1024];
	hkString::snprintf(buf, 0x400, "%u", u);
	m_writer->write(buf, hkString::strLen(buf));
	return *this;
}

// Retail calls the local _vsnprintf import thunk directly.
extern "C" int __cdecl FUN_0107f380(char* buffer, size_t count, const char* format, va_list arguments);

// @ 0x0107ef20
void hkOstream_s0107::printf(const char* fmt, ...)
{
	char buf[1024];
	va_list args;
	va_start(args, fmt);
	FUN_0107f380(buf, sizeof(buf), fmt, args);
	va_end(args);
	m_writer->write(buf, hkString::strLen(buf));
}

// @ 0x0107ef80
hkOstream_s0107::hkOstream_s0107(void* buf, int bufSize, hkBool_s0107 nullTerminate)
{
	m_writer = new hkBufferedStreamWriter_s0107(buf, bufSize, nullTerminate);
}

// @ 0x0107efd0
hkOstream_s0107::~hkOstream_s0107()
{
	if (m_writer)
		m_writer->removeReference();
}

// @ 0x0107f000
struct HkMem_s0107f000 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Dealloc(void* p, int size, int align);
};
struct HkRef_s0107f000 {
    virtual ~HkRef_s0107f000();
    short m4;
    short m6;
    void removeReference() {
        if (m4 != 0) {
            if (--m6 == 0)
                delete this;
        }
    }
};
struct Base_s0107f000 {
    short m4;
    short m6;
    virtual ~Base_s0107f000() {}
};
struct Obj_s0107f000 : public Base_s0107f000 {
    HkRef_s0107f000* m8;
    virtual ~Obj_s0107f000() {
        if (m8)
            m8->removeReference();
    }
    void operator delete(void* p) {
        Obj_s0107f000* self = (Obj_s0107f000*)p;
        int size = (unsigned short)self->m4;
        HkMem_s0107f000* mem = *(HkMem_s0107f000**)g_016e4178;
        mem->Dealloc(p, size, 0x17);
    }
    void* ScalarDtor(unsigned int flags);
};
void* Obj_s0107f000::ScalarDtor(unsigned int flags) {
    this->Obj_s0107f000::~Obj_s0107f000();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

// @ 0x0107f050
hkStackTracer_s0107::~hkStackTracer_s0107()
{	--g_dbghelpRefCount_s0107;
	if (g_dbghelpRefCount_s0107 == 0)
	{
		g_SymInitialize_s0107 = 0;
		g_SymGetOptions_s0107 = 0;
		g_SymSetOptions_s0107 = 0;
		g_SymGetSymFromAddr_s0107 = 0;
		g_StackWalk64_s0107 = 0;
		g_SymFunctionTableAccess64_s0107 = 0;
		g_SymGetModuleBase64_s0107 = 0;
		g_SymGetLineFromAddr64_s0107 = 0;
		FreeLibrary(g_dbghelpModule_s0107);
		g_dbghelpModule_s0107 = 0;
	}
}

// @ 0x0107f0c0
void hkStackTracer_s0107::dumpStackTrace(const hkUint32_s0107* addresses, int numAddresses, printFunc output, void* outputObject)
{
	void* process = GetCurrentProcess();
	for (int i = 0; i < numAddresses; ++i)
	{
		hkUint32_s0107 addr = addresses[i];
		HK_IMAGEHLP_SYMBOL_s0107 sym;
		hkUint32_s0107 displacement = 0;
		sym.Address = 0;
		sym.Size = 0;
		sym.Flags = 0;
		sym.Name[0] = 0; sym.Name[1] = 0; sym.Name[2] = 0; sym.Name[3] = 0;
		sym.SizeOfStruct = 0x18;
		sym.MaxNameLength = 0x7e8;
		if (g_SymGetSymFromAddr_s0107(process, addr, &displacement, &sym) == 0)
		{
			if (!g_stackTracerReportedMissingSymbols_s0107)
			{
				output("**************************************************************\n"
				       "* Cannot find symbol for an address\n"
				       "* Either debug information was not found or your version of\n"
				       "* dbghelp.dll may be too old to understand the debug format.\n"
				       "* See the comments in hkStackTracer::hkStackTracer()\n"
				       "* ..\\hkbase/memory/impl/hkStackTracerWin32.cxx\n"
				       "**************************************************************\n",
				       outputObject);
				g_stackTracerReportedMissingSymbols_s0107 = true;
			}
			const char* unknown = "(unknown)";
			int k = 0;
			do { sym.Name[k] = unknown[k]; } while (unknown[k++] != 0);
		}
		else
		{
			// Stop at WinMain (compares 8 bytes including the terminator).
			if (memcmp(sym.Name, "WinMain", 8) == 0)
				break;
		}

		HK_IMAGEHLP_LINE64_s0107 line;
		hkUint32_s0107 lineDisplacement = 0;
		line.Key = 0;
		line.LineNumber = 0;
		line.FileName = 0;
		line.Address = 0;
		line.SizeOfStruct = 0x18;
		g_SymGetLineFromAddr64_s0107(process, (hkUint64_s0107)addr, &lineDisplacement, &line);

		char text[2048];
		_snprintf(text, 0x800, "%s(%i):'%s'\n", line.FileName, (int)line.LineNumber, sym.Name);
		output(text, outputObject);
	}
	output("-------------------------------------------------------------------\n\n", outputObject);
}

// @ 0x0107f250
hkStackTracer_s0107::hkStackTracer_s0107()
{	if (g_dbghelpModule_s0107 == 0)
	{
		g_dbghelpModule_s0107 = LoadLibraryA(g_dbghelpName_s0107);
		g_dbghelpRefCount_s0107 = 1;
		g_SymInitialize_s0107 = (SymInitializeFn_s0107)GetProcAddress(g_dbghelpModule_s0107, "SymInitialize");
		g_SymGetOptions_s0107 = (SymGetOptionsFn_s0107)GetProcAddress(g_dbghelpModule_s0107, "SymGetOptions");
		g_SymSetOptions_s0107 = (SymSetOptionsFn_s0107)GetProcAddress(g_dbghelpModule_s0107, "SymSetOptions");
		g_SymGetSymFromAddr_s0107 = (SymGetSymFromAddrFn_s0107)GetProcAddress(g_dbghelpModule_s0107, "SymGetSymFromAddr");
		g_StackWalk64_s0107 = GetProcAddress(g_dbghelpModule_s0107, "StackWalk64");
		g_SymFunctionTableAccess64_s0107 = GetProcAddress(g_dbghelpModule_s0107, "SymFunctionTableAccess64");
		g_SymGetModuleBase64_s0107 = GetProcAddress(g_dbghelpModule_s0107, "SymGetModuleBase64");
		g_SymGetLineFromAddr64_s0107 = (SymGetLineFromAddr64Fn_s0107)GetProcAddress(g_dbghelpModule_s0107, "SymGetLineFromAddr64");
		hkUint32_s0107 options = g_SymGetOptions_s0107();
		g_SymSetOptions_s0107(options | 0x80000010);
		g_SymInitialize_s0107(GetCurrentProcess(), 0, 1);
	}
	else
	{
		++g_dbghelpRefCount_s0107;
	}
}

// @ 0x0107f390
void hkString::snprintf(char* buf, int n, const char* fmt, ...)
{
	va_list args;
	va_start(args, fmt);
	_vsnprintf(buf, n, fmt, args);
	va_end(args);
}

// @ 0x0107f3d0
int hkString::strCmp(const char* a, const char* b)
{
	return ::strcmp(a, b);
}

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

// @ 0x0107f440
// The original is the cl inline expansion of memcpy (rep movsd + rep movsb); it
// leaves n in eax, which a caller observes.
__declspec(noinline) void hkString::memCpy(void* dst, const void* src, int n)
{
	memcpy(dst, src, (size_t)n);
}

// @ 0x0107f470
void hkString::memSet(void* dst, int c, int n)
{
	memset(dst, c, n);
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

extern hkUint64_s0107 hkGetCurrentThreadId_s0107();   // 0x01080cc0

// @ 0x0107f4a0
void hkArrayUtil_s0107::_reserveExactly(void* array, int newCapacity, int elemSize)
{
	hkArrayRaw_s0107* a = (hkArrayRaw_s0107*)array;
	hkThreadMemory& tm = hkThreadMemory_getInstance_s0107();
	void* mem = tm.allocateChunk(newCapacity * elemSize, HK_MEMORY_CLASS_ARRAY);
	hkString::memCpy(mem, a->m_data, a->m_size * elemSize);
	if ((a->m_capacityAndFlags & 0x80000000) == 0)
	{
		hkThreadMemory_getInstance_s0107().deallocateChunk(a->m_data, (a->m_capacityAndFlags & 0x3fffffff) * elemSize,
		                                              HK_MEMORY_CLASS_ARRAY);
	}
	a->m_data = mem;
	a->m_capacityAndFlags = (a->m_capacityAndFlags & 0x40000000) | newCapacity;
}

// @ 0x0107f530
void hkArrayUtil_s0107::_reserveMore(void* array, int elemSize)
{
	hkArrayRaw_s0107* a = (hkArrayRaw_s0107*)array;
	int newCapacity = a->m_size ? a->m_size * 2 : 1;
	hkThreadMemory& tm = hkThreadMemory_getInstance_s0107();
	void* mem = tm.allocateChunk(newCapacity * elemSize, HK_MEMORY_CLASS_ARRAY);
	hkString::memCpy(mem, a->m_data, a->m_size * elemSize);
	if ((a->m_capacityAndFlags & 0x80000000) == 0)
	{
		hkThreadMemory_getInstance_s0107().deallocateChunk(a->m_data, (a->m_capacityAndFlags & 0x3fffffff) * elemSize,
		                                              HK_MEMORY_CLASS_ARRAY);
	}
	a->m_data = mem;
	a->m_capacityAndFlags = (a->m_capacityAndFlags & 0x40000000) | newCapacity;
}

// @ 0x0107f5d0
void hkArrayUtil_s0107::_reduce(void* array, int elemSize, void* inplaceStorage, int inplaceCapacity)
{
	hkArrayRaw_s0107* a = (hkArrayRaw_s0107*)array;
	void* newData;
	int newCapacity;
	hkUint32_s0107 flag;
	if (inplaceStorage == 0 || a->m_size >= inplaceCapacity)
	{
		newCapacity = (a->m_capacityAndFlags >> 1) & 0x1fffffff;
		hkThreadMemory& mem = hkThreadMemory_getInstance_s0107();
		newData = mem.allocateChunk(newCapacity * elemSize, HK_MEMORY_CLASS_ARRAY);
		flag = 0;
	}
	else
	{
		newData = inplaceStorage;
		newCapacity = inplaceCapacity;
		flag = 0x80000000;
	}
	hkString::memCpy(newData, a->m_data, a->m_size * elemSize);
	hkThreadMemory_getInstance_s0107().deallocateChunk(a->m_data, ((hkUint32_s0107)a->m_capacityAndFlags & 0x3fffffffU) * elemSize,
	                                              HK_MEMORY_CLASS_ARRAY);
	a->m_data = newData;
	a->m_capacityAndFlags = (int)(((hkUint32_s0107)a->m_capacityAndFlags & 0x40000000U) | flag | (hkUint32_s0107)newCapacity);
}

// @ 0x0107f6c0
hkPoolMemory_s0107::~hkPoolMemory_s0107()
{
	while (m_pageList != 0)
	{
		hkUint8_s0107* page = m_pageList;
		m_pageList = *(hkUint8_s0107**)page;
		g_alignedFree_15b9a38(page);
	}
	DeleteCriticalSection(m_lock.m_cs);
}

// @ 0x0107f720
void* hkPoolMemory_s0107::allocate(int nbytes, int cl)
{
	hkUint32_s0107* h = (hkUint32_s0107*)allocateChunk(nbytes + 0x10, cl);
	h[1] = (hkUint32_s0107)nbytes;
	h[2] = (hkUint32_s0107)cl;
	h[0] = 0x2345656;
	return h + 4;
}

// @ 0x0107f750
void hkPoolMemory_s0107::deallocate(void* p)
{
	if (p != 0)
	{
		hkUint32_s0107* h = (hkUint32_s0107*)p - 4;
		h[0] = 0xdeadbeef;
		deallocateChunk(h, (int)h[1] + 0x10, (int)h[2]);
	}
}

// @ 0x0107f780
void* hkPoolMemory_s0107::alignedAllocate(int alignment, int nbytes, int cl)
{
	char* base = (char*)allocateChunk(alignment + nbytes + 0x10, cl);
	hkUlong_s0107 aligned = ((hkUlong_s0107)base + 0xf + (hkUlong_s0107)alignment) & ~((hkUlong_s0107)alignment - 1);
	hkUint32_s0107* h = (hkUint32_s0107*)aligned;
	h[-3] = (hkUint32_s0107)(alignment + nbytes);
	h[-2] = (hkUint32_s0107)cl;
	h[-4] = 0x2345656;
	h[-1] = (hkUint32_s0107)(aligned - (hkUlong_s0107)base);
	return (void*)aligned;
}

// @ 0x0107f7d0
void hkPoolMemory_s0107::alignedDeallocate(void* p)
{
	if (p != 0)
	{
		hkUint32_s0107* h = (hkUint32_s0107*)p;
		h[-4] = 0xdeadbeef;
		deallocateChunk((char*)p - h[-1], (int)h[-3] + 0x10, (int)h[-2]);
	}
}

// @ 0x0107f820
void hkCriticalSection_s0107::enter()
{
	// Timer record written into the thread's monitor stream: {command string, tsc low, unused}.
	struct TimerCommand { const char* m_command; hkUint32_s0107 m_time0; hkUint32_s0107 m_time1; };

	if (!TryEnterCriticalSection(m_cs))
	{
		if (TlsGetValue(g_hkMonitorTlsEnabledIndex_s0107) == 0)
		{
			EnterCriticalSection(m_cs);
		}
		else
		{
			// HK_TIMER_BEGIN("CriticalLock")
			if (TlsGetValue(g_hkMonitorTlsCurrentIndex_s0107) < TlsGetValue(g_hkMonitorTlsEndIndex_s0107))
			{
				TimerCommand* c = (TimerCommand*)TlsGetValue(g_hkMonitorTlsCurrentIndex_s0107);
				c->m_command = "TtCriticalLock";
				c->m_time0 = (hkUint32_s0107)__rdtsc();
				TlsSetValue(g_hkMonitorTlsCurrentIndex_s0107, c + 1);
			}
			EnterCriticalSection(m_cs);
			// HK_TIMER_END()
			if (TlsGetValue(g_hkMonitorTlsCurrentIndex_s0107) < TlsGetValue(g_hkMonitorTlsEndIndex_s0107))
			{
				TimerCommand* c = (TimerCommand*)TlsGetValue(g_hkMonitorTlsCurrentIndex_s0107);
				c->m_command = "Et";
				c->m_time0 = (hkUint32_s0107)__rdtsc();
				TlsSetValue(g_hkMonitorTlsCurrentIndex_s0107, c + 1);
			}
		}
	}
	m_owner = hkGetCurrentThreadId_s0107();
}

// @ 0x0107f910
hkPoolMemory_s0107::hkPoolMemory_s0107()
{
	InitializeCriticalSectionAndSpinCount(m_lock.m_cs, 4000);
	m_pageStart = 0;
	m_pageEnd = 0;
	m_pageCur = 0;
	m_pageList = 0;
	for (int i = 16; i >= 0; --i)
	{
		m_freeLists[i] = 0;
		m_rowCounts[i] = 0;
	}
	for (int n = 0; n <= 0x200; ++n)
	{
		int row = hkPoolRowForSize_s0107(n);
		m_sizeToRow[n] = (char)row;
		m_rowSizes[row] = n;
	}
	int n = 0x400;
	int* big = m_bigSizeToRow;
	do
	{
		int row = hkPoolRowForSize_s0107(n);
		*big = row;
		m_rowSizes[row] = n;
		n += 0x400;
		big++;
	} while (n < 0x2400);
	m_stats.m_numBigBlocks = 0;
	m_stats.m_bigBlockBytes = 0;
	m_stats.m_peakBigBlockBytes = 0;
	m_stats.m_numPages = 0;
	m_stats.m_inUseBytes = 0;
	m_stats.m_pageSize = 0x2000;
	m_stats.m_pageAlignment = 0x40;
}

// Pops one block from size class `row`, refilling the row from a fresh 0x2040-byte page when its free list is empty.
__forceinline void* hkPoolMemory_s0107::_allocateFromRow(int row)
{
	m_rowCounts[row] = m_rowCounts[row] + 1;
	m_stats.m_inUseBytes = m_stats.m_inUseBytes + m_rowSizes[row];
	void** head = (void**)m_freeLists[row];
	void* result;
	if (head != 0)
	{
		m_freeLists[row] = *head;
		result = head;
	}
	else
	{
		int sz = m_rowSizes[row];
		if (row < 0xd)
		{
			int off = sz;
			if ((hkUlong_s0107)(m_pageCur + sz) > (hkUlong_s0107)m_pageEnd)
			{
				hkUint8_s0107* page = (hkUint8_s0107*)_aligned_malloc(0x2040, 0x40);
				*(hkUint8_s0107**)page = m_pageList;
				m_pageList = page;
				hkUint8_s0107* start = page + 0x40;
				m_pageStart = start;
				m_pageCur = start;
				m_pageEnd = start + 0x2000;
				m_stats.m_numPages = m_stats.m_numPages + 1;
			}
			result = m_pageCur;
			hkUint8_s0107* p = (hkUint8_s0107*)result + sz;
			m_pageCur = p;
			int saved = m_rowCounts[row];
			while (off < 0x100 && (hkUlong_s0107)(p + sz) < (hkUlong_s0107)m_pageEnd)
			{
				m_rowCounts[row] = m_rowCounts[row] - 1;
				*(void**)p = m_freeLists[row];
				m_freeLists[row] = p;
				p = m_pageCur + sz;
				off += sz;
				m_pageCur = p;
			}
			m_rowCounts[row] = saved;
		}
		else
		{
			hkUint8_s0107* page = (hkUint8_s0107*)_aligned_malloc(0x2040, 0x40);
			if (m_pageList != 0)
			{
				*(hkUint8_s0107**)page = *(hkUint8_s0107**)m_pageList;
				*(hkUint8_s0107**)m_pageList = page;
			}
			else
			{
				*(hkUint8_s0107**)page = 0;
				m_pageList = page;
			}
			m_stats.m_numPages = m_stats.m_numPages + 1;
			int saved = m_rowCounts[row];
			result = page + 0x40;
			hkUint8_s0107* p = (hkUint8_s0107*)result + sz;
			if (sz < 0x2000)
			{
				int off = (int)(p - (hkUint8_s0107*)result);
				do
				{
					m_rowCounts[row] = m_rowCounts[row] - 1;
					*(void**)p = m_freeLists[row];
					m_freeLists[row] = p;
					off += sz;
					p += sz;
				} while (off < 0x2000);
			}
			m_rowCounts[row] = saved;
		}
	}
	return result;
}

// @ 0x0107fbe0
void* hkPoolMemory_s0107::allocateChunk(int nbytes, int cl)
{
	m_lock.enter();
	void* result;
	if (nbytes < 0x2001)
	{
		int row;
		if (nbytes < 0x201)
			row = (int)m_sizeToRow[nbytes];
		else
			row = m_bigSizeToRow[(nbytes - 1) >> 10];
		result = _allocateFromRow(row);
	}
	else
	{
		int total = m_stats.m_bigBlockBytes + nbytes;
		m_stats.m_numBigBlocks = m_stats.m_numBigBlocks + 1;
		m_stats.m_bigBlockBytes = total;
		if (m_stats.m_peakBigBlockBytes < total)
			m_stats.m_peakBigBlockBytes = total;
		result = _aligned_malloc(nbytes, 0x40);
	}
	m_lock.leave();
	return result;
}

// @ 0x0107fdd0
void* hkPoolMemory_s0107::allocateChunkByRow(int row, int cl)
{
	m_lock.enter();
	void* result = _allocateFromRow(row);
	m_lock.leave();
	return result;
}

// @ 0x0107ff60
void hkPoolMemory_s0107::deallocateChunk(void* p, int nbytes, int cl)
{
	m_lock.enter();
	if (p != 0)
	{
		if (nbytes <= 0x2000)
		{
			int row;
			if (nbytes <= 0x200)
				row = (int)m_sizeToRow[nbytes];
			else
				row = m_bigSizeToRow[(nbytes - 1) >> 10];
			m_stats.m_inUseBytes = m_stats.m_inUseBytes - m_rowSizes[row];
			m_rowCounts[row] = m_rowCounts[row] - 1;
			*(void**)p = m_freeLists[row];
			m_freeLists[row] = p;
		}
		else
		{
			m_stats.m_bigBlockBytes = m_stats.m_bigBlockBytes - nbytes;
			g_alignedFree_15b9a38(p);
		}
	}
	m_lock.leave();
}

// @ 0x0107fff0
void hkPoolMemory_s0107::deallocateChunkByRow(void* p, int row, int cl)
{
	m_lock.enter();
	m_stats.m_inUseBytes = m_stats.m_inUseBytes - m_rowSizes[row];
	m_rowCounts[row] = m_rowCounts[row] - 1;
	*(void**)p = m_freeLists[row];
	m_freeLists[row] = p;
	m_lock.leave();
}

// globals this file uses, with the values the game starts with
void* g_hkStreambufFactorySingleton = 0;  // 0x016e42b4
