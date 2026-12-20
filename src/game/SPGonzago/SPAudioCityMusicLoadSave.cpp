// src/game/SPGonzago/SPAudioCityMusicLoadSave.cpp -- migrated from slice(s) s00ea28f0, s00ea1900 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicLoadSave.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include <stddef.h>
#include "EA/UTFWin/IWinProc.h"
using EA::UTFWin::IWinProc;
#include "SP/Pollen/cAssetMetadata.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
struct cCityMusicEditor {  // defined in SPGonzago/SPAudioCityMusicViewer.cpp
    void UpdatePulseWindows();  // 0x00ea4610
};
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(::EA::UTFWin::IWindow*, int, bool); }  // 0x00809c50
using EA::UTFWin::IWindow;
using SP::Pollen::cAssetMetadata;

// unnamed retail callees and globals (address in the comment)
void __cdecl Launch(unsigned int a, unsigned int b, unsigned int c);  // 0x0064bc50

// ---- items of slice s00ea1900 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class cPlayerCityMusic : public IRefCounted {
public:
    virtual void v14();
    void Play(bool bPlay);
    bool LoadData(void* pData);
    void PlayMelody(int a);
    void SaveData(void* pWriter);
};
class cCityMusicViewer : public IRefCounted {
public:
    bool Init(cSPUILayout* pLayout);
    void SetMusic(cPlayerCityMusic* pMusic);
    void Shutdown();
};
class cMessageServer {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void RegisterHandler(void* pHandler, uint32_t nMessage);
    virtual void UnregisterHandler(void* pHandler, uint32_t nMessage, int nFlags);
};
class cCityMusicLoadSave : public IWinProc {
public:
    cCityMusicLoadSave();
    void StartDialog(IWindow* pDialog);
    void StopDialog(IWindow* pDialog);
    void Init();
    void SetMusic(cPlayerCityMusic* pMusic);
    void SaveThumbnail();
    void FinishSave();
    bool DoMessage(void* pMessage, int* pData);
    void Shutdown();
    bool LoadKey(int a, int b, int nKey);
    void* QueryKey(uint32_t nKey);

    uint8_t mPad10[0x10];                   // 0x04..0x13
    cPlayerCityMusic* mpMusic;              // 0x14
    cCityMusicViewer* mpViewer;             // 0x18
    cSPUILayout* mpThumbnailLayout;         // 0x1c
    cSPUILayout* mpSaveDialogLayout;        // 0x20
    uint8_t mbWaitingForSaveDialog;         // 0x31
    uint8_t mbWaitingForThumbnail;          // 0x32
    uint8_t mPad33[0x09];                   // 0x33
    uint32_t mPageID;                       // 0x3c
    uint32_t mAllocID;                      // 0x40
};
void* operator_new(size_t nSize, const char* pName, int a, int b, int c, int d);
void* operator_new(size_t nSize, const char* pName, int a);
void BeginModal(IWindow* pWindow, int a, int b);
void ResetMusicViewer();
void* GetSaveArea();
void RefreshMusicDialog();
void RefreshMusicThumbnail();
void* GetThumbnailManager();
void* GetMusicObjectDB();
void* GetLayoutManager();
void SaveThumbnailToDisk(cPlayerCityMusic* pMusic, void* pMetadata);
void DownloadThumbnail(void* pData);
void AwardAutoTest(uint32_t nId, int a);
void* ControllerFind(uint32_t nId, int a);
void ResetAssetBrowser();
void* RTTManager();
void SetViewerMusic(cCityMusicViewer* pViewer, cPlayerCityMusic* pMusic);
cCityMusicViewer* CreateCityMusicViewer(void* pMemory);
cAssetMetadata* CreateAssetMetadata(void* pMemory);
void ResetMusicThumbnailState();
void* GetResourceData(void* pObject);
extern uint32_t gSaveDialogKey;
// ---- items of slice s00ea1900 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern uint32_t gSaveDialogKey;

