// src/game/SPGonzago/SPAudioCityMusicLoadSave.cpp -- migrated from slice(s) s00ea28f0, s00ea1900 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicLoadSave.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/cRenderTargetRectID.h"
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
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "SP/cString.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
struct cCityMusicEditor {  // defined in SPGonzago/SPAudioCityMusicViewer.cpp
    void UpdatePulseWindows();  // 0x00ea4610
};
namespace EA { namespace UTFWin { class IWindow; class IModalWindowCallback; } }
namespace SPUIHelpers { bool EndModal(::EA::UTFWin::IWindow*, int, bool); }  // 0x00809c50
using EA::UTFWin::IWindow;
using SP::Pollen::cAssetMetadata;

// unnamed retail callees and globals (address in the comment)
void __cdecl Launch(unsigned int a, unsigned int b, unsigned int c);  // 0x0064bc50

struct EditorObject { int GetField78(); };                              // 0x00414e10: the metadata's name
struct AssetMetadataSummary { unsigned GetSummary(); };   // 0x005508c0: the metadata's description
namespace SP { namespace Audio {
class cPlayerCityMusic {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
public:
    void PlayMelody(uint32_t a);  // 0x00eaceb0
};
}}

struct IFace;
struct Viewer {  // defined in SPGonzago/SPAudioCityMusicViewer.cpp
    void SetMusic(IFace* p);  // 0x00ea4af0
};
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
    void AutoTest(unsigned int nId, int n);  // 0x00676e90
};
namespace Achievements { extern "C" cAchievementsController* GetController_00675250() throw(...); }  // 0x00675250
}

// ---- items of slice s00ea1900 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
#include <new>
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
    void SetName(const wchar_t* pName);                 // 0x00eae090
    void SetDescription(const wchar_t* pDescription);   // 0x00eae0c0
    void SaveData(void* pWriter);
};
class cCityMusicViewer : public EA::Messaging::IHandler, public EA::RefCountVTemplate<int> {
public:
    cCityMusicViewer();                                 // 0x00ea4a10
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
struct LoadSaveThumbnailSize {
    LoadSaveThumbnailSize() : mWidth(0xffffffff), mHeight(0xffffffff) {}
    uint32_t mWidth, mHeight;
};
struct __declspec(novtable) LoadSaveRefCount {              // +0x00
    LoadSaveRefCount() : mRefCount(0) {}
    virtual void v00();
    virtual int AddRef();
    virtual int Release();
    int mRefCount;
};
struct LoadSaveBrowserCallback { virtual void v00() = 0; };     // +0x08
struct LoadSaveWinProc { virtual void v00() = 0; };             // +0x0c
struct LoadSaveHandler { virtual void v00() = 0; };             // +0x10
class cCityMusicLoadSave : public LoadSaveRefCount, public LoadSaveBrowserCallback, public LoadSaveWinProc, public LoadSaveHandler {
public:
    cCityMusicLoadSave();
    void StartDialog(IWindow* pDialog);
    __declspec(noinline) void StopDialog(IWindow* pDialog);
    void Init();
    void SetMusic(cPlayerCityMusic* pMusic);
    __declspec(noinline) void SaveThumbnail();
    __declspec(noinline) void FinishSave();
    __declspec(noinline) void Shutdown();
    void* QueryKey(uint32_t nKey);

