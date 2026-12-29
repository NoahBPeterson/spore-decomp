// src/game/SPEditors/SPUIFeedList.cpp -- migrated from slice(s) s00662d70, s00661d10 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIFeedList.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/cSPUIFeedFilter.h"
#include "EA/Messaging/IHandler.h"
#include "SP/cSPUIFeedList.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include "sse_helpers.h"
#include "SP/cSPUIFeedListCategory.h"
#include "Spui/SPUIHelpers.h"
#include "EA/UTFWin/IWindow.h"
struct FeedItem;
struct FeedCategory;
struct cSPUIFeedListItem;
struct ObjFeed_s00ad_2810 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetBoundingRadius();  // 0x00ad2810
};
struct cSteerConfig_s00c3_7480 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetDamping();  // 0x00c37480
};
struct cSPUIFeedListCategory {  // defined in SPEditors/SPUIFeedListCategory.cpp
    void FUN_00664390(float, float, float, float);  // 0x00664390
    void Update(unsigned int);  // 0x00663ef0
    void Refresh();  // 0x00665870
    void FUN_00664440();  // 0x00664440
    FeedItem* FUN_00664640(int);  // 0x00664640
    FeedItem* FUN_00664680(int);  // 0x00664680
    void Expand(bool expanded);   // 0x00664480
};
struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    float* GetIconKey(float*);  // 0x006665e0
};
struct FeedItem {  // defined in SPEditors/SPUIFeedListItem.cpp
    void FUN_006673a0(bool);  // 0x006673a0
};
struct UIWindowInterface;
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface*) throw(...);  // 0x00806bf0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
void UpdateMouseFocus(int);  // 0x00804f50
namespace SP { class cSPUIAssetBrowser; }
namespace SP { ::SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
using EA::UTFWin::IWindow;

// ---- items of slice s00661d10 begin (TODO(rewrite): local stubs, replace by canonical classes)

struct ObjX { };
struct ElemA { };   // 0x00664640
struct ElemB { };   // 0x00664680
struct ElemD { };           // 0x00664440
struct Obj50 { virtual int AddRef(); virtual int Release(); };  // 0x006673a0
struct Obj34 { char pad00[0x10]; int m10; char pad14[4]; int m18; char pad1c[4]; void* m20; };
struct ObjM20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int  Slot40();                       // +0x40
};
struct ObjOther { char pad[0x2c]; float m2c; };  // 0x00ad2810
struct FeedTreeNode {
    char pad00[0x14];
    IWindow* mWin;     // +0x14
    bool b18;          // +0x18
    bool b19;          // +0x19
};
struct FeedList {
    char      pad00[0x10];
    bool      m10;                 // +0x10
    bool      m11;                 // +0x11
    char      pad12;
    bool      m13;                 // +0x13
    int       m14;                 // +0x14
    int       m18;                 // +0x18
    float     m1c;                 // +0x1c
    cSPUILayout* mLayout20;        // +0x20
    IWindow*  m24;                 // +0x24
    IWindow*  m28;                 // +0x28
    char      pad2c[8];
    Obj34*    m34;                 // +0x34
    ElemA**   m38;                 // +0x38 (vector begin)
    ElemA**   m3c;                 // +0x3c (vector end)
    char      pad40[0x10];
    Obj50*    m50;                 // +0x50
    void*     m54;                 // +0x54
    uint32_t  m58, m5c, m60;       // +0x58
    union { uint32_t m64; cSPUILayout* mLayout64; };  // +0x64
    IWindow*  m68;                 // +0x68
    IWindow*  m6c;                 // +0x6c
    IWindow*  m70;                 // +0x70
    IWindow*  m74;                 // +0x74
    IWindow*  m78;                 // +0x78
    char      pad7c[0x14];
    float     m90, m94, m98;       // +0x90
    char      pad9c[4];
    FeedTreeNode* mEnd;            // +0xa0
    FeedTreeNode* mBegin;          // +0xa4
    char      padA8[0x10];
    char      mHash[0x20];         // +0xb8 hashtable<Key, cSPUILayout*>
    int       md8, mdc;            // +0xd8 depth

    // defined in this slice
    void  FUN_006624d0(int param);
    void  FUN_00662540();
    void  Init(int* param2, void* param3);
    void  FUN_00662750(int param2, int param3, char param4);
    bool  FUN_006627d0(void* a, int* msg);
    void  FUN_006628d0();
    __declspec(noinline) void  Shutdown();
    __declspec(noinline) void  SetActive(bool v);
    __declspec(noinline) void  SetHidden(bool v);
    __declspec(noinline) struct FeedCategory* FindCategory(unsigned int id);
    void  FUN_00662920(bool v);
    int   FUN_00662960(void* arg);
    int   FUN_006629a0(void* arg);
    void  FUN_006629e0();
    void* FUN_00662a20(uint32_t idx);
    void* FUN_00662a40(int id);
    void  ExpandAllCategories(void* arg);
    void  FUN_00662ad0();
    void  FUN_00662b40(void* obj);
    void  FUN_00662c10(void* w);
    void  FUN_00662c70(void* obj);

