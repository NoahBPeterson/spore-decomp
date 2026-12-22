// RenderWare Native Release: rwdynamicarenasubreferencesdata (rw::core::arena::DynamicArenaSubreferencesData).
// Functions migrated from match/slices/s011eaf70. Rows carry their own flags (/vc71, VC .NET 2003).
#include <string.h>
#pragma intrinsic(memcpy)
#include "game/types.h"

// Arena subreference container: its growth helpers are __thiscall members.
struct RwArenaSubrefsData
{
	void growRec(unsigned int requested);   // 0x011eb1d0
	void growDict(unsigned int requested);  // 0x011eb2f0
	int* ctor(int arg);                     // 0x011eb410
	unsigned int addNew();                  // 0x011eb490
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

// @ 0x011eb410
// subreference-container constructor -- clears both 0x20-byte sub-tables
// (8 dwords each) and pre-grows 8-byte / 0x18-byte element stores via the grow helpers.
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

// @ 0x011eb490
// rw::core::arena::DynamicArenaSubreferencesData::AddNewSubreference: appends one zeroed 8-byte record
// and one zeroed 0x18-byte dict entry, returns the record index used.
struct ArenaSubreferences
{
	RwArenaTable<SubrefRecord>    mRecords;      // +0x00
	RwArenaTable<SubrefDictEntry> mDictionary;   // +0x20
};

unsigned int RwArenaSubrefsData::addNew()
{
	ArenaSubreferences& self = *(ArenaSubreferences*)this;
	const unsigned int index = self.mRecords.Append(SubrefRecord());
	self.mDictionary.Append(SubrefDictEntry());
	return index;
}
