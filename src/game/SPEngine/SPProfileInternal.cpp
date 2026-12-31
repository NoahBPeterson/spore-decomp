// src/game/SPEngine/SPProfileInternal.cpp -- migrated from slice(s) s00687c20 by tools/migrate/rewrite.py
// Object file: SPEngine/SPProfileInternal.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "eastl/string.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void EASTL_allocator_deallocate(void* p);  // 0xf47380
extern "C" void* memcpy(void*, const void*, unsigned);  // E8 call (non-dllimport thunk)
static const char g_allocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";                      // 0x13ebb38 EASTL/allocator.h path
#include <stdlib.h>   // atol, strtoul, wcstol (msvcr90 imports)
#include <ctype.h>    // tolower
#include <intrin.h>   // _ReadWriteBarrier
struct Vec28 {  // defined in SPEngine/SPDataHelpers.cpp
    void Reserve(unsigned int);  // 0x00687ab0
};

// ---- items of slice s00687c20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void EASTL_allocator_deallocate(void* p);  // 0xf47380
extern "C" void* memcpy(void*, const void*, unsigned);  // E8 call (non-dllimport thunk)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);      // 0xf473a0 EA 6-arg operator new
extern wchar_t gEmptyString16[];                       // 0x1667bac shared empty string
namespace eastl {
template <class I1, class I2> __declspec(noinline) I1 search(I1 first1, I1 last1, I2 first2, I2 last2) {   // 0x5e8ff0
  if (first2 != last2) {
    I2 temp2(first2);
    ++temp2;
    if (temp2 != last2) {
      I2 cur2;
      while (first1 != last1) {
        while (first1 != last1 && !(*first1 == *first2))
          ++first1;
        if (first1 != last1) {
          I1 cur1(first1);
          cur2 = temp2;
          if (++cur1 == last1)
            return last1;
          while (*cur1 == *cur2) {
            if (++cur2 == last2)
              return first1;
            if (++cur1 == last1)
              return last1;
          }
          ++first1;
        }
      }
      return last1;
    }
    while (first1 != last1 && !(*first1 == *first2))
      ++first1;
  }
  return first1;
}

}
struct WStrVector;
struct WStr6;
bool RegGetU32(void* hRoot, const wchar_t* subKey, const wchar_t* valueName, unsigned* out);      // 0x6ab6c0
bool FUN_006ab840(void* hRoot, const wchar_t* subKey, const wchar_t* valueName, WStr6* out);      // 0x6ab840
int FUN_006abc90(void* hRoot, const wchar_t* subKey, WStrVector* out);                         // 0x6abc90
void* const kHKeyLocalMachine = (void*)0x80000002;

// eastl::min_alt: by reference
template <class T> static __forceinline const T& MinAlt(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline unsigned CharStrlen(const wchar_t* p) {
  const wchar_t* pCurrent = p;
  while (*pCurrent)
    ++pCurrent;
  return (unsigned)(pCurrent - p);
}
static __forceinline int Compare(const wchar_t* p1, const wchar_t* p2, unsigned n) {
  for (; n > 0; ++p1, ++p2, --n) {
    if (*p1 != *p2)
      return (*p1 < *p2) ? -1 : 1;
  }
  return 0;
}
static __forceinline wchar_t CharToLower(wchar_t c) {
  if ((unsigned)c <= 0xff)
    return (wchar_t)tolower((uint8_t)c);
  return c;
}

static __forceinline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination) {
  memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(wchar_t));
  return pDestination + (pSourceEnd - pSource);
}
struct WStr {  // eastl::string16
  typedef unsigned size_type;
  static const size_type npos = (size_type)-1;
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void* mAllocUnused;   // stateless allocator member (never stored)