// ---- items of slice s00ea28f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void** vtbl_UI_BehaviorMessage;   // 0x013eb90c
extern void** vtbl_Behavior;             // 0x01452a38
extern void* vtbl_LoadSave_00[];         // 0x01487280
extern void* vtbl_LoadSave_08[];         // 0x0148727c
extern void* vtbl_LoadSave_0c[];         // 0x01487260
extern void* vtbl_LoadSave_10[];         // 0x01487258
extern void* vtbl_PaintSystem[];         // 0x013eb394
extern void* vtbl_ITracerBase[];         // 0x013eb938
extern void* vtbl_ContentValidation[];   // 0x013ec458
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            s32;
static inline void** VTP(void* p) { return *(void***)p; }
void* __cdecl operator new(unsigned int size);
inline void* __cdecl operator new(unsigned int size, void* p) { (void)size; return p; }
extern "C" void* __cdecl GraphicsSystem_0067dda0() throw(...);            // UI manager
extern "C" void* __cdecl Renderer_0067dd50() throw(...);            // window manager
struct cSPUITooltipPanel_s00ea_2a60 {
    cSPUITooltipPanel_s00ea_2a60* ctor(float fScale, void* layout, void* a, void* b);   // 0x00e36150
};
struct cSPUILayout_s00ea_28f0;
struct LoadSaveKey {                     // 12-byte resource key
    u32 mType_00;
    u32 mGroup_04;
    u32 mName_08;
};
struct KeyVec {
    LoadSaveKey* mpBegin_00;
    LoadSaveKey* mpEnd_04;
    LoadSaveKey* mpCap_08;
};
struct LoadSaveMsg {
    KeyVec* mpKeys_00;                   // +0x00 key list (for the load-key message)
    u32     mPad_04;
    void*   mpSender_08;                 // +0x08 window that sent the message
};
struct cSPUILayout_s00ea_28f0 {
    void** mpVtbl_00;
};
struct cCityMusicViewer_s00ea_28f0 {
    u8   mPad_00[0x04];
};
struct cCityMusicLoadSave_s00ea_28f0 {
    void** mpVtbl_00;                    // +0x00
    u32    mField_04;                    // +0x04
    void** mpVtbl_08;                    // +0x08
    void** mpVtbl_0c;                    // +0x0c
    void** mpVtbl_10;                    // +0x10
    void*  mpField_14;                   // +0x14  IRefCounted (release at vtable+4)
    void*  mpViewer_18;                  // +0x18  viewer (IRefCounted subobject at +4)
    cSPUILayout_s00ea_28f0* mpLayout_1c;            // +0x1c  thumbnail layout
    cSPUILayout_s00ea_28f0* mpLayout_20;            // +0x20  save-dialog layout
    u8     mFlag_24;                     // +0x24
    u8     mFlag_25;                     // +0x25  waiting for save dialog
    u8     mFlag_26;                     // +0x26  waiting for thumbnail
    u8     mPad_27;
    void*  mpWindow_28;                  // +0x28
    u32    mField_2c;                    // +0x2c
    u32    mField_30;                    // +0x30
    u8     mPad_34[0x0c];

    void Shutdown();                                    // 0x00ea26f0
    bool LoadKey(LoadSaveKey key);                      // 0x00ea2790
    void Destroy();                                     // 0x00ea29b0
    void SaveDialog();                                  // 0x00ea2a60
};
struct LoadSaveMsgProc {
    u8           mPad_00[0x0c];
    cSPUILayout_s00ea_28f0* mpLayout_0c;            // object+0x1c
    u8           mPad_10[6];
    u8           mFlag_16;               // object+0x26
    u8           mPad_17[0x05];
    void*        mpA_1c;                 // object+0x2c
    void*        mpB_20;                 // object+0x30
    bool HandleMessage(u32 type, LoadSaveMsg* msg);   // 0x00ea28f0
};
struct LoadSaveIface8 {
    u8  mPad_00[0x1c];
    u8  mFlag_1c;                        // object+0x24
    void LoadKeyAndClear(LoadSaveKey* key);           // 0x00ea2a30
};
// ---- items of slice s00ea28f0 end

namespace SP { namespace Audio {
class cCityMusicViewer {
public:
    bool Init_00ea4f00(cSPUILayout* layout); // 0x00ea4f00
    void SetNoteSounds(bool enabled);       // 0x00ea4330
};
}}
EA::ResourceMan::Key kSaveDialogLayoutKey(0x3d96118dULL, 0x0510a95bu, 0x40464100u);
EA::ResourceMan::Key kThumbnailLayoutKey(0xb5ab82d3ULL, 0x0510a95bu, 0x40464100u);

