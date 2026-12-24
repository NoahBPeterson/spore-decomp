// src/game/Havok/hkStdioStreamReader.cpp -- split out of _at_01070000.cpp. File name from evidence: Havok names each source file after its class (hkStdioStreamReader).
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
class Dummy;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern "C" __int64 __stdcall _allmul(int lo, int hi, int mlo, int mhi); // lib_crt::allmul
extern "C" void __cdecl __debugbreak(void);
extern unsigned long g_tlsThreadMemory;           // 0x016e4174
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
typedef int16_t hkInt16;
typedef uint16_t hkUint16;
class hkBool_s0107_e670
{
public:
	hkBool_s0107_e670() {}
	hkBool_s0107_e670(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
enum
{
	HK_MEMORY_CLASS_ARRAY = 0x14,
	HK_MEMORY_CLASS_BASE = 0x15,
	HK_MEMORY_CLASS_STREAM = 0x17
};
struct hkMemoryStatistics
{
	int m_numBigBlocks;       // 0x10 in hkMemory
	int m_bigBlockBytes;      // 0x14
	int m_peakBigBlockBytes;  // 0x18
	int m_numPages;           // 0x1c
	int m_pageSize;           // 0x20
	int m_pageAlignment;      // 0x24
	int m_inUseBytes;         // 0x28
};
class hkOstream_s0107_e670;
class hkMemory { public: static hkMemory* s_instance; };   // 0x016e4178
class hkMemory_s0107_e670
{
public:
	virtual void* allocate(int nbytes, int cl);                          // 0
	virtual void deallocate(void* p);                                    // 1
	virtual void* alignedAllocate(int alignment, int nbytes, int cl);    // 2
	virtual void alignedDeallocate(void* p);                             // 3
	virtual void* allocateChunk(int nbytes, int cl);                     // 4
	virtual void deallocateChunk(void* p, int nbytes, int cl);           // 5
	virtual void* allocateChunkByRow(int row, int cl);                   // 6 0x0107dd70
	virtual void deallocateChunkByRow(void* p, int row, int cl);         // 7 0x0107dda0
	virtual void slot8();                                                // 8 (0x00B1FBF0)
	virtual void printStatistics(hkOstream_s0107_e670* o);                          // 9
	virtual int getAllocatedSize(int nbytes);                            // 10 0x0107dcf0
	virtual void getStatSynopsis(hkMemoryStatistics* s);                 // 11
	virtual bool slot12();                                               // 12 (0x01091960, returns 0)
	virtual ~hkMemory_s0107_e670() {}                                               // 13 (deleting dtor 0x0107FBC0 for the pool)


	static void replaceInstance(hkMemory_s0107_e670* m);  // 0x0107dd30 (hkMemory::replaceInstance)

	hkMemory_s0107_e670();                      // 0x0107DC90 (not in these slices)

	int m_unk04;                     // 0x04
	int m_unk08;                     // 0x08 (0x7FFFFFFF)
	int m_unk0c;                     // 0x0c (1)
	hkMemoryStatistics m_stats;      // 0x10..0x2b
};
class hkStatisticsCollector;
class hkBaseObject_s0107_e670
{
public:
	virtual ~hkBaseObject_s0107_e670() {} // one-slot primary base
};
class hkReferencedObject_s0107_e670 : public hkBaseObject_s0107_e670
{
public:
	virtual ~hkReferencedObject_s0107_e670() {}                                     // 0
	virtual void calcStatistics(hkStatisticsCollector*) const {}           // 1 (0x0052E650, empty, ret4)

	// HK_DECLARE_CLASS_ALLOCATOR with the stream memory class, as the binary allocates these objects.
	static void* operator new(size_t nbytes)
	{
		void* p = ((hkMemory_s0107_e670*)hkMemory::s_instance)->allocateChunk((int)nbytes, HK_MEMORY_CLASS_STREAM);
		((hkReferencedObject_s0107_e670*)p)->m_memSizeAndFlags = (hkInt16)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		((hkMemory_s0107_e670*)hkMemory::s_instance)->deallocateChunk(p, ((hkReferencedObject_s0107_e670*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_STREAM);
	}
	static void* operator new(size_t, void* p) { return p; }
	static void operator delete(void*, void*) {}

	// memSize == 0 means the object is not heap-owned and is never reference counted.
	void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
	void removeReference()
	{
		if (m_memSizeAndFlags != 0)
		{
			if (--m_referenceCount == 0)
				delete this;
		}
	}

	hkUint16 m_memSizeAndFlags; // 0x04
	hkInt16 m_referenceCount;   // 0x06

protected:
	hkReferencedObject_s0107_e670() : m_referenceCount(1) {}
};
class hkStreamReader : public hkReferencedObject_s0107_e670
{
public:
	enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };

	virtual hkBool_s0107_e670 isOk() const = 0;                              // 2
	virtual int read(void* buf, int nbytes) = 0;                  // 3
	virtual int skip(int nbytes);                                 // 4  0x010808F0
	virtual hkBool_s0107_e670 markSupported() const = 0;                         // 5
	virtual hkResult setMark(int markLimit);                      // 6
	virtual hkResult rewindToMark();                              // 7
	virtual hkBool_s0107_e670 seekTellSupported() const = 0;                     // 8
	virtual hkResult seek(int offset, SeekWhence whence);         // 9
	virtual int tell() const;                                     // 10
};
class hkSeekableStreamReader : public hkStreamReader
{
public:
	virtual hkResult setMark(int markLimit);                      // 0x0107E740
	virtual hkResult rewindToMark();                              // 0x0107E760
	int m_markPos;                                                // 0x08

protected:
	hkSeekableStreamReader() : m_markPos(-1) {}
};
class hkStreamWriter : public hkReferencedObject_s0107_e670
{
public:
	enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };

	virtual hkBool_s0107_e670 isOk() const = 0;                              // 2
	virtual int write(const void* buf, int nbytes) = 0;           // 3
	virtual void flush();                                         // 4
	virtual hkBool_s0107_e670 seekTellSupported() const;                     // 5
	virtual hkResult seek(int offset, SeekWhence whence);         // 6
	virtual int tell() const;                                     // 7
};
typedef struct _iobuf FILE;
class hkStdioStreamReader : public hkSeekableStreamReader
{
public:
	hkStdioStreamReader(const char* name);                        // 0x0107E700
	virtual ~hkStdioStreamReader();                               // 0x0107E7E0 (deleting)
	virtual hkBool_s0107_e670 isOk() const;
	virtual int read(void* buf, int nbytes);
	virtual hkResult seek(int offset, SeekWhence whence);
	virtual int tell() const;

	FILE* m_file;                                                 // 0x0c
	hkBool_s0107_e670 m_ok;                                                  // 0x10
	void* scalar_deleting_dtor(unsigned char flags);              // 0x0107E7E0
};
class hkOstream_s0107_e670 : public hkReferencedObject_s0107_e670
{
public:
	hkOstream_s0107_e670(void* buf, int bufSize, hkBool_s0107_e670 nullTerminate);      // 0x0107EF80
	virtual ~hkOstream_s0107_e670();                                         // 0x0107EFD0 (deleting 0x0107F000)
	hkOstream_s0107_e670& operator<<(char c);                                // 0x0107EE10
	hkOstream_s0107_e670& operator<<(const char* s);                         // 0x0107EE30
	hkOstream_s0107_e670& operator<<(int i);                                 // 0x0107EE80 ("%i")
	hkOstream_s0107_e670& operator<<(unsigned int u);                        // 0x0107EED0 ("%u")
	void printf(const char* fmt, ...);                            // 0x0107EF20

	hkStreamWriter* m_writer;                                     // 0x08
};
hkStdioStreamReader::~hkStdioStreamReader()
{
	if (m_file)
		fclose(m_file);
}
// ---- items of slice s0107e670 end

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
typedef int16_t hkInt16;
typedef uint16_t hkUint16;
class hkOstream_s0107_e670;
class hkStatisticsCollector;
extern void (__cdecl* g_alignedFree_15b9a38)(void*);
// ---- items of slice s0107f4a0 end

// @ 0x0107e770
int hkStdioStreamReader::read(void* buf, int nbytes)
{
	int r = (int)fread(buf, 1, nbytes, m_file);
	if (r <= 0)
		m_ok = false;
	return r;
}

// @ 0x0107e7a0
hkBool_s0107_e670 hkStdioStreamReader::isOk() const
{
	return m_ok;
}

// @ 0x0107e7b0
hkResult hkStdioStreamReader::seek(int offset, SeekWhence whence)
{
	return fseek(m_file, offset, whence) != 0 ? HK_FAILURE : HK_SUCCESS;
}

// @ 0x0107e7d0
int hkStdioStreamReader::tell() const
{
	return ftell(m_file);
}
