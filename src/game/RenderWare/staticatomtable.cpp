// src/game/RenderWare/staticatomtable.cpp -- RenderWare 4 core rw::core::atom::StaticAtomTable and the arena/string-map
// helpers around it (staticatomtable.obj of the dev build): the arena element sums, the open-addressed string map, the
// pointer rebasing used when a table is fixed up, and the arena accumulate-all.
#pragma warning(disable:4234)

#include "../include/game/types.h"
#include <string.h>

// ---------------------------------------------------------------------------
// Array owner (011eaaf0 / 011eab70) and Elem array (011eab10 / 011eab40)
// ---------------------------------------------------------------------------
struct Elem {
  void* mData;          // +0x00
};

struct H16 {
  uint8_t  m00[0x10];   // +0x00
  uint16_t m10;         // +0x10
  uint16_t m12;         // +0x12
};

struct H32 {
  int32_t m00;          // +0x00
  int32_t m04;          // +0x04
};

struct ArrayOwner {
  Elem**    mArray;     // +0x00
  uint32_t  mCount;     // +0x04
  void*     mAlloc;     // +0x08

  int  Sum16();                 // 0x011eab10
  int  Sum32();                 // 0x011eab40
  void Clear();                 // 0x011eab70
};

// ---------------------------------------------------------------------------
// Open-addressed string map (011eabe0 .. 011eaf10)
// The header lives at the caller-provided buffer; mBase points at buffer+0x18.
// ---------------------------------------------------------------------------
struct MapHeader {
  char*      mBase;      // +0x00  string storage
  char*      mCursor;    // +0x04  next free byte
  uint32_t*  mOffsets;   // +0x08  one offset per entry (-1 = empty)
  uint16_t*  mSlots;     // +0x0c  hash slot -> entry (-1 = empty)
  uint16_t   mSize;      // +0x10  slot/entry count
  uint16_t   mFree;      // +0x12  remaining entries
  uint16_t   mNext;      // +0x14  next entry index to scan
};

struct StringMap {
  MapHeader* mData;      // +0x00

  void Init(void* buffer, int size, uint16_t count);      // 0x011eabe0
  void Insert(const char* str, uint16_t index);          // 0x011eaca0
  bool Find(const char* str, uint16_t* out);             // 0x011eadb0
  uint16_t FindOrInsert(const char* str);                // 0x011eae90
};

// The arena block, its table and the singleton that hands blocks out (011eaf70).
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
// rw::core::atom::StaticAtomTable::Members
struct StaticAtomMembers
{
	int  m_atomNames;          // +0x00
	int  m_atomNameTail;       // +0x04
	int  m_stringIndex;        // +0x08
	int  m_idArray;            // +0x0c
	void Fixup(int unused);
};

// @ 0x011eab10
int ArrayOwner::Sum16() {
  uint32_t n = mCount;
  int sum = 0;
  if (n > 0) {
    Elem** p = mArray;
    do {
      H16* h = (H16*)(*p)->mData;
      uint32_t d = (uint16_t)h->m10;
      d = (uint16_t)(d - h->m12);
      sum += d;
      ++p;
    } while (--n);
  }
  return sum;
}

// @ 0x011eab40
int ArrayOwner::Sum32() {
  uint32_t n = mCount;
  int sum = 0;
  if (n > 0) {
    Elem** p = mArray;
    do {
      H32* h = (H32*)(*p)->mData;
      sum += h->m04 - h->m00;
      ++p;
    } while (--n);
  }
  return sum;
}

struct FreeRecord_s011eab70 {
	void* mPtr;
	unsigned int mZero0, mZero1, mZero2;
	FreeRecord_s011eab70() { unsigned int* const words = (unsigned int*)this; for (int i = 0; i < 4; ++i) words[i] = 0; }
};
struct FreeInterface_s011eab70 {
	virtual void Slot0();
	virtual void Slot1();
	virtual void Free(const FreeRecord_s011eab70& record);
};
static __forceinline void Release_s011eab70(void* allocator, void* ptr)
{
	FreeInterface_s011eab70* const target = (FreeInterface_s011eab70*)allocator;
	FreeRecord_s011eab70 record;
	record.mPtr = ptr;
	target->Free(record);
}
struct ArrayRecord_s011eab70 {
	void* mPtr;
	unsigned int mZero0, mZero1, mZero2;
	ArrayRecord_s011eab70(void* p) { unsigned int* const words = &mZero0; for (int i = 0; i < 3; ++i) words[i] = 0; mPtr = p; }
};
struct ArrayInterface_s011eab70 {
	virtual void Slot0();
	virtual void Slot1();
	virtual void Free(const ArrayRecord_s011eab70& record);
};
// @ 0x011eab70
void ArrayOwner::Clear() {
  if (mCount == 0)
    return;

  for (uint32_t i = 0; i < mCount; ++i)
    Release_s011eab70(mAlloc, mArray[i]);

  ArrayInterface_s011eab70* const target = (ArrayInterface_s011eab70*)mAlloc;
  target->Free(ArrayRecord_s011eab70(mArray));
  mCount = 0;
}