// Retail constructor 00ea2170 installs callback bases at +8, +0xc and +0x10.
namespace RetailCityMusic {
class cCityMusicLoadSave : public EA::RefCountVTemplate<int>,
    public SP::cSPUIAssetBrowserCallback, public IWinProc,
    public EA::Messaging::IHandler {
public:
    cPlayerCityMusic* mpMusic;
    SP::Audio::cCityMusicViewer* mpViewer;
    cSPUILayout* mpThumbnailLayout;
    cSPUILayout* mpSaveDialogLayout;
    uint8_t mbWaitingForAssetBrowser;
    void Load();
    bool Init();
};
}

// @ 0x00ea20a0
void RetailCityMusic::cCityMusicLoadSave::Load()
{
    ::Launch(0xc132061au,
        (unsigned int)static_cast<SP::cSPUIAssetBrowserCallback*>(this), 0x00ad0e52u);
    mbWaitingForAssetBrowser = 1;
}

// @ 0x00ea20d0
// The retail object carries its IWinProc base at +0xc (the window procedure handed to AddWinProc).
struct CityMusicLoadSavePad0c { virtual void v00(); uint8_t mPad04[8]; };
struct CityMusicLoadSaveBases : CityMusicLoadSavePad0c, IWinProc {};

void cCityMusicLoadSave::StartDialog(IWindow* pDialog)
{
    BeginModal(pDialog, 0, 1);
    pDialog->SetFlag(1, 1);
    pDialog->AddProc((CityMusicLoadSaveBases*)this);
    mbWaitingForThumbnail = 1;
}

// @ 0x00ea2120
void cCityMusicLoadSave::StopDialog(IWindow* pDialog)
{
    pDialog->RemoveProc((CityMusicLoadSaveBases*)this);
    pDialog->SetFlag(1, 0);
    SPUIHelpers::EndModal(pDialog, 0, 1);
    mbWaitingForThumbnail = 0;
}

// @ 0x00ea2170
cCityMusicLoadSave::cCityMusicLoadSave()
{
    mpThumbnailLayout = nullptr;
    mpMusic = nullptr;
    mpSaveDialogLayout = nullptr;
    mpViewer = nullptr;
    mbWaitingForSaveDialog = 0;
    mbWaitingForThumbnail = 0;
    mPageID = 0xffffffffu;
    mAllocID = 0xffffffffu;

    cCityMusicViewer* pViewer = nullptr;
    void* pViewerMemory = (void*)(intptr_t)operator_new(0x10c, "Audio", 0, 0, 0, 0);
    if (pViewerMemory != nullptr)
        pViewer = CreateCityMusicViewer(pViewerMemory);

    cCityMusicViewer* pOldViewer = mpViewer;
    if (pViewer != pOldViewer) {
        if (pViewer != nullptr)
            pViewer->AddRef();
        mpViewer = pViewer;
        if (pOldViewer != nullptr)
            pOldViewer->Release();
    }

    cSPUILayout* pThumbnail = nullptr;
    void* pMemory = (void*)(intptr_t)operator_new(0x18, "Audio", 0, 0, 0, 0);
    if (pMemory != nullptr) {
        pThumbnail = new (pMemory) cSPUILayout();
    }
    cSPUILayout* pOldThumbnail = mpThumbnailLayout;
    if (pThumbnail != pOldThumbnail) {
        if (pThumbnail != nullptr)
            pThumbnail->AddRef();
        mpThumbnailLayout = pThumbnail;
        if (pOldThumbnail != nullptr)
            pOldThumbnail->Release();
    }

    cSPUILayout* pDialog = nullptr;
    void* pDialogMemory = (void*)(intptr_t)operator_new(0x18, "Audio", 0, 0, 0, 0);
    if (pDialogMemory != nullptr) {
        pDialog = new (pDialogMemory) cSPUILayout();
    }
    cSPUILayout* pOldDialog = mpSaveDialogLayout;
    if (pDialog != pOldDialog) {
        if (pDialog != nullptr)
            pDialog->AddRef();
        mpSaveDialogLayout = pDialog;
        if (pOldDialog != nullptr)
            pOldDialog->Release();
    }
}

