// src/game/SPGonzago/SPAudioCityMusicLargeAssetView.cpp -- migrated from slice(s) s00ea1900, s00ea0910 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicLargeAssetView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "cSPUILayout.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
extern "C" char g_13ec458[];
extern "C" char vtbl_cEditorResource[];
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
namespace SP { namespace Audio {
struct cPlayerCityMusic_s00ea_d1a0 {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    bool LoadData(void*);  // 0x00eb0b70 (SP::Audio::cPlayerCityMusic::LoadData)
}; } }
struct cPlayerCityMusic_s00ea_cda0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetState(int);  // 0x00eacda0
};
void operator delete[](void*);  // 0x00f47380
struct IFace;
struct Viewer {  // defined in SPGonzago/SPAudioCityMusicViewer.cpp
    void SetMusic(IFace*);  // 0x00ea4af0
};
struct C_00ea4b40_s00ea26f0 {  // defined in SPGonzago/SPAudioCityMusicViewer.cpp
    void FUN_00ea4b40();  // 0x00ea4b40
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
using EA::UTFWin::IWindow;
using EA::UTFWin::IWinProc;

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00ea0910 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
struct IObject {
virtual void  o00();
virtual void  o04();
virtual void  o08();
    virtual void* o0c(u32 id);
    virtual void  o10();
    virtual void  o14(int a, void* b);
    virtual void  o18();
    virtual int   o1c();
virtual void  o20();
virtual void  o24();
    virtual int   o28(int a, int b);
    virtual int   o2c();
    virtual int   o30();
};
struct IMessageServer {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual void s10();
    virtual int  s14(int a, int b, int c);
};
struct Message {
    IObject* mpObject;   // +0x00
    int      mField04;   // +0x04
    int      mType;      // +0x08
    int      mId;        // +0x0c
    int      mField10;   // +0x10
    int      mSelected;  // +0x14
    int      mField18;   // +0x18
};
struct cCityMusicLargeAssetView {
    bool DoMessage(int unused, Message* msg);                        // 0x00ea18c0 (ret 8)
};
// ---- items of slice s00ea0910 end

// ---- items of slice s00ea1900 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kMissingText[];
typedef int intptr_t;
#define nullptr 0
inline void* operator new(size_t, void* p) { return p; }
inline void operator delete(void*, void*) {}
// Placement form with no matching delete: the construction then needs no unwind state, as in retail.
inline void* operator new(size_t, void* p, int) { return p; }
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class ILargeAssetView_s00ea_1900 {
public:
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
};
class cSPUIWinProc_s00ea_1900 : public ILargeAssetView_s00ea_1900, public IWinProc {
public:
    uint8_t mPad0c[0x08];                   // 0x0c
};
class cSPUILayout_s00ea_1900 : public cSPUILayout {
public:
    void SetReloadCallback(void* pCallback, void* pOwner);  // 0x00810090 (cSPUILayout::SetReloadCallback)
};
class AssetDataInterface {                  // SP::cISPAssetData's virtual interface (retail has a slot its header lacks)
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void* GetMetadata();
    virtual void GetName(void* pString);
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual const EA::ResourceMan::Key& GetResourceKey();  // +0x40
    EA::ResourceMan::Key mResourceKey;      // 0x04
};
class cSPAssetData : public AssetDataInterface, public IRefCounted {  // reference counting interface at +0x10
};
class cPlayerCityMusic : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void Start(const cSPVector3& position);  // +0x24
    void Play(bool bPlay);
    bool LoadData(void* pData);
    void PlayMelody(int a);
    void SaveData(void* pWriter);
};
namespace EA { namespace UTFWin { inline IWinProc::IWinProc() {} } }   // dev-only ctor: retail inlines it (its vtable stores are made by the derived ctor)

class IViewerBase0 {                        // primary base at +0 (own vtable)
public:
    virtual void vb0();
};
class IRefCountedQI {                       // reference counting interface at +4 (slot 1 AddRef, slot 2 Release)
public:
    virtual void Query();
    virtual void AddRef();
    virtual void Release();
};
class cCityMusicViewer : public IViewerBase0, public IRefCountedQI {
public:
    cCityMusicViewer();   // 0x00ea4a10
    bool Init(cSPUILayout_s00ea_1900* pLayout);
    void Shutdown();
};
class cCityMusicLargeAssetView_s00ea_1900 : public cSPUIWinProc_s00ea_1900 {
public:
    cCityMusicLargeAssetView_s00ea_1900* Construct();          // 0x00ea1900
    ~cCityMusicLargeAssetView_s00ea_1900();
    void Hide();  // 0x00ea1b00 (cCityMusicLargeAssetView::Hide)
    void Update(int);
    void InitLayout();  // 0x00ea1ee0 (cCityMusicLargeAssetView::InitLayout)
    bool Show(IWindow* pParent, cSPAssetData* pData, int unused2, int unused3, int unused4);  // 0x00ea1f90 (cCityMusicLargeAssetView::Show)
    void BindWindows();
    void ReleaseWindows();

