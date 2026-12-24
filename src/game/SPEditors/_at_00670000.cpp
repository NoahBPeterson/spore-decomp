// src/game/SPEditors/_at_00670000.cpp -- migrated from slice s00671840 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00670000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical declarations used by the other files of this object file.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1400f30[];

#include <intrin.h>
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
extern wchar_t gEmptyString16[];
extern "C" char g_13ec458[];

void operator delete[](void*);  // 0x00f47380
namespace mig_0092d3e0 { long double FUN_0092ddc0_s0092d3e0(const wchar_t* s, const wchar_t** end); }  // 0x0092ddc0

struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
typedef void* (__thiscall *FnV0)(void*);
typedef void* (__thiscall *FnV1p)(void*, void*);

// eastl::basic_string<wchar_t> as this object file sees it
struct WideStr {
  void Assign(unsigned short* s);   // 0x005c3d90
  void Assign(unsigned short* a, unsigned short* b);   // 0x00672750
  long long Find(unsigned short* sub, int pos);
  void DeallocateSelf();   // 0x00933960
};
void FUN_006b8f40(void* s);

// @ 0x00671b80
long double ParseFloatW(const wchar_t* s) {
  const wchar_t* end;
  return mig_0092d3e0::FUN_0092ddc0_s0092d3e0(s, &end);
}

// Local view of SP::cSPUISearchBox for Execute, which the canonical header does not declare.
// The layout mirrors SP::cSPUISearchBox (mSearchString at +0x58).
struct cSPUISearchBox_s0067_2200 {
  char pad00[0x58];
  unsigned short* strBegin; // +0x58
  unsigned short* strEnd;   // +0x5c
  unsigned short* strCap;   // +0x60
  bool Execute(int* p);
};

// @ 0x00672200
bool cSPUISearchBox_s0067_2200::Execute(int* p) {
  unsigned short* local[3];
  if (strBegin == strEnd) return true;
  if (p) {
    local[0] = (unsigned short*)((char*)gEmptyString16);
    local[1] = (unsigned short*)((char*)gEmptyString16);
    local[2] = (unsigned short*)((char*)gEmptyString16) + 1;
    bool found = false;
    unsigned short* s = (unsigned short*)((FnV0)((VObj*)p)->vt[3])(p);
    if (s) {
      ((WideStr*)local)->Assign(s);
      FUN_006b8f40(local);
      if (((WideStr*)((char*)this + 0x58))->Find((unsigned short*)local, 0) != -1) found = true;
    }
    if (!found) {
      s = (unsigned short*)((FnV0)((VObj*)p)->vt[4])(p);
      if (s) {
        ((WideStr*)local)->Assign(s);
        FUN_006b8f40(local);
        if (((WideStr*)((char*)this + 0x58))->Find((unsigned short*)local, 0) != -1) found = true;
      }
    }
    if (!found) {
      s = (unsigned short*)((FnV0)((VObj*)p)->vt[5])(p);
      if (s) {
        ((WideStr*)local)->Assign(s);
        FUN_006b8f40(local);
        if (((WideStr*)((char*)this + 0x58))->Find((unsigned short*)local, 0) != -1) found = true;
      }
    }
    if (!found) {
      if (local[0] != local[1]) { *local[0] = 0; local[1] = local[0]; }
      ((FnV1p)((VObj*)p)->vt[8])(p, local);
      if (local[0] != local[1]) {
        FUN_006b8f40(local);
        if (((WideStr*)((char*)this + 0x58))->Find((unsigned short*)local, 0) != -1) found = true;
      }
    }
    if (!found) {
      s = (unsigned short*)((FnV0)((VObj*)p)->vt[0xc])(p);
      if (s) {
        ((WideStr*)local)->Assign(s);
        FUN_006b8f40(local);
        if (((WideStr*)((char*)this + 0x58))->Find((unsigned short*)local, 0) != -1) found = true;
      }
    }
    if (found) {
      ((WideStr*)local)->DeallocateSelf();
      return true;
    }
    if ((((unsigned)((char*)local[2] - (char*)local[0]) & 0xfffffffe) > 2) && local[0])
      operator delete[](local[0]);
  }
  return false;
}

// the cXHTMLFrameSet a cSPUISporeGuidePage holds by value (+8 .. +0x6c)
struct SporeGuidePage {
  void* vt;             // +0
  int m4;               // +4
  char fs[0x64];        // +8 .. +0x6c
  void* m6c;            // +0x6c
  SporeGuidePage();
  SporeGuidePage* Destroy(unsigned char flags);
};

// @ 0x00672400
SporeGuidePage::SporeGuidePage() {
  m4 = 0;
  vt = (void*)g_1400f30;
  ((EA::UTFWinExtras::cXHTMLFrameSet*)&fs)->EA::UTFWinExtras::cXHTMLFrameSet::cXHTMLFrameSet(0);
  m6c = 0;
  _ReadWriteBarrier();
  ((FnV1)((VObj*)&fs)->vt[0])(&fs);
}

// @ 0x00672440
SporeGuidePage* SporeGuidePage::Destroy(unsigned char flags) {
  vt = (void*)g_1400f30;
  _ReadWriteBarrier();
  if (m6c) ((FnV1)((VObj*)m6c)->vt[1])(m6c);
  ((EA::UTFWinExtras::cXHTMLFrameSet*)&fs)->~cXHTMLFrameSet();
  vt = (void*)g_13ec458;
  if (flags & 1) operator delete[](this);
  return this;
}