  void AllocateSelf() {
    mpBegin = gEmptyString16;
    mpEnd = gEmptyString16;
    mpCapacity = gEmptyString16 + 1;
  }
  WStr() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
  WStr(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  __forceinline WStr(const WStr& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    InitializeFrom(x.mpBegin, x.mpEnd);
  }
  __forceinline void Deallocate(void* p, size_type) { EASTL_allocator_deallocate(p); }
  __forceinline void DoFree(wchar_t* p, size_type n) {
    if (p)
      Deallocate(p, n * sizeof(wchar_t));
  }
  __forceinline void DeallocateSelf() {
    if (mpCapacity - mpBegin > 1)
      DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
  }
  ~WStr() { DeallocateSelf(); }
  WStr& operator=(const WStr& x) {
    if (&x != this)
      Assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  const wchar_t* c_str() const { return mpBegin; }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  void Assign(const wchar_t* b, const wchar_t* e); // 0x423650
  void RangeInitialize(const wchar_t* p);          // 0x579a90
  __forceinline wchar_t* DoAllocate(size_type n) { return (wchar_t*)operator new(n * sizeof(wchar_t), "App", 0, 0, g_allocFile, 0xd1); }
  void AllocateSelf(size_type n) {
    if (n > 1) {
      mpBegin = DoAllocate(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      AllocateSelf();
    }
  }
  __forceinline void InitializeFrom(const wchar_t* pBegin, const wchar_t* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  __forceinline size_type find(const wchar_t* p, size_type position, size_type n) const {
    if (n <= size()) {
      const wchar_t* const pTemp = eastl::search(mpBegin, mpEnd, p, p + n);
      if (pTemp != mpEnd || n == 0)
        return (size_type)(pTemp - mpBegin);
    }
    return npos;
  }
  __forceinline size_type find(const WStr& x, size_type position = 0) const { return find(x.mpBegin, position, x.size()); }
  static __forceinline int compare(const wchar_t* pBegin1, const wchar_t* pEnd1, const wchar_t* pBegin2, const wchar_t* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = MinAlt(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_type)nMin);
    return cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
  }
  __forceinline int compare(size_type pos1, size_type n1, const wchar_t* p) const {
    return compare(mpBegin + pos1, mpBegin + pos1 + MinAlt(n1, size() - pos1), p, p + CharStrlen(p));
  }
};
struct WStrVec {  // eastl::vector<eastl::string16>
  typedef unsigned size_type;
  WStr* mpBegin;
  WStr* mpEnd;
  WStr* mpCap;
  unsigned mAllocUnused[2];
  WStrVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  const WStr& operator[](size_type i) const { return mpBegin[i]; }
  void push_back(const WStr& x);                // 0x553f10
  static __forceinline void Destruct(WStr* p) { p->~WStr(); }
  static __forceinline void DoDestroyValues(WStr* first, WStr* last) {
    for (; first < last; ++first)
      Destruct(first);
  }
  __forceinline void Deallocate(void* p, size_type) { EASTL_allocator_deallocate(p); }
  __forceinline void DoFree(WStr* p, size_type n) {
    if (p && ((void**)p)[-1] != 0)
      Deallocate(p, n * sizeof(WStr));
  }
  __forceinline ~WStrVec() {
    DoDestroyValues(mpBegin, mpEnd);
    DoFree(mpBegin, (size_type)(mpCap - mpBegin));
  }
};
struct Entry40 {
  uint8_t mInstalled;
  int mPackID;
  WStr mDataDir;      // +8
  WStr mProductKey;   // +0x18
};
struct EntryVec {                                // 0x15fea00
  Entry40* mpBegin;
  Entry40* mpEnd;
  void* mpCap;
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  Entry40& operator[](unsigned i) { return mpBegin[i]; }
};
// ---- items of slice s00687c20 end

// globals this file owns
wchar_t* g_regPath = L"SOFTWARE\\Electronic Arts";  // 0x0152b344
int g_maxAddonID = -1;                                // 0x0152b348
EntryVec g_entryVec;                                  // 0x015fea00

// unnamed retail callees and globals that name local stubs (address in the comment)

// Grows the add-on table to hold id; the table index, or -1 for add-on 2 and out-of-range ids.
static __forceinline int AddEntry(int id)
{
  int index = -1;
  if (id > g_maxAddonID) {
    ((Vec28*)&g_entryVec)->Reserve(id + 1);
    g_maxAddonID = id;
  }
  if (id == 2)
    return -1;
  if (id < (int)g_entryVec.size())
    index = id;
  return index;
}

// @ 0x00687c20
namespace SP {
void ProfEnableAffinityMasks()
{
  WStr sPath;          // "%ls\%ls" target
  WStr sDataDir;       // DataDir out
  WStr sProductKey;    // ProductKey out
  WStrVec vSub;
  WStrVec vRequired;
  WStrVec vBanned;
  {
    WStr name(L"spore_bp");
    vRequired.push_back(name);
  }
  {
    WStr name(L"spore creepy and cute parts pack");
    vRequired.push_back(name);
  }
  {
    WStr name(L"spore(tm) creepy & cute parts pack");
    vRequired.push_back(name);
  }
  {
    WStr name(L"spore bp");
    vRequired.push_back(name);
  }
  {
    WStr name(L"spore_ep");
    vRequired.push_back(name);
  }
  {
    WStr name(L"test");
    vBanned.push_back(name);
  }
  const int nSub = FUN_006abc90(kHKeyLocalMachine, g_regPath, (WStrVector*)&vSub);
  for (int i = 0; i < nSub; ++i) {
    bool bRequired = false;
    bool bBanned = false;
    WStr sub(vSub[i]);
    for (wchar_t *it = sub.mpBegin, *itEnd = sub.mpEnd; it < itEnd; ++it)
      *it = CharToLower(*it);
    const unsigned nBanned = vBanned.size();
    for (unsigned j = 0; j < nBanned; ++j) {
      if (sub.find(vBanned[j]) != WStr::npos)
        bBanned = true;
    }
    if (bBanned)
      continue;
    const unsigned nRequired = vRequired.size();
    for (unsigned j = 0; j < nRequired; ++j) {
      if (sub.find(vRequired[j]) != WStr::npos)
        bRequired = true;
    }
    if (!bRequired)
      continue;
    const bool bIsBP1 = sub.compare(0, 9, L"spore bp1") == 0;
    ((eastl::basic_string<wchar_t>*)&sPath)->sprintf(L"%ls\\%ls", g_regPath, sub.c_str());
    unsigned id = bIsBP1 ? 1 : 0;
    bool bValid = RegGetU32(kHKeyLocalMachine, sPath.c_str(), L"AddOnID", &id);
    if (!bValid) {
      WStr sID;
      if (FUN_006ab840(kHKeyLocalMachine, sPath.c_str(), L"AddOnID", (WStr6*)&sID)) {
        id = wcstol(sID.c_str(), 0, 16);
        bValid = id > 0 && id < 1000;
      }
    }
    if ((bIsBP1 || bValid) && id < 1000) {
      const int index = AddEntry((int)id);
      if (index == (int)id)
        g_entryVec[index].mInstalled = 1;
      unsigned packID;
      if (RegGetU32(kHKeyLocalMachine, sPath.c_str(), L"PackID", &packID))
        g_entryVec[id].mPackID = (int)packID;
      if (FUN_006ab840(kHKeyLocalMachine, sPath.c_str(), L"DataDir", (WStr6*)&sDataDir)) {
        if (index == (int)id)
          g_entryVec[index].mDataDir = sDataDir;
      }
      if (FUN_006ab840(kHKeyLocalMachine, sPath.c_str(), L"ProductKey", (WStr6*)&sProductKey))
        g_entryVec[id].mProductKey = sProductKey;
    }
  }
}
}  // namespace SP
