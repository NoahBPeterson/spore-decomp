// src/game/UTFSpore_Win32/EASymbolUtil.cpp -- migrated from slice(s) s00b20fb0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EASymbolUtil.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1403934[];
extern "C" char g_145ed3c[];

#include "game/types.h"
#include "SP/cGameNounManager.h"
#include <intrin.h>

// ---- items of slice s00b20fb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  operator delete[](void* p);
void  operator delete(void* p);
typedef uint32_t (__cdecl* HtStrProc)();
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
struct WideHashtable { void DoFreeNodes(void** ppBuckets, unsigned nBuckets); };  // 0x00693230
struct VMHash {
  uint32_t    mUnused00;                                  // +0x00
  HtStrNode** mpBuckets;                                  // +0x04
  uint32_t    mBucketCount;                               // +0x08
  uint32_t    mSize;                                      // +0x0c
  HtStrIter find(const uint64_t& key);                    // 0x00645ed0
};
struct HtStrOwner {
  void*    mpVtable;                                      // +0x00
  uint8_t  mUnused04[0x0c];
  VMHash    mTable;                                        // +0x10
  HtStrOwner* FUN_00b21180(uint8_t flags);
  uint32_t    FUN_00b21140(uint64_t key);
  void        FUN_00b210d0(uint32_t* dst, uint32_t maxCount);
};
// ---- items of slice s00b20fb0 end

// 0x00b210d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b210d0/s00b210d0.cpp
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

// @ 0x00b210c0
const char* __stdcall FUN_00b210c0(int) { return "class"; }

// @ 0x00b210d0
extern "C" int __fastcall FUN_00b210d0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 20));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)((int)0);
    if (t1003 == (int)0) {
        t1002 = (int)(t1002 + (int)4);
        if ((int)*(int*)((char*)(t1002)) == t1004) {
            do {
                t1002 = (int)(t1002 + (int)4);
            } while ((int)*(int*)((char*)(t1002)) == t1004);
        }
        t1003 = (int)(*(int*)((char*)(t1002)));
    }
    if ((unsigned int)((int)(a8)) > (unsigned int)(t1004)) {
        t1006 = (int)((int)(a4));
        for (;;) {
            t1009 = (int)(*(int*)((char*)((int)(self)) + 24));
            t1010 = (int)(*(int*)((char*)((int)(self)) + 20));
            if (t1003 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
                t1011 = (int)(*(int*)((char*)(t1003)));
                *(int*)((char*)(t1006) + (t1004)*4) = (int)(t1011);
                t1003 = (int)(*(int*)((char*)(t1003) + 8));
                t1004 = (int)(t1004 + (int)1);
                if (t1003 == (int)0) {
                    do {
                        t1003 = (int)(*(int*)((char*)(t1002) + 4));
                        t1002 = (int)(t1002 + (int)4);
                    } while (t1003 == (int)0);
                }
                if ((unsigned int)(t1004) < (unsigned int)((int)(a8))) {
                    continue;
                }
            }
            break;
        }
    }
    return (int)(t1004);
}

// @ 0x00b21140
uint32_t HtStrOwner::FUN_00b21140(uint64_t key)
{
  VMHash& table = mTable;
  HtStrIter it = table.find(key);
  if (it.mpNode != table.mpBuckets[table.mBucketCount]) {
    HtStrProc p = *(HtStrProc*)&it.mpNode->mValue;
    return p();
  }
  return 0;
}

// @ 0x00b21180
HtStrOwner* HtStrOwner::FUN_00b21180(uint8_t flags)
{
  VMHash& table = mTable;
  mpVtable = (void*)g_145ed3c;
  ((WideHashtable*)&table)->DoFreeNodes((void**)table.mpBuckets, table.mBucketCount);
  table.mSize = 0;
  if (table.mBucketCount > 1)
    operator delete[](table.mpBuckets);
  mpVtable = (void*)g_1403934;
  if (flags & 1)
    operator delete[](this);
  return this;
}