    // external callees (ecx = this)
    void  CreateFilterButtons(int param, int a, int b, int* out);  // 0x00661d10
    void  DoMessage();                                             // 0x0065fd30
    void  GetSupportedFilterTypes(int param);                      // 0x006600c0
    bool  FUN_00661a10(int param);                                 // 0x00661a10
    bool  FUN_00661c00(int param, int b);                          // 0x00661c00
    bool  FUN_00661b10(int param);                                 // 0x00661b10
};
// ---- items of slice s00661d10 end

// ---- items of slice s00662d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyHolder;
extern "C" void  SPUIHelpers_UpdateScrollFrameVertical(void* w);
extern "C" int   GetTutorialToolPrice(int obj, int key, int def) throw(...); // 0x004e1c30
extern "C" char vtbl_IHandlerRC[];    // 0x013eb384
extern "C" char g_13ec458[];         // 0x013ec458 shared base vtable
extern int gVtC;   // 0x0140016c (equiv t2)
extern int gVtD;   // 0x0140015c (equiv t2)
extern int gVtE;   // 0x0140014c (equiv t2)
extern "C" void* g_13eb394[];        // 0x013eb394 base-class vtable
extern "C" char vtbl_cEditorResource[];   // 0x013eb938
extern "C" int   GetSetting4();                          // 0x00401040
namespace SP { cSPUIAssetBrowser* SporeGuide(); }        // 0x00401040
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                         // 0x009512c0 (UI heap)
extern "C" void  FUN_00663ef0(int v);
extern "C" void* FUN_00662c10(void* v);
extern "C" void* FUN_006629a0(int v);
extern "C" void* FUN_00662960(int v);
extern "C" void  FUN_006629e0(void* p);
typedef void(__thiscall* FnP)(void*);
typedef void(__thiscall* FnThV)(void*);
typedef void(__thiscall* FnThVii)(void*, int, int);
typedef void(__thiscall* FnThVff)(void*, float, float);
typedef void*(__thiscall* FnThVp)(void*, void*);
static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
static inline void AssignRef(void** slot, void* v) {
    void* old = *slot;
    if (v != old) {
        if (v) (*(FnThV)Vslot(v, 0))(v);
        *slot = v;
        if (old) (*(FnThV)Vslot(old, 4))(old);
    }
}
struct ThLayout : cSPUILayout {                      // cSPUILayout
};
extern "C" void __fastcall FUN_0082a450(char* self, int edx_unused);  // 0x0082a450
struct SFV_0082a040 { SFV_0082a040(); };              // defined in Spui/SPUIHelpers.cpp
struct ThSFV : SFV {                                 // UI::ScrollFrameVertical
    void  Shutdown();                                // 0x0082a450
};
struct WindowLayout { WindowLayout(); };            // EA::UTFWin::Window, defined in UTFSpore_Win32/Window.cpp
struct ObjFeed {                                     // SP::cSPUIFeedListCategory, as seen here
    char  pad00[0x2c];
};
struct ThFeedHlp {                                   // cSPUIFeedList, as seen by its helpers
    __declspec(noinline) void D();                   // 0x006629e0
    __declspec(noinline) int  A(int v);              // 0x006629a0
    __declspec(noinline) int  B(int v);              // 0x00662960
    __declspec(noinline) void C(int v);              // 0x00662c10
};
struct cSPUIFeedList {
    __declspec(noinline) cSPUIFeedListItem* FindItem(unsigned int id);       // 0x00662960
    __declspec(noinline) cSPUIFeedListItem* FindItemByIndex(unsigned int id); // 0x006629a0
    void FUN_00663350(int param);
    char  DoMessage(int msg, int* data);                           // 0x00662ea0 (IWinProc::DoMessage, ret 8)
    void  UpdateScrolling(unsigned dt);                            // 0x006631c0 (ret 4)
    void  Update();                                                // 0x00662d70
    char  vt[0xc];                     // 0x00
    char  pad0c[4];                    // 0x0c
    bool  mIsVisible;                  // 0x10
    bool  mWheel;                      // 0x11
    bool  m12;                         // 0x12
    bool  m13;                         // 0x13
    float mTarget;                     // 0x14
    float mActual;                     // 0x18
    float mMax;                        // 0x1c
    void* mpLayout;                    // 0x20
    void* mpWinParent;                 // 0x24
    void* mpWinRoot;                   // 0x28
    void* mpWinList;                   // 0x2c
    void* mpWinScrollRoot;             // 0x30
    Obj34* mpWinScrollClientArea;      // 0x34
    void* mCatBegin;                   // 0x38
    void* mCatEnd;                     // 0x3c
    void* mCatCap;                     // 0x40
    void* m44;                         // 0x44
    char  pad48[4];                    // 0x48
    void* mpSelectedFeed;              // 0x4c
    void* mpServer;                    // 0x50
    void* mpHandler;                   // 0x54
    void* mpIdArray;                   // 0x58
    int   mnIdArrayCount;              // 0x5c
    int   mnPriority;                  // 0x60
    void* mpConfig;                    // 0x64

