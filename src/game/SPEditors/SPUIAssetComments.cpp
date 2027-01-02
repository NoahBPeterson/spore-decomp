// src/game/SPEditors/SPUIAssetComments.cpp -- migrated from slice(s) s0064dbd0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIAssetComments.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1525ba4[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPUIAssetComments.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPUIAssetGrid.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "SP/Accessor.h"
#include "SP/EastlStandIns.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" int64_t __cdecl FUN_0092d710(wchar_t*, int, int) throw(...);
extern const wchar_t* g_CommentsFrame;  // 0x015258dc
extern void* g_sporeprofile;           // 0x015258e0
extern uint32_t g_sporeprofileLen;     // 0x015f9a28
extern char g_vtbl_cSPUIAssetComments_primary[];    // 0x013ff9fc
extern char g_vtbl_cSPUIAssetComments_secondary[];  // 0x013ff9ec
extern char g_vtbl_cSPUIAssetComments_base[];       // 0x013ec458
extern char g_vtbl_cEditorResource[];               // 0x013eb938
#include <intrin.h>
#include "SP/cPollinator.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cSPUIAssetVerbs.h"
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
void operator delete[](void*);  // 0x00f47380
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
extern "C" void FUN_0066a5e0();        // FlagKey::FlagKey(this, fill, value)              @ 0x66a5e0
extern uint32_t g_140042c;             // 0x0140042c: value word written into a fresh FlagKey
extern void* gEmptyBucketArray;                                                  // 0x154df28 (empty hashtable sentinel)

extern "C" void FUN_00623f40();  // 0x00623f40 frame factory callback (a thiscall cXHTMLFrameSet::FrameFactoryFn)
// ---- items of slice s0064dbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** VT(void* p) { return *(void***)p; }
struct PBase1 {
    virtual void pv();
};
struct PBase2 {
    virtual void pv();
    int mRef;
    PBase2() : mRef(0) {}
};
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" int64_t __cdecl FUN_0092d710(wchar_t*, int, int) throw(...);
extern const wchar_t* g_CommentsFrame;  // 0x015258dc
extern void* g_sporeprofile;           // 0x015258e0
extern uint32_t g_sporeprofileLen;     // 0x015f9a28
extern char g_vtbl_cSPUIAssetComments_primary[];    // 0x013ff9fc
extern char g_vtbl_cSPUIAssetComments_secondary[];  // 0x013ff9ec
extern char g_vtbl_cSPUIAssetComments_base[];       // 0x013ec458
extern char g_vtbl_cEditorResource[];               // 0x013eb938
namespace SP {
struct cSPUIAssetComments_s0064_dbd0 : PBase1, PBase2 {
    EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;  // +0x0c
    void* mpContentWin;       // +0x70
    void* mpXHTMLWin;         // +0x74

    cSPUIAssetComments_s0064_dbd0();
    bool Init(WindowOps* win);  // 0x0064e230 (SP::cSPUIAssetComments::Init)
    void SetVisibility(int visible);  // 0x0064e400 (SP::cSPUIAssetComments::SetVisibility)
    bool LoadAssetComments();  // 0x0064e460 (SP::cSPUIAssetComments::LoadAssetComments)
    bool DoMessage(void* sender, int* msg);
    void* deleting_dtor(unsigned flags);
};  // namespace SP
}
// ---- items of slice s0064dbd0 end


// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" int64_t __cdecl GetURL(uint32_t, void*) throw(...);    // FUN_006214c0

// @ 0x0064e170
SP::cSPUIAssetComments_s0064_dbd0::cSPUIAssetComments_s0064_dbd0() : mFrameSet((EA::UTFWinExtras::cXHTMLFrameSet::FrameFactoryFn)FUN_00623f40)
{
    mpContentWin = 0;
    mpXHTMLWin = 0;
    _ReadWriteBarrier();
    ((void(__thiscall*)(void*))VT((char*)this + 0xc)[0])((char*)this + 0xc);
}

