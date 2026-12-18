// Functions near 0x00aea5d0 whose own source file is not known yet.
#include "types.h"

typedef unsigned int u32;
typedef unsigned char u8;

void operator delete[](void* p);   // 0x00f47380

typedef void* (__thiscall *tc0_t)(void*);
typedef void* (__thiscall *tc1_t)(void*, int);
typedef void* (__thiscall *tc3_t)(void*, int, int, int);
typedef void* (__thiscall *tc4_t)(void*, int, int, int, int);
static inline void* vt0(void* p, int slot) { return ((tc0_t*)(*(void***)p))[slot](p); }
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
static inline void* vt3(void* p, int slot, int a, int b, int c) { return ((tc3_t*)(*(void***)p))[slot](p, a, b, c); }
static inline void* vt4(void* p, int slot, int a, int b, int c, int d) { return ((tc4_t*)(*(void***)p))[slot](p, a, b, c, d); }
static inline int vt0_i(void* p, int slot) { return ((int (__thiscall *)(void*))(*(void***)p)[slot])(p); }

static inline void addref(void* p) { if (p) vt0(p, 0); }
static inline void relref(void* p) { if (p) vt0(p, 1); }

extern "C" void  eastl_move_backward(void* position, void* last, void* dest);   // 0xac97a0

// 0x6782c0 is defined in UTFSpore_Win32/ealog_imp.cpp as CopyImpl::do_copy (C++ linkage).
namespace EA { namespace COM { class IUnknown32; } template<class T> class AutoRefCount; }
struct CopyImpl {
  static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(
      const EA::AutoRefCount<EA::COM::IUnknown32>* first,
      const EA::AutoRefCount<EA::COM::IUnknown32>* last,
      EA::AutoRefCount<EA::COM::IUnknown32>* dest);
};

struct PtrVec {
  void** mpBegin;      // +0x00
  void** mpEnd;        // +0x04
  void** mpCapacity;   // +0x08
  void DoInsertValue(void** position, void* const& value);
  void erase(void** first, void** last);   // 0xe25bd0
};

// @ 0x00aeb030  hash bucket destructor
struct HashNode {
  char pad0[4];
  void* mp4;           // +0x04  owned buffer
  char pad8[0x10];
  HashNode* mp18;      // +0x18  next
};

void __stdcall destroy_hash_buckets(HashNode** table, u32 count) {
  for (u32 i = 0; i < count; ++i) {
    HashNode* n = table[i];
    while (n) {
      HashNode* cur = n;
      n = n->mp18;
      if (cur->mp4 && *((int*)cur->mp4 - 1) != 0)
        operator delete[](cur->mp4);
      operator delete[](cur);
    }
    table[i] = 0;
  }
}

#define E(e, off) (*(void**)((char*)(e) + (off)))
#define EI(e, off) (*(int*)((char*)(e) + (off)))

struct SpaceTool {
  char pad00[0x20];
  void* mp20;            // +0x20
  PtrVec mVec;           // +0x24
  char pad30[0x10];      // +0x30
  char mHash[0x20];      // +0x40
  u8 mb60;               // +0x60

  bool CheckEntry(void* e);      // 0xaea3d0
  void OnShutdown0();            // 0xae9f50

  void RemoveMatching(int a, int b, int c);      // 0xaea720
  void RemoveByPtr(void* p);                     // 0xaea7f0
  void ReleaseSelected(void* p);                 // 0xaea850
  void Advance(int delta, int a2);               // 0xaea8e0
  void RemoveByPtrAndUpdate(void* p);            // 0xaea9e0
  void RemoveMatching2(int a, int b, int c, int d);  // 0xaeaa80
  void RemoveByKey(int key);                     // 0xaeab40
  void Cleanup();                                // 0xaeb090
  void* AddEntry(int a1, int a2, int a3, int a4, void* a5, int a6, int a7);   // 0xaeb160
  void* CreateEntry(void* obj, void* a2, int a3, int a4, int a5, int a6);     // 0xaeb240
};

// @ 0x00aea850
void SpaceTool::ReleaseSelected(void* p) {
  if (!p)
    return;
  if (mp20 == p) {
    void* old = *(void* volatile*)&mp20;
    if (old) {
      mp20 = 0;
      relref(old);
    }
  }
  void** end = mVec.mpEnd;
  void** it = mVec.mpBegin;
  while (it != end && *it != p)
    it++;
  void** next = it + 1;
  void** end2 = *(void** volatile*)&mVec.mpEnd;
  if (next < end2)
    CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32>*)next,
                      (EA::AutoRefCount<EA::COM::IUnknown32>*)end2,
                      (EA::AutoRefCount<EA::COM::IUnknown32>*)it);
  mVec.mpEnd--;
  relref(*mVec.mpEnd);
}

struct EaString16 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;

  EaString16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  EaString16(const EaString16& o);                 // 0x0056e2d0
  ~EaString16() {
    if ((((int)((char*)mpCapacity - (char*)mpBegin)) & ~1) > 2 && mpBegin)
      operator delete[](mpBegin);
  }
  void RangeInitialize(const wchar_t* p);          // 0x00579a90
  bool empty() const { return mpBegin == mpEnd; }
};

namespace __equiv_ann {
}