    void* Ctor();
    void  Dtor();
    void  ShutdownCategories();
    void  FUN_006634d0();                                          // 0x006634d0
    void  ReloadCallback(void* parent, int a, int b, void* cfg);   // 0x00663860
};
struct cSPUIFeedListHandler {
    uint8_t mPad00[0xc];
    uint8_t bC;                       // +0x0c  (FeedList +0x10, "is visible")
    uint8_t bD;                       // +0x0d
    uint8_t bE;                       // +0x0e  (FeedList +0x12)
    uint8_t bF;                       // +0x0f
    char Msg(unsigned msg, int* data);                             // 0x00663a90
};
struct RLWin {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void* v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void* v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual void v60(void* rc);
};
// ---- items of slice s00662d70 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_006634d0(char* p);  // 0x006634d0 (stays in the slice: not this object's)

// @ 0x006628d0
void FeedList::FUN_006628d0()
{
    if (mLayout20) {
        mLayout20->Shutdown(true);
        cSPUILayout* p = mLayout20;
        if (p) { mLayout20 = 0; p->Release(); }
    }
    if (m54) {
        void* h = m54;
        uint32_t a = m58, b = m5c, c = m60, d = m64;
        m54 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (unsigned int const*)b, c, d);
    }
}

void FeedList::Shutdown() { FUN_006628d0(); }
void FeedList::SetActive(bool v) { FUN_00662920(v); }
void FeedList::SetHidden(bool v) { ExpandAllCategories((void*)v); }
FeedCategory* FeedList::FindCategory(unsigned int id) { return (FeedCategory*)FUN_00662a40((int)id); }
int ThFeedHlp::B(int v) { return ((FeedList*)this)->FUN_00662960((void*)v); }
int ThFeedHlp::A(int v) { return ((FeedList*)this)->FUN_006629a0((void*)v); }
void ThFeedHlp::D() { ((FeedList*)this)->FUN_006629e0(); }
void ThFeedHlp::C(int v) { ((FeedList*)this)->FUN_00662c10((void*)v); }
cSPUIFeedListItem* cSPUIFeedList::FindItem(unsigned int id) { return (cSPUIFeedListItem*)((FeedList*)this)->FUN_00662960((void*)id); }
cSPUIFeedListItem* cSPUIFeedList::FindItemByIndex(unsigned int id) { return (cSPUIFeedListItem*)((FeedList*)this)->FUN_006629a0((void*)id); }

// @ 0x00662920
void FeedList::FUN_00662920(bool v)
{
    m10 = v;
    if (m24) m24->SetFlag(1, v);
    if (m28) m28->SetFlag(1, v);
}

// @ 0x00662960
int FeedList::FUN_00662960(void* arg)
{
    int n = (int)((int)m3c - (int)m38) >> 2;
    for (int i = 0; i < n; ++i) {
        int r = ((int)((::cSPUIFeedListCategory*)m38[i])->FUN_00664640((int)(arg)));
        if (r) return r;
    }
    return 0;
}

// @ 0x006629a0
int FeedList::FUN_006629a0(void* arg)
{
    int n = (int)((int)m3c - (int)m38) >> 2;
    for (int i = 0; i < n; ++i) {
        int r = ((int)((::cSPUIFeedListCategory*)m38[i])->FUN_00664680((int)(arg)));
        if (r) return r;
    }
    return 0;
}

// @ 0x006629e0
void FeedList::FUN_006629e0()
{
    int n = (int)((int)m3c - (int)m38) >> 2;
    for (int i = 0; i < n; ++i) {
        ((cSPUIFeedListCategory*)m38[i])->Refresh();
    }
}

// @ 0x00662a20
void* FeedList::FUN_00662a20(uint32_t idx)
{
    uint32_t i = idx;
    void* result = 0;
    if (i < (uint32_t)(((int)m3c - (int)m38) >> 2))
        result = (*(ElemA** volatile*)&m38)[i];
    return result;
}

// @ 0x00662a40
void* FeedList::FUN_00662a40(int id)
{    uint32_t i = 0;
    if ((uint32_t)(((int)m3c - (int)m38) >> 2) > 0) {
        ElemA** begin = *(ElemA** volatile*)&m38;
        ElemA** p = begin;
        do {
            if (*(int*)((char*)*p + 0xb4) == id)
                return begin[i];
            ++i;
            ++p;
        } while (i < (uint32_t)(((int)(*(ElemA** volatile*)&m3c) - (int)begin) >> 2));
    }
    return 0;
}

