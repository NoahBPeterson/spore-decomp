// Functions near 0x00b20fb0 whose own source file is not known yet.
#include <intrin.h>
#include "types.h"
#include "EA/COM/ClassId.h"
#include "SP/cGameData.h"
#include "SP/cGameTimeManager.h"
#include "SP/EditorPropertyListTypes.h"

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags,
                   const char* file, int line);
void* operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);
void  operator delete[](void* p);
void  operator delete(void* p);

typedef void (__thiscall* FnVoid0)(void*);
typedef void (__thiscall* FnVoidI)(void*, int);

namespace SP {

struct cGameNounManager {
  uint8_t mUnused00[0x74];
  void*   mPrimaryNoun;                                   // +0x74

  cGameData* CreateNoun(EA::COM::ClassId id);             // 0x00b20c60
  void  FUN_00b20fb0();                                   // 0x00b20fb0
};

}  // namespace SP

struct tGameDataVectorT {
  uint8_t  mOwnsBuffer;                                   // +0x00
  uint8_t  mUnused01[3];
  void*    mField04;                                      // +0x04
  void*    mField08;                                      // +0x08
  void*    mField0c;                                      // +0x0c
  uint32_t mField10;                                      // +0x10
  uint32_t mField14;                                      // +0x14
};

// @ 0x00b20fb0
void SP::cGameNounManager::FUN_00b20fb0()
{
  if (mPrimaryNoun == 0) {
    void* noun = CreateNoun((EA::COM::ClassId)0x2c21781);
    void* old  = mPrimaryNoun;
    if (noun != old) {
      if (noun)
        ((FnVoid0)(((void**)*(void**)noun)[0]))(noun);
      mPrimaryNoun = noun;
      if (old)
        ((FnVoid0)(((void**)*(void**)old)[1]))(old);
    }
    ((FnVoidI)(((void**)*(void**)mPrimaryNoun)[0x28 / 4]))(mPrimaryNoun, 0);
  }
}

// @ 0x00b21080
tGameDataVectorT* FUN_00b21080()
{
  tGameDataVectorT* p =
      (tGameDataVectorT*)operator new(0x18, "Simulator/tGameDataVectorT", 0, 0, 0, 0);
  if (p) {
    p->mOwnsBuffer = 1;
    p->mField04 = 0;
    p->mField08 = 0;
    p->mField0c = 0;
    return p;
  }
  return 0;
}


struct Ht64Node {
  uint64_t mKey;                                          // +0x00
  void*    mValue;                                        // +0x08
};

struct Ht64Iter {
  Ht64Node* mpNode;                                       // +0x00
  void*     mpTable;                                      // +0x04
  Ht64Iter();
  Ht64Iter(const Ht64Iter&);
};

struct Ht64 {
  uint32_t   mUnused00;                                   // +0x00
  Ht64Node** mpBuckets;                                   // +0x04
  uint32_t   mBucketCount;                                // +0x08
  Ht64Iter Find(const unsigned int* key);                 // 0x00b207f0
};

struct Ht64Owner {
  uint8_t mUnused00[0x20];
  Ht64    mTable;                                         // +0x20
  void*   FUN_00b21000(int p2, int p3);
};

// @ 0x00b21000
void* Ht64Owner::FUN_00b21000(int p2, int p3)
{
  uint64_t key = ((uint64_t)p2 << 32) | (uint32_t)p3;
  Ht64& table = mTable;
  Ht64Iter it = table.Find((const unsigned int*)&key);
  if (it.mpNode != table.mpBuckets[table.mBucketCount])
    return (char*)it.mpNode + 8;
  return 0;
}

typedef uint32_t (__cdecl* HtStrProc)();
typedef void (__cdecl* HtStrAction)();

struct HtStrNode {
  uint32_t   mKey;                                        // +0x00
  void*      mValue;                                      // +0x04
  HtStrNode* mpNext;                                      // +0x08
};

struct HtStrIter {
  HtStrNode* mpNode;                                      // +0x00
  void*      mpTable;                                     // +0x04
  HtStrIter();
  HtStrIter(const HtStrIter&);
};

struct StrHt {
  uint32_t    mUnused00;                                  // +0x00
  HtStrNode** mpBuckets;                                  // +0x04
  uint32_t    mBucketCount;                               // +0x08
  uint32_t    mSize;                                      // +0x0c
  void DoFreeBuckets(HtStrNode** pBegin, uint32_t count); // 0x00693230
  HtStrIter Find(const uint64_t& key);                    // 0x00645ed0
};

struct HtStrOwner {
  void*    mpVtable;                                      // +0x00
  uint8_t  mUnused04[0x0c];
  StrHt    mTable;                                        // +0x10
  HtStrOwner* FUN_00b21180(uint8_t flags);
  uint32_t    FUN_00b21140(uint64_t key);
  void        FUN_00b210d0(uint32_t* dst, uint32_t maxCount);
};

// Stand-in used by SPEditors/_at_00ef0000.cpp for the noun manager's
// "create the primary noun if absent" entry point (0x00b20fb0).
struct SNounMgr {
  void __thiscall B20FB0();
};

// 0x00b21000 as called from SPGonzago/SPGameEditInputStrategy.cpp: the
// noun-manager hash lookup, spelled with the caller's stand-in types.
struct Noun;
struct cNounManager {
  Noun* __thiscall GetNoun(unsigned int typeID, unsigned int instanceID);
};

inline void HtStrOwner::FUN_00b210d0(uint32_t* dst, uint32_t maxCount)
{
  HtStrNode** bucket = mTable.mpBuckets;
  HtStrNode* node = *bucket;
  uint32_t i = 0;
  if (node == 0) {
    do {
      ++bucket;
      node = *bucket;
    } while (node == 0);
  }
  if (maxCount != 0) {
    do {
      if (node == mTable.mpBuckets[mTable.mBucketCount])
        break;
      dst[i] = node->mKey;
      ++i;
      node = node->mpNext;
      while (node == 0) {
        ++bucket;
        node = *bucket;
      }
    } while (i < maxCount);
  }
}

// @ 0x00b20fb0
void SNounMgr::B20FB0()
{
  ((SP::cGameNounManager*)this)->FUN_00b20fb0();
}

// @ 0x00b21000
Noun* cNounManager::GetNoun(unsigned int typeID, unsigned int instanceID)
{
  return (Noun*)((Ht64Owner*)this)->FUN_00b21000((int)typeID, (int)instanceID);
}