// @ 0x00ea22c0
void* cCityMusicLoadSave::QueryKey(uint32_t nKey)
{
    struct Sub12 { char pad[0xc]; };
    if (nKey == 0x2f009dd0u)
        return ((Sub12*)this - 1) ? this : 0;
    else if (nKey == 0xee3f516eu)
        return ((Sub12*)this - 1) ? this : 0;
    else
        return 0;
}

// @ 0x00ea2310
bool RetailCityMusic::cCityMusicLoadSave::Init()
{
    bool initialized = false;
    if (mpSaveDialogLayout->Init(kSaveDialogLayoutKey, true, 0x5b598fau) &&
        mpThumbnailLayout->Init(kThumbnailLayoutKey, true, 0x5b598fau) &&
        mpViewer->Init_00ea4f00(mpThumbnailLayout))
    {
        mpSaveDialogLayout->SetVisibility(false);
        mpViewer->SetNoteSounds(false);
        EA::Messaging::IHandler* handler = this;
        SP::MessageServer()->AddHandler(handler, 0x50b4709u);
        SP::MessageServer()->AddHandler(handler, 0x5132389u);
        initialized = true;
    }
    return initialized;
}

// @ 0x00ea23a0
void cCityMusicLoadSave::SetMusic(cPlayerCityMusic* pMusic)
{
    cPlayerCityMusic* pOldMusic = mpMusic;
    if (pMusic != pOldMusic) {
        if (pMusic != nullptr)
            pMusic->AddRef();
        mpMusic = pMusic;
        if (pOldMusic != nullptr)
            pOldMusic->Release();
    }
    mpViewer->SetMusic(pMusic);
}

// @ 0x00ea23e0
void cCityMusicLoadSave::SaveThumbnail()
{
    if (mbWaitingForSaveDialog != 0 || mbWaitingForThumbnail != 0)
        return;

    IWindow* pFirst = mpSaveDialogLayout->FindWindowByID(0x50229a8u, 1);
    IWindow* pSecond = mpSaveDialogLayout->FindWindowByID(0x5023398u, 1);

    pFirst->GetManager();
    RefreshMusicDialog();
    pSecond->GetManager();
    RefreshMusicThumbnail();

    void* pSaveArea = GetSaveArea();
    uint32_t rect[3];
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0;

    cAssetMetadata* pMetadata = (cAssetMetadata*)
        (intptr_t)operator_new(0xd8, "Audio", 0);
    if (pMetadata != nullptr)
        pMetadata = CreateAssetMetadata(pMetadata);

    void* pThumbnailData = GetThumbnailManager();
    void* pMusicData = nullptr;
    if (mpMusic != nullptr)
        pMusicData = GetResourceData((uint8_t*)mpMusic + 0x178);

    mpMusic->SaveData(pFirst);
    void* pResourceManager = SP::ResourceManager();
    pResourceManager = pResourceManager;
    SaveThumbnailToDisk(mpMusic, pMetadata);

    void* pObjectDb = GetMusicObjectDB();
    void* pLayoutManager = GetLayoutManager();
    DownloadThumbnail(pMetadata);
    (void)pObjectDb;
    (void)pLayoutManager;
    (void)pThumbnailData;
    (void)pMusicData;
    (void)pSaveArea;
    (void)rect;
}

// @ 0x00ea25f0
// Byte-exact lift of retail's FinishSave (see match/slices/s00ea25f0/s00ea25f0.cpp).
struct il2c_vc0_s00ea25f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int);
};
struct il2c_vc1_s00ea25f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual int s31(int);
};

extern "C" int __cdecl FUN_0067dd50(...);
struct C_0067dda0_s00ea25f0 { int FUN_0067dda0(); };
extern "C" int __cdecl FUN_0067dda0(...);
struct C_008105b0_s00ea25f0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00ea2120_s00ea25f0 { int FUN_00ea2120(unsigned int); };