// @ 0x00662a90
void FeedList::ExpandAllCategories(void* arg)
{
    int n = ((int)m3c - (int)m38) >> 2;
    for (int i = 0; i < n; ++i) {
        ((cSPUIFeedListCategory*)m38[i])->Expand(*(bool*)&arg);
    }
}

// @ 0x00662ad0
void FeedList::FUN_00662ad0()
{
    int n = (int)((int)m3c - (int)m38) >> 2;
    for (int i = 0; i < n; ++i) {
        ((cSPUIFeedListCategory*)m38[i])->FUN_00664440();
    }
}

// @ 0x00662b40
void FeedList::FUN_00662b40(void* objp)
{
    if (!objp) return;
    ObjOther* obj = (ObjOther*)objp;
    float r = obj->m2c;
    float br = ((ObjFeed_s00ad_2810*)obj)->GetBoundingRadius();
    float sum = r + br;
    int h = ((ObjM20*)m34->m20)->Slot40();
    float fh = (float)h;
    float v14 = *(float*)&m14;
    float bot = v14 + fh;
    float b2 = bot;
    float b3 = bot;
    float bz = b2 + b3 - 2.0f * bot;
    if (v14 > r) {
        *(float*)&m14 = r;
        _ReadWriteBarrier();
    } else if (sum > bot + bz) {
        *(float*)&m14 = sum - fh;
    }
    *(float*)&m14 = SseClamp(*(float*)&m14, 0.0f, m1c);
    m11 = true;
    UpdateMouseFocus(1);
}

// @ 0x00662c10
void FeedList::FUN_00662c10(void* w)
{
    if (m50) ((FeedItem*)m50)->FUN_006673a0(false);
    Obj50* old = m50;
    if (w != old) {
        if (w) ((Obj50*)w)->AddRef();
        m50 = (Obj50*)w;
        if (old) old->Release();
    }
    if (m50) {
        ((FeedItem*)m50)->FUN_006673a0(true);
        m13 = true;
    }
}

// @ 0x00662c70
void FeedList::FUN_00662c70(void* objp)
{
    if (!objp) return;
    void* px = *(void**)((char*)objp + 0x90);
    if (!px) return;
    float r = *(float*)((char*)px + 0x2c);
    float t;
    {
        float tmp[4];
        float* q = ((CFeed*)objp)->GetIconKey(tmp);
        t = q[1] + r;
    }
    float br = ((cSteerConfig_s00c3_7480*)objp)->GetDamping();
    float sum = br + t;
    int h = ((ObjM20*)m34->m20)->Slot40();
    float fh = (float)h;
    float v14 = *(float*)&m14;
    float bot = v14 + fh;
    float b2 = bot;
    float b3 = bot;
    float bz = b2 + b3 - 2.0f * bot;
    if (v14 > t) {
        *(float*)&m14 = t;
        _ReadWriteBarrier();
    } else if (sum > bot + bz) {
        *(float*)&m14 = sum - fh;
    }
    *(float*)&m14 = SseClamp(*(float*)&m14, 0.0f, m1c);
    m11 = true;
    UpdateMouseFocus(1);
}
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser * AssetBrowser(); }
namespace port_0082a500 { struct ScrollFrame { void UpdateVertical(bool); }; }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00662d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc1_s00662d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual int s16();
};
struct il2c_vc2_s00662d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s00662d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc4_s00662d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc5_s00662d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int);
};
struct il2c_vc6_s00662d70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
// @ 0x00662d70
void cSPUIFeedList::Update()
{
    int v_l16[4];
    int t1002 = (int)this;
    if ((int)mpWinScrollClientArea != 0) {
        int t1003 = *(int*)&mpWinScrollRoot;
        if (t1003 != 0) {
            int t1008 = (int)((il2c_vc0_s00662d70*)t1003)->s14();
            (*(float*)&v_l16[0]) = *(float*)t1008;
            (*(float*)&v_l16[1]) = *(float*)((char*)t1008 + 4);
            (*(float*)&v_l16[2]) = *(float*)((char*)t1008 + 8);
            (*(float*)&v_l16[3]) = *(float*)((char*)t1008 + 12);
            ((port_0082a500::ScrollFrame*)(*(int*)&mpWinScrollClientArea))->UpdateVertical(false);
            int t1020 = *(int*)((char*)(*(int*)&mpWinScrollClientArea) + 32);
            mMax = (float)(((int)((il2c_vc2_s00662d70*)t1020)->s14()) - ((int)((il2c_vc1_s00662d70*)t1020)->s16()));
            int t1040 = (int)((il2c_vc3_s00662d70*)*(int*)((char*)(*(int*)&mpWinScrollClientArea) + 24))->s14();
            float t1043 = *(float*)t1040;
            float t1044 = *(float*)((char*)t1040 + 8);
            _ReadWriteBarrier();
            (*(float*)&v_l16[2]) = (float)((t1044 - t1043) + t1043);
            ((il2c_vc4_s00662d70*)(*(int*)&mpWinScrollRoot))->s27(((int)&v_l16));
            int t1055 = *(int*)((char*)(*(int*)&mpWinScrollClientArea) + 32);
            if (t1055 != 0) {
                int t1056 = 150;
                int t1057 = 8;
                if ((int)SP::AssetBrowser() != 0) {
                    if (*(int*)((char*)(int)SP::AssetBrowser() + 24) != 0) {
                        int t1067 = *(int*)((char*)(int)SP::AssetBrowser() + 24);
                        t1056 = (int)GetTutorialToolPrice((int)t1067, 647018606, (int)t1056);
                        int t1074 = *(int*)((char*)(int)SP::AssetBrowser() + 24);
                        t1057 = (int)GetTutorialToolPrice((int)t1074, (int)(-1869890003), (int)t1057);
                    }
                }
                ((il2c_vc5_s00662d70*)t1055)->s19(t1056);
                ((il2c_vc6_s00662d70*)t1055)->s21(t1057);
            }
        }
    }
}

