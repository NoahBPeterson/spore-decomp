// Slice s011eaf70 -- RenderWare 4 core: the arena type registry / arena resource
// accumulator helpers, the static atom table fixup, the core string helpers and the
// PC file-device driver.
//
// RenderWare 4 core is equivalence-only (its objects are built with /vc71-visible
// inlining and the raw 6*N / 0x18 index arithmetic makes byte-exact matching
// impractical), so this file aims for complete, behaviourally faithful C++. Flags:
// /O2 /MD /Gy /EHsc /TP (the same set the neighbouring s011ebf70 RW4 slice uses).
#include <intrin.h>
#include <string.h>
#pragma intrinsic(memcpy)
#include "types.h"

// ---------------------------------------------------------------------------------------------------------
// out-of-slice helpers and imports
// ---------------------------------------------------------------------------------------------------------
extern "C" {

// arena / atom helpers
void  FUN_011ea8f0(void*, int);                             // 0x011ea8f0  rw::core::stdc::MemClear
// FUN_011e2240 / FUN_011e2670 are __thiscall: ecx = the field-table object, one stack
// argument (the 0x20-byte scratch buffer). Model them as members of a small struct.
// 0x011eab10 / 0x011eab40 / 0x011eabe0 / 0x011eaf10 are __thiscall too (ecx = this).
struct ArenaBlock;
struct ArenaAllocResult
{
	ArenaBlock*  mpBlock;      // header[0]: the block the singleton allocated
	unsigned int m1;
	unsigned int m2;
	unsigned int m3;
};
struct ArenaBlock
{
	void Init(void* data, int size, int count);   // 0x011eabe0 (ret 12)
	void Fixup(ArenaBlock* header);               // 0x011eaf10 (ret 4)
};
struct RwArenaTableRef
{
	ArenaBlock**  mpItems;     // +0x00
	unsigned int  mCount;      // +0x04
	int  SumCount();           // 0x011eab10  arena count (low 16 bits used)
	int  SumBytes();           // 0x011eab40  arena base pointer
};
struct RwArenaSingleton
{
	virtual void slot0();
	virtual void Allocate(ArenaAllocResult* out, unsigned int* requests, int zero);   // vtable[1]
};
struct RwFieldTableRef
{
	int  lookup(void* out);      // 0x011e2240
	int  entry(void* out);       // 0x011e2670
};
// rw::core::filesys allocator interface: the driver record release lives in slot 2.
struct RwFsAllocator
{
	virtual void slot0();
	virtual void slot1();
	virtual void release(unsigned int* record);
};

// Arena subreference container (rw::core::arena::DynamicArenaSubreferencesData);
// its ctor and AddNewSubreference are __thiscall, so model them as members.
// The backing allocator object (this[0]): slot 1 hands out a block, slot 2 takes one back.
struct RwArenaBlockAllocator
{
	virtual void slot0();
	virtual void alloc(unsigned int* outHdr, unsigned int* desc, int flags);
	virtual void release(unsigned int* hdr);
};
struct RwArenaSubrefsData
{
	void releaseBlocks();            // 0x011eb180
	int* ctor(int arg);              // 0x011eb410
	unsigned int addNew();           // 0x011eb490
	void growRec(unsigned int requested);   // 0x011eb1d0
	void growDict(unsigned int requested);  // 0x011eb2f0
};
int   FUN_011e8b20(char*, const char*);                     // 0x011e8b20  stdc::StringCopy
int   FUN_011e8b50(char*, const char*);                     // 0x011e8b50  stdc::StringAppend
int   FUN_011e22c0(int id);                                 // 0x011e22c0  rw::core::arena::ArenaTypeRegGetType
void* FUN_011e6d20(unsigned int);                           // 0x011e6d20  StreamImpl::operator_new
void* FUN_011eb0d0(void*);                                  // 0x011eb0d0  arena unfix callback
void* FUN_011fb220(void*);                                  // 0x011fb220  arena no-op callback
void* FUN_012057f0(void*);                                  // 0x012057f0  arena refix callback
void  FUN_011e0846(void);                                   // 0x011e0846  lib_crt::ftol2

// import thunks (resolved through the binary's IAT)
__declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned int);
__declspec(dllimport) unsigned long __stdcall GetLogicalDrives(void);
__declspec(dllimport) int   __stdcall CloseHandle(void*);
__declspec(dllimport) int   __stdcall FindClose(void*);
__declspec(dllimport) int   __stdcall FindNextFileA(void*, void*);
__declspec(dllimport) int   __stdcall SetEndOfFile(void*);
__declspec(dllimport) unsigned long __stdcall SetFilePointer(void*, long, int*, unsigned long);
__declspec(dllimport) unsigned long __stdcall GetFileSize(void*, unsigned long*);
__declspec(dllimport) unsigned long __stdcall GetLastError(void);
__declspec(dllimport) int   __stdcall ReadFile(void*, void*, unsigned long, unsigned long*, void*);
__declspec(dllimport) int   __stdcall WriteFile(void*, const void*, unsigned long, unsigned long*, void*);
__declspec(dllimport) int   __stdcall DeleteFileA(const char*);
__declspec(dllimport) int   __stdcall MoveFileA(const char*, const char*);
__declspec(dllimport) int   __stdcall CreateDirectoryA(const char*, void*);
__declspec(dllimport) int   __stdcall RemoveDirectoryA(const char*);
__declspec(dllimport) void* __stdcall CreateFileA(const char*, unsigned long, unsigned long, void*, unsigned long, unsigned long, void*);
}