extern "C" void __fastcall FUN_00ea25f0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1018;
    int t1021;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 38) == (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 37) == (unsigned char)0) {
            return;
        }
    }
    t1003 = (int)((C_0067dda0_s00ea25f0*)((int)(self)))->FUN_0067dda0();
    if (t1003 != (int)0) {
        t1006 = (int)FUN_0067dda0();
        t1009 = (int)(*(int*)((char*)(t1002) + 48));
        t1012 = (int)(*(int*)((char*)(t1002) + 44));
        t1013 = (int)(t1006);
        t1003 = (int)((il2c_vc0_s00ea25f0*)(t1013))->s5((int)(t1012), (int)(t1009));
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 38) != (unsigned char)0) {
        t1003 = (int)FUN_0067dd50();
        if (t1003 != (int)0) {
            t1018 = (int)FUN_0067dd50();
            t1021 = (int)(*(int*)((char*)(t1002) + 40));
            t1024 = (int)(t1018);
            t1003 = (int)((il2c_vc1_s00ea25f0*)(t1024))->s31((int)(t1021));
        }
    }
    *(unsigned char*)((char*)(t1002) + 38) = (unsigned char)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 37) != (unsigned char)0) {
        t1027 = (int)(*(int*)((char*)(t1002) + 32));
        t1028 = (int)((C_008105b0_s00ea25f0*)(t1027))->FUN_008105b0((unsigned int)((int)84030144), (unsigned int)((int)1));
        t1031 = (int)(t1002);
        t1003 = (int)((C_00ea2120_s00ea25f0*)(t1031))->FUN_00ea2120((unsigned int)(t1028));
    }
    *(unsigned char*)((char*)(t1002) + 37) = (unsigned char)((int)0);
    return;
}

// 0x00ea25f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ea25f0/s00ea25f0.cpp
void cCityMusicLoadSave::FinishSave()
{
    if (mbWaitingForThumbnail == 0 && mbWaitingForSaveDialog == 0)
        return;

    void* pManager = GetThumbnailManager();
    if (pManager != nullptr) {
        void* pLayoutManager = GetThumbnailManager();
        ResetMusicViewer();
        (void)pLayoutManager;
    }
    if (mbWaitingForThumbnail != 0) {
        void* pLayoutManager = GetLayoutManager();
        if (pLayoutManager != nullptr)
            ResetMusicThumbnailState();
    }
    mbWaitingForThumbnail = 0;
    if (mbWaitingForSaveDialog != 0) {
        IWindow* pDialog = mpSaveDialogLayout->FindWindowByID(0x50232c0u, 1);
        StopDialog(pDialog);
    }
    mbWaitingForSaveDialog = 0;
}

// @ 0x00ea2670
// Byte-exact lift of retail's DoMessage (see match/slices/s00ea2670/s00ea2670.cpp).
struct il2c_vc0_s00ea2670 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" int __stdcall FUN_00675250(unsigned int, unsigned int);
struct C_00676e90_s00ea2670 { int FUN_00676e90(); };
struct C_008105b0_s00ea2670 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00ea2120_s00ea2670 { void FUN_00ea2120(unsigned int); };
struct C_00ea23e0_s00ea2670 { void FUN_00ea23e0(); };
struct C_00ea25f0_s00ea2670 { int FUN_00ea25f0(); };

extern "C" bool __fastcall FUN_00ea2670(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    bool t1002;
    int t1005;
    int t1006;
    int t1009;
    bool t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1026;
    int t1030;
    int t1033;
    bool t1038;
    int t1040;
    bool t1044;
    t1000 = (int)((int)(a8));
    t1002 = ((int)(*(int*)((char*)(t1000) + 8)) == (int)((int)23));
    t1005 = (int)((int)(self));
    if (t1002 != (unsigned char)0) {
        t1006 = (int)(*(int*)((char*)(t1000)));
        t1009 = (int)((il2c_vc0_s00ea2670*)(t1006))->s7();
        switch ((unsigned int)(t1009)) {
          default:
            t1015 = false;
            return (bool)(t1015);
          case 84027832:
            t1017 = (int)(*(int*)((char*)(t1005) + 20));
            t1018 = (int)(t1005 + (int)(-12));
            t1019 = (int)((C_008105b0_s00ea2670*)(t1017))->FUN_008105b0((unsigned int)((int)84030144), (unsigned int)((int)1));
            t1022 = (int)(t1018);
            ((C_00ea2120_s00ea2670*)(t1022))->FUN_00ea2120((unsigned int)(t1019));
            t1026 = (int)(t1018);
            ((C_00ea23e0_s00ea2670*)(t1026))->FUN_00ea23e0();
            t1030 = (int)FUN_00675250((unsigned int)((int)530338478), (unsigned int)((int)1));
            t1033 = (int)(t1030);
            ((C_00676e90_s00ea2670*)(t1033))->FUN_00676e90();
            t1038 = t1002;
            return t1038;
          case 84027824:
            t1040 = (int)(t1005 + (int)(-12));
            t1000 = (int)((C_00ea25f0_s00ea2670*)(t1040))->FUN_00ea25f0();
        }
    }
    t1044 = t1002;
    return t1044;
}