// @ 0x00662ea0
char cSPUIFeedList::DoMessage(int msg, int* data)
{
    (void)msg;
    switch ((unsigned)data[2]) {
    case 0x8ef0c8dd:
    {
        if (data[1] == mpWinScrollClientArea->m10) {
            Obj34* v = mpWinScrollClientArea;
            Obj34* v2;
            memcpy(&v2, &v, 4);
            if (!mWheel && v2) {
                mActual = (float)(int)((EA::UTFWin::IWindow*)mpWinScrollClientArea->m20)->GetFlags();
                mTarget = (float)(int)((EA::UTFWin::IWindow*)mpWinScrollClientArea->m20)->GetFlags();
            }
            if (mpWinRoot) {
                const EA::RectT<float>& r = ((EA::UTFWin::IWindow*)mpWinRoot)->GetPhysicalArea();
                float d = 0.0f;
                EA::RectT<float> vv;
                vv.mLeft = r.mLeft;
                vv.mTop = r.mTop;
                vv.mRight = r.mRight;
                vv.mBottom = r.mBottom;
                d = -(float)data[5] - vv.mTop;
                vv.mTop = vv.mTop + d;
                vv.mBottom = vv.mBottom + d;
                ((EA::UTFWin::IWindow*)mpWinRoot)->SetPhysicalArea(vv);
            }
            break;
        }
        break;
    }
    case 9:
    {
        if (data[1] == (int)mpWinScrollRoot || data[1] == mpWinScrollClientArea->m18) {
            struct H {
                static __forceinline SP::cPropertyList const* Props2() {
                    void* a = SP::AssetBrowser();
                    void* p = *(void**)((char*)a + 0x18);
                    return (SP::cPropertyList const*)p;
                }
            };
            float mult = 0.8f;
            if (SP::AssetBrowser() && *(void**)((char*)SP::AssetBrowser() + 0x18)) {
                mult = SP::GetPropertyFloat(H::Props2(), 0xfd92843d, 0.8f);
            }
            mTarget -= (float)data[6] * mult;
            mTarget = SseClamp(mTarget, 0.0f, mMax);
            mWheel = true;
            return 1;
        }
        break;
    }
    }
    return 0;
}

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0140014c[];
extern "C" unsigned char g_0140015c[];
extern "C" unsigned char g_0140016c[];
#pragma pack(push, 1)
struct il2c_bc0_s00663040 { virtual void f();  __forceinline il2c_bc0_s00663040() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00663040 { virtual void f(); int m0; __forceinline il2c_bc1_s00663040(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x00663040
void* cSPUIFeedList::Ctor()
{
    int t1003 = (int)this;
    ((il2c_bc0_s00663040*)((char*)t1003 + 4))->il2c_bc0_s00663040::il2c_bc0_s00663040();
    int t1004 = 0;
    ((il2c_bc1_s00663040*)((char*)t1003 + 8))->il2c_bc1_s00663040::il2c_bc1_s00663040(t1004);
    *(int*)t1003 = (int)g_0140016c;
    *(int*)((char*)t1003 + 4) = (int)g_0140015c;
    *(int*)((char*)t1003 + 8) = (int)g_0140014c;
    *(unsigned char*)((char*)t1003 + 16) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 17) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 18) = (unsigned char)((unsigned char)t1004);
    *(unsigned char*)((char*)t1003 + 19) = (unsigned char)((unsigned char)t1004);
    *(float*)((char*)t1003 + 20) = (float)(float)0;
    *(float*)((char*)t1003 + 24) = (float)(float)0;
    *(float*)((char*)t1003 + 28) = (float)(float)0;
    *(int*)((char*)t1003 + 32) = t1004;
    *(int*)((char*)t1003 + 36) = t1004;
    *(int*)((char*)t1003 + 40) = t1004;
    *(int*)((char*)t1003 + 44) = t1004;
    *(int*)((char*)t1003 + 48) = t1004;
    *(int*)((char*)t1003 + 52) = t1004;
    *(int*)((char*)t1003 + 56) = t1004;
    *(int*)((char*)t1003 + 60) = t1004;
    *(int*)((char*)t1003 + 64) = t1004;
    *(int*)((char*)t1003 + 76) = t1004;
    *(int*)((char*)t1003 + 80) = t1004;
    *(int*)((char*)t1003 + 84) = t1004;
    *(int*)((char*)t1003 + 88) = t1004;
    *(int*)((char*)t1003 + 92) = t1004;
    *(int*)((char*)t1003 + 96) = t1004;
    *(int*)((char*)t1003 + 100) = t1004;
    *(int*)((char*)t1003 + 104) = t1004;
    return (void*)t1003;
}

struct C_005c9c30 { void Run(); };   // 0x005c9c30 vector destructor
// @ 0x006630e0
void cSPUIFeedList::Dtor()
{
    char* p = (char*)this;
    *(void**)(p + 0) = &gVtC;
    *(void**)(p + 4) = &gVtD;
    *(void**)(p + 8) = &gVtE;
    _ReadWriteBarrier();
    void* a = *(void**)(p + 0x68);
    if (a) (*(FnP)Vslot(a, 4))(a);
    void* h = *(void**)(p + 0x54);
    if (h) { void* cfg = *(void**)(p + 0x64); *(void**)(p + 0x54) = 0;
             EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)*(void**)(p + 0x58), (unsigned int const*)*(void**)(p + 0x5c), (unsigned int)*(void**)(p + 0x60), (int)cfg); }
    a = *(void**)(p + 0x50); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x4c); if (a) (*(FnP)Vslot(a, 0xc))(a);
    // vector dtor at 0x38
    ((C_005c9c30*)(p + 0x38))->Run();
    a = *(void**)(p + 0x34); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x30); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x2c); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x28); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x24); if (a) (*(FnP)Vslot(a, 4))(a);
    a = *(void**)(p + 0x20); if (a) (*(FnP)Vslot(a, 8))(a);
    *(void**)(p + 8) = g_13ec458;
    *(void**)(p + 4) = g_13eb394;
    *(void**)(p + 0) = vtbl_cEditorResource;
}