    EA::AutoRefCount<cPlayerCityMusic> mpMusic;         // 0x14
    EA::AutoRefCount<cCityMusicViewer> mpViewer;       // 0x18
    EA::AutoRefCount<cSPUILayout> mpThumbnailLayout;   // 0x1c
    EA::AutoRefCount<cSPUILayout> mpSaveDialogLayout;  // 0x20
    uint8_t mbWaitingForSaveDialog;         // 0x31
    uint8_t mbWaitingForThumbnail;          // 0x32
    uint8_t mbThumbnailPending;             // 0x26
    uint8_t mPad27;
    void*   mpWindow;                       // 0x28
    LoadSaveThumbnailSize mThumbnailSize;   // 0x2c
};
void* operator_new(size_t nSize, const char* pName, int a, int b, int c, int d);
void* operator_new(size_t nSize, const char* pName, int a);
namespace SPUIHelpers {
    bool BeginModal(IWindow* pWindow, EA::UTFWin::IModalWindowCallback* pCallback, bool b);  // 0x008099a0
}
void* GetSaveArea();
void RefreshMusicDialog();
void RefreshMusicThumbnail();
void* GetThumbnailManager();
void* GetLayoutManager();
void* GetMusicObjectDB();
void SaveThumbnailToDisk(cPlayerCityMusic* pMusic, void* pMetadata);
void DownloadThumbnail(void* pData);
cAssetMetadata* CreateAssetMetadata(void* pMemory);
void* GetResourceData(void* pObject);
extern uint32_t gCityMusicGroupID;   // 0x015a8bf8: the resource group of saved city music
// ---- items of slice s00ea1900 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00ea28f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char vtbl_UI_BehaviorMessage[];   // 0x013eb90c
extern void** vtbl_Behavior;             // 0x01452a38
extern void* vtbl_LoadSave_00[];         // 0x01487280
extern void* vtbl_LoadSave_08[];         // 0x0148727c
extern void* vtbl_LoadSave_0c[];         // 0x01487260
extern void* vtbl_LoadSave_10[];         // 0x01487258
extern "C" void* g_13eb394[];            // 0x013eb394 (base-class vtable)
extern "C" char vtbl_cEditorResource[];  // 0x013eb938
extern "C" char g_13ec458[];             // 0x013ec458 (base-class vtable)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            s32;
static inline void** VTP(void* p) { return *(void***)p; }
void* __cdecl operator new(unsigned int size);
extern "C" void* __cdecl GraphicsSystem_0067dda0() throw(...);            // UI manager
extern "C" void* __cdecl Renderer_0067dd50() throw(...);            // window manager
class cSPUILayout_s00e3_6150;
class cSPUITooltipPanel {  // defined in SPGonzago/_at_00e30000.cpp
public:
    cSPUITooltipPanel(float fScale, cSPUILayout_s00e3_6150* pLayout, SP::cRenderTargetRectID renderTarget);   // 0x00e36150
    virtual int AddRef();                    // +0x00
    virtual int Release();                   // +0x04
    unsigned char mPad04[0x30 - 0x04];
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
    EA::AutoRefCount<cPlayerCityMusic> mpMusic;
    SP::Audio::cCityMusicViewer* mpViewer;
    cSPUILayout* mpThumbnailLayout;
    cSPUILayout* mpSaveDialogLayout;
    uint8_t mbWaitingForAssetBrowser;
    void Load();
    bool Init();
    __declspec(noinline) bool LoadKey(EA::ResourceMan::Key key);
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
    SPUIHelpers::BeginModal(pDialog, 0, true);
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
    : mbWaitingForSaveDialog(false), mbWaitingForThumbnail(false), mbThumbnailPending(false), mpWindow(0)
{
    void* pMemory = operator new[](0x10c, "Audio", 0, 0, 0, 0);
    mpViewer = pMemory ? ::new (pMemory) cCityMusicViewer : 0;
    pMemory = operator new[](0x18, "Audio", 0, 0, 0, 0);
    mpThumbnailLayout = pMemory ? ::new (pMemory) cSPUILayout : 0;
    pMemory = operator new[](0x18, "Audio", 0, 0, 0, 0);
    mpSaveDialogLayout = pMemory ? ::new (pMemory) cSPUILayout : 0;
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
        mpMusic.mpObject = pMusic;
        if (pOldMusic != nullptr)
            pOldMusic->Release();
    }
    ((Viewer*)(cCityMusicViewer*)mpViewer)->SetMusic((IFace*)pMusic);
}

class cResourceCityMusic {          // SPGonzago/SPAudioResourceCityMusic.cpp, 0x6c bytes
public:
    cResourceCityMusic();            // 0x00eb1d70
    char mData[0x6c];
};
struct cPlayerCityMusic_s00eb_0ea0 {                 // SPGonzago/SPAudioPlayerCityMusic.cpp
    unsigned char SaveData(cResourceCityMusic* pOut);  // 0x00eb0390
};
struct S_005507e0 { void* f(); };                    // SPBake/SmallFunctions.cpp, 0x005507e0: the metadata's key
namespace rw { namespace graphics { class RasterReceiver; } }
namespace ExportThumb { struct ImageRecord; struct ISaveDatabase; }
namespace SP { namespace Thumbnail {
class cImportExport_s005f_a8d0 {     // SPEditors/SPThumbnailImportExport.cpp
public:
    bool CreateExportThumb(ExportThumb::ImageRecord* pImage, rw::graphics::RasterReceiver* pRaster,
                           ExportThumb::ISaveDatabase* pData, int a, int b);   // 0x005fa8d0
};
}}
extern "C" void* GetImportExport();                     // 0x005f7930
extern "C" void* ObjectTemplateDB_0067cb40();           // 0x0067cb40
extern "C" void* IDGenerator_0067de60();                // 0x0067de60
void* SP_GetSaveArea(uint32_t key);                     // 0x006b1f90
extern "C" char g_0140a5a0[];
struct IRefObject_s00ea23e0 { virtual void AddRef(); virtual void Release(); };
struct ICaption_s00ea23e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual const wchar_t* GetCaption();           // slot 0x3c
};
struct IIDGenerator_s00ea23e0 {
    virtual void s0(); virtual void s1();
    virtual void Generate(void* pKey, uint32_t typeID, uint32_t groupID);      // slot 0x08
};
struct IResourceManager_s00ea23e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void WriteResource(void* pResource, int a, void* pDatabase, int b, int c);   // slot 0x20
};
struct IGraphics_s00ea23e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Release(uint32_t width, uint32_t height);      // slot 0x14
    virtual void* GetRaster(uint32_t width, uint32_t height);   // slot 0x18
};
struct ITemplateStore_s00ea23e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void Remove(void* pKey);                            // slot 0x70
};
// @ 0x00ea23e0
void cCityMusicLoadSave::SaveThumbnail()
{
    if (mbWaitingForThumbnail != 0 || mbThumbnailPending != 0)
        return;

    ICaption_s00ea23e0* pNameWindow = (ICaption_s00ea23e0*)((cSPUILayout*)mpSaveDialogLayout.mpObject)->FindWindowByID(0x50229a8u, true);
    cSPUILayout* pLayout = mpSaveDialogLayout.mpObject;
    ICaption_s00ea23e0* pName = pNameWindow;
    IWindow* pDescriptionWindow = pLayout->FindWindowByID(0x5023398u, true);
    cPlayerCityMusic* pMusic = mpMusic.mpObject;
    ICaption_s00ea23e0* pDescription = (ICaption_s00ea23e0*)pDescriptionWindow;
    pMusic->SetName(pName->GetCaption());
    cPlayerCityMusic* pMusic2 = mpMusic.mpObject;
    pMusic2->SetDescription(pDescription->GetCaption());
    void* pSaveArea = SP_GetSaveArea(0x500efc6);
    int zero = 0;
    void* pDatabase = pSaveArea;
    void* pDatabase2 = pDatabase;
    int key[3];
    key[0] = zero;
    key[1] = zero;
    key[2] = zero;
    ((IIDGenerator_s00ea23e0*)IDGenerator_0067de60())->Generate(key, 0x4f684a4, gCityMusicGroupID);
    cResourceCityMusic* pResource;
    void* pMemory = operator new[](108, g_0140a5a0, zero, zero, (const char*)zero, zero);
    if (pMemory != (void*)zero)
        pResource = ::new (pMemory) cResourceCityMusic;
    else
        pResource = 0;
    if (pResource != (cResourceCityMusic*)zero)
        ((IRefObject_s00ea23e0*)pResource)->AddRef();
    *(int*)((char*)pResource + 8) = key[0];
    *(int*)((char*)pResource + 12) = key[1];
    *(int*)((char*)pResource + 16) = key[2];
    ((cPlayerCityMusic_s00eb_0ea0*)mpMusic.mpObject)->SaveData(pResource);
    ((IResourceManager_s00ea23e0*)SP::ResourceManager())->WriteResource(pResource, zero, pDatabase, zero, zero);
    SP::Pollen::PollinatorAssetMetadata* pMetadata;
    void* pMetadataMemory = operator new[](216, g_0140a5a0, zero, zero, (const char*)zero, zero);
    if (pMetadataMemory != (void*)zero)
        pMetadata = ::new (pMetadataMemory) SP::Pollen::PollinatorAssetMetadata();
    else
        pMetadata = 0;
    if (pMetadata != (SP::Pollen::PollinatorAssetMetadata*)zero)
        ((IRefObject_s00ea23e0*)pMetadata)->AddRef();
    char* pMusicData = (char*)mpMusic.mpObject;
    int loadedName = *(int*)(pMusicData + 0x178);
    int summary = *(int*)(pMusicData + 0x188);
    int name = loadedName;
    pMetadata->SetMetadataFromFields(*(EA::ResourceMan::Key*)key, (const wchar_t*)name, (const wchar_t*)summary, 0,
                                     *(EA::ResourceMan::Key*)((S_005507e0*)pMetadata)->f(), false);
    ((IResourceManager_s00ea23e0*)SP::ResourceManager())->WriteResource(pMetadata, 0, pDatabase2, 0, 0);
    IGraphics_s00ea23e0* pGraphics = (IGraphics_s00ea23e0*)GraphicsSystem_0067dda0();
    void* pRaster = pGraphics->GetRaster(mThumbnailSize.mWidth, mThumbnailSize.mHeight);
    ((SP::Thumbnail::cImportExport_s005f_a8d0*)GetImportExport())->CreateExportThumb(
        (ExportThumb::ImageRecord*)pResource, (rw::graphics::RasterReceiver*)pRaster, (ExportThumb::ISaveDatabase*)pDatabase2, 1, 0);
    pGraphics->Release(mThumbnailSize.mWidth, mThumbnailSize.mHeight);
    ((ITemplateStore_s00ea23e0*)ObjectTemplateDB_0067cb40())->Remove(key);
    if (pMetadata != 0)
        ((IRefObject_s00ea23e0*)pMetadata)->Release();
    ((IRefObject_s00ea23e0*)pResource)->Release();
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

void cCityMusicLoadSave::FinishSave()
{
    if (mbThumbnailPending == 0 && mbWaitingForThumbnail == 0)
        return;

    if (GraphicsSystem_0067dda0() != 0) {
        il2c_vc0_s00ea25f0* pGraphics = (il2c_vc0_s00ea25f0*)GraphicsSystem_0067dda0();
        pGraphics->s5(mThumbnailSize.mWidth, mThumbnailSize.mHeight);
    }
    if (mbThumbnailPending != 0) {
        if (Renderer_0067dd50() != 0) {
            il2c_vc1_s00ea25f0* pRenderer = (il2c_vc1_s00ea25f0*)Renderer_0067dd50();
            pRenderer->s31((int)mpWindow);
        }
    }
    mbThumbnailPending = 0;
    if (mbWaitingForThumbnail != 0) {
        IWindow* pDialog = mpSaveDialogLayout->FindWindowByID(0x50232c0u, true);
        StopDialog(pDialog);
    }
    mbWaitingForThumbnail = 0;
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
    IWindow* t1019;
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
            t1019 = ((cSPUILayout*)(t1017))->FindWindowByID(84030144u, true);
            ((cCityMusicLoadSave*)(t1018))->StopDialog(t1019);
            ((cCityMusicLoadSave*)(t1018))->SaveThumbnail();
            SP::Achievements::GetController_00675250()->AutoTest(530338478u, 1);
            t1038 = t1002;
            return t1038;
          case 84027824:
            t1040 = (int)(t1005 + (int)(-12));
            ((cCityMusicLoadSave*)(t1040))->FinishSave();
        }
    }
    t1044 = t1002;
    return t1044;
}