// data
extern "C" void* g_rwAllocFn;                              // 0x016f4ae4  rw::core::stdc alloc callback
extern "C" void* g_rwFreeFn;                               // 0x016f4aec  rw::core::stdc free callback
extern "C" int   g_driveNames[26];                      // 0x015d0628  "a:\\" ... "z:\\"
extern "C" char  g_driveList[0x68];                        // 0x016f4b88  filled by DriveListGet
extern "C" void* g_rwFsAllocator;                          // 0x016f4b10  rw::core::filesys allocator
extern "C" const float g_rwFloatBias;                      // 0x013f4fd0  unsigned-to-float bias (2^32)

// ---------------------------------------------------------------------------------------------------------
// helper structs
// ---------------------------------------------------------------------------------------------------------

// Six 32-bit fields, laid out as the packed arena block header used by the accumulator helpers.
struct ArenaField
{
	unsigned int  m_lo;      // +0x00
	unsigned int  m_hi;      // +0x04
	unsigned int  m_pad08;   // +0x08
	unsigned int  m_data;    // +0x0c
	unsigned int  m_pad10;   // +0x10
	unsigned int  m_type;    // +0x14  resource type (0x10030..0x1003f => index 1..0x10)
};
struct ArenaFieldPair { unsigned int m_v0; unsigned int m_v1; unsigned int m_v2; unsigned int m_v3;
                        unsigned int m_v4; unsigned int m_v5; unsigned int m_v6; unsigned int m_v7; };

// rw::core::arena::ArenaTypeReg: one 0x14-byte registry record.
struct ArenaTypeReg
{
	unsigned int  id;          // +0x00
	void*         unfixCB;     // +0x04
	void*         refixCB;     // +0x08
	void*         fixupCB;     // +0x0c
	void*         destructCB;  // +0x10
};
// rw::core::arena::rw_ArenaTypeRegistry: {numUsed; numAlloc} header + record array.
struct rw_ArenaTypeRegistry
{
	unsigned int  m_numUsed;   // +0x00
	unsigned int  m_numAlloc;  // +0x04
	ArenaTypeReg  m_record[1]; // +0x08
	ArenaTypeReg* Add(unsigned int id);   // returns the new record
};
// rw::core::atom::StaticAtomTable::Members
struct StaticAtomMembers
{
	int  m_atomNames;          // +0x00
	int  m_atomNameTail;       // +0x04
	int  m_stringIndex;        // +0x08
	int  m_idArray;            // +0x0c
	void Fixup(int unused);
};
// rw::core::filesys stream: HANDLE + read/write offset, 0x10 bytes.
struct StreamImpl
{
	void*         m_handle;    // +0x00
	unsigned int  m_pad04;     // +0x04
	unsigned int  m_offsetLo;  // +0x08
	unsigned int  m_offsetHi;  // +0x0c
};
// rw::core::filesys search data: FIND_DATA fields the driver copies out.
struct FileFindData
{
	unsigned int  m_flags;         // +0x00
	unsigned int  m_pad04;         // +0x04
	unsigned int  m_creationLo;    // +0x08
	unsigned int  m_creationHi;    // +0x0c
	unsigned int  m_accessLo;      // +0x10
	unsigned int  m_accessHi;      // +0x14
	unsigned int  m_writeLo;       // +0x18
	unsigned int  m_writeHi;       // +0x1c
	unsigned __int64 m_size;        // +0x20 (low dword, then high dword)
	char          m_name[0x100];   // +0x28
};
// rw::core::filesys::PCFileDeviceDriver: a vtable pointer, then the device name.
struct PCFileDeviceDriver
{
	void*         m_vtable;        // +0x00
	char          m_deviceName[0x100];   // +0x04
	// 0x011ebe10: ecx = this, path, mode and one unused argument (ret 0xc)
	StreamImpl* Open(const char* path, unsigned int mode, unsigned int unused);
};
// The raw WIN32_FIND_DATAA/FILE shape (0x140 bytes) the driver reads into.
struct Win32FindDataA { unsigned int m_raw[0x50]; };

// ---------------------------------------------------------------------------------------------------------
// 011eaf70: arena accumulate-all -- sizes the table, asks the singleton for a block
// (vtable[1]), initialises it and fixes up every resource of the table.
// ---------------------------------------------------------------------------------------------------------
struct ArenaSizeAlign
{
	unsigned int mnSize;         // +0x00
	unsigned int mnAlign;        // +0x04
	ArenaSizeAlign() : mnSize(0), mnAlign(1) {}
	ArenaSizeAlign(unsigned int nSize, unsigned int nAlign) : mnSize(nSize), mnAlign(nAlign) {}
};

// Four size/alignment pairs, one per kind of memory.
struct ArenaDescriptor
{
	ArenaSizeAlign mSlots[4];
	ArenaDescriptor() {}
	ArenaDescriptor(const ArenaSizeAlign& first) { mSlots[0] = first; }
};