// @ 0x006631c0
void cSPUIFeedList::UpdateScrolling(unsigned dt)
{
    struct H {
        static __forceinline SP::cPropertyList const* P18() {
            return (SP::cPropertyList const*)((PropertyHolder*)*(void**)((char*)SP::AssetBrowser() + 0x18));
        }
    };
    float speed = 6.0f;
    if (SP::AssetBrowser() && *(void**)((char*)SP::AssetBrowser() + 0x18)) {
        speed = SP::GetPropertyFloat(H::P18(), 0xac40f7e5, 6.0f);
    }
    if (mpWinScrollRoot && mTarget != mActual) {
        float cl = SseClamp01((float)dt * speed * 0.001f);
        float v = (mTarget - mActual) * cl + mActual;
        mActual = v;
        Obj34* cli = mpWinScrollClientArea;
        if (cli) {
            void* inner = cli->m20;
            (*(void(__thiscall*)(void*, int, int))Vslot(inner, 0x24))(inner, (int)v, 1);
        }
        if (fabsf(mActual - mTarget) < 0.5f) {
            mActual = mTarget;
        }
        UpdateMouseFocus(1);
    }
    if (mActual == mTarget) mWheel = false;
    Update();
    char* p = (char*)this;
    void* sel = *(void**)(p + 0x4c);
    if (sel) {
        ((FeedList*)this)->FUN_00662b40(sel);
        sel = *(void**)(p + 0x4c);
        if (sel) { *(void**)(p + 0x4c) = 0; (*(FnP)Vslot(sel, 0xc))(sel); }
    }
    if (m13) { ((FeedList*)this)->FUN_00662c70(*(void**)(p + 0x50)); m13 = false; }
}