// 0x00ea2670: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ea2670/s00ea2670.cpp
bool cCityMusicLoadSave::DoMessage(void* pMessage, int* pData)
{
    int nKind = pData[2];
    if (nKind == 0x17) {
        int nButton = *(int*)(*(int*)pData) + 0x1c;
        (void)nButton;
        if (pData[0] != 0x50229b0) {
            if (pData[0] != 0x50229b8)
                return false;
            IWindow* pDialog = mpSaveDialogLayout->FindWindowByID(0x50232c0u, 1);
            StopDialog(pDialog);
            SaveThumbnail();
            void* pController = ControllerFind(0x1f9c52aeu, 1);
            AwardAutoTest(0x1f9c52aeu, 1);
            (void)pController;
            return true;
        }
        FinishSave();
    }
    return nKind == 0x17;
}

// 0x00ea26f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ea26f0/s00ea26f0.cpp
void cCityMusicLoadSave::Shutdown()
{
    if (mbWaitingForSaveDialog != 0) {
        ResetAssetBrowser();
        RTTManager();
    }
    mbWaitingForSaveDialog = 0;
    FinishSave();

    cPlayerCityMusic* pMusic = mpMusic;
    if (pMusic != nullptr) {
        mpMusic = nullptr;
        pMusic->Release();
    }

    cMessageServer* pServer = (cMessageServer*)SP::MessageServer();
    pServer->UnregisterHandler(this, 0x50b4709u, 0xffffd8f1);
    pServer = (cMessageServer*)SP::MessageServer();
    pServer->UnregisterHandler(this, 0x5132389u, 0xffffd8f1);

    ResetMusicViewer();
    ((cSPUILayout*)mpThumbnailLayout)->Shutdown(1);
    ((cSPUILayout*)mpSaveDialogLayout)->Shutdown(1);
}

// @ 0x00ea26f0
// Byte-exact lift of retail's Shutdown (see match/slices/s00ea26f0/s00ea26f0.cpp).
// The load/save object's real layout differs from the local stand-in above (the
// waiting flag is at +0x24, the IWinProc base at +0x10), so the machine-shaped
// offsets are preserved here.
struct IRefCounted_s00ea26f0 {
    virtual void s0();
    virtual void s1();
};
struct MessageServer_s00ea26f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct CityMusicViewer_s00ea26f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct C_0064ab20_s00ea26f0 { void FUN_0064ab20(); };
struct C_00ea25f0_s00ea26f0 { void FUN_00ea25f0(); };
struct C_00ea4b40_s00ea26f0 { void FUN_00ea4b40(); };

extern "C" void __fastcall FUN_00ea26f0(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    int t1014;
    int t1018;
    int t1024;
    int t1027;
    int t1029;
    int t1036;
    int t1038;
    int t1043;
    int t1047;
    int t1051;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 36) != (unsigned char)0) {
        t1006 = (int)SP::AssetBrowser();
        if (t1006 != (int)0) {
            t1009 = (int)SP::AssetBrowser();
            t1010 = (int)(t1009);
            ((C_0064ab20_s00ea26f0*)(t1010))->FUN_0064ab20();
        }
    }
    t1014 = (int)(t1002);
    *(unsigned char*)((char*)(t1002) + 36) = (unsigned char)((int)0);
    ((C_00ea25f0_s00ea26f0*)(t1014))->FUN_00ea25f0();
    t1018 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1018 != (int)0) {
        *(int*)((char*)(t1002) + 20) = (int)((int)0);
        ((IRefCounted_s00ea26f0*)(t1018))->s1();
    }
    t1024 = (int)(t1002 + (int)16);
    t1027 = (int)SP::MessageServer();
    t1029 = (int)(t1027);
    ((MessageServer_s00ea26f0*)(t1029))->s11((int)(t1024), (int)((int)84625161), (int)((int)(-9999)));
    t1036 = (int)SP::MessageServer();
    t1038 = (int)(t1036);
    ((CityMusicViewer_s00ea26f0*)(t1038))->s11((int)(t1024), (int)((int)85140361), (int)((int)(-9999)));
    t1043 = (int)(*(int*)((char*)(t1002) + 24));
    ((C_00ea4b40_s00ea26f0*)(t1043))->FUN_00ea4b40();
    t1047 = (int)(*(int*)((char*)(t1002) + 28));
    ((cSPUILayout*)(t1047))->Shutdown(true);
    t1051 = (int)(*(int*)((char*)(t1002) + 32));
    ((cSPUILayout*)(t1051))->Shutdown(true);
    return;
}

