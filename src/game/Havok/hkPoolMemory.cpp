// src/game/Havok/hkPoolMemory.cpp -- split out of _at_01070000.cpp. File name from evidence: Havok names each source file after its class (hkPoolMemory).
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
typedef uint64_t hkUint64;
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
class hkOstream_s0107;
class hkMemory { public: int getAllocatedSize(int nbytes); };  // 0x0107dcf0, Havok/hkMemory.cpp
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
	virtual void printStatistics(hkOstream_s0107* o);                          // 9
	virtual int getAllocatedSize(int nbytes);                            // 10 0x0107dcf0
	virtual void getStatSynopsis(hkMemoryStatistics* s);                 // 11
	virtual bool slot12();                                               // 12 (0x01091960, returns 0)
	virtual ~hkMemory_s0107_e670() {}                                               // 13 (deleting dtor 0x0107FBC0 for the pool)

	static hkMemory_s0107_e670* s_instance;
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
		void* p = hkMemory_s0107_e670::s_instance->allocateChunk((int)nbytes, HK_MEMORY_CLASS_STREAM);
		((hkReferencedObject_s0107_e670*)p)->m_memSizeAndFlags = (hkInt16)nbytes;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory_s0107_e670::s_instance->deallocateChunk(p, ((hkReferencedObject_s0107_e670*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_STREAM);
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
class hkOstream_s0107 : public hkReferencedObject_s0107_e670
{
public:
	hkOstream_s0107(void* buf, int bufSize, hkBool_s0107_e670 nullTerminate);      // 0x0107EF80
	virtual ~hkOstream_s0107();                                         // 0x0107EFD0 (deleting 0x0107F000)
	hkOstream_s0107& operator<<(char c);                                // 0x0107EE10
	hkOstream_s0107& operator<<(const char* s);                         // 0x0107EE30
	hkOstream_s0107& operator<<(int i);                                 // 0x0107EE80 ("%i")
	hkOstream_s0107& operator<<(unsigned int u);                        // 0x0107EED0 ("%u")
	void printf(const char* fmt, ...);                            // 0x0107EF20

	hkStreamWriter* m_writer;                                     // 0x08
};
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
typedef uint8_t hkUint8;
typedef uint64_t hkUint64;
typedef size_t hkUlong;   // pointer-sized unsigned (address arithmetic)
class hkOstream_s0107;
class hkStatisticsCollector;
class hkCriticalSection_s0107_e670
{
public:
	void enter();     // 0x0107F820
	void leave();     // inlined in the pool allocator
	char m_cs[24];    // CRITICAL_SECTION, 0x00
	hkUint64 m_owner; // 0x18 (thread id while locked, -1 otherwise)
};
class hkPoolMemory : public hkMemory_s0107_e670
{
public:
	hkPoolMemory();                                                  // 0x0107F910
	~hkPoolMemory();                                                 // 0x0107F6C0
	virtual void* allocate(int nbytes, int cl);                      // 0x0107F720
	virtual void deallocate(void* p);                                // 0x0107F750
	virtual void* alignedAllocate(int alignment, int nbytes, int cl);// 0x0107F780
	virtual void alignedDeallocate(void* p);                         // 0x0107F7D0
	virtual void* allocateChunk(int nbytes, int cl);                 // 0x0107FBE0
	virtual void deallocateChunk(void* p, int nbytes, int cl);       // 0x0107FF60
	virtual void* allocateChunkByRow(int row, int cl);               // 0x0107FDD0
	virtual void deallocateChunkByRow(void* p, int row, int cl);     // 0x0107FFF0
	virtual void printStatistics(hkOstream_s0107* o);                      // 0x0107F700
	virtual int getAllocatedSize(int nbytes);                        // 0x0107F670
	virtual void getStatSynopsis(hkMemoryStatistics* s);             // 0x0107F800

	void* _allocateFromRow(int row);

	hkUint8* m_pageList;            // 0x2c singly linked list of 0x2040-byte pages
	hkUint8* m_pageStart;           // 0x30
	hkUint8* m_pageEnd;             // 0x34
	hkUint8* m_pageCur;             // 0x38
	int m_pad3c;                    // 0x3c
	hkCriticalSection_s0107_e670 m_lock;       // 0x40
	void* m_freeLists[17];          // 0x60
	int m_rowSizes[17];             // 0xa4
	char m_sizeToRow[0x201];        // 0xe8
	char m_pad2e9[3];
	int m_bigSizeToRow[8];          // 0x2ec
	int m_rowCounts[17];            // 0x30c
};
inline void hkCriticalSection_s0107_e670::leave()
{
	m_owner = (hkUint64)-1;   // two dword stores of -1 in the binary
	LeaveCriticalSection(m_cs);
}
extern void (__cdecl* g_alignedFree_15b9a38)(void*);
void* hkPoolMemory::_allocateFromRow(int row)
{
	m_rowCounts[row] = m_rowCounts[row] + 1;
	m_stats.m_inUseBytes = m_stats.m_inUseBytes + m_rowSizes[row];
	void** head = (void**)m_freeLists[row];
	void* result;
	if (head == 0)
	{
		int sz = m_rowSizes[row];
		if (row < 0xd)
		{
			// Small rows are carved from the shared bump page.
			if ((hkUlong)m_pageEnd < (hkUlong)(m_pageCur + sz))
			{
				hkUint8* page = (hkUint8*)_aligned_malloc(0x2040, 0x40);
				*(hkUint8**)page = m_pageList;
				m_pageList = page;
				m_pageStart = page + 0x40;
				m_pageCur = page + 0x40;
				m_pageEnd = page + 0x2040;
				m_stats.m_numPages = m_stats.m_numPages + 1;
			}
			result = m_pageCur;
			hkUint8* p = m_pageCur + sz;
			m_pageCur = p;
			int saved = m_rowCounts[row];
			int off = sz;
			while (off < 0x100 && (hkUlong)(p + sz) < (hkUlong)m_pageEnd)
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
			// Large rows get a page of their own.
			hkUint8* page = (hkUint8*)_aligned_malloc(0x2040, 0x40);
			if (m_pageList == 0)
			{
				*(hkUint8**)page = 0;
				m_pageList = page;
			}
			else
			{
				*(hkUint8**)page = *(hkUint8**)m_pageList;
				*(hkUint8**)m_pageList = page;
			}
			m_stats.m_numPages = m_stats.m_numPages + 1;
			int saved = m_rowCounts[row];
			result = page + 0x40;
			hkUint8* p = (hkUint8*)result + sz;
			if (sz < 0x2000)
			{
				int off = (int)(p - (hkUint8*)result);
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
	else
	{
		m_freeLists[row] = *head;
		result = head;
	}
	return result;
}
// ---- items of slice s0107f4a0 end

// @ 0x0107f670
int hkPoolMemory::getAllocatedSize(int nbytes)
{
	int row;
	if (nbytes <= 0x2000)
	{
		if (nbytes <= 0x200)
			row = m_sizeToRow[nbytes];
		else
			row = m_bigSizeToRow[(nbytes - 1) >> 10];
		return m_rowSizes[row];
	}
	return ((hkMemory*)this)->getAllocatedSize(nbytes);
}

// @ 0x0107f700
void hkPoolMemory::printStatistics(hkOstream_s0107* o)
{
	o->printf("Statistics are disabled, please enable them in hkbase/config/hkConfigMemoryStats.h\n");
}

// @ 0x0107f800
void hkPoolMemory::getStatSynopsis(hkMemoryStatistics* s)
{
	*s = m_stats;
}