// @ 0x00ea26f0
// The waiting flags sit at +0x24..+0x26, the IHandler base at +0x10.
struct C_0064ab20_s00ea26f0 { void FUN_0064ab20(); };
struct C_00ea4b40_s00ea26f0 { void FUN_00ea4b40(); };

void cCityMusicLoadSave::Shutdown()
{
    if (mbWaitingForSaveDialog != 0) {
        if (SP::AssetBrowser() != 0)
            ((C_0064ab20_s00ea26f0*)SP::AssetBrowser())->FUN_0064ab20();
    }
    mbWaitingForSaveDialog = 0;
    FinishSave();

    cPlayerCityMusic* pMusic = mpMusic;
    if (pMusic != nullptr) {
        mpMusic.mpObject = nullptr;
        pMusic->Release();
    }

    void* pHandler = (char*)this + 16;
    cMessageServer* pServer = (cMessageServer*)SP::MessageServer();
    pServer->UnregisterHandler(pHandler, 0x50b4709u, 0xffffd8f1);
    pServer = (cMessageServer*)SP::MessageServer();
    pServer->UnregisterHandler(pHandler, 0x5132389u, 0xffffd8f1);

    ((C_00ea4b40_s00ea26f0*)(cCityMusicViewer*)mpViewer)->FUN_00ea4b40();
    mpThumbnailLayout->Shutdown(true);
    mpSaveDialogLayout->Shutdown(true);
}

