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
template <class I1, class I2> I1 search(I1 first1, I1 last1, I2 first2, I2 last2);   // 0x5e8ff0
}
struct WStrVector;
struct WStr6;
bool RegGetU32(void* hRoot, const wchar_t* subKey, const wchar_t* valueName, unsigned* out);      // 0x6ab6c0
bool FUN_006ab840(void* hRoot, const wchar_t* subKey, const wchar_t* valueName, WStr6* out);      // 0x6ab840
int FUN_006abc90(void* hRoot, const wchar_t* subKey, WStrVector* out);                         // 0x6abc90
void* const kHKeyLocalMachine = (void*)0x80000002;

struct WStr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void* mAllocUnused;   // stateless allocator member (never stored)

  WStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  WStr(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  WStr(const WStr& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    _ReadWriteBarrier();
    RangeInitialize(x.mpBegin, x.mpEnd);
  }
  WStr(const wchar_t* pBegin, const wchar_t* pEnd)
      : mpBegin(0), mpEnd(0), mpCapacity(0) {
    _ReadWriteBarrier();
    RangeInitialize(pBegin, pEnd);
  }
  struct InlineTag { InlineTag() {} };
  // Same as the range ctor but with the allocation (EA operator new "App") expanded inline.
  __forceinline WStr(const wchar_t* pBegin, const wchar_t* pEnd, const InlineTag&)
      : mpBegin(0), mpEnd(0), mpCapacity(0) {
    const int n = (int)(pEnd - pBegin);
    const int cap = n + 1;
    if (cap > 1) {
      mpBegin = (wchar_t*)operator new(cap * 2, "App", 0, 0, g_allocFile, 0xd1);
      mpCapacity = mpBegin + cap;
    } else {
      mpBegin = gEmptyString16;
      mpCapacity = gEmptyString16 + 1;
    }
    memcpy(mpBegin, pBegin, n * 2);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  ~WStr() {
    if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
      EASTL_allocator_deallocate(mpBegin);
  }
  WStr& operator=(const WStr& x);                  // 0x5c3d90
  void Assign(const wchar_t* b, const wchar_t* e); // 0x423650
  void push_back(wchar_t c);                       // 0x4f6510
  void AllocateSelf(int n);                        // 0x429760
  void RangeInitialize(const wchar_t* p);          // 0x579a90
  void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
    const int n = (int)(pEnd - pBegin);
    AllocateSelf(n + 1);
    memcpy(mpBegin, pBegin, n * 2);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
};
struct WStrVec {
  WStr* mpBegin;
  WStr* mpEnd;
  WStr* mpCap;
  void* mAllocUnused;
  WStrVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  void push_back(const WStr& x);                // 0x553f10
  __forceinline ~WStrVec() {
    for (WStr* p = mpBegin; p < mpEnd; ++p) {
      if ((((char*)p->mpCapacity - (char*)p->mpBegin) & ~1) > 2 && p->mpBegin)
        EASTL_allocator_deallocate(p->mpBegin);
    }
    if (mpBegin && ((void**)mpBegin)[-1] != 0)
      EASTL_allocator_deallocate(mpBegin);
  }
};
struct Entry40 {
  uint8_t b;
  uint8_t pad1[3];
  int a3;
  WStr name;      // +8
  WStr other;     // +0x18
};
struct EntryVec {                                // 0x15fea00
  Entry40* mpBegin;
  Entry40* mpEnd;
  void* mpCap;
};
// ---- items of slice s00687c20 end

// globals this file owns
wchar_t* g_regPath = L"SOFTWARE\\Electronic Arts";  // 0x0152b344
int g_maxAddonID = -1;                                // 0x0152b348
EntryVec g_entryVec;                                  // 0x015fea00

// unnamed retail callees and globals that name local stubs (address in the comment)

// @ 0x00687c20
namespace SP {
void ProfEnableAffinityMasks()
{
  WStr sPath;          // "%ls\%ls" target
  WStr sDataDir;       // DataDir out
  WStr sProductKey;    // ProductKey out
  WStrVec vSub;
  WStrVec vBanned;
  WStrVec vRequired;
  {
    WStr t(L"spore_bp");
    vBanned.push_back(t);
  }
  {
    WStr t(L"spore creepy and cute parts pack");
    vBanned.push_back(t);
  }
  {
    WStr t(L"spore(tm) creepy & cute parts pack");
    vBanned.push_back(t);
  }
  {
    WStr t(L"spore bp");
    vBanned.push_back(t);
  }
  {
    WStr t(L"spore_ep");
    vRequired.push_back(t);
  }
  {
    WStr t(L"test");
    vRequired.push_back(t);
  }
  int nSub = FUN_006abc90(kHKeyLocalMachine, g_regPath, (WStrVector*)&vSub);
  if (nSub > 0) {
    const WStr* it = vSub.mpBegin;
    for (int c = nSub; c != 0; --c, ++it) {
      const wchar_t* sb = it->mpBegin;
      const wchar_t* se = it->mpEnd;
      WStr sub(sb, se, WStr::InlineTag());
      int n = (int)((char*)se - (char*)sb) >> 1;
      for (wchar_t* q = sub.mpBegin; q < (wchar_t*)sub.mpEnd; ++q) {
        wchar_t w = *q;
        if ((unsigned)w <= 0xff)
          *q = (wchar_t)tolower((unsigned char)w);
      }
      int hayLen = (int)((char*)sub.mpEnd - (char*)sub.mpBegin) >> 1;
      bool bBanned = false;
      {
        int cnt = (int)((char*)vBanned.mpEnd - (char*)vBanned.mpBegin) >> 4;
        const WStr* p = vBanned.mpBegin;
        for (; cnt != 0; --cnt, ++p) {
          const wchar_t* nb = p->mpBegin;
          int nn = (int)((char*)p->mpEnd - (char*)nb) >> 1;
          if ((unsigned)nn <= (unsigned)hayLen) {
            const wchar_t* r = eastl::search(sub.mpBegin, sub.mpEnd, nb, nb + nn);
            if (r != sub.mpEnd || nn == 0) {
              if (((int)((char*)r - (char*)sub.mpBegin) >> 1) != -1)
                bBanned = true;
            }
          }
        }
      }
      if (!bBanned) {
        bool bReq = false;
        {
          int cnt = (int)((char*)vRequired.mpEnd - (char*)vRequired.mpBegin) >> 4;
          const WStr* p = vRequired.mpBegin;
          for (; cnt != 0; --cnt, ++p) {
            const wchar_t* nb = p->mpBegin;
            int nn = (int)((char*)p->mpEnd - (char*)nb) >> 1;
            if ((unsigned)nn <= (unsigned)hayLen) {
              const wchar_t* r = eastl::search(sub.mpBegin, sub.mpEnd, nb, nb + nn);
              if (r != sub.mpEnd || nn == 0) {
                if (((int)((char*)r - (char*)sub.mpBegin) >> 1) != -1)
                  bReq = true;
              }
            }
          }
        }
        bool bValid = false;
        unsigned id = 0;
        if (bReq) {
          const wchar_t* lit = L"spore bp1";
          const wchar_t* le = lit;
          while (*le)
            ++le;
          int litLen = (int)(le - lit);
          int nMin1 = (n < 9) ? n : 9;
          int nMin2 = (nMin1 < litLen) ? nMin1 : litLen;
          int cmpResult = 0;
          bool differs = false;
          {
            const wchar_t* p1 = sub.mpBegin;
            const wchar_t* p2 = lit;
            for (int cnt = nMin2; cnt > 0; --cnt, ++p1, ++p2) {
              if (*p1 != *p2) {
                cmpResult = (*p1 < *p2) ? -1 : 1;
                differs = true;
                break;
              }
            }
          }
          if (!differs)
            cmpResult = (nMin1 < litLen) ? -1 : (nMin1 > litLen);
          bool bIsBP1 = (cmpResult == 0);
          ((eastl::basic_string<wchar_t>*)&sPath)->sprintf(L"%ls\\%ls", g_regPath, sub.mpBegin);
          unsigned id = bIsBP1;
          bool bValid = RegGetU32(kHKeyLocalMachine, sPath.mpBegin, L"AddOnID", &id);
          if (!bValid) {
            WStr tmp;
            if (FUN_006ab840(kHKeyLocalMachine, sPath.mpBegin, L"AddOnID", (WStr6*)&tmp)) {
              id = wcstol(tmp.mpBegin, 0, 16);
              bValid = ((unsigned)(id - 1) <= 998);
            }
          }
          if (bIsBP1 || bValid) {
            if (id < 1000) {
              int capped = (int)id;
              int bad = -1;
              if ((int)g_maxAddonID < (int)id) {
                ((Vec28*)&g_entryVec)->Reserve((int)id + 1);
                g_maxAddonID = capped;
              }
              Entry40* eb = g_entryVec.mpBegin;
              if (capped == 2 || capped >= (int)((char*)g_entryVec.mpEnd - (char*)eb) / (int)sizeof(Entry40))
                capped = bad;
              if (capped == (int)id)
                eb[capped].b = 1;
              unsigned packID = 0;
              if (RegGetU32(kHKeyLocalMachine, sPath.mpBegin, L"PackID", &packID))
                g_entryVec.mpBegin[id].a3 = (int)packID;
              if (FUN_006ab840(kHKeyLocalMachine, sPath.mpBegin, L"DataDir", (WStr6*)&sDataDir)) {
                if (capped == (int)id) {
                  WStr* dst = &g_entryVec.mpBegin[capped].name;
                  if (&sDataDir != dst)
                    dst->Assign((const wchar_t*)sDataDir.mpBegin, (const wchar_t*)sDataDir.mpEnd);
                }
              }
              if (FUN_006ab840(kHKeyLocalMachine, sPath.mpBegin, L"ProductKey", (WStr6*)&sProductKey)) {
                WStr* dst = &g_entryVec.mpBegin[id].other;
                if (&sProductKey != dst)
                  dst->Assign((const wchar_t*)sProductKey.mpBegin, (const wchar_t*)sProductKey.mpEnd);
              }
            }
          }
        }
      }
    }
  }
}
}  // namespace SP