struct il2c_vc0_s00663350 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_bi_ffff_s00663350 { float m0; float m1; float m2; float m3; __forceinline il2c_bi_ffff_s00663350(float p0, float p1, float p2, float p3) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; } il2c_bi_ffff_s00663350(const il2c_bi_ffff_s00663350&); };
struct il2c_vc2_s00663350 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(float, float);
};
struct il2c_Vf_s00663350 { float x, y, z, w; };
// @ 0x00663350
void cSPUIFeedList::FUN_00663350(int param)
{
    il2c_Vf_s00663350 il2c_v0;
    int t1004 = *(int*)&mpWinScrollRoot;
    if (t1004 != 0) {
        int t1009 = (int)((il2c_vc0_s00663350*)t1004)->s14();
        int t1016 = ((*(int*)&mCatEnd) - *(int*)&mCatBegin) >> 2;
        il2c_v0.y = *(float*)((char*)t1009 + 8) - *(float*)(char*)t1009;
        int t1018 = 0;
        il2c_v0.x = (float)0;
        if (t1016 > 0) {
            do {
                int t1021 = *(int*)((char*)(*(int*)&mCatBegin) + t1018 * 4);
                ((cSPUIFeedListCategory*)t1021)->Update((unsigned int)param);
                il2c_v0.z = ((float)((ObjFeed_s00ad_2810*)t1021)->GetBoundingRadius());
                float t1030 = il2c_v0.x;
                float t1031 = il2c_v0.z;
                il2c_v0.w = t1031 + t1030;
                (((cSPUIFeedListCategory*)t1021)->*reinterpret_cast<void (cSPUIFeedListCategory::*)(il2c_bi_ffff_s00663350)>(&cSPUIFeedListCategory::FUN_00664390))(il2c_bi_ffff_s00663350((float)0, t1030, il2c_v0.y, t1031 + t1030));
                t1018 = t1018 + 1;
                il2c_v0.x = il2c_v0.w;
            } while (t1018 < t1016);
        }
        ((il2c_vc2_s00663350*)(*(int*)&mpWinScrollRoot))->s29(il2c_v0.y, il2c_v0.x);
        ((cSPUIFeedList*)this)->UpdateScrolling((unsigned int)param);
    }
}

// @ 0x00663680
void FUN_00663680(char* p, int layout, char reload)
{
    if (!reload) {
        ((cSPUIFeedList*)p)->ShutdownCategories();
        if (*(void**)(p + 0x34)) {
            (*(FnThVp)Vslot(*(void**)((char*)*(void**)(p + 0x34) + 0x10), 0x108))(
                *(void**)((char*)*(void**)(p + 0x34) + 0x10), p);
            ((ThSFV*)*(void**)(p + 0x34))->Shutdown();
            void* q = *(void**)(p + 0x34);
            if (q) { *(void**)(p + 0x34) = 0; (*(FnThV)Vslot(q, 4))(q); }
        }
        if (*(void**)(p + 0x30))
            (*(FnThVp)Vslot(*(void**)(p + 0x30), 0x108))(*(void**)(p + 0x30), p);
        return;
    }
    (void)layout;

    AssignRef((void**)(p + 0x2c),
              ((cSPUILayout*)*(void**)(p + 0x20))->FindWindowByID(0xf3c6dc19, 1));
    AssignRef((void**)(p + 0x30),
              ((cSPUILayout*)*(void**)(p + 0x20))->FindWindowByID(0xf3c6d819, 1));
    if (*(void**)(p + 0x2c)) SetWindowAreaToParent_00806bf0((UIWindowInterface*)(*(void**)(p + 0x2c)));
    if (*(void**)(p + 0x30))
        (*(FnThVp)Vslot(*(void**)(p + 0x30), 0x104))(*(void**)(p + 0x30), p);

    {
        void* mem = operator new[](0x48, "UI/ScrollFrameVertical", 0, 0, 0, 0);
        AssignRef((void**)(p + 0x34), mem ? (void*)new (mem) SFV_0082a040 : 0);
    }
    if (((ThSFV*)*(void**)(p + 0x34))->Create(0xaef7d6ba, false, 0)) {
        void* inner = *(void**)((char*)*(void**)(p + 0x34) + 0x10);
        void* outer = *(void**)((char*)*(void**)(p + 0x34) + 0x18);
        (*(FnThVp)Vslot(*(void**)(p + 0x2c), 0xd8))(*(void**)(p + 0x2c), inner);
        ((RLWin*)inner)->v60(((RLWin*)*(void**)(p + 0x30))->v38());
        void* t = ((RLWin*)*(void**)(p + 0x30))->v10();
        (*(FnThVp)Vslot(t, 0xdc))(t, *(void**)(p + 0x30));
        (*(FnThVp)Vslot(outer, 0xd8))(outer, *(void**)(p + 0x30));
        (*(FnThVff)Vslot(*(void**)(p + 0x30), 0x64))(*(void**)(p + 0x30), 0.0f, 0.0f);
        (*(FnThVp)Vslot(inner, 0x104))(inner, p);
        (*(FnThVii)Vslot(*(void**)((char*)*(void**)(p + 0x34) + 0x20), 0x1c))(
            *(void**)((char*)*(void**)(p + 0x34) + 0x20), 1, 1);
    }
    ((cSPUIFeedList*)p)->FUN_006634d0();
}

int g_feedLayoutType_1527284 = 1095123200;      // 0x01527284 layout resource type
unsigned g_feedListMessages_1400188[3] = { 0xb3d53f95, 0x53dd093, 0x44db12e }; // 0x01400188 the message ids the list listens for