// @ 0x00ea2790
// Loads a saved city music by its key: its metadata gives the name and description, its data the notes.  Plays the
// melody and returns true when both load.
bool RetailCityMusic::cCityMusicLoadSave::LoadKey(EA::ResourceMan::Key key)
{
    bool bLoaded = false;
    if (gCityMusicGroupID == key.mGroup) {
        EA::AutoRefCount<EA::ResourceMan::Resource> pResource;

        const EA::ResourceMan::Key metadataKey(key.mInstance, 0x30bdee3, key.mGroup);
        SP::ResourceManager()->GetResource(metadataKey, pResource.AsPPTypeParam(), 0, 0, 0, 0);
        cAssetMetadata* const pMetadata = pResource ? (cAssetMetadata*)pResource->AsInterface((EA::COM::InterfaceId)0x30bdee3) : 0;

        const EA::ResourceMan::Key musicKey(key.mInstance, 0x4f684a4, key.mGroup);
        SP::ResourceManager()->GetResource(musicKey, pResource.AsPPTypeParam(), 0, 0, 0, 0);
        void* const pMusicData = pResource ? pResource->AsInterface((EA::COM::InterfaceId)0x4f67fb5) : 0;

        if (pMetadata && pMusicData) {
            mpMusic->SetName((const wchar_t*)((EditorObject*)pMetadata)->GetField78());
            mpMusic->SetDescription((const wchar_t*)((AssetMetadataSummary*)pMetadata)->GetSummary());
            if (mpMusic->LoadData(pMusicData)) {
                ((SP::Audio::cPlayerCityMusic*)mpMusic.get())->PlayMelody(0);
                bLoaded = true;
            }
        }
    }
    return bLoaded;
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
            if (((RetailCityMusic::cCityMusicLoadSave*)((char*)this - 0x10))->LoadKey(*(const EA::ResourceMan::Key*)it))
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
    ((cCityMusicLoadSave*)this)->Shutdown();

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

    mpVtbl_10 = g_13eb394;
    mpVtbl_0c = (void**)vtbl_cEditorResource;
    mpVtbl_00 = (void**)g_13ec458;
}