    cSPUILayout_s00ea_1900* mpLayout;                  // 0x10
    IWindow* mpParentWindow;                // 0x14
    IWindow* mpWindow18;                    // 0x18
    IWindow* mpWindow1c;                    // 0x1c
    IWindow* mpWindow20;                    // 0x20
    IWindow* mpWindow24;                    // 0x24
    IWindow* mpWindow28;                    // 0x28
    IWindow* mpWindow2c;                    // 0x2c
    cSPAssetData* mpAssetData;              // 0x30
    uint8_t mIsVisible;                     // 0x34
    uint8_t mShown35;                       // 0x35 set by Show (retail)
    uint8_t mPad36[0x02];                   // 0x36
    cPlayerCityMusic* mpMusic;              // 0x38
    cCityMusicViewer* mpViewer;             // 0x3c
};
void* CenterWindowInRect(void* pLayout, void* pArea);
extern "C" void SetWindowAreaToParent_00806bf0(IWindow* pWindow) throw(...);
void ReloadCallback(cCityMusicLargeAssetView_s00ea_1900* pView, cSPUILayout_s00ea_1900* pLayout, bool bBind);
void* GetResourceManager();
bool IsMetadataValid(cSPAssetData* pData);
class cPlayerCityMusic_s00eb_0ea0 {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
public:
    cPlayerCityMusic_s00eb_0ea0* Construct();   // 0x00eb0ea0
};
extern "C" char g_14426a0[];   // 0x014426a0
extern "C" char g_1487214[];   // 0x01487214
extern "C" char g_1487224[];   // 0x01487224
extern "C" char g_1487240[];   // 0x01487240
void* GetResourceData(void* pObject);
// ---- items of slice s00ea1900 end

// @ 0x00ea18c0
bool cCityMusicLargeAssetView::DoMessage(int unused, Message* msg)
{
    int matched = 0;
    if (msg->mType == 0x287259f6) {
        if (msg->mId == 0x74174c59) {
            matched = 1;
        }
    }
    if (matched == 0) {
        return false;
    }
    IMessageServer* server = (IMessageServer*)SP::MessageServer();
    server->s14(0x14ac4938, 0, 0);
    return true;
}