// @ 0x011eabe0
void StringMap::Init(void* buffer, int size, uint16_t count) {
  mData = (MapHeader*)buffer;
  mData->mSize = count;
  mData->mFree = count;
  mData->mNext = 0;
  mData->mBase = (char*)buffer + sizeof(MapHeader);
  mData->mCursor = mData->mBase;
  const int offsetsSize = count * sizeof(uint32_t);
  mData->mOffsets = (uint32_t*)((char*)buffer - offsetsSize + size);
  memset(mData->mOffsets, 0xff, offsetsSize);
  const int slotsSize = count * sizeof(uint16_t);
  mData->mSlots = (uint16_t*)((char*)buffer - slotsSize - offsetsSize + size);
  memset(mData->mSlots, 0xff, slotsSize);
}

extern "C" uint32_t HashString(const char* s, uint32_t seed);           // 0x011e4590
extern uint32_t g_14f64ac;        // 0x014f64ac  FNV-1a offset basis

// @ 0x011eaca0
void StringMap::Insert(const char* str, uint16_t index) {
  MapHeader* const data = mData;
  const uint32_t size = data->mSize;
  uint32_t slot = (uint16_t)(HashString(str, g_14f64ac) % size);
  while (data->mSlots[slot] != 0xffff) {
    if (strcmp(str, data->mBase + data->mOffsets[data->mSlots[slot]]) == 0)
      return;
    slot = (slot + 1) % size;
  }

  const uint32_t length = strlen(str);
  data->mSlots[slot] = index;
  mData->mOffsets[index] = mData->mCursor - mData->mBase;
  strcpy(mData->mCursor, str);
  mData->mCursor += length + 1;
  --mData->mFree;
}

// @ 0x011eadb0
bool StringMap::Find(const char* str, uint16_t* out) {
  MapHeader* const data = mData;
  uint32_t slot = (uint16_t)(HashString(str, g_14f64ac) % data->mSize);
  const uint32_t first = slot;
  *out = data->mSlots[slot];
  while (*out != 0xffff) {
    if (strcmp(str, mData->mBase + mData->mOffsets[*out]) == 0)
      return true;
    slot = (slot + 1) % mData->mSize;
    if (first == slot)
      return false;
    *out = mData->mSlots[slot];
  }
  return false;
}

// @ 0x011eae90
uint16_t StringMap::FindOrInsert(const char* str) {
  uint16_t slot;
  if (!Find(str, &slot)) {
    uint16_t index = mData->mNext;
    while (mData->mOffsets[index] != 0xffffffff)
      ++index;
    Insert(str, index);
    mData->mNext = (uint16_t)(index + 1);
    return index;
  }
  return slot;
}

// 0x011eaf10: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_011eae90 { void FUN_011eae90(unsigned int); };

// @ 0x011eaf10
extern "C" int __fastcall FUN_011eaf10(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)((int)0);
    if ((unsigned short)*(unsigned short*)((char*)(t1004) + 16) > (unsigned short)(t1005)) {
        t1007 = (int)((int)(a4));
        do {
            t1008 = (int)(*(int*)((char*)(t1004) + 8));
            t1009 = (int)((unsigned short)(t1005));
            t1010 = (int)(*(int*)((char*)(t1008) + (t1009)*4));
            if (t1010 != (int)(-1)) {
                t1011 = (int)(*(int*)((char*)(t1004)));
                t1012 = (int)(t1011 + t1010);
                t1013 = (int)(t1007);
                ((C_011eae90*)(t1013))->FUN_011eae90((unsigned int)(t1012));
            }
            t1004 = (int)(*(int*)((char*)(t1003)));
            t1005 = (int)(t1005 + (int)1);
        } while ((unsigned short)(t1005) < (unsigned short)*(unsigned short*)((char*)(t1004) + 16));
    }
    return (int)(t1004);
}

// @ 0x011eaf50
void* RelocateHolder(int* holder, void* value) {
  uint32_t base = (uint32_t)holder;
  ((uint32_t*)*holder)[0] -= base;
  ((uint32_t*)*holder)[1] -= base;
  ((uint32_t*)*holder)[2] -= base;
  ((uint32_t*)*holder)[3] -= base;
  *holder = (int)((uint32_t)*holder - base);
  return value;
}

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
