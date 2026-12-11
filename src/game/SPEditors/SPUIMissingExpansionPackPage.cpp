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
extern char     g_key_xhtml_dialog;       // [0x015285a4]
#include <stdio.h>
#include <intrin.h>
#include "SP/cSPUIMissingExpansionPackPage.h"
#include "SP/cSPUISearchBox.h"
#include "SP/cTribeTool.h"
void operator delete[](void*);  // 0x00f47380
struct WindowOps;
namespace EA { namespace UTFWin { class IWindow; } }
namespace EA { namespace UTFWinExtras { class WinXHTML; } }
namespace EA { namespace XHTML { namespace DOM { class Form; } } }
namespace EA { namespace UTFWinExtras { struct cXHTMLFrameSet {  // defined in UTFSpore_Win32/XHTMLFrameSet.cpp
    void SetCursors(unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00996280
    EA::UTFWinExtras::WinXHTML* GetFrame(wchar_t const*);  // 0x00996d40
    bool HandleLocationChange(EA::UTFWin::IWindow*, wchar_t const*, wchar_t const*, bool);  // 0x00997730
    bool HandleFormSubmit(EA::UTFWin::IWindow*, EA::XHTML::DOM::Form*);  // 0x009978b0
    bool Attach(WindowOps*, unsigned int);  // 0x009979f0
}; } }
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
struct String8;
bool GetURL(unsigned int, String8*);  // 0x006214c0
struct Key;
struct KeyVec;
bool GetListOfUnknownPartsAndPaints(Key const*, KeyVec*, KeyVec*);  // 0x004f5c60
char FUN_00809db0(void*, void const*);  // 0x00809db0

// ---- items of slice s006708d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj { void** vt; };
typedef void   (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV2ii)(void*, int, int);
typedef int    (__thiscall *FnVi2ii)(void*, int, int);
typedef void*  (__thiscall *FnV0)(void*);
struct FrameSet {
    void  Ctor(void* factory);                                   // 0x00996cc0
    void  Dtor();                                                // 0x009968a0
};
extern unsigned g_key_expansion_frame;    // [0x015282e4]
extern char     g_key_xhtml_dialog;       // [0x015285a4]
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
    bool ShowMissingExpansionPacks(const void* key);   // 0x00671840
};
// ---- items of slice s006708d0 end

// ---- items of slice s00671840 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                  // 0x01667bac (the empty wide string; its capacity end is 2 characters on)
extern const wchar_t kUrlAssetIdParam[] = L"?assetid=";          // 0x014009d0  L"?assetid="
extern const wchar_t kUrlAssetIdFormat[] = L"%016x";         // 0x014009c4  L"%016x"
extern const wchar_t kUrlBlocksFirst[] = L"?blocks=";           // 0x01400988  L"?blocks="
extern const wchar_t kUrlBlocksNext[] = L"&blocks=";            // 0x01400974  L"&blocks="
extern const wchar_t kUrlPaintsFirst[] = L"?paints=";           // 0x014009b0  L"?paints="
extern const wchar_t kUrlPaintsNext[] = L"&paints=";            // 0x0140099c  L"&paints="
extern const wchar_t kUrlKeyFormat[] = L"%08x!%08x";             // 0x01400960  L"%08x!%08x"
extern const wchar_t kUrlComma[];                 // 0x013f027c  L","
struct UrlString {                                // eastl::basic_string<wchar_t>
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
  UrlString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  // no destructor: the original frees by hand at the end of ShowMissingExpansionPacks (the function has no unwind table)
  void Free() {
    if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin) operator delete[](mpBegin);
  }
  void AppendString(const wchar_t* s);            // 0x00599bb0 (operator+=)
  void* sprintf(const wchar_t* fmt, ...);         // 0x004e0850
};
static const wchar_t* WideEnd(const wchar_t* p) { while (*p) ++p; return p; }
struct KeyTriple { unsigned instanceID, typeID, groupID; };
struct KeyList {                                  // eastl::vector<Key> (12-byte elements)
  KeyTriple* mpBegin; KeyTriple* mpEnd; KeyTriple* mpCapacity;
  KeyList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  void Free() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
};
struct IAuthManager_s0067_1840 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20();
  virtual bool IsOffline();                       // +0x24
};
struct AssetDirectory {
  bool GetServerId(const void* key, unsigned long long* out, int flag) const;   // 0x0054e530
};
struct DownloadMgr_s0067_1840 { char pad[0x58]; AssetDirectory* mpAssets; };
IAuthManager_s0067_1840* __cdecl Pollen_AuthManager();                     // 0x00607a60
DownloadMgr_s0067_1840* __cdecl FUN_0067cb30();                            // 0x0067cb30
// ---- items of slice s00671840 end