// @ 0x00ea2a30
void LoadSaveIface8::LoadKeyAndClear(LoadSaveKey* key)
{
    cCityMusicLoadSave* self = (cCityMusicLoadSave*)((char*)this - 8);
    ((RetailCityMusic::cCityMusicLoadSave*)self)->LoadKey(*(const EA::ResourceMan::Key*)key);
    mFlag_1c = 0;
}

// ---- the thumbnail render and the save dialog
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern int g_140e35c;                    // 0x0140e35c render-target format
struct ThumbnailRaster { void* mpRaster; void* mId; };
struct IThumbnailDevice {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual ThumbnailRaster CreateTarget(int width, int height, int format, int levels, int a, int b);   // +0x10
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void SetName(ThumbnailRaster raster, const char* name);                                      // +0x48
};
// The message the renderer sends back when the thumbnail is drawn (0x18 bytes).
struct __declspec(novtable) ThumbnailMessageRefCount {
    virtual void s0();
    virtual int AddRef();                // +0x04
    virtual int Release();               // +0x08
    long mRefCount;                      // +0x04
};
struct ThumbnailMessageData {
    void* mpOwner;                       // +0x08
    int mPad0c;
    int mField10;                        // +0x10
    int mPad14;
    ThumbnailMessageData() : mField10(0) {}
};
struct ThumbnailMessageBase : ThumbnailMessageRefCount, ThumbnailMessageData {   // vtable 0x013eb90c
    ThumbnailMessageBase() { _InterlockedExchange(&mRefCount, 0); }
    virtual void s0();
};
struct ThumbnailMessage : ThumbnailMessageBase { virtual void s0(); };           // vtable 0x01452a38
struct ThumbnailRequest {
    unsigned mKind;                      // +0x00
    unsigned mField04;
    bool mFlag08;
    unsigned mField0c, mField10;
    unsigned mMessageId;                 // +0x14
    ThumbnailMessage* mpMessage;         // +0x18
    unsigned mField1c, mField20, mField24, mField28;
    ThumbnailRequest()
        : mKind(1), mField04(0), mFlag08(true), mField0c(0), mField10(0), mField1c(0), mField20(0), mField24(0), mField28(0) {}
};
struct IThumbnailRenderer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void* Submit(cSPUITooltipPanel* panel, int zero, ThumbnailRequest* request);   // +0x78
};
struct INameTextEdit {                   // interface 0xcf428691
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void SetText(const wchar_t* text, int a);      // +0x60
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void SetSelection(int first, int last);        // +0x8c
    virtual void s36(); virtual void s37(); virtual void s38();
    virtual void SetFlags(int a, int b, int c);            // +0x9c
};
struct CityMusicText {                   // eastl::wstring
    const wchar_t* mpBegin;
    char mPad04[0x10 - 0x04];
    const wchar_t* c_str() const { return mpBegin; }
};
struct CityMusicTexts {
    char mPad00[0x178];
    CityMusicText mName;                 // +0x178
    CityMusicText mDescription;          // +0x188
};