// @ 0x0064e1d0
void* SP::cSPUIAssetComments_s0064_dbd0::deleting_dtor(unsigned flags)
{
    *(void**)this = g_vtbl_cSPUIAssetComments_primary;
    *(void**)((char*)this + 4) = g_vtbl_cSPUIAssetComments_secondary;
    _ReadWriteBarrier();
    if (mpXHTMLWin)
        ((void(__thiscall*)(void*))VT(mpXHTMLWin)[1])(mpXHTMLWin);
    if (mpContentWin)
        ((void(__thiscall*)(void*))VT(mpContentWin)[1])(mpContentWin);
    mFrameSet.~cXHTMLFrameSet();
    *(void**)((char*)this + 4) = g_vtbl_cSPUIAssetComments_base;
    *(void**)this = g_vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0064e230
bool SP::cSPUIAssetComments_s0064_dbd0::Init(WindowOps* win)
{
    void* old = mpContentWin;
    if (win != old) {
        if (win)
            ((void(__thiscall*)(void*))VT(win)[0])(win);
        mpContentWin = win;
        if (old)
            ((void(__thiscall*)(void*))VT(old)[1])(old);
    }
    if (mpContentWin != 0) {
        mFrameSet.SetCursors(0x1002, 0x1006, 0x1003, 0x1024);
        ((void(__thiscall*)(void*, void*))VT(win)[0x104 / 4])(win, this);
        if (mFrameSet.Attach(win, 0x53f6d0f)) {
            void* fr = mFrameSet.GetFrame(g_CommentsFrame);
            void* frame = fr ? (char*)fr + 4 : 0;
            void* oldw = mpXHTMLWin;
            if (frame != oldw) {
                if (frame)
                    ((void(__thiscall*)(void*))VT(frame)[0])(frame);
                mpXHTMLWin = frame;
                if (oldw)
                    ((void(__thiscall*)(void*))VT(oldw)[1])(oldw);
            }
            return mpXHTMLWin != 0;
        }
    }
    return false;
}

// @ 0x0064e300
bool SP::cSPUIAssetComments_s0064_dbd0::DoMessage(void* sender, int* msg)
{
    (void)sender;
    if (*msg != *(int*)((char*)this + 0x74))
        return false;
    int id = msg[2];
    if (id == 0x3326e8a) {
        int* pp = (int*)msg[6];
        if (*pp != 0) {
            if (wcsncmp((const wchar_t*)*pp, (const wchar_t*)g_sporeprofile, g_sporeprofileLen) == 0) {
                wchar_t* rest = (wchar_t*)(*pp + g_sporeprofileLen * 2);
                if (rest) {
                    int64_t parsed = FUN_0092d710(rest, 0, 10);
                    void* ms = SP::MessageServer();
                    ((void(__thiscall*)(void*, uint32_t, int64_t*, int))VT(ms)[0x14 / 4])(ms, 0x6299932, &parsed, 0);
                }
            } else {
                return mFrameSet.HandleLocationChange((EA::UTFWin::IWindow*)*msg, (const wchar_t*)*pp, (const wchar_t*)pp[1], false);
            }
        }
    } else if (id == 0x3326e8b) {
        EA::XHTML::DOM::Form* p6 = (EA::XHTML::DOM::Form*)msg[6];
        return mFrameSet.HandleFormSubmit((EA::UTFWin::IWindow*)*msg, p6);
    } else if (id == 0x43b0aee) {
        FUN_00809db0(0, (void*)g_1525ba4);
        return true;
    }
    return false;
}

// @ 0x0064e400
void SP::cSPUIAssetComments_s0064_dbd0::SetVisibility(int visible)
{
    void* fr = mFrameSet.GetFrame(g_CommentsFrame);
    if (fr) {
        void* w = (char*)fr + 4;
        ((void(__thiscall*)(void*, int, int))VT(w)[0x7c / 4])(w, 1, visible);
    }
    typedef void* (__thiscall *FindFn)(void*, uint32_t, int);
    FindFn fn = (FindFn)VT(mpContentWin)[0xf0 / 4];
    void* w2 = fn(mpContentWin, 0x561dd60, 1);
    if (w2)
        ((void(__thiscall*)(void*, int, int))VT(w2)[0x7c / 4])(w2, 1, visible);
}

// @ 0x0064e460
bool SP::cSPUIAssetComments::LoadAssetComments(unsigned __int64 a1)
{
    void* am = SP::Pollen::AuthManager();
    bool auth = ((bool(__thiscall*)(void*))VT(am)[0x24 / 4])(am);
    void* cw = mpContentWin;
    void* w = ((void*(__thiscall*)(void*, uint32_t, int))(*(void***)cw)[0xf0 / 4])(cw, 0x561dd60, 1);
    if (w)
        ((void(__thiscall*)(void*, int, bool))(*(void***)w)[0x7c / 4])(w, 1, auth);
    void* fr = mFrameSet.GetFrame(g_CommentsFrame);
    if (fr) {
        void* frame = (char*)fr + 4;
        ((void(__thiscall*)(void*, int, bool))(*(void***)frame)[0x7c / 4])(frame, 1, !auth);
        if (!auth) {
            struct WStrBuf {
                wchar_t* mpBegin;
                wchar_t* mpEnd;
                wchar_t* mpCapacity;
                void* mpAllocator;
                ~WStrBuf() {
                    if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
                        operator delete[](mpBegin);
                }
            };
            extern wchar_t gEmptyString16[];
            WStrBuf url;
            url.mpBegin = gEmptyString16;
            url.mpEnd = gEmptyString16;
            url.mpCapacity = gEmptyString16 + 1;
            GetURL(0x53f0df9, &url);
            ((SP::string*)&url)->sprintf((const char*)L"%I64u", a1);
            return mFrameSet.HandleLocationChange(
                ((EA::UTFWin::IWindow*(__thiscall*)(void*))(*(void***)fr)[0x8c / 4])(fr),
                url.mpBegin, 0, 0);
        }
        return true;
    }
    return false;
}

// globals this file uses, with the values the game starts with
uint32_t g_sporeprofileLen = 0;  // 0x015f9a28