// @ 0x00ea2790
bool cCityMusicLoadSave::LoadKey(int a, int b, int nKey)
{
    if (gSaveDialogKey != (uint32_t)nKey)
        return false;

    void* pManager = SP::ResourceManager();
    void* pResourceA = nullptr;
    int nFlags = 0;
    (void)nFlags;
    if (pResourceA != nullptr)
        pResourceA = nullptr;

    int nFirst = 0;
    int nSecond = 0;
    if (pResourceA != nullptr) {
        nFirst = 0;
        (void)nFirst;
    }

    void* pManager2 = SP::ResourceManager();
    if (pManager2 != nullptr) {
        nSecond = (int)(intptr_t)GetResourceData(pManager2);
    }

    if (nFirst != 0 && nSecond != 0) {
        RefreshMusicDialog();
        RefreshMusicThumbnail();
        if (mpMusic->LoadData((void*)(intptr_t)nSecond)) {
            mpMusic->PlayMelody(0);
            return true;
        }
    }
    (void)pManager;
    (void)a;
    (void)b;
    return false;
}

// @ 0x00ea28f0
bool LoadSaveMsgProc::HandleMessage(u32 type, LoadSaveMsg* msg)
{
    bool handled = true;
    switch (type) {
    case 0x50b4709:
        if ((char*)this - 0x10 == msg->mpSender_08) {
            if (mFlag_16) {
                mFlag_16 = 0;
                ((cSPUILayout*)mpLayout_0c)->SetVisibility(false);
                ((cCityMusicLoadSave*)((char*)this - 0x10))->SaveThumbnail();
                break;
            }
            void* pm = GraphicsSystem_0067dda0();
            ((void (__thiscall*)(void*, void*, void*))VTP(pm)[0x14 / 4])(pm, mpA_1c, mpB_20);
        }
        break;
    case 0x5132389: {
        LoadSaveKey* it = msg->mpKeys_00->mpBegin_00;
        LoadSaveKey* end = msg->mpKeys_00->mpEnd_04;
        while (it != end) {
            if (((cCityMusicLoadSave_s00ea_28f0*)((char*)this - 0x10))->LoadKey(*it))
                break;
            ++it;
        }
        break;
    }
    default:
        handled = false;
        break;
    }
    return handled;
}

// @ 0x00ea29b0
void cCityMusicLoadSave_s00ea_28f0::Destroy()
{
    mpVtbl_00 = vtbl_LoadSave_00;
    mpVtbl_08 = vtbl_LoadSave_08;
    mpVtbl_0c = vtbl_LoadSave_0c;
    mpVtbl_10 = vtbl_LoadSave_10;
    Shutdown();

    void* p20 = mpLayout_20;
    if (p20)
        ((void (__thiscall*)(void*))VTP(p20)[2])(p20);
    void* p1c = mpLayout_1c;
    if (p1c)
        ((void (__thiscall*)(void*))VTP(p1c)[2])(p1c);
    void* p18 = mpViewer_18;
    if (p18) {
        void* sub = (char*)p18 + 4;
        ((void (__thiscall*)(void*))VTP(sub)[2])(sub);
    }
    void* p14 = mpField_14;
    if (p14)
        ((void (__thiscall*)(void*))VTP(p14)[1])(p14);

    mpVtbl_10 = vtbl_PaintSystem;
    mpVtbl_0c = vtbl_ITracerBase;
    mpVtbl_00 = vtbl_ContentValidation;
}

// @ 0x00ea2a30
void LoadSaveIface8::LoadKeyAndClear(LoadSaveKey* key)
{
    cCityMusicLoadSave_s00ea_28f0* self = (cCityMusicLoadSave_s00ea_28f0*)((char*)this - 8);
    self->LoadKey(*key);
    mFlag_1c = 0;
}