// @ 0x00ea1900  the constructor, written out: retail stores the vtables itself
// one polymorphic stand-in per vtable store the constructor makes
#pragma pack(push, 1)
struct Base0_s00ea1900 { virtual void f(); __forceinline Base0_s00ea1900() {} };
struct Base1_s00ea1900 { virtual void f(); int m0; __forceinline Base1_s00ea1900(int v) { m0 = v; } };
struct Base2_s00ea1900 { virtual void f(); __forceinline Base2_s00ea1900() {} };
struct Base3_s00ea1900 { virtual void f(); __forceinline Base3_s00ea1900() {} };
struct Base4_s00ea1900 { virtual void f(); __forceinline Base4_s00ea1900() {} };
#pragma pack(pop)
struct IAddRefAt0_s00ea1900 { virtual void AddRef(); virtual void Release(); };
struct IAddRefAt1_s00ea1900 { virtual void v00(); virtual void AddRef(); virtual void Release(); };
cCityMusicLargeAssetView_s00ea_1900* cCityMusicLargeAssetView_s00ea_1900::Construct()
{
    int zero = 0;
    int self = (int)this;
    int& r = self;
    ((Base0_s00ea1900*)((char*)r + 4))->Base0_s00ea1900::Base0_s00ea1900();
    ((Base1_s00ea1900*)((char*)r + 8))->Base1_s00ea1900::Base1_s00ea1900(zero);
    ((Base2_s00ea1900*)((char*)r + 0))->Base2_s00ea1900::Base2_s00ea1900();
    ((Base3_s00ea1900*)((char*)r + 4))->Base3_s00ea1900::Base3_s00ea1900();
    ((Base4_s00ea1900*)((char*)r + 8))->Base4_s00ea1900::Base4_s00ea1900();
    *(int*)(r + 16) = zero;     // mpLayout
    *(int*)(r + 20) = zero;     // mpParentWindow
    *(int*)(r + 24) = zero;
    *(int*)(r + 28) = zero;
    *(int*)(r + 32) = zero;
    *(int*)(r + 36) = zero;
    *(int*)(r + 40) = zero;
    *(int*)(r + 44) = zero;
    *(int*)(r + 48) = zero;     // mpAssetData
    *(unsigned char*)(r + 52) = (unsigned char)zero;
    *(int*)(r + 56) = zero;     // mpMusic
    *(int*)(r + 60) = zero;     // mpViewer
    void* memory = (void*)operator new[](0x220, "Audio", zero, zero, (const char*)zero, zero);
    int music;
    if (memory != (void*)zero) {
        music = (int)((cPlayerCityMusic_s00eb_0ea0*)memory)->Construct();
    } else {
        music = 0;
    }
    int oldMusic = *(int*)(r + 56);
    if (music != oldMusic) {
        if (music != zero) {
            ((IAddRefAt0_s00ea1900*)music)->AddRef();
        }
        *(int*)(r + 56) = music;
        if (oldMusic != zero) {
            ((IAddRefAt0_s00ea1900*)oldMusic)->Release();
        }
    }
    int viewerMemory = (int)operator new[](0x10c, "Audio", zero, zero, (const char*)zero, zero);
    int viewer;
    if (viewerMemory != zero) {
        viewer = (int)::new ((void*)viewerMemory, 0) cCityMusicViewer;
    } else {
        viewer = 0;
    }
    int oldViewer = *(int*)(r + 60);
    if (viewer != oldViewer) {
        if (viewer != zero) {
            ((IAddRefAt1_s00ea1900*)(viewer + 4))->AddRef();
        }
        *(int*)(r + 60) = viewer;
        if (oldViewer != zero) {
            ((IAddRefAt1_s00ea1900*)(oldViewer + 4))->Release();
        }
    }
    int musicNow = *(int*)(r + 56);
    int viewerNow = *(int*)(r + 60);
    ((Viewer*)viewerNow)->SetMusic((IFace*)musicNow);
    return (cCityMusicLargeAssetView_s00ea_1900*)r;
}

// ---- items of slice s00ea1a30 begin (lifted, byte-exact)
template<class HsT> __forceinline HsT& hs_bind_s00ea1a30(HsT& x) { HsT& r = x; return r; }
struct il2c_vc0_s00ea1a30 { virtual void s0(); virtual void s1(); virtual void s2(); };
struct il2c_vc1_s00ea1a30 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc3_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc4_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc5_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc6_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc7_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc8_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc9_s00ea1a30 { virtual void s0(); virtual int  s1(); };
struct il2c_vc10_s00ea1a30 { virtual void s0(); virtual void s1(); virtual int s2(); };
// ---- items of slice s00ea1a30 end

// @ 0x00ea1a30
extern "C" int __fastcall FUN_00ea1a30(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1010;
    int t1016;
    int t1017;
    int t1022;
    int t1027;
    int t1032;
    int t1037;
    int t1042;
    int t1047;
    int t1052;
    int t1057;
    t1002 = (int)((int)(self));
    *(int*)((char*)(hs_bind_s00ea1a30(t1002))) = (int)((int)g_1487240);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_1487224);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_1487214);
    t1003 = (int)(*(int*)((char*)(t1002) + 60));
    if (t1003 != (int)0) {
        t1004 = (int)(t1003 + (int)4);
        ((il2c_vc0_s00ea1a30*)(t1004))->s2();
    }
    t1010 = (int)(*(int*)((char*)(t1002) + 56));
    if (t1010 != (int)0) {
        ((il2c_vc1_s00ea1a30*)(t1010))->s1();
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1016 != (int)0) {
        t1017 = (int)(t1016 + (int)16);
        t1016 = (int)((il2c_vc2_s00ea1a30*)(t1017))->s1();
    }
    t1022 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1022 != (int)0) {
        t1016 = (int)((il2c_vc3_s00ea1a30*)(t1022))->s1();
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1027 != (int)0) {
        t1016 = (int)((il2c_vc4_s00ea1a30*)(t1027))->s1();
    }
    t1032 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1032 != (int)0) {
        t1016 = (int)((il2c_vc5_s00ea1a30*)(t1032))->s1();
    }
    t1037 = (int)(*(int*)((char*)(t1002) + 32));
    if (t1037 != (int)0) {
        t1016 = (int)((il2c_vc6_s00ea1a30*)(t1037))->s1();
    }
    t1042 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1042 != (int)0) {
        t1016 = (int)((il2c_vc7_s00ea1a30*)(t1042))->s1();
    }
    t1047 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1047 != (int)0) {
        t1016 = (int)((il2c_vc8_s00ea1a30*)(t1047))->s1();
    }
    t1052 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1052 != (int)0) {
        t1016 = (int)((il2c_vc9_s00ea1a30*)(t1052))->s1();
    }
    t1057 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1057 != (int)0) {
        t1016 = (int)((il2c_vc10_s00ea1a30*)(t1057))->s2();
    }
    *(int*)((char*)(t1002) + 4) = (int)((int)vtbl_cEditorResource);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_13ec458);
    return (int)(t1016);
}

