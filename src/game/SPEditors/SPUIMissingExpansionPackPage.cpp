// src/game/SPEditors/SPUIMissingExpansionPackPage.cpp -- migrated from slice(s) s00671840, s006708d0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIMissingExpansionPackPage.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_1400934[];
extern "C" char g_1400944[];
extern "C" void FUN_00623f40();

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"

// unnamed retail callees and globals (address in the comment)
extern unsigned g_key_expansion_frame;    // [0x015282e4]
extern "C" char     g_key_xhtml_dialog;       // [0x015285a4]
#include <stdio.h>
#include <intrin.h>
#include "SP/cSPUIMissingExpansionPackPage.h"
#include "SP/cSPUISearchBox.h"
#include "SP/cTribeTool.h"
#include "SP/EastlStandIns.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
struct UrlString_s0059_9bb0 {  // defined in SPEditors/SmallFunctions.cpp
    void AppendString(wchar_t const*);  // 0x00599bb0
};
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen { SP::Pollen::IAuthManager* AuthManager(); } }  // 0x00607a60
void operator delete[](void*);  // 0x00f47380
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
struct String8;
extern "C" bool GetURL(unsigned int, String8*) throw(...);  // 0x006214c0
struct Key;
struct KeyVec;
bool GetListOfUnknownPartsAndPaints(Key const*, KeyVec*, KeyVec*);  // 0x004f5c60
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0

// ---- items of slice s006708d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj { void** vt; };
typedef void   (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV2ii)(void*, int, int);
typedef int    (__thiscall *FnVi2ii)(void*, int, int);
typedef void*  (__thiscall *FnV0)(void*);
extern unsigned g_key_expansion_frame;    // [0x015282e4]
extern "C" char     g_key_xhtml_dialog;       // [0x015285a4]
struct MissingPage {
    void** vt;            // +0x00
    void** vt4;           // +0x04
    int    m8;            // +0x08
    char   fs[0x64];      // +0x0c .. +0x70  (cXHTMLFrameSet)
    void*  mpContentWin;  // +0x70
    void*  mpXHTMLWin;    // +0x74

    MissingPage();
    MissingPage* Destroy(unsigned flags);
    bool Init(void* w);
    bool DoMessage(int unused, int* msg);
    void SetVisibility(int vis);
    bool ShowMissingExpansionPacks(const EA::ResourceMan::Key* key);   // 0x00671840
};
// ---- items of slice s006708d0 end

// ---- items of slice s00671840 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                  // 0x01667bac (the empty wide string; its capacity end is 2 characters on)
extern const wchar_t kUrlAssetIdParam[] = L"?assetid=";          // 0x014009d0  L"?assetid="
// wide text: SP::string::sprintf (0x004e0850) is declared for char but formats the wide string
extern const wchar_t kUrlAssetIdFormat[] = L"%016x";       // 0x014009c4  L"%016x"
extern const wchar_t kUrlBlocksFirst[] = L"?blocks=";           // 0x01400988  L"?blocks="
extern const wchar_t kUrlBlocksNext[] = L"&blocks=";            // 0x01400974  L"&blocks="
extern const wchar_t kUrlPaintsFirst[] = L"?paints=";           // 0x014009b0  L"?paints="
extern const wchar_t kUrlPaintsNext[] = L"&paints=";            // 0x0140099c  L"&paints="
extern const wchar_t kUrlKeyFormat[] = L"%08x!%08x";           // 0x01400960  L"%08x!%08x"
extern "C" const wchar_t kUrlComma[];                 // 0x013f027c  L","
struct UrlString : SP::string {                   // eastl::basic_string<wchar_t>
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
  UrlString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  ~UrlString() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
  void Append(const wchar_t* text)
  {
    const wchar_t* end = text;
    while (*end)
      ++end;
    ((WStr_s0042_92a0*)this)->Append((unsigned short const*)text, (unsigned short const*)(text + (end - text)));
  }
};
struct KeyTriple { unsigned instanceID, typeID, groupID; };
struct KeyList {                                  // eastl::vector<Key> (12-byte elements)
  KeyTriple* mpBegin; KeyTriple* mpEnd; KeyTriple* mpCapacity; int mAllocator[2];
  KeyList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~KeyList() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};