// @ 0x11eaf70
ArenaAllocResult FUN_011eaf70(RwArenaTableRef* table, RwArenaSingleton* singleton, ArenaDescriptor* requests)
{
	unsigned int  count = (unsigned int)table->SumCount();
	unsigned int  size  = table->SumBytes() + 0x1c + (unsigned short)count * 6;
	*requests = ArenaDescriptor(ArenaSizeAlign(size, 1));

	ArenaAllocResult header;
	singleton->Allocate(&header, (unsigned int*)requests, 0);

	ArenaBlock* block = header.mpBlock;
	block->Init((char*)block + 4, (int)size - 4, (int)count);
	for (unsigned int i = 0; i < table->mCount; ++i)
		table->mpItems[i]->Fixup(block);
	return header;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb040: rw::core::atom::StaticAtomTable::Fixup -- rebases the four table-member
// pointers by `this`.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb040
void StaticAtomMembers::Fixup(int unused)
{
	int* p = (int*)this;
	int* q = (int*)(*p + (int)p);
	*p = (int)q;
	*q = *q + (int)p;
	*(int*)(*p + 4)   = *(int*)(*p + 4) + (int)p;
	*(int*)(*p + 8)   = *(int*)(*p + 8) + (int)p;
	*(int*)(*p + 0xc) = *(int*)(*p + 0xc) + (int)p;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb060: the free-function twin of the above (rebases an object's four dwords).
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb060
void FUN_011eb060(int* p)
{
	int* q = (int*)(*p + (int)p);
	*p = (int)q;
	*q = *q + (int)p;
	*(int*)(*p + 4)  = *(int*)(*p + 4) + (int)p;
	*(int*)(*p + 8)  = *(int*)(*p + 8) + (int)p;
	*(int*)(*p + 0xc) = *(int*)(*p + 0xc) + (int)p;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb0a0: rw::core::arena::rw_ArenaTypeRegistry::Find
// ---------------------------------------------------------------------------------------------------------
// 0x011eb0a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s011eb0a0/s011eb0a0.cpp
ArenaTypeReg* rw_ArenaTypeRegistry_Find(rw_ArenaTypeRegistry* self, unsigned int id)
{
	ArenaTypeReg* first = &self->m_record[0];
	ArenaTypeReg* last  = &self->m_record[self->m_numUsed];
	for (ArenaTypeReg* p = first; p != last; ++p)
		if (p->id == id)
			return p;
	return 0;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb0e0: rw::core::arena::rw_ArenaTypeRegistry::Open -- first record of a block
// sized for `count` records.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb0e0
unsigned int* rw_ArenaTypeRegistry_Open(int self, int sizeBytes)
{
	unsigned int* p = (unsigned int*)((self + 3) & 0xfffffffc);
	*p = (unsigned int)((unsigned int)(self - (int)p) + (unsigned int)sizeBytes - 8u) / 0x14u;
	p[1] = 0;
	return p;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb110: rw::core::arena::rw_ArenaTypeRegistry::Add
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb110
ArenaTypeReg* rw_ArenaTypeRegistry::Add(unsigned int id)
{
	ArenaTypeReg* slot = &m_record[m_numAlloc];
	m_numAlloc++;
	ArenaTypeReg r = { id, (void*)&FUN_011eb0d0, (void*)&FUN_011fb220,
	                   (void*)&FUN_012057f0, 0 };
	*slot = r;
	return slot;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb180: tears down both 4-slot sub-tables (slot 9.. and slot 1..), dispatching
// the first non-null slot through its object's vtable[2].
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb180
void RwArenaSubrefsData::releaseBlocks()
{
	int* self = (int*)this;
	unsigned int* b = (unsigned int*)self + 9;
	unsigned int i = 0;
	unsigned int* p = b;
	while (i < 4)
	{
		if (*p != 0)
		{
			((RwArenaBlockAllocator*)self[8])->release(b);
			break;
		}
		++i;
		++p;
	}

	unsigned int* a = (unsigned int*)self + 1;
	unsigned int j = 0;
	unsigned int* q = a;
	while (j < 4)
	{
		if (*q != 0)
		{
			((RwArenaBlockAllocator*)self[0])->release(a);
			break;
		}
		++j;
		++q;
	}
}

// ---------------------------------------------------------------------------------------------------------
// 011eb1d0 / 011eb2f0: a growable table whose storage comes from an arena allocator. Growing takes the
// requested capacity or twice the current one, whichever is larger, and copies the old items across.
// ---------------------------------------------------------------------------------------------------------
// A block of memory: the first part is the block, the other three stay unused here.
struct MemoryResource
{
	void* mParts[4];
};
struct MemoryRequestPart
{
	unsigned int mSize;
	unsigned int mAlign;
	MemoryRequestPart(unsigned int size = 0, unsigned int align = 1) : mSize(size), mAlign(align) {}
};
struct MemoryRequest
{
	MemoryRequestPart mParts[4];
	MemoryRequest(unsigned int size, unsigned int align) { mParts[0] = MemoryRequestPart(size, align); }
};
struct RwArenaAllocator
{
	virtual void slot0();
	virtual void Allocate(MemoryResource* result, const MemoryRequest& request, int flags);
	virtual void Free(const MemoryResource& resource);
};

template <typename T>
struct RwArenaTable
{
	RwArenaAllocator* mAllocator;   // +0x00
	MemoryResource    mResource;    // +0x04
	T*                mItems;       // +0x14
	unsigned int      mCapacity;    // +0x18
	unsigned int      mCount;       // +0x1c

	__forceinline void Grow(unsigned int requested)
	{
		if (requested < mCapacity)
			return;

		const float grown = mCapacity * 2.0f;
		if (requested > grown)
			mCapacity = requested;
		else
			mCapacity = (unsigned int)grown;

		T* const oldItems = mItems;
		const MemoryResource oldResource = mResource;
		const MemoryRequest request(mCapacity * sizeof(T), 4);
		MemoryResource result;
		mAllocator->Allocate(&result, request, 0);
		mResource = result;
		mItems = (T*)mResource.mParts[0];
		if (oldItems)
		{
			memcpy(mItems, oldItems, mCount * sizeof(T));
			mAllocator->Free(oldResource);
		}
	}
};

struct SubrefRecord { unsigned int mWords[2]; };
struct SubrefDictEntry { unsigned int mWords[6]; };

// The grow helpers share one body; only the element size (in bytes) differs.
static __forceinline void RwArenaGrow(int* self, unsigned int requested, unsigned int elemBytes)
{
	unsigned int cur = (unsigned int)self[6];
	if (requested < cur)
		return;

	double dCur = (double)cur;
	double dReq = (double)requested;
	double dTwice = dCur + dCur;
	if (dReq <= dTwice)
		self[6] = (int)dTwice;
	else
		self[6] = (int)requested;

	void* oldBuf = (void*)self[5];

	unsigned int hdr[4];
	hdr[0] = (unsigned int)self[1];
	hdr[1] = (unsigned int)self[2];
	hdr[2] = (unsigned int)self[3];
	hdr[3] = (unsigned int)self[4];

	unsigned int desc[8];
	desc[0] = (unsigned int)self[6] * elemBytes;
	desc[1] = 4;
	desc[2] = 0;
	desc[3] = 1;
	desc[4] = 0;
	desc[5] = 1;
	desc[6] = 0;
	desc[7] = 1;

	unsigned int out[4];
	RwArenaBlockAllocator* alloc = (RwArenaBlockAllocator*)self[0];
	alloc->alloc(out, desc, 0);

	self[1] = (int)out[0];
	self[2] = (int)out[1];
	self[3] = (int)out[2];
	self[4] = (int)out[3];
	self[5] = (int)out[0];

	if (oldBuf != 0)
	{
		unsigned int bytes = (unsigned int)self[7] * elemBytes;
		memcpy((void*)self[5], (const void*)oldBuf, bytes);
		((RwArenaBlockAllocator*)self[0])->release(hdr);
	}
}

// @ 0x11eb1d0
void RwArenaSubrefsData::growRec(unsigned int requested)
{
	((RwArenaTable<SubrefRecord>*)this)->Grow(requested);
}

// @ 0x11eb2f0
void RwArenaSubrefsData::growDict(unsigned int requested)
{
	RwArenaGrow((int*)this, requested, 0x18);
}

// ---------------------------------------------------------------------------------------------------------
// 011eb410: subreference-container constructor -- clears both 0x20-byte sub-tables
// (8 dwords each) and pre-grows 8-byte / 0x18-byte element stores via the grow helpers.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb410
int* RwArenaSubrefsData::ctor(int arg)
{
	int* self = (int*)this;
	int  zero = 0;
	self[0] = arg;
	self[1] = zero;
	self[2] = zero;
	self[3] = zero;
	self[4] = zero;
	self[1] = zero;
	self[5] = zero;
	self[6] = zero;
	self[7] = zero;
	((RwArenaSubrefsData*)self)->growRec(0x10);
	((RwArenaSubrefsData*)self)->growRec(0);
	self[7] = zero;

	int* s2 = self + 8;
	s2[0] = arg;
	s2[1] = zero;
	s2[2] = zero;
	s2[3] = zero;
	s2[4] = zero;
	s2[1] = zero;
	s2[5] = zero;
	s2[6] = zero;
	s2[7] = zero;
	((RwArenaSubrefsData*)s2)->growDict(0x10);
	((RwArenaSubrefsData*)s2)->growDict(0);
	s2[7] = zero;
	return self;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb490: rw::core::arena::DynamicArenaSubreferencesData::AddNewSubreference --
// appends one zeroed 8-byte record and one zeroed 0x18-byte dict entry, returns the
// record index used.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb490
unsigned int RwArenaSubrefsData::addNew()
{
	int* self = (int*)this;
	unsigned int old = (unsigned int)self[7];
	unsigned int idx = old + 1;
	unsigned int zero = 0;
	((RwArenaSubrefsData*)self)->growRec(idx);

	unsigned int* rec = (unsigned int*)self[5];
	self[7] = (int)idx;
	rec[old * 2]     = zero;
	rec[old * 2 + 1] = zero;

	int* dict = self + 8;
	unsigned int old2 = (unsigned int)dict[7];
	unsigned int idx2 = old2 + 1;
	((RwArenaSubrefsData*)dict)->growDict(idx2);

	unsigned int* d = (unsigned int*)dict[5];
	dict[7] = (int)idx2;
	unsigned int* e = (unsigned int*)((char*)d + (old2 * 3) * 8);
	e[0] = zero; e[1] = zero; e[2] = zero; e[3] = zero; e[4] = zero; e[5] = zero;
	return old;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb4f0: rw::core::arena::rw_RegisterBaseResourceTypes -- installs the three
// base callbacks (fixup / unfix / no-op) into the resource-type registry entries
// 0x1002f..0x10032 (index 0 maps to id 0).
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb4f0
void rw_RegisterBaseResourceTypes(void)
{
	for (unsigned int i = 0; i < 4; ++i)
	{
		int id = (i == 0) ? 0 : (int)(i + 0x1002f);
		int reg = FUN_011e22c0(id);
		*(int*)(reg + 0xc) = (int)&FUN_012057f0;
		*(int*)(reg + 4)  = (int)&FUN_011eb0d0;
		*(int*)(reg + 8)  = (int)&FUN_011fb220;
	}
}

// ---------------------------------------------------------------------------------------------------------
// 011eb530: rw::core::arena::ArenaAccumulateNextResource
// ---------------------------------------------------------------------------------------------------------
// One 0x18-byte entry of an arena's dictionary.
struct ArenaResourceEntry
{
	void*        mpBase;       // +0x00
	void*        mpReloc;      // +0x04
	unsigned int mnSize;       // +0x08
	unsigned int mnAlign;      // +0x0c
	unsigned int mnIndex;      // +0x10
	unsigned int mnTypeId;     // +0x14
};

// Ids 0x10030..0x1003f name blocks that go to a separate base resource instead of the main stream.
__forceinline bool IsBaseResourceType(unsigned int nTypeId)
{
	return nTypeId >= 0x10030 && nTypeId <= 0x1003f;
}

__forceinline unsigned int BaseResourceIndex(unsigned int nTypeId)
{
	return !IsBaseResourceType(nTypeId) ? 0 : nTypeId - 0x1002f;
}

// @ 0x11eb530
int ArenaAccumulateNextResource(int index, int base, int end, unsigned int* out, int** pOut, int* pIndex)
{
	ArenaResourceEntry* const entry = (ArenaResourceEntry*)base + index;
	if (entry != (ArenaResourceEntry*)end)
	{
		if (!IsBaseResourceType(entry->mnTypeId))
			out[0] = entry->mnSize;
		else
			out[BaseResourceIndex(entry->mnTypeId)] = entry->mnSize;
		*pOut = (int*)entry;
		*pIndex = index + 1;
		return 1;
	}
	return 0;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb5a0: the backward twin of the above, filling a 4-slot accumulator.
// ---------------------------------------------------------------------------------------------------------
struct Section_s011eb5a0 { unsigned int value, m4, size, align, m10, type; };
struct Entry_s011eb5a0 { unsigned int value; };
struct Totals_s011eb5a0 {
	Entry_s011eb5a0 entry[4];
	Totals_s011eb5a0() { entry[1].value = 0; entry[2].value = 0; entry[3].value = 0; entry[0].value = 0; }
};
static __forceinline bool InRange_s011eb5a0(unsigned int type) { return type >= 0x10030 && type <= 0x1003f; }
static __forceinline unsigned int SlotOf_s011eb5a0(unsigned int type) { return InRange_s011eb5a0(type) ? type - 0x1002f : 0; }
// @ 0x11eb5a0
Totals_s011eb5a0 FUN_011eb5a0(const Section_s011eb5a0* cur, const Section_s011eb5a0* end)
{
	Totals_s011eb5a0 acc;
	const Section_s011eb5a0* section;
	do {
		section = cur;
		cur = section - 1;
		const unsigned int type = section->type;
		const unsigned int slot = !InRange_s011eb5a0(type) ? 0 : type - 0x1002f;
		acc.entry[slot].value = section->value;
		if (section == end)
			break;
	} while (InRange_s011eb5a0(cur->type));
	return acc;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb630: arena accumulate pass over a 4-slot field table.
// ---------------------------------------------------------------------------------------------------------
// Slots 2 and 3 are not part of the main block.
__forceinline bool IsMainSlot(unsigned int nSlot)
{
	return nSlot != 2 && nSlot != 3;
}

__forceinline unsigned int Larger(unsigned int a, unsigned int b)
{
	return a > b ? a : b;
}

// @ 0x11eb630
ArenaDescriptor FUN_011eb630(int param)
{
	ArenaDescriptor total = *(const ArenaDescriptor*)(param + 0xc0);
	ArenaDescriptor other = *(const ArenaDescriptor*)(param + 0x0c);
	unsigned int nUsed = 0;
	for (unsigned int i = 0; i < 4; ++i)
	{
		unsigned int nAlign = 1;
		for (unsigned int k = i + 1; k < 4; ++k)
		{
			if (IsMainSlot(k) && total.mSlots[k].mnSize > 0)
			{
				nAlign = Larger(total.mSlots[k].mnAlign, other.mSlots[k].mnAlign);
				break;
			}
		}

		const unsigned int nSize = total.mSlots[i].mnSize;
		if (nSize > 0)
		{
			if (IsMainSlot(i))
				nUsed += nSize;
			unsigned int nAligned;
			if (nAlign <= 1)
				nAligned = nUsed;
			else
			{
				--nAlign;
				nAligned = (nAlign + nUsed) & ~nAlign;
			}
			const unsigned int nPad = nAligned - nUsed;
			const unsigned int nTotal = nPad + nSize;
			if (IsMainSlot(i))
				nUsed += nPad;
			total.mSlots[i].mnSize = nTotal;
			total.mSlots[i].mnAlign = Larger(total.mSlots[i].mnAlign, other.mSlots[i].mnAlign);
		}
	}
	return total;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb710: fix up one arena resource slot, running it through the object's
// fixup callback (or the raw allocator when no callback is installed).
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb710
void FUN_011eb710(int* param_1, int* obj, int index)
{
	unsigned int scratch[8];
	RwFieldTableRef* ft = (RwFieldTableRef*)((char*)obj + 0xc);
	unsigned int  a = *(unsigned int*)(ft->lookup(scratch) + index * 4);
	unsigned int  size = *(unsigned int*)(ft->entry(scratch) + index * 8);
	if (size <= 0)
		return;

	if (*(void**)((char*)obj + 0x2c) != 0)
	{
		((void (__cdecl*)(unsigned int, unsigned int, int))*(void**)((char*)obj + 0x2c))(a, size, 0);
	}
	else
	{
		((void (__cdecl*)(unsigned int, unsigned int, int, unsigned int))*(void**)((char*)obj + 0x30))(
			a, size, 0, *(unsigned int*)((char*)obj + 0x34));
	}
	*(int*)((char*)obj + 0x7c) += size;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb790: backward pass filling a 4-slot field accumulator.
// ---------------------------------------------------------------------------------------------------------
struct Entry_s011eb790 {
	unsigned int size, align;
	Entry_s011eb790() {}
	Entry_s011eb790(unsigned int s, unsigned int a) : size(s), align(a) {}
	__forceinline void Init() { size = 0; align = 1; }
};
struct Section_s011eb790 { unsigned int value, m4; unsigned int size, align; unsigned int m10, type; };
struct Totals_s011eb790 {
	Entry_s011eb790 entry[4];
	Totals_s011eb790() { const Entry_s011eb790 empty(0, 1); entry[1] = empty; entry[2] = empty; entry[3] = empty; entry[0] = empty; }
};
static __forceinline bool InRange_s011eb790(unsigned int type) { return type >= 0x10030 && type <= 0x1003f; }
static __forceinline unsigned int SlotOf_s011eb790(unsigned int type) { if (!InRange_s011eb790(type)) return 0; return type - 0x1002f; }
// @ 0x11eb790
Totals_s011eb790 FUN_011eb790(const Section_s011eb790* cur, const Section_s011eb790* end)
{
	Totals_s011eb790 acc;
	const Section_s011eb790* section;
	do {
		section = cur;
		cur = section - 1;
		const unsigned int type = section->type;
		const unsigned int slot = SlotOf_s011eb790(type);
		const Entry_s011eb790 entry(section->size, section->align);
		acc.entry[slot] = entry;
		if (section == end)
			break;
	} while (InRange_s011eb790(cur->type));
	return acc;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb830: arena allocation driver -- for each of the four slots walks the
// resource chain, sizes the block and calls the allocator callback.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb830
void FUN_011eb830(int* param_1, int param_2)
{
	int  iVar2 = param_2;
	int* pSrc  = (param_2 == 0) ? 0 : (int*)(param_2 + 0x0c);
	unsigned int uVar8 = 0;
	int  iVar6 = 0;

	for (;;)
	{
		if (uVar8 != 2 && uVar8 != 3)
		{
			int iVar3;
			if (uVar8 == 0)
			{
				iVar3 = *(int*)(iVar2 + 0x7c);
			}
			else
			{
				iVar3 = *(int*)(iVar2 + 0x7c);
				FUN_011eb710(param_1, (int*)iVar2, (int)uVar8);
				iVar3 = *(int*)(iVar2 + 0x7c) - iVar3;
			}
			unsigned int uVar7 = (unsigned int)(iVar6 + iVar3);

			unsigned int local[7];
			local[0] = 1; local[1] = 0;
			local[2] = 1; local[3] = 0;
			local[4] = 1; local[5] = 0;
			local[6] = 1;

			unsigned int uVar1 = uVar8;
			unsigned int uVar5 = uVar7;
			for (;;)
			{
				uVar1 = uVar1 + 1;
				if (uVar1 >= 4)
					break;
				if (uVar1 == 2 || uVar1 == 3 || pSrc[uVar1 * 2] == 0)
					continue;
				unsigned int uVar4 = (unsigned int)pSrc[uVar1 * 2 + 1];
				if (uVar4 <= local[uVar1 * 2])
					uVar4 = local[uVar1 * 2];
				if (uVar4 > 1)
					uVar5 = ((uVar4 - 1) + uVar7) & ~(uVar4 - 1);
				break;
			}

			int iDiff = (int)(uVar5 - uVar7);
			if (*(void**)(iVar2 + 0x2c) == 0)
			{
				((void (__cdecl*)(int, int, int, unsigned int))*(void**)(iVar2 + 0x30))(
					0, 0, iDiff, *(unsigned int*)(iVar2 + 0x34));
			}
			else
			{
				((void (__cdecl*)(int, int, int))*(void**)(iVar2 + 0x2c))(0, 0, iDiff);
			}
			*(int*)(iVar2 + 0x7c) += iDiff;
			iVar6 = (int)(uVar7 + (unsigned int)iDiff);
		}

		uVar8 = uVar8 + 1;
		if (uVar8 >= 4)
			return;
	}
}

// ---------------------------------------------------------------------------------------------------------
// 011eb980: build a 4-entry table of allocated handles from {size, style} pairs.
// ---------------------------------------------------------------------------------------------------------
struct HandleSet_11eb980 { unsigned int mHandles[4]; };

// @ 0x11eb980
// Returns the four handles by value (retail copies the local to the hidden result pointer and returns it in EAX).
HandleSet_11eb980 __stdcall FUN_011eb980(unsigned int* pairs, unsigned int unused)
{
	(void)unused;
	HandleSet_11eb980 rec;
	rec.mHandles[1] = 0;
	rec.mHandles[2] = 0;
	rec.mHandles[3] = 0;
	rec.mHandles[0] = 0;

	for (unsigned int i = 0; i < 4; ++i, pairs += 2)
	{
		// both words are always read, and the slot is only written for a non-zero size
		unsigned int size = pairs[0];
		unsigned int style = pairs[1];
		if (size > 0)
			rec.mHandles[i] = (unsigned int)((void* (__cdecl*)(unsigned int, unsigned int))g_rwAllocFn)(
				size, style);
	}

	return rec;
}

// 011eb9f0 (release the four handles produced by 011eb980) lives in slice s011eb9f0: it is built with /vc71.

// ---------------------------------------------------------------------------------------------------------
// 011eba20: rw::core::stdc::StringnCopy
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eba20
__declspec(noinline) char* rw_stdc_StringnCopy(char* dst, const char* src, int n)
{
	char* ret = dst;
	if (n == 0)
		return ret;

	for (;;)
	{
		--n;
		char c = *src;
		if (c == 0)
			break;
		*dst = c;
		++src;
		++dst;
		if (n == 0)
			return ret;
	}
	if (n != -1)
		*dst = 0;
	return ret;
}

// ---------------------------------------------------------------------------------------------------------
// 011eba60 / 011ebaa0: file read / write with a 64-bit byte counter.
// ---------------------------------------------------------------------------------------------------------
// rw::core::filesys stream: HANDLE + a cached 64-bit read/write offset, 0x10 bytes
// (the same layout the slice's StreamImpl describes).
struct FileStream
{
	void*                m_handle;   // +0x00
	unsigned int         m_pad04;    // +0x04
	unsigned long long   m_pos;      // +0x08  cached 64-bit byte position
};

// @ 0x11eba60
unsigned long __stdcall FUN_011eba60(FileStream* stream, void* buf, unsigned long count,
                            unsigned int unused4, unsigned int unused5)
{
	(void)unused4; (void)unused5;
	ReadFile(stream->m_handle, buf, count, &count, 0);
	stream->m_pos += count;
	return count;
}

// @ 0x11ebaa0
void __stdcall FUN_011ebaa0(FileStream* stream, const void* buf, unsigned long count,
                            unsigned int unused4, unsigned int unused5)
{
	(void)unused4; (void)unused5;
	WriteFile(stream->m_handle, buf, count, &count, 0);
	stream->m_pos += count;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebae0: seek, keeping the cached 64-bit position in sync.
// ---------------------------------------------------------------------------------------------------------
// A 64-bit file position and its two halves.
union FilePosition
{
	struct { unsigned long mnLow; long mnHigh; } parts;
	unsigned long long mnValue;
};

// @ 0x11ebae0
unsigned long long __stdcall FUN_011ebae0(FileStream* stream, unsigned long long position, unsigned long origin,
                            unsigned int unused5, unsigned int unused6)
{
	(void)unused5; (void)unused6;
	FilePosition pos;
	pos.mnValue = position;
	if (origin == 0 && position == stream->m_pos)
		return pos.mnValue;

	unsigned long method;
	switch (origin)
	{
	case 0:
		method = 0;
		break;
	case 1:
		method = 1;
		break;
	case 2:
		method = 2;
		break;
	default:
		method = 0;
		break;
	}

	void* const handle = stream->m_handle;
	pos.parts.mnLow = SetFilePointer(handle, pos.parts.mnLow, (int*)&pos.parts.mnHigh, method);
	if (pos.parts.mnLow == 0xffffffff && GetLastError() != 0)
		pos.mnValue = -1;
	stream->m_pos = pos.mnValue;
	return pos.mnValue;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebb70: query the file size.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebb70
unsigned long long __stdcall FUN_011ebb70(unsigned int* stream)
{
	void* handle = (void*)stream[0];
	return GetFileSize(handle, 0);
}

// ---------------------------------------------------------------------------------------------------------
// 011ebb90: truncate the file to `length` bytes, restoring the position.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebb90
char __stdcall FUN_011ebb90(FileStream* stream, long length, unsigned int unused)
{
	(void)unused;
	void* h1 = stream->m_handle;
	unsigned long saved = SetFilePointer(h1, 0, 0, 1);
	void* h2 = stream->m_handle;
	SetFilePointer(h2, length, 0, 0);
	// the original normalizes (SetEndOfFile(...) == 1) as 0 : -1 then + 1
	void* h3 = stream->m_handle;
	char ok = (char)(SetEndOfFile(h3) == 1 ? 0 : -1);
	ok = (char)(ok + 1);
	void* h4 = stream->m_handle;
	SetFilePointer(h4, (long)saved, 0, 0);

	stream->m_pos = saved;
	return ok;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebbf0 / 011ebc10 / 011ebcf0 / 011ebd10: file-system wrappers.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebbf0
bool __stdcall rw_fs_DeleteFile(const char* path)
{
	return DeleteFileA(path) == 1;
}

// @ 0x11ebc10
bool __stdcall rw_fs_MoveFile(const char* from, const char* to)
{
	return MoveFileA(from, to) == 1;
}

// @ 0x11ebc30: fill a FileFindData from the next WIN32_FIND_DATAA record.
// @ 0x11ebc30
char __stdcall FUN_011ebc30(void** findHandle, FileFindData* out)
{
	Win32FindDataA data;
	void* h = *findHandle;
	char ok = (char)(FindNextFileA(h, &data) == 1);
	if (ok)
	{
		if (out != 0)
		{
			unsigned int* d = data.m_raw;
			out->m_creationLo = d[1];
			out->m_creationHi = d[2];
			out->m_accessLo   = d[3];
			out->m_accessHi   = d[4];
			out->m_writeLo    = d[5];
			out->m_writeHi    = d[6];
			unsigned __int64 sizeHigh = d[7];
			out->m_size       = (sizeHigh << 32) | d[8];
			rw_stdc_StringnCopy(out->m_name, (const char*)&d[11], 0x100);

			unsigned int attrs = d[0];
			out->m_flags = 0;
			if ((attrs & 1) != 0)
				out->m_flags = 1;
			if ((attrs & 0x10) != 0)
				out->m_flags |= 2;
		}
	}
	return ok;
}

// @ 0x11ebcf0
bool __stdcall rw_fs_CreateDirectory(const char* path)
{
	return CreateDirectoryA(path, 0) == 1;
}

// @ 0x11ebd10
bool __stdcall rw_fs_RemoveDirectory(const char* path)
{
	return RemoveDirectoryA(path) == 1;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebd30: enumerate the present drive letters into g_driveList.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebd30
int FUN_011ebd30(void)
{
	int n = 0;
	unsigned long mask = GetLogicalDrives();
	FUN_011ea8f0(g_driveList, 0x68);

	int i = 0;
	do
	{
		if ((mask & (1u << i)) != 0)
		{
			((int*)g_driveList)[n] = g_driveNames[i];
			++n;
		}
		++i;
	} while (i < 0x1a);
	return n;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebd80 / 011ebdc0: close a file handle / find handle and release the driver
// record through the filesystem allocator.
// ---------------------------------------------------------------------------------------------------------
struct RwFsFreeRequest {                 // the 16-byte record the allocator's slot 2 takes
	void* mPtr;
	unsigned int mZero0, mZero1, mZero2;
	RwFsFreeRequest(void* p) { mPtr = p; mZero0 = 0; mZero1 = 0; mZero2 = 0; }
};
struct RwFsAllocatorFree {
	virtual void slot0();
	virtual void slot1();
	virtual void Free(const RwFsFreeRequest& request);
};

// @ 0x11ebd80
void __stdcall FUN_011ebd80(void** handle)
{
	void* h = *handle;
	CloseHandle(h);

	RwFsAllocatorFree* alloc = (RwFsAllocatorFree*)g_rwFsAllocator;
	alloc->Free(RwFsFreeRequest(handle));
}

struct FreeRecord_s011ebdc0 {
	void* mPtr;
	unsigned int mZero0, mZero1, mZero2;
	FreeRecord_s011ebdc0(void* p) { mPtr = p; mZero0 = 0; mZero1 = 0; mZero2 = 0; }
};
struct FreeInterface_s011ebdc0 {
	virtual void Slot0();
	virtual void Slot1();
	virtual void Free(const FreeRecord_s011ebdc0& record);
};
// @ 0x11ebdc0
char __stdcall FUN_011ebdc0(void** findHandle)
{
	void* const handle = *findHandle;
	const bool ok = FindClose(handle) == 1;
	FreeInterface_s011ebdc0* const allocator = (FreeInterface_s011ebdc0*)g_rwFsAllocator;
	((FreeInterface_s011ebdc0*)allocator)->Free(FreeRecord_s011ebdc0(findHandle));
	return ok;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebe10: rw::core::filesys::PCFileDeviceDriver::Open
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebe10
StreamImpl* PCFileDeviceDriver::Open(const char* path, unsigned int mode, unsigned int unused)
{
	(void)unused;
	unsigned long access = 0x80000000;
	unsigned long share  = 0x80;
	if ((mode & 1) != 0)
		access = 0xc0000000;

	unsigned long disposition;
	if ((mode & 2) != 0)
		disposition = (unsigned long)((~(mode >> 2) & 1) | 2);
	else
		disposition = (mode & 4) ? 5 : 3;

	if ((mode & 0x10) != 0)
		share = 0x20000080;
	if ((mode & 8) != 0)
		share |= 0x8000000;

	unsigned int  buffer[0x40];
	const char* openPath = path;
	if ((*path == '/' || *path == '\\') && path[1] != '\\')
	{
		FUN_011e8b20((char*)buffer, m_deviceName);   // device name
		FUN_011e8b50((char*)buffer, path);
		openPath = (const char*)buffer;
	}

	void* h = CreateFileA(openPath, access, 1, 0, disposition, share, 0);
	if (h != (void*)0xffffffff)
	{
		StreamImpl* s = (StreamImpl*)FUN_011e6d20(0x10);
		if (s != 0)
		{
			s->m_handle   = h;
			s->m_offsetLo = 0;
			s->m_offsetHi = 0;
			return s;
		}
		return 0;
	}

	if ((mode & 2) == 2 && (mode & 4) == 0)
	{
		void* h2 = CreateFileA(path, access, 1, 0, disposition & 0xfffffffd | 1, share, 0);
		if (h2 != (void*)0xffffffff)
		{
			StreamImpl* s = (StreamImpl*)FUN_011e6d20(0x10);
			if (s != 0)
			{
				s->m_handle   = h2;
				s->m_offsetLo = 0;
				s->m_offsetHi = 0;
				return s;
			}
		}
	}
	return 0;
}
