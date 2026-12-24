// RenderWare Native Release: rwdynamicarenasubreferencesdata (rw::core::arena::DynamicArenaSubreferencesData).
// Functions migrated from match/slices/s011eaf70. Rows carry their own flags (/vc71, VC .NET 2003).
#include <string.h>
#pragma intrinsic(memcpy)
#include "game/types.h"

namespace rw { namespace core { namespace arena {
struct SubreferenceRecord;
struct ArenaDictEntry_s011e2b30;
}}}

// Arena subreference container: its growth helpers are __thiscall members.
struct RwArenaSubrefsData
{
	rw::core::arena::SubreferenceRecord* GetRecords();      // 0x011eb150
	rw::core::arena::ArenaDictEntry_s011e2b30* GetDict();   // 0x011eb160
	unsigned int Size();                                    // 0x011eb170
	void growRec(unsigned int requested);   // 0x011eb1d0
	void growDict(unsigned int requested);  // 0x011eb2f0
	int* ctor(int arg);                     // 0x011eb410
	unsigned int AddNewSubreference();                  // 0x011eb490
};

// A growable table whose storage comes from an arena allocator. Growing takes the
// requested capacity or twice the current one, whichever is larger, and copies the old items across.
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

	void Reserve(unsigned int capacity);
	__forceinline void Resize(unsigned int count)
	{
		Reserve(count);
		mCount = count;
	}
	__forceinline unsigned int Append(const T& value)
	{
		const unsigned int index = mCount;
		Resize(index + 1);
		mItems[index] = value;
		return index;
	}
};

struct SubrefRecord
{
	unsigned int mA, mB;
	SubrefRecord() { memset(this, 0, sizeof(*this)); }
};
struct SubrefDictEntry
{
	unsigned int mA, mB, mC, mD, mE, mF;
	SubrefDictEntry() { memset(this, 0, sizeof(*this)); }
};
template <> __forceinline void RwArenaTable<SubrefRecord>::Reserve(unsigned int capacity) { ((RwArenaSubrefsData*)this)->growRec(capacity); }
template <> __forceinline void RwArenaTable<SubrefDictEntry>::Reserve(unsigned int capacity) { ((RwArenaSubrefsData*)this)->growDict(capacity); }

// @ 0x011eb150
rw::core::arena::SubreferenceRecord* RwArenaSubrefsData::GetRecords()
{
	return (rw::core::arena::SubreferenceRecord*)((RwArenaTable<SubrefRecord>*)this)->mItems;
}

// @ 0x011eb160
rw::core::arena::ArenaDictEntry_s011e2b30* RwArenaSubrefsData::GetDict()
{
	return (rw::core::arena::ArenaDictEntry_s011e2b30*)((RwArenaTable<SubrefDictEntry>*)this)[1].mItems;
}

// @ 0x011eb170
unsigned int RwArenaSubrefsData::Size()
{
	return ((RwArenaTable<SubrefRecord>*)this)->mCount;
}

// @ 0x011eb1d0
void RwArenaSubrefsData::growRec(unsigned int requested)
{
	((RwArenaTable<SubrefRecord>*)this)->Grow(requested);
}

// @ 0x011eb2f0
void RwArenaSubrefsData::growDict(unsigned int requested)
{
	((RwArenaTable<SubrefDictEntry>*)this)->Grow(requested);
}

struct Resource_410 { void* mParts[4]; Resource_410(void* p = 0) { for (int i = 0; i < 4; ++i) mParts[i] = 0; mParts[0] = p; } };
template <typename T> struct Table_410 {
    RwArenaAllocator* mAllocator;
    Resource_410 mResource;
    T* mItems;
    unsigned int mCapacity;
    unsigned int mCount;
    Table_410(RwArenaAllocator* a) : mAllocator(a) { mItems = 0; mCapacity = 0; mCount = 0; Reserve(16); Reserve(0); mCount = 0; }
    void Reserve(unsigned int n);
    __forceinline void Resize(unsigned int n) { Reserve(n); mCount = n; }
};
struct R1_410 { int a[2]; };
struct R2_410 { int a[6]; };
template <> __forceinline void Table_410<R1_410>::Reserve(unsigned int n) { ((RwArenaSubrefsData*)this)->growRec(n); }
template <> __forceinline void Table_410<R2_410>::Reserve(unsigned int n) { ((RwArenaSubrefsData*)this)->growDict(n); }
struct Subrefs_410 { Table_410<R1_410> mRecords; Table_410<R2_410> mDictionary; Subrefs_410(RwArenaAllocator* a); };

// @ 0x011eb410
Subrefs_410::Subrefs_410(RwArenaAllocator* a) : mRecords(a), mDictionary(a)
{
}

// @ 0x011eb490
// rw::core::arena::DynamicArenaSubreferencesData::AddNewSubreference: appends one zeroed 8-byte record
// and one zeroed 0x18-byte dict entry, returns the record index used.
struct ArenaSubreferences
{
	RwArenaTable<SubrefRecord>    mRecords;      // +0x00
	RwArenaTable<SubrefDictEntry> mDictionary;   // +0x20
};

unsigned int RwArenaSubrefsData::AddNewSubreference()
{
	ArenaSubreferences& self = *(ArenaSubreferences*)this;
	const unsigned int index = self.mRecords.Append(SubrefRecord());
	self.mDictionary.Append(SubrefDictEntry());
	return index;
}