// @ 0x00ea1b00
void cCityMusicLargeAssetView_s00ea_1900::Hide()
{    cPlayerCityMusic* pMusic = mpMusic;
    mShown35 = 0;
    ((void (__thiscall*)(cPlayerCityMusic*))(*(void***)pMusic)[0x28 / 4])(pMusic);

    cSPUILayout_s00ea_1900* pLayout = mpLayout;
    if (pLayout != nullptr) {
        ((cSPUILayout*)pLayout)->Shutdown(1);
        pLayout = mpLayout;
        if (pLayout != nullptr) {
            mpLayout = nullptr;
            pLayout->Release();
        }
    }
}

// @ 0x00ea1b40
void cCityMusicLargeAssetView_s00ea_1900::Update(int)
{
    mpViewer->Shutdown();
}

// @ 0x00ea1b50
void cCityMusicLargeAssetView_s00ea_1900::ReleaseWindows()
{
    if (mIsVisible == 0)
        return;

    ((C_00ea4b40_s00ea26f0*)mpViewer)->FUN_00ea4b40();

    if (mpWindow18 != nullptr)
        mpWindow18->RemoveProc(this);
    IWindow* pWindow = mpWindow18;
    if (pWindow != nullptr) {
        mpWindow18 = nullptr;
        pWindow->Release();
    }
    pWindow = mpWindow1c;
    if (pWindow != nullptr) {
        mpWindow1c = nullptr;
        pWindow->Release();
    }
    pWindow = mpWindow20;
    if (pWindow != nullptr) {
        mpWindow20 = nullptr;
        pWindow->Release();
    }
    pWindow = mpWindow24;
    if (pWindow != nullptr) {
        mpWindow24 = nullptr;
        pWindow->Release();
    }
    pWindow = mpWindow28;
    if (pWindow != nullptr) {
        mpWindow28 = nullptr;
        pWindow->Release();
    }
    pWindow = mpWindow2c;
    if (pWindow != nullptr) {
        mpWindow2c = nullptr;
        pWindow->Release();
    }
    mIsVisible = 0;
}
class cSPUILayout;
struct Viewer_s00ea_4f00 { bool SetMusic(cSPUILayout *); };

