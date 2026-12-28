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
void LocaleStringToLower(void* s);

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

struct il2c_vc0_s00672200 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc1_s00672200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s00672200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc3_s00672200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
struct il2c_vc4_s00672200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_005c3d90_s00672200 { void FUN_005c3d90(unsigned int); };
#define STANDIN_WSTRING_FIND
#include "SPGonzago/StandInCallees.h"
// @ 0x00672200
bool cSPUISearchBox_s0067_2200::Execute(int* p) {
    int v_l16[4];
    int t1114;
    bool t1119;
    int t1002 = (int)this;
    int t1003 = *(int*)&strBegin;
    if (t1003 == (int)strEnd) {
        return true;
    }
    if ((int)p != 0) {
        (v_l16[0]) = (int)g_01667bac;
        (v_l16[1]) = (int)g_01667bac;
        (v_l16[2]) = (int)g_01667bae;
        int t1012 = (int)((il2c_vc0_s00672200*)p)->s3();
        if (t1012 != 0) {
            ((C_005c3d90_s00672200*)&v_l16)->FUN_005c3d90(t1012);
            ((void(__cdecl*)(...))&LocaleStringToLower)((unsigned int)((int)((int)&v_l16)));
            if (((int)((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)&v_l16)->find((const wchar_t*)strBegin, 0)) != (-1)) {
                int t1029 = (v_l16[0]);
                if ((((v_l16[2]) - t1029) & (-2)) > 2) {
                    if (t1029 != 0) {
                        operator delete[]((void *)t1029);
                    }
                }
                return true;
            }
        }
        int t1040 = (int)((il2c_vc1_s00672200*)p)->s4();
        if (t1040 != 0) {
            ((C_005c3d90_s00672200*)&v_l16)->FUN_005c3d90(t1040);
            ((void(__cdecl*)(...))&LocaleStringToLower)((unsigned int)((int)((int)&v_l16)));
            if (((int)((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)&v_l16)->find((const wchar_t*)strBegin, 0)) != (-1)) {
                t1114 = (int)&v_l16;
                ((WideStr*)t1114)->DeallocateSelf();
                t1119 = true;
                return t1119;
            }
        }
        int t1059 = (int)((il2c_vc2_s00672200*)p)->s5();
        if (t1059 != 0) {
            ((C_005c3d90_s00672200*)&v_l16)->FUN_005c3d90(t1059);
            ((void(__cdecl*)(...))&LocaleStringToLower)((unsigned int)((int)((int)&v_l16)));
            if (((int)((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)&v_l16)->find((const wchar_t*)strBegin, 0)) != (-1)) {
                t1114 = (int)&v_l16;
                ((WideStr*)t1114)->DeallocateSelf();
                t1119 = true;
                return t1119;
            }
        }
        int t1075 = (v_l16[0]);
        if (t1075 != (v_l16[1])) {
            *(unsigned short*)t1075 = (unsigned short)(0);
            (v_l16[1]) = (v_l16[0]);
        }
        ((il2c_vc3_s00672200*)p)->s8((int)((int)((int)&v_l16)));
        if ((v_l16[0]) != (v_l16[1])) {
            ((void(__cdecl*)(...))&LocaleStringToLower)((unsigned int)((int)((int)&v_l16)));
            if (((int)((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)&v_l16)->find((const wchar_t*)strBegin, 0)) != (-1)) {
                t1114 = (int)&v_l16;
                ((WideStr*)t1114)->DeallocateSelf();
                t1119 = true;
                return t1119;
            }
        }
        int t1098 = (int)((il2c_vc4_s00672200*)p)->s12();
        if (t1098 != 0) {
            ((C_005c3d90_s00672200*)&v_l16)->FUN_005c3d90(t1098);
            ((void(__cdecl*)(...))&LocaleStringToLower)((unsigned int)((int)((int)&v_l16)));
            if (((int)((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)&v_l16)->find((const wchar_t*)strBegin, 0)) != (-1)) {
                t1114 = (int)&v_l16;
                ((WideStr*)t1114)->DeallocateSelf();
                t1119 = true;
                return t1119;
            }
        }
        t1003 = (v_l16[0]);
        if ((((v_l16[2]) - t1003) & (-2)) > 2) {
            if (t1003 != 0) {
                operator delete[]((void *)t1003);
            }
        }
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