// @ 0x006715d0
MissingPage::MissingPage()
{
    *(void**)((char*)this + 4) = (void*)g_13ec458;
    m8 = 0;
    _ReadWriteBarrier();
    *(void**)this = (void*)g_1400944;
    *(void**)((char*)this + 4) = (void*)g_1400934;
    ((FrameSet*)((char*)this + 0xc))->Ctor((void*)FUN_00623f40);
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
    ((FrameSet*)((char*)this + 0xc))->Dtor();
    *(void**)((char*)this + 4) = (void*)g_13ec458;
    *(void**)this = (void*)g_13eb938;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x00671690
bool MissingPage::Init(void* w)
{
    void* old = mpContentWin;
    if (w != old) {
        if (w) ((FnV1)((VObj*)w)->vt[0])(w);
        mpContentWin = w;
        if (old) ((FnV1)((VObj*)old)->vt[1])(old);
    }
    if (!mpContentWin) return false;
    ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->SetCursors(0x1002, 0x1006, 0x1003, 0x1024);
    ((FnV1)((VObj*)w)->vt[0x104 / 4])(w);
    if (!((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->Attach(w, 0x34a5bc79)) return false;
    void* fr = ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->GetFrame((wchar_t const*)g_key_expansion_frame);
    void* nw = fr ? (char*)fr + 4 : 0;
    void* old2 = mpXHTMLWin;
    if (nw != old2) {
        if (nw) ((FnV1)((VObj*)nw)->vt[0])(nw);
        mpXHTMLWin = nw;
        if (old2) ((FnV1)((VObj*)old2)->vt[1])(old2);
    }
    return mpXHTMLWin != 0;
}

// @ 0x00671760
bool MissingPage::DoMessage(int unused, int* msg)
{
    (void)unused;
    if ((void*)msg[0] != mpXHTMLWin) return false;
    int k = msg[2];
    if (k == 0x3326e8a) {
        int* p = (int*)msg[6];
        return ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->HandleLocationChange((unsigned)msg[0], (unsigned)p[0], (unsigned)p[1], 0);
    }
    if (k == 0x3326e8b) {
        return ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->HandleFormSubmit((unsigned)msg[0], (unsigned)msg[6]);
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
bool MissingPage::ShowMissingExpansionPacks(const void* key)
{
    const bool offline = Pollen_AuthManager()->IsOffline();

    void* content = mpContentWin;
    void* flagWin = (void*)((FnVi2ii)((VObj*)content)->vt[0xf0 / 4])(content, 0x34a5bc7a, 1);
    if (flagWin) ((FnV2ii)((VObj*)flagWin)->vt[0x7c / 4])(flagWin, 1, offline);

    void* frame = ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->GetFrame((wchar_t const*)g_key_expansion_frame);
    if (!frame) return false;
    void* frameWin = (char*)frame + 4;
    ((FnV2ii)((VObj*)frameWin)->vt[0x7c / 4])(frameWin, 1, !offline);
    if (offline) return true;

    UrlString url;
    GetURL(0xf4a5bd1e, (String8*)&url);
    bool first = true;
    unsigned long long serverID;
    if (FUN_0067cb30()->mpAssets->GetServerId(key, &serverID, 0) && ((unsigned)serverID & (unsigned)(serverID >> 32)) != 0xffffffffu) {
        url.AppendString(kUrlAssetIdParam);
        url.sprintf(kUrlAssetIdFormat, (unsigned)serverID, (unsigned)(serverID >> 32));
        first = false;
    }

    KeyList paints;
    KeyList blocks;
    GetListOfUnknownPartsAndPaints((Key const*)key, (KeyVec*)&blocks, (KeyVec*)&paints);

    if (blocks.mpBegin != blocks.mpEnd) {
        url.AppendString(first ? kUrlBlocksFirst : kUrlBlocksNext);
        first = false;
        const int n = blocks.size();
        for (int i = 0; i < n; ++i) {
            url.sprintf(kUrlKeyFormat, blocks.mpBegin[i].groupID, blocks.mpBegin[i].instanceID);
            if (i != n - 1) ((WStr_s0042_92a0*)&url)->Append((unsigned short const*)kUrlComma, (unsigned short const*)(WideEnd(kUrlComma)));
        }
    }
    if (paints.mpBegin != paints.mpEnd) {
        url.AppendString(first ? kUrlPaintsFirst : kUrlPaintsNext);
        const int n = paints.size();
        for (int i = 0; i < n; ++i) {
            url.sprintf(kUrlKeyFormat, paints.mpBegin[i].groupID, paints.mpBegin[i].instanceID);
            if (i != n - 1) ((WStr_s0042_92a0*)&url)->Append((unsigned short const*)kUrlComma, (unsigned short const*)(WideEnd(kUrlComma)));
        }
    }

    unsigned frameKey = (unsigned)(size_t)((FnV0)((VObj*)frame)->vt[0x8c / 4])(frame);
    const bool handled = ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 0xc))->HandleLocationChange(frameKey, (unsigned)(size_t)url.mpBegin, 0, 0);
    paints.Free();
    blocks.Free();
    url.Free();
    return handled;
}