// @ 0x00ea2a60
void cCityMusicLoadSave_s00ea_28f0::SaveDialog()
{
    if (mFlag_25 || mFlag_26)
        return;

    ((cSPUILayout*)mpLayout_1c)->SetParentWin(0, true, 0x5b598fa);
    ((cSPUILayout*)mpLayout_1c)->SetVisibility(true);
    ((cCityMusicEditor*)mpViewer_18)->UpdatePulseWindows();
    ((cSPUILayout*)mpLayout_1c)->SetParentWin(0, false, 0x5b598fa);

    // ask the window manager for the thumbnail-sized rect of the music viewer
    void* pm = GraphicsSystem_0067dda0();
    u32 rect[2];
    ((void (__thiscall*)(void*, u32*, u32, s32, s32, s32, u32, u32))VTP(pm)[0x10 / 4])(
        pm, rect, 0x80, 0x80, 1, -1, 0, 0);
    mField_2c = rect[0];
    mField_30 = rect[1];

    // create the "CityMusicThumbnail" property on the music object
    void* pw = GraphicsSystem_0067dda0();
    ((void (__thiscall*)(void*, u32, u32, const char*))VTP(pw)[0x48 / 4])(
        pw, mField_2c, mField_30, "CityMusicThumbnail");

    // tooltip panel over the thumbnail
    void* mem = operator new(0x30);
    void* tooltip = 0;
    if (mem)
        tooltip = ((cSPUITooltipPanel_s00ea_2a60*)mem)->ctor(128.0f, mpLayout_1c, (void*)(uintptr_t)mField_2c, (void*)(uintptr_t)mField_30);
    if (tooltip)
        ((void (__thiscall*)(void*))VTP(tooltip)[0])(tooltip);

    // a small behaviour object that forwards the thumbnail click
    void* mem2 = operator new(0x18);
    void* behavior = 0;
    if (mem2) {
        *(u32*)((char*)mem2 + 0x10) = 0;
        *(void**)mem2 = vtbl_UI_BehaviorMessage;
        *(u32*)((char*)mem2 + 4) = 0;
        *(void**)mem2 = vtbl_Behavior;
        behavior = mem2;
        ((void (__thiscall*)(void*))VTP(behavior)[1])(behavior);
    }
    *(void**)((char*)behavior + 8) = this;

    struct DialogMsg {
        u32 mPad_00[4];
        u32 mType_10;
        void* mpObj_14;
        u32 mPad_18[4];
    } msg;
    msg.mPad_00[0] = 0;
    msg.mPad_00[1] = 0;
    msg.mPad_00[2] = 1;
    msg.mPad_00[3] = 0;
    msg.mType_10 = 0x50b4709;
    msg.mpObj_14 = behavior;
    msg.mPad_18[0] = 0;
    msg.mPad_18[1] = 0;
    msg.mPad_18[2] = 0;
    msg.mPad_18[3] = 0;

    void* pmgr = Renderer_0067dd50();
    mField_2c = (u32)((void* (__thiscall*)(void*, void*, void*, void*))VTP(pmgr)[0x78 / 4])(
        pmgr, tooltip, 0, &msg);
    mFlag_26 = 1;

    cSPUILayout_s00ea_28f0* dlg = ((cSPUILayout_s00ea_28f0*)((cSPUILayout*)mpLayout_20)->FindWindowByID(0x50232c0, 1));
    void* btn = ((void* (__thiscall*)(cSPUILayout_s00ea_28f0*, u32, s32))VTP(dlg)[0xf0 / 4])(dlg, 0x50229a8, 0);

    void* label = ((void* (__thiscall*)(cSPUILayout_s00ea_28f0*, u32, s32))VTP(dlg)[0xf0 / 4])(dlg, 0x5023398, 0);
    ((void (__thiscall*)(void*, u32))VTP(label)[0x80 / 4])(label, mField_30);

    ((cCityMusicLoadSave*)this)->StartDialog((EA::UTFWin::IWindow*)dlg);
    ((void (__thiscall*)(void*))VTP(behavior)[2])(behavior);
    if (btn)
        ((void (__thiscall*)(void*))VTP(btn)[1])(btn);
}