struct cPageWindow {                              // a window, for the one member this file needs by its real type
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
  virtual void SetFlag(int flag, bool value);     // +0x7c
  virtual void v80(); virtual void v84(); virtual void v88();
  virtual EA::UTFWin::IWindow* GetWindow();       // +0x8c
};
struct IAuthManager_s0067_1840 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20();
  virtual bool IsOffline();                       // +0x24
};
struct DownloadMgr_s0067_1840 { char pad[0x58]; SP::Pollen::PollinatorAssetDirectory* mpAssets; };
extern "C" DownloadMgr_s0067_1840* __cdecl Pollinator_0067cb30() throw(...);                            // 0x0067cb30
// ---- items of slice s00671840 end

// @ 0x006715d0
MissingPage::MissingPage()
{
    *(void**)((char*)this + 4) = (void*)g_13ec458;
    m8 = 0;
    _ReadWriteBarrier();
    *(void**)this = (void*)g_1400944;
    *(void**)((char*)this + 4) = (void*)g_1400934;
    ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->cXHTMLFrameSet::cXHTMLFrameSet((EA::UTFWinExtras::cXHTMLFrameSet::FrameFactoryFn)FUN_00623f40);
    mpContentWin = 0;
    mpXHTMLWin = 0;
    _ReadWriteBarrier();
    ((FnV1)((VObj*)((char*)this + 0xc))->vt[0])((char*)this + 0xc);
}

// @ 0x00671630
MissingPage* MissingPage::Destroy(unsigned flags)
{
    *(void**)this = (void*)g_1400944;
    *(void**)((char*)this + 4) = (void*)g_1400934;
    _ReadWriteBarrier();
    if (mpXHTMLWin) ((FnV1)((VObj*)mpXHTMLWin)->vt[1])(mpXHTMLWin);
    if (mpContentWin) ((FnV1)((VObj*)mpContentWin)->vt[1])(mpContentWin);
    ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->~cXHTMLFrameSet();
    *(void**)((char*)this + 4) = (void*)g_13ec458;
    *(void**)this = (void*)g_13eb938;
    if (flags & 1) operator delete[](this);
    return this;
}

struct il2c_vc0_s00671690 {
    virtual void s0();
};
struct il2c_vc1_s00671690 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00671690 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc3_s00671690 {
    virtual void s0();
};
struct il2c_vc4_s00671690 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015282e4[];
// @ 0x00671690
bool MissingPage::Init(void* w)
{
    int t1039;
    bool t1056;
    int t1004 = *(int*)&mpContentWin;
    if ((int)w != t1004) {
        if ((int)w != 0) {
            ((il2c_vc0_s00671690*)w)->s0();
        }
        *(int*)&mpContentWin = (int)w;
        if (t1004 != 0) {
            ((il2c_vc1_s00671690*)t1004)->s1();
        }
    }
    if ((int)mpContentWin != 0) {
        int t1019 = (int)this + 12;
        ((EA::UTFWinExtras::cXHTMLFrameSet*)t1019)->SetCursors(4098, 4102, 4099, 4132);
        ((il2c_vc2_s00671690*)w)->s65((int)this);
        if ((unsigned char)((int)((EA::UTFWinExtras::cXHTMLFrameSet*)t1019)->Attach((WindowOps *)w, 883276921)) != (unsigned char)0) {
            int t1036 = (int)((EA::UTFWinExtras::cXHTMLFrameSet*)t1019)->GetFrame((wchar_t const *)(((int)((int)(*(int*)g_015282e4)))));
            if (t1036 != 0) {
                t1039 = t1036 + 4;
            } else {
                t1039 = 0;
            }
            int t1040 = *(int*)&mpXHTMLWin;
            if (t1039 != t1040) {
                if (t1039 != 0) {
                    ((il2c_vc3_s00671690*)t1039)->s0();
                }
                *(int*)&mpXHTMLWin = t1039;
                if (t1040 != 0) {
                    ((il2c_vc4_s00671690*)t1040)->s1();
                }
            }
            return (((int)mpXHTMLWin != 0));
        }
    }
    return false;
}