// @ 0x00ea2a60
// Starts the render of the thumbnail and opens the save dialog with the music's name and description.
void cCityMusicLoadSave_s00ea_28f0::SaveDialog()
{
    if (mFlag_25 || mFlag_26)
        return;

    cCityMusicLoadSave* const self = (cCityMusicLoadSave*)this;
    self->mpThumbnailLayout->SetParentWin(0, true, 0x5b598fa);
    self->mpThumbnailLayout->SetVisibility(true);
    ((cCityMusicEditor*)mpViewer_18)->UpdatePulseWindows();
    self->mpThumbnailLayout->SetParentWin(0, false, 0x5b598fa);

    ThumbnailRaster& raster = *(ThumbnailRaster*)&self->mThumbnailSize;
    raster = ((IThumbnailDevice*)GraphicsSystem_0067dda0())->CreateTarget(128, 128, g_140e35c, 1, -1, 0);
    ((IThumbnailDevice*)GraphicsSystem_0067dda0())->SetName(raster, "CityMusicThumbnail");

    EA::AutoRefCount<cSPUITooltipPanel> panel(new ("Audio", 0, 0, 0, 0) cSPUITooltipPanel(
        128.0f, (cSPUILayout_s00e3_6150*)(cSPUILayout*)self->mpThumbnailLayout, (const SP::cRenderTargetRectID&)raster));
    EA::AutoRefCount<ThumbnailMessage> message(new ("Audio", 0, 0, 0, 0) ThumbnailMessage);
    message->mpOwner = this;
    ThumbnailRequest request;
    request.mMessageId = 0x50b4709;
    request.mpMessage = message;
    mpWindow_28 = ((IThumbnailRenderer*)Renderer_0067dd50())->Submit(panel, 0, &request);
    mFlag_26 = 1;

    IWindow* const dialog = self->mpSaveDialogLayout->FindWindowByID(0x50232c0, true);
    IWindow* const name = dialog->GetChild(0x50229a8, false);
    if (*((const CityMusicTexts*)mpField_14)->mName.c_str() == 0) {
        INameTextEdit* const edit = name ? (INameTextEdit*)name->AsInterface((EA::COM::InterfaceId)0xcf428691) : 0;
        SP::cString prompt(0xc047e881, 0x58c84e6, 0);
        edit->SetText(prompt.c_str(), 0);
        edit->SetSelection(0, 0);
        edit->SetFlags(9, 0, 1);
        SP::WindowManager()->SetFocus(0, name);
    } else {
        name->SetText(((const CityMusicTexts*)mpField_14)->mName.c_str());
    }
    dialog->GetChild(0x5023398, false)->SetText(((const CityMusicTexts*)mpField_14)->mDescription.c_str());
    self->StartDialog(dialog);
}