// @ 0x00663860
void cSPUIFeedList::ReloadCallback(void* parent, int a, int b, void* cfg)
{
    char* p = (char*)this;
    AssignRef((void**)(p + 0x24), parent);
    if (cfg) {
        AssignRef((void**)(p + 0x28), cfg);
    } else {
        void* mem = AllocAligned(0x20c, 4, (char const*)("UI/EA::UTFWin::Window"), (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
        void* o;
        void* w;
        if (mem && (o = new (mem) WindowLayout) != 0)
            w = (char*)o + 4;
        else
            w = 0;
        AssignRef((void**)(p + 0x28), w);
        (*(FnThVii)Vslot(*(void**)(p + 0x28), 0x7c))(*(void**)(p + 0x28), 0x40, 1);
        (*(FnThVii)Vslot(*(void**)(p + 0x28), 0x7c))(*(void**)(p + 0x28), 0x10, 1);
        (*(FnThVp)Vslot(*(void**)(p + 0x24), 0xd8))(*(void**)(p + 0x24), *(void**)(p + 0x28));
    }

    void* pm = SP::PropertyManager();
    void* old = *(void**)(p + 0x68);
    if (old) { *(void**)(p + 0x68) = 0; (*(FnThV)Vslot(old, 4))(old); }
    (*(void(__thiscall*)(void*, void*, unsigned, void**))Vslot(pm, 0x2c))(
        pm, (void*)a, 0x6edc12d4, (void**)(p + 0x68));
    *(char*)(p + 0x12) = (char)b;
    *(char*)(p + 0x10) = 1;

    {
        // the layout's refcount slots are AddRef +4 / Release +8
        void* mem = operator new[](0x18, "Sporepedia", 0, 0, 0, 0);
        void* layout;
        if (mem)
            layout = new (mem) cSPUILayout;   // 0x00810000
        else
            layout = 0;
        void* oldLayout = *(void**)(p + 0x20);
        if (layout != oldLayout) {
            if (layout) (*(FnThV)Vslot(layout, 4))(layout);
            *(void**)(p + 0x20) = layout;
            if (oldLayout) (*(FnThV)Vslot(oldLayout, 8))(oldLayout);
        }
    }

    int key[3];
    key[0] = 0x84f7a71d;
    key[1] = 0x0510a95b;
    key[2] = g_feedLayoutType_1527284;
    ((ThLayout*)*(void**)(p + 0x20))->Init(*(const EA::ResourceMan::Key*)key, true, 0x5b598fa);
    ((ThLayout*)*(void**)(p + 0x20))->SetParentWin((EA::UTFWin::IWindow*)*(void**)(p + 0x24), true, 0x5b598fa);
    ((cSPUILayout*)*(void**)(p + 0x20))->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))&FUN_00663680, p);
    FUN_00663680(p, (int)*(void**)(p + 0x20), 1);

    {
        char* h = p + 4;
        void* srv = SP::MessageServer();
        *(void**)(p + 0x54) = srv;
        *(char**)(p + 0x58) = h;
        *(void**)(p + 0x5c) = g_feedListMessages_1400188;
        *(int*)(p + 0x60) = 3;
        *(int*)(p + 0x64) = 0;
        if (srv && h) {
            for (unsigned i = 0; i < 0xc; i += 4)
                (*(void(__thiscall*)(void*, void*, unsigned))Vslot(srv, 0x24))(
                    srv, h, *(unsigned*)((char*)g_feedListMessages_1400188 + i));
        }
    }
}

// @ 0x00663a90
char cSPUIFeedListHandler::Msg(unsigned msg, int* data)
{
    switch (msg) {
    case 0x44db12e:
        ((cSPUIFeedList*)((char*)this - 4))->FUN_006634d0();
        break;
    case 0x53dd093:
        if (bC) ((ThFeedHlp*)((char*)this - 4))->D();
        break;
    case 0xb3d53f95:
        if (!bC) break;
        if (!data) break;
        if (!bE) {
            int g = (int)SP::SporeGuide();
            if (*(char*)((char*)g + 0x1c)) break;
        }
        {
            int arg = data[4];
            if (arg == 0)
                arg = *(char*)((char*)data + 0x14) ? ((ThFeedHlp*)((char*)this - 4))->A(data[3])
                                                   : ((ThFeedHlp*)((char*)this - 4))->B(data[3]);
            ((ThFeedHlp*)((char*)this - 4))->C(arg);
        }
        break;
    }
    return 0;
}

// Linkage anchors: name the C++ definer spellings used by the callers of
// 0x00401040 and 0x0082a450 without changing the byte-exact call sites above.
__declspec(noinline) void linkage_anchors_00401040_0082a450()
{
    (void)SP::SporeGuide();
}

// @ 0x0082a450
__declspec(noinline) void linkage_anchor_0082a450(void* p)
{
    FUN_0082a450((char*)p, 0);
}