// @ 0x00671760
bool MissingPage::DoMessage(int unused, int* msg)
{
    (void)unused;
    if ((void*)msg[0] != mpXHTMLWin) return false;
    int k = msg[2];
    if (k == 0x3326e8a) {
        int* p = (int*)msg[6];
        return ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->HandleLocationChange((EA::UTFWin::IWindow*)((unsigned)msg[0]), (wchar_t const*)((unsigned)p[0]), (wchar_t const*)((unsigned)p[1]), 0);
    }
    if (k == 0x3326e8b) {
        return ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->HandleFormSubmit((EA::UTFWin::IWindow*)((unsigned)msg[0]), (EA::XHTML::DOM::Form*)((unsigned)msg[6]));
    }
    if (k == 0x43b0aee) {
        FUN_00809db0(0, &g_key_xhtml_dialog);
        return true;
    }
    return false;
}

// @ 0x006717e0
void MissingPage::SetVisibility(int vis)
{
    void* fr = ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->GetFrame((wchar_t const*)g_key_expansion_frame);
    if (fr) {
        void* p = (char*)fr + 4;
        ((FnV2ii)((VObj*)p)->vt[0x7c / 4])(p, 1, vis);
    }
    void* x = mpContentWin;
    void* r = (void*)((FnVi2ii)((VObj*)x)->vt[0xf0 / 4])(x, 0x34a5bc7a, 1);
    if (r) ((FnV2ii)((VObj*)r)->vt[0x7c / 4])(r, 1, vis);
}

// @ 0x00671840
// Tell the page's server which parts and paints of an asset are unknown here. Offline, only the notice is shown.
bool MissingPage::ShowMissingExpansionPacks(const EA::ResourceMan::Key* key)
{
    const bool offline = ((IAuthManager_s0067_1840*)SP::Pollen::AuthManager())->IsOffline();
    cPageWindow* const notice = (cPageWindow*)((FnVi2ii)((VObj*)mpContentWin)->vt[0xf0 / 4])(mpContentWin, 0x34a5bc7a, 1);
    if (notice)
        notice->SetFlag(1, offline);

    EA::UTFWinExtras::cXHTMLFrameSet* const frames = (EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc);
    void* const frame = frames->GetFrame((wchar_t const*)g_key_expansion_frame);
    if (frame) {
        ((cPageWindow*)((char*)frame + 4))->SetFlag(1, !offline);
        if (!offline) {
            UrlString url;
            GetURL(0xf4a5bd1e, (String8*)&url);
            bool first = true;
            unsigned long long serverID;
            SP::Pollen::PollinatorAssetDirectory* const assets = Pollinator_0067cb30()->mpAssets;
            if (assets->GetServerId(*key, &serverID, 0) && serverID != 0xffffffffffffffffULL) {
                ((UrlString_s0059_9bb0*)&url)->AppendString(kUrlAssetIdParam);
                url.sprintf((const char*)kUrlAssetIdFormat, (unsigned)serverID, (unsigned)(serverID >> 32));
                first = false;
            }

            KeyList blocks;
            KeyList paints;
            GetListOfUnknownPartsAndPaints((Key const*)key, (KeyVec*)&blocks, (KeyVec*)&paints);
            if (!blocks.empty() || !paints.empty()) {
                if (!blocks.empty()) {
                    ((UrlString_s0059_9bb0*)&url)->AppendString(first ? kUrlBlocksFirst : kUrlBlocksNext);
                    const int n = blocks.size();
                    for (int i = 0; i < n; ++i) {
                        url.sprintf((const char*)kUrlKeyFormat, blocks.mpBegin[i].groupID, blocks.mpBegin[i].instanceID);
                        if (i != n - 1)
                            url.Append(L",");
                    }
                    first = false;
                }
                if (!paints.empty()) {
                    url.Append(first ? kUrlPaintsFirst : kUrlPaintsNext);
                    const int n = paints.size();
                    for (int i = 0; i < n; ++i) {
                        url.sprintf((const char*)kUrlKeyFormat, paints.mpBegin[i].groupID, paints.mpBegin[i].instanceID);
                        if (i != n - 1)
                            url.Append(L",");
                    }
                }
            }
            return frames->HandleLocationChange(((cPageWindow*)frame)->GetWindow(), url.mpBegin, 0, false);
        }
        return true;
    }
    return false;
}
extern "C" char g_key_xhtml_dialog = -89;  // 0x015285a4