struct il2c_vc0_s00ea1c10 {
    virtual void s0();
};
struct il2c_vc1_s00ea1c10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ea1c10 {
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
struct il2c_vc3_s00ea1c10 {
    virtual void s0();
};
struct il2c_vc4_s00ea1c10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00ea1c10 {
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
    virtual void s55(); virtual void s56(); virtual void s57();
    virtual void s58(int);
};
struct il2c_vc6_s00ea1c10 {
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
    virtual void s55(); virtual void s56(); virtual void s57();
    virtual void s58(int);
};
struct il2c_vc7_s00ea1c10 {
    virtual void s0();
};
struct il2c_vc8_s00ea1c10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc10_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc11_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc12_s00ea1c10 {
    virtual void s0();
};
struct il2c_vc13_s00ea1c10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc15_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc16_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc17_s00ea1c10 {
    virtual void s0();
};
struct il2c_vc18_s00ea1c10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc19_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc20_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc21_s00ea1c10 {
    virtual void s0();
};
struct il2c_vc22_s00ea1c10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc23_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
struct il2c_vc24_s00ea1c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
extern "C" unsigned char g_013ffd4c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00ea1c10
void cCityMusicLargeAssetView_s00ea_1900::BindWindows()
{
    int t1093, t1129;
    int v_l16[4];
    if (mIsVisible == 0) {
        int t1006 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID((unsigned int)(-205071335), true);
        int t1009 = *(int*)&mpWindow18;
        if (t1006 != t1009) {
            if (t1006 != 0) {
                ((il2c_vc0_s00ea1c10*)t1006)->s0();
            }
            *(int*)&mpWindow18 = t1006;
            if (t1009 != 0) {
                ((il2c_vc1_s00ea1c10*)t1009)->s1();
            }
        }
        int t1023 = *(int*)&mpWindow18;
        if (t1023 != 0) {
            int t1025 = (int)this + 4;
            ((il2c_vc2_s00ea1c10*)t1023)->s65((int)(hs_bind(t1025)));
            SetWindowAreaToParent_00806bf0((IWindow*)(*(int*)&mpWindow18));
        }
        int t1035 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(883700325, true);
        int t1038 = *(int*)&mpWindow1c;
        if (t1035 != t1038) {
            if (t1035 != 0) {
                ((il2c_vc3_s00ea1c10*)t1035)->s0();
            }
            *(int*)&mpWindow1c = t1035;
            if (t1038 != 0) {
                ((il2c_vc4_s00ea1c10*)t1038)->s1();
            }
        }
        int t1052 = *(int*)&mpParentWindow;
        if (t1052 != 0) {
            if ((int)mpWindow18 != 0) {
                int t1053 = *(int*)&mpWindow1c;
                if (t1053 != 0) {
                    ((il2c_vc5_s00ea1c10*)t1052)->s58(t1053);
                    ((il2c_vc6_s00ea1c10*)(*(int*)&mpParentWindow))->s58((*(int*)&mpWindow18));
                }
            }
        }
        int t1067 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(1406598697, true);
        int t1070 = *(int*)&mpWindow20;
        if (t1067 != t1070) {
            if (t1067 != 0) {
                ((il2c_vc7_s00ea1c10*)t1067)->s0();
            }
            *(int*)&mpWindow20 = t1067;
            if (t1070 != 0) {
                ((il2c_vc8_s00ea1c10*)t1070)->s1();
            }
        }
        if ((int)mpWindow20 != 0) {
            int t1084 = *(int*)&mpAssetData;
            if (t1084 != 0) {
                if (((int)((il2c_vc9_s00ea1c10*)t1084)->s3()) != 0) {
                    t1093 = (int)((il2c_vc10_s00ea1c10*)(*(int*)&mpAssetData))->s3();
                } else {
                    t1093 = (int)g_013ffd4c;
                }
                ((il2c_vc11_s00ea1c10*)(*(int*)&mpWindow20))->s32(t1093);
            }
        }
        int t1103 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID(1406598698, true);
        int t1106 = *(int*)&mpWindow24;
        if (t1103 != t1106) {
            if (t1103 != 0) {
                ((il2c_vc12_s00ea1c10*)t1103)->s0();
            }
            *(int*)&mpWindow24 = t1103;
            if (t1106 != 0) {
                ((il2c_vc13_s00ea1c10*)t1106)->s1();
            }
        }
        if ((int)mpWindow24 != 0) {
            int t1120 = *(int*)&mpAssetData;
            if (t1120 != 0) {
                if (((int)((il2c_vc14_s00ea1c10*)t1120)->s4()) != 0) {
                    t1129 = (int)((il2c_vc15_s00ea1c10*)(*(int*)&mpAssetData))->s4();
                } else {
                    t1129 = (int)g_013ffd4c;
                }
                ((il2c_vc16_s00ea1c10*)(*(int*)&mpWindow24))->s32(t1129);
            }
        }
        int t1139 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID((unsigned int)(-1269390205), true);
        int t1142 = *(int*)&mpWindow28;
        if (t1139 != t1142) {
            if (t1139 != 0) {
                ((il2c_vc17_s00ea1c10*)t1139)->s0();
            }
            *(int*)&mpWindow28 = t1139;
            if (t1142 != 0) {
                ((il2c_vc18_s00ea1c10*)t1142)->s1();
            }
        }
        int t1159 = (int)((il2c_vc19_s00ea1c10*)(*(int*)&mpAssetData))->s5();
        int t1162 = *(int*)&mpWindow28;
        if (t1162 != 0) {
            if ((int)mpAssetData != 0) {
                if (t1159 != 0) {
                    ((il2c_vc20_s00ea1c10*)t1162)->s32(t1159);
                }
            }
        }
        int t1169 = (int)((cSPUILayout*)(*(int*)&mpLayout))->FindWindowByID((unsigned int)(-1269390214), true);
        int t1172 = *(int*)&mpWindow2c;
        if (t1169 != t1172) {
            if (t1169 != 0) {
                ((il2c_vc21_s00ea1c10*)t1169)->s0();
            }
            *(int*)&mpWindow2c = t1169;
            if (t1172 != 0) {
                ((il2c_vc22_s00ea1c10*)t1172)->s1();
            }
        }
        if ((int)mpWindow2c != 0) {
            int t1188 = *(int*)&mpAssetData;
            if (t1188 != 0) {
                (v_l16[0]) = (int)g_01667bac;
                (v_l16[1]) = (int)g_01667bac;
                (v_l16[2]) = (int)g_01667bae;
                ((il2c_vc23_s00ea1c10*)t1188)->s8(((int)&v_l16));
                ((il2c_vc24_s00ea1c10*)(*(int*)&mpWindow2c))->s32((v_l16[0]));
                int t1204 = (v_l16[0]);
                if ((((v_l16[2]) - t1204) & (-2)) > 2) {
                    if (t1204 != 0) {
                        operator delete[]((void *)t1204);
                    }
                }
            }
        }
        ((Viewer_s00ea_4f00*)(*(int*)&mpViewer))->SetMusic((cSPUILayout *)(*(int*)&mpLayout));
        mIsVisible = 1;
    }
}

// @ 0x00ea1ee0
void cCityMusicLargeAssetView_s00ea_1900::InitLayout()
{
    void* pMemory = (void*)(intptr_t)operator new[](0x18, "Editor", 0, 0, 0, 0);
    cSPUILayout_s00ea_1900* pLayout =
        pMemory != nullptr ? (cSPUILayout_s00ea_1900*)::new (pMemory, 0) cSPUILayout : nullptr;

    cSPUILayout_s00ea_1900* pOldLayout = mpLayout;
    if (pLayout != pOldLayout) {
        if (pLayout != nullptr)
            pLayout->AddRef();
        mpLayout = pLayout;
        if (pOldLayout != nullptr)
            pOldLayout->Release();
    }

    {
        EA::ResourceMan::Key key;
        key.mInstance = 0x72959eb5u;
        key.mType = 0x510a95bu;
        key.mGroup = 0x40464100u;
        mpLayout->Init(key, 1, 0x5b598fau);
    }
    ((cSPUILayout*)mpLayout)->SetParentWin(mpParentWindow, 1, 0x5b598fau);
    mpLayout->SetReloadCallback((void*)&ReloadCallback, this);
    return BindWindows();
}

// @ 0x00ea1ec0
void ReloadCallback(cCityMusicLargeAssetView_s00ea_1900* pView, cSPUILayout_s00ea_1900*, bool bBind)
{
    if (bBind)
        pView->BindWindows();
    else
        pView->ReleaseWindows();
}

// What EA::AutoRefCount<T>'s assignment does, for the members this class still declares as plain pointers.
template <class T> inline void AssignRef(T*& slot, T* pObject)
{
    if (pObject != slot) {
        T* const pOld = slot;
        if (pObject != nullptr)
            pObject->AddRef();
        slot = pObject;
        if (pOld != nullptr)
            pOld->Release();
    }
}

// @ 0x00ea1f90
bool cCityMusicLargeAssetView_s00ea_1900::Show(IWindow* pParent, cSPAssetData* pData, int unused2, int unused3, int unused4)
{
    mShown35 = 1;
    AssignRef(mpAssetData, pData);
    AssignRef(mpParentWindow, pParent);

    InitLayout();

    EA::AutoRefCount<EA::ResourceMan::Resource> pRes;
    if (SP::ResourceManager()->GetResource(pData->GetResourceKey(), pRes.AsPPTypeParam(), 0, 0, 0, 0)) {
        ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)mpMusic)->LoadData(pRes.mpObject);
        ((cPlayerCityMusic_s00ea_cda0*)mpMusic)->SetState(0x7b1e9d20);
        mpMusic->Start(cSPVector3(0.0f, 0.0f, 0.0f));
    }
    return true;
}
