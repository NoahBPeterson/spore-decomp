// src/game/SPGonzago/SPGalaxyGameEntry.cpp -- migrated from slice(s) s00dddd20, s00dfa5c0, s00df8730, s00df47b0, s00de8ad0, s00e00760, s00dfe460, s00dfd5b0, s00dfc5b0, s00dfb5b0, s00df6db0, s00df3be0, s00df10d0, s00de6170, s00de41b0, s00de23a0, s00de1710, s00ddcdc0, s006775f0, s01364b20, s00dff790, s00df9650, s00df7ce0, s00df6700, s00df5670, s00df2d80, s00df1e70, s00df0280, s00def400, s00dee450, s00ded5a0, s00dec7c0, s00deb840, s00dea870, s00de9a00, s00de5040, s00de3300, s00de0910, s00ddf990 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGalaxyGameEntry.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_cEditorResource[];
extern "C" char g_147dba8[];
extern "C" char g_147dd00[];
extern "C" char g_147e3b0[];
extern "C" char g_147e618[];

extern wchar_t gEmptyString16[];   // 0x01667bac
extern "C" char g_1667bae[];

#include "sse_helpers.h"
#include "game/types.h"
#include "SP/cString.h"
using SP::cString;
#include "EA/DateTime/DateTime.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "SP/cGameData.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cGameInfo.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "EA/AutoRefCount.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IDrawable.h"
#include "eastl/map.h"
#include "eastl/wide_string.h"
#include "eastl/vector.h"
#include "SP/cStarManager.h"
#include "EA/Variant.h"
namespace EA { struct Variant_s0093_d740 { bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned int width, unsigned int isAtomic) throw(); }; }  // 0x0093dd80 UTFSpore_Win32/_at_00930000.cpp
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cPlanetModel.h"
#include "SP/cStarRecord.h"
#include "SP/cTerrainSphere.h"
#include <intrin.h>
#include <string.h>
#include "cSPUILayeredObject.h"
#include "SP/cSpeciesProfile.h"
#include <math.h>
#include "cSPUIPropertyLayout.h"
#include "SP/cPlanetRecord.h"
#include "SP/SPIdentityColors.h"
#include "SP/cPropertyManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "cSPVector3.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "EA/ResourceMan/Key.h"
#include "EA/Text/Font.h"
#include <stdlib.h>
#include "SP/cSPEditorUI.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "SPGonzago/VectorOperators.h"

// 0x0041cb40, defined in SPGonzago/SPBlobShadow.cpp: only writes this matrix, which retail's callers rely on.
template <> inline __declspec(noinline)
rw::math::fpu::Matrix33Template<float, 0>& rw::math::fpu::Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    xAxis = Vector3Value(m.xAxis);
    yAxis = Vector3Value(m.yAxis);
    zAxis = Vector3Value(m.zAxis);
    return *this;
}
#include "EA/LimitStopwatch.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/UTFWin/IWinProc.h"
using EA::UTFWin::IWinProc;
#include "eastl/allocator.h"
#include "eastl/fixed_string.h"
using eastl::sp_vector_allocator;
#include "EA/UTFWinControls/IWinTextEdit.h"
using EA::UTFWinControls::IWinTextEdit;
using eastl::allocator;
using SP::cSPUIAssetBrowserCallback;
#include "EA/Messaging/IHandlerRC.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "Spui/cSPUILayerManager.h"
#include "SP/SlotMessage.h"
#include "SP/EditorBaseHelpers.h"
#include "Spui/cSPUICursorManager.h"
#include "cSPUILayoutManager.h"
#include "SPEditors/EditorHelpers.h"
using SP::cSpeciesProfile;
#include "Spui/cUIHints.h"
#include "SP/cTerrainEditor.h"
using SP::cVarListSerializer;
#include "SP/cGameTimeManager.h"
#include "SP/cCollectableItems.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "SP/cViewer.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cArgumentSpec.h"
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace UTFWin { class Image; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
static __forceinline SP::cString* AsString(const void* p) { return static_cast<SP::cString*>(const_cast<void*>(p)); }
static __forceinline cSPUILayout* AsLayout(void* p) { return static_cast<cSPUILayout*>(p); }
static __forceinline EA::Stopwatch* AsStopwatch(void* p) { return static_cast<EA::Stopwatch*>(p); }
// real definitions that the stand-in names below forward to
namespace SP { class cIApp; class cIAppStateManager; class cICheatManager; class cIPropertyManager; class cPropertyList; class cViewer;
cIApp* App(); cIAppStateManager* StateManager(); cICheatManager* CheatManager(); cIPropertyManager* PropertyManager();
extern "C" void* StatusDisplay() throw(...); extern "C" void* GetCommandServer() throw(...);
float DistanceToLine(const rw::math::fpu::Vector3Template<float, 0>& point, const rw::math::fpu::Vector3Template<float, 0>& lineStart, const rw::math::fpu::Vector3Template<float, 0>& lineEnd); }
namespace EA { namespace Swarm { class cIEffectsManager; } namespace Hash { unsigned int FNV1_String8(const char* str, unsigned int hash, int mode); unsigned int FNV1_String16(const wchar_t* str, unsigned int hash, int mode); } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
unsigned char FUN_00685520(int index);
void* CommitJob(const wchar_t* path);
void JobCommitFile(const wchar_t* a, const wchar_t* b);
bool LanguageEquals(const void* self, const wchar_t* key);
extern "C" bool GetPropertyAsString16(const SP::cPropertyList* list, unsigned int key, eastl::basic_string<wchar_t, eastl::allocator>* out) throw(...);
class cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); float GetElapsedSeconds(); bool EndModal(EA::UTFWin::IWindow* w, int result, bool flag); }
struct WindowAreaVec4; struct UIWindowInterface; struct F4; struct tm; struct DateTime_s0092_e3d0;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* out);
extern "C" void HelpWFun(void* p1, void* p2) throw(...);
extern "C" bool CreateImageFromResource2(int a4, int a8, int a12, int a16, int a20);
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);
void OffsetWindowIconColor(UIWindowInterface* w, float delta);
void SetWindowScaleXY(UIWindowInterface* w, float a, float b);
void SetWindowRotation(UIWindowInterface* w, const F4* want);
extern "C" char FUN_00809db0(void* where, const void* key) throw(...);
extern "C" void DateStringWrapper(int day, int month, int year, wchar_t* out, int cap, const wchar_t* str);
void SetDateFromTm(const tm* p, DateTime_s0092_e3d0* d);
// classes and functions other files define, declared for the forwarders below
namespace SP { class cGonzagoSystem; class cGameViewManager; class cGameInputManager; class cStarManager; class cGameNounManager; class cGameModeManager;
class cGamePersistenceManager; class cPlanetModel; class cPlanetImpostorManager; class cGameTimeManager;
cGonzagoSystem* GonzagoSystem(); cGameViewManager* GameViewManager(); cGameInputManager* GameInputManager(); cStarManager* StarManager(); cGameNounManager* NounManager();
cGameModeManager* GameModeManager(); cGamePersistenceManager* GamePersistenceManager(); cPlanetModel* PlanetModel(); cPlanetImpostorManager* PlanetImpostorManager();
cGameTimeManager* GameTimeManager(); void* Adjectives(); void* TribeRelationshipManager(); extern "C" void* GalaxyStarLinks() throw(...); }
namespace lk_v017 { extern "C" void* GetSystemAT() throw(...); extern "C" void* GetUiCtl() throw(...); }
namespace EA { eastl::basic_string<wchar_t, eastl::allocator>* ConvertToString16(eastl::basic_string<wchar_t, eastl::allocator>* pOut, const eastl::basic_string<char, eastl::allocator>& s);
namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0() throw(...); } namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int size, unsigned int align, const char* tag, EA::Allocator::ICoreAllocator* allocator);
struct Swarm {                                     // global swarm container (0xdd9190), defined in SPGonzago/_at_00dd0000.cpp
  int  GetLinkCount(int id);                       // 0xdda060
  char IsReady();                                  // 0xdd91a0
  void FUN_00dda090(int id, char v);               // 0x00dda090
  int FUN_00dda380();                              // 0x00dda380
  void FUN_00dda0d0(int id);                       // 0x00dda0d0
};
struct Gm_s00b7daf0 { void FUN_00b7dec0(); };      // defined in SPGonzago/_at_00b70000.cpp
namespace s00adf840 { struct Sim { void resetAll(); }; }                // defined in SPGonzago/_at_00ad0000.cpp
struct cPlanetModel_s00b8_d190 { bool FUN_00b8d8a0(unsigned int a, bool b, unsigned int c); };  // defined in SPGonzago/_at_00b80000.cpp
namespace n00bb9950 { struct String16; struct cStarRecord { void* GetPlanetRecord(int index); String16* EnsureName(); }; }  // defined in SPGonzago/_at_00bb0000.cpp
namespace n00bb6a30 { struct PlanetObj; struct StarSystem { void ActivatePlanet(PlanetObj* planet); void ActivateAllPlanets(); }; }  // SPGonzago/_at_00bb0000.cpp
namespace n00bbaa80 { struct StarRecordState { void SetStarterWorldID(unsigned int id, bool flag); }; }  // SPGonzago/_at_00bb0000.cpp
struct StateObj { void FUN_00b33d20(); };          // defined in SPGonzago/_at_00b335d0.cpp
class ObjA { public: ObjA* FUN_00dda920(); };      // defined in SPGonzago/_at_00dd0000.cpp
class C_00ddab00 { public: void FUN_00ddab00(); }; // defined in SPGonzago/MoreSmallFunctions.cpp
struct HashNode;
void __stdcall destroy_hash_buckets(HashNode** table, unsigned int count);
extern "C" void __stdcall FUN_00de2350(int* ppBuckets, unsigned nBuckets);
extern "C" int __fastcall FUN_00b26fb0(char* self, int edx, int a);
unsigned char FUN_00dd91a0();
void MarkNearestColors();
struct AssetKey; struct Layout; struct EaString16;
void __cdecl FUN_00de3c70(void* pContext, float* pOutX, float* pOutY);
bool __cdecl FUN_00de3d00(Layout* layout, unsigned int id, unsigned int which);
AssetKey PickRandomKey(const eastl::vector<AssetKey, eastl::allocator>& keys, const AssetKey& exclude);
bool __cdecl FUN_00de3f00(void* win, unsigned int res, void* image);
EaString16* __cdecl FUN_00de3fa0(EaString16* out, unsigned int sel);
void FUN_00ddd970();
void CamCtl_ResetGlobals(); void __stdcall CamCtl_Release(void* arg); void __stdcall CamCtl_SetFlag(unsigned char v); void __stdcall CamCtl_Preset(float f); void CamCtl_PresetReset();
int GetSetting1();
namespace SP {
class cSPUIAssetBrowser; class cSPEditorSpeciesManager; class cIMovieSystem; class cIAppSystem;
cSPUIAssetBrowser* AssetBrowser();
cSPUIAssetBrowser* SporeGuide();
cSPEditorSpeciesManager* GetSpeciesManagerInstance();
cIMovieSystem* MovieSystem();
cIAppSystem* AppSystem();
extern "C" void* Canvas_0067cad0() throw(...);
extern "C" void* ObjectTemplateDB_0067cb40() throw(...);
namespace Pollen { class IAuthManager; IAuthManager* AuthManager(); int GetAssetState(const EA::ResourceMan::Key& key); }
namespace W1G2_55 { struct Key; uint32_t FindModelPart(Key* key, uint32_t partID); }
}
namespace EA {
namespace UTFWin { class IWindowMgr; }
namespace ResourceMan { class Manager; class IDatabase; }
namespace Messaging { class Server; class IHandler; bool RemoveHandler(Server*, IHandler*, const unsigned int*, unsigned int, int); }
}
namespace SP {
EA::UTFWin::IWindowMgr* WindowManager();
EA::Messaging::Server* MessageServer();
EA::ResourceMan::Manager* ResourceManager();
}
class INameGenerator;
namespace eastl { template <> basic_string<wchar_t, allocator>& basic_string<wchar_t, allocator>::assign(const wchar_t* first, const wchar_t* last); }
extern "C" bool FUN_004f56f0(wchar_t c) throw(...);
struct Vec20B { Vec20B& operator=(const Vec20B& other); };
namespace EA { namespace Swarm { class cIVisualEffect; } }
class PtrVec { public: EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect** first, EA::Swarm::cIVisualEffect** last); };
extern "C" void MakeLaunchData(int, void*) throw(...);
extern "C" void FUN_0064a990(void*) throw(...);
extern "C" INameGenerator* NameGenerator() throw(...);
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t propertyID, bool& result);
void RecordEvent2(uint32_t a, uint32_t b);
namespace mig5a9d40 { class cXform { public: void Init(); }; }
struct ResourceKey;
bool GetCreatorTypeEx(const ResourceKey* key);
struct O_00572620;
struct V3_;
struct D_00473500 {  // defined in SPBake/_at_00473500.cpp
    __forceinline int FUN_00473500(int other) { return (int)&(*(Vec20B*)this = *(const Vec20B*)other); }  // 0x00473500
};
struct T005dd750 {  // defined in SPEditors/SmallFunctions.cpp
    T005dd750* FUN_005dd750(int);  // 0x005dd750
};
struct HTStr {  // defined in SPEngine/_at_007c6750.cpp
    void DoFreeNodes(int, unsigned int);  // 0x007c7050
};
struct MC_s00bb_9b90 {  // defined in SPGonzago/SmallFunctions.cpp
    void f_00bb9b90(V3_ const&);  // 0x00bb9b90
};
struct EditorObject {  // defined in SPBake/SPEditorBaker.cpp
    int GetField78();  // 0x00414e10
};
struct RbTree_00a21dc0 {  // defined in SPAudio/AudioSystem.cpp
    void* Find(void**, void*);  // 0x00a21dc0
};
struct S00de6e80 {  // defined in SPGonzago/_at_00de0000.cpp
    void HandleMessage(int);  // 0x00de6e80
};
struct P_00572620 {  // defined in SPGonzago/SmallFunctions.cpp
    P_00572620& assign(O_00572620*);  // 0x00572620
};
struct cStarManagerList;
struct cVec3;
namespace SP { class cTerrainSphere; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct cAchievementsController_s005c_0dd0 {  // defined in SPEditors/SmallFunctions.cpp
    bool IsDisabled();  // 0x005c0dd0
};
struct C3_s0069_2ea0 {  // defined in SPEngine/SmallFunctions.cpp
    int FUN_00692ea0();  // 0x00692ea0
};
struct cCursorMgr_s0080_13c0 {  // defined in Spui/SmallFunctions.cpp
    int GetCursor();  // 0x008013c0
};
struct cUILayeredObject_s0093_b6c0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetBuffer();  // 0x0093b6c0
};
namespace SP {
class cGameNounManager { public:  // defined in SPGonzago/_at_00b20fb0.cpp
    void FUN_00b20fb0();  // 0x00b20fb0
}; }
struct cModelObj_s00b8_d8e0 {  // defined in SPGonzago/SmallFunctions.cpp
    cVec3* GetPos();  // 0x00b8d8e0
};
struct cStarManager_s00ba_6300 {  // defined in SPGonzago/SmallFunctions.cpp
    cStarManagerList* QueryList();  // 0x00ba6300
};
struct cDownloadDialog_s00df_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00df5420();  // 0x00df5420
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
    void SetAvatarSpecies(EA::ResourceMan::Key const&);  // 0x004df310
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct NetObj {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* Ctor();  // 0x00e01690
};
struct cSPVector3;
class cSPUIPopupMenuItemWin;
struct Key;
namespace EA { namespace UTFWin { class Image; } }
namespace eastl { struct rbtree_node_base; }
class cSPUIPopupMenuWin {  // defined in Spui/SPUIPopupMenu.cpp
public:
    void OnMenuItemSelected(cSPUIPopupMenuWin*, cSPUIPopupMenuItemWin*);  // 0x0081bef0
    void ResetMenu();  // 0x0081cce0
    void* AddMenuItem3(const EA::ResourceMan::Key& key, int styleId, int parent, bool attach);  // 0x0081b6a0
};
struct CFeedbackStore {  // defined in SPGonzago/_at_00de0000.cpp
    void FUN_00de6f20(unsigned int*, unsigned int*);  // 0x00de6f20
    void FUN_00de7010();  // 0x00de7010
};
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) void AllocateSelf(unsigned int);  // 0x00429760
    WStr_s0042_92a0* Append(const unsigned short*, const unsigned short*);  // 0x00429580
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
namespace SP {
namespace Pollen {
struct AssetIdSetFreeTable {  // defined in SPBake/SPPollinatorAssetDirectory.cpp
    void DoFreeNodes(eastl::hash_node<unsigned __int64>**, unsigned int);  // 0x005687d0
}; } }
struct cSPUIAssetBrowser_s0064_9f60 {  // defined in SPEditors/SPUIAssetBrowser.cpp
    void Update();  // 0x0064ab20
};
struct LayoutHelper {  // defined in Spui/SPUILayout.cpp
    void DestroyLayout();  // 0x00811fe0
};
struct SPUIStdDrawable {  // defined in Spui/SPUIStdDrawable.cpp
    void SetImageIcon(unsigned int, EA::UTFWin::Image*);  // 0x00831760
    EA::UTFWin::Image* GetImageIcon(unsigned int);  // 0x00830cf0
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct WorldMapStorage {  // defined in Spui/SPUILayout.cpp
    void DoNukeSubtree(eastl::rbtree_node_base*);  // 0x009a9600
};
struct FeedbackMap {  // defined in SPGonzago/_at_00de0000.cpp
    void* FindOrInsertKey(Key const*);  // 0x00de7590
};
struct Ctl {  // defined in SPGonzago/_at_00de0000.cpp
    void Ctor();  // 0x00de76b0
};
struct SimTeardown {  // defined in SPGonzago/_at_00de0000.cpp
    void Teardown();  // 0x00de7eb0
};
struct cBigEditorObject_s00e3_dca0 {  // defined in SPGonzago/SPUITimeline.cpp
    void Activate(char, void const*, char);  // 0x00e3e350
};
struct cSPUIGlobalUI_s00e0_33d0 {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* Construct();  // 0x00e03ab0
};
using EA::Variant;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::Messaging::IHandlerRC;
using EA::Random::RandomLinearCongruential;
using EA::LimitStopwatch;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s00ddf990 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gInterfaceValue;
extern float gInterfaceBlend;
extern float gInterfaceAngle;
extern float gInterfaceAlpha;
extern float gInterfaceTargetX;
extern float gInterfaceTargetY;
extern float gInterfaceTargetZ;
extern float gInterfaceStep;
extern float gInterfaceSpeed;
struct cMethodTable {
    void* mSlots[0x40];
};
struct cDispatchObject {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void* Call(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call(int nSlot, uint32_t nArg1, uint32_t nArg2) {
        return ((void* (*)(void*, uint32_t, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1, nArg2);
    }
    void* Call(int nSlot, void* pArg1) {
        return ((void* (*)(void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1);
    }
    void* Call(int nSlot, void* pArg1, int nArg2) {
        return ((void* (*)(void*, void*, int))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2);
    }
};
class cInterfaceState {
public:
    cInterfaceState(cDispatchObject* pTarget);
    ~cInterfaceState();
    bool ResetDefaults();
    void PushMatrix(uint32_t nKey);
    void UpdateTransition(unsigned int nElapsed, uint32_t nFlags);
    void UpdateFade(float fDelta);
    void UpdateSequence(int nDelta);
    void UpdateAlpha(int nDelta);
    void BeginSequence(uint8_t bFirst, uint8_t bSecond);
    void ResetSequence(int);
    void NotifySequence();
    bool IsIdle();

    uint32_t mpVftable;                         // 0x00
    int mnTimer;                                // 0x04
    uint8_t mPad08[0x18];                       // 0x08
    float mfValue20;                            // 0x20
    float mfValue24;                            // 0x24
    float mfValue28;                            // 0x28
    float mfValue2c;                            // 0x2c
    float mfValue30;                            // 0x30
    float mfTolerance;                          // 0x34
    float mfStart38;                            // 0x38
    float mfStart3c;                            // 0x3c
    uint8_t mbFlag40;                           // 0x40
    uint8_t mPad41[0x03];                       // 0x41
    float mfTo44;                               // 0x44
    float mfTo48;                               // 0x48
    float mfTo4c;                               // 0x4c
    float mfFrom50;                             // 0x50
    float mfFrom54;                             // 0x54
    public: void PushMatrix(cSPVector3 const*);  // 0x00ddfb50
};
struct cInterfaceDefaults {
    float mfUnknown00;                          // 0x00
    float mfUnknown04;                          // 0x04
    float mfX;                                  // 0x08
    float mfY;                                  // 0x0c
    float mfZ;                                  // 0x10
};
extern cInterfaceDefaults gInterfaceFrom;
extern uint32_t gInterfaceTimer;
extern uint8_t gInterfaceStarted;
void PostInterfaceMessage(uint32_t nId, int nValue);
int RoundToInt(float fValue);
// ---- items of slice s00ddf990 end

// ---- items of slice s00de0910 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline void* FUN_00a206f0() { return (void*)lk_v017::GetSystemAT(); }            // 0x00a206f0 EA::Audio::GetSystemAT
struct cPollenManager; extern "C" cPollenManager* PollenManager() throw(...);                                         // 0x00df5f40
static __forceinline void* FUN_00df5f40() { return (void*)PollenManager(); }            // 0x00df5f40
static __forceinline void FUN_00de5d00(uint32_t a1, void* a2, int a3, int a4, int a5, void* a6, void* a7);
extern "C" uint32_t DAT_015da784;     // 0x015da784
extern "C" { uint32_t gCreateSporeStuffCellEditorConfig = 0; }     // 0x016a0e58
uint32_t DAT_015da788 = 0;     // 0x015da788
uint32_t DAT_015da78c = 0;     // 0x015da78c
uint32_t DAT_015da790 = 0;     // 0x015da790
char k_szSporepedia[] = "Sporepedia";     // 0x013fa29c "Sporepedia"
union LARGE_INTEGER {
    struct { uint32_t LowPart; int32_t HighPart; } u;
    int64_t QuadPart;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* lpCount);
struct GlobalUI {                                   // SPGonzago/SPUIGlobalUI.cpp
    void* FindWindowByID(void* id);                 // 0x00e012b0
    char  IsVisible();                              // 0x00e01380
    void  SetVisibility(void* v);                   // 0x00e01350
    __forceinline void SetVisibility(int v) { SetVisibility((void*)v); }
};
#define VFN(obj, off) (*(void**)((char*)(*(void**)obj) + (off)))
struct IEditorData; struct PaintSystemHost { void SetTransitionData(IEditorData* pData); };   // 0x00b1dee0, SPGonzago/_at_00b10000.cpp
class tHost {
public:
    __forceinline void*   FindWindowByID(uint32_t id);              // 0x00e012b0 cSPUIGlobalUI::FindWindowByID
    void*   __thiscall FUN_008105b0(uint32_t id, int flag);      // 0x008105b0 cSPUILayout::FindWindowByID
    __forceinline void    FUN_00e01350(int v);                      // 0x00e01350 cSPUIGlobalUI::SetVisibility
    void*   __thiscall FUN_005a9080();                           // 0x005a9080 cEditorLaunchData::cEditorLaunchData
    __forceinline void FUN_006b5060() { AsString(this)->SP::cString::cString(); }
    __forceinline void FUN_006b5240() { AsString(this)->SP::cString::~cString(); }
    __forceinline void FUN_00de0670(uint8_t a, uint8_t b) { ((cInterfaceState*)this)->BeginSequence(a, b); }       // 0x00de0670 cInterfaceState::BeginSequence
    __forceinline void FUN_0093a2e0() { AsStopwatch(this)->Stop(); }
    __forceinline void    ShowPublish(uint32_t a);                 // 0x00de53d0
    __forceinline void    __thiscall ShowDialog(int a, int b);               // 0x00de86d0
    __forceinline void    FUN_00e00670(uint32_t a, void* b);        // 0x00e00670
    void    __thiscall FUN_00e00650(uint32_t a, void* b);        // 0x00e00650
    __forceinline void    FUN_00e00760(uint32_t a);                 // 0x00e00760 ShowContextSporepedia
    void    __thiscall FUN_00ddb760();                           // 0x00ddb760
    void    __thiscall FUN_00e3e350();                           // 0x00e3e350
    __forceinline bool    FUN_00ec5a60(void* pVec, int a, int b);   // 0x00ec5a60
    __forceinline bool* FUN_0041e920() { return ((const EA::Variant*)this)->GetBool(); }  // 0x0041e920 cProperty::GetBool
    void    __thiscall FUN_00b1dee0();                           // 0x00b1dee0
    void    __thiscall FUN_00b1dee0(void* pEd);                  // 0x00b1dee0 (ret 4)
};
class cPanelIDs {
public:
    uint8_t  mPad000[0x108];   // +0x000
    int32_t  m108;             // +0x108
    uint8_t  mPad10c[0x38];    // +0x10c
    uint8_t  m144[0x40];       // +0x144 cSPUILayout subobject
    void*    m184;             // +0x184 cSPUIGlobalUI*
    uint32_t m188;             // +0x188
    uint32_t m18c;             // +0x18c
    uint32_t m190;             // +0x190
    uint8_t  m194[4];          // +0x194
    uint8_t  m198[0x40];       // +0x198 cInterfaceState subobject
    void**   m1d8;             // +0x1d8 vector begin
    void**   m1dc;             // +0x1dc vector end
    __forceinline void FUN_00de5d00(uint32_t a1, void* a2, int a3, int a4, int a5, void* a6, void* a7);
};
cPanelIDs* kGUI_PanelIDs = 0;   // 0x016a1344
// The other names below are views of this one pointer, typed as each part of the file sees it.
#define GALAXY_UI_AS(T) (*(T*)&kGUI_PanelIDs)
class cContentValidationSummarizer {
public:
    void*    mVtbl0;     // +0x00
    volatile void* mVtbl4; // +0x04 (volatile: the ctor stores it twice, as the base then derived vfptr)
    uint32_t m08;        // +0x08
    void*    m0c;        // +0x0c
    uint8_t  m10;        // +0x10
    uint8_t  mPad11[3];
    void* __thiscall FUN_00de0a90(void* pOuter, uint8_t b);
};
struct cValidationBitset {
    uint32_t mWords[4];
};
class cEditorLaunchData {
public:
    uint8_t  mPad00[0x0c];   // +0x000
    uint32_t m0c;            // +0x00c
    uint32_t m10;            // +0x010
    uint32_t m14;            // +0x014
    uint32_t m18;            // +0x018
    uint8_t  mPad1c[8];      // +0x01c
    union {
        struct {
            uint32_t m24;    // +0x024
            uint32_t m28;    // +0x028
            uint32_t m2c;    // +0x02c
            uint32_t m30;    // +0x030
        };
        cValidationBitset mEditorValidationLevel; // +0x024  eastl::bitset<128>
    };
    uint8_t  m34;            // +0x034
    uint8_t  m35;            // +0x035
    uint8_t  m36;            // +0x036
    uint8_t  m37;            // +0x037
    uint8_t  m38;            // +0x038
    uint8_t  m39;            // +0x039
    uint8_t  m3a;            // +0x03a
    uint8_t  mPad3b;         // +0x03b
    uint8_t  m3c;            // +0x03c
    uint8_t  m3d;            // +0x03d
    uint8_t  mPad3e[0x26];   // +0x03e
    uint8_t  m64;            // +0x064
    uint8_t  mPad65[7];      // +0x065
    uint8_t  m6c;            // +0x06c
    uint8_t  m6d;            // +0x06d
    uint8_t  m6e;            // +0x06e
    uint8_t  m6f;            // +0x06f
    uint8_t  mPad70[0x20];   // +0x070
    void*    m90;            // +0x090
    void*    m94;            // +0x094
    void*    m98;            // +0x098
};
static void AssignRef(void** ppTarget, void* pNew, int nAddSlot, int nRelSlot)
{
    void* pOld = *ppTarget;
    if (pNew != pOld) {
        if (pNew != 0)
            ((void(__thiscall*)(void*))VFN(pNew, nAddSlot))(pNew);
        *ppTarget = pNew;
        if (pOld != 0)
            ((void(__thiscall*)(void*))VFN(pOld, nRelSlot))(pOld);
    }
}
// ---- items of slice s00de0910 end

// externals used by the s00de0910 panel-button functions below
static __forceinline void* FUN_00b3d320() { return (void*)::SP::GameModeManager(); }   // 0x00b3d320
template <class P, class A, class B, class C> static __forceinline int FUN_00f473a0(unsigned n, P name, A a, B b, C c, int d) { return (int)::operator new[]((size_t)n, (const char*)name, (int)a, (unsigned)b, (const char*)c, d); }   // 0x00f473a0
extern "C" void* gpGlobalUI;   // 0x016c7aa4


// ---- items of slice s00de3300 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_0067cab0();               // 0x0067cab0
extern "C" int* __cdecl EA_Audio_GetSystemAT();       // 0x00a206f0
struct Obj;
static __forceinline Obj* SP_App() { return (Obj*)SP::App(); }
static __forceinline int* SP_AppSystem() { return (int*)SP::AppSystem(); }  // 0x0067dd00
static __forceinline void* SP_PropertyManager() { return SP::PropertyManager(); }
static __forceinline void op_del_array(void* p) { ::operator delete[](p); }   // 0x00f47380
static __forceinline void* FUN_00b3d410() { return (void*)::SP::Adjectives(); }                        // 0x00b3d410
static __forceinline void SPUIHelpers_GetMainWindowArea(void* area) { SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)area); }
static __forceinline void FUN_00881720(int a, int b, int c, wchar_t* buf, int d, int e) { DateStringWrapper(a, b, c, buf, d, (const wchar_t*)e); }
static __forceinline void SetDateFromTm(void* t, void* dt) { SetDateFromTm((const tm*)t, (DateTime_s0092_e3d0*)dt); }
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef float          f32;
typedef void  (__thiscall* FnV)(void*);
typedef u32   (__thiscall* FnU)(void*);
typedef void  (__thiscall* Fn1)(void*, u32);
typedef void  (__thiscall* Fn2)(void*, u32, u32);
typedef void  (__thiscall* Fn3)(void*, u32, u32, u32);
typedef void  (__thiscall* FnP)(void*, void*);
typedef void  (__thiscall* Fn2P)(void*, u32, u32, void**);
typedef void  (__thiscall* FnUP)(void*, u32, void*);
typedef void* (__thiscall* FnPP)(void*);
typedef void* (__thiscall* FnC)(void*, u32);
typedef char  (__thiscall* FnQC)(void*, u32, u32, void**);
static __forceinline void KillSetiEffects(u32 id, u32 v) { RecordEvent2(id, v); }  // 0x00435ed0
static __forceinline void KillSetiEffects(u32 id, void* v) { RecordEvent2(id, (uint32_t)v); }  // 0x00435ed0 (pointer-argument spelling)
extern "C" void* __cdecl GetImageFromLayout_008061c0(void* layout, u32 which) throw(...); // 0x008061c0
static __forceinline void FUN_008068d0(void* win, void* img, u32 a) { SetWindowDrawableImage((UIWindowInterface*)win, img, (int)a); }
extern "C" char  __cdecl SPUIHelpers_CreateImageFromResource2(void* res, void** out,
                                                              s32 a, s32 b, s32 c); // 0x00806230
static __forceinline char GetPropertyAsString16(void* obj, u32 key, void* out) { return GetPropertyAsString16((const SP::cPropertyList*)obj, key, (eastl::basic_string<wchar_t, eastl::allocator>*)out); }
struct Stopwatch {
    __forceinline void Ctor(int a, int b) { ((::EA::Stopwatch*)this)->::EA::Stopwatch::Stopwatch(a, b != 0); }      // 0x0093a560
    void SetUnits(int u);         // 0x0093a1a0
    void Restart();               // 0x00571e80
    u8   mPad[0x18];
};
struct EaString16 {
    u32 mpBegin;                  // +0x00
    u32 mpEnd;                    // +0x04
    u32 mpCap;                    // +0x08
    __forceinline void Assign(u32 first, u32 last) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((const wchar_t*)first, (const wchar_t*)last); }  // 0x00423650
    void RangeInit(const wchar_t* text);   // 0x00579a90
};
struct Obj198Sub {
    void* mpVtbl;                 // +0x00
};
struct Obj198 {
    u8        mn00[4];            // +0x00
    Obj198Sub mSub04;             // +0x04
    __forceinline void Do() { ((void (__thiscall*)(void*))::CamCtl_ResetGlobals)(this); }                    // 0x00dde570
};
struct UI {
    __forceinline void* FindWindowByID(u32 id) { return (void*)((::GlobalUI*)this)->FindWindowByID((void*)id); }   // 0x00e012b0
    void  SetVisibility(u32 v);     // 0x00e01350
};
struct Layout {
    void* FindWindowByID(u32 id, u32 one);   // 0x008105b0
};
struct F8Obj {
    u8     mPad00[0xb8];
    Layout* mpLayoutB8;             // +0xb8
};
struct Root {
    void FUN_df95d0();              // 0x00df95d0
};
struct EntryBase {
    __forceinline void BaseCtor();                // 0x00e00630
};
struct GameEntry : EntryBase {
    void*      mpVtbl;              // +0x00
    u32        mn04;                // +0x04
    Stopwatch  mStopwatch;          // +0x08
    EaString16 mStr20;              // +0x20
    u32        mn2C;                // +0x2c
    EaString16 mStr30;              // +0x30
    u32        mn3C;                // +0x3c
    u32        mn40;                // +0x40
    u32        mn44;                // +0x44
    u32        mp48;                // +0x48
    u8         mPad4C[0xac];        // +0x4c
    void*      mpF8;                // +0xf8
    u8         mPadFC[0x48];        // +0xfc
    u8         mLayout144[0x18];    // +0x144
    void*      mp15C;               // +0x15c
    u8         mPad160[0x24];       // +0x160
    UI*        mp184;               // +0x184
    u8         mPad188[0x10];       // +0x188
    Obj198*    mp198;               // +0x198
    u8         mPad19C[0x3c];       // +0x19c
    u32        mp1D8;               // +0x1d8
    u32        mn1DC;               // +0x1dc
    u8         mPad1E0[0x11];       // +0x1e0
    u8         mb1F1;               // +0x1f1

    void       FUN_de3300();                       // 0x00de3300
    GameEntry* Ctor_de3370();                      // 0x00de3370
    void       OnModalWindowEnd(u32 a2, u32 a3);   // 0x00de33e0
    void       Dtor_de35d0();                      // 0x00de35d0
    void       BlowSavedGameUpRealGood();          // 0x00de3650
    void       FUN_de38b0(u32 id, u32 arg);        // 0x00de38b0
    void       ShowGalaxy(u32 on);                 // 0x00de5470
    __forceinline void       ShowPublish(u32 a);                  // 0x00de53d0
    __forceinline void       ShowDialog(u32 a, u32 b);           // 0x00de86d0
    void       FUN_de52d0();                       // 0x00de52d0
    void       FUN_e00650(u32 id, u32 arg);        // 0x00e00650
};
struct Mgr {
    bool FindLocal(u32 id);         // 0x00801bb0
};
struct CursorCtx {
    void GetInfo(void* out, void* arg);   // 0x007c4180
};
struct ObjE3 {
    void Do(u32 a, u32 mode, u32 b);   // 0x00e3e350
};
struct Vec3f {
    f32 x;                          // +0x00
    f32 y;                          // +0x04
    f32 z;                          // +0x08
};
struct Vec4f {
    f32 x;                          // +0x00
    f32 y;                          // +0x04
    f32 z;                          // +0x08
    f32 w;                          // +0x0c
};
struct Vec3iList {
    s32 mpBegin;                    // +0x00
    s32 mpEnd;                      // +0x04
};
struct RandomLCG {
    u32 RandomUint32Uniform(u32 n); // 0x00a68fb0
};
struct VisualOut {
    u8  mPad00[0x80];
    f32 mf80;                       // +0x80
    f32 mf84;                       // +0x84
    f32 mf88;                       // +0x88
};
struct Mat33 {
    f32 m[9];
};
struct Xform {
    u16   mn00;                     // +0x00
    u16   mn02;                     // +0x02
    f32   mf04;                     // +0x04
    f32   mf08;                     // +0x08
    f32   mf0C;                     // +0x0c
    f32   mf10;                     // +0x10
    Mat33 mMat;                     // +0x14
};
struct WString16 {
    u32 mpBegin;                    // +0x00
    u32 mpEnd;                      // +0x04
    u32 mpCap;                      // +0x08
    u32 mnPadC;                     // +0x0c
};
struct DateTime {
    u8  mPad[8];
    __forceinline void Set(int v) { ((EA::DateTime::DateTime*)this)->Set((EA::DateTime::TimeFrame)v); }
    int  GetParameter(int p);       // 0x0092df80
};
struct CString20 {
    __forceinline CString20() { AsString(this)->SP::cString::cString(); }                                        // 0x006b5060
    CString20(u32 a, u32 b, const wchar_t* c);          // 0x006b5770
    __forceinline ~CString20() { AsString(this)->SP::cString::~cString(); }                                      // 0x006b5240
    __forceinline CString20& operator=(const CString20& other) { AsString(this)->operator=(*AsString(&other)); return *this; }  // 0x006b5430
    __forceinline const wchar_t* GetText() { return AsString(this)->c_str(); }                                   // 0x006b55c0
    u8 mPad[0x14];
};
// ---- items of slice s00de3300 end

// ---- items of slice s00de5040 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t* g_pNameA = 0;     // 0x016a0d44  alternate galaxy layout name
extern const wchar_t* g_pNameB = 0;     // 0x016a0d34  default galaxy layout name
extern const wchar_t* g_pUIKeyName = 0; // 0x016a0d24
struct Matrix3_s00de_5040 { float m[9]; };
struct GroundCoverTransform { void Init(); };   // UTFSpore_Win32/_at_00830000.cpp
struct XformMsg_s00de_5040 {
    uint16_t flags;         // +0x00
    uint16_t count;         // +0x02
    cSPVector3     pos;           // +0x04
    float    scale;         // +0x10
    Matrix3_s00de_5040  rot;           // +0x14

    XformMsg_s00de_5040();                                     // 0x00434040
    __forceinline void Init() { ((GroundCoverTransform*)this)->Init(); } // 0x00832dc0 identity transform
    void SetPos(const cSPVector3& v) { pos = v; flags |= 4; ++count; }
    void SetScale(float s)     { scale = s; ++count; }
};
inline cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}
struct cGalaxyHandle {
    virtual void h0();              // vtbl+0x00
    virtual void hRelease();        // vtbl+0x04
    virtual void hStart(int a);     // vtbl+0x08
    virtual void hStop(int a);      // vtbl+0x0c
    virtual void h10();             // vtbl+0x10
    virtual void h14();             // vtbl+0x14
    virtual void h18(XformMsg_s00de_5040* pMsg); // vtbl+0x18  set transform
};
struct cGalaxyManager {
    virtual void m0();                                // vtbl+0x00
    virtual void m1();                                // vtbl+0x04
    virtual bool mAdd(unsigned int id, int a, void** out); // vtbl+0x08
    virtual void m3();                                // vtbl+0x0c
};
struct GalaxyHandleSlot {
    cGalaxyHandle* mpHandle;        // +0x00

    void Create(cGalaxyManager* pManager, uint32_t nId);   // inlined at every call site
    void Stop(int32_t nFlags);
};
inline void GalaxyHandleSlot::Create(cGalaxyManager* pManager, uint32_t nId)
{
    if (mpHandle != 0) {
        cGalaxyHandle* pOld = mpHandle;
        mpHandle = 0;
        pOld->hRelease();
    }
    pManager->mAdd(nId, 0, (void**)&mpHandle);
}
inline void GalaxyHandleSlot::Stop(int32_t nFlags)
{
    if (mpHandle != 0)
        mpHandle->hStop(nFlags);
}
struct VecHeader {
    int begin;      // +0
    int cur;        // +4
    int end;        // +8
    int cap;        // +0xc
};
struct RecBC {
    VecHeader a;            // +0x00
    VecHeader b;            // +0x10
    VecHeader c;            // +0x20
    char      rest[0xbc - 0x30];
};
static __forceinline void operator_delete_array(void* p) { ::operator delete[](p); }   // 0x00f47380
struct Str16 {
    wchar_t* begin;     // +0
    wchar_t* end;       // +4
    wchar_t* cap;       // +8
    int      unused;    // +0xc

    Str16()
    {
        begin = gEmptyString16;
        end   = gEmptyString16;
        cap   = (gEmptyString16 + 1);
    }
};
struct cGameData {
    Str16 s0;                       // +0x00
    Str16 s1;                       // +0x10
    Str16 s2;                       // +0x20
    int   z30, z34, z38, z3c, z40, z44;
    int   keep48;                   // +0x48 (not zeroed here)
    int   z4c, z50, z54, z58, z5c, z60, z64, z68, z6c, z70, z74, z78;

    __forceinline void FUN_00b26fb0(unsigned int a) { ((void (__thiscall*)(void*, unsigned int))::FUN_00b26fb0)(this, a); }  // 0x00b26fb0
    cGameData(unsigned int p2);                // 0x00de60f0
};
inline void FreeHeader(VecHeader& v)
{
    int n = v.end - v.begin;
    if ((n & ~1) > 2 && v.begin != 0)
        operator_delete_array((void*)v.begin);
}
namespace mig_006755c0 { struct SortedListOwner; bool __fastcall FUN_00675e80(SortedListOwner* pThis, int, unsigned int nKey); }   // SPEngine/_at_00670000.cpp
namespace SP { class cAchievementsController { public: char AwardAchievement(unsigned int id); }; }   // 0x00676710
extern "C" void* __cdecl GetController_00675250(void) throw(...);  // 0x00675250 (no-arg form)
struct RBNode { char pad[0x10]; unsigned int id; };
RBNode* RBTreeIncrement(RBNode* n);   // 0x00921580
static __forceinline void* RBTreeIncrement(void* n) { return RBTreeIncrement((RBNode*)n); }
struct MapItr { void* node; };
struct RBTreeThing {
    int     count;      // +0x000
    void*   sentinel;   // +0x004
    void*   root;       // +0x008

    MapItr* find(MapItr& out, const unsigned int& key);   // 0x00e5c780
};
struct KeyNode {
    char pad[0x1c];
    int  v1c;   // +0x1c
    int  v20;   // +0x20
    int  v24;   // +0x24
};
struct OutKey3 { int a, b, c; };
struct RbFind56 {
    int     count;      // +0x00
    void*   sentinel;   // +0x04 (this+0x3c)
    void*   root;       // +0x08

    void*   Find(void* a, void** b);   // 0x00a21dc0
};
struct Key2 { int a, b; };
struct RbNode57 { char pad[0x10]; Key2 key; };
// rbtree iterator, returned by value through the hidden result pointer
struct RbIter57
{
    RbNode57* mpNode;
    explicit RbIter57(RbNode57* p) : mpNode(p) {}
    RbIter57(const RbIter57& o) : mpNode(o.mpNode) {}
};
struct RbTree57 {
    void*   root;       // +0x00 (this+0x04)
    char    pad[0x0c];
    int     count;      // +0x10 (this+0x14)
};
static __forceinline void* EAllocNew(int n, const char* name, int a, int b, void* c, int d) { return (void*)::operator new[]((size_t)n, name, a, (unsigned)b, (const char*)c, d); }   // 0x00f473a0
extern "C" void  __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* root, int side) throw(...);                    // 0x009216a0
struct Wnd;
struct cSPUILayout_s00de_5040 {
    void**   mpVtbl;            // +0x00
    int32_t  mnRefCount;        // +0x04
    uint32_t mHash;             // +0x08
    uint32_t mId;               // +0x0c
    uint32_t mGroup;            // +0x10
    void*    mpCollection;      // +0x14

    bool Init(const wchar_t* pName, uint32_t nId, char bFlag, uint32_t nGroup); // 0x00812160
    Wnd* FindWindowByID(uint32_t nId, char bFlag);                              // 0x008105b0
};
struct RectF_s00de_5040 {
    float left;      // +0x00
    float top;       // +0x04
    float right;     // +0x08
    float bottom;    // +0x0c
};
struct Wnd {
virtual void  w00();
virtual void  w01();
virtual void  w02();
    virtual void* w03(uint32_t nId);                 // +0x0c  named child
    virtual void* w04();                             // +0x10  owner
virtual void  w05();
virtual void  w06();
virtual void  w07();
virtual void  w08();
virtual void  w09();
virtual void  w10();
virtual void  w11();
virtual void  w12();
virtual void  w13();
    virtual RectF_s00de_5040* w14();                            // +0x38  window area
virtual void  w15();
virtual void  w16();
virtual void  w17();
virtual void  w18();
virtual void  w19();
virtual void  w20();
virtual void  w21();
virtual void  w22();
virtual void  w23();
virtual void  w24();
virtual void  w25();
virtual void  w26();
virtual void  w27();
virtual void  w28();
    virtual void  w29(float fWidth, float fHeight);  // +0x74  set size
    virtual void  w30();
    virtual void  w31(int32_t nA, int32_t nB);       // +0x7c  flag pair
    virtual void  w32(const wchar_t* pText);         // +0x80  set text
virtual void  w33();
virtual void  w34();
virtual void  w35();
virtual void  w36();
virtual void  w37();
virtual void  w38();
virtual void  w39();
virtual void  w40();
virtual void  w41();
virtual void  w42();
virtual void  w43();
virtual void  w44();
virtual void  w45();
virtual void  w46();
virtual void  w47();
virtual void  w48();
virtual void  w49();
virtual void  w50();
virtual void  w51();
virtual void  w52();
virtual void  w53();
virtual void  w54();
virtual void  w55();
    virtual void  w56(void* pObject);                // +0xe0  attach
virtual void  w57();
virtual void  w58();
virtual void  w59();
virtual void  w60();
virtual void  w61();
virtual void  w62();
virtual void  w63();
virtual void  w64();
    virtual void  w65(void* pProc);                  // +0x104 add window proc
};
struct cAuth {
virtual void a00();
virtual void a01();
virtual void a02();
virtual void a03();
virtual void a04();
virtual void a05();
virtual void a06();
virtual void a07();
    virtual void a08();
    virtual bool a09();                              // +0x24
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
    virtual const wchar_t* a14();                    // +0x38  account name
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
virtual void a19();
virtual void a20();
virtual void a21();
    virtual bool a22();                              // +0x58  logged in
};
struct ResKey {
    uint32_t mHash;          // +0x00
    uint32_t mId;            // +0x04
    uint32_t mGroup;         // +0x08
};
struct cGlobalUI {
    virtual void g00();                              // +0x00
    virtual void g04();                              // +0x04
    virtual bool g08(const ResKey* pKey);            // +0x08  load layout
virtual void g0c();
virtual void g10();
virtual void g14();
virtual void g18();
    virtual void g1c();

    cGlobalUI* Construct();                          // 0x00e03ab0
    __forceinline Wnd* FindWindowByID(uint32_t nId) { return (Wnd*)((::GlobalUI*)this)->FindWindowByID((void*)nId); }               // 0x00e012b0
};
struct WString16_s00de_5040 {
    wchar_t* mpBegin;        // +0x00
    wchar_t* mpEnd;          // +0x04
    wchar_t* mpCapacity;     // +0x08
    uint32_t mPad0c;
    uint32_t mPad10;
    void DeallocateSelf();                           // 0x00933960
};
inline const float* MaxPtr(const float* a, const float* b) { return (*a < *b) ? b : a; }
struct cString47a0 {
    uint32_t m00, m04, m08, m0c;
    __forceinline void ctor() { AsString(this)->SP::cString::cString(); }
    __forceinline void dtor() { AsString(this)->SP::cString::~cString(); }
    __forceinline bool Load(uint32_t a, uint32_t b, const wchar_t* pText) { return AsString(this)->Load(a, b, pText); }
    __forceinline const wchar_t* GetText() { return AsString(this)->c_str(); }
};
static __forceinline cAuth* PollenAuthManager() { return (cAuth*)SP::Pollen::AuthManager(); }  // 0x00607a60
static __forceinline void ConvertToString16(WString16_s00de_5040* pOut, const wchar_t* pText) { return ((void (__cdecl*)(WString16_s00de_5040*, const wchar_t*))::EA::ConvertToString16)(pOut, pText); }   // 0x0093c6d0
extern "C" void   __cdecl AutoSizeWindowForText_00806e40(Wnd* pWnd, int nA, int nB) throw(...);           // 0x00806e40
class cGalaxyGameEntryScreen_s00df_8730;
static __forceinline cGalaxyGameEntryScreen_s00df_8730* FUN_00df5f40_s00de_5040() { return (cGalaxyGameEntryScreen_s00df_8730*)PollenManager(); }   // 0x00df5f40
union VariantPayload {
    uint8_t  mbValue;            // +0x00  inline bool
    void*    mpData;             // +0x00  indirect payload
};
struct cVariant_s00de_5040 {
    VariantPayload mValue;       // +0x00
    uint32_t mPad04;             // +0x04
    uint32_t mPad08;             // +0x08
    uint32_t mPad0c;             // +0x0c
    uint16_t mnFlags10;          // +0x10
    uint16_t mnTypeId12;         // +0x12

    cVariant_s00de_5040() : mnFlags10(0), mnTypeId12(0) {}
    // EA::Variant::operator=<bool>
    void   SetBool(const bool& bValue)
    {
        if (mnFlags10 & 4)
            Destruct(1);
        if (!(mnFlags10 & 2) || mnTypeId12 == 1) {
            mValue.mbValue = bValue;
            mnTypeId12 = 1;
            mnFlags10 = mnFlags10 & 2;
        } else {
            ((EA::Variant_s0093_d740*)this)->Construct(1, 0, &bValue, 1, 1);
        }
    }
    // the bool is stored inline unless the flags say the payload is indirect
    uint8_t GetBool() { return (mnFlags10 & 0x30) ? *(uint8_t*)mValue.mpData : mValue.mbValue; }
    void   Destruct(int32_t nFlags);                 // 0x0093db80
};
struct cPropertyList_s00de_5040 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    virtual void v14(uint32_t nKey, cVariant_s00de_5040* pValue);          // +0x14
virtual void* v18();
virtual void* v1c();
virtual void* v20();
    virtual bool v24(uint32_t nKey, cVariant_s00de_5040** ppValue);        // +0x24
};
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;
inline bool GetBoolProperty_s00de_5040(cPropertyList_s00de_5040* pPrefs, uint32_t nKey, uint8_t* pValue)
{
    if (pPrefs == 0)
        return false;
    cVariant_s00de_5040* pVar;
    if (!pPrefs->v24(nKey, &pVar))
        return false;
    if (pVar->mnTypeId12 != 1)
        return false;
    *pValue = pVar->GetBool();
    return true;
}
struct NetworkActivityProc {
};
struct cWindowManager_s00de_5040 {
    virtual void* w00();
    virtual void* w04();                             // +0x04
virtual void  w08();
virtual void  w0c();
virtual void  w10();
virtual void  w14();
virtual void  w18();
virtual void  w1c();
virtual void  w20();
virtual void  w24();
virtual void  w28();
virtual void  w2c();
virtual void  w30();
virtual void  w34();
virtual void  w38();
virtual void  w3c();
virtual void  w40();
virtual void  w44();
    virtual void  w48();
    virtual void  w4c(int32_t nMode, void* pArg);    // +0x4c
};
struct cAppSystem_s00de_5040 {
virtual void* a00();
virtual void* a04();
virtual void* a08();
virtual void* a0c();
virtual void* a10();
virtual void* a14();
virtual void* a18();
virtual void* a1c();
virtual void* a20();
virtual void* a24();
virtual void* a28();
virtual void* a2c();
virtual void* a30();
virtual void* a34();
virtual void* a38();
virtual void* a3c();
virtual void* a40();
virtual void* a44();
virtual void* a48();
virtual void* a4c();
    virtual void* a50();
    virtual bool  a54();                             // +0x54
};
static __forceinline cWindowManager_s00de_5040* WindowManager_s00de_5040() { return (cWindowManager_s00de_5040*)SP::WindowManager(); }  // 0x0067caa0
static __forceinline cAppSystem_s00de_5040* AppSystem_s00de_5040() { return (cAppSystem_s00de_5040*)SP::AppSystem(); }  // 0x0067dd00
static __forceinline bool IsWorldLayoutFlagSet(uint32_t nFlag) { return ((bool (__cdecl*)(int))FUN_00685520)(nFlag); }
static __forceinline uint32_t FNV1_String16(const wchar_t* pText, uint32_t nBasis, int nMode) { return EA::Hash::FNV1_String16(pText, nBasis, nMode); }
extern "C" void __cdecl SP_SaveResource(void* p, uint32_t area, char flag) throw(...);
static __forceinline void SP_SaveResource(void* pPrefs, void* pArea, int flag) { SP_SaveResource(pPrefs, (uint32_t)pArea, flag); }
void*    SP_GetSaveArea(uint32_t nId);                    // 0x006b1f90
struct GuiHandle {
    virtual void h00();
    virtual void Release();      // +0x04
    virtual void h08();
    virtual void Stop(int a);    // +0x0c
};
struct RefObj2 {
    virtual void r00();
    virtual void AddRef();       // +0x04
    virtual void Release();      // +0x08
};
struct PanelKey {
    uint32_t mnInstance, mnType, mnGroup;
};
struct PanelRefPtr {
    RefObj2* mpObject;
    PanelRefPtr& operator=(RefObj2* pObject)
    {
        if (pObject != mpObject) {
            RefObj2* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct TwoRef { void Release2(); };   // 0x00644b60, SPEditors/SPUIAssetBrowser.cpp
struct PanelReq {
    uint32_t m00;                // +0x00
    uint32_t m04;                // +0x04
    uint32_t m08;                // +0x08
    uint32_t m0c;                // +0x0c
    uint8_t  m10;                // +0x10
    uint8_t  mPad11[7];
    PanelKey mKey18;             // +0x18
    uint8_t  m24;                // +0x24
    uint8_t  mPad25[0xb];
    uint32_t m30;                // +0x30
    uint32_t m34;                // +0x34
    uint32_t m38;                // +0x38
    uint32_t m3c;                // +0x3c
    PanelRefPtr mpRef;           // +0x40
    uint32_t m44;                // +0x44

    void __thiscall Ctor(void);  // 0x00644b10
    __forceinline void Dtor(void) { ((TwoRef*)this)->Release2(); }  // 0x00644b60
};
struct GuiPanelMgr {
    char       mPad000[0x1b0];
    EA::AutoRefCount<GuiHandle> mpHandle;   // +0x1b0
    char       mPad1b4[0x24c - 0x1b4];
    uint8_t    mbDirty;          // +0x24c
};
extern GuiPanelMgr* gGuiPanelMgr;                        // 0x016a1344
static __forceinline void LaunchPanel(const PanelReq* pReq) { FUN_0064a990((void*)pReq); }  // 0x0064a990
struct HashNode8 {
    uint32_t   mKey;             // +0x00
    HashNode8* mpNext;           // +0x04
};
struct InsertResult8 {
    HashNode8* mpNode;           // +0x00
    void*      mpBucket;         // +0x04
    uint8_t    mbInserted;       // +0x08
};
struct RehashInfo {
    uint8_t  mbNeedsRehash;      // +0x00
    uint8_t  mPad01[3];
    uint32_t mCount;             // +0x04
};
struct RehashPolicy {
    void GetNextRehashInfo(RehashInfo* pOut, uint32_t nBuckets, uint32_t nSize,
                           uint32_t nMinBuckets);                    // 0x00921440
};
struct HashTable34 {
    char        mPad00[4];
    HashNode8** mppBuckets;      // +0x04
    uint32_t    mBucketCount;    // +0x08
    uint32_t    mSize;           // +0x0c
    RehashPolicy mPolicy;        // +0x10

    void DoRehash(uint32_t nCount);                                  // 0x00c764f0
    // retail leaves the result pointer in eax and pops three argument dwords (`ret 0xc`),
    // so the helper returns the result pointer and takes an extra trailing argument.
    InsertResult8* FUN_00de5df0(InsertResult8* pOut, const uint32_t* pKey, uint32_t nReserved); // 0x00de5df0
};
// ---- items of slice s00de5040 end

// ---- items of slice s00de9a00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned int gMaxAnimatingCreatures;      // 0x016a1088
uint32_t g_gameFlags[8];         // 0x016a1848 bit set of live game entries
struct cGalaxyUIState;
#define g_pPanelIDs GALAXY_UI_AS(::cGalaxyUIState*)     // 0x016a1344 the global UI panel block
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;
extern "C" { uint8_t g_defaultBool = 0; }         // 0x015d9c70 fallback byte for unknown value types
extern uint8_t  g_bGalaxyIntroA;        // 0x016a0e08
uint8_t g_bGalaxyIntroB = 0;   // 0x016a0e18
extern "C" void* gpGlobalUI;   // 0x016c7aa4
template <class T> const T& MinRef(const T& a, const T& b)
{
    return a < b ? a : b;
}
static __forceinline void* CheatManager() { return SP::CheatManager(); }
void*    __stdcall StarManager(uint32_t nKey);                      // 0x00b3d2a0
static __forceinline void* AuthManager() { return SP::Pollen::AuthManager(); }  // 0x00607a60
static __forceinline void* GameTimeManager() { return (void*)::SP::GameTimeManager(); }                                 // 0x00b3d380
static __forceinline void* GameInputManager() { return (void*)::SP::GameInputManager(); }                                // 0x00b3d250
static __forceinline void* FUN_00b3d360() { return (void*)::SP::PlanetImpostorManager(); }                                    // 0x00b3d360
static __forceinline void* FUN_00b3d410(uint32_t nA, uint32_t nB, uint32_t nC) { return ((void* (__stdcall*)(uint32_t, uint32_t, uint32_t))::SP::Adjectives)(nA, nB, nC); } // 0x00b3d410
static __forceinline void* FUN_0067dd20() { return SP::StateManager(); }
void*    __stdcall FUN_00dd9190(uint32_t nKind);                    // 0x00dd9190
int __cdecl GetRecorderState();  // 0x00435e90
void     __cdecl FUN_00de3e40(uint32_t nId);                        // 0x00de3e40
void     __cdecl FUN_00dde570(void* pObject);                       // 0x00dde570

uint8_t* __cdecl FUN_004e42a0(void** ppValue);                      // 0x004e42a0
void __cdecl Launch(uint32_t nId, uint32_t nA, uint32_t nB);                // 0x0064bc50
static __forceinline bool GetBoolProperty(void* pList, uint32_t nKey, uint8_t* pValue) { return GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)pList, nKey, *(bool*)pValue); }  // 0x00407190
class tIWindow {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    virtual void* v0c(uint32_t nKey);           // +0x0c
    virtual void* v10();                        // +0x10
    virtual void* v14();                        // +0x14
    virtual void* v18();                        // +0x18
    virtual void* v1c();                        // +0x1c
    virtual void* v20();                        // +0x20
    virtual void* v24();                        // +0x24
    virtual void* v28();                        // +0x28
    virtual void* v2c();                        // +0x2c
    virtual void* v30();                        // +0x30
    virtual void* v34();                        // +0x34
    virtual void* v38();                        // +0x38
    virtual void* v3c();                        // +0x3c
    virtual void* v40();                        // +0x40
    virtual void* v44();                        // +0x44
    virtual void* v48();                        // +0x48
    virtual void* v4c();                        // +0x4c
    virtual void* v50();                        // +0x50
    virtual void* v54();                        // +0x54
    virtual void* v58();                        // +0x58
    virtual void* v5c();                        // +0x5c
    virtual void* v60();                        // +0x60
    virtual void* v64();                        // +0x64
    virtual void* v68();                        // +0x68
    virtual void* v6c();                        // +0x6c
    virtual void* v70();                        // +0x70
    virtual void* v74();                        // +0x74
    virtual void* v78();                        // +0x78
    virtual void  v7c(int32_t nA, int32_t nB);  // +0x7c visible/state pair
};
class cSPUILayout_s00de_9a00 {
public:
    uint32_t  mPad00[13];                                           // +0x000
    tIWindow* FindWindowByID(uint32_t nID, int32_t nFlag);          // 0x008105b0
    void      SetVisibility(int32_t nFlag);                         // 0x00810590
    void      Shutdown(uint32_t nFlag);                             // 0x00811ad0
};
class tRefObj {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08 Release
    virtual void* v0c();                        // +0x0c
    virtual void* v10();                        // +0x10
    virtual void* v14();                        // +0x14
    virtual void* v18();                        // +0x18
    virtual void* v1c();                        // +0x1c
    virtual void* v20();                        // +0x20
    virtual void* v24();                        // +0x24
    virtual void* v28();                        // +0x28
    virtual void* v2c();                        // +0x2c
    virtual void* v30();                        // +0x30
    virtual void* v34();                        // +0x34
    virtual void* v38();                        // +0x38
    virtual void* v3c();                        // +0x3c
    virtual void* v40();                        // +0x40
};
class cIEffectsWorld {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    virtual void* v0c();                        // +0x0c
    virtual void* v10();                        // +0x10
    virtual void* v14();                        // +0x14
    virtual void* v18();                        // +0x18
    virtual void* v1c();                        // +0x1c
    virtual void* v20();                        // +0x20
    virtual void* v24();                        // +0x24
    virtual void* v28();                        // +0x28
    virtual void* v2c();                        // +0x2c
    virtual void* v30();                        // +0x30
    virtual void* v34();                        // +0x34
    virtual void* v38();                        // +0x38
    virtual void* v3c();                        // +0x3c
    virtual void* v40();                        // +0x40
    virtual void* v44();                        // +0x44
    virtual void  v48(void* pEffect);           // +0x48
    virtual void  v4c();                        // +0x4c
};
class cMessageBody {
public:
    virtual void*    v00();                     // +0x00
    virtual void*    v04();                     // +0x04
    virtual void*    v08();                     // +0x08
    virtual void*    v0c();                     // +0x0c
    virtual void*    v10();                     // +0x10
    virtual void*    v14();                     // +0x14
    virtual void*    v18();                     // +0x18
    virtual uint32_t v1c();                     // +0x1c the message key
};
class cUIMessage {
public:
    cMessageBody* mp00;                         // +0x00
    uint32_t      mn04;                         // +0x04
    uint32_t      mn08;                         // +0x08 message id
};
class cUIObject {
public:
    virtual void*    v00();                                 // +0x00
    virtual void*    v04();                                 // +0x04
    virtual void*    v08();                                 // +0x08
    virtual void*    v0c();                                 // +0x0c
    virtual void*    v10();                                 // +0x10
    virtual void*    v14(uint32_t nKey, void* pValue);      // +0x14
    virtual void*    v18(uint32_t nA, uint32_t nB, uint32_t nC, uint32_t nD); // +0x18
    virtual void*    v1c();                                 // +0x1c
    virtual void*    v20(void* pListener, uint32_t nTag);   // +0x20
    virtual void*    v24();                                 // +0x24
    virtual void*    v28(int32_t nState);                   // +0x28
    virtual void*    v2c(void* pSender, uint32_t nTag, int32_t nData); // +0x2c
    virtual void*    v30();                                 // +0x30
    virtual void*    v34();                                 // +0x34
    virtual void*    v38(void* pOut, void* pIn);            // +0x38
    virtual void*    v3c();                                 // +0x3c
    virtual void*    v40();                                 // +0x40
    virtual void*    v44();                                 // +0x44
    virtual void*    v48();                                 // +0x48
    virtual void*    v4c(int32_t nFlag);                    // +0x4c
    virtual void*    v50();                                 // +0x50
    virtual bool     v54();                                 // +0x54
    virtual void*    v58();                                 // +0x58
    virtual void*    v5c();                                 // +0x5c
    virtual void     v60(uint32_t nA, uint32_t nB);         // +0x60

    __forceinline bool FUN_00ec4320();                                    // 0x00ec4320
};
class cUIMessageRouter {
public:
    virtual void*    v00();                                 // +0x00
    virtual void*    v04();                                 // +0x04
    virtual void*    v08();                                 // +0x08
    virtual void*    v0c();                                 // +0x0c
    virtual void*    v10();                                 // +0x10
    virtual void*    v14(uint32_t nKey, void* pValue);      // +0x14
    virtual void*    v18(uint32_t nA, uint32_t nB, uint32_t nC, uint32_t nD); // +0x18
    virtual void*    v1c();                                 // +0x1c
    virtual void*    v20(void* pListener, uint32_t nTag);   // +0x20
    virtual void*    v24();                                 // +0x24
    virtual void*    v28(int32_t nState);                   // +0x28
    virtual void*    v2c(void* pSender, uint32_t nTag, int32_t nData); // +0x2c
    virtual void*    v30();                                 // +0x30
    virtual void*    v34();                                 // +0x34
    virtual void*    v38(void* pOut, void* pIn);            // +0x38
    virtual void*    v3c();                                 // +0x3c
    virtual void*    v40();                                 // +0x40
    virtual void*    v44();                                 // +0x44
    virtual void*    v48();                                 // +0x48
    virtual void*    v4c(int32_t nFlag);                    // +0x4c
    virtual void*    v50();                                 // +0x50
    virtual bool     v54();                                 // +0x54
    virtual void     v58(uint32_t nArg, cUIMessage* pMsg);  // +0x58
    __forceinline void FUN_00e00670(uint32_t nA, uint32_t nB);            // 0x00e00670
};
class cSaveGameUI : public cUIObject {
public:
    void GetSavedGames(void* pBegin, uint32_t nCount);      // 0x00df7f60
};
class cRecorderUI : public cUIObject {
public:
    __forceinline uint32_t FUN_00df66e0();                                // 0x00df66e0
};
class cEffectHandle {
public:
    void FUN_00e3e350();                                    // 0x00e3e350
};
class cMovieSystem_s00de_9a00 {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    virtual void* v0c();                        // +0x0c
    virtual void* v10();                        // +0x10
    virtual bool v14();                         // +0x14
    virtual void* v18();                        // +0x18
    virtual void* v1c();                        // +0x1c
    virtual void* v20();                        // +0x20
    virtual bool v24();                         // +0x24
};
class cGameTime : public cUIObject {
public:
    void FUN_00b32110();                                    // 0x00b32110
};
class cGameInput {
public:
    uint32_t mPad00[0x110 / 4];                             // +0x000
    uint32_t mn110;                                         // +0x110
};
class cGameGlobalsRoot {
public:
    uint32_t   mPad00[7];                       // +0x00
    cUIObject* mp1c;                            // +0x1c
};
class cMsgHandler {
public:
    uint32_t mPad00[2];                         // +0x00
};
class cGameInfoVector;
struct tScratchQuad {
    uint32_t mn00;                              // +0x00
    uint32_t mn04;                              // +0x04
    uint32_t mn08;                              // +0x08
    uint32_t mn0c;                              // +0x0c
};
class cByteVector {
public:
    tScratchQuad mPad000;                       // +0x000 .. +0x00f
    tScratchQuad mPad010;                       // +0x010 .. +0x01f
    tScratchQuad mPad020;                       // +0x020 .. +0x02f
    tScratchQuad mPad030;                       // +0x030 .. +0x03f
    tScratchQuad mPad040;                       // +0x040 .. +0x04f
    tScratchQuad mPad050;                       // +0x050 .. +0x05f
    tScratchQuad mPad060;                       // +0x060 .. +0x06f
    tScratchQuad mPad070;                       // +0x070 .. +0x07f
    tScratchQuad mPad080;                       // +0x080 .. +0x08f
    tScratchQuad mPad090;                       // +0x090 .. +0x09f
    tScratchQuad mPad0a0;                       // +0x0a0 .. +0x0af
    uint32_t     mPad0b0;                       // +0x0b0
    uint32_t     mPad0b4;                       // +0x0b4
    uint32_t     mPad0b8;                       // +0x0b8

    cByteVector();                              // 0x00b26d00
    ~cByteVector();                             // 0x00b26db0
};
class cGameInfoVector {
public:
    uint8_t* mpBegin;                           // +0x00
    uint8_t* mpEnd;                             // +0x04
    uint8_t* mpCapacity;                        // +0x08

    __forceinline void FUN_00de97a0(void* pBegin, void* pEnd);                            // 0x00de97a0
    void FUN_00de97f0(void* pEnd, uint32_t nCount, const cByteVector& scratch); // 0x00de97f0
    __forceinline void FUN_00de5ee0(void* pBegin, void* pEnd);                            // 0x00de5ee0
    void FUN_00de9e20(uint32_t nCount);                                     // 0x00de9e20
};
struct Swarm_s00dd_be40 {
    void FUN_00ddc820(uint32_t key);
    void FUN_00ddc910(const rw::math::fpu::Vector3Template<float, 0>* pos, const rw::math::fpu::Vector3Template<float, 0>* dir, unsigned char a, unsigned char b);
    void FUN_00ddcad0(const rw::math::fpu::Vector3Template<float, 0>* pos, const rw::math::fpu::Vector3Template<float, 0>* dir);
};
void __fastcall FUN_00ddcdc0(Swarm_s00dd_be40* self);
class cSavedGameEntry {
public:
    void FUN_00ddc820();                        // 0x00ddc820
    void FUN_00ddb9f0();                        // 0x00ddb9f0
};
class cStarManager {
public:
    uint32_t FUN_00ba6d80();                    // 0x00ba6d80
};
class cGameInfoKey {
public:
    uint32_t mn00;                              // +0x00 the star-system id
    uint32_t mPad04[10];                        // +0x04 .. +0x2b
    uint32_t mn2c;                              // +0x2c non-zero when the system has content
};
class cGameInfo_s00de_9a00 {
public:
    uint32_t     mn00;                          // +0x000
    uint32_t     mPad04[0x78 / 4];              // +0x004
    cGameInfoKey mKey7c;                        // +0x07c (0x30 bytes)
    uint32_t     mPadAc[4];                     // +0x0ac
};
class cAssetBrowser;
class cPosseWatcher;
class cAssetBrowser {
public:
    uint32_t          mPad00[13];               // +0x000
    cUIMessageRouter* mp34;                     // +0x034
    uint32_t          mPad38[51];               // +0x038 .. +0x103
    int32_t           mn104;                    // +0x104
    int32_t           mn108;                    // +0x108
    uint32_t          mPad10c[13];              // +0x10c .. +0x13f
    cSPUILayout_s00de_9a00       mLayout140;               // +0x140
    void*             mp174;                    // +0x174
    uint32_t          mPad178[7];               // +0x178 .. +0x193
    cPosseWatcher*    mp194;                    // +0x194

    bool FUN_00de9a00(uint32_t nArg, cUIMessage* pMsg);         // 0x00de9a00
};
class cPosseWatcher {
public:
    __forceinline void FUN_00dde570() { ((void (__thiscall*)(void*))::CamCtl_ResetGlobals)(this); }                        // 0x00dde570
};
class cAssetBrowserHost {
public:
    uint32_t      mPad00;                       // +0x00
    cAssetBrowser mBrowser;                     // +0x04

    __forceinline void FUN_00de52d0();                        // 0x00de52d0
};
class cKeyTree {
public:
    void*   mp00;                               // +0x00
    void*   mp04;                               // +0x04 end node
    void**  Find(void** ppOut, const void* pKey);   // 0x00a21dc0
};
struct cRecordNode {
    uint32_t mPad00[7];                         // +0x00 tree links and key
    uint32_t mValue;                            // +0x1c
};
class cRecordMap {
public:
    uint32_t mPad00[14];                        // +0x00 .. +0x37
    cKeyTree mTree38;                           // +0x38

    __forceinline void FUN_00de9600(const void* pKey);                        // 0x00de9600
    void FUN_00de9dc0(const void* nKey);                        // 0x00de9dc0
    __forceinline void FUN_00de6f20(uint32_t nKey, void* pValue);             // 0x00de6f20
    void FUN_00de7010();                                        // 0x00de7010
    void FUN_00de9fc0();                                        // 0x00de9fc0
};
class cVisitNode {
public:
    uint32_t  mPad00[5];                        // +0x00
    tRefObj*  mp14;                             // +0x14
};
class cGalaxyGameEntryImpl_s00de_9a00 {
public:
    uint32_t    mPad00[2];                      // +0x000
    cMsgHandler mHandler08;                     // +0x008 the handler registered with the message server
    uint32_t    mPad10[10];                     // +0x010 .. +0x037
    cIEffectsWorld* mp38;                       // +0x038
    cRecordMap  mRecords3c;                     // +0x03c (0x40 bytes)
    uint8_t     mPad7c[0x4d];                   // +0x07c .. +0x0c8
    uint8_t     mb0c9;                          // +0x0c9
    uint8_t     mPad0ca[0x3e];                  // +0x0ca .. +0x107
    int32_t     mn108;                          // +0x108
    int32_t     mn10c;                          // +0x10c
    uint32_t    mPad110[6];                     // +0x110 .. +0x127
    void*       mp128;                          // +0x128 the tree's root node
    void*       mp12c;                          // +0x12c the tree's first node
    uint32_t    mPad130[4];                     // +0x130 .. +0x13f
    uint8_t     mb140;                          // +0x140
    uint8_t     mPad141[0xb5];                  // +0x141 .. +0x1f5
    uint8_t     mb1f6;                          // +0x1f6
    uint8_t     mPad1f7[0x55];                  // +0x1f7 .. +0x24b
    uint8_t     mb24c;                          // +0x24c
    uint8_t     mb24d;                          // +0x24d
    uint8_t     mPad24e[2];                     // +0x24e .. +0x24f
    tRefObj*    mp250;                          // +0x250

    void OnActivate();                          // 0x00de4720
    void FUN_00de5950();                        // 0x00de5950
    void ShowGalaxy(int32_t nFlag);             // 0x00de5470
    bool FUN_00dea200();                        // 0x00dea200
    void FUN_00dea420();                        // 0x00dea420
};
#include "SPEditors/MatchConstraint.h"
class cConstraint {
public:
    uint32_t mPad00[9];                         // +0x00 (0x24 bytes)

    cConstraint(uint32_t nId, int32_t nKind, int32_t nValue);   // 0x00558960
    __forceinline void FUN_00606880(const cConstraint* pOther)
    { ((SP::FunctionalMatch::ConstraintNode*)this)->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(const SP::FunctionalMatch::ConstraintNode*)pOther); }   // 0x00606880
};
class cConstraintList {
public:
    cConstraint* mpBegin;                       // +0x00
    cConstraint* mpEnd;                         // +0x04
    cConstraint* mpCapacity;                    // +0x08

    void DoInsertValue(cConstraint* pEnd, cConstraint* pValue);     // 0x004e39d0
    void DoDestroyValues(cConstraint* pBegin, cConstraint* pEnd);  // 0x004e39a0
};
class cKeyList {
public:
    void* mpBegin;                              // +0x00
    void* mpEnd;                                // +0x04
    void* mpCapacity;                           // +0x08

    void DoDestroyValues(void* pBegin, void* pEnd);             // 0x004e39a0
};
struct tResourceKey {
    uint32_t mn00;                              // +0x00
    uint32_t mn04;                              // +0x04
    uint32_t mn08;                              // +0x08
};
using SP::cPropertyList;
class cProperty {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04
    virtual void* v08();                        // +0x08
    virtual void* v0c();                        // +0x0c
    virtual void* v10();                        // +0x10
    virtual void* v14();                        // +0x14
    virtual void* v18();                        // +0x18
    virtual void* v1c();                        // +0x1c
    virtual void* v20();                        // +0x20
    virtual bool  v24(uint32_t nKey, void** ppValue);       // +0x24
};
class cVariantValue {
public:
    uint8_t* mp00;                              // +0x00
    uint32_t mPad04[3];                         // +0x004
    uint8_t  mb10;                              // +0x010
    uint8_t  mPad11;                            // +0x011
    uint16_t mn12;                              // +0x012
};
class cSavedGameRecord {
public:
    uint32_t        mp00;                       // +0x000
    uint32_t        mPad04[0x2c / 4];           // +0x004
    cPropertyList*  mp30;                       // +0x030
    uint32_t        mn34;                       // +0x034
};
class cValueObject {
public:
    uint8_t* FUN_004e42a0();                    // 0x004e42a0
};
class cWatcherBase {
public:
    uint8_t     mb00;                           // +0x000
    uint8_t     mPad01[3];                      // +0x001
    void*       mp04;                           // +0x004 the watched record
    uint32_t    mn08;                           // +0x008
    int32_t     mn0c;                           // +0x00c last observed modification count

    bool FUN_00dea730();                        // 0x00dea730
    void FUN_00dea7b0(cProperty* pProperty);    // 0x00dea7b0
};
class cPaintBaseA {
public:
    virtual void* v00();                        // +0x000
    uint32_t      mn04;                         // +0x004

    cPaintBaseA();                              // 0x00e00630
};
class cPaintBaseB {
public:
    virtual void* v08();                        // +0x008
    uint8_t  mb0c;                              // +0x00c
    uint8_t  mb0d;                              // +0x00d
    uint8_t  mb0e;                              // +0x00e
    uint8_t  mb0f;                              // +0x00f
    uint8_t  mb10;                              // +0x010
    uint8_t  mb11;                              // +0x011
    uint8_t  mb12;                              // +0x012
    uint8_t  mPad13;                            // +0x013

    cPaintBaseB() { _ReadWriteBarrier(); ClearState(); }
    void ClearState()
    {
        mb0d = 0;
        mb0e = 0;
        mb0f = 0;
        mb10 = 0;
        mb11 = 0;
        mb12 = 0;
    }
};
class cPaintSystem : public cPaintBaseA, public cPaintBaseB {
public:
    virtual void* v14();                        // the paint system's own vtable entry
    void*    mp14;                              // +0x014
    float    mf18;                              // +0x018
    float    mf1c;                              // +0x01c
    float    mf20;                              // +0x020
    uint8_t  mb24;                              // +0x024
    uint8_t  mPad25[3];                         // +0x025
    int32_t  mn28;                              // +0x028

    cPaintSystem();                             // 0x00dea500
    void FUN_00e00650(uint32_t nId, uint32_t nData);            // 0x00e00650
    void FUN_00dea560();                                        // 0x00dea560
    void FUN_00dea600(uint32_t nId, uint32_t nData);            // 0x00dea600
};
static void AddConstraint(cConstraintList* pList, uint32_t nId, int32_t nValue)
{
    cConstraint c(nId, 0, nValue);
    if (pList->mpEnd < pList->mpCapacity)
    {
        cConstraint* pSlot = pList->mpEnd;
        pList->mpEnd = pList->mpEnd + 1;
        if (pSlot != 0)
            pSlot->FUN_00606880(&c);
    }
    else
    {
        pList->DoInsertValue(pList->mpEnd, &c);
    }
}
// ---- items of slice s00de9a00 end

// ---- items of slice s00dea870 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cGalaxyUIState;
#define g_kPanelIDs GALAXY_UI_AS(::cGalaxyUIState*)              // 0x016a1344
namespace Simulator { extern unsigned char gGameModeByte; }   // 0x01654c01
extern "C" uint32_t DAT_01654c02;  // 0x01654c02
extern "C" uint32_t DAT_01654c04;  // 0x01654c04
extern "C" char g_01654c05;   // 0x01654c05
extern int g_vtbl_GalaxyGameEntryDeb;   // 0x0147dba8
#include "EA/Locale/EALocale.h"
class cIVisualEffect {
public:
    virtual void vf0();                                        // +0x00
    virtual void AddRef();                                     // +0x04
    virtual void Release();                                    // +0x08
    virtual void Tick(int);                                    // +0x0c
    virtual bool Find(uint32_t id, void* out, int b, int c, int d); // +0x10
};
class cEffectsWorldSub {
public:
virtual void v0();
virtual void v1();
virtual void v2();
    virtual bool Find(uint32_t id, void* out, int a, int b, int c, int d); // +0x0c
    virtual bool Find2(uint32_t id, void* out);                            // +0x10
    virtual bool Find3(uint32_t id, void* out);                            // +0x14
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool Find4(uint32_t id, void* out);                            // +0x24
};
class cMovieSystem {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void PlayMovie(void* pEntry, const void* pDesc);   // +0x10
    virtual bool IsMoviePlaying();                             // +0x14
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
    virtual void StopMovies(int);                              // +0x40
};
class cSPUILayout_s00de_a870 {
public:
    bool Init(const wchar_t* name, int a, char b, int c, uint32_t d); // 0x00812160
    void SetVisibility(bool v);                                       // 0x00810590
    EA::UTFWin::IWindow* FindWindowByID(uint32_t id, int a);          // 0x008105b0
};
class cSPUIGlobalUI_s00de_a870 {
public:
    void SetVisibility(bool v);                                       // 0x00e01350
};
class cMessageServer_s00de_a870 {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual int SendMessage(uint32_t id, uint32_t type, uint32_t a, uint32_t b); // +0x18
virtual void v7();
virtual void v8();
    virtual int AddHandler(void* obj, uint32_t id);                   // +0x24
};
class DBCheck {
public:
    DBCheck();                                                        // 0x0060b220
    virtual void Slot0(); virtual void Slot4(); virtual void Slot8(); virtual void SlotC();
    virtual void Prepare();                                           // +0x10
    virtual void Slot14();
    virtual void Show();                                              // +0x18
    char mData[0x14];
};
static __forceinline void* EAAllocate(uint32_t n, const char* name, int a, int b, int c, int d) { return (void*)::operator new[]((size_t)n, name, a, (unsigned)b, (const char*)c, d); }   // 0x00f473a0
static __forceinline void* FUN_0067de20() { return SP::CheatManager(); }
static __forceinline void* FUN_0067de30() { return SP::PropertyManager(); }
static __forceinline void* FUN_0067de40() { return SP::StatusDisplay(); }
static __forceinline void* FUN_00b3d240() { return (void*)::SP::GameViewManager(); }                          // 0x00b3d240
static __forceinline void* FUN_00b3d300() { return (void*)::SP::NounManager(); }                          // 0x00b3d300
static __forceinline void* FUN_00b3d410(int a, int* pKey, int b) { return ((void* (__stdcall*)(int, int*, int))::SP::Adjectives)(a, pKey, b); }  // 0x00b3d410 (args ignored; returns mgr)
void* __cdecl FUN_00ad7db0();                          // 0x00ad7db0
static __forceinline char FUN_00ad7e20(void* self);   // 0x00ad7e20
struct ModalShim { };            // 0x00ad7e40  thiscall, ret 4
void IsAppWindowActive();   // 0x00805180, Spui/SPUIHelpers.cpp
static __forceinline char FUN_00805180() { return ((char (*)())IsAppWindowActive)(); }
char  __cdecl FUN_00e01380();                          // 0x00e01380
void  __cdecl FUN_00dea560();                          // 0x00dea560
void  __cdecl FUN_00dea730();                          // 0x00dea730
void  __fastcall FUN_00dea7b0(void* self, void* list); // 0x00dea7b0  ret 4, self in ecx
void* __cdecl FUN_00e00630_s00de_a870();                          // 0x00e00630
void* __cdecl FUN_0060b3c0();                          // 0x0060b3c0 -> UI::DBCheck*
void  __cdecl FUN_0060b3e0(DBCheck*);                  // 0x0060b3e0
void  __cdecl FUN_00ae0930();                          // 0x00ae0930
static __forceinline char FUN_006ab760(void* self, const wchar_t* key) { return LanguageEquals(self, key); }
struct WString_s0087da90;
extern "C" bool FindLocale_s0087da90(LocInfo* pLocale, const WString_s0087da90& name);
static __forceinline char FUN_0087da90(LocInfo* a, const void* b) { return FindLocale_s0087da90(a, *(const WString_s0087da90*)b); }
static __forceinline char FUN_0087e130(const LocInfo* a, LocBuf* b) { return Locale_FindByLcid(a, b); }
static __forceinline void FUN_005942e0(void* self) { ((SP::cCollectableItems*)self)->ClearNewFlags(); }  // 0x005942e0
static __forceinline uint32_t FUN_004df420(void* self) { return (uint32_t)((SP::cSPEditorSpeciesManager_s004d_f2d0*)self)->GetAvatarProfile(); }  // 0x004df420
static __forceinline void FUN_00b33d20(void* self) { ((StateObj*)self)->FUN_00b33d20(); }             // 0x00b33d20 (tail-jumped, this in ecx)
void  __fastcall FUN_00deac20(void* self);             // 0x00deac20
void  __fastcall FUN_00deb0b0(void* self);             // 0x00deb0b0
static __forceinline void FUN_00de95a0(void* self);             // 0x00de95a0
void  __fastcall FUN_00deb4a0(void* self);             // 0x00deb4a0
void  __fastcall FUN_00deb6d0(void* self);             // 0x00deb6d0
void  __fastcall FUN_00deb770(void* self, void* param); // 0x00deb770  ret 4
void* __fastcall FUN_00f67d90(void* self);             // 0x00f67d90
static __forceinline void* FUN_00810000_s00de_a870(void* mem) { ((cSPUILayout*)mem)->cSPUILayout::cSPUILayout(); return mem; }   // 0x00810000
extern "C" void  __cdecl SetWindowImage_00807bb0(void* wnd, const void* pRect, int a) throw(...); // 0x00807bb0 SetWindowImage
static __forceinline void FUN_004df310(void* self, const void* key) { ((SP::cSPEditorSpeciesManager_s004d_f2d0*)self)->SetAvatarSpecies(*(const EA::ResourceMan::Key*)key); }  // 0x004df310
void* __cdecl FUN_0041ea70(void* pProp);               // 0x0041ea70 GetPropertyAsFloat
struct CbObj;
struct cTitleSeqStep {                                  // one step of the title sequence
    uint32_t mPanelID;                                  // +0x00
    float mfFirstDelay;                                 // +0x04
    float mfSecondDelay;                                // +0x08
};
struct cGalaxyUIState {                                 // the object behind kGUI_PanelIDs (0x016a1344)
    uint8_t mPad000[0x108];                             // +0x000
    int32_t mn108;                                      // +0x108
    uint8_t mPad10c[0x38];                              // +0x10c
    cSPUILayout mLayout144;                             // +0x144
    cEffectsWorldSub* mpEffectsWorld;                   // +0x15c
    uint8_t mPad160[0x24];                              // +0x160
    cSPUIGlobalUI_s00de_a870* mpGlobalUI;               // +0x184
    uint8_t mPad188[0x10];                              // +0x188
    CbObj* mp198;                                       // +0x198
    uint8_t mPad19c[0x10];                              // +0x19c
    cIVisualEffect* mpVisualEffect;                     // +0x1ac
    uint8_t mPad1b0[0x3c];                              // +0x1b0
    int32_t mn1ec;                                      // +0x1ec
    uint8_t mPad1f0[2];                                 // +0x1f0
    uint8_t mb1f2;                                      // +0x1f2
    uint8_t mb1f3;                                      // +0x1f3
    uint8_t mb1f4;                                      // +0x1f4
    uint8_t mPad1f5[3];                                 // +0x1f5
    uint8_t mPad1f8[8];                                 // +0x1f8
    uint32_t mn200;                                     // +0x200
    cTitleSeqStep mSteps[6];                            // +0x204
    __forceinline void Func(int a, int b);                            // 0x00de86d0  ret 8
};
inline uint32_t& PI(uint32_t off) { return *(uint32_t*)((char*)g_kPanelIDs + off); }
inline uint8_t& PIB(uint32_t off)  { return *(uint8_t*)((char*)g_kPanelIDs + off); }
inline void*&   PIP(uint32_t off)  { return *(void**)((char*)g_kPanelIDs + off); }
struct cGalaxyGameEntryImpl_s00de_a870 {
    virtual void vf0();                                   // +0x00
virtual void vf1();
virtual void vf2();
virtual void vf3();
    char pad04[4];                 // +0x04
    uint32_t mHandler08;           // +0x08 the message handler registered with the message server
    uint8_t mb0c;                  // +0x0c
    uint8_t mb0d;                  // +0x0d
    uint8_t mb0e;                  // +0x0e
    uint8_t mb0f;                  // +0x0f
    uint8_t mb10;                  // +0x10
    uint8_t mb11;                  // +0x11
    uint8_t mb12;                  // +0x12
    uint8_t mb13;                  // +0x13
    cSPUILayout_s00de_a870* mp14;             // +0x14
    float mf18;                    // +0x18
    float mf1c;                    // +0x1c
    float mf20;                    // +0x20
    uint8_t mb24;                  // +0x24
    char pad25[3];
    uint32_t mu28;                 // +0x28
    char pad2c[0x20];
    uint32_t mKey4c[3];            // +0x4c
    uint32_t mu58;                 // +0x58
};
void __fastcall cGalaxyGameEntryImpl_PlayOpeningMovie(cGalaxyGameEntryImpl_s00de_a870* self); // 0x00deaad0
class cFxMan {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual bool Register(const void* pKey, uint32_t id, void** ppOut); // +0x30
};
class cFxObj {
public:
    virtual void v0();                    // +0x00
    virtual void Release();               // +0x04
    virtual void v2();                    // +0x08
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProp(uint32_t id, void** ppOut);  // +0x24
};
class cRandomLC {
public:
    void SetSeed(uint32_t s);                          // 0x00936090
    uint32_t RandomUint32Uniform(uint32_t n);          // 0x00a68fb0
};
struct MovieDesc {
    uint32_t mId;      // +0x00
    float    mF0;      // +0x04
    float    mF1;      // +0x08
    float    mF2;      // +0x0c
    float    mF3;      // +0x10
    uint8_t  mB0;      // +0x14
    uint8_t  mB1;      // +0x15
};
struct AppPropsList {
    virtual void vf0();                 // +0x00
    virtual void Release();             // +0x04
};
struct FlagPair {
    uint8_t  mFlag;      // +0x00
    char     pad1[3];
    void*    mp04;       // +0x04
    uint32_t mId08;      // +0x08
    uint32_t mId0c;      // +0x0c
};
struct SetWindowImageFn { void* a; uint32_t b; uint32_t c; };
struct Screen {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
    virtual void StopCheats(int);                             // +0x4c
    void setModal(int);  // 0x00ad7e40
    int isModal();   // 0x00ad7e20
};
static __forceinline char FUN_00ad7e20(void* self) { return (char)((Screen*)self)->isModal(); }
class cTriggerReceiver {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    void PostTriggerSimple();                                 // 0x00e3e350 thiscall, ret 0xc
};
struct cGalaxyGameEntryDeb {
    void** mpVtbl;                      // 0x00
    void* DestroyDeb(unsigned int flags);  // 0x00deb6a0
};
struct CbInner {
    virtual void v0();
    virtual void Send(uint32_t id, void* p);     // +0x04
};
struct CbObj {
    CbInner mInner;                               // +0x04
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
    virtual void Stop();                          // +0x50
};
struct ResourceKey3 { uint32_t m[3]; };
struct ResMgr {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual bool FindKey(const ResourceKey3* key, void** ppOut, int a, int b, int c, int d); // +0xc
};
struct PlayerObj {
    char pad[0x10e8];
    void* mpItems;     // +0x10e8
};
struct TerrainObj {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void UnlockAssociatedParts(void*);                 // +0xc
};
struct CollectItems { void EnsureBaseUnlocks(uint32_t id); };  // 0x00598540
// ---- items of slice s00dea870 end

// ---- items of slice s00deb840 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* vtbl_UI_BehaviorMessage[];         // 0x013eb90c
extern "C" void* vtbl_SlotMessage[];  // 0x013eb844
extern "C" const char g_1654c00[];            // 0x01654c00
extern const uint32_t kResetWindowIDs[5] = { 0x5a72f76, 0x6149c87, 0x5a72f77, 0x5a72f78, 0x5a72f79 };       // 0x0147e51c
extern const uint32_t kButtonWindowIDs[6] = { 0x5385002, 0x5384eec, 0x5384fbb, 0x53f00c7, 0x61492b9, 0x61492b9 };      // 0x0147e4d8
extern const wchar_t kEmptyString16[];         // 0x013ec468
extern float kfZoomDuration;                    // 0x015a2df4, set from the new-game property list
extern const wchar_t* const gpSporePathBegin;   // 0x015689a8
extern "C" const uint32_t kAssetKey;                // 0x015a3e90
extern "C" const uint32_t kNotFoundText;            // 0x015a3dc8
extern void* gpTestSystem;                      // 0x015fd928
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);            // 0x00f473a0
void operator delete[](void* p);                            // 0x00f47380
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
class cSPUIGlobalUI {
public:
    uint32_t pad[3];
    __forceinline void SetVisibility(bool visible) { ((::GlobalUI*)this)->SetVisibility((int)visible); }                       // 0x00e01350
};
class IRefObj {
public:
    virtual void vf0();                                 // +0x00
    virtual void Release();                             // +0x04
    virtual void SetFlag(int value);                    // +0x08
    virtual IRefObj* vf3(int value);                    // +0x0c
    __forceinline void Zoom(float seconds);                           // 0x00dde900
};
class IEffectStore {
public:
    virtual void vf0();                                 // +0x00
    virtual void vf1();                                 // +0x04
    virtual void Find(uint32_t id, int flags, IRefObj** out);   // +0x08
};
struct EffectPtrVector {
    IRefObj** mpBegin;      // +0x00
    IRefObj** mpEnd;        // +0x04
    IRefObj** mpCapacity;   // +0x08
    __forceinline void DoFree(IRefObj** begin, IRefObj** end) { ((PtrVec*)this)->erase((EA::Swarm::cIVisualEffect**)begin, (EA::Swarm::cIVisualEffect**)end); }  // 0x00533500
};
struct IMessageServer {
    PV4
    virtual void v4();                                       // +0x10
    virtual void Send(uint32_t id, const void* payload, int arg);  // +0x14
    virtual void Send2(uint32_t id, const void* payload, int a, int b); // +0x18
};
struct WString {
    __forceinline WString(const wchar_t* psz, bool* pOk);                 // 0x0041df50
    WString(const wchar_t* psz) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((cWString*)this)->RangeInitialize(psz);                              // 0x00579a90
    }
    WString(const WString& other) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(other.mpBegin, other.mpEnd);
    }
    struct CtorDoNotInitialize {};
    WString(CtorDoNotInitialize, uint32_t n) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);                               // 0x00429760
        *mpEnd = 0;
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    static wchar_t* UninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest)
    {
        memcpy(dest, first, (last - first) * sizeof(wchar_t));
        return dest + (last - first);
    }
    void RangeInitialize(const wchar_t* first, const wchar_t* last)
    {
        const uint32_t count = (uint32_t)(last - first);
        ((WStr_s0042_92a0*)this)->AllocateSelf(count + 1);                           // 0x00429760
        mpEnd = UninitializedCopy(first, last, mpBegin);
        *mpEnd = 0;
    }
    ~WString() { DeallocateSelf(); }
    WString& operator=(const WString& other)
    {
        if (&other != this)
            Assign(other.mpBegin, other.mpEnd);
        return *this;
    }
    void DeallocateSelf()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            ::operator delete[]((char*)mpBegin);
    }
    __declspec(noalias) WString& Assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCapacity;    // +0x08
    uint32_t mAllocator;    // +0x0c
};
WString __cdecl PathJoin(const WString& name, const wchar_t* pBase);  // 0x0057cba0
// @ 0x00688f00
__declspec(noinline) inline WString __cdecl PathPick(const WString& a, const WString& b)   // operator+
{
    WString result(WString::CtorDoNotInitialize(), a.size() + b.size());
    ((WStr_s0042_92a0&)result).Append((const unsigned short*)a.mpBegin, (const unsigned short*)a.mpEnd);
    ((WStr_s0042_92a0&)result).Append((const unsigned short*)b.mpBegin, (const unsigned short*)b.mpEnd);
    return result;
}
struct CameraController_debec0 { void ResetPreset(); };   // 0x00dde9e0
struct GGEGlobal {
    uint8_t pad000[0xef];
    bool mbEF;                  // +0xef
    uint8_t padF0[4];
    bool mbF4;                  // +0xf4
    uint8_t padF5[0x0b];
    bool mb100;                 // +0x100
    bool mb101;                 // +0x101
    bool mb102;                 // +0x102
    uint8_t pad103;
    uint32_t mu104;             // +0x104
    uint32_t mu108;             // +0x108
    uint32_t mu10c;             // +0x10c
    uint8_t pad110[0x30];
    bool mb140;                 // +0x140
    uint8_t pad141[3];
    cSPUILayout mLayout;        // +0x144
    IEffectStore* mpEffectStore;    // +0x15c
    uint8_t pad160[0x24];
    cSPUIGlobalUI* mpGlobalUI;      // +0x184
    uint8_t pad188[0x10];
    IRefObj* mp198;                 // +0x198 (zoom helper object)
    IRefObj* mp19c;                 // +0x19c
    uint8_t pad1a0;
    IRefObj* mp1a4;                 // +0x1a4
    uint8_t pad1a8[0x30];
    EffectPtrVector mEffects;       // +0x1d8
    uint8_t pad1e4[0x0c];
    bool mb1f0;                     // +0x1f0
    uint8_t pad1f1[0x5c];
    bool mb24d;                     // +0x24d

    __forceinline void MoveTo(bool mode);                         // 0x00de53d0
    __forceinline void NotifyStateChange(int mode, bool flag);    // 0x00de86d0
    void PopModeStack();                            // 0x00de52d0
};
#define gpGGE GALAXY_UI_AS(::GGEGlobal*)                            // 0x016a1344
struct cAvatarProfile {
    uint8_t pad000[0x4ec];
    float mf4ec;                // +0x4ec
    float mf4f0;                // +0x4f0
    float mf4f4;                // +0x4f4
};
struct ResourceKey {
    uint32_t mnInstanceID;      // +0x00
    uint32_t mnTypeID;          // +0x04
    uint32_t mnGroupID;         // +0x08
};
struct cStarName;
struct cStarRecord {
    uint8_t pad00[0x58];
    uint32_t m58;               // +0x58
    uint8_t pad5c[0x50];
    bool mbAC;                  // +0xac
    uint32_t Get58();                   // 0x00989360
    void Measure(int flags);            // 0x00bbaa80
    cStarName* GetName(int index);      // 0x00bbaa60
    void SetKey(const ResourceKey* pKey);   // 0x00bb9b90
};
struct cStarName {
    uint8_t pad00[0x18];
    WString mName;              // +0x18
    uint8_t pad28[0x17c];
    Vector3 mPos;               // +0x1a4
};
struct cGameInfo {
    WString mPath;              // +0x00
    uint8_t pad10[0x10];
    WString mName;              // +0x20
    uint8_t pad30[0x18];
    cAvatarProfile* mpAvatar;   // +0x48
    ResourceKey mKey4C;         // +0x4c
    ResourceKey mKey58;         // +0x58
    ResourceKey mKey64;         // +0x64
    ResourceKey mKey70;         // +0x70
    uint32_t mnStarID;          // +0x7c
    uint8_t pad80[0x0c];
    uint32_t m8C;               // +0x8c
    uint32_t m90;               // +0x90
    uint8_t pad94[0x10];
    uint32_t mA4;               // +0xa4
    uint32_t mA8;               // +0xa8
    bool mbAC;                  // +0xac
    uint8_t padAD[0x0b];
    cSPUILayout* mpLayout;      // +0xb8
    __forceinline cStarRecord* GetStarRecord();   // 0x00de4610
};
struct cTerrainSphere {
    uint8_t pad000[0x68c];
    uint32_t mu68c;             // +0x68c
    uint32_t mu690;             // +0x690
    uint32_t mu694;             // +0x694
    uint8_t pad698[0xa64];
    uint32_t mu10fc;            // +0x10fc
    uint32_t mu1100;            // +0x1100
    uint32_t mu1104;            // +0x1104
    uint32_t mu1108;            // +0x1108
    uint8_t pad110c[0x44];
    uint32_t mu1150;            // +0x1150
    uint32_t mu1154;            // +0x1154
    uint32_t mu1158;            // +0x1158
    uint32_t mu115c;            // +0x115c
    uint32_t mu1160;            // +0x1160
    uint32_t mu1164;            // +0x1164
    uint32_t mu1168;            // +0x1168
    uint32_t mu116c;            // +0x116c
    uint32_t mu1170;            // +0x1170
    uint32_t mu1174;            // +0x1174
};
struct cGalaxyGameEntryUIStateMachine {
    uint8_t pad00[8];
    int mCountdown;             // +0x08
    cGameInfo* mpGameInfo;      // +0x0c
    uint8_t pad10[0x18];
    cSPUILayout mLayout;        // +0x28
    uint8_t pad40[0x44];
    struct PlayEntry {
        uint8_t pad00[0xac];
        uint32_t mAC;           // +0xac
        uint32_t mB0;           // +0xb0
        uint32_t mB4;           // +0xb4
        uint8_t padB8[8];
    };
    PlayEntry mEntries[6];      // +0x84
    uint32_t mu504;             // +0x504
    uint32_t mu508;             // +0x508
    uint32_t mu50c;             // +0x50c
    uint32_t mu510;             // +0x510
    uint8_t pad514[0xd0];
    uint32_t mu5e4;             // +0x5e4
    uint8_t pad5e8[0x40];
    cGameInfo* mpGameInfo628;   // +0x628

    void SpawnBehaviorMessage(cGameInfo* gameInfo);     // 0x00deb840
    void StartGame();                                   // 0x00deb930
    bool OnMessageCloseZoom(uint32_t id, int arg);      // 0x00debe30
    void EnterPlanet(const WString& name);              // 0x00debec0
    void StartNewGameZoom();                            // 0x00dec020
    void Update(int arg);                               // 0x00dec170
    void RefreshWhenIdle(int arg);                      // 0x00dec3f0
    void SetDeferredWindow(uint32_t id, void* param);   // 0x00dec430 -> 0x00e00650
    __declspec(noinline) void ResetGameUI();                                 // 0x00dec460
    bool CanPlay();                                     // 0x00dec4a0
    void ResetButtons();                                // 0x00dec500
    __declspec(noinline) bool IsAssetWindowOn(uint32_t id);                  // 0x00dec540
    void UpdateLocks();                                 // 0x00dec570
    void ShowSkin(uint32_t id);                         // 0x00dec6d0
    __declspec(noinline) void QueueEditorLaunch(uint32_t id, const uint32_t* key); // 0x00dec770

    void StopZoomTransition();                          // 0x00deb5d0
    void SetupTerrainFromGame(cGameInfo* gameInfo);     // 0x00deb770
    void SetWindowParam(uint32_t id, void* param);      // 0x00e00650
};
// UI::BehaviorMessage: five 8-byte data slots and the message ID behind a counted interface.
struct MessageSlots {
    union Slot {
        uint32_t mUint32;
        const void* mpVoid;
        float mFloat;
        uint32_t mWords[2];
    };
    Slot mSlots[5];             // +0x08
    uint32_t mnMessageID;       // +0x30
    uint32_t mnPad34;           // +0x34
    MessageSlots() : mnMessageID(0) {}
    void SetID(uint32_t nID) { mnMessageID = nID; }
    void SetUint32(int i, uint32_t nValue) { mSlots[i].mUint32 = nValue; }
    void SetPointer(int i, const void* pValue) { mSlots[i].mpVoid = pValue; }
};
struct AtomicRefCount {
    volatile long mnValue;
    AtomicRefCount(long value) { _InterlockedExchange(&mnValue, value); }
};
struct CountedMessage {
    virtual void DeleteThis() = 0;
    virtual void AddRef();
    virtual void Release();
    AtomicRefCount mnRefCount;  // +0x04
    CountedMessage() : mnRefCount(0) {}
};
struct UIBehaviorMessage : MessageSlots, CountedMessage {
    uint32_t mnFlags;           // +0x38
    uint32_t mnPad3c;           // +0x3c
    UIBehaviorMessage() { mnFlags = 0; }
    virtual void DeleteThis();
};
static __forceinline void* NounManager() { return (void*)::SP::NounManager(); }                      // 0x00b3d300

static __forceinline void* GetPlanetModel() { return (void*)::SP::PlanetModel(); }                   // 0x00b3d350
static __forceinline void* GetTriggerMgr() { return ::SP::TribeRelationshipManager(); }   // 0x00b3d4d0
static __forceinline void* GetSystemX() { return SP::StateManager(); }
static __forceinline void* LocaleManager() { return SP::StatusDisplay(); }
static __forceinline IMessageServer* MessageServer_s00de_b840() { return (IMessageServer*)SP::MessageServer(); }  // 0x0067dcc0
static __forceinline void* GetAux0() { return (void*)::SP::PlanetImpostorManager(); }   // 0x00b3d360
static __forceinline void* GetAux410() { return (void*)::SP::Adjectives(); }                        // 0x00b3d410
static __forceinline char IsWorldLayoutFlagSet_s00de_b840(int flag) { return FUN_00685520(flag); }
void   __cdecl FUN_00de3be0(cGameInfo* gameInfo);  // 0x00de3be0
char   __cdecl FUN_00550970(void* self);           // 0x00550970 (this in ecx)
static __forceinline uint32_t FUN_00556140(ResourceKey* key, uint32_t id) { return SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)key, id); }  // 0x00556140
extern "C" void   __cdecl FUN_00e83910(ResourceKey* key, int a, int b, int c) throw(...); // 0x00e83910
void   __cdecl f_00eebf90(int listId, int value);     // 0x00eebf90
void   __cdecl FUN_005bf3a0(ResourceKey* key, const uint32_t* id, void** out, int flags); // 0x005bf3a0
void   __cdecl FUN_005bf3a0(void* self, void* a, void** out, int b);  // 0x005bf3a0 (untyped spelling used by s00dfb5b0)
static __forceinline void CalloutMessageBox(int a, const void* b) { FUN_00809db0((void*)a, b); }


static __forceinline void FUN_00b6f180() { return (void)::MarkNearestColors(); }                     // 0x00b6f180
struct cTriggerMgr {
    __forceinline void ClearTimers() { ((::s00adf840::Sim*)this)->resetAll(); }                             // 0x00adffd0
    void PostTrigger(const char* name, int a, int b, int c, int d, int e); // 0x00ae0930
};
struct cResourceManager {
    PV2 PV
    virtual bool GetResource(const ResourceKey* pKey, IRefObj** ppOut, int a, int b, int c, int d); // +0x0c
};
struct cGameMode {
    PV4
    virtual void PopState(cGameInfo* gameInfo);         // +0x10
    void SavePath(const wchar_t* path);                 // 0x00b27ee0
    void AddStar(cGameInfo* gameInfo);                  // 0x00b27160
    bool QualifyName(const wchar_t* name, uint32_t* a, uint32_t* b); // 0x00b275a0
};
struct cLocaleText {
    PV8 PV4 PV
    virtual void SetText(const wchar_t* text, int flags);   // +0x34
};
struct cLocale {
    PV8
    virtual cLocaleText* GetCalloutText();                  // +0x20
};
struct cAppSystem {
    PV16 PV
    virtual bool IsFeatureEnabled();                        // +0x50
};
struct cSelf_s00e3_6e00 {
    bool FUN_00e36e00();        // 0x00e36e00 SPGonzago/SmallFunctions.cpp
};
struct NounMgr {
    uint8_t pad00[0x74];
    void* mpTerrainSphere;      // +0x74
};
struct cPlanetModel {
    __forceinline bool SetPosition(Vector3* pos, int a, int b) { return ((cPlanetModel_s00b8_d190*)this)->FUN_00b8d8a0((unsigned int)pos, a != 0, (unsigned int)b); }   // 0x00b8d8a0
};
struct cPlanetLoader {
    void Reset();                                   // 0x00b7dec0
};
struct cSystemX {
    PV8 PV2
    virtual void PostMessage(uint32_t id);          // +0x28
};
extern "C" bool __stdcall CloneModelAsset(ResourceKey key, ResourceKey* pOut, int size, bool bKeepParent) throw(...);   // 0x00646370
struct AssetBrowserObj {
    uint8_t pad00[0x1c];
    bool mb1c;                  // +0x1c
    __forceinline bool CloneModelAsset(ResourceKey key, ResourceKey* pOut, uint32_t id, bool flag) { return ::CloneModelAsset(key, pOut, (int)id, flag); }   // 0x00646370
};
struct cSetting9 {
};
// ---- items of slice s00deb840 end

// ---- items of slice s00dec7c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool gbFlag16a0ee8 = false;                                      // 0x016a0ee8
bool gbFlag16a0e48 = false;                                      // 0x016a0e48
uint32_t gNumThemeIcons = 0;                                // 0x016a0db0
extern const uint32_t kGUI_PanelButtonIDs[6] = { 0x5385002, 0x5384eec, 0x5384fbb, 0x53f00c7, 0x61492b9, 0x61492b9 };                   // 0x0147e4d8
extern const float kRealOne;                                    // 0x01485720
struct Key {
    uint32_t mnA;                                               // 0x000
    uint32_t mnB;                                               // 0x004
    uint32_t mnC;                                               // 0x008
};
class cUIWindow {
public:
virtual void w00();
virtual void w04();
virtual void w08();
    virtual cUIWindow* FindChild(uint32_t nID);                 // 0x00c
    virtual void w10();
    virtual void SetParams(int32_t nA, int32_t nB);             // 0x014
    virtual void w18();
    virtual bool HasEntry(uint32_t nID);                        // 0x01c
virtual void w20();
virtual void w24();
    virtual void SetFlag(int32_t nA, bool bB);                  // 0x028
    virtual uint32_t GetFlags();                                // 0x02c
virtual void w30();
virtual void w34();
virtual void w38();
virtual void w3c();
    virtual void OnCommand(int32_t nCommand);                   // 0x040
    virtual void SelectPanel(int32_t nIndex, int32_t nParam);   // 0x044
    virtual void w48();
    virtual void w4c();
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
virtual void w6c();
virtual void w70();
virtual void w74();
virtual void w78();
    virtual void Show(int32_t nShow, bool bEnable);             // 0x07c
virtual void w80();
virtual void w84();
virtual void w88();
virtual void w8c();
    virtual void w90();                                         // 0x090
virtual void w94();
virtual void w98();
virtual void w9c();
virtual void wa0();
virtual void wa4();
    virtual cUIWindow* GetContent();                            // 0x0a8
};
class cSPUILayout_s00de_c7c0 {
public:
    cUIWindow* FindWindowByID(uint32_t nWindowID, int32_t nSearchChildren); // 0x008105b0
    uint8_t mPad000[0x34];
};
class cPanelButtonWindow {
public:
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
    virtual uint32_t GetState();                                // 0x028
};
class Drawable_s0083_0c00 {
public:
    void SetImageIcon(int32_t nIndex, void* pImage);
};
class cUICommHost {
public:
    void BindSlot(void* pKey, uint32_t nID, Vector3* pPos, uint32_t a, uint32_t b,
                  cUIWindow* pWindow);                          // 0x00ae8d00
    void Flush(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0x00ae7e10
};
static __forceinline cUICommHost* GetUiCtl() { return (cUICommHost*)lk_v017::GetUiCtl(); }                                // 0x00b3d490
class cEditorModel {
public:
    uint8_t mPad000[0x4c];                                      // 0x000
    Key mKey4C;                                                 // 0x04c
    uint8_t mPad058[0x0c];                                      // 0x058
    Key mKey64;                                                 // 0x064
    Key mKey70;                                                 // 0x070
    uint8_t mPad07C[0x28];                                      // 0x07c
    int32_t mnFieldA4;                                          // 0x0a4
    int32_t mnFieldA8;                                          // 0x0a8
};
class cNewGameModePanel {
public:
    uint8_t mPad000[0x10];                                      // 0x000
    int32_t mnField10;                                          // 0x010
    uint8_t mPad014[0x60];                                      // 0x014
    uint32_t* mpValuesBegin;                                    // 0x074
    uint32_t* mpValuesEnd;                                      // 0x078
    uint8_t mPad07C[0x14];                                      // 0x07c
    int32_t mnComboValue;                                       // 0x090
    void* mpImageCreature;                                      // 0x094
    void* mpImageVehicle;                                       // 0x098
    void* mpImageBuilding;                                      // 0x09c
    int32_t mnWindowIDA0;                                       // 0x0a0
    int32_t mnWindowIDA4;                                       // 0x0a4
    int32_t mnWindowIDA8;                                       // 0x0a8
    uint32_t mnCreatureKey;                                     // 0x0ac
    uint32_t mnBuildingKey;                                     // 0x0b0
    uint32_t mnVehicleKey;                                      // 0x0b4
    int32_t mnHighlightWindowID;                                // 0x0b8
    bool mbFieldBC;                                             // 0x0bc
    uint8_t mPad0BD[0x03];
};
class cUIStateList {
public:
    __forceinline void Reset();                                               // 0x00e20e00
    uint8_t mPad000[0x10];
};
class cGameModeManager {
public:
    __forceinline void SetGuideState(int32_t nState);                         // 0x00de53d0
    uint8_t mPad000[0x24];                                      // 0x000
    uint32_t* mpPanelIDBegin;                                   // 0x024
    uint32_t* mpPanelIDEnd;                                     // 0x028
};
#define gpGameMode GALAXY_UI_AS(::cGameModeManager*)                            // 0x016a1344
class cEditorEntry {
public:
    uint8_t mPad000[0x84];                                      // 0x000
    uint32_t mnField84;                                         // 0x084
    uint32_t mnField88;                                         // 0x088
};
class cAssetEntryList {
public:
    PV4 PV2 PV                                         // 0x00 .. 0x18
    virtual bool Matches(uint32_t nKey);                        // 0x01c
};
class cUIEventQueue {
public:
    PV8 PV8 PV4 PV2                                    // 0x00 .. 0x54
    virtual cAssetEntryList* GetSelectedEntry(uint32_t a, uint32_t b); // 0x058
};
static __forceinline cUIEventQueue* GetUIEventQueue() { return (cUIEventQueue*)GetSetting1(); }  // 0x00401010
static __forceinline bool FUN_00de3d00(cSPUILayout_s00de_c7c0* pLayout, uint32_t nWindowID, void* pImage) { return ((bool (__cdecl*)(cSPUILayout_s00de_c7c0*, uint32_t, void*))(bool (__cdecl*)(Layout*, unsigned int, unsigned int))::FUN_00de3d00)(pLayout, nWindowID, pImage); }
namespace SP {
class cGalaxyGameEntryUIStateMachine_s00de_c7c0 {
public:
    __declspec(noinline) void MakeNewAsset(uint32_t nAssetType);                     // 0x00dec7c0
    __declspec(noinline) void LoadAsset(uint32_t nAssetType);                        // 0x00dec940
    void ShowAssetButtonsForLevel(int32_t nLevel);              // 0x00decad0
    void SetupStartState();                                     // 0x00dece10
    void HighlightPanelButton(uint32_t nWindowID);              // 0x00decf70
    void ToggleAssetLock(uint32_t nWindowID);                   // 0x00decfd0
    void ResetAssetButtons(bool bBuilding, bool bCreature, bool bVehicle); // 0x00ded140
    void ResetThemeIcons();                                     // 0x00ded390
    __declspec(noinline) void EditExistingAsset(uint32_t nAssetType);                // 0x00ded410

    void FUN_00decd10(int32_t nLevel);                          // 0x00decd10
    void FUN_00ded030();                                        // 0x00ded030
    bool FUN_00ded0b0(Key* pKey);                               // 0x00ded0b0

    __forceinline void QueueEditorLaunch(uint32_t nLaunchID, const Key& rKey); // 0x00dec770
    void ResetButtons();                                        // 0x00dec500
    void UpdateLocks();                                         // 0x00dec570
    void HandleEvent(uint32_t nEvent);                          // 0x00df3be0

    uint8_t mPad000[0x28];                                      // 0x000
    cSPUILayout_s00de_c7c0 mLayout;                                        // 0x028
    uint8_t mPad05C[0x1c];                                      // 0x05c
    int32_t mnRolloverCount;                                    // 0x078
    uint32_t* mpRolloverWindowIDs;                              // 0x07c
    uint8_t mPad080[0x04];                                      // 0x080
    cNewGameModePanel maModePanels[7];                          // 0x084
    uint8_t mPad5C4[0x24];                                      // 0x5c4
    int32_t mnPendingAssetAction;                               // 0x5e8
    int32_t mnField5EC;                                         // 0x5ec
    uint8_t mPad5F0[0x18];                                      // 0x5f0
    cUIStateList mStateList;                                    // 0x608
    void* mpAssetIconCreature;                                  // 0x618
    void* mpAssetIconVehicle;                                   // 0x61c
    void* mpAssetIconBuilding;                                  // 0x620
    void* mpThemeIconBlank;                                     // 0x624
    cEditorModel* mpModel;                                      // 0x628
};  // namespace SP
}
using SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0;
class cPanelWidget {
public:
    uint8_t mPad000[0x81];
    uint8_t mbField81;                                          // 0x081
};
class cPanelHost {
public:
    void FUN_00decf00(int32_t nID);                             // 0x00decf00
    uint8_t mPad000[0x10];
    cPanelWidget* mpWidget;                                     // 0x010
};
// ---- items of slice s00dec7c0 end

// ---- items of slice s00ded5a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint8_t gEditorMenuSource;            // 0x016a0dd0
uint8_t gPlanetPreviewEnabled = 0;        // 0x016a0dc0
float gGalaxyPlanetLargeImpostorScale = 0.0f;            // 0x016a0d90
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;   // 0x015fd91c
uint32_t gWindowIdTable[11] = { 0x5385d5b, 0x6775b6a, 0x5385d73, 0x5942b08, 0x6148f13, 0x5385dc7, 0x5385e09, 0x5945038, 0x66108e1, 0x7d258bb, 0x5946370 };          // 0x0147e4f0
class cAudioSystemAT {                                  // EA::Audio::GetSystemAT() (0x00a206f0)
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual unsigned int GetHandle();                   // 0x20
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void BeginEvent(int nEventID);              // 0x38
    virtual void v0f();
    virtual void SetEventParam(int nKey, int nValue);   // 0x40
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void PostEvent();                           // 0x58
};
struct cString_s00de_d5a0 {
    uint32_t mTable;
    uint32_t mKey;
    uint32_t mText;
    __forceinline cString_s00de_d5a0() { AsString(this)->SP::cString::cString(); }
    __forceinline cString_s00de_d5a0(uint32_t nTable, uint32_t nKey, const wchar_t* pText) { AsString(this)->SP::cString::cString(nTable, nKey, pText); }
    __forceinline ~cString_s00de_d5a0() { AsString(this)->SP::cString::~cString(); }
    __forceinline bool Load(uint32_t nTable, uint32_t nKey, const wchar_t* pText) { return AsString(this)->Load(nTable, nKey, pText); }
    __forceinline const wchar_t* GetText() const { return AsString(this)->c_str(); }
};
class cString_s00df_00b0 {
public:
    __forceinline cString_s00df_00b0() { AsString(this)->SP::cString::cString(); }
    cString_s00df_00b0(uint32_t nTable, uint32_t nKey, const wchar_t* pText);   // 0x006b5770
    __forceinline ~cString_s00df_00b0() { AsString(this)->SP::cString::~cString(); }
    __forceinline cString_s00df_00b0& operator=(const cString_s00df_00b0& rOther) { AsString(this)->operator=(*AsString(&rOther)); return *this; }
    __forceinline bool Load(uint32_t nTable, uint32_t nKey, const wchar_t* pText) { return AsString(this)->Load(nTable, nKey, pText); }
    __forceinline const wchar_t* c_str() const { return AsString(this)->c_str(); }
public:
    uint32_t mTable;
    uint32_t mKey;
    uint32_t mText;
    uint32_t mPad0C[2];
};
struct cLinkedObject {                      // object reached through a window's property interface
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual EA::COM::IUnknown32* GetLinked();   // +0x10
};
struct cOwnedObject {
    virtual void v00();
    virtual void v04();
    virtual void Destroy();                     // +0x08
};
struct cSPUIPopupMenuWin2 {              // IWindow-derived popup menu
    void Reset();                                                        // 0x0081cce0
    void* AddMenuItem3(uint32_t nKey, uint32_t nFlags, uint32_t nText,
                       bool bSelect);                                    // 0x0081b6a0
    void OnMenuItemSelected(void* pA, void* pB);                         // 0x0081bef0
};
struct cSPUILayeredObject_s00de_d5a0 {
    virtual void v00();
    virtual void AddRef();                                               // +0x04
    virtual void Release();                                              // +0x08
    void RemoveAllModels();                                              // 0x0080ea50
    void FUN_0080dda0(EA::UTFWin::IWindow* pWindow, int32_t nFlags);                 // 0x0080dda0
};
struct cPlanetModelView {                // 12-byte view helper at +0x608
    uint8_t mData[0x0c];
    __forceinline void FUN_00e21260(const void* pKey, const void* pText, void* pModel); // 0x00e21260
    __forceinline void FUN_00e20d30(float fValue);                                      // 0x00e20d30
    __forceinline void FUN_00e20e00();                                                  // 0x00e20e00
    __forceinline void FUN_00e20d60(const void* pArg);                                  // 0x00e20d60
};
struct cGalaxyEditorState {              // what 0x00de4610 returns
    uint8_t mPad00[0xac];
    uint8_t mIsActive;                   // +0xac
};
struct cGalaxyEditorFlow {               // +0x628 member
    uint8_t mPad00[0x4c];
    void* mpField4C;                     // +0x4c
    void* mpField50;                     // +0x50
    uint8_t mPad54[0x10];
    void* mpField64;                     // +0x64
    uint8_t mPad68[8];
    void* mpField70;                     // +0x70
    cGalaxyEditorState* GetStarRecord(int32_t nIndex);   // 0x00de4610
};
struct EditorMenuItem {
    uint32_t mField00;                   // +0x00
    uint8_t mPad04[0x14];
    uint32_t mField18;                   // +0x18
    uint8_t mPad1C[0x4c];
    int32_t mKind;                       // +0x68
    uint8_t mPad6C[4];
};
struct EditorMenuSource {                // Pollinator_0067cb30 result
    uint8_t mPad00[0xb4];
    EditorMenuItem* mpItemsB4;           // +0xb4
    EditorMenuItem* mpItemsB8;           // +0xb8
    uint8_t mPadBC[0x0c];
    EditorMenuItem* mpItemsC8;           // +0xc8
    EditorMenuItem* mpItemsCC;           // +0xcc
};
struct cRefMethodTable {
    uint8_t mPad00[0x170];
    void (__stdcall* mpRelease)(void* pObject, uint32_t nFlags);  // +0x170
};
struct cRefObject {                      // refcounted object (+0x40 count, +0x04 flags)
    void** mpMeta;                       // +0x00  (meta table; [0] -> method table)
    uint32_t mFlags;                     // +0x04
    uint8_t mPad08[0x38];
    int32_t mRefCount;                   // +0x40
};
extern "C" void* __cdecl Pollinator_0067cb30() throw(...);                                        // 0x0067cb30
void* __fastcall FUN_00bbaa60(void* pObject);                        // 0x00bbaa60
void* __fastcall FUN_00b8d8e0(void* pObject);                        // 0x00b8d8e0
static __forceinline void* StarManager_s00de_d5a0() { return (void*)::SP::StarManager(); }                                         // 0x00b3d2a0
void* __cdecl FUN_00b3d360(const void* pKey);                        // 0x00b3d360
bool  __cdecl FUN_00b7d4f0(void* pHandle);                           // 0x00b7d4f0
void  __cdecl FUN_00b7d440(void* pHandle, void* pA, void* pB);       // 0x00b7d440
static __forceinline bool IsWorldLayoutFlagSet(int32_t nFlag) { return ((bool (__cdecl*)(int))FUN_00685520)(nFlag); }
static __forceinline cAudioSystemAT* GetSystemAT() { return (cAudioSystemAT*)lk_v017::GetSystemAT(); }                                      // 0x00a206f0
struct DSub {
    int32_t GetField10(int32_t nArg);                                // 0x00830cf0
};
#define LAYOUT_WINDOW_IDS                                                      \
    0x07d275bb, 0x07d27876, 0x05384d05, 0x05933fe0, 0x05384eec, 0x05384fbb,    \
    0x05385002, 0x053f00c7, 0x053f06e1, 0x053f06ee, 0x053f06f5, 0x053f06fc,    \
    0x053f0707, 0x0684bbe8, 0x05400fa5, 0x054045ce, 0x054045e3, 0x05404617,    \
    0x0588ab05, 0x0595e0a8, 0x05951103, 0x059434c0, 0x06451450, 0x06451451,    \
    0x059434c1, 0x059461b2, 0x059461b1, 0x059461b0, 0x05a725b4, 0x05942cd0,    \
    0x95964773, 0x95964775, 0x95964774, 0x95964779, 0x9596477b, 0x9596477a,    \
    0x95964776, 0x95964778, 0x95964777, 0x06149007, 0x06149008, 0x06149009,    \
    0x0614c680, 0x0614c681, 0x0614c682, 0x06775e1f, 0x06775e20, 0x06775e22,    \
    0x06775e23, 0x06775e21
struct cGalaxyGameEntryUIStateMachine_s00de_d5a0 {  // PDB candidate: SP::cGalaxyGameEntryUIStateMachine
    void* mpVTable;                         // +0x000
    uint8_t mPad004[0x24];                  // +0x004
    cSPUILayout mLayout;                               // +0x028
    uint8_t mPad040[0x34];                  // +0x040
    int32_t mFlowState;                     // +0x074
    uint8_t mPad078[8];                     // +0x078
    uint8_t mIsLayoutBroken;                // +0x080
    uint8_t mPad081[0x587];                 // +0x081
    cPlanetModelView mPlanetView;           // +0x608
    cSPUILayeredObject_s00de_d5a0* mpLayeredObject;    // +0x614
    EA::COM::IUnknown32* mpWindow618;                   // +0x618
    EA::COM::IUnknown32* mpWindow61C;                   // +0x61c
    EA::COM::IUnknown32* mpWindow620;                   // +0x620
    EA::COM::IUnknown32* mpWindow624;                   // +0x624
    cGalaxyEditorFlow* mpEditorFlow;        // +0x628

    bool PopulateContextMenu();                                     // 0x00ded5a0
    void ShowPlanetModel();                                         // 0x00ded7d0
    void PickStarForEditorToGameFlow(uint32_t nID, int32_t nMode);  // 0x00ded920
    bool SetLayout(const wchar_t* pLayoutName);                     // 0x00dedda0
    void TearDownUI();                                              // 0x00dee2a0
    void PickPlanet(const void* pKey);                              // 0x00df0830 (stub there is still FUN_00df0830)
};
struct MenuTextKey {
    uint32_t mTable;
    uint32_t mKey;
    uint32_t mPage;
};
struct MenuTextIds {
    uint32_t mId0;
    uint32_t mId1;
    uint32_t mId2;
    uint32_t mId3;
};
struct cNotifyAttackListenerBase {
    void* mpVTable;                      // +0x00
    uint8_t mFlag04;                     // +0x04, cleared by base constructor
    uint8_t mPad05[3];
    cNotifyAttackListenerBase();         // 0x00e00630
};
struct cNotifyAttackListener : cNotifyAttackListenerBase {
    uint32_t mField08;                   // +0x08
    uint32_t mField0C;                   // +0x0c
    uint8_t mField10;                    // +0x10
    uint8_t mPad11[3];
    uint32_t mField14;                   // +0x14
    cNotifyAttackListener();             // 0x00dee320
};
cNotifyAttackListener* gNotifyListener = 0;   // 0x016a1570
struct cProperty_s00de_d5a0 {
    uint8_t mPad00[0x12];
    uint16_t mType;                      // +0x12
    __forceinline uint8_t* GetBool() { return (uint8_t*)((const EA::Variant*)this)->GetBool(); }  // 0x0041e920
};
struct cPropertyList_s00de_d5a0 {
virtual bool v00();
virtual bool v04();
virtual bool v08();
virtual bool v0C();
virtual bool v10();
virtual bool v14();
virtual bool v18();
virtual bool v1C();
    virtual bool v20();
    virtual bool FindProperty(uint32_t nId, cProperty_s00de_d5a0** ppOut);  // 0x24
};
struct cGalaxyGameEntryMode_s00de_d5a0 {
    cRefObject* mpObject00;                             // +0x00
    cRefObject* mpObject04;                             // +0x04
    cGalaxyGameEntryUIStateMachine_s00de_d5a0* mpStateMachine;     // +0x08
    void RefreshNotifyAttackToggle();                   // 0x00dee360
    void ReleaseOwned();                                // 0x00dee3d0
};
static void ReleaseRef(cRefObject* pObject)
{
    if (!pObject)
        return;
    uint32_t nFlags = pObject->mFlags >> 31;
    if (pObject->mRefCount > 1) {
        --pObject->mRefCount;
        return;
    }
    cRefMethodTable* pTable = *(cRefMethodTable**)pObject->mpMeta;
    pTable->mpRelease(pObject, nFlags & 1);
}
// ---- items of slice s00ded5a0 end

struct cGalaxyGameEntryMode {
    cRefObject* mpObject00;                             // +0x00
    cRefObject* mpObject04;                             // +0x04
    cGalaxyGameEntryUIStateMachine_s00de_d5a0* mpStateMachine;     // +0x08
    __forceinline void FUN_00e00760(uint32_t a);                      // 0x00e00760
    void FUN_00df0a40(uint32_t arg);                    // 0x00df0a40
    void RefreshNotifyAttackToggle();                   // 0x00dee360
    void ReleaseOwned();                                // 0x00dee3d0
};

// ---- items of slice s00dee450 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int  gvtbl_notify;      // 0x0147e618
extern int  gvtbl_base;        // 0x0147dba8
int gDAT_16a1570 = 0;      // 0x016a1570
extern "C" int  gDAT_16a1580;      // 0x016a1580
extern "C" const char kAppZoneName[];   // 0x013ebc58 "App"
extern "C" int  DAT_013ebc58;      // 0x013ebc58  "App"
extern "C" int  g_simulatorName_13f09b4;      // 0x013f09b4  "Simulator"

extern "C" int iswctype(int ch, int type);                   // import
typedef unsigned char  byte;
typedef unsigned short wchar16;
void  operator delete[](void* p) throw();                                   // 0x00f47380
void* operator new(unsigned n, const char* file, unsigned line,
                   unsigned a, unsigned b);                                 // 0x00f473a0
extern byte gDAT_16a0f08;      // 0x016a0f08
struct PanelIDs_s00de_e450;
#define gkGUI_PanelIDs_s00de_e450 GALAXY_UI_AS(::PanelIDs_s00de_e450*)   // 0x016a1344  (pointer global)
void      ShowPublish(unsigned a);                          // 0x00de53d0
struct PanelIDs;
#define gkGUI_PanelIDs GALAXY_UI_AS(::PanelIDs*)   // 0x016a1344  (pointer global)
void      FUN_00ded920(unsigned a, unsigned b);              // 0x00ded920
char __stdcall FUN_00de5cb0(unsigned a);                     // 0x00de5cb0
uint32_t  FUN_004bafc0(void* a, void** b);                   // 0x004bafc0
namespace SP { class INameGenerator; extern "C" INameGenerator* NameGenerator() throw(...); }   // 0x004010a0
struct NameGen;
static __forceinline void* EffectsManagerPtr() { return SP::EffectsManager(); }
static __forceinline void* APP_Ptr() { return SP::App(); }
char      Editor_Launch();                                   // 0x005a9200
struct RBNode_s00de_e450;
static __forceinline RBNode_s00de_e450* RBTreeIncrement(RBNode_s00de_e450* n) { return (RBNode_s00de_e450*)RBTreeIncrement((RBNode*)n); }
struct WString_s00de_e450 {
    void* mpBegin;                                             // +0x00
    void* mpEnd;                                               // +0x04
    void* mCap;                                                // +0x08
    __forceinline void* Assign(void* first, void* last) { return &((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((const wchar_t*)first, (const wchar_t*)last); }   // 0x00423650
};
struct NameGen {
    void* GetName();                                           // 0x005ecf80
};
static __forceinline char CreateImageFromResource2(void* a, void** b, char c, int d, int e) { return CreateImageFromResource2((int)a, (int)b, (int)c, d, e); }
static __forceinline void RemoveHandler(void* a, unsigned b, unsigned c, unsigned d, unsigned e) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)a, (EA::Messaging::IHandler*)b, (const unsigned*)c, d, (int)e); }  // 0x00571db0
void*     RbtreeFind(void* outIter, const void* key, void* tree);  // 0x00e39fb0
void*     memcpy_(void* d, const void* s, unsigned n);       // import
struct Hashtable {
    uint32_t mHash;                   // +0x00
    void**   mTable;                  // +0x04
    uint32_t mnBucketCount;           // +0x08
    void*    find_(void* outIter, const void* key);   // 0x00645ed0
    void* End() const { return mTable[mnBucketCount]; }
};
struct HashPair {
    uint32_t key;                     // +0x00
    uint32_t value;                   // +0x04
};
struct Layout_s00de_e450 {                       // cSPUILayout (at GalaxyUI + 0x28)
    void*    FindWindowByID(uint32_t id, int b);      // 0x008105b0
    char     mPad[0x18];
};
struct PanelIDs_s00de_e450 {                     // kGUI_PanelIDs target (pointer at 0x016a1344)
    char     pad_00[0x19c];
    void*    mpHandler;               // +0x19c
    char     pad_1a0[0x1f5 - 0x1a0];
    byte     mFlag;                   // +0x1f5

    void FUN_00de5d00(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
    __forceinline void FUN_00de5d00(void* a, void* b, void* c, const struct PanelIds_s00de_ef20& d, int e, void* f, void* g);
};
struct GridObj {                      // the editor grid object (at GalaxyUI + 0x628)
    char      pad_00[0x20];
    wchar16*  mpName;                 // +0x20 (eastl wstring data)
    char      pad_24[0x80 - 0x24];
    float     x;                      // +0x80
    float     y;                      // +0x84
    float     z;                      // +0x88
    char      pad_8c[0xa8 - 0x8c];
    int32_t   mIndex;                 // +0xa8
    char      pad_ac[0xb0 - 0xac];
    void*     mB0;                    // +0xb0
};
struct Record {                       // 0xc0-byte layout record (GalaxyUI + 0x84 + i*0xc0)
    char       pad0[0x20];
    Hashtable  mHash;                 // +0x20
    char       pad2[0xc0 - 0x2c];

    bool FUN_00deed00(uint32_t key);
    __forceinline uint32_t GetButton(int state)               // the button of one of the screen's steps, or 0
    {
        struct { HashPair* mpNode; void* mpBucket; } it;
        mHash.find_(&it, &state);
        if (it.mpNode != mHash.End())
            return it.mpNode->value;
        return 0;
    }
};
struct RBNode_s00de_e450 {
    char      pad_00[0x10];
    uint32_t  mKey;                   // +0x10
    union { uint32_t mValue; byte mFlag; };   // +0x14
};
struct Rbtree {                       // eastl::rbtree header (0x18 bytes)
    uint32_t  m00;                    // +0x00
    void*     mpAnchor;               // +0x04  (sentinel "node"; &mpAnchor is the end node)
    void*     mpRoot;                 // +0x08
    void*     mp0c;                   // +0x0c
    byte      mFlag;                  // +0x10
    char      pad_11[0x03];
    uint32_t  mnSize;                 // +0x14

    void DoNukeSubtree(void* node);   // 0x009a9600
    void reset_s00de_ed40()
    {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mp0c);
        mpRoot   = &mpAnchor;
        mp0c     = 0;
        mFlag    = 0;
        mnSize   = 0;
        mpAnchor = &mpAnchor;
    }
};
struct UIDrawable {                    // a drawable window returned by a window vtable slot
    void** vtbl;                       // +0x00
    void   SetImageIcon(int a, void* b);   // 0x00831760
};
struct LaunchData_s00de_e450 {                    // editor launch-data object (operator new 0x9c)
    char       pad_00[0x0c];
    uint32_t   f0c;                    // +0x0c
    uint32_t   f10;                    // +0x10
    uint32_t   f14;                    // +0x14
    uint32_t   f18;                    // +0x18
    char       pad_1c[0x88 - 0x1c];
    void*      f88;                    // +0x88
    uint32_t   f8c;                    // +0x8c
    uint32_t   f90;                    // +0x90
    uint32_t   f94;                    // +0x94
    uint32_t   f98;                    // +0x98
    uint32_t   f9c;                    // +0x9c

    LaunchData_s00de_e450* Ctor();                // 0x005a9080
};
typedef void   (__thiscall *VF0)(void*);
typedef void   (__thiscall *VF1)(void*, int);
typedef void*  (__thiscall *VFP)(void*);
typedef void*  (__thiscall *VFP1)(void*, int);
typedef int    (__thiscall *VFI)(void*);
typedef void   (__thiscall *VF2)(void*, int, int);
typedef void   (__thiscall *VF2P)(void*, void*, int);
typedef char   (__thiscall *VFC2F)(void*, float, float);
typedef void   (__thiscall *VFC8)(void*, float, float, float*);
typedef void   (__thiscall *VFIP)(void*, int, void*);
typedef void   (__thiscall *VF3)(void*, int, int, int);
typedef void   (__thiscall *VF1P)(void*, void*);
struct MsgCtx {
    char  pad_00[0x18];
    float mLocal[9];                  // +0x18  (3x3 matrix)
    char  pad_3c[0x48 - 0x3c];
    byte  mFlag44;                    // +0x44
};
namespace SP {
struct Sub608 {                       // sub-object at GalaxyUI + 0x608
    char pad_00[0x0c];
    __forceinline void FUN_00e20e80();              // 0x00e20e80
};
}
namespace SP {
class GalaxyUI {                      // cGalaxyGameEntryUIStateMachine
public:
    void**     vtbl0;                 // +0x00
    void**     vtbl1;                 // +0x04
    void*      field_08;              // +0x08
    void*      field_0c;              // +0x0c
    void*      field_10;              // +0x10
    void*      mpRef14;               // +0x14
    uint32_t   f18;                   // +0x18
    uint32_t   f1c;                   // +0x1c
    uint32_t   f20;                   // +0x20
    uint32_t   f24;                   // +0x24
    Layout_s00de_e450     mLayout;               // +0x28
    Rbtree     mMap40;                // +0x40
    char       pad_58[0x18];
    uint32_t   mFlag70;               // +0x70
    uint32_t   mHoverFlag;            // +0x74
    char       pad_78[0x84 - 0x78];
    Record     mRecords[1];           // +0x84  (variable-length, 0xc0 stride)
    char       pad_144[0x500 - 0x144];
    uint32_t   f500;                  // +0x500
    uint32_t   f504;                  // +0x504
    uint32_t   f508;                  // +0x508
    uint32_t   f50c;                  // +0x50c
    uint32_t   f510;                  // +0x510
    char       pad_514[0x520 - 0x514];
    Rbtree     mMap520;               // +0x520
    char       pad_538[0x5e0 - 0x538];
    uint32_t   f5e0;                  // +0x5e0
    char       pad_5e4[0x608 - 0x5e4];
    Sub608     mSub;                  // +0x608
    void*      mpRef614;              // +0x614
    char       pad_618[0x624 - 0x618];
    GridObj*   mp624;                 // +0x624
    GridObj*   mpGrid;                // +0x628

    void      FUN_00dee2a0();         // 0x00dee2a0
    void*     FUN_00deebc0(unsigned flags);
    void      FUN_00deed40();
    void      FUN_00deede0();
    char      FUN_00deee80(int mode);
    __declspec(noinline) void      FUN_00deef20(int key, void* map, unsigned b);
    uint32_t  FUN_00deefb0(uint32_t key);
    void      FUN_00dee9a0(float a, float b);
    void      FUN_00dee770(uint32_t id, void* refObj);
    void      FUN_00dee800(uint32_t id, uint32_t imageId);
    char      FUN_00def050(void* nameObj);
};
}
namespace SP {
class Wrapper {                       // |this| of the hover wrappers (00deec00 / 00def020)
public:
    char       pad0[0x08];
    GalaxyUI*  mpP;                   // +0x08
    char       pad_0c[0x14 - 0x0c];
    void*      mpRef14;               // +0x14

    void FUN_00deec00(float a, float b, float c);
    void FUN_00def020();
};
}
using SP::GalaxyUI;
using SP::Wrapper;
// ---- items of slice s00dee450 end

struct PanelIDs {                     // kGUI_PanelIDs target (pointer at 0x016a1344)
    char     pad_00[0x19c];
    void*    mpHandler;               // +0x19c
    char     pad_1a0[0x1f5 - 0x1a0];
    byte     mFlag;                   // +0x1f5

    void FUN_00de5d00(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
    __forceinline void ShowPublish(uint32_t a);                    // 0x00de53d0
};

// ---- items of slice s00def400 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace eastl {
struct cHashNode {
    uint8_t     pad000[0x14];                            // +0x00 .. +0x13
    cHashNode*  mpNext;                                  // +0x14
};
}
namespace eastl {
struct cHashIterator {
    cHashNode*  mpNode;                                  // +0x00
    cHashNode** mppBucket;                               // +0x04
};
}
namespace eastl {
extern "C" int __cdecl Locale_MakeLocaleAvailable(const wchar_t* pKey, cHashNode* pNode) throw(...); // 0x0087d9a0
}
namespace eastl {
class cHashTable {
public:
    uint8_t     pad000[4];                               // +0x00
    cHashNode** mppBuckets;                              // +0x04
    uint32_t    mBucketCount;                            // +0x08

    cHashIterator FUN_00def5f0(const wchar_t** ppKey);
};
}
struct NameString_s00df_fc80;
namespace SP {
class cGalaxyGameEntryUIStateMachine_s00de_f400 {
public:
    __declspec(noinline) bool IsPlanetNameUsed(const wchar_t* text);   // 0x00def400
    void FUN_00def690();
    void FUN_00def750(uint32_t id, uint32_t value);
    void FUN_00def7c0();
    __declspec(noinline) void UpdateNavigationControls();  // 0x00def8c0 (SP::cGalaxyGameEntryUIStateMachine::UpdateNavigationControls)
    NameString_s00df_fc80 FUN_00defc00();
    __declspec(noinline) void MakeRandomName();  // 0x00defc80 (SP::cGalaxyGameEntryUIStateMachine::MakeRandomName)
    __declspec(noinline) void SetStateSummaryText(int32_t nField, uint32_t nKey, const wchar_t* pText); // 0x00defd10
    void SelectTheme(uint32_t theme);  // 0x00defdd0 (SP::cGalaxyGameEntryUIStateMachine::SelectTheme)
    void FillComboBoxes();  // 0x00df00b0 (SP::cGalaxyGameEntryUIStateMachine::FillComboBoxes)
    void UpdateSpecialitySummaryText();  // 0x00df0190 (SP::cGalaxyGameEntryUIStateMachine::UpdateSpecialitySummaryText)
};  // namespace SP
}
// ---- items of slice s00def400 end

// ---- items of slice s00df0280 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cGalaxyStateMachine {
public:
    __declspec(noinline) void SetCurrentState(int32_t state);  // 0x00df0670
    void FUN_00dee2a0();                                       // 0x00dee2a0
};
}
namespace SP {
class cGalaxyGameEntryUIStateMachine_s00df_0280 {
public:
    void ShowPanel(uint32_t panel);  // 0x00df0280 (SP::cGalaxyGameEntryUIStateMachine::ShowPanel)
    __declspec(noinline) void SetCurrentState(int32_t state);  // 0x00df0670 (SP::cGalaxyGameEntryUIStateMachine::SetCurrentState)
    void OnAssetRemoved(const Key& key);  // 0x00df0830
    void FUN_00df0980();  // 0x00df0980 (SP::cGalaxyGameEntryUIStateMachine::FUN_00df0980)
    bool FUN_00df09a0(uint32_t messageID, void* pMessage);  // 0x00df09a0

    uint8_t              pad000[8];                          // +0x00 .. +0x07
    cGalaxyStateMachine* mpStateMachine;                     // +0x08
    uint8_t              pad00c[4];                          // +0x0c
    bool                 mbPendingReset;                     // +0x10
};
}
// ---- items of slice s00df0280 end

// ---- items of slice s00df1e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_fMillisecondsPerSecond;                    // 0x013ec5b4
extern const float g_fElapsedTimeScale;                         // 0x013f5c88
void* gsNewGameFlowLayout = 0;                               // 0x016a0cf8
#define nullptr 0
struct KeyVec {
public:
    __forceinline void DoInsertKey(Key* pPosition, const Key& rKey);          // 0x004e3e10
    __declspec(noalias) KeyVec& operator=(const KeyVec& rOther);   // 0x006609a0
    Key* mpBegin;                                               // 0x000
    Key* mpEnd;                                                 // 0x004
    Key* mpCap;                                                 // 0x008
};
// Neither member keeps the address of its vectors (retail's callers saw the bodies of the vector template).
class KeyVector { public: __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };   // SPGonzago/SPStarManager.cpp
__forceinline void KeyVec::DoInsertKey(Key* pPosition, const Key& rKey) { ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)pPosition, *(const EA::ResourceMan::Key*)&rKey); }
struct cObjectTemplateVtbl {
    void* mpReserved[13];                                       // 0x000
    void (*mpfnFindMatches)(void* pDatabase, KeyVec* pOut, ...); // 0x034
};
struct cObjectTemplateDB {
    cObjectTemplateVtbl* mpVtbl;                                // 0x000
};
static __forceinline cObjectTemplateDB* ObjectTemplateDB() { return (cObjectTemplateDB*)SP::ObjectTemplateDB_0067cb40(); }  // 0x0067cb40
class cRandomLC_s00df_1e70 {
public:
    uint32_t RandomUint32Uniform(uint32_t nRange);              // 0x00a68fb0
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
class cTimerList {
public:
    long long GetElapsedTime();                                 // 0x0093a5e0
    int32_t mnTimeLow;                                          // 0x000
    int32_t mnTimeHigh;                                         // 0x004
    uint8_t mPad008[0x10];                                      // 0x008
};
class cUIWindow_s00df_1e70;
class cSPUILayout_s00df_1e70 {
public:
    cUIWindow_s00df_1e70* FindWindowByID(int32_t nWindowID, int32_t nSearchChildren); // 0x008105b0
    uint8_t mPad000[0x34];                                      // 0x000
};
class cUIPropertyList {
public:
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
    virtual void SetInt(int32_t nValue);                        // 0x014
};
class cButtonDrawable {
public:
    Key mKey;                                                   // 0x000
    uint32_t mnExtra;                                           // 0x00c
};
class cUIWindow_s00df_1e70 {
public:
virtual void w00();
virtual void w04();
virtual void w08();
    virtual cUIWindow_s00df_1e70* FindChild(uint32_t nID);                 // 0x00c
    virtual void w10();
    virtual void SetParams(int32_t nA, int32_t nB);             // 0x014
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
    virtual void SetFlag(int32_t nA, int32_t nB);               // 0x028
    virtual uint32_t GetFlags();                                // 0x02c
virtual void w30();
virtual void w34();
virtual void w38();
virtual void w3c();
    virtual void OnCommand(int32_t nCommand);                   // 0x040
virtual void w44();
virtual void w48();
    virtual void SetSelection(Key* pKey, Key* pParam);          // 0x04c
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
virtual void w6c();
virtual void w70();
virtual void w74();
virtual void w78();
    virtual void Show(int32_t nShow, bool bEnable);             // 0x07c
virtual void w80();
virtual void w84();
virtual void w88();
virtual void w8c();
    virtual void OnClick();                                     // 0x090
virtual void w94();
virtual void w98();
virtual void w9c();
virtual void wa0();
virtual void wa4();
    virtual cUIWindow_s00df_1e70* GetContent();                            // 0x0a8
    uint8_t mPad004[0x208];                                     // 0x004
    cUIPropertyList mPropertyList;                              // 0x20c
};
class cEditorModel_s00df_1e70 {
public:
    uint8_t mPad000[0x4c];                                      // 0x000
    Key mKey4C;                                                 // 0x04c
    uint8_t mPad058[0x0c];                                      // 0x058
    Key mKey64;                                                 // 0x064
    Key mKey70;                                                 // 0x070
    uint8_t mPad07C[0x14];                                      // 0x07c
    int32_t mnField90;                                          // 0x090
    uint8_t mPad094[0x0c];                                      // 0x094
    int32_t mnFieldA0;                                          // 0x0a0
    int32_t mnFieldA4;                                          // 0x0a4
    int32_t mnFieldA8;                                          // 0x0a8
    int32_t mnFieldAC;                                          // 0x0ac
    int32_t mnFieldB0;                                          // 0x0b0
};
struct InstanceList_s00df_2bb0 {                                // an EASTL vector of instance ids
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
};
class cNewGameModePanel_s00df_1e70 {
public:
    uint8_t mPad000[0x10];                                      // 0x000
    int32_t mnField10;                                          // 0x010
    uint8_t mPad014[0x60];                                      // 0x014
    InstanceList_s00df_2bb0 mValues;                            // 0x074
    uint8_t mPad07C[0x14];                                      // 0x07c
    int32_t mnComboValue;                                       // 0x090
    uint8_t mPad094[0x0c];                                      // 0x094
    int32_t mnWindowIDA0;                                       // 0x0a0
    int32_t mnWindowIDA4;                                       // 0x0a4
    int32_t mnWindowIDA8;                                       // 0x0a8
    int32_t mnFieldAC;                                          // 0x0ac
    uint8_t mPad0B0[0x10];                                      // 0x0b0
};
class cUIStateList_s00df_1e70 {
public:
    __forceinline void Reset();                                               // 0x00e20e00
    __forceinline void Remove(int32_t nID);                                   // 0x00e21040
    uint8_t mPad000[0x14];                                      // 0x000
    int32_t mnField14;                                          // 0x014
    uint8_t mPad018[0x08];                                      // 0x018
};
class cGameModeManager_s00df_1e70 {
public:
    __forceinline void SetGuideState(int32_t nState);                         // 0x00de53d0
    __forceinline void LoadMode(int32_t nMode, int32_t nFlag);                // 0x00de86d0
};
#define gpGameMode_s00df_1e70 GALAXY_UI_AS(::cGameModeManager_s00df_1e70*)                            // 0x016a1344
class cGameUIController {
public:
virtual void u00();
virtual void u04();
virtual void u08();
virtual void u0c();
virtual void u10();
virtual void u14();
virtual void u18();
virtual void u1c();
virtual void u20();
virtual void u24();
virtual void u28();
virtual void u2c();
virtual void u30();
virtual void u34();
virtual void u38();
virtual void u3c();
virtual void u40();
virtual void u44();
virtual void u48();
virtual void u4c();
virtual void u50();
virtual void u54();
virtual void u58();
    virtual void SetModeObject(cEditorModel_s00df_1e70* pModel);           // 0x05c
};
cGameUIController* gpGameUI = 0;                             // 0x016a1484
class cUIEvents {
public:
virtual void e00();
virtual void e04();
virtual void e08();
virtual void e0c();
virtual void e10();
virtual void e14();
virtual void e18();
virtual void e1c();
virtual void e20();
virtual void e24();
virtual void e28();
virtual void e2c();
virtual void e30();
virtual void e34();
virtual void e38();
virtual void e3c();
    virtual void OnCommand(uint32_t nCommand);                  // 0x040
virtual void e44();
virtual void e48();
    virtual void OnSelect(Key* pKey, Key* pParam);              // 0x04c
};
static __forceinline cUIEvents* UIEventQueue() { return (cUIEvents*)GetSetting1(); }  // 0x00401010
class cSettings4 {
public:
    uint8_t mPad000[0x1c];                                      // 0x000
    uint8_t mbField1C;                                          // 0x01c
};
static __forceinline cSettings4* GetSetting4() { return (cSettings4*)SP::SporeGuide(); }  // 0x00401040
class cSomething {
public:
    __forceinline void DoUpdate();                                            // 0x00b7dec0
};
static __forceinline cSomething* FUN_00b3d360_s00df_1e70() { return (cSomething*)::SP::PlanetImpostorManager(); }   // 0x00b3d360
class cCommHost {
public:
    void Update(int32_t nElapsedMs);                            // 0x00ae8510
};
namespace SP { extern "C" void* GetUiCtl(); }
static __forceinline cCommHost* FUN_00b3d490() { return (cCommHost*)::SP::GetUiCtl(); }   // 0x00b3d490
static __forceinline void FUN_00804ed0(float* pA, float* pB) { HelpWFun(pA, pB); }
void __stdcall FUN_00dee9a0(float fA, float fB);                // 0x00dee9a0
static __forceinline void FUN_00de3d40(Key* pOut, KeyVec* pKeys, Key* pBaseKey) { return ((void (__cdecl*)(Key*, KeyVec*, Key*))::PickRandomKey)(pOut, pKeys, pBaseKey); }     // 0x00de3d40
namespace SP {
class cGalaxyGameEntryUIStateMachine_s00df_1e70 {
public:
    void UpdateSummaryCreatureName();                           // 0x00df2080
    void OnAssetBrowserSelection(Key* pKey);                    // 0x00df21d0
    void DoStartNewGame(int32_t nElapsedMs);                    // 0x00df23b0
    __declspec(noinline) void SelectNextState();                                     // 0x00df2550
    __declspec(noinline) void SelectPreviousState();                                 // 0x00df2660
    void OnModeSelection(int32_t nModeID);                      // 0x00df2770
    __declspec(noinline) void OnSummarySelection(int32_t nModeID);                   // 0x00df2920
    void PickRandomByMode(int32_t nPendingAction, uint32_t nFilterValue,
                          Key* pBaseKey);                       // 0x00df2a60
    void PickRandomCreature();                                  // 0x00df2bb0
    __declspec(noinline) void PickRandomBuilding();                                  // 0x00df2d60

    void GetRandomKey(KeyVec* pKeys);                           // 0x00df1e70

    void SetCurrentState(int32_t nState);                       // 0x00df0670
    void SetLayout(void* pLayout);                              // 0x00dedda0
    void UpdateLocks();                                         // 0x00dec570
    void UpdateButtonStdDrawable(int32_t nWindowID, cButtonDrawable* pParam); // 0x00dee770
    __forceinline void SetStateSummaryText(int32_t nField, uint32_t nKey, uint16_t* pText); // 0x00defd10
    void ToggleAssetLock(int32_t nWindowID);                    // 0x00decfd0
    void UpdateSpecialitySummaryText();                         // 0x00df0190
    __forceinline void UpdateNavigationControls();                            // 0x00def8c0
    void FillComboBoxes();                                      // 0x00df00b0
    bool FUN_00ded0b0(Key* pKey);                               // 0x00ded0b0
    void FUN_00ded030();                                        // 0x00ded030
    bool FUN_00deee80(int32_t nState);                              // 0x00deee80

    uint8_t mPad000[0x28];                                      // 0x000
    cSPUILayout_s00df_1e70 mLayout;                                        // 0x028
    eastl::vector<int32_t> mStates;                             // 0x05c
    uint8_t mbField70;                                          // 0x070
    uint8_t mPad071[0x03];                                      // 0x071
    int32_t mnCurrentState;                                     // 0x074
    uint8_t mPad078[0x08];                                      // 0x078
    uint8_t mbField80;                                          // 0x080
    uint8_t mPad081[0x03];                                      // 0x081
    cNewGameModePanel_s00df_1e70 maModePanels[7];                          // 0x084
    uint8_t mPad5C4[0x24];                                      // 0x5c4
    int32_t mnPendingAssetAction;                               // 0x5e8
    uint8_t mPad5EC[0x04];                                      // 0x5ec
    cTimerList mTimer;                                          // 0x5f0
    cUIStateList_s00df_1e70 mStateList;                                    // 0x608
    cEditorModel_s00df_1e70* mpModel;                                      // 0x628
    uint8_t mPad62C[0x10];                                      // 0x62c
};  // namespace SP
}
using SP::cGalaxyGameEntryUIStateMachine_s00df_1e70;
class cGalaxyGameEntryScreen {
public:
    void Update(float fDelta);                                  // 0x00df29d0
    uint8_t mPad000[0x08];                                      // 0x000
    cGalaxyGameEntryUIStateMachine_s00df_1e70* mpStateMachine;             // 0x008
    uint8_t mPad00C[0x04];                                      // 0x00c
    uint8_t mbStartRequested;                                   // 0x010
    uint8_t mPad011[0x03];                                      // 0x011
};
// ---- items of slice s00df1e70 end

// ---- items of slice s00df2d80 begin (TODO(rewrite): local stubs, replace by canonical classes)
char DAT_016a0f78 = 0;                           // a config byte
extern const unsigned kUIFlagIds[5] = { 0x5aefde7, 0x5aefdcf, 0x5aefdbc, 0x5aefda5, 0x61492b9 };        // 0x0147e530
extern const unsigned kUIPanelButtonIds[5] = { 0x5385002, 0x5384eec, 0x5384fbb, 0x53f00c7, 0x61492b9 }; // 0x0147e4d8
struct IWindow_s00df_2d80 {                                   // a cSPUIWindow / cSPUILayout window
    PV2 PV
    PV4 PV2 PV                                     // +0x0c..+0x24  (unused slots)
    virtual char     Slot28();                     // +0x28  -> predicate (low byte)
    virtual unsigned Slot2C();                     // +0x2c  -> state value
    PV8 PV8 PV2 PV                                 // +0x30..+0x78  (unused slots)
    virtual void     Slot7C(int a, int b);         // +0x7c  SetVisible/flag
    virtual void     Slot80(const wchar_t* s);     // +0x80  set label text
};
struct SPUILayout {
    char pad[0x18];
    IWindow_s00df_2d80* FindWindowByID(unsigned id, int flag); // 0x008105b0  __thiscall
};
struct GGE {                                        // kGUI_PanelIDs
    char pad00[0x103];
    char m103;                                      // +0x103
    char pad104[0xb0];                              // +0x104..+0x1b3
    int  mPanelIds[8];                              // +0x1b4  panel-id table indexed by mode/level
    __forceinline void Fn53d0(int);                               // 0x00de53d0
};
#define kGUI_PanelIDs_s00df_2d80 GALAXY_UI_AS(::GGE*)                          // 0x016a1344
static __forceinline void* operator_new(unsigned n, const char* name, int a, int b, int c, int d) { return (void*)::operator new[]((size_t)n, name, a, (unsigned)b, (const char*)c, d); }   // 0x00f473a0
struct Key_s00df_2d80 { int a; int b; int c; };
struct Hashtable_s00df_2d80 {
    unsigned   m00;              // +0x00
    unsigned** mBuckets;         // +0x04
    unsigned   mBucketCount;     // +0x08
    unsigned   m0c;              // +0x0c
    unsigned   m10;              // +0x10
    unsigned   m14;              // +0x14
    unsigned   m18;              // +0x18
    unsigned*  LookupOrInsert(const void* key);  // 0x00de7630
};
struct tNewGameFlow {
    char      pad00[0x20];       // +0x00..+0x1f
    Hashtable_s00df_2d80 mMap20;            // +0x20  key -> value map used by SetLevel
    char      pad3c[0x10];       // +0x3c..+0x4b
    Key_s00df_2d80       m4c;               // +0x4c
    char      pad58[0x08];       // +0x58..+0x5f
    unsigned* m60;               // +0x60  begin of {id, textId} pairs
    unsigned* m64;               // +0x64  end
    char      pad68[0x20];       // +0x68..+0x87
    unsigned  m88;               // +0x88  number of enabled flags
    char      pad8c[0x34];       // +0x8c..+0xbf  (stride is 0xc0)
};
static bool HashHasKey(Hashtable_s00df_2d80* t, unsigned key)
{
    if (t->mBucketCount == 0)
        return false;
    unsigned* node = (unsigned*)t->mBuckets[key % t->mBucketCount];
    while (node != 0) {
        if (node[0] == key)
            return true;
        node = (unsigned*)node[2];
    }
    return false;
}
struct GameEntry_s00df_2d80 {                                  // object at StateMachine+0x628
    char pad00[0x20];                               // +0x00..+0x1f
    unsigned short* m20;                            // +0x20  begin of a 16-bit vector
    unsigned short* m24;                            // +0x24  end
    char pad28[0x24];                               // +0x28..+0x4b
    Key_s00df_2d80  m4c;                                       // +0x4c
    char pad58[0x0c];                               // +0x58..+0x63
    Key_s00df_2d80  m64;                                       // +0x64
    Key_s00df_2d80  m70;                                       // +0x70
    char pad7c[0x14];                               // +0x7c..+0x8f
    int  m90;                                       // +0x90
    char pad94[0x10];                               // +0x94..+0xa3
    int  mA4;                                       // +0xa4
    int  mA8;                                       // +0xa8
};
struct StateMachine {
    char pad00[0x28];                               // +0x00..+0x27
    SPUILayout mLayout;                             // +0x28
    char pad40[0x41];                               // +0x40..+0x80
    unsigned char m81;                              // +0x81  "herbivore layout chosen" flag
    char pad82[0x02];                               // +0x82..+0x83
    tNewGameFlow mFlow[6];                          // +0x84  stride 0xc0
    char pad504[0x1c];                              // +0x504..+0x51f
    Hashtable_s00df_2d80 mHash[7];                             // +0x520  stride 0x1c
    int m5e4;                                       // +0x5e4
    int m5e8;                                       // +0x5e8  last panel id applied
    char pad5ec[0x3c];                              // +0x5ec..+0x627
    GameEntry_s00df_2d80* mEntry;                              // +0x628

    __declspec(noinline) void PickRandomVehicle();                       // 0x00df2d80
    void OnAssetBrowserSelection(Key_s00df_2d80* p);           // 0x00df21d0  (ret 4)
    void SelectNextState();                         // 0x00df2550
    void PickRandomCreature();                      // 0x00df2bb0
    __declspec(noinline) void PickRandomAssets(char flag);               // 0x00df3ab0  (ret 4)
    void PickRandomByMode(unsigned id, int tag, Key_s00df_2d80* key); // 0x00df2a60  (ret 0xc)
    void SetLevel(int level);                       // 0x00df2ea0  (ret 4)
    void Init(int flowId);                          // 0x00df32d0  (ret 4)
    void SelectTheme(int theme);                    // 0x00defdd0
    void ShowSkin(unsigned skinId);                 // 0x00dec6d0
    void SetStateSummaryText(int a, unsigned b, const wchar_t* text); // 0x00defd10
    void ResetAssetButtons(int a, int b, int c);    // 0x00ded140
    __forceinline int  FnEE890(Key_s00df_2d80* key);                         // 0x00dee890
    void FnEF20(int a, Hashtable_s00df_2d80* table, unsigned panelId); // 0x00deef20
};
struct Impl {
    char pad00[0x20];
    SPUILayout mLayout;                             // +0x20
    char pad38[0x34];                               // +0x38..+0x6b
    int  m6c;                                       // +0x6c
    char pad70[0x570];                              // +0x70..+0x5df
    int  m5e0;                                      // +0x5e0

    void TestEditorToGame(int* p);                  // 0x00df2e20  (ret 4)
};
struct Sim {
    char pad[0x630];
    Sim* Ctor();                                    // 0x00df0c00  (returns this)
    void Fn3410();                                  // 0x00df3410
    void release16c();  // 0x00ad7d40
    void goStop();  // 0x00ad7dc0
};
struct Holder { char pad[8]; Sim* m8; };            // object taking the new Simulator
// ---- items of slice s00df2d80 end

// ---- items of slice s00df5670 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float DAT_01486114;   // 0x01486114
extern const float DAT_01485720;   // 0x01485720
extern const float DAT_01486110;   // 0x01486110
extern const float DAT_014853e0;   // 0x014853e0
extern const float DAT_01471064;   // 0x01471064
float DAT_016a16a4;         // 0x016a16a4
float DAT_016a16a8;         // 0x016a16a8
extern const float gSavedGameLeftMargin;   // 0x016a0e98
extern const float gSavedGameRightMargin;   // 0x016a0ea8
extern const float gSavedGameTopMargin;   // 0x016a0eb8
extern const float gSavedGameBottomMargin;   // 0x016a0ec8
extern "C" const float g_14007f4;   // 0x014007f4
#define kGUI GALAXY_UI_AS(char*)                 // 0x016a1344
extern char vtbl_UI_cDownloadDialog_A[];   // 0x0147e9d0
extern char vtbl_UI_cDownloadDialog_B[];   // 0x0147e9b4
extern char vtbl_UI_cDownloadDialog_C[];   // 0x0147ea70
extern char vtbl_UI_cDownloadDialog_D[];   // 0x0147ea54
extern char vtbl_Resource_Async[];         // 0x013fa72c
typedef unsigned int uint;
struct Obj;
struct cSPUILayout_s00df_5670;
struct cSPUILayout_s00df_5670 {
    void* FindWindowByID(uint id, int b);              // 0x008105b0 (ret 8) -> IWinNode*
    void* FindWindowByIDB(uint id, int b);             // 0x008105b0 (ret 8)
    bool  Init(const void* key, bool b, uint id);      // 0x008120d0 (ret 0xc)
    __forceinline void  Shutdown(uint b) { AsLayout(this)->Shutdown(b != 0); }
    __forceinline void  dtor() { ((LayoutHelper*)this)->DestroyLayout(); }
    __forceinline void  ctor() { AsLayout(this)->cSPUILayout::cSPUILayout(); }
};
struct IRefCount { virtual void r00(); virtual void r04(); };
struct IWinNode : IRefCount {
virtual void  v08();
virtual void  v0c(int b);
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual int   v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
virtual void  v2c();
virtual void  v30();
virtual Vector4* v34();
    virtual Vector4* v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
virtual void  v48();
virtual void  v4c();
virtual void  v50();
    virtual void  v54();
    virtual void* v58();
    virtual void  v5c(void* p);
    virtual void  v60(const float* rect);
    virtual void  v64(float a, float b);
virtual void  v68();
virtual void  v6c();
virtual void  v70();
virtual void  v74();
    virtual void  v78();
    virtual void  v7c(int a, int b);
virtual bool  v80(const wchar_t* s);
virtual void  v84();
virtual void  v88();
virtual void  v8c();
virtual void  v90();
virtual void  v94();
virtual void  v98();
virtual void  v9c();
virtual void  va0();
virtual void  va4();
virtual void  va8();
virtual void  vac();
virtual void  vb0();
virtual void  vb4();
virtual void  vb8();
virtual void  vbc();
virtual void  vc0();
virtual void  vc4();
virtual void  vc8();
virtual void  vcc();
virtual void  vd0();
virtual void  vd4();
virtual void  vd8();
virtual void  vdc();
virtual void  ve0();
virtual void  ve4();
virtual void  ve8();
    virtual void  vec();
    virtual void* vf0(int a, int b, float* p);
virtual void  vf4();
virtual void  vf8();
    virtual void  vfc();
    virtual void  v100();
    virtual void  v104(void* p);
    virtual void  v108(void* p);
};
struct MsgObj {
virtual void  m00();
virtual void  m04();
virtual void  m08();
virtual void  m0c();
    virtual void  m10();
    virtual int   m14(int a, int b, int c);
};
struct AudioSys {
virtual void  a00();
virtual void  a04();
virtual void  a08();
virtual void  a0c();
virtual void  a10();
virtual void  a14();
virtual void  a18();
virtual void  a1c();
    virtual void  a20();
};
static __forceinline void SPUIHelpers_EndModal(void* p, int a, int b) { SPUIHelpers::EndModal((EA::UTFWin::IWindow*)p, a, b != 0); }
static __forceinline void* SPUIHelpers_GetMainWindowArea_s00df_5670(Vector4* out) { return SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)out); }
struct Obj;
static __forceinline Obj* SP_StarManager() { return (Obj*)::SP::StarManager(); }                                         // 0x00b3d2a0
void  __cdecl FUN_00de3c70(void* p, float* a, float* b);                // 0x00de3c70 (ret 0xc)
void  __cdecl FUN_00e00670(uint a, void* b);                            // 0x00e00670 (ret 8)
void  __cdecl FUN_00e00650(uint a, void* b);                            // 0x00e00650 (ret 8)
void  __cdecl ShowDialog(uint a, int b);                              // 0x00de86d0 (ret 8)
static __forceinline void SP_cSPUISpace_KillSetiEffects(Obj* a, int flag) { RecordEvent2((uint32_t)a, flag); }  // 0x00435ed0 (ret 8)
bool  __cdecl FUN_005f2350(const float* v);                             // 0x005f2350
static __forceinline Obj* FUN_00dd9190() { return (Obj*)::SP::GalaxyStarLinks(); }                                           // 0x00dd9190
void  __fastcall FUN_00ddb760(Obj* p);                                  // 0x00ddb760 (this in ecx)
void __cdecl FUN_00de9ec0();                                                        // 0x00de9ec0
static __forceinline void FUN_00de9ec0(Obj* p) { ((void (__fastcall*)(Obj*))static_cast<void (__cdecl*)()>(&FUN_00de9ec0))(p); }   // 0x00de9ec0 (this in ecx)
struct WinTextRef {
    void* m_p;                                          // +0x00
    WinTextRef& operator=(void* p);                     // 0x00b5f950 (ret 4)
};
extern uint DAT_016a1848[];        // 0x016a1848 (bitset)
struct RandomLinCong {
    double next();                                      // 0x009360d0
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct Rec;
struct cDownloadDialog;
struct cDownloadDialog {
    void* mpVtbl_00;        // +0x00
    void* mpVtbl_04;        // +0x04  Resource::Async
    void* mpVal_08;         // +0x08  (vector begin for the +0x08/+0x0c vector view)
    union { void* mpNode_0c; void* m_entryEnd; cSPUILayout_s00df_5670* mpLayout_0c; }; // +0x0c
    float m_timerBase;      // +0x10
    float m_timerPeriod;    // +0x14
    char  m_active;         // +0x18
    char  m_latch;          // +0x19
    char pad1[0x1c - 0x1a];
    float m_p1c;            // +0x1c
    float m_p20;            // +0x20
    union { float m_p24; void* mpNode_24; }; // +0x24
    float m_p28;            // +0x28
    char  m_paused;         // +0x2c
    char pad2[0x30 - 0x2d];
    void* m_label;          // +0x30 AutoRefCount<IWinText>
    float m_r34;            // +0x34
    float m_r38;            // +0x38
    float m_r3c;            // +0x3c
    float m_r40;            // +0x40
    float m_progress;       // +0x44
    void* m_entry;          // +0x48
    int   m_count;          // +0x4c
    int   m_index;          // +0x50
    char  m_layout[0x08];   // +0x54 cSPUILayout

    cSPUILayout_s00df_5670* Layout() { return (cSPUILayout_s00df_5670*)((char*)this + 0x54); }
    const eastl::vector<Rec>& Games() const { return *(const eastl::vector<Rec>*)&mpVal_08; }
    cSPUILayout_s00df_5670* LayoutB() { return (cSPUILayout_s00df_5670*)((char*)this + 0x0c); }

    __forceinline float  FUN_00df54f0(float f);       // 0x00df54f0
    __forceinline void   FUN_00df5610(float t);       // 0x00df5610 (ret 4)
    void   FUN_00df5670(char b);        // 0x00df5670 (ret 4)
    void   FUN_00df57d0(int b);         // 0x00df57d0 (ret 4)
    bool   FUN_00df5830(void* retaddr); // 0x00df5830 (ret 4)
    __declspec(noinline) void   FUN_00df58f0();              // 0x00df58f0
    bool   FUN_00df59c0(void* p);       // 0x00df59c0 (ret 4)
    __declspec(noinline) void   FUN_00df5aa0(char b);        // 0x00df5aa0 (ret 4)
    bool   FUN_00df5ac0(int b);         // 0x00df5ac0 (ret 4)
    void   FUN_00df5cd0();              // 0x00df5cd0
    void*  FUN_00df5d30(int b);         // 0x00df5d30 (ret 4)
    bool   FUN_00df5d90(void* a, void* b); // 0x00df5d90 (ret 8)
    void   FUN_00df6040();              // 0x00df6040
    bool   FUN_00df6140(Obj* a, float x, float y); // 0x00df6140 (ret 0xc)
    void   FUN_00df6330(uint id, void* p);         // 0x00df6330 (ret 8)
    int    FUN_00df64c0(float a, float b, float c); // 0x00df64c0 (ret 0xc)
    void   FUN_00df65e0(void* a, void* b, float c); // 0x00df65e0 (ret 0xc)
};
static double RandRangeD(double lo, double hi)
{
    double u = SP::sMathRandom.RandomDoubleUniform();
    return u * (hi - lo) + lo;
}
struct StarVec { uint32_t* mpBegin; uint32_t* mpEnd; int size() { return (int)(mpEnd - mpBegin); } };
struct StarManagerObj { char pad_00[0xf0]; StarVec mVec; };
// ---- items of slice s00df5670 end

// ---- items of slice s00df6700 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define g_p16a1344 GALAXY_UI_AS(void*)              // 0x016a1344  GUI panel-id / layout manager
extern char  g_c16a0dd0[];            // 0x016a0dd0
float gGalaxyPlanetSmallImpostorScale = 0.0f;   // 0x016a0da0
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;
extern const float kOne;                  // 0x01485720
float g_posX;                        // 0x016a1698
extern const float g_posY;            // 0x016a169c
extern const float g_posZ;            // 0x016a16a0
float g_mat00 = 0.0f;   // 0x016a1674
extern const float g_mat10;           // 0x016a1678
extern const float g_mat20;           // 0x016a167c
extern const float g_mat01;           // 0x016a1680
extern const float g_mat11;           // 0x016a1684
extern const float g_mat21;           // 0x016a1688
extern const float g_mat02;           // 0x016a168c
extern const float g_mat12;           // 0x016a1690
extern const float g_mat22;           // 0x016a1694
extern "C" void*   __fastcall FUN_00fc7e50(void* self);   // EA::XHTML::DOM::Node::Type
static __forceinline void FUN_005aa530(void* self) { ((mig5a9d40::cXform*)self)->Init(); }
static __forceinline void* FUN_00dd9190_0() { return (void*)::SP::GalaxyStarLinks(); }
static __forceinline void* FUN_00dd9190_1(void* a) { return ((void* (__stdcall*)(void*))::SP::GalaxyStarLinks)(a); }
static __forceinline void* FUN_00dd9190_2(void* a, void* b) { return ((void* (__stdcall*)(void*, void*))::SP::GalaxyStarLinks)(a, b); }
static __forceinline void FUN_00ddab00(void* self) { ((C_00ddab00*)self)->FUN_00ddab00(); }
extern "C" void    __fastcall FUN_00dda090(void* self);
static __forceinline void* FUN_006b1f90(unsigned id) { return SP_GetSaveArea(id); }
extern "C" void __cdecl SP_SaveResource(void* p, uint32_t area, char flag) throw(...);
#define PVN(n) virtual void pv##n();
struct MsgArg {                       // message payload passed to FUN_00df68c0
    uint32_t m00;                     // +0x00
    uint32_t m04;                     // +0x04
    int32_t  m08;                     // +0x08
};
// 0x013cc2b8: QueryPerformanceCounter (windows.h)
struct NodeVt {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7)
    PVN(8) PVN(9) PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15)
    PVN(16) PVN(17) PVN(18) PVN(19) PVN(20) PVN(21) PVN(22) PVN(23)
    PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30)
    virtual void v7c(int, void*);
};
struct RefVt {                        // ref-counted object stored at +0x34
    virtual void v00();
    virtual void v04();
    virtual void v08(void*);
    virtual void v0c(int);
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
virtual void d28();
virtual void d2c();
virtual void d30();
virtual void d34();
virtual void d38();
virtual void d3c();
virtual void d40();
virtual void d44();
    virtual void v48(int, void*, int);
};
struct RetVt {                        // object produced by the panel-id lookup
    virtual void q00();
    virtual void q04();
    virtual void q08(int);
    virtual void q0c();
    virtual void q10();
    virtual void q14();
    virtual void q18(void*);
};
struct PathProp {                     // object stored at panel manager +0x15c
    virtual void p00();
    virtual void p04();
    virtual void p08(int, int, void**);
};
struct WinVt {                        // window returned by FindWindowByID
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7)
    PVN(8) PVN(9) PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15)
    PVN(16) PVN(17) PVN(18) PVN(19) PVN(20) PVN(21) PVN(22) PVN(23)
    PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30)
    virtual void v7c(int, unsigned char);
};
struct PropList {                     // _sAppPreferences_SP object
virtual void y00();
virtual void y04();
virtual void y08();
virtual void y0c();
    virtual void y10();
    virtual void y14(int, void*);
virtual void y18();
virtual void y1c();
virtual void y20();
    virtual char y24(int, void**);
};
struct Rec {                          // 0xbc-byte element of the array at +0x08
    char    pad080[0x80];
    cSPVector3 mPosition;             // +0x80
    char    pad08c[0xac - 0x8c];
    uint8_t bAC;                      // +0xac
    uint8_t bAD;                      // +0xad
    char    pad0ae[0xbc - 0xae];
};
struct Stopwatch_s00df_6700 {
    uint64_t mStart;                  // +0x00
    uint64_t mElapsed;                // +0x08
    int32_t  mUnits;                  // +0x10
    uint32_t mPad;                    // +0x14
    void SetUnits(int);  // 0x0093a1a0 (Stopwatch::SetUnits)
};
struct GObj_s00df_6700 {                         // object behind FUN_00b3d360()
    char FUN_00b7d4f0(void* p);
    void FUN_00b7d440(Vector3 v, void*, void*, void*, void*, void*, void*);
};
struct Banner2 {                      // banner-list holder (panel manager entry)
    char      pad000[0x7c];
    void*     mp7c;                   // +0x7c
    char      pad080[0x84 - 0x80];
    void*     mp84;                   // +0x84
    char      pad088[0xac - 0x88];
    uint8_t   bAC;                    // +0xac
    Banner2*  GetStarRecord();         // 0x00de4610
    Banner2*  FUN_00bbaa60(int idx);  // 0x00bbaa60
    __forceinline Vector3* FUN_00b8d8e0() { return (Vector3*)((cModelObj_s00b8_d8e0*)this)->GetPos(); }         // 0x00b8d8e0
};
struct GfxPoint {                     // 0x14-byte display point handed to a window
    uint16_t m00;                     // +0x00
    uint16_t m02;                     // +0x02
    float    m04;                     // +0x04
    float    m08;                     // +0x08
    float    m0c;                     // +0x0c
    float    m10;                     // +0x10
};
struct Transform34 { char m[0x38]; };
struct Prop {                         // cProperty returned by PropList::y24
    char  pad000[0x12];
    uint16_t m12;                     // +0x12
    __forceinline char* GetBool() { return (char*)((const EA::Variant*)this)->GetBool(); }
};
struct PanelMgr;                      // layout sub-object + property list
struct LayoutObj {
    char pad000[0x18];
    WinVt* FindWindowByID(uint32_t id, int b);   // 0x008105b0
};
struct PanelMgr {
    char       pad000[0x144];
    LayoutObj  mLayout;               // +0x144
    PathProp*  mp15c;                 // +0x15c
    __forceinline void FUN_00de9ec0();              // 0x00de9ec0
    __forceinline void FUN_00de5330(int v);         // 0x00de5330
};
struct SW20Obj {                      // embedded object at WinA+0x20
    char  pad000[0x10];
    void* mp10;                       // +0x10  (WinA+0x30)
    __forceinline void FUN_00e21260(void*, void*, void*);
    __forceinline void FUN_00e20d60(void*);
    __forceinline void FUN_00e20d30(float);
};
struct WinA {
    char     pad020[0x20];
    SW20Obj  m20;                     // +0x20
    RefVt*   mp34;                    // +0x34
    char     pad038[0x50 - 0x38];
    uint8_t  m50;                     // +0x50
    char     pad051[0x8c - 0x51];
    void*    mp8c;                    // +0x8c
    __declspec(noinline) void FUN_00df6700(void* param);
    void FUN_00df6740();
    bool FUN_00df6850(RefVt* param);
    bool FUN_00df68c0(uint32_t msg, void* pMsgArg);
};
struct WinB {
    char      pad008[8];
    Rec*      mpBegin;                // +0x08
    Rec*      mpEnd;                  // +0x0c
    char      pad010[0x20 - 0x10];
    Stopwatch_s00df_6700 sw20;                   // +0x20
    Stopwatch_s00df_6700 sw38;                   // +0x38
    void FUN_00df6980();
    __declspec(noinline) void FUN_00df6c40();
};
static __forceinline GObj_s00df_6700* FUN_00b3d360_s00df_6700() { return (GObj_s00df_6700*)::SP::PlanetImpostorManager(); }                        // 0x00b3d360 global getter
// ---- items of slice s00df6700 end

// ---- items of slice s00df9650 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned int gMinPlanetsInScenarioNebula;
extern unsigned int gDeleteGameFrameCountdown;   // 0x016a0f18
extern unsigned int gMaxPlanetsInScenarioNebula;
namespace eastl { template <unsigned int N> class bitset; } namespace SP { namespace Editor { extern eastl::bitset<128> kDefaultValidationLevel; } }   // 0x015da7c4
extern int  DAT_015da7c8, DAT_015da7cc, DAT_015da7d0;
extern "C" int  kIDs[4][3];                            // 0x0147ebc8
extern char LAB_00ad0e52;                          // 0x00ad0e52 a code label stored as a value
extern char vtbl_AddRef[];                         // 0x0147dc04
extern char vtbl_FUN_0149bad8[];                   // 0x0149bad8
extern char vtbl_ContentValidationSummarizer[];    // 0x013ec458
struct IWindow_s00df_9650 {                          // a cSPUIWindow / cSPUILayout window
    PV2 PV
    virtual void* Slot0C(unsigned a);              // +0x0c  (id) -> sub-object
    virtual void* Slot10();                        // +0x10  -> child
    virtual void  Slot14(unsigned id, void* p, int z); // +0x14  MessageServer::Send
    PV4
    virtual void  Slot28(int a, int b);            // +0x28
    PV4 PV
    virtual void  Slot40(int a);                   // +0x40
    PV4
    virtual char  Slot54();                        // +0x54
    PV2
    virtual void  Slot60(void* v, int z);          // +0x60
    PV
    virtual void  Slot68();                        // +0x68
    PV4
    virtual void  Slot7C(int a, unsigned char b);   // +0x7c  SetVisible/flag
    virtual void  Slot80(void* p);                 // +0x80  SetText
};
struct SPUILayout_s00df_9650 {
    char pad[0x18];
    void      Shutdown(unsigned);                  // 0x00811ad0  __thiscall
    IWindow_s00df_9650*  FindWindowByID(unsigned id, int flag); // 0x008105b0  __thiscall
};
struct LocaleLookup_s00de_f400 {                       // 0x00ad3da0
    __forceinline unsigned* Find(unsigned* pKey);
};
struct M;
int* __fastcall FUN_00ad3da0(M* self, int, const int& k);   // SPGonzago/MoreSmallFunctions.cpp
__forceinline unsigned* LocaleLookup_s00de_f400::Find(unsigned* pKey) { return ((unsigned* (__thiscall*)(void*, const unsigned*))FUN_00ad3da0)(this, pKey); }
// GlobalUI is declared above


struct Map3C { };          // 0x00de9dc0 (ecx = map)
struct EcB   { __forceinline char Fn4320(); };                   // 0x00ec4320
struct EcA   { char pad[0x1c]; EcB* m1c; };
struct GGE_s00df_9650 {
    char  pad00[0x3c];
    Map3C mMap3C;                                  // +0x03c  (map passed to FUN_00de9dc0)
    char  pad3D[0xcb];                             // +0x03d..+0x107
    int   m108;                                    // +0x108
    char  pad10C[0x38];                            // +0x10c..+0x143
    SPUILayout_s00df_9650 mLayout;                            // +0x144
    char  pad15C[0x28];                            // +0x15c..+0x183
    GlobalUI* mGlobalUI;                           // +0x184
    char  pad188[0x50];                            // +0x188..+0x1d7
    int   m1D8;                                    // +0x1d8
    int   m1DC;                                    // +0x1dc
    char  pad1E0[0x18];                            // +0x1e0..+0x1f7
    int   m1F8;                                    // +0x1f8

    __forceinline void Fn5260();                                 // 0x00de5260
    __forceinline void Fn5300();                                 // 0x00de5300
    __forceinline void Fn53d0(int);                              // 0x00de53d0
    __forceinline void Fn9ec0();                                 // 0x00de9ec0
};
#define kGUI_PanelIDs_s00df_9650 GALAXY_UI_AS(::GGE_s00df_9650*)                         // 0x016a1344
extern "C" void* gpGlobalUI;   // 0x016c7aa4
struct RandomLCG_s00df_9650 { };  // 0x00a68fb0
extern RandomLCG_s00df_9650 _sMathRandom;                     // 0x01601760
struct Stopwatch_s00df_9650 {  // 0x0093a1a0
    int mUnits;
    __forceinline void SetUnits(int u) { AsStopwatch(this)->SetUnits(u); }
};
struct AGSwarm   { void FnB760(); void SpawnOne(); void FnBad0(void* arg); };
struct B3        { __forceinline void Fn7dec0() { ((Gm_s00b7daf0*)this)->FUN_00b7dec0(); } };              // 0x00b7dec0
struct ImgKey { int a; int tag; int c; };
struct LaunchData {
    int   m00;                                      // +0x00
    void* m04;                                      // +0x04
    char  pad08[0x09];                              // +0x08..+0x10
    char  m11;                                      // +0x11
    char  m12;                                      // +0x12
    char  pad13[0x1d];                              // +0x13..+0x2f
    void* m30;                                      // +0x30
    char  pad34[0x04];                              // +0x34..+0x37
    void* m38;                                      // +0x38
    char  pad3C[0x0c];                              // +0x3c..+0x47

    void Fn4b10();                                  // 0x00644b10 (ctr)
    __forceinline void Fn4b60() { ((TwoRef*)this)->Release2(); }   // 0x00644b60 (dtor)
};
struct LI { unsigned LowPart; int HighPart; };     // LARGE_INTEGER
struct cString_s00df_9650 {                                   // SP::cString
    void* mData;                                    // +0x00
    __forceinline void FUN_006b5770(unsigned a, unsigned b, unsigned c) { AsString(this)->SP::cString::cString(a, b, (const wchar_t*)c); }
    __forceinline void FUN_006b5240() { AsString(this)->SP::cString::~cString(); }
    __forceinline const wchar_t* FUN_006b55c0() { return AsString(this)->c_str(); }
};
static __forceinline void* FUN_00dd9190_s00df_9650() { return (void*)::SP::GalaxyStarLinks(); }                     // 0x00dd9190 -> object*
static __forceinline void FUN_00de3f00(void* win, void* key, void* z) { ((void (__cdecl*)(void*, void*, void*))(bool (__cdecl*)(void*, unsigned int, void*))::FUN_00de3f00)(win, key, z); } // 0x00de3f00
bool  __cdecl FUN_00eed840(int listId);               // 0x00eed840
bool  __cdecl f00eed920(int listId, int value);      // 0x00eed920
bool  __cdecl f00eed970(int listId, int key);      // 0x00eed970
extern "C" void  __cdecl MakeLaunchData(int, void*) throw(...);            // 0x006447c0
extern "C" void  __cdecl FUN_0064a990(void*) throw(...);                 // 0x0064a990 AdvancedLaunch
void  __cdecl FUN_00ef7d90();                      // 0x00ef7d90
static __forceinline int* SP_MovieSystem() { return (int*)SP::MovieSystem(); }  // 0x0067cb10
struct GGUI;
struct Item {                    // 0x24-byte entry of the +0x0c vector
    int  id;                     // +0x00
    char pad[0x1c];              // +0x04..+0x1f
    int  state;                  // +0x20
};
struct Slot {                    // 0x38-byte entry of the +0xc0 array
    int  x;                      // +0x00
    int  y;                      // +0x04
    int  z;                      // +0x08
    char pad[0x14];              // +0x0c..+0x1f
    char state;                  // +0x20
    char pad2[0x17];             // +0x21..+0x37
};
struct PropKey {                 // 0x18-byte property key at +0x8c
    int type;                    // +0x00
    int a1, a2, a3, a4, a5;      // +0x04..+0x17
};
struct GGUI {
    void*    mVftable;           // +0x000
    char     pad04[0x04];        // +0x004..+0x007
    char     mBase8[0x04];       // +0x008..+0x00b  (second-base subobject; &mBase8 == this+8)
    Item*    mItemBegin;         // +0x00c
    Item*    mItemEnd;           // +0x010
    char     pad14[0x0c];        // +0x014..+0x01f
    Stopwatch_s00df_9650 mTimer20;          // +0x020  (mUnits doubles as the UI state)
    char     pad24[0x08];        // +0x024..+0x02b
    int      mIndex;             // +0x02c
    unsigned mCount;             // +0x030
    int      mCur;               // +0x034
    char     pad38[0x10];        // +0x038..+0x047
    SPUILayout_s00df_9650 mLayout;          // +0x048
    int      m60;                // +0x060
    int      m64;                // +0x064
    int      m68;                // +0x068
    int      m6c;                // +0x06c
    Stopwatch_s00df_9650 mTimer70;          // +0x070  (mUnits selects rdtsc vs QPC)
    char     pad74[0x04];        // +0x074
    int      m78;                // +0x078
    char     m7c;                // +0x07c
    char     m7d;                // +0x07d
    char     m7e;                // +0x07e
    char     m7f;                // +0x07f
    char     pad80[0x0c];        // +0x080..+0x08b
    PropKey  m8c;                // +0x08c..+0x0a3
    int      mA4;                // +0x0a4
    int      mA8;                // +0x0a8
    int      mAC;                // +0x0ac
    char     mB0[0x10];          // +0x0b0..+0x0bf
    Slot     mSlots[3];          // +0x0c0..+0x167
    void*    m168;               // +0x168
    void*    m16c;               // +0x16c

    __forceinline void      FUN_00df95d0();                            // 0x00df95d0
    void      FUN_00df8330();                            // 0x00df8330
    __forceinline void      FUN_00df6c40();                            // 0x00df6c40
    __forceinline void      FUN_00df6980();                            // 0x00df6980
    void      FUN_00df97d0();                            // 0x00df97d0
    void      FUN_00df9770();                            // 0x00df9770
    __declspec(noinline) void      FUN_00df97e0();                            // 0x00df97e0
    void      FUN_00df9850(unsigned index);              // 0x00df9850
    void      FUN_00df98f0();                            // 0x00df98f0
    __declspec(noinline) void      FUN_00df9ad0();                            // 0x00df9ad0
    void      FUN_00df9b30(int v);                       // 0x00df9b30
    void      FUN_00df9c80(unsigned id);                 // 0x00df9c80
    void      FUN_00df9d20(void* v);                     // 0x00df9d20
    void      FUN_00df9dc0(unsigned index, int v);       // 0x00df9dc0
    void      FUN_00df9e60();                            // 0x00df9e60
    void      FUN_00df9ef0();                            // 0x00df9ef0
    void      FUN_00df9be0();                            // 0x00df9be0
    void      FUN_00df9fc0();                            // 0x00df9fc0
    void      FUN_00dfa460(int*, unsigned char);         // 0x00dfa460
    void      FUN_00df9650();                            // 0x00df9650
    void      FUN_00e00640();                            // 0x00e00640
};
void __fastcall FUN_00df9990(GGUI* p);
void __fastcall FUN_00df9a00(GGUI* p);
void __fastcall FUN_00df9a70(GGUI* p);
// ---- items of slice s00df9650 end

// ---- items of slice s00dff790 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl SP_SporeGuide();
extern "C" void  __cdecl sub_644b10(void*);
extern "C" void  __cdecl sub_644b60(void*);
extern "C" void  __cdecl sub_e02040(void*) throw(...);
extern "C" void  __cdecl sub_ec5a60(void*, int, int);
extern "C" int __cdecl FUN_00dfa370(void);
static __forceinline int sub_dfa370() { return FUN_00dfa370(); }
extern "C" void* __cdecl sub_ef19f0() throw(...);
static __forceinline int sub_b3d410() { return (int)::SP::Adjectives(); }                       // *(int*)0x167eb28
static __forceinline int sub_dd9190() { return (int)::SP::GalaxyStarLinks(); }                       // *(int*)0x16a0b08
bool  __cdecl f00eed920(int listId, int value);  // SetIntProperty(key, wstr)
static __forceinline int sub_de3f00(void* a, void* b, int d) { return ((int (__cdecl*)(void*, void*, int))(bool (__cdecl*)(void*, unsigned int, void*))::FUN_00de3f00)(a, b, d); }
extern "C" void* __cdecl FUN_00dff2b0(void* src, void* srcEnd, void* dst) throw(...);
extern "C" void* __cdecl FUN_00dff2f0(void* src, void* srcEnd, void* dst) throw(...);
extern "C" void* __cdecl FUN_00dff4a0(void** slot, void* src, void* srcEnd, void* dst, void* extra) throw(...);
extern "C" void* __cdecl sub_dff4e0(void** slot, void* src, void* srcEnd, void* dst, void* extra);
static __forceinline void sub_f47380(void* p) { ::operator delete[](p); }   // 0x00f47380
struct EC { __forceinline char sub_ec4320(); };
struct GObj { char pad_00[0x108]; int field108; char pad_10c[0x270 - 0x10c]; u8 b270; void sub_de52d0(); };
struct VBase {
    void** vftable;              // +0x00
    u8     b4;                   // +0x04
    VBase();
};
struct KeyObj { char pad[0x44]; int key44(); void Dispatch(int, int); };
static inline void releaseHandle(void* p) {
    if (p) ((void (__thiscall*)(void*))(*(void***)p)[1])(p);  // handle->vtable[4]
}
struct Eco {                                     // *(void**)(*(int*)0x16c7aa4 + 0x1c)
    __forceinline char sub_ec4320();
    __forceinline char sub_ec5a60(int* key, int a, int b);
};
struct Ctx39 {                                   // *(int*)0x16a1344 + 0x3c
    void sub_de9dc0(int* ev);
};
struct GObj2 {                                   // *(int*)0x16a1344
    void sub_de86d0(int a, int b);
    void sub_de5470(int a);
};
struct X19 {                                     // sub_ef19f0() result
    int f00, f04, f08;
    u8  pad0c[0x0c];
    int f18, f1c, f20;
};
struct Timeline {                                // sub_b3d410() result
    void sub_e3e350(int a, int* key, int b);
};
struct Item_s00df_f790 {                                    // resource item
    void* sub_414e10();                          // GetName
};
struct ClsA { };
struct ClsB { void sub_ddb760(); };
struct SpeciesMgr { void* sub_4df550(int* key); };
struct Species { __forceinline void sub_4da330(void* wstr) { ((const SP::cSpeciesProfile*)this)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)wstr); } };
struct WString_s00df_f790 {
    void* b; void* e; void* c;
    void sub_423650(void* first, void* last);    // basic_string<wchar_t>::assign
    WString_s00df_f790& operator=(const WString_s00df_f790& o) {
        if (this != &o) ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)(((wchar_t const*)o.b)), (wchar_t const*)(((wchar_t const*)o.e)));
        return *this;
    }
};
struct CStr47a0 {
    u8 raw[0x14];
    __forceinline int* sub_6b5430(const CStr47a0* src) { return (int*)&AsString(this)->operator=(*AsString(src)); }
    CStr47a0& operator=(const CStr47a0& o) { sub_6b5430(&o); return *this; }
};
struct Pair18 {
    u8 raw[0x38];
    __forceinline int sub_dfca50(const Pair18* src);
    Pair18& operator=(const Pair18& o) { sub_dfca50(&o); return *this; }
};
struct Buf178 {
    void* begin; void* end; void* cap; u8 raw[0xb4];
    __forceinline int* sub_dfb720(const Buf178* src);
    Buf178& operator=(const Buf178& o) { sub_dfb720(&o); return *this; }
};
struct Blob23c {
    u8 raw[0x19b8];
    __forceinline int* sub_dff650(const Blob23c* src);
    Blob23c& operator=(const Blob23c& o) { sub_dff650(&o); return *this; }
};
struct Sub14 {
    u8 raw[0x14];
    __forceinline int* sub_dff330(const Sub14* src);
    Sub14& operator=(const Sub14& o) { sub_dff330(&o); return *this; }
};
struct G2c10 { Sub14 s; u32 f14; u32 f18; };
struct VecFloatSound {
    void* begin; void* end; void* cap; u8 raw[0x0c];
    int* sub_eae540(const VecFloatSound* src);
    VecFloatSound& operator=(const VecFloatSound& o) { sub_eae540(&o); return *this; }
};
struct KeyVec_s00df_f790 {
    u8 raw[0x14];
    __forceinline int* sub_6609a0(const KeyVec_s00df_f790* src) { return (int*)&(*(KeyVec*)this = *(const KeyVec*)src); }
    KeyVec_s00df_f790& operator=(const KeyVec_s00df_f790& o) { sub_6609a0(&o); return *this; }
};
struct PropGroup {
    CStr47a0 cs; WString_s00df_f790 w14; u32 gap20; u32 f24; u32 f28; WString_s00df_f790 w2c; u32 gap38;
};
struct Layout_s00df_f790 {
    u8 raw[0x34];
    void* sub_8105b0(int id, int flag);          // cSPUILayout::FindWindowByID
};
struct Vec27e0 {
    void* begin; void* end; void* cap; u8 pad[0x08];
    void* sub_dff590(unsigned n, void* first, void* last);
    __forceinline void  sub_dfdf70(void* first, void* last);
    Vec27e0& sub_dff790(const Vec27e0& x);
};
struct Vec27e8 {
    void* begin; void* end; void* cap; u8 pad[0x08];
    void* sub_dff5f0(unsigned n, void* first, void* last);
    __forceinline void  sub_dfe910(void* first, void* last);
    Vec27e8& sub_dff8e0(const Vec27e8& x);
};
struct PropBaseA22 {
    u8  pad00[0x08];                    // +0x00 (vftable + ...)
    u32 f08;                            // +0x08
    u32 f0c;                            // +0x0c
    u32 f10;                            // +0x10
    u32 f14;                            // +0x14
    Pair18 p18;                         // +0x18
    float f50;                          // +0x50
    float f54;                          // +0x54
    float f58;                          // +0x58
    u8  f5c;                            // +0x5c
    u8  pad5d[0x03];
    float f60;                          // +0x60
    u8  f64;                            // +0x64
    u8  pad65[0x03];
    u32 f68;                            // +0x68
    u32 f6c;
    u32 f70;
    u32 f74;
    u32 f78;                            // +0x78
    PropGroup g7c;                      // +0x7c
    PropGroup gb8;                      // +0xb8
    PropGroup gf4;                      // +0xf4
    u32 blk130[8];                      // +0x130
    u32 f150;                           // +0x150
    u32 f154;
    u32 f158;
    u32 f15c;
    u32 f160;
    u32 f164;
    u32 f168;                           // +0x168
    float f16c;                         // +0x16c
    float f170;                         // +0x170
    u8  f174;                           // +0x174
    u8  f175;                           // +0x175
    u8  pad176[0x02];
    Buf178 b178;                        // +0x178
    u32 f238;                           // +0x238
    Blob23c b23c;                       // +0x23c
    Vec27e8 v2bf4;                      // +0x2bf4
    u8  f2c08;                          // +0x2c08
    u8  pad2c09[0x03];
    u32 f2c0c;                          // +0x2c0c
    G2c10 g2c10;                        // +0x2c10
    u8  f2c2c;                          // +0x2c2c
    u8  f2c2d;                          // +0x2c2d
    u8  pad2c2e[0x02];
    u32 f2c30;                          // +0x2c30
    u32 f2c34;
    u32 f2c38;
    u32 f2c3c;
    u32 f2c40;
    u32 f2c44;
    u32 f2c48;                          // +0x2c48
    float f2c4c;                        // +0x2c4c
    u32 f2c50;                          // +0x2c50
    VecFloatSound v2c54;                // +0x2c54
    Vec27e0 v2c6c;                      // +0x2c6c
    KeyVec_s00df_f790 k2c80;                       // +0x2c80
    u32 f2c94;                          // +0x2c94
    u32 f2c98;
    u32 f2c9c;
    u32 f2ca0;
    u32 f2ca4;
    u32 f2ca8;                          // +0x2ca8

    void sub_f2e7d0();                  // ctor
    bool sub_f2b3d0();
    void sub_dfef70();                  // dtor
    PropBaseA22& sub_dffa30(const PropBaseA22& x);
};
struct EditorEntry {
    EA::ResourceMan::Key mKey; u8 pad0c[0x14]; u8 mState; u8 pad21[3]; u8 pad24[0x14];  // 0x38
};
struct cEditorModeUI_s00df_f790 {
    u8  pad00[0x0c];
    int* p0c;                           // +0x0c
    u8  pad10[0x10];                    // +0x10
    int mode;                           // +0x20
    int prevMode;                       // +0x24
    int f28;                            // +0x28
    int f2c;                            // +0x2c
    int count;                          // +0x30
    u8  pad34[0x14];                    // +0x34
    Layout_s00df_f790 layout;                      // +0x48
    u8  b7c;                            // +0x7c
    u8  b7d;                            // +0x7d
    u8  b7e;                            // +0x7e
    u8  b7f;                            // +0x7f
    u8  pad80[0x04];
    void* p84;                          // +0x84
    u8  pad88[0x04];
    EA::ResourceMan::Key keyA;                        // +0x8c
    EA::ResourceMan::Key keyB;                        // +0x98
    EA::ResourceMan::Key keyC;                        // +0xa4
    u8  padb0[0x10];
    EditorEntry entries[3];             // +0xc0
    WString_s00df_f790 wstr;                       // +0x168

    void sub_e000a0(int* key);
    void sub_e001a0(int* ev);
    bool sub_e002b0(int msg, int* params);
    void sub_dffda0();

    void sub_dfab20(int enabled);       // SetModeEnabled
    void sub_df9dc0(unsigned i, int v);
    void sub_df9c80(int v);
    void sub_df9d20(int* ev);
    void sub_dfaca0(int* ev);           // EnterMode8
    void sub_dfad50(int* ev);           // EnterMode9
    void sub_dfa710(int v);             // TogglePodPanel1
    __forceinline void sub_dfb0d0(void* buf);         // Update
    void sub_df98f0();
};
// ---- items of slice s00dff790 end

// ---- items of slice s01364b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int      __cdecl atexit(void (__cdecl*)());
static __forceinline uint32_t FNVHash(const char* name, uint32_t seed, int lowercased) { return EA::Hash::FNV1_String8(name, seed, lowercased); }
extern const char g_propKey147d3b8;                        // 0x0147d3b8
extern void FUN_013c6000();                                // 0x013c6000 atexit destructor
#pragma warning(disable: 4100)
struct PropertyNode {
    const char*  mpKey;                                    // +0x00
    uint32_t     mHash;                                    // +0x04
    PropertyNode* mpNext;                                  // +0x08
};
struct GGEProperty : PropertyNode {                        // 0x18 bytes
    float        mValue0c;                                 // +0x0c
    float        mValue10;                                 // +0x10
    float        mValue14;                                 // +0x14
};
PropertyNode* sGGEProperties = 0;                       // 0x015a2ff8
extern GGEProperty  kImpostorOffset;                       // 0x016a0dc4
// ---- items of slice s01364b20 end

// ---- items of slice s006775f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RectF {
    float mLeft, mTop, mRight, mBottom;
    int Contains(float x, float y);   // 0x00677E80
};
// ---- items of slice s006775f0 end

// ---- items of slice s00ddcdc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);   // CRT memcpy (0x011e0744)
static __forceinline void* G7New(unsigned int n, const char* name, int a, int b, int c, int d) { return (void*)::operator new[]((size_t)n, name, a, (unsigned)b, (const char*)c, d); }   // 0x00f473a0
static __forceinline void* FUN_00dda920(void* mem) { return ((ObjA*)mem)->FUN_00dda920(); }                                             // 0x00dda920
static __forceinline int FUN_00b3d230(int v) { return ((int (__stdcall*)(int))::SP::GonzagoSystem)(v); }                                                 // 0x00b3d230
extern "C" void  __fastcall FUN_00b5e9a0(int v);                                                 // 0x00b5e9a0
static __forceinline void* FUN_006895b0() { return SP::GetCommandServer(); }
extern const char gSimulatorName[];   // "Simulator"          @ 0x013f09b4
extern const char gPatchMgrName[] = "UI/GGE/PatchManager";    // "UI/GGE/PatchManager" @ 0x0147d3a4
extern "C" char gCheatArg;                // 0x0147d2ec
unsigned char gFlag0c80 = 0;       // 0x016a0c80
extern "C" unsigned __int64 __cdecl __rdtsc();
#pragma intrinsic(memcpy)
#pragma intrinsic(__rdtsc)
inline void* operator new(unsigned int, void* p) { return p; }
static __forceinline void EASTL_allocator_deallocate(void* p) { ::operator delete[](p); }   // 0x00f47380
#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##0) V4(p##1) V4(p##2) V4(p##3)
template <class T>
struct AutoRef {
    T* mp;
    AutoRef() : mp(0) {}
    AutoRef& operator=(T* p)
    {
        T* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mp; }
    T** AsOutParam()
    {
        if (mp) {
            T* t = mp;
            mp = 0;
            t->Release();
        }
        return &mp;
    }
    ~AutoRef() { if (mp) mp->Release(); }
};
struct IRef {
    virtual int AddRef();       // +0x00
    virtual int Release();      // +0x04
};
struct ILight : IRef {
    V4(l0) V4(l1) V1(l2) V1(l3)                                   // slots 2..11
    virtual void SetName(uint32_t id);                            // +0x30
};
struct ILayer : IRef {
    V4(y0) V1(y1)                                                 // slots 2..6
    virtual void AddModel(void* model, int a, int b, int c, int d);   // +0x1c
};
struct IModel : IRef {
    V16(m0) V16(m1) V16(m2) V16(m3) V4(m4) V4(m5) V1(m6) V1(m7) V1(m8)   // slots 2..76
    virtual void SetFlag(int on);                                 // +0x134
    V1(m9)                                                        // +0x138
    virtual int GetModelType(int a, int b);                       // +0x13c
    virtual void Attach(ILight* light, int a, int b);             // +0x140
};
inline void FreeArray(void* p)
{
    if (p) {
        if (((int*)p)[-1])
            EASTL_allocator_deallocate(p);
    }
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s00dd_cdc0;
}
}
struct ConstraintVec {
    SP::FunctionalMatch::Constraint_s00dd_cdc0* mpBegin;
    SP::FunctionalMatch::Constraint_s00dd_cdc0* mpEnd;
    SP::FunctionalMatch::Constraint_s00dd_cdc0* mpCapacity;
    eastl::vector_allocator_slot<sp_vector_allocator, sizeof(sp_vector_allocator)> mAllocatorSlot;
    ConstraintVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ConstraintVec(const ConstraintVec& other);                                                                     // 0x004e38d0
    ~ConstraintVec();
    void DoDestroyValues(SP::FunctionalMatch::Constraint_s00dd_cdc0* first, SP::FunctionalMatch::Constraint_s00dd_cdc0* last);  // 0x004e39a0
    __declspec(noalias) void DoInsertValue(SP::FunctionalMatch::Constraint_s00dd_cdc0* pos, const SP::FunctionalMatch::Constraint_s00dd_cdc0& v);   // 0x004e39d0
    void push_back(const SP::FunctionalMatch::Constraint_s00dd_cdc0& value);
};
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s00dd_cdc0 { kEquals_s00dd_cdc0 = 0 };
enum NotEqualConstraint_s00dd_cdc0 { kNotEquals_s00dd_cdc0 = 0 };
enum AnyConstraint_s00dd_cdc0 { kAnyOf_s00dd_cdc0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s00dd_cdc0 {
    unsigned int mParameter;
    int mType;
    int mMin;
    int mMax;
    ConstraintVec mConstraints;
    Constraint_s00dd_cdc0(unsigned int param, EqualConstraint_s00dd_cdc0, int value);   // 0x00558960
    Constraint_s00dd_cdc0(unsigned int param, NotEqualConstraint_s00dd_cdc0, int value); // 0x00558a20
    Constraint_s00dd_cdc0(AnyConstraint_s00dd_cdc0, ConstraintVec constraints);          // 0x00558ae0
    Constraint_s00dd_cdc0(const Constraint_s00dd_cdc0& other);                          // 0x00606880
};
}
}
inline void ConstraintVec::push_back(const SP::FunctionalMatch::Constraint_s00dd_cdc0& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) SP::FunctionalMatch::Constraint_s00dd_cdc0(value);
    else
        DoInsertValue(mpEnd, value);
}
void* __cdecl EASTL_Allocate(void* allocator, uint32_t size, uint32_t alignment, uint32_t alignmentOffset);        // 0x0042dee0
// eastl::vector<SP::FunctionalMatch::Constraint>'s copy constructor, 0x004e38d0
__declspec(noinline) ConstraintVec::ConstraintVec(const ConstraintVec& other)
{
    const uint32_t count = (uint32_t)(other.mpEnd - other.mpBegin);
    mpBegin = count ? (SP::FunctionalMatch::Constraint_s00dd_cdc0*)EASTL_Allocate(&mAllocatorSlot, count * sizeof(SP::FunctionalMatch::Constraint_s00dd_cdc0), 0, 0) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + count;
    for (const SP::FunctionalMatch::Constraint_s00dd_cdc0* constraint = other.mpBegin; constraint != other.mpEnd; ++constraint)
        ::new (mpEnd++) SP::FunctionalMatch::Constraint_s00dd_cdc0(*constraint);
}

// eastl::vector<SP::FunctionalMatch::Constraint>::DoDestroyValues, 0x004e39a0
__declspec(noinline) void ConstraintVec::DoDestroyValues(SP::FunctionalMatch::Constraint_s00dd_cdc0* first, SP::FunctionalMatch::Constraint_s00dd_cdc0* last)
{
    for (; first < last; ++first)
        first->~Constraint_s00dd_cdc0();
}

inline ConstraintVec::~ConstraintVec()
{
    DoDestroyValues(mpBegin, mpEnd);
    FreeArray(mpBegin);
}
struct ResourceKey_s00dd_cdc0 {
    uint32_t mInstanceID, mTypeID, mGroupID;
    ResourceKey_s00dd_cdc0() : mInstanceID(0), mTypeID(0), mGroupID(0) {}
    bool operator!=(const ResourceKey_s00dd_cdc0& other) const
    {
        return mInstanceID != other.mInstanceID || mTypeID != other.mTypeID || mGroupID != other.mGroupID;
    }
};
struct KeyVec_s00dd_cdc0 {
    ResourceKey_s00dd_cdc0* mpBegin;
    ResourceKey_s00dd_cdc0* mpEnd;
    ResourceKey_s00dd_cdc0* mpCapacity;
    eastl::vector_allocator_slot<sp_vector_allocator, sizeof(sp_vector_allocator)> mAllocatorSlot;
    KeyVec_s00dd_cdc0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec_s00dd_cdc0() { FreeArray(mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const ResourceKey_s00dd_cdc0& operator[](uint32_t i) const { return mpBegin[i]; }
};
class cISPObjectTemplateDB_s00dd_cdc0 {
public:
    V4(d0) V4(d1) V4(d2) V1(d3) V1(d4)                            // slots 0..13
    virtual void FindAssets(KeyVec_s00dd_cdc0& results, const ConstraintVec& query);   // +0x38
};
static __forceinline cISPObjectTemplateDB_s00dd_cdc0* ObjectTemplateDB_s00dd_cdc0() { return (cISPObjectTemplateDB_s00dd_cdc0*)SP::ObjectTemplateDB_0067cb40(); }  // 0x0067cb40
struct cModelSetup {
    uint32_t pad0[0x14 / 4];
    AutoRef<IModel> mModelC;         // +0x14
    AutoRef<IModel> mModelA;         // +0x18
    AutoRef<IModel> mModelB;         // +0x1c
    AutoRef<ILight> mLight;          // +0x20
    uint32_t pad24[(0x70 - 0x24) / 4];
    AutoRef<ILayer> mLayer;          // +0x70

    void Setup();
};
static __forceinline void* WindowManager() { return SP::WindowManager(); }  // 0x0067caa0
static __forceinline void* GetLayoutManager() { return SPUIHelpers::GetLayoutManager(); }

void  __fastcall FUN_00c2e4e0(void* p);                                                          // 0x00c2e4e0
struct PatchMgr { PatchMgr(); void Shutdown(); };   // SPGonzago/_at_00e20000.cpp
static __forceinline void FUN_00e20800(void* p) { ((PatchMgr*)p)->Shutdown(); }   // 0x00e20800
static __forceinline void* FUN_00e20780(void* p) { return new (p) PatchMgr(); }   // 0x00e20780
extern "C" cModelSetup* g_objA = 0;       // 0x016a0b08
inline void* VFn(void* p, int off) { return *(void**)(*(char**)p + off); }
struct PanelOps {
    __forceinline void M4450(int a, float b, float c, int d);   // 0x00de4450
    void M44a0(int a, float b, float c, int d);   // 0x00de44a0
    void M44f0(float a, float b, int c);          // 0x00de44f0
    __forceinline void M8760(float a, float b);                 // 0x00de8760
    void Ma200();                                 // 0x00dea200
    __forceinline int  M81b0();                                 // 0x00de81b0
    void M7eb0();                                 // 0x00de7eb0
};
struct cGUIPanel {
    int  m0;                   // +0x00
    void* mSubVt;              // +0x04
    char mPad08[0x38 - 0x08];
    void* mp38;                // +0x38
    char mPad3c[0x108 - 0x3c];
    int  mState;               // +0x108
    int  mState2;              // +0x10c
    char mPad110[0x178 - 0x110];
    void* mp178;               // +0x178
    unsigned char mFlag17c;    // +0x17c
};
#define kGUI_PanelIDs_s00dd_cdc0 GALAXY_UI_AS(::cGUIPanel*)   // 0x016a1344
struct cGUIHandler {
    char mPad0c[0xc];
    void* mp0c;                // +0x0c
};
struct LayoutOps {
    __forceinline char Is(int id) { return ((cSPUILayoutManager*)this)->GetWorldVisibility(id); }
    void M660(int id, int v);  // 0x00810660
};
// ---- items of slice s00ddcdc0 end

// ---- items of slice s00de1710 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;
static __forceinline void operator_delete(void* p) { ::operator delete[](p); }   // 0x00f47380
#define kGUI_PanelIDs_s00de_1710 GALAXY_UI_AS(int*)                  // 0x016a1344  the GUI panel base pointer
struct Layout_s00de_1710 {
    int* FindWindowByID(int id, int flag);          // 0x008105b0  __thiscall
};
struct GlobalUI_s00de_1710 {
    __forceinline int* FindWindowByID(int id);                    // 0x00e012b0  __thiscall
    void SetVisibility(int v);                      // 0x00e01350  __thiscall
};
static __forceinline void SP_cSPUISpace_KillSetiEffects(int a, int b) { RecordEvent2(a, b); }  // 0x00435ed0
static __forceinline void SP_cSPUIAssetBrowser_AdvancedLaunch(void* p) { FUN_0064a990(p); }  // 0x0064a990
static __forceinline void ShowPublish(int a);
void  __cdecl FUN_00644b10();                               // 0x00644b10
int   __cdecl FUN_00644b60();                               // 0x00644b60
void  __cdecl FUN_005dd750(void*);                          // 0x005dd750
static __forceinline void FUN_00407190(void* list, int id, void* out) { GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)list, (uint32_t)id, *(bool*)out); }  // 0x00407190  GetBoolProperty
static __forceinline void EA_Variant_Destruct(void* p, int bFree) { ((EA::Variant*)p)->Destruct(bFree != 0); }              // EA::Variant::Destruct
void  __cdecl EA_Stopwatch_SetUnits(void*, int);            // 0x0093a1a0
static __forceinline void SP_cString_dtor(void* p) { AsString(p)->SP::cString::~cString(); }
int*  __cdecl FUN_00dd9190(int, int);                       // 0x00dd9190  __stdcall
struct SGGroup {                                        // one entry of a window-group hash table
    int mKey;                                           // +0x00
    int* mpWindowIDsBegin;                              // +0x04 vector of window ids
    int* mpWindowIDsEnd;                                // +0x08
    int* mpWindowIDsCapacity;                           // +0x0c
    const char* mpAllocName;                            // +0x10
    unsigned mAllocFlags;                               // +0x14
    SGGroup* mpNext;                                    // +0x18
};
struct HT {
    unsigned m00;                                           // +0x00
    SGGroup** mpBuckets;                                    // +0x04
    unsigned mnBuckets;                                     // +0x08
    unsigned m0c;                                           // +0x0c
    unsigned m10;                                           // +0x10
    unsigned m14;                                           // +0x14
    unsigned m18;                                           // +0x18
    unsigned m1c;                                           // +0x1c
    void find(void*, void*);                                // 0x00aea1b0  eastl hashtable::find
};
struct SG {
    HT mHoverGroups;                                        // +0x00
    HT mWindowGroups;                                       // +0x20
    unsigned m40, m44, m48, m4c, m50, m54, m58, m5c;        // +0x40
    char mbAnyShown;                                        // +0x60
    int mnActiveWindowId;                                   // +0x64
    int mnHoverWindowId;                                    // +0x68
    int mnActiveKey;                                        // +0x6c
    cSPUILayout* mpLayout;                                  // +0x70
    void  FUN_00de11a0();                                   // 0x00de11a0
    char  FUN_00de13d0(int, int);                           // 0x00de13d0
    void  FUN_00de0ae0(int);                                // 0x00de0ae0  $E441
    __forceinline void FUN_00de0670(int a, int b) { ((cInterfaceState*)this)->BeginSequence((uint8_t)a, (uint8_t)b); }                           // 0x00de0670
    __forceinline void  FUN_00de5330(int);                                // 0x00de5330
    __forceinline void  ShowSaveDialog();                                   // 0x00de5260
    __forceinline void  FUN_00de5300();                                   // 0x00de5300
    void  FUN_00dda090(int a, int b);                                 // 0x00dda090
    void  FUN_00de1a90(int);
    bool  FUN_00de1ae0(int, void*);
    void  FUN_00de1e50(float, float, int);
    void  FUN_00de20e0(int);
    void  FUN_00de2180(float, float, int);
};
// ---- items of slice s00de1710 end

// ---- items of slice s00de23a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint8_t gCalloutWindowsEnabled = 0;       // 0x016a0e68
extern unsigned int gCreateSporeStuffPanelToHideUnderVignette;         // 0x016a0e88
float gEditorButtonBounceDuration = 0.0f;             // 0x016a0f48
float gCalloutSpinRate = 0.0f;               // 0x016a114c
float gEditorButtonBounceScale = 0.0f;               // 0x016a0f58
float gCreateSporeStuffMenuOpenDelay = 0.0f;                // 0x016a0ed8
extern "C" uint32_t gCalloutMessageSpec;  // 0x015a3328
extern uint32_t gGalaxyMessageSpec;   // 0x015a331c
extern wchar_t gEmptyString16[];   // 0x01667bac
#define VSLOT(n) virtual void _v##n();
struct Matrix3 {
    float m[3][3];
};
struct XformMsg {
    uint16_t mnFlags;       // +0x00
    uint16_t mnVersion;     // +0x02
    cSPVector3 mPos;           // +0x04
    float mfScale;          // +0x10
    Matrix3 mMatrix;        // +0x14
};
namespace EA {
// 4-byte alignment: the timer sits at +0x08 behind a vfptr and a byte flag (the slice packs it with #pragma pack(push, 4))
#pragma pack(push, 4)
class Stopwatch_s00de_23a0 {
public:
    enum Units { kUnitsCycles = 0, kUnitsMilliseconds = 4, kUnitsSeconds = 5 };
    __forceinline Stopwatch_s00de_23a0(int nUnits, bool bStartImmediately) { AsStopwatch(this)->EA::Stopwatch::Stopwatch(nUnits, bStartImmediately); } // 0x0093A560
    int64_t GetElapsedTime() const;                  // 0x0093A3A0
    __forceinline void SetUnits(int nUnits) { AsStopwatch(this)->SetUnits(nUnits); }
    __forceinline void Reset() { AsStopwatch(this)->Stop(); }
    uint64_t mnStartTime;         // +0x00
    uint64_t mnTotalElapsedTime;  // +0x08
    int32_t mnUnits;              // +0x10
    float mfUnitsPerCycle;        // +0x14
};
#pragma pack(pop)
}  // namespace EA
class IRefCounted {
public:
    VSLOT(0)
    virtual int Release();                                          // +0x04
};
class IVisualEffect {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5)
    virtual void SetTransform(const XformMsg* pMsg);                  // +0x18
};
class cPropertyList_s00de_23a0 : public IRefCounted {
public:
};
class cPropertyManager_s00de_23a0 {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10)
    virtual bool GetProperty(void* pObject, int32_t nFlags, cPropertyList_s00de_23a0** ppList);  // +0x2c
};
template <class T>
class AutoRefCount {
public:
    AutoRefCount() : mpObject(0) {}
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* mpObject;
};
namespace SP {
}
namespace SP {
bool GetPropertyAsUint32Array(cPropertyList_s00de_23a0* pList, uint32_t nProperty,
                              int32_t* pnCount, uint32_t** ppValues);            // 0x006a0840
}
namespace SP {
static __forceinline bool GetPropertyAsString16(cPropertyList_s00de_23a0* pList, uint32_t nProperty, const wchar_t** ppOut) { return ::GetPropertyAsString16((const SP::cPropertyList*)pList, nProperty, (eastl::basic_string<wchar_t, eastl::allocator>*)ppOut); }
}
namespace SP {
static __forceinline uint32_t FNV1_String16(const wchar_t* pString, uint32_t nSeed, uint32_t nSalt) { return EA::Hash::FNV1_String16(pString, nSeed, (int)nSalt); }
}
namespace SP {
class cString_s00de_23a0 {
public:
    cString_s00de_23a0(uint32_t nTable, uint32_t nKey, const wchar_t* pString);
    cString_s00de_23a0(const cString_s00de_23a0& other);   // 0x006b56f0
    __forceinline ~cString_s00de_23a0() { AsString(this)->SP::cString::~cString(); }   // 0x006b5240
    uint32_t mnTable;                // +0x00
    uint32_t mnKey;                  // +0x04
};
}
namespace SP {
void InsertStringEntry(void* pTable, uint32_t nKey, const cString_s00de_23a0& value, bool bFlag);  // 0x00de19a0
}
// The game's hash_map<uint32_t, vector<uint32_t>> insert, as _at_00ae0000.cpp defines it.
namespace Ns00aeb3e0 {
struct HashNode;
struct HashInsertResult { HashNode* mpNode; void** mpBucket; bool mbInserted; };
struct UniqueKeys {};
struct HashTable {
    void* Insert(HashInsertResult* __restrict out, const unsigned int* key, UniqueKeys);   // 0x00aeb960
};
}
namespace SP {
static __forceinline void DeleteArray(void* p) { ::operator delete[](p); }   // 0x00f47380
}
struct sHashNode;
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
// eastl::vector<uint32_t> in its retail layout (0x14 bytes).
struct sU32Storage {
    uint32_t* mpBegin;      // +0x00
    uint32_t* mpEnd;        // +0x04
    uint32_t* mpCapacity;   // +0x08
    uint32_t mAllocator[2]; // +0x0c
    sU32Storage() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    // VectorBase(n, allocator).  Retail's linker kept another unit's copy (0x004aa350); the body is here because the
    // compiler has to see that it does not write the source vector through `allocator`.
    __declspec(noinline) sU32Storage(uint32_t n, const uint32_t& allocator)
    {
        (void)allocator;
        mpBegin = n ? (uint32_t*)::operator new[](n * sizeof(uint32_t)) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct sU32List : sU32Storage {
    // noalias: retail's compiler knew that it keeps no address of the caller's locals, which then share stack slots.
    __declspec(noalias) void InsertAt(uint32_t* pWhere, const uint32_t* pValue);   // 0x004558a0
    sU32List() {}
    sU32List(const sU32List& x)
        : sU32Storage(x.mpEnd - x.mpBegin, x.mAllocator[0]) {
        mpEnd = (uint32_t*)memcpy(mpBegin, x.mpBegin, (char*)x.mpEnd - (char*)x.mpBegin) + (x.mpEnd - x.mpBegin);
    }
    ~sU32List() {
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            SP::DeleteArray(mpBegin);
    }
    void push_back(const uint32_t& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint32_t(value);
        else
            InsertAt(mpEnd, &value);
    }
};
struct sHashNode {
    uint32_t mnKey;         // +0x00
    sU32List mValues;       // +0x04
    sHashNode* mpNext;      // +0x18
};
struct sTableIterator {
    sHashNode* mpNode;      // +0x00
    sHashNode** mppBucket;  // +0x04
};
struct sKeyValuePair {
    uint32_t mnKey;         // +0x00
    sU32List mValues;       // +0x04
    __forceinline sKeyValuePair(const uint32_t& key, const sU32List& values) : mnKey(key), mValues(values) {}
};
struct sHashTable {
    uint32_t mnFlags;         // +0x00  (left untouched by the ctor)
    sHashNode** mpBuckets;    // +0x04
    uint32_t mnBucketCount;   // +0x08
    uint32_t mnElementCount;  // +0x0c
    float mfMaxLoadFactor;    // +0x10
    float mfGrowthFactor;     // +0x14
    uint32_t mnPad18;         // +0x18
    uint32_t mnPad1c;         // +0x1c
    sHashTable() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnElementCount(0),
                   mnPad18(0), mnBucketCount(1), mpBuckets((sHashNode**)eastl::gpEmptyBucketArray) {}
    // noalias: as for sU32List::InsertAt above.
    __declspec(noalias) void Find(sTableIterator* pIt, const uint32_t* pKey) const;   // 0x00aea1b0
    __forceinline void Insert(const sKeyValuePair& pair) {
        Ns00aeb3e0::HashInsertResult result;
        ((Ns00aeb3e0::HashTable*)this)->Insert(&result, &pair.mnKey, Ns00aeb3e0::UniqueKeys());
    }
    __forceinline void DestroyBuckets(sHashNode** pBuckets, uint32_t nBucketCount) { ((void (__thiscall*)(void*, sHashNode**, uint32_t))::destroy_hash_buckets)(this, pBuckets, nBucketCount); }     // 0x00aeb030
    __forceinline void DestroyStringBuckets(sHashNode** pBuckets, uint32_t nBucketCount) { ((void (__thiscall*)(void*, sHashNode**, uint32_t))::FUN_00de2350)(this, pBuckets, nBucketCount); } // 0x00de2350
    void Reset() {
        DestroyBuckets(mpBuckets, mnBucketCount);
        mnElementCount = 0;
    }
    void ResetStrings() {
        DestroyStringBuckets(mpBuckets, mnBucketCount);
        mnElementCount = 0;
    }
    void Free() {
        DestroyBuckets(mpBuckets, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            SP::DeleteArray(mpBuckets);
    }
    void FreeStrings() {
        DestroyStringBuckets(mpBuckets, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            SP::DeleteArray(mpBuckets);
    }
};
class cPropertyTableTriple {
public:
    sHashTable mTable0;     // +0x00
    sHashTable mTable1;     // +0x20
    sHashTable mTable2;     // +0x40
    cPropertyTableTriple() {}   // inlined into 0x00de2d00
    void LoadStringPairs(uint32_t nObject, uint32_t nProperty);   // 0x00de28f0
    void Clear();                                                 // 0x00de29f0
    void Destroy();                                               // 0x00de2a50
    void AddValue1(uint32_t nKey, uint32_t nValue);               // 0x00de2ae0
    void AddValue0(uint32_t nKey, uint32_t nValue);               // 0x00de2bf0
    void LoadGroup0(uint32_t nObject, uint32_t nProperty);        // 0x00de2e20
    void LoadGroup1(uint32_t nObject, uint32_t nProperty);        // 0x00de2ed0
};
class cUIPropertyBase {
public:
    cUIPropertyBase();
};
class cUIPropertyTableSet : public cUIPropertyBase {
public:
    virtual ~cUIPropertyTableSet();                               // 0x00de2de0
    cUIPropertyTableSet();                                        // 0x00de2d00
    void Init();                                                  // 0x00de2f80
    uint32_t mnPad04;               // +0x04 (never touched)
    EA::Stopwatch_s00de_23a0 mTimer;           // +0x08
    uint32_t mnPad20;               // +0x20
    uint32_t mnPad24;               // +0x24
    uint32_t mnPad28;               // +0x28
    uint32_t mnPad2c;               // +0x2c
    uint32_t mnPad30;               // +0x30
    IRefCounted* mpListener;        // +0x34
    uint32_t mnPad38;               // +0x38
    uint32_t mnPad3c;               // +0x3c
    cPropertyTableTriple mTables;   // +0x40
    uint8_t mbA0;                   // +0xa0
    uint32_t mnPadA4;               // +0xa4
    uint32_t mnPadA8;               // +0xa8
    uint32_t mnPadAC;               // +0xac
    void* mpB0;                     // +0xb0
    uint32_t mnPadB4;               // +0xb4
    EA::Stopwatch_s00de_23a0 mTimer2;          // +0xb8
    uint8_t mbD0;                   // +0xd0
    uint32_t mnPadD4;               // +0xd4
    uint32_t mnPadD8;               // +0xd8
    uint32_t mnPadDC;               // +0xdc
    uint32_t mnPadE0;               // +0xe0
};
class cUIWindow_s00de_23a0;
class cStarEntry;
class cWindowManager {
public:
    __forceinline cUIWindow_s00de_23a0* FindWindowByID(uint32_t nID) { return (cUIWindow_s00de_23a0*)((::GlobalUI*)this)->FindWindowByID((void*)nID); }    // 0x00e012b0
};
class cSPUIGlobalUI_s00de_23a0 {
public:
    uint8_t mnPad000[0x101];        // +0x000
    uint8_t mbMenuActive;           // +0x101
    uint8_t mbOverlayActive;        // +0x102
    uint8_t mnPad103[0x05];         // +0x103
    int32_t mnMode;                 // +0x108
    uint8_t mnPad10c[0x78];         // +0x10c
    cWindowManager* mpWindows;      // +0x184
    uint8_t mnPad188[0x50];         // +0x188
    cStarEntry** mppStars;          // +0x1d8
    cStarEntry** mppStarsEnd;       // +0x1dc
    cStarEntry** mppStarsCapacity;  // +0x1e0
    uint8_t mnPad1e4[0x0d];         // +0x1e4
    uint8_t mbNoCallouts;           // +0x1f1
    uint8_t mnPad1f2[0x7e];         // +0x1f2
    uint8_t mbGalaxyOpen;           // +0x270
    __forceinline void SetCalloutEnabled(int bEnabled);          // 0x00de53d0
    __forceinline void SetEditorMode(int nMode, int nArg);       // 0x00de86d0
    __forceinline void UpdateCalloutWindows();                   // 0x00de5260
};
#define gUI GALAXY_UI_AS(::cSPUIGlobalUI_s00de_23a0*)                   // 0x016a1344
Matrix3 gCalloutMatrix;               // 0x016a1184
cSPVector3 gCalloutTranslation;          // 0x016a11a8
struct cAppSettings {
    uint8_t mnPad00[0x1c];      // +0x00
    uint8_t mbFreeCam;          // +0x1c
};
static __forceinline cAppSettings* GetSetting3_s00de_23a0() { return (cAppSettings*)SP::AssetBrowser(); }  // 0x00401030
class cUIWindow_s00de_23a0 {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    virtual bool IsPlaying();                                  // +0x28
    VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19)
    VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28)
    VSLOT(29) VSLOT(30)
    virtual void SetVisible(bool bVisible, bool bFlag);        // +0x7c
};
static __forceinline void SetWindowScale(cUIWindow_s00de_23a0* pWindow, float fX, float fY) { SetWindowScaleXY((UIWindowInterface*)pWindow, fX, fY); }
static __forceinline void CalloutMessageBox(void* pOwner, const void* pMsgSpec) { FUN_00809db0(pOwner, pMsgSpec); }
static __forceinline void GetCameraBasis(float* pfA, float* pfB) { HelpWFun(pfA, pfB); }
struct sPositionEvent {
    int32_t mFrom[3];       // +0x00
    int32_t mTo[3];         // +0x0c
    int32_t mnPad18;        // +0x18
    int32_t mnPad1c;        // +0x1c
    int32_t mnPad20;        // +0x20
    int32_t mnType;         // +0x24
    int32_t mnPad28;        // +0x28
};
extern "C" void* __cdecl FUN_00ef19f0();   // 0x00ef19f0
static __forceinline sPositionEvent* ResetPositionEvent() { return (sPositionEvent*)FUN_00ef19f0(); }
class cEventDispatcher {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    virtual void Dispatch(uint32_t nEventId);                    // +0x28
};
static __forceinline cEventDispatcher* GetEventDispatcher() { return (cEventDispatcher*)SP::StateManager(); }
class cUICalloutSequencer {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22)
    virtual void OnCalloutEnded();                                // +0x5c
    void Update(float fDeltaTime);                                // 0x00de23a0
    uint8_t mbBlocked;              // +0x04
    uint8_t mnPad05[0x03];          // +0x05
    EA::Stopwatch_s00de_23a0 mTimer;           // +0x08
    uint8_t mbStarted;              // +0x20
    uint8_t mbPreviousFreeCam;      // +0x21
    uint8_t mnPad22[0x02];          // +0x22
    int32_t mnValue24;              // +0x24
    int32_t mnValue28;              // +0x28
    int32_t mnValue2C;              // +0x2c
    int32_t mnCountdown;            // +0x30
    IVisualEffect* mpEffect;        // +0x34
    uint32_t mnEventID;             // +0x38
    uint32_t mnPad3C;               // +0x3c
    uint32_t mnPad40;               // +0x40
    uint32_t mnPad44;               // +0x44
    void* mpOwner;                  // +0x48
    uint8_t mnPad4C[0x54];          // +0x4c
    uint8_t mbA0;                   // +0xa0
    uint8_t mnPadA1[0x03];          // +0xa1
    uint32_t mnPadA4;               // +0xa4
    uint32_t mnPadA8;               // +0xa8
    uint32_t mnPadAC;               // +0xac
    void* mpB0;                     // +0xb0
    uint32_t mnPadB4;               // +0xb4
    EA::Stopwatch_s00de_23a0 mTimer2;          // +0xb8
    uint8_t mbD0;                   // +0xd0
};

class cEffectSet;
struct cCalloutOwner {
    uint32_t mnID;              // +0x00
    uint8_t mnPad04[0xb4];      // +0x04
    cEffectSet* mpEffectSet;    // +0xb8
};
class cPlanetRecord_s00de_23a0 {
public:
    void Setup(const void* pSource);                          // 0x00b28850 (thiscall, ret 4)
};
cPlanetRecord_s00de_23a0* GetPlanetRecord();                             // 0x00b3d340 (no arguments: mov eax,[g]; ret)
class cStarManager_s00de_23a0 {
public:
    void UpdateRolloverStars();                               // 0x00bb6040
    void UpdateStarEffects();                                 // 0x00bb7620
};
static __forceinline cStarManager_s00de_23a0* StarManager() { return (cStarManager_s00de_23a0*)::SP::StarManager(); }   // 0x00b3d2a0
class cEffectSet {
public:
    void SetFlag(int nFlag);                                  // 0x00df6850
    __forceinline void Highlight(int nFlag);                                // 0x00df6700
};
class cRolloverManager {
public:
    void SetupRolloverStarEffects();                          // 0x00df8330
};
static __forceinline cRolloverManager* GetRolloverManager() { return (cRolloverManager*)PollenManager(); }                       // 0x00df5f40
static __forceinline void* GetGameData() { return SP::StatusDisplay(); }
class cGameDataIface {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    virtual cGameDataIface* GetSub();                         // +0x20
    VSLOT(9) VSLOT(10) VSLOT(11) VSLOT(12)
    virtual void SetStar(uint32_t nID, bool bValue);           // +0x34
};
class cStarEntry {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11)
    virtual void SetFlag(int nFlag);                          // +0x30
};
class cUIHintTrigger {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22)
    virtual void OnTriggerEnded();                            // +0x5c
    void Tick(float fDeltaTime);                              // 0x00de3130
    void Close();                                             // 0x00de3240
    uint32_t mnPad04;           // +0x04 (never touched)
    EA::Stopwatch_s00de_23a0 mTimer;           // +0x08
    uint32_t mnValue20;         // +0x20
    uint8_t mnPad24[0x1c];      // +0x24
    int32_t mnCountdown;        // +0x40
    uint32_t mnCalloutID;       // +0x44
    cCalloutOwner* mpOwner;     // +0x48
};
struct sString16 {
    const wchar_t* mpBegin;      // +0x00
    const wchar_t* mpCapacity;   // +0x04
    const wchar_t* mpEnd;        // +0x08
    sString16() {
        mpBegin = gEmptyString16;
        mpCapacity = gEmptyString16;
        mpEnd = gEmptyString16 + 1;
    }
    ~sString16() {
        if ((((uint32_t)mpEnd - (uint32_t)mpBegin) & 0xfffffffe) > 2)
            SP::DeleteArray((void*)mpBegin);
    }
};
extern cPropertyList_s00de_23a0* gScriptProperties;   // 0x015a2df8
// ---- items of slice s00de23a0 end

// ---- items of slice s00de41b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_00806e40(void* pWindow, int nA, int nB);                      // 0x00806e40 AutoSizeWindowForText
extern "C" void  __cdecl FUN_00806ee0(void* pWindow, float fDelta);                        // 0x00806ee0
extern "C" void  __cdecl FUN_00ae2e40(void* pStream, void* pValue);                        // 0x00ae2e40
static __forceinline void* FUN_00921580(void* pNode) { return RBTreeIncrement((RBNode*)pNode); }
static __forceinline void* FUN_00688fa0(const wchar_t* szName) { return CommitJob(szName); }
static __forceinline void FUN_006891f0(const wchar_t* szFrom, const wchar_t* szTo) { JobCommitFile(szFrom, szTo); }
static __forceinline void* FUN_009512c0() { return (void*)::EA::UTFWin::GetDefaultAllocator_009512c0(); }                                                   // 0x009512c0 heap
static __forceinline void* FUN_009512d0(int nSize, int nAlign, const char* szTag, void* pHeap) { return ((void* (__cdecl*)(int, int, const char*, void*))::AllocAligned)(nSize, nAlign, szTag, pHeap); } // 0x009512d0 allocate
static __forceinline void* FUN_00b3d2a0() { return (void*)::SP::StarManager(); }                                                   // 0x00b3d2a0 SP::StarManager
static __forceinline void* FUN_00b3d4d0() { return ::SP::TribeRelationshipManager(); }   // 0x00b3d4d0 trigger manager
static __forceinline void* FUN_0067dd10() { return SP::App(); }
static __forceinline void* FUN_0067ddd0() { return SP::EffectsManager(); }
uint8_t g_bGalaxyActive = 0;                // 0x016a1348
EA::ResourceMan::Key gGameEntryLightingKey;   // 0x016a0d18
extern uint32_t        g_dw1897c18;                    // 0x01897c18
extern uint32_t        g_dw15a38b8;                    // 0x015a38b8
extern uint32_t        g_dw15a41d4;                    // 0x015a41d4
extern uint32_t        g_dw15a3860;                    // 0x015a3860
typedef unsigned int uint32;
struct Property {
    char pad[0x12];
    short type;                 // +0x12, 9 = int
    int* GetInt();              // thiscall, returns int& (asm: Property::GetInt)
};
struct PropertyList {
    virtual void v0();
    virtual void Release();     // slot 1
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual bool GetProperty(uint32 id, Property** out);  // slot 9 (+0x24)
};
struct PropertyListRef {
    PropertyList* p;
    PropertyListRef() : p(0) {}
    void Reset() {
        if (p) {
            PropertyList* old = p;
            p = 0;
            old->Release();
        }
    }
};
struct PropertyManager_s00de_41b0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual bool GetPropertyList(uint32 a, uint32 b, PropertyListRef* out);  // slot 11 (+0x2c)
};
static __forceinline PropertyManager_s00de_41b0* GetPropertyManager() { return (PropertyManager_s00de_41b0*)SP::PropertyManager(); }
static __forceinline void* FUN_00b3d230_s00de_41b0() { return (void*)::SP::GonzagoSystem(); }   // 0x00b3d230
class cSPUILayout_s00de_41b0;
class tGUIObject;
class cDownloadDialog_s00de_41b0;
class cPanelIDs_s00de_41b0 {                                      // 0x016a1344
public:
    uint8_t  mPad000[0xc8];
    bool     mb0c8;                                    // +0x0c8
    bool     mb0c9;                                    // +0x0c9
    uint8_t  mPad0ca[0x108 - 0xca];
    int32_t  mn108;                                    // +0x108
};
#define kGUI_PanelIDs_s00de_41b0 GALAXY_UI_AS(::cPanelIDs_s00de_41b0*)                  // 0x016a1344
cDownloadDialog_s00de_41b0* g_pDownloadDialogA = 0;            // 0x016a15f8
cDownloadDialog_s00de_41b0* g_pDownloadDialogB = 0;            // 0x016a15f4
struct tRect_s00de_41b0 {
    float mfLeft, mfTop, mfRight, mfBottom;
    tRect_s00de_41b0(float fLeft, float fTop, float fRight, float fBottom) : mfLeft(fLeft), mfTop(fTop), mfRight(fRight), mfBottom(fBottom) {}
};
class tGUIObject {                                     // an SPUI window / widget
public:
    virtual void        v00();
    virtual void        v04();
    virtual void        v08();
    virtual tGUIObject* v0c(uint32_t nID);             // +0x0c
    virtual void        v10();
    virtual void        v14();
    virtual void        v18();
    virtual void        v1c();
    virtual void        v20();
    virtual void        v24();
    virtual void        v28(int nID, bool bState);              // +0x28
    virtual void        v2c();
    virtual void        v30();
    virtual void        v34();
    virtual const tRect_s00de_41b0& v38();              // +0x38  returns the window rect
    virtual void        v3c();
    virtual void        v40();
    virtual void        v44();
    virtual void        v48();
    virtual void        v4c();
    virtual void        v50();
    virtual void        v54();
    virtual void        v58();
    virtual void        v5c();
    virtual void        v60();
    virtual void        v64();
    virtual void        v68();
    virtual void        v6c(const tRect_s00de_41b0& rect); // +0x6c
    virtual void        v70();
    virtual void        v74(float fA, float fB);        // +0x74
};
class cSPUILayout_s00de_41b0 {                                     // a named SPUI layout
public:
    uint8_t     mPad00[0x18];
    tGUIObject* __thiscall FindWindowByID(uint32_t nID, int nFlag); // 0x008105b0
};
class tEntryIface38 {                                   // the entry's UI-forwarding interface at +0x38
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual bool v18(uint32_t a, uint32_t b);                       // +0x18
    virtual bool v1c(uint32_t a, uint32_t b);                       // +0x1c
    virtual bool v20(float fA, float fB, int c);                    // +0x20
    virtual bool v24(uint32_t a, float fB, float fC, uint32_t d);   // +0x24
    virtual bool v28(uint32_t a, float fB, float fC, uint32_t d);   // +0x28
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40(uint32_t a);                                   // +0x40
};
class tEntryIface2c {                                   // the entry's notification sink at +0x2c
public:
    virtual void v0(uint32_t nArg);                                 // +0x00
    virtual void v4(void* pObj, uint32_t nArg);                     // +0x04
};
class tGameMode {                                       // the game-mode object at +0xf0
public:
    uint8_t mPad00[0x3c];
    int32_t mn3c;                                       // +0x3c
    uint8_t mPad40[4];
    uint8_t mObj44[0x10];                               // +0x44  handed to the download dialog
    __forceinline bool FUN_00e205d0();                     // 0x00e205d0
    __forceinline void FUN_00e20860();                     // 0x00e20860
};
class tTriggerMgr {                                     // the trigger manager (0x00b3d4d0)
public:
    uint8_t mPad00[0x2c];
    int32_t mn2c;                                       // +0x2c
    __forceinline void FUN_00adffd0() { ((s00adf840::Sim*)this)->resetAll(); }   // 0x00adffd0
};
class tBannerList {
public:
    int __thiscall FUN_00ba6d80(uint32_t nID);          // 0x00ba6d80
};
class tBBoxOwner {
public:
    uint32_t __thiscall FUN_0080dc90();                 // 0x0080dc90
    void     __thiscall FUN_0080dc50(void* pArg);       // 0x0080dc50
};
struct cSelf_s00fd_cd40 { bool f(int p); };   // 0x00b5cde0, SPGonzago/_at_00b50000.cpp
class tBoundObj {                                       // the object at +0x168
public:
    uint8_t mPad00[0x0c];

};
class cDownloadDialog;
__declspec(noinline) cDownloadDialog* __fastcall cDownloadDialog_ctor_5c80(cDownloadDialog* self);   // 0x00df5c80
class cDownloadDialog_s00de_41b0 {
public:
    uint8_t mPad00[0x2c];
    int32_t mn2c;                                       // +0x2c
    __forceinline void FUN_00df5540();                     // 0x00df5540
    __forceinline bool FUN_00df5830(void* pArg);           // 0x00df5830
    __forceinline void FUN_00df58f0();                     // 0x00df58f0
    bool __thiscall FUN_00df59c0(void* pArg);           // 0x00df59c0
    __forceinline void FUN_00df55b0(int nArg);             // 0x00df55b0
    void __thiscall FUN_00df5670(char bFlag);           // 0x00df5670
    __forceinline void FUN_00df5aa0(char bFlag);       // 0x00df5aa0
    __forceinline cDownloadDialog_s00de_41b0* ctor5c80();             // 0x00df5c80
    cDownloadDialog_s00de_41b0* __thiscall ctor5940();             // 0x00df5940
    void __thiscall AddRef();                           // vtable slot 0
    void __thiscall Release();                          // vtable slot 1
};
class tFileStream {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
    virtual void s1c();                                 // +0x1c
};
class tFile {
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
virtual void v28();
    virtual void v2c();                                 // +0x2c
    tFileStream mStream;                                // +0x04
};
class C3 {                                              // the archive stream used to write the save
public:
    void* mpVtbl;                                       // +0x00
    void* mpState;                                      // +0x04
    void* mpSerialized;                                 // +0x08
    uint8_t mSerializerStorage[sizeof(SP::cVarListSerializer)];   // +0x0c, constructed in place below
    C3*  __thiscall ctorB(tFile* pFile, void* pA, void* pB, void* pC);  // 0x00693d60
    void __thiscall FUN_00693900();                     // 0x00693900
};
class tRBNode {
public:
    uint32_t m00, m04, m08, m0c;
    uint32_t mKey;                                      // +0x10
    uint32_t m14, m18;
    uint32_t mValue;                                    // +0x1c
};
class tRBTree {
public:
    uint32_t  m00;
    tRBNode*  mEnd;                                     // +0x04
    tRBNode*  mBegin;                                   // +0x08
    uint32_t  m0c, m10;
    uint32_t  mCount;                                   // +0x14
};
class tSimData {
public:
    uint32_t m00, m04, m08, m0c, m10, m14;
};
struct tSimAlloc {                                      // 0x28-byte allocation: 0x10 header + data
    uint8_t  mHead[0x10];
    tSimData mData;
};
class tSimElem {
public:
    uint32_t m0;                                        // +0x00
    uint32_t m4;                                        // +0x04
};
struct tSimVec {
    tSimElem* begin;
    tSimElem* end;
    tSimElem* cap;
};
struct tSimBuffer {                                     // the vector's buffer: a 4-byte refcount head
    uint32_t mnRefs;                                    // +0x00, i.e. buffer[-1]
    tSimElem maElems[1];                                // +0x04
};
class tSimContainer {
public:
    void __thiscall Init(void* pOut, int nA, int nB);           // 0x00596900
    void __thiscall Add(uint32_t a, uint32_t b, int nC);        // 0x00596da0
    void __thiscall Query(void* pOut, uint32_t nKey);           // 0x00596fc0
    void __thiscall Insert(uint32_t a, uint32_t b);             // 0x00596d70
    void __thiscall Clear();                                    // 0x005942e0
};
static __forceinline void AssignRef_s00de_41b0(void** ppTarget, void* pNew, int nAddSlot, int nRelSlot)
{
    void* pOld = *ppTarget;
    if (pNew != pOld) {
        if (pNew != 0)
            ((void(__thiscall*)(void*))VFN(pNew, nAddSlot))(pNew);
        *ppTarget = pNew;
        if (pOld != 0)
            ((void(__thiscall*)(void*))VFN(pOld, nRelSlot))(pOld);
    }
}
class tList2 {                                          // a two-pointer list header
public:
    tList2* mpNext;                                     // +0x00
    tList2* mpPrev;                                     // +0x04
};
class cGalaxyGameEntryImpl {
public:
    char       mPad00[0x04];
    RbTree57   mTree4;                                  // +0x04
    char       mPad18[0x20 - 0x18];
    union {
        struct {
            uint8_t  m20;                               // +0x20
            uint8_t  mPad21[3];                         // +0x21
            uint32_t m24;                               // +0x24
            uint32_t m28;                               // +0x28
            uint32_t m2c;                               // +0x2c
            uint32_t m30;                               // +0x30
            void*    m34;                               // +0x34
        };
        struct {
            tList2   mList20;                           // +0x20
            uint8_t  mPad28[0x04];
            tEntryIface2c* mp2c;                        // +0x2c
            uint8_t  mPad30[0x04];
            void*    mp34;                              // +0x34
        };
    };
    union {
        RbFind56 mRb38;                                 // +0x38
        struct {
            uint32_t m38;                               // +0x38
            uint32_t m3c;                               // +0x3c
        };
        tEntryIface38* mp38;                            // +0x38
    };
    uint8_t  mPad44[0x7c - 0x44];
    uint32_t m7c;                                       // +0x7c
    uint8_t  mPad80[0xa8 - 0x80];
    void*    ma8;                                       // +0x0a8
    void*    mac;                                       // +0x0ac
    uint8_t  mPadb0[8];                                 // +0x0b0
    uint32_t mb8;                                       // +0x0b8
    uint32_t mbc;                                       // +0x0bc
    uint32_t mc0;                                       // +0x0c0
    uint32_t mc4;                                       // +0x0c4
    int32_t  mc8;                                       // +0x0c8
    uint32_t mcc;                                       // +0x0cc
    uint8_t  md0;                                       // +0x0d0
    uint8_t  mPadd1[3];                                 // +0x0d1
    uint32_t md4;                                       // +0x0d4
    uint32_t md8;                                       // +0x0d8
    uint32_t mdc;                                       // +0x0dc
    uint32_t me0;                                       // +0x0e0
    uint8_t  mPade4[4];                                 // +0x0e4
    int32_t  me8;                                       // +0x0e8
    uint8_t  mec;                                       // +0x0ec
    uint8_t  med;                                       // +0x0ed
    uint8_t  mee;                                       // +0x0ee
    uint8_t  mef;                                       // +0x0ef
    tGameMode* mf0;                                     // +0x0f0
    uint8_t  mPadF4[0xfc - 0xf4];
    int32_t  mfc;                                       // +0x0fc
    union {
        struct {
            char mb100;                                 // +0x100  galaxy shown
            char mPad101[0x103 - 0x101];
            char mb103;                                 // +0x103
        };
        int32_t m100;                                   // +0x100
    };
    uint8_t  mPad104[0x108 - 0x104];
    int32_t  m108;                                      // +0x108
    union {
        int      mCurrentDword;                         // +0x10c
        int32_t  m10c;                                  // +0x10c
    };
    char*      mBegin;                                  // +0x110
    char*      mEnd;                                    // +0x114
    char       mPad118[0x144 - 0x118];
    union {
        cSPUILayout_s00de_5040 mLayout144;              // +0x144
        cSPUILayout_s00de_41b0 mLayoutB144;             // +0x144
    };
    union {
        void*  mpManager;                               // +0x15c  cGalaxyManager*
        void*  m15c;                                    // +0x15c
    };
    GalaxyHandleSlot mHandle160;                        // +0x160
    GalaxyHandleSlot mHandle164;                        // +0x164
    tBoundObj* m168;                                    // +0x168
    union {
        GalaxyHandleSlot mHandle16c;                    // +0x16c
        int32_t m16c;                                   // +0x16c
    };
    GalaxyHandleSlot mHandle170;                        // +0x170
    void*      mpHandleA;                               // +0x174
    void*      m178;                                    // +0x178
    uint8_t    mPad17c[0x184 - 0x17c];
    union {
        void*  mpGlobalUI;                              // +0x184  cSPUIGlobalUI*
        ::GlobalUI* mpGlobalUI184;                      // +0x184
    };
    uint8_t    mPad188[0x194 - 0x188];
    float      mf194;                                   // +0x194  minimum login-button width
    void*      m198;                                    // +0x198
    uint8_t    mPad19c[0x1a0 - 0x19c];
    GalaxyHandleSlot mHandle1a0;                        // +0x1a0
    uint8_t    mPad1a4[0x1b0 - 0x1a4];
    void*      mpHandleB;                               // +0x1b0
    uint8_t    mPad1b4[0x1ec - 0x1b4];
    int32_t    m1ec;                                    // +0x1ec
    uint8_t    mPad1f0;
    uint8_t    m1f1;                                    // +0x1f1
    uint8_t    mPad1f2[0x1f5 - 0x1f2];
    char       mFlag1f5;                                // +0x1f5
    uint8_t    mPad1f6[0x24c - 0x1f6];
    uint8_t    m24c;                                    // +0x24c
    uint8_t    mPad24d[0x254 - 0x24d];
    RBTreeThing mRbTree;                                // +0x254
    char       mPad260[0x271 - 0x260];
    char       mb271;                                   // +0x271  network-activity indicator preference

    uint32_t __thiscall FUN_00de0910(uint32_t key);
    void     __thiscall FUN_00de0a30(uint32_t nKey, void* pData);
    void     __thiscall FUN_00de0ae0(uint32_t arg);
    void     __thiscall FUN_00de0bc0(uint32_t nModeKey, uint32_t nContext, uint32_t nUserData);
    void     __thiscall FUN_00de0e90(uint32_t nKey, uint32_t* pValues, int nCount);
    void     __thiscall FUN_00de0f90();
    bool     __thiscall FUN_00de10a0(uint32_t key, uint32_t* pValues);
    void     __thiscall FUN_00de11a0();
    void     __thiscall FUN_00de1320();
    void     __thiscall FUN_00de1330(uint32_t nKey);
    void     __thiscall FUN_00de13d0(uint32_t nKey, uint32_t nArg);
    void     __thiscall FUN_00de1600(uint32_t* pValues);
    __forceinline void FUN_00ddd970() { ((void (__thiscall*)(void*))::FUN_00ddd970)(this); }
    void   __thiscall FUN_00de41b0();
    uint32_t __thiscall FUN_00de4360(uint32_t nID);
    void   __thiscall FUN_00de43b0(uint32_t nArg);
    bool   __thiscall FUN_00de43d0(uint32_t a, uint32_t b);
    bool   __thiscall FUN_00de4410(uint32_t a, uint32_t b);
    __declspec(noinline) bool   __thiscall FUN_00de4450(uint32_t a, float fB, float fC, uint32_t d);
    __declspec(noinline) bool   __thiscall FUN_00de44a0(uint32_t a, float fB, float fC, uint32_t d);
    bool   __thiscall FUN_00de44f0(float fA, float fB, uint32_t c);
    void   __thiscall FUN_00de4570(uint32_t nArg);
    void   __thiscall FUN_00de4590(void* pObj, uint32_t nArg);
    __declspec(noinline) uint32_t __thiscall GetStarRecord();
    void   __thiscall OnBrowserClosed();
    __declspec(noinline) int    __thiscall FUN_00de46e0();
    void   __thiscall OnActivate();  // 0x00de4720
    void   __thiscall FUN_00de4850();
    void   __thiscall FUN_00de4910();
    void   __thiscall FUN_00de4a70();
    void   __thiscall FUN_00de4b30();
    void   __thiscall FUN_00de4c20(char bFlag);
    void  UpdateLoginButton(char bShowName);  // 0x00de5040
    __declspec(noinline) void  ShowSaveDialog(void);           // 0x00de5260
    __declspec(noinline) void  FUN_00de52d0(void);           // 0x00de52d0
    __declspec(noinline) void  FUN_00de5300(void);           // 0x00de5300
    __declspec(noinline) void  FUN_00de5330(char p);         // 0x00de5330
    __declspec(noinline) void  ShowPublish(char p);         // 0x00de53d0
    void  ShowGalaxy(char bShow);      // 0x00de5470
    OutKey3* FUN_00de56f0(OutKey3& pOut, KeyNode* key); // 0x00de56f0
    RbIter57 FUN_00de57b0(RbNode57* parent, Key2* key, char flag); // 0x00de57b0
    void  FUN_00de5950(void);           // 0x00de5950
    __declspec(noinline) bool  FUN_00de5cb0(unsigned int a); // 0x00de5cb0
    void  FUN_00de5df0(void);           // 0x00de5df0
};
// ---- items of slice s00de41b0 end

// ---- items of slice s00de6170 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ERBTree {
    void*         mpNode;    // +0x00
    void*         mpLeft;    // +0x04  (begin(); self-linked while empty)
    void*         mpRight;   // +0x08  (== &mpLeft while empty)
    void*         mpRoot;    // +0x0c  (root passed to DoNukeSubtree)
    union {
        unsigned char mFlag;     // +0x10  red/black flag byte
        unsigned int  mFlagWord; // +0x10  the whole word, zeroed by init passes
    };
    unsigned int  mCount;    // +0x14
    void*         mpPad18;   // +0x18
    void DoNukeSubtree(void* root);   // 0x9a9600
    void* find(void* out, void* key);                  // 0xe5c780
    void  insert(void* out, void* key, unsigned int);  // 0xa17a70
};
struct CRefCounted {
    virtual void V00();      // +0x00
    virtual void Release();  // +0x04
    virtual void Destroy();  // +0x08
};
struct CWString {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08
};
struct CSPUILayout {
    unsigned int mData[6];      // +0x00 .. +0x17
    void Construct();           // 0x810000
    void Destroy();             // 0x811fe0
};
struct CDe1d8Block {
    unsigned int mBegin;        // +0x00
    unsigned int mEnd;          // +0x04
    unsigned int mCap;          // +0x08
    void Destroy();             // 0x4b5440
};
static __forceinline void EA_OperatorDelete(void* p) { ::operator delete[](p); }   // 0x00f47380
void __cdecl EA_Messaging_RemoveHandler(void* handler, void* a, void* b, void* c, void* d); // 0x571db0
__forceinline void FreeStringBuffer(wchar_t* begin, wchar_t* cap) {
    long bytes = (long)((char*)cap - (char*)begin);
    if (((bytes & ~1L) > 2) && begin != 0)
        EA_OperatorDelete(begin);
}
struct CGGEUserData {
    void*           mpVtbl00;      // +0x000
    void*           mpVtbl04;      // +0x004
    void*           mpVtbl08;      // +0x008
    void*           mpVtbl0c;      // +0x00c
    void*           mpHandler;     // +0x010 (EA::Messaging handler)
    void*           mHandlerArg0;  // +0x014
    void*           mHandlerArg1;  // +0x018
    void*           mHandlerArg2;  // +0x01c
    void*           mHandlerArg3;  // +0x020
    void*           mpHeap24;      // +0x024
    unsigned int    mZero28;       // +0x028
    unsigned int    mZero2c;       // +0x02c
    unsigned int    mPad30;        // +0x030
    unsigned int    mPad34;        // +0x034
    unsigned int    mZero38;       // +0x038
    ERBTree         mTree3c;       // +0x03c
    ERBTree         mTree58;       // +0x058
    ERBTree         mTree74;       // +0x074
    ERBTree         mTree90;       // +0x090
    ERBTree         mTreeAc;       // +0x0ac
    unsigned char   mFlagC8;       // +0x0c8
    unsigned char   mFlagC9;       // +0x0c9
    unsigned char   mPadCa[2];     // +0x0ca
    unsigned int    mZeroCc;       // +0x0cc
    CWString        mPath;         // +0x0d0
    unsigned int    mPadDc;        // +0x0dc
    unsigned int    mZeroE0;       // +0x0e0
    unsigned char   mFlagE4;       // +0x0e4
    unsigned char   mPadE5[3];     // +0x0e5
    unsigned int    mZeroE8;       // +0x0e8
    unsigned char   mByteEc;       // +0x0ec
    unsigned char   mByteEd;       // +0x0ed
    unsigned char   mByteEe;       // +0x0ee
    unsigned char   mByteEf;       // +0x0ef
    unsigned int    mZeroF0;       // +0x0f0
    unsigned char   mByteF4;       // +0x0f4
    unsigned char   mPadF5[3];     // +0x0f5
    unsigned int    mZeroF8;       // +0x0f8
    unsigned int    mZeroFc;       // +0x0fc
    unsigned char   mByte100;      // +0x100
    unsigned char   mByte101;      // +0x101
    unsigned char   mByte102;      // +0x102
    unsigned char   mFlag103;      // +0x103
    unsigned char   mByte104;      // +0x104
    unsigned char   mPad105[3];    // +0x105
    unsigned int    mZero108;      // +0x108
    unsigned int    mConst10c;     // +0x10c (initialised to 9)
    void*           mpHeap110;     // +0x110
    unsigned int    mZero114;      // +0x114
    unsigned int    mZero118;      // +0x118
    unsigned int    mPad11c;       // +0x11c
    unsigned int    mPad120;       // +0x120
    ERBTree         mTree124;      // +0x124
    unsigned int    mPad140;       // +0x140
    CSPUILayout     mLayout144;    // +0x144
    CRefCounted*    mpRef15c;      // +0x15c
    CRefCounted*    mpRef160;      // +0x160
    CRefCounted*    mpRef164;      // +0x164
    CRefCounted*    mpRef168;      // +0x168
    CRefCounted*    mpRef16c;      // +0x16c
    CRefCounted*    mpRef170;      // +0x170
    CRefCounted*    mpRef174;      // +0x174
    unsigned int    mZero178;      // +0x178
    unsigned char   mByte17c;      // +0x17c
    unsigned char   mPad17d[3];    // +0x17d
    unsigned int    mPad180;       // +0x180
    unsigned int    mZero184;      // +0x184
    unsigned int    mZero188;      // +0x188
    unsigned int    mZero18c;      // +0x18c
    unsigned int    mZero190;      // +0x190
    float           mZero194;      // +0x194
    CRefCounted*    mpRef198;      // +0x198
    CRefCounted*    mpRef19c;      // +0x19c
    CRefCounted*    mpRef1a0;      // +0x1a0
    CRefCounted*    mpRef1a4;      // +0x1a4
    CRefCounted*    mpRef1a8;      // +0x1a8
    CRefCounted*    mpRef1ac;      // +0x1ac
    CRefCounted*    mpRef1b0;      // +0x1b0
    CRefCounted*    mpRef1b4;      // +0x1b4
    CRefCounted*    mpRef1b8;      // +0x1b8
    CRefCounted*    mpRef1bc;      // +0x1bc
    CRefCounted*    mpRef1c0;      // +0x1c0
    CRefCounted*    mpRef1c4;      // +0x1c4
    CRefCounted*    mpRef1c8;      // +0x1c8
    CRefCounted*    mpRef1cc;      // +0x1cc
    CRefCounted*    mpRef1d0;      // +0x1d0
    CRefCounted*    mpRef1d4;      // +0x1d4
    CDe1d8Block     mBlock1d8;     // +0x1d8
    unsigned int    mPad1e4;       // +0x1e4
    unsigned int    mPad1e8;       // +0x1e8
    unsigned int    mZero1ec;      // +0x1ec
    unsigned char   mByte1f0;      // +0x1f0
    unsigned char   mByte1f1;      // +0x1f1
    unsigned char   mPad1f2[3];    // +0x1f2
    unsigned char   mByte1f5;      // +0x1f5
    unsigned char   mByte1f6;      // +0x1f6
    unsigned char   mPad1f7;       // +0x1f7
    unsigned int    mZero1f8;      // +0x1f8
    unsigned int    mZero1fc;      // +0x1fc
    unsigned int    mPad200[19];   // +0x200 .. +0x24b
    unsigned char   mByte24c;      // +0x24c
    unsigned char   mByte24d;      // +0x24d
    unsigned char   mPad24e[2];    // +0x24e
    void*           mpPtr250;      // +0x250
    ERBTree         mTree254;      // +0x254
    unsigned char   mByte270;      // +0x270
    unsigned char   mByte271;      // +0x271

    void FUN_00de6650(float x, float y);
};
struct CHeapCookie {
    unsigned int mCookie;   // +0x00 (immediately before the payload)
};
// ---- items of slice s00de6170 end

// ---- items of slice s00df10d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];   // 0x01667bac
uint32_t gNewGameFlowPropListID = 0x288cfa78;                     // 0x015a2df8
bool gbFlag16a0d60 = false;                                  // 0x016a0d60
extern const wchar_t kWStr_0x08d[] = L"0x%08d";                          // 0x0147e784 L"0x%08d"
extern const wchar_t kWStr_starLs[] = L"* %ls";                         // 0x0147e794 L"* %ls"
static __forceinline void FreeNode(void* p) { ::operator delete[](p); }   // 0x00f47380
namespace eastl {
class allocator_s00df_10d0 { public:
    allocator_s00df_10d0() {}
};
}
namespace eastl {
template <typename T> struct basic_string_s00df_10d0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s00df_10d0 mAllocator;
    basic_string_s00df_10d0()
        : mpBegin((T*)gEmptyString16), mpEnd((T*)gEmptyString16),
          mpCapacity((T*)gEmptyString16 + 1) {}
    __declspec(noalias) basic_string_s00df_10d0(const basic_string_s00df_10d0& other);   // 0x0056e2d0 (out of line in the original)
    __forceinline ~basic_string_s00df_10d0()
    {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            FreeNode(mpBegin);
    }
    basic_string_s00df_10d0& operator=(const basic_string_s00df_10d0& other)
    {
        if (&other != this)
            ((::WString*)this)->Assign((const wchar_t*)other.mpBegin, (const wchar_t*)other.mpEnd);
        return *this;
    }
    const T* c_str() const { return mpBegin; }
};
}
namespace eastl {
typedef basic_string_s00df_10d0<wchar_t> string16_s00df_10d0;
__declspec(noalias) string16_s00df_10d0 operator+(const string16_s00df_10d0& a, const wchar_t* b);   // 0x0057cba0
}
struct SpUIntVector { void DoInsertValue(unsigned* position, const unsigned& value); };   // UTFSpore_Win32/instantiate.cpp
namespace eastl {
template <typename T> class vector_s00df_10d0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s00df_10d0 mAllocator;

    vector_s00df_10d0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s00df_10d0()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            FreeNode(mpBegin);
    }

    void DoInsertValue(T* position, const T& value);   // 0x004558a0 (vector<uint32_t>)
    T& operator[](int i) { return mpBegin[i]; }
    unsigned getSize() const { return (unsigned)(mpEnd - mpBegin); }
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    }
};
template<class T> __forceinline void vector_s00df_10d0<T>::DoInsertValue(T* position, const T& value) { ((::SpUIntVector*)this)->DoInsertValue((unsigned*)position, (const unsigned&)value); }
}
using eastl::string16_s00df_10d0;
struct Property_s00df_10d0 {
    uint32_t mData[4];
    uint16_t mFlags;   // +0x10
    uint16_t mType;    // +0x12 (1 bool, 10 uint32)
    __forceinline bool* GetValueBool() { return ((const EA::Variant*)this)->GetBool(); }  // 0x0041e920
    uint32_t* GetValueUInt32(); // 0x0041ea00
};
struct cPropList {
    virtual int AddRef();
    virtual int Release();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
    virtual bool GetProperty(uint32_t id, Property_s00df_10d0*& result);   // +0x24
};
template <typename T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    ~intrusive_ptr()
    {
        if (mpObject)
            mpObject->Release();
    }
    intrusive_ptr& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    void reset_null()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
    intrusive_ptr& AsOutParam() { reset_null(); return *this; }
    T* get() const { return mpObject; }
};
typedef intrusive_ptr<cPropList> PropListPtr;
struct cPropManager {
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
    virtual bool GetPropertyListImpl(uint32_t instanceID, uint32_t groupID, PropListPtr& dst);   // +0x2c
virtual void pv12();
virtual void pv13();
virtual void pv14();
virtual void pv15();
virtual void pv16();
virtual void pv17();
    virtual void GetInstanceIDs(uint32_t groupID, eastl::vector_s00df_10d0<uint32_t>& dst);                   // +0x48
    bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropListPtr& dst)
    {
        dst.reset_null();
        return GetPropertyListImpl(instanceID, groupID, dst);
    }
};
static __forceinline cPropManager* PropertyManager_s00df_10d0() { return (cPropManager*)SP::PropertyManager(); }
namespace EA {
namespace Hash {
uint32_t FNV1_String8(const char* s, uint32_t seed, int lowercase);       // 0x00932e80
}
}
namespace EA {
namespace Hash {
static __forceinline uint32_t FNV1_String16(const wchar_t* s, uint32_t seed, bool lowercase) { return EA::Hash::FNV1_String16(s, seed, (int)lowercase); }
}
}
static inline uint32_t id(const char* s) { return EA::Hash::FNV1_String8(s, 0x811c9dc5, true); }
static inline uint32_t id(const wchar_t* s) { return EA::Hash::FNV1_String16(s, 0x811c9dc5, true); }
struct cAppSystem_s00df_10d0 {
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
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void v50();
    virtual bool IsFeatureEnabled();                        // +0x54
};
static __forceinline cAppSystem_s00df_10d0* AppSystem_s00df_10d0() { return (cAppSystem_s00df_10d0*)SP::AppSystem(); }  // 0x0067dd00
class IWindow_s00df_10d0 {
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
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(int flag, bool value);             // +0x7c
};
namespace EA {
namespace UTFWinControls {
class IWinComboBox_s00df_10d0 {
public:
    virtual int AddRef();                                   // +0x00
    virtual int Release();                                  // +0x04
virtual void v08();
virtual void v0c();
    virtual IWindow_s00df_10d0* ToWindow();                            // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void AddItem(const wchar_t* text);              // +0x20
virtual void v24();
virtual void v28();
    virtual void RemoveAll();                               // +0x2c
};
}
}
struct cGGEGlobal {
    uint8_t pad00[0x24];
    eastl::vector_s00df_10d0<uint32_t> mStarterWorlds;                 // +0x24
};
#define gpGGEGlobal GALAXY_UI_AS(::cGGEGlobal*)                             // 0x016a1344
namespace SP {
static __forceinline bool GetPropertyAsString16(const cPropList* list, uint32_t id, string16_s00df_10d0* out) { return ::GetPropertyAsString16((const SP::cPropertyList*)list, id, (eastl::basic_string<wchar_t, eastl::allocator>*)out); }
}
namespace SP {
class cGalaxyGameEntryUIStateMachine_s00df_10d0 {
public:
    bool FillStarterWorldCombo(EA::UTFWinControls::IWinComboBox_s00df_10d0* combo);         // 0x00df1ba0
};
}
unsigned char FUN_00685520(int index);   // 0x00685520, byte flag of a world layout entry
namespace SP {
bool GetPropertyAsUint32Array(cPropertyList const* list, unsigned int id, unsigned int& count, unsigned int*& values);   // 0x006a0840
}
bool GetPropertyAsString16Array(const cPropList* list, uint32_t id, int& count, eastl::string16_s00df_10d0*& dst);  // 0x006a0bc0
static __forceinline bool GetBoolProperty_s00df10d0(const cPropList* list, uint32_t id, bool& value)
{
    Property_s00df_10d0* prop;
    if (list && ((cPropList*)list)->GetProperty(id, prop) && prop->mType == 1) {
        value = *prop->GetValueBool();
        return true;
    }
    return false;
}
static __forceinline bool GetUInt32Property_s00df10d0(const cPropList* list, uint32_t id, uint32_t& value)
{
    Property_s00df_10d0* prop;
    if (list && ((cPropList*)list)->GetProperty(id, prop) && prop->mType == 10) {
        value = *((const EA::Variant*)prop)->GetUint32();
        return true;
    }
    return false;
}
// eastl::hash_map<uint32_t, uint32_t>::operator[] is 0x00ad3da0, defined as FUN_00ad3da0 in SPGonzago/MoreSmallFunctions.cpp.
// A macro, not an inline member: an extra inline layer changes which registers retail's code uses.
#define MAP_SLOT(map, key) (((uint32_t& (__thiscall*)(void*, const uint32_t&))FUN_00ad3da0)(&(map), key))
// hash_map<uint32_t, uint32_t>
struct hash_map_u32_u32_s00df10d0 {
    uint32_t mEmptyBases;   // the empty hash/equal functor bases occupy 4 bytes under MSVC
    eastl::hash_node<unsigned __int64>** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    eastl::allocator_s00df_10d0 mAllocator;

    void clear()
    {
        ((SP::Pollen::AssetIdSetFreeTable*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};
namespace SP {
enum GameState_s00df10d0 { kState_s00df10d0 = 0 };
// The retail class is larger than the development build's layout (hash_maps instead of maps, extra fields).
struct tNewGameFlow {
    void ReadPropList(uint32_t instanceID);

    __forceinline void AddPanel(GameState_s00df10d0 state)
    {
        uint32_t buttonID = kGUI_PanelButtonIDs[mNumPanels];
        MAP_SLOT(mStateToButtonMap, state) = buttonID;
        MAP_SLOT(mButtonToStateMap, kGUI_PanelButtonIDs[mNumPanels]) = state;
        uint32_t summaryID = kResetWindowIDs[mNumPanels];
        MAP_SLOT(mStateToSummaryFieldMap, state) = summaryID;
        mNumPanels++;
    }

    hash_map_u32_u32_s00df10d0 mButtonToStateMap;        // +0x00
    hash_map_u32_u32_s00df10d0 mStateToButtonMap;        // +0x20
    hash_map_u32_u32_s00df10d0 mStateToSummaryFieldMap;  // +0x40
    eastl::vector_s00df_10d0<uint32_t> mPanelOrder;      // +0x60
    uint32_t m70;
    eastl::vector_s00df_10d0<uint32_t> mFlowIDs;         // +0x74
    uint32_t m84;
    uint32_t mNumPanels;                                 // +0x88
    uint32_t mChooseYourPanelStringID;                   // +0x8c
    uint32_t mIdentitySummaryStringID;                   // +0x90
    uint32_t m94;
    uint32_t m98;
    uint32_t m9c;
    uint32_t mA0;
    uint32_t mA4;
    uint32_t mA8;
    uint32_t mAC;
    uint32_t mB0;
    uint32_t mB4;
    uint32_t mB8;
    bool mBC;
};

// Reads the "new game flow" property list: clears the panel maps and order, adds a panel for every enabled
// "ChooseXxx" bool, reads the string and layout IDs, and fills the two ID vectors.
// @ 0x00df10d0
void tNewGameFlow::ReadPropList(uint32_t instanceID)
{
    mStateToButtonMap.clear();
    mButtonToStateMap.clear();
    mPanelOrder.clear();
    PropListPtr propList;
    mNumPanels = 0;
    mChooseYourPanelStringID = 0;

    if (PropertyManager_s00df_10d0()->GetPropertyList(instanceID, 0, propList)) {

        bool bValue;
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseName"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)4);
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseDifficulty"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)5);
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseTheme"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)6);
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseSpecialty"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)7);
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseAssets"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)8);
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseCreature"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)3);
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseDiet"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)2);
        GetBoolProperty_s00df10d0(propList.get(), id("ChooseCreatureAndAssetsTogether"), bValue);
        if (bValue)
            AddPanel((GameState_s00df10d0)9);
        if (FUN_00685520(2)) {
            GetBoolProperty_s00df10d0(propList.get(), id("ChooseCaptainName"), bValue);
            if (bValue)
                AddPanel((GameState_s00df10d0)10);
        }

        MAP_SLOT(mStateToSummaryFieldMap, 1) = 0x05a72f75;

        GetUInt32Property_s00df10d0(propList.get(), 0x7075c07e, mChooseYourPanelStringID);
        GetUInt32Property_s00df10d0(propList.get(), 0xf2f72138, mIdentitySummaryStringID);
        GetBoolProperty_s00df10d0(propList.get(), 0x25844b66, mBC);
        GetUInt32Property_s00df10d0(propList.get(), 0x10b6634e, mAC);
        GetUInt32Property_s00df10d0(propList.get(), 0xb3ae8587, mB0);
        GetUInt32Property_s00df10d0(propList.get(), 0x525760b1, mB4);
        GetUInt32Property_s00df10d0(propList.get(), 0x182d5e45, m94);
        GetUInt32Property_s00df10d0(propList.get(), 0x0aa450b4, m98);
        GetUInt32Property_s00df10d0(propList.get(), 0xd07e6aee, m9c);
        GetUInt32Property_s00df10d0(propList.get(), 0x2a29cc75, mA0);
        GetUInt32Property_s00df10d0(propList.get(), 0x296042c0, mA4);
        GetUInt32Property_s00df10d0(propList.get(), 0xe10ae352, mA8);
        GetUInt32Property_s00df10d0(propList.get(), 0xd047a893, mB8);

        int count;
        uint32_t* values;
        if (GetPropertyAsUint32Array((const cPropertyList*)propList.get(), 0xc06f6c08, *(unsigned int*)&count, values)) {
            for (int i = 0; i < count; i++)
                mPanelOrder.push_back(values[i]);
        }

        mFlowIDs.clear();
        eastl::string16_s00df_10d0* names;
        if (::GetPropertyAsString16Array(propList.get(), 0x578f6aed, count, names)) {
            for (int i = 0; i < count; i++)
                mFlowIDs.push_back(id(names[i].c_str()));
        }
    }
}
}
// ---- items of slice s00df10d0 end

// ---- items of slice s00df3be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t kLevelWindowIDs[3] = { 0xb7c9952c, 0xa32e702d, 0x7d042d12 };        // 0x0147e7f4
struct WStr;
struct WStr {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08
    WStr(const wchar_t* s, int tag);        // 0x0041df50
    ~WStr();                                     // 0x00933960
    WStr& operator=(const WStr& o);              // 0x0057cb60
    WStr& operator=(const wchar_t* s);           // 0x005c3d90
};
__forceinline WString::WString(const wchar_t* psz, bool* pOk) { ((WStr*)this)->WStr::WStr(psz, (int)pOk); }
struct IWindow_s00df_3be0 {
    PV2 PV
    virtual IWindow_s00df_3be0* FindChild(uint32_t id);     // +0x0c
    PV4 PV2
    virtual uint32_t IsVisible();                // +0x28
    PV4 PV
    virtual int GetIndex();                      // +0x40
    PV8 PV4 PV2
    virtual void SetFlag(int flag, bool v);  // +0x7c
};
class cSPUILayout_s00df_3be0 { public:
    uint32_t pad[3];
    __forceinline IWindow_s00df_3be0* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s00df_3be0*)AsLayout(this)->FindWindowByID(id, recursive); }
};
struct IRefObj_s00df_3be0 {
    PV
    virtual void v1();   // +0x04
    PV
    virtual void v3(int arg);   // +0x0c
};
struct Zero3 {
    uint32_t x, y, z;
    Zero3() { x = 0; y = 0; z = 0; }
};
struct GGE_s00df_3be0 {
    uint8_t pad00[0x24];
    uint32_t* m24;                             // +0x24 (panel id table)
    uint8_t pad28[0x170];                      // +0x28 .. +0x197
    void* m198;
    IRefObj_s00df_3be0* m19c;
    __forceinline void Unk_de5d00(uint32_t id, void* cb, uint32_t v, const Zero3& zeros, int a, int b, int c);   // 0x00de5d00
    __forceinline void Unk_de86d0(int a, int b);                                                              // 0x00de86d0
};
#define gpGGE_s00df_3be0 GALAXY_UI_AS(::GGE_s00df_3be0*)   // 0x016a1344
struct cPanelThing { void Unk_bbac80(uint32_t v, int flag); };   // 0x00bbac80
struct cGameInfo_s00df_3be0 {
    uint32_t m00;            // +0x00
    uint32_t pad04[7];       // +0x04 .. +0x1f
    WStr m20;                // +0x20
    uint32_t pad2c[0x19];    // +0x2c .. +0x8f
    uint32_t m90;            // +0x90
    uint32_t pad94[5];
    uint32_t mA8;            // +0xa8
    uint32_t padac;
    uint32_t mB0;            // +0xb0
    cPanelThing* Unk_de4610();                  // 0x00de4610
    __forceinline cGameInfo_s00df_3be0& operator=(const WStr& s) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(*(const eastl::basic_string<wchar_t, eastl::allocator>*)&s); return *this; }   // 0x0057cb60
};
struct IAT {
    PV8
    virtual int GetState();   // +0x20
};
static __forceinline IAT* GetSystemAT_s00df_3be0() { return (IAT*)lk_v017::GetSystemAT(); }           // 0x00a206f0
static __forceinline int ATState()
{
    IAT* p = GetSystemAT_s00df_3be0();
    return p ? p->GetState() : 0;
}
struct DeadEnd { __forceinline void Fn_dde570() { ((void (__thiscall*)(void*))::CamCtl_ResetGlobals)(this); } };   // thiscall, no args (0x00dde570)
struct IEventSource;
struct GalaxyEvent;
struct cGGEUIStateBase_s00df_3be0 { uint32_t pad00[2]; };                    // +0x00
struct cGGEUICallback_s00df_3be0 { uint32_t mCallback; };                   // +0x08, the callback base passed to 0x00de5d00
struct cGalaxyGameEntryUIStateMachine_s00df_3be0 : cGGEUIStateBase_s00df_3be0, cGGEUICallback_s00df_3be0 {
    uint32_t pad0c[7];
    cSPUILayout_s00df_3be0 mLayout;                       // +0x28
    uint32_t pad34[0xf];
    uint8_t mb70;                              // +0x70
    uint8_t pad71[3];                          // +0x71 .. +0x73
    uint32_t m74;                              // +0x74
    uint8_t pad78[0x4a8];                      // +0x78 .. +0x51f
    uint32_t m520;                             // +0x520 (passed by address)
    uint8_t pad524[0xc4];
    uint32_t mCurrentButton;                   // +0x5e8
    uint8_t pad5ec[0x3c];
    cGameInfo_s00df_3be0* mpGameInfo;                     // +0x628

    void UpdateNavigationControls();           // 0x00def8c0
    void SetLevel(int level);                  // 0x00df2ea0
    __forceinline void Unk_df2550();                         // 0x00df2550
    __forceinline void Unk_deef20(uint32_t a, void* b, int c);   // 0x00deef20
    __forceinline void PickRandomAssets(int a);              // 0x00df3ab0
    __forceinline void Unk_df2660();                         // 0x00df2660
    __forceinline bool Unk_dec540(uint32_t a);               // 0x00dec540
    __forceinline void PickRandomVehicle();                  // 0x00df2d80
    __forceinline void PickRandomBuilding();                 // 0x00df2d60
    void PickRandomCreature();                 // 0x00df2bb0
    void SetCurrentState(int s);               // 0x00df0670
    __forceinline void MakeRandomName();                     // 0x00defc80
    __forceinline void SetStateSummaryText(int a, uint32_t b, uint32_t c);   // 0x00defd10
    __forceinline void SetupPanelA(uint32_t id);             // 0x00df2920
    void SetupPanelB(uint32_t id);             // 0x00df2770
    void Init(uint32_t id);                    // 0x00df32d0
    __forceinline void EditExistingAsset(uint32_t id);       // 0x00ded410
    __forceinline void Unk_deede0();                         // 0x00deede0
    __forceinline void MakeNewAsset(uint32_t id);            // 0x00dec7c0
    __forceinline void LoadAsset(uint32_t id);               // 0x00dec940

    void HandleEvent(uint32_t id);
    void SelectTheme(uint32_t theme);                  // 0x00defdd0
    bool FUN_00def7c0(WStr* str);                       // 0x00def7c0
    bool BeginNewGameFlow(uint32_t unused, GalaxyEvent* e);   // 0x00df43d0
};
struct IEventSource {
    PV4 PV2 PV
    virtual uint32_t GetEventId();                  // +0x1c
};
struct GalaxyEvent {
    IEventSource* source;   // +0x00
    uint32_t field04;       // +0x04
    uint32_t type;          // +0x08
    uint32_t field0c;       // +0x0c
    uint32_t data;          // +0x10
};
struct IPrefs {
    PV4 PV
    virtual void SetProperty(uint32_t id, const Variant& v);   // +0x14
};
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;
static __forceinline void GetBoolProperty(IPrefs* p, uint32_t id, bool* out) { GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)p, id, *out); }  // 0x00407190
static __forceinline int GetSaveArea(uint32_t id) { return (int)SP_GetSaveArea(id); }
static __forceinline void SaveResource(void* prefs, int area, char flag) { SP_SaveResource(prefs, area, flag); }
extern "C" IWinTextEdit* FUN_005febd0(IWindow_s00df_3be0* w) throw(...);   // 0x005febd0
struct cGalaxyGameEntryUIHost {
    uint8_t pad00[8];
    cGalaxyGameEntryUIStateMachine_s00df_3be0* mpState;              // +0x08
    __forceinline void Unk_e00670(uint32_t id, uint32_t arg);           // 0x00e00670
    void HandleUIEvent(uint32_t id, uint32_t arg);        // 0x00df46d0
};
// ---- items of slice s00df3be0 end

// ---- items of slice s00df6db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];   // 0x01667bac
static __forceinline void operator_delete_arr(void* p) { ::operator delete[](p); }   // 0x00f47380
extern char g_PlanetKey[];    // 0x16a0dd0
extern float g_ColorK;        // 0x1485720
struct cVec3 { float x, y, z; };
struct cRect4 {
  float x, y, w, h;
  cRect4() {}
  cRect4(const cRect4& r) : x(r.x), y(r.y), w(r.w), h(r.h) {}
};
struct cColorRGBA { float r, g, b, a; };
struct cZero3 { u32 a, b, c; };
struct cWStr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void DeallocateSelf();   // 0x933960
};
class cWin {
public:
  virtual void AddRef();                               // 0x00
  virtual void Release();                              // 0x04
virtual void s02();
virtual void* GetProperty(u32 id);
virtual void s04();
virtual void s05();
virtual void s06();
virtual u32 GetWindowID();
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
virtual void s12();
  virtual u32  GetThing();                             // 0x34
  virtual float* GetArea();                            // 0x38
virtual void s15();
virtual int GetIndex();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
  virtual void SetColor(u32 c);                        // 0x5c
  virtual void SetThing(u32 v);                        // 0x60
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
  virtual void SetVisible(int a, int b);               // 0x7c
  virtual void SetText(const void* p);                 // 0x80
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
  virtual void* FindHandler(u32 id);                   // 0xb4
  virtual void SetHandler(u32 id, void* p);            // 0xb8
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
virtual void s60();
virtual void s61();
virtual void s62();
virtual void s63();
virtual void s64();
  virtual void SetWindowArg(void* p);                  // 0x104
};
class cWindowManager_s00df_6db0 {
public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
  virtual void SetFocus(int a, cWin* w);               // 0x4c
};
class cAudioMgr {
public:
  bool Query(const cVec3* v);                          // 0xb7d4f0
  __forceinline void Fill(cVec3 v, int a, int b, int c, int d, cZero3* o1, cZero3* o2);   // 0xb7d440
};
class cModelObj {
public:
  cVec3* GetPos();                                     // 0xb8d8e0
};
class cPlanetModel_s00df_6db0 {
public:
  u32 pad[3];
  void Query(cZero3* a, cZero3* b, void* c);          // 0xe21260
  __forceinline void SetA(const void* p);                            // 0xe20d60
  __forceinline void SetB(float f);                                  // 0xe20d30
};
class cInfo {
public:
  u32 mFirst;                  // 0x00
  char pad04[0x2c];
  u32 m30;                     // 0x30
  char pad34[8];
  u32 m3c;                     // 0x3c
  char pad40[8];
  cSpeciesProfile* mpSpecies;  // 0x48
  char pad4c[0x5c];
  u32 mA8;                     // 0xa8
  unsigned char mFlagAC;       // 0xac
  char padAD[0xb];
  u32 mB8;                     // 0xb8
  __forceinline cInfo* Resolve();            // 0xde4610
  __forceinline cModelObj* Get(int i) { return (cModelObj*)((::n00bb9950::cStarRecord*)this)->GetPlanetRecord(i); }       // 0xbbaa60
};
class cMgr8c {
public:
  virtual void v00();
  virtual void AddRef();                               // 0x04
  virtual void Release();                              // 0x08
  void Attach(cWin* w, int flag);                      // 0x80dda0
};
class cSPBoundingBoxMgr {
public:
  cMgr8c* GetCollection();                             // 0x80f730
};
class cSPUILayout_s00df_6db0 {
public:
  char pad0[0x20];
  cWin* FindWindowByID(u32 id, int flag);              // 0x8105b0
    __forceinline void Shutdown(u32 flag) { AsLayout(this)->Shutdown(flag != 0); }
  __forceinline bool Init(const wchar_t* pName, int a, bool b, u32 c) { return AsLayout(this)->Init(pName, a, b, c); }   // 0x812160
};
extern "C" void    __cdecl Pollinator_00806d10(cWin* w, cRect4* r) throw(...);      // 0x806d10
static __forceinline cWin* FUN_00de3e00(cWin* w);
static __forceinline cAudioMgr* FUN_00b3d360_s00df_6db0() { return (cAudioMgr*)::SP::PlanetImpostorManager(); }
unsigned int __cdecl ColorRGBAToU32(const float* c); // 0x4580c0
static __forceinline void* GetRecorderState_s00df_6db0() { return (void*)::GetRecorderState(); }   // 0x435e90
namespace {

class cGameUIData : public cSPUILayout_s00df_6db0 {
public:
  cPlanetModel_s00df_6db0 mPlanet;        // 0x20
  int    mUIState;             // 0x2c
  cInfo* mpInfo;               // 0x30
  char pad34[0x58];
  cMgr8c* mpMgr;               // 0x8c
  bool SetUIState(int newState);
  bool SetLayout(const wchar_t* pName, void* pArg);
};

// =====================================================================================
// Slice s00df6db0 -- cGameUIData::SetLayout (0x00DF76C0): called with a layout name and a
// window argument, it tears the old screen down, builds the new one and hands the argument
// to the four panels that own a per-layout window.
// =====================================================================================
unsigned char gLayoutAlreadyBuilt;

// 0x0067CAD0 returns the bounding-box singleton, whose 0x0080F730 member yields the
// object stored in cGameUIData::mpMgr (refcounted, vtable +0x04 AddRef / +0x08 Release).
static __forceinline cSPBoundingBoxMgr* AddBoundingBox() { return (cSPBoundingBoxMgr*)SP::Canvas_0067cad0(); }  // 0x0067cad0

}  // namespace
class cGalaxyGameEntry;
class cStarManager_s00df_6db0;
struct cMessage {
  cWin* mpObject;              // 0x00
  cWin* mpWindow;              // 0x04
  u32   mId;                   // 0x08
  u32   mSub;                  // 0x0c
  char  pad10[8];
  cWin* mpWindow2;             // 0x18
};
class cEntryTable {
public:
  cGalaxyGameEntry*& GetEntry(int index) {
    return *(cGalaxyGameEntry**)((char*)this + index * 4);
  }
};
class cGalaxyGameEntry {
public:
  char pad00[0x80];
  char mSub80[0x2c];           // 0x80
  unsigned char mEntryKind;    // 0xac
  char padAD[0xb];
  cGameUIData* mpLayout;       // 0xb8

};
class cPushMatrixOwner {
public:
  void PushMatrix(const void* p);                      // 0x00ddfb50
};
struct cSpaceGame {
  char pad00[0x24];
  cEntryTable* mpArray24;      // 0x24  id -> entry table
  char pad28[0xa0];
  unsigned char mC8;           // 0xc8
  char padC9[0x2f];
  cGalaxyGameEntry* mpDisplayed;   // 0xf8
  cGalaxyGameEntry* mpPending;     // 0xfc
  char pad100[8];
  int   m108;                  // 0x108
  char pad10c[0x8c];
  cPushMatrixOwner* mp198;     // 0x198
  char pad19c[0xd5];
  unsigned char m271;          // 0x271
  cUIHints* GetUIHints();                              // 0x0067cac0
  __forceinline void ShowDialog(int a, int b);                     // 0x00de86d0
  __forceinline void FUN_00de9ec0();                                 // 0x00de9ec0
  __forceinline void ShowPublish(int a);                            // 0x00de53d0
};
struct cUISingleton48 {
  char pad00[0x48];
  cGalaxyGameEntry* mp48;      // 0x48
};
class cGalaxyGameEntryImpl_s00df_6db0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
  virtual void v5c(int a);                             // 0x5c
  virtual void v60(void* p, int b);                    // 0x60
  virtual void v64(cGalaxyGameEntry* p, float f1, float f2);   // 0x64

  bool DoMessage(u32 msg, cMessage* pMsg);             // 0x00df7830
  void SetPendingGame(cGalaxyGameEntry* pGame, char flag);     // 0x00df7af0
  void SetDisplayedEntry(cGalaxyGameEntry* pEntry);    // 0x00df7c20
};
#define g_16a1344 GALAXY_UI_AS(::cSpaceGame*)                          // 0x016a1344
cGalaxyGameEntryImpl_s00df_6db0* gpGameEntryInstance;
::EA::Text::Font* g_16a1570 = 0;                               // 0x016a1570
cGalaxyGameEntryImpl_s00df_6db0* g_16a15fc = 0;                // 0x016a15fc
cUISingleton48* gpUISingleton;
class cHintOwner {
public:
  void ResetHints();                                   // 0x00dda0d0
};
static __forceinline cHintOwner* GalaxyStarLinks(int a) { return ((cHintOwner* (__stdcall*)(int))::SP::GalaxyStarLinks)(a); }           // 0x00dd9190
class cStarManager_s00df_6db0 {
public:
  void SetStar();                                      // 0x00bbac80
};
// ---- items of slice s00df6db0 end

// ---- items of slice s00dfb5b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline void* EA_Allocate(uint32_t n, const char* name, int a, int b, const char* c, int d) { return (void*)::operator new[]((size_t)n, name, a, (unsigned)b, c, d); }   // 0x00f473a0

static __forceinline void EA_Free(void* p) { ::operator delete[](p); }   // 0x00f47380
extern "C" void  __cdecl FUN_00e00630();
static __forceinline void FUN_00810000(void* self) { AsLayout(self)->cSPUILayout::cSPUILayout(); }
static __forceinline void FUN_0093a560_fn(void* p, int a, int b) { ((::EA::Stopwatch*)p)->::EA::Stopwatch::Stopwatch(a, b != 0); }
struct Obj { Obj* fn257b0(); };   // SPGonzago/_at_00f20000.cpp
static __forceinline void FUN_00f257b0(void* p) { ((Obj*)p)->fn257b0(); }
static __forceinline void FUN_00811fe0(void* self) { ((LayoutHelper*)self)->DestroyLayout(); }
extern "C" void* __cdecl FUN_00ef19f0();
extern "C" void  __cdecl FUN_00de4850(void*);
extern "C" char  __cdecl FUN_00f56f0(wchar_t c);
extern "C" char  __cdecl FUN_005bf0e0(void* self, void** out);
static __forceinline char FUN_006419f0(void* self) { return (char)GetCreatorTypeEx((const ResourceKey*)self); }
int __cdecl f_00eecba0(void* self);
extern "C" void  __cdecl FUN_00ddb760();
extern "C" void  __cdecl FUN_00dfab20(int);
extern "C" void* __cdecl Vec38_AllocCopy(void* self, int n, void* first, void* last); // 0xdfb1b0
extern "C" void  __cdecl Vec38_Copy(void* first, void* last, void* dest);             // 0xdfb210
struct T12; struct Vec12 { T12* erase(T12* first, T12* last); };   // 0x0050f740, SPGonzago/SPStarManager.cpp
extern "C" void  __cdecl VecInsertKey(void* self, void* pos, void* val);
static __forceinline void FUN_00473500(void* dst, const void* src) { *(Vec20B*)dst = *(const Vec20B*)src; }   // 0x473500
extern wchar_t gEmptyString16[];   // 0x01667bac
extern wchar_t gEmptyString16[];   // 0x01667bac
extern "C" void* gpGlobalUI;   // 0x016c7aa4
extern "C" float g_scale_1485720;     // 0x1485720
extern "C" float g_depth_147eeac = -800.0f;     // 0x147eeac
static __declspec(noinline) void* AllocSizeD(uint32_t elements) {
  return EA_Allocate(elements * 0x44, "Simulator", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
}
struct SpVectorV { SpVectorV(const SpVectorV& other); };   // 0x00473460, SPBake/SmallFunctions.cpp
struct SubVec38 {                                  // 12-byte eastl vector at TypeB+0x1c
  uint32_t b, e, c;
  __forceinline void assign_00473460(const void* src);           // 0x473460 (thiscall, 1 arg)
  void assign_00473500(const void* src);           // 0x473500 (thiscall, 1 arg)
};
__forceinline void SubVec38::assign_00473460(const void* src) { ((SpVectorV*)this)->SpVectorV::SpVectorV(*(const SpVectorV*)src); }
struct Swarm_s00df_b5b0 {                                     // global swarm container (0xdd9190)
  __forceinline int GetLinkCount(int id) { return ((Swarm*)this)->GetLinkCount(id); }                       // 0xdda060
  __forceinline char IsReady() { return ((char (__thiscall*)(void*))::FUN_00dd91a0)(this); }                                  // 0xdd91a0
};
static __forceinline Swarm_s00df_b5b0* FUN_00dd9190_s00df_b5b0() { return (Swarm_s00df_b5b0*)::SP::GalaxyStarLinks(); }          // 0xdd9190
static inline void** Vt(void* p) { return *(void***)p; }
struct WString_s00df_b5b0 {                    // eastl::basic_string<wchar_t,eastl::allocator> (12 bytes)
  wchar_t* begin;                   // +0x00
  wchar_t* end;                     // +0x04
  wchar_t* cap;                     // +0x08
  void AllocateSelf(int n);                       // 0x429760
  void Assign(const wchar_t* b, const wchar_t* e); // 0x423650
  void push_back(wchar_t c);                      // 0x4f6510
  void RangeInitialize(const wchar_t* s);         // 0x579a90
};
struct CString {                    // SP::cString (0x14 bytes)
  uint32_t a0, a4, a8, ac, b0;
    __forceinline void CStrCtor(const CString* src) { AsString(this)->SP::cString::cString(*AsString(src)); }
  __declspec(noinline) CString* Assign(const CString* src); // 0x6b5430 (out of line in retail)
};
struct TypeC {                      // 0x38 bytes
  CString  cs;       // +0x00
  WString_s00df_b5b0  s1;       // +0x14
  uint32_t pad20;    // +0x20
  uint32_t f24;      // +0x24
  uint32_t f28;      // +0x28
  WString_s00df_b5b0  s2;       // +0x2c
  TypeC* CopyCtor(const TypeC* src);   // 0xdfb280
  __forceinline void   dtor_f280f0();                // 0xf280f0 (out of line)
};
struct TypeD {                      // 0x44 bytes
  uint32_t f0;       // +0x00
  TypeC    c;        // +0x04
  uint32_t pad3c;    // +0x3c
  uint32_t f40;      // +0x40
  TypeD* CopyCtor(const TypeD* src);   // element CopyPtrs_0042f530 (inline TypeC + fields)
  void   Dtor();                        // element dtor
};
struct TypeA {                      // 0x24 bytes
  float    f0;       // +0x00
  uint32_t f4;       // +0x04
  uint32_t f8;       // +0x08
  uint8_t  fC;       // +0x0c
  uint8_t  pad[3];   // +0x0d
  WString_s00df_b5b0  s;        // +0x10
  uint32_t f20;      // +0x20
  TypeA* CopyCtor(const TypeA* src);   // 0xdfb130
  void   Dtor();                        // element string dtor
};
struct TypeB {                      // 0x34 bytes
  float    f0;       // +0x00
  uint32_t f4, f8, fC, f10, f14, f18;  // +0x04..+0x1c
  SubVec38 v1c;                        // +0x1c eastl::vector (12 bytes)
  uint32_t pad28, pad2c;               // +0x28
  uint32_t f30;                        // +0x30
  TypeB* CopyCtorA(const TypeB* src);  // 0xdfb890
  TypeB* CopyCtorB(const TypeB* src);  // 0xdfbd00
};
struct Vec38 {                       // 0x38-byte element vector (12-byte header)
  uint32_t b, e, c;
  Vec38* Assign(const Vec38& x);      // 0xdfb720
};
struct VecA {                        // 0x24-byte element vector
  uint32_t b, e, c;
  void Insert(TypeA* position, const TypeA* value);  // 0xdfc000
};
struct BigSlot {                     // 0x38-byte slot at Big+0xc0 (ctor 0xf257b0)
  EA::ResourceMan::Key mKey;         // +0x00 copied into the output key vector by Update
  char                 pad0c[0x14];  // +0x0c .. +0x1f, no function here touches it
  uint8_t              mbHidden;     // +0x20 a slot with this set is not copied by Update
  char                 pad21[0x17];  // +0x21 .. +0x37
};
struct V3 { int x, y, z; };
struct GgeNewScenario {              // retail class of 0xdf97e0 .. 0xdfc500 (Big and UI_s00df_a5c0 are its two local names)
  void*    mpVtable;                 // +0x00 0x147ee50 (Init)
  char     pad04[4];
  void*    mpSecondaryVtable;        // +0x08 0x147ee4c (Init; the base ctor first stores 0x140b5a0)
  void*    mpEntriesBegin;           // +0x0c eastl vector of GgeEntry (Destroy, Init)
  void*    mpEntriesEnd;             // +0x10
  void*    mpEntriesCap;             // +0x14
  char*    mpItemsBegin;             // +0x18 vector of 0x44-byte items (DestroyVec18)
  char*    mpItemsEnd;               // +0x1c
  uint32_t mState;                   // +0x20 9 and 10 take Update, 0xb skips Update2's work
  uint32_t mNextState;               // +0x24 written 9 by FUN_aca0, FUN_ad50
  uint32_t mDelayFrames;             // +0x28 counted down by Update2
  char     pad2c[4];
  uint32_t mSlotCount;               // +0x30 entries of mSlots in use
  uint32_t mSelectedSlot;            // +0x34 index into mSlots (FUN_a5c0)
  WString_s00df_b5b0 mTitle;         // +0x38 (eastl wstring)
  char     pad44[4];
  cSPUILayout mLayout;               // +0x48 0x810000 ctor, 0x811fe0 dtor body
  EA::Stopwatch mStopwatch;          // +0x60 0x93a560 ctor
  uint32_t mFadeStage;               // +0x78 0, 1, 2 in Update2
  bool     mbKeyActive;              // +0x7c selects the Key refresh in Update
  char     pad7d;
  bool     mbRefreshPending;         // +0x7e
  bool     mbUnknown7f;              // +0x7f zeroed by Init; no function reads it, so its role is unknown
  bool     mbTransition;             // +0x80 selects the stopwatch-driven path of Update2
  char     pad81[3];
  void*    mpOverlayA;               // +0x84 released by Destroy and Update
  void*    mpOverlayB;               // +0x88
  V3       mStartPosition;           // +0x8c copied to the output record
  V3       mDropPosition;            // +0x98 FUN_aca0 stores the dropped position here
  V3       mCursorPosition;          // +0xa4 copied to the output record, also the lookup key of Update
  V3       mEndPosition;             // +0xb0
  char     padBc[4];
  BigSlot  mSlots[3];                // +0xc0
  WString_s00df_b5b0 mDisplayText;       // +0x168 text shown in two windows of the layout (FUN_af80) and stored under property 0x15a44c0 (Update); Check() strips characters FUN_00f56f0 rejects
};
struct Big : GgeNewScenario {
  void Init();          // 0xdfb9c0
  void Destroy();       // 0xdfbac0
  void DestroyVec18();  // 0xdfbb60
  void Update();        // 0xdfbd70
  void Update2(int);    // 0xdfc240
  char Check();         // 0xdfc500
  __forceinline void sub_dfa370();    // 0xdfa370 (thiscall)
  void sub_df9fc0();    // 0xdf9fc0 (thiscall)
  void sub_dfa790(int); // 0xdfa790 (thiscall, 1 arg)
};
struct B3Obj {                     // object returned by 0x00b3d360
  char   pad[0x20];
  void*  head;                     // +0x20 (self-referential while empty)
  __forceinline char   sub_de46e0();             // 0xde46e0 (thiscall)
};
struct Obj3c   { };          // 0xde7010 (thiscall) on g_16a1344 + 0x3c
struct Ec43    { __forceinline char sub_ec4320(); };          // 0xec4320 (thiscall)
struct Svc410  { };  // 0xe3e350 (thiscall, 3 args)
static __forceinline B3Obj* FUN_00b3d360_s00df_b5b0() { return (B3Obj*)::SP::PlanetImpostorManager(); }
static __forceinline Svc410* FUN_00b3d410_s00df_b5b0() { return (Svc410*)::SP::Adjectives(); }
#define g_16a1344_s00df_b5b0 GALAXY_UI_AS(char*)      // 0x16a1344
struct Vec3g { float x, y, z; };
struct Mat3g {                        // 0x24 bytes (cSPMatrix3)
  float m[9];
  void CopyCtor_0041cb40(const Mat3g* src);   // 0x41cb40 (thiscall, 1 arg)
};
extern "C" Vec3g g_vec_16a173c;       // 0x16a173c
extern "C" Mat3g g_mat_16a1718;       // 0x16a1718
struct Huge {
  void Destroy();       // 0xdfbba0
};
static void DestroyVec44(char* v) {
  char* e = *(char**)(v + 4);
  char* b = *(char**)(v);
  for (char* q = b; q < e; q += 0x44) ((TypeC*)(q + 4))->dtor_f280f0();
  b = *(char**)(v);
  if (b && *(int*)(b - 4) != 0) EA_Free(b);
}
CString* CString::Assign(const CString* src) {
  a0 = src->a0; a4 = src->a4; a8 = src->a8; ac = src->ac; b0 = src->b0;
  return this;
}
TypeC* TypeC::CopyCtor(const TypeC* o) {
  cs.CStrCtor(&o->cs);
  int n1 = (int)((char*)o->s1.end - (char*)o->s1.begin) >> 1;
  s1.begin = s1.end = s1.cap = 0;
  ((WStr_s0042_92a0*)&s1)->AllocateSelf(n1 + 1);
  memcpy(s1.begin, o->s1.begin, n1 * 2);
  s1.end = (wchar_t*)((char*)s1.begin + n1 * 2);
  *s1.end = 0;
  f24 = o->f24;
  f28 = o->f28;
  int n2 = (int)((char*)o->s2.end - (char*)o->s2.begin) >> 1;
  s2.begin = s2.end = s2.cap = 0;
  ((WStr_s0042_92a0*)&s2)->AllocateSelf(n2 + 1);
  memcpy(s2.begin, o->s2.begin, n2 * 2);
  s2.end = (wchar_t*)((char*)s2.begin + n2 * 2);
  *s2.end = 0;
  return this;
}
TypeA* TypeA::CopyCtor(const TypeA* o) {
  f0 = o->f0; f4 = o->f4; f8 = o->f8; fC = o->fC;
  int n = (int)((char*)o->s.end - (char*)o->s.begin) >> 1;
  s.begin = s.end = s.cap = 0;
  ((WStr_s0042_92a0*)&s)->AllocateSelf(n + 1);
  memcpy(s.begin, o->s.begin, n * 2);
  s.end = (wchar_t*)((char*)s.begin + n * 2);
  *s.end = 0;
  f20 = o->f20;
  return this;
}
void TypeA::Dtor() {
  if ((char*)s.cap - (char*)s.begin > 2 && s.begin) EA_Free(s.begin);
}
TypeD* TypeD::CopyCtor(const TypeD* o) {
  f0 = o->f0;
  c.CopyCtor(&o->c);
  f40 = o->f40;
  return this;
}
void TypeD::Dtor() { c.dtor_f280f0(); }
// ---- items of slice s00dfb5b0 end

// ---- items of slice s00dfc5b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl sub_f280f0(void* p);   // (element + 4) destructor
extern "C" void* __fastcall FUN_00dfc690(void* self, int dummy, unsigned n, void* first,
                                         void* last);                    // 0x00dfc690 (ret 0xc)
static __forceinline void* FUN_00dfc170(void* first, void* last, void* dest); // 0x00dfc170
struct S_00dfb850; void __stdcall FUN_00dfb850(S_00dfb850* first, S_00dfb850* last) throw();   // 0x00dfb850
static __forceinline void vec34UninitCopy(void** out, void* f, void* l,
                                         void* d, void* last);            // 0x00dfbc80
static __forceinline void FUN_00423650(void* self, int dummy, void* b, void* e) { ((eastl::basic_string<wchar_t, eastl::allocator>*)self)->assign((const wchar_t*)b, (const wchar_t*)e); }  // 0x00423650 (ret 8)
extern "C" void* __fastcall FUN_00c06b10(void* self, int dummy, const void* src); // 0x00c06b10
static __forceinline void* FUN_006b5430(void* self, int, const void* src) { return &AsString(self)->operator=(*AsString(src)); }
extern "C" void* __cdecl UninitCopyD(void* out, const void* first, const void* last,
                                     void* dest, const void* pAlloc);   // 0x00dfb8e0
extern "C" void* __cdecl placeCopy20(void** cur, void* first, void* last, void* dst,
                                     const void* pAlloc);               // 0x00c04920
extern "C" void  __fastcall FUN_00dfaaf0(void* self, int dummy, void* first, void* last); // 0x00dfaaf0
extern "C" void* __fastcall FUN_00dfc1e0(void* self, int dummy, unsigned n, void* first,
                                         void* last);                 // 0x00dfc1e0
extern "C" void  __fastcall FUN_00dfa400(void* self, int dummy, unsigned n, void* srcBuf); // 0x00dfa400
static __forceinline void FUN_0093a1a0(void* self, int, int units) { AsStopwatch(self)->SetUnits(units); }
extern "C" void  __fastcall FUN_007c4010(void* viewer, int dummy, int* out);  // 0x007c4010
static __forceinline void* FUN_00dfb280(void* self, int dummy, const void* src);  // 0x00dfb280
struct Elem44  { __forceinline void sub_f280f0(); };
struct Elem4e0 { __forceinline void sub_dfbba0(); };
struct Sub28Vec { __forceinline void sub_dfb850(void* first, void* last); };
struct Vec44 {
    void* mpBegin;           // +0x00
    void* mpEnd;             // +0x04
    void* mpCap;             // +0x08
    char  pad0c[0x14 - 0xc];
    void* mOwner;            // +0x14  (0 => self-allocating)
    Vec44& assignFrom(const Vec44& o);           // 0x00dfcb00 (retail: operator=)
private:
    // declared, never defined: suppresses the implicit memberwise CopyPtrs_0042f530-assign so that
    // `vec = other` cannot silently CopyPtrs_0042f530 the three pointers instead of the elements
    Vec44& operator=(const Vec44& o);
};
struct Vec34M {
    void* mpBegin;           // +0x00
    void* mpEnd;             // +0x04
    void* mpCap;             // +0x08
    char  pad0c[0x14 - 0xc];
    void* mOwner;            // +0x14
};
struct Vec34 {
    void* mpBegin;           // +0x00
    void* mpEnd;             // +0x04
    void* mpCap;             // +0x08
    char  pad0c[0x14 - 0xc];
    void* mOwner;            // +0x14
    Vec34& assignFrom(const Vec34& o);            // 0x00dfcee0 (retail: operator=)
private:
    Vec34& operator=(const Vec34& o);             // never defined (see Vec44)
};
struct Entry188 {
    u32   m00, m04, m08, m0c;    // +0x00 .. +0x0c
    u8    m10;                   // +0x10
    char  pad11[3];
    u32   m14;                   // +0x14
    Vec44 mVec;                  // +0x18  (mVec.mOwner at +0x2c)
    char  pad30[0x184 - 0x30];   // inline 0x44-element storage
    u32   m184;                  // +0x184
    Entry188& operator=(const Entry188& o);      // 0x00dfcc90
    Entry188& ctorr(const Entry188& o);          // 0x00dfd020
};
struct VariantPair;
namespace eastl {
template<class A, class B, class R> struct binary_function_s00df_c5b0 {
    typedef A first_argument_type;
    typedef B second_argument_type;
    typedef R result_type;
};
}
namespace eastl {
template<class T> struct less_s00df_c5b0 : binary_function_s00df_c5b0<T, T, bool> {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template<class Key, class Value, class Compare>
class map_value_compare : public binary_function_s00df_c5b0<Value, Value, bool> {
public:
    Compare c;
    map_value_compare(const Compare& x) : c(x) {}
    bool operator()(const Value& a, const Value& b) const { return c(a.first, b.first); }
    bool operator()(const Value& a, const Key& b) const { return c(a.first, b); }
    bool operator()(const Key& a, const Value& b) const { return c(a, b.first); }
    bool operator()(const Key& a, const Key& b) const { return c(a, b); }
};
}
namespace eastl {
class pvector {
public:
    VariantPair* mpBegin;
    VariantPair* mpEnd;
    VariantPair* mpCapacity;
    u32 mAllocA;
    u32 mAllocB;
    pvector& operator=(const pvector& src);      // 0x006a1e80
};
}
struct Vec38_s00df_c5b0 : public eastl::pvector {
    typedef eastl::map_value_compare<u32, VariantPair, eastl::less_s00df_c5b0<u32> > value_compare;
    value_compare mCompare;                    // +0x14
    Vec38_s00df_c5b0& operator=(const Vec38_s00df_c5b0& src) {
        eastl::pvector::operator=(src);
        mCompare = value_compare(src.mCompare);
        return *this;
    }
};
struct Entry38 {
    char  pad00[8];
    u32   m08, m0c, m10, m14;
    Vec38_s00df_c5b0 mVec;              // +0x18
    void* mp30;              // +0x30  (ref-counted: v[0] AddRef, v[4] Release)
    u32   m34;               // +0x34
    Entry38& operator=(const Entry38& o);        // 0x00dfca50
};
struct FVec {                                     // float vector at +0x20c
    char pad00[0x14];
    __forceinline FVec& operator=(const FVec& o);               // 0x0050d4e0 (external)
};
struct FloatVec { FloatVec& operator=(const FloatVec& x); };   // UTFSpore_Win32/instantiate.cpp
__forceinline FVec& FVec::operator=(const FVec& o) { *(FloatVec*)this = *(const FloatVec*)&o; return *this; }
struct BigRec {
    u8    m00, m01, m02;     // +0x00
    u8    pad03;
    Vec44 mVec04;            // +0x04
    char  pad1c[0x170 - 0x1c];
    Vec44 mVec170;           // +0x170
    char  pad188[0x2dc - 0x188];
    Vec44 mVec2dc;           // +0x2dc
    char  pad2f4[0x448 - 0x2f4];
    void* mStr448;           // +0x448  (cString; assign 0x006b5430)
    char  pad44c[0x45c - 0x44c];
    void* mW45c;             // +0x45c  (wstring range)
    void* mW460;             // +0x460
    u32   m46c;              // +0x46c
    u32   m470;              // +0x470
    void* mW474;             // +0x474
    void* mW478;             // +0x478
    float f484;              // +0x484
    float f488, f48c, f490, f494, f498, f49c, f4a0;
    u32   m4a4, m4a8, m4ac, m4b0, m4b4, m4b8, m4bc, m4c0, m4c4;
    u8    m4c8;              // +0x4c8
    char  pad4c9[0x4cc - 0x4c9];
    BigRec& ctorr(const BigRec& o);               // 0x00dfcce0
};
struct Sub028 {
    u32   m00, m04, m08, m0c, m10, m14, m18, m1c;
    float f20, f24;                               // +0x20, +0x24
    Vec34 mVec28;                                 // +0x28
    char  pad40[0x1e0 - 0x40];
    float f1e0, f1e4;                             // +0x1e0, +0x1e4
    u32   m1e8, m1ec, m1f0, m1f4, m1f8, m1fc, m200;
    float f204;                                   // +0x204
    u8    b208, b209;                             // +0x208, +0x209
    char  pad20a[0x20c - 0x20a];
    FVec  m20c;                                   // +0x20c
    float f220;                                   // +0x220
    u32   m224, m228, m22c, m230;
    Sub028& operator=(const Sub028& o);           // 0x00dfd3a0
};
struct Blob5b0 {
    char pad_00[0x28];
    void* mp28;              // +0x28
    void* mp2c;              // +0x2c
    char pad_30[0x20c - 0x30];
    void* mp20c;             // +0x20c
    void dtor();
};
struct EffectVec { void EraseRange(u32 first, u32 last); };
struct BlobAC0 {
    u32 mpBegin;             // +0x00
    u32 mpEnd;               // +0x04
    void dtor();
};
struct BlobC40 {
    int   mField00;          // +0x00 sign flag
    char  pad_04[0x2c - 0x04];
    void* mp2c;              // +0x2c
    void* mp30;              // +0x30
    char pad_34[0x210 - 0x34];
    int   mField210;         // +0x210
    void dtor();
};
struct Elem3c { __forceinline void sub_f280f0(); };
struct BlobE40 {
    char pad_00[0x3c];
    Elem3c m3c;              // +0x3c
    char pad_40[0x84 - 0x40];
    void* mp84;              // +0x84
    void* mp88;              // +0x88
    void dtor();
};
struct BlobE90 {
    char pad_00[0x70];
    u32 mpBegin70;           // +0x70
    u32 mpEnd74;             // +0x74
    char pad_78[0x2788 - 0x78];
    Elem3c m2788;            // +0x2788
    void dtor();
};
static __forceinline void* FUN_008105b0(void* self, int, u32 id, int recursive) { return AsLayout(self)->FindWindowByID(id, recursive != 0); }
static __forceinline void FUN_00812160(void* layout, int, void* name, u32 type, int visible, u32 group) { AsLayout(layout)->Init((const wchar_t*)name, (int)type, visible != 0, group); }
struct GgeLayout {
    char   pad_00[0x0c];
    void*  mpVecBegin;       // +0x0c  eastl vector of 0x24-byte panel entries
    void*  mpVecEnd;         // +0x10
    void*  mpVecCap;         // +0x14
    u8     pad_18[0x38 - 0x18];
    u8     pad_38[0x48 - 0x38];
    u8     mWin48[0x18];     // +0x48  UI window subobject
    u8     mStop60[0x1c];    // +0x60  EA::Stopwatch
    void Init();
};
struct GgeEntry {                      // 0x24-byte element of the +0x0c vector
    u32      f0;                       // +0x00  label ID + index
    u32      f4, f8;                   // +0x04, +0x08
    u8       fC;                       // +0x0c
    u8       pad0d[3];
    void*    mpStrBegin;               // +0x10  wstring buffer (owned)
    void*    mpStrEnd;                 // +0x14
    void*    mpStrCap;                 // +0x18
    u32      gap1c;                    // +0x1c  (not copied by the 0x24 CopyPtrs_0042f530 ctor)
    u32      f20;                      // +0x20
    void Dtor();
};
void GgeEntry::Dtor() {
    char* b = (char*)mpStrBegin;
    if ((((int)((char*)mpStrCap - b) & 0xfffffffe)) > 2 && b)
        operator delete[](b);
}
struct GgeRect { int left, top, right, bottom; };
static __forceinline void* Vfn(void* p, int slot) { return (*(void***)p)[slot / 4]; }
static __forceinline void AddPanelEntry(void* self, u32 i, const wchar_t* name) {
    char* s = (char*)self;
    GgeEntry e2;
    e2.f0 = 0x7bfb2a0 + i;
    e2.f4 = 0x5384d05 + i;
    e2.f8 = 0x5933fe0 + i;
    e2.mpStrBegin = e2.mpStrEnd = e2.mpStrCap = 0;
    ((void (__fastcall*)(void*, int, const wchar_t*))0x579a90)(&e2.mpStrBegin, 0, name);
    e2.fC = 1;
    e2.f20 = i + 1;
    GgeEntry* end = *(GgeEntry**)(s + 0x10);
    if ((void*)end < *(void**)(s + 0x14)) {
        *(void**)(s + 0x10) = (char*)end + 0x24;
        if (end) ((void (__fastcall*)(void*, int, GgeEntry*))0xdfb130)(end, 0, &e2);
    } else {
        ((void (__fastcall*)(void*, int, void*, GgeEntry*))0xdfc000)(s + 0x0c, 0, end, &e2);
    }
    e2.Dtor();
}
struct Huge_s00df_c5b0 {
    u8    m00, m01, m02;     // +0x00
    u8    pad03;
    Vec44 mVec04;            // +0x04  inline buffer at +0x1c, capacity 0x154
    char  pad1c[0x170 - 0x1c];
    Vec44 mVec170;           // +0x170
    char  pad188[0x2dc - 0x188];
    Vec44 mVec2dc;           // +0x2dc
    char  pad2f4[0x448 - 0x2f4];
    void* mSub448;           // +0x448  0x38-byte sub-object (0x00dfb280 CopyPtrs_0042f530 ctor)
    char  pad44c[0x484 - 0x44c];
    float f484, f488, f48c, f490, f494, f498, f49c, f4a0;
    u32   m4a4, m4a8, m4ac, m4b0, m4b4, m4b8, m4bc, m4c0, m4c4;
    u8    m4c8;              // +0x4c8
    char  pad4c9[0x4cc - 0x4c9];
    void* mp4ccBegin;        // +0x4cc  eastl vector of 0x20-byte elements
    void* mp4ccEnd;          // +0x4d0
    void* mp4ccCap;          // +0x4d4
    char  pad4d8[4];
    Huge_s00df_c5b0& copyCtor(const Huge_s00df_c5b0& o);  // 0x00dfd080 (Huge::copyCtor)
};
// ---- items of slice s00dfc5b0 end

// ---- items of slice s00dfd5b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned gFirstTimeScenarioPlay = 0;                       // 0x016a1058 mission-field id
unsigned g_147ebe0[3] = { 0x7d0cd43, 0x7d0cd44, 0x7d0cd45 };                    // 0x0147ebe0 slot window ids
unsigned g_147ebec[3] = { 0x7c683f0, 0x7c683f1, 0x7c683f2 };                    // 0x0147ebec slot label ids
static __forceinline void operator_delete_(void* p) { ::operator delete[](p); }   // 0x00f47380
struct Lay   { void* FindWindowByID(int id, int a); };  // 0x008105b0 thiscall ret8
void  FUN_d3a0(void* self, void* p);        // 0x00dfd3a0 (__thiscall ret4, see TFun2)
void  FUN_e0e0(void* self, void* p);        // 0x00dfdfe0 (__thiscall ret4, see TFun2)
typedef void (__thiscall* TFun2)(void* self, void* p);
struct F28 { __forceinline void M(); };                   // 0x00f280f0 thiscall
struct VecC { }; // 0x00dfc600 thiscall ret8
struct Obj4 { };             // 0x00dfbba0 thiscall
struct VecB { void F_b850(unsigned a, unsigned b); }; // 0x00dfb850 thiscall ret8
struct UI2 {
    void* F_e170(int* p);       // 0xdfe170
    UI2(const UI2& s);          // 0x00dfdfe0 thiscall ret4
};
static __forceinline int GetAssetState_552300(const void* key) { return SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)key); }  // 0x00552300 (caller pops)
static __forceinline void Vec34_assign_dfcee0(void* self, void* d, const void* src);  // 0x00dfcee0
namespace SP { struct cSPEditorPart; template <class T> struct evector { evector(unsigned int n, const unsigned int& allocator); }; }   // 0x004aa350
static inline void freeQuery(void* p) {
    if (p != 0 && ((int*)p)[-1] != 0)
        operator_delete_(p);
}
struct Array_dfe170 {
    char* mpBegin;
    __forceinline void Free() { if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator_delete_(mpBegin); }
};
struct Vector_dfe170 {
    char* mpBegin;
    char* mpEnd;
    __forceinline void DestroyRange(char* first, char* last);                     // 0x00dfb850
    __forceinline void Free() { DestroyRange(mpBegin, mpEnd); if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator_delete_(mpBegin); }
};
struct Payload_dfe170 {
    char            pad00[0x28];
    Vector_dfe170   mVector;                                        // +0x28
    char            pad30[0x20c - 0x30];
    Array_dfe170    mArray;                                         // +0x20c
    char            pad210[0x230 - 0x210];
    __forceinline Payload_dfe170(const Payload_dfe170& x);                        // 0x00dfdfe0
    __forceinline Payload_dfe170& operator=(const Payload_dfe170& x);             // 0x00dfd3a0
    __forceinline void Destroy() { mArray.Free(); mVector.Free(); }
};
inline void* operator new(unsigned, void* p, int) { return p; }
struct Optional_dfe170 {
    unsigned mnValue : 31;
    unsigned mbEmpty : 1;
    char     mStorage[sizeof(Payload_dfe170)];
    bool IsEmpty() const { return mbEmpty; }
    Payload_dfe170*       Value()       { return (Payload_dfe170*)mStorage; }
    const Payload_dfe170* Value() const { return (const Payload_dfe170*)mStorage; }
    Optional_dfe170& Assign(const Optional_dfe170& x);
};

#define g_16a1344_s00df_d5b0 GALAXY_UI_AS(void*)                       // 0x016a1344 kGUI_PanelIDs
namespace SP {
namespace FunctionalMatch {
 struct Constraint_s00df_d5b0; struct CVec; 
}
}
void __fastcall Constraint_copyCtor_606880(SP::FunctionalMatch::Constraint_s00df_d5b0* self, void* d,
                                           const SP::FunctionalMatch::Constraint_s00df_d5b0* src); // 0x00606880
namespace SP {
namespace FunctionalMatch {
struct CVec {                                   // vector of Constraint, 0x14 bytes
    Constraint_s00df_d5b0* mpBegin;                        // +0x00
    Constraint_s00df_d5b0* mpEnd;                          // +0x04
    Constraint_s00df_d5b0* mpCapacity;                     // +0x08
    const char* mpName;                         // +0x0c
    unsigned    mFlags;                         // +0x10
    CVec() : mpBegin(0), mpEnd(0), mpCapacity(0), mpName(0), mFlags(0) {}
    CVec(const CVec& x);                                       // 0x004e38d0
    void DoDestroyValues(Constraint_s00df_d5b0* first, Constraint_s00df_d5b0* last); // 0x004e39a0
    void DoInsertValue(Constraint_s00df_d5b0* pos, const Constraint_s00df_d5b0& v);  // 0x004e39d0
    void push_back(const Constraint_s00df_d5b0& v);
    void destroy();
};
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s00df_d5b0 {                             // 0x24 bytes
    unsigned mParameter;                        // +0x00
    unsigned mType;                             // +0x04
    unsigned mValueMin;                         // +0x08
    unsigned mValueMax;                         // +0x0c
    CVec     mConstraints;                      // +0x10 (0x14 bytes)
};
}
}
namespace SP {
namespace FunctionalMatch {
inline void CVec::push_back(const Constraint_s00df_d5b0& v) {
    if (mpEnd < mpCapacity) {
        Constraint_s00df_d5b0* slot = mpEnd;
        mpEnd = (Constraint_s00df_d5b0*)((char*)mpEnd + 0x24);
        if (slot != 0)
            Constraint_copyCtor_606880(slot, 0, &v);
    } else {
        DoInsertValue(mpEnd, v);
    }
}
}
}
namespace SP {
namespace FunctionalMatch {
inline void CVec::destroy() {
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator_delete_(mpBegin);
}
}
}
void __fastcall Constraint_ctorEqual_558960(SP::FunctionalMatch::Constraint_s00df_d5b0* self, void* d,
                                            unsigned id, int op, int val);   // 0x00558960
void __fastcall Constraint_ctorNotEq_558a20(SP::FunctionalMatch::Constraint_s00df_d5b0* self, void* d,
                                            unsigned id, int op, int val);   // 0x00558a20
void __fastcall Constraint_ctorAny_558ae0 (SP::FunctionalMatch::Constraint_s00df_d5b0* self, void* d,
                                            int any, SP::FunctionalMatch::CVec vec); // 0x00558ae0
static inline void DBFindTemplates(void* out, void* query) {
    void* db = SP::ObjectTemplateDB_0067cb40();
    ((void(__fastcall*)(void*, void*, void*, void*))(*(void***)db)[0x38 / 4])(db, 0, out, query);
}
namespace EA {
namespace Random {
struct RandomLinearCongruential_s00df_d5b0 { };  // 0x00a68fb0
}
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct Slot_s00df_d5b0 {                                   // 0x38-byte window slot entry
    int  x;                                     // +0x00
    int  y;                                     // +0x04
    int  z;                                     // +0x08
    char pad0c[0x14];                           // +0x0c..+0x1f
    char state;                                 // +0x20
    char pad21[0x17];                           // +0x21..+0x37
};
struct PropKey_s00df_d5b0 {                                // selection key, 0x18 bytes
    ResourceKey_s00dd_cdc0 mTemplate;           // +0x00
    int a3;                                     // +0x0c
    int a4;                                     // +0x10
    int a5;                                     // +0x14
};
struct WString_s00df_d5b0 {                                // eastl::basic_string<wchar_t>, 0x10 bytes
    void* mpBegin;                              // +0x00
    void* mpEnd;                                // +0x04
    void* mpCap;                                // +0x08
    void* mpName;                               // +0x0c
    void Assign(const unsigned short* b, const unsigned short* e);   // 0x00423650
};
struct GGUI_s00df_d5b0 {                                   // Simulator UI base (cf. slice s00df9650)
    void*    mVftable;                          // +0x000
    char     pad004[0x08];                      // +0x004..+0x00b
    void*    mItem;                             // +0x00c Item*: [0]=id, [0x20]=state
    char     pad010[0x10];                      // +0x010..+0x01f
    unsigned mTimer20;                          // +0x020
    char     pad024[0x08];                      // +0x024..+0x02b
    int      mIndex;                            // +0x02c
    unsigned mCount;                            // +0x030
    int      mCur;                              // +0x034
    char     pad038[0x10];                      // +0x038..+0x047
    cSPUILayout mLayout;                        // +0x048
    char     pad060[0x1c];                      // +0x060..+0x07b
    char     m7c;                               // +0x07c
    char     m7d;                               // +0x07d
    char     m7e;                               // +0x07e
    char     m7f;                               // +0x07f
    char     pad080[0x0c];                      // +0x080..+0x08b
    PropKey_s00df_d5b0  m8c;                               // +0x08c..+0x0a3
    int      mA4;                               // +0x0a4
    int      mA8;                               // +0x0a8
    int      mAC;                               // +0x0ac
    unsigned mB0[4];                            // +0x0b0..+0x0bf
    Slot_s00df_d5b0     mSlots[3];                         // +0x0c0..+0x167
    WString_s00df_d5b0  mName;                             // +0x168..+0x177
    void FUN_00df97e0_GGUI();                   // 0x00df97e0
    void FUN_00df9c80_GGUI(unsigned id);        // 0x00df9c80
    void FUN_00df9b30_GGUI(int a);              // 0x00df9b30
    void FUN_00df9ef0_GGUI();                   // 0x00df9ef0
};
namespace Simulator {
struct cEditorModeUI : GGUI_s00df_d5b0 {                   // editor-mode template panel
    void Setup();                               // 0x00dfd5b0
    void RebuildPanel();                        // 0x00dfd8a0
    void Setup2();                              // 0x00dfdc50
    void SelectEmptySlots();                    // 0x00dfde90
};
}
namespace SP {
struct cSPUIMissions : GGUI_s00df_d5b0 {                   // mission-fields panel
    int* QueryMissionFields(void* out);         // 0x00dfda50
    void UpdateMissionFieldsSpace();            // 0x00dfe220
};
}
// ---- items of slice s00dfd5b0 end

// ---- items of slice s00dfe460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __fastcall FUN_00f280f0(void* self, int dummy);
extern "C" void  __fastcall FUN_00dfbba0(void* self, int dummy);
extern "C" void  __cdecl FUN_00dfdfe0(void*);
static __forceinline void* FUN_00dfd250(void*, void*, void*);
extern "C" void* __cdecl FUN_00dfd2c0(void*, void*, void*);

extern "C" void  __cdecl FUN_00dfd570(void*, void*, void*, void*, void*);
static __forceinline void WStr_Assign(void* self, int dummy, void* begin, void* end) { ((eastl::basic_string<wchar_t, eastl::allocator>*)self)->assign((const wchar_t*)begin, (const wchar_t*)end); }  // 0x00423650 thiscall ret 8
struct S_00dfe9a0; S_00dfe9a0* FUN_00dfe9a0(S_00dfe9a0*, S_00dfe9a0*, S_00dfe9a0*) throw();   // 0x00dfe9a0
static __forceinline void* FUN_00dfe9a0(void* f, void* l, void* d) { return FUN_00dfe9a0((S_00dfe9a0*)f, (S_00dfe9a0*)l, (S_00dfe9a0*)d); }
struct S_00dff270; S_00dff270* FUN_00dff270(S_00dff270*, S_00dff270*, S_00dff270*) throw();   // 0x00dff270
static __forceinline void* FUN_00dff270(void* f, void* l, void* d) { return FUN_00dff270((S_00dff270*)f, (S_00dff270*)l, (S_00dff270*)d); }
extern "C" void  __cdecl FUN_00dfeaa0(void** out, void* f, void* l, void* d, void* o); // 0x00dfeaa0
extern "C" void  __cdecl FUN_00dff460(void** out, void* f, void* l, void* d, void* o); // 0x00dff460
struct V188 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    uint8_t mPad0c[8];
    uint32_t mField14;
    char mInline[0x498];                             // inline storage of the fixed vector
    V188* Assign(V188* other);                       // 0x00dfeb00 ret 4
    char* Alloc(uint32_t n, void* f, void* l);       // 0x00dfe9e0 ret 0xc
    __forceinline void  Destroy(void* f, void* l);                 // 0x00dfc600 ret 8
};
struct V4e0 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    V4e0* Assign(V4e0* other);                       // 0x00dfec50 ret 4
    V4e0* AssignWrap(V4e0* other);                   // 0x00dfed90 ret 4
    char* Alloc(uint32_t n, void* f, void* l);       // 0x00dfea40 ret 0xc
    void  Destroy(void* f, void* l);                 // 0x00dfc660 ret 8
};
struct WStr0dfe {                          // eastl::basic_string<wchar_t>
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    const wchar_t* mpCapacity;
    void* mpAllocator;
    WStr0dfe& Assign(const wchar_t* first, const wchar_t* last);   // 0x00423650 assign(first, last)
};
struct CStr {
    uint8_t mHead[0x14];                             // own storage, 0x3c bytes in all
    WStr0dfe mName;                                  // +0x14
    uint32_t mField24;
    uint32_t mField28;
    WStr0dfe mText;                                  // +0x2c
    __forceinline void Assign(void* o) { AsString(this)->operator=(*AsString(o)); }
    __forceinline void Destroy(); ~CStr();                                  // 0x00f280f0 thiscall, ??1CStrQAE@XZ
    CStr* AssignFrom(CStr* other);                   // 0x00dfae00 ret 4
};
struct Block32 { uint32_t d[8]; };      // 32 bytes copied as one struct (rep movsd)
struct ElemA {                                       // 0x2788-class
    void* CopyAssign(void* o);                       // 0x00dfedb0 ret 4
    void* CopyCtor(void* o);                         // 0x00dff1a0 ret 4
};
struct Buf3c {
    uint8_t mData[0x3c];
    __forceinline void Copy(void* o);                               // 0x00dfb280 thiscall ret 4
};
struct ElemB {                                       // 0x27e8-class
    Block32  mBlock00;                               // +0x0000
    uint8_t  mFlag20;                                // +0x0020
    uint32_t mField24;                               // +0x0024
    Block32  mBlock28;                               // +0x0028
    uint32_t mField48;                               // +0x0048
    uint8_t  mPad4c[4];
    Block32  mBlock50;                               // +0x0050
    V4e0     mItems70;                               // +0x0070
    uint8_t  mPad7c[0x270c];
    CStr     mTail;                                  // +0x2788
    uint32_t mField27c4;
    uint32_t mField27c8;
    uint32_t mField27cc;
    uint32_t mField27d0;
    uint32_t mPad27d4;
    uint32_t mField27d8;
    uint32_t mField27dc;
    uint8_t  mPad27e0[8];
    ElemB* CopyCtor(ElemB* o);                       // 0x00dfee80 ret 4
};
struct Elem0dff130 {                                 // record with two Buf3c and an inline vector
    Buf3c    mBuf00;
    Buf3c    mBuf3c;
    uint32_t mField78;
    uint8_t  mFlag7c;
    uint8_t  mPad7d[3];
    uint32_t mField80;
    V188     mVec84;                                 // +0x84
    Elem0dff130* Init(Elem0dff130* o);               // 0x00dff130 ret 4
};
struct Any3 {                                       // three-word command payload
    uint32_t a, b, c;
};
struct CmdObj {                                     // command object carried by a message
    virtual uint32_t Vf00();
    virtual uint32_t Vf01();
    virtual uint32_t Vf02();
    virtual uint32_t Vf03();
    virtual uint32_t Vf04();
    virtual uint32_t Vf05();
    virtual uint32_t Vf06();
    virtual uint32_t CommandId();                   // +0x1c
    virtual uint32_t Vf08();
    virtual uint32_t Vf09();
    virtual uint8_t  Flags();                       // +0x28
};
struct GGUIMsg {
    CmdObj*  mpObj;                                 // +0x00
    uint32_t mPad004;                               // +0x04
    uint32_t mType08;                               // +0x08
};
struct AudioSys_s00df_e460 {
    virtual uint32_t Vf00();
    virtual uint32_t Vf01();
    virtual uint32_t Vf02();
    virtual uint32_t Vf03();
    virtual uint32_t Vf04();
    virtual uint32_t Vf05();
    virtual uint32_t Vf06();
    virtual uint32_t Vf07();
    virtual uint32_t EventId();                     // +0x20
};
struct cSPUIWindow {                                // window object
    virtual uint32_t Vf00();
    virtual uint32_t Vf01();
    virtual uint32_t Vf02();
    virtual cSPUIWindow* FindChild(uint32_t id);    // +0x0c
    virtual uint32_t Vf04();
    virtual uint32_t Vf05();
    virtual uint32_t Vf06();
    virtual uint32_t Vf07();
    virtual uint32_t Vf08();
    virtual uint32_t Vf09();
    virtual uint32_t Vf10();
    virtual uint32_t Vf11();
    virtual uint32_t Vf12();
    virtual uint32_t Vf13();
    virtual uint32_t Vf14();
    virtual uint32_t Vf15();
    virtual uint32_t Vf16();
    virtual uint32_t Vf17();
    virtual uint32_t Vf18();
    virtual uint32_t Vf19();
    virtual uint32_t Vf20();
    virtual void*    GetText();                     // +0x54
    virtual uint32_t Vf22();
    virtual uint32_t Vf23();
    virtual void     SetText(void* text, int b);    // +0x60
};
struct cSPUILayout_s00df_e460 {                                // layout anchored at space+0x48
    uint8_t mData[0x36];
    cSPUIWindow* FindWindowByID(uint32_t id, int flag);   // 0x008105b0 ret 8
};
struct WString_s00df_e460 {
    wchar_t* mpData;                                // +0x00
    void Append(void* text);                        // 0x005c3d90 ret 4
};
struct SomeActive {                                 // object behind globals+0x1c
    __forceinline char IsActive();                                // 0x00ec4320
};
struct cEditorGlobals {                             // object behind 0x016c7aa4
    uint32_t    mPad000[7];
    SomeActive* mpActive1c;                         // +0x001c
};
struct IfcStateSub {                                // object behind ifcstate+0x198
    void NotifySequence();                          // 0x00de0890
};
struct cInterfaceState_s00df_e460 {                            // object behind 0x016a1344
    uint32_t    mPad000[0x198 / 4];
    IfcStateSub* mpSub198;                          // +0x198
    __forceinline void SetSlotMode(uint32_t a, uint32_t b);       // 0x00de86d0
    void SetEntryFlag(char v);                      // 0x00de5330
};
extern "C" void* gpGlobalUI;   // 0x016c7aa4
#define g_pInterfaceState GALAXY_UI_AS(::cInterfaceState_s00df_e460*)   // 0x016a1344
struct cSPUISpace {
    uint32_t     mPad000[(0x20 - 0x00) / 4];
    int32_t      mMode20;                           // +0x20  current editor mode
    uint32_t     mPad024[(0x48 - 0x24) / 4];
    cSPUILayout_s00df_e460  mLayout48;                         // +0x48
    uint8_t      mFlag7e;                           // +0x7e
    uint8_t      mPad07f[0xa4 - 0x7f];
    Any3         mAny3A4;                           // +0x0a4
    uint32_t     mPad0b0[(0x168 - 0xb0) / 4];
    WString_s00df_e460      mStr168;                           // +0x168
    char DoMessage(int nUnused, GGUIMsg* msg);         // 0x00dfe460 ret 8
    __forceinline void Fn9990();                                  // 0x00df9990
    void Fn9ef0();                                  // 0x00df9ef0
    __forceinline void Fn9e60();                                  // 0x00df9e60
    __forceinline void Fn9a70();                                  // 0x00df9a70
    __forceinline void Fn9a00();                                  // 0x00df9a00
    void Fn9ad0();                                  // 0x00df9ad0
    void SetModeEnabled(int on);                    // 0x00dfab20 ret 4
    void FnAe50();                                  // 0x00dfae50
    void FnA460(Any3* p, int b);                    // 0x00dfa460 ret 8
    void LaunchAssetBrowser(int kind);              // 0x00dfa5c0 ret 4
    void FnAf80();                                  // 0x00dfaf80
    void FnD5b0();                                  // 0x00dfd5b0
    void FnDc50();                                  // 0x00dfdc50
    void FnDe90();                                  // 0x00dfde90
    void FnE220();                                  // 0x00dfe220
    char CheckX();                                  // 0x00dfc500
};
static __forceinline void RecordEvent(uint32_t id) { // 0x00435ed0 wrapper
    RecordEvent2(id, GetRecorderState());
}
static __forceinline uint32_t AudioEventValue() {   // audio system event tag
    AudioSys_s00df_e460* p = (AudioSys_s00df_e460*)FUN_00a206f0();
    return p ? p->EventId() : 0;
}
struct Obj4e0_dfe910 { char raw[0x4e0]; __forceinline void Destroy(); };          // dtor 0x00dfbba0
struct Obj58_dfe910 { char raw[0x58]; __forceinline void Destroy(); };             // dtor 0x00f280f0
struct Vec4e0_dfe910 {                               // eastl::vector<0x4e0-byte element>
    Obj4e0_dfe910* mpBegin;
    Obj4e0_dfe910* mpEnd;
    void Destruct()
    {
        Obj4e0_dfe910* const e = mpEnd;
        for (Obj4e0_dfe910* p = mpBegin; p < e; ++p)
            p->Destroy();
        if (mpBegin != 0 && *((int*)mpBegin - 1) != 0)
            EA_Free(mpBegin);
    }
};
struct Elem27e8 {
    char pad[0x78];
    Vec4e0_dfe910 mVec;                              // +0x78
    char pad80[0x2790 - 0x80];
    Obj58_dfe910 mTail;                              // +0x2790
    void Destruct() { mTail.Destroy(); mVec.Destruct(); }
};
void __stdcall DestroyRange27e8(Elem27e8* first, Elem27e8* last);  // 0x00dfe910 (defined below)
struct VecAny {
    void* mpBegin;                                   // +0x00
    void* mpEnd;                                     // +0x04
    void* mpCapacity;                                // +0x08
    __forceinline void DestroyRange(void* first, void* last);           // 0x00dfdf70 ret 8
    __forceinline void DestroyRangeUnk(void* first, void* last);        // 0x00dfd300 ret 8
    __forceinline void DestroyRange27e8(void* first, void* last);       // 0x00dfe910 ret 8
    __forceinline void DestroyRange534(void* first, void* last);        // 0x00dfdf10 ret 8
    void DestroyRangeVariant(void* first, void* last);    // 0x00685a30 ret 8
};
struct cUISpaceRes {
    void*     mpVtbl00;                              // +0x0000
    uint32_t  mPad04[(0x18 - 0x04) / 4];
    void*     mpVtbl18;                              // +0x0018
    uint32_t  mPad1c[(0x30 - 0x1c) / 4];
    VecAny    mVec30;                                // +0x0030  EA::Variant vector
    uint32_t  mPad3c[(0x48 - 0x3c) / 4];
    void*     mpTracer48;                            // +0x0048  object with a virtual dtor
    uint32_t  mPad4c[(0x7c - 0x4c) / 4];
    CStr      mStr7c;                                // +0x007c
    CStr      mStrB8;                                // +0x00b8
    CStr      mStrF4;                                // +0x00f4
    uint32_t  mPad130[(0x178 - 0x130) / 4];
    void*     mpOwned178;                            // +0x0178  owned allocation ([-4] flag)
    uint32_t  mPad17c[(0x23c - 0x17c) / 4];
    VecAny    mPod23c;                               // +0x023c  eastl::pod_array<0x534>
    uint32_t  mPad248[(0x2bf4 - 0x248) / 4];
    VecAny    mVec2bf4;                              // +0x2bf4  vector of 0x27e8 elements
    uint32_t  mPad2c00[(0x2c10 - 0x2c00) / 4];
    VecAny    mVec2c10;                              // +0x2c10  vector of unnamed elements
    uint32_t  mPad2c1c[(0x2c54 - 0x2c1c) / 4];
    void*     mpRaw2c54;                             // +0x2c54  raw allocation
    uint32_t  mPad2c58[(0x2c6c - 0x2c58) / 4];
    VecAny    mVec2c6c;                              // +0x2c6c  vector of 0x27e0 elements
    uint32_t  mPad2c78[(0x2c80 - 0x2c78) / 4];
    void*     mpOwned2c80;                           // +0x2c80  owned allocation ([-4] flag)
    void Destroy();                                  // 0x00dfef70  destructor body
};
static inline void OwnedFree(void* p) {
    if (p && ((int*)p)[-1] != 0)
        EA_Free(p);
}
static inline void RawFree(void* p) {
    if (p)
        EA_Free(p);
}
struct V238 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    V238* Assign(V238* other);                       // 0x00dff330 ret 4
    void* Alloc(uint32_t n, void* f, void* l);       // 0x00dff0d0 ret 0xc
    __forceinline void  DestroyRange(void* f, void* l);            // 0x00dfd300 ret 8
};
struct V534 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    V534* Assign(V534* other);                       // 0x00dff650 ret 4
    void* Alloc(uint32_t n, void* f, void* l);       // 0x00dff530 ret 0xc
    __forceinline void  DestroyRange(void* f, void* l);            // 0x00dfdf10 ret 8
};
// ---- items of slice s00dfe460 end

// ---- items of slice s00e00760 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_0093a560();
extern "C" void  __cdecl FUN_0093a480();
extern "C" void  __cdecl FUN_004b5440();
extern "C" void  __cdecl FUN_00de5ee0();
extern "C" void* __cdecl FUN_00de0a90();
extern "C" void  __cdecl ShowContextSensitiveSporepedia(void* arg) throw(...);
extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)
extern "C" void  __cdecl FUN_0093a1a0_s00e0_0760();
typedef void  (__thiscall* VFnV)(void*);
typedef void* (__thiscall* VFnPU)(void*, uint32_t);
#define VSLOT_s00e0_0760(o, off) (*(void**)((char*)(*(void**)(o)) + (off)))
struct AllocObj { void* FUN_00de0a90(void* gp, int flag); };
// the message that opens the Sporepedia for a clicked asset
struct SporepediaSource {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08();
    virtual SporepediaSource* Cast(uint32_t type);   // +0x0c
    uint32_t mPad04[3];
    bool     mbSummarize;                            // +0x10
};
struct SporepediaRequest {
    uint32_t          mPad00[3];
    uint32_t          mnType;                        // +0x0c
    SporepediaSource* mpSource;                      // +0x10
    uint32_t          mPad14;
    uint32_t          mKey[3];                       // +0x18
    uint32_t          mPad24[8];
    bool              mbValidate;                    // +0x44
};
struct CtxObj {
    uint32_t mPad00;
    bool     mbHandled;                              // +0x04
    void ShowContextSporepedia(SporepediaRequest* pRequest);   // 0x00e00760
};
void* g_016a15fc;
struct StopwatchObj {
    __forceinline void FUN_0093a560(int units, int start) { ((::EA::Stopwatch*)this)->::EA::Stopwatch::Stopwatch(units, start != 0); }   // EA::Stopwatch::Stopwatch
    void  FUN_0093a1a0_s00e0_0760(int units);              // EA::Stopwatch::SetUnits
    uint64_t mnStartTime;                       // +0x00
    uint64_t mnTotalElapsedTime;                // +0x08
    int      mnUnits;                           // +0x10
    float    mfCyclesToUnitsCoefficient;        // +0x14
};
struct LimitStopwatchObj : StopwatchObj {
    uint64_t mnEndTime;                         // +0x18
    void  FUN_0093a480(unsigned int limit, int start);   // EA::LimitStopwatch::SetTimeLimit
};
struct RefVecObj {
    void  FUN_004b5440();                       // vector-of-refcounted destructor
    __forceinline void  FUN_00de5ee0(void* begin, void* end); // destroy range (this = vector)
    void* mpBegin;                              // +0x00
    void* mpEnd;                                // +0x04
    void* mpEndCap;                             // +0x08
};
struct MgrObj {
    void* mpVtbl;                               // +0x00
    uint8_t mb04;                               // +0x04
    RefVecObj mRefs08;                          // +0x08
    uint32_t mn14, mn18, mn1c;                  // +0x14
    StopwatchObj mStopwatch20;                  // +0x20
    StopwatchObj mStopwatch38;                  // +0x38
    uint8_t mb50;                               // +0x50
    RefVecObj mBuf54;                           // +0x54
    uint32_t mn60, mn64;                        // +0x60
    int mn68;                                   // +0x68
    uint32_t mn6c;                              // +0x6c
    LimitStopwatchObj mLimitStopwatch70;        // +0x70
    RefVecObj mRefs90;                          // +0x90
    void* Ctor();
    void Dtor();
};
struct LaunchCtx {                       // stack temp built by 0x00644b10
    uint32_t pad00;                      // +0x00
    uint32_t pad04;                      // +0x04
    uint32_t pad08;                      // +0x08
    void*    mpObj;                      // +0x0c  allocated launcher object
    uint8_t  f10;                        // +0x10
    uint8_t  pad11[2];                   // +0x11
    uint8_t  f13;                        // +0x13
    uint32_t pad14;                      // +0x14
    uint32_t f18;                        // +0x18
    uint32_t f1c;                        // +0x1c
    uint32_t f20;                        // +0x20
    uint8_t  f24;                        // +0x24
    uint32_t pad28[8];                   // +0x28
    LaunchCtx();                         // 0x00644b10
    __forceinline ~LaunchCtx() { ((TwoRef*)this)->Release2(); }   // 0x00644b60
};
// ---- items of slice s00e00760 end

// ---- items of slice s00de8ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern bool gbSkipSave;                                                  // 0x016a0f28
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
typedef wchar_t char16;
struct ResourceKey_s00de_8ad0 { uint32_t instanceID, typeID, groupID; };
struct string16 {
    char16* mpBegin;
    char16* mpEnd;
    char16* mpCapacity;
    uint32_t mAllocator;
    string16(const char16* p, const allocator& a = allocator());          // 0x0041df50
    void DeallocateSelf();                                                // 0x00933960
    ~string16() { ((WideStr*)this)->DeallocateSelf(); }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    string16 substr(unsigned int position, unsigned int n) const;         // 0x00453d20
    string16& operator=(const string16& x);                               // 0x0057cb60
};
struct cString_s00de_8ad0 {
    uint32_t mData[4];
    cString_s00de_8ad0();                                                            // 0x006b5060
    ~cString_s00de_8ad0();                                                           // 0x006b5240
    __forceinline void Load(uint32_t tableID, uint32_t instanceID, const char16* pDefault) { AsString(this)->Load(tableID, instanceID, (const wchar_t*)pDefault); }
    const char16* GetText();                                              // 0x006b55c0
};
class IHandlerForward {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
    virtual void _v30();
    virtual bool DoMessage(uint32_t messageID, void* pMessage);          // 34
};
class IWindow_s00de_8ad0 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
virtual void _v58();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
virtual void _v68();
virtual void _v6c();
virtual void _v70();
virtual void _v74();
virtual void _v78();
    virtual void SetEnabled(bool a, bool b);                              // 7c
};
class cSPUIGlobalUI_s00de_8ad0 { public:
    IWindow_s00de_8ad0* FindWindowByID(uint32_t id);                                 // 0x00e012b0
    void SetVisibility(bool visible);                                     // 0x00e01350
};
struct cSPUIBrowser { };                                  // 0x0064ab20
struct cAssetBrowserState { uint32_t pad[0x1c / 4]; bool mbBusy; };       // +1c
cSPUIBrowser* AssetBrowser();                                            // 0x00401030
cSPUIBrowser* SporeGuide();                                              // 0x00401040
struct cMessageServer {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
    virtual void _v10();
    virtual void SendMessage(uint32_t messageID, void* msg, int a);       // 14
};
static __forceinline cMessageServer* MessageServer_s00de_8ad0() { return (cMessageServer*)SP::MessageServer(); }  // 0x0067dcc0
struct cTextDisplay {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
    virtual void _v30();
    virtual void ShowText(const char16* text, int flags);                 // 34
};
struct cTextDisplayHost {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
    virtual cTextDisplay* GetTextDisplay();                               // 20
};
cTextDisplayHost* TextDisplayHost();                                     // 0x0067de40
struct cAchievementsController {
    void AwardAchievement(uint32_t id);                                   // 0x00676710
};
cAchievementsController* AchievementsController();                       // 0x00675250
struct cStarManager_s00de_8ad0 {
    void SaveState();                                                    // 0x00bb6650
    void LoadStarDatabase();                                             // 0x00bb8b20
    void RefreshState();                                                 // 0x00bb7620
};
cStarManager_s00de_8ad0* StarManager_s00de_8ad0();                                             // 0x00b3d2a0
struct cPollenEntry { uint32_t pad[0xb8 / 4]; struct cPollenItem* mpItem; };  // 0xbc bytes
struct cPollenItem { };                                  // 0x00df6740
template <typename T> struct sp_vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int n) { return mpBegin[n]; }
};
struct cPollenManager {
    uint32_t pad00[2];
    sp_vector<cPollenEntry> mEntries;                                    // +08
    void Refresh();                                                      // 0x00df95d0
};
extern "C" cPollenManager* PollenManager() throw(...);                                         // 0x00df5f40
struct cEditorGlobal { void SetPaused(bool b); };                        // 0x00df53d0
extern cEditorGlobal* gpEditorGlobal;                                    // 0x016a15f4
struct cCalloutTarget { uint32_t pad; };
extern cCalloutTarget gCalloutTarget;                                    // 0x015a41d4
extern const ResourceKey_s00de_8ad0 kCalloutPublish;                                // 0x015a3860
extern "C" const ResourceKey_s00de_8ad0 kCalloutSave;                                   // 0x015a386c
extern "C" const ResourceKey_s00de_8ad0 kCalloutSaveConfirm;                            // 0x015a3878
extern "C" const ResourceKey_s00de_8ad0 kCalloutExit;                                   // 0x015a3884
extern "C" const ResourceKey_s00de_8ad0 kCalloutError;                                  // 0x015a3890
extern "C" const ResourceKey_s00de_8ad0 kCalloutExitConfirm;                            // 0x015a389c
extern "C" const ResourceKey_s00de_8ad0 kCalloutCloseConfirm;                           // 0x015a38a8
static __forceinline void CalloutMessageBox(cCalloutTarget* target, const ResourceKey_s00de_8ad0* key) { FUN_00809db0(target, key); }
extern "C" void ShowContextSensitiveSporeGuide() throw(...);                                   // 0x00e02200
extern "C" void FUN_00e02c40() throw(...);                                                   // 0x00e02c40
struct cDialogOwner { uint32_t pad[0xc / 4]; void* mpOwner; };           // +0c
extern "C" cDialogOwner* FUN_00de46c0(void* key) throw(...);                                     // 0x00de46c0
struct cEditorDialog {
    uint32_t pad[0x3c / 4];
    int mResult;                                                         // +3c
    bool mbWasPaused;                                                    // +40
    __forceinline bool IsReadyToClose();                                               // 0x00e205d0
    void Close();                                                        // 0x00e20860
};
struct cPendingDialog { uint32_t pad[0xac / 4]; bool mbOpen; };          // +ac
struct cLaunchData { uint32_t pad[0x18 / 4]; ResourceKey_s00de_8ad0 mKey; };        // +18
struct cLaunchDataPtr {
    cLaunchData* mpObject;
    void Set(void* p);                                                   // 0x00572620
};
struct cInsertResult { void* mpNode; bool mbInserted; cInsertResult() {} };
struct cMessage_s00de_8ad0;
struct cMessageSet { cInsertResult insert(cMessage_s00de_8ad0* const& value); };        // 0x00a18440
struct cSubPanel { void HandleMessage(void* pMessage); };                // 0x00de6e80
struct cMessage_s00de_8ad0 { uint32_t pad[2]; int mValue; };                        // +08
class IWinProc_s00de_8ad0 { public: virtual void _wp0(); };
class cSPEditorUI : public cSPUIAssetBrowserCallback, public IWinProc_s00de_8ad0, public IHandlerRC {
public:
    uint32_t pad0C[(0x38 - 0xc) / 4];
    IHandlerForward* mpForwardHandler;       // +38
    cSubPanel mSubPanel;                     // +3c
    uint8_t pad3D[0xc9 - 0x3d];
    bool mbHasModel;                         // +c9
    uint8_t padCA[0xd0 - 0xca];
    string16 mModelName;                     // +d0
    int mUndoCount;                          // +e0
    bool mbLoginPending;                     // +e4
    uint8_t padE5[3];
    int mDialogState;                        // +e8
    uint8_t padEC;
    bool mbRefreshPending;                   // +ed
    bool mbBrowserPending;                   // +ee
    bool mbActivated;                        // +ef
    cEditorDialog* mpDialog;                 // +f0
    uint32_t padF4[2];
    cPendingDialog* mpPendingDialog;         // +fc
    uint8_t pad100;
    bool mbAssetBrowserOpen;                 // +101
    bool mbPublishOpen;                      // +102
    uint8_t pad103;
    bool mbSaveRequested;                    // +104
    uint8_t pad105[3];
    int mLoginState;                         // +108
    int mLoginAction;                        // +10c
    uint32_t pad110[(0x184 - 0x110) / 4];
    cSPUIGlobalUI_s00de_8ad0* mpGlobalUI;               // +184
    ResourceKey_s00de_8ad0 mKeyToLoad;                  // +188
    uint32_t pad194[(0x1f0 - 0x194) / 4];
    uint8_t pad1F0;
    bool mbHidden;                           // +1f1
    uint8_t pad1F2[3];
    bool mbAchievementSent;                  // +1f5
    uint8_t pad1F6[0x24c - 0x1f6];
    bool mbResultsReceived;                  // +24c
    bool mbTutorialDone;                     // +24d
    uint8_t pad24E[2];
    cLaunchDataPtr mpLaunchData;             // +250
    cMessageSet mPendingMessages;            // +254
    uint8_t pad255[0x270 - 0x255];
    bool mbInputLocked;                      // +270

    virtual bool DoMessage(uint32_t messageID, void* pMessage);

    void UpdateLoginButton(bool b);          // 0x00de5040
    void OnBrowserClosed();                  // 0x00de4630
    __forceinline void ShowSaveDialog();                   // 0x00de5260
    __forceinline void ShowDialog(int id, int a);          // 0x00de86d0
    void OnSaveAccepted();                   // 0x00de4a70
    void OnSaveRejected();                   // 0x00de4b30
    void LockUI(bool b);                     // 0x00de4bc0
    bool IsPaused();                         // 0x00de4c00
    void SetPaused(bool b);                  // 0x00de4c20
    void Refresh();                          // 0x00de52d0
    void ShowPublish(int a);                 // 0x00de53d0
    void PreparePublish();                   // 0x00de4b00
    void UpdateTitle();                      // 0x00de4850
    __declspec(noinline) void OnExitRequested();                  // 0x00de95a0
};
struct cMessageSlot {
    uint8_t mData[0x1c];
    void* GetData(void* key);                // 0x00de7590
};
struct cEditorMessageTarget {
    uint8_t pad00[0x38];
    cMessageSlot mSlot38;                    // +38
    cMessageSlot mSlot54;                    // +54
    cMessageSlot mSlot70;                    // +70
    void OnEditorMessageReceived(void* pMessage);  // 0x00de9600
};
struct IAttachment {
    virtual void _a00();
    virtual void Release();                  // +04
};
struct IMessageReader {
virtual void _r00();
virtual void _r04();
virtual void _r08();
    virtual bool ReadMessage(void* arg, void* out, int a, int b, int c, int d);  // +0c
};
static __forceinline IMessageReader* CreateMessageReader() { return (IMessageReader*)SP::ResourceManager(); }  // 0x0067dcd0
struct IEditorNode {
virtual void _n00();
virtual void _n04();
virtual void _n08();
virtual void _n0c();
virtual void _n10();
virtual void _n14();
virtual void _n18();
virtual void _n1c();
virtual void _n20();
virtual void _n24();
virtual void _n28();
    virtual void SetAttachment(void* p);                                 // +2c
};
IEditorNode* CreateEditorNode(void* source);                              // 0x006a1c40
static __forceinline void SetEditorNodeValue(IEditorNode* node, void* value) { ((SP::cPropertyList*)node)->SetParent((SP::cPropertyList*)value); }   // 0x006a1710
void ReleaseEditorNode(IEditorNode* node);                               // 0x006a3dd0
struct cEntryVector {
    cPollenEntry* mpBegin;                   // +00
    cPollenEntry* mpEnd;                     // +04
    cPollenEntry* mpCapacity;                // +08
    uint32_t mAllocator;                     // +0c

    __declspec(noinline) cPollenEntry* MoveTail(cPollenEntry* first, cPollenEntry* last);      // 0x00de97a0
    void insert(cPollenEntry* position, unsigned int count,
                const cPollenEntry& value);                              // 0x00de97f0
    __forceinline void DestroyRange(cPollenEntry* first, cPollenEntry* last);           // 0x00de5ee0
};
extern "C" cPollenEntry* FUN_00de6070(cPollenEntry* first, cPollenEntry* last,
                                   cPollenEntry* dest) throw(...);                   // 0x00de6070
void* __cdecl MessageAllocate(unsigned int size, const char* name, int flags,
                              int align, const char* file, int line);      // 0x00f473a0
void __cdecl MessageFree(void* p);                                        // 0x00f47380
// ---- items of slice s00de8ad0 end

// ---- items of slice s00df47b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
const wchar_t* sNewGameFlowLayout = 0;   // 0x016a0cf8
extern const uint32_t kLevelIDs[4] = { 0x26b05664, 0x24947c07, 0x2ab05c28, 0x2887b6de };       // 0x0147e800
extern const uint32_t kLevelButtonIDs[4] = { 0x53f06ee, 0x53f06f5, 0x53f06fc, 0x53f0707 }; // 0x0147e810
namespace eastl {
class allocator_s00df_47b0 { public:
    allocator_s00df_47b0() {}
};
}
namespace eastl {
template <bool B> struct integral_constant { };
}
namespace eastl {
typedef integral_constant<true> true_type;
}
namespace eastl {
template <typename T> struct basic_string_s00df_47b0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s00df_47b0 mAllocator;

    basic_string_s00df_47b0(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~basic_string_s00df_47b0() { DeallocateSelf(); }

    __forceinline void RangeInitialize(const T* pBegin) { ((cWString*)this)->RangeInitialize(pBegin); }  // 0x00579a90
    void DoFree(T* p, size_t n)
    {
        if (p)
            delete[] (char*)p;
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
}
namespace eastl {
typedef basic_string_s00df_47b0<wchar_t> string16_s00df_47b0;
}
namespace eastl {
template <typename T> class vector_s00df_47b0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s00df_47b0 mAllocator;

    void DoInsertValue(T* position, const T& value);   // 0x00b96600
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    }
};
}
namespace eastl {
template <typename T1, typename T2> struct pair_s00df_47b0 {
    T1 first;
    T2 second;
    pair_s00df_47b0(const T1& a, const T2& b);   // 0x008d6580 for <const string16, uint32_t>
};
}
namespace eastl {
struct hash_node_s00df_47b0 {
    pair_s00df_47b0<const string16_s00df_47b0, uint32_t> mValue;
    hash_node_s00df_47b0* mpNext;
};
}
namespace eastl {
extern void* gpEmptyBucketArray[2];   // 0x0154df28
}
namespace eastl {
struct hash_iterator {
    hash_node_s00df_47b0* mpNode;
    hash_node_s00df_47b0** mpBucket;
    hash_iterator(hash_node_s00df_47b0** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    hash_iterator(hash_node_s00df_47b0* pNode, hash_node_s00df_47b0** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    hash_iterator(const hash_iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    pair_s00df_47b0<const string16_s00df_47b0, uint32_t>* operator->() const { return &mpNode->mValue; }
    bool operator!=(const hash_iterator& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
struct prime_rehash_policy_s00df_47b0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_s00df_47b0(float fMaxLoadFactor = 1.0f)
        : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
}
namespace eastl {
struct hash_map_string16_uint {
    typedef pair_s00df_47b0<const string16_s00df_47b0, uint32_t> value_type;
    struct insert_return_type {
        hash_iterator first;
        bool second;
        insert_return_type(hash_node_s00df_47b0* pNode, hash_node_s00df_47b0** pBucket, bool b) : first(pNode, pBucket), second(b) {}
    };

    uint32_t mEmptyBases;   // the empty hash/equal functor bases occupy 4 bytes under MSVC
    hash_node_s00df_47b0** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy_s00df_47b0 mRehashPolicy;
    allocator_s00df_47b0 mAllocator;

    hash_map_string16_uint() : mnBucketCount(0), mnElementCount(0), mRehashPolicy() { reset(); }
    ~hash_map_string16_uint()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void reset()
    {
        mnElementCount = 0;
        mnBucketCount = 1;
        mpBucketArray = (hash_node_s00df_47b0**)&gpEmptyBucketArray[0];
        mRehashPolicy.mnNextResize = 0;
    }
    void DoFreeNodes(hash_node_s00df_47b0** pBucketArray, uint32_t n);   // 0x007c7050
    void DoFreeBuckets(hash_node_s00df_47b0** pBucketArray, uint32_t n)
    {
        if (n > 1)
            delete[] (char*)pBucketArray;
    }
    void clear()
    {
        ((::HTStr*)this)->DoFreeNodes((int)(mpBucketArray), mnBucketCount);
        mnElementCount = 0;
    }
    hash_iterator end() { return hash_iterator(mpBucketArray + mnBucketCount); }
    hash_iterator find(const string16_s00df_47b0& k);                                     // 0x00def5f0
    insert_return_type DoInsertValue(const value_type& value, true_type);     // 0x00df0ad0
    void DoRehash(uint32_t nBuckets);                                         // 0x00deec30
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
};
}
using eastl::string16_s00df_47b0;
struct ResourceKey_s00df_47b0 {
    uint32_t instanceID, typeID, groupID;
    ResourceKey_s00df_47b0(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct cRefCounted {
    virtual int AddRef();
    virtual int Release();
};
template <typename T> struct intrusive_ptr_s00df_47b0 {
    T* mpObject;
    intrusive_ptr_s00df_47b0() : mpObject(0) {}
    ~intrusive_ptr_s00df_47b0()
    {
        if (mpObject)
            mpObject->Release();
    }
    intrusive_ptr_s00df_47b0& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
};
struct cPropList_s00df_47b0 : cRefCounted { };
typedef intrusive_ptr_s00df_47b0<cPropList_s00df_47b0> PropListPtr_s00df_47b0;
struct cPropManager_s00df_47b0 {
    PV8 PV2 PV
    virtual bool GetPropertyListImpl(uint32_t instanceID, uint32_t groupID, PropListPtr_s00df_47b0& dst);   // +0x2c
    bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropListPtr_s00df_47b0& dst)
    {
        dst = 0;
        return GetPropertyListImpl(instanceID, groupID, dst);
    }
};
static __forceinline cPropManager_s00df_47b0* PropertyManager_s00df_47b0() { return (cPropManager_s00df_47b0*)SP::PropertyManager(); }
bool GetPropertyAsString16Array(const cPropList_s00df_47b0* list, uint32_t id, int& count, string16_s00df_47b0*& dst);  // 0x006a0bc0
static __forceinline uint32_t FNV1_String16(const wchar_t* s, uint32_t seed, bool lowercase) { return EA::Hash::FNV1_String16(s, seed, (int)lowercase); }
struct Rect {
    float left, top, right, bottom;
    Rect(const Rect& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
};
struct IntRect { int left, top, right, bottom; };
struct IWindow_s00df_47b0 {
    PV2 PV
    virtual IWindow_s00df_47b0* FindWindowByID(uint32_t id);   // +0x0c
    PV8 PV2
    virtual const Rect& GetArea();                  // +0x38
    PV8 PV2
    virtual void SetLocation(float x, float y);     // +0x64
    PV4 PV
    virtual void SetFlag(int flag, bool value);     // +0x7c
    virtual void SetText(const wchar_t* text);      // +0x80
};
class cSPUILayout_s00df_47b0 { public:
    uint32_t pad[3];
    IWindow_s00df_47b0* FindWindowByID(uint32_t id, bool recursive);   // 0x008105b0
};
struct cAppWindow {
    void GetClientRect(IntRect* rect);   // 0x007c4010
};
struct cApp {
    PV16 PV4 PV2
    virtual cAppWindow* GetMainWindow();   // +0x58
};
static __forceinline cApp* App() { return (cApp*)SP::App(); }
struct cAppSystem_s00df_47b0 {
    PV16 PV4 PV
    virtual bool IsFeatureEnabled();   // +0x54
};
static __forceinline cAppSystem_s00df_47b0* AppSystem_s00df_47b0() { return (cAppSystem_s00df_47b0*)SP::AppSystem(); }  // 0x0067dd00
struct cStarRecord_s00df_47b0 {
    uint32_t pad[0x16];
    uint32_t m58;
    void Reset(int flags);             // 0x00bbaa80
};
struct cStarManager_s00df_47b0 {
    __forceinline void SetActiveStar(cStarRecord_s00df_47b0* star) { ((::n00bb6a30::StarSystem*)this)->ActivatePlanet((::n00bb6a30::PlanetObj*)star); }   // 0x00bb7510
};
static __forceinline cStarManager_s00df_47b0* StarManager_s00df_47b0() { return (cStarManager_s00df_47b0*)::SP::StarManager(); }   // 0x00b3d2a0
struct cGameInfo_s00df_47b0 {
    uint32_t pad00[8];
    string16_s00df_47b0 mName;          // +0x20
    uint32_t pad30[7];
    ResourceKey_s00df_47b0 mKey4C;      // +0x4c
    uint32_t pad58[3];
    ResourceKey_s00df_47b0 mKey64;      // +0x64
    ResourceKey_s00df_47b0 mKey70;      // +0x70
    uint32_t mStarID;        // +0x7c
    uint32_t pad80[5];
    ResourceKey_s00df_47b0 mKey94;      // +0x94
    int mA0;                 // +0xa0
    int mA4;                 // +0xa4
    int mA8;                 // +0xa8
    uint32_t padac;
    int mB0;                 // +0xb0
    __forceinline cStarRecord_s00df_47b0* GetStarRecord();   // 0x00de4610
};
static __forceinline const ResourceKey_s00df_47b0& GetKeyForID(uint32_t id) { return (const ResourceKey_s00df_47b0&)SP::cSPIdentity::GetIDColor(id); }   // 0x00b6f0c0
struct cGGEGlobal_s00df_47b0 {
    uint8_t pad0[0x144];
    cSPUILayout_s00df_47b0 mLayout144;                // +0x144
    uint8_t pad150[0xa5];
    bool mbAllLevelsUnlocked;              // +0x1f5
    __forceinline bool IsLevelUnlocked(uint32_t level);  // 0x00de5cb0
};
#define gpGGEGlobal_s00df_47b0 GALAXY_UI_AS(::cGGEGlobal_s00df_47b0*)   // 0x016a1344
struct Stopwatch_s00df_47b0 {
    uint64_t mnStartTime;      // +0x00
    uint64_t mnTotalElapsed;   // +0x08
    int mnUnits;               // +0x10 (1 = CPU cycles)
    float mfCyclesToUnits;     // +0x14
    uint64_t GetStopwatchCycle()
    {
        if (mnUnits == 1)
            return __rdtsc();
        int64_t t;
        QueryPerformanceCounter(&t);
        return (uint64_t)t;
    }
    void Restart()
    {
        mnStartTime = GetStopwatchCycle();
        mnTotalElapsed = 0;
    }
};
struct cGalaxyGameEntryUIStateMachine_s00df_47b0 {
    uint32_t pad00[0xa];
    cSPUILayout_s00df_47b0 mLayout;                       // +0x28
    uint32_t pad34[0xa];
    eastl::vector_s00df_47b0<uint32_t> mNewGameFlow;      // +0x5c
    uint32_t pad6c;
    bool mb70;                                 // +0x70
    uint8_t pad71[0x4a3];
    ResourceKey_s00df_47b0 mKey514;                       // +0x514
    uint32_t pad520[0x34];
    Stopwatch_s00df_47b0 mZoomTimer;                      // +0x5f0
    uint32_t pad608[8];
    cGameInfo_s00df_47b0* mpGameInfo;                     // +0x628

    __forceinline void ResetGameUI();                                  // 0x00dec460
    __forceinline void MakeRandomName();                               // 0x00defc80
    __forceinline void SetupPanelA(uint32_t id);                       // 0x00df2920
    void SetupPanelB(uint32_t id);                       // 0x00df2770
    void SetCurrentState(int state);                     // 0x00df0670
    void RefreshUI();                                    // 0x00ded7d0
    __forceinline void FillStarterWorldCombo(IWindow_s00df_47b0* combo);          // 0x00df1ba0
    __forceinline void SelectStarterWorld(IWindow_s00df_47b0* combo, uint32_t v); // 0x00decf20
    __forceinline void UpdateNavigationControls();                     // 0x00def8c0

    void SetupForGame(cGameInfo_s00df_47b0* gameInfo);

    void FUN_00df5330();
    void FUN_00df53d0(bool show);
    void FUN_00df5430(int mode);  // 0x00df5430 (cGalaxyGameEntryUIStateMachine::FUN_00df5430)
    long double FUN_00df54f0(float offset);  // 0x00df54f0 (cGalaxyGameEntryUIStateMachine::FUN_00df54f0)
    void FUN_00df5540();  // 0x00df5540 (cGalaxyGameEntryUIStateMachine::FUN_00df5540)
    void FUN_00df55b0(int mode);  // 0x00df55b0 (cGalaxyGameEntryUIStateMachine::FUN_00df55b0)
    void FUN_00df5610(float t);  // 0x00df5610 (cGalaxyGameEntryUIStateMachine::FUN_00df5610)
};
struct GalaxyLayoutState
{
    void SetLayout(const wchar_t* layout);      // 0x00dedda0
};
struct GalaxyStateBase
{
    void FUN_00dee360();                        // state reset
};
struct GalaxyView
{
    uint8_t       m_pad0[8];                    // +0x00
    GalaxyLayoutState* m_state8;                // +0x08
    cGameInfo_s00df_47b0*    m_game0c;                     // +0x0c
    uint8_t       m_pad10[0x20];                // +0x10
    void*         m_effect30;                   // +0x30
    float         m_x34;                        // +0x34
    float         m_y38;                        // +0x38
    float         m_z3c;                        // +0x3c
    float         m_w40;                        // +0x40
    uint8_t       m_pad44[8];                   // +0x44
    uint32_t      m_count4c;                    // +0x4c
    uint32_t      m_value50;                    // +0x50
    cSPUILayout_s00df_47b0   mLayout54;                    // +0x54
};
class cSPUIGlobalUI_s00df_47b0
{
public:
    void SetVisibility(bool visible);           // 0x00e01350
};
struct cGGEGlobalView
{
    uint8_t          m_pad0[0x184];             // +0x00
    cSPUIGlobalUI_s00df_47b0*   m_global184;               // +0x184
};
class cMessageServer_s00df_47b0
{
public:
    PV4 PV
    virtual void post(uint32_t message, uint32_t param, int flags);   // +0x14
};
static __forceinline cMessageServer_s00df_47b0* MessageServer_s00df_47b0() { return (cMessageServer_s00df_47b0*)SP::MessageServer(); }  // 0x0067dcc0
// ---- items of slice s00df47b0 end

// ---- items of slice s00df8730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
float g_fLinkChance = 100.0f;                                // 0x015a41e0
float gNewSavedGameStarActivationEffectDuration = 0.0f;                                // 0x016a0ef8
void* g_pGameRolloverLayout = 0;                        // 0x016a0d08
bool g_bGGEUIDataReady = false;                             // 0x016a0f88
#pragma intrinsic(sqrt)
struct Vector3_s00df_8730 {
    float x, y, z;
    Vector3_s00df_8730() {}
    Vector3_s00df_8730(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00df_8730(const Vector3_s00df_8730& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s00df_8730 operator-(const Vector3_s00df_8730& o) const { return Vector3_s00df_8730(x - o.x, y - o.y, z - o.z); }
    Vector3_s00df_8730 operator+(const Vector3_s00df_8730& o) const
    {
        Vector3_s00df_8730 r(*this);
        r.x += o.x;
        r.y += o.y;
        r.z += o.z;
        return r;
    }
    Vector3_s00df_8730 operator*(float s) const { return Vector3_s00df_8730(x * s, y * s, z * s); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct BoundingBox {
    Vector3_s00df_8730 lower;
    Vector3_s00df_8730 upper;
    BoundingBox(const Vector3_s00df_8730& lo, const Vector3_s00df_8730& hi) : lower(lo), upper(hi) {}
};
struct Matrix3_s00df_8730 {
    float m[3][3];
    Vector3_s00df_8730 operator*(const Vector3_s00df_8730& v) const
    {
        return Vector3_s00df_8730(v.z * m[2][0] + v.y * m[1][0] + v.x * m[0][0],
                       v.z * m[2][1] + v.y * m[1][1] + v.x * m[0][1],
                       v.z * m[2][2] + v.y * m[1][2] + v.x * m[0][2]);
    }
};
struct Transform {
    uint16_t mFlags;
    uint16_t mRefCount;
    Vector3_s00df_8730 mOffset;
    float mfScale;
    Matrix3_s00df_8730 mRotation;
    Transform();                                           // 0x00409930
    Transform(const Vector3_s00df_8730& offset, const Matrix3_s00df_8730& rot)
        : mFlags(4), mRefCount(1), mOffset(offset), mfScale(1.0f), mRotation(rot) {}
};
namespace SP {
    rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v);   // 0x00449c20
    static __forceinline Vector3_s00df_8730 normalized_safe(const Vector3_s00df_8730& v)
    {
        typedef rw::math::fpu::Vector3Template<float, 0>* (*Fn)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*);
        return ((Vector3_s00df_8730 (*)(const Vector3_s00df_8730&))static_cast<Fn>(normalized_safe))(v);
    }
}
namespace SP {
    struct cSporeGuide { uint32_t pad[7]; bool mbActive; };  // +0x1c
}
namespace SP {
    static __forceinline cSporeGuide* SporeGuide_s00df_8730() { return (cSporeGuide*)SP::SporeGuide(); }  // 0x00401040
}
extern "C" float* FUN_00df5f50(float* out, const float* r) throw(...);
static __forceinline Vector3_s00df_8730 RandomPointInBox(const BoundingBox& box) { return ((Vector3_s00df_8730 (__cdecl*)(const BoundingBox&))&FUN_00df5f50)(box); }          // 0x00df5f50
static __forceinline void GetScaledMouse(float* x, float* y) { HelpWFun(x, y); }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct Stopwatch_s00df_8730 {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
    __forceinline void Stop() { ((::EA::Stopwatch*)this)->Stop(); }                                           // 0x0093a2e0
    __forceinline uint64_t GetElapsedTime() const { return ((::EA::Stopwatch*)this)->GetElapsedTimeCycles(); }                       // 0x0093a3a0
    bool IsRunning() const { return mnStartTime != 0; }
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }
    float GetElapsedTimeFloat() const
    {
        return (float)(int64_t)GetElapsedTime() * mfStopwatchCyclesToUnitsCoefficient;
    }
};
struct cIVisualEffect_s00df_8730 {
    virtual int AddRef();
    virtual int Release();
    virtual bool Start(int flags);                 // 0x08
    virtual bool Stop(int flags);                  // 0x0c
    virtual bool IsRunning();                      // 0x10
    virtual void v14();
    virtual void SetTransform(const Transform& t); // 0x18
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void SetVisible(bool b);               // 0x30
};
template<class T> struct AutoRefCount_s00df_8730 {
    T* mpObject;
    AutoRefCount_s00df_8730() : mpObject(0) {}
    AutoRefCount_s00df_8730(const AutoRefCount_s00df_8730& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00df_8730() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
typedef AutoRefCount_s00df_8730<cIVisualEffect_s00df_8730> EffectRef;
struct cIEffectsWorld_s00df_8730 {
    virtual void v00();
    virtual void v04();
    virtual bool CreateVisualEffect(uint32_t instanceId, int flags, EffectRef& out);   // 0x08
};
extern "C" EffectRef* CopyPtrs_0042f530(EffectRef* first, EffectRef* last, EffectRef* result) throw(...);   // 0x0042f530
template<class T> struct sp_vector_s00df_8730 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void* mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T& back() { return *(mpEnd - 1); }
    bool empty() const { return mpBegin == mpEnd; }
    void DoInsertValue(T* position, const T& value);
    __forceinline void DestroyRange(T* first, T* last);                  // 0x00de5ee0
    __forceinline void Resize(int n);                                    // 0x00de9e20
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    T* erase(T* first, T* last)
    {
        memmove(first, last, (unsigned int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    T* erase(T* position)
    {
        if ((position + 1) < mpEnd)
            CopyPtrs_0042f530(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~T();
        return position;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
template<> void sp_vector_s00df_8730<uint32_t>::DoInsertValue(uint32_t* position, const uint32_t& value);
struct IWindow_s00df_8730 {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* v0c(uint32_t id);                        // 0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void SetVisible(bool b);                       // 0x30
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(int flag, bool value);            // 0x7c
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual void SetSomething(int a, int b);               // 0xb8
};
class cSPUILayout_s00df_8730 { public:
    __forceinline IWindow_s00df_8730* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s00df_8730*)AsLayout(this)->FindWindowByID(id, recursive); }  // 0x008105b0
    void Shutdown(uint32_t flags);                         // 0x00811ad0
    uint32_t pad[3];
};
class cSPUIGlobalUI_s00df_8730 { public:
    void SetVisibility(bool visible);                      // 0x00e01350
};
struct cGameUIData_s00df_8730 {
    uint32_t pad[8];
    struct Anim { void Update(uint32_t ms); } mAnim;  // 0x00e21040 (member at +0x20)
    uint32_t pad2[4];
    IWindow_s00df_8730* mpWindow;                                     // +0x34
};
struct cGameInfo_s00df_8730 {                                         // size 0xbc (retail)
    uint32_t pad[0x20];
    Vector3_s00df_8730 mStarLocationAbsolute;                         // +0x80
    int mField8c;                                          // +0x8c
    uint32_t pad90[6];
    int mType;                                             // +0xa8
    bool mbSaved;                                          // +0xac
    bool mbVisibleInGalaxy;                                // +0xad
    uint16_t pad_ae;                                       // +0xae
    uint32_t mFieldb0;                                     // +0xb0
    uint32_t mFieldb4;                                     // +0xb4
    cGameUIData_s00df_8730* mpUIData;                                 // +0xb8
    __forceinline cGameInfo_s00df_8730& operator=(const cGameInfo_s00df_8730& other)
    { return ((cGameInfo_s00df_8730& (__thiscall*)(void*, const cGameInfo_s00df_8730*))::FUN_00b26fb0)(this, &other); }   // 0x00b26fb0
};
inline cGameInfo_s00df_8730* CopyGameInfos(cGameInfo_s00df_8730* first, cGameInfo_s00df_8730* last,
                                           cGameInfo_s00df_8730* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}
struct cGGECamera {
    __forceinline void GetTransform(Transform& t) { ((void (__thiscall*)(void*, Transform*))::CamCtl_Release)(this, &t); }                       // 0x00dde590
    Transform GetTransform() { Transform t; GetTransform(t); return t; }
    __forceinline void SetMouseActive(bool b) { ((void (__thiscall*)(void*, bool))::CamCtl_SetFlag)(this, b); }                           // 0x00dde5b0
};
struct cGalaxyGameEntryUI {                                // global at 0x016a1344
    uint32_t m04;                                          // +0x04 (passed to FUN_00df76c0)
    uint32_t pad0[0x3d];
    int mf8;                                               // +0xf8
    int mfc;                                               // +0xfc
    uint32_t pad1[0x11];
    cSPUILayout_s00df_8730 mLayout;                                   // +0x144
    uint32_t pad2[3];
    cIEffectsWorld_s00df_8730* mpEffectsWorld;                        // +0x15c
    uint32_t pad3[9];
    cSPUIGlobalUI_s00df_8730* mpGlobalUI;                             // +0x184
    uint32_t pad4[4];
    cGGECamera* mpCamera;                                  // +0x198
    uint32_t pad5[0xf];
    sp_vector_s00df_8730<IWindow_s00df_8730*> mWindows;                          // +0x1d8
    uint32_t pad6[2];
    bool mb1f0;                                            // +0x1f0
    char pad7[0x80];
    bool mb271;                                            // +0x271
    __forceinline void Refresh() { ((cGalaxyGameEntryImpl*)this)->ShowSaveDialog(); }                                        // 0x00de5260
    __forceinline void ShowPanel(int which) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)which); }                             // 0x00de53d0
};
#define g_pGalaxyGameEntryUI GALAXY_UI_AS(::cGalaxyGameEntryUI*)           // 0x016a1344
struct cGalaxyStarLinks {
    __forceinline uint32_t GetLinkCount(int kind) { return ((Swarm*)this)->GetLinkCount(kind); }                       // 0x00dda060
    __forceinline uint32_t GetPulseCount() { return ((Swarm*)this)->FUN_00dda380(); }                              // 0x00dda380
    __forceinline void AddLongLink(Vector3_s00df_8730* a, Vector3_s00df_8730* b);              // 0x00ddcad0
    __forceinline void AddLink(Vector3_s00df_8730* a, Vector3_s00df_8730* b, bool c, bool d);  // 0x00ddc910
    __forceinline void AddPulse();                                       // 0x00ddcdc0
};
static __forceinline cGalaxyStarLinks* GalaxyStarLinks() { return (cGalaxyStarLinks*)::SP::GalaxyStarLinks(); }                       // 0x00dd9190
Matrix3_s00df_8730 g_galaxyRotation;                           // 0x016a1674
Vector3_s00df_8730 g_galaxyOffset;                             // 0x016a1698
class cGalaxyGameEntryScreen_s00df_8730 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    virtual void Update(float dt);                         // 0x14 0x00df29d0
virtual void v18();
virtual void v1c();
    virtual void OnMouseMove(float x, float y, int flags); // 0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void v5c(int);                                 // 0x5c
    virtual void v60(int, int);                            // 0x60
virtual void v64();
    virtual void UpdateRollover();                         // 0x68

    void SetGameToEnter();                                 // 0x00df85e0
    void ClearGames();                                     // 0x00df9510
    void BuildGames();                                     // 0x00df9230
    __declspec(noinline) void ResetGames();                                     // 0x00df95d0
    int  LoadGameRange(cGameInfo_s00df_8730* first, int count);        // 0x00df7ce0, returns how many it filled in
    int  LoadSavedGames(cGameInfo_s00df_8730* first, int count);       // 0x00df7f60
    bool SetupRolloverStarEffects();                        // 0x00df8330

    sp_vector_s00df_8730<cGameInfo_s00df_8730> mGames;                           // +0x08
    uint32_t pad18[2];
    Stopwatch_s00df_8730 mNoticeTimer;                                // +0x20
    Stopwatch_s00df_8730 mHintTimer;                                  // +0x38
    bool mbWaitForGuide;                                   // +0x50
    sp_vector_s00df_8730<uint32_t> mCandidates;                       // +0x54
    uint32_t pad64;
    int mHighlightIndex;                                   // +0x68
    uint32_t pad6c;
    LimitStopwatch mHighlightTimer;                        // +0x70
    sp_vector_s00df_8730<EffectRef> mHighlightEffects;                // +0x90
};
inline void UpdateMouse(cGalaxyGameEntryScreen_s00df_8730* self)
{
    float x, y;
    GetScaledMouse(&x, &y);
    self->OnMouseMove(x, y, 0);
}
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
static __forceinline void GameFree(void* p) { ::operator delete[](p); }   // 0x00f47380
namespace SP {
struct cString_s00df_8730 {
    uint32_t mData[5];                                          // 0x14 bytes (retail)
    __forceinline cString_s00df_8730(uint32_t id, uint32_t name, const wchar_t* text) { AsString(this)->SP::cString::cString(id, name, text); }
    __forceinline ~cString_s00df_8730() { AsString(this)->SP::cString::~cString(); }
    __forceinline const wchar_t* c_str() const { return AsString(this)->c_str(); }
};
}
struct cGGEWindowSub {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual void s10();
    virtual void SetValue(int value);                      // +0x14
};
struct cGGEWindowEx {
    uint32_t pad[0x83];                                    // 0x000 .. 0x20b
    cGGEWindowSub mSub;                                    // +0x20c
};
struct cGameUIDataBlock;
struct cGGEGameUIDataChild {
    virtual void AddRef();
    virtual void Release();
    virtual void v08(int value);
    virtual void v0c(int value);
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual void Setup(int kind, cGameInfo_s00df_8730** ppOwner, int flags);   // +0x48
};
// the pool allocator of a fixed_string: assigning one takes the pool only, not the overflow allocator
struct cGameNameAllocator : eastl::fixed_vector_allocator {
    cGameNameAllocator() {}
    __forceinline cGameNameAllocator(void* pPool) { mpPoolBegin = pPool; }
    __forceinline cGameNameAllocator& operator=(const cGameNameAllocator& a) { mpPoolBegin = a.mpPoolBegin; return *this; }
};
// a string of up to 31 characters in its own buffer, empty at first
struct cGameNameString : eastl::basic_string<wchar_t, cGameNameAllocator> {
    wchar_t mBuffer[0x20];                                 // +0x14
    __forceinline cGameNameString()
    {
        mAllocator = cGameNameAllocator(mBuffer);
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 0x20;
        *mpBegin = 0;
    }
};
// the handler part at +0x18 of the UI data (vtable 0x0147eb60)
struct cGameUIDataHandler {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    cGameInfo_s00df_8730* mpGameInfo;                      // +0x04
};
struct cGameUIDataBlock {                                  // 0x90 (retail)
    cSPUILayout mLayout;                                   // +0x00
    cGameUIDataHandler mHandler;                           // +0x18
    uint32_t m20;                                          // +0x20 (0x20..0x2b: the planet model)
    uint32_t m24;                                          // +0x24
    uint32_t m28;                                          // +0x28
    uint32_t m2c;                                          // +0x2c (the UI state)
    cGameInfo_s00df_8730* mpGameInfo;                      // +0x30
    EA::AutoRefCount<cGGEGameUIDataChild> mpChild;         // +0x34
    cGameNameString mName;                                 // +0x38
    uint32_t m8c;                                          // +0x8c

    __forceinline cGameUIDataBlock(cGameInfo_s00df_8730* info)
        : m20(0), m24(0), m28(0), m2c(0), mpGameInfo(info), m8c(0)
    {
        mHandler.mpGameInfo = info;
    }
};
struct cGameUIDataBlockOps {
    __forceinline void InitRollover(void* layout, void* owner);          // 0x00df76c0
    __forceinline void Destroy();                                        // 0x00df82d0
};
struct cStarManagerList {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cStarManager_s00df_8730 {
    uint32_t pad[0x3c];
    cStarManagerList mList;                                // +0xf0
};
static __forceinline cStarManager_s00df_8730* StarManager_s00df_8730() { return (cStarManager_s00df_8730*)::SP::StarManager(); }                               // 0x00b3d2a0
// ---- items of slice s00df8730 end

// ---- items of slice s00dfa5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cPanelRoot {
    uint32_t mVtbl00;                // +0x000
    uint32_t mHandler04;             // +0x004 (message-handler subobject)
    uint8_t  mPad08[0xc1];           // +0x008
    uint8_t  mb0c9;                  // +0x0c9
    uint8_t  mPad0ca[0x3e];          // +0x0ca
    int32_t  m108;                   // +0x108
    uint8_t  mPad10c[0x38];          // +0x10c
    uint8_t  mLayout144[0x18];       // +0x144 cSPUILayout subobject (continues to +0x184)
    void*    mpManager15c;           // +0x15c
    uint8_t  mPad160[0x24];          // +0x160
    void*    mpGlobalUI184;          // +0x184
    uint8_t  mPad188[0x10];          // +0x188
    void*    mpState198;             // +0x198
    uint8_t  mPad19c[0x5c];          // +0x19c
    int32_t  mMode1f8;               // +0x1f8
};
#define g_panels GALAXY_UI_AS(::cPanelRoot*)        // 0x016a1344
extern "C" void* gpGlobalUI;   // 0x016c7aa4
extern float g_one;           // 0x013ec468 (wstring empty)
extern "C" int  g_arr15a4318[];      // 0x015a4318 (32 panel ids)
extern int  g_15da7c4;           // 0x015da7c4
extern "C" int  g_15da7c8;           // 0x015da7c8
int  g_15da7cc = 0;           // 0x015da7cc
extern "C" int  g_15da7d0;           // 0x015da7d0
extern "C" char DAT_01654c10[];        // 0x01654c10
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;
extern char vtbl_147dc04, vtbl_149bad8, vtbl_13ec458, LAB_ad0e52;
static __forceinline void* operator_new(unsigned int n, const char* name, int a, int b, const char* c, int d) { return (void*)::operator new[]((size_t)n, name, a, (unsigned)b, (const char*)c, d); }   // 0x00f473a0
extern "C" void  FUN_00dfa3c0(void* a, void* b, void* c, void* d, int e) throw(...); // 0x00dfa3c0
struct Swarm;
void   __fastcall FUN_00ddb760(Swarm* a);   // 0x00ddb760
static __forceinline void SetTooltipText(void* w, void* txt, int a, int b) { SetTooltipText((UIWindowInterface*)w, (const wchar_t*)txt, (void*)a, (char)b); }
struct AssetBrowserT { };     // 0x0064ab20 thiscall
static __forceinline void KillSetiEffects2(void* a, int b) { RecordEvent2((uint32_t)a, b); }  // 0x00435ed0
static __forceinline void* GetSystemAT_s00df_a5c0() { return (void*)lk_v017::GetSystemAT(); }                         // 0x00a206f0
struct UI_s00df_a5c0 : GgeNewScenario {
    void FUN_a710(char on);      // 0xdfa710
    void FUN_a790(char on);      // 0xdfa790
    void FUN_a5c0(int a);        // 0xdfa5c0
    void FUN_a810();             // 0xdfa810
    void FUN_a930();             // 0xdfa930
    void FUN_ab20(bool enable);  // 0xdfab20
    __forceinline void FUN_9990();             // 0xdf9990
    __forceinline void FUN_9a00();             // 0xdf9a00
    __forceinline void FUN_9a70();             // 0xdf9a70
    __forceinline void FUN_a370();             // 0xdfa370
    void FUN_a460(void* a, int b); // 0xdfa460
    void FUN_aca0(int* pos);     // 0xdfaca0
    void FUN_ad50(int* pos);     // 0xdfad50
    void FUN_ae50();             // 0xdfae50
    void FUN_ae90();             // 0xdfae90
    void FUN_af80();             // 0xdfaf80
    void FUN_b040(int key, int nUnused); // 0xdfb040
    void FUN_b0d0(char unused);  // 0xdfb0d0
    void FUN_b430(int a);        // 0xdfb430
    void FUN_b450();             // 0xdfb450
    void FUN_b470(int a);        // 0xdfb470
    void FUN_97e0();             // 0x00df97e0 (this file's callee)
    void FUN_9ad0();             // 0x00df9ad0
    void FUN_9be0();             // 0x00df9be0
};
struct Obj_s00df_a5c0 {
    __forceinline void  M_de53d0(int a);                          // 0x00de53d0
    void  M_de5470(int a);                          // 0x00de5470
    void  M_de5330(int a);                          // 0x00de5330
    __forceinline void  M_de86d0(int a, int b);                   // 0x00de86d0
    void  M_de0890();                               // 0x00de0890
    void  M_de07a0(float f);                        // 0x00de07a0
    void  M_e01350(int v);                          // 0x00e01350
    __forceinline unsigned char M_ec4320();                       // 0x00ec4320
    __forceinline unsigned char M_ec5a60(int* pos, int a, int b); // 0x00ec5a60
    void* M_8105b0(int id, int flag);               // 0x008105b0
    unsigned char M_810590(int v);                  // 0x00810590
    void  M_93db80(int a);                          // 0x0093db80
    void  M_422e20(void* p);                        // 0x00422e20
    __forceinline char* M_41e920() { return (char*)((const EA::Variant*)this)->GetBool(); }  // 0x0041e920
    void  M_6b5770(int a, int b, int c);            // 0x006b5770
    void  M_6b5240();                               // 0x006b5240
    wchar_t* M_6b55c0();                            // 0x006b55c0
    void* M_5ecf80(void* out, int key);             // 0x005ecf80
    void* M_644b10();                               // 0x00644b10
    void  M_644b60();                               // 0x00644b60
};
struct Eff9 { int f[9]; };                          // 0x15accc8 singleton
void* __cdecl F_ef19f0(void);        // 0x00ef19f0
static __forceinline void* F_b3d410() { return (void*)::SP::Adjectives(); }        // 0x00b3d410
static __forceinline void F_6447c0(int a, void** out) { MakeLaunchData(a, out); }  // 0x006447c0
static __forceinline void F_64a990(void* p) { FUN_0064a990(p); }  // 0x0064a990
static __forceinline void* GetSaveArea_s00df_a5c0(unsigned int a) { return SP_GetSaveArea(a); }
static __forceinline void SaveResource(void* a, unsigned int b, char c) { SP_SaveResource(a, b, c); }
struct Vec44_s00df_a5c0 {
    unsigned int b, e;
    void Dtor();
};
struct CStr_s00df_a5c0 {
    void Assign(void* o);   // 0x006b5430 thiscall ret 4
};
struct WStrAssign {
    void assign(void* b, void* e);   // 0x00423650 thiscall ret 8
};
struct cSPUILayoutX {
    __forceinline void* FindWindowByID(unsigned int id, char flag) { return AsLayout(this)->FindWindowByID(id, flag != 0); }
    __forceinline unsigned char SetVisibility(char v) { return AsLayout(this)->SetVisibility(v != 0); }
};
struct cSPUIGlobalUIX {
    void SetVisibility(int v);                          // 0xe01350
};
struct WStrX {
    void* mpBegin;      // +0x00
    void* mpEnd;        // +0x04
    void* mpCapacity;   // +0x08
    void* mAlloc;       // +0x0c
    void assign(const void* b, const void* e);          // 0x423650
};
struct cStringX {
    int f[5];                                           // 0x14 bytes
    __forceinline void Ctor(unsigned int a, unsigned int b, const wchar_t* c) { AsString(this)->SP::cString::cString(a, b, c); }
    __forceinline void Dtor() { AsString(this)->SP::cString::~cString(); }
    __forceinline const void* GetText() { return AsString(this)->c_str(); }
};
struct VariantX {
    int f[4];                    // +0x00..0x0f
    unsigned short mFlags;       // +0x10
    unsigned short mTypeId;      // +0x12
    __forceinline void SetBool(const bool* b) { ((EA::Variant*)this)->operator=(*b); } // 0x422e20
};
struct LaunchInfo {
    unsigned int type;          // +0x00
    void* self;                 // +0x04
    unsigned int pad8;          // +0x08
    void* obj;                  // +0x0c
    unsigned char f10, f11, f12, f13, f14;  // +0x10..0x14
    unsigned char p15, p16, p17;
    int v18, v1c, v20;          // +0x18,0x1c,0x20
    unsigned char b24;          // +0x24
    unsigned char p25, p26, p27;
    unsigned int f28;           // +0x28
    unsigned char b2c;          // +0x2c
    unsigned char p2d, p2e, p2f;
    void* fn;                   // +0x30
    unsigned int f34;           // +0x34
    void* f38;                  // +0x38
    unsigned int f3c;           // +0x3c
    void* sp40;                 // +0x40
    void* sp44;                 // +0x44
};
struct LaunchInfoOps { void Ctor(); __forceinline void Dtor() { ((TwoRef*)this)->Release2(); } };
struct RefCountBase { void* vtbl; unsigned int count; };
static __forceinline void PtrAssign(void*& slot, void* p)
{
    if (p != slot) {
        void* old = slot;
        if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
        slot = p;
        if (old) ((void(__thiscall*)(void*))(*(void***)old)[2])(old);
    }
}
struct EltStr {                 // eastl::basic_string<wchar_t> (12 bytes)
    wchar_t* mpBegin;           // +0x00
    wchar_t* mpEnd;             // +0x04
    wchar_t* mpCapacity;        // +0x08
    void AllocateSelf(int n);   // 0x429760
    void assign(void* b, void* e); // 0x423650
};
struct CStrData {               // SP::cString (0x14 bytes)
    int f[5];
    __forceinline void Assign(const void* src) { AsString(this)->operator=(*AsString(src)); }
    __forceinline void CStrCtor(const void* src) { AsString(this)->SP::cString::cString(*AsString(src)); }
};
struct TypeA_s00df_a5c0 {                  // 0x24-byte collection element
    int  f0;                    // +0x00
    int  f4;                    // +0x04
    int  f8;                    // +0x08
    unsigned char fC;           // +0x0c
    EltStr s;                   // +0x10
    int  pad1C;                 // +0x1c (not copied)
    int  f20;                   // +0x20
    TypeA_s00df_a5c0* CopyCtor(const TypeA_s00df_a5c0* o);
};
struct TypeC_s00df_a5c0 {                  // 0x38-byte collection element
    CStrData cs;                // +0x00
    EltStr s1;                  // +0x14
    int  pad20;                 // +0x20 (not copied)
    int  f24;                   // +0x24
    int  f28;                   // +0x28
    EltStr s2;                  // +0x2c
    TypeC_s00df_a5c0* CopyCtor(const TypeC_s00df_a5c0* o);
};
struct TypeD_s00df_a5c0 {                  // 0x44-byte collection element
    int   f0;                   // +0x00
    TypeC_s00df_a5c0 c;                    // +0x04
    int   pad3c;                // +0x3c (not copied)
    int   f40;                  // +0x40
    TypeD_s00df_a5c0& Assign(const TypeD_s00df_a5c0& o);
};
// ---- items of slice s00dfa5c0 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
EaString16* __cdecl FUN_00de3fa0(EaString16* out, u32 sel);   // defined at 0x00de3fa0, called earlier in the TU

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
EaString16* __cdecl FUN_00de40e0(EaString16* out, void* tm);   // defined at 0x00de40e0, called earlier in the TU

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
TypeD* CopyAssignD(TypeD* first, TypeD* last, TypeD* dest);   // defined at 0x00dfb930, called earlier in the TU

// ---- items of slice s00dddd20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13ec458[];
extern "C" char g_147d34c[];
extern "C" char g_147d360[];
extern "C" char g_147da94[];
extern "C" char g_15a30b4[];
extern "C" char g_15a3110[];
extern const float kFifty;   // 0x013f1cac
static __forceinline void* SP_CheatManager() { return SP::CheatManager(); }
extern "C" char  __cdecl DefaultVector3() throw(...);
extern "C" void  __cdecl FUN_0083c800();
extern "C" void  __cdecl FUN_00f2dde0_();
extern "C" char  __cdecl FUN_006237d0();
extern const char kSimulatorAllocName[];    // 0x013f09b4 "Simulator"
static __forceinline void* SP_App_s00dd_dd20() { return SP::App(); }
struct ArgSub { };   // 0x0083b9d0 thiscall
void* gpCamCtlObserver;
int   g_15a30bc, g_15a30c4;
uint8_t gCamCtlFlag;
void* g_16a1344_s00dd_dd20;
int   g_15a2df8_s00dd_dd20;
float g_cc0, g_cc4, g_cc8;            // 0x15a3048/4c/50
float g_cct0, g_cct4, g_cct8;         // 0x15a3054/58/5c
float g_15a3094;                      // 0x15a3094
int   g_30ec, g_30f0, g_30f4;         // 0x15a30ec/0/4
int   g_3114, g_3118;                 // 0x15a3114/8
float g_311c, g_3120, g_3124;         // 0x15a311c/0/4
int   g_3128, g_312c, g_3130;         // 0x15a3128/c/30
uint8_t g_16a0c80;
struct PropVal { int pad_00; uint16_t type12; uint8_t flags10; };
struct PropMgr2 {
    int pad_00;
    char getProp(uint32_t a, void* b, void** out);   // vtable slot 0x2c
};
struct Obj2 {
    int pad_00;
    char getProp(uint32_t a, void* b, void** out);   // vtable slot 0x24
};
struct SmallReg { void* vt0; void* volatile vt1; int a; int b; };
struct ArgScript { void* vt; int pad[3]; int mField10; int mField14; };
struct ArgSpec {
    __forceinline ArgSpec(int nRespectHelp) { ((EA::ArgScript::cArgumentSpec*)this)->EA::ArgScript::cArgumentSpec::cArgumentSpec(nRespectHelp != 0); }   // 0x0083a9f0 (equiv t3)
    void ConstructSpec(const char*, const char*, int, const char*,
                       const char*, int, const char*, int);
};
struct ArgCmd { void* vt; int f04; char pad[0x7c]; uint32_t flags84;
    void Parse(void* arg); };
struct SimObject {                                  // galaxy-entry simulator (0x274 bytes)
    uint8_t  mPad00[0xf0];
    void*    mpField0f0;                            // +0x0f0
    uint8_t  mPad0f4[0x100 - 0xf4];
    uint8_t  mByte100;                              // +0x100
    uint8_t  mPad101[0x1ec - 0x101];
    uint32_t mField1ec;                             // +0x1ec
    __forceinline SimObject* ctor();                              // 0x00de6be0 (returns this)
    void setup();                                   // 0x00de76b0
};
struct PropTarget {                                 // property target object at 0x15a2ff8
    char Fetch(int id, int value);                  // 0x00ddddf0
};
struct WStringBuf {                                 // eastl string: begin / end / capacity
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpEndCap;
    void assign(wchar_t* first, wchar_t* last);     // 0x00423650
};
struct SimRef { void update(); };                   // 0x00c2e4e0
struct LevelCheats { void Construct(void* owner); };// 0x00dddf30
class cGalaxyGameEntryAppMode {
public:
    uint8_t mPad00[0x0c];
    void*   mpField0c;                              // +0x0c
    char Init(void* mode);
};
static inline void** VtableOf(void* p) { return *(void***)p; }
static __forceinline bool GetPropertyAsString16(void* list, uint32_t id, WStringBuf* out) { return ::GetPropertyAsString16((const SP::cPropertyList*)list, id, (eastl::basic_string<wchar_t, eastl::allocator>*)out); }
WStringBuf g_galaxyProp0;    // 0x16a0cf8
WStringBuf g_galaxyProp1;    // 0x16a0d08
WStringBuf g_galaxyProp2;    // 0x16a0d24
WStringBuf g_galaxyProp3;    // 0x16a0d44
WStringBuf g_galaxyProp4;    // 0x16a109c
WStringBuf g_galaxyProp5;    // 0x16a10ac
struct CamCtl {
    int pad00;
    int f04, f08;
    float f0c;
    float f10, f14, f18, f1c;
    union { float f20; uint8_t mFlag20; };   // +0x20: float payload / low-byte flag
    float f24, f28, f2c;
    float f30, f34, f38, f3c;
    float f40, f44, f48, f4c;
    float f50, f54, f58, f5c, f60, f64, f68;
    void init(void* pOwner, const Vector3* v);
    // Renamed with a _gge suffix: _at_00dd0000.cpp still defines these members on main,
    // so a second external definition under the old name here would break the link (LNK2005).
    void Integrate_gge(float dt);
    void Update(int dt, int unused);
    char Set2_gge(int a, float v1, float v2, int unused);
    char Reset2_gge(int a, int b, int c, int d);
    char Zoom_gge(int n, int b, int c, int d);
    char Key_gge(uint32_t key, int unused);
};
struct CamCtlObserver {   // the object behind camctl.listener (0x16a10c8)
    virtual void  vt0();
    virtual void vt1(void* arg);
};
struct Vec3_s00dd_dd20 { float x, y, z; };
extern float gViewTargetX, gViewTargetY;                              // 0x016a10c0 / 0x016a10bc
extern float gViewAlpha, gViewBeta;                                   // 0x015a30a4 / 0x015a30ac
float g_camera_roll = 0.0f;   // 0x015a30a0
float g_16a10dc = 0.0f; extern float g_147da80;                                    // 0x016a10dc / 0x0147da80
float g_15a3000 = 0, g_15a3004 = 0, g_15a3008 = 0, g_15a3014 = 0, g_15a3018 = 0, g_15a301c = 0;
float g_15a3034 = 6.2831855f;   // 0x015a3034
static const float g_16a10d8 = g_15a3034;   // 0x016a10d8
extern const float g_13eb964;   // 0x013eb964 = -0.1f
extern "C" float g_147dab8, g_14000fc; extern const float kForty;                     // float constants
namespace EA { namespace Swarm { extern const float kFloatQuarter; } }   // 0x013eb8a0
extern CamCtl g_camctl;                                               // 0x015a3048
// ---- items of slice s00dddd20 end

// @ 0x00677e80
int RectF::Contains(float x, float y)
{
    return x >= mLeft && y >= mTop && x < mRight && y < mBottom;
}

// @ 0x00ddd970
void FUN_00ddd970()
{
    void* mem = G7New(0x74, gSimulatorName, 0, 0, 0, 0);
    cModelSetup* s;
    if (mem)
        s = (cModelSetup*)FUN_00dda920(mem);
    else
        s = 0;
    g_objA = s;
    s->Setup();
}

// @ 0x00ddd9b0
char __fastcall FUN_00ddd9b0(void* self)
{
    ((void (__thiscall*)(void*, int, float, float, int))VFn(self, 0x2c))(self, 0x3ea, 0.0f, 0.0f, 0);
    ((void (__thiscall*)(void*, int, float, float, int))VFn(self, 0x30))(self, 0x3ea, 0.0f, 0.0f, 0);
    ((cGalaxyGameEntryImpl_s00de_9a00*)kGUI_PanelIDs_s00dd_cdc0)->FUN_00dea200();
    cISPObjectTemplateDB_s00dd_cdc0* db = ObjectTemplateDB_s00dd_cdc0();
    if (db)
        ((void (__thiscall*)(void*))VFn(db, 0x54))(db);
    LayoutOps* lm = (LayoutOps*)GetLayoutManager();
    if (lm->Is(0x614de4c))
        ((cSPUILayoutManager*)lm)->SetWorldVisibility(0x614de4c, 0);
    return 1;
}

// @ 0x00ddda30
int __fastcall FUN_00ddda30(void* self)
{
    ((void (__thiscall*)(void*, int, float, float, int))VFn(self, 0x2c))(self, 0x3ea, 0.0f, 0.0f, 0);
    ((void (__thiscall*)(void*, int, float, float, int))VFn(self, 0x30))(self, 0x3ea, 0.0f, 0.0f, 0);
    return ((PanelOps*)kGUI_PanelIDs_s00dd_cdc0)->M81b0();
}

// @ 0x00dddaa0
char __stdcall FUN_00dddaa0(int a1, float a2, float a3, int a4)
{
    ((PanelOps*)kGUI_PanelIDs_s00dd_cdc0)->M4450(a1, a2, a3, a4);
    if (kGUI_PanelIDs_s00dd_cdc0->mState == 4)
        return 1;
    if (a1 == 0x3ea) {
        void* wm = WindowManager();
        ((void (__thiscall*)(void*, int, int))VFn(wm, 0x58))(wm, 1, 0);
        kGUI_PanelIDs_s00dd_cdc0->mFlag17c = 0;
    }
    return 0;
}

// @ 0x00dddb10
struct il2c_vc0_s00dddb10 {
    virtual void s0();
    virtual int s1();
};
struct il2c_gm1_s00dddb10 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm1_s00dddb10::*il2c_gp1_s00dddb10)(unsigned int, unsigned int);
#define g_016a1344 ((unsigned char*)&kGUI_PanelIDs)
struct C_0067caa0 { __forceinline int FUN_0067caa0() { return (int)SP::WindowManager(); } };
struct C_00de44a0 { __forceinline int FUN_00de44a0(unsigned int, float, float, unsigned int); };
extern "C" bool __stdcall FUN_00dddb10(int a4, float a8, float a12, int a16)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    bool t1007;
    int t1011;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    bool t1034;
    t1000 = (int)((*(int*)g_016a1344));
    t1002 = (int)((a4));
    if (t1000 != (int)0) {
        t1003 = (int)((a16));
        t1004 = (int)((C_00de44a0*)(t1000))->FUN_00de44a0((unsigned int)(t1002), (float)((a8)), (float)((a12)), (unsigned int)(t1003));
        t1000 = (int)((*(int*)g_016a1344));
    }
    if ((int)*(int*)((char*)(t1000) + 264) == (int)4) {
        t1007 = true;
        return t1007;
    }
    if (t1002 == (int)1002) {
        t1011 = (int)((C_0067caa0*)(t1000))->FUN_0067caa0();
        t1014 = t1011;
        t1015 = (int)SP::WindowManager();
        t1019 = t1015;
        t1020 = (int)(*(int*)((char*)(t1019)));
        t1022 = t1014;
        t1023 = (int)(t1020 + (int)88);
        t1024 = (int)((il2c_vc0_s00dddb10*)(t1022))->s1();
        t1028 = t1019;
        (((il2c_gm1_s00dddb10*)(t1028))->*(*(il2c_gp1_s00dddb10*)&(*(int*)((char*)(t1023)))))(1u, (unsigned int)(t1024));
        t1004 = (int)((*(int*)g_016a1344));
        *(unsigned char*)((char*)(t1004) + 380) = (unsigned char)((int)1);
    }
    t1034 = false;
    return t1034;
}

// @ 0x00dddba0
void __stdcall FUN_00dddba0(float a1, float a2, int a3)
{
    ((cGalaxyGameEntryImpl*)kGUI_PanelIDs_s00dd_cdc0)->FUN_00de44f0(a1, a2, a3);
}

// @ 0x00dddbd0
void __stdcall FUN_00dddbd0(float a1, float a2)
{
    int t = SseRoundToInt(a2 * 1000.0f);
    ((PanelOps*)kGUI_PanelIDs_s00dd_cdc0)->M8760(a1, a2);
    FUN_00b5e9a0(FUN_00b3d230(t));
}

// @ 0x00dddc30
char __fastcall FUN_00dddc30(cGUIHandler* self)
{
    void* mem = G7New(0x2080, gPatchMgrName, 0, 0, 0, 0);
    void* np;
    if (mem)
        np = FUN_00e20780(mem);
    else
        np = 0;
    void* old = self->mp0c;
    if (np != old) {
        if (np)
            ((int (__thiscall*)(void*))VFn(np, 4))(np);
        self->mp0c = np;
        if (old)
            ((void (__thiscall*)(void*))VFn(old, 8))(old);
    }
    FUN_00c2e4e0(self->mp0c);
    return 1;
}

// @ 0x00dddca0
char __fastcall FUN_00dddca0(cGUIHandler* self)
{
    void* m = FUN_006895b0();
    ((void (__thiscall*)(void*, int))VFn(m, 0x28))(m, 0x4530082);
    ((SimTeardown*)kGUI_PanelIDs_s00dd_cdc0)->Teardown();
    if (kGUI_PanelIDs_s00dd_cdc0) {
        void* sub = (char*)kGUI_PanelIDs_s00dd_cdc0 + 4;
        ((void (__thiscall*)(void*, int))VFn(sub, 8))(sub, 1);
    }
    FUN_00e20800(self->mp0c);
    if (self->mp0c) {
        void* o = self->mp0c;
        self->mp0c = 0;
        ((void (__thiscall*)(void*))VFn(o, 8))(o);
    }
    void* cm = FUN_0067de20();
    if (cm) {
        ((void (__thiscall*)(void*, void*))VFn(cm, 0x1c))(cm, &gCheatArg);
        gFlag0c80 = 0;
    }
    return 1;
}

// Declarations the functions below use (from s00dddd20.cpp).
namespace port_00dddd20 {
struct Vector3_s00dd_dd20 {
    float x, y, z;
    Vector3_s00dd_dd20() {}
    Vector3_s00dd_dd20(const Vector3_s00dd_dd20& v) : x(v.x), y(v.y), z(v.z) {}
};
}

namespace port_00dddd20 {
struct Property {
    const void*    mpData;            // +0x00
    int            m04[3];
    unsigned short mnFlags;           // +0x10
    unsigned short mnType;            // +0x12
    const Vector3_s00dd_dd20* Convert() const;   // 0x006bb5e0
    const Vector3_s00dd_dd20* GetVector3() const
    {
        if (mnType == 0x31 || mnType == 0x10) {
            if (mnFlags & 0x30)
                return (const Vector3_s00dd_dd20*)mpData;
            return mnType ? (const Vector3_s00dd_dd20*)this : 0;
        }
        return Convert();
    }
};
}

namespace port_00dddd20 {
struct PropertyList {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual bool GetProperty(unsigned id, Property*& property);   // +0x24
};
}

namespace port_00dddd20 {
struct Vector3Binding {
    int      m00;
    unsigned mnPropertyId;            // +0x04
    int      m08;
    Vector3_s00dd_dd20  mValue;                  // +0x0c
    bool Refresh(PropertyList* list);
};
}

namespace port_00dddd20 {
// Reads the property again; returns true if its value changed.
// @ 0x00dddd20
bool Vector3Binding::Refresh(PropertyList* list)
{
    Property* property;
    if (list->GetProperty(mnPropertyId, property)) {
        const Vector3_s00dd_dd20 value = *property->GetVector3();
        if (mValue.x != value.x || mValue.y != value.y || mValue.z != value.z) {
            mValue = value;
            return true;
        }
    }
    return false;
}
}

// @ 0x00ddddf0
char PropFetch(void* self, uint32_t a, uint32_t b)
{
    if (*(int*)((char*)self + 4) != -1) {
        return 0;
    }
    void* prop = 0;
    char r = 0;
    if (SP_PropertyManager() != 0) {
        PropMgr2* pm = *(PropMgr2**)SP_PropertyManager();
        if (prop) {
            prop = 0;
        }
        pm->getProp(a, (void*)b, &prop);
    }
    if (prop) {
        r = FUN_006237d0();
    }
    return r;
}

// @ 0x00ddde80
void RegisterSmall(void* param)
{
    SmallReg* o = (SmallReg*)EA_Allocate(0x10, "App", 0, 0, 0, 0);
    if (o != 0) {
        o->vt1 = (void*)g_13ec458;
        o->a = 0;
        o->vt0 = (void*)g_147d360;
        o->vt1 = (void*)g_147d34c;
        o->b = 0;
    } else {
        o = 0;
    }
    ((void (__thiscall*)(void*, SmallReg*, uint32_t, const char*))(
        *(void***)param)[0x20 / 4])(param, o, 0x2ccd1d2, "GalaxyGameEntry");
}

// 0x00dddf30: not byte-exact; the byte-exact version is the lifted one in match/slices/s00dddf30/s00dddf30.cpp
ArgScript* MakeLevelCheats(ArgScript* self, int arg)
{
    FUN_0083c800();
    self->vt = (void*)0x147d41c;
    self->mField10 = arg;
    new ((ArgSpec*)((char*)self + 0x14)) ArgSpec(1);
    ((ArgSpec*)((char*)self + 0x14))->ConstructSpec(
        "Level Cheats", "-unlock^", 0, "Unlocks all game levels",
        "-unlockAdventures^", 1, "Unlocks all Maxis adventures", 0);
    return self;
}

// @ 0x00dddf30
extern "C" unsigned char g_01413fac[];
extern "C" unsigned char g_0147d3c0[];
extern "C" unsigned char g_0147d3d0[];
extern "C" unsigned char g_0147d3e8[];
extern "C" unsigned char g_0147d3fc[];
extern "C" unsigned char g_0147d41c[];
struct C_0083a9f0 { __forceinline void FUN_0083a9f0(unsigned int a) { ((EA::ArgScript::cArgumentSpec*)this)->cArgumentSpec::cArgumentSpec(a != 0); } };
struct C_0083c800 { __forceinline void FUN_0083c800() { ((EA::ArgScript::cCommandBase*)this)->cCommandBase::cCommandBase(); } };
extern "C" int __fastcall FUN_00dddf30(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1017;
    t1003 = (int)((self));
    ((C_0083c800*)((int)(self)))->FUN_0083c800();
    t1007 = (int)((a4));
    t1008 = (int)(t1003 + (int)20);
    t1009 = t1008;
    *(int*)((char*)(t1003)) = (int)(g_0147d41c);
    *(int*)((char*)(t1003) + 16) = t1007;
    ((C_0083a9f0*)(t1009))->FUN_0083a9f0(1u);
    ((EA::ArgScript::cArgumentSpec*)t1008)->ConstructSpec((const char*)g_0147d3c0, (unsigned int)((int)g_01413fac), 0u, (unsigned int)((int)g_0147d3d0), (unsigned int)((int)g_0147d3e8), 1u, (unsigned int)((int)g_0147d3fc), 0u);
    t1017 = t1003;
    return t1017;
}

// @ 0x00dddf90
void ArgCmd::Parse(void* arg)
{
    ArgCmd* self = this;
    ((EA::ArgScript::cArgumentSpec*)((char*)self + 0x14))->Parse((EA::ArgScript::cArguments*)arg, (EA::ArgScript::cIParser*)(*(void**)((char*)self + 4)));
    if (*(uint8_t*)((char*)self + 0x84) & 1) {
        *(uint8_t*)((char*)g_16a1344_s00dd_dd20 + 0x1f5) = 1;
    }
    if ((*(uint32_t*)((char*)self + 0x84) >> 1) & 1) {
        FUN_00f2dde0_();
    }
}

// @ 0x00dddfd0
char cGalaxyGameEntryAppMode::Init(void* mode)
{
    (void)mode;
    SimObject* sim = (SimObject*)EA_Allocate(0x274, kSimulatorAllocName, 0, 0, 0, 0);
    if (sim != 0)
        sim = sim->ctor();
    else
        sim = 0;
    g_16a1344_s00dd_dd20 = sim;
    sim->mByte100 = 0;
    ((SimObject*)g_16a1344_s00dd_dd20)->mpField0f0 = mpField0c;

    // 0x00685520: game-mode/property-list availability probe.
    if (FUN_00685520(2) != 0)
        g_15a2df8_s00dd_dd20 = 0x48f7da6b;

    // Register the galaxy-entry message handler with the app message server.
    void* app = SP_App_s00dd_dd20();
    void* msgReg = ((void* (__thiscall*)(void*))VtableOf(app)[0x50 / 4])(app);
    ((void (__thiscall*)(void*, uint32_t, void*))VtableOf(msgReg)[0x20 / 4])(
        msgReg, 0x43c6e06, (void*)0xddfec0);

    // Attach the current property target to the galaxy entry mode.
    ((PropTarget*)0x15a2ff8)->Fetch(g_15a2df8_s00dd_dd20, 0);

    // Read the six localised galaxy-entry strings from the property list.
    void* out = 0;
    void* pm = SP_PropertyManager();
    char found = ((char (__thiscall*)(void*, int, void*, void**))VtableOf(pm)[0x2c / 4])(
        pm, g_15a2df8_s00dd_dd20, 0, &out);
    if (found) {
        WStringBuf str;
        str.mpBegin = (wchar_t*)0x1667bac;
        str.mpEnd = (wchar_t*)0x1667bac;
        str.mpEndCap = (wchar_t*)0x1667bae;
        if (GetPropertyAsString16(out, 0x21d994c5, &str))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_galaxyProp0)->assign((wchar_t const*)(((wchar_t const*)str.mpBegin)), (wchar_t const*)(((wchar_t const*)str.mpEnd)));
        if (GetPropertyAsString16(out, 0x90be803e, &str))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_galaxyProp1)->assign((wchar_t const*)(((wchar_t const*)str.mpBegin)), (wchar_t const*)(((wchar_t const*)str.mpEnd)));
        if (GetPropertyAsString16(out, 0xaf963138, &str))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_galaxyProp2)->assign((wchar_t const*)(((wchar_t const*)str.mpBegin)), (wchar_t const*)(((wchar_t const*)str.mpEnd)));
        if (GetPropertyAsString16(out, 0xd6f8f4a4, &str))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_galaxyProp3)->assign((wchar_t const*)(((wchar_t const*)str.mpBegin)), (wchar_t const*)(((wchar_t const*)str.mpEnd)));
        if (GetPropertyAsString16(out, 0x9e64a562, &str))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_galaxyProp4)->assign((wchar_t const*)(((wchar_t const*)str.mpBegin)), (wchar_t const*)(((wchar_t const*)str.mpEnd)));
        if (GetPropertyAsString16(out, 0xab444460, &str))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_galaxyProp5)->assign((wchar_t const*)(((wchar_t const*)str.mpBegin)), (wchar_t const*)(((wchar_t const*)str.mpEnd)));
        if ((int)(((uint32_t)str.mpEndCap - (uint32_t)str.mpBegin) & ~1u) > 2 && str.mpBegin != 0)
            EA_Free(str.mpBegin);
    }

    ((Ctl*)g_16a1344_s00dd_dd20)->Ctor();
    ((SimObject*)g_16a1344_s00dd_dd20)->mField1ec = 1;

    // 0x006895b0: register the galaxy entry state with its manager.
    void* mgr = FUN_006895b0();
    ((void (__thiscall*)(void*, uint32_t, uint32_t, int))VtableOf(mgr)[0x1c / 4])(
        mgr, 0x4530082, 0x147d434, 0);

    ((SimRef*)mpField0c)->update();

    // Register the level-cheat console command once per process.
    void* cheat = SP_CheatManager();
    if (cheat != 0 && g_16a0c80 == 0) {
        LevelCheats* cheats = (LevelCheats*)EA_Allocate(0xdc, kSimulatorAllocName, 0, 0, 0, 0);
        if (cheats != 0)
            cheats->Construct(this);
        else
            cheats = 0;
        ((void (__thiscall*)(void*, uint32_t, void*, int))VtableOf(cheat)[0x18 / 4])(
            cheat, 0x147d2e4, cheats, 1);
        g_16a0c80 = 1;
    }

    if (out != 0)
        ((void (__thiscall*)(void*))VtableOf(out)[1])(out);
    return 1;
}

// @ 0x00dde350
void CamCtl::Update(int dt, int unused)
{
    CamCtl* self = this; (void)unused;
    *(int*)&self->f08 += dt;
    float q = (float)(unsigned int)self->f08 / (float)(unsigned int)self->f04;
    if (1.0 < q) {
        void* ms = SP::MessageServer();
        ((void(__thiscall*)(void*, uint32_t, void*, void*))(
            (*(void***)ms)[0x14 / 4]))(ms, 0x4360e14, 0, 0);
        self->f08 = 0;
        gpCamCtlObserver = (void*)g_15a30b4;
    }
    self->f10 = (self->f0c - self->f14) * (1.0f - q) + self->f14;
}

// @ 0x00dde400
char CamCtl::Key_gge(uint32_t key, int unused) {
    (void)unused;
    if (key == 0xbb || key == 0x6b)
        g_camera_roll = f18 * g_147dab8;
    if (key == 0xbd || key == 0x6d)
        g_camera_roll = f18 * kForty;
    if (key == 0x25 || key == 0xbc || key == 0x64)
        gViewAlpha = (f1c * g_16a10dc) * kFifty;
    if (key == 0x27 || key == 0xbe || key == 0x66)
        gViewAlpha = (f1c * g_16a10dc) * g_14000fc;
    return 0;
}

// Renamed with a _gge suffix: _at_00dd0000.cpp still defines CamCtl_ResetPitch on main, so a
// second external definition under the old name here would break the link (LNK2005).
// @ 0x00dde4b0
char __stdcall CamCtl_ResetPitch_gge(int, int) {
    gViewAlpha = 0.0f;
    return 0;
}

// @ 0x00dde4c0
char CamCtl::Set2_gge(int a, float v1, float v2, int unused) {
    (void)a; (void)unused;
    f20 = v1;
    f24 = v2;
    gViewTargetX = v1;
    gViewTargetY = v2;
    *(uint8_t*)((char*)this + 0x40) = 1;
    return 1;
}

// @ 0x00dde4f0
char CamCtl::Reset2_gge(int a, int b, int c, int d) {
    (void)a; (void)b; (void)c; (void)d;
    *(uint8_t*)((char*)this + 0x40) = 0;
    gViewAlpha = 0.0f;
    gViewBeta = 0.0f;
    return 1;
}

// Renamed with a _gge suffix: _at_00dd0000.cpp still defines CamCtl_SetGlobals on main.
// @ 0x00dde510
char __stdcall CamCtl_SetGlobals_gge(float v1, float v2, int) {
    gViewTargetX = v1;
    gViewTargetY = v2;
    return 0;
}

// @ 0x00dde540
char CamCtl::Zoom_gge(int n, int b, int c, int d) {
    (void)b; (void)c; (void)d;
    float t = (float)n * f14;
    t = t * EA::Swarm::kFloatQuarter;
    t = t * f18;
    g_camera_roll = -t;
    return 0;
}

// @ 0x00dde570
__declspec(noinline) void CamCtl_ResetGlobals()
{
    g_15a30bc = 0;
    g_15a30c4 = 2;
}

// @ 0x00dde590
__declspec(noinline) void __stdcall CamCtl_Release(void* arg)
{
    CamCtlObserver* listener = (CamCtlObserver*)gpCamCtlObserver;
    if (listener != 0)
        listener->vt1(arg);
}

// @ 0x00dde5b0
__declspec(noinline) void __stdcall CamCtl_SetFlag(uint8_t v)
{
    gCamCtlFlag = v;
}

// @ 0x00dde5d0
void CamCtl::Integrate_gge(float dt)
{
    const float a = (f40 - f4c) * g_15a3004;
    f58 *= powf(g_15a3000, dt);
    f58 += a * dt;
    f4c += f58 * dt;
    if (f4c < f38)
        f4c = f38;
    if (f4c > f3c)
        f4c = f3c;

    const float p = f5c * f60 < g_13eb964 ? powf(g_15a3008, dt) * g_15a3018
                  : mFlag20 ? powf(g_15a3008, dt) * g_15a301c : powf(g_15a3008, dt);
    f60 = p * f60 + f5c * dt;
    f44 += f60 * dt;

    float lim = 0.0f;
    if (f48 >= 0.0f && f48 < f24 && f64 >= 0.0f && f64 < f28)
        lim = f28;
    else if (f48 <= 0.0f && f48 > -f24 && f64 > -f28 && f64 <= 0.0f)
        lim = -f28;

    f68 = powf(g_15a3014, dt) * f68 + (f64 + lim) * dt;
    f48 += f68 * dt;
    if (f48 > f34) {
        f48 = f34;
        if (f68 > 0.0f)
            f68 = 0.0f;
    }
    if (f48 < f30) {
        f48 = f30;
        if (f68 < 0.0f)
            f68 = 0.0f;
    }

    if (f44 > g_16a10d8)
        f44 -= g_16a10d8;
    if (f44 < 0.0f)
        f44 += g_16a10d8;
}
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const *, unsigned int, int); } }
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); } }
namespace EA { eastl::basic_string<wchar_t, eastl::allocator> * ConvertToString16(eastl::basic_string<wchar_t, eastl::allocator> *, eastl::basic_string<char, eastl::allocator> const &); }

// Renamed with a _gge suffix: _at_00dd0000.cpp still defines Ease on main.
// @ 0x00dde7f0
double Ease_gge(float x, float p) {
    float t1000;
    float t1001 = x * 2.0f;
    if (1.0f > t1001) {
        float t4 = (float)sqrt((double)((float)1 / p)) * t1001;
        return (double)(p * (t4 * t4) * 0.5f);
    }
    float t11 = (float)sqrt((double)((float)1 / p)) * (2.0f - t1001);
    return (double)((float)1 - p * (t11 * t11) * 0.5f);
}

// Renamed with a _gge suffix: _at_00dd0000.cpp still defines CamCtl_Tick on main.
// @ 0x00dde860
void __stdcall CamCtl_Tick_gge(int ms, int unused) {
    (void)unused;
    float f = (float)(unsigned int)ms * 0.001f;
    g_camctl.Integrate_gge(f);
    Vec3_s00dd_dd20* cur = (Vec3_s00dd_dd20*)&g_camctl;
    Vec3_s00dd_dd20* tgt = (Vec3_s00dd_dd20*)&g_camctl.f0c;
    Vec3_s00dd_dd20 d;
    d.x = (tgt->x - cur->x) * g_147da80;
    d.y = (tgt->y - cur->y) * g_147da80;
    d.z = (tgt->z - cur->z) * g_147da80;
    cur->x += d.x;
    cur->y += d.y;
    cur->z += d.z;
}

// @ 0x00dde900
void __stdcall CamCtl_Preset(float f)
{
    g_3118 = 0;
    g_3114 = SseRoundToInt(f * 1000.0f);
    g_311c = g_15a3094;
    g_3120 = g_15a3094;
    g_3124 = kFifty;
    g_3128 = g_30ec;
    g_312c = g_30f0;
    g_3130 = g_30f4;
    gpCamCtlObserver = (void*)g_15a3110;
}

// @ 0x00dde9e0
void CamCtl_PresetReset()
{
    Vector3 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = *(float*)g_147da94;
    *(Vector3*)&g_cct0 = v;
    *(Vector3*)&g_cc0 = v;
    gpCamCtlObserver = (void*)g_15a30b4;
}

struct InterfaceSequenceMessage {
    void** mpVfptr;             // +0x00
    uint32_t mnRefCount;        // +0x04
    uint32_t mnParam;           // +0x08
    uint32_t pad0c[9];          // +0x0c..0x2c
    uint32_t mnMessageID;       // +0x30
    uint32_t mu34;              // +0x34
    uint32_t mu38;              // +0x38
    uint32_t mu3c;              // +0x3c

    InterfaceSequenceMessage()
    {
        mnMessageID = 0;
        mpVfptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange((volatile long*)&mnRefCount, 0);
        mpVfptr = vtbl_SlotMessage;
        mu38 = 0;
    }
    ~InterfaceSequenceMessage() { ((SlotMessage*)this)->Destruct(); }
};
struct InterfaceBeginSequence {
    uint32_t mUnknown00;        // +0x00
    uint32_t mTimer;            // +0x04  milliseconds
    float mValue;               // +0x08
    float mBlend;               // +0x0c
    float mAngle;               // +0x10
    float mTargetZ;             // +0x14
    float mFromX;               // +0x18
    float mUnknown1c;           // +0x1c
    float mFromZ;               // +0x20
    float mSpeed;               // +0x24
    uint32_t mState;            // +0x28
};
extern InterfaceBeginSequence gInterfaceBeginSequence;  // 0x015a315c
extern cSPVector3 gInterfaceTargetPosition;             // 0x015a308c
extern float gInterfaceBeginSpeed;                      // 0x015a3198
extern float gInterfaceBeginAcceleration;               // 0x015a319c
extern struct InterfaceSequenceState* gpInterfaceSequence;
#define gpInterfaceBeginSequence (*(InterfaceBeginSequence**)&gpInterfaceSequence) // 0x016a10c8

// @ 0x00de0670
__declspec(noinline) void cInterfaceState::BeginSequence(uint8_t bFirst, uint8_t bSecond)
{
    if (bSecond) {
        const float seconds = sqrtf(1.0f / gInterfaceBeginAcceleration);
        gInterfaceBeginSequence.mTimer = (uint32_t)((seconds + seconds) * 1000.0f);
        return;
    }

    gInterfaceBeginSequence.mBlend = gInterfaceTargetPosition.x;
    gInterfaceBeginSequence.mValue = gInterfaceTargetPosition.x;
    gInterfaceBeginSequence.mAngle = gInterfaceTargetPosition.x;
    gInterfaceBeginSequence.mFromX = gInterfaceTargetPosition.y;
    gInterfaceBeginSequence.mTargetZ = gInterfaceTargetPosition.y;
    gInterfaceBeginSequence.mFromZ = gInterfaceTargetPosition.z;
    gInterfaceBeginSequence.mState = bFirst ? 0 : 2;
    gInterfaceBeginSequence.mTimer = 0;
    gInterfaceBeginSequence.mSpeed = gInterfaceBeginSpeed;

    InterfaceSequenceMessage msg;
    msg.mnParam = bFirst ? 0 : 3;
    MessageServer_s00de_b840()->Send(0x7c3cd3d, &msg, 0);
    gpInterfaceBeginSequence = &gInterfaceBeginSequence;
}

struct InterfaceTransitionRange {
    float mStart;
    float mSpan;
};
struct InterfaceSequenceState {
    uint32_t mVtable;
    uint32_t mStep;
    float mBlend;
    float mValue;
    float mAngle;
    float mFromX;
    float mTargetZ;
    float mUnused;
    float mFromZ;
    uint32_t mStarted;
};
extern InterfaceTransitionRange gInterfaceTransitionRange; // 0x015a303c
extern cSPVector3 gInterfaceTargetPosition; // 0x015a308c
float gInterfaceSequenceAlpha = 0.0f;   // 0x015a30a4
extern InterfaceSequenceState gInterfaceSequence; // 0x015a3134
InterfaceSequenceState* gpInterfaceSequence = 0; // 0x016a10c8

struct cInterfaceNotifyMessage {
    void** mpVfptr;             // +0x00
    uint32_t mnRefCount;        // +0x04
    uint32_t mnParam;           // +0x08
    uint32_t pad0c[9];          // +0x0c..0x2c
    uint32_t mnMessageID;       // +0x30
    uint32_t mu34;              // +0x34
    uint32_t mu38;              // +0x38
    uint32_t mu3c;              // +0x3c

    void Destruct();            // 0x00421cf0
};

// @ 0x00de07a0
void cInterfaceState::ResetSequence(int)
{
    float targetX = gInterfaceTargetPosition.x;
    float rangeStart = gInterfaceTransitionRange.mStart;
    float zero = 0.0f;
    float targetY = gInterfaceTargetPosition.y;
    const float& rangeSpan = gInterfaceTransitionRange.mSpan;
    gInterfaceSequenceAlpha = zero;
    gInterfaceSequence.mStep = 0;
    gInterfaceSequence.mValue = targetX;
    gInterfaceSequence.mBlend = targetX;
    if (rangeStart > targetX || targetX > rangeSpan + rangeStart)
        gInterfaceSequence.mAngle = rangeSpan;
    else
        gInterfaceSequence.mAngle = zero;
    gInterfaceSequence.mTargetZ = targetY;
    gInterfaceSequence.mFromX = targetY;
    gInterfaceSequence.mStarted = 0;
    gInterfaceSequence.mFromZ = gInterfaceTargetPosition.z;
    gpInterfaceSequence = &gInterfaceSequence;
    cInterfaceNotifyMessage msg;
    msg.mnMessageID = 0;
    msg.mpVfptr = vtbl_UI_BehaviorMessage;
    _InterlockedExchange((volatile long*)&msg.mnRefCount, 0);
    msg.mpVfptr = vtbl_SlotMessage;
    msg.mu38 = 0;
    msg.mnParam = 0;
    MessageServer_s00de_b840()->Send(0x7be7df5, &msg, 0);
    ((SlotMessage*)&msg)->Destruct();
}

uint32_t gInterfaceState_015a3158 = 0;           // 0x015a3158
uint32_t gInterfaceState_015a3138 = 0;           // 0x015a3138



// @ 0x00de0890
void cInterfaceState::NotifySequence()
{
    cInterfaceNotifyMessage msg;
    msg.mnMessageID = 0;
    msg.mpVfptr = vtbl_UI_BehaviorMessage;
    _InterlockedExchange((volatile long*)&msg.mnRefCount, 0);
    msg.mpVfptr = vtbl_SlotMessage;
    msg.mu38 = 0;
    msg.mnParam = 3;
    gInterfaceState_015a3158 = 2;
    gInterfaceState_015a3138 = 0;
    MessageServer_s00de_b840()->Send(0x7be7df5, &msg, 0);
    ((SlotMessage*)&msg)->Destruct();
}

// @ 0x00de0900
bool cInterfaceState::IsIdle()
{
    return *(uint8_t*)((uint8_t*)&mnTimer) == 0;
}

// True when the window with this id exists and has bit 2 of its state set.
static inline bool IsSelected_00de0910(uint32_t id)
{
    bool bSelected = false;
    EA::UTFWin::IWindow* pWnd = (EA::UTFWin::IWindow*)((tHost*)kGUI_PanelIDs->m184)->FindWindowByID(id);
    if (pWnd != 0)
        bSelected = ((uint32_t)pWnd->GetState() >> 2) & 1;
    return bSelected;
}

// @ 0x00de0910
uint32_t __thiscall cGalaxyGameEntryImpl::FUN_00de0910(uint32_t key)
{
    // Declared in the order retail stores them (group 3 before group 2).
    uint32_t g1[3] = { 0x7d433fad, 0x8f963dcb, 0x441cd3e6 };
    uint32_t g3[3] = { 0x9ad7d4aa, 0x1f2a25b6, 0x449c040f };
    uint32_t g2[3] = { 0xf670aa43, 0x2a5147a9, 0x1a4e0708 };
    uint32_t* pSel = 0;

    if (IsSelected_00de0910(0x614c680))
        pSel = g1;
    if (IsSelected_00de0910(0x614c681))
        pSel = g2;
    if (IsSelected_00de0910(0x614c682))
        pSel = g3;

    if (pSel != 0) {
        switch (m38) {
        case 0x1628565e:
            return pSel[0];
        case 0x1628565f:
            return pSel[1];
        case 0x16285660:
            return pSel[2];
        }
    }
    return 0;
}

// @ 0x00de0a30
void __thiscall cGalaxyGameEntryImpl::FUN_00de0a30(uint32_t param_1, void* param_2)
{
    if (((DAT_016a1848[param_1 >> 5] >> (param_1 & 0x1f)) & 1) == 0) {
        ((tHost*)this)->FUN_00e00670(param_1, param_2);
        if (param_1 == 0x1b)
            ((tHost*)kGUI_PanelIDs)->ShowDialog(2, 0);
        ((tHost*)this)->FUN_00e00650(param_1, param_2);
    }
}

// @ 0x00de0a90
void* __thiscall cContentValidationSummarizer::FUN_00de0a90(void* pOuter, uint8_t b)
{
    *(void* volatile*)&mVtbl4 = (void*)&vtbl_13ec458;
    m08 = 0;
    mVtbl0 = (void*)&vtbl_147dc04;
    this->~cContentValidationSummarizer();
    mVtbl4 = (void*)&vtbl_149bad8;
    m0c = pOuter;
    m10 = b;
    return this;
}

// @ 0x00de0ae0
void __thiscall cGalaxyGameEntryImpl::FUN_00de0ae0(uint32_t arg)
{    struct Sw {
        uint64_t mnStartTime;
        uint64_t mnTotalElapsedTime;
        int32_t  mnUnits;
        float    mfCyclesToUnits;
        void Restart() {
            if (mnUnits == 1) {
                mnStartTime = __rdtsc();
            } else {
                LARGE_INTEGER li;
                QueryPerformanceCounter(&li);
                mnStartTime = (uint64_t)li.QuadPart;
            }
            mnTotalElapsedTime = 0;
        }
    };
    struct Sub {
        void*    ma8;
        void*    mac;
        uint32_t mPad[2];
        Sw       mSw;
        void Update() {
            ma8 = mac;
            mSw.Restart();
        }
    };

    void* pAudio = FUN_00a206f0();
    uint32_t v;
    if (pAudio != 0)
        v = ((uint32_t(__thiscall*)(void*))VFN(pAudio, 0x20))(pAudio);
    else
        v = 0;

    pAudio = FUN_00a206f0();
    if (pAudio != 0) {
        ((void(__thiscall*)(void*, uint32_t))VFN(pAudio, 0x38))(pAudio, 0x3475365);
        ((void(__thiscall*)(void*, uint32_t, uint32_t))VFN(pAudio, 0x40))(pAudio, 0x3475381, 0x41a43586);
        ((void(__thiscall*)(void*, uint32_t, uint32_t))VFN(pAudio, 0x40))(pAudio, 0x3475385, v);
        ((void(__thiscall*)(void*))VFN(pAudio, 0x58))(pAudio);
    }

    void* pObj = FUN_00df5f40();
    ((void(__thiscall*)(void*, int, int))VFN(pObj, 0x60))(pObj, 0, 1);

    m38 = arg;
    ((Sub*)&ma8)->Update();
}

// @ 0x00de0bc0
void __thiscall cGalaxyGameEntryImpl::FUN_00de0bc0(uint32_t nModeKey, uint32_t nContext, uint32_t nUserData)
{
    if (nModeKey == md4) {
        m38 = 0x156276d1;
    } else if (nModeKey == md8) {
        m38 = 0x9adf00a9;
    } else if (nModeKey == mdc) {
        m38 = 0x37e82da1;
    } else {
        if (nModeKey != me0)
            return;
        m38 = 0xa56567f7;
    }
    m3c = nModeKey;

    cEditorLaunchData* pEd1;
    {
        void* pRaw = operator new[](0x9c, k_szSporepedia, 0, 0, 0, 0);
        pEd1 = pRaw ? (cEditorLaunchData*)((tHost*)pRaw)->FUN_005a9080() : 0;
    }
    pEd1->m0c = m38;
    pEd1->m90 = 0;
    {
        void* pRaw = operator new[](0x14, k_szSporepedia, 0, 0, 0, 0);
        void* pCVS = pRaw ? ((cContentValidationSummarizer*)pRaw)->FUN_00de0a90(this, 1) : 0;
        AssignRef(&pEd1->m94, pCVS, 0, 4);
    }
    pEd1->mEditorValidationLevel = *(const cValidationBitset*)&DAT_015da784;
    pEd1->m34 = 0;
    pEd1->m36 = 1;
    pEd1->m37 = 1;
    pEd1->m38 = 1;
    pEd1->m3a = 1;
    pEd1->m3d = 0;
    pEd1->m3c = 1;
    pEd1->m64 = 1;
    pEd1->m6d = 0;
    pEd1->m6e = 0;
    pEd1->m6f = 1;
    pEd1->m6c = 1;

    cEditorLaunchData* pEd2;
    {
        void* pRaw = operator new[](0x9c, k_szSporepedia, 0, 0, 0, 0);
        pEd2 = pRaw ? (cEditorLaunchData*)((tHost*)pRaw)->FUN_005a9080() : 0;
    }
    pEd2->m0c = 0x465c50ba;
    pEd2->m90 = 0;
    {
        void* pRaw = operator new[](0x14, k_szSporepedia, 0, 0, 0, 0);
        void* pCVS = pRaw ? ((cContentValidationSummarizer*)pRaw)->FUN_00de0a90(this, 1) : 0;
        AssignRef(&pEd2->m94, pCVS, 0, 4);
    }
    pEd2->mEditorValidationLevel = *(const cValidationBitset*)&DAT_015da784;
    pEd2->m34 = 0;
    pEd2->m36 = 1;
    pEd2->m37 = 1;
    pEd2->m38 = 1;
    pEd2->m3a = 1;
    pEd2->m3d = 0;
    pEd2->m3c = 0;
    pEd2->m64 = 1;
    pEd2->m6d = 0;
    pEd2->m6e = 0;
    pEd2->m6f = 1;

    AssignRef(&pEd2->m98, pEd1, 4, 8);

    void* pCVS4;
    {
        void* pRaw = operator new[](0x14, k_szSporepedia, 0, 0, 0, 0);
        pCVS4 = pRaw ? ((cContentValidationSummarizer*)pRaw)->FUN_00de0a90(this, 1) : 0;
    }

    kGUI_PanelIDs->FUN_00de5d00(nModeKey, kGUI_PanelIDs, 0, nContext, nUserData, pCVS4, pEd2);
}

// @ 0x00de0e90
void __thiscall cGalaxyGameEntryImpl::FUN_00de0e90(uint32_t param_1, uint32_t* param_2, int param_3)
{
    struct cString_s00de0e90 { uint8_t mData[0x14]; };

    uint32_t* r = &kGUI_PanelIDs->m188;
    r[0] = param_2[0];
    r[1] = param_2[1];
    r[2] = param_2[2];

    cString_s00de0e90 str;
    ((tHost*)&str)->FUN_006b5060();

    cEditorLaunchData* pEd;
    {
        void* pRaw = (void*)FUN_00f473a0(0x9c, "Simulator", 0, 0, 0, 0);
        pEd = pRaw ? (cEditorLaunchData*)((tHost*)pRaw)->FUN_005a9080() : 0;
        if (pEd != 0)
            ((void(__thiscall*)(void*))VFN(pEd, 4))(pEd);
    }
    pEd->m0c = param_1;
    pEd->m10 = param_2[0];
    pEd->m14 = param_2[1];
    pEd->m18 = param_2[2];
    pEd->m34 = 1;
    pEd->m36 = 1;
    pEd->m38 = 1;
    pEd->m37 = 1;
    pEd->m39 = 1;
    pEd->m3a = 1;
    pEd->m3c = 0;
    pEd->m3d = 0;
    pEd->m64 = 1;
    pEd->m35 = 0;
    pEd->m24 = DAT_015da784;
    pEd->m28 = DAT_015da788;
    pEd->m2c = DAT_015da78c;
    pEd->m30 = DAT_015da790;
    pEd->m6d = 0;
    pEd->m6e = 0;
    pEd->m6f = 1;

    ((PaintSystemHost*)FUN_00b3d320())->SetTransitionData((IEditorData*)pEd);
    ((void(__thiscall*)(void*))VFN(pEd, 8))(pEd);

    ((tHost*)&str)->FUN_006b5240();
}

// @ 0x00de0f90  cGalaxyGameEntryImpl::OnToolPanelButton
void __thiscall cGalaxyGameEntryImpl::FUN_00de0f90()
{
    ((tHost*)kGUI_PanelIDs->m198)->FUN_00de0670(0, 0);
    ((tHost*)((char*)this + 8))->FUN_0093a2e0();
    if (m34 != 0) {
        ((void(__thiscall*)(void*, int))VFN(m34, 0xc))(m34, 0);
        void* p = m34;
        if (p != 0) {
            m34 = 0;
            ((void(__thiscall*)(void*))VFN(p, 4))(p);
        }
    }

    void* pAudio = FUN_00a206f0();
    uint32_t v;
    if (pAudio != 0)
        v = ((uint32_t(__thiscall*)(void*))VFN(pAudio, 0x20))(pAudio);
    else
        v = 0;

    pAudio = FUN_00a206f0();
    if (pAudio != 0) {
        ((void(__thiscall*)(void*, uint32_t))VFN(pAudio, 0x38))(pAudio, 0x3475365);
        ((void(__thiscall*)(void*, uint32_t, uint32_t))VFN(pAudio, 0x40))(pAudio, 0x3475381, 0xf1a5961c);
        ((void(__thiscall*)(void*, uint32_t, uint32_t))VFN(pAudio, 0x40))(pAudio, 0x3475385, v);
        ((void(__thiscall*)(void*))VFN(pAudio, 0x58))(pAudio);
    }

    void** it = kGUI_PanelIDs->m1d8;
    if (it != kGUI_PanelIDs->m1dc) {
        do {
            void* p = *it;
            ((void(__thiscall*)(void*, int))VFN(p, 0x2c))(p, 0);
            it++;
        } while (it != kGUI_PanelIDs->m1dc);
    }

    ((tHost*)kGUI_PanelIDs)->ShowPublish(0);

    void* pWnd = ((tHost*)kGUI_PanelIDs->m184)->FindWindowByID(0x3685038);
    if (pWnd != 0)
        ((void(__thiscall*)(void*, int, int))VFN(pWnd, 0x7c))(pWnd, 1, 0);
}

// The record FUN_00ef19f0 returns: three resource keys.
struct tStarEntryRecord_00de10a0 {
    EA::ResourceMan::Key mPrevious;                     // +0x00
    EA::ResourceMan::Key mNext;                         // +0x0c
    EA::ResourceMan::Key mExtra;                        // +0x18
};
// The pending selection that starts at +0x20 (a view: the class unions these bytes).
struct tEntrySelection_00de10a0 {
    uint8_t mState;                                     // +0x00 (m20)
    EA::ResourceMan::Key mKey;                          // +0x04 (m24..m2c)
};
// @ 0x00de10a0
bool __thiscall cGalaxyGameEntryImpl::FUN_00de10a0(uint32_t key, uint32_t* param_2)
{
    switch (key) {
    case 0xcc0bf723:
        if (md0 != 0) {
            md0 = 0;
            switch (param_2[0]) {
            case 1:
            case 3: {
                m38 = 0;
                ((tEntrySelection_00de10a0*)&m20)->mKey = EA::ResourceMan::Key();
                break;
            }
            case 2: {
                tStarEntryRecord_00de10a0* pRecord = (tStarEntryRecord_00de10a0*)FUN_00ef19f0();
                pRecord->mPrevious = ((tEntrySelection_00de10a0*)&m20)->mKey;
                pRecord->mNext = EA::ResourceMan::Key();
                pRecord->mExtra = EA::ResourceMan::Key();
                m30 = 10;
                ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(1, &DAT_01654c10, 1);
                break;
            }
            }
        }
        return true;
    case 0x7c3cd3d:
        if (param_2[2] == 2) {
            ((tHost*)FUN_00dd9190())->FUN_00ddb760();
            m20 = 0;
        }
        if (param_2[2] == 0)
            m20 = 1;
        if (param_2[2] == 3)
            ((tHost*)kGUI_PanelIDs)->ShowPublish(0);
        return true;
    }
    return false;
}

// @ 0x00de11a0
void __thiscall cGalaxyGameEntryImpl::FUN_00de11a0()
{
    uint8_t b1 = 0;
    void* pPrefs = gpAppPreferences;
    if (pPrefs != 0) {
        int local;
        bool ok = ((bool(__thiscall*)(void*, uint32_t, int*))VFN(pPrefs, 0x24))(pPrefs, 0x80d8460, &local);
        if (ok && (*(uint16_t*)((char*)local + 0x12) == 1)) {
            bool* p = ((tHost*)local)->FUN_0041e920();
            b1 = *(uint8_t*)p;
        }
    }
    void* pWnd = ((tHost*)kGUI_PanelIDs->m184)->FindWindowByID(0x7a7ee50);
    if (pWnd != 0) {
        bool bOff = (b1 == 0);
        ((void(__thiscall*)(void*, int, bool))VFN(pWnd, 0x7c))(pWnd, 1, bOff);
    }

    uint8_t b2 = 0;
    if (pPrefs != 0) {
        int local;
        bool ok = ((bool(__thiscall*)(void*, uint32_t, int*))VFN(pPrefs, 0x24))(pPrefs, 0x80d8470, &local);
        if (ok && (*(uint16_t*)((char*)local + 0x12) == 1)) {
            bool* p = ((tHost*)local)->FUN_0041e920();
            b2 = *(uint8_t*)p;
        }
    }
    pWnd = ((tHost*)kGUI_PanelIDs->m184)->FindWindowByID(0x809b111);
    if (pWnd != 0) {
        bool bOff = (b2 == 0);
        ((void(__thiscall*)(void*, int, bool))VFN(pWnd, 0x7c))(pWnd, 1, bOff);
    }
}

// @ 0x00de1320
void __thiscall cGalaxyGameEntryImpl::FUN_00de1320()
{
    m38 = 0;
    this->FUN_00de11a0();
}

// @ 0x00de1330
void __thiscall cGalaxyGameEntryImpl::FUN_00de1330(uint32_t param_1)
{
    ((tHost*)this)->FUN_00e00760(param_1);
    ((tHost*)kGUI_PanelIDs)->ShowPublish(1);
    ma8 = 0;

    void* pWnd = ((const cSPUILayout*)kGUI_PanelIDs->m144)->FindWindowByID(0x615a5ff, true);
    if (pWnd != 0)
        ((void(__thiscall*)(void*, int, int))VFN(pWnd, 0x7c))(pWnd, 1, 1);
    pWnd = ((const cSPUILayout*)kGUI_PanelIDs->m144)->FindWindowByID(0x615a5ff, true);
    if (pWnd != 0)
        ((void(__thiscall*)(void*, int, int))VFN(pWnd, 0x7c))(pWnd, 1, 0);

    ((tHost*)kGUI_PanelIDs->m184)->FUN_00e01350(1);
    m38 = 0;
    this->FUN_00de11a0();
}

// @ 0x00de13d0
void __thiscall cGalaxyGameEntryImpl::FUN_00de13d0(uint32_t param_1, uint32_t param_2)
{
    if (param_1 == 0)
        return;

    switch (param_1) {
    case 0x628565e: m38 = 0x7d433fad; break;
    case 0x625cd50: m38 = gCreateSporeStuffCellEditorConfig; break;
    case 0x625cd52: this->FUN_00de0bc0(md4, param_2, 0); return;
    case 0x625cd53: this->FUN_00de0bc0(md8, param_2, 0); return;
    case 0x625cd54: this->FUN_00de0bc0(mdc, param_2, 0); return;
    case 0x625cd51: m38 = 0x465c50ba; break;
    case 0x4096dd0: m38 = 0x99e92f05; break;
    case 0x4096dd3: m38 = 0x4e3f7777; break;
    case 0x4096dd7: m38 = 0x8707be7d; break;
    case 0x4096dda: m38 = 0x72c49181; break;
    case 0x4656452: m38 = 0x96b24187; break;
    case 0x628565f: m38 = 0xf670aa43; break;
    case 0x6285660: m38 = 0x9ad7d4aa; break;
    case 0x629c446: m38 = 0x8f963dcb; break;
    case 0x629c447: m38 = 0x2a5147a9; break;
    case 0x629c448: m38 = 0x1f2a25b6; break;
    case 0x62afb0d: m38 = 0x441cd3e6; break;
    case 0x62afb1c: m38 = 0x1a4e0708; break;
    case 0x62afb2b: m38 = 0x449c040f; break;
    case 0x6526b7d: m38 = 0xe46c381e; break;
    case 0x7291fb7: this->FUN_00de0bc0(me0, param_2, 0); return;
    case 0x1628565e:
    case 0x1628565f:
    case 0x16285660:
        m38 = this->FUN_00de0910(param_1);
        break;
    }

    uint32_t v = m38;
    m38 = 0;
    m3c = 0;
    uint32_t local[3];
    local[0] = 0;
    local[1] = 0;
    local[2] = 0;
    this->FUN_00de0e90(v, local, 1);
}

// @ 0x00de1600
void __thiscall cGalaxyGameEntryImpl::FUN_00de1600(uint32_t* param_1)
{
    const EA::ResourceMan::Key& in = *(const EA::ResourceMan::Key*)param_1;
    if (m38 == 0x7a7f799) {
        if (param_1[0] == 0) {
            m38 = 0;
            return;
        }
        ((tEntrySelection_00de10a0*)&m20)->mKey = in;                 // m24..m2c
        void* pObj = *(void**)((char*)gpGlobalUI + 0x1c);
        md0 = 1;
        if (!((tHost*)pObj)->FUN_00ec5a60(&((tEntrySelection_00de10a0*)&m20)->mKey, 1, 0)) {
            md0 = 0;
            ((tEntrySelection_00de10a0*)&m20)->mKey = EA::ResourceMan::Key();
            m38 = 0;
            return;
        }
    }
    if (m38 == 0x7a7f798) {
        if (param_1[0] == 0) {
            m38 = 0;
            return;
        }
        tStarEntryRecord_00de10a0* pRecord = (tStarEntryRecord_00de10a0*)FUN_00ef19f0();
        pRecord->mPrevious = EA::ResourceMan::Key();
        pRecord->mNext = in;
        pRecord->mExtra = EA::ResourceMan::Key();
        ((tEntrySelection_00de10a0*)&m20)->mKey = in;                 // m24..m2c
        m30 = 10;
        ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(1, &DAT_01654c10, 1);
    }
    if (kGUI_PanelIDs->m108 == 3 || kGUI_PanelIDs->m108 == 0xd) {
        uint32_t v = m38;
        m38 = 0;
        m3c = 0;
        if (param_1[0] != 0)
            this->FUN_00de0e90(v, param_1, 1);
    }
}

struct Stopwatch_s00de_1710 {   // EA::StdC::Stopwatch at +8 of the entry
    unsigned mStartLo;    // +0x00
    int      mStartHi;    // +0x04
    int      mElapsedLo;  // +0x08
    int      mElapsedHi;  // +0x0c
    int      mMode;       // +0x10 (1 = cpu cycles)
    __forceinline void SetUnits(int units) { AsStopwatch(this)->SetUnits(units); }
};

// @ 0x00de1710
extern "C" void __fastcall FUN_00de1710(int param_1)
{
    int* piVar4;
    int* piVar1;
    int* piVar6;
    unsigned uVar5;
    LI LStack_8;

    *(int*)(param_1 + 0x38) = 0;
    ((SG*)*(void**)((char*)kGUI_PanelIDs_s00de_1710 + 0x198))->FUN_00de0670(1, 0);
    ((SG*)kGUI_PanelIDs_s00de_1710)->FUN_00de5330(0);
    ((SG*)kGUI_PanelIDs_s00de_1710)->ShowSaveDialog();
    piVar4 = SP_MovieSystem();
    if (piVar4 != 0) {
        ((void(__thiscall*)(void*, int))((void**)(*(int**)piVar4))[0x40 / 4])(piVar4, 1);
    }
    ((SG*)kGUI_PanelIDs_s00de_1710)->FUN_00de5300();
    *(int*)(param_1 + 0xa8) = 0;
    *(char*)(param_1 + 0x21) = 0;
    *(char*)(param_1 + 0xd0) = 0;
    piVar4 = ((int*)((cSPUILayout*)((char*)kGUI_PanelIDs_s00de_1710 + 0x144))->FindWindowByID(0x615a5ff, 1));
    if (piVar4 != 0) {
        ((void(__thiscall*)(void*, int, int))((void**)(*(int**)piVar4))[0x7c / 4])(piVar4, 1, 0);
    }
    ((GlobalUI*)*(void**)((char*)kGUI_PanelIDs_s00de_1710 + 0x184))->SetVisibility(1);
    *(int*)(param_1 + 0x38) = 0;
    Stopwatch_s00de_1710* sw = (Stopwatch_s00de_1710*)(param_1 + 8);
    sw->SetUnits(4);
    unsigned uLow;
    if (sw->mMode == 1) {
        unsigned long long uVar2 = __rdtsc();
        sw->mStartHi = (int)(uVar2 >> 0x20);
        uLow = (unsigned)uVar2;
    } else {
        QueryPerformanceCounter(&LStack_8);
        uLow = LStack_8.LowPart;
        sw->mStartHi = LStack_8.HighPart;
    }
    sw->mStartLo = uLow;
    sw->mElapsedLo = 0;
    sw->mElapsedHi = 0;
    piVar4 = EA_Audio_GetSystemAT();
    if (piVar4 != 0) {
        uVar5 = ((unsigned(__thiscall*)(void*))((void**)(*(int**)piVar4))[0x20 / 4])(piVar4);
    } else {
        uVar5 = 0;
    }
    piVar4 = EA_Audio_GetSystemAT();
    if (piVar4 != 0) {
        ((void(__thiscall*)(void*, int))((void**)(*(int**)piVar4))[0x38 / 4])(piVar4, 0x3475365);
        ((void(__thiscall*)(void*, int, int))((void**)(*(int**)piVar4))[0x40 / 4])(piVar4, 0x3475381,
                                                                                   0x981429e1);
        ((void(__thiscall*)(void*, int, int))((void**)(*(int**)piVar4))[0x40 / 4])(piVar4, 0x3475385,
                                                                                   (int)uVar5);
        ((void(__thiscall*)(void*))((void**)(*(int**)piVar4))[0x58 / 4])(piVar4);
    }
    piVar4 = (int*)(param_1 + 0x34);
    *(char*)((char*)kGUI_PanelIDs_s00de_1710 + 0x103) = 1;
    if ((int*)*piVar4 != 0) {
        ((void(__thiscall*)(void*, int))((void**)(*(int**)*piVar4))[0xc / 4])((void*)*piVar4, 0);
        piVar6 = (int*)*piVar4;
        if (piVar6 != 0) {
            *piVar4 = 0;
            ((void(__thiscall*)(void*))((void**)(*(int**)piVar6))[4 / 4])(piVar6);
        }
    }
    int* puVar7 = *(int**)((char*)kGUI_PanelIDs_s00de_1710 + 0x1d8);
    if (puVar7 != *(int**)((char*)kGUI_PanelIDs_s00de_1710 + 0x1dc)) {
        do {
            ((void(__thiscall*)(void*, int))((void**)(*(int**)*puVar7))[0x2c / 4])((void*)*puVar7, 1);
            puVar7 = puVar7 + 1;
        } while (puVar7 != *(int**)((char*)kGUI_PanelIDs_s00de_1710 + 0x1dc));
    }
    piVar6 = (int*)*piVar4;
    piVar1 = *(int**)((char*)kGUI_PanelIDs_s00de_1710 + 0x15c);
    if (piVar6 != 0) {
        *piVar4 = 0;
        ((void(__thiscall*)(void*))((void**)(*(int**)piVar6))[4 / 4])(piVar6);
    }
    ((void(__thiscall*)(void*, int, int, int*))((void**)(*(int**)piVar1))[8 / 4])(piVar1, 0xb0237cdc,
                                                                                    0, piVar4);
    if ((int*)*piVar4 != 0) {
        ((void(__thiscall*)(void*, int))((void**)(*(int**)*piVar4))[8 / 4])((void*)*piVar4, 0);
    }
    char cVar3 = FUN_00685520(2);
    if (cVar3 != 0) {
        piVar4 = ((GlobalUI_s00de_1710*)*(void**)((char*)kGUI_PanelIDs_s00de_1710 + 0x184))->FindWindowByID(0x7a7ec60);
        if (piVar4 != 0) {
            ((void(__thiscall*)(void*, int, bool))((void**)(*(int**)piVar4))[0x7c / 4])(piVar4, 2,
                *(unsigned*)((char*)kGUI_PanelIDs_s00de_1710 + 0x1f8) > 0
                || ((bool(__thiscall*)(void*))((void**)(*(int**)(piVar6 = SP_AppSystem())))[0x54 / 4])(piVar6));
        }
        piVar4 = ((GlobalUI_s00de_1710*)*(void**)((char*)kGUI_PanelIDs_s00de_1710 + 0x184))->FindWindowByID(0x7291fb7);
        if (piVar4 != 0) {
            ((void(__thiscall*)(void*, int, bool))((void**)(*(int**)piVar4))[0x7c / 4])(piVar4, 2,
                *(unsigned*)((char*)kGUI_PanelIDs_s00de_1710 + 0x1f8) > 0
                || ((bool(__thiscall*)(void*))((void**)(*(int**)(piVar6 = SP_AppSystem())))[0x54 / 4])(piVar6));
        }
    }
    ((cGalaxyGameEntryImpl*)param_1)->FUN_00de11a0();
    ((SG*)::SP::GalaxyStarLinks())->FUN_00dda090(2, 0);
}

// @ 0x00de1a90
void SG::FUN_00de1a90(int nArg)
{
    int self = (int)this;
    if (*(int*)(self + 0x38) != 0) {
        void* pAudio = EA_Audio_GetSystemAT();
        int nAudioState = (pAudio != 0)
                        ? ((int(__thiscall*)(void*))((void**)(*(int**)pAudio))[0x20 / 4])(pAudio)
                        : 0;
        SP_cSPUISpace_KillSetiEffects(0x8e82b51c, nAudioState);
        ((cGalaxyGameEntryImpl*)self)->FUN_00de13d0(*(int*)(self + 0x38), nArg);
    }
}

// @ 0x00de1ae0
bool SG::FUN_00de1ae0(int param_2, void* param_3)
{
    int self = (int)this;
    int* pPrefs;
    int* pWindow;
    unsigned uResult;
    unsigned char abPrefValue[3];
    int nStopArg0;
    int nStopArg1;
    int nStopArg2;
    unsigned long long vSeenFlagA;
    unsigned long long vSeenFlagB;
    int nBrowserKind;
    int pBrowserOwner;
    int* pBrowserCaller;
    int pPanelIDs;
    int p = 0;

    if (((int*)param_3)[2] != 0x287259f6) return false;
    p = ((int(__thiscall*)(void*))((void**)(*(int**)*(int**)param_3))[0x1c / 4])(
        *(void**)param_3);
    pPrefs = ((int*)gpAppPreferences);
    nStopArg0 = 0;
    nStopArg1 = 0;
    nStopArg2 = 0;
    do {
        if (p < 0x62afb0e) {
            if (p != 0x62afb0d) {
                if (p < 0x4656453) {
                    if (p != 0x4656452) {
                        switch (p) {
                            case 0x4096dd0:
                            case 0x4096dd3:
                            case 0x4096dd7:
                            case 0x4096dda:
                                break;
                            default:
                                return false;
                        }
                    }
                } else if (p < 0x6285661) {
                    if (p < 0x628565e) {
                        if (p < 0x625cd50) return false;
                        if (0x625cd54 < p) {
                            if (p == 0x6260bc8) {
                                ((SG*)self)->FUN_00de1a90((int)&nStopArg0);
                                *(int*)((char*)kGUI_PanelIDs_s00de_1710 + 0x108) = 3;
                                *(int*)((char*)kGUI_PanelIDs_s00de_1710 + 0x10c) = 3;
                                return false;
                            }
                            return false;
                        }
                    }
                } else {
                    if (p < 0x629c446) return false;
                    if (0x629c448 < p) return false;
                }
            }
        } else {
            if (0x7a7ec60 < p) {
                if (p < 0x7a7f79a) {
                    if (p == 0x7a7f799) {
                        ShowPublish(0);
                        FUN_00644b10();
                        pPanelIDs = (int)kGUI_PanelIDs_s00de_1710;
                        nBrowserKind = 0x7edf94a2;
                        *(int*)(self + 0x38) = 0x7a7f799;
                    } else {
                        if (p != 0x7a7f798) return false;
                        ShowPublish(0);
                        FUN_00644b10();
                        pPanelIDs = (int)kGUI_PanelIDs_s00de_1710;
                        nBrowserKind = 0x8f6443b2;
                        *(int*)(self + 0x38) = 0x7a7f798;
                    }
                    pBrowserCaller = (int*)0x00ad0e52;
                    pBrowserOwner = self;
                    SP_cSPUIAssetBrowser_AdvancedLaunch(&nBrowserKind);
                    uResult = (unsigned)FUN_00644b60();
                    return (uResult & 0xffffff00) != 0;
                }
                if (p < 0x1628565e || 0x16285660 < p) return false;
                break;
            }
            if (p == 0x7a7ec60) {
                abPrefValue[0] = 0;
                FUN_00407190(((int*)gpAppPreferences), 0x80d8470, abPrefValue);
                if (abPrefValue[0] == 0) {
                    pWindow = ((GlobalUI_s00de_1710*)*(void**)((char*)kGUI_PanelIDs_s00de_1710 + 0x184))
                                 ->FindWindowByID(0x809b111);
                    if (pWindow != 0) {
                        ((void(__thiscall*)(void*, int, int))((void**)(*(int**)pWindow))[0x7c / 4])(
                            pWindow, 1, 0);
                    }
                    abPrefValue[2] = 1;
                    FUN_005dd750(abPrefValue + 2);
                    ((void(__thiscall*)(void*, int, unsigned long long*))(
                        (void**)(*(int**)pPrefs))[0x14 / 4])(pPrefs, 0x80d8470, &vSeenFlagA);
                    if (((unsigned char)vSeenFlagA & 4) != 0) {
                        EA_Variant_Destruct(&vSeenFlagA, 0);
                    }
                    void* pSaveArea = SP_GetSaveArea(0x11ac192);
                    SP_SaveResource(pPrefs, pSaveArea, 0);
                }
                p = 0x7a7ec60;
            } else {
                if (p < 0x6526b7e) {
                    if (p != 0x6526b7d && p != 0x62afb1c && p != 0x62afb2b) {
                        return false;
                    }
                    break;
                }
                if (p != 0x7291fb7) return false;
                abPrefValue[0] = 0;
                FUN_00407190(((int*)gpAppPreferences), 0x80d8460, abPrefValue);
                if (abPrefValue[0] == 0) {
                    pWindow = ((GlobalUI_s00de_1710*)*(void**)((char*)kGUI_PanelIDs_s00de_1710 + 0x184))
                                 ->FindWindowByID(0x7a7ee50);
                    if (pWindow != 0) {
                        ((void(__thiscall*)(void*, int, int))((void**)(*(int**)pWindow))[0x7c / 4])(
                            pWindow, 1, 0);
                    }
                    abPrefValue[1] = 1;
                    FUN_005dd750(abPrefValue + 1);
                    ((void(__thiscall*)(void*, int, unsigned long long*))(
                        (void**)(*(int**)pPrefs))[0x14 / 4])(pPrefs, 0x80d8460, &vSeenFlagB);
                    if (((unsigned char)vSeenFlagB & 4) != 0) {
                        EA_Variant_Destruct(&vSeenFlagB, 0);
                    }
                    void* pSaveArea = SP_GetSaveArea(0x11ac192);
                    SP_SaveResource(pPrefs, pSaveArea, 0);
                }
                p = 0x7291fb7;
            }
        }
    } while (0);
    ((cGalaxyGameEntryImpl*)self)->FUN_00de0ae0(p);
    return false;
}

// @ 0x00de1e50
void SG::FUN_00de1e50(float fScreenX, float fScreenY, int nKey)
{
    SGGroup* pNode;
    SGGroup** ppBucket;
    EA::UTFWin::IWindow* pWindow;
    unsigned nIndex;
    unsigned nCount;
    int nActiveWindowId;
    int nAudioState;
    union {
        float ptLocal[2];
        SGGroup* pFound;
    };

    mbAnyShown = 0;
    nActiveWindowId = 0;
    if (mpLayout != 0) {
        ppBucket = mWindowGroups.mpBuckets;
        pNode = *ppBucket;
        if (pNode == 0) {
            ppBucket = ppBucket + 1;
            SGGroup* pBucketHead = *ppBucket;
            while (pBucketHead == 0) {
                ppBucket = ppBucket + 1;
                pBucketHead = *ppBucket;
            }
            pNode = *ppBucket;
        }
        if (pNode != mWindowGroups.mpBuckets[mWindowGroups.mnBuckets]) {
            do {
                pWindow = mpLayout->FindWindowByID(pNode->mKey, true);
                if (pWindow != 0) {
                    ((void(__thiscall*)(void*, float, float, float*))(
                        (void**)(*(int**)pWindow))[200 / 4])(pWindow, fScreenX, fScreenY, ptLocal);
                    bool bInside = ((char(__thiscall*)(void*, float, float))(
                        (void**)(*(int**)pWindow))[0xbc / 4])(pWindow, ptLocal[0], ptLocal[1]);
                    if (!bInside || mbAnyShown != 0) {
                        nIndex = 0;
                        nCount = pNode->mpWindowIDsEnd - pNode->mpWindowIDsBegin;
                        if (nCount != 0) {
                            do {
                                pWindow = mpLayout->FindWindowByID(pNode->mpWindowIDsBegin[nIndex], true);
                                if (pWindow != 0) {
                                    pWindow->SetFlag(1, false);
                                }
                                nIndex = nIndex + 1;
                            } while (nIndex < nCount);
                        }
                    } else {
                        unsigned nFlags = pWindow->GetFlags();
                        if ((nFlags & 1) != 0) {
                            nActiveWindowId = pWindow->GetId();
                        }
                        nIndex = 0;
                        nCount = pNode->mpWindowIDsEnd - pNode->mpWindowIDsBegin;
                        if (nCount != 0) {
                            do {
                                if (pNode->mpWindowIDsBegin[nIndex] != 0 &&
                                    (pWindow = mpLayout->FindWindowByID(pNode->mpWindowIDsBegin[nIndex], true),
                                     pWindow != 0)) {
                                    pWindow->SetFlag(1, true);
                                    mbAnyShown = 1;
                                }
                                nIndex = nIndex + 1;
                            } while (nIndex < nCount);
                        }
                    }
                }
                pNode = pNode->mpNext;
                while (pNode == 0) {
                    SGGroup** ppNext = ppBucket + 1;
                    ppBucket = ppBucket + 1;
                    pNode = *ppNext;
                }
            } while (pNode != mWindowGroups.mpBuckets[mWindowGroups.mnBuckets]);
        }
        if (mbAnyShown == 0 && nKey != 0) {
            mWindowGroups.find(&pFound, &nKey);
            pNode = pFound;
            if (pNode != mWindowGroups.mpBuckets[mWindowGroups.mnBuckets]) {
                nIndex = 0;
                nCount = pNode->mpWindowIDsEnd - pNode->mpWindowIDsBegin;
                if (nCount != 0) {
                    do {
                        pWindow = mpLayout->FindWindowByID(pNode->mpWindowIDsBegin[nIndex], true);
                        if (pWindow != 0) {
                            pWindow->SetFlag(1, true);
                            mbAnyShown = 1;
                        }
                        nIndex = nIndex + 1;
                    } while (nIndex < nCount);
                }
            }
        }
    }
    if (nActiveWindowId != mnActiveWindowId && nActiveWindowId != 0) {
        cAudioSystemAT* pAudio = (cAudioSystemAT*)EA_Audio_GetSystemAT();
        if (pAudio == 0) {
            nAudioState = 0;
        } else {
            nAudioState = pAudio->GetHandle();
        }
        pAudio = (cAudioSystemAT*)EA_Audio_GetSystemAT();
        if (pAudio != 0) {
            pAudio->BeginEvent(0x3475365);
            pAudio->SetEventParam(0x3475381, 0xd607a5a7);
            pAudio->SetEventParam(0x3475385, nAudioState);
            pAudio->PostEvent();
        }
    }
    mnActiveWindowId = nActiveWindowId;
}

struct il2c_vc0_s00de20e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00de20e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, unsigned char);
};
struct C_008105b0_s00de20e0 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00de20e0
void SG::FUN_00de20e0(int nSelectedId)
{
    if (mpLayout != 0) {
        int t1005 = *(int*)((char*)this + 36);
        int t1006 = *(int*)(char*)t1005;
        if (t1006 == 0) {
            t1005 = t1005 + 4;
            if (*(int*)(char*)t1005 == t1006) {
                do {
                    t1005 = t1005 + 4;
                } while (*(int*)(char*)t1005 == 0);
            }
            t1006 = *(volatile int*)t1005;
        }
        int* hs_p1 = (int*)((char*)this + 40);
        if (t1006 != *(int*)((char*)(((int)(*(volatile int*)((char*)this + 36)))) + (((int)(*hs_p1)))*4)) {
            do {
                int t1013 = (int)((C_008105b0_s00de20e0*)mpLayout)->FUN_008105b0((unsigned int)*(int*)(char*)t1006, 1);
                if (t1013 != 0) {
                    int t1019 = (int)((il2c_vc0_s00de20e0*)t1013)->s3(-1898807686);
                    if (t1019 != 0) {
                        ((il2c_vc1_s00de20e0*)t1019)->s10(4, (unsigned char)(unsigned char)(*(int*)(char*)t1006 == nSelectedId));
                    }
                }
                t1006 = *(int*)((char*)t1006 + 24);
                if (t1006 == 0) {
                    do {
                        t1006 = *(int*)((char*)t1005 + 4);
                        t1005 = t1005 + 4;
                    } while (t1006 == 0);
                }
            } while (t1006 != *(int*)((char*)*(int*)((char*)this + 36) + *(int*)((char*)this + 40) * 4));
        }
    }
}

// @ 0x00de2180
void SG::FUN_00de2180(float fScreenX, float fScreenY, int nActiveKey)
{
    EA::UTFWin::IWindow* pWindow;
    unsigned nIndex;
    int nHoverKey;
    unsigned nCount;
    SGGroup** ppBucketCur;
    SGGroup* pNode;
    SGGroup** ppBucket;
    float ptLocal[2];

    FUN_00de1e50(fScreenX, fScreenY, nActiveKey);
    FUN_00de20e0(nActiveKey);
    nActiveKey = 0;
    if (mpLayout != 0) {
        SGGroup** ppBuckets = mHoverGroups.mpBuckets;
        pNode = *ppBuckets;
        ppBucket = ppBuckets;
        if (pNode == 0) {
            ppBucket = ppBuckets + 1;
            nHoverKey = (int)*ppBucket;
            while (nHoverKey == 0) {
                ppBucket = ppBucket + 1;
                nHoverKey = (int)*ppBucket;
            }
            pNode = *ppBucket;
        }
        nHoverKey = 0;
        ppBucketCur = ppBucket;
        if (pNode != ppBuckets[mHoverGroups.mnBuckets]) {
            do {
                pWindow = mpLayout->FindWindowByID(pNode->mKey, true);
                if (pWindow != 0) {
                    ((void(__thiscall*)(void*, float, float, float*))(
                        (void**)(*(int**)pWindow))[200 / 4])(pWindow, fScreenX, fScreenY, ptLocal);
                    bool bInside = ((char(__thiscall*)(void*, float, float))(
                        (void**)(*(int**)pWindow))[0xbc / 4])(pWindow, ptLocal[0], ptLocal[1]);
                    if (!bInside) {
                        nIndex = 0;
                        nCount = pNode->mpWindowIDsEnd - pNode->mpWindowIDsBegin;
                        ppBucketCur = ppBucket;
                        if (nCount != 0) {
                            do {
                                pWindow = mpLayout->FindWindowByID(pNode->mpWindowIDsBegin[nIndex], true);
                                if (pWindow != 0) {
                                    pWindow->SetFlag(1, false);
                                }
                                nIndex = nIndex + 1;
                            } while (nIndex < nCount);
                        }
                    } else if ((((int)pNode->mpWindowIDsEnd - (int)pNode->mpWindowIDsBegin) >> 2) != 0) {
                        pWindow = mpLayout->FindWindowByID((int)(size_t)pNode->mpWindowIDsBegin, true);
                        nIndex = pWindow->GetFlags();
                        if ((nIndex & 1) != 0) {
                            nActiveKey = (int)(size_t)pNode->mpWindowIDsBegin;
                            mnActiveKey = nActiveKey;
                        }
                    }
                }
                pNode = pNode->mpNext;
                while (pNode == 0) {
                    SGGroup** ppNext = ppBucketCur + 1;
                    ppBucketCur = ppBucketCur + 1;
                    ppBucket = ppBucketCur;
                    pNode = *ppNext;
                }
                nHoverKey = nActiveKey;
            } while (pNode != mHoverGroups.mpBuckets[mHoverGroups.mnBuckets]);
        }
        if (mnHoverWindowId != 0 &&
            (pWindow = mpLayout->FindWindowByID(mnHoverWindowId, true),
             pWindow != 0)) {
            pWindow->SetFlag(1, nHoverKey == 0 || nHoverKey == mnHoverWindowId);
        }
    }
}

// @ 0x00de2350
__declspec(noinline) extern "C" void __stdcall FUN_00de2350(int* ppBuckets, unsigned nBuckets)
{
    for (unsigned nBucket = 0; nBucket < nBuckets; nBucket++) {
        int nNext = ppBuckets[nBucket];
        while (nNext != 0) {
            int nNode = nNext;
            nNext = *(int*)(nNode + 0x18);
            SP_cString_dtor((void*)(nNode + 4));
            operator_delete((void*)nNode);
        }
        ppBuckets[nBucket] = 0;
    }
}

// @ 0x00de23a0
void cUICalloutSequencer::Update(float fDeltaTime)
{
    if (mnCountdown != 0) {
        --mnCountdown;
        if (mnCountdown == 0) {
            if (mnEventID == 0x7a7f799) {
                mnEventID = 0;
                if (mnValue24 != 0) {
                    sPositionEvent* pEvent = ResetPositionEvent();
                    pEvent->mFrom[0] = mnValue24;
                    pEvent->mFrom[1] = mnValue28;
                    pEvent->mFrom[2] = mnValue2C;
                    pEvent->mTo[0] = 0;
                    pEvent->mTo[1] = 0;
                    pEvent->mTo[2] = 0;
                    pEvent->mnPad18 = 0;
                    pEvent->mnPad1c = 0;
                    pEvent->mnPad20 = 0;
                    pEvent->mnType = 1;
                    pEvent->mnPad28 = 0;
                    GetEventDispatcher()->Dispatch(0x21851ebe);
                    return;
                }
            } else if (mnEventID == 0x7a7f798) {
                mnEventID = 0;
                if (mnValue24 != 0) {
                    sPositionEvent* pEvent = ResetPositionEvent();
                    pEvent->mFrom[0] = 0;
                    pEvent->mFrom[1] = 0;
                    pEvent->mFrom[2] = 0;
                    pEvent->mTo[0] = mnValue24;
                    pEvent->mTo[1] = mnValue28;
                    pEvent->mTo[2] = mnValue2C;
                    pEvent->mnPad18 = 0;
                    pEvent->mnPad1c = 0;
                    pEvent->mnPad20 = 0;
                    pEvent->mnType = 1;
                    pEvent->mnPad28 = 0;
                    GetEventDispatcher()->Dispatch(0x21851ebe);
                    return;
                }
            }
        }
    }
    if (mTimer2.mnStartTime) {
        uint32_t aWindowIDs[4] = {0x7a7f799, 0x7a7f798, 0x5943b78, 0x6260bc8};
        float fFade = (float)mTimer2.GetElapsedTime() * mTimer2.mfUnitsPerCycle /
                      (gEditorButtonBounceDuration * 1000.0f);
        for (uint32_t i = 0; i < 4; ++i) {
            cUIWindow_s00de_23a0* pWindow = gUI->mpWindows->FindWindowByID(aWindowIDs[i]);
            if (!pWindow)
                continue;
            if (1.0f <= fFade) {
                SetWindowScale(pWindow, 1.0f, 1.0f);
                mTimer2.Reset();
            } else {
                float fScale = (float)sin((double)gCalloutSpinRate * (double)fFade) *
                                   (1.0f - fFade) * gEditorButtonBounceScale + 1.0f;
                SetWindowScale(pWindow, fScale, fScale);
            }
        }
    }
    gUI->UpdateCalloutWindows();
    cAppSettings* pSettings = GetSetting3_s00de_23a0();
    uint8_t bFreeCam = pSettings->mbFreeCam;
    if (!bFreeCam && mbPreviousFreeCam) {
        gUI->SetCalloutEnabled(0);
        gUI->SetCalloutEnabled(1);
        if (gUI->mnMode == 3)
            gUI->SetEditorMode(5, 0);
        mnPadA8 = 0;
    }
    IVisualEffect* pEffect = mpEffect;
    mbPreviousFreeCam = bFreeCam;
    if (pEffect) {
        XformMsg msg;
        cSPVector3 vZero(0.0f, 0.0f, 0.0f);
        msg.mnVersion = 1;
        msg.mnFlags = 4;
        msg.mMatrix = gCalloutMatrix;
        msg.mfScale = 1.0f;
        msg.mPos.x = (gCalloutMatrix.m[2][0] + gCalloutMatrix.m[0][0]) * vZero.x -
                     gCalloutMatrix.m[1][0] * 10.0f + gCalloutTranslation.x;
        msg.mPos.y = (gCalloutMatrix.m[2][1] + gCalloutMatrix.m[0][1]) * vZero.y -
                     gCalloutMatrix.m[1][1] * 10.0f + gCalloutTranslation.y;
        msg.mPos.z = (gCalloutMatrix.m[2][2] + gCalloutMatrix.m[0][2]) * vZero.z -
                     gCalloutMatrix.m[1][2] * 10.0f + gCalloutTranslation.z;
        pEffect->SetTransform(&msg);
    }
    if (mTimer.mnStartTime) {
        if ((float)mTimer.GetElapsedTime() * mTimer.mfUnitsPerCycle <= gCreateSporeStuffMenuOpenDelay)
            return;
        mTimer.Reset();
        return;
    }
    cUIWindow_s00de_23a0* pWindow = gUI->mpWindows->FindWindowByID(0x3685038);
    if (pWindow) {
        bool bPlaying = pWindow->IsPlaying();
        bool bShouldPlay = !(gUI->mbMenuActive || bFreeCam || mbBlocked || mbStarted ||
                             gUI->mbGalaxyOpen || gUI->mbOverlayActive);
        if (bPlaying) {
            if (!bShouldPlay) {
                gUI->SetCalloutEnabled(0);
                pWindow->SetVisible(1, false);
            }
        } else if (bShouldPlay) {
            gUI->SetCalloutEnabled(1);
            pWindow->SetVisible(1, true);
        }
    }
    if (!gCalloutWindowsEnabled)
        return;
    if (gUI->mbNoCallouts)
        return;
    float fA;
    float fB;
    GetCameraBasis(&fB, &fA);
    if (!pSettings || !pSettings->mbFreeCam) {
        mpB0 = ((cUILayeredObject_s0093_b6c0*)gUI->mpWindows)->GetBuffer();
        ((SG*)&mnPad40)->FUN_00de2180(fA, fB, (int)mnEventID);
    }
    pWindow = gUI->mpWindows->FindWindowByID(gCreateSporeStuffPanelToHideUnderVignette);
    if (pWindow)
        pWindow->SetVisible(1, mbA0 == 0);
    bool bGalaxyHint;
    if (mnEventID != 0 && mnEventID != 0x7a7ec60 && gUI->mbGalaxyOpen)
        bGalaxyHint = true;
    else
        bGalaxyHint = false;
    pWindow = gUI->mpWindows->FindWindowByID(0x689a975);
    if (pWindow)
        pWindow->SetVisible(1, bGalaxyHint);
    bool bGalaxyEntry = (mnEventID == 0x7a7ec60);
    uint32_t aHintIDs[2] = {0x7a7f799, 0x7a7f798};
    if (IsWorldLayoutFlagSet(2)) {
        for (uint32_t i = 0; i < 2; ++i) {
            pWindow = gUI->mpWindows->FindWindowByID(aHintIDs[i]);
            if (pWindow)
                pWindow->SetVisible(1, bGalaxyEntry);
        }
    }
}

// @ 0x00de28f0
void cPropertyTableTriple::LoadStringPairs(uint32_t nObject, uint32_t nProperty)
{
    AutoRefCount<cPropertyList_s00de_23a0> props;
    cPropertyManager_s00de_23a0* pManager = (cPropertyManager_s00de_23a0*)SP::PropertyManager();
    props = (cPropertyList_s00de_23a0*)0;
    if (pManager->GetProperty((void*)nObject, 0, &props.mpObject)) {
        int32_t nCount;
        uint32_t* pValues = 0;
        nCount = 0;
        SP::GetPropertyAsUint32Array(props.mpObject, nProperty, &nCount, &pValues);
        for (int32_t i = 0; i < nCount; i += 2) {
            SP::cString_s00de_23a0 name(0x2b7a0311, pValues[i + 1], 0);
            SP::InsertStringEntry(&mTable2, pValues[i], name, false);
        }
    }
    if (props.mpObject)
        props.mpObject->Release();
}

// @ 0x00de29f0
void cPropertyTableTriple::Clear()
{
    mTable0.Reset();
    mTable1.Reset();
    mTable2.ResetStrings();
}

// @ 0x00de2a50
__declspec(noinline) void cPropertyTableTriple::Destroy()
{
    mTable2.FreeStrings();
    mTable1.Free();
    mTable0.Free();
}

// @ 0x00de2ae0
void cPropertyTableTriple::AddValue1(uint32_t nKey, uint32_t nValue)
{
    sTableIterator it;
    sHashTable& table = mTable1;
    table.Find(&it, &nKey);
    if (it.mpNode == table.mpBuckets[table.mnBucketCount]) {
        sU32List values;
        values.push_back(nValue);
        sKeyValuePair pair(nKey, values);
        table.Insert(pair);
    } else {
        it.mpNode->mValues.push_back(nValue);
    }
}

// @ 0x00de2bf0
void cPropertyTableTriple::AddValue0(uint32_t nKey, uint32_t nValue)
{
    sTableIterator it;
    mTable0.Find(&it, &nKey);
    if (it.mpNode == mTable0.mpBuckets[mTable0.mnBucketCount]) {
        sU32List values;
        values.push_back(nValue);
        sKeyValuePair pair(nKey, values);
        mTable0.Insert(pair);
    } else {
        it.mpNode->mValues.push_back(nValue);
    }
}

// @ 0x00de2d00
cUIPropertyTableSet::cUIPropertyTableSet()
: mTimer(0, false), mnPad24(0), mnPad28(0), mnPad2c(0), mnPad30(0), mpListener(0),
      mTables(), mbA0(0), mnPadA4(0), mnPadA8(0), mpB0(0), mTimer2(0, false) {
    mbD0 = 0;
}

// @ 0x00de2de0
struct il2c_vc0_s00de2de0 {
    virtual void s0();
    virtual void s1();
};
extern "C" unsigned char g_0147dba8[];
struct C_00de2a50 { __forceinline void FUN_00de2a50() { ((cPropertyTableTriple*)this)->Destroy(); } };
static __forceinline void FUN_00f47380(unsigned int p) { ::operator delete[]((void*)p); }   // 0x00f47380
extern "C" int __fastcall FUN_00de2de0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1007;
    unsigned char t4;
    int t1016;
    t1002 = (int)((self));
    t1003 = (int)(t1002 + (int)64);
    ((C_00de2a50*)(t1003))->FUN_00de2a50();
    t1007 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1007 != (int)0) {
        ((il2c_vc0_s00de2de0*)(t1007))->s1();
    }
    t4 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)(g_0147dba8);
    if (t4 != (unsigned char)0) {
        FUN_00f47380((unsigned int)(t1002));
    }
    t1016 = t1002;
    return t1016;
}

// 0x00de2de0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00de2de0/s00de2de0.cpp
cUIPropertyTableSet::~cUIPropertyTableSet()
{
    mTables.Destroy();
    if (mpListener)
        mpListener->Release();
}

// @ 0x00de2e20
void cPropertyTableTriple::LoadGroup0(uint32_t nObject, uint32_t nProperty)
{
    AutoRefCount<cPropertyList_s00de_23a0> props;
    cPropertyManager_s00de_23a0* pManager = (cPropertyManager_s00de_23a0*)SP::PropertyManager();
    props = (cPropertyList_s00de_23a0*)0;
    if (pManager->GetProperty((void*)nObject, 0, &props.mpObject)) {
        int32_t nCount;
        uint32_t* pValues = 0;
        nCount = 0;
        SP::GetPropertyAsUint32Array(props.mpObject, nProperty, &nCount, &pValues);
        for (int32_t i = 0; i < nCount; i += 2)
            AddValue1(pValues[i], pValues[i + 1]);
    }
    if (props.mpObject)
        props.mpObject->Release();
}

// @ 0x00de2ed0
void cPropertyTableTriple::LoadGroup1(uint32_t nObject, uint32_t nProperty)
{
    AutoRefCount<cPropertyList_s00de_23a0> props;
    cPropertyManager_s00de_23a0* pManager = (cPropertyManager_s00de_23a0*)SP::PropertyManager();
    props = (cPropertyList_s00de_23a0*)0;
    if (pManager->GetProperty((void*)nObject, 0, &props.mpObject)) {
        int32_t nCount;
        uint32_t* pValues = 0;
        nCount = 0;
        SP::GetPropertyAsUint32Array(props.mpObject, nProperty, &nCount, &pValues);
        for (int32_t i = 0; i < nCount; i += 2)
            AddValue0(pValues[i], pValues[i + 1]);
    }
    if (props.mpObject)
        props.mpObject->Release();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00de2f80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00de2f80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00de2f80 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015a2df8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
// @ 0x00de2f80
void cUIPropertyTableSet::Init()
{
    int t1004;
    int v_l20;
    int t1025;
    int v_l16[4];
    int t1077;
    t1004 = (int)this + 64;
    ((cPropertyTableTriple*)t1004)->LoadGroup1((unsigned int)(-1287838501), 157202157);
    ((cPropertyTableTriple*)t1004)->LoadGroup0((unsigned int)(-1287838501), 876714788);
    ((cPropertyTableTriple*)t1004)->LoadStringPairs((unsigned int)(-1287838501), 2103386237);
    ((EA::Stopwatch*)((int)this + 184))->SetUnits(4);
    v_l20 = 0;
    t1025 = (int)((int(__cdecl*)(...))&FUN_0067de30)();
    if (v_l20 != 0) {
        il2c_vc0_s00de2f80* __restrict rq1 = (il2c_vc0_s00de2f80*)v_l20;
        v_l20 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00de2f80*)t1025)->s11((int)((int)((int)(*(int*)g_015a2df8))), 0, (int)((int)((int)&v_l20)))) != (unsigned char)0) {
        (v_l16[0]) = (int)g_01667bac;
        (v_l16[1]) = (int)g_01667bac;
        (v_l16[2]) = (int)g_01667bae;
        if ((unsigned char)(int)GetPropertyAsString16((const SP::cPropertyList*)v_l20, (unsigned int)(-1332836262), (eastl::basic_string<wchar_t, eastl::allocator>*)((unsigned int)&v_l16)) != 0) {
            mnPadD4 = (int)EA::Hash::FNV1_String16((wchar_t const *)(v_l16[0]), (unsigned int)(-2128831035), 1);
        }
        if ((unsigned char)(int)GetPropertyAsString16((const SP::cPropertyList*)v_l20, (unsigned int)(-1019639480), (eastl::basic_string<wchar_t, eastl::allocator>*)((int)&v_l16)) != (unsigned char)0) {
            mnPadD8 = (int)EA::Hash::FNV1_String16((wchar_t const *)(v_l16[0]), (unsigned int)(-2128831035), 1);
        }
        if ((unsigned char)(int)GetPropertyAsString16((const SP::cPropertyList*)v_l20, 1523980472, (eastl::basic_string<wchar_t, eastl::allocator>*)((int)&v_l16)) != (unsigned char)0) {
            mnPadDC = (int)EA::Hash::FNV1_String16((wchar_t const *)(v_l16[0]), (unsigned int)(-2128831035), 1);
        }
        if ((unsigned char)(int)GetPropertyAsString16((const SP::cPropertyList*)v_l20, (unsigned int)(-682664378), (eastl::basic_string<wchar_t, eastl::allocator>*)((int)&v_l16)) != (unsigned char)0) {
            mnPadE0 = (int)EA::Hash::FNV1_String16((wchar_t const *)(v_l16[0]), (unsigned int)(-2128831035), 1);
        }
        t1077 = (v_l16[0]);
        if ((((v_l16[2]) - t1077) & (-2)) > 2) {
            if (t1077 != 0) {
                ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1077));
            }
        }
    }
    if (v_l20 != 0) {
        ((il2c_vc2_s00de2f80*)v_l20)->s1();
    }
}

// @ 0x00de3130
void cUIHintTrigger::Tick(float fDeltaTime)
{
    (void)fDeltaTime;
    if (mnCountdown > 0) {
        if (--mnCountdown <= 0) {
            mnCountdown = 0;
            GetPlanetRecord()->Setup(mpOwner);
            OnTriggerEnded();
            StarManager()->UpdateRolloverStars();
            StarManager()->UpdateStarEffects();
            ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(mnCalloutID);
        }
    }
    EA::Stopwatch_s00de_23a0& timer = mTimer;
    if (timer.mnStartTime) {
        if (200.0f < (float)timer.GetElapsedTime() * timer.mfUnitsPerCycle)
            ((WinA*)mpOwner->mpEffectSet)->FUN_00df6850(0);
        if (2000.0f < (float)timer.GetElapsedTime() * timer.mfUnitsPerCycle) {
            cGameDataIface* pData = ((cGameDataIface*)GetGameData())->GetSub();
            pData->SetStar(mnValue20, false);
            CalloutMessageBox(this, &gCalloutMessageSpec);
            timer.Reset();
            timer.mnStartTime = 0;
            timer.mnTotalElapsedTime = 0;
        }
    }
}

// @ 0x00de3240
void cUIHintTrigger::Close()
{
    if (mpOwner == 0) {
        gUI->SetEditorMode(2, 0);
        return;
    }
    GetRolloverManager()->SetupRolloverStarEffects();
    for (uint32_t i = 0; i < (uint32_t)(gUI->mppStarsEnd - gUI->mppStars); ++i)
        gUI->mppStars[i]->SetFlag(1);
    mpOwner->mpEffectSet->Highlight(0);
    cGameDataIface* pData = ((cGameDataIface*)GetGameData())->GetSub();
    pData->SetStar(mpOwner->mnID, false);
    CalloutMessageBox(this, &gGalaxyMessageSpec);
}

// @ 0x00de3300
void GameEntry::FUN_de3300()
{
    void* p = FUN_00df5f40();
    ((Fn2)(*(void***)p)[0x60 / 4])(p, 0, 1);
    p = FUN_00df5f40();
    ((Fn1)(*(void***)p)[0x5c / 4])(p, 0);
    ((cGalaxyGameEntryImpl*)*(u32*)&g_16a1344)->ShowGalaxy(0);
    ((cGalaxyGameEntryImpl*)*(u32*)&g_16a1344)->ShowGalaxy(1);
    ((GameEntry*)*(u32*)&g_16a1344)->mp198->Do();
    mp48 = 0;
    p = FUN_00df5f40();
    return ((cGalaxyGameEntryScreen_s00df_8730*)p)->ResetGames();
}

// @ 0x00de3370
GameEntry* GameEntry::Ctor_de3370()
{
    BaseCtor();
    mpVtbl = g_147dd00;
    mStopwatch.Ctor(0, 0);
    mStr20.mpBegin = (u32)gEmptyString16;
    mStr20.mpEnd = (u32)gEmptyString16;
    _ReadWriteBarrier();
    mStr20.mpCap = (u32)(gEmptyString16 + 1);
    mStr30.mpCap = (u32)(gEmptyString16 + 1);
    mStr30.mpBegin = (u32)gEmptyString16;
    mStr30.mpEnd = (u32)gEmptyString16;
    _ReadWriteBarrier();
    mp48 = 0;
    ((EA::Stopwatch*)&mStopwatch)->SetUnits(4);
    gpUISingleton = (cUISingleton48*)this;
    return this;
}

#define gpGameEntry GALAXY_UI_AS(GameEntry*)             // 0x016a1344
static __forceinline eastl::vector<void**, eastl::sp_vector_allocator>& ListenersOf(GameEntry* entry) { return *(eastl::vector<void**, eastl::sp_vector_allocator>*)&entry->mp1D8; }
// plays the event with the state the audio system was in
static __forceinline void PlayAudioEvent(u32 event)
{
    void* const previous = EA_Audio_GetSystemAT();
    const u32 state = previous != 0 ? ((FnU)(*(void***)previous)[0x20 / 4])(previous) : 0;
    void* const audio = EA_Audio_GetSystemAT();
    if (audio != 0) {
        ((Fn1)(*(void***)audio)[0x38 / 4])(audio, 0x3475365);
        ((Fn2)(*(void***)audio)[0x40 / 4])(audio, 0x3475381, event);
        ((Fn2)(*(void***)audio)[0x40 / 4])(audio, 0x3475385, state);
        ((FnV)(*(void***)audio)[0x58 / 4])(audio);
    }
}
// @ 0x00de33e0
void GameEntry::OnModalWindowEnd(u32 a2, u32 a3)
{
    gpGameEntry->ShowPublish(0);
    if (mp48 == 0) {
        gpGameEntry->ShowDialog(2, 0);
    } else {
        for (u32 i = 0; i < ListenersOf(gpGameEntry).size(); ++i) {
            void** listener = ListenersOf(gpGameEntry)[i];
            ((Fn1)(*(void***)listener)[0x30 / 4])(listener, 0);
        }

        if (a3 == 0x5107b1a) {
            PlayAudioEvent(0xb7d87b0c);
            mn40 = gDeleteGameFrameCountdown;
            mn44 = ((cCursorMgr_s0080_13c0*)FUN_0067cab0())->GetCursor();
            ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1003);
            return;
        }

        PlayAudioEvent(0x6bd55b2e);
        mp48 = 0;
        const Vec3f origin = { 0.0f, 0.0f, 0.0f };
        Vec3f ctx = origin;
        Obj198* const camera = gpGameEntry->mp198;
        if (camera != 0) {
            Obj198Sub* sub = &camera->mSub04;
            ((FnUP)(*(void***)sub)[4 / 4])(sub, 0x2ca298e9, &ctx);
        }
        gpGameEntry->ShowDialog(2, 0);
    }
}

// @ 0x00de35d0
void GameEntry::Dtor_de35d0()
{
    mpVtbl = (void*)g_147dd00;
    *(u32*)&gpUISingleton = 0;
    u32 p = mStr30.mpBegin;
    if ((s32)((mStr30.mpCap - p) & 0xfffffffe) > 2 && p != 0)
        op_del_array((void*)p);
    p = mStr20.mpBegin;
    if ((s32)((mStr20.mpCap - p) & 0xfffffffe) > 2 && p != 0)
        op_del_array((void*)p);
    mpVtbl = (void*)g_147dba8;
}

struct cStarOffset { float x, y, z; };
// The transform of an effect as the game's headers write it: every inline member is expanded in the function below.
struct cEffectRotation : rw::math::fpu::Matrix33Template<float, 0> {
    cEffectRotation(const cEffectRotation& m) { Assign(m); }
    cEffectRotation(float ax, float ay, float az, float bx, float by, float bz, float cx, float cy, float cz)
    {
        xAxis = rw::math::fpu::Vector3Value(ax, ay, az);
        yAxis = rw::math::fpu::Vector3Value(bx, by, bz);
        zAxis = rw::math::fpu::Vector3Value(cx, cy, cz);
    }
};
static inline rw::math::fpu::Vector3Value Rotate(const cEffectRotation& m, const rw::math::fpu::Vector3Value& v)
{
    rw::math::fpu::Vector3Value r;
    r.x = m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z;
    r.y = m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z;
    r.z = m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z;
    return r;
}
static inline rw::math::fpu::Vector3Value& AddTo(rw::math::fpu::Vector3Value& a, rw::math::fpu::Vector3Value b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}
static const cEffectRotation g_identityRotation_016a122c(1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f);   // 0x016a122c
static const rw::math::fpu::Vector3Value g_identityOffset_016a1250(0.0f, 0.0f, 0.0f);                              // 0x016a1250
struct cEffectTransform {                                                              // cSPTransform
    uint16_t                    mFlags;                                                // +0x00
    uint16_t                    mCount;                                                // +0x02
    rw::math::fpu::Vector3Value mOffset;                                               // +0x04
    float                       mScale;                                                // +0x10
    cEffectRotation             mRotation;                                             // +0x14

    cEffectTransform()
        : mFlags(0), mCount(0), mOffset(g_identityOffset_016a1250), mScale(1.0f), mRotation(g_identityRotation_016a122c) {}
    // The same two steps with the identity constants of another source file.
    cEffectTransform(const cEffectRotation& rotation, const rw::math::fpu::Vector3Value& offset)
        : mFlags(0), mCount(0), mOffset(offset), mScale(1.0f), mRotation(rotation) {}
    void MakeIdentity(const cEffectRotation& rotation, const rw::math::fpu::Vector3Value& offset)
    {
        mRotation = rotation;
        mScale = 1.0f;
        mOffset = offset;
        mFlags = 0;
        mCount = 0;
    }
    void SetOffset(const rw::math::fpu::Vector3Value& offset)
    {
        mOffset = offset;
        mFlags |= 4;
        ++mCount;
    }
    void MakeIdentity()
    {
        mRotation = g_identityRotation_016a122c;
        mScale = 1.0f;
        mOffset = g_identityOffset_016a1250;
        mFlags = 0;
        mCount = 0;
    }
    void PreTranslateBy(rw::math::fpu::Vector3Value v)
    {
        AddTo(mOffset, Rotate(mRotation, v));
        mFlags |= 4;
        ++mCount;
    }
};
struct cBlownUpGame {                                                                  // cGameInfo
    EaString16 mGameId;                                                                // +0x00
    uint8_t    mPad0c[0x80 - 0x0c];
    float      mStarX, mStarY, mStarZ;                                                 // +0x80
    rw::math::fpu::Vector3Value GetStarLocation() const { return rw::math::fpu::Vector3Value(mStarX, mStarY, mStarZ); }
};
struct cBlowUpEffect {                                                                 // Swarm::IVisualEffect
    virtual int AddRef();
    virtual int Release();
    virtual bool Start(int flags);                                                     // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetTransform(const cEffectTransform& transform);                      // +0x18
};
struct cBlowUpEffectRef {
    cBlowUpEffect* mpObject;
    cBlowUpEffectRef() : mpObject(0) {}
    ~cBlowUpEffectRef() { if (mpObject) mpObject->Release(); }
    cBlowUpEffect** AsPointer()
    {
        cBlowUpEffect* const object = mpObject;
        if (object) {
            mpObject = 0;
            object->Release();
        }
        return &mpObject;
    }
    cBlowUpEffect* operator->() const { return mpObject; }
    operator cBlowUpEffect*() const { return mpObject; }
};
struct cBlowUpEffectsWorld {
    virtual void v00(); virtual void v04();
    virtual bool CreateVisualEffect(unsigned id, int flags, cBlowUpEffect** out);      // +0x08
};
struct cGalaxyCameraEvents { virtual void v00(); virtual void SetTarget(unsigned id, const cStarOffset& position); };
struct cGalaxyCameraOwner { uint32_t mVtbl; cGalaxyCameraEvents mEvents; };            // events at +0x04

// @ 0x00de3650
// Deletes the picked saved game from the galaxy: an explosion at its star, the camera back home, and its id remembered.
void GameEntry::BlowSavedGameUpRealGood()
{
    if (mp48 == 0)
        return;

    cBlowUpEffectRef effect;
    ((cBlowUpEffectsWorld*)(*(GameEntry**)&g_16a1344)->mp15C)->CreateVisualEffect(0x339dccf3, 0, effect.AsPointer());
    if (effect) {
        cEffectTransform transform;
        transform.MakeIdentity();
        transform.PreTranslateBy(((const cBlownUpGame*)mp48)->GetStarLocation());
        effect->SetTransform(transform);
        effect->Start(0);
    }

    const cSPVector3 origin(0.0f, 0.0f, 0.0f);
    const cStarOffset position = (const cStarOffset&)origin;
    if (cGalaxyCameraOwner* const pCamera = (cGalaxyCameraOwner*)(*(GameEntry**)&g_16a1344)->mp198)
        pCamera->mEvents.SetTarget(0x2ca298e9, position);
    ((EA::Stopwatch*)&mStopwatch)->Restart();
    const EaString16& gameId = ((const cBlownUpGame*)mp48)->mGameId;
    if (&gameId != &mStr20)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&mStr20)->assign((const wchar_t*)gameId.mpBegin, (const wchar_t*)gameId.mpEnd);
}

// @ 0x00de38b0
void GameEntry::FUN_de38b0(u32 id, u32 arg)
{
    if ((((u32*)&DAT_016a1848)[id >> 5] >> (id & 0x1f)) & 1)
        return;
    if (id == 0x1b && (*(GameEntry**)&g_16a1344)->mb1F1 == 0) {
        void* audio = EA_Audio_GetSystemAT();
        KillSetiEffects(0x5da7b944,
                        audio != 0 ? ((FnU)(*(void***)audio)[0x20 / 4])(audio) : 0);
        ((cGalaxyGameEntryImpl*)*(u32*)&g_16a1344)->FUN_00de52d0();
    }
    FUN_e00650(id, arg);
}

// @ 0x00de3930
void __cdecl FUN_00de3930()
{
    void* ms = SP::MessageServer();
    ((Fn3)(*(void***)ms)[0x14 / 4])(ms, 0x695d2ed, 0, 0);
    void* movie = SP::MovieSystem();
    if (movie != 0)
        ((Fn1)(*(void***)movie)[0x40 / 4])(movie, 1);
    ((GameEntry*)*(u32*)0x16a1344)->ShowPublish(1);
    for (void** p = (void**)(*(GameEntry**)0x16a1344)->mp1D8;
         p != (void**)(*(GameEntry**)0x16a1344)->mn1DC; ++p) {
        void* e = *p;
        ((Fn1)(*(void***)e)[0x30 / 4])(e, 1);
    }
    GameEntry* g = *(GameEntry**)0x16a1344;
    void* w = g->mp184->FindWindowByID(0x10f33e0);
    if (w != 0)
        ((Fn2)(*(void***)w)[0x7c / 4])(w, 1, 0);
    g = *(GameEntry**)0x16a1344;
    w = g->mp184->FindWindowByID(0x10ed874);
    if (w != 0)
        ((Fn2)(*(void***)w)[0x7c / 4])(w, 1, (u32)(g->mb1F1 == 0));
    g = *(GameEntry**)0x16a1344;
    ((GlobalUI*)g->mp184)->SetVisibility((u32)(g->mb1F1 == 0));
    g = *(GameEntry**)0x16a1344;
    w = ((cSPUILayout*)g->mLayout144)->FindWindowByID(0x615a5ff, 1);
    if (w != 0)
        ((Fn2)(*(void***)w)[0x7c / 4])(w, 1, 0);
    g = *(GameEntry**)0x16a1344;
    if (g->mpF8 != 0) {
        w = ((cSPUILayout*)((F8Obj*)g->mpF8)->mpLayoutB8)->FindWindowByID(0x2e5a4a8, 1);
        if (w != 0)
            ((Fn2)(*(void***)w)[0x7c / 4])(w, 1, 0);
    }
    g = *(GameEntry**)0x16a1344;
    w = g->mp184->FindWindowByID(0x10ed852);
    if (w == 0) {
        g->mpF8 = 0;
        return;
    }
    void* w2 = ((FnC)(*(void***)w)[0xc / 4])(w, 0x8ed27e7a);
    if (w2 == 0) {
        g->mpF8 = 0;
        return;
    }
    ((Fn2)(*(void***)w2)[0x28 / 4])(w2, 4, 1);
    g->mpF8 = 0;
}

// @ 0x00de3ae0
void __cdecl FUN_00de3ae0()
{
    void* ms = SP::MessageServer();
    ((Fn3)(*(void***)ms)[0x14 / 4])(ms, 0x695d2f5, 0, 0);
    ((GameEntry*)*(u32*)0x16a1344)->ShowPublish(0);
    GameEntry* g = *(GameEntry**)0x16a1344;
    for (void** p = (void**)g->mp1D8; p != (void**)g->mn1DC; ++p) {
        void* e = *p;
        ((Fn1)(*(void***)e)[0x30 / 4])(e, 0);
        g = *(GameEntry**)0x16a1344;
    }
    void* w = ((UI*)g->mp184)->FindWindowByID(0x10ed874);
    if (w != 0)
        ((Fn2)(*(void***)w)[0x7c / 4])(w, 1, 0);
    g = *(GameEntry**)0x16a1344;
    w = ((UI*)g->mp184)->FindWindowByID(0x10f33e0);
    if (w != 0)
        ((Fn2)(*(void***)w)[0x7c / 4])(w, 1, 1);
    g = *(GameEntry**)0x16a1344;
    void* lay = ((GameEntry*)g_16a1344)->mLayout144;
    w = ((cSPUILayout*)lay)->FindWindowByID(0x615a5ff, 1);
    if (w != 0)
        ((Fn2)(*(void***)w)[0x7c / 4])(w, 1, 1);
    w = (*(GameEntry**)0x16a1344)->mp184->FindWindowByID(0x10ed852);
    if (w != 0) {
        void* w2 = ((FnC)(*(void***)w)[0xc / 4])(w, 0x8ed27e7a);
        if (w2 != 0)
            ((Fn2)(*(void***)w2)[0x28 / 4])(w2, 4, 0);
    }
}

// @ 0x00de3be0
void __cdecl FUN_00de3be0(cGameInfo* p)
{
    switch (p->mA4) {
    case 1:
        ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(1, (void const*)((u32)0x1654c01), 1);
        return;
    case 2:
        ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(1, (void const*)((u32)0x1654c02), 1);
        return;
    case 4:
        ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(1, (void const*)((u32)0x1654c04), 1);
        return;
    case 5:
        ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(1, (void const*)((u32)0x1654c05), 1);
        return;
    }
}

// @ 0x00de3c70
__declspec(noinline) void __cdecl FUN_00de3c70(void* pContext, f32* pOutX, f32* pOutY)
{
    void* app = SP_App();
    void* x = ((FnPP)(*(void***)app)[0x58 / 4])(app);
    Vec3f local;
    ((CursorCtx*)x)->GetInfo(&local, pContext);
    Vec4f area;
    SPUIHelpers_GetMainWindowArea(&area);
    *pOutX = ((area.z - area.x) * (local.x + 1.0f)) * 0.5f;
    *pOutY = (1.0f - (local.y + 1.0f) * 0.5f) * (area.w - area.y);
}

// @ 0x00de3d00
__declspec(noinline) bool __cdecl FUN_00de3d00(Layout* layout, u32 id, u32 which)
{
    void* img = GetImageFromLayout_008061c0(layout, which);
    if (img != 0) {
        void* win = ((cSPUILayout*)layout)->FindWindowByID(id, 1);
        if (win != 0)
            FUN_008068d0(win, img, 0);
    }
    return false;
}

struct AssetKey {
    uint32_t mnInstance;
    uint32_t mnType;
    uint32_t mnGroup;
    AssetKey() : mnInstance(0), mnType(0), mnGroup(0) {}
    bool operator==(const AssetKey& other) const
    {
        return mnInstance == other.mnInstance && mnType == other.mnType && mnGroup == other.mnGroup;
    }
    bool operator!=(const AssetKey& other) const { return !(*this == other); }
};
// @ 0x00de3d40
__declspec(noinline) AssetKey PickRandomKey(const eastl::vector<AssetKey>& keys, const AssetKey& exclude)
{
    if (!keys.empty()) {
        if (keys.size() == 1)
            return keys[0];
        uint32_t i;
        do {
            i = SP::sMathRandom.RandomUint32Uniform(keys.size());
        } while (keys[i] == exclude);
        return keys[i];
    }
    return AssetKey();
}

// @ 0x00de3e00
extern "C" __declspec(noinline) u32 __cdecl sGetWindowImage_00de3e00(void* w) throw(...)
{
    if (w != 0) {
        void* a = ((FnPP)(*(void***)w)[0xa8 / 4])(w);
        if (a != 0) {
            void* b = ((FnC)(*(void***)a)[0xc / 4])(a, 0xef3c47cf);
            if (b != 0)
                return ((FnU)(*(void***)b)[0x18 / 4])(b);
        }
    }
    return 0;
}

// @ 0x00de3e40
void __cdecl FUN_00de3e40(u32 arg)
{
    void* prop = 0;
    void* pm = SP_PropertyManager();
    if (prop != 0) {
        void* old = prop;
        prop = 0;
        ((FnV)(*(void***)old)[4 / 4])(old);
    }
    char ok = ((FnQC)(*(void***)pm)[0x2c / 4])(pm, gNewGameFlowPropListID, 0, &prop);
    if (ok) {
        WString16 ws;
        ws.mpBegin = (int)gEmptyString16;
        ws.mpEnd = (int)gEmptyString16;
        ws.mpCap = (int)(gEmptyString16 + 1);
        if (GetPropertyAsString16(prop, arg, &ws)) {
            void* app = SP_AppSystem();
            ((Fn1)(*(void***)app)[0x5c / 4])(app, ws.mpBegin);
        }
        if ((s32)((ws.mpCap - ws.mpBegin) & 0xfffffffe) > 2 && ws.mpBegin != 0)
            op_del_array((void*)ws.mpBegin);
    }
    if (prop != 0)
        ((FnV)(*(void***)prop)[4 / 4])(prop);
}

// @ 0x00de3f00
__declspec(noinline) bool __cdecl FUN_00de3f00(void* win, u32 res, void* image)
{
    if (win != 0) {
        void* a = ((FnPP)(*(void***)win)[0xa8 / 4])(win);
        if (a != 0) {
            void* b = ((FnC)(*(void***)a)[0xc / 4])(a, 0xef3c47cf);
            if (b != 0) {
                void* cur = image;
                if (cur != 0)
                    ((FnV)(*(void***)cur)[0 / 4])(cur);
                if (cur == 0)
                    SPUIHelpers_CreateImageFromResource2((void*)res, &cur, 0, -1, -1);
                if (cur != 0) {
                    ((Fn1)(*(void***)b)[0x14 / 4])(b, (u32)cur);
                    ((FnV)(*(void***)win)[0x90 / 4])(win);
                    if (cur != 0)
                        ((FnV)(*(void***)cur)[4 / 4])(cur);
                    return true;
                }
            }
        }
    }
    return false;
}

static __forceinline void FUN_00de3fa0(void* out, u32 sel) { ((void (__cdecl*)(void*, u32))(EaString16* (__cdecl*)(EaString16*, unsigned int))::FUN_00de3fa0)(out, sel); }  // 0x00de3fa0 (declaration-only alias for a caller that passes a slice string stand-in)

// @ 0x00de3fa0
__declspec(noinline) EaString16* __cdecl FUN_00de3fa0(EaString16* out, u32 sel)
{
    CString20 str;
    switch (sel) {
    case 0:
        str = CString20(0x2b7a0311, 0x5b08702, 0);
        break;
    case 1:
        str = CString20(0x2b7a0311, 0x5b08703, 0);
        break;
    case 2:
        str = CString20(0x2b7a0311, 0x5b08704, 0);
        break;
    case 4:
        str = CString20(0x2b7a0311, 0x5b08705, 0);
        break;
    case 5:
        str = CString20(0x2b7a0311, 0x5b08706, 0);
        break;
    }
    const wchar_t* text = str.GetText();
    out->mpBegin = 0;
    out->mpEnd = 0;
    out->mpCap = 0;
    ((cWString*)out)->RangeInitialize(text);
    return out;
}

static __forceinline void FUN_00de40e0(void* out, void* tm);

// @ 0x00de40e0
EaString16* __cdecl FUN_00de40e0(EaString16* out, void* tm)
{
    DateTime dt;
    dt.Set(2);
    SetDateFromTm(tm, &dt);
    int a = dt.GetParameter(6);
    int b = dt.GetParameter(2);
    int c = dt.GetParameter(1);
    wchar_t buf[256];
    FUN_00881720(a, b, c, buf, 0xff, 0);
    out->mpBegin = 0;
    out->mpEnd = 0;
    out->mpCap = 0;
    ((cWString*)out)->RangeInitialize(buf);
    return out;
}

// @ 0x00de41b0
void __thiscall cGalaxyGameEntryImpl::FUN_00de41b0()
{
    if (mpGlobalUI184 == 0)
        return;
    tGUIObject* pWindow = (tGUIObject*)mpGlobalUI184->FindWindowByID((void*)0x469975e);
    if (pWindow == 0)
        return;

    const tRect_s00de_41b0& rect = pWindow->v38();
    float fOldW = rect.mfRight - rect.mfLeft;
    float fOldH = rect.mfBottom - rect.mfTop;
    FUN_00806e40(pWindow, 0, 0);
    float fNewW = rect.mfRight - rect.mfLeft;
    float fDelta = fNewW - fOldW;
    pWindow->v74(fOldW, fOldH);
    if (fDelta > 0.0f) {
        tGUIObject* pOther = (tGUIObject*)mpGlobalUI184->FindWindowByID((void*)0x10ed874);
        if (pOther != 0) {
            const tRect_s00de_41b0& rect2 = pOther->v38();
            float fLeft = rect2.mfLeft - fDelta * 0.5f;
            pOther->v6c(tRect_s00de_41b0(fLeft, rect2.mfTop, (rect2.mfRight - rect2.mfLeft) + fLeft + fDelta, rect2.mfBottom));
        }
        float fHalf = fDelta * -0.5f;
        FUN_00806ee0(mpGlobalUI184->FindWindowByID((void*)0x447060a), fHalf);
        FUN_00806ee0(mpGlobalUI184->FindWindowByID((void*)0x469975e), fHalf);
        FUN_00806ee0(mpGlobalUI184->FindWindowByID((void*)0x43b72d0), fHalf);
        FUN_00806ee0(mpGlobalUI184->FindWindowByID((void*)0x10f366d), fHalf);
    }
}

// @ 0x00de4360
uint32_t __thiscall cGalaxyGameEntryImpl::FUN_00de4360(uint32_t nID)
{
    if (nID == 0x2f009dd0)
        return ((uint32_t)this - 4 != 0) ? (uint32_t)this : 0;
    return 0;
}

// @ 0x00de4380
bool __cdecl FUN_00de4380()
{
    if (kGUI_PanelIDs_s00de_41b0->mb0c9 == false)
        return true;
    if (kGUI_PanelIDs_s00de_41b0->mn108 != 2)
        return true;
    return kGUI_PanelIDs_s00de_41b0->mb0c8 ? false : true;
}

// @ 0x00de43b0
void __thiscall cGalaxyGameEntryImpl::FUN_00de43b0(uint32_t nArg)
{
    m24c = 0;
    if (mp38 != 0)
        ((void(__thiscall*)(void*, uint32_t))VFN(mp38, 0x40))(mp38, nArg);
}

// @ 0x00de43d0
bool __thiscall cGalaxyGameEntryImpl::FUN_00de43d0(uint32_t a, uint32_t b)
{
    int32_t nCur = m108;
    if ((m10c == nCur || nCur == 0) && mp38 != 0)
        mp38->v1c(a, b);
    return false;
}

// @ 0x00de4410
bool __thiscall cGalaxyGameEntryImpl::FUN_00de4410(uint32_t a, uint32_t b)
{
    int32_t nCur = m108;
    if (m10c == nCur || nCur == 0) {
        if (m178 != 0)
            return true;
        if (mp38 != 0)
            mp38->v18(a, b);
    }
    return false;
}

// @ 0x00de4450
bool __thiscall cGalaxyGameEntryImpl::FUN_00de4450(uint32_t a, float fB, float fC, uint32_t d)
{
    if (m10c != m108)
        return false;
    if (mp38 != 0)
        mp38->v28(a, fB, fC, d);
    return true;
}

// @ 0x00de44a0
bool __thiscall cGalaxyGameEntryImpl::FUN_00de44a0(uint32_t a, float fB, float fC, uint32_t d)
{
    if (m10c != m108)
        return false;
    if (mp38 != 0)
        mp38->v24(a, fB, fC, d);
    return true;
}

// @ 0x00de44f0
bool __thiscall cGalaxyGameEntryImpl::FUN_00de44f0(float fA, float fB, uint32_t c)
{
    if (m10c != m108)
        return false;
    if (mp38 != 0)
        mp38->v20(fA, fB, c);
    int32_t nState = ((tTriggerMgr*)FUN_00b3d4d0())->mn2c;
    if (nState != 1 && nState != 2) {
        void* pMovie = SP::MovieSystem();
        if (((char(__thiscall*)(void*))VFN(pMovie, 0x14))(pMovie) == 0 && m1ec != 1)
            return false;
    }
    return true;
}

// @ 0x00de4570
void __thiscall cGalaxyGameEntryImpl::FUN_00de4570(uint32_t nArg)
{
    m16c = nArg;
    if (mp2c != 0)
        mp2c->v0(nArg);
}

// @ 0x00de4590
void __thiscall cGalaxyGameEntryImpl::FUN_00de4590(void* pObj, uint32_t nArg)
{
    m16c = 0;
    if (pObj != 0) {
        void* pQ = ((void*(__thiscall*)(void*))VFN(pObj, 0x10))(pObj);
        if (pQ != 0) {
            pQ = ((void*(__thiscall*)(void*))VFN(pObj, 0x10))(pObj);
            ((void(__thiscall*)(void*, void*))VFN(pQ, 0xe0))(pQ, pObj);
        }
    }
    if (mfc == 0) {
        mfc = 1;
        m100 = 2;
        return;
    }
    if (mp2c != 0)
        ((void(__thiscall*)(void*, void*, uint32_t))VFN(mp2c, 4))(mp2c, pObj, nArg);
}

// @ 0x00de4610
uint32_t __thiscall cGalaxyGameEntryImpl::GetStarRecord()
{
    return ((tBannerList*)::SP::StarManager())->FUN_00ba6d80(m7c);
}

// @ 0x00de4630
void __thiscall cGalaxyGameEntryImpl::OnBrowserClosed()
{
    if (!mf0->FUN_00e205d0())
        return;
    char c = mef;
    if (c != 0) {
        med = 1;
    } else if (m1f1 == c) {
        mec = 1;
        me8 = 2;
        FUN_00809db0(&g_dw15a41d4, &g_dw15a3860);
    } else if (mef != 0) {
        med = 1;
    } else {
        _ReadWriteBarrier();
        if (m1f1 != 0)
            mee = 1;
    }
}

// @ 0x00de46e0
int __thiscall cGalaxyGameEntryImpl::FUN_00de46e0()
{
    if (mList20.mpNext == &mList20 && mp34 == 0)
        return 1;
    return 0;
}

// @ 0x00de4720
void __thiscall cGalaxyGameEntryImpl::OnActivate()
{
    FUN_00ddd970();
    if (m15c != 0) {
        g_bGalaxyActive = 1;
    } else {
        g_bGalaxyActive = 1;
        void* pEM = FUN_0067ddd0();
        void* pWorld = ((void*(__thiscall*)(void*, uint32_t, const char*))VFN(pEM, 0x4c))(pEM, 0x2dda976, "GGE effects world");
        AssignRef_s00de_41b0(&m15c, pWorld, 0, 4);
    }
    {
        void* pEM = FUN_0067ddd0();
        ((void(__thiscall*)(void*, int, int))VFN(pEM, 0x98))(pEM, 10, 1);
    }
    mcc = ((cSPUILayerManager*)SP::Canvas_0067cad0())->GetLightingState();
    ((::cSPUILayerManager*)SP::Canvas_0067cad0())->SetLightingState(gGameEntryLightingKey.mInstance);
    if (m168 != 0)
        ((void(__thiscall*)(void*, int))VFN(m168, 0x0c))(m168, 1);
    ((cSelf_s00fd_cd40*)FUN_00b3d230_s00de_41b0())->f(0x780786fd);
    if (m198 == 0) {
        void* pApp = FUN_0067dd10();
        void* pQ = ((void*(__thiscall*)(void*))VFN(pApp, 0x50))(pApp);
        void* pR = ((void*(__thiscall*)(void*))VFN(pQ, 0x38))(pQ);
        AssignRef_s00de_41b0(&m198, pR, 0, 4);
    }
    ((Sim*)FUN_00b3d4d0())->goStop();
    ((Sim*)FUN_00b3d4d0())->release16c();
    ((tTriggerMgr*)FUN_00b3d4d0())->FUN_00adffd0();
}

struct il2c_vc0_s00de4850 {
    virtual void s0();
};
struct il2c_vc1_s00de4850 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
};
struct il2c_vc2_s00de4850 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc3_s00de4850 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00de4850 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0145fb88[];
extern "C" unsigned char g_0147e040[];
extern "C" unsigned char g_015a38b8[];
extern "C" unsigned char g_01897c18[];
struct C_00693900_s00de4850 { void FUN_00693900(); };
struct C_00693d60_s00de4850 { void FUN_00693d60(unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00de4850
void __thiscall cGalaxyGameEntryImpl::FUN_00de4850()
{
    int t1004 = (int)((int(__cdecl*)(...))&FUN_00688fa0)(g_0147e040);
    if (t1004 != 0) {
        int v_l2580[645];
        int v_l2592[3];
        ((il2c_vc0_s00de4850*)t1004)->s0();
        ((C_00693d60_s00de4850*)&v_l2592)->FUN_00693d60((unsigned int)t1004, (unsigned int)g_01897c18, (unsigned int)g_01897c18, (unsigned int)g_01897c18);
        ((C3_s0069_2ea0*)&v_l2592)->FUN_00692ea0();
        ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)this, (SP::cDataSerializerGeneric *)g_015a38b8, 27790630);
        ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)(((int)((v_l2592[2])))));
        ((C_00693900_s00de4850*)&v_l2592)->FUN_00693900();
    }
    ((il2c_vc1_s00de4850*)t1004)->s11();
    int t1043 = t1004 + 4;
    ((il2c_vc2_s00de4850*)t1043)->s7();
    ((il2c_vc3_s00de4850*)t1043)->s2();
    ((void(__cdecl*)(...))&FUN_006891f0)(g_0147e040, g_0145fb88);
    ((il2c_vc4_s00de4850*)t1004)->s1();
}

// @ 0x00de4910
void __thiscall cGalaxyGameEntryImpl::FUN_00de4910()
{
    uint32_t nKey = 0x61dd69b;
    switch (m108) {
    case 5:  nKey = 0x615b966; break;
    case 6:  return;
    case 0xd: nKey = 0x70d74e7; break;
    }

    uint32_t aIDs[5] = { 0x61dd69b, 0x615b966, 0x615b616, 0x70d74e7, 0x70d7509 };
    unsigned i = 0;
    cSPUILayout_s00de_41b0* pLayout = &mLayoutB144;
    for (; i < 3; i++) {
        tGUIObject* pWindow = ((tGUIObject*)((cSPUILayout*)pLayout)->FindWindowByID(aIDs[i], 1));
        if (pWindow != 0) {
            tGUIObject* pWidget = pWindow->v0c(0x8ed27e7a);
            if (pWidget != 0) {
                pWidget->v28(4, nKey == aIDs[i]);
                pWidget->v28(2, 0);
                pWidget->v28(8, 0);
                pWidget->v28(0x10, 0);
            }
        }
    }
    if (FUN_00685520(2)) {
        for (i = 3; i < 5; i++) {
            tGUIObject* pWindow = ((tGUIObject*)((cSPUILayout*)pLayout)->FindWindowByID(aIDs[i], 1));
            if (pWindow != 0) {
                tGUIObject* pWidget = pWindow->v0c(0x8ed27e7a);
                if (pWidget != 0) {
                    pWidget->v28(4, nKey == aIDs[i]);
                    pWidget->v28(2, 0);
                    pWidget->v28(8, 0);
                    pWidget->v28(0x10, 0);
                }
            }
        }
    }
}

// @ 0x00de4a70
void __thiscall cGalaxyGameEntryImpl::FUN_00de4a70()
{
    cDownloadDialog_s00de_41b0* pObj = (cDownloadDialog_s00de_41b0*)FUN_009512d0(0x28, 4, "UI/cDownloadDialog", FUN_009512c0());
    cDownloadDialog_s00de_41b0* pDlg = pObj ? pObj->ctor5c80() : 0;
    if (pDlg != g_pDownloadDialogA) {
        cDownloadDialog_s00de_41b0* pOld = g_pDownloadDialogA;
        if (pDlg)
            ((void(__thiscall*)(void*))VFN(pDlg, 0))(pDlg);
        g_pDownloadDialogA = pDlg;
        if (pOld)
            ((void(__thiscall*)(void*))VFN(pOld, 4))(pOld);
    }
    if (g_pDownloadDialogA->FUN_00df5830(&mf0->mObj44))
        g_pDownloadDialogA->FUN_00df5540();
}

// @ 0x00de4b00
void __cdecl PreparePublish()
{
    if (g_pDownloadDialogA != 0) {
        g_pDownloadDialogA->FUN_00df58f0();
        if (g_pDownloadDialogA != 0) {
            cDownloadDialog_s00de_41b0* pOld = g_pDownloadDialogA;
            g_pDownloadDialogA = 0;
            ((void(__thiscall*)(void*))VFN(pOld, 4))(pOld);
        }
    }
}

// @ 0x00de4b30
void __thiscall cGalaxyGameEntryImpl::FUN_00de4b30()
{
    cDownloadDialog_s00de_41b0* pObj = (cDownloadDialog_s00de_41b0*)FUN_009512d0(0x6c, 4, "UI/cDownloadDialog", FUN_009512c0());
    cDownloadDialog_s00de_41b0* pDlg = pObj ? pObj->ctor5940() : 0;
    if (pDlg != g_pDownloadDialogB) {
        cDownloadDialog_s00de_41b0* pOld = g_pDownloadDialogB;
        if (pDlg)
            ((void(__thiscall*)(void*))VFN(pDlg, 0))(pDlg);
        g_pDownloadDialogB = pDlg;
        if (pOld)
            ((void(__thiscall*)(void*))VFN(pOld, 4))(pOld);
    }
    bool bFlag = ((cDownloadDialog*)g_pDownloadDialogB)->FUN_00df59c0(mf0);
    if (bFlag)
        g_pDownloadDialogB->FUN_00df55b0(0);
}

// @ 0x00de4bc0
void __stdcall FUN_00de4bc0(char bFlag)
{
    if (g_pDownloadDialogB != 0) {
        g_pDownloadDialogB->FUN_00df5aa0(bFlag);
        if (g_pDownloadDialogB != 0) {
            cDownloadDialog_s00de_41b0* pOld = g_pDownloadDialogB;
            g_pDownloadDialogB = 0;
            ((void(__thiscall*)(void*))VFN(pOld, 4))(pOld);
        }
    }
}

// @ 0x00de4c00
bool __cdecl IsPaused()
{
    if (g_pDownloadDialogB != 0)
        return ((cDownloadDialog_s00df_5420*)g_pDownloadDialogB)->FUN_00df5420();
    return true;
}

// @ 0x00de4c20
void __thiscall cGalaxyGameEntryImpl::FUN_00de4c20(char bFlag)
{
    if (g_pDownloadDialogB == 0)
        return;
    ((cDownloadDialog*)g_pDownloadDialogB)->FUN_00df5670(bFlag);
    if (bFlag != 0) {
        if (mf0->mn3c != 5)
            mf0->mn3c = 4;
    } else {
        if (mf0->mn3c != 2)
            mf0->mn3c = 6;
    }
    mf0->FUN_00e20860();
}

// @ 0x00de4c80
void __cdecl FUN_00de4c80(SP::cIObjectDatabaseOStream* pSer, tRBTree* pTree)
{
    struct W { static void Put(EA::IO::IStream* s, uint32_t v) { EA::IO::WriteUint32(s, &v, 1, 0); } };
    uint32_t nCount = pTree->mCount;
    W::Put(pSer->GetRecord()->GetStream(), nCount);
    tRBNode* pNode = (tRBNode*)pTree->mBegin;
    tRBNode* pEnd = (tRBNode*)&pTree->mEnd;
    for (; pNode != pEnd; pNode = (tRBNode*)FUN_00921580(pNode)) {
        W::Put(pSer->GetRecord()->GetStream(), pNode->mKey);
        pSer->IsGood();
    }
    pSer->IsGood();
}

// @ 0x00de4d90
void __cdecl FUN_00de4d90(SP::cIObjectDatabaseOStream* pSer, tRBTree* pTree)
{
    struct W { static void Put(EA::IO::IStream* s, uint32_t v) { EA::IO::WriteUint32(s, &v, 1, 0); } };
    uint32_t nCount = pTree->mCount;
    W::Put(pSer->GetRecord()->GetStream(), nCount);
    tRBNode* pNode = (tRBNode*)pTree->mBegin;
    tRBNode* pEnd = (tRBNode*)&pTree->mEnd;
    for (; pNode != pEnd; pNode = (tRBNode*)FUN_00921580(pNode)) {
        FUN_00ae2e40(pSer, &pNode->mKey);
        pSer->IsGood();
        FUN_00ae2e40(pSer, &pNode->mValue);
        pSer->IsGood();
    }
    pSer->IsGood();
}

// @ 0x00de4e20
extern char g_13ebb38[];
void __stdcall FUN_00de4e20(const tSimData* pSrc)
{
    tSimAlloc* pAlloc = (tSimAlloc*)operator new[](0x28, "Simulator", 0, 0, g_13ebb38, 0xd1);
    if (&pAlloc->mData)
        pAlloc->mData = *pSrc;
}

// @ 0x00de4e70
int ReadIntPropertyPair(uint32 a1, uint32 a2)
{
    int ret = 0;
    int v1 = 0;
    PropertyListRef list;
    PropertyManager_s00de_41b0* mgr = GetPropertyManager();
    list.Reset();
    if (mgr->GetPropertyList(a1, a2, &list)) {
        Property* tmp;
        if (list.p && list.p->GetProperty(0x22e7847, &tmp)) {
            if (tmp->type == 9) {
                v1 = *tmp->GetInt();
            }
        }
        int v2 = 0;
        if (list.p && list.p->GetProperty(0x22e785c, &tmp)) {
            if (tmp->type == 9) {
                v2 = *tmp->GetInt();
            }
        }
        if (v1 > 0) {
            ret = (v2 <= 0) ? 4 : 2;
        } else if (v2 > 0) {
            ret = 1;
        }
    }
    if (list.p) {
        list.p->Release();
    }
    return ret;
}

// @ 0x00de4f50
extern "C" void __cdecl FUN_00de4f50(tSimContainer* pObj, uint32_t nMask) throw(...)
{
    tSimVec v = { 0, 0, 0 };
    pObj->Init(&v, 0, 0);
    for (uint32_t i = 0; i < (uint32_t)(v.end - v.begin); i++)
        pObj->Add(v.begin[i].m0, v.begin[i].m4, 0);
    pObj->Query(&v, 0x887c91bb);
    for (uint32_t i = 0; i < (uint32_t)(v.end - v.begin); i++) {
        tSimElem* pElem = &v.begin[i];
        uint32_t nHi = pElem->m4;
        uint32_t nKey = pElem->m0;
        uint32_t nRes = ReadIntPropertyPair(nKey, nHi);
        if ((nMask & nRes) != 0)
            pObj->Insert(pElem->m0, pElem->m4);
    }
    pObj->Clear();
    if (v.begin != 0 && ((tSimBuffer*)v.begin - 1)->mnRefs != 0)
        operator delete[](v.begin);
}

// @ 0x00de5040
void cGalaxyGameEntryImpl::UpdateLoginButton(char bShowName)
{
    Wnd* pWin = ((cGlobalUI*)mpGlobalUI)->FindWindowByID(0x4810f47);
    cAuth* pAuth = PollenAuthManager();
    if (pWin == 0)
        return;
    if (pAuth == 0)
        return;
    if (bShowName != 0 && pAuth->a22() && !pAuth->a09()) {
        WString16_s00de_5040 str;
        ConvertToString16(&str, pAuth->a14());
        pWin->w32(str.mpBegin);
        ((WideStr*)&str)->DeallocateSelf();
    } else {
        cString47a0 str;
        str.ctor();
        if (!pAuth->a22())
            str.Load(0xb7bcef68, 0x562d9e4, L"Register");
        else
            str.Load(0xb7bcef68, 0x662d9ea, L"Login");
        pWin->w32(str.GetText());
        str.dtor();
    }
    const RectF_s00de_5040* pRect = pWin->w14();
    float fOldWidth = pRect->right - pRect->left;
    AutoSizeWindowForText_00806e40(pWin, 0, 0);
    float fNewWidth = pRect->right - pRect->left;
    float fWidth = *MaxPtr(&fNewWidth, &mf194);
    pWin->w29(fWidth, pRect->bottom - pRect->top);
    float fDelta = fWidth - fOldWidth;
    if (fDelta != 0.0f) {
        Wnd* pWin2 = ((cGlobalUI*)mpGlobalUI)->FindWindowByID(0x48102ca);
        if (pWin2 != 0) {
            const RectF_s00de_5040* pRect2 = pWin2->w14();
            pWin2->w29((pRect2->right - pRect2->left) + fDelta, pRect2->bottom - pRect2->top);
        }
        Wnd* pWin3 = ((cGlobalUI*)mpGlobalUI)->FindWindowByID(0x695ea48);
        if (pWin3 != 0) {
            const RectF_s00de_5040* pRect3 = pWin3->w14();
            pWin3->w29((pRect3->right - pRect3->left) + fDelta, pRect3->bottom - pRect3->top);
        }
    }
}

// @ 0x00de5260
void cGalaxyGameEntryImpl::ShowSaveDialog(void)
{
    if (mFlag1f5 == 0) {
        if (!((cAchievementsController_s005c_0dd0*)GetController_00675250())->IsDisabled()) {
            for (RBNode* n = (RBNode*)mRbTree.root;
                 n != (RBNode*)((char*)this + 0x258);
                 n = (RBNode*)RBTreeIncrement(n)) {
                if (!((bool (__thiscall*)(void*, unsigned int))mig_006755c0::FUN_00675e80)(GetController_00675250(), n->id))
                    ((SP::cAchievementsController*)GetController_00675250())->AwardAchievement(n->id);
            }
        }
    }
}

// @ 0x00de52d0
void cGalaxyGameEntryImpl::FUN_00de52d0(void)
{
    if (mBegin != mEnd) {
        _ReadWriteBarrier();
        mCurrentDword = ((int*)mEnd)[-1];
        _ReadWriteBarrier();
        mEnd -= 4;
        return;
    }
    mCurrentDword = 2;
}

// @ 0x00de5300
void cGalaxyGameEntryImpl::FUN_00de5300(void)
{
    while (mBegin != mEnd)
        mEnd -= 4;
}

// @ 0x00de5330
void cGalaxyGameEntryImpl::FUN_00de5330(char bEnable)
{
    if (bEnable != 0) {
        cGalaxyHandle** field = (cGalaxyHandle**)&mpHandleA;
        if (mpHandleA != 0)
            return;
        cGalaxyHandle* h = *field;
        cGalaxyManager* m = (cGalaxyManager*)mpManager;
        if (h != 0) {
            *field = 0;
            h->hRelease();
        }
        if (m->mAdd(0x11e401e1, 0, (void**)field)) {
            (*field)->hStart(0);
            return;
        }
    } else {
        cGalaxyHandle* h = (cGalaxyHandle*)mpHandleA;
        if (h != 0) {
            h->hStop(0);
            cGalaxyHandle* h2 = (cGalaxyHandle*)mpHandleA;
            if (h2 != 0) {
                mpHandleA = 0;
                h2->hRelease();
                return;
            }
        }
    }
}

// @ 0x00de53d0
void cGalaxyGameEntryImpl::ShowPublish(char bEnable)
{
    if (bEnable != 0) {
        cGalaxyHandle** field = (cGalaxyHandle**)&mpHandleB;
        if (mpHandleB != 0)
            return;
        cGalaxyManager* m = (cGalaxyManager*)mpManager;
        if (m == 0)
            return;
        cGalaxyHandle* h = *field;
        if (h != 0) {
            *field = 0;
            h->hRelease();
        }
        if (m->mAdd(0x4c4ba0a9, 0, (void**)field)) {
            (*field)->hStart(0);
            return;
        }
    } else {
        cGalaxyHandle* h = (cGalaxyHandle*)mpHandleB;
        if (h != 0) {
            h->hStop(0);
            cGalaxyHandle* h2 = (cGalaxyHandle*)mpHandleB;
            if (h2 != 0) {
                mpHandleB = 0;
                h2->hRelease();
                return;
            }
        }
    }
}

// @ 0x00de5470
void cGalaxyGameEntryImpl::ShowGalaxy(char bShow)
{
    if (bShow != 0) {
        if (mb100 == 0) {
            mHandle160.Create((cGalaxyManager*)mpManager, 0xef572ebb);
            if (mHandle160.mpHandle != 0)
                mHandle160.mpHandle->hStart(0);
            mHandle1a0.Create((cGalaxyManager*)mpManager, 0xf07cd744);
            if (mHandle1a0.mpHandle != 0) {
                mHandle1a0.mpHandle->hStart(0);
                XformMsg_s00de_5040 msg;
                msg.Init();
                msg.SetScale(0.4f);
                {
                    const Matrix3_s00de_5040& m = msg.rot;
                    const cSPVector3 v(0.0f, 0.0f, -60.0f);
                    msg.pos += cSPVector3(m.m[0] * v.x + m.m[3] * v.y + m.m[6] * v.z,
                                          m.m[1] * v.x + m.m[4] * v.y + m.m[7] * v.z,
                                          m.m[2] * v.x + m.m[5] * v.y + m.m[8] * v.z);
                }
                msg.flags |= 4;
                ++msg.count;
                mHandle1a0.mpHandle->h18(&msg);
            }
            mHandle16c.Create((cGalaxyManager*)mpManager, 0xedd3f703);
            mHandle170.Create((cGalaxyManager*)mpManager, 0xa97afd43);
        }
    } else {
        mHandle1a0.Stop(1);
        mHandle164.Stop(1);
        mHandle160.Stop(1);
        mHandle16c.Stop(1);
        mHandle170.Stop(1);
        FUN_00df5f40_s00de_5040()->ClearGames();
    }
    mb100 = bShow;
}

// @ 0x00de56f0
OutKey3* cGalaxyGameEntryImpl::FUN_00de56f0(OutKey3& pOut, KeyNode* key)
{
    ((::RbTree_00a21dc0*)&mRb38)->Find((void**)&key, (void**)key);
    if (key != (KeyNode*)&mRb38.sentinel) {
        pOut.a = key->v1c;
        int mid = key->v20;
        int last = key->v24;
        _ReadWriteBarrier();
        pOut.b = mid;
        pOut.c = last;
        return &pOut;
    }
    pOut.a = 0;
    pOut.b = 0;
    pOut.c = 0;
    return &pOut;
}

extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator"
extern char g_13ebb38[];   // 0x013ebb38 allocator name

// @ 0x00de57b0
RbIter57 cGalaxyGameEntryImpl::FUN_00de57b0(RbNode57* parent, Key2* key, char flag)
{
    int left = (flag == 0 && parent != (RbNode57*)&mTree4.root
                && key->a >= parent->key.a) ? 1 : 0;
    RbNode57* node = (RbNode57*)EAllocNew(0x18, g_13f09b4, 0, 0, g_13ebb38, 0xd1);
    if (&node->key != 0)
        node->key = *key;
    RBTreeInsert_009216a0(node, parent, &mTree4.root, left);
    mTree4.count++;
    return RbIter57(node);
}

// @ 0x00de58c0
RecBC* FUN_00de58c0(RecBC* p, RecBC* q, RecBC* out)
{
    while (p != q) {
        FreeHeader(p->c);
        FreeHeader(p->b);
        FreeHeader(p->a);
        p++;
        out++;
    }
    return out;
}

struct cGalaxyGameEntryHead { virtual void Slot0(); };
struct cGalaxyGameEntryParts : cGalaxyGameEntryHead, IWinProc {};
// @ 0x00de5950
void cGalaxyGameEntryImpl::FUN_00de5950(void)
{
    if (IsWorldLayoutFlagSet(2))
        ((cSPUILayout*)&mLayout144)->Init(g_pNameA, 0x40464100, 1, 0x5b598fa);
    else
        ((cSPUILayout*)&mLayout144)->Init(g_pNameB, 0x40464100, 1, 0x5b598fa);

    const uint32_t ids[5] = { 0x615b966, 0x61dd69b, 0x615b616, 0x70d74e7, 0x70d7509 };
    uint32_t i;
    for (i = 0; i < 3; ++i)
        ((Wnd*)((cSPUILayout*)&mLayout144)->FindWindowByID(ids[i], 1))->w65((IWinProc*)(cGalaxyGameEntryParts*)this);

    if (IsWorldLayoutFlagSet(2)) {
        for (i = 3; i < 5; ++i)
            ((Wnd*)((cSPUILayout*)&mLayout144)->FindWindowByID(ids[i], 1))->w65((IWinProc*)(cGalaxyGameEntryParts*)this);

        cPropertyList_s00de_5040* pPrefs = ((cPropertyList_s00de_5040*)gpAppPreferences);
        mb271 = 1;
        GetBoolProperty_s00de_5040(pPrefs, 0x8069a6c, (uint8_t*)&mb271);
        if (mb271 != 0) {
            cVariant_s00de_5040 value;
            const bool bShow = false;
            value.SetBool(bShow);
            pPrefs->v14(0x8069a6c, &value);
            if ((value.mnFlags10 & 4) != 0)
                ((EA::Variant*)&value)->Destruct(0);
            SP_SaveResource(pPrefs, (uint32_t)SP_GetSaveArea(0x11ac192), (char)0);
        }
    }

    FUN_00de4910();

    cGlobalUI* pNewUI = (cGlobalUI*)EAllocNew(0x68, "UI/GGE/GlobalUI", 0, 0, 0, 0);
    mpGlobalUI = (pNewUI != 0) ? ((cSPUIGlobalUI_s00e0_33d0*)pNewUI)->Construct() : 0;
    mb103 = 1;

    ResKey key;
    key.mHash = FNV1_String16(g_pUIKeyName, 0x811c9dc5, 1);
    key.mId = 0x510a95b;
    key.mGroup = 0x40464100;
    if (((cGlobalUI*)mpGlobalUI)->g08(&key)) {
        ((cGlobalUI*)mpGlobalUI)->FindWindowByID(0xffffffff)->w65((IWinProc*)(cGalaxyGameEntryParts*)this);
        Wnd* pOwner = ((cGlobalUI*)mpGlobalUI)->FindWindowByID(0x36c4a10);
        if (pOwner != 0) {
            void* pTarget = pOwner->w04();
            ((Wnd*)pTarget)->w56(pOwner);
        }
    }

    UpdateLoginButton(1);
    FUN_00de41b0();

    Wnd* pLogin = ((cGlobalUI*)mpGlobalUI)->FindWindowByID(0x4810f47);
    if (pLogin != 0) {
        const RectF_s00de_5040* pRect = pLogin->w14();
        mf194 = pRect->right - pRect->left;
    }

    Wnd* pConn = ((cGlobalUI*)mpGlobalUI)->FindWindowByID(0x10ed852);
    if (pConn != 0) {
        Wnd* pProcHost = (Wnd*)pConn->w03(0x8ed27e7a);
        if (pProcHost != 0) {
            NetworkActivityProc* pProc =
                (NetworkActivityProc*)EAllocNew(0x34, "UI/NetworkActivityProc", 0, 0, 0, 0);
            pProc = (pProc != 0) ? ((NetworkActivityProc*)((NetObj*)pProc)->Ctor()) : 0;
            ((Wnd*)pProcHost->w04())->w65(pProc);
        }
    }

    WindowManager_s00de_5040()->w4c(1, WindowManager_s00de_5040()->w04());

    if (!AppSystem_s00de_5040()->a54()) {
        if (((cGlobalUI*)mpGlobalUI)->FindWindowByID(0x3e30d88) != 0)
            ((Wnd*)((::GlobalUI*)mpGlobalUI)->FindWindowByID((void*)0x3e30d88))->w31(1, 0);
    }
}

// @ 0x00de5cb0
bool cGalaxyGameEntryImpl::FUN_00de5cb0(unsigned int a)
{
    if (((bool (__thiscall*)(void*, unsigned int))mig_006755c0::FUN_00675e80)(GetController_00675250(), a))
        return true;
    MapItr it;
    MapItr* out = mRbTree.find(it, a);
    void* found = out->node;
    _ReadWriteBarrier();
    return found != (void*)&mRbTree.sentinel;
}

// @ 0x00de5d00
void __stdcall FUN_00de5d00(uint32_t a1, uint32_t a2, uint32_t a3, const PanelKey& key, uint8_t aFlag, uint32_t a6, RefObj2* aRef)
{
    EA::AutoRefCount<GuiHandle>& handle = gGuiPanelMgr->mpHandle;
    if (handle) {
        handle->Stop(0);
        handle.Reset();
    }
    PanelReq req;
    req.Ctor();
    req.m08 = a3;
    req.m00 = a1;
    req.m0c = a6;
    req.m38 = a2;
    req.m30 = 0xad0e52;
    req.mKey18 = key;
    req.m24 = aFlag;
    req.m10 = 1;
    req.mpRef = aRef;
    gGuiPanelMgr->mbDirty = 1;
    LaunchPanel(&req);
    req.Dtor();
}

// 0x00de5df0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00de5df0/s00de5df0.cpp
InsertResult8* HashTable34::FUN_00de5df0(InsertResult8* pOut, const uint32_t* pKey, uint32_t nReserved)
{
    (void)nReserved;
    const uint32_t nKey = *pKey;
    uint32_t nSlot = nKey % mBucketCount;
    HashNode8** ppBucket = &mppBuckets[nSlot];
    HashNode8* pNode = *ppBucket;
    while (pNode != 0) {
        if (pNode->mKey == nKey)
            break;
        pNode = pNode->mpNext;
    }
    if (pNode != 0) {
        pOut->mpNode = pNode;
        pOut->mpBucket = ppBucket;
        pOut->mbInserted = 0;
        return pOut;
    }
    RehashInfo info;
    mPolicy.GetNextRehashInfo(&info, mBucketCount, mSize, 1);
    HashNode8* pNew = (HashNode8*)EAllocNew(8, (const char*)0x13f09b4, 0, 0, (void*)0x13ebb38, 0xd1);
    if (pNew != 0)
        pNew->mKey = *pKey;
    pNew->mpNext = 0;
    if (info.mbNeedsRehash != 0) {
        nSlot = nKey % info.mCount;
        DoRehash(info.mCount);
    }
    pNew->mpNext = mppBuckets[nSlot];
    mppBuckets[nSlot] = pNew;
    mSize++;
    pOut->mpNode = pNew;
    pOut->mpBucket = &mppBuckets[nSlot];
    pOut->mbInserted = 1;
    return pOut;
}

// ---- byte-exact lifted version of 0x00de5df0 (from match/slices/s00de5df0) ----
extern const char kEastlAllocFile[];   // 0x013ebb38

struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int a, int b, int c); };   // UTFSpore_Win32/_at_00920000.cpp
struct C_00921440 { __forceinline void FUN_00921440(unsigned int o, unsigned int a, unsigned int b, unsigned int c) { ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)o, (int)a, (int)b, (int)c); } };
struct C_00c764f0 { void FUN_00c764f0(unsigned int); };


// @ 0x00de5df0
extern "C" int __fastcall FUN_00de5df0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int v_l8[2];
    int t1019;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1031;
    unsigned int t1033;
    int t1034;
    int t1038;
    int t20;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1049;
    t1000 = (int)((a8));
    t1002 = (int)(*(int*)((char*)(t1000)));
    t1006 = (int)((self));
    t1009 = (int)(*(int*)((char*)(t1006) + 8));
    t1010 = t1002;
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    t1014 = (int)((t1012));
    t1 = (int)(t1014 << (int)2);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                t1049 = (int)((a4));
                *(int*)((char*)(t1049)) = t1016;
                *(int*)((char*)(t1049) + 4) = t1015;
                *(unsigned char*)((char*)(t1049) + 8) = (unsigned char)((int)0);
                return t1049;
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1016 != (int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1006) + 12));
    t1018 = (int)((int)&v_l8);
    t1019 = (int)(t1006 + (int)16);
    ((C_00921440*)(t1019))->FUN_00921440((unsigned int)(t1018), (unsigned int)(t1009), (unsigned int)(t1017), 1u);
    t1023 = (int)FUN_00f473a0(8u, (unsigned int)((int)"Simulator"), 0u, 0u, (unsigned int)((int)kEastlAllocFile), 209u);
    t1026 = t1023;
    if (t1026 != (int)0) {
        t1027 = (int)((a8));
        t1028 = (int)(*(int*)((char*)(t1027)));
        *(int*)((char*)(t1026)) = t1028;
    }
    *(int*)((char*)(t1026) + 4) = (int)(0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1029 = (int)((*(int*)&v_l8[1]));
        t1031 = t1002;
        t1033 = (unsigned int)((unsigned int)(t1031) % (unsigned int)(t1029));
        t1034 = t1006;
        t1014 = (int)((t1033));
        ((C_00c764f0*)(t1034))->FUN_00c764f0((unsigned int)(t1029));
    }
    t1038 = (int)(*(int*)((char*)(t1006) + 4));
    t20 = (int)(t1014 << (int)2);
    t1039 = t20;
    t1040 = (int)(*(int*)((char*)(t1039) + t1038));
    *(int*)((char*)(t1026) + 4) = t1040;
    t1041 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1039) + t1041) = t1026;
    *(int*)((char*)(t1006) + 12) += (int)1;
    t1042 = (int)(*(int*)((char*)(t1006) + 4));
    t1043 = (int)(t1042 + t1039);
    t1044 = (int)((a4));
    *(int*)((char*)(t1044)) = t1026;
    *(int*)((char*)(t1044) + 4) = t1043;
    *(unsigned char*)((char*)(t1044) + 8) = (unsigned char)((int)1);
    return t1044;
}

// @ 0x00de5ee0
void __stdcall FUN_00de5ee0(RecBC* p, RecBC* q)
{
    for (; p < q; p++) {
        FreeHeader(p->c);
        FreeHeader(p->b);
        FreeHeader(p->a);
    }
}

// @ 0x00de60f0
cGameData::cGameData(unsigned int p2)
{
    z30 = 0; z34 = 0; z38 = 0; z3c = 0; z40 = 0; z44 = 0;
    z4c = 0; z50 = 0; z54 = 0; z58 = 0; z5c = 0; z60 = 0;
    z64 = 0; z68 = 0; z6c = 0; z70 = 0; z74 = 0; z78 = 0;
    FUN_00b26fb0(p2);
}

// @ 0x00de6170
void __fastcall FUN_00de6170(CGGEUserData* p)
{
    p->mpVtbl00 = (void*)0x147e0fc;
    p->mpVtbl04 = (void*)0x147e0e0;
    p->mpVtbl08 = (void*)0x147e0d0;
    p->mpVtbl0c = (void*)0x147e0c4;

    ((WorldMapStorage*)&p->mTree254)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->mTree254.mpRoot));
    if (p->mpPtr250 != 0)
        ((CRefCounted*)p->mpPtr250)->Destroy();

    p->mBlock1d8.Destroy();

    if (p->mpRef1d4 != 0) p->mpRef1d4->Release();
    if (p->mpRef1d0 != 0) p->mpRef1d0->Release();
    if (p->mpRef1cc != 0) p->mpRef1cc->Release();
    if (p->mpRef1c8 != 0) p->mpRef1c8->Release();
    if (p->mpRef1c4 != 0) p->mpRef1c4->Release();
    if (p->mpRef1c0 != 0) p->mpRef1c0->Release();
    if (p->mpRef1bc != 0) p->mpRef1bc->Release();
    if (p->mpRef1b8 != 0) p->mpRef1b8->Release();
    if (p->mpRef1b4 != 0) p->mpRef1b4->Release();

    if (p->mpRef1b0 != 0) p->mpRef1b0->Release();
    if (p->mpRef1ac != 0) p->mpRef1ac->Release();
    if (p->mpRef1a8 != 0) p->mpRef1a8->Release();
    if (p->mpRef1a4 != 0) p->mpRef1a4->Release();
    if (p->mpRef1a0 != 0) p->mpRef1a0->Release();
    if (p->mpRef19c != 0) p->mpRef19c->Release();
    if (p->mpRef198 != 0) p->mpRef198->Release();

    if (p->mpRef174 != 0) p->mpRef174->Release();
    if (p->mpRef170 != 0) p->mpRef170->Release();
    if (p->mpRef16c != 0) p->mpRef16c->Release();
    if (p->mpRef168 != 0) p->mpRef168->Release();
    if (p->mpRef164 != 0) p->mpRef164->Release();
    if (p->mpRef160 != 0) p->mpRef160->Release();
    if (p->mpRef15c != 0) p->mpRef15c->Release();

    ((LayoutHelper*)&p->mLayout144)->DestroyLayout();
    ((WorldMapStorage*)&p->mTree124)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->mTree124.mpRoot));

    if (p->mpHeap110 != 0 && ((CHeapCookie*)p->mpHeap110)[-1].mCookie != 0)
        EA_OperatorDelete(p->mpHeap110);

    // The path buffer is only owned when at least two wide characters were
    // allocated past the shared empty string.
    FreeStringBuffer(p->mPath.mpBegin, p->mPath.mpCap);

    ((WorldMapStorage*)&p->mTreeAc)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->mTreeAc.mpRoot));
    ((WorldMapStorage*)&p->mTree90)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->mTree90.mpRoot));
    ((WorldMapStorage*)&p->mTree74)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->mTree74.mpRoot));
    ((WorldMapStorage*)&p->mTree58)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->mTree58.mpRoot));
    ((WorldMapStorage*)&p->mTree3c)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->mTree3c.mpRoot));

    if (p->mpHeap24 != 0 && ((CHeapCookie*)p->mpHeap24)[-1].mCookie != 0)
        EA_OperatorDelete(p->mpHeap24);

    if (p->mpHandler != 0) {
        void* handler = p->mpHandler;
        void* pCookieA = p->mHandlerArg0;
        void* pCookieB = p->mHandlerArg1;
        void* pCookieC = p->mHandlerArg2;
        void* pCookieD = p->mHandlerArg3;
        p->mpHandler = 0;
        EA_Messaging_RemoveHandler(handler, pCookieA, pCookieB, pCookieC, pCookieD);
    }

    p->mpVtbl04 = (void*)0x13eb938;
    p->mpVtbl08 = (void*)0x13eb394;
}

// @ 0x00de95a0
void cSPEditorUI::OnExitRequested()
{
    if (mpDialog->IsReadyToClose()) {
        mDialogState = 1;
        CalloutMessageBox(&gCalloutTarget, &kCalloutCloseConfirm);
    } else {
        MessageServer_s00de_8ad0()->SendMessage(0xce7afa41, 0, 0);
    }
    if (mLoginAction != 10)
        ShowDialog(10, 1);
}

// @ 0x00de9600
void cEditorMessageTarget::OnEditorMessageReceived(void* pMessage)
{
    IMessageReader* reader = CreateMessageReader();
    void* attachment = 0;
    if (!reader || !reader->ReadMessage(pMessage, &attachment, 0, 0, 0, 0))
        return;
    if (!attachment)
        return;

    void* source = reinterpret_cast<char*>(attachment) + 0x18;
    IEditorNode* node = CreateEditorNode(source);
    if (!node)
        return;

    node->SetAttachment(source);
    SetEditorNodeValue(node, *reinterpret_cast<void**>(reinterpret_cast<char*>(source) + 0x30));

    // The retail code copies three 12-byte payloads into the editor panels at
    // +38, +54 and +70; the first two come from the attachment/node, the last
    // is the message's own 12-byte payload.
    uint32_t* sourceValues = reinterpret_cast<uint32_t*>(source);
    uint32_t* messageValues = reinterpret_cast<uint32_t*>(pMessage);
    if (void* data = ((FeedbackMap*)&mSlot38)->FindOrInsertKey((Key const*)pMessage)) {
        uint32_t* out = reinterpret_cast<uint32_t*>(data);
        out[0] = sourceValues[0];
        out[1] = sourceValues[1];
        out[2] = sourceValues[2];
    }
    if (void* data = ((FeedbackMap*)&mSlot54)->FindOrInsertKey((Key const*)pMessage)) {
        uint32_t* out = reinterpret_cast<uint32_t*>(data);
        out[0] = sourceValues[0];
        out[1] = sourceValues[1];
        out[2] = sourceValues[2];
    }
    if (void* data = ((FeedbackMap*)&mSlot70)->FindOrInsertKey((Key const*)pMessage)) {
        uint32_t* out = reinterpret_cast<uint32_t*>(data);
        out[0] = messageValues[0];
        out[1] = messageValues[1];
        out[2] = messageValues[2];
    }

    ReleaseEditorNode(node);
    reinterpret_cast<IAttachment*>(attachment)->Release();
}

// @ 0x00de97a0
cPollenEntry* cEntryVector::MoveTail(cPollenEntry* first, cPollenEntry* last)
{
    // erase(first, last): slide the tail [last, end) down onto first, destroy the leftovers
    cPollenEntry* const newEnd = FUN_00de6070(last, mpEnd, first);
    DestroyRange(newEnd, mpEnd);
    mpEnd -= last - first;
    return first;
}

namespace port_00de97f0 {
static __forceinline void FUN_f47380(void* p) { ::operator delete[](p); }   // 0x00f47380
static __forceinline void* operator_new(int n, const char* name, int a, int b, const char* c, int d) { return (void*)::operator new[]((size_t)n, name, a, (unsigned)b, (const char*)c, d); }   // 0x00f473a0
struct InsertElem {
    char m[0xbc];
    InsertElem(const InsertElem& o);
    ~InsertElem();
};
struct InsertElemVec {
    InsertElem *mpBegin, *mpEnd, *mpCapacity;
    void insert(InsertElem* position, unsigned n, const InsertElem& value);
};
struct InsertIterAnim { InsertElem* mpCurrent; InsertIterAnim() : mpCurrent(0) {} };
struct InsertTagAnim {};
InsertIterAnim InsertUninitCopy(const InsertElem* first, const InsertElem* last, InsertElem* dest, InsertTagAnim);
void InsertUninitFillN(InsertElem* dest, unsigned n, const InsertElem* value);
void InsertCopyBackward(InsertElem* first, InsertElem* last, InsertElem* destEnd);
void InsertFill(InsertElem* first, InsertElem* last, const InsertElem* value);
InsertElem* InsertUninitMove(InsertElem* first, InsertElem* last, InsertElem* dest);
void InsertDestroyMoved(InsertElem* first, InsertElem* last, InsertElem* dest);
static __forceinline InsertElem* UninitCopyTail(InsertElem* first, InsertElem* last, InsertElem* dest)
{
    InsertTagAnim tag;
    const InsertIterAnim i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem* dest, unsigned n, const InsertElem* value)
{
    InsertUninitFillN(dest, n, value);
}
static __forceinline InsertElem* UninitMoveTail(InsertElem* first, InsertElem* last, InsertElem* dest)
{
    InsertElem* const result = InsertUninitMove(first, last, dest);
    InsertDestroyMoved(first, last, dest);
    return result;
}
static __forceinline void InsertElems(InsertElemVec* v, InsertElem* position, unsigned n, const InsertElem& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem* const pNewData = nNewSize ? (InsertElem*)operator_new((int)(nNewSize * sizeof(InsertElem)), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertElem* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00de97f0

// @ 0x00de97f0
void cEntryVector::insert(cPollenEntry* position, unsigned int count, const cPollenEntry& value)
{
    port_00de97f0::InsertElems((port_00de97f0::InsertElemVec*)this,
                               (port_00de97f0::InsertElem*)position, count,
                               (const port_00de97f0::InsertElem&)value);
}

// @ 0x00de9a00
bool cAssetBrowser::FUN_00de9a00(uint32_t nArg, cUIMessage* pMsg)
{
    if (this->mp174 != 0)
        return false;
    if (((cGameGlobalsRoot*)gpGlobalUI)->mp1c->FUN_00ec4320() != 0)
        return false;
    if (this->mp34 != 0)
        this->mp34->v58(nArg, pMsg);
    if (pMsg->mn08 == 0x287259f6)
    {
    uint32_t nKey = pMsg->mp00->v1c();
    switch (nKey)
    {
    case 0x36c4a10:
        ((cUIObject*)FUN_00df5f40())->v60(0, 1);
        ((cUIObject*)FUN_0067dd20())->v28(1);
        break;

    case 0x43b72d0:
    case 0x447060a:
        ((cUIObject*)FUN_00df5f40())->v60(0, 1);
        break;

    case 0x36850d4:
        ((cUIObject*)FUN_00df5f40())->v60(0, 1);
        break;

    case 0x48102ca:
        KillSetiEffects(0x8cbe8393, GetRecorderState());
        ((cUIObject*)FUN_00df5f40())->v60(0, 1);
        {
            cUIObject* pAuthManager = (cUIObject*)AuthManager();
            if (pAuthManager != 0)
                pAuthManager->v44();
        }
        break;

    case 0x4699799:
        KillSetiEffects(0xd094b811, GetRecorderState());
        ((cUIObject*)FUN_00df5f40())->v60(0, 1);
        Launch(0x55bdb30f, 0, 0);
        break;

    case 0x469975e:
        KillSetiEffects(0x66be5739, GetRecorderState());
        ((cUIObject*)FUN_00df5f40())->v60(0, 1);
        FUN_00de3e40(0x509cf4cb);
        break;

    case 0x595e0a8:
        ((cAssetBrowserHost*)((uint8_t*)this - 4))->FUN_00de52d0();
        break;

    case 0x61dd69b:
    case 0x62d88e9:
        this->mn104 = 2;
        this->mn108 = 2;
        break;

    case 0x615b966:
        KillSetiEffects(0x2ccf3a4d, GetRecorderState());
        this->mn104 = 5;
        this->mn108 = 5;
        break;

    case 0x2f1cd64:
    case 0x615b616:
        if (this->mp34 != 0)
            this->mp34->FUN_00e00670(0x42, 0);
        break;

    case 0x6709a13:
        KillSetiEffects(0xb7a63c50, GetRecorderState());
        ((cUIObject*)FUN_00df5f40())->v60(0, 1);
        this->mp194->FUN_00dde570();
        break;

    case 0x7bfb76e:
        KillSetiEffects(0xebadb118, GetRecorderState());
        this->mn108 = 2;
        break;

    case 0x70d74e7:
        {
            if (!IsWorldLayoutFlagSet(2))
                return false;

            cPropertyList* pPrefs = (cPropertyList*)gpAppPreferences;
            bool bEnabled = false;
            GetBoolProperty((IPrefs*)pPrefs, 0x80d7de1, &bEnabled);
            if (!bEnabled)
            {
                tIWindow* pWindow = ((tIWindow*)((cSPUILayout*)&this->mLayout140)->FindWindowByID(0x806a310, 1));
                if (pWindow != 0)
                    pWindow->v7c(1, 0);

                {
                    bool bSeen = true;
                    Variant value(bSeen);
                    pPrefs->SetProperty(0x80d7de1, *(const EA::Variant*)&value);
                }
                SP_SaveResource(pPrefs, (uint32_t)SP_GetSaveArea(0x11ac192), 0);
            }
            KillSetiEffects(0x6cd343dc, GetRecorderState());
            this->mn108 = 0xd;
            this->mn104 = 0xd;
        }
        break;
    }
    }
    return false;
}

// @ 0x00de9dc0
void cRecordMap::FUN_00de9dc0(const void* pKey)
{
    void* pFound;
    mTree38.Find(&pFound, pKey);
    cRecordNode* pNode = static_cast<cRecordNode*>(pFound);
    if (pNode != reinterpret_cast<cRecordNode*>(&mTree38.mp04)) {
        FUN_00de6f20((uint32_t)pKey, &pNode->mValue);
    } else {
        FUN_00de9600(pKey);
        pNode = static_cast<cRecordNode*>(*mTree38.Find(&pFound, pKey));
        if (pNode != reinterpret_cast<cRecordNode*>(&mTree38.mp04))
            FUN_00de6f20((uint32_t)pKey, &pNode->mValue);
    }
}

// 0x00de9e20: not byte-exact; the byte-exact version is the lifted one in match/slices/s00de9e20/s00de9e20.cpp
void cGameInfoVector::FUN_00de9e20(uint32_t nCount)
{
    int32_t nHave = (int32_t)(mpEnd - mpBegin) / 0xbc;
    if (nCount > nHave)
    {
        FUN_00de97f0(this->mpEnd, nCount - (int32_t)(this->mpEnd - this->mpBegin) / 0xbc,
                     cByteVector());
    }
    else
    {
        FUN_00de97a0(mpBegin + nCount * 0xbc, mpEnd);
    }
}

// ---- byte-exact lifted version of 0x00de9e20 (from match/slices/s00de9e20) ----
struct C_00b26d00 { int FUN_00b26d00(); };
struct C_00b26db0 { int FUN_00b26db0(); };
struct C_00de97a0 { __forceinline int FUN_00de97a0(unsigned int, unsigned int); };
struct C_00de97f0 { void FUN_00de97f0(unsigned int, unsigned int, unsigned int); };

// @ 0x00de9e20
extern "C" void __fastcall FUN_00de9e20(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1018;
    int t1017;
    int t1019;
    int v_l188[47];
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1047;
    int t1048;
    int t1049;
    t1004 = (int)((self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = t1005;
    t1008 = (int)(t1007 - t1006);
    t1018 = (int)(t1008 / (int)188);
    t1017 = (int)((a4));
    if ((unsigned int)(t1017) > (unsigned int)(t1018)) {
        t1019 = (int)((int)&v_l188);
        t1022 = (int)((C_00b26d00*)(t1019))->FUN_00b26d00();
        t1023 = (int)(*(int*)((char*)(t1004) + 4));
        t1024 = t1023;
        t1025 = (int)(t1024 - (int)*(int*)((char*)(t1004)));
        t1033 = (int)(t1025 / (int)188);
        t1034 = (int)(t1017 - t1033);
        t1035 = t1004;
        ((C_00de97f0*)(t1035))->FUN_00de97f0((unsigned int)(t1023), (unsigned int)(t1034), (unsigned int)(t1022));
        t1039 = (int)((int)&v_l188);
        ((C_00b26db0*)(t1039))->FUN_00b26db0();
        return;
    }
    t1047 = (int)(t1017 * (int)188);
    t1048 = (int)(t1047 + t1006);
    t1049 = t1004;
    ((C_00de97a0*)(t1049))->FUN_00de97a0((unsigned int)(t1048), (unsigned int)(t1005));
    return;
}

// @ 0x00de9ec0
void __cdecl FUN_00de9ec0()
{    if (gMaxAnimatingCreatures == 0)
        return;

    ((cSavedGameEntry*)FUN_00dd9190(2))->FUN_00ddc820();
    uint32_t nCount = ((cRecorderUI*)FUN_00df5f40())->FUN_00df66e0();

    struct Vec20 : public cGameInfoVector {
        uint32_t mAlloc[2];
    };
    Vec20 games;
    games.mpBegin = 0;
    games.mpEnd = 0;
    games.mpCapacity = 0;
    games.FUN_00de9e20(nCount);

    uint8_t* pBegin = games.mpBegin;
    ((cSaveGameUI*)FUN_00df5f40())->GetSavedGames(pBegin, nCount);

    uint32_t nLoaded = (uint32_t)((int32_t)(games.mpEnd - pBegin) / 0xbc);
    uint32_t nWalk = MinRef(nLoaded, gMaxAnimatingCreatures);
    for (uint32_t i = 0; i < nWalk; ++i)
    {
        cGameInfoKey* pKey = &((cGameInfo_s00de_9a00*)pBegin)[i].mKey7c;
        if (pKey->mn2c != 0)
        {
            cStarManager* pStars = (cStarManager*)StarManager(pKey->mn00);
            ((cSavedGameEntry*)FUN_00dd9190(pStars->FUN_00ba6d80()))->FUN_00ddb9f0();
        }
    }

    games.FUN_00de5ee0(pBegin, games.mpEnd);
    if (pBegin != 0 && *(int32_t*)(pBegin - 4) != 0)
        operator_delete_array(pBegin);
}

// @ 0x00de9fc0
void cRecordMap::FUN_00de9fc0()
{
    cConstraintList list;
    list.mpBegin = 0;
    list.mpEnd = 0;
    list.mpCapacity = 0;

    AddConstraint(&list, 0x2dd90af, 0x366a930d);
    AddConstraint(&list, 0x3cc89b1, 0x913b23be);
    AddConstraint(&list, 0x54a32960, 1);

    cKeyList keys;
    keys.mpBegin = 0;
    keys.mpEnd = 0;
    keys.mpCapacity = 0;
    ((cUIObject*)SP::ObjectTemplateDB_0067cb40())->v38(&keys, &list);

    uint8_t* pKey = (uint8_t*)keys.mpBegin;
    int32_t nCount = (int32_t)((uint8_t*)keys.mpEnd - (uint8_t*)keys.mpBegin) / 0xc;
    for (int32_t i = 0; i < nCount; ++i)
    {
        tResourceKey key;
        key.mn00 = *(uint32_t*)(pKey + 0);
        key.mn04 = *(uint32_t*)(pKey + 4);
        key.mn08 = *(uint32_t*)(pKey + 8);

        void* pFound;
        void** ppSlot = ((void**)((::RbTree_00a21dc0*)&this->mTree38)->Find(&pFound, (void*)(&key)));
        if (*ppSlot == (void*)&this->mTree38.mp04)
        {
            this->FUN_00de9600(&key);
            nCount = (int32_t)((uint8_t*)keys.mpEnd - (uint8_t*)keys.mpBegin) / 0xc;
        }
        pKey += 0xc;
    }

    ((CFeedbackStore*)this)->FUN_00de7010();

    if (keys.mpBegin != 0 && *(int32_t*)((uint8_t*)keys.mpBegin - 4) != 0)
        operator_delete_array(keys.mpBegin);
    list.DoDestroyValues(list.mpBegin, list.mpEnd);
    if (list.mpBegin != 0 && *(int32_t*)((uint8_t*)list.mpBegin - 4) != 0)
        operator_delete_array(list.mpBegin);
}

// @ 0x00dea200
bool cGalaxyGameEntryImpl_s00de_9a00::FUN_00dea200()
{
    this->mb0c9 = 1;
    ((cGalaxyGameEntryImpl*)this)->OnActivate();
    ((cGalaxyGameEntryImpl*)this)->FUN_00de5950();
    ((cGalaxyGameEntryImpl*)this)->ShowGalaxy(1);
    this->mb140 = 0;
    this->mb1f6 = 1;

    uint8_t* pStars = (uint8_t*)FUN_00b3d360();
    uint8_t* pRoot = pStars + 0x20;
    if ((*(uint32_t*)pRoot != (uint32_t)pRoot || *(uint32_t*)(pStars + 0x34) != 0) &&
        g_bGalaxyIntroA != 0 && g_bGalaxyIntroB != 0)
    {
        ((cEffectHandle*)FUN_00b3d410(1, 0x2ccd1d2, 0))->FUN_00e3e350();
    }

    ((SP::cGameTimeManager*)GameTimeManager())->ClearPauseGates();
    ((cGameInput*)GameInputManager())->mn110 = 0;
    this->mRecords3c.FUN_00de9fc0();

    if (this->mn108 == 1)
        this->mn10c = 2;

    void* pHandler = &this->mHandler08;
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x4360e14);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x56bbd7f);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x44db12e);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x5bd6378);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x5dd52c7);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x6203fdc);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x4519b5f);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x625d27d);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x67c75bd6);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x634297ad);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x275a9c8c);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0xeda117de);
    ((cUIObject*)SP::MessageServer())->v20(pHandler, 0x8085c4c);

    cIEffectsWorld* pWorld = this->mp38;
    if (this->mb24c != 0)
    {
        if (pWorld != 0)
            pWorld->v48(this->mp250);
        this->mb24c = 0;
        _ReadWriteBarrier();
        tRefObj* pEffect = this->mp250;
        if (pEffect != 0)
        {
            this->mp250 = 0;
            pEffect->v08();
        }
        this->mb24d = 0;
    }
    else
    {
        if (pWorld != 0)
            pWorld->v4c();
    }

    uint8_t* pCur = (uint8_t*)this->mp12c;
    uint8_t* pEnd = (uint8_t*)&this->mp128;
    for (; pCur != pEnd; pCur = (uint8_t*)RBTreeIncrement(pCur))
        ((cVisitNode*)pCur)->mp14->v38();

    return true;
}

// @ 0x00dea420
void cGalaxyGameEntryImpl_s00de_9a00::FUN_00dea420()
{
    cUIObject* pCheats = (cUIObject*)CheatManager();
    if (pCheats != 0)
        pCheats->v4c(1);

    cUIObject* pServer = (cUIObject*)SP::MessageServer();
    if (pServer != 0)
    {
        pServer->v2c(this != 0 ? (void*)&this->mHandler08 : 0, 0x67c75bd6, -9999);
        pServer->v2c(this != 0 ? (void*)&this->mHandler08 : 0, 0x634297ad, -9999);
        pServer->v2c(this != 0 ? (void*)&this->mHandler08 : 0, 0x275a9c8c, -9999);
        pServer->v2c(this != 0 ? (void*)&this->mHandler08 : 0, 0xeda117de, -9999);
        pServer->v2c(this != 0 ? (void*)&this->mHandler08 : 0, 0x8085c4c, -9999);
    }

    g_pPanelIDs->mLayout144.SetVisibility(1);
}

// @ 0x00dea500
cPaintSystem::cPaintSystem()
{
    _ReadWriteBarrier();
    this->mp14 = 0;
    this->mn28 = -1;
}

// @ 0x00dea560
void cPaintSystem::FUN_00dea560()
{
    this->mb24 = 6;
    this->mf18 = 0.0f;

    cGalaxyUIState* pPanels = g_pPanelIDs;
    if (pPanels->mb1f3 != 0)
    {
        pPanels->mb1f3 = 0;
        ((cUIObject*)SP::MessageServer())->v18(0x66f6b6f, 0, 0, 0);
    }

    if (this->mp14 != 0)
    {
        tIWindow* pA = ((tIWindow*)((cSPUILayout*)this->mp14)->FindWindowByID(0x6776fe0, 1));
        pA->v7c(1, 0);
        tIWindow* pB = ((tIWindow*)((cSPUILayout*)this->mp14)->FindWindowByID(0x6776fe1, 1));
        pB->v7c(1, 0);
        ((cSPUILayout*)this->mp14)->Shutdown(1);

        tRefObj* pOld = (tRefObj*)this->mp14;
        if (pOld != 0)
        {
            this->mp14 = 0;
            pOld->v08();
        }
    }
}

// @ 0x00dea600
void cPaintSystem::FUN_00dea600(uint32_t nId, uint32_t nData)
{
    if ((g_gameFlags[nId >> 5] >> (nId & 0x1f) & 1) != 0)
        return;

    if (nId == 0x1b)
    {
        if (!((cUIObject*)SP::AppSystem())->v54() && g_pPanelIDs->mb1f4 != 0)
        {
            FUN_00e00650(nId, nData);
            return;
        }
        if (((cMovieSystem_s00de_9a00*)SP::MovieSystem())->v24() && !((cMovieSystem_s00de_9a00*)SP::MovieSystem())->v14())
        {
            if (((cUIObject*)SP::AppSystem())->v54())
            {
                FUN_00dea560();
                g_pPanelIDs->mn1ec = 6;
                ((cUIObject*)SP::MessageServer())->v18(0x66f8f25, 0, 0, 0);
            }
            else
            {
                mb24 = 0;
                mf18 = g_pPanelIDs->mSteps[0].mfSecondDelay;
                mf1c = g_pPanelIDs->mSteps[0].mfFirstDelay;
                mf20 = 0.0f;
                g_pPanelIDs->mb1f2 = 1;
            }
        }
    }
    FUN_00e00650(nId, nData);
}

// @ 0x00dea730
bool cWatcherBase::FUN_00dea730()
{
    cSavedGameRecord* pRecord = (cSavedGameRecord*)this->mp04;
    if (pRecord != 0)
    {
        int32_t nStamp = pRecord->mp30 != 0 ? pRecord->mp30->GetModificationCount() : 0;
        if (this->mn0c != (int32_t)(pRecord->mn34 + nStamp))
        {
            int32_t nNew = pRecord->mp30 != 0 ? pRecord->mp30->GetModificationCount() : 0;
            this->mn0c = pRecord->mn34 + nNew;

            void* pValue;
            if (((cProperty*)pRecord)->v24(this->mn08, &pValue))
            {
                uint8_t cValue = *((cValueObject*)pValue)->FUN_004e42a0();
                if (this->mb00 != cValue)
                {
                    this->mb00 = cValue;
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00dea7b0
void cWatcherBase::FUN_00dea7b0(cProperty* pProperty)
{
    cVariantValue* pValue;
    if (pProperty->v24(this->mn08, (void**)&pValue))
    {
        uint16_t nType = pValue->mn12;
        uint8_t* pByte;
        if (nType == 1 || nType == 0x10)
        {
            if ((pValue->mb10 & 0x30) != 0)
                pByte = pValue->mp00;
            else
                pByte = nType != 0 ? (uint8_t*)pValue : (uint8_t*)0;
        }
        else
        {
            pByte = &g_defaultBool;
        }
        this->mb00 = *pByte;
    }

    cSavedGameRecord* pRecord = (cSavedGameRecord*)this->mp04;
    this->mn0c = pRecord->mn34 + (pRecord->mp30 != 0 ? pRecord->mp30->GetModificationCount() : 0);
}

// @ 0x00dea870
bool AppMode_OnMessage(uint8_t* self, uint32_t msgID, uint32_t msgType, int param)
{
    (void)msgType;
    switch (msgID) {
    case 0x61d72de:
        PI(0x1ec) = 3;
        return true;
    case 0x44f1189:
        if (FUN_00b3d4d0() == 0)
            return true;
        if ((uint32_t)FUN_00ad7db0() != *(uint32_t*)((char*)param + 8))
            return true;
        ((Screen*)FUN_00b3d4d0())->setModal(1);
        PI(0x1ec) = 6;
        ((cMessageServer_s00de_a870*)SP::MessageServer())->SendMessage(0x66f8f25, 0, 0, 0);
        if (PIP(0x1ac) != 0) {
            ((cIVisualEffect*)PIP(0x1ac))->Tick(1);
            if (PIP(0x1ac) != 0) {
                cIVisualEffect* e = (cIVisualEffect*)PIP(0x1ac);
                PIP(0x1ac) = 0;
                e->Release();
            }
        }
        return true;
    case 0x49731ad:
        if (FUN_00b3d4d0() == 0)
            return true;
        if (PI(0x1ec) == 3) {
            PI(0x1ec) = 4;
            return true;
        }
        PI(0x1ec) = 5;
        if (PIP(0x15c) != 0) {
            cEffectsWorldSub* w = (cEffectsWorldSub*)PIP(0x15c);
            if (w->Find(0xc19878cd, PIP(0x1ac), 0, 0, 0, 0)) {
                ((cIVisualEffect*)PIP(0x1ac))->Tick(0);
                ((cIVisualEffect*)PIP(0x1ac))->Release();
            }
        }
        FUN_00ae0930();
        return true;
    case 0x66f6b6f:
        PIB(0x1f4) = 0;
        ((Screen*)FUN_00b3d4d0())->setModal(1);
        PI(0x1ec) = 6;
        ((cMessageServer_s00de_a870*)SP::MessageServer())->SendMessage(0x66f8f25, 0, 0, 0);
        return true;
    case 0x67c75bd6:
        *(bool*)(self + 0xe) = (*(uint32_t*)((char*)param + 8) == 1);
        return true;
    case 0x275a9c8c:
        *(bool*)(self + 0x10) = (*(uint32_t*)((char*)param + 8) == 1);
        return true;
    case 0x634297ad:
        *(bool*)(self + 0xf) = (*(uint32_t*)((char*)param + 8) == 1);
        return true;
    case 0xeda117de:
        *(uint32_t*)(self + 0x28) = *(uint32_t*)((char*)param + 8);
        return true;
    case 0x8085c4c:
        *(bool*)(self + 0x12) = true;
        return true;
    default:
        return false;
    }
}

namespace SP {
bool GetPropertyAsKeyArray(cPropertyList* list, uint32_t id, int* count, EA::ResourceMan::Key** keys);  // 0x006a0ae0
}
inline bool GetPropertyAsFloat(SP::cPropertyList* list, uint32_t id, float& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == 0xd) {
        value = *property->GetFloat();
        return true;
    }
    return false;
}

struct MovieInfo : MovieDesc {
    MovieInfo() { mId = 0; mF0 = 0.0f; mF1 = 0.0f; mF2 = 0.0f; mF3 = 0.0f; mB0 = 0; mB1 = 1; }
};
inline EA::Random::RandomLinearCongruential::RandomLinearCongruential(unsigned int seed) { SetSeed(seed); }

// @ 0x00deaad0
void __fastcall cGalaxyGameEntryImpl_PlayOpeningMovie(cGalaxyGameEntryImpl_s00de_a870* self)
{
    (void)self;
    EA::Random::RandomLinearCongruential rng(0xffffffff);
    int count = 0;
    EA::AutoRefCount<SP::cPropertyList> props;
    if (!((SP::cIPropertyManager*)FUN_0067de30())->GetPropertyList(0xeadc458c, props.AsPPTypeParam()))
        return;

        EA::ResourceMan::Key* movies;
        float duration;
        SP::GetPropertyAsKeyArray(props, 0x424e4df, &count, &movies);
        GetPropertyAsFloat(props, 0x435ba69, duration);
        MovieInfo desc;
        const int last = count - 1;
        const uint32_t pick = rng.RandomUint32Uniform(last);
        desc.mF2 = duration;
        desc.mF3 = 4.0f;
        movies[pick].mType = 0x376840d7;
        ((cMovieSystem*)SP::MovieSystem())->PlayMovie(&movies[pick], &desc);
}

struct PropsRef_deac20 {
    AppPropsList* mpObject;
    PropsRef_deac20(AppPropsList* p) : mpObject(p) { if (mpObject) mpObject->vf0(); }
    ~PropsRef_deac20() { if (mpObject) mpObject->Release(); }
};
struct Watcher_deac20 {
    bool            mbValue;
    PropsRef_deac20 mpList;
    uint32_t        mnID;
    int             mnCount;
    Watcher_deac20(AppPropsList* pList, uint32_t id)
        : mbValue(false), mpList(pList), mnID(id), mnCount(0)
    {
        if (pList)
            ((cWatcherBase*)this)->FUN_00dea7b0((cProperty*)pList);
        ((cWatcherBase*)this)->FUN_00dea730();
    }
    cWatcherBase* Base() { return (cWatcherBase*)this; }
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918 app properties

// @ 0x00deac20
void __fastcall FUN_00deac20(cGalaxyGameEntryImpl_s00de_a870* self)
{
    Watcher_deac20 local((AppPropsList*)SP::sAppProperties, 0xc14680ef);
    if (local.mbValue) {
        cGalaxyGameEntryImpl_PlayOpeningMovie(self);
        g_kPanelIDs->mn1ec = 2;
    } else {
        ((cPaintSystem*)self)->FUN_00dea560();
        g_kPanelIDs->mn1ec = 6;
        ((cMessageServer_s00de_a870*)SP::MessageServer())->SendMessage(0x66f8f25, 0, 0, 0);
    }
}

// @ 0x00deacd0
void __fastcall FUN_00deacd0(cGalaxyGameEntryImpl_s00de_a870* self, float dt)
{
    cSPUILayout_s00de_a870* ui = self->mp14;
    if (ui == 0)
        return;
    switch (g_kPanelIDs->mn200) {
    case 1: {
        uint8_t step;
        if (FUN_00805180())
            self->mf1c = self->mf1c - dt;
        if (self->mf1c > 0.0f)
            return;
        if (!g_kPanelIDs->mb1f2)
            return;
        g_kPanelIDs->mb1f2 = 0;
        {
            EA::UTFWin::IWindow* w = ((cSPUILayout*)ui)->FindWindowByID(
                g_kPanelIDs->mSteps[self->mb24].mPanelID, 1);
            if (w != 0)
                w->SetFlag(1, self->mb24 != 2);
        }
        if (self->mb24 == 0) {
            EA::UTFWin::IWindow* w = ((cSPUILayout*)ui)->FindWindowByID(0x67763d0, 1);
            w->SetFlag(1, 1);
        } else if (self->mb24 == 2) {
            EA::UTFWin::IWindow* w = ((cSPUILayout*)ui)->FindWindowByID(0x67763d0, 1);
            w->SetFlag(1, 0);
        }
        if (self->mb24 == 5)
            g_kPanelIDs->mb1f4 = 1;
        g_kPanelIDs->mn200 = 2;
        return;
    }
    case 2: {
        uint8_t step;
        if (g_kPanelIDs->mb1f4) {
            if (!((cMovieSystem*)SP::MovieSystem())->IsMoviePlaying()) {
                ((cPaintSystem*)self)->FUN_00dea560();
                g_kPanelIDs->mn200 = 0;
            }
        }
        if (FUN_00805180())
            self->mf18 = self->mf18 - dt;
        if (self->mf18 > 0.0f || self->mf18 == 0.0f)
            break;
        step = self->mb24;
        if (step >= 6)
            break;
        if (step != 0) {
            EA::UTFWin::IWindow* w = ((cSPUILayout*)ui)->FindWindowByID(
                g_kPanelIDs->mSteps[step].mPanelID, 1);
            if (w != 0)
                w->SetFlag(1, 0);
        }
        if (self->mb24 == 2) {
            self->mb24 = 6;
            g_kPanelIDs->mb1f3 = 1;
        } else {
            self->mb24 = step + 1;
        }
        g_kPanelIDs->mn200 = 3;
        return;
    }
    case 3:
        if (self->mf20 > 0.0f && FUN_00805180()) {
            self->mf20 = self->mf20 - dt;
            return;
        }
        g_kPanelIDs->mn200 = 4;
        return;
    case 4: {
        uint8_t step;
        if (self->mb24 == 6) {
            if (!((cMovieSystem*)SP::MovieSystem())->IsMoviePlaying()) {
                ((cPaintSystem*)self)->FUN_00dea560();
                g_kPanelIDs->mn200 = 0;
                return;
            }
        }
        step = self->mb24;
        if (step >= 6)
            return;
        self->mf18 = g_kPanelIDs->mSteps[step].mfSecondDelay;
        self->mf1c = g_kPanelIDs->mSteps[step].mfFirstDelay;
        g_kPanelIDs->mb1f2 = 1;
        if (step == 1)
            self->mf20 = 1.0f;
        if (step == 5) {
            EA::UTFWin::IWindow* w = ((cSPUILayout*)ui)->FindWindowByID(0x5bfe3a8, 1);
            if (w != 0)
                w->SetFlag(1, 0);
            FUN_00deac20(self);
        }
        g_kPanelIDs->mn200 = 1;
        return;
    }
    default:
        return;
    }
}

// The manager behind 0x00b3d4d0: its game-time simulator is a second base at +4.
class cSimulatorBase {
public:
    virtual void Sim0();
};
class cGameTimeSimulator {
public:
    virtual void Sim00(); virtual void Sim04(); virtual void Sim08(); virtual void Sim0c(); virtual void Sim10();
    virtual void Sim14(); virtual void Sim18(); virtual void Sim1c(); virtual void Sim20(); virtual void Sim24();
    virtual void Sim28(); virtual void Sim2c(); virtual void Sim30(); virtual void Sim34();
    virtual void Update(int nGameMs, int nRealMs);                    // +0x38
    void Advance2(float fSeconds) { Update((unsigned int)(fSeconds * 1000.0f), (unsigned int)(fSeconds * 1000.0f)); }
    void AdvanceMs(int nMs) { Update(nMs, nMs); }
    void Advance(float fSeconds)
    {
        const unsigned int nMs = (unsigned int)(fSeconds * 1000.0f);
        Update(nMs, nMs);
    }
};
class cTriggerManager : public cSimulatorBase, public cGameTimeSimulator {
};
class cTriggerManagerM {
public:
    void* mpVtbl;
    cGameTimeSimulator mSimulator;                                    // +0x04
};
inline void AdvanceSimulator(cGameTimeSimulator& sim, float fSeconds)
{
    const unsigned int nMs = (unsigned int)(fSeconds * 1000.0f);
    sim.Update(nMs, nMs);
}
inline void AdvanceSimulatorMs(cGameTimeSimulator& sim, const unsigned int& nMs) { sim.Update(nMs, nMs); }
// @ 0x00deafc0
void __fastcall FUN_00deafc0(cGalaxyGameEntryImpl_s00de_a870* self, float dt)
{
    FUN_00deacd0(self, dt);
    const uint32_t oldState = PI(0x1ec);
    if (!((cMovieSystem*)SP::MovieSystem())->IsMoviePlaying() && oldState == 6) {
        if (!self->mb11) {
            if (FUN_0060b3c0() == 0) {
                DBCheck* pCheck = new ("UI/DBCheck", 0, 0, 0, 0) DBCheck();
                pCheck->Prepare();
                FUN_0060b3e0(pCheck);
            }
            ((DBCheck*)FUN_0060b3c0())->Show();
            self->mb11 = 1;
        } else if (self->mb12 && !self->mb0d) {
            FUN_00de95a0((void*)g_kPanelIDs);
            self->mb0d = 1;
        }
    }
    ((cTriggerManager*)FUN_00b3d4d0())->Update((unsigned int)(dt * 1000.0f), (unsigned int)(dt * 1000.0f));
}

extern "C" const WString_s0087da90 DAT_015a3cb0;       // the system locale's name
struct cLocaleStatus {
    PV4 PV
    virtual const void* GetLocaleName();                    // +0x14
};
// a string of up to 15 characters in its own buffer, empty at first
struct cLocaleNameString : eastl::basic_string<wchar_t, cGameNameAllocator> {
    wchar_t mBuffer[0x10];                                 // +0x14
    __forceinline cLocaleNameString()
    {
        mAllocator = cGameNameAllocator(mBuffer);
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 0x10;
        *mpBegin = 0;
    }
    __forceinline void Free()
    {
        if ((int)(((uint32_t)mpCapacity - (uint32_t)mpBegin) & ~1u) > 2 && mpBegin != 0)
            mAllocator.deallocate(mpBegin);
    }
};
static __forceinline bool IsCurrentLocale(const wchar_t* pName) { return LanguageEquals(((cLocaleStatus*)SP::StatusDisplay())->GetLocaleName(), pName); }

// @ 0x00deb0b0
void __fastcall FUN_00deb0b0(cGalaxyGameEntryImpl_s00de_a870* self)
{
    g_kPanelIDs->mSteps[0].mfFirstDelay = 0.0f;
    g_kPanelIDs->mSteps[0].mfSecondDelay = 0.1f;
    g_kPanelIDs->mSteps[0].mPanelID = 0x670a3f8;
    g_kPanelIDs->mSteps[1].mfFirstDelay = 0.0f;
    g_kPanelIDs->mSteps[1].mfSecondDelay = 4.1f;
    g_kPanelIDs->mSteps[1].mPanelID = 0x5b82b38;
    g_kPanelIDs->mSteps[2].mfFirstDelay = 0.0f;
    g_kPanelIDs->mSteps[2].mfSecondDelay = 0.5f;
    g_kPanelIDs->mSteps[2].mPanelID = 0x670a3f8;
    g_kPanelIDs->mSteps[3].mfFirstDelay = 0.0f;
    g_kPanelIDs->mSteps[3].mfSecondDelay = 4.5f;
    g_kPanelIDs->mSteps[3].mPanelID = 0x5bfdc38;
    g_kPanelIDs->mSteps[4].mfFirstDelay = 0.0f;
    g_kPanelIDs->mSteps[4].mfSecondDelay = 4.5f;
    g_kPanelIDs->mSteps[4].mPanelID = 0x5bfdc68;
    g_kPanelIDs->mSteps[5].mfFirstDelay = 10.5f;
    g_kPanelIDs->mSteps[5].mfSecondDelay = 4.5f;
    g_kPanelIDs->mSteps[5].mPanelID = 0x66f3c30;

    if (((GlobalUI*)g_kPanelIDs->mpGlobalUI)->IsVisible())
        ((GlobalUI*)g_kPanelIDs->mpGlobalUI)->SetVisibility(false);

    void* pMem = EAAllocate(sizeof(cSPUILayout), "UI/SporeTitleSeq", 0, 0, 0, 0);
    (EA::AutoRefCount<cSPUILayout>&)self->mp14 = new (pMem) cSPUILayout;
    if (self->mp14 != 0)
        ((cSPUILayout*)self->mp14)->Init(L"SporeTitleSeq", 0x40464100, true, 0x5b598fa);

    if (IsCurrentLocale(L"zh-cn")) {
        self->mb24 = 3;
        EA::UTFWin::IWindow* w = ((cSPUILayout*)self->mp14)->FindWindowByID(0x5bfe3a8, 1);
        if (w != 0)
            w->SetFlag(1, 1);
    } else {
        self->mb24 = 5;
    }

    if (self->mp14 != 0) {
        uint32_t step = self->mb24;
        self->mf18 = g_kPanelIDs->mSteps[step].mfSecondDelay;
        self->mf1c = g_kPanelIDs->mSteps[step].mfFirstDelay;
        self->mf20 = 0.0f;
        g_kPanelIDs->mb1f3 = 0;
        g_kPanelIDs->mb1f4 = 0;
        g_kPanelIDs->mb1f2 = 1;
        g_kPanelIDs->mn200 = 1;

        SetWindowImageFn img;
        img.a = (void*)0x38f538d6;
        img.b = 0x2f7d0004;
        img.c = 0x8a7be0c0;
        EA::UTFWin::IWindow* w1 = ((cSPUILayout*)self->mp14)->FindWindowByID(0x79035d0, 1);
        if (w1 != 0)
            SetWindowImage_00807bb0(w1, &img, -1);
        EA::UTFWin::IWindow* w2 = ((cSPUILayout*)self->mp14)->FindWindowByID(0x79035c8, 1);
        if (w2 != 0)
            SetWindowImage_00807bb0(w2, &img, -1);

        if (self->mb24 == 5)
            FUN_00deac20(self);

        if (self->mp14 != 0) {
            LocInfo loc;
            cLocaleNameString name;
            if (FUN_0087da90(&loc, &DAT_015a3cb0) && FUN_0087e130(&loc, (LocBuf*)&name) && LanguageEquals(&name, L"en-us") && IsCurrentLocale(L"en-us")) {
                EA::UTFWin::IWindow* w3 = ((cSPUILayout*)self->mp14)->FindWindowByID(0x5b8bd48, 1);
                if (w3 != 0)
                    w3->SetFlag(1, 1);
                EA::UTFWin::IWindow* w4 = ((cSPUILayout*)self->mp14)->FindWindowByID(0x66f6ef0, 1);
                if (w4 != 0)
                    w4->SetFlag(1, 1);
            }
            name.Free();
        }
    }
}

// @ 0x00deb4a0
void __fastcall FUN_00deb4a0(cGalaxyGameEntryImpl_s00de_a870* self)
{
    void* pCheat = FUN_0067de20();
    if (pCheat != 0)
        ((Screen*)pCheat)->StopCheats(0);
    void* pMovie = SP::MovieSystem();
    if (pMovie != 0)
        ((cMovieSystem*)pMovie)->StopMovies(0);
    void* pMsg = SP::MessageServer();
    if (pMsg != 0) {
        cMessageServer_s00de_a870* srv = (cMessageServer_s00de_a870*)pMsg;
        void* handler = (self != 0) ? (void*)&self->mHandler08 : 0;
        srv->AddHandler(handler, 0x67c75bd6);
        handler = (self != 0) ? (void*)&self->mHandler08 : 0;
        srv->AddHandler(handler, 0x634297ad);
        handler = (self != 0) ? (void*)&self->mHandler08 : 0;
        srv->AddHandler(handler, 0x275a9c8c);
        handler = (self != 0) ? (void*)&self->mHandler08 : 0;
        srv->AddHandler(handler, 0xeda117de);
        handler = (self != 0) ? (void*)&self->mHandler08 : 0;
        srv->AddHandler(handler, 0x8085c4c);
    }
    self->mb0d = 0;
    if (g_kPanelIDs->mn1ec == 1)
        FUN_00deb0b0(self);
    ((GlobalUI*)g_kPanelIDs->mpGlobalUI)->SetVisibility(false);
    {
        void* mgr = FUN_00b3d4d0();
        if (FUN_00ad7e20(mgr) == 0)
            ((Screen*)FUN_00b3d4d0())->setModal(1);
    }
    g_kPanelIDs->mLayout144.SetVisibility(false);
}

// @ 0x00deb5d0
void __fastcall FUN_00deb5d0(void* self)
{
    switch (*(uint32_t*)(*(char**)((char*)self + 0xc) + 0xa8)) {
    case 0:
        FUN_00b33d20(FUN_00b3d240());
        return;
    case 1:
        ((cBigEditorObject_s00e3_dca0*)::SP::Adjectives())->Activate(1, &Simulator::gGameModeByte, 1);
        return;
    case 2:
        ((cBigEditorObject_s00e3_dca0*)::SP::Adjectives())->Activate(1, &DAT_01654c02, 1);
        return;
    case 4:
        ((cBigEditorObject_s00e3_dca0*)::SP::Adjectives())->Activate(1, &DAT_01654c04, 1);
        return;
    case 5:
        ((cBigEditorObject_s00e3_dca0*)::SP::Adjectives())->Activate(1, &g_01654c05, 1);
        return;
    }
}

// @ 0x00deb670
void* __fastcall FUN_00deb670(void* self)
{
    FUN_00e00630_s00de_a870();
    *(uint32_t*)self = (int)g_147e3b0;
    *(void**)&gpGameEntryInstance = self;
    return self;
}

// @ 0x00deb6a0
void* cGalaxyGameEntryDeb::DestroyDeb(unsigned int flags)
{
    *(void**)&gpGameEntryInstance = 0;
    *(int**)this = &g_vtbl_GalaxyGameEntryDeb;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00deb6d0
void __fastcall FUN_00deb6d0(void* self)
{
    if (g_kPanelIDs->mn108 != 0xc)
        return;
    *(uint32_t*)((char*)self + 0xc) = 0;
    if (g_kPanelIDs->mp198 != 0) {
        g_kPanelIDs->mp198->Stop();
        Vec3g zero = {0.0f, 0.0f, 0.0f};
        Vec3g dir = zero;
        g_kPanelIDs->mp198->mInner.Send(0x2ca298e9, &dir);
    }
    g_kPanelIDs->Func(2, 0);
}

// @ 0x00deb770
void __fastcall FUN_00deb770(void* self, void* unused)
{
    (void)unused;
    void* pOut = 0;
    ResMgr* mgr = (ResMgr*)SP::ResourceManager();
    if (pOut != 0) {
        pOut = 0;
        ((AppPropsList*)pOut)->Release();
    }
    void* pLocal = 0;
    if (mgr->FindKey((ResourceKey3*)((char*)self + 0x4c), &pLocal, 0, 0, 0, 0)) {
        TerrainObj* terr = (TerrainObj*)FUN_00b3d300();
        PlayerObj* pl = (PlayerObj*)FUN_00f67d90(terr);
        void* arg = 0;
        if (pLocal != 0) {
            typedef uint32_t (__thiscall *FNC)(void*, uint32_t);
            arg = (void*)((FNC)*(void**)(*(char**)pLocal + 0xc))(pLocal, 0x3c609f8);
        }
        ((TerrainObj*)(void*)pl)->UnlockAssociatedParts(arg);
        if (*(uint32_t*)((char*)pl + 0x10e8) != 0) {
            ((CollectItems*)*(void**)((char*)pl + 0x10e8))->EnsureBaseUnlocks(0x465c50ba);
            FUN_005942e0(*(void**)((char*)pl + 0x10e8));
        }
        void* pSpec = SP::GetSpeciesManagerInstance();
        FUN_004df310(pSpec, (ResourceKey3*)((char*)self + 0x4c));
    }
    void* pSpec2 = SP::GetSpeciesManagerInstance();
    *(uint32_t*)((char*)self + 0x48) = FUN_004df420(pSpec2);
    if (pLocal != 0) {
        ((AppPropsList*)pLocal)->Release();
    }
}

// @ 0x00deb840
void cGalaxyGameEntryUIStateMachine::SpawnBehaviorMessage(cGameInfo* gameInfo)
{
    if (!gameInfo)
        return;

    const char* name = (const char*)-1;
    switch (gameInfo->mA4) {
    case 0:
        name = &g_1654c00[0];
        break;
    case 1:
        name = &g_1654c00[1];
        break;
    case 2:
        name = &g_1654c00[2];
        break;
    case 3:
    case 4:
        name = &g_1654c00[4];
        break;
    case 5:
        name = &g_1654c00[5];
        break;
    }

    UIBehaviorMessage* msg = new ("Simulator", 0, 0, 0, 0) UIBehaviorMessage();
    if (msg)
        msg->AddRef();
    msg->mnMessageID = 0x4b719d4;
    msg->SetPointer(0, name);
    msg->SetUint32(1, ((SP::cStarRecord*)gameInfo->GetStarRecord())->GetStarterWorldID());
    MessageServer_s00de_b840()->Send2(msg->mnMessageID, msg, 0, 0);
    msg->Release();
}

// @ 0x00deb930
void cGalaxyGameEntryUIStateMachine::StartGame()
{
    cGameInfo* gi = mpGameInfo;

    ((SP::cGameNounManager*)NounManager())->FUN_00b20fb0();
    cTerrainSphere* sphere = ((cTerrainSphere*)((SP::cTerrainEditor*)NounManager())->GetCurrentTerrainSphere());
    gpGGE->mb1f0 = false;

    ResourceKey query = gi->mKey4C;
    query.mnTypeID = 0x30bdee3;

    IRefObj* pResource = 0;
    cResourceManager* pManager = (cResourceManager*)SP::ResourceManager();
    if (pResource) {
        pResource = 0;
        pResource->Release();
    }

    if (pManager->GetResource(&query, &pResource, 0, 0, 0, 0)) {
        IRefObj* pPart = 0;
        if (pResource)
            pPart = pResource->vf3(0x30bdee3);
        if (pPart)
            pPart->vf0();
        bool bOK = FUN_00550970(pPart) != 0;
        if (pPart)
            pPart->Release();
        if (bOK) {
            switch (gi->mA4) {
            case 5:
                sphere->mu1108 = FUN_00556140(&gi->mKey4C, 0xbeb528cb);
            case 4:
                sphere->mu1104 = FUN_00556140(&gi->mKey4C, 0xf71fa311);
            case 2:
                sphere->mu1100 = FUN_00556140(&gi->mKey4C, 0xad56080c);
            case 1:
                sphere->mu10fc = FUN_00556140(&gi->mKey4C, 0xa426730b);
            }
        }
    }

    if (gi->mA4 == 5 && IsWorldLayoutFlagSet_s00de_b840(2)) {
        ((AssetBrowserObj*)SP::AssetBrowser())->CloneModelAsset(gi->mKey4C, &gi->mKey58, 0x4178b8e8, true);
        void* pOut = 0;
        FUN_005bf3a0(&gi->mKey58, &kAssetKey, &pOut, 0);
        f_00eebf90((int)pOut, (int)&gi->mName);
        MessageServer_s00de_b840()->Send(0x73e46f6, &gi->mKey58, 0);
        if (pOut)
            ((IRefObj*)pOut)->Release();
    }

    if (gi->mA8 == 0) {
        sphere->mu68c = gi->mKey4C.mnInstanceID;
        sphere->mu690 = gi->mKey4C.mnTypeID;
        sphere->mu694 = gi->mKey4C.mnGroupID;
    } else if (gi->mKey4C.mnTypeID == 0x3d97a8e4) {
        FUN_00e83910(&gi->mKey4C, 0, 0, 0);
    } else {
        SetupTerrainFromGame(gi);
    }

    gi->mpAvatar = ((cAvatarProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile());
    if (((cAppSystem*)SP::AppSystem())->IsFeatureEnabled()) {
        if (gi->GetStarRecord()->mbAC)
            gi->GetStarRecord()->Measure(1);
    }

    cTerrainSphere* sphere2 = ((cTerrainSphere*)((SP::cTerrainEditor*)NounManager())->GetCurrentTerrainSphere());
    sphere2->mu1150 = gi->mKey70.mnInstanceID;
    sphere2->mu1154 = gi->mKey70.mnTypeID;
    sphere2->mu1158 = gi->mKey70.mnGroupID;

    ((::MC_s00bb_9b90*)gi->GetStarRecord())->f_00bb9b90((*(V3_ const*)(&gi->mKey4C)));

    uint32_t* pDest = 0;
    if (gi->mA4 == 5) {
        pDest = &sphere->mu1168;
    } else if (gi->mA4 == 4) {
        cAvatarProfile* pAvatar = gi->mpAvatar;
        Vector3 v;
        v.x = pAvatar->mf4ec;
        v.y = pAvatar->mf4f0;
        v.z = pAvatar->mf4f4;
        cSPColorRGB out;
        SetBaseColor(*AdjustColor(&out, v.x, v.y, v.z, 0.5f, 0.5f));

        FUN_00b6f180();
        sphere->mu1174 = gi->m90;
        pDest = &sphere->mu115c;
    }
    if (pDest) {
        pDest[0] = gi->mKey64.mnInstanceID;
        pDest[1] = gi->mKey64.mnTypeID;
        pDest[2] = gi->mKey64.mnGroupID;
    }

    SpawnBehaviorMessage(gi);

    if (gi->mA4 == 0 && (gpTestSystem == 0 || *(void**)((char*)gpTestSystem + 0x70) == (char*)gpTestSystem + 0x70)) {
        ((cTriggerMgr*)GetTriggerMgr())->ClearTimers();
        ((cGameMode*)::SP::GamePersistenceManager())->AddStar(gi);
        if (gi->GetStarRecord()->mbAC) {
            cStarName* pName = gi->GetStarRecord()->GetName(0);
            Vector3 pos = *((Vector3*)((cModelObj_s00b8_d8e0*)pName)->GetPos());
            pName->mName = gi->mPath;
            ((cPlanetModel*)GetPlanetModel())->SetPosition(&pos, 0, 1);
            ((cSystemX*)GetSystemX())->PostMessage(0x7b023a50);
            ((cTriggerMgr*)GetTriggerMgr())->PostTrigger("GGE2CLG", 1, 0, 0, 0, 0);
        }
    } else {
        if (gi->GetStarRecord()->mbAC) {
            cStarName* pName = gi->GetStarRecord()->GetName(0);
            pName->mName = gi->mPath;
            ((cGameMode*)::SP::GamePersistenceManager())->PopState(gi);
        }
    }

    gpGGE->mp198->SetFlag(0);
    mpGameInfo = 0;
    if (pResource)
        pResource->Release();
}

// @ 0x00debe30
bool cGalaxyGameEntryUIStateMachine::OnMessageCloseZoom(uint32_t id, int arg)
{
    (void)arg;
    if (id == 0x4360e14) {
        if (gpGGE->mb1f0) {
            ((cTriggerMgr*)GetTriggerMgr())->ClearTimers();
            IRefObj* pZoom = gpGGE->mp1a4;
            if (pZoom) {
                gpGGE->mp1a4 = 0;
                pZoom->Release();
            }
            _ReadWriteBarrier();
            IRefObj* pBlur = gpGGE->mp19c;
            if (pBlur) {
                gpGGE->mp19c = 0;
                pBlur->Release();
            }
            _ReadWriteBarrier();
            gpGGE->mb100 = false;
            StartGame();
        }
        return true;
    }
    return false;
}

// @ 0x00debec0
void cGalaxyGameEntryUIStateMachine::EnterPlanet(const WString& name)
{
    WString str(name);
    str = PathPick(str, gpSporePathBegin);
    MessageServer_s00de_b840()->Send(0x680c633, str.mpBegin, 0);
    ((cPlanetLoader*)GetAux0())->Reset();
    ((cGameMode*)::SP::GamePersistenceManager())->SavePath(str.mpBegin);
    ((CameraController_debec0*)gpGGE->mp198)->ResetPreset();
    if (!gpGGE->mbF4)
        StopZoomTransition();
}

// @ 0x00dec020
void cGalaxyGameEntryUIStateMachine::StartNewGameZoom()
{
    ((cPlanetLoader*)GetAux0())->Reset();
    gpGGE->MoveTo(0);
    mpGameInfo->mpLayout->SetVisibility(false);

    for (IRefObj** it = gpGGE->mEffects.mpBegin; it != gpGGE->mEffects.mpEnd; ++it)
        (*it)->vf3(1);
    gpGGE->mEffects.DoFree(gpGGE->mEffects.mpBegin, gpGGE->mEffects.mpEnd);

    // the zoom effects live in AutoRefCount handles: the slot outlives the calls
    IRefObj** ppZoom = &gpGGE->mp1a4;
    IEffectStore* pStore = gpGGE->mpEffectStore;
    IRefObj* pZoom = *ppZoom;
    if (pZoom) {
        *ppZoom = 0;
        pZoom->Release();
    }
    pStore->Find(0x61ebc5d1, 0, ppZoom);
    IRefObj* pFlag = gpGGE->mp1a4;
    if (pFlag)
        pFlag->SetFlag(0);

    ((cTriggerMgr*)GetTriggerMgr())->PostTrigger("GGE_zoom_modal", 0, 0, 0, 0, 0);
    gpGGE->mp198->Zoom(kfZoomDuration);

    IRefObj* pEffect = 0;
    gpGGE->mpEffectStore->Find(0xdc4678a3, 0, &pEffect);
    if (pEffect)
        pEffect->SetFlag(0);
    gpGGE->mb1f0 = true;
    if (pEffect)
        pEffect->Release();
}

// @ 0x00dec170
void cGalaxyGameEntryUIStateMachine::Update(int arg)
{
    (void)arg;
    if (!mpGameInfo || gpGGE->mb1f0)
        return;

    if (mCountdown > 0) {
        if (mpGameInfo->mbAC) {
            if (mCountdown == 2) {
                StopZoomTransition();
                --mCountdown;
                return;
            }
        } else {
            if (mCountdown == 2) {
                FUN_00de3be0(mpGameInfo);
                --mCountdown;
                return;
            }
        }
        if (mCountdown == 1 && !gpGGE->mb140 && mpGameInfo->mA8 != 0) {
            if (!((cSelf_s00e3_6e00*)GetAux410())->FUN_00e36e00())
                mCountdown = 2;
        }
        --mCountdown;
        return;
    }

    if (gpGGE->mb140) {
        gpGGE->NotifyStateChange(2, false);
        ((cGameMode*)::SP::GamePersistenceManager())->PopState(mpGameInfo);
        return;
    }

    if (mpGameInfo->mbAC) {
        SpawnBehaviorMessage(mpGameInfo);
        bool bOk;
        WString path(mpGameInfo->mPath.mpBegin, &bOk);
        path = PathJoin(path, gpSporePathBegin);
        const wchar_t* text = path.mpBegin;
        uint32_t a;
        uint32_t b;
        cGameMode* const mode = (cGameMode*)::SP::GamePersistenceManager();
        if (!mode->QualifyName(text, &a, &b) && a == 0 && b == 0)
            mpGameInfo->m8C = 3;
        if (mpGameInfo->m8C == 3) {
            ((cLocale*)LocaleManager())->GetCalloutText()->SetText(text, 0);
            CalloutMessageBox(0, &kNotFoundText);
            gpGGE->NotifyStateChange(2, false);
            return;
        }
        EnterPlanet(mpGameInfo->mPath);
        return;
    }

    if (mpGameInfo->mA8 != 0)
        StartGame();
    else
        StartNewGameZoom();
}

// @ 0x00dec360
void CloseAssetBrowserUI()
{
    EA::UTFWin::IWindow* pWindow = gpGGE->mLayout.FindWindowByID(0x615a5ff, true);
    if (pWindow)
        pWindow->SetFlag(1, 0);
    gpGGE->MoveTo(1);
    ((GlobalUI*)gpGGE->mpGlobalUI)->SetVisibility(false);
}

// @ 0x00dec3b0
void ShowGlobalUI()
{
    ((GlobalUI*)gpGGE->mpGlobalUI)->SetVisibility(true);
    bool bBrowserOpen = SP::AssetBrowser() && ((AssetBrowserObj*)SP::AssetBrowser())->mb1c;
    gpGGE->MoveTo(bBrowserOpen);
}

// @ 0x00dec3f0
void cGalaxyGameEntryUIStateMachine::RefreshWhenIdle(int arg)
{
    (void)arg;
    if (gpGGE->mu108 == 10 && gpGGE->mu10c == 10 && !gpGGE->mbEF && !gpGGE->mb102 && !gpGGE->mb101)
        ((cGalaxyGameEntryImpl*)gpGGE)->FUN_00de52d0();
}

// @ 0x00dec430
void cGalaxyGameEntryUIStateMachine::SetDeferredWindow(uint32_t id, void* param)
{
    if (((g_gameFlags[id >> 5] >> (id & 31)) & 1) == 0)
        SetWindowParam(id, param);
}

// @ 0x00dec460
void cGalaxyGameEntryUIStateMachine::ResetGameUI()
{
    for (uint32_t i = 0; i < 5; ++i) {
        EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(kResetWindowIDs[i], true);
        if (pWindow)
            pWindow->SetText(kEmptyString16);
    }
}

// @ 0x00dec4a0
bool cGalaxyGameEntryUIStateMachine::CanPlay()
{
    cGameInfo* gi = mpGameInfo628;
    if (!gi || gi->mA4 == 6)
        return false;
    PlayEntry* pEntry = &mEntries[gi->mA4];
    if (pEntry->mAC != 0 && gi->mKey4C.mnInstanceID == 0)
        return false;
    if (pEntry->mB0 != 0 && gi->mKey70.mnInstanceID == 0)
        return false;
    if (pEntry->mB4 != 0 && gi->mKey64.mnInstanceID == 0)
        return false;
    return true;
}

// @ 0x00dec500
void cGalaxyGameEntryUIStateMachine::ResetButtons()
{
    ResetGameUI();
    for (uint32_t i = 0; i < 6; ++i)
        mLayout.FindWindowByID(kButtonWindowIDs[i], true)->SetFlag(2, 0);
}

// @ 0x00dec540
bool cGalaxyGameEntryUIStateMachine::IsAssetWindowOn(uint32_t id)
{
    EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(id, true);
    if (pWindow)
        return ((unsigned int)pWindow->GetState() >> 2) & 1;
    return false;
}

// @ 0x00dec570
void cGalaxyGameEntryUIStateMachine::UpdateLocks()
{
    switch (mpGameInfo628->mA8) {
    case 0:
    case 1:
    case 2:
        mLayout.FindWindowByID(0x59461b1, true)->SetFlag(1, 0);
        mLayout.FindWindowByID(0x59461b0, true)->SetFlag(1, 0);
        mLayout.FindWindowByID(0x59461b2, true)->SetFlag(1, 0);
        break;
    case 4:
    case 5:
        mLayout.FindWindowByID(0x59461b1, true)->SetFlag(1, 1);
        mLayout.FindWindowByID(0x59461b0, true)->SetFlag(1, 1);
        mLayout.FindWindowByID(0x59461b2, true)->SetFlag(1, 1);
        break;
    }
    if (mpGameInfo628->mKey4C.mnInstanceID == 0)
        mLayout.FindWindowByID(0x59461b1, true)->SetFlag(1, 0);
    if (mpGameInfo628->mKey64.mnInstanceID == 0)
        mLayout.FindWindowByID(0x59461b0, true)->SetFlag(1, 0);
    if (mpGameInfo628->mKey70.mnInstanceID == 0)
        mLayout.FindWindowByID(0x59461b2, true)->SetFlag(1, 0);
}

// @ 0x00dec6d0
void cGalaxyGameEntryUIStateMachine::ShowSkin(uint32_t id)
{
    const uint32_t skins[5] = {0x5b218d1, 0x5b218c9, 0x5adf8e2, 0x5b8a143, 0x5b218d9};
    for (uint32_t i = 0; i < 5; ++i) {
        if (mLayout.FindWindowByID(skins[i], true))
            mLayout.FindWindowByID(skins[i], true)->SetFlag(1, 0);
    }
    if (id) {
        if (mLayout.FindWindowByID(id, true))
            mLayout.FindWindowByID(id, true)->SetFlag(1, 1);
    }
}

// @ 0x00dec770
void cGalaxyGameEntryUIStateMachine::QueueEditorLaunch(uint32_t id, const uint32_t* key)
{
    mu504 = id;
    mu5e4 = 10;
    mu508 = key[0];
    mu50c = key[1];
    mu510 = key[2];
    MessageServer_s00de_b840()->Send2(0x5b5c746, 0, 0, 0);
}

// @ 0x00dec7c0
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::MakeNewAsset(uint32_t nAssetType)
{
    if (mpModel == 0)
        return;

    switch (nAssetType) {
    case 0x9596477b:
        mnPendingAssetAction = 0x54045ce;
        if (mpModel->mnFieldA8 == 0) {
            mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
            {
                Key key = { 0, 0, 0 };
                QueueEditorLaunch(0xef18a560, key);
            }
        } else if (mpModel->mnFieldA8 == 1) {
            mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
            {
                Key key = { 0, 0, 0 };
                QueueEditorLaunch(0xe46c381e, key);
            }
        } else {
            mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
            {
                Key key = { 0, 0, 0 };
                QueueEditorLaunch(0x465c50ba, key);
            }
        }
        break;

    case 0x95964778:
        mnPendingAssetAction = 0x54045e3;
        if (mpModel->mnFieldA8 == 5) {
            mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
            {
                Key key = { 0, 0, 0 };
                QueueEditorLaunch(0x96b24187, key);
            }
        } else if (mpModel->mnFieldA8 == 4) {
            mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
            {
                Key key = { 0, 0, 0 };
                QueueEditorLaunch(0x7d433fad, key);
            }
        }
        break;

    case 0x95964775:
        mnPendingAssetAction = 0x5404617;
        mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
        {
            Key key = { 0, 0, 0 };
            QueueEditorLaunch(0x99e92f05, key);
        }
        break;
    }
}

// @ 0x00dec940
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::LoadAsset(uint32_t nAssetType)
{
    switch (nAssetType) {
    case 0x9596477a:
        ((cGalaxyGameEntryUIStateMachine_s00df_3be0*)this)->HandleEvent(0x54045ce);
        break;
    case 0x95964777:
        ((cGalaxyGameEntryUIStateMachine_s00df_3be0*)this)->HandleEvent(0x54045e3);
        break;
    case 0x95964774:
        ((cGalaxyGameEntryUIStateMachine_s00df_3be0*)this)->HandleEvent(0x5404617);
        break;
    }
}

// @ 0x00dec990
static uint32_t __cdecl FUN_00dec990(cEditorEntry* pEntry)
{
    cUIEventQueue* pQueue = GetUIEventQueue();
    cAssetEntryList* pList = pQueue->GetSelectedEntry(pEntry->mnField88, pEntry->mnField84);
    if (pList == 0)
        return 1;

    if (pList->Matches(0x100f0f5a)) return 0xc;
    if (pList->Matches(0x11b79a74)) return 2;
    if (pList->Matches(0x11b79a70)) return 3;
    if (pList->Matches(0x032f92e6)) return 9;
    if (pList->Matches(0x11b79a72)) return 0xa;
    if (pList->Matches(0x11b79a71)) return 7;
    if (pList->Matches(0x11b79a78)) return 4;
    if (pList->Matches(0x11b79a75)) return 6;
    if (pList->Matches(0x11b79a76)) return 5;
    if (pList->Matches(0x11b79a77)) return 8;
    return pList->Matches(0x11b79a73) ? 11 : 1;
}

// @ 0x00decad0
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::ShowAssetButtonsForLevel(int32_t nLevel)
{
    cNewGameModePanel* pPanel = &maModePanels[nLevel];

    cUIWindow* pWindow = mLayout.FindWindowByID(0x54045ce, 1);
    if (pWindow != 0) {
        pWindow->Show(2, pPanel->mbFieldBC);
        pWindow->Show(1, pPanel->mnCreatureKey != 0);
    }

    for (int32_t i = 0; i < mnRolloverCount; ++i) {
        cUIWindow* pRollover = mLayout.FindWindowByID(mpRolloverWindowIDs[i], 1);
        if (pRollover != 0)
            pRollover->Show(1, 0);
    }

    pWindow = mLayout.FindWindowByID(pPanel->mnWindowIDA0, 1);
    if (pWindow != 0)
        pWindow->Show(1, mpModel->mKey4C.mnA == 0);

    pWindow = mLayout.FindWindowByID(pPanel->mnWindowIDA8, 1);
    if (pWindow != 0)
        pWindow->Show(1, mpModel->mKey70.mnA == 0);

    pWindow = mLayout.FindWindowByID(pPanel->mnWindowIDA4, 1);
    if (pWindow != 0)
        pWindow->Show(1, mpModel->mKey64.mnA == 0);

    pWindow = mLayout.FindWindowByID(0x5404617, 1);
    if (pWindow != 0)
        pWindow->Show(1, pPanel->mnBuildingKey != 0);

    pWindow = mLayout.FindWindowByID(0x54045e3, 1);
    if (pWindow != 0)
        pWindow->Show(1, pPanel->mnVehicleKey != 0);

    if (pPanel->mpImageBuilding != 0)
        FUN_00de3d00(&mLayout, 0x5404617, pPanel->mpImageBuilding);

    if (pPanel->mpImageCreature != 0)
        FUN_00de3d00(&mLayout, 0x54045ce, pPanel->mpImageCreature);

    if (pPanel->mpImageVehicle != 0)
        FUN_00de3d00(&mLayout, 0x54045e3, pPanel->mpImageVehicle);

    bool bSelected = true;
    bool bNotSelected = false;
    if ((((cPanelButtonWindow*)mLayout.FindWindowByID(0x5404617, 1))->GetState() & 1) == 0) {
        bSelected = false;
        bNotSelected = true;
    }

    pWindow = mLayout.FindWindowByID(0x59434c0, 1);
    if (pWindow != 0)
        pWindow->Show(1, bSelected);

    pWindow = mLayout.FindWindowByID(0x6451450, 1);
    if (pWindow != 0)
        pWindow->Show(1, bNotSelected);

    ((cGalaxyGameEntryUIStateMachine*)this)->UpdateLocks();
}

struct il2c_vc0_s00decd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00decd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00decd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00decd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00decd10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct C_008105b0_s00decd10 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00decd10
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::FUN_00decd10(int32_t nLevel)
{
    int v_l24[6];
    int t24;
    int t29;
    int t1046;
    (v_l24[0]) = 108475484;
    (v_l24[1]) = 108474874;
    (v_l24[2]) = 108475667;
    (v_l24[3]) = 106938272;
    (v_l24[4]) = 108486331;
    (v_l24[5]) = 108486332;
    int t1006 = 0;
    int t1007 = (int)this + 40;
    do {
        int t1010 = (int)((C_008105b0_s00decd10*)t1007)->FUN_008105b0((unsigned int)*(int*)((char*)&v_l24 + t1006*4), 1);
        if (t1010 != 0) {
            ((il2c_vc0_s00decd10*)t1010)->s31(1, 0);
        }
        t1006 = t1006 + 1;
    } while ((unsigned int)t1006 < 6);
    int t1022 = ((((int)nLevel + ((int)nLevel * 2)) * 64) + (int)this) + 132;
    int t1024 = (int)((C_008105b0_s00decd10*)t1007)->FUN_008105b0(107607824, 1);
    if (t1024 != 0) {
        if (((int)(*(int*)((char*)t1022 + 184))) != 0) {
            int t1030 = (int)((C_008105b0_s00decd10*)t1007)->FUN_008105b0((unsigned int)(((int)(*(int*)((char*)t1022 + 184)))), 1);
            if (t1030 != 0) {
                ((il2c_vc1_s00decd10*)t1030)->s31(1, 1);
                t24 = 1;
                ((il2c_vc2_s00decd10*)t1024)->s31(1, t24);
            }
        } else {
            t24 = 0;
            ((il2c_vc3_s00decd10*)t1024)->s31(1, t24);
        }
    }
    if ((int)nLevel == 0) {
        t29 = 108486331;
        t1046 = (int)((C_008105b0_s00decd10*)t1007)->FUN_008105b0(t29, 1);
    } else {
        t29 = 108486332;
        t1046 = (int)((C_008105b0_s00decd10*)t1007)->FUN_008105b0(t29, 1);
    }
    if (t1046 != 0) {
        t1046 = (int)((il2c_vc4_s00decd10*)t1046)->s31(1, 1);
    }
}

// @ 0x00dece10
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::SetupStartState()
{
    if (mLayout.FindWindowByID(0x5384881, 1) == 0)
        return;

    mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
    mLayout.FindWindowByID(0x5812792, 1)->Show(1, 0);
    mLayout.FindWindowByID(0x57f74f6, 1)->Show(1, 0);
    mLayout.FindWindowByID(0x5beb40d, 1)->Show(1, 1);
    ((cGalaxyGameEntryUIStateMachine*)this)->ResetButtons();
    gpGameMode->SetGuideState(0);
    mStateList.Reset();
    mnField5EC = 0;
}

// @ 0x00decef0
const char* __stdcall FUN_00decef0(int)
{
    return "unlocks the ability to choose evolutionarily advantaged creatures from the Sporepedia when starting creature game\n";
}

// @ 0x00decf00
void cPanelHost::FUN_00decf00(int32_t nID)
{
    if (mpWidget != 0)
        mpWidget->mbField81 = 1;
}

// @ 0x00decf20
void __stdcall FUN_00decf20(cUIWindow* pWindow, int32_t nPanelID)
{
    uint32_t nCount = (uint32_t)(gpGameMode->mpPanelIDEnd - gpGameMode->mpPanelIDBegin);
    for (uint32_t i = 0; i < nCount; ++i) {
        if (gpGameMode->mpPanelIDBegin[i] == (uint32_t)nPanelID) {
            pWindow->SelectPanel((int32_t)i, 0);
            return;
        }
    }
}

// @ 0x00decf70
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::HighlightPanelButton(uint32_t nWindowID)
{
    for (uint32_t i = 0; i < 6; ++i) {
        cUIWindow* pWindow = mLayout.FindWindowByID(kGUI_PanelButtonIDs[i], 1);
        if (pWindow != 0) {
            cUIWindow* pChild = pWindow->FindChild(0x8ed27e7a);
            if (pChild != 0) {
                if (kGUI_PanelButtonIDs[i] == nWindowID)
                    pChild->SetFlag(4, 1);
                else
                    pChild->SetFlag(4, 0);
            }
        }
    }
}

// @ 0x00decfd0
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::ToggleAssetLock(uint32_t nWindowID)
{
    cUIWindow* pWindow = mLayout.FindWindowByID(nWindowID, 1);
    cUIWindow* pChild = pWindow != 0 ? pWindow->FindChild(0x8ed27e7a) : 0;
    if ((pWindow->GetFlags() & 4) != 0)
        pChild->SetFlag(4, 0);
    else
        pChild->SetFlag(4, 1);
}

// @ 0x00ded030
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::FUN_00ded030()
{
    if (!gbFlag16a0ee8)
        return;

    cUIWindow* pWindow = mLayout.FindWindowByID(0x657ce07, 1);
    Vector3 one = {kRealOne, kRealOne, kRealOne};
    ((cUICommHost*)lk_v017::GetUiCtl())->BindSlot(&mpModel->mKey4C, 0x4d594c50, &one, 0, 0, pWindow);
    ((cUICommHost*)lk_v017::GetUiCtl())->Flush(0, 0, 0, 0);
}

// @ 0x00ded0b0
bool SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::FUN_00ded0b0(Key* pKey)
{
    if (!gbFlag16a0e48)
        return true;

    cNewGameModePanel* pPanel = &maModePanels[mpModel->mnFieldA4];
    uint32_t nExpected = 0;
    switch (mnPendingAssetAction) {
    case 0x54045ce:
        nExpected = pPanel->mnCreatureKey;
        break;
    case 0x54045e3:
        nExpected = pPanel->mnVehicleKey;
        break;
    case 0x5404617:
        nExpected = pPanel->mnBuildingKey;
        break;
    }
    return pKey->mnB == nExpected;
}

// @ 0x00ded140
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::ResetAssetButtons(bool bBuilding, bool bCreature, bool bVehicle)
{
    if (mpModel == 0)
        return;

    cNewGameModePanel* pPanel = &maModePanels[mpModel->mnFieldA4];

    if (bCreature) {
        cUIWindow* pWindow = mLayout.FindWindowByID(0x5b744bc, 1);
        cUIWindow* pContent = pWindow->GetContent();
        cUIWindow* pChild = pContent != 0 ? pContent->FindChild(0x103c1908) : 0;
        pChild->SetParams(0, (int32_t)mpAssetIconCreature);
        mLayout.FindWindowByID(pPanel->mnWindowIDA0, 1)->Show(1, 1);
        mLayout.FindWindowByID(0x5b69a71, 1)->Show(1, 0);
        pWindow = mLayout.FindWindowByID(0x59461b1, 1);
        bool bLocked = false;
        if (pWindow != 0)
            bLocked = ((pWindow->GetFlags() >> 2) & 1) != 0;
        if (bLocked)
            ToggleAssetLock(0x59461b1);
    }

    if (bBuilding) {
        cUIWindow* pWindow = mLayout.FindWindowByID(0x5b73f5b, 1);
        cUIWindow* pContent = pWindow->GetContent();
        cUIWindow* pChild = pContent != 0 ? pContent->FindChild(0x103c1908) : 0;
        pChild->SetParams(0, (int32_t)mpAssetIconBuilding);
        mLayout.FindWindowByID(pPanel->mnWindowIDA8, 1)->Show(1, 1);
        mLayout.FindWindowByID(0x5b69a72, 1)->Show(1, 0);
        pWindow = mLayout.FindWindowByID(0x59461b2, 1);
        bool bLocked = false;
        if (pWindow != 0)
            bLocked = ((pWindow->GetFlags() >> 2) & 1) != 0;
        if (bLocked)
            ToggleAssetLock(0x59461b2);
    }

    if (bVehicle) {
        cUIWindow* pWindow = mLayout.FindWindowByID(0x5b745cc, 1);
        cUIWindow* pContent = pWindow->GetContent();
        cUIWindow* pChild = pContent != 0 ? pContent->FindChild(0x103c1908) : 0;
        pChild->SetParams(0, (int32_t)mpAssetIconVehicle);
        mLayout.FindWindowByID(pPanel->mnWindowIDA4, 1)->Show(1, 1);
        mLayout.FindWindowByID(0x5b69a70, 1)->Show(1, 0);
        pWindow = mLayout.FindWindowByID(0x59461b0, 1);
        bool bLocked = false;
        if (pWindow != 0)
            bLocked = ((pWindow->GetFlags() >> 2) & 1) != 0;
        if (bLocked)
            ToggleAssetLock(0x59461b0);
    }
}

// @ 0x00ded390
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::ResetThemeIcons()
{
    for (uint32_t i = 0; i < gNumThemeIcons; ++i) {
        cUIWindow* pWindow = mLayout.FindWindowByID(0x57f74f6 + i, 1);
        if (pWindow != 0) {
            cUIWindow* pContent = pWindow->GetContent();
            cUIWindow* pChild = pContent != 0 ? pContent->FindChild(0x53eb526) : 0;
            ((SPUIStdDrawable*)pChild)->SetImageIcon(0, (EA::UTFWin::Image*)mpThemeIconBlank);
            pWindow->w90();
        }
    }
}

// @ 0x00ded410
void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::EditExistingAsset(uint32_t nAssetType)
{
    if (mpModel == 0)
        return;

    switch (nAssetType) {
    case 0x95964779:
        if (mpModel->mKey4C.mnA == 0)
            return;
        mnPendingAssetAction = 0x54045ce;
        mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
        if (mpModel->mnFieldA8 == 0)
            QueueEditorLaunch(0xef18a560, mpModel->mKey4C);
        else if (mpModel->mnFieldA8 == 1)
            QueueEditorLaunch(0xe46c381e, mpModel->mKey4C);
        else
            QueueEditorLaunch(0x465c50ba, mpModel->mKey4C);
        break;

    case 0x95964776:
        if (mpModel->mKey64.mnA == 0)
            return;
        mnPendingAssetAction = 0x54045e3;
        if (mpModel->mnFieldA8 == 5) {
            mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
            QueueEditorLaunch(0x96b24187, mpModel->mKey64);
        } else if (mpModel->mnFieldA8 == 4) {
            mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
            QueueEditorLaunch(0x7d433fad, mpModel->mKey64);
        }
        break;

    case 0x95964773:
        if (mpModel->mKey70.mnA == 0)
            return;
        mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
        mnPendingAssetAction = 0x5404617;
        QueueEditorLaunch(0x99e92f05, mpModel->mKey70);
        break;
    }
}

struct EditorMenuItems {
    EditorMenuItem* mpBegin;
    EditorMenuItem* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    EditorMenuItem& operator[](uint32_t i) { return mpBegin[i]; }
};
struct cPopupMenuHead { void* mpVtbl; };
struct cPopupMenuWindow { void* mpVtbl; };
struct cPopupMenuParts : cPopupMenuHead, cPopupMenuWindow {};
struct cHighlightRenderer { void SetHighlight(cPopupMenuWindow* pWindow, bool a, bool b); };                // 0x0080d710
// @ 0x00ded5a0
bool cGalaxyGameEntryUIStateMachine_s00de_d5a0::PopulateContextMenu()
{
    EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(0x0684bbe8, true);
    cSPUIPopupMenuWin* pMenu = pWindow != 0 ? (cSPUIPopupMenuWin*)pWindow->AsInterface((EA::COM::InterfaceId)0x04c058d5) : 0;
    if (!pMenu)
        return false;

    pMenu->ResetMenu();

    SP::cString title(0x2b7a0311, 0x5b08761, 0);

    const EA::ResourceMan::Key key(0xa10d844a, 0x510a95b, 0x40464100);
    void* pFirst = pMenu->AddMenuItem3(key, 0, (int)title.c_str(), false);

    EditorMenuItems& templates = *(EditorMenuItems*)&((EditorMenuSource*)Pollinator_0067cb30())->mpItemsC8;
    uint32_t nItems = templates.size();
    if (nItems != 0) {
        for (uint32_t i = 0; i < nItems; ++i) {
            EditorMenuItem& item = templates[i];
            if (item.mKind == 2) {
                const EA::ResourceMan::Key itemKey(0xa10d844a, 0x510a95b, 0x40464100);
                pMenu->AddMenuItem3(itemKey, 0, item.mField00, false);
            } else {
                const EA::ResourceMan::Key itemKey(0xa10d844a, 0x510a95b, 0x40464100);
                pMenu->AddMenuItem3(itemKey, 0, item.mField18, false);
            }
        }
    }

    EditorMenuItems& creations = *(EditorMenuItems*)&((EditorMenuSource*)Pollinator_0067cb30())->mpItemsB4;
    nItems = creations.size();
    if (nItems != 0) {
        for (uint32_t i = 0; i < nItems; ++i) {
            EditorMenuItem& item = creations[i];
            if (item.mKind == 7) {
                SP::cString name;
                name.Load(0x21671745, 0x10002, L"My Creations");
                const EA::ResourceMan::Key itemKey(0xa10d844a, 0x510a95b, 0x40464100);
                pMenu->AddMenuItem3(itemKey, 0, (int)name.c_str(), false);
            } else {
                const EA::ResourceMan::Key itemKey(0xa10d844a, 0x510a95b, 0x40464100);
                pMenu->AddMenuItem3(itemKey, 0, item.mField18, false);
            }
        }
    }

    pMenu->OnMenuItemSelected(0, (cSPUIPopupMenuItemWin*)pFirst);
    ((cHighlightRenderer*)SP::Canvas_0067cad0())->SetHighlight((cPopupMenuParts*)pMenu, true, true);
    return true;
}

// 0x00b3d360 SP::PlanetImpostorManager() takes no arguments; the values pushed before it are the arguments of
// the impostor-manager method called on its result.
struct PlanetSeed_ded7d0 { float mX, mY, mZ; };
struct cPlanetImpostorManager_ded7d0 {
    bool HasPlanetModel(const PlanetSeed_ded7d0* pSeed);                       // 0x00b7d4f0
    void GetPlanetModelKeys(PlanetSeed_ded7d0 seed, ResourceKey* p4, ResourceKey* p5, ResourceKey* p6,
                            int a7, ResourceKey* pKey, ResourceKey* pKey2);     // 0x00b7d440
};
static __forceinline cPlanetImpostorManager_ded7d0* PlanetImpostorManager_ded7d0() { return (cPlanetImpostorManager_ded7d0*)::SP::PlanetImpostorManager(); }                // 0x00b3d360
struct Planet_ded7d0 {
    __forceinline const PlanetSeed_ded7d0* GetPosition() { return (const PlanetSeed_ded7d0*)((cModelObj_s00b8_d8e0*)this)->GetPos(); }                                     // 0x00b8d8e0 (this + 0x1a4)
};
struct StarRecord_ded7d0 {
    uint8_t mPad00[0xac];
    bool mIsActive;                                                             // +0xac
    Planet_ded7d0* GetPlanet(int nIndex);                                       // 0x00bbaa60
};
struct EditorFlow_ded7d0 {
    StarRecord_ded7d0* GetStarRecord();                                         // 0x00de4610 (no arguments)
};

// @ 0x00ded7d0
void cGalaxyGameEntryUIStateMachine_s00de_d5a0::ShowPlanetModel()
{
    if (!((EditorFlow_ded7d0*)mpEditorFlow)->GetStarRecord()->mIsActive)
        return;

    ::SP::StarManager();

    PlanetSeed_ded7d0 vSeed = *((EditorFlow_ded7d0*)mpEditorFlow)->GetStarRecord()->GetPlanet(0)->GetPosition();
    ResourceKey key = { 0, 0, 0 };
    ResourceKey key2 = { 0, 0, 0 };

    if (((cPlanetImpostorManager_ded7d0*)::SP::PlanetImpostorManager())->HasPlanetModel(&vSeed)) {
        ((cPlanetImpostorManager_ded7d0*)::SP::PlanetImpostorManager())->GetPlanetModelKeys(vSeed, 0, 0, 0, 0, &key, &key2);
        if (key.mnInstanceID != 0) {
            ((cSPUILayeredObject*)mpLayeredObject)->RemoveAllModels();
            if (gPlanetPreviewEnabled) {
                key.mnInstanceID = 0xcf571b4e;
                key.mnGroupID = 0xd94352ed;
                key2 = key;
            }
            mPlanetView.FUN_00e21260(&key, &key2, mpLayeredObject);
            mPlanetView.FUN_00e20d30(gGalaxyPlanetLargeImpostorScale);
        }
    } else {
        mPlanetView.FUN_00e20e00();
    }
    mPlanetView.FUN_00e20d60(&gEditorMenuSource);
}

// @ 0x00ded920
void cGalaxyGameEntryUIStateMachine_s00de_d5a0::PickStarForEditorToGameFlow(uint32_t nID, int32_t nMode)
{
    if (!mpEditorFlow)
        return;

    MenuTextIds ids = { 0, 0, 0, 0x2b7a0311 };
    bool bWorldFlag = IsWorldLayoutFlagSet(2);

    if (!bWorldFlag || nMode != 0) {
        if (nMode != 1)
            return;

        uint32_t nWindowId = 0;
        if (nID < 0x54045cf) {
            switch (nID) {
            case 0x53f06e1: nWindowId = 0x5b218d0; break;
            case 0x53f06ee: nWindowId = 0x5b218c8; break;
            case 0x53f06f5: nWindowId = 0x5adf8e1; break;
            case 0x53f06fc: nWindowId = 0x5adf8e0; break;
            case 0x53f0707: nWindowId = 0x5b218d8; break;
            default: break;
            }
        } else if (nID > 0x54045cf) {
            switch (nID) {
            case 0x54045e4: nWindowId = 0x5b69a70; break;
            case 0x5404618: nWindowId = 0x5b69a72; break;
            default: break;
            }
        }

        if (nWindowId != 0) {
            EA::UTFWin::IWindow* pPage = mLayout.FindWindowByID(nWindowId, true);
            if (pPage)
                pPage->SetFlag(1, false);
        }
        EA::UTFWin::IWindow* pDescription = mLayout.FindWindowByID(0x5b82168, true);
        if (pDescription)
            pDescription->SetFlag(1, true);
        return;
    }

    uint32_t nSelectedWindow = 0;

    if (nID < 0x54045cf) {
        if (nID != 0x54045ce) {
            switch (nID) {
            case 0x53f06e1:
                nSelectedWindow = 0x5b218d0;
                ids.mId0 = 0x5b08708;
                ids.mId1 = 0x5b08708;
                ids.mId2 = 0x668e2b7;
                break;
            case 0x53f06ee:
                nSelectedWindow = 0x5b218c8;
                ids.mId0 = 0x5b08709;
                ids.mId1 = 0x65f8fbc;
                ids.mId2 = 0x668e2b8;
                break;
            case 0x53f06f5:
                nSelectedWindow = 0x5adf8e1;
                ids.mId0 = 0x5b08710;
                ids.mId1 = 0x65f8fc5;
                ids.mId2 = 0x668e2b9;
                break;
            case 0x53f06fc:
                nSelectedWindow = 0x5adf8e0;
                ids.mId0 = 0x5b08711;
                ids.mId1 = 0x65f8fd0;
                ids.mId2 = 0x668e2ba;
                break;
            case 0x53f0707:
                nSelectedWindow = 0x5b218d8;
                ids.mId1 = 0x65f8fdb;
                if (IsWorldLayoutFlagSet(2)) {
                    ids.mId0 = 0x7a7b627;
                    ids.mId3 = 0x3dade1bb;
                } else {
                    ids.mId0 = 0x5b08712;
                }
                ids.mId2 = 0x668e2bb;
                break;
            default:
                break;
            }
        } else {
            if (mpEditorFlow->mpField4C) {
                EA::UTFWin::IWindow* pPage = mLayout.FindWindowByID(0x5b69a71, true);
                if (pPage)
                    pPage->SetFlag(1, true);
            }
            KillSetiEffects(0xd607a5a7, GetRecorderState());
        }
    } else if (nID > 0x5951103) {
        if (nID >= 0x6775e1f && nID <= 0x6775e23)
            KillSetiEffects(0xd607a5a7, GetRecorderState());
    } else if (nID != 0x5951103) {
        if (nID == 0x54045e3) {
            if (mpEditorFlow->mpField64) {
                EA::UTFWin::IWindow* pPage = mLayout.FindWindowByID(0x5b69a70, true);
                if (pPage)
                    pPage->SetFlag(1, true);
            }
            KillSetiEffects(0xd607a5a7, GetRecorderState());
        } else if (nID == 0x5404617) {
            if (mpEditorFlow->mpField70) {
                EA::UTFWin::IWindow* pPage = mLayout.FindWindowByID(0x5b69a72, true);
                if (pPage)
                    pPage->SetFlag(1, true);
            }
            KillSetiEffects(0xd607a5a7, GetRecorderState());
        }
    } else if (mFlowState == 0xb) {
        KillSetiEffects(0xd607a5a7, GetRecorderState());
    }

    EA::UTFWin::IWindow* pDescription = mLayout.FindWindowByID(0x5b82168, true);
    if (nSelectedWindow == 0) {
        if (pDescription)
            pDescription->SetFlag(1, true);
        return;
    }

    cAudioSystemAT* pAudio = GetSystemAT();
    uint32_t nAudioState = 0;
    if (pAudio)
        nAudioState = pAudio->GetHandle();
    KillSetiEffects(0xd607a5a7, nAudioState);
    if (pDescription)
        pDescription->SetFlag(1, false);

    bool bToggled = false;
    EA::UTFWin::IWindow* pSource = mLayout.FindWindowByID(nID, true);
    if (pSource)
        bToggled = (pSource->GetFlags() >> 1) & 1;

    EA::UTFWin::IWindow* pPage = mLayout.FindWindowByID(nSelectedWindow, true);
    if (pPage)
        pPage->SetFlag(1, true);

    EA::UTFWin::IWindow* pText = mLayout.FindWindowByID(ids.mId1, true);
    if (pText) {
        uint32_t nTable = bToggled ? ids.mId3 : 0x2b7a0311;
        uint32_t nKey = bToggled ? ids.mId0 : ids.mId2;
        cString_s00df_00b0 text(nTable, nKey, 0);
        pText->SetText(text.c_str());
        text.~cString_s00df_00b0();
    }
}

// @ 0x00dedda0
bool cGalaxyGameEntryUIStateMachine_s00de_d5a0::SetLayout(const wchar_t* pLayoutName)
{
    mLayout.Shutdown(1);
    if (!pLayoutName)
        return false;

    bool bInit = mLayout.Init(pLayoutName, 1, true, 0x5b598fa);
    mIsLayoutBroken = bInit ? 0 : 1;

    const uint32_t nWindowIds[0x32] = { LAYOUT_WINDOW_IDS };
    for (int32_t i = 0; i < 0x32; ++i) {
        EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(nWindowIds[i], true);
        if (pWindow)
            pWindow->AddProc((EA::UTFWin::IWinProc*)this);
    }

    EA::UTFWin::IWindow* pPreview = mLayout.FindWindowByID(0x5812792, true);
    if (pPreview)
        pPreview->SetFlag(1, false);

    cSPUILayeredObject_s00de_d5a0* pLayer =
        (cSPUILayeredObject_s00de_d5a0*)((cSPUILayerManager*)(SP::Canvas_0067cad0()))->CreateObject();
    if (pLayer != mpLayeredObject) {
        if (pLayer)
            pLayer->AddRef();
        cSPUILayeredObject_s00de_d5a0* pOld = mpLayeredObject;
        mpLayeredObject = pLayer;
        if (pOld)
            pOld->Release();
    }

    pPreview = mLayout.FindWindowByID(0x5812792, true);
    if (pPreview)
        ((cSPUILayeredObject*)mpLayeredObject)->SetWindow((EA::UTFWin::IWindow*)pPreview, 1);

    PopulateContextMenu();

    EA::UTFWin::IWindow* pRoot = mLayout.FindWindowByID(0x5b744bc, true);
    if (pRoot) {
        EA::UTFWin::IDrawable* pA = pRoot->GetFill();
        void* pB = 0;
        if (pA)
            pB = pA->AsInterface((EA::COM::InterfaceId)0x103c1908);
        EA::COM::IUnknown32* pNew = 0;
        if (pB)
            pNew = ((cLinkedObject*)pB)->GetLinked();
        if (pNew != mpWindow618) {
            if (pNew)
                pNew->AddRef();
            EA::COM::IUnknown32* pOld = mpWindow618;
            mpWindow618 = pNew;
            if (pOld)
                pOld->Release();
        }
    }

    pRoot = mLayout.FindWindowByID(0x5b73f5b, true);
    if (pRoot) {
        EA::UTFWin::IDrawable* pA = pRoot->GetFill();
        void* pB = 0;
        if (pA)
            pB = pA->AsInterface((EA::COM::InterfaceId)0x103c1908);
        EA::COM::IUnknown32* pNew = 0;
        if (pB)
            pNew = ((cLinkedObject*)pB)->GetLinked();
        if (pNew != mpWindow620) {
            if (pNew)
                pNew->AddRef();
            EA::COM::IUnknown32* pOld = mpWindow620;
            mpWindow620 = pNew;
            if (pOld)
                pOld->Release();
        }
    }

    pRoot = mLayout.FindWindowByID(0x5b745cc, true);
    if (pRoot) {
        EA::UTFWin::IDrawable* pA = pRoot->GetFill();
        void* pB = 0;
        if (pA)
            pB = pA->AsInterface((EA::COM::InterfaceId)0x103c1908);
        EA::COM::IUnknown32* pNew = 0;
        if (pB)
            pNew = ((cLinkedObject*)pB)->GetLinked();
        if (pNew != mpWindow61C) {
            if (pNew)
                pNew->AddRef();
            EA::COM::IUnknown32* pOld = mpWindow61C;
            mpWindow61C = pNew;
            if (pOld)
                pOld->Release();
        }
    }

    pRoot = mLayout.FindWindowByID(0x57f74f6, true);
    if (pRoot) {
        EA::UTFWin::IDrawable* pA = pRoot->GetFill();
        void* pB = 0;
        if (pA)
            pB = pA->AsInterface((EA::COM::InterfaceId)0x53eb526);
        int32_t nNew = 0;
        if (pB)
            nNew = ((int32_t)((::SPUIStdDrawable*)pB)->GetImageIcon(0));
        if ((EA::COM::IUnknown32*)nNew != mpWindow624) {
            if (nNew)
                ((EA::COM::IUnknown32*)nNew)->AddRef();
            EA::COM::IUnknown32* pOld = mpWindow624;
            mpWindow624 = (EA::COM::IUnknown32*)nNew;
            if (pOld)
                pOld->Release();
        }
    }

    for (int32_t i = 0; i < 0x0b; ++i) {
        EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(gWindowIdTable[i], true);
        if (pWindow)
            pWindow->SetFlag(1, false);
    }

    return bInit;
}

// @ 0x00dee2a0
void cGalaxyGameEntryUIStateMachine_s00de_d5a0::TearDownUI()
{
    if (EA::COM::IUnknown32* pWindow = mpWindow618) {
        mpWindow618 = 0;
        pWindow->Release();
    }
    if (EA::COM::IUnknown32* pWindow = mpWindow61C) {
        mpWindow61C = 0;
        pWindow->Release();
    }
    if (EA::COM::IUnknown32* pWindow = mpWindow620) {
        mpWindow620 = 0;
        pWindow->Release();
    }
    if (EA::COM::IUnknown32* pWindow = mpWindow624) {
        mpWindow624 = 0;
        pWindow->Release();
    }

    mIsLayoutBroken = 1;
    mLayout.Shutdown(1);
}

// @ 0x00dee320
cNotifyAttackListener::cNotifyAttackListener()
: cNotifyAttackListenerBase()
{
    mpVTable = (void*)g_147e618;
    *(uint32_t volatile*)&mField14 = 0;
    mField08 = 0;
    gNotifyListener = this;
    mField0C = 0;
    mField10 = 0;
}

// @ 0x00dee360
void cGalaxyGameEntryMode_s00de_d5a0::RefreshNotifyAttackToggle()
{
    char cValue = 0;
    cPropertyList_s00de_d5a0* pPreferences = (cPropertyList_s00de_d5a0*)gpAppPreferences;
    if (pPreferences) {
        cProperty_s00de_d5a0* pProperty;
        if (pPreferences->FindProperty(0x80eaa93, &pProperty) && pProperty->mType == 1)
            cValue = *pProperty->GetBool();
    }

    EA::UTFWin::IWindow* pCheck = mpStateMachine->mLayout.FindWindowByID(0x809b720, true);
    if (pCheck)
        pCheck->SetFlag(1, cValue == 0);
}

// @ 0x00dee3d0
void cGalaxyGameEntryMode::ReleaseOwned()
{
    cOwnedObject* pStateMachine = (cOwnedObject*)mpStateMachine;
    if (pStateMachine)
        pStateMachine->Destroy();
    ReleaseRef(mpObject04);
    ReleaseRef(mpObject00);
}

#define PV4_s00de_e450 virtual void PVN_s00de_e450(a, __COUNTER__)(); virtual void PVN_s00de_e450(a, __COUNTER__)(); virtual void PVN_s00de_e450(a, __COUNTER__)(); virtual void PVN_s00de_e450(a, __COUNTER__)();
#define PVN2_s00de_e450(a, b) a##b
#define PVN_s00de_e450(a, b) PVN2_s00de_e450(a, b)
#define PV8_s00de_e450 PV4_s00de_e450 PV4_s00de_e450
#define PV16_s00de_e450 PV8_s00de_e450 PV8_s00de_e450
namespace SP { namespace Editor {
struct cEditorLaunchData_s005a_8d20;
bool Launch(cEditorLaunchData_s005a_8d20* data);                                       // 0x005a9200
extern unsigned kValidationLevel_015da7c4[4];                                          // 0x015da7c4
} }
extern cSPVector3 g_transformOffset_016a1574;                                        // 0x016a1574, the identity transform's offset
extern rw::math::fpu::Matrix33Template<float, 0> g_transformRotation_016a1580;         // 0x016a1580, and its rotation
static inline cSPVector3 SumOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct cPublishTransform {
    uint16_t   mFlags;                                                                 // +0x00
    uint16_t   mCount;                                                                 // +0x02
    cSPVector3 mOffset;                                                                // +0x04
    float      mScale;                                                                 // +0x10
    float      mRotation[9];                                                           // +0x14

    cPublishTransform() : mFlags(0), mCount(0), mOffset(g_transformOffset_016a1574), mScale(1.0f)
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)mRotation)->Assign(g_transformRotation_016a1580);
    }
    void SetIdentity()
    {
        mFlags = 0;
        mCount = 0;
        mScale = 1.0f;
        memcpy(mRotation, &g_transformRotation_016a1580, sizeof(mRotation));
        mOffset = g_transformOffset_016a1574;
    }
    void SetScale(float scale) { mScale = scale; mFlags |= 1; ++mCount; }
    void SetOffset(float x, float y, float z) { mOffset.x = x; mOffset.y = y; mOffset.z = z; mFlags |= 4; ++mCount; }
    void SetOffsetTo(const cSPVector3& a, const cSPVector3& b) { mOffset.x = a.x + b.x; mOffset.y = a.y + b.y; mOffset.z = a.z + b.z; mFlags |= 4; ++mCount; }
    void SetOffset(const cSPVector3& offset) { mOffset.x = offset.x; mOffset.y = offset.y; mOffset.z = offset.z; mFlags |= 4; ++mCount; }
};
struct cPublishEffect {
    virtual int AddRef();
    virtual int Release();
    virtual bool Start(int flags);                                                     // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetTransform(const cPublishTransform& transform);                     // +0x18
};
struct cPublishEffectRef {
    cPublishEffect* mpObject;
    cPublishEffect** AsPointer()
    {
        cPublishEffect* const object = mpObject;
        if (object) {
            mpObject = 0;
            object->Release();
        }
        return &mpObject;
    }
};
struct cPublishPanel { uint8_t mPad000[0x19c]; cPublishEffectRef mEffect; };            // kGUI_PanelIDs, +0x19c
struct cPublishEffectsManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateVisualEffect(unsigned id, int flags, cPublishEffect** out);     // +0x2c
};
struct cPublishWindow {
    PV16_s00de_e450 PV8_s00de_e450 PV4_s00de_e450 virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool value);                                        // +0x7c
};
struct cPublishApp {
    PV8_s00de_e450 PV4_s00de_e450 virtual void v30(); virtual void v34();
    virtual unsigned GetGameMode();                                                    // +0x38
};
struct cPublishMessageServer {
    PV4_s00de_e450 virtual void v10(); virtual void v14();
    virtual void PostMessage(unsigned id, void* data, void* handler, int flags);       // +0x18
};
struct cPublishKey { uint32_t mInstance, mType, mGroup; };
struct cPublishLaunchData {                                                            // SP::Editor::cEditorLaunchData
    virtual ~cPublishLaunchData();
    virtual int AddRef();                                                              // +0x04
    virtual int Release();                                                             // +0x08
    uint8_t  mPad04[8];
    uint32_t m0c;
    cPublishKey mKey;                                                                  // +0x10
    uint8_t  mPad1c[8];
    uint32_t mValidationLevel[4];                                                      // +0x24
    bool     m34;
    uint8_t  mPad35[0x64 - 0x35];
    bool     m64;
    uint8_t  mPad65[0x6d - 0x65];
    bool     m6d, m6e, m6f;
    uint8_t  mPad70[0x90 - 0x70];
    uint32_t mGameMode;                                                                // +0x90
};
struct cPublishMessage { uint8_t mPad00[0x18]; uint8_t mData[0x2c]; bool mbHandled; };    // +0x18, +0x44
struct cGalaxyUIListener { virtual void OnPublish(const uint8_t* data); };
// SP::cGalaxyGameEntryUIStateMachine from its message handler, at +0x04 of the object.
struct cGalaxyUIHandler_s00de_e450 {
    void*              mpVtbl;
    cGalaxyUIListener  mListener;                                                      // +0x04
    uint8_t            mPad08[0x24 - 0x08];
    char               mLayout[0x70 - 0x24];                                           // +0x24  cSPUILayout
    int                mFlowState;                                                     // +0x70
    uint8_t            mPad74[0x500 - 0x74];
    uint32_t           mEditorID;                                                      // +0x500
    cPublishKey        mEditorKey;                                                     // +0x504
    uint8_t            mPad510[0x5e0 - 0x510];
    int                mDelay;                                                         // +0x5e0
    uint8_t            mPad5e4[0x624 - 0x5e4];
    GridObj*           mpGrid;                                                         // +0x624

    bool HandleMessage(unsigned id, void* data);                                       // 0x00dee450
};

// @ 0x00dee450
// Publishing from the galaxy screen: show its effect over the grid, then open the editor a few messages later.
bool cGalaxyUIHandler_s00de_e450::HandleMessage(unsigned id, void* data)
{
    if (id == 0x625e26a) {
        if (!mFlowState)
            return true;
        ((cGalaxyGameEntryImpl*)kGUI_PanelIDs)->ShowPublish(1);
        cPublishTransform transform;
        transform.SetIdentity();
        transform.SetScale(0.05f);
        const cSPVector3& position = *(const cSPVector3*)&mpGrid->x;
        transform.SetOffset(position.x + g_transformOffset_016a1574.x, position.y + g_transformOffset_016a1574.y, position.z + g_transformOffset_016a1574.z);
        ((cPublishEffectsManager*)SP::EffectsManager())->CreateVisualEffect(0x3d6ef67, 0, GALAXY_UI_AS(cPublishPanel*)->mEffect.AsPointer());
        if (cPublishEffect* const effect = GALAXY_UI_AS(cPublishPanel*)->mEffect.mpObject) {
            effect->SetTransform(transform);
            GALAXY_UI_AS(cPublishPanel*)->mEffect.mpObject->Start(0);
        }
        ((cPublishWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x5384881, 1))->SetFlag(1, true);
    } else if (id == 0x5b5c746) {
        if (mDelay == 0) {
            ((cGalaxyGameEntryImpl*)kGUI_PanelIDs)->ShowPublish(0);
            void* const memory = (void*)FUN_00f473a0(0x9c, (const char*)"App", 0, 0, (const char*)0, 0);
            cPublishLaunchData* const launch = memory ? (cPublishLaunchData*)((tHost*)memory)->FUN_005a9080() : 0;
            if (launch)
                launch->AddRef();
            launch->m0c = mEditorID;
            launch->mKey = mEditorKey;
            launch->mGameMode = ((cPublishApp*)SP::App())->GetGameMode();
            launch->mValidationLevel[0] = SP::Editor::kValidationLevel_015da7c4[0];
            launch->mValidationLevel[1] = SP::Editor::kValidationLevel_015da7c4[1];
            launch->mValidationLevel[2] = SP::Editor::kValidationLevel_015da7c4[2];
            launch->mValidationLevel[3] = SP::Editor::kValidationLevel_015da7c4[3];
            launch->m34 = false;
            launch->m64 = true;
            launch->m6d = false;
            launch->m6e = false;
            launch->m6f = true;
            SP::Editor::Launch((SP::Editor::cEditorLaunchData_s005a_8d20*)launch);
            launch->Release();
        } else {
            --mDelay;
            ((cPublishMessageServer*)SP::MessageServer())->PostMessage(0x5b5c746, 0, 0, 0);
        }
    } else if (id == 0x30c11c7) {
        if (!mFlowState)
            return true;
        ((cPublishWindow*)((cSPUILayout*)mLayout)->FindWindowByID(0x5384881, 1))->SetFlag(1, true);
        if (!((cPublishMessage*)data)->mbHandled)
            mListener.OnPublish(((cPublishMessage*)data)->mData);
    }
    return true;
}

struct Res_s00de_e770 {
    virtual void AddRef();
    virtual void Release();
};
struct Img_s00de_e770 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); 
    virtual void v10(); 
    virtual void SetImage(int index, Res_s00de_e770* image);
};
struct Drawable_s00de_e770 {
    virtual void v00(); virtual void v04(); virtual void v08(); 
    virtual Img_s00de_e770* Cast(uint32_t iid);
};
struct Win_s00de_e770 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); 
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); 
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); 
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); 
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); 
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); 
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); 
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); 
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); 
    
    virtual void Invalidate();
    virtual void w94(); virtual void w98(); virtual void w9c(); virtual void wa0(); virtual void wa4(); 
    virtual Drawable_s00de_e770* GetDrawable();
};

// @ 0x00dee770
void SP::GalaxyUI::FUN_00dee770(uint32_t id, void* refObj)
{
    Win_s00de_e770* w = (Win_s00de_e770*)((cSPUILayout*)&mLayout)->FindWindowByID(id, 1);
    if (w == 0) return;
    Drawable_s00de_e770* d = w->GetDrawable();
    if (d == 0) return;
    Img_s00de_e770* img = d->Cast(0x103c1908);
    if (img == 0) return;
    Res_s00de_e770* res = 0;            // the original keeps it in id's argument slot
    CreateImageFromResource2(refObj, (void**)&res, 0, -1, -1);
    img->SetImage(0, res);
    w->Invalidate();
    if (res != 0)
        res->Release();
}

struct ImageRef_s00dee800 {
    void* mpImage;
    ImageRef_s00dee800() : mpImage(0) {}
    ~ImageRef_s00dee800() { if (mpImage) ((VF0)(*(void***)mpImage)[1])(mpImage); }
};

// @ 0x00dee800
void SP::GalaxyUI::FUN_00dee800(uint32_t id, uint32_t imageId)
{
    void* w = ((cSPUILayout*)&mLayout)->FindWindowByID(id, 1);
    if (w == 0) return;
    void* d = ((VFP)(*(void***)w)[0xa8 / 4])(w);
    if (d == 0) return;
    void* obj = ((VFP1)(*(void***)d)[0x0c / 4])(d, 0x53eb526);
    if (obj == 0) return;
    ImageRef_s00dee800 image;
    CreateImageFromResource2((void*)(size_t)imageId, &image.mpImage, 0, -1, -1);
    ((SPUIStdDrawable*)obj)->SetImageIcon(0, (EA::UTFWin::Image*)image.mpImage);
    ((VF0)(*(void***)w)[0x90 / 4])(w);
}

// @ 0x00dee890
uint32_t __stdcall FUN_00dee890(void* editor)
{
    void*  list  = 0;
    FUN_004bafc0(editor, &list);
    void** listv = (void**)list;
    if (listv == 0)
        return 2;
    int count = (int)((char*)listv[0x27] - (char*)listv[0x26]) / 0x8c;
    int n = (count > 0x40) ? 0x40 : count;
    char hasBad = 0;
    char flag   = 0;
    for (int i = 0; i < n; ++i) {
        uint32_t r = FUN_00dec990((cEditorEntry*)*(void**)((char*)listv[0x26] + i * 0x8c));
        if (r == 2) {
            hasBad = 1;
        } else if (r == 3) {
            flag = 1;
        } else if (r == 4) {
            flag = 1;
            hasBad = 1;
        }
    }
    uint32_t result = 0;
    if (hasBad)
        result = (flag == 0) ? 1 : 2;
    if (listv != 0)
        ((VF0)(*(void***)listv)[1])(listv);
    return result;
}

typedef eastl::map<uint32_t, bool> HoverMap;              // window id -> the pointer is over it
static __forceinline HoverMap::iterator& operator++(HoverMap::iterator& it)
{
    it.mpNode = (eastl::rbtree_node<HoverMap::value_type>*)RBTreeIncrement((RBNode*)it.mpNode);
    return it;
}
// Whether the window and everything it sits in is visible.
static __forceinline bool IsShown(EA::UTFWin::IWindow* window)
{
    bool shown = (window->GetFlags() & 1) != 0;
    EA::UTFWin::IWindow* parent = window->GetParent();
    while (shown && parent) {
        shown = (parent->GetFlags() & 1) != 0;
        parent = parent->GetParent();
    }
    return shown;
}
static __forceinline bool IsUnder(EA::UTFWin::IWindow* window, float x, float y)
{
    EA::Point2DT<float> local;
    window->ScreenToWindow(EA::Point2DT<float>(x, y), local);
    return window->IsPointInWindow(local);
}

// @ 0x00dee9a0
// Tells the windows the pointer left, then the ones it is now over.
void SP::GalaxyUI::FUN_00dee9a0(float x, float y)
{
    HoverMap& hovered = *(HoverMap*)&mMap40;
    for (HoverMap::iterator it = hovered.begin(); it != hovered.end(); ++it) {
        EA::UTFWin::IWindow* const window = ((cSPUILayout*)&mLayout)->FindWindowByID(it->first, true);
        if (window && IsShown(window) && !IsUnder(window, x, y) && it->second == true) {
            ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)this)->PickStarForEditorToGameFlow(it->first, true);
            it->second = false;
        }
    }
    for (HoverMap::iterator it = hovered.begin(); it != hovered.end(); ++it) {
        EA::UTFWin::IWindow* const window = ((cSPUILayout*)&mLayout)->FindWindowByID(it->first, true);
        if (window && IsShown(window) && IsUnder(window, x, y) && it->second == false) {
            ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)this)->PickStarForEditorToGameFlow(it->first, false);
            it->second = true;
        }
    }
}

// @ 0x00deebc0
void* SP::GalaxyUI::FUN_00deebc0(unsigned flags)
{
    void* ref;
    this->vtbl0 = (void**)&gvtbl_notify;
    gDAT_16a1570 = 0;
    ref = this->mpRef14;
    if (ref != 0)
        ((VF0)((void**)*(void**)ref)[1])(ref);
    this->vtbl0 = (void**)&gvtbl_base;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00deec00
void SP::Wrapper::FUN_00deec00(float a, float b, float c)
{
    GalaxyUI* p = this->mpP;
    if (p->mHoverFlag != 0) {
        p->FUN_00dee9a0(a, b);
    }
    (void)c;
}

// @ 0x00deed00
bool Record::FUN_00deed00(uint32_t key)
{
    struct Iter { void* node; void* end; } it;
    Hashtable* ht = &mHash;
    ht->find_(&it, &key);
    return it.node != ht->mTable[ht->mnBucketCount];
}

// @ 0x00deed40
void SP::GalaxyUI::FUN_00deed40()
{
    mSub.FUN_00e20e80();
    ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)this)->TearDownUI();
    if (mpRef14 != 0) {
        void* h = mpRef14;
        mpRef14 = 0;
        RemoveHandler(h, f18, f1c, f20, f24);
    }
    if (mpRef614 != 0) {
        void* r = mpRef614;
        mpRef614 = 0;
        ((VF0)(*(void***)r)[2])(r);
    }
    mMap520.reset_s00de_ed40();
    mMap40.reset_s00de_ed40();
}

// @ 0x00deede0
void SP::GalaxyUI::FUN_00deede0()
{
    GridObj* g = this->mpGrid;
    if (g == 0) return;
    // rebuild the grid's display name from the localized id, then (when the generator
    // handed back a different string object) CopyPtrs_0042f530 that range over the grid's name
    void* tmp[3];                                      // eastl::wstring temp (begin/end/cap)
    void* gen  = ((void* (__stdcall*)(void*, unsigned))SP::NameGenerator)(tmp, 0x51aa76bb);   // 0x004010a0
    void* name = ((NameGen*)gen)->GetName();
    if (name != (void*)&g->mpName)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)(void*)&g->mpName)->assign((wchar_t const*)((((void**)name)[0])), (wchar_t const*)((((void**)name)[1])));
    int tmpBytes = (int)((char*)tmp[1] - (char*)tmp[0]) & ~1;
    if (tmpBytes > 2 && tmp[0] != 0)
        operator delete[](tmp[0]);
    void* w = ((cSPUILayout*)&mLayout)->FindWindowByID(0x7d275bb, 1);
    if (w == 0) return;
    void** wvt = *(void***)w;
    void*  img = ((VFP1)wvt[0x0c / 4])(w, 0xcf428691);
    if (img == 0) return;
    ((VF2P)(*(void***)img)[0x60 / 4])(img, g->mpName, 0);
}

// @ 0x00deee80
char SP::GalaxyUI::FUN_00deee80(int mode)
{
    if (mode != 0xb && mode != 1) {
        if (gkGUI_PanelIDs->mFlag == 0 &&
            ((cGalaxyGameEntryImpl*)gkGUI_PanelIDs)->FUN_00de5cb0(0x26b05664) == 0 &&
            mode == 6 &&
            gDAT_16a0f08 != 0)
            return 0;
        {
            GridObj* g = this->mpGrid;
            if (g == 0) return 0;
            Record* rec = &this->mRecords[g->mIndex];
            void* end = rec->mHash.End();
            struct Iter { void* node; void* end; } it;
            uint32_t k = (uint32_t)mode;
            if (*(void**)rec->mHash.find_(&it, &k) == end) return 0;
        }
    }
    return 1;
}

struct PanelIds_s00de_ef20 {
    uint32_t a, b, c;
    PanelIds_s00de_ef20() : a(0), b(0), c(0) {}
};
struct IntRbIter {
    RBNode_s00de_e450* mpNode;
    IntRbIter(RBNode_s00de_e450* p) : mpNode(p) {}
};
struct IntRbTree {
    IntRbIter find(const int32_t* pKey);   // 0x00e39fb0
};
struct PanelWindow_s00de_ef20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetVisible(int a, int b);
};

// @ 0x00deef20
void SP::GalaxyUI::FUN_00deef20(int key, void* map, unsigned b)
{
    RBNode_s00de_e450* node = ((IntRbTree*)map)->find(&key).mpNode;
    if (node == (RBNode_s00de_e450*)&((Rbtree*)map)->mpAnchor) return;
    ((PanelWindow_s00de_ef20*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5384881, 1))->SetVisible(1, 0);
    gkGUI_PanelIDs_s00de_e450->FUN_00de5d00((void*)(size_t)node->mValue, this ? (void*)&this->field_08 : 0,
                                  (void*)mpGrid->mB0, PanelIds_s00de_ef20(), 0, (void*)(size_t)b, 0);
}

// @ 0x00deefb0
uint32_t SP::GalaxyUI::FUN_00deefb0(uint32_t key)
{
    GridObj* g = this->mpGrid;
    if (g != 0 && g->mIndex != 6) {
        Record*    rec = &this->mRecords[g->mIndex];
        Record* const& selected = rec;
        Hashtable* ht = &selected->mHash;
        uint32_t localKey = key;
        struct Iter { void* node; void* end; } it;
        ht->find_(&it, &localKey);
        if (it.node != ht->mTable[ht->mnBucketCount])
            return ((HashPair*)it.node)->value;
    }
    return 0;
}

// @ 0x00def020
void SP::Wrapper::FUN_00def020()
{
    GalaxyUI* p = this->mpP;
    if (p != 0) {
        p->FUN_00deed40();
        p = this->mpP;
        if (p != 0)
            ((VF1)p->vtbl0[2])(p, 1);
        this->mpP = 0;
    }
}

// @ 0x00def050
char SP::GalaxyUI::FUN_00def050(void* nameObj)
{
    // NOTE: approximate reimplementation of the retail in-place wstring sanitation
    // (strip leading characters that are not alpha-numeric, then runs of separators).
    wchar16** s     = (wchar16**)nameObj;
    wchar16*  begin = s[0];
    wchar16*  end   = s[1];
    char      changed = 0;
    while (begin != end && !iswctype(*begin, 0x107)) {
        for (wchar16* p = begin; p + 1 != end; ++p)
            *p = p[1];
        if (end != begin) --end;
        changed = 1;
    }
    if (begin != end) {
        static const wchar16 kBad[] = { '.', ',', '/', '?', ']', '$', '[', '{',
                                        '\\', '|', ';', ':', '*', '\'', '"', 0 };
        wchar16* w = begin;
        while (w != end) {
            char bad = 0;
            for (int i = 0; kBad[i] != 0; ++i)
                if (*w == kBad[i]) { bad = 1; break; }
            if (bad) {
                changed = 1;
                wchar16* q = w;
                while (q != end && *q == *w) ++q;
                for (wchar16* p = q; p != end; ++p)
                    *(w + (p - q)) = *p;
                end -= (q - w);
            } else {
                ++w;
            }
        }
    }
    s[0] = begin;
    s[1] = end;
    return changed;
}

// 0x00def400 IsPlanetNameUsed is in _at_00def400.cpp.

// @ 0x00def5f0
eastl::cHashIterator __thiscall eastl::cHashTable::FUN_00def5f0(const wchar_t** ppKey)
{
    const wchar_t* pKey = *ppKey;
    uint32_t hash = 2166136261u;
    uint32_t ch = (uint32_t)*pKey;
    if (ch != 0) {
        do {
            hash *= 16777619u;
            ++pKey;
            hash ^= ch;
            ch = (uint32_t)*pKey;
        } while (ch != 0);
    }

    eastl::cHashIterator it;
    eastl::cHashNode** pBucket = &mppBuckets[hash % mBucketCount];
    eastl::cHashNode* pNode = *pBucket;
    while (pNode) {
        if (eastl::Locale_MakeLocaleAvailable(*ppKey, pNode))
            break;
        pNode = pNode->mpNext;
    }
    if (pNode) {
        it.mpNode = pNode;
        it.mppBucket = pBucket;
    } else {
        it.mpNode = mppBuckets[mBucketCount];
        it.mppBucket = &mppBuckets[mBucketCount];
    }
    return it;
}

// @ 0x00def690
namespace SP {
struct HashTable_s00de_f400 {
    char      pad000[4];                 // +0x00
    void**    mpBuckets;                 // +0x04
    uint32_t  mnCount;                   // +0x08
    uint32_t  mnZero;                    // +0x0c
    void DoFreeNodes(void** pBuckets, uint32_t nCount);
};
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::FUN_00def690()
{
    char* self = (char*)this;

    void* p = *(void**)(self + 0x74);
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        op_del_array(p);
    p = *(void**)(self + 0x60);
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        op_del_array(p);

    HashTable_s00de_f400* h = (HashTable_s00de_f400*)(self + 0x40);
    ((SP::Pollen::AssetIdSetFreeTable*)h)->DoFreeNodes((eastl::hash_node<unsigned __int64>**)h->mpBuckets, h->mnCount);
    h->mnZero = 0;
    if (h->mnCount > 1)
        op_del_array(h->mpBuckets);

    h = (HashTable_s00de_f400*)(self + 0x20);
    ((SP::Pollen::AssetIdSetFreeTable*)h)->DoFreeNodes((eastl::hash_node<unsigned __int64>**)h->mpBuckets, h->mnCount);
    h->mnZero = 0;
    if (h->mnCount > 1)
        op_del_array(h->mpBuckets);

    h = (HashTable_s00de_f400*)self;
    ((SP::Pollen::AssetIdSetFreeTable*)h)->DoFreeNodes((eastl::hash_node<unsigned __int64>**)h->mpBuckets, h->mnCount);
    h->mnZero = 0;
    if (h->mnCount > 1)
        op_del_array(h->mpBuckets);
}
}  // namespace SP

// @ 0x00def750
namespace SP {
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::FUN_00def750(uint32_t id, uint32_t value)
{
    int idx = *(int*)(*(int*)((char*)this + 0x628) + 0xa8);
    char* pBase = (char*)this + 0x84 + idx * 0xc0;
    uint32_t key = id;
    LocaleLookup_s00de_f400* pLookup = (LocaleLookup_s00de_f400*)(pBase + 0x40);
    uint32_t* pId = pLookup->Find(&key);
    uint32_t found = *pId;
    IWindow_s00df_9650* w =
        ((IWindow_s00df_9650*)((cSPUILayout*)((char*)this + 0x28))->FindWindowByID(found, 1));
    if (w != 0) {
        void* pArg = (void*)value;
        w->Slot80(pArg);
        w->Slot7C(1, 1);
    }
}
}  // namespace SP

// @ 0x00def7c0
namespace SP {
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::FUN_00def7c0()
{
}
}  // namespace SP

struct cNavigationArea {
    float mLeft, mTop, mRight, mBottom;
    __forceinline cNavigationArea(const cNavigationArea& a) : mLeft(a.mLeft), mTop(a.mTop), mRight(a.mRight), mBottom(a.mBottom) {}
};
struct cNavigationWindow {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual struct cNavigationText* AsInterface(unsigned id);                              // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual unsigned GetFlags();                                                           // +0x2c
    virtual void v30(); virtual void v34();
    virtual const cNavigationArea& GetArea();                                              // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void SetArea(const cNavigationArea& area);                                     // +0x6c
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool value);                                            // +0x7c
    bool IsChecked() { return (GetFlags() >> 2) & 1; }
};
struct cNavigationText {                                                                   // interface 0xcf428691 of a text field
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void SetColor(int index, unsigned color);                                      // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual int GetLength();                                                               // +0x50
    virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void SetText(const wchar_t* text, int flags);                                  // +0x60
};
struct cNavigationAppSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual bool IsCheating();                                                             // +0x54
};
struct cNavigationName {                                                                   // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    bool empty() const { return mpBegin == mpEnd; }
    const wchar_t* c_str() const { return mpBegin; }
};
struct cNavigationGame {                                                                   // the game being set up
    cNavigationName mName;                                                                 // +0x00
    uint8_t         mPad10[0x10];
    cNavigationName mPlanetName;                                                           // +0x20
    uint8_t         mPad30[0x4c - 0x30];
    int             mField4c;                                                              // +0x4c
    uint8_t         mPad50[0xa8 - 0x50];
    int             mType;                                                                 // +0xa8
};
struct cNavigationScreen {                                                                 // cGalaxyGameEntryUIStateMachine
    uint8_t          mPad00[0x28];
    uint8_t          mLayout[0x74 - 0x28];                                                 // +0x28  cSPUILayout
    int              mState;                                                               // +0x74
    uint8_t          mPad78[0x628 - 0x78];
    cNavigationGame* mpGame;                                                               // +0x628
    cNavigationWindow* Window(unsigned id) { return (cNavigationWindow*)((cSPUILayout*)mLayout)->FindWindowByID(id, 1); }
};
static __forceinline bool IsCheating() { return ((cNavigationAppSystem*)::SP::AppSystem())->IsCheating(); }

static __forceinline bool IsWindowChecked(cNavigationWindow* window)
{
    if (window)
        return (window->GetFlags() >> 2) & 1;
    return false;
}

// @ 0x00def8c0
// Enables and disables the screen's buttons for the step it is at.
namespace SP {
__declspec(noinline) void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::UpdateNavigationControls()
{
    cNavigationScreen* const self = (cNavigationScreen*)this;
    bool canContinue = true;
    bool canGoBack = true;
    self->Window(0x5933fe0)->SetFlag(1, true);
    if (self->mState == 0xc) {
        canGoBack = false;
        canContinue = false;
    }
    if (self->mpGame && self->mpGame->mType == 6)
        canContinue = false;
    if (self->mState == 0xb)
        canContinue = false;
    if (self->mState == 1) {
        canGoBack = false;
        canContinue = false;
        self->Window(0x5933fe0)->SetFlag(1, false);
    }
    if (self->mState == 0xa)
        canContinue = !self->mpGame->mPlanetName.empty() || IsCheating();
    if (self->mState == 2)
        canContinue = IsCheating();
    if (self->mState == 3) {
        if (!IsCheating())
            canContinue = self->mpGame->mField4c != 0;
        else
            canContinue = true;
    }
    if (self->mState == 8 || self->mState == 9) {
        if (!IsCheating())
            canContinue = ((::cGalaxyGameEntryUIStateMachine*)this)->CanPlay();
        else
            canContinue = true;
    }

    bool canStart = true;
    cNavigationWindow* const first = self->Window(0x59461b0);
    if (IsWindowChecked(first)) {
        cNavigationWindow* const second = self->Window(0x59461b2);
        if (IsWindowChecked(second))
            canStart = false;
    }
    if (cNavigationWindow* const start = self->Window(0x59434c1))
        start->SetFlag(2, canStart);

    if (self->mpGame && self->mState == 4) {                                               // naming the game
        cNavigationWindow* const field = self->Window(0x5400fa5);
        cNavigationText* const text = field ? field->AsInterface(0xcf428691) : 0;
        if (IsPlanetNameUsed(self->mpGame->mName.c_str())) {                                      // the name is taken
            canContinue = false;
            text->SetColor(0, 0xffff0000);
            self->Window(0x5f0fca5)->SetFlag(1, true);
        } else {
            canContinue = true;
            text->SetColor(0, 0xff000000);
            self->Window(0x5f0fca5)->SetFlag(1, false);
        }
        if (text->GetLength() == 0) {
            canContinue = false;
            self->Window(0x6777671)->SetFlag(1, true);
        } else {
            self->Window(0x6777671)->SetFlag(1, false);
        }
    } else {
        self->Window(0x5f0fca5)->SetFlag(1, false);
    }

    const unsigned tab = ((GalaxyUI*)this)->FUN_00deefb0(self->mState);
    if (tab)
        self->Window(tab)->SetFlag(2, true);
    self->Window(0x5944088)->SetFlag(1, canContinue);
    self->Window(0x5384d05)->SetFlag(2, canContinue);
    self->Window(0x5951103)->SetFlag(2, canContinue);
    self->Window(0x684d4d7)->SetFlag(1, canContinue);
    self->Window(0x5933fe0)->SetFlag(2, canGoBack);
}
}  // namespace SP

void* __cdecl FUN_004010a0(void);                      // 0x004010a0 (returns the name generator)
class cSPNameGenerator_s005e_cf80 {
public:
    void* GetName(void* out, u32 key);                             // 0x005ecf80
};

struct NameString_s00df_fc80 {
    u32 mpBegin;
    u32 mpEnd;
    u32 mpCap;
    u32 mnPadC;
    NameString_s00df_fc80& operator=(const NameString_s00df_fc80& other)
    {
        if (&other != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)(((wchar_t const*)(other.mpBegin))), (wchar_t const*)(((wchar_t const*)(other.mpEnd))));
        return *this;
    }
    ~NameString_s00df_fc80()
    {
        if ((s32)((mpCap - mpBegin) & 0xfffffffe) > 2 && mpBegin != 0)
            op_del_array((void*)mpBegin);
    }
};

// @ 0x00defc00
namespace SP {
NameString_s00df_fc80 __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::FUN_00defc00()
{
    NameString_s00df_fc80 out;
    out.mpBegin = (int)gEmptyString16;
    out.mpEnd = (int)gEmptyString16;
    out.mpCap = (int)(gEmptyString16 + 1);
    u32 text;
    do {
        WString16 key;
        EaString16* found =
            (EaString16*)((cSPNameGenerator_s005e_cf80*)NameGenerator())->GetName(&key.mpBegin, 0x7e1310a);
        if (found != (EaString16*)&out)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&out)->assign((wchar_t const*)(((wchar_t const*)(found->mpBegin))), (wchar_t const*)(((wchar_t const*)(found->mpEnd))));
        if ((s32)((key.mpCap - key.mpBegin) & 0xfffffffe) > 2 && key.mpBegin != 0)
            op_del_array((void*)key.mpBegin);
    text = out.mpBegin;
    } while (IsPlanetNameUsed((const wchar_t*)text));
    return out;
}
}  // namespace SP

// @ 0x00defc80
namespace SP {
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::MakeRandomName()
{
    char* self = (char*)this;
    if (*(void**)(self + 0x628) != 0) {
        *(NameString_s00df_fc80*)*(void**)(self + 0x628) = FUN_00defc00();

        IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)(self + 0x28))->FindWindowByID(0x5400fa5, 1));
        if (w != 0) {
            IWindow_s00df_9650* o = (IWindow_s00df_9650*)w->Slot0C(0xcf428691);
            if (o != 0)
                o->Slot60((void*)(*(NameString_s00df_fc80**)(self + 0x628))->mpBegin, 0);
        }
    }
}
}  // namespace SP

struct SummaryTextServices {
    PV8
    virtual SummaryTextServices* Slot20();
    PV2
    virtual void Slot2C(const wchar_t* pText, NameString_s00df_fc80* pOut);
    PV
    virtual void Slot34(const wchar_t* pText, int32_t nFlags);
};

// @ 0x00defd10
namespace SP {
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::SetStateSummaryText(
    int32_t nField, uint32_t nKey, const wchar_t* pText)
{
    cString text(0x2b7a0311, nKey, 0);
    ((SummaryTextServices*)FUN_0067de40())->Slot20()->Slot34(pText, 0);

    NameString_s00df_fc80 detokenized;
    detokenized.mpBegin = (int)gEmptyString16;
    detokenized.mpEnd = (int)gEmptyString16;
    detokenized.mpCap = (int)(gEmptyString16 + 1);
    ((SummaryTextServices*)FUN_0067de40())->Slot20()->Slot2C(text.c_str(), &detokenized);
    FUN_00def750(nField, detokenized.mpBegin);
}
}  // namespace SP

namespace SP { class cPollinator; extern "C" cPollinator* Pollinator_0067cb30(); }     // 0x0067cb30
template <class T> static __forceinline const T& MinRef_00defdd0(const T& a, const T& b) { return b < a ? b : a; }
// ---- types of the asset query in 0x00defdd0 and 0x00df2a60
struct AssetFilter_df2a60;
enum AssetNotEqual_00defdd0 { kNotEqual_00defdd0 = 0 };
struct AssetFilterList_df2a60 {             // children of a filter
    AssetFilter_df2a60* mpBegin;
    AssetFilter_df2a60* mpEnd;
    AssetFilter_df2a60* mpCapacity;
    int mnAllocator[2];
    inline ~AssetFilterList_df2a60();
};
struct AssetFilter_df2a60 {
    int mnData[4];
    AssetFilterList_df2a60 mChildren;       // +0x10
    AssetFilter_df2a60(int nMode);                                          // 0x00558830
    AssetFilter_df2a60(uint32_t nProperty, int nEqual, uint32_t nValue);    // 0x00558960
    AssetFilter_df2a60(uint32_t nProperty, AssetNotEqual_00defdd0 nNotEqual, uint32_t nValue);   // 0x00558a20
    ~AssetFilter_df2a60() {}                                                // 0x006066f0
};
inline void DestroyFilters_df2a60(AssetFilter_df2a60* first, AssetFilter_df2a60* last)
{
    for (; first < last; ++first)
        first->~AssetFilter_df2a60();
}
inline AssetFilterList_df2a60::~AssetFilterList_df2a60()
{
    DestroyFilters_df2a60(mpBegin, mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1])
        operator_delete_array(mpBegin);
}
struct KeyList_df2a60 : KeyVec {
    int mnAllocator[2];
    KeyList_df2a60() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    ~KeyList_df2a60()
    {
        for (Key* p = mpBegin; p < mpEnd; ++p)
            p->~Key();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete_array(mpBegin);
    }
};
struct AssetDatabase_df2a60 {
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
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void FindMatches(KeyVec* pKeys, ...);       // +0x34
};
struct GalaxyTheme_00defdd0 {                   // 0x70 bytes
    const wchar_t* mpText;                      // +0x00
    int            mWords04[5];
    const wchar_t* mpTitle;                     // +0x18
    int            mWords1c[18];
    uint32_t       mID;                         // +0x64
    int            mKind;                       // +0x68
    int            mWord6c;
};
struct GalaxyThemes_00defdd0 { GalaxyTheme_00defdd0* mpBegin; GalaxyTheme_00defdd0* mpEnd; };
struct GalaxyTelemetry_00defdd0 {
    char mData[0xb4];
    GalaxyThemes_00defdd0 mSavedThemes;         // +0xb4
    int  mWordsbc[3];
    GalaxyThemes_00defdd0 mThemes;              // +0xc8
};
struct GalaxyGameInfo_00defdd0 { char mData[0xb0]; uint32_t mThemeID; };          // +0xb0
struct ThemeButton_00defdd0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void SetFlag(int flag, bool value); };      // +0x7c
struct ThemeScreen_00defdd0 {                   // the state machine, as SelectTheme sees it
    char        mData[0x28];
    cSPUILayout mLayout;                        // +0x28
    char        mData40[0x628 - 0x28 - sizeof(cSPUILayout)];
    GalaxyGameInfo_00defdd0* mpGameInfo;        // +0x628
    __forceinline void ShowWindow(uint32_t id, bool shown) { ((ThemeButton_00defdd0*)mLayout.FindWindowByID(id, true))->SetFlag(1, shown); }
};

static __forceinline void FindThree_00defdd0(AssetDatabase_df2a60* database, KeyVec& keys, const AssetFilter_df2a60& first, const AssetFilter_df2a60& second, const AssetFilter_df2a60& last)
{
    database->FindMatches(&keys, first, second, last);
}

// @ 0x00defdd0
namespace SP {
// Picks the theme of a new game: none, or the entry of the theme list. A chosen theme fills the icon row with its creatures.
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::SelectTheme(uint32_t theme)
{
    ThemeScreen_00defdd0* const screen = (ThemeScreen_00defdd0*)this;
    if (theme == 0) {
        screen->mpGameInfo->mThemeID = 0;
        ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->ResetThemeIcons();
        cString text(0x2b7a0311, 0x5b08761, 0);
        SetStateSummaryText(6, 0x5b08741, text.c_str());
        screen->ShowWindow(0x57f74f6, false);
        screen->ShowWindow(0x5beb40d, true);
        return;
    }
    screen->ShowWindow(0x57f74f6, true);
    screen->ShowWindow(0x5beb40d, false);
    --theme;
    const GalaxyThemes_00defdd0* themes = &((GalaxyTelemetry_00defdd0*)Pollinator_0067cb30())->mThemes;
    if (themes) {
        const uint32_t count = themes->mpEnd - themes->mpBegin;
        if (theme >= count) {
            theme -= count;
            themes = &((GalaxyTelemetry_00defdd0*)Pollinator_0067cb30())->mSavedThemes;
        }
        if (themes && themes->mpBegin != themes->mpEnd) {
            const GalaxyTheme_00defdd0* const chosen = themes->mpBegin + theme;
            if (chosen->mKind == 2)
                SetStateSummaryText(6, 0x5b08741, chosen->mpText);
            else
                SetStateSummaryText(6, 0x5b08741, chosen->mpTitle);
            screen->mpGameInfo->mThemeID = chosen->mID;
        }
    }
    if (screen->mpGameInfo->mThemeID) {
        KeyList_df2a60 keys;
        FindThree_00defdd0((AssetDatabase_df2a60*)ObjectTemplateDB(), keys, AssetFilter_df2a60(0x3cc89b1, 0, screen->mpGameInfo->mThemeID),
                           AssetFilter_df2a60(0x2dd90af, kNotEqual_00defdd0, 0x366a930d), AssetFilter_df2a60(0));
        if (keys.mpBegin != keys.mpEnd) {
            ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->ResetThemeIcons();
            uint32_t i = 0;
            const uint32_t count = keys.mpEnd - keys.mpBegin;
            for (; i < MinRef_00defdd0(gNumThemeIcons, count); ++i) {
                Key key = keys.mpBegin[i % count];
                key.mnB = 0x2f7d0004;
                ((GalaxyUI*)this)->FUN_00dee800(0x57f74f6 + i, (uint32_t)&key);
            }
        }
    }
}
}  // namespace SP

// @ 0x00df00b0
namespace SP {
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::FillComboBoxes()
{
    cString_s00df_00b0 text;
    int nKind = *(int*)(*(int*)((char*)this + 0x628) + 0xa0);
    switch (nKind) {
    case 0:
        text = cString_s00df_00b0(0x2b7a0311, 0x5b08772, 0);
        break;
    case 1:
        text = cString_s00df_00b0(0x2b7a0311, 0x5b08773, 0);
        break;
    case 2:
        text = cString_s00df_00b0(0x2b7a0311, 0x5b08774, 0);
        break;
    }

    int idx = *(int*)(*(int*)((char*)this + 0x628));
    (void)idx;
    int idxp = *(int*)((char*)this + 0x628);
    if (idxp != 0 && *(int*)(idxp + 0xa8) != 6)
        SetStateSummaryText(5, 0x5b08775, text.c_str());
}
}  // namespace SP

struct SpecialityGame {                                      // the game being set up
    uint8_t mPad00[0x4c];
    Key     mCreature;                                       // +0x4c
    uint8_t mPad58[0x64 - 0x58];
    Key     mVehicle;                                        // +0x64
    Key     mBuilding;                                       // +0x70
    uint8_t mPad7c[0x90 - 0x7c];
    int     mSpeciality;                                     // +0x90
    uint8_t mPad94[0xa4 - 0x94];
    int     mStage;                                          // +0xa4
    int     mType;                                           // +0xa8, 6 is none
    uint8_t mPadac[4];
    void*   mpPlanet;                                        // +0xb0
};
struct SpecialityStage {                                     // 0xc0 each
    uint8_t  mPad00[0x8c];
    uint32_t mSummaryKey;                                    // +0x8c
    uint8_t  mPad90[0xc0 - 0x90];
};
struct SpecialityScreen {                                    // cGalaxyGameEntryUIStateMachine
    uint8_t         mPad00[0x74];
    int             mState;                                  // +0x74
    uint8_t         mPad78[0x84 - 0x78];
    SpecialityStage mStages[7];                              // +0x84
    uint8_t         mPad5c4[0x5ec - 0x5c4];
    uint32_t        mPanel;                                  // +0x5ec
    uint8_t         mPad5f0[0x628 - 0x5f0];
    SpecialityGame* mpGame;                                  // +0x628
    __forceinline uint32_t GetButton()                       // the button of the step the screen is at, or 0
    {
        if (mpGame) {
            const int type = mpGame->mType;
            if (type != 6) {
                Record* const stage = (Record*)&mStages[type];
                return stage->GetButton(mState);
            }
        }
        return 0;
    }
};

// @ 0x00df0190
// Shows what the chosen speciality does.
namespace SP {
void __thiscall cGalaxyGameEntryUIStateMachine_s00de_f400::UpdateSpecialitySummaryText()
{
    SpecialityScreen* const self = (SpecialityScreen*)this;
    cString text;
    switch (self->mpGame->mSpeciality) {
    case 0:
        text = cString(0x2b7a0311, 0x5b08730, 0);
        break;
    case 1:
        text = cString(0x2b7a0311, 0x5b08732, 0);
        break;
    case 2:
        text = cString(0x2b7a0311, 0x5b08731, 0);
        break;
    }
    if (self->mpGame && self->mpGame->mType != 6) {
        SpecialityStage* const stage = &self->mStages[self->mpGame->mType];
        SetStateSummaryText(7, stage->mSummaryKey, text.c_str());
    }
}
}  // namespace SP

// @ 0x00df0280
// Shows one of the screen's panels in place of the others, and fills it in.
void __thiscall SP::cGalaxyGameEntryUIStateMachine_s00df_0280::ShowPanel(uint32_t panel)
{
    cNavigationScreen* const self = (cNavigationScreen*)this;
    SpecialityScreen* const screen = (SpecialityScreen*)this;
    screen->mPanel = panel;
    cSPUILayout* const layout = (cSPUILayout*)self->mLayout;
    for (uint32_t i = 0; i < 11; ++i) {
        if (((cNavigationWindow*)layout->FindWindowByID(gWindowIdTable[i], 1)))
            ((cNavigationWindow*)layout->FindWindowByID(gWindowIdTable[i], 1))->SetFlag(1, false);
    }
    self->Window(0x5812792)->SetFlag(1, true);
    if (panel == 0x5385d73) {
        self->Window(0x5944300)->SetFlag(1, false);
        self->Window(0x5944089)->SetFlag(1, false);
    } else {
        self->Window(0x5944300)->SetFlag(1, true);
    }
    if (panel != 0x66108e1) {
        cNavigationWindow* const window = self->Window(0x669f710);
        if (window)
            window->SetFlag(1, false);
    }
    switch (panel) {
    case 0x5385d5b:
        if (screen->mpGame->mpPlanet == 0) {
            ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)this)->PopulateContextMenu();
            cString text(0x2b7a0311, 0x5b08761, 0);
            ((cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->SetStateSummaryText(6, 0x5b08741, text.c_str());
        }
        break;
    case 0x5385dc7:
        ((cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->UpdateSpecialitySummaryText();
        break;
    case 0x5385e09: {
        cNavigationWindow* const window = self->Window(0x5400fa5);
        if (window) {
            cNavigationText* const text = window->AsInterface(0xcf428691);
            if (text)
                text->SetText(self->mpGame->mName.c_str(), 0);
        }
        ((cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->SetStateSummaryText(4, 0x5b08740, self->mpGame->mName.c_str());
        break;
    }
    case 0x5385d73:
    case 0x5942b08:
        ((::cGalaxyGameEntryUIStateMachine*)this)->ResetButtons();
        break;
    case 0x6775b6a:
        ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->FUN_00decd10(screen->mpGame->mStage);
        break;
    case 0x66108e1:
        ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->ShowAssetButtonsForLevel(screen->mpGame->mStage);
        ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->FUN_00decd10(screen->mpGame->mStage);
        break;
    case 0x5945038:
        ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->ShowAssetButtonsForLevel(screen->mpGame->mStage);
        break;
    }
    cNavigationWindow* const from = self->Window(0x5385d73);
    cNavigationWindow* const to = self->Window(panel);
    if (from != to) {
        const cNavigationArea area(from->GetArea());
        to->SetArea(area);
    }
    self->Window(panel)->SetFlag(1, true);
    ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->HighlightPanelButton(screen->GetButton());
}

// @ 0x00df0670
// Goes to a step of setting up a game.
void __thiscall SP::cGalaxyGameEntryUIStateMachine_s00df_0280::SetCurrentState(int32_t state)
{
    cNavigationScreen* const self = (cNavigationScreen*)this;
    if (state == self->mState)
        return;
    self->mState = state;
    if (self->Window(0x5b1ba99))
        self->Window(0x5b1ba99)->SetFlag(1, true);
    switch (self->mState) {
    case 0:
        ((cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->SetupStartState();
        ((::cGalaxyGameEntryUIStateMachine*)this)->ShowSkin(0);
        break;
    case 1:
        ShowPanel(0x5385d73);
        ((::cGalaxyGameEntryUIStateMachine*)this)->ShowSkin(0);
        if (self->Window(0x5b1ba99))
            self->Window(0x5b1ba99)->SetFlag(1, false);
        break;
    case 2:
        ShowPanel(0x6775b6a);
        break;
    case 3:
        ShowPanel(0x66108e1);
        break;
    case 5:
        ShowPanel(0x6148f13);
        ((cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->FillComboBoxes();
        break;
    case 6:
        ShowPanel(0x5385d5b);
        break;
    case 7:
        ShowPanel(0x5385dc7);
        ((cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->UpdateSpecialitySummaryText();
        break;
    case 8:
    case 9:
        ShowPanel(0x5945038);
        break;
    case 10:
        ShowPanel(0x7d258bb);
        break;
    case 4:
        ShowPanel(0x5385e09);
        break;
    case 11:
        ShowPanel(0x5946370);
        break;
    case 12:
        if (cInterfaceState* const camera = (cInterfaceState*)g_pGalaxyGameEntryUI->mpCamera)
            camera->PushMatrix((const cSPVector3*)((char*)self->mpGame + 0x80));
        break;
    }
    if (self->Window(0x5384881))
        ((cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->UpdateNavigationControls();
}

struct DeclareParam;
extern "C" bool FUN_004eb930(const DeclareParam& a, const DeclareParam& b) throw(...);   // 0x004eb930
static __forceinline bool operator==(const Key& a, const Key& b) { return a.mnA == b.mnA && a.mnB == b.mnB && a.mnC == b.mnC; }
static __forceinline bool SameKey(const Key& a, const Key& b) { return FUN_004eb930((const DeclareParam&)a, (const DeclareParam&)b); }
static __forceinline Key NoAsset() { Key key; key.mnA = 0; key.mnB = 0; key.mnC = 0; return key; }

// @ 0x00df0830
// Forgets an asset of the game when it is deleted, and goes back to the step that picks it.
void SP::cGalaxyGameEntryUIStateMachine_s00df_0280::OnAssetRemoved(const Key& key)
{
    SpecialityScreen* const self = (SpecialityScreen*)this;
    SpecialityGame* game;
    if (self->mState && (game = self->mpGame) != 0) {
        Record* const stage = (Record*)&self->mStages[self->mpGame->mStage];
        cGalaxyGameEntryUIStateMachine_s00de_c7c0* const buttons = (cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this;
        if (self->mpGame->mCreature == key) {
            game->mCreature = NoAsset();
            buttons->ResetAssetButtons(false, true, false);
            if (stage->FUN_00deed00(2))
                SetCurrentState(2);
            else if (stage->FUN_00deed00(3))
                SetCurrentState(3);
        } else if (game->mVehicle == key) {
            game->mVehicle = NoAsset();
            buttons->ResetAssetButtons(false, false, true);
            if (stage->FUN_00deed00(8))
                SetCurrentState(8);
            else if (stage->FUN_00deed00(9))
                SetCurrentState(9);
        } else if (SameKey(game->mBuilding, key)) {
            game->mBuilding = NoAsset();
            buttons->ResetAssetButtons(true, false, false);
            if (stage->FUN_00deed00(8))
                SetCurrentState(8);
            else if (stage->FUN_00deed00(9))
                SetCurrentState(9);
        }
        ((cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->UpdateNavigationControls();
    }
}

// @ 0x00df0980
void __thiscall SP::cGalaxyGameEntryUIStateMachine_s00df_0280::FUN_00df0980()
{
    SP::cGalaxyStateMachine* pMachine = mpStateMachine;
    pMachine->SetCurrentState(0);
    ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)mpStateMachine)->TearDownUI();
}

struct RefObject_df09a0 {
    virtual void AddRef();
    virtual void Release();
};
struct RefPtr_df09a0 {
    RefObject_df09a0* mpObject;
    RefPtr_df09a0() : mpObject(0) {}
    ~RefPtr_df09a0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct PlanetPickMessage_df09a0 {
    uint8_t pad00[0x10];
    uint32_t mKey[3];       // +0x10 resource key
    bool mbHandled;         // +0x1c
};

// @ 0x00df09a0
bool SP::cGalaxyGameEntryUIStateMachine_s00df_0280::FUN_00df09a0(uint32_t messageID, void* pMessage)
{
    switch (messageID) {
    case 0x5120263:
        mbPendingReset = true;
        return true;
    case 0x3b60b3ad: {
        // retail builds (and conditionally releases) an empty ref-pointer temporary on the null arm
        PlanetPickMessage_df09a0* msg = !pMessage ? (PlanetPickMessage_df09a0*)RefPtr_df09a0().mpObject
                                                  : (PlanetPickMessage_df09a0*)pMessage;
        if (msg && !msg->mbHandled)
            ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)mpStateMachine)->PickPlanet(msg->mKey);
        return true;
    }
    case 0x99eda4cd: {
        cGalaxyGameEntryUIStateMachine_s00de_d5a0* machine = (cGalaxyGameEntryUIStateMachine_s00de_d5a0*)mpStateMachine;
        if (machine && machine->mFlowState != 0)
            machine->ShowPlanetModel();
        return true;
    }
    }
    return false;
}

// @ 0x00df0a40
void __thiscall cGalaxyGameEntryMode::FUN_00df0a40(uint32_t arg)
{
    FUN_00e00760(arg);
    cGalaxyGameEntryUIStateMachine_s00de_d5a0* sm = mpStateMachine;
    if (sm->mFlowState != 0) {
        EA::UTFWin::IWindow* w = sm->mLayout.FindWindowByID(0x5384881, 1);
        w->SetFlag(1, 1);
        ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)sm)->UpdateNavigationControls();
        gkGUI_PanelIDs->ShowPublish(1);
    }
    EA::UTFWin::IWindow* w2 = ((cSPUILayout*)((char*)gkGUI_PanelIDs + 0x144))->FindWindowByID(0x615a5ff, true);
    if (w2 != 0)
        w2->SetFlag(1, 0);
    ((GlobalUI*)*(void**)((char*)gkGUI_PanelIDs + 0x184))->SetVisibility(0);
    ((cGalaxyGameEntryMode_s00de_d5a0*)this)->RefreshNotifyAttackToggle();
}

struct PairPos { PairPos(const PairPos& x); };                // 0x009337f0
struct RehashAnswer { bool mbRehash; uint32_t mnBuckets; };
static __forceinline uint32_t HashText(const wchar_t* p)
{
    uint32_t hash = 0x811c9dc5;
    uint32_t c;
    while ((c = (uint16_t)*p++) != 0)
        hash = (hash * 0x1000193) ^ c;
    return hash;
}

// @ 0x00df0ad0
eastl::hash_map_string16_uint::insert_return_type eastl::hash_map_string16_uint::DoInsertValue(const value_type& value, true_type)
{
    const uint32_t hash = HashText((const wchar_t*)value.first.mpBegin);
    const uint32_t count = mnBucketCount;
    uint32_t bucket = hash % count;
    __assume(bucket < count);
    hash_node_s00df_47b0** const slot = &mpBucketArray[bucket];
    hash_node_s00df_47b0* node = *slot;
    while (node && !((bool (__cdecl*)(const value_type&, hash_node_s00df_47b0*))Locale_MakeLocaleAvailable)(value, node))
        node = node->mpNext;
    if (!node) {
        RehashAnswer answer;
        const uint32_t elements = mnElementCount;
        __assume(elements != 0xffffffff);
        ((PoolRehashPolicy*)&mRehashPolicy)->GetRehashRequired((unsigned char*)&answer, mnBucketCount, elements, 1);
        hash_node_s00df_47b0* const added = (hash_node_s00df_47b0*)::operator new(sizeof(hash_node_s00df_47b0), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        if (added)
            new ((void*)added) PairPos((const PairPos&)value);
        added->mpNext = 0;
        if (answer.mbRehash) {
            bucket = hash % answer.mnBuckets;
            DoRehash(answer.mnBuckets);
        }
        added->mpNext = mpBucketArray[bucket];
        mpBucketArray[bucket] = added;
        ++mnElementCount;
        return insert_return_type(added, mpBucketArray + bucket, true);
    }
    return insert_return_type(node, slot, false);
}

struct __declspec(novtable) GalaxyFlowBase_00df0c00 { virtual int OnState(); };
struct GalaxyFlowListener_00df0c00 { virtual int OnMessage(); };
struct GalaxyFlowWinProc_00df0c00 { virtual int HandleUIMessage(); };
struct GalaxyFlowRefCount_00df0c00 {
    int mnRefCount;
    GalaxyFlowRefCount_00df0c00() : mnRefCount(0) {}
    virtual int AddRef();
};
struct GalaxyFlowRef_00df0c00 { void* mpObject; GalaxyFlowRef_00df0c00() : mpObject(0) {} };
struct GalaxyFlowKey_00df0c00 { uint32_t mInstance, mType, mGroup; GalaxyFlowKey_00df0c00() : mInstance(0), mType(0), mGroup(0) {} };
struct GalaxyFlowVector_00df0c00 {              // eastl::vector
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int   mAllocator[2];
    GalaxyFlowVector_00df0c00() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct GalaxyFlowPolicy_00df0c00 { float mfMaxLoad; float mfGrowth; uint32_t mnNextResize; GalaxyFlowPolicy_00df0c00() : mfMaxLoad(1.0f), mfGrowth(2.0f), mnNextResize(0) {} };
struct GalaxyFlowMap_00df0c00 {                 // eastl::hash_map
    int      mFunctors;
    void**   mpBuckets;                         // +0x04
    uint32_t mnBucketCount;                     // +0x08
    uint32_t mnElementCount;                    // +0x0c
    GalaxyFlowPolicy_00df0c00 mPolicy;          // +0x10
    int      mAllocator;                        // +0x1c
    GalaxyFlowMap_00df0c00() : mnBucketCount(0), mnElementCount(0)
    {
        mnBucketCount = 1;
        mpBuckets = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mPolicy.mnNextResize = 0;
    }
};
struct GalaxyFlowNode_00df0c00 { GalaxyFlowNode_00df0c00* mpRight; GalaxyFlowNode_00df0c00* mpLeft; GalaxyFlowNode_00df0c00* mpParent; int mColor; };
struct GalaxyFlowTree_00df0c00 {                // eastl::rbtree
    int                      mCompare;
    GalaxyFlowNode_00df0c00  mAnchor;           // +0x04
    int                      mnSize;            // +0x14
    int                      mAllocator;
    GalaxyFlowTree_00df0c00() : mAnchor()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        *(char*)&mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct GalaxyFlowPanel_00df0c00 {               // one of the six new game panels, 0xc0 bytes
    GalaxyFlowMap_00df0c00    mMap00;           // +0x00
    GalaxyFlowMap_00df0c00    mMap20;           // +0x20
    GalaxyFlowMap_00df0c00    mMap40;           // +0x40
    GalaxyFlowVector_00df0c00 mList60;          // +0x60
    GalaxyFlowVector_00df0c00 mList74;          // +0x74
    int                       mWords88[14];
};
struct GalaxyFlow_00df0c00 : GalaxyFlowBase_00df0c00, GalaxyFlowListener_00df0c00, GalaxyFlowWinProc_00df0c00, GalaxyFlowRefCount_00df0c00 {
    GalaxyFlowRef_00df0c00    mRefs[5];         // +0x014
    cSPUILayout               mLayout;          // +0x028
    GalaxyFlowTree_00df0c00   mTree40;          // +0x040
    GalaxyFlowVector_00df0c00 mList5c;          // +0x05c
    int                       mWord70;
    int                       mWord74, mWord78, mWord7c;    // +0x074
    bool                      mbFlag80;         // +0x080
    bool                      mbFlag81;         // +0x081
    GalaxyFlowPanel_00df0c00  mPanels[6];       // +0x084
    int                       mWord504;
    GalaxyFlowKey_00df0c00    mKey508;          // +0x508
    GalaxyFlowKey_00df0c00    mKey514;          // +0x514
    GalaxyFlowTree_00df0c00   mTree520;         // +0x520
    GalaxyFlowTree_00df0c00   mTree53c;         // +0x53c
    GalaxyFlowTree_00df0c00   mTree558;         // +0x558
    GalaxyFlowTree_00df0c00   mTree574;         // +0x574
    GalaxyFlowTree_00df0c00   mTree590;         // +0x590
    GalaxyFlowTree_00df0c00   mTree5ac;         // +0x5ac
    GalaxyFlowTree_00df0c00   mTree5c8;         // +0x5c8
    GalaxyFlowKey_00df0c00    mKey5e4;          // +0x5e4
    EA::Stopwatch             mTimer;           // +0x5f0
    GalaxyFlowKey_00df0c00    mKey608;          // +0x608
    GalaxyFlowKey_00df0c00    mKey614;          // +0x614
    GalaxyFlowRef_00df0c00    mRef620;          // +0x620
    GalaxyFlowRef_00df0c00    mRef624;          // +0x624
    void*                     mpGameInfo;       // +0x628
    GalaxyFlow_00df0c00();
    virtual int OnState();
    virtual int OnMessage();
    virtual int HandleUIMessage();
    virtual int AddRef();
};
typedef char GalaxyFlowSize_00df0c00[sizeof(GalaxyFlow_00df0c00) == 0x630 ? 1 : -1];

// @ 0x00df0c00
// cGalaxyGameEntryUIStateMachine's constructor
GalaxyFlow_00df0c00::GalaxyFlow_00df0c00()
    : mWord74(0), mWord78(0), mWord7c(0), mbFlag80(true), mbFlag81(false), mTimer(0, false), mpGameInfo(0)
{
    mTimer.SetUnits(4);
}

// @ 0x00df0f20
void __cdecl FUN_00df0f20()
{
}

// The ids of the property lists of one group: SP::sp_vector frees its block only when the word in front of it is set.
struct ListIds_00df1ba0 : eastl::vector_s00df_10d0<uint32_t> { uint32_t mAllocatorWord; };

// @ 0x00df1ba0
namespace SP {
// Fills the combo box with the names of the starter worlds and remembers their ids. A world still in the works is starred.
bool cGalaxyGameEntryUIStateMachine_s00df_10d0::FillStarterWorldCombo(EA::UTFWinControls::IWinComboBox_s00df_10d0* combo)
{
    if (combo == 0)
        return false;

    if (!AppSystem_s00df_10d0()->IsFeatureEnabled()) {
        combo->ToWindow()->SetFlag(1, false);
        return false;
    }

    EA::AutoRefCount<cPropertyList> propList;
    if (PropertyManager()->GetPropertyList(gNewGameFlowPropListID, 0, propList.AsPPTypeParam()))
        combo->ToWindow()->SetFlag(1, gbFlag16a0d60);

    combo->RemoveAll();
    gpGGEGlobal->mStarterWorlds.clear();

    ListIds_00df1ba0 ids;
    PropertyManager_s00df_10d0()->GetInstanceIDs(0xe38475d9, ids);

    const uint32_t count = ids.getSize();
    for (uint32_t i = 0; i < count; ++i) {
        EA::AutoRefCount<cPropertyList> world;
        if (PropertyManager()->GetPropertyList(ids[i], 0xe38475d9, world.AsPPTypeParam())) {
            string16_s00df_10d0 name;
            if (GetPropertyAsString16((const cPropList*)world.get(), 0x121a6dca, &name)) {
                Property_s00df_10d0* prop;
                if (world && ((cPropList*)world.get())->GetProperty(0xea288a88, prop) && prop->mType == 1 && *prop->GetValueBool()) {
                    string16_s00df_10d0 text(name);
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)&name)->sprintf(kWStr_starLs, text.c_str());
                }
                combo->AddItem(name.c_str());
                gpGGEGlobal->mStarterWorlds.push_back(ids[i]);
            } else {
                // the original renders a numeric fallback here and drops the result
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&name)->sprintf(kWStr_0x08d, ids[i]);
            }
        }
    }
    return true;
}
}  // namespace SP

static inline const Key* FindKey(const Key* first, const Key* last, const Key& key)
{
    while (first != last && !(*first == key))
        ++first;
    return first;
}
static __forceinline void AppendKey(KeyVec& keys, const Key& key)
{
    if (keys.mpEnd < keys.mpCap)
        new (keys.mpEnd++) Key(key);
    else
        keys.DoInsertKey(keys.mpEnd, key);
}

// @ 0x00df1e70
// Keeps only the keys that belong to the theme of the new game, unless none of them does.
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::GetRandomKey(KeyVec* pKeys)
{
    KeyList_df2a60 matches;
    KeyList_df2a60 filtered;

    if (mpModel->mnFieldB0 != 0) {
        ((AssetDatabase_df2a60*)ObjectTemplateDB())->FindMatches(&matches, AssetFilter_df2a60(0x3cc89b1, 0, mpModel->mnFieldB0), AssetFilter_df2a60(0));

        for (uint32_t i = 0; i < (uint32_t)(pKeys->mpEnd - pKeys->mpBegin); ++i) {
            const Key& key = pKeys->mpBegin[i];
            if (FindKey(matches.mpBegin, matches.mpEnd, key) != matches.mpEnd)
                AppendKey(filtered, key);
        }

        if (filtered.mpBegin != filtered.mpEnd)
            *pKeys = filtered;
    }
}

// the wide string as its default constructor and destructor compile
struct EmptyString16 : cWStr {
  int mAllocator;
  EmptyString16() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
  ~EmptyString16() {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      operator_delete_array(mpBegin);
  }
};

// @ 0x00df2080
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::UpdateSummaryCreatureName()
{
    if (mpModel == nullptr)
        return;

    int32_t nValue = 0;

    if (mpModel->mnFieldA4 == 0) {
        switch (FUN_00dee890(&mpModel->mKey4C)) {
        case 0:
            nValue = 2;
            break;
        case 1:
            nValue = 1;
            break;
        case 2:
            nValue = 0;
            break;
        }
    } else {
        SP::cSpeciesProfile* pProfile = (SP::cSpeciesProfile*)
            ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((EA::ResourceMan::Key const&)mpModel->mKey4C);
        if (pProfile != nullptr) {
            EmptyString16 name;
            pProfile->GetUiName((eastl::basic_string<wchar_t, eastl::allocator>&)name);
            SetStateSummaryText(8, 0x5b08744, (uint16_t*)name.mpBegin);

            const bool bHerb = pProfile->herbivore_level > 0;
            const bool bCarn = pProfile->carnivore_level > 0;
            if (bHerb && !bCarn)
                nValue = 2;
            else if (!bHerb)
                nValue = 1;
        }
    }

    cUIWindow_s00df_1e70* pWindow = mLayout.FindWindowByID(0x62f1f94, 1);
    if (pWindow != nullptr)
        pWindow->Show(1, mpModel != nullptr);

    pWindow = mLayout.FindWindowByID(0x62d8b12, 1);
    if (pWindow != nullptr) {
        cUIWindow_s00df_1e70* pChild = pWindow->FindChild(0x106f146);
        if (pChild != nullptr)
            pChild->mPropertyList.SetInt(nValue);
    }
}

// What the asset browser is told with a selection: the button and two 16-bit flags.
struct cAssetSelectParam {
    uint32_t mCommand;
    uint16_t mFlag04;
    uint16_t mFlag06;
    cAssetSelectParam(uint32_t command, uint16_t flag04, uint16_t flag06)
    {
        mFlag06 = flag06;
        mFlag04 = flag04;
        mCommand = command;
    }
};
// @ 0x00df21d0
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::OnAssetBrowserSelection(Key* pKey)
{
    if (mpModel == nullptr)
        return;

    cNewGameModePanel_s00df_1e70* pPanel = &maModePanels[mpModel->mnFieldA4];
    int32_t nWindowID = 0;
    int32_t nDrawableID = 0;

    if (pKey->mnA == 0 || !((SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->FUN_00ded0b0(pKey))
        return;

    switch (mnPendingAssetAction) {
    case 0x5404617:
        mpModel->mKey70 = *pKey;
        nDrawableID = 0x5b73f5b;
        nWindowID = pPanel->mnWindowIDA8;
        ((cGalaxyGameEntryUIStateMachine*)this)->UpdateLocks();
        break;
    case 0x54045e3: {
        mpModel->mKey64 = *pKey;
        nDrawableID = 0x5b745cc;
        nWindowID = pPanel->mnWindowIDA4;
        cAssetSelectParam param(0x5cc02f6, 1, 0);
        ((cGalaxyGameEntryUIStateMachine*)this)->UpdateLocks();
        UIEventQueue()->OnCommand(0x5cc02f6);
        UIEventQueue()->OnSelect(pKey, (Key*)&param);
        break;
    }
    case 0x54045ce: {
        mpModel->mKey4C = *pKey;
        nDrawableID = 0x5b744bc;
        Key drawable = *pKey;
        drawable.mnB = 0x2f7d0004;
        ((SP::GalaxyUI*)this)->FUN_00dee770(0x65fbfa0, &drawable);
        nWindowID = pPanel->mnWindowIDA0;
        UpdateSummaryCreatureName();
        ((SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->FUN_00ded030();
        ((cGalaxyGameEntryUIStateMachine*)this)->UpdateLocks();
        break;
    }
    }

    if (mnPendingAssetAction != 0 && nDrawableID != 0) {
        Key drawable = *pKey;
        drawable.mnB = 0x2f7d0004;
        ((SP::GalaxyUI*)this)->FUN_00dee770(nDrawableID, &drawable);
        mnPendingAssetAction = 0;
    }

    if (nWindowID != 0)
        mLayout.FindWindowByID(nWindowID, 1)->Show(1, 0);

    UpdateNavigationControls();
}

// @ 0x00df23b0
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::DoStartNewGame(int32_t nElapsedMs)
{
    if (mbField70 != 0) {
        if (!((cGalaxyGameEntryUIStateMachine*)this)->CanPlay())
            return;

        mLayout.FindWindowByID(0x5384881, 1)->Show(1, 0);
        mLayout.FindWindowByID(0x5812792, 1)->Show(1, 0);
        SetCurrentState(0);
        ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)this)->TearDownUI();
        gpGameUI->SetModeObject(mpModel);
        mStateList.Reset();
        FUN_00b3d360_s00df_1e70()->DoUpdate();
        gpGameMode_s00df_1e70->LoadMode(0xc, 0);
        mpModel = nullptr;
        return;
    }

    float afPair[2];
    FUN_00804ed0(&afPair[1], &afPair[0]);
    ((SP::GalaxyUI*)this)->FUN_00dee9a0(afPair[1], afPair[0]);

    mStateList.Remove(nElapsedMs);
    FUN_00b3d490()->Update(nElapsedMs);

    if (mnCurrentState != 0xc)
        return;

    if (*(uint64_t*)&mTimer.mnTimeLow == 0)
        ((EA::Stopwatch*)&mTimer)->Restart();

    if ((float)((const ::EA::Stopwatch*)&mTimer)->GetElapsedTime() * g_fElapsedTimeScale > 1.0f) {
        ((EA::Stopwatch*)&mTimer)->Stop();
        if (maModePanels[6].mnField10 == 0) {
            SetCurrentState(1);
            return;
        }
        SetCurrentState(mStates[0]);
    }
}

// @ 0x00df2550
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::SelectNextState()
{
    uint32_t nIndex = 0;
    if (mnCurrentState != 1) {
        for (; nIndex < mStates.size(); ++nIndex) {
            if (mStates[nIndex] == mnCurrentState)
                break;
        }
        if (nIndex == mStates.size())
            return;
        ++nIndex;
    }

    for (uint32_t nNext = nIndex; nNext < mStates.size(); ++nNext) {
        if (FUN_00deee80(mStates[nNext])) {
            SetCurrentState(mStates[nNext]);
            mLayout.FindWindowByID(0x5384881, 1)->OnClick();
            if (mLayout.FindWindowByID(0x5944089, 1) != nullptr) {
                if (nNext == mStates.size() - 1)
                    mLayout.FindWindowByID(0x5944089, 1)->Show(1, 0);
                else
                    mLayout.FindWindowByID(0x5944089, 1)->Show(1, 1);
            }
            return;
        }
    }
}

// @ 0x00df2660
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::SelectPreviousState()
{
    uint32_t nIndex = 0;
    for (; nIndex < mStates.size(); ++nIndex) {
        if (mStates[nIndex] == mnCurrentState)
            break;
    }

    if (nIndex != 0 && mnCurrentState != 2 && mnCurrentState != 3) {
        if (nIndex != mStates.size()) {
            for (int32_t nPrevious = (int32_t)nIndex - 1; nPrevious >= 0; --nPrevious) {
                if (FUN_00deee80(mStates[nPrevious])) {
                    SetCurrentState(mStates[nPrevious]);
                    mLayout.FindWindowByID(0x5384881, 1)->OnClick();
                    if (mLayout.FindWindowByID(0x5944089, 1) != nullptr)
                        mLayout.FindWindowByID(0x5944089, 1)->Show(1, 1);
                    return;
                }
            }
        }
        return;
    }

    SetCurrentState(1);
    mLayout.FindWindowByID(0x5384881, 1)->OnClick();
}

// a Key made from its three words
struct Key_s00df_2770 : Key { __forceinline Key_s00df_2770(uint32_t a, uint32_t b, uint32_t c) { mnA = a; mnB = b; mnC = c; } };
static __forceinline cUIWindow_s00df_1e70* ChildOf_s00df_2770(cUIWindow_s00df_1e70* pWindow, uint32_t nID)
{
    return pWindow ? pWindow->FindChild(nID) : 0;
}
// @ 0x00df2770
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::OnModeSelection(int32_t nModeID)
{
    int32_t anModeIDs[3] = { 0x614c680, 0x614c681, 0x614c682 };
    int32_t anModes[3] = { 0, 2, 1 };
    int32_t nOldValue = mpModel->mnField90;

    for (uint32_t i = 0; i < 3; ++i) {
        int32_t nID = anModeIDs[i];
        cUIWindow_s00df_1e70* pWindow = mLayout.FindWindowByID(nID, 1);
        if (!pWindow)
            continue;
        cUIWindow_s00df_1e70* pButton = pWindow->FindChild(0x8ed27e7a);
        if (!pButton)
            continue;
        if (nID == nModeID) {
            mpModel->mnField90 = anModes[i];
            pButton->SetFlag(4, 1);
        } else
            pButton->SetFlag(4, 0);
    }

    if (mpModel && mpModel->mnFieldA4 != 6 && nOldValue != mpModel->mnField90) {
        cNewGameModePanel_s00df_1e70* pPanel = &maModePanels[mpModel->mnFieldA4];
        (Key&)mpModel->mKey64 = Key_s00df_2770(0, 0, 0);
        ChildOf_s00df_2770(mLayout.FindWindowByID(0x5b745cc, 1)->GetContent(), 0x103c1908)->SetParams(0, mStateList.mnField14);
        mLayout.FindWindowByID(pPanel->mnWindowIDA4, 1)->Show(1, 1);
        mLayout.FindWindowByID(0x5b69a70, 1)->Show(1, 0);

        cUIWindow_s00df_1e70* pWindow = mLayout.FindWindowByID(0x59461b0, 1);
        bool bIsSet = pWindow ? ((pWindow->GetFlags() >> 2) & 1) != 0 : false;
        if (bIsSet)
            ((SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->ToggleAssetLock(0x59461b0);
    }

    UpdateSpecialitySummaryText();
}

// @ 0x00df2920
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::OnSummarySelection(int32_t nModeID)
{    uint32_t nOffset = 0;
    int32_t anValues[3];
    int32_t anModeIDs[3] = {0x6149007, 0x6149008, 0x6149009};
    anValues[0] = 0;
    anValues[1] = 1;
    anValues[2] = 2;

    for (; nOffset < 3 * sizeof(int32_t); nOffset += sizeof(int32_t)) {
        int32_t nID = *(const int32_t*)((const uint8_t*)anModeIDs + nOffset);
        cUIWindow_s00df_1e70* pWindow = mLayout.FindWindowByID(nID, 1);
        if (pWindow == nullptr)
            continue;

        cUIWindow_s00df_1e70* pButton = pWindow->FindChild(0x8ed27e7a);
        if (pButton == nullptr)
            continue;

        if (nID == nModeID) {
            mpModel->mnFieldA0 = *(const int32_t*)((const uint8_t*)anValues + nOffset);
            pButton->SetFlag(4, 1);
        } else {
            pButton->SetFlag(4, 0);
        }
    }

    ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->FillComboBoxes();
}

// @ 0x00df29d0
void cGalaxyGameEntryScreen::Update(float fDelta)
{
    if (mpStateMachine != nullptr && mpStateMachine->mbField80 != 0)
        ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)mpStateMachine)->SetLayout((wchar_t const*)gsNewGameFlowLayout);

    if (mbStartRequested) {
        if (GetSetting4()->mbField1C == 0) {
            mbStartRequested = 0;
            gpGameMode_s00df_1e70->SetGuideState(0);
            gpGameMode_s00df_1e70->SetGuideState(1);
        }
    }

    long long nMilliseconds = (long long)(fDelta * g_fMillisecondsPerSecond);
    mpStateMachine->DoStartNewGame((int32_t)nMilliseconds);
}

// @ 0x00df2a60
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::PickRandomByMode(int32_t nPendingAction, uint32_t nFilterValue, Key* pBaseKey)
{
    KeyList_df2a60 keys;
    ((AssetDatabase_df2a60*)ObjectTemplateDB())->FindMatches(&keys, AssetFilter_df2a60(0x2dc9d1e, 0, nFilterValue), AssetFilter_df2a60(0));
    GetRandomKey(&keys);
    if (keys.mpBegin != keys.mpEnd) {
        Key key;
        FUN_00de3d40(&key, &keys, pBaseKey);
        if (key.mnA != 0) {
            mnPendingAssetAction = nPendingAction;
            OnAssetBrowserSelection(&key);
        }
    }
}

// The results vector: SP::sp_vector frees its block only when the word in front of it is set.
struct MatchedKeys_s00df_2bb0 : KeyVec {
    uint32_t mAllocator[2];
    __forceinline MatchedKeys_s00df_2bb0() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    __forceinline ~MatchedKeys_s00df_2bb0() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete_array(mpBegin); }
};
static __forceinline void FindMatches_s00df_2bb0(cObjectTemplateDB* pDatabase, KeyVec* pOut, const SP::FunctionalMatch::Constraint_s0055_80e0& first,
    const SP::FunctionalMatch::Constraint_s0055_80e0& second, const SP::FunctionalMatch::Constraint_s0055_80e0& end)
{
    pDatabase->mpVtbl->mpfnFindMatches(pDatabase, pOut, first, second, end);
}
// @ 0x00df2bb0
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::PickRandomCreature()
{
    using namespace SP::FunctionalMatch;
    cNewGameModePanel_s00df_1e70* pPanel = &maModePanels[mpModel->mnFieldA4];
    int32_t nComboValue = pPanel->mnComboValue;

    if (!pPanel->mValues.empty()) {
        Key key = { 0, (uint32_t)pPanel->mnFieldAC, 0x40616200 };
        key.mnA = pPanel->mValues[SP::sMathRandom.RandomUint32Uniform(pPanel->mValues.size())];
        mnPendingAssetAction = 0x54045ce;
        OnAssetBrowserSelection(&key);
    } else if (nComboValue != 0) {
        MatchedKeys_s00df_2bb0 keys;
        FindMatches_s00df_2bb0(ObjectTemplateDB(), &keys,
            Constraint_s0055_80e0(0x52def3f, kEquals_s0055_80e0, nComboValue),
            Constraint_s0055_80e0(0x54a32960, kEquals_s0055_80e0, 1),
            Constraint_s0055_80e0(kEndConstraint_s0055_80e0));
        GetRandomKey(&keys);
        if (keys.mpBegin != keys.mpEnd) {
            Key key;
            FUN_00de3d40(&key, &keys, &mpModel->mKey4C);
            if (key.mnA != 0) {
                mnPendingAssetAction = 0x54045ce;
                OnAssetBrowserSelection(&key);
            }
        }
    }
}

// @ 0x00df2d60
void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::PickRandomBuilding()
{
    PickRandomByMode(0x5404617, 0x99e92f05, &mpModel->mKey70);
}

// @ 0x00df2d80
void StateMachine::PickRandomVehicle()
{
    GameEntry_s00df_2d80* p = this->mEntry;
    int tag;
    switch (p->mA4) {
    case 4:
        switch (p->m90) {
        case 0:
            tag = 0x7d433fad;
            break;
        case 1:
            tag = 0x9ad7d4aa;
            break;
        case 2:
            tag = 0xf670aa43;
            break;
        }
        break;
    case 5:
        tag = 0x98e03c0d;
        break;
    }
    ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->PickRandomByMode(0x54045e3, tag, (Key*)&p->m64);
}

// @ 0x00df2e20
void Impl::TestEditorToGame(int* p)
{
    IWindow_s00df_2d80* w = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x5384881, 1));
    w->Slot7C(1, 1);
    kGUI_PanelIDs_s00df_2d80->Fn53d0(1);
    kGUI_PanelIDs_s00df_2d80->m103 = 1;
    if (*p != 0) {
        char b = (this->m6c == 2);
        if (this->m5e0 == 0x54045ce && (b || DAT_016a0f78 != 0))
            b = 1;
        StateMachine* sm = (StateMachine*)((char*)this - 8);
        ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)sm)->OnAssetBrowserSelection((Key*)((Key_s00df_2d80*)p));
        if (b)
            ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)sm)->SelectNextState();
    }
}

// @ 0x00df2ea0
void StateMachine::SetLevel(int level)
{
    GameEntry_s00df_2d80* p = this->mEntry;
    if (p != 0) {
        p->mA8 = level;
        p->mA4 = level;
        if (p->m20 != p->m24) {
            *p->m20 = 0;
            p->m24 = p->m20;
        }
        p->m70.a = 0;
        p->m70.b = 0;
        p->m70.c = 0;
        p->m4c = p->m70;
        p->m64 = p->m4c;
        this->SelectTheme(0);
    }

    unsigned ids[5];
    ids[0] = 0x5a72f76;
    ids[1] = 0x6149c87;
    ids[2] = 0x5a72f77;
    ids[3] = 0x5a72f78;
    ids[4] = 0x5a72f79;
    for (int i = 0; i < 5; i++)
        ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(ids[i], 1))->Slot7C(1, 0);

    IWindow_s00df_2d80* w = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x62f1f94, 1));
    if (w != 0)
        w->Slot7C(1, 0);

    cString summary;

    tNewGameFlow* flow = &this->mFlow[level];
    if (!HashHasKey(&flow->mMap20, 8) && !HashHasKey(&flow->mMap20, 3))
        ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->PickRandomCreature();

    switch (level) {
    case 0: summary = cString(0x2b7a0311, 0x5b08702, 0); ((cGalaxyGameEntryUIStateMachine*)this)->ShowSkin(0x5b218d1); break;
    case 1: summary = cString(0x2b7a0311, 0x5b08703, 0); ((cGalaxyGameEntryUIStateMachine*)this)->ShowSkin(0x5b218c9); break;
    case 2: summary = cString(0x2b7a0311, 0x5b08704, 0); ((cGalaxyGameEntryUIStateMachine*)this)->ShowSkin(0x5adf8e2); break;
    case 4: summary = cString(0x2b7a0311, 0x5b08705, 0); ((cGalaxyGameEntryUIStateMachine*)this)->ShowSkin(0x5b8a143); break;
    case 5: summary = cString(0x2b7a0311, 0x5b08706, 0); ((cGalaxyGameEntryUIStateMachine*)this)->ShowSkin(0x5b218d9); break;
    }

    ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->SetStateSummaryText(1, 0x5b08739, (wchar_t const*)((summary.c_str())));
    ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->SelectNextState();

    ((cSPUILayout*)&this->mLayout)->FindWindowByID(0x5af2b91, 1);

    for (unsigned i = 0; i < 5; i++) {
        IWindow_s00df_2d80* flagW = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(kUIFlagIds[i], 1));
        if (flagW != 0)
            flagW->Slot7C(1, i < flow->m88);
        IWindow_s00df_2d80* btnW = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(kUIPanelButtonIds[i], 1));
        if (btnW != 0)
            btnW->Slot7C(1, i < flow->m88);
    }

    unsigned* begin = flow->m60;
    unsigned count = (unsigned)(flow->m64 - flow->m60) >> 2;
    for (unsigned i = 0; i < count; i += 2) {
        unsigned* e = begin + i;
        IWindow_s00df_2d80* lw = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(e[0], 1));
        cString text(0x2b7a0311, e[1], 0);
        if (lw != 0)
            lw->Slot80(text.c_str());
    }

    ((SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->ResetAssetButtons(1, 1, 1);
}

// @ 0x00df32d0
void StateMachine::Init(int flowId)
{
    const int nMode = this->mEntry->mA4;
    if (nMode == 0) {
        int nWanted = 0;
        if (flowId == 0x6775e23 || flowId == 0x6775e20)
            nWanted = 1;
        do {
            ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->PickRandomCreature();
        } while (this->FnEE890(&this->mEntry->m4c) != nWanted);
        ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->SelectNextState();
        return;
    }

    Hashtable_s00df_2d80* pSlot = 0;
    int nRow = 0;
    int nColumn = 0;
    const bool bSecond = this->m81 != 0 && nMode == 1;
    switch (flowId) {
    case 0x6775e1f:
    case 0x6775e22:
        nRow = 1;
        pSlot = &this->mHash[1];
        if (bSecond)
            pSlot = &this->mHash[4];
        break;
    case 0x6775e20:
    case 0x6775e23:
        nRow = 0;
        pSlot = &this->mHash[2];
        if (bSecond)
            pSlot = &this->mHash[5];
        break;
    case 0x6775e21:
        nRow = 2;
        pSlot = &this->mHash[3];
        if (bSecond)
            pSlot = &this->mHash[6];
        break;
    }
    switch (nMode) {
    case 0: nColumn = 0; break;
    case 1: nColumn = 1; break;
    case 2: nColumn = 2; break;
    }
    const int nValue = kGUI_PanelIDs_s00df_2d80->mPanelIds[nColumn * 3 + nRow];
    this->m5e8 = 0x54045ce;
    ((SP::GalaxyUI*)this)->FUN_00deef20(this->mEntry->mA8, pSlot, nValue);
}

// The game-entry screen as its set-up reads it.
struct Handler;
namespace MapIndex { template <class K, class V> struct Map { __declspec(noalias) V& operator[](const K&); }; }
struct cFlowPanelMap_00df3410 {                          // hash_map<uint32_t, uint32_t>
    uint32_t mWords[7];
    uint32_t& operator[](const int& key) { return (uint32_t&)(*(MapIndex::Map<int, Handler*>*)this)[key]; }   // 0x00de7630
};
struct cEditorButtonMap_00df3410 {                       // map<uint32_t, bool>
    uint32_t          mCompare;
    eastl::rbtree_node_base mAnchor;
    uint32_t          mnSize;
    uint32_t          mAllocator;

    bool& operator[](const uint32_t& key) { return (*(MapIndex::Map<uint32_t, bool>*)this)[key]; }            // 0x005841b0
    void DoNukeSubtree(eastl::rbtree_node_base* node)
    {
        while (node) {
            ((WorldMapStorage*)this)->DoNukeSubtree(node->mpNodeRight);
            eastl::rbtree_node_base* const left = node->mpNodeLeft;
            FreeNode(node);
            node = left;
        }
    }
    void clear()
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct cMessageServer_00df3410 {
    PV8 PV
    virtual void AddHandler(void* handler, uint32_t messageID);   // +0x24
};
struct cHandlerRegistration_00df3410 {
    cMessageServer_00df3410* mpServer;
    void*                    mpHandler;
    const uint32_t*          mpIds;
    uint32_t                 mnCount;
    int                      mnPriority;

    void Unregister()
    {
        cMessageServer_00df3410* const server = mpServer;
        if (server) {
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpHandler, mpIds, mnCount, mnPriority);
        }
    }
    __forceinline void Register(cMessageServer_00df3410* server, void* handler, const uint32_t* ids, uint32_t count)
    {
        mpServer = server;
        mpHandler = handler;
        mpIds = ids;
        mnCount = count;
        mnPriority = 0;
        if (server && handler)
            for (uint32_t i = 0; i < count; ++i)
                server->AddHandler(handler, ids[i]);
    }
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
struct cGameEntryScreen_00df3410;
class cEvoAdvantageCheat : public EA::ArgScript::cCommandBase {   // vtable 0x0147e56c
public:
    cEvoAdvantageCheat(cGameEntryScreen_00df3410* screen) : mpScreen(screen) {}
    virtual void Execute(EA::ArgScript::cArguments* arguments);
    uint32_t                   mPad0c;                    // +0x0c
    cGameEntryScreen_00df3410* mpScreen;                  // +0x10
};
struct cCheatManager_00df3410 {
    PV4 PV2
    virtual void AddCheat(const char* name, EA::ArgScript::cICommand* command, bool replace);   // +0x18
};
struct cAppSystem_00df3410 {
    PV16 PV4
    virtual bool IsTrial();                                // +0x50
};
struct cGameEntryObject_00df3410 { virtual int AddRef(); };
struct cGameEntryHandler_00df3410 { virtual bool HandleMessage(uint32_t messageID, void* message); };
struct cGameEntryScreen_00df3410 : cGameEntryObject_00df3410, cGameEntryHandler_00df3410 {
    uint8_t                       pad08[0x0c];
    cHandlerRegistration_00df3410 mMessages;              // +0x14
    uint8_t                       pad28[0x18];            // +0x28  the layout
    cEditorButtonMap_00df3410     mEditorButtons;         // +0x40
    uint8_t                       pad5c[0x1c];
    unsigned int                  mnStarterWorlds;        // +0x78
    unsigned int*                 mpStarterWorlds;        // +0x7c
    uint8_t                       pad80[4];
    SP::tNewGameFlow              mFlow[6];               // +0x84
    uint8_t                       pad504[0x1c];
    cFlowPanelMap_00df3410        mStepEffects[4];        // +0x520  effect of each step: no diet, herbivore, carnivore, omnivore
    cFlowPanelMap_00df3410        mFirstStepEffects[3];   // +0x590  the other set for the three diets
    uint8_t                       pad5e4[0x48];
    bool                          mb62c;                  // +0x62c

    void Init();
};
uint32_t kGameEntryMessageIDs[5] = { 0x05b5c745, 0x04360e14, 0x030c11c7, 0x05b5c746, 0x0625e26a };   // 0x015a41c0
static __forceinline bool GetFloatProperty_00df3410(const cPropList* list, uint32_t id, float& value)
{
    Property_s00df_10d0* prop;
    if (list && ((cPropList*)list)->GetProperty(id, prop) && prop->mType == 13) {
        value = *((const EA::Variant*)prop)->GetFloat();
        return true;
    }
    return false;
}
// The same as GetBoolProperty_s00df10d0, with the value read inline.
static __forceinline bool GetBoolProperty_00df3410(const cPropList* list, uint32_t id, bool& value)
{
    Property_s00df_10d0* prop;
    if (list && ((cPropList*)list)->GetProperty(id, prop) && prop->mType == 1) {
        value = *((prop->mFlags & 0x30) ? *(bool**)prop : (bool*)prop);
        return true;
    }
    return false;
}
extern "C" bool GetPropertyAsKey_006a1250(const SP::cPropertyList* list, uint32_t id, EA::ResourceMan::Key* key);   // 0x006a1250

// @ 0x00df3410
// Sets the game-entry screen up: reads the names of the effects the new-game steps play, the
// order of the steps for each level and the starter worlds, listens for the messages it needs, and shows the layout at its first step.
void cGameEntryScreen_00df3410::Init()
{
    uint32_t effectIDs[5] = { 0x35ff77a6, 0xb4e88828, 0x670e1cab, 0x3ae9dcbc, 0x918cdafa };
    if (((cAppSystem_00df3410*)SP::AppSystem())->IsTrial())
        effectIDs[4] = 0x2ac73d0b;
    const int states[5] = { 0, 1, 2, 4, 5 };

    PropListPtr propList;
    if (PropertyManager_s00df_10d0()->GetPropertyListImpl(gNewGameFlowPropListID, 0, propList.AsOutParam())) {
        string16_s00df_10d0 effect;
        GetPropertyAsKey_006a1250((const SP::cPropertyList*)propList.get(), 0xa4ff3982, &gGameEntryLightingKey);
        GetFloatProperty_00df3410(propList.get(), 0x9f6853b6, kfZoomDuration);
        for (uint32_t i = 0; i < 5; i++) {
            if (SP::GetPropertyAsString16(propList.get(), effectIDs[i], &effect)) {
                mStepEffects[0][states[i]] = id(effect.c_str());
                string16_s00df_10d0 dietEffect(effect + L"Herbivores");
                mStepEffects[1][states[i]] = id(dietEffect.c_str());
                dietEffect = effect + L"Carnivores";
                mStepEffects[2][states[i]] = id(dietEffect.c_str());
                dietEffect = effect + L"Omnivores";
                mStepEffects[3][states[i]] = id(dietEffect.c_str());
            }
        }
    }

    ((cCheatManager_00df3410*)SP::CheatManager())->AddCheat("evoadvantage", new ("Editor", 0, 0, 0, 0) cEvoAdvantageCheat(this), true);
    mFirstStepEffects[0][1] = 0x25b450c4;
    mFirstStepEffects[1][1] = 0x6f1519d3;
    mFirstStepEffects[2][1] = 0x35b404b3;

    if (FUN_00685520(2)) {
        mFlow[0].ReadPropList(0xdfe6bc0f);
        mFlow[1].ReadPropList(0xc69ed394);
        mFlow[2].ReadPropList(0x6d9c8927);
        mFlow[4].ReadPropList(0x86fe0da5);
        mFlow[5].ReadPropList(0xb3761e19);
    } else {
        mFlow[0].ReadPropList(0x4d4cd89c);
        mFlow[1].ReadPropList(0x6af43b57);
        mFlow[2].ReadPropList(0xb9014044);
        mFlow[4].ReadPropList(0x08be04b2);
        mFlow[5].ReadPropList(0x90a4a136);
    }

    mMessages.Unregister();
    mMessages.Register((cMessageServer_00df3410*)SP::MessageServer(), (cGameEntryHandler_00df3410*)this, kGameEntryMessageIDs, 5);

    const uint32_t buttonIDs[17] = {
        0x54045ce, 0x54045e3, 0x5404617, 0x54045cf, 0x54045e4, 0x5404618, 0x5951103, 0x53f06e1, 0x53f06ee,
        0x53f06f5, 0x53f06fc, 0x53f0707, 0x6775e1f, 0x6775e20, 0x6775e21, 0x6775e22, 0x6775e23 };
    mEditorButtons.clear();
    for (int i = 0; i < 17; i++)
        mEditorButtons[buttonIDs[i]] = false;

    PropListPtr worldList;
    if (PropertyManager_s00df_10d0()->GetPropertyListImpl(0xb33d24db, 0, worldList.AsOutParam()))
        SP::GetPropertyAsUint32Array((const SP::cPropertyList*)worldList.get(), 0x994c3a79, mnStarterWorlds, mpStarterWorlds);
    GetBoolProperty_00df3410((const cPropList*)SP::sAppProperties, 0x64a44a8, mb62c);

    ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)this)->SetLayout(sNewGameFlowLayout);
    ((SP::cGalaxyGameEntryUIStateMachine_s00df_0280*)this)->SetCurrentState(0);
}

// @ 0x00df3a70
void __fastcall FUN_00df3a70(Holder* h)
{
    Sim* o = (Sim*)operator_new(0x630, "Simulator", 0, 0, 0, 0);
    if (o)
        o = o->Ctor();
    else
        o = 0;
    h->m8 = o;
    o->Fn3410();
}

// @ 0x00df3ab0
void StateMachine::PickRandomAssets(char flag)
{
    if (this->mEntry == 0)
        return;

    IWindow_s00df_2d80* w = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x59461b1, 1));
    u8 bit = w != 0 ? (u8)((w->Slot2C() >> 2) & 1) : 0;
    if (w == 0 || bit == 0) {
        IWindow_s00df_2d80* w2 = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x54045ce, 1));
        if ((w2->Slot28() & 1) != 0 && (flag != 0 || this->mEntry->m4c.a == 0))
            ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->PickRandomCreature();
    }

    w = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x59461b0, 1));
    u8 bit2 = w != 0 ? (u8)((w->Slot2C() >> 2) & 1) : 0;
    if (w == 0 || bit2 == 0) {
        IWindow_s00df_2d80* w2 = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x54045e3, 1));
        if ((w2->Slot28() & 1) != 0 && (flag != 0 || this->mEntry->m64.a == 0))
            this->PickRandomVehicle();
    }

    w = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x59461b2, 1));
    u8 bit3 = w != 0 ? (u8)((w->Slot2C() >> 2) & 1) : 0;
    if (w == 0 || bit3 == 0) {
        IWindow_s00df_2d80* w2 = ((IWindow_s00df_2d80*)((cSPUILayout*)&this->mLayout)->FindWindowByID(0x5404617, 1));
        if ((w2->Slot28() & 1) != 0 && (flag != 0 || this->mEntry->m70.a == 0))
            ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->PickRandomByMode(0x5404617, 0x99e92f05, (Key*)&this->mEntry->m70);
    }
}

// @ 0x00df3be0
void cGalaxyGameEntryUIStateMachine_s00df_3be0::HandleEvent(uint32_t id)
{
    switch (id) {
    case 0x5a725b4:
        KillSetiEffects(0x91be3241, ATState());
        MakeRandomName();
        SetStateSummaryText(4, 0x5b08740, mpGameInfo->m00);
        UpdateNavigationControls();
        return;
    case 0x54045e3: {
        mCurrentButton = 0x54045e3;
        if (mpGameInfo->mA8 == 5) {
            mLayout.FindWindowByID(0x5384881, true)->SetFlag(1, false);
            gpGGE_s00df_3be0->Unk_de5d00(0x9c5c0628, static_cast<cGGEUICallback_s00df_3be0*>(this), mpGameInfo->mB0, Zero3(), 0, 0, 0);
        } else {
            mLayout.FindWindowByID(0x5384881, true)->SetFlag(1, false);
            gpGGE_s00df_3be0->Unk_de5d00(kLevelWindowIDs[mpGameInfo->m90], static_cast<cGGEUICallback_s00df_3be0*>(this), mpGameInfo->mB0, Zero3(), 0, 0, 0);
        }
        UpdateNavigationControls();
        return;
    }
    case 0x5384d05:
        KillSetiEffects(0xed10ce15, GetRecorderState());
        Unk_df2550();
        UpdateNavigationControls();
        return;
    case 0x53f06e1:
        KillSetiEffects(0x8e82b51c, GetRecorderState());
        SetLevel(0);
        UpdateNavigationControls();
        return;
    case 0x53f06ee:
        KillSetiEffects(0x8e82b51c, GetRecorderState());
        SetLevel(1);
        UpdateNavigationControls();
        return;
    case 0x53f06f5:
        KillSetiEffects(0x8e82b51c, GetRecorderState());
        SetLevel(2);
        UpdateNavigationControls();
        return;
    case 0x53f06fc:
        KillSetiEffects(0x8e82b51c, GetRecorderState());
        SetLevel(4);
        UpdateNavigationControls();
        return;
    case 0x53f0707:
        KillSetiEffects(0x8e82b51c, GetRecorderState());
        SetLevel(5);
        UpdateNavigationControls();
        return;
    case 0x54045ce:
        mCurrentButton = 0x54045ce;
        Unk_deef20(mpGameInfo->mA8, &m520, 0);
        UpdateNavigationControls();
        return;
    case 0x5404617: {
        mCurrentButton = 0x5404617;
        mLayout.FindWindowByID(0x5384881, true)->SetFlag(1, false);
        gpGGE_s00df_3be0->Unk_de5d00(0x695cbb72, static_cast<cGGEUICallback_s00df_3be0*>(this), mpGameInfo->mB0, Zero3(), 0, 0, 0);
        UpdateNavigationControls();
        return;
    }
    case 0x5933fe0:
        KillSetiEffects(0xed10ce15, GetRecorderState());
        Unk_df2660();
        UpdateNavigationControls();
        return;
    case 0x59434c0:
    case 0x6451450:
        KillSetiEffects(0x91be3241, GetRecorderState());
        PickRandomAssets(1);
        UpdateNavigationControls();
        return;
    case 0x59434c1:
        KillSetiEffects(0x91be3241, GetRecorderState());
        if (!Unk_dec540(0x59461b0)) {
            if (mLayout.FindWindowByID(0x54045e3, true)->IsVisible() & 1)
                PickRandomVehicle();
        }
        if (!Unk_dec540(0x59461b2)) {
            if (mLayout.FindWindowByID(0x5404617, true)->IsVisible() & 1)
                PickRandomBuilding();
        }
        UpdateNavigationControls();
        return;
    case 0x59461b0:
    case 0x59461b1:
    case 0x59461b2:
        KillSetiEffects(0xa59524f9, GetRecorderState());
        UpdateNavigationControls();
        UpdateNavigationControls();
        return;
    case 0x5951103:
        KillSetiEffects(0xddd740f9, GetRecorderState());
        mb70 = 1;
        UpdateNavigationControls();
        return;
    case 0x595e0a8: {
        IRefObj_s00df_3be0* p = gpGGE_s00df_3be0->m19c;
        if (p) {
            p->v3(1);
            p = gpGGE_s00df_3be0->m19c;
            if (p) {
                gpGGE_s00df_3be0->m19c = 0;
                p->v1();
            }
        }
        KillSetiEffects(0xb7a63c50, GetRecorderState());
        void* q = gpGGE_s00df_3be0->m198;
        if (q)
            ((DeadEnd*)q)->Fn_dde570();
        SetCurrentState(0);
        gpGGE_s00df_3be0->Unk_de86d0(2, 0);
        UpdateNavigationControls();
        return;
    }
    case 0x6149007:
    case 0x6149008:
    case 0x6149009:
        KillSetiEffects(0x216a4ce, GetRecorderState());
        SetupPanelA(id);
        UpdateNavigationControls();
        return;
    case 0x614c680:
    case 0x614c681:
    case 0x614c682:
        KillSetiEffects(0x216a4ce, GetRecorderState());
        SetupPanelB(id);
        UpdateNavigationControls();
        return;
    case 0x6451451:
        KillSetiEffects(0x91be3241, GetRecorderState());
        if (!Unk_dec540(0x59461b1)) {
            if (mLayout.FindWindowByID(0x54045ce, true)->IsVisible() & 1)
                PickRandomCreature();
        }
        UpdateNavigationControls();
        return;
    case 0x6775e1f:
    case 0x6775e20:
    case 0x6775e21:
    case 0x6775e22:
    case 0x6775e23:
        KillSetiEffects(0xed10ce15, ATState());
        Init(id);
        UpdateNavigationControls();
        return;
    case 0x7d27876:
        KillSetiEffects(0x91be3241, GetRecorderState());
        Unk_deede0();
        UpdateNavigationControls();
        return;
    case 0x95964773:
    case 0x95964776:
    case 0x95964779:
        KillSetiEffects(0xe72fd2be, GetRecorderState());
        EditExistingAsset(id);
        UpdateNavigationControls();
        return;
    case 0x95964775:
    case 0x95964778:
    case 0x9596477b:
        KillSetiEffects(0xe72fd2be, GetRecorderState());
        MakeNewAsset(id);
        UpdateNavigationControls();
        return;
    case 0x95964774:
    case 0x95964777:
    case 0x9596477a:
        KillSetiEffects(0xe72fd2be, ATState());
        LoadAsset(id);
        break;
    default:
        break;
    }
    UpdateNavigationControls();
}

// @ 0x00df43d0
bool cGalaxyGameEntryUIStateMachine_s00df_3be0::BeginNewGameFlow(uint32_t unused, GalaxyEvent* e)
{
    if (e->type == 0x685a2b9) {
        KillSetiEffects(0xb0cc7e7, ATState());
        return false;
    }
    if (e->type == 0x287259f6) {
        uint32_t id = e->source->GetEventId();
        if (id == 0x53f0707) {
            IPrefs* prefs = ((IPrefs*)gpAppPreferences);
            bool isSet = false;
            GetBoolProperty(prefs, 0x80eaa93, &isSet);
            if (!isSet) {
                IWindow_s00df_3be0* w = ((IWindow_s00df_3be0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x809b720, true));
                if (w)
                    w->SetFlag(1, false);
                isSet = true;
                {
                    Variant v(isSet);
                    prefs->SetProperty(0x80eaa93, v);
                }
                SP_SaveResource(prefs, (uint32_t)SP_GetSaveArea(0x11ac192), 0);
            }
        }
        HandleEvent(id);
        return false;
    }
    if (e->type == 0x4f5527e8) {
        uint32_t id = e->source->GetEventId();
        if (id == 0x588ab05) {
            IWindow_s00df_3be0* w = ((IWindow_s00df_3be0*)((cSPUILayout*)&mLayout)->FindWindowByID(id, true));
            if (w) {
                IWindow_s00df_3be0* child = w->FindChild(0x2f5528d9);
                if (child) {
                    uint32_t& panel = gpGGE_s00df_3be0->m24[child->GetIndex()];
                    ((n00bbaa80::StarRecordState*)((cGalaxyGameEntryImpl*)mpGameInfo)->GetStarRecord())->SetStarterWorldID(panel, true);
                }
            }
        }
        return false;
    }
    if (e->type == 0x9b1552d8) {
        KillSetiEffects(0x1ac6d1af, ATState());
        uint32_t id = e->source->GetEventId();
        if (id == 0x5400fa5) {
            IWinTextEdit* te = FUN_005febd0(((IWindow_s00df_3be0*)((cSPUILayout*)&mLayout)->FindWindowByID(id, true)));
            bool tag;
            WStr text(te->GetText(), (int)&tag);   // 2nd ctor argument is an unused tag
            if (FUN_00def7c0(&text))
                te->SetText(text.mpBegin, 0);
            if (mpGameInfo) {
                *mpGameInfo = text;
                ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->SetStateSummaryText(4, 0x5b08740, (wchar_t const*)(mpGameInfo->m00));
            }
            UpdateNavigationControls();
            return false;
        }
        if (id == 0x7d275bb) {
            IWinTextEdit* te = FUN_005febd0(((IWindow_s00df_3be0*)((cSPUILayout*)&mLayout)->FindWindowByID(id, true)));
            mpGameInfo->m20 = te->GetText();
            UpdateNavigationControls();
            return false;
        }
        return false;
    }
    if (e->type == 0x4cab02d) {
        KillSetiEffects(0xddd740f9, GetRecorderState());
        SelectTheme(e->data);
        return false;
    }
    return false;
}

// @ 0x00df46d0
void cGalaxyGameEntryUIHost::HandleUIEvent(uint32_t id, uint32_t arg)
{
    if (mpState->mb70 == 0 &&
        ((g_gameFlags[id >> 5] >> (id & 31)) & 1) == 0 &&
        (Unk_e00670(id, arg), id == 0x1b) &&
        mpState->m74 != 0) {
        cGalaxyGameEntryUIStateMachine_s00df_3be0* ui = mpState;
        IRefObj_s00df_3be0* p = gpGGE_s00df_3be0->m19c;
        if (p) {
            p->v3(1);
            p = gpGGE_s00df_3be0->m19c;
            if (p) {
                gpGGE_s00df_3be0->m19c = 0;
                p->v1();
            }
        }
        KillSetiEffects(0xb7a63c50, GetRecorderState());
        void* q = gpGGE_s00df_3be0->m198;
        if (q)
            ((DeadEnd*)q)->Fn_dde570();
        ui->SetCurrentState(0);
        gpGGE_s00df_3be0->Unk_de86d0(2, 0);
        ui->UpdateNavigationControls();
    }
}

// @ 0x00df47b0
void cGalaxyGameEntryUIStateMachine_s00df_47b0::SetupForGame(cGameInfo_s00df_47b0* gameInfo)
{
    mpGameInfo = gameInfo;
    gameInfo->mB0 = 0;
    mb70 = false;
    mpGameInfo->mName.clear();
    ResetGameUI();

    if (mpGameInfo) {
        IWindow_s00df_47b0* window = ((IWindow_s00df_47b0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5944089, true));
        if (window)
            window->SetFlag(1, true);
        ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->MakeRandomName();

        PropListPtr_s00df_47b0 propList;
        cPropManager_s00df_47b0* propManager = PropertyManager_s00df_47b0();
        propList = 0;
        if (propManager->GetPropertyListImpl(gNewGameFlowPropListID, 0, propList)) {
            mNewGameFlow.clear();

            eastl::hash_map_string16_uint panels;
            typedef eastl::hash_map_string16_uint::value_type value_type;
            panels.insert(value_type(string16_s00df_47b0(L"level"), 1));
            panels.insert(value_type(string16_s00df_47b0(L"diet"), 2));
            panels.insert(value_type(string16_s00df_47b0(L"creature"), 3));
            panels.insert(value_type(string16_s00df_47b0(L"name"), 4));
            panels.insert(value_type(string16_s00df_47b0(L"difficulty"), 5));
            panels.insert(value_type(string16_s00df_47b0(L"theme"), 6));
            panels.insert(value_type(string16_s00df_47b0(L"specialty"), 7));
            panels.insert(value_type(string16_s00df_47b0(L"assets"), 8));
            panels.insert(value_type(string16_s00df_47b0(L"assets and creature"), 9));
            panels.insert(value_type(string16_s00df_47b0(L"captain name"), 10));
            panels.insert(value_type(string16_s00df_47b0(L"start"), 11));

            int count;
            string16_s00df_47b0* names;
            uint32_t layoutID = FNV1_String16(sNewGameFlowLayout, 0x811c9dc5, true);
            if (GetPropertyAsString16Array(propList.get(), layoutID, count, names)) {
                for (int i = 0; i < count; i++) {
                    eastl::hash_iterator it = panels.find(names[i]);
                    if (it != panels.end())
                        mNewGameFlow.push_back(it->second);
                }
            }
        }

        SetupPanelA(0x6149007);
        ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->OnModeSelection(0x614c680);
        StarManager_s00df_47b0()->SetActiveStar(mpGameInfo->GetStarRecord());
        mpGameInfo->GetStarRecord()->Reset(0);
        mpGameInfo->mKey70 = ResourceKey_s00df_47b0(0, 0, 0);
        mpGameInfo->mKey4C = mpGameInfo->mKey70;
        mpGameInfo->mKey64 = mpGameInfo->mKey4C;
        mKey514 = mpGameInfo->mKey64;
        mpGameInfo->mA8 = 6;
        mpGameInfo->mA4 = 6;
        mpGameInfo->mA0 = 0;

        IntRect client;
        App()->GetMainWindow()->GetClientRect(&client);
        float cx = (float)((client.right - client.left) / 2);
        float cy = (float)((client.bottom - client.top) / 2);
        window = ((IWindow_s00df_47b0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5384881, true));
        if (window) {
            Rect area = window->GetArea();
            window->SetLocation(cx - (area.right - area.left) * 0.5f, cy - (area.bottom - area.top) * 0.5f);
        }
        mpGameInfo->mKey94 = GetKeyForID(0x53dbcf5);
    }

    SetCurrentState(0);
    SetCurrentState(0xc);
    mpGameInfo = gameInfo;
    ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)this)->ShowPlanetModel();
    mZoomTimer.Restart();
    mpGameInfo->mB0 = 0;

    IWindow_s00df_47b0* window = ((IWindow_s00df_47b0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x657ce07, true));
    if (window)
        window->SetFlag(1, gbFlag16a0ee8);
    window = ((IWindow_s00df_47b0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5b744bc, true));
    if (window)
        window->SetFlag(1, !gbFlag16a0ee8);
    window = ((IWindow_s00df_47b0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x4ec1b8d8, true));
    if (window) {
        if (!AppSystem_s00df_47b0()->IsFeatureEnabled())
            window->SetFlag(1, false);
        else
            window->SetFlag(1, gbFlag16a0d60);
    }
    window = ((IWindow_s00df_47b0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x588ab05, true));
    if (window) {
        IWindow_s00df_47b0* combo = window->FindWindowByID(0x2f5528d9);
        if (combo) {
            FillStarterWorldCombo(combo);
            if (mpGameInfo && mpGameInfo->GetStarRecord())
                SelectStarterWorld(combo, ((SP::cStarRecord*)mpGameInfo->GetStarRecord())->GetStarterWorldID());
        }
    }

    bool allUnlocked = gpGGEGlobal_s00df_47b0->mbAllLevelsUnlocked || AppSystem_s00df_47b0()->IsFeatureEnabled();
    for (uint32_t i = 0; i < 4; i++) {
        window = ((IWindow_s00df_47b0*)((cSPUILayout*)&mLayout)->FindWindowByID(kLevelButtonIDs[i], true));
        if (window)
            window->SetFlag(2, allUnlocked || gpGGEGlobal_s00df_47b0->IsLevelUnlocked(kLevelIDs[i]));
    }
    UpdateNavigationControls();
}

// @ 0x00df5330
void cGalaxyGameEntryUIStateMachine_s00df_47b0::FUN_00df5330()
{
    if (FUN_00685520(2)) {
        if (!gpGGEGlobal_s00df_47b0->IsLevelUnlocked(0x2887b6de)) {
            cMessageServer_s00df_47b0* server = MessageServer_s00df_47b0();
            server->post(0x6579712, 0x2887b6de, 0);
        }
    }

    GalaxyView* view = (GalaxyView*)this;
    ((cGalaxyGameEntryUIStateMachine_s00de_d5a0*)view->m_state8)->SetLayout((wchar_t const*)sNewGameFlowLayout);
    ((cGalaxyGameEntryUIStateMachine_s00df_47b0*)view->m_state8)->SetupForGame(view->m_game0c);

    IWindow_s00df_47b0* window = ((IWindow_s00df_47b0*)((cSPUILayout*)&gpGGEGlobal_s00df_47b0->mLayout144)->FindWindowByID(0x615a5ff, true));
    if (window)
        window->SetFlag(1, false);

    cSPUIGlobalUI_s00df_47b0* global = ((cGGEGlobalView*)gpGGEGlobal_s00df_47b0)->m_global184;
    ((GlobalUI*)global)->SetVisibility(false);
    ((cGalaxyGameEntryMode_s00de_d5a0*)this)->RefreshNotifyAttackToggle();
}

// 0x00df5830: not byte-exact; the byte-exact version is the lifted one in match/slices/s00df5830/s00df5830.cpp
bool cDownloadDialog::FUN_00df5830(void* retaddr)
{
    uint key[3];
    key[0] = 0xf7082241;
    key[1] = 0x0510a95b;
    key[2] = 0x40464100;
    cSPUILayout_s00df_5670* lay = (cSPUILayout_s00df_5670*)((char*)this + 0x0c);
    if (!((::cSPUILayout*)lay)->Init((*(EA::ResourceMan::Key const*)(key)), 1, 0x5b598fa))
        return false;
    IWinNode* w = (IWinNode*)((cSPUILayout*)lay)->FindWindowByID(0x6383590, 1);
    if (!w) {
        ((cSPUILayout*)lay)->Shutdown(1);
        return false;
    }
    w->v104(this);
    IWinNode* old = *(IWinNode**)((char*)this + 0x24);
    if (w != old) {
        w->r00();
        *(void**)((char*)this + 0x24) = w;
        if (old)
            old->r04();
    }
    IWinNode* w2 = (IWinNode*)((cSPUILayout*)lay)->FindWindowByID(0x6393e18, 1);
    w2->v80((const wchar_t*)retaddr);
    return true;
}

// ---- byte-exact lifted version of 0x00df5830 (from match/slices/s00df5830) ----
struct il2c_vc0_df5830 {
    PV16 PV16 PV16 PV16 PV virtual void s65(int);
};
struct il2c_vc1_df5830 { virtual void s0(); };
struct il2c_vc2_df5830 { PV virtual void s1(); };
struct il2c_vc3_df5830 {
    PV16 PV16 virtual void s32(int);
};
struct C_008105b0 { __forceinline int FUN_008105b0(unsigned int id, unsigned int r) { return (int)((const cSPUILayout*)this)->FindWindowByID(id, r != 0); } };
struct C_00811ad0 { __forceinline int FUN_00811ad0(unsigned int a) { ((cSPUILayout*)this)->Shutdown(a != 0); return 0; } };
struct C_008120d0 { __forceinline int FUN_008120d0(unsigned int key, unsigned int b, unsigned int c) { return ((cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, b != 0, c); } };

// @ 0x00df5830
extern "C" bool __fastcall FUN_00df5830(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int v_l12[3];
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1019;
    int t1023;
    int t1026;
    int t1032;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    bool t1051;
    int t1053;
    bool t1058;
    t1004 = (int)((self));
    t1005 = (int)((int)&v_l12);
    t1006 = (int)(t1004 + (int)12);
    t1007 = t1006;
    (*(int*)&v_l12[0]) = (int)((-150461887));
    (*(int*)&v_l12[1]) = (int)(84978011);
    (*(int*)&v_l12[2]) = (int)(1078345984);
    t1008 = (int)((C_008120d0*)(t1007))->FUN_008120d0((unsigned int)(t1005), 1u, 95787258u);
    if ((unsigned char)(t1008) != (unsigned char)0) {
        t1011 = t1006;
        t1012 = (int)((C_008105b0*)(t1011))->FUN_008105b0(104347024u, 1u);
        t1015 = t1012;
        if (t1015 != (int)0) {
            t1019 = t1015;
            ((il2c_vc0_df5830*)(t1019))->s65(t1004);
            t1023 = (int)(*(int*)((char*)(t1004) + 36));
            if (t1015 != t1023) {
                t1026 = t1015;
                ((il2c_vc1_df5830*)(t1026))->s0();
                *(int*)((char*)(t1004) + 36) = t1015;
                if (t1023 != (int)0) {
                    t1032 = t1023;
                    ((il2c_vc2_df5830*)(t1032))->s1();
                }
            }
            t1036 = t1006;
            t1037 = (int)((C_008105b0*)(t1036))->FUN_008105b0(104414744u, 1u);
            t1040 = (int)((a4));
            t1041 = (int)(*(int*)((char*)(t1040)));
            t1044 = t1037;
            ((il2c_vc3_df5830*)(t1044))->s32(t1041);
            t1051 = true;
            return t1051;
        }
        t1053 = t1006;
        t1008 = (int)((C_00811ad0*)(t1053))->FUN_00811ad0(1u);
    }
    t1058 = false;
    return t1058;
}

// @ 0x00df58f0
void cDownloadDialog::FUN_00df58f0()
{
    SPUIHelpers_EndModal(mpNode_24, 0, 1);
    ((IWinNode*)mpNode_24)->v108(this);
    if (mpNode_24) {
        IWinNode* p = (IWinNode*)mpNode_24;
        mpNode_24 = 0;
        p->r04();
    }
    ((cSPUILayout*)LayoutB())->Shutdown(1);
}

// UI/cDownloadDialog with its base classes and counted window pointers, as the constructor sets them up.
struct cDownloadListener {
    virtual bool OnMessage(uint32_t id, void* message);
};
struct cDownloadAsync {                // Resource::Async: a vtable and a count
    virtual int  AddRef();
    virtual int  Release();
    int mnRefCount;
    cDownloadAsync() : mnRefCount(0) {}
};
struct cLoadProgressDialog : cDownloadListener, cDownloadAsync {
    AutoRefCount<IWinNode> mpLoadWindow;   // +0x0c
    float mTimerBase;                  // +0x10
    float mTimerPeriod;                // +0x14
    bool  mbActive;                    // +0x18
    bool  mbLatch;                     // +0x19
    float m1c;                         // +0x1c
    float m20;                         // +0x20
    float mAlpha;                      // +0x24
    float m28;                         // +0x28
    bool  mbPaused;                    // +0x2c
    AutoRefCount<IWinNode> mpLabel;        // +0x30
    float mRect[4];                    // +0x34
    float mProgress;                   // +0x44
    void* mpEntry;                     // +0x48
    int   mCount;                      // +0x4c
    int   mIndex;                      // +0x50
    cSPUILayout mLayout;               // +0x54
    cLoadProgressDialog();
    virtual bool OnMessage(uint32_t id, void* message);
    virtual int  AddRef();
    virtual int  Release();
};

// @ 0x00df5940 ??0cLoadProgressDialogQAE@XZ
cLoadProgressDialog::cLoadProgressDialog()
    : mTimerPeriod(2.5f), mbActive(false), mbLatch(false),
      m1c(0.0f), m20(0.0f), mAlpha(1.0f), m28(0.0f), mbPaused(false), mpEntry(0),
      mCount(1), mIndex(0)
{
}

// @ 0x00df59c0
bool cDownloadDialog::FUN_00df59c0(void* p)
{
    uint key[3];
    key[0] = 0xdd6e903b;
    key[1] = 0x0510a95b;
    key[2] = 0x40464100;
    cSPUILayout_s00df_5670* lay = Layout();
    if (!((::cSPUILayout*)lay)->Init((*(EA::ResourceMan::Key const*)(key)), 1, 0x5b598fa))
        return false;
    IWinNode* w = (IWinNode*)((cSPUILayout*)lay)->FindWindowByID(0x431e538, 1);
    if (w) {
        w->v104(this);
        IWinNode* w2 = (IWinNode*)((cSPUILayout*)lay)->FindWindowByID(0x5d68ee8, 1);
        if (w2) {
            Vector4* r = w2->v34();
            m_r34 = r->x;
            m_r38 = r->y;
            m_r3c = r->z;
            m_r40 = r->w;
            ((WinTextRef*)((char*)this + 0x30))->operator=(w2);
            m_progress = 0.0f;
            FUN_00df5610(0.0f);
        }
        *(void**)((char*)this + 0x48) = p;
        *(int*)((char*)this + 0x4c) = *(int*)((char*)p + 0x58);
        return true;
    }
    ((cSPUILayout*)lay)->Shutdown(1);
    return false;
}

// @ 0x00df5aa0
void cDownloadDialog::FUN_00df5aa0(char b)
{
    if (b != 0) {
        *(char*)((char*)this + 0x18) = 1;
        return;
    }
    FUN_00df57d0(0);
}

// declarations used by the moved cDownloadDialog methods (from _at_00df0000.cpp)
static __forceinline float SPUIHelpers_GetElapsedSeconds() { return SPUIHelpers::GetElapsedSeconds(); }
static __forceinline void FUN_00808230(void* p, float* f) { SetWindowRotation((UIWindowInterface*)p, (const F4*)f); }
extern const float DAT_013fa9c8;   // 0x013fa9c8
extern const float kFloatHundredth;   // 0x013eb960
extern "C" char vtbl_cEditorResource[];// 0x013eb938
struct cInstallerObj_s00df_5670 { __forceinline void FUN_00e20860(); };            // 0x00e20860
static __forceinline void EA_UTFWin_MultiHeapObject_free(void* p) { return ((void (__cdecl*)(void*))::EA::UTFWin::MultiHeapObject::operator delete)(p); }                // 0x00951330

// @ 0x00df5ac0
bool cDownloadDialog::FUN_00df5ac0(int b)
{
    if (*(char*)((char*)this + 0x18) != 0) {
        float el = SPUIHelpers_GetElapsedSeconds();
        if ((el - m_timerBase) > m_timerPeriod) {
            if (*(char*)((char*)this + 0x19) == 0) {
                *(char*)((char*)this + 0x19) = 1;
                m_timerBase = SPUIHelpers_GetElapsedSeconds();
                m_timerPeriod = 0.0f;
                m_p28 = 0.0f;
                IWinNode* lc = *(IWinNode**)((char*)this + 0x0c);
                float* arg = (float*)((char*)this + 0x1c);
                void* r = lc->vf0(0x43322c0, 1, arg);
                FUN_00808230(r, arg);
                return true;
            }
            FUN_00df57d0(1);
            return true;
        }
    }
    if (*(char*)((char*)this + 0x19) != 0)
        return true;
    if (*(char*)((char*)this + 0x2c) != 0)
        return true;
    {
        float el = SPUIHelpers_GetElapsedSeconds();
        m_p28 = (el - m_timerBase) * DAT_013fa9c8;
        IWinNode* lc = *(IWinNode**)((char*)this + 0x0c);
        float* arg = (float*)((char*)this + 0x1c);
        void* r = lc->vf0(0x43322c0, 1, arg);
        FUN_00808230(r, arg);
        if (m_entry != 0) {
            ((cInstallerObj_s00df_5670*)m_entry)->FUN_00e20860();
            m_progress = (float)*(int*)((char*)m_entry + 0x64) * kFloatHundredth;
        }
        float one = 1.0f;
        if (0.0f > m_progress) m_progress = 0.0f;
        if (m_progress > one) m_progress = one;
        if (m_progress >= one) {
            if ((uint)m_index < (uint)(m_count - 1))
                m_index++;
            m_progress = 0.0f;
        }
        float t = this->FUN_00df54f0(m_progress);
        if (0.0f > t) t = 0.0f;
        if (one > t) { /* keep */ } else t = one;
        IWinNode* node = *(IWinNode**)((char*)this + 0x30);
        if (node != 0) {
            float rect[4];
            rect[0] = m_r34;
            rect[1] = m_r38;
            rect[2] = (m_r3c - m_r34) * t + m_r34;
            rect[3] = m_r40;
            node->v60(rect);
        }
    }
    return true;
}

// @ 0x00df5c80
cDownloadDialog* __fastcall cDownloadDialog_ctor_5c80(cDownloadDialog* self)
{
    *(void* volatile*)((char*)self + 0x04) = (void*)vtbl_Resource_Async;
    self->mpVal_08 = 0;
    *(void**)self = (void*)vtbl_UI_cDownloadDialog_C;
    *(void**)((char*)self + 0x04) = (void*)vtbl_UI_cDownloadDialog_D;
    ((cSPUILayout_s00df_5670*)((char*)self + 0x0c))->ctor();
    *(void**)((char*)self + 0x24) = 0;
    return self;
}

// @ 0x00df5cd0
void cDownloadDialog::FUN_00df5cd0()
{
    IWinNode* p = *(IWinNode**)((char*)this + 0x24);
    *(void**)this = (void*)vtbl_UI_cDownloadDialog_C;
    *(void**)((char*)this + 0x04) = (void*)vtbl_UI_cDownloadDialog_D;
    if (p) {
        SPUIHelpers_EndModal(p, 0, 1);
        IWinNode* q = *(IWinNode**)((char*)this + 0x24);
        if (q) {
            *(void**)((char*)this + 0x24) = 0;
            q->r04();
        }
    }
    IWinNode* q = *(IWinNode**)((char*)this + 0x24);
    if (q)
        q->r04();
    ((cSPUILayout_s00df_5670*)((char*)this + 0x0c))->dtor();
    *(void**)((char*)this + 0x04) = (void*)vtbl_cEditorResource;
    *(void**)this = (void*)vtbl_cEditorResource;
}

// @ 0x00df5d30
void* cDownloadDialog::FUN_00df5d30(int b)
{
    *(void**)this = (void*)vtbl_UI_cDownloadDialog_A;
    *(void**)((char*)this + 0x04) = (void*)vtbl_UI_cDownloadDialog_B;
    ((cSPUILayout_s00df_5670*)((char*)this + 0x54))->dtor();
    IWinNode* p = *(IWinNode**)((char*)this + 0x30);
    if (p)
        p->r04();
    IWinNode* q = *(IWinNode**)((char*)this + 0x0c);
    if (q)
        q->r04();
    *(void**)((char*)this + 0x04) = (void*)vtbl_cEditorResource;
    *(void**)this = (void*)vtbl_cEditorResource;
    if (b & 1)
        EA_UTFWin_MultiHeapObject_free(this);
    return this;
}

// @ 0x00df5d90
struct WinMsg_s00df_5670 { void* mpNode; char pad_04[4]; uint32_t mId; };
bool cDownloadDialog::FUN_00df5d90(void* a, void* b)
{
    WinMsg_s00df_5670* msg = (WinMsg_s00df_5670*)b;
    uint32_t id = msg->mId;
    if (id == 0x287259f6) {
        if (((IWinNode*)msg->mpNode)->v1c() == 0x5d2bdf8) {
            MsgObj* s = (MsgObj*)SP::MessageServer();
            s->m14(0x5d663cd, 0, 0);
            return true;
        }
        if (((IWinNode*)msg->mpNode)->v1c() == 0x5d66f78) {
            MsgObj* s = (MsgObj*)SP::MessageServer();
            s->m14(0x5d6714b, 0, 0);
            return true;
        }
    } else if (id == 0x0c) {
        return FUN_00df5ac0((int)a);
    } else if (id == 0x11) {
        return ((IWinNode*)this)->v80((const wchar_t*)a);
    }
    return false;
}

// @ 0x00df5ef0
bool FUN_00df5ef0()
{
    return *(int*)(kGUI + 0xfc) == 0;
}

// @ 0x00df5f10
void FUN_00df5f10()
{
    Obj* p = FUN_00dd9190();
    FUN_00ddb760(p);
    FUN_00de9ec0((Obj*)kGUI);
}

// @ 0x00df5f50
extern "C" float* FUN_00df5f50(float* out, const float* r) throw(...)
{
    struct ClampRange {
        static double Run(double v, double lo, double hi) {
            if (v >= hi) return hi;
            if (v < lo) return lo;
            return v;
        }
    };
    double lo, hi, v;
    lo = r[0]; hi = r[3];
    v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    out[0] = (float)ClampRange::Run(v, lo, hi);

    double hi2, lo2;
    lo2 = r[1]; hi2 = r[4];
    v = SP::sMathRandom.RandomDoubleUniform() * (hi2 - lo2) + lo2;
    out[1] = (float)ClampRange::Run(v, lo2, hi2);

    double hi3, lo3;
    lo3 = r[2]; hi3 = r[5];
    v = SP::sMathRandom.RandomDoubleUniform() * (hi3 - lo3) + lo3;
    out[2] = (float)ClampRange::Run(v, lo3, hi3);
    return out;
}

static __forceinline void De3c70_External(void* p, float* a, float* b) { return ((void (__cdecl*)(void*, float*, float*))::FUN_00de3c70)(p, a, b); }   // 0x00de3c70

// @ 0x00df6040
void cDownloadDialog::FUN_00df6040()
{
    struct Entry { char bytes[0xbc]; };
    float a, b;
    for (unsigned i = 0; i < (unsigned)((Entry*)m_entryEnd - (Entry*)mpVal_08); ++i) {
        _ReadWriteBarrier();
        char* entry = (char*)mpVal_08 + i * 0xbc;
        De3c70_External(entry + 0x80, &a, &b);
        ((cGalaxyGameEntryImpl_s00df_6db0*)this)->v64((cGalaxyGameEntry*)entry, a, b);
    }
    float z[3] = { 0.0f, 0.0f, 0.0f };
    De3c70_External(z, &a, &b);
    if (fabsf(DAT_016a16a8 - a) > DAT_01486110)
        DAT_016a16a8 = a;
    if (fabsf(DAT_016a16a4 - b) > DAT_01486110)
        DAT_016a16a4 = b;
}

// @ 0x00df6140
bool cDownloadDialog::FUN_00df6140(Obj* a, float x, float y)
{
    if (*(void**)((char*)a + 0xb8) == 0)
        return false;
    cSPUILayout_s00df_5670* lay = *(cSPUILayout_s00df_5670**)((char*)a + 0xb8);
    IWinNode* w = (IWinNode*)((cSPUILayout*)lay)->FindWindowByID(0x2e5a4a8, 0);
    if (w) {
        Vector4 area;
        SPUIHelpers_GetMainWindowArea_s00df_5670(&area);
        Vector4* r1 = w->v38();
        float a0 = r1->x, a1 = r1->y, a2 = r1->z, a3 = r1->w;
        Vector4* r2 = w->v34();
        float p0 = r2->x, p1 = r2->y;
        x = x - (a2 - a0) * DAT_01471064;
        y = y - (a3 - a1) * DAT_01471064;
        if (*(char*)((char*)a + 0xac) != 0) {
            float ty = (area.z - area.x) - gSavedGameBottomMargin;
            float tx = (area.w - area.y) - gSavedGameRightMargin;
            float limx = gSavedGameLeftMargin;
            float limy = gSavedGameTopMargin;
            if (y <= ty) { /* keep y */ } else y = ty;
            if (limy <= y) y = limy;
            if (x <= tx) { /* keep x */ } else x = tx;
            if (limx <= x) x = limx;
        }
        if (fabsf(p0 - x) > DAT_014853e0 || fabsf(p1 - y) > DAT_014853e0) {
            w->v64(x, y);
        }
    }
    return w != 0;
}

struct DD_df6330 {
    __forceinline void FUN_00e00670(uint a, void* b);                  // 0x00e00670
    void FUN_00e00650(uint a, void* b);                  // 0x00e00650
};
struct GUI_df6330 { __forceinline void ShowDialog(int a, int b); };     // 0x00de86d0
struct Audio_df6330 {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual int  a20();
};
struct Posse_df6330 { __forceinline void FUN_00dde570() { ((void (__thiscall*)(void*))::CamCtl_ResetGlobals)(this); } };            // 0x00dde570
// @ 0x00df6330
void cDownloadDialog::FUN_00df6330(uint id, void* p)
{
    if (((DAT_016a1848[id >> 5] >> (id & 0x1f)) & 1) != 0)
        return;
    ((DD_df6330*)this)->FUN_00e00670(id, p);
    if (id == 0x1b) {
        if (*(char*)(kGUI + 0x1f0) == 0) {
            if (*(int*)(kGUI + 0xfc) != 0) {
                Audio_df6330* au = (Audio_df6330*)EA_Audio_GetSystemAT();
                SP_cSPUISpace_KillSetiEffects((int)0xb7a63c50, au ? au->a20() : 0);
                if (*(char*)(*(int*)(kGUI + 0xfc) + 0xac) != 0)
                    ((Posse_df6330*)*(void**)(kGUI + 0x198))->FUN_00dde570();
                ((void (__thiscall*)(void*, int, int))(*(void***)this)[0x60 / 4])(this, 0, 1);
            } else {
                ((GUI_df6330*)kGUI)->ShowDialog(6, 1);
                Audio_df6330* au = (Audio_df6330*)EA_Audio_GetSystemAT();
                SP_cSPUISpace_KillSetiEffects((int)0x5da7b944, au ? au->a20() : 0);
                MsgObj* s = (MsgObj*)SP::MessageServer();
                s->m14(0x64a5044, 0, 0);
            }
        } else {
            IWinNode* w1 = *(IWinNode**)(kGUI + 0x160);
            if (w1) {
                w1->v0c(1);
                IWinNode* t1 = *(IWinNode**)(kGUI + 0x160);
                if (t1) {
                    *(void**)(kGUI + 0x160) = 0;
                    t1->r04();
                }
            }
            IWinNode* w2 = *(IWinNode**)(kGUI + 0x1a0);
            if (w2) {
                w2->v0c(1);
                IWinNode* t2 = *(IWinNode**)(kGUI + 0x1a0);
                if (t2) {
                    *(void**)(kGUI + 0x1a0) = 0;
                    t2->r04();
                }
            }
            MsgObj* s = (MsgObj*)SP::MessageServer();
            s->m14(0x4360e14, 0, 0);
        }
    }
    ((DD_df6330*)this)->FUN_00e00650(id, p);
}

struct AppWithViewer {                 // SP::cIApp with the slot retail has before MainViewer (the header's 22 slots end at +0x54)
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual SP::cViewer* MainViewer() const;   // +0x58
};
// @ 0x00df64c0
int cDownloadDialog::FUN_00df64c0(float x, float y, float maxDistance)
{
    cSPVector3 nearPoint, farPoint;
    SP::cViewer* viewer = ((AppWithViewer*)SP::App())->MainViewer();
    if (!viewer->GetWorldLineFromScreenCoords(x, y, &nearPoint, &farPoint))
        return 0;
    const Rec* best = 0;
    float bestDistance = maxDistance;
    for (uint i = 0; i < Games().size(); i++) {
        const Rec* game = &Games()[i];
        float distance = SP::DistanceToLine(game->mPosition, nearPoint, farPoint);
        if (distance < bestDistance) {
            best = game;
            bestDistance = distance;
        }
    }
    if (best != 0) {
        SP::cViewer* mainViewer = ((AppWithViewer*)SP::App())->MainViewer();
        mainViewer->ProjectPoint(best->mPosition);
    }
    return (int)best;
}

// @ 0x00df65e0
void cDownloadDialog::FUN_00df65e0(void* a, void* b, float c)
{
    if (*(char*)(kGUI + 0x17c) != 0)
        return;
    int r = FUN_00df64c0(*(float*)&a, *(float*)&b, g_14007f4);
    int cur = *(int*)(kGUI + 0xf8);
    if (cur == 0 || cur == r) {
        ((IWinNode*)this)->v5c((void*)r);
        return;
    }
    cSPUILayout_s00df_5670* lay = *(cSPUILayout_s00df_5670**)(cur + 0xb8);
    if (lay == 0)
        return;
    IWinNode* w = (IWinNode*)((cSPUILayout*)lay)->FindWindowByID(0x2e5a4a8, 1);
    if (w == 0)
        return;
    Vector4* rect = w->v38();
    float v2[4];
    v2[0] = *(float*)&a;
    v2[1] = *(float*)&b;
    v2[2] = rect->x;
    v2[3] = rect->y;
    if (!FUN_005f2350(v2)) {
        ((IWinNode*)this)->v5c(0);
        return;
    }
}

// @ 0x00df66e0
int FUN_00df66e0()
{
    StarManagerObj* m = (StarManagerObj*)SP_StarManager();
    return m->mVec.size();
}

// @ 0x00df6700
void WinA::FUN_00df6700(void* param)
{
    if (mp8c != 0) {
        void* n = FUN_00fc7e50(mp8c);
        if (n != 0) {
            ((NodeVt*)FUN_00fc7e50(mp8c))->v7c(1, param);
        }
    }
}

// @ 0x00df6740
void WinA::FUN_00df6740()
{
    if (mp8c == 0) return;
    if (((Banner2*)m20.mp10)->GetStarRecord()->bAC == 0) return;

    Vector3 v3 = *((Banner2*)m20.mp10)->GetStarRecord()->FUN_00bbaa60(0)->FUN_00b8d8e0();
    int local18[6] = { 0, 0, 0, 0, 0, 0 };
    ((cSPUILayeredObject*)mp8c)->RemoveAllModels();
    if (((GObj_s00df_6700*)::SP::PlanetImpostorManager())->FUN_00b7d4f0(&v3) != 0) {
        ((GObj_s00df_6700*)::SP::PlanetImpostorManager())->FUN_00b7d440(v3, 0, 0, 0, 0, &local18[0], &local18[3]);
        if (local18[0] != 0) {
            m20.FUN_00e21260(&local18[0], &local18[3], mp8c);
            m20.FUN_00e20d60(g_c16a0dd0);
            m20.FUN_00e20d30(gGalaxyPlanetSmallImpostorScale);
        }
    }
}

// @ 0x00df6850
bool WinA::FUN_00df6850(RefVt* param)
{
    if (mp34 != 0) mp34->v0c(1);
    RefVt* old = mp34;
    if (param != old) {
        if (param != 0) param->v00();
        mp34 = param;
        if (old != 0) old->v04();
    }
    if (mp34 != 0) {
        mp34->v08(0);
        RefVt* arg = (RefVt*)m20.mp10;
        mp34->v48(9, &arg, 1);
    }
    return true;
}

// @ 0x00df68c0
bool WinA::FUN_00df68c0(uint32_t msg, void* pMsgArg)
{
    if (msg == 0x5120263) {
        m50 = 1;
        return true;
    }
    if (msg == 0x7be7df5) {
        if (((MsgArg*)pMsgArg)->m08 == 5) {
            Transform34 tf;
            ((::Transform*)&tf)->::Transform::Transform();
            FUN_005aa530(&tf);
            FUN_00ddab00(FUN_00dd9190_1(&tf));
            FUN_00ddb760((Obj*)FUN_00dd9190_0());
        }
        if (((MsgArg*)pMsgArg)->m08 == 4) {
            ((PanelMgr*)g_p16a1344)->FUN_00de9ec0();
            ((PanelMgr*)g_p16a1344)->FUN_00de5330(0);
        }
        return true;
    }
    if (msg == 0x7c3cd3d) {
        if (((MsgArg*)pMsgArg)->m08 == 5) {
            ((Swarm*)GalaxyStarLinks())->FUN_00dda090(2, 1);
        }
        return true;
    }
    return false;
}

// @ 0x00df6980
void WinB::FUN_00df6980()
{
    if (sw20.mStart != 0) return;

    int count = (int)(mpEnd - mpBegin);
    if (count != 0) {
        int i = 0;
        do {
            Rec* r = &mpBegin[i];
            if (r->bAD != 0) {
                RetVt* obj = 0;
                if (r->bAC == 0)
                    ((PanelMgr*)g_p16a1344)->mp15c->p08(0x37cf81e6, 0, (void**)&obj);
                else
                    ((PanelMgr*)g_p16a1344)->mp15c->p08(0xa77c6b11, 0, (void**)&obj);
                if (obj != 0) {
                    GfxPoint p;
                    p.m04 = (g_mat00 * r->mPosition.x + g_mat01 * r->mPosition.y) + g_mat02 * r->mPosition.z + g_posX;
                    p.m08 = (g_mat10 * r->mPosition.x + g_mat11 * r->mPosition.y) + g_mat12 * r->mPosition.z + g_posY;
                    p.m0c = (g_mat20 * r->mPosition.x + g_mat21 * r->mPosition.y) + g_mat22 * r->mPosition.z + g_posZ;
                    p.m00 = 4;
                    p.m02 = 1;
                    p.m10 = kOne;
                    obj->q18(&p);
                    obj->q08(0);
                    if (obj != 0) obj->q04();
                }
            }
            ++i;
        } while (i < count);
    }

    if (sw20.mUnits == 1) {
        uint64_t t = __rdtsc();
        sw20.mElapsed = 0;
        sw20.mStart = t;
        return;
    }
    uint64_t t;
    QueryPerformanceCounter((LARGE_INTEGER*)&t);
    sw20.mElapsed = 0;
    sw20.mStart = t;
}

// @ 0x00df6c40
void WinB::FUN_00df6c40()
{
    PropList* pl = (PropList*)gpAppPreferences;
    unsigned char b = 0;
    union { void* p; uint64_t u; } slot;
    if (pl != 0 && pl->y24(0x80d7de1, &slot.p) != 0) {
        if (((Prop*)slot.p)->m12 == 1) b = *((Prop*)slot.p)->GetBool();
    }

    WinVt* w = ((WinVt*)((cSPUILayout*)&((PanelMgr*)g_p16a1344)->mLayout)->FindWindowByID(0x806a310, 1));
    if (w != 0) w->v7c(1, b == 0);

    if (pl != 0 && pl->y24(0x80d97fe, &slot.p) != 0) {
        if (((Prop*)slot.p)->m12 == 1) {
            if (*((Prop*)slot.p)->GetBool() != 0) return;
        }
    }

    WinVt* w2 = ((WinVt*)((cSPUILayout*)&((PanelMgr*)g_p16a1344)->mLayout)->FindWindowByID(0x806aa00, 1));
    if (w2 != 0) w2->v7c(1, 0);

    char flag = 1;
    {
        EA::Variant v;
        v = *(const bool*)&flag;  // 0x00422e20
        pl->y14(0x80d97fe, &v);
    }

    SP_SaveResource(pl, (uint32_t)SP_GetSaveArea(0x11ac192), 0);

    Stopwatch_s00df_6700* sw = &sw38;
    ((EA::Stopwatch*)sw)->SetUnits(4);
    if (sw->mStart != 0) return;
    if (sw->mUnits == 1) {
        uint64_t t = __rdtsc();
        sw->mStart = t;
        return;
    }
    QueryPerformanceCounter((LARGE_INTEGER*)&slot.u);
    sw->mStart = slot.u;
}

// a resource key that starts out empty
struct cImageKey : cZero3 {
  __forceinline cImageKey() { a = 0; b = 0; c = 0; }
};
struct cColorValue : cColorRGBA {
  __forceinline cColorValue(float red, float green, float blue, float alpha) { r = red; g = green; b = blue; a = alpha; }
};
void __stdcall FUN_00b7d440(int value, int a2, unsigned flags, int* p4, int* p5, int* p6, int a7, int* p8, int* p9);
typedef void (__stdcall* tImpostorQueryFn)(int, int, unsigned, int*, int*, int*, int, int*, int*);
typedef void (__thiscall* tImpostorQueryMethod)(void*, cVec3, int, int, int, int, cZero3*, cZero3*);
static __forceinline void OffsetArea(cRect4& r, float dx, float dy)
{
  r.x = dx + r.x;
  r.y = dy + r.y;
  r.w = r.w + dx;
  r.h = r.h + dy;
}

static __forceinline void SetWindowColor(cWin* window, float r, float g, float b, float a)
{
  cColorValue color(r, g, b, a);
  window->SetColor(ColorRGBAToU32((const float*)&color));
}
// @ 0x00df6db0
bool cGameUIData::SetUIState(int newState)
{
  if (mUIState == newState) return true;
  switch (newState) {
  case 2:
    KillSetiEffects(0xd06d9182, GetRecorderState_s00df_6db0());
    FindWindowByID(0x46a9ca7, 1)->SetVisible(1, 0);
    FindWindowByID(0x4656452, 1)->SetVisible(1, 1);
    FindWindowByID(0x5b31710, 1)->SetVisible(1, 1);
    mUIState = newState;
    return true;
  case 3:
    KillSetiEffects(0xd06d9182, GetRecorderState_s00df_6db0());
    FindWindowByID(0x46a9ca7, 1)->SetVisible(1, 1);
    ((cWindowManager_s00df_6db0*)SP::WindowManager())->SetFocus(1, FindWindowByID(0x46a9ca7, 1));
    mUIState = newState;
    FindWindowByID(0x2e712e4, 1)->SetText((const void*)mpInfo->mFirst);
    FindWindowByID(0x46ea550, 1)->SetText((const void*)mpInfo->mFirst);
    FindWindowByID(0x5b31710, 1)->SetVisible(1, 1);
    return true;
  case 4:
    KillSetiEffects(0xd2fc3ad5, GetRecorderState_s00df_6db0());
    FindWindowByID(0x4656452, 1)->SetVisible(1, 0);
    FindWindowByID(0x5b31710, 1)->SetVisible(1, 0);
    return true;
  case 5: {
    KillSetiEffects(0x6c6da889, GetRecorderState_s00df_6db0());
    FindWindowByID(0x4656452, 1)->SetVisible(1, 0);
    FindWindowByID(0x46a9ca7, 1)->SetVisible(1, 0);
    FindWindowByID(0x3753f40, 1)->SetVisible(1, 1);
    cWin* w = FindWindowByID(0x5b31710, 1);
    if (w) {
      w->SetThing(FindWindowByID(0x5b34d93, 1)->GetThing());
      w->SetVisible(1, 1);
    }
    break;
  }
  case 1: {
    eastl::string16 str;
    cWin* w = FindWindowByID(0x2e5a4a8, 1);
    if (!w) break;
    w->SetVisible(1, 1);
    cRect4 R(*(const cRect4*)w->GetArea());
    OffsetArea(R, -R.x, -R.y);
    u32 ids[3];
    ids[0] = 0x3753f40; ids[1] = 0x4656452; ids[2] = 0x46a9ca7;
    FindWindowByID(0x5b31710, 1)->SetVisible(1, 0);
    for (u32 i = 0; i < 3; ++i) {
      cWin* c = FindWindowByID(ids[i], 1);
      c->SetVisible(1, 0);
      Pollinator_00806d10(c, &R);
    }
    if (mpInfo->m3c != 0) {
      cWin* c1 = FindWindowByID(0x2e71340, 1);
      FUN_00de3f00(c1, &mpInfo->m3c, 0);
      c1 = FindWindowByID(0x46ea568, 1);
      FUN_00de3f00(c1, &mpInfo->m3c, 0);
    } else {
      cWin* c = FindWindowByID(0x2e71340, 1);
      if (c) c->SetVisible(1, 0);
      c = FindWindowByID(0x46ea568, 1);
      if (c) c->SetVisible(1, 0);
      c = FindWindowByID(0x68dac20, 1);
      if (c) c->SetVisible(1, 1);
      c = FindWindowByID(0x68dac21, 1);
      if (c) c->SetVisible(1, 1);
    }
    cWin* c = FindWindowByID(0x46a9a21, 1);
    FUN_00de3f00(c, &mpInfo->m30, 0);
    c = FindWindowByID(0x46ea4b6, 1);
    FUN_00de3f00(c, &mpInfo->m30, 0);
    c->SetHandler(0x37ac490, (void*)(mpInfo->mB8 + 0x18));
    FUN_00de3fa0((EaString16*)&str, mpInfo->mA8);
    c = FindWindowByID(0x594a640, 1);
    if (c) c->SetText(str.mpBegin);
    c = FindWindowByID(0x5ff9352, 1);
    if (c) c->SetText(str.mpBegin);
    if (mpInfo->mpSpecies) {
      eastl::string16 name;
      name.mpBegin = gEmptyString16;
      name.mpEnd = gEmptyString16;
      name.mpCapacity = gEmptyString16 + 1;
      c = FindWindowByID(0x5ff9ad2, 1);
      if (c) {
        ((SP::cSpeciesProfile*)mpInfo->mpSpecies)->GetUiName(name);
        c->SetText(name.mpBegin);
      }
      c = FindWindowByID(0x5ff9d44, 1);
      if (c) {
        ((SP::cSpeciesProfile*)mpInfo->mpSpecies)->GetUiName(name);
        c->SetText(name.mpBegin);
      }
      ((WideStr*)&name)->DeallocateSelf();
    }
    u32 id = (mpInfo->mFlagAC ? 0x14de36a : 0) + 0x4656452;
    cWin* w5 = FindWindowByID(0x5b31710, 1);
    ((cSPUILayeredObject*)mpMgr)->SetWindow((EA::UTFWin::IWindow*)w5, 1);
    w5->SetThing(FindWindowByID(id, 1)->GetThing());
    if (mpInfo->Resolve()->mFlagAC) {
      cVec3 v = *((cModelObj*)((::n00bb9950::cStarRecord*)((cGalaxyGameEntryImpl*)mpInfo)->GetStarRecord())->GetPlanetRecord(0))->GetPos();
      cZero3 a = {0, 0, 0};
      cZero3 b = {0, 0, 0};
      if (((cAudioMgr*)::SP::PlanetImpostorManager())->Query(&v)) {
        ((tImpostorQueryMethod)static_cast<tImpostorQueryFn>(&::FUN_00b7d440))(::SP::PlanetImpostorManager(), v, 0, 0, 0, 0, &a, &b);
        if (a.a != 0) {
          mPlanet.Query(&a, &b, mpMgr);
          mPlanet.SetA(g_PlanetKey);
          mPlanet.SetB(gGalaxyPlanetSmallImpostorScale);
        }
      }
    }
    cWin* img = FUN_00de3e00(FindWindowByID(mpInfo->mA8 + 0x3744ff0, 1));
    if (img) img->AddRef();
    c = FindWindowByID(0x2e713a8, 1);
    FUN_00de3f00(c, &cImageKey(), img);
    c = FindWindowByID(0x46ea523, 1);
    FUN_00de3f00(c, &cImageKey(), img);
    c = FindWindowByID(0x26e0001, 1);
    FUN_00de3f00(c, &cImageKey(), img);
    c = FindWindowByID(0x26e0002, 1);
    FUN_00de3f00(c, &cImageKey(), img);
    c = FindWindowByID(0x2e712e4, 1);
    if (c) c->SetText((const void*)mpInfo->mFirst);
    c = FindWindowByID(0x46ea550, 1);
    if (c) c->SetText((const void*)mpInfo->mFirst);
    if (mpInfo && mpInfo->Resolve()) {
      eastl::string16 s2;
      FUN_00de40e0((EaString16*)&s2, (char*)mpInfo->Resolve() + 0x18);
      FindWindowByID(0x46a9a9b, 1)->SetText(s2.mpBegin);
      FindWindowByID(0x46ea507, 1)->SetText(s2.mpBegin);
      SetWindowColor(FindWindowByID(0x47e3cd3, 1), 0.0f, g_ColorK, 0.0f, g_ColorK);
      ((WideStr*)&s2)->DeallocateSelf();
    }
    if (img) img->Release();
    if ((int)(((u32)str.mpCapacity - (u32)str.mpBegin) & ~1u) > 2 && str.mpBegin)
      operator_delete_arr(str.mpBegin);
    break;
  }
  default:
    return true;
  }
  mUIState = newState;
  return true;
}

// @ 0x00df76c0
bool cGameUIData::SetLayout(const wchar_t* pName, void* pArg)
{
  mUIState = 0;
  cWin* w = FindWindowByID(0x46ea4b6, 1);
  if (w)
    w->SetHandler(0x37ac490, 0);
  Shutdown(1);
  if (pName) {
    bool ok = Init(pName, 0x40464100, 1, 0x5b598fa);
    cMgr8c* pNew = AddBoundingBox()->GetCollection();
    cMgr8c* pOld = mpMgr;
    if (pNew != pOld) {
      if (pNew)
        pNew->AddRef();
      mpMgr = pNew;
      if (pOld)
        pOld->Release();
    }
    if (ok && SetUIState(1)) {
      FindWindowByID(0x3753f40, 1)->SetWindowArg(pArg);
      FindWindowByID(0x4656452, 1)->SetWindowArg(pArg);
      FindWindowByID(0x46a9ca7, 1)->SetWindowArg(pArg);
      FindWindowByID(0x638491d, 1)->SetWindowArg(pArg);
      if (mpInfo && mpInfo->mA8 == 5 && !gLayoutAlreadyBuilt) {
        cWin* c = FindWindowByID(0x3c4925e, 1);
        if (c)
          c->SetVisible(2, 0);
      }
    }
    return ok;
  }
  return false;
}

// @ 0x00df7830
bool cGalaxyGameEntryImpl_s00df_6db0::DoMessage(u32 msg, cMessage* pMsg)
{
  if (pMsg->mId == 0x4f5527e8) {
    cWin* w = g_16a1344->mpPending->mpLayout->FindWindowByID(0x3f56d9e, 1);
    if (w) {
      cWin* p = (cWin*)w->GetProperty(0x2f5528d9);
      if (p) {
        int idx = p->GetIndex();
        ((n00bbaa80::StarRecordState*)((cGalaxyGameEntryImpl*)g_16a1344->mpPending)->GetStarRecord())->SetStarterWorldID(
            (unsigned int)g_16a1344->mpArray24->GetEntry(idx), true);
      }
    }
  }
  if (pMsg->mId == 10 && pMsg->mSub == 1 && pMsg->mpWindow != 0 &&
      pMsg->mpWindow->GetWindowID() == 0x4656452) {
    cWin* p = (cWin*)pMsg->mpWindow->FindHandler(0x37ac490);
    cWin* q;
    void* v = (p != 0 && (q = (cWin*)p->GetProperty(0x37ac490)) != 0)
                  ? *(void**)((char*)q + 4)
                  : 0;
    if (pMsg->mpWindow != pMsg->mpWindow2 && v == (void*)g_16a1344->mpDisplayed)
      v5c(0);
  }
  if (pMsg->mId == 7 && g_16a1344->mpDisplayed != 0) {
    cWin* a = g_16a1344->mpDisplayed->mpLayout->FindWindowByID(0x4656452, 1);
    cWin* b = g_16a1344->mpDisplayed->mpLayout->FindWindowByID(0x638491d, 1);
    if (pMsg->mpWindow == a || pMsg->mpWindow == b) {
      if (g_16a1344->mpDisplayed->mEntryKind == 0) {
        g_16a1570->::EA::Text::Font::SetUserData(g_16a1344->mpDisplayed);
        g_16a1344->ShowDialog(4, 0);
      } else {
        ((cInterfaceState*)g_16a1344->mp198)->PushMatrix((cSPVector3 const*)&g_16a1344->mpDisplayed->mSub80[0]);
      }
      g_16a15fc->v60(g_16a1344->mpDisplayed, 1);
    }
  }
  if (pMsg->mId == 0x287259f6) {
    u32 id = pMsg->mpObject->GetWindowID();
    if (id == 0x3c4925e) {
      if (g_16a1344->mpPending) {
        cAudioSystemAT* pAudio = (cAudioSystemAT*)FUN_00a206f0();
        u32 handle = pAudio ? pAudio->GetHandle() : 0;
        KillSetiEffects(0x4e53ef11, (void*)handle);
        gpUISingleton->mp48 = g_16a1344->mpPending;
        g_16a1344->ShowDialog(0xb, 0);
        return true;
      }
    } else if (id == 0x375408c) {
      cAudioSystemAT* pAudio = (cAudioSystemAT*)FUN_00a206f0();
      u32 handle = pAudio ? pAudio->GetHandle() : 0;
      KillSetiEffects(0x4e53ef11, (void*)handle);
      g_16a1344->mpPending->mpLayout->SetUIState(1);
      gpGameEntryInstance->v5c((int)g_16a1344->mpPending);
      g_16a1344->ShowDialog(0xc, 0);
      return true;
    } else if (id == 0x3754098 || id == 0x3743e9c) {
      v60(0, 1);
    }
  }
  return true;
}

// @ 0x00df7af0
void cGalaxyGameEntryImpl_s00df_6db0::SetPendingGame(cGalaxyGameEntry* pGame, char flag)
{
  if (g_16a1344->mpPending == pGame)
    return;
  if (pGame) {
    v5c(0);
    ((Swarm*)GalaxyStarLinks())->FUN_00dda0d0(2);
    g_16a1344->m271 = 0;
    cSpaceGame* pSingleton = g_16a1344;
    pSingleton->mC8 = 0;
    pSingleton->GetUIHints()->Next(0x2e25815e, 0);
  } else if (g_16a1344->m108 == 2) {
    g_16a1344->FUN_00de9ec0();
    if (g_16a1344->mpPending) {
      cGameUIData* pLayout = g_16a1344->mpPending->mpLayout;
      if (pLayout) {
        cWin* w = pLayout->FindWindowByID(0x46ad82d, 1);
        if (w)
          w->SetVisible(1, 0);
        g_16a1344->ShowPublish(0);
      }
    }
  }
  if (g_16a1344->mpPending && flag)
    g_16a1344->mpPending->mpLayout->SetUIState(1);
  g_16a1344->mpPending = 0;
  if (pGame) {
    g_16a1344->mpPending = pGame;
    if (flag) {
      if (pGame->mEntryKind)
        pGame->mpLayout->SetUIState(5);
      else
        pGame->mpLayout->SetUIState(4);
    }
  }
}

// @ 0x00df7c20
void cGalaxyGameEntryImpl_s00df_6db0::SetDisplayedEntry(cGalaxyGameEntry* pEntry)
{
  if (g_16a1344->mpPending)
    return;
  if (g_16a1344->mpDisplayed == pEntry)
    return;
  if (g_16a1344->mpDisplayed)
    g_16a1344->mpDisplayed->mpLayout->SetUIState(1);
  g_16a1344->mpDisplayed = 0;
  if (!pEntry || !pEntry->mpLayout)
    return;
  if (pEntry->mEntryKind) {
    pEntry->mpLayout->SetUIState(3);
    v60(0, 1);
  } else {
    pEntry->mpLayout->SetUIState(2);
    v60(0, 1);
  }
  float f1, f2;
  FUN_00de3c70(&pEntry->mSub80[0], &f1, &f2);
  v64(pEntry, f1, f2);
  g_16a1344->mpDisplayed = pEntry;
}

struct GamePoint_00df7ce0 {
    float x, y, z;
};
struct GamePosition_00df7ce0 : GamePoint_00df7ce0 {     // the same, copied field by field
    __forceinline GamePosition_00df7ce0(const GamePoint_00df7ce0& p) { x = p.x; y = p.y; z = p.z; }
    __forceinline void operator+=(float d) { x += d; y += d; z += d; }
    __forceinline void operator*=(float s) { x *= s; y *= s; z *= s; }
};
struct GameKey_00df7ce0 { uint32_t mInstance, mType, mGroup; };
struct GameString_00df7ce0 {                    // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    __forceinline ~GameString_00df7ce0() { if (mpCapacity - mpBegin > 1 && mpBegin) op_del_array(mpBegin); }
    __forceinline void operator=(const GameString_00df7ce0& other)
    {
        if (&other != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(other.mpBegin, other.mpEnd);
    }
};
struct NewGameFields_00df7ce0 {
    GameString_00df7ce0 mPath;                  // +0x00
    GameString_00df7ce0 mStarName;              // +0x10
    GameString_00df7ce0 mPlanetName;            // +0x20
    GameKey_00df7ce0 mIconKey;                  // +0x30
    int      mWords3c[16];
    int      mStarID;                           // +0x7c
    GamePoint_00df7ce0 mStarLocation;           // +0x80
    int      mWords8c[7];
    int      mType;                             // +0xa8
    bool     mbSaved;                           // +0xac
    bool     mbVisibleInGalaxy;                 // +0xad
    int      mFieldb0;                          // +0xb0
    int      mIndex;                            // +0xb4
    void*    mpUIData;                          // +0xb8
};
struct cSPUIStringConfig { cSPUIStringConfig(); };                                                     // 0x00b26d00
struct NewGame_00df7ce0 : NewGameFields_00df7ce0 {     // a game slot being filled in
    __forceinline NewGame_00df7ce0() { new (this) cSPUIStringConfig; }
};
struct GameStar_00df7ce0 {                      // SP::cStarRecord
    char mData[0x3c];
    GamePoint_00df7ce0 mPosition;               // +0x3c
    const GamePoint_00df7ce0* GetPosition();   // SPGonzago/SPClassGetters.cpp
};
typedef int (__thiscall *GetStarID_00df7ce0)(void* manager, GameStar_00df7ce0* star);
struct GameStars_00df7ce0 { GameStar_00df7ce0** mpBegin; GameStar_00df7ce0** mpEnd; };
static __forceinline uint32_t ReadIcon_00df7ce0(const SP::cPropertyList* list)
{
    uint32_t icon = 0;
    const EA::Variant* value;
    if (list && list->GetProperty(0x2bd4f5ac, &value) && value->mTypeId == 0xa)
        icon = *((value->mFlags & 0x30) ? *(const uint32_t* const*)value : (const uint32_t*)value);
    return icon;
}

namespace ba5650 { int __stdcall FUN_00ba6230(int star); }                                            // 0x00ba6230

// @ 0x00df7ce0
// Fills in the games that have not been started yet, one for each starter world's star.
int cGalaxyGameEntryScreen_s00df_8730::LoadGameRange(cGameInfo_s00df_8730* first, int count)
{
    NewGame_00df7ce0 game;
    game.mbSaved = false;
    game.mbVisibleInGalaxy = true;
    const GameStars_00df7ce0& stars = *(const GameStars_00df7ce0*)((cStarManager_s00ba_6300*)::SP::StarManager())->QueryList();
    int found = stars.mpEnd - stars.mpBegin;
    if (found > count)
        found = count;
    for (int i = 0; i < found; ++i) {
        GameStar_00df7ce0* const star = stars.mpBegin[i];
        GamePosition_00df7ce0 position(*star->GetPosition());
        game.mStarLocation = position;
        position += 500.0f;
        position *= 0.001f;
        game.mStarName = *(const GameString_00df7ce0*)((n00bb9950::cStarRecord*)star)->EnsureName();
        game.mStarID = ((GetStarID_00df7ce0)&ba5650::FUN_00ba6230)(::SP::StarManager(), star);
        EA::AutoRefCount<SP::cPropertyList> list;
        if (((SP::cIPropertyManager*)::SP::PropertyManager())->GetPropertyList(((SP::cStarRecord*)star)->GetStarterWorldID(), 0xe38475d9, &list.AsOutParam())) {
            const GameKey_00df7ce0 icon = { ReadIcon_00df7ce0(list.mpObject), 0x2f7d0004, 0x2e9a2ca };
            game.mIconKey = icon;
        }
        game.mbVisibleInGalaxy = true;
        game.mIndex = i;
        game.mType = 5;
        first[i] = (const cGameInfo_s00df_8730&)game;
    }
    return found;
}

extern "C" void* __fastcall FUN_00bba790(void* star, int);                                             // 0x00bba790
struct cStarRecord_s00bb_9af0 { bool TestFlag(unsigned int flag); };                                   // 0x00bb9af0
struct MC_s00bb_9b80 { void* f_00bb9b80(); };                                                          // 0x00bb9b80
struct StarState_00df7f60 {                                                                            // SP::cStarRecord's state
    int  GetState();                                                                                   // SPGonzago/SPClassGetters.cpp
    bool FUN_00bb9b20();                                                                               // 0x00bb9b20
};
struct cGamePersistence_00df7f60 { bool FUN_00b275a0(const wchar_t* path, int* major, int* minor); };  // 0x00b275a0
extern const wchar_t* g_saveExtension_015689a8;                                                        // 0x015689a8  L".spo"
extern const int g_saveVersionMajor_0145f8d4;                                                          // 0x0145f8d4  37
extern const int g_saveVersionMinor_0145f8d8;                                                          // 0x0145f8d8  3
__declspec(noalias) GameString_00df7ce0 operator+(const GameString_00df7ce0& a, const wchar_t* b);                         // 0x0057cba0
struct SavedGameName_00df7f60 { char mPad[0x18]; GameString_00df7ce0 mPath; };                         // +0x18
struct SavedGameNames_00df7f60 { SavedGameName_00df7f60** mpBegin; SavedGameName_00df7f60** mpEnd; };
struct SavedGame_00df7f60 : NewGame_00df7ce0 {
    GameKey_00df7ce0& Captain() { return *(GameKey_00df7ce0*)&mWords3c[0]; }                           // +0x3c
    int& Profile() { return mWords3c[3]; }                                                             // +0x48
    int& Version() { return mWords8c[0]; }                                                             // +0x8c
};
struct SavedStars_00df7f60 { char mPad[0xf0]; GameStars_00df7ce0 mStars; };                            // SP::cStarManager, +0xf0

// @ 0x00df7f60
// Fills in the games that have been started, one for each of the player's stars.
int cGalaxyGameEntryScreen_s00df_8730::LoadSavedGames(cGameInfo_s00df_8730* first, int count)
{
    (void)count;
    SavedGame_00df7f60 game;
    game.mbSaved = true;
    const GameKey_00df7ce0 defaultIcon = { 0x6837044, 0x2f7d0004, 0x2605ba3 };
    game.mIconKey = defaultIcon;
    game.mType = 5;
    game.mbVisibleInGalaxy = true;
    const GameStars_00df7ce0& stars = ((SavedStars_00df7f60*)::SP::StarManager())->mStars;
    const int found = stars.mpEnd - stars.mpBegin;
    int i;
    for (i = 0; i < found; ++i) {
        GameStar_00df7ce0* const star = ((SavedStars_00df7f60*)::SP::StarManager())->mStars.mpBegin[i];
        const SavedGameNames_00df7f60& names = *((SavedGameNames_00df7f60* (__thiscall*)(void*))&FUN_00bba790)(star);
        if (names.mpBegin != names.mpEnd)
            game.mPath = names.mpBegin[0]->mPath;
        game.mIndex = i;
        game.mStarLocation = *star->GetPosition();
        game.mStarID = ((GetStarID_00df7ce0)&ba5650::FUN_00ba6230)(::SP::StarManager(), star);
        if (((cStarRecord_s00bb_9af0*)star)->TestFlag(0x80))
            game.mType = 0;
        else
            game.mType = ((StarState_00df7f60*)star)->GetState();
        if (((StarState_00df7f60*)star)->FUN_00bb9b20()) {
            const GameKey_00df7ce0 none = { 0, 0, 0 };
            game.Captain() = none;
            game.Profile() = 0;
        } else {
            game.Captain() = *(const GameKey_00df7ce0*)((MC_s00bb_9b80*)star)->f_00bb9b80();
            game.Profile() = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((const EA::ResourceMan::Key&)game.Captain());
            game.Captain().mType = 0x2f7d0004;
        }

        EA::AutoRefCount<SP::cPropertyList> list;
        if (((SP::cIPropertyManager*)::SP::PropertyManager())->GetPropertyList(((SP::cStarRecord*)star)->GetStarterWorldID(), 0xe38475d9, &list.AsOutParam())) {
            const GameKey_00df7ce0 icon = { ReadIcon_00df7ce0(list.mpObject), 0x2f7d0004, 0x2e9a2ca };
            game.mIconKey = icon;
        }

        if (game.mbSaved) {
            const GameString_00df7ce0 path(game.mPath + g_saveExtension_015689a8);
            int major, minor;
            if (((cGamePersistence_00df7f60*)::SP::GamePersistenceManager())->FUN_00b275a0(path.mpBegin, &major, &minor)) {
                if (major == g_saveVersionMajor_0145f8d4 && minor == g_saveVersionMinor_0145f8d8)
                    game.Version() = 0;
                else
                    game.Version() = 1;
            } else {
                if (major == 0 && minor == 0)
                    game.Version() = 3;
                else
                    game.Version() = 2;
            }
        }
        first[i] = (const cGameInfo_s00df_8730&)game;
    }
    return i;
}

// @ 0x00df82d0
struct Dtor_s00df_82d0 {
    char                mPad00[0x18];
    void*               mpTracerVtbl18;                 // +0x18
    char                mPad1c[4];
    cGalaxyGameEntryMode mode20;                        // +0x20
    char                mPad2c[8];
    void*               mpObject34;                     // +0x34
    void*               mpBegin38;                      // +0x38
    char                mPad3c[4];
    void*               mpEnd40;                        // +0x40
    char                mPad44[4];
    void*               mpCap48;                        // +0x48
    char                mPad4c[0x40];
    void*               mpObject8c;                     // +0x8c
};
void __fastcall FUN_00df82d0(Dtor_s00df_82d0* self)
{
    if (self->mpObject8c != 0)
        (*(void(__thiscall**)(void*))((char*)*(void**)self->mpObject8c + 8))(self->mpObject8c);

    char* begin = (char*)self->mpBegin38;
    char* end = (char*)self->mpEnd40;
    if ((int)((unsigned)(end - begin) & ~1u) > 2 && begin != 0 && begin != (char*)self->mpCap48)
        op_del_array(begin);

    if (self->mpObject34 != 0)
        (*(void(__thiscall**)(void*))((char*)*(void**)self->mpObject34 + 4))(self->mpObject34);

    self->mode20.ReleaseOwned();
    *(void* volatile*)((char*)self + 0x18) = (void*)vtbl_cEditorResource;
    _ReadWriteBarrier();
    ((LayoutHelper*)self)->DestroyLayout();
}

class EffectRefVector { public: void DoInsertValue(EA::AutoRefCount<EA::Swarm::cIVisualEffect>* pos, const EA::AutoRefCount<EA::Swarm::cIVisualEffect>& value); };   // 0x00a0a360, in Swarm/_at_00a70000.cpp
struct cStarEffects {                                        // the UI's vector of star effects
    EffectRef* mpBegin;
    EffectRef* mpEnd;
    EffectRef* mpCapacity;
    void clear() { ((PtrVec*)this)->erase((EA::Swarm::cIVisualEffect**)mpBegin, (EA::Swarm::cIVisualEffect**)mpEnd); }
    void push_back(const EffectRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) EffectRef(value);
        else
            ((EffectRefVector*)this)->DoInsertValue((EA::AutoRefCount<EA::Swarm::cIVisualEffect>*)mpEnd, (const EA::AutoRefCount<EA::Swarm::cIVisualEffect>&)value);
    }
};
struct cStarEffect {                                         // the later slots of cIVisualEffect_s00df_8730
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual bool SetIntParams(int type, const int* pValues, int nCount);   // +0x48
};
struct cGameIdString { wchar_t* mpBegin; wchar_t* mpEnd; };  // the part of a wide string that a comparison reads
struct cStarEffectsUI {
    uint32_t pad0[0x34];
    cGameIdString mLastGameId;                               // +0xd0
};
struct cStarTransform {                                      // Transform, its offset copied as a whole
    uint16_t mFlags;
    uint16_t mRefCount;
    cStarOffset mOffset;
    float mfScale;
    Matrix3_s00df_8730 mRotation;
};
static __forceinline bool SameGameId(const cGameIdString& a, const cGameIdString& b) { return ((bool (__cdecl*)(const cGameIdString&, const cGameIdString&))eastl::Locale_MakeLocaleAvailable)(a, b); }   // 0x0087d9a0
// @ 0x00df8330
// Shows a visual effect at the star of every game that is visible in the galaxy: one kind for the save the player last
// used, one for the other saves, and one for the stars where a new game can begin.
bool cGalaxyGameEntryScreen_s00df_8730::SetupRolloverStarEffects()
{
    const uint32_t kLastSavedGameEffect = 0x2283c798, kSavedGameEffect = 0xf0eb627c, kNewGameEffect = 0xcc1d3eeb;
    const int kNoFlags = 0, kIdentifierParam = 8;
    const uint16_t kHasTranslation = 4;
    const float kUnscaled = 1.0f;
    ((cStarEffects&)g_pGalaxyGameEntryUI->mWindows).clear();
    for (uint32_t i = 0; i < mGames.size(); ++i) {
        cGameInfo_s00df_8730& game = mGames[i];
        cGameUIData_s00df_8730* pUIData = game.mpUIData;
        if (game.mbVisibleInGalaxy) {
            EffectRef effect;
            if (game.mbSaved) {
                cStarEffectsUI* pUI = (cStarEffectsUI*)g_pGalaxyGameEntryUI;
                const cGameIdString& gameId = *(const cGameIdString*)&game;
                const cGameIdString& lastGameId = pUI->mLastGameId;
                const bool bIsLastSaved = SameGameId(gameId, lastGameId);
                if (bIsLastSaved)
                    ((cGalaxyGameEntryUI*)pUI)->mpEffectsWorld->CreateVisualEffect(kLastSavedGameEffect, kNoFlags, effect);
                else
                    ((cGalaxyGameEntryUI*)pUI)->mpEffectsWorld->CreateVisualEffect(kSavedGameEffect, kNoFlags, effect);
            } else {
                cIEffectsWorld_s00df_8730* pEffectsWorld = g_pGalaxyGameEntryUI->mpEffectsWorld;
                pEffectsWorld->CreateVisualEffect(kNewGameEffect, kNoFlags, effect);
            }
            if (effect) {
                cIVisualEffect_s00df_8730* const pEffect = effect;
                const cIVisualEffect_s00df_8730* pIdentifier = pEffect;
                ((cStarEffect*)effect.mpObject)->SetIntParams(kIdentifierParam, (const int*)&pIdentifier, 1);
                const Vector3_s00df_8730& offset = g_galaxyOffset;
                cStarTransform transform;
                transform.mFlags = 0;
                transform.mRefCount = 0;
                transform.mRotation = g_galaxyRotation;
                transform.mfScale = kUnscaled;
                transform.mOffset = (const cStarOffset&)offset;
                const Vector3_s00df_8730 rotated(
                    game.mStarLocationAbsolute.z * g_galaxyRotation.m[2][0] + game.mStarLocationAbsolute.y * g_galaxyRotation.m[1][0] + game.mStarLocationAbsolute.x * g_galaxyRotation.m[0][0],
                    game.mStarLocationAbsolute.z * g_galaxyRotation.m[2][1] + game.mStarLocationAbsolute.y * g_galaxyRotation.m[1][1] + game.mStarLocationAbsolute.x * g_galaxyRotation.m[0][1],
                    game.mStarLocationAbsolute.z * g_galaxyRotation.m[2][2] + game.mStarLocationAbsolute.y * g_galaxyRotation.m[1][2] + game.mStarLocationAbsolute.x * g_galaxyRotation.m[0][2]);
                transform.mOffset.x = offset.x + rotated.x;
                transform.mOffset.y += rotated.y;
                transform.mOffset.z += rotated.z;
                transform.mFlags |= kHasTranslation;
                ++transform.mRefCount;
                effect->SetTransform((const Transform&)transform);
                ((WinA*)pUIData)->FUN_00df6850((RefVt*)effect.mpObject);
                ((cStarEffects&)g_pGalaxyGameEntryUI->mWindows).push_back(effect);
            }
        }
    }
    return false;
}

static __forceinline void DestroyEffects(EffectRef* first, EffectRef* last)
{
    while (first < last) {
        first->~AutoRefCount_s00df_8730();
        ++first;
    }
}
struct EffectList {                                          // eastl::vector of effect references
    EffectRef* mpBegin;
    EffectRef* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    EffectRef& operator[](uint32_t i) const { return mpBegin[i]; }
    EffectRef* erase(EffectRef* first, EffectRef* last)
    {
        EffectRef* const position = CopyPtrs_0042f530(last, mpEnd, first);
        DestroyEffects(position, mpEnd);
        const int removed = (int)(last - first);
        mpEnd -= removed;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
static __forceinline EffectList& ShownEffects() { return (EffectList&)g_pGalaxyGameEntryUI->mWindows; }

// @ 0x00df85e0
// Drops the highlighted game: its effects, its window's effects and the timer.
void cGalaxyGameEntryScreen_s00df_8730::SetGameToEnter()
{
    int none = 0;
    MessageServer_s00de_b840()->Send(0x80d7451, &none, 0);
    v5c(0);
    v60(0, 1);
    for (uint32_t i = 0; i < ShownEffects().size(); ++i)
        ShownEffects()[i]->Stop(1);
    ((EffectPtrVector&)ShownEffects()).DoFree((IRefObj**)ShownEffects().mpBegin, (IRefObj**)ShownEffects().mpEnd);
    mHighlightIndex = -1;
    EffectList& highlights = (EffectList&)mHighlightEffects;
    for (uint32_t i = 0; i < highlights.size(); ++i)
        highlights[i]->Stop(1);
    highlights.clear();
    mHighlightTimer.Stop();
}

struct LimitStopwatch_s00df8730 : Stopwatch_s00df_8730 {
    uint64_t mnEndTime;
    void SetTimeLimit(uint32_t nLimit, bool bStartImmediately);
    bool IsTimeUp() const
    {
        uint64_t t;
        QueryPerformanceCounter(&t);
        return (int64_t)(mnEndTime - t) < 0;
    }
};
struct RandomLC_s00df8730 {
    uint32_t RandomUint32Uniform(uint32_t nLimit);          // 0x00a68fb0
    __forceinline double RandomDoubleUniform() { return ((EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
    double RandomDoubleUniform(double limit)
    {
        double r = RandomDoubleUniform() * limit;
        if (r >= limit)
            return limit;
        if (r < 0.0)
            return 0.0;
        return r;
    }
};

// @ 0x00df8730
void cGalaxyGameEntryScreen_s00df_8730::Update(float dt)
{
    if (GalaxyStarLinks()->GetLinkCount(1) < 5
        && ((RandomLC_s00df8730*)&SP::sMathRandom)->RandomDoubleUniform(g_fLinkChance) <= 1.0)
    {
        if (SP::sMathRandom.RandomUint32Uniform(5) < 3) {
            uint32_t a = SP::sMathRandom.RandomUint32Uniform(mGames.size());
            uint32_t b;
            do {
                b = SP::sMathRandom.RandomUint32Uniform(mGames.size());
            } while (b == a);
            Vector3_s00df_8730 posA(mGames[a].mStarLocationAbsolute);
            Vector3_s00df_8730 posB(mGames[b].mStarLocationAbsolute);
            if ((posA - posB).Length() > 200.0f)
                GalaxyStarLinks()->AddLongLink(&posA, &posB);
            else
                GalaxyStarLinks()->AddLink(&posA, &posB, true, true);
        } else {
            Vector3_s00df_8730 far = (SP::sMathRandom.RandomUint32Uniform(2) == 0
                ? SP::normalized_safe(g_pGalaxyGameEntryUI->mpCamera->GetTransform().mOffset)
                : SP::normalized_safe(RandomPointInBox(
                      BoundingBox(Vector3_s00df_8730(-1.0f, -1.0f, -1.0f), Vector3_s00df_8730(1.0f, 1.0f, 1.0f))))) * 1500.0f;
            uint32_t i = SP::sMathRandom.RandomUint32Uniform(mGames.size());
            Vector3_s00df_8730 pos(mGames[i].mStarLocationAbsolute);
            if (SP::sMathRandom.RandomUint32Uniform(2) == 0)
                GalaxyStarLinks()->AddLink(&far, &pos, false, true);
            else
                GalaxyStarLinks()->AddLink(&pos, &far, true, false);
        }
    }

    if (g_pGalaxyGameEntryUI->mb1f0 && GalaxyStarLinks()->GetPulseCount() < 15)
        GalaxyStarLinks()->AddPulse();

    IWindow_s00df_8730* w = g_pGalaxyGameEntryUI->mLayout.FindWindowByID(0x615a5ff, true);
    if (w)
        w->SetFlag(1, g_pGalaxyGameEntryUI->mfc == 0);
    g_pGalaxyGameEntryUI->mpGlobalUI->SetVisibility(g_pGalaxyGameEntryUI->mfc == 0);
    g_pGalaxyGameEntryUI->Refresh();

    if (g_pGalaxyGameEntryUI->mf8)
        UpdateMouse(this);

    for (uint32_t i = 0; i < mGames.size(); ++i) {
        if (mGames[i].mpUIData)
            mGames[i].mpUIData->mAnim.Update((uint32_t)(dt * 1000.0f));
    }

    if (g_pGalaxyGameEntryUI->mf8) {
        UpdateMouse(this);
        g_pGalaxyGameEntryUI->mpCamera->SetMouseActive(true);
    } else
        g_pGalaxyGameEntryUI->mpCamera->SetMouseActive(false);
    if (g_pGalaxyGameEntryUI->mf8)
        UpdateRollover();

    if (g_pGalaxyGameEntryUI->mfc) {
        UpdateRollover();
        g_pGalaxyGameEntryUI->mpGlobalUI->SetVisibility(false);
    } else if (!g_pGalaxyGameEntryUI->mb1f0) {
        g_pGalaxyGameEntryUI->mpGlobalUI->SetVisibility(true);
    }

    if (mNoticeTimer.IsRunning() && mNoticeTimer.GetElapsedTimeFloat() > gNewSavedGameStarActivationEffectDuration) {
        mNoticeTimer.Stop();
        mNoticeTimer.Reset();
    }

    if (g_pGalaxyGameEntryUI->mb271) {
        if (!((LimitStopwatch_s00df8730*)&mHighlightTimer)->IsRunning()
            || ((LimitStopwatch_s00df8730*)&mHighlightTimer)->IsTimeUp())
        {
            if (!mHighlightEffects.empty())
                mHighlightEffects.back()->Stop(0);

            for (int i = 0; i < mGames.size(); ++i) {
                if (i != mHighlightIndex && !mGames[i].mbSaved && mGames[i].mbVisibleInGalaxy)
                    mCandidates.push_back(i);
            }

            uint32_t n = mCandidates.size();
            if (n > 0) {
                mHighlightIndex = mCandidates[SP::sMathRandom.RandomUint32Uniform(n)];
                cGameInfo_s00df_8730& game = mGames[mHighlightIndex];
                EffectRef effect;
                if (g_pGalaxyGameEntryUI->mpEffectsWorld->CreateVisualEffect(0xdaae81f8, 0, effect)) {
                    Transform t(g_galaxyOffset + g_galaxyRotation * game.mStarLocationAbsolute,
                                g_galaxyRotation);
                    effect->SetTransform(t);
                    effect->Start(0);
                    mHighlightEffects.push_back(effect);
                    mHighlightTimer.SetTimeLimit(3000, true);
                }
            } else {
                mHighlightIndex = -1;
            }
            mCandidates.clear();
        }
    }

    bool noticeShowing = mNoticeTimer.IsRunning();
    bool panelOpen = g_pGalaxyGameEntryUI->mfc != 0;
    IWindow_s00df_8730* highlighted;
    if (mHighlightIndex > 0)
        highlighted = mGames[mHighlightIndex].mpUIData->mpWindow;
    else
        highlighted = 0;

    for (uint32_t i = 0; i < g_pGalaxyGameEntryUI->mWindows.size(); ++i) {
        IWindow_s00df_8730* win = g_pGalaxyGameEntryUI->mWindows[i];
        win->SetVisible(noticeShowing || panelOpen || win == highlighted);
    }

    for (uint32_t i = 0; i < mHighlightEffects.size(); ) {
        cIVisualEffect_s00df_8730* e = mHighlightEffects[i];
        if (e->IsRunning()) {
            e->SetVisible(noticeShowing || panelOpen);
            ++i;
        } else {
            mHighlightEffects.erase(mHighlightEffects.mpBegin + i);
        }
    }

    if (mbWaitForGuide && !SP::SporeGuide_s00df_8730()->mbActive) {
        mbWaitForGuide = false;
        if (g_pGalaxyGameEntryUI->mfc) {
            g_pGalaxyGameEntryUI->ShowPanel(0);
            g_pGalaxyGameEntryUI->ShowPanel(1);
        }
    }

    if (mHintTimer.IsRunning() && mHintTimer.GetElapsedTimeFloat() > 1000.0f) {
        IWindow_s00df_8730* hint = g_pGalaxyGameEntryUI->mLayout.FindWindowByID(0x806aa00, true);
        if (hint)
            hint->SetFlag(1, true);
        mHintTimer.Stop();
        mHintTimer.Reset();
    }
}

// @ 0x00df9190
void FUN_00df9190(cGameUIDataBlock* self)
{
    if (self->mpChild.mpObject)
        self->mpChild.mpObject->v0c(1);
    cGGEGameUIDataChild* child = self->mpChild.mpObject;
    if (child) {
        self->mpChild.mpObject = 0;
        child->Release();
    }
    if (self->mpChild.mpObject) {
        self->mpChild.mpObject->v08(0);
        cGameInfo_s00df_8730* owner = self->mpGameInfo;
        self->mpChild.mpObject->Setup(9, &owner, 1);
    }
    self->m2c = 0;
    IWindow_s00df_8730* w = ((IWindow_s00df_8730*)((cSPUILayout*)self)->FindWindowByID(0x46ea4b6, true));
    if (w)
        w->SetSomething(0x37ac490, 0);
    ((cSPUILayout*)self)->Shutdown(1);
    ((cGameUIDataBlockOps*)self)->Destroy();
    GameFree(self);
}

// @ 0x00df9230
void cGalaxyGameEntryScreen_s00df_8730::BuildGames()
{
    uint32_t count = mGames.size();
    if (count != 0) {
        for (uint32_t i = 0; i != count; ++i) {
            if (mGames[i].mpUIData)
                FUN_00df9190((cGameUIDataBlock*)mGames[i].mpUIData);
            cGameInfo_s00df_8730* g = &mGames[i];
            mGames[i].mpUIData = (cGameUIData_s00df_8730*)new ("UI/GGE_game_ui_data", 0, 0, 0, 0)
                cGameUIDataBlock(g);
            ((cGameUIDataBlockOps*)mGames[i].mpUIData)->InitRollover(
                g_pGameRolloverLayout,
                g_pGalaxyGameEntryUI ? (void*)((int)g_pGalaxyGameEntryUI + 4) : 0);
            if (mGames[i].mbSaved) {
                int n = 0;
                const wchar_t* text = (const wchar_t*)0x67735d4;
                switch (mGames[i].mType) {
                case 1:
                    n = 1;
                    break;
                case 2:
                    n = 2;
                    break;
                case 4:
                    n = 3;
                    break;
                case 5:
                    text = (const wchar_t*)0x67735d5;
                    n = 4;
                    break;
                }
                IWindow_s00df_8730* win = ((IWindow_s00df_8730*)((cSPUILayout*)mGames[i].mpUIData)->FindWindowByID(0x26e0001, true));
                if (win) {
                    void* sub = win->v0c(0x106f146);
                    if (sub)
                        ((cGGEWindowEx*)sub)->mSub.SetValue(n);
                }
                win = ((IWindow_s00df_8730*)((cSPUILayout*)mGames[i].mpUIData)->FindWindowByID(0x26e0002, true));
                if (win) {
                    void* sub = win->v0c(0x106f146);
                    if (sub)
                        ((cGGEWindowEx*)sub)->mSub.SetValue(n);
                }
                if (!g_bGGEUIDataReady) {
                    win = ((IWindow_s00df_8730*)((cSPUILayout*)mGames[i].mpUIData)->FindWindowByID(0x3c4925e, true));
                    if (win) {
                        SP::cString_s00df_8730 text2(0x2b7a0311, (uint32_t)text, 0);
                        SetTooltipText((UIWindowInterface*)win, text2.c_str(), (void*)-1, 1);
                    }
                }
            }
            if (mGames[i].mField8c == 3) {
                IWindow_s00df_8730* win = ((IWindow_s00df_8730*)((cSPUILayout*)mGames[i].mpUIData)->FindWindowByID(0x60a1102, true));
                if (win)
                    win->SetFlag(1, true);
                win = ((IWindow_s00df_8730*)((cSPUILayout*)mGames[i].mpUIData)->FindWindowByID(0x60a1103, true));
                if (win)
                    win->SetFlag(1, true);
                win = ((IWindow_s00df_8730*)((cSPUILayout*)mGames[i].mpUIData)->FindWindowByID(0x375408c, true));
                if (win)
                    win->SetFlag(2, false);
                win = ((IWindow_s00df_8730*)((cSPUILayout*)mGames[i].mpUIData)->FindWindowByID(0x5944088, true));
                win->SetFlag(1, false);
            }
        }
    }
}

// @ 0x00df9510
void cGalaxyGameEntryScreen_s00df_8730::ClearGames()
{
    uint32_t count = mGames.size();
    for (uint32_t i = 0; i < count; ++i) {
        if (mGames[i].mpUIData)
            FUN_00df9190((cGameUIDataBlock*)mGames[i].mpUIData);
        mGames[i].mFieldb4 = 0;
        mGames[i].mpUIData = 0;
    }
    sp_vector_s00df_8730<cGameInfo_s00df_8730>& games = mGames;
    cGameInfo_s00df_8730* first = games.mpBegin;
    cGameInfo_s00df_8730* last = games.mpEnd;
    cGameInfo_s00df_8730* dst = CopyGameInfos(last, games.mpEnd, first);
    games.DestroyRange(dst, games.mpEnd);
    games.mpEnd -= (last - first);
}

// @ 0x00df95d0
void cGalaxyGameEntryScreen_s00df_8730::ResetGames()
{
    ClearGames();
    int saved = StarManager_s00df_8730()->mList.size();
    cStarManagerList* q = ((cStarManager_s00ba_6300*)StarManager_s00df_8730())->QueryList();
    int added = (int)(q->mpEnd - q->mpBegin);
    int total = saved + added;
    mGames.Resize(total);
    LoadGameRange(mGames.mpBegin + saved, total - saved);
    LoadSavedGames(mGames.mpBegin, saved);
    BuildGames();
    SetupRolloverStarEffects();
}

// @ 0x00df9650
void GGUI::FUN_00df9650()
{
    bool eq = (kGUI_PanelIDs_s00df_9650->m1D8 == kGUI_PanelIDs_s00df_9650->m1DC);
    IWindow_s00df_9650* ms = (IWindow_s00df_9650*)SP_MovieSystem();
    if (ms)
        ms->Slot40(1);
    kGUI_PanelIDs_s00df_9650->Fn5300();
    kGUI_PanelIDs_s00df_9650->mGlobalUI->SetVisibility(1);
    FUN_00df95d0();
    ((IWindow_s00df_9650*)this)->Slot68();
    FUN_00df8330();
    m68 = -1;
    mTimer70.SetUnits(4);
    if (eq) {
        mTimer20.SetUnits(4);
        FUN_00df6980();
    }
    kGUI_PanelIDs_s00df_9650->Fn5260();
    IWindow_s00df_9650* w = kGUI_PanelIDs_s00df_9650->mLayout.FindWindowByID(0x615a5ff, 1);
    if (w)
        w->Slot7C(1, 1);
    FUN_00df6c40();
    kGUI_PanelIDs_s00df_9650->mGlobalUI->SetVisibility(1);
    ((AGSwarm*)FUN_00dd9190_s00df_9650())->FnB760();
    kGUI_PanelIDs_s00df_9650->Fn9ec0();
    int flag = 1;
    IWindow_s00df_9650* srv = (IWindow_s00df_9650*)SP::MessageServer();
    srv->Slot14(0x80d7451, &flag, 0);
}

// @ 0x00df9770
void GGUI::FUN_00df9770()
{
    FUN_00e00640();
    if (kGUI_PanelIDs_s00df_9650->m108 == 2) {
        IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&kGUI_PanelIDs_s00df_9650->mLayout)->FindWindowByID(0x615a5ff, 1));
        if (w)
            w->Slot7C(1, 1);
        kGUI_PanelIDs_s00df_9650->mGlobalUI->SetVisibility(1);
        ((cGalaxyGameEntryScreen_s00df_8730*)this)->ResetGames();
        ((WinB*)this)->FUN_00df6c40();
    }
}

// @ 0x00df97d0
void GGUI::FUN_00df97d0()
{
    ((cSPUILayout*)&mLayout)->Shutdown(1);
}

// @ 0x00df97e0
void GGUI::FUN_00df97e0()
{
    int ids[4] = { 0x7bfb2a0, 0x7bfb2a1, 0x7bfb2a2, 0x7bfb2a3 };
    for (unsigned i = 0; i < 4; ++i) {
        IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(ids[i], 1));
        if (w)
            w->Slot7C(1, 0);
    }
}

// @ 0x00df9850
void GGUI::FUN_00df9850(unsigned index)
{
    ImgKey saved = *(const ImgKey*)&mSlots[index];
    IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID((unsigned)kIDs[1][index], 1));
    if (!w)
        return;
    if (saved.a == 0) {
        w->Slot7C(1, 0);
    } else {
        ImgKey key = saved;
        key.tag = 0x2f7d0004;
        w->Slot7C(1, 1);
        FUN_00de3f00(w, &key, 0);
    }
}

// @ 0x00df98f0
void GGUI::FUN_00df98f0()
{
    if (mA4 == 0)
        return;
    ImgKey key = { mA4, mA8, mAC };
    key.tag = 0x2f7d0004;
    IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7ca46c1, 1));
    if (w) {
        w->Slot7C(1, 1);
        FUN_00de3f00(w, &key, 0);
    }
    IWindow_s00df_9650* w2 = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x65fbfa0, 1));
    if (w2)
        FUN_00de3f00(w2, &key, 0);
}

// @ 0x00df9990
void __fastcall FUN_00df9990(GGUI* p)
{
    kGUI_PanelIDs_s00df_9650->Fn53d0(0);
    LaunchData d;
    d.Fn4b10();
    d.m04 = p;
    d.m38 = p ? (void*)&p->mBase8 : 0;
    d.m00 = 0x7edf94a2;
    d.m30 = &LAB_00ad0e52;
    d.m11 = 1;
    FUN_0064a990(&d);
    d.Fn4b60();
}

// @ 0x00df9a00
void __fastcall FUN_00df9a00(GGUI* p)
{
    kGUI_PanelIDs_s00df_9650->Fn53d0(0);
    LaunchData d;
    d.Fn4b10();
    d.m04 = p;
    d.m38 = p ? (void*)&p->mBase8 : 0;
    d.m00 = 0x7edf94a2;
    d.m30 = &LAB_00ad0e52;
    d.m11 = 0;
    d.m12 = 1;
    FUN_0064a990(&d);
    d.Fn4b60();
}

// @ 0x00df9a70
void __fastcall FUN_00df9a70(GGUI* p)
{
    kGUI_PanelIDs_s00df_9650->Fn53d0(0);
    LaunchData d;
    d.Fn4b10();
    d.m04 = p;
    d.m38 = p ? (void*)&p->mBase8 : 0;
    d.m00 = 0x8f6443b2;
    d.m30 = &LAB_00ad0e52;
    FUN_0064a990(&d);
    d.Fn4b60();
}

// @ 0x00df9ad0
void GGUI::FUN_00df9ad0()
{
    FUN_00df97e0();
    IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7ca16b4, 1));
    if (w)
        w->Slot7C(1, 1);
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7bfce80, 1));
    if (w)
        w->Slot7C(1, 0);
    mTimer20.mUnits = 0;
}

// @ 0x00df9b30
void GGUI::FUN_00df9b30(int v)
{
    int ids[5] = { 0x5384d05, 0x5384d06, 0x5384d07, 0x5951103, 0x5951104 };
    for (unsigned i = 0; i < 5; ++i) {
        IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(ids[i], 1));
        if (w)
            w->Slot7C(2, v);
    }
    ids[0] = 0x7ccda83;
    ids[1] = 0x7ccda8d;
    ids[2] = 0x7ccdaaa;
    for (unsigned i = 0; i < 3; ++i) {
        IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(ids[i], 1));
        if (w)
            w->Slot7C(1, v);
    }
}

// @ 0x00df9be0
void GGUI::FUN_00df9be0()
{
    ((B3*)FUN_00b3d360())->Fn7dec0();
    if (mTimer20.mUnits == 10)
        ((cRecordMap*)&kGUI_PanelIDs_s00df_9650->mMap3C)->FUN_00de9dc0(&m8c);
    if (mTimer20.mUnits == 9)
        ((cRecordMap*)&kGUI_PanelIDs_s00df_9650->mMap3C)->FUN_00de9dc0(&mB0[0]);
    {
        int* pFlag = &m78;   // stored through a pointer: keeps retail's store order
        *pFlag = 0;
    }
    unsigned low;
    if (mTimer70.mUnits == 1) {
        unsigned __int64 t = __rdtsc();
        low = (unsigned)t;
        m64 = (int)(t >> 32);
    } else {
        LI fr;
        QueryPerformanceCounter(&fr);
        low = fr.LowPart;
        m64 = fr.HighPart;
    }
    m60 = low;
    m68 = 0;
    m6c = 0;
    ((AGSwarm*)FUN_00dd9190_s00df_9650())->FnBad0(&m8c);
}

// @ 0x00df9c80
void GGUI::FUN_00df9c80(unsigned id)
{
    IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(id, 1));
    if (w)
        w->Slot7C(1, 1);
    if (id == 0x7bfb2a2) {
        IWindow_s00df_9650* a = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5400fa5, 1));
        if (a) {
            IWindow_s00df_9650* b = (IWindow_s00df_9650*)a->Slot0C(0xcf428691);
            if (b)
                b->Slot60(m168, 0);
        }
        IWindow_s00df_9650* c = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7cce848, 1));
        if (c)
            c->Slot80(m168);
    }
}

// @ 0x00df9d20
void GGUI::FUN_00df9d20(void* v)
{
    int* p = (int*)v;
    if (mTimer20.mUnits == 4) {
        Slot& s = mSlots[mCur];
        s.x = p[0];
        s.y = p[1];
        s.z = p[2];
        FUN_00df9850(mCur);
    }
    if (mTimer20.mUnits == 2) {
        mA4 = p[0];
        mA8 = p[1];
        mAC = p[2];
        if (m168 != m16c) {
            *(short*)m168 = 0;
            m16c = m168;
        }
        m7f = (f00eed920((int)&mA4, (int)&m168) == 0);
        FUN_00df98f0();
    }
}

// @ 0x00df9dc0
void GGUI::FUN_00df9dc0(unsigned index, int v)
{
    IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID((unsigned)kIDs[2][index], 1));
    if (w) {
        IWindow_s00df_9650* s = (IWindow_s00df_9650*)w->Slot0C(0x8ed27e7a);
        if (s) {
            s->Slot28(4, v);
            IWindow_s00df_9650* c = (IWindow_s00df_9650*)s->Slot10();
            c->Slot7C(0x10, 1);
        }
    }
    IWindow_s00df_9650* w2 = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID((unsigned)kIDs[3][index], 1));
    if (w2) {
        uint8_t ok = ((char)v == 0);
        w2->Slot7C(2, ok);
    }
}

// 0x00df9e60: not byte-exact; the byte-exact version is the lifted one in match/slices/s00df9e60/s00df9e60.cpp
void GGUI::FUN_00df9e60()
{
    if (mIndex == 0) {
        FUN_00df9ad0();
        return;
    }
    --mIndex;
    mTimer20.mUnits = mItemBegin[mIndex].state;
    FUN_00df97e0();
    FUN_00df9c80(mItemBegin[mIndex].id);
    if (mTimer20.mUnits == 2 && m7c == 0)
        FUN_00df9e60();
    if (mTimer20.mUnits == 1) {
        char v = ((IWindow_s00df_9650*)SP_AppSystem())->Slot54();
        if (v == 0 && kGUI_PanelIDs_s00df_9650->m1F8 == 0)
            FUN_00df9e60();
    }
    m7e = 1;
}

// ---- byte-exact lifted version of 0x00df9e60 (from match/slices/s00df9e60) ----
struct il2c_vc0_df9e60 {
    PV16 PV4 PV virtual int s21();
};
struct C_00df97e0 { __forceinline void FUN_00df97e0(); };
struct C_00df9ad0 { __forceinline void FUN_00df9ad0(); };
struct C_00df9c80 { int FUN_00df9c80(unsigned int); };
struct C_00df9e60 { __forceinline int FUN_00df9e60(); };

// @ 0x00df9e60
extern "C" void __fastcall FUN_00df9e60(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t2;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t4;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1025;
    int t1027;
    int t1031;
    int t1032;
    t1002 = (int)((self));
    t1003 = (int)(*(int*)((char*)(t1002) + 44));
    if ((unsigned int)(t1003) > (unsigned int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 12));
        t1005 = (int)(t1003 - (int)1);
        *(int*)((char*)(t1002) + 44) = t1005;
        t2 = (int)(t1005 << (int)3);
        t1006 = (int)(t1005 + t2);
        t1007 = (int)(*(int*)((char*)(t1004) + (t1006)*4 + 32));
        t1008 = t1002;
        *(int*)((char*)(t1002) + 32) = t1007;
        ((C_00df97e0*)(t1008))->FUN_00df97e0();
        t1012 = (int)(*(int*)((char*)(t1002) + 44));
        t1013 = (int)(*(int*)((char*)(t1002) + 12));
        t4 = (int)(t1012 << (int)3);
        t1014 = (int)(t1012 + t4);
        t1015 = (int)(*(int*)((char*)(t1013) + (t1014)*4));
        t1016 = t1002;
        t1019 = (int)((C_00df9c80*)(t1016))->FUN_00df9c80((unsigned int)(t1015));
        if ((int)*(int*)((char*)(t1002) + 32) == (int)2) {
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 124) == (unsigned char)0) {
                t1020 = t1002;
                t1019 = (int)((C_00df9e60*)(t1020))->FUN_00df9e60();
            }
        }
        if ((int)*(int*)((char*)(t1002) + 32) == (int)1) {
            t1025 = (int)SP::AppSystem();
            t1027 = t1025;
            t1019 = (int)((il2c_vc0_df9e60*)(t1027))->s21();
            if ((unsigned char)(t1019) == (unsigned char)0) {
                t1031 = (int)((*(int*)g_016a1344));
                if ((int)*(int*)((char*)(t1031) + 504) == (int)0) {
                    t1032 = t1002;
                    t1019 = (int)((C_00df9e60*)(t1032))->FUN_00df9e60();
                }
            }
        }
        *(unsigned char*)((char*)(t1002) + 126) = (unsigned char)((int)1);
        return;
    }
    ((C_00df9ad0*)((int)(self)))->FUN_00df9ad0();
    return;
}

// @ 0x00df9ef0
void GGUI::FUN_00df9ef0()
{
    if (mIndex < (unsigned)(mItemEnd - mItemBegin) - 1) {
        for (;;) {
            ++mIndex;
            mTimer20.mUnits = mItemBegin[mIndex].state;
            FUN_00df97e0();
            FUN_00df9c80(mItemBegin[mIndex].id);
            if (mTimer20.mUnits == 3) {
                IWindow_s00df_9650* w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5951103, 1));
                if (w)
                    w->Slot7C(1, (m7d == 0));
            }
            if ((mTimer20.mUnits != 2 || m7c != 0) &&
                (mTimer20.mUnits != 4 || m7d != 0))
                break;
            if ((unsigned)(mItemEnd - mItemBegin) - 1 <= mIndex)
                return;
        }
        m7e = 1;
    }
}

// @ 0x00df9fc0
void GGUI::FUN_00df9fc0()
{
    IWindow_s00df_9650* w;
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5951103, 1));
    if (w)
        w->Slot7C(1, (m7d == 0));
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x6451156, 1));
    if (w)
        w->Slot7C(1, (mA4 == 0));
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7ca46c1, 1));
    if (w)
        w->Slot7C(1, (mA4 != 0));
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7cd1558, 1));
    if (w)
        w->Slot7C(1, (m7f == 0));
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7cd1559, 1));
    if (w)
        w->Slot7C(1, m7f);
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x5400fa5, 1));
    if (w)
        w->Slot7C(1, m7f);
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7cce848, 1));
    if (w)
        w->Slot7C(1, (m7f == 0));
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7cd0034, 1));
    if (w)
        w->Slot7C(1, m7f);
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7ccc2a4, 1));
    if (w)
        w->Slot7C(1, m7f);
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7ee01a0, 1));
    if (w) {
        if (FUN_00eed840((int)&mA4) == 0) {
            if (f00eed970((int)&mA4, (int)&m8c) != 0) {
                cString_s00df_9650 s;
                s.FUN_006b5770(0x3dade1bb, 0x7ec9f8c, 0);
                w->Slot80((void*)s.FUN_006b55c0());
                w->Slot7C(1, 1);
                s.FUN_006b5240();
            } else {
                w->Slot7C(1, 0);
            }
        } else {
            cString_s00df_9650 s;
            s.FUN_006b5770(0x3dade1bb, 0x7ec9f8c, 0);
            w->Slot80((void*)s.FUN_006b55c0());
            w->Slot7C(1, 1);
            s.FUN_006b5240();
        }
    }
    unsigned i = 0;
    do {
        w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID((unsigned)kIDs[0][i], 1));
        if (w)
            w->Slot7C(1, (mSlots[i].x == 0));
        w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID((unsigned)kIDs[1][i], 1));
        if (w)
            w->Slot7C(1, (mSlots[i].x != 0));
        w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID((unsigned)kIDs[3][i], 1));
        if (w) {
            if (i < mCount) {
                w->Slot7C(1, 1);
                FUN_00df9850(i);
                FUN_00df9dc0(i, (unsigned char)mSlots[i].state);
            } else {
                w->Slot7C(1, 0);
            }
        }
        ++i;
    } while (i < 3);
    char flag = 0;
    int k = mCount;
    if (k != 0) {
        Slot* p = &mSlots[1];
        do {
            if (p->state == 0)
                flag = 1;
            ++p;
        } while (--k != 0);
    }
    w = ((IWindow_s00df_9650*)((cSPUILayout*)&mLayout)->FindWindowByID(0x7ccc115, 1));
    if (w)
        w->Slot7C(2, flag);
    int st = mTimer20.mUnits;
    char flag2 = 1;
    if (st == 1)
        flag2 = (m8c.type != 0);
    else if (st == 2)
        flag2 = (mA4 != 0);
    else if (st == 3 && m7f != 0)
        flag2 = (m168 != m16c);
    if (((EcA*)gpGlobalUI)->m1c->Fn4320() != 0)
        flag2 = 0;
    FUN_00df9b30(flag2);
}

// ---- byte-exact lifted version of 0x00dfa370 (from match/slices/s00dfa370) ----
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct C_00a68fb0 { __forceinline int FUN_00a68fb0(unsigned int n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); } };
struct C_00ddb760 { void FUN_00ddb760(); };
struct C_00ddbe40 { int FUN_00ddbe40(); };

// @ 0x00dfa370
extern "C" int __cdecl FUN_00dfa370(void)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1017;
    int t1021;
    int t1022;
    t1003 = (int)FUN_00dd9190_0();
    t1004 = t1003;
    ((C_00ddb760*)(t1004))->FUN_00ddb760();
    t1008 = (int)(gMaxPlanetsInScenarioNebula);
    t1009 = (int)(gMinPlanetsInScenarioNebula);
    if ((unsigned int)(t1008) > (unsigned int)(t1009)) {
        t1010 = (int)(t1008 - t1009);
        t1011 = (int)(&SP::sMathRandom);
        t1014 = (int)((C_00a68fb0*)(t1011))->FUN_00a68fb0((unsigned int)(t1010));
        t1015 = (int)(gMinPlanetsInScenarioNebula);
        t1008 = (int)(t1014 + t1015);
        if (t1008 != (int)0) {
            t1017 = t1008;
            do {
                t1021 = (int)FUN_00dd9190_0();
                t1022 = t1021;
                t1008 = (int)((C_00ddbe40*)(t1022))->FUN_00ddbe40();
                t1017 = (int)(t1017 - (int)1);
            } while (t1017 != (int)0);
        }
    }
    return t1008;
}

// ---- types of the asset-browser launch (0x00dfa460)
struct LaunchKey_dfa460 {
    int mWords[4];
};
struct LaunchTarget_dfa460 {                // counted object that MakeLaunchData creates
    virtual int  Slot00();
    virtual int  AddRef();                  // +0x04
    virtual int  Release();                 // +0x08
    char  pad04[0x20];                      // +0x04..+0x23
    LaunchKey_dfa460 mKey;                  // +0x24
    bool  mbFlag34;                         // +0x34
    bool  mbFlag35;                         // +0x35
    bool  mbFlag36;                         // +0x36
};
struct __declspec(novtable) ISummarizer_dfa460 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct RefCounted_dfa460 {
    int mnRefCount;                         // +0x08
    RefCounted_dfa460() : mnRefCount(0) {}
    virtual ~RefCounted_dfa460() {}
};
struct Summarizer_dfa460 : ISummarizer_dfa460, RefCounted_dfa460 {
    GGE_s00df_9650* mpEntry;                // +0x0c
    bool mbDone;                            // +0x10
    Summarizer_dfa460(GGE_s00df_9650* pEntry) : mpEntry(pEntry), mbDone(false) {}
    virtual int AddRef();
    virtual int Release();
};
struct LaunchPosition_dfa460 { int x, y, z; };
struct LaunchData_dfa460 {
    int   mType;                            // +0x00
    void* mpListener;                       // +0x04
    void* mField08;                         // +0x08
    void* mpSummarizer;                     // +0x0c
    bool  mbFlag10;                         // +0x10
    bool  mbFlag11;                         // +0x11
    int   mField14;                         // +0x14
    LaunchPosition_dfa460 mPosition;        // +0x18  (three words)
    unsigned char mbFlag24;                       // +0x24
    void* mFields28[2];                     // +0x28
    void* mpCallback;                       // +0x30
    void* mField34;                         // +0x34
    void* mpOwner;                          // +0x38
    void* mFields3c[2];                     // +0x3c
    intrusive_ptr<LaunchTarget_dfa460> mTarget;   // +0x44
    LaunchData_dfa460();                    // 0x00644b10
    ~LaunchData_dfa460();                   // 0x00644b60
};
// @ 0x00dfa460
void GGUI::FUN_00dfa460(int* pPosition, unsigned char bFlag)
{
    kGUI_PanelIDs_s00df_9650->Fn53d0(0);
    intrusive_ptr<LaunchTarget_dfa460> target;
    MakeLaunchData(0, &target);
    target.mpObject->mKey = *(const LaunchKey_dfa460*)&SP::Editor::kDefaultValidationLevel;
    target.mpObject->mbFlag34 = false;
    target.mpObject->mbFlag36 = false;
    LaunchData_dfa460 data;
    data.mpListener = this;
    data.mpSummarizer = new ("Sporepedia", 0, 0, 0, 0) Summarizer_dfa460(kGUI_PanelIDs_s00df_9650);
    data.mpOwner = this ? &mBase8 : 0;
    data.mType = 0x32ece105;
    data.mpCallback = &LAB_00ad0e52;
    data.mbFlag11 = true;
    data.mPosition = *(const LaunchPosition_dfa460*)pPosition;
    data.mbFlag24 = bFlag;
    data.mTarget = target.mpObject;
    FUN_0064a990(&data);
    FUN_00ef7d90();
}
// @ 0x00dfa5c0
void UI_s00df_a5c0::FUN_a5c0(int a)
{
    mSelectedSlot = a;
    ((Obj_s00df_a5c0*)g_panels)->M_de53d0(0);
    void* out = 0;
    F_6447c0(0, &out);
    unsigned int* pQuad = (unsigned int*)((char*)out + 0x24);
    pQuad[0] = (unsigned int)g_15da7c4;
    pQuad[1] = (unsigned int)g_15da7c8;
    pQuad[2] = (unsigned int)g_15da7cc;
    pQuad[3] = (unsigned int)g_15da7d0;
    *(unsigned char*)((char*)out + 0x34) = 0;
    LaunchInfo data;
    ((LaunchInfoOps*)&data)->Ctor();
    data.self = this;
    void* obj = operator_new(0x14, "Sporepedia", 0, 0, 0, 0);
    if (obj) {
        RefCountBase* b = (RefCountBase*)((char*)obj + 4);
        *(void* volatile*)&b->vtbl = &vtbl_13ec458;
        b->count = 0;
        *(void**)((char*)obj + 0x00) = &vtbl_147dc04;
        *(void**)((char*)obj + 0x04) = &vtbl_149bad8;
        *(void**)((char*)obj + 0x0c) = g_panels;
        *(unsigned char*)((char*)obj + 0x10) = 0;
        data.obj = obj;
    } else {
        data.obj = 0;
    }
    data.f38 = &mpSecondaryVtable;
    BigSlot* p = &mSlots[mSelectedSlot];
    data.type = 0xf25aef31;
    data.fn = &LAB_ad0e52;
    data.v18 = p->mKey.mInstance;
    data.v1c = p->mKey.mType;
    data.v20 = p->mKey.mGroup;
    data.b24 = 0;
    PtrAssign(data.sp44, out);
    F_64a990(&data);
    ((LaunchInfoOps*)&data)->Dtor();
    if (out) ((void(__thiscall*)(void*))(*(void***)out)[2])(out);
}

// @ 0x00dfa710
void UI_s00df_a5c0::FUN_a710(char on)
{
    void** vt = &mpOverlayA;
    if (*vt != 0) {
        void* o = *vt;
        ((void(__thiscall*)(void*, int))(*(void***)o)[0xc / 4])(o, 1);
        o = *vt;
        if (o != 0) {
            *vt = 0;
            ((void(__thiscall*)(void*))(*(void***)o)[4 / 4])(o);
        }
    }
    if (on != 0) {
        void* mgr = g_panels->mpManager15c;
        if (mgr != 0) {
            void* o = *vt;
            if (o != 0) {
                *vt = 0;
                ((void(__thiscall*)(void*))(*(void***)o)[4 / 4])(o);
            }
            unsigned char ok = ((unsigned char(__thiscall*)(void*, int, int, void*))(*(void***)mgr)[8 / 4])(mgr, 0x4827b9d4, 0, vt);
            if (ok) {
                void* p = *vt;
                ((void(__thiscall*)(void*, int))(*(void***)p)[8 / 4])(p, 0);
            }
        }
    }
}

// @ 0x00dfa790
void UI_s00df_a5c0::FUN_a790(char on)
{
    void** vt = &mpOverlayB;
    if (*vt != 0) {
        void* o = *vt;
        ((void(__thiscall*)(void*, int))(*(void***)o)[0xc / 4])(o, 1);
        o = *vt;
        if (o != 0) {
            *vt = 0;
            ((void(__thiscall*)(void*))(*(void***)o)[4 / 4])(o);
        }
    }
    if (on != 0) {
        void* mgr = g_panels->mpManager15c;
        if (mgr != 0) {
            void* o = *vt;
            if (o != 0) {
                *vt = 0;
                ((void(__thiscall*)(void*))(*(void***)o)[4 / 4])(o);
            }
            unsigned char ok = ((unsigned char(__thiscall*)(void*, int, int, void*))(*(void***)mgr)[8 / 4])(mgr, 0x139f4a74, 0, vt);
            if (ok) {
                void* p = *vt;
                ((void(__thiscall*)(void*, int))(*(void***)p)[8 / 4])(p, 0);
            }
        }
    }
}

// @ 0x00dfa810
void UI_s00df_a5c0::FUN_a810()
{
    ((cGalaxyGameEntryImpl*)g_panels)->ShowGalaxy(1);
    cSPUILayout* lay = &mLayout;
    for (unsigned int i = 0; i < 0x80; i += 4) {
        void* w = lay->FindWindowByID(*(unsigned int*)((char*)g_arr15a4318 + i), 1);
        if (w != 0) {
            void* cb = g_panels ? (void*)&g_panels->mHandler04 : 0;
            w = lay->FindWindowByID(*(unsigned int*)((char*)g_arr15a4318 + i), 1);
            ((void(__thiscall*)(void*, void*))(*(void***)w)[0x108 / 4])(w, cb);
        }
    }
    switch (mState) {
    case 1: case 2: case 4: case 5: case 7:
        break;
    default:
        if (mpOverlayA != 0) {
            void* o = mpOverlayA;
            ((void(__thiscall*)(void*, int))(*(void***)o)[0xc / 4])(o, 1);
            o = mpOverlayA;
            if (o != 0) {
                mpOverlayA = 0;
                ((void(__thiscall*)(void*))(*(void***)o)[4 / 4])(o);
            }
        }
        V3 zero = { 0, 0, 0 };
        mStartPosition = zero;
        mDropPosition = zero;
        mCursorPosition = zero;
        mEndPosition = zero;
    }
}

// @ 0x00dfa930
void UI_s00df_a5c0::FUN_a930()
{
    void* prefs = gpAppPreferences;
    char value = 1;
    if (prefs != 0) {
        int prop;
        if (((unsigned char(__thiscall*)(void*, int, int*))(*(void***)prefs)[0x24 / 4])(prefs, 0x806dbba, &prop) &&
            *(short*)(prop + 0x12) == 1)
            value = *(char*)((Obj_s00df_a5c0*)prop)->M_41e920();
    }
    bool saved = g_panels->mMode1f8 == 1 && value != 0;
    if (saved) {
        bool b = false;
        VariantX v;
        v.mFlags = 0;
        v.mTypeId = 0;
        v.SetBool(&b);
        ((void(__thiscall*)(void*, int, void*))(*(void***)prefs)[0x14 / 4])(prefs, 0x806dbba, &v);
        if (v.mFlags & 4)
            ((EA::Variant*)&v)->Destruct(0);
        SP_SaveResource(prefs, (uint32_t)SP_GetSaveArea(0x11ac192), 0);
    }
        void* w = mLayout.FindWindowByID(0x806e700, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, int, bool))(*(void***)w)[0x7c / 4])(w, 1, saved);
    w = mLayout.FindWindowByID(0x806e720, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, int, bool))(*(void***)w)[0x7c / 4])(w, 1, saved);
}

// @ 0x00dfaa40
int F_dfa40(int a, int b, int c)
{
    if (a != b) {
        do {
            int p = *(int*)(a + 0x10);
            if ((2 < (int)(*(int*)(a + 0x18) - p & 0xfffffffeU)) && p != 0)
                operator_delete_((void*)p);
            a += 0x24;
            c += 0x24;
        } while (a != b);
    }
    return c;
}

// @ 0x00dfaa90
int F_dfa90(int a, int b, int c)
{
    if (b == a) return c;
    do {
        int src = b - 0x24;
        int dst = c - 0x24;
        *(int*)dst = *(int*)src;
        *(int*)(dst + 4) = *(int*)(src + 4);
        *(int*)(dst + 8) = *(int*)(src + 8);
        *(unsigned char*)(dst + 0xc) = *(unsigned char*)(src + 0xc);
        if ((void*)(src + 0x10) != (void*)(dst + 0x10))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)(dst + 0x10))->assign(*(const wchar_t**)(src + 0x10), *(const wchar_t**)(src + 0x14));
        *(int*)(dst + 0x20) = *(int*)(src + 0x20);
        b = src;
        c = dst;
    } while (b != a);
    return c;
}

// @ 0x00dfaaf0
__declspec(noinline) void __stdcall F_dfaf0(unsigned int a, unsigned int b)
{
    for (; a < b; a += 0x44)
        ((F28*)(a + 4))->M();
}

// @ 0x00dfab20
void UI_s00df_a5c0::FUN_ab20(bool enable)
{
    if (((Obj_s00df_a5c0*)*(void**)((char*)gpGlobalUI + 0x1c))->M_ec4320())
        enable = false;
    void* w;
    w = mLayout.FindWindowByID(0x733ebd5, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, int, int))(*(void***)w)[0x7c / 4])(w, 1, enable);
    w = mLayout.FindWindowByID(0x7c4f832, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, int, int))(*(void***)w)[0x7c / 4])(w, 1, enable);
    w = mLayout.FindWindowByID(0x73bba58, 1);
    int buf[5];
    ((cStringX*)buf)->Ctor(0x3dade1bb, 0x7eb5184, 0);
    if (w != 0) {
        bool on;
        if (g_panels->mMode1f8 == 0) {
            void* app = SP::AppSystem();
            on = ((unsigned char(__thiscall*)(void*))(*(void***)app)[0x54 / 4])(app);
        } else {
            on = true;
        }
        ((void(__thiscall*)(void*, int, int))(*(void***)w)[0x7c / 4])(w, 2, on);
        const void* text = on ? (const void*)&g_one : ((cStringX*)buf)->GetText();
        SetTooltipText(w, (void*)text, -1, 1);
    }
    w = mLayout.FindWindowByID(0x74d0932, 1);
    if (w != 0) {
        bool on;
        if (g_panels->mMode1f8 == 0) {
            void* app = SP::AppSystem();
            on = ((unsigned char(__thiscall*)(void*))(*(void***)app)[0x54 / 4])(app);
        } else {
            on = true;
        }
        ((void(__thiscall*)(void*, int, int))(*(void***)w)[0x7c / 4])(w, 2, on);
        const void* text = on ? (const void*)&g_one : ((cStringX*)buf)->GetText();
        SetTooltipText(w, (void*)text, -1, 1);
    }
    if (enable)
        FUN_a930();
    ((cStringX*)buf)->Dtor();
}

// @ 0x00dfaca0
void UI_s00df_a5c0::FUN_aca0(int* pos)
{
    mState = 8;
    mNextState = 9;
    mDropPosition = *(V3*)pos;
    V3 zero = { 0, 0, 0 };
    mEndPosition = zero;
    FUN_ab20(0);
    void* ed = *(void**)((char*)gpGlobalUI + 0x1c);
    unsigned char ok = ((Obj_s00df_a5c0*)ed)->M_ec5a60(pos, 1, 0);
    if (ok == 0) {
        V3 z = { 0, 0, 0 };
        mStartPosition = z;
        mDropPosition = z;
        mState = 0;
        FUN_ab20(1);
        mbRefreshPending = 1;
    }
}

// @ 0x00dfad50
void UI_s00df_a5c0::FUN_ad50(int* pos)
{
    mState = 9;
    FUN_ab20(0);
    mEndPosition = *(V3*)pos;
    V3 zero = { 0, 0, 0 };
    mStartPosition = zero;
    mDelayFrames = 10;
    Eff9* e = (Eff9*)FUN_00ef19f0();
    e->f[0] = mStartPosition.x;
    e->f[1] = mStartPosition.y;
    e->f[2] = mStartPosition.z;
    e->f[3] = pos[0];
    e->f[4] = pos[1];
    e->f[5] = pos[2];
    V3 z6 = { 0, 0, 0 };
    *(V3*)&e->f[6] = z6;
    ((cBigEditorObject_s00e3_dca0*)F_b3d410())->Activate(1, (void*)DAT_01654c10, 1);
}

// @ 0x00dfae00
CStr* CStr::AssignFrom(CStr* other)
{
    Assign(other);
    WStr0dfe* srcName = &other->mName;
    if (srcName != &mName)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&mName)->assign((wchar_t const*)(((wchar_t const*)srcName->mpBegin)), (wchar_t const*)(((wchar_t const*)srcName->mpEnd)));
    mField24 = other->mField24;
    mField28 = other->mField28;
    WStr0dfe* srcText = &other->mText;
    if (srcText != &mText)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&mText)->assign((wchar_t const*)(((wchar_t const*)srcText->mpBegin)), (wchar_t const*)(((wchar_t const*)srcText->mpEnd)));
    return this;
}

// @ 0x00dfae50
void UI_s00df_a5c0::FUN_ae50()
{
    ((GGUI*)this)->FUN_00df9ad0();
    FUN_ab20(0);
    mState = 10;
    mbTransition = 1;
    mDelayFrames = 10;
    ((cSPUILayoutX*)((char*)g_panels->mLayout144))->SetVisibility(0);
    FUN_9be0();
}

// @ 0x00dfae90
void UI_s00df_a5c0::FUN_ae90()
{
    cSPUILayout* lay = &mLayout;
    for (unsigned int i = 0; i < 0x80; i += 4) {
        void* w = lay->FindWindowByID(*(unsigned int*)((char*)g_arr15a4318 + i), 1);
        if (w != 0) {
            void* cb = g_panels ? (void*)&g_panels->mHandler04 : 0;
            w = lay->FindWindowByID(*(unsigned int*)((char*)g_arr15a4318 + i), 1);
            ((void(__thiscall*)(void*, void*))(*(void***)w)[0x104 / 4])(w, cb);
        }
    }
    void* gui = g_panels->mpGlobalUI184;
    ((GlobalUI*)gui)->SetVisibility(0);
    void* w = ((cSPUILayout*)((char*)g_panels->mLayout144))->FindWindowByID(0x615a5ff, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, int, int))(*(void***)w)[0x7c / 4])(w, 1, 0);
    FUN_a930();
    switch (mState) {
    case 1: case 2: case 4: case 5: case 7:
        break;
    default:
        mNextState = 9;
        mState = 0xb;
        ((Obj_s00df_a5c0*)g_panels->mpState198)->M_de07a0(1.0f);
    }
}

// @ 0x00dfaf80
void UI_s00df_a5c0::FUN_af80()
{
    WStrX buf;
    void* q = ((cSPNameGenerator_s005e_cf80*)NameGenerator())->GetName(&buf, 0x51aa76bb);
    const WString_s00df_b5b0* src = (const WString_s00df_b5b0*)q;
    if (src != &mDisplayText)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&mDisplayText)->assign((wchar_t const*)(((wchar_t const*)src->begin)), (wchar_t const*)(((wchar_t const*)src->end)));
    if ((2 < ((int)((char*)buf.mpCapacity - (char*)buf.mpBegin) & (int)0xfffffffe)) && buf.mpBegin != 0)
        operator_delete_(buf.mpBegin);
    void* w = mLayout.FindWindowByID(0x5400fa5, 1);
    if (w != 0) {
        void* t = ((void*(__thiscall*)(void*, int))(*(void***)w)[0xc / 4])(w, 0xcf428691);
        if (t != 0)
            ((void(__thiscall*)(void*, void*, int))(*(void***)t)[0x60 / 4])(t, mDisplayText.begin, 0);
    }
    w = mLayout.FindWindowByID(0x7cce848, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, void*))(*(void***)w)[0x80 / 4])(w, mDisplayText.begin);
    mbRefreshPending = 1;
}

// @ 0x00dfb040
void UI_s00df_a5c0::FUN_b040(int key, int nUnused)
{
    (void)nUnused;
    if (mbTransition != 0)
        return;
    if (key != 0x1b)
        return;
    if (mState == 0) {
        FUN_ab20(0);
        void* au = GetSystemAT_s00df_a5c0();
        int r;
        if (au != 0) {
            r = ((int(__thiscall*)(void*))(*(void***)au)[0x20 / 4])(au);
        } else {
            r = 0;
        }
        KillSetiEffects2((void*)0xebadb118, r);
        ((cInterfaceState*)g_panels->mpState198)->NotifySequence();
        ((Obj_s00df_a5c0*)g_panels)->M_de86d0(2, 0);
        ((cGalaxyGameEntryImpl*)g_panels)->FUN_00de5330(1);
    } else {
        ((GGUI*)this)->FUN_00df9ad0();
        mState = 0;
    }
}

// @ 0x00dfb0d0
__declspec(noinline) void UI_s00df_a5c0::FUN_b0d0(char unused)
{
    (void)unused;
    int mode = mState;
    if (mode == 7 || mode == 5)
        return;
    void* ab = SP::AssetBrowser();
    if (*(char*)((char*)ab + 0x1c) == 0)
        return;
    if (g_panels->mb0c9 == 0)
        return;
    if (g_panels->m108 != 0xd)
        return;
    ((cSPUIAssetBrowser_s0064_9f60*)SP::AssetBrowser())->Update();
    ((GGUI*)this)->FUN_00df9ad0();
    FUN_ab20(true);
}

// eastl string16 copy through the member's address: RangeInitialize = AllocateSelf(n + 1),
// CharStringUninitializedCopy (memmove thunk, returns dst + n), terminator.
struct S16_dfb130 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    static __forceinline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        memcpy(pDestination, pSource, (uint32_t)(pSourceEnd - pSource) * sizeof(wchar_t));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline void CopyFrom(const S16_dfb130& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        const wchar_t* const pEnd = x.mpEnd;
        const wchar_t* const pBegin = x.mpBegin;
        ((WStr_s0042_92a0*)this)->AllocateSelf((int)(pEnd - pBegin) + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
// @ 0x00dfb130
TypeA_s00df_a5c0* TypeA_s00df_a5c0::CopyCtor(const TypeA_s00df_a5c0* o)
{
    f0 = o->f0; f4 = o->f4; f8 = o->f8; fC = o->fC;
    ((S16_dfb130*)&s)->CopyFrom(*(const S16_dfb130*)&o->s);
    f20 = o->f20;
    return this;
}

// @ 0x00dfb1b0
__declspec(noinline) TypeC_s00df_a5c0* __stdcall Vec38_AllocCopy(int n, const void* first, const void* last)
{
    TypeC_s00df_a5c0* buf;
    if (n != 0)
        buf = (TypeC_s00df_a5c0*)operator_new((unsigned int)n * 0x38, (const char*)0x13f09b4, 0, 0,
                                  (const char*)0x13ebb38, 0xd1);
    else
        buf = 0;
    int count = n;
    FUN_00dfa3c0(&n, (void*)first, (void*)last, buf, count);
    return buf;
}

// @ 0x00dfb240
void __stdcall F_dfb240(unsigned int a, unsigned int b)
{
    for (; a < b; a += 0x24) {
        int p = *(int*)(a + 0x10);
        if ((2 < (int)(*(int*)(a + 0x18) - p & 0xfffffffeU)) && p != 0)
            operator_delete_((void*)p);
    }
}

// eastl string16 copy through the member's address: RangeInitialize = AllocateSelf(n + 1),
// CharStringUninitializedCopy (memmove thunk, returns dst + n), terminator.
struct S16_dfb280 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    static __forceinline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        memcpy(pDestination, pSource, (uint32_t)(pSourceEnd - pSource) * sizeof(wchar_t));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline void CopyFrom(const S16_dfb280& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        const wchar_t* const pEnd = x.mpEnd;
        const wchar_t* const pBegin = x.mpBegin;
        ((WStr_s0042_92a0*)this)->AllocateSelf((int)(pEnd - pBegin) + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
// @ 0x00dfb280
__declspec(noinline) TypeC_s00df_a5c0* TypeC_s00df_a5c0::CopyCtor(const TypeC_s00df_a5c0* o)
{
    cs.CStrCtor(o);
    ((S16_dfb280*)&s1)->CopyFrom(*(const S16_dfb280*)&o->s1);
    f24 = o->f24;
    f28 = o->f28;
    ((S16_dfb280*)&s2)->CopyFrom(*(const S16_dfb280*)&o->s2);
    return this;
}

// @ 0x00dfb380
void Vec44_s00df_a5c0::Dtor()
{
    unsigned int* v = (unsigned int*)this;
    unsigned int end = v[1];
    for (unsigned int p = *v; p < end; p += 0x44)
        ((F28*)(p + 4))->M();
    unsigned int b = *v;
    if (b != 0 && *(int*)(b - 4) != 0)
        operator_delete_((void*)b);
}

// @ 0x00dfb3c0
TypeD_s00df_a5c0& TypeD_s00df_a5c0::Assign(const TypeD_s00df_a5c0& o)
{
    TypeC_s00df_a5c0& src = *(TypeC_s00df_a5c0*)&o.c;
    TypeC_s00df_a5c0& dst = c;
    f0 = o.f0;
    dst.cs.Assign(&src.cs);
    EltStr* sp1 = &src.s1;
    if (sp1 != &dst.s1)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&dst.s1)->assign((wchar_t const*)(((wchar_t const*)sp1->mpBegin)), (wchar_t const*)(((wchar_t const*)sp1->mpEnd)));
    dst.f24 = src.f24;
    dst.f28 = src.f28;
    EltStr* sp2 = &src.s2;
    if (sp2 != &dst.s2)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&dst.s2)->assign((wchar_t const*)(((wchar_t const*)sp2->mpBegin)), (wchar_t const*)(((wchar_t const*)sp2->mpEnd)));
    f40 = o.f40;
    return *this;
}

// @ 0x00dfb430
void UI_s00df_a5c0::FUN_b430(int a)
{
    (void)a;
    FUN_ab20(0);
    ((GGUI*)this)->FUN_00df97e0();
}

// @ 0x00dfb450
void UI_s00df_a5c0::FUN_b450()
{
    FUN_ab20(0);
    ((GGUI*)this)->FUN_00df97e0();
}

// @ 0x00dfb470
void UI_s00df_a5c0::FUN_b470(int a)
{
    (void)a;
    ((cGalaxyGameEntryImpl*)g_panels)->ShowGalaxy(0);
    FUN_a710(1);
    void* w = ((cSPUILayout*)((char*)g_panels->mLayout144))->FindWindowByID(0x615a5ff, 1);
    if (w != 0)
        ((void(__thiscall*)(void*, int, int))(*(void***)w)[0x7c / 4])(w, 1, 0);
    int mode = mState;
    switch (mode) {
    case 2:
    case 4:
    case 6: {
        V3 local = { 0, 0, 0 };
        if (a != 0) {
            local.x = *(int*)(a + 0x18);
            local.y = *(int*)(a + 0x1c);
            local.z = *(int*)(a + 0x20);
            if (local.x != 0) {
                ((void(__thiscall*)(void*, V3*))(*(void***)this)[0x40 / 4])(this, &local);
                break;
            }
        }
        if (mode == 4)
            FUN_a5c0(mSelectedSlot);
        else
            ((GGUI*)this)->FUN_00dfa460((int*)((int*)&mCursorPosition), 0);
        break;
    }
    case 1:
        FUN_9990();
        break;
    case 7:
        FUN_9a00();
        break;
    case 5:
        FUN_9a70();
        break;
    default:
        FUN_ab20(true);
        break;
    }
    ((GlobalUI*)g_panels->mpGlobalUI184)->SetVisibility(0);
    FUN_00ddb760(FUN_00dd9190());
    FUN_a370();
}

// The scenario mode's name for the status line: "Create Scenario (<state>)".  The class name is not recovered.
struct cScenarioModeState {
  char mPad00[0x20];
  int mState;                       // +0x20
  const wchar_t* GetStatusText();   // 0x00dfb5b0
};

// @ 0x00dfb5b0
const wchar_t* cScenarioModeState::GetStatusText()
{
  const wchar_t* const stateNames[] = {
    L"Neutral",
    L"SelectingScenarioForPlay",
    L"SelectingAvatarForPlay",
    L"NamingAvatar",
    L"SelectingPosse",
    L"SelectingTerrainForEdit",
    L"SelectingAvatarForEdit",
    L"SelectingScenarioForEdit",
    L"WaitingForAutoPollinate",
    L"ReadyToLaunchScenarioForEdit",
    L"ReadyToLaunchScenarioForPlay",
    L"DoingModeSelectZoomIn",
  };
  eastl::wide_string title;
  eastl::wide_string state(stateNames[mState]);
  title = L"Create Scenario";
  static eastl::wide_string sStatusText;
  sStatusText.sprintf(L"%s (%s)", title.c_str(), state.c_str());
  return sStatusText.c_str();
}

// eastl::vector<T>::operator=, written once for the element types that use it. CALLS names each type's out-of-line parts.
struct EastlEmptyTag { EastlEmptyTag() {} };
template <class P> struct EastlIter {      // eastl::generic_iterator
    P mIterator;
    explicit EastlIter(P p) : mIterator(p) {}
};
template <class T, class CALLS> struct EastlVectorAssign {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    typedef EastlIter<T*>(__cdecl* UninitializedCopyFn)(EastlIter<const T*>, EastlIter<const T*>, EastlIter<T*>, EastlEmptyTag);

    static T* UninitializedCopyPtr(const T* first, const T* last, T* dest)
    {
        const EastlIter<T*> i(((UninitializedCopyFn)CALLS::UninitializedCopy())(
            EastlIter<const T*>(first), EastlIter<const T*>(last), EastlIter<T*>(dest), EastlEmptyTag()));
        return i.mIterator;
    }
    __forceinline EastlVectorAssign& operator=(const EastlVectorAssign& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                T* const pNewData = CALLS::Realloc(this, n, x.mpBegin, x.mpEnd);
                CALLS::DestroyValues(this, mpBegin, mpEnd);
                if (mpBegin && ((int*)mpBegin)[-1] != 0)
                    CALLS::Free(mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CALLS::Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                T* const pNewEnd = CALLS::Copy(x.mpBegin, x.mpEnd, mpBegin);
                CALLS::DestroyValues(this, pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};
// eastl::vector<0x38-byte element> operator= (EastlVectorAssign above).
struct Vec38Elem { char b[0x38]; };
Vec38Elem* __cdecl Vec38Copy(const Vec38Elem* first, const Vec38Elem* last, Vec38Elem* dest);   // 0x00dfb210
static __forceinline EastlIter<Vec38Elem*> Vec38UninitCopy(EastlIter<const Vec38Elem*> first, EastlIter<const Vec38Elem*> last, EastlIter<Vec38Elem*> dest, EastlEmptyTag tag) { return ((EastlIter<Vec38Elem*> (__cdecl*)(EastlIter<const Vec38Elem*>, EastlIter<const Vec38Elem*>, EastlIter<Vec38Elem*>, EastlEmptyTag))&FUN_00dfa3c0)(first, last, dest, tag); }   // 0x00dfa3c0
struct Vec38Alloc {
    __forceinline Vec38Elem* DoRealloc(unsigned n, const Vec38Elem* first, const Vec38Elem* last);   // 0x00dfb1b0
};
struct Vec38Calls {
    static __forceinline Vec38Elem* Realloc(void* v, unsigned n, const Vec38Elem* first, const Vec38Elem* last) { return ((Vec38Alloc*)v)->DoRealloc(n, first, last); }
    static __forceinline void DestroyValues(void* v, Vec38Elem* first, Vec38Elem* last) { (void)v; (void)first; (void)last; }
    static __forceinline void Free(Vec38Elem* p) { operator delete[](p); }
    static __forceinline Vec38Elem* Copy(const Vec38Elem* first, const Vec38Elem* last, Vec38Elem* dest) { return Vec38Copy(first, last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)Vec38UninitCopy; }
};
typedef EastlVectorAssign<Vec38Elem, Vec38Calls> Vec38Assign;

// @ 0x00dfb720
__declspec(noinline) Vec38* Vec38::Assign(const Vec38& x)
{
    *(Vec38Assign*)this = *(const Vec38Assign*)&x;
    return this;
}

// @ 0x00dfb890
TypeB* TypeB::CopyCtorA(const TypeB* o)
{
  *(float*)&f0 = *(const float*)&o->f0;
  *(float*)&f4 = *(const float*)&o->f4;
  *(float*)&f8 = *(const float*)&o->f8;
  *(float*)&fC = *(const float*)&o->fC;
  *(float*)&f10 = *(const float*)&o->f10;
  *(float*)&f14 = *(const float*)&o->f14;
  *(float*)&f18 = *(const float*)&o->f18;
  v1c.assign_00473460(&o->v1c);
  f30 = o->f30;
  return this;
}

// @ 0x00dfb8e0
// first/last are by-value iterator structs (they stay in their stack homes, as in retail)
struct ItD { const TypeD* p; };
__declspec(noinline) void* UninitCopyD_5(void* outP, ItD first, ItD last, void* dest, int n)
{
  (void)n;  // the element count is passed but never read by the original
  TypeD** out = (TypeD**)outP;
  *out = (TypeD*)dest;
  while (first.p != last.p) {
    TypeD* d = *out;
    if (d) { const TypeD* f = first.p; d->f0 = f->f0; d->c.CopyCtor(&f->c); d->f40 = f->f40; }
    *out = (TypeD*)((char*)*out + 0x44);
    first.p = (const TypeD*)((const char*)first.p + 0x44);
  }
  return outP;
}

void* CopyAssignD(void* first, void* last, void* dest);  // 0x00dfb930 (declaration-only alias: untyped spelling used by s00dfc5b0)

// @ 0x00dfb930
TypeD* CopyAssignD(TypeD* first, TypeD* last, TypeD* dest)
{
  if (first != last) {
    do {
      dest->f0 = first->f0;
      dest->c.cs.Assign(&first->c.cs);
      if (&first->c.s1 != &dest->c.s1)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&dest->c.s1)->assign((wchar_t const*)(((wchar_t const*)first->c.s1.begin)), (wchar_t const*)(((wchar_t const*)first->c.s1.end)));
      dest->c.f24 = first->c.f24;
      dest->c.f28 = first->c.f28;
      if (&first->c.s2 != &dest->c.s2)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&dest->c.s2)->assign((wchar_t const*)(((wchar_t const*)first->c.s2.begin)), (wchar_t const*)(((wchar_t const*)first->c.s2.end)));
      dest->f40 = first->f40;
      dest  = (TypeD*)((char*)dest + 0x44);
      first = (TypeD*)((char*)first + 0x44);
    } while (first != last);
  }
  return dest;
}

static __forceinline void baseCtor(void* p);      // 0x00e00630


// @ 0x00dfb9c0
void Big::Init()
{
  baseCtor(this);
  void* pVtblOld = (void*)0x140b5a0;
  mpSecondaryVtable = pVtblOld;
  mpVtable = (void*)0x147ee50;
  mpSecondaryVtable = (void*)0x147ee4c;
  mpEntriesBegin = 0;
  mpEntriesEnd = 0;
  mpEntriesCap = 0;
  mState = 0;
  mDelayFrames = 0;
  mSlotCount = 0;
  mSelectedSlot = 0;
  wchar_t* pEmpty = gEmptyString16;
  mTitle.begin = pEmpty;
  mTitle.end = pEmpty;
  mTitle.cap = (gEmptyString16 + 1);
  FUN_00810000(&mLayout);
  FUN_0093a560_fn(&mStopwatch, 0, 0);
  mbRefreshPending = false;
  mbUnknown7f = false;
  mbTransition = false;
  mpOverlayA = 0;
  mpOverlayB = 0;
  mStartPosition.x = mStartPosition.y = mStartPosition.z = 0;
  mDropPosition.x = mDropPosition.y = mDropPosition.z = 0;
  mCursorPosition.x = mCursorPosition.y = mCursorPosition.z = 0;
  mEndPosition.x = mEndPosition.y = mEndPosition.z = 0;
  BigSlot* pSlot = mSlots;
  for (int i = 2; i >= 0; --i, ++pSlot) FUN_00f257b0(pSlot);
  mDisplayText.begin = pEmpty;
  mDisplayText.end = pEmpty;
  mDisplayText.cap = (gEmptyString16 + 1);
}

// @ 0x00dfbac0
void Big::Destroy()
{
  wchar_t* p = mDisplayText.begin;
  if (2 < (int)(((int)mDisplayText.cap - (int)mDisplayText.begin) & 0xfffffffeU) && p) EA_Free(p);
  void* q = mpOverlayB;
  if (q) ((void(__thiscall*)(void*))Vt(q)[1])(q);
  q = mpOverlayA;
  if (q) ((void(__thiscall*)(void*))Vt(q)[1])(q);
  ((void(__thiscall*)(void*))FUN_00811fe0)(&mLayout);
  {
    wchar_t* a = mTitle.begin;
    if (2 < (int)(((int)mTitle.cap - (int)mTitle.begin) & 0xfffffffeU) && a) EA_Free(a);
  }
  {
    void** vec = &mpEntriesBegin;
    char* b0 = (char*)mpEntriesBegin;
    char* e0 = (char*)mpEntriesEnd;
    ((void(__thiscall*)(void*, char*, char*))F_dfb240)(vec, b0, e0);
    b0 = (char*)mpEntriesBegin;
    if (b0 && *(int*)(b0 - 4) != 0) EA_Free(b0);
  }
  mpVtable = (void*)g_147dba8;
}

// @ 0x00dfbb60
void Big::DestroyVec18()
{
  char* b = mpItemsBegin;
  char* e = mpItemsEnd;
  for (char* p = b; p < e; p += 0x44) ((TypeC*)(p + 4))->dtor_f280f0();
  b = mpItemsBegin;
  if (b && *(int*)(b - 4) != 0) EA_Free(b);
}

// @ 0x00dfbba0
__declspec(noinline) void Huge::Destroy()
{
  char* self = (char*)this;
  void* p = *(void**)(self + 0x4cc);
  if (p && *(int*)((char*)p - 4) != 0) EA_Free(p);
  ((TypeC*)(self + 0x448))->dtor_f280f0();
  DestroyVec44(self + 0x2dc);
  DestroyVec44(self + 0x170);
  DestroyVec44(self + 0x04);
}

struct EntryCursorB { TypeB* ptr; };

// @ 0x00dfbc80
__declspec(noinline) TypeB** UninitCopyB(TypeB** out, EntryCursorB first, EntryCursorB last, TypeB* dest)
{
    *out = dest;
    for (; first.ptr != last.ptr; ++first.ptr) {
        TypeB* d = *out;
        if (d) {
            const TypeB* f = first.ptr;
            d->f0 = f->f0;
            *(float*)&d->f4 = *(const float*)&f->f4;
            *(float*)&d->f8 = *(const float*)&f->f8;
            *(float*)&d->fC = *(const float*)&f->fC;
            *(float*)&d->f10 = *(const float*)&f->f10;
            *(float*)&d->f14 = *(const float*)&f->f14;
            *(float*)&d->f18 = *(const float*)&f->f18;
            d->v1c.assign_00473460(&f->v1c);
            d->f30 = f->f30;
        }
        ++*out;
    }
    return out;
}

// @ 0x00dfbd00
TypeB* TypeB::CopyCtorB(const TypeB* o)
{
  f0 = o->f0; f4 = o->f4; f8 = o->f8; fC = o->fC; f10 = o->f10; f14 = o->f14; f18 = o->f18;
  ((::D_00473500*)&v1c)->FUN_00473500((int)(&o->v1c));
  f30 = o->f30;
  return this;
}

// @ 0x00dfbd70
void Big::Update()
{
  uint32_t* out = (uint32_t*)FUN_00ef19f0();
  if (mState == 9) {
    out[0] = mStartPosition.x;
    out[1] = mStartPosition.y;
    out[2] = mStartPosition.z;
    out[3] = mEndPosition.x;
    out[4] = mEndPosition.y;
    out[5] = mEndPosition.z;
    out[9] = 1;
    out[10] = 0;
    FUN_00de4850(mpVtable);
  } else {
    FUN_00de4850(mpVtable);
    out[0] = mStartPosition.x;
    out[1] = mStartPosition.y;
    out[2] = mStartPosition.z;
    out[9] = 2;
    out[10] = 1;
    ((Vec12*)(out + 0xc))->erase((T12*)out[0xc], (T12*)out[0xd]);
    uint32_t cnt = mSlotCount;
    for (uint32_t i = 0; i < cnt; ++i) {
      BigSlot* e = &mSlots[i];
      if (e->mbHidden == 0) {
        uint32_t* dst = (uint32_t*)out[0xd];
        if (dst < (uint32_t*)out[0xe]) {
          out[0xd] = (uint32_t)(dst + 3);
          if (dst) { dst[0] = e->mKey.mInstance; dst[1] = e->mKey.mType; dst[2] = e->mKey.mGroup; }
        } else {
          VecInsertKey(out + 0xc, dst, &e->mKey);
        }
      }
    }
    if (mbKeyActive) {
      int* q = &mCursorPosition.x;
      if (f_00eecba0(q) != 0x4178b8e8)
        ((void (__stdcall*)(void*, void*, void*, void*, uint32_t, int))CloneModelAsset)(q, q + 1, q + 2, q, 0x4178b8e8, 1);
      void* tmp = 0;
      if (!FUN_005bf0e0(q, &tmp)) {
        if (tmp) { ((void(__thiscall*)(void*))Vt(tmp)[1])(tmp); tmp = 0; }
        FUN_005bf3a0(q, (void*)0x15a44c0, &tmp, 0);
        f_00eebf90((int)tmp, (int)&mDisplayText);
      }
      if (FUN_006419f0(q)) {
        void* ms = FUN_0067dd20();
        ((void(__thiscall*)(void*, uint32_t, void*, int))Vt(ms)[5])(ms, 0x73e46f6, q, 0);
      }
      if (tmp) ((void(__thiscall*)(void*))Vt(tmp)[1])(tmp);
    }
    out[6] = mCursorPosition.x;
    out[7] = mCursorPosition.y;
    out[8] = mCursorPosition.z;
  }
  mState = 0;
  void* r = mpOverlayA;
  if (r) {
    ((void(__thiscall*)(void*, int))Vt(r)[3])(r, 1);
    r = mpOverlayA;
    if (r) { mpOverlayA = 0; ((void(__thiscall*)(void*))Vt(r)[1])(r); }
  }
  FUN_00dfab20(0);
  r = mpOverlayB;
  if (r) {
    ((void(__thiscall*)(void*, int))Vt(r)[3])(r, 1);
    r = mpOverlayB;
    if (r) { mpOverlayB = 0; ((void(__thiscall*)(void*))Vt(r)[1])(r); }
  }
  FUN_00dd9190_s00df_b5b0();
  FUN_00ddb760();
  void* w = FUN_0067dd20();
  ((void(__thiscall*)(void*, uint32_t))Vt(w)[10])(w, 0x21851ebe);
}

// @ 0x00dfc000
void VecA::Insert(TypeA* position, const TypeA* value)
{
  char* s = (char*)this;
  uint32_t end = *(uint32_t*)(s + 4);
  const TypeA* val = value;
  if (end != *(uint32_t*)(s + 8)) {
    if ((uint32_t)val >= (uint32_t)position && (uint32_t)val < end)
      val = (TypeA*)((char*)val + 0x24);
    if (end) ((TypeA*)end)->CopyCtor((TypeA*)(end - 0x24));
    // copy_backward of [begin, end-0x24) into (position, end)
    char* src = (char*)end - 0x24;
    char* dst = (char*)end;
    while (src > (char*)position) {
      src -= 0x24; dst -= 0x24;
      ((TypeA*)dst)->CopyCtor((TypeA*)src);
      ((TypeA*)src)->Dtor();
    }
    position->f0 = val->f0; position->f4 = val->f4; position->f8 = val->f8;
    position->fC = val->fC;
    if (&position->s != &val->s) ((eastl::basic_string<wchar_t, eastl::allocator>*)&position->s)->assign((wchar_t const*)(((wchar_t const*)val->s.begin)), (wchar_t const*)(((wchar_t const*)val->s.end)));
    position->f20 = val->f20;
    *(uint32_t*)(s + 4) = end + 0x24;
    return;
  }
  int n = (int)(((char*)end - *(char**)s) / 0x24);
  int cap = (n == 0) ? 1 : n * 2;
  void* buf = 0;
  if (cap != 0)
    buf = EA_Allocate(cap * 0x24, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  char* oldb = *(char**)s;
  char* o = (char*)buf;
  for (char* p = oldb; p != (char*)end; p += 0x24) {
    if (p == (char*)position) { ((TypeA*)o)->CopyCtor(val); }
    else ((TypeA*)o)->CopyCtor((TypeA*)p);
    o += 0x24;
  }
  if (position == (TypeA*)end) ((TypeA*)o)->CopyCtor(val);
  if (oldb && *(int*)(oldb - 4) != 0) EA_Free(oldb);
  *(void**)s = buf;
  *(void**)(s + 4) = (char*)buf + (n + 1) * 0x24;
  *(void**)(s + 8) = (char*)buf + cap * 0x24;
}

// @ 0x00dfc170
__declspec(noinline) void* CopyRangeB(void* first, void* last, void* dest)
{
  while (first != last) {
    *(float*)dest = *(float*)first;
    ((uint32_t*)dest)[1] = ((uint32_t*)first)[1];
    ((uint32_t*)dest)[2] = ((uint32_t*)first)[2];
    ((uint32_t*)dest)[3] = ((uint32_t*)first)[3];
    ((uint32_t*)dest)[4] = ((uint32_t*)first)[4];
    ((uint32_t*)dest)[5] = ((uint32_t*)first)[5];
    ((uint32_t*)dest)[6] = ((uint32_t*)first)[6];
    FUN_00473500((char*)dest + 0x1c, (char*)first + 0x1c);
    ((uint32_t*)dest)[0xc] = ((uint32_t*)first)[0xc];
    first = (char*)first + 0x34;
    dest  = (char*)dest + 0x34;
  }
  return dest;
}

// @ 0x00dfc1e0
__declspec(noinline) void* __stdcall AllocCopyD(int n, void* first, void* last)
{
  // the pool request keeps the element count in eax and derives the byte size from it
  void* buf = n ? AllocSizeD((uint32_t)n) : 0;
  // retail pushes the element count as a fourth (never read) argument slot
  ItD f = { (const TypeD*)first }, l = { (const TypeD*)last };
  UninitCopyD_5((void**)&n, f, l, buf, n);
  return buf;
}

struct cEntryOverlay {                                                                 // the object at GgeNewScenario+0x84
  virtual int AddRef();
  virtual int Release();
  virtual void v08();
  virtual void Finish(int flags);                                                      // +0x0c
  virtual void v10();
  virtual void SetTransform(const cEffectTransform& transform);                        // +0x14
};
struct cPendingWork {                                                                  // what GetSetting1 returns
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
  virtual int GetPendingCount();                                                       // +0x28
};
struct cEditorStart {                                                                  // the record behind 0x00ef19f0
  V3   mStartPosition;                                                                 // +0x00
  char pad0c[0x18 - 0x0c];
  V3   mCursorPosition;                                                                // +0x18
};

// @ 0x00dfc240
// Once per frame: keeps the overlay in place and, during the transition into the editor, waits for half a second and
// for all pending work before the overlay goes away and the editor opens.
void Big::Update2(int)
{
  if (mState == 0 && ((::Swarm*)::SP::GalaxyStarLinks())->GetLinkCount(0) == 0)
    sub_dfa370();
  if (mbRefreshPending) {
    ((GGUI*)this)->FUN_00df9fc0();
    mbRefreshPending = false;
  }
  if (mState == 0xb)
    return;
  if (mpOverlayA) {
    const cEffectRotation& identityRotation = *(const cEffectRotation*)&g_mat_16a1718;
    const rw::math::fpu::Vector3Value& identityOffset = *(const rw::math::fpu::Vector3Value*)&g_vec_16a173c;
    cEffectTransform transform(identityRotation, identityOffset);
    transform.MakeIdentity(identityRotation, identityOffset);
    transform.SetOffset(rw::math::fpu::Vector3Value(0.0f, 0.0f, g_depth_147eeac));
    ((cEntryOverlay*)mpOverlayA)->SetTransform(transform);
  }
  if (mbTransition) {
    if (mFadeStage == 0) {
      EA::Stopwatch& stopwatch = mStopwatch;
      if ((__int64)stopwatch.GetElapsedTimeCycles() * stopwatch.mfStopwatchCyclesToUnitsCoefficient > 0.5f) {
        ((UI_s00df_a5c0*)this)->FUN_a790(1);
        mFadeStage = 1;
      }
    }
    if (mFadeStage == 1) {
      bool ready = true;
      B3Obj* const impostors = FUN_00b3d360_s00df_b5b0();
      if (impostors->head != (void*)&impostors->head)
        ready = false;
      if (((cPendingWork*)GetSetting1())->GetPendingCount() > 0)
        ready = false;
      if (!((Ec43*)(*(char**)((char*)gpGlobalUI + 0x1c)))->sub_ec4320() && ready)
        mFadeStage = 2;
    }
    if (mFadeStage == 2 && FUN_00dd9190_s00df_b5b0()->IsReady()) {
      mbTransition = false;
      mDelayFrames = 10;
      if (mpOverlayA) {
        ((cEntryOverlay*)mpOverlayA)->Finish(1);
        if (cEntryOverlay* const overlay = (cEntryOverlay*)mpOverlayA) {
          mpOverlayA = 0;
          overlay->Release();
        }
      }
      cEditorStart* const start = (cEditorStart*)FUN_00ef19f0();
      start->mStartPosition = mStartPosition;
      start->mCursorPosition = mCursorPosition;
      ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410_s00df_b5b0())->Activate(1, (void*)0x1654c10, 1);
    }
  } else {
    if (mDelayFrames > 0) {
      --mDelayFrames;
      return;
    }
    if (mState == 10 || mState == 9)
      Update();
    else if (FUN_00b3d360_s00df_b5b0()->sub_de46e0())
      ((CFeedbackStore*)(g_16a1344_s00df_b5b0 + 0x3c))->FUN_00de7010();
  }
}

static __forceinline bool IsValidCharacter(wchar_t c) { return FUN_004f56f0(c); }  // 0x004f56f0

struct String_s00dfc500 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int      mnAllocator;
  String_s00dfc500()
  {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  ~String_s00dfc500()
  {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      EA_Free(mpBegin);
  }
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  const wchar_t& operator[](unsigned n) const { return mpBegin[n]; }
  __forceinline void assign(const wchar_t* pBegin, const wchar_t* pEnd) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(pBegin, pEnd); }   // 0x00423650
  __forceinline void push_back(wchar_t c) { ((wstring*)this)->push_back(c); }  // 0x004f6510
  String_s00dfc500& operator=(const String_s00dfc500& x)
  {
    if (&x != this)
      assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};

// @ 0x00dfc500
char Big::Check()
{
  bool bResult = false;
  String_s00dfc500 text;
  for (unsigned i = 0; i < ((String_s00dfc500*)&mDisplayText)->size(); ++i) {
    if (!IsValidCharacter((*(String_s00dfc500*)&mDisplayText)[i]))
      bResult = true;
    else
      text.push_back((*(String_s00dfc500*)&mDisplayText)[i]);
  }
  if (bResult)
    *(String_s00dfc500*)&mDisplayText = text;
  return bResult;
}

// @ 0x00dfc5b0
void Blob5b0::dtor()
{
    if (mp20c && *(int*)((char*)mp20c - 4) != 0) operator_delete(mp20c);
    Sub28Vec* v = (Sub28Vec*)((char*)this + 0x28);
    v->sub_dfb850(*(void**)v, ((void**)v)[1]);
    void* b = *(void**)v;
    if (b && *(int*)((char*)b - 4) != 0) operator_delete(b);
}

// @ 0x00dfc600
__declspec(noinline) void EffectVec::EraseRange(u32 first, u32 last)
{
    if (first >= last) return;
    do {
        u32 end = *(u32*)(first + 0x1c);
        for (u32 e = *(u32*)(first + 0x18); e < end; e += 0x44) {
            ((Elem44*)(e + 4))->sub_f280f0();
        }
        int p = *(int*)(first + 0x18);
        if (p && *(int*)(p - 4) != 0) operator_delete((void*)p);
        first += 0x188;
    } while (first < last);
}

// @ 0x00dfc6f0
void GgeLayout::Init()
{
    char* self = (char*)this;
    const wchar_t* base = (const wchar_t*)0x147ef18;      // L"GGENewScenariov3"
    const wchar_t* e = base;
    do { ++e; } while (*e);
    FUN_00423650(self + 0x38, 0, (void*)base, (void*)e);
    FUN_00812160(self + 0x48, 0, *(void**)(self + 0x38), 0x40464100u, 1, 0x5b598fau);
    FUN_0093a1a0(self + 0x60, 0, 5);
    GgeRect client;    void* app = FUN_0067dd10();
    void* mainWin = ((void* (__fastcall*)(void*, int))Vfn(app, 0x58))(app, 0);
    FUN_007c4010(mainWin, 0, (int*)&client);
    float cx = (float)((client.right - client.left) / 2);
    float cy = (float)((client.bottom - client.top) / 2);
    void* win = FUN_008105b0(self + 0x48, 0, 0x733ebd5u, 1);
    if (win) {
        float* a = ((float* (__fastcall*)(void*, int))Vfn(win, 0x38))(win, 0);
        const float k = *(float*)0x1471064;
        ((void (__fastcall*)(void*, int, float, float))Vfn(win, 0x64))(
            win, 0, cx - (a[2] - a[0]) * k, cy - (a[3] - a[1]) * k);
        ((void (__fastcall*)(void*, int, int, int))Vfn(win, 0x7c))(win, 0, 1, 0);
    }
    AddPanelEntry(self, 0, (const wchar_t*)0x147eef4);     // "choose adventure"
    AddPanelEntry(self, 1, (const wchar_t*)0x147eecc);     // "choose captain name"
    AddPanelEntry(self, 2, (const wchar_t*)0x147eecc);     // "choose captain name"
    AddPanelEntry(self, 3, (const wchar_t*)0x147eeb0);     // "choose posse"
}

// @ 0x00dfca50
__declspec(noinline) Entry38& Entry38::operator=(const Entry38& o)
{
    m08 = o.m08;
    m0c = o.m0c;
    m10 = o.m10;
    m14 = o.m14;
    mVec = o.mVec;
    void* src = o.mp30;
    void* cur = mp30;
    if (src != cur) {
        if (src) {
            typedef int (__thiscall *RefFn)(void*);
            RefFn f = *(RefFn*)(*(void**)src);
            f(src);
        }
        mp30 = src;
        if (cur) {
            typedef int (__thiscall *RefFn)(void*);
            RefFn f = *(RefFn*)((char*)*(void**)cur + 4);
            f(cur);
        }
    }
    m34 = o.m34;
    return *this;
}

// @ 0x00dfcac0
void BlobAC0::dtor()
{
    u32 end = mpEnd;
    for (u32 e = mpBegin; e < end; e += 0x4e0) ((Elem4e0*)e)->sub_dfbba0();
    u32 v = mpBegin;
    if (v && *(int*)(v - 4) != 0) operator_delete((void*)v);
}

// Vec44's operator= as eastl writes it, over a typed 0x44-byte element. 0x00dfb8e0 is uninitialized_copy_impl(
// generic_iterator first, last, result, tag), returning a generic_iterator through a hidden slot.
struct Elem44_dfcb00 { char mData[0x44]; };
struct Tag_dfcb00 {};
template <typename It> struct GenIter_dfcb00 {
    It mIterator;
    GenIter_dfcb00() : mIterator(It()) {}
    explicit GenIter_dfcb00(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
GenIter_dfcb00<Elem44_dfcb00*> __cdecl UninitCopy_dfcb00(GenIter_dfcb00<const Elem44_dfcb00*> first, GenIter_dfcb00<const Elem44_dfcb00*> last,
                                                        GenIter_dfcb00<Elem44_dfcb00*> result, Tag_dfcb00 tag);
static __forceinline Elem44_dfcb00* UninitCopyNoTag_dfcb00(const Elem44_dfcb00* first, const Elem44_dfcb00* last, Elem44_dfcb00* result)
{
    Tag_dfcb00 tag;
    const GenIter_dfcb00<Elem44_dfcb00*> i(UninitCopy_dfcb00(GenIter_dfcb00<const Elem44_dfcb00*>(first), GenIter_dfcb00<const Elem44_dfcb00*>(last),
                                                            GenIter_dfcb00<Elem44_dfcb00*>(result), tag));
    return i.base();
}
static __forceinline Elem44_dfcb00* Copy_dfcb00(const Elem44_dfcb00* first, const Elem44_dfcb00* last, Elem44_dfcb00* result);   // 0x00dfb930
struct Vec44_dfcb00 {
    Elem44_dfcb00* mpBegin;
    Elem44_dfcb00* mpEnd;
    Elem44_dfcb00* mpCapacity;
    __forceinline Elem44_dfcb00* DoRealloc(unsigned n, const Elem44_dfcb00* first, const Elem44_dfcb00* last);   // 0x00dfc1e0
    __forceinline void DoDestroyValues(Elem44_dfcb00* first, Elem44_dfcb00* last);                               // 0x00dfaaf0
    Vec44_dfcb00& operator=(const Vec44_dfcb00& x);
};
// @ 0x00dfcb00 ??4Vec44_dfcb00QAEAAU0@ABU0Z
Vec44_dfcb00& Vec44_dfcb00::operator=(const Vec44_dfcb00& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            Elem44_dfcb00* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            DoDestroyValues(mpBegin, mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            Copy_dfcb00(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            UninitCopyNoTag_dfcb00(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            Elem44_dfcb00* const position = Copy_dfcb00(x.mpBegin, x.mpEnd, mpBegin);
            DoDestroyValues(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x00dfcc40
void BlobC40::dtor()
{
    bool skip = (((unsigned)mField00 >> 31) & 1) != 0;
    if (skip) return;
    int a = mField210;
    if (a && *(int*)(a - 4) != 0) operator_delete((void*)a);
    Sub28Vec* v = (Sub28Vec*)((char*)this + 0x2c);
    v->sub_dfb850(*(void**)v, ((void**)v)[1]);
    int b = *(int*)v;
    if (b && *(int*)(b - 4) != 0) operator_delete((void*)b);
}

// @ 0x00dfcc90
Entry188& Entry188::operator=(const Entry188& o)
{
    m00 = o.m00;
    m04 = o.m04;
    m08 = o.m08;
    m0c = o.m0c;
    m10 = o.m10;
    m14 = o.m14;
    mVec.assignFrom(o.mVec);
    m184 = o.m184;
    return *this;
}

// @ 0x00dfcce0
BigRec& BigRec::ctorr(const BigRec& o)
{
    m00 = o.m00;
    m01 = o.m01;
    m02 = o.m02;
    mVec04.assignFrom(o.mVec04);
    mVec170.assignFrom(o.mVec170);
    mVec2dc.assignFrom(o.mVec2dc);
    FUN_006b5430((char*)this + 0x448, 0, (const char*)&o + 0x448);
    if ((char*)&o + 0x45c != (char*)this + 0x45c)
        FUN_00423650((char*)this + 0x45c, 0, o.mW45c, o.mW460);
    m46c = o.m46c;
    m470 = o.m470;
    if ((char*)&o + 0x474 != (char*)this + 0x474)
        FUN_00423650((char*)this + 0x474, 0, o.mW474, o.mW478);
    f484 = o.f484;
    f488 = o.f488; f48c = o.f48c; f490 = o.f490; f494 = o.f494;
    f498 = o.f498; f49c = o.f49c; f4a0 = o.f4a0;
    m4a4 = o.m4a4; m4a8 = o.m4a8; m4ac = o.m4ac; m4b0 = o.m4b0;
    m4b4 = o.m4b4; m4b8 = o.m4b8; m4bc = o.m4bc; m4c0 = o.m4c0; m4c4 = o.m4c4;
    m4c8 = o.m4c8;
    FUN_00c06b10((char*)this + 0x4cc, 0, (const char*)&o + 0x4cc);
    return *this;
}

// @ 0x00dfce40
void BlobE40::dtor()
{
    ((EffectVec*)((char*)this + 0x84))->EraseRange((u32)mp84, (u32)mp88);
    if (mp84 && *(int*)((char*)mp84 - 4) != 0) operator_delete(mp84);
    m3c.sub_f280f0();
    ((Elem3c*)this)->sub_f280f0();
}

// @ 0x00dfce90
void BlobE90::dtor()
{
    m2788.sub_f280f0();
    u32 end = mpEnd74;
    for (u32 e = mpBegin70; e < end; e += 0x4e0) ((Elem4e0*)e)->sub_dfbba0();
    u32 v = mpBegin70;
    if (v && *(int*)(v - 4) != 0) operator_delete((void*)v);
}

struct Element_00dfcee0 { unsigned char mData[0x34]; };
struct Calls_00dfcee0 {
    static __forceinline Element_00dfcee0* Realloc(void* v, unsigned n, const Element_00dfcee0* first, const Element_00dfcee0* last) { return ((Element_00dfcee0*(__thiscall*)(void*, unsigned, const Element_00dfcee0*, const Element_00dfcee0*))FUN_00dfc690)(v, n, first, last); }
    static __forceinline void DestroyValues(void* v, Element_00dfcee0* first, Element_00dfcee0* last) { ((void(__thiscall*)(void*, Element_00dfcee0*, Element_00dfcee0*))static_cast<void (__stdcall*)(S_00dfb850*, S_00dfb850*)>(&::FUN_00dfb850))(v, first, last); }
    static __forceinline void Free(Element_00dfcee0* p) { operator_delete(p); }
    static __forceinline Element_00dfcee0* Copy(const Element_00dfcee0* first, const Element_00dfcee0* last, Element_00dfcee0* dest) { return (Element_00dfcee0*)FUN_00dfc170((void*)first, (void*)last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)&UninitCopyB; }
};

// @ 0x00dfcee0
__declspec(noinline) Vec34& Vec34::assignFrom(const Vec34& o)
{
    typedef EastlVectorAssign<Element_00dfcee0, Calls_00dfcee0> Vector;
    *(Vector*)this = (const Vector&)o;
    return *this;
}

// @ 0x00dfd020
Entry188& Entry188::ctorr(const Entry188& o)
{
    m00 = o.m00;
    m04 = o.m04;
    m08 = o.m08;
    m0c = o.m0c;
    m10 = o.m10;
    m14 = o.m14;
    Vec44* v = &mVec;
    char* beg = (char*)v + 0x18;
    v->mpBegin = beg;
    v->mpEnd   = beg;
    v->mpCap   = beg + 0x154;
    v->mOwner  = 0;
    mVec.assignFrom(o.mVec);
    m184 = o.m184;
    return *this;
}

// Huge's copy constructor as the compiler generated it (no member has a destructor, so no EH frame): three
// eastl::fixed_vector<0x44-byte, 5> copies (point at the inline buffer, then operator= 0x00dfcb00), the 0x3c-byte
// sub-object's copy ctor (0x00dfb280), the scalars, and an eastl::vector<0x20-byte> copy (VectorBase(n, allocator)
// out of line at 0x00dfa400, then uninitialized_copy_ptr through the generic_iterator-typed 0x00c04920).
struct E44_dfd080 { char mData[0x44]; };
struct FVec44_dfd080 {
    E44_dfd080* mpBegin;      // +0x00
    E44_dfd080* mpEnd;        // +0x04
    E44_dfd080* mpCapacity;   // +0x08
    u32 mAlloc0c;             // +0x0c
    u32 mAlloc10;             // +0x10
    u32 mOverflow;            // +0x14
    E44_dfd080 mBuffer[5];    // +0x18
    FVec44_dfd080(const FVec44_dfd080& x)
    {
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mOverflow = 0;
        mpCapacity = mpBegin + 5;
        operator=(x);
    }
    __forceinline FVec44_dfd080& operator=(const FVec44_dfd080& x);   // 0x00dfcb00
};
struct Sub448_dfd080 {
    char mData[0x3c];
    __forceinline Sub448_dfd080(const Sub448_dfd080& x);              // 0x00dfb280
};
struct E20_dfd080 { char mData[0x20]; };
struct Tag_dfd080 {};
template <typename It> struct GenIter_dfd080 {
    It mIterator;
    GenIter_dfd080() : mIterator(It()) {}
    explicit GenIter_dfd080(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
GenIter_dfd080<E20_dfd080*> __cdecl UninitCopy_dfd080(GenIter_dfd080<const E20_dfd080*> first, GenIter_dfd080<const E20_dfd080*> last,
                                                     GenIter_dfd080<E20_dfd080*> result, Tag_dfd080 tag);
static __forceinline E20_dfd080* UninitCopyNoTag_dfd080(const E20_dfd080* first, const E20_dfd080* last, E20_dfd080* result)
{
    Tag_dfd080 tag;
    const GenIter_dfd080<E20_dfd080*> i(UninitCopy_dfd080(GenIter_dfd080<const E20_dfd080*>(first), GenIter_dfd080<const E20_dfd080*>(last),
                                                         GenIter_dfd080<E20_dfd080*>(result), tag));
    return i.base();
}
struct Alloc_dfd080 { u32 mWord; };
struct VecBase20_dfd080 {
    E20_dfd080* mpBegin;
    E20_dfd080* mpEnd;
    E20_dfd080* mpCapacity;
    Alloc_dfd080 mAllocator;
    VecBase20_dfd080(unsigned n, const Alloc_dfd080& allocator);   // 0x00dfa400
};
struct Vec20_dfd080 : VecBase20_dfd080 {
    Vec20_dfd080(const Vec20_dfd080& x)
        : VecBase20_dfd080((unsigned)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        mpEnd = UninitCopyNoTag_dfd080(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct HugeCopy_dfd080 {
    u8 m00, m01, m02;                     // +0x000
    u8 pad03;
    FVec44_dfd080 mVec04;                 // +0x004
    FVec44_dfd080 mVec170;                // +0x170
    FVec44_dfd080 mVec2dc;                // +0x2dc
    Sub448_dfd080 mSub448;                // +0x448
    float f484, f488, f48c, f490, f494, f498, f49c, f4a0;
    u32 m4a4, m4a8, m4ac, m4b0, m4b4, m4b8, m4bc, m4c0, m4c4;
    u8 m4c8;                              // +0x4c8
    Vec20_dfd080 mVec4cc;                 // +0x4cc
    HugeCopy_dfd080(const HugeCopy_dfd080& o);
};
typedef char HugeCopy_dfd080_check[(sizeof(HugeCopy_dfd080) == 0x4dc) ? 1 : -1];
// @ 0x00dfd080
HugeCopy_dfd080::HugeCopy_dfd080(const HugeCopy_dfd080& o)
    : m00(o.m00), m01(o.m01), m02(o.m02),
      mVec04(o.mVec04), mVec170(o.mVec170), mVec2dc(o.mVec2dc), mSub448(o.mSub448),
      f484(o.f484), f488(o.f488), f48c(o.f48c), f490(o.f490), f494(o.f494), f498(o.f498), f49c(o.f49c), f4a0(o.f4a0),
      m4a4(o.m4a4), m4a8(o.m4a8), m4ac(o.m4ac), m4b0(o.m4b0), m4b4(o.m4b4), m4b8(o.m4b8), m4bc(o.m4bc), m4c0(o.m4c0), m4c4(o.m4c4),
      m4c8(o.m4c8), mVec4cc(o.mVec4cc)
{
}

// @ 0x00dfd250
__declspec(noinline) char* uninitCopy188(char* first, char* last, char* dst)
{
    for (; first != last; first += 0x188, dst += 0x188) {
        Entry188* d = (Entry188*)dst;
        Entry188* s = (Entry188*)first;
        d->m00 = s->m00;
        d->m04 = s->m04;
        d->m08 = s->m08;
        d->m0c = s->m0c;
        d->m10 = s->m10;
        d->m14 = s->m14;
        d->mVec.assignFrom(s->mVec);
        d->m184 = s->m184;
    }
    return dst;
}

// @ 0x00dfd300
__declspec(noinline) void __stdcall d300(int* first, int* last)
{
    if (first >= last) return;
    int* pi = first + 0x84;
    do {
        bool negative = (((u32)*first) >> 31) & 1;
        if (!negative) {
            int x = *pi;
            if (x && *(int*)(x - 4) != 0) operator_delete((void*)x);
            u32 e1 = (u32)pi[-0x78];
            for (u32 u = (u32)pi[-0x79]; u < e1; u += 0x34) {
                int y = *(int*)(u + 0x1c);
                if (y && *(int*)(y - 4) != 0) operator_delete((void*)y);
            }
            int z = pi[-0x79];
            if (z && *(int*)(z - 4) != 0) operator_delete((void*)z);
        }
        first += 0x8e;
        pi += 0x8e;
    } while (first < last);
}

// @ 0x00dfd3a0
Sub028& Sub028::operator=(const Sub028& o)
{
    m00 = o.m00; m04 = o.m04; m08 = o.m08; m0c = o.m0c;
    m10 = o.m10; m14 = o.m14; m18 = o.m18; m1c = o.m1c;
    f20 = o.f20;
    f24 = o.f24;
    mVec28.assignFrom(o.mVec28);
    f1e0 = o.f1e0;
    f1e4 = o.f1e4;
    m1e8 = o.m1e8; m1ec = o.m1ec; m1f0 = o.m1f0; m1f4 = o.m1f4;
    m1f8 = o.m1f8; m1fc = o.m1fc; m200 = o.m200;
    f204 = o.f204;
    b208 = o.b208;
    b209 = o.b209;
    m20c = o.m20c;
    f220 = o.f220;
    m224 = o.m224; m228 = o.m228; m22c = o.m22c; m230 = o.m230;
    return *this;
}

struct Entry188Cursor { Entry188* ptr; };

// @ 0x00dfd4e0
Entry188** placeCopy188(Entry188** cur, Entry188Cursor first, Entry188Cursor last, Entry188* dst)
{
    *cur = dst;
    for (; first.ptr != last.ptr; ++first.ptr) {
        Entry188* p = *cur;
        if (p) {
            const Entry188* s = first.ptr;
            p->m00 = s->m00;
            p->m04 = s->m04;
            p->m08 = s->m08;
            p->m0c = s->m0c;
            p->m10 = s->m10;
            p->m14 = s->m14;
            Vec44& vec = p->mVec;
            char* storage = (char*)(&vec + 1);
            vec.mpBegin = storage;
            vec.mpEnd = storage;
            vec.mOwner = 0;
            vec.mpCap = storage + sizeof(p->pad30);
            vec.assignFrom(s->mVec);
            p->m184 = s->m184;
        }
        ++*cur;
    }
    return cur;
}

// the editor panels' virtual functions, as the queries below call them
struct cTemplatePanel_s00df_d5b0 {
    V16(p0)                                                       // slots 0..15
    virtual void SetTemplate(const ResourceKey_s00dd_cdc0& key);  // +0x40
};
static inline uint32_t RandomIndex_s00df_d5b0(uint32_t count)
{
    return SP::sMathRandom.RandomUint32Uniform(count);
}

struct cResourceManager_s00df_d5b0 {
    V1(r0) V1(r1) V1(r2)                                          // slots 0..2
    virtual bool GetResource(const ResourceKey_s00dd_cdc0& key, IRef** result, void*, void*, void*, void*);   // +0x0c
};

// @ 0x00dfd5b0
void Simulator::cEditorModeUI::Setup()
{
    using SP::FunctionalMatch::Constraint_s00dd_cdc0;
    using SP::FunctionalMatch::kEquals_s00dd_cdc0;
    using SP::FunctionalMatch::kNotEquals_s00dd_cdc0;
    using SP::FunctionalMatch::kAnyOf_s00dd_cdc0;
    ConstraintVec query;
    query.push_back(Constraint_s00dd_cdc0(0x2dd90af, kEquals_s00dd_cdc0, 0x2b978c46));
    query.push_back(Constraint_s00dd_cdc0(0x54a32960, kEquals_s00dd_cdc0, 1));

    ConstraintVec alternatives;
    alternatives.push_back(Constraint_s00dd_cdc0(0xec2942cd, kEquals_s00dd_cdc0, 1));
    alternatives.push_back(Constraint_s00dd_cdc0(0x2dc9d1e, kNotEquals_s00dd_cdc0, 0x4178b8e8));
    query.push_back(Constraint_s00dd_cdc0(kAnyOf_s00dd_cdc0, alternatives));

    KeyVec_s00dd_cdc0 templates;
    ObjectTemplateDB_s00dd_cdc0()->FindAssets(templates, query);
    if (!templates.empty()) {
        const ResourceKey_s00dd_cdc0 key = templates[RandomIndex_s00df_d5b0(templates.size())];
        ((cTemplatePanel_s00df_d5b0*)this)->SetTemplate(key);
    }
}

// @ 0x00dfd8a0
void Simulator::cEditorModeUI::RebuildPanel()
{
    using SP::FunctionalMatch::Constraint_s00dd_cdc0;
    using SP::FunctionalMatch::kEquals_s00dd_cdc0;
    ConstraintVec query;
    query.push_back(Constraint_s00dd_cdc0(0x2dd90af, kEquals_s00dd_cdc0, 0x2b978c46));
    query.push_back(Constraint_s00dd_cdc0(0x54a32960, kEquals_s00dd_cdc0, 1));

    KeyVec_s00dd_cdc0 templates;
    ObjectTemplateDB_s00dd_cdc0()->FindAssets(templates, query);
    if (!templates.empty()) {
        const ResourceKey_s00dd_cdc0 key = templates[RandomIndex_s00df_d5b0(templates.size())];
        ((cTemplatePanel_s00df_d5b0*)this)->SetTemplate(key);
    }
}

// @ 0x00dfda50
int* SP::cSPUIMissions::QueryMissionFields(void* outPtr)
{
    using namespace SP::FunctionalMatch;
    CVec constraints;
    char cbuf[0x24];
    Constraint_s00df_d5b0* c = (Constraint_s00df_d5b0*)cbuf;

    Constraint_ctorEqual_558960(c, 0, 0x2dd90af, 0, 0x366a930d);
    constraints.push_back(*c);
    c->mConstraints.destroy();

    Constraint_ctorEqual_558960(c, 0, 0x54a32960, 0, 1);
    constraints.push_back(*c);
    c->mConstraints.destroy();

    CVec templates;
    DBFindTemplates(&templates, &constraints);

    unsigned* out = (unsigned*)outPtr;
    unsigned* p = (unsigned*)templates.mpBegin;
    unsigned* last = (unsigned*)templates.mpEnd;
    while (p != last) {
        unsigned elem[3];
        elem[0] = p[0];
        elem[1] = p[1];
        elem[2] = p[2];
        int state = GetAssetState_552300(elem);
        if (state == 0 && elem[0] == gFirstTimeScenarioPlay) {
            out[0] = elem[0];
            out[1] = elem[1];
            out[2] = elem[2];
            freeQuery(templates.mpBegin);
            constraints.destroy();
            return (int*)out;
        }
        p += 3;
    }
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    freeQuery(templates.mpBegin);
    constraints.destroy();
    return (int*)out;
}

// @ 0x00dfdc50
void Simulator::cEditorModeUI::Setup2()
{
    using SP::FunctionalMatch::Constraint_s00dd_cdc0;
    using SP::FunctionalMatch::kEquals_s00dd_cdc0;
    ConstraintVec query;
    query.push_back(Constraint_s00dd_cdc0(0x2dd90af, kEquals_s00dd_cdc0, 0x366a930d));
    query.push_back(Constraint_s00dd_cdc0(0x54a32960, kEquals_s00dd_cdc0, 1));

    KeyVec_s00dd_cdc0 templates;
    ObjectTemplateDB_s00dd_cdc0()->FindAssets(templates, query);
    const uint32_t count = templates.size();
    if (count != 0) {
        ResourceKey_s00dd_cdc0 key;
        bool found;
        do {
            key = templates[RandomIndex_s00df_d5b0(count - 1)];
            AutoRef<IRef> resource;
            found = ((cResourceManager_s00df_d5b0*)SP::ResourceManager())->GetResource(key, resource.AsOutParam(), 0, 0, 0, 0)
                 && m8c.mTemplate != key;
        } while (!found);
        mTimer20 = 1;
        ((cTemplatePanel_s00df_d5b0*)this)->SetTemplate(key);
    }
}

// @ 0x00dfde90
void Simulator::cEditorModeUI::SelectEmptySlots()
{
    for (unsigned int i = 0; i < 3; ++i) {
        if (mSlots[i].state == 0) {
            mCur = i;
            RebuildPanel();
        }
    }
    m7e = 1;
    // The "was any slot empty" flag: retail keeps it in a single byte (mov byte
    // [esp+0x10],0 / ,1) and pushes that byte's stack dword to the window.
    bool anyEmpty = false;
    // Retail tests the slot count in memory for the guard and then reloads it
    // for the countdown; the volatile read keeps the two loads apart.
    volatile unsigned int& liveCount = mCount;
    if (mCount > 0) {
        unsigned int n = liveCount;
        char* pState = &mSlots[0].state;
        do {
            if (*pState == 0) anyEmpty = true;
            pState += sizeof(Slot_s00df_d5b0);
        } while (--n != 0);
    }
    EA::UTFWin::IWindow* w = mLayout.FindWindowByID(0x7ccc115, true);
    if (w != 0)
        w->SetFlag(2, anyEmpty);
}

// @ 0x00dfdf10
__declspec(noinline) void __stdcall F_df10(unsigned int a, unsigned int b)
{
    for (; a < b; a += 0x534) {
        ((EffectVec*)(a + 0x84))->EraseRange(*(unsigned*)(a + 0x84), *(unsigned*)(a + 0x88));
        int p = *(int*)(a + 0x84);
        if (p != 0 && *(int*)(p - 4) != 0)
            operator_delete_((void*)p);
        ((F28*)(a + 0x3c))->M();
        ((F28*)a)->M();
    }
}

// @ 0x00dfdf70
__declspec(noinline) void __stdcall F_df70(unsigned int a, unsigned int b)
{
    for (; a < b; a += 0x27e0) {
        ((F28*)(a + 0x2788))->M();
        unsigned end = *(unsigned*)(a + 0x74);
        for (unsigned p = *(unsigned*)(a + 0x70); p < end; p += 0x4e0)
            ((Huge*)p)->Destroy();
        int q = *(int*)(a + 0x70);
        if (q != 0 && *(int*)(q - 4) != 0)
            operator_delete_((void*)q);
    }
}

// @ 0x00dfdfe0
__declspec(noinline) UI2::UI2(const UI2& s)
{
    char* d = (char*)this;
    char* src = (char*)&s;

    for (int i = 0; i < 10; ++i)
        ((unsigned*)d)[i] = ((const unsigned*)src)[i];

    *(void**)(d + 0x28) = d + 0x40;
    *(void**)(d + 0x2c) = d + 0x40;
    *(void**)(d + 0x30) = d + 0x40 + 0x1a0;
    *(unsigned*)(d + 0x3c) = 0;
    Vec34_assign_dfcee0(d + 0x28, 0, src + 0x28);

    for (int i = 0; i < 10; ++i)
        ((unsigned*)d)[0x78 + i] = ((const unsigned*)src)[0x78 + i];
    d[0x208] = src[0x208];
    d[0x209] = src[0x209];

    unsigned nbytes = *(unsigned*)(src + 0x210) - *(unsigned*)(src + 0x20c);
    ((SP::evector<SP::cSPEditorPart*>*)(d + 0x20c))->evector<SP::cSPEditorPart*>::evector(nbytes >> 2, *(const unsigned int*)(src + 0x218));
    unsigned* dst = *(unsigned**)(d + 0x20c);
    memcpy(dst, *(const void**)(src + 0x20c), nbytes);
    *(unsigned**)(d + 0x210) = (unsigned*)((char*)dst + (nbytes >> 2) * 4);

    *(unsigned*)(d + 0x220) = *(unsigned*)(src + 0x220);
    *(unsigned*)(d + 0x224) = *(unsigned*)(src + 0x224);
    *(unsigned*)(d + 0x228) = *(unsigned*)(src + 0x228);
    *(unsigned*)(d + 0x22c) = *(unsigned*)(src + 0x22c);
    *(unsigned*)(d + 0x230) = *(unsigned*)(src + 0x230);
}

// @ 0x00dfe170
void* UI2::F_e170(int* p)
{
    Optional_dfe170& self = *(Optional_dfe170*)this;
    const Optional_dfe170& x = *(const Optional_dfe170*)p;
    
    if (x.IsEmpty() && !self.IsEmpty()) {
        self.Value()->Destroy();
    } else if (!(x.IsEmpty())) {
        if (self.IsEmpty())
            new (self.Value(), 0) Payload_dfe170(*x.Value());
        else
            *self.Value() = *x.Value();
    }
    *(int*)this = *p;
    return this;
}

// @ 0x00dfe220
void SP::cSPUIMissions::UpdateMissionFieldsSpace()
{
    ((GGUI*)this)->FUN_00df97e0();

    mIndex = 0;
    mCount = 0;
    mCur = 0;
    m7f = 0;

    char* item = (char*)mItem;
    ((GGUI*)this)->FUN_00df9c80(*(unsigned*)item);
    mTimer20 = *(unsigned*)(item + 0x20);
    m7c = 1;

    ((eastl::basic_string<wchar_t, eastl::allocator>*)&mName)->assign((wchar_t const*)((const unsigned short*)0x13ec468), (wchar_t const*)((const unsigned short*)0x13ec468));

    m8c.mTemplate.mInstanceID = 0;
    m8c.mTemplate.mTypeID = 0;
    m8c.mTemplate.mGroupID = 0;
    m8c.a3 = 0;
    m8c.a4 = 0;
    m8c.a5 = 0;
    mA4 = 0;
    mA8 = 0;
    mAC = 0;
    mB0[0] = 0;
    mB0[1] = 0;
    mB0[2] = 0;

    unsigned table[8] = { 0x7ca16b4, 0, 0x7bfce80, 1, 0x7ca3288, 0, 0x7ca46c1, 0 };

    for (int i = 0; i < 3; ++i) {
        Slot_s00df_d5b0& sl = mSlots[i];
        sl.x = 0;
        sl.y = 0;
        sl.z = 0;
        sl.state = 0;

        EA::UTFWin::IWindow* win = mLayout.FindWindowByID(g_147ebe0[i], true);
        if (win != 0) {
            void* box = win->AsInterface((EA::COM::InterfaceId)0x8ed27e7a);
            if (box != 0) {
                ((void(__thiscall*)(void*, int, int))(*(void***)box)[0x28 / 4])(box, 4, 0);
                EA::UTFWin::IWindow* panel = ((EA::UTFWin::IWindow*(__thiscall*)(void*))(*(void***)box)[0x10 / 4])(box);
                panel->SetFlag(0x10, true);
            }
        }
        win = mLayout.FindWindowByID(g_147ebec[i], true);
        if (win != 0)
            win->SetFlag(2, true);
    }

    for (int i = 0; i < 8; i += 2) {
        EA::UTFWin::IWindow* win = mLayout.FindWindowByID(table[i], true);
        win->SetFlag(1, table[i + 1] != 0);
    }

    EA::UTFWin::IWindow* win = mLayout.FindWindowByID(0x7ccdc3b, true);
    if (win != 0)
        win->SetText((const wchar_t*)0x13ec468);

    win = mLayout.FindWindowByID(0x7e0bb68, true);
    if (win != 0)
        win->SetFlag(1, false);

    ((GGUI*)this)->FUN_00df9b30(0);
    m7e = 1;

    void* app = SP::AppSystem();
    char active = ((char(__thiscall*)(void*))(*(void***)app)[0x54 / 4])(app);
    if (active == 0 && *(unsigned*)((char*)g_16a1344_s00df_d5b0 + 0x1f8) == 0) {
        unsigned qmf[3];
        QueryMissionFields(qmf);
        if (qmf[0] != 0) {
            ((void(__thiscall*)(void*, void*))(*(void***)this)[0x40 / 4])(this, qmf);
            ((GGUI*)this)->FUN_00df9ef0();
        }
    }
}

// @ 0x00dfe460
char cSPUISpace::DoMessage(int nUnused, GGUIMsg* msg)
{
    (void)nUnused;
    if (msg->mType08 == 0x287259f6) {
        if (mMode20 != 0xb && !((cEditorGlobals*)gpGlobalUI)->mpActive1c->IsActive()) {
            switch (msg->mpObj->CommandId()) {
            case 0x54045ce:
                Fn9990();
                return 1;
            case 0x5384d05:
            case 0x5384d06:
            case 0x5384d07:
            case 0x5384d08:
                RecordEvent(0x8e82b51c);
                ((GGUI*)this)->FUN_00df9ef0();
                return 1;
            case 0x5933fe0:
            case 0x5933fe1:
            case 0x5933fe2:
            case 0x5933fe3:
                RecordEvent(0x8e82b51c);
                Fn9e60();
                return 1;
            case 0x5951103:
            case 0x5951104:
                RecordEvent(0xddd740f9);
                ((UI_s00df_a5c0*)this)->FUN_ae50();
                return 1;
            case 0x733b57f:
                ((UI_s00df_a5c0*)this)->FUN_ab20(0);
                mMode20 = 9;
                return 1;
            case 0x733fe09: {
                Any3 t;
                t.a = 0;
                t.b = 0;
                t.c = 0;
                ((GGUI*)this)->FUN_00dfa460((int*)&t, 0);
                mMode20 = 6;
                ((UI_s00df_a5c0*)this)->FUN_ab20(0);
                return 1;
            }
            case 0x733fe08:
                RecordEvent(0x8e82b51c);
                ((SP::cSPUIMissions*)this)->UpdateMissionFieldsSpace();
                return 1;
            case 0x73bba58:
                mMode20 = 5;
                ((UI_s00df_a5c0*)this)->FUN_ab20(0);
                Fn9a70();
                return 1;
            case 0x74d0932:
                Fn9a00();
                mMode20 = 7;
                ((UI_s00df_a5c0*)this)->FUN_ab20(0);
                return 1;
            case 0x7c683f0:
                ((UI_s00df_a5c0*)this)->FUN_a5c0(0);
                return 1;
            case 0x7bfb76e:
            case 0x7bfcff8:
                if (mMode20 == 0) {
                    ((UI_s00df_a5c0*)this)->FUN_ab20(0);
                    RecordEvent(0xebadb118);
                    ((cInterfaceState*)g_pInterfaceState->mpSub198)->NotifySequence();
                    g_pInterfaceState->SetSlotMode(2, 0);
                    ((cGalaxyGameEntryImpl*)g_pInterfaceState)->FUN_00de5330(1);
                } else {
                    RecordEvent(0x8e82b51c);
                    ((GGUI*)this)->FUN_00df9ad0();
                    mMode20 = 0;
                }
                return 1;
            case 0x7c683f1:
                ((UI_s00df_a5c0*)this)->FUN_a5c0(1);
                return 1;
            case 0x7c683f2:
                ((UI_s00df_a5c0*)this)->FUN_a5c0(2);
                return 1;
            case 0x7ca4119:
                ((GGUI*)this)->FUN_00dfa460((int*)&mAny3A4, 0);
                return 1;
            case 0x7ccc126:
                RecordEvent(0x91be3241);
                ((Simulator::cEditorModeUI*)this)->Setup();
                return 1;
            case 0x7ccc115:
                ((Simulator::cEditorModeUI*)this)->SelectEmptySlots();
                return 1;
            case 0x7ccc133:
                RecordEvent(0x91be3241);
                ((Simulator::cEditorModeUI*)this)->Setup2();
                return 1;
            case 0x7ccc2a4:
                RecordEvent(0x91be3241);
                ((UI_s00df_a5c0*)this)->FUN_af80();
                return 1;
            default:
                break;
            }
        }
    } else if (msg->mType08 == 0x9b1552d8) {
        RecordEvent2(0x1ac6d1af, AudioEventValue());
        uint32_t cmd = msg->mpObj->CommandId();
        if (cmd == 0x5400fa5) {
            cSPUIWindow* w = ((cSPUIWindow*)((cSPUILayout*)&mLayout48)->FindWindowByID(cmd, 1));
            if (w != 0) {
                cSPUIWindow* child = w->FindChild(0xcf428691);
                if (child != 0) {
                    mStr168.Append(child->GetText());
                    if (((Big*)this)->Check())
                        child->SetText(mStr168.mpData, 0);
                }
            }
            mFlag7e = 1;
            return 1;
        }
    } else if (msg->mType08 == 0x1b) {
        uint32_t cmd = msg->mpObj->CommandId();
        if (cmd == 0x73bba58 || cmd == 0x733fe08 || cmd == 0x74d0932) {
            if ((msg->mpObj->Flags() & 2) != 0)
                RecordEvent2(0xd607a5a7, AudioEventValue());
        }
    }
    return 1;
}

// @ 0x00dfe910
// eastl destruct-range: each element's destructor runs its members' destructors in reverse order.
void __stdcall DestroyRange27e8(Elem27e8* first, Elem27e8* last)
{
    for (Elem27e8* p = first; p < last; ++p)
        p->Destruct();
}

// @ 0x00dfeaa0
// first/last are by-value iterator structs (they stay in their stack homes); each element is a tag word whose
// top bit marks "no payload" followed by a payload copy-constructed by 0x00dfdfe0 (thiscall).
struct It238 { int* p; };
struct Tag238 { unsigned n : 31; unsigned bEmpty : 1; };
struct Payload238 { __forceinline void CopyFrom(const void* src); };   // 0x00dfdfe0
extern "C" void** UninitCopy238(void** dstp, It238 first, It238 last, int val) throw(...)
{
    *dstp = (void*)val;
    while (first.p != last.p) {
        char* d = (char*)*dstp;
        if (d != 0) {
            int* f = first.p;
            *(int*)d = *f;
            bool bEmpty = ((Tag238*)f)->bEmpty;
            if (!bEmpty && (Payload238*)(d + 4) != 0)
                ((Payload238*)(d + 4))->CopyFrom(f + 1);
        }
        *dstp = (char*)*dstp + 0x238;
        first.p = (int*)((char*)first.p + 0x238);
    }
    return dstp;
}
struct Element_00dfeb00 { unsigned char mData[0x188]; };
struct Calls_00dfeb00 {
    static __forceinline Element_00dfeb00* Realloc(void* v, unsigned n, const Element_00dfeb00* first, const Element_00dfeb00* last) { return (Element_00dfeb00*)((V188*)v)->Alloc(n, (void*)first, (void*)last); }
    static __forceinline void DestroyValues(void* v, Element_00dfeb00* first, Element_00dfeb00* last) { ((V188*)v)->Destroy(first, last); }
    static __forceinline void Free(Element_00dfeb00* p) { EA_Free(p); }
    static __forceinline Element_00dfeb00* Copy(const Element_00dfeb00* first, const Element_00dfeb00* last, Element_00dfeb00* dest) { return (Element_00dfeb00*)FUN_00dfd250((void*)first, (void*)last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)&placeCopy188; }
};

// @ 0x00dfeb00
__declspec(noinline) V188* V188::Assign(V188* other)
{
    typedef EastlVectorAssign<Element_00dfeb00, Calls_00dfeb00> Vector;
    *(Vector*)this = *(const Vector*)other;
    return this;
}

// eastl::vector<0x4e0-byte element> operator= (EastlVectorAssign above).
struct V4e0Elem { char b[0x4e0]; };
static __forceinline V4e0Elem* V4e0Copy(const V4e0Elem* first, const V4e0Elem* last, V4e0Elem* dest);   // 0x00dfd2c0
struct HugeCopy_dfd080; struct R00dfd570; struct I00dfd570 { HugeCopy_dfd080* p; }; R00dfd570* FUN_00dfd570(R00dfd570* r, I00dfd570 first, I00dfd570 last, HugeCopy_dfd080* init);   // 0x00dfd570
struct V4e0Alloc {
    V4e0Elem* DoRealloc(unsigned n, const V4e0Elem* first, const V4e0Elem* last);   // 0x00dfea40
    void DoDestroyValues(V4e0Elem* first, V4e0Elem* last);   // 0x00dfc660
};
struct V4e0Calls {
    static __forceinline V4e0Elem* Realloc(void* v, unsigned n, const V4e0Elem* first, const V4e0Elem* last) { return ((V4e0Alloc*)v)->DoRealloc(n, first, last); }
    static __forceinline void DestroyValues(void* v, V4e0Elem* first, V4e0Elem* last) { ((V4e0Alloc*)v)->DoDestroyValues(first, last); }
    static __forceinline void Free(V4e0Elem* p) { operator delete[](p); }
    static __forceinline V4e0Elem* Copy(const V4e0Elem* first, const V4e0Elem* last, V4e0Elem* dest) { return V4e0Copy(first, last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)static_cast<R00dfd570* (*)(R00dfd570*, I00dfd570, I00dfd570, HugeCopy_dfd080*)>(&::FUN_00dfd570); }
};
typedef EastlVectorAssign<V4e0Elem, V4e0Calls> V4e0Assign;

// @ 0x00dfec50
__declspec(noinline) V4e0* V4e0::Assign(V4e0* other)
{
    *(V4e0Assign*)this = *(const V4e0Assign*)other;
    return this;
}

// ---- byte-exact lifted version of 0x00dfedb0 (from match/slices/s00dfedb0) ----
struct C_00423650 { __forceinline void FUN_00423650(unsigned int first, unsigned int last) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((const wchar_t*)first, (const wchar_t*)last); } };
struct C_006b5430 { __forceinline void FUN_006b5430(unsigned int a) { ((SP::cString*)this)->operator=(*(const SP::cString*)a); } };
struct C_00dfeb00 { __forceinline void FUN_00dfeb00(unsigned int); };

// @ 0x00dfedb0
extern "C" int __fastcall FUN_00dfedb0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1049;
    unsigned char t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    t1001 = (int)((a4));
    t1004 = (int)((self));
    ((C_006b5430*)((int)(self)))->FUN_006b5430((unsigned int)(t1001));
    t1008 = (int)(t1001 + (int)20);
    t1009 = (int)(t1004 + (int)20);
    if (t1008 != t1009) {
        t1010 = (int)(*(int*)((char*)(t1008) + 4));
        t1011 = (int)(*(int*)((char*)(t1008)));
        ((C_00423650*)(t1009))->FUN_00423650((unsigned int)(t1011), (unsigned int)(t1010));
    }
    t1015 = (int)(*(int*)((char*)(t1001) + 36));
    *(int*)((char*)(t1004) + 36) = t1015;
    t1016 = (int)(*(int*)((char*)(t1001) + 40));
    t1017 = (int)(t1001 + (int)44);
    t1018 = (int)(t1004 + (int)44);
    *(int*)((char*)(t1004) + 40) = t1016;
    if (t1017 != t1018) {
        t1019 = (int)(*(int*)((char*)(t1017) + 4));
        t1020 = (int)(*(int*)((char*)(t1017)));
        ((C_00423650*)(t1018))->FUN_00423650((unsigned int)(t1020), (unsigned int)(t1019));
    }
    t1026 = (int)(t1001 + (int)60);
    t1027 = (int)(t1004 + (int)60);
    t1028 = t1027;
    ((C_006b5430*)(t1028))->FUN_006b5430((unsigned int)(t1026));
    t1032 = (int)(t1026 + (int)20);
    t1033 = (int)(t1027 + (int)20);
    if (t1032 != t1033) {
        t1034 = (int)(*(int*)((char*)(t1032) + 4));
        t1035 = (int)(*(int*)((char*)(t1032)));
        ((C_00423650*)(t1033))->FUN_00423650((unsigned int)(t1035), (unsigned int)(t1034));
    }
    t1039 = (int)(*(int*)((char*)(t1026) + 36));
    *(int*)((char*)(t1027) + 36) = t1039;
    t1040 = (int)(*(int*)((char*)(t1026) + 40));
    t1041 = (int)(t1026 + (int)44);
    t1042 = (int)(t1027 + (int)44);
    *(int*)((char*)(t1027) + 40) = t1040;
    if (t1041 != t1042) {
        t1045 = (int)(*(int*)((char*)(t1041) + 4));
        t1046 = (int)(*(int*)((char*)(t1041)));
        ((C_00423650*)(t1042))->FUN_00423650((unsigned int)(t1046), (unsigned int)(t1045));
    }
    t1049 = (int)(*(int*)((char*)(t1001) + 120));
    *(int*)((char*)(t1004) + 120) = t1049;
    t1050 = (unsigned char)(*(unsigned char*)((char*)(t1001) + 124));
    *(unsigned char*)((char*)(t1004) + 124) = (unsigned char)(t1050);
    t1051 = (int)(*(int*)((char*)(t1001) + 128));
    t1052 = (int)(t1001 + (int)132);
    t1053 = (int)(t1004 + (int)132);
    *(int*)((char*)(t1004) + 128) = t1051;
    ((C_00dfeb00*)(t1053))->FUN_00dfeb00((unsigned int)(t1052));
    t1057 = t1004;
    return t1057;
}

// @ 0x00dfed90
V4e0* V4e0::AssignWrap(V4e0* other)
{
    Assign(other);
    return this;
}

// 0x00dfedb0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00dfedb0/s00dfedb0.cpp
void* ElemA::CopyAssign(void* o)
{
    void* s = this;
    ((CStr*)s)->Assign(o);
    if ((void*)((char*)o + 0x14) != (void*)((char*)s + 0x14)) {
        WStr_Assign((char*)s + 0x14, 0, *(void**)((char*)o + 0x14), *(void**)((char*)o + 0x18));
    }
    *(uint32_t*)((char*)s + 0x24) = *(uint32_t*)((char*)o + 0x24);
    *(uint32_t*)((char*)s + 0x28) = *(uint32_t*)((char*)o + 0x28);
    if ((void*)((char*)o + 0x2c) != (void*)((char*)s + 0x2c)) {
        WStr_Assign((char*)s + 0x2c, 0, *(void**)((char*)o + 0x2c), *(void**)((char*)o + 0x30));
    }
    ((CStr*)((char*)s + 0x3c))->Assign((char*)o + 0x3c);
    if ((void*)((char*)o + 0x50) != (void*)((char*)s + 0x50)) {
        WStr_Assign((char*)s + 0x50, 0, *(void**)((char*)o + 0x50), *(void**)((char*)o + 0x54));
    }
    *(uint32_t*)((char*)s + 0x60) = *(uint32_t*)((char*)o + 0x60);
    *(uint32_t*)((char*)s + 0x64) = *(uint32_t*)((char*)o + 0x64);
    if ((void*)((char*)o + 0x68) != (void*)((char*)s + 0x68)) {
        WStr_Assign((char*)s + 0x68, 0, *(void**)((char*)o + 0x68), *(void**)((char*)o + 0x6c));
    }
    *(uint32_t*)((char*)s + 0x78) = *(uint32_t*)((char*)o + 0x78);
    *(uint8_t*)((char*)s + 0x7c) = *(uint8_t*)((char*)o + 0x7c);
    *(uint32_t*)((char*)s + 0x80) = *(uint32_t*)((char*)o + 0x80);
    ((V188*)((char*)s + 0x84))->Assign((V188*)((char*)o + 0x84));
    return s;
}

// @ 0x00dfee80
ElemB* ElemB::CopyCtor(ElemB* o)
{
    mBlock00 = o->mBlock00;
    mFlag20 = o->mFlag20;
    mField24 = o->mField24;
    mBlock28 = o->mBlock28;
    mField48 = o->mField48;
    mBlock50 = o->mBlock50;
    mItems70.Assign(&o->mItems70);
    CStr* src = &o->mTail;                   // the trailing string block
    CStr* dst = &mTail;
    dst->Assign(src);
    WStr0dfe* srcName = &src->mName;
    WStr0dfe* dstName = &dst->mName;
    if (srcName != dstName)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)dstName)->assign((wchar_t const*)(((wchar_t const*)srcName->mpBegin)), (wchar_t const*)(((wchar_t const*)srcName->mpEnd)));
    dst->mField24 = src->mField24;
    dst->mField28 = src->mField28;
    WStr0dfe* srcText = &src->mText;
    WStr0dfe* dstText = &dst->mText;
    if (srcText != dstText)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)dstText)->assign((wchar_t const*)(((wchar_t const*)srcText->mpBegin)), (wchar_t const*)(((wchar_t const*)srcText->mpEnd)));
    mField27c4 = o->mField27c4;
    mField27c8 = o->mField27c8;
    mField27cc = o->mField27cc;
    mField27d0 = o->mField27d0;
    mField27d8 = o->mField27d8;
    mField27dc = o->mField27dc;
    return this;
}

// @ 0x00dfef70
void cUISpaceRes::Destroy()
{
    OwnedFree(mpOwned2c80);
    mVec2c6c.DestroyRange(mVec2c6c.mpBegin, mVec2c6c.mpEnd);       // 0x00dfdf70
    OwnedFree(mVec2c6c.mpBegin);
    RawFree(mpRaw2c54);
    mVec2c10.DestroyRangeUnk(mVec2c10.mpBegin, mVec2c10.mpEnd);    // 0x00dfd300
    RawFree(mVec2c10.mpBegin);
    mVec2bf4.DestroyRange27e8(mVec2bf4.mpBegin, mVec2bf4.mpEnd);   // 0x00dfe910
    RawFree(mVec2bf4.mpBegin);
    mPod23c.DestroyRange534(mPod23c.mpBegin, mPod23c.mpEnd);       // 0x00dfdf10
    OwnedFree(mPod23c.mpBegin);
    OwnedFree(mpOwned178);
    mStrF4.Destroy();
    mStrB8.Destroy();
    mStr7c.Destroy();
    if (mpTracer48)
        ((void (__thiscall*)(void*))(*(void***)mpTracer48)[1])(mpTracer48);
    mVec30.DestroyRangeVariant(mVec30.mpBegin, mVec30.mpEnd);      // 0x00685a30
    RawFree(mVec30.mpBegin);
    mpVtbl18 = (void*)vtbl_cEditorResource;
    _ReadWriteBarrier();
    mpVtbl00 = (void*)vtbl_cEditorResource;
}

// @ 0x00dff130
Elem0dff130* Elem0dff130::Init(Elem0dff130* o)
{
    mBuf00.Copy(&o->mBuf00);
    mBuf3c.Copy(&o->mBuf3c);
    mField78 = o->mField78;
    mFlag7c = o->mFlag7c;
    mField80 = o->mField80;
    V188* v = &mVec84;
    char* buf = v->mInline;   // inline storage
    v->mpBegin = buf;
    v->mpEnd = buf;
    v->mField14 = 0;
    v->mpCapacity = buf + sizeof(v->mInline);
    mVec84.Assign(&o->mVec84);
    return this;
}

// 0x00dff1a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00dff1a0/s00dff1a0.cpp
void* ElemA::CopyCtor(void* o)
{
    void* s = this;
    for (int i = 0; i < 8; ++i) ((uint32_t*)s)[i] = ((uint32_t*)o)[i];
    *(uint8_t*)((char*)s + 0x20) = *(uint8_t*)((char*)o + 0x20);
    *(uint32_t*)((char*)s + 0x24) = *(uint32_t*)((char*)o + 0x24);
    for (int i = 0; i < 8; ++i) ((uint32_t*)((char*)s + 0x28))[i] = ((uint32_t*)((char*)o + 0x28))[i];
    *(uint32_t*)((char*)s + 0x48) = *(uint32_t*)((char*)o + 0x48);
    for (int i = 0; i < 8; ++i) ((uint32_t*)((char*)s + 0x50))[i] = ((uint32_t*)((char*)o + 0x50))[i];
    *(void**)((char*)s + 0x70) = (char*)s + 0x88;
    *(void**)((char*)s + 0x74) = (char*)s + 0x88;
    *(void**)((char*)s + 0x78) = (char*)s + 0x2788;
    *(void**)((char*)s + 0x84) = 0;
    ((V4e0*)((char*)s + 0x70))->Assign((V4e0*)((char*)o + 0x70));
    ((Buf3c*)((char*)s + 0x2788))->Copy((char*)o + 0x2788);
    *(uint32_t*)((char*)s + 0x27c4) = *(uint32_t*)((char*)o + 0x27c4);
    *(uint32_t*)((char*)s + 0x27c8) = *(uint32_t*)((char*)o + 0x27c8);
    *(uint32_t*)((char*)s + 0x27cc) = *(uint32_t*)((char*)o + 0x27cc);
    *(uint32_t*)((char*)s + 0x27d0) = *(uint32_t*)((char*)o + 0x27d0);
    *(uint32_t*)((char*)s + 0x27d8) = *(uint32_t*)((char*)o + 0x27d8);
    *(uint32_t*)((char*)s + 0x27dc) = *(uint32_t*)((char*)o + 0x27dc);
    return s;
}

// ---- byte-exact lifted version of 0x00dff1a0 (from match/slices/s00dff1a0) ----
struct C_00dfb280 { __forceinline void FUN_00dfb280(unsigned int); };
struct C_00dfec50 { __forceinline void FUN_00dfec50(unsigned int); };

// @ 0x00dff1a0
extern "C" int __fastcall FUN_00dff1a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    unsigned char t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    int t1023;
    int t1024;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1047;
    int t1050;
    t1002 = (int)((self));
    t1004 = (int)((a4));
    t1008 = t1004;
    t1009 = t1002;
    memcpy((void*)(t1009), (const void*)(t1008), 32u);
    t1014 = (unsigned char)(*(unsigned char*)((char*)(t1004) + 32));
    *(unsigned char*)((char*)(t1002) + 32) = (unsigned char)(t1014);
    t1015 = (int)(*(int*)((char*)(t1004) + 36));
    *(int*)((char*)(t1002) + 36) = t1015;
    t1016 = (int)(t1004 + (int)40);
    t1017 = (int)(t1002 + (int)40);
    memcpy((void*)(t1017), (const void*)(t1016), 32u);
    t1022 = (int)(*(int*)((char*)(t1004) + 72));
    *(int*)((char*)(t1002) + 72) = t1022;
    t1023 = (int)(t1004 + (int)80);
    t1024 = (int)(t1002 + (int)80);
    memcpy((void*)(t1024), (const void*)(t1023), 32u);
    t1029 = (int)(t1002 + (int)112);
    t1030 = (int)(t1029 + (int)24);
    *(int*)((char*)(t1029)) = t1030;
    *(int*)((char*)(t1029) + 4) = t1030;
    t1031 = (int)(t1030 + (int)9984);
    *(int*)((char*)(t1029) + 8) = t1031;
    t1032 = (int)(t1004 + (int)112);
    *(int*)((char*)(t1029) + 20) = (int)(0);
    ((C_00dfec50*)(t1029))->FUN_00dfec50((unsigned int)(t1032));
    t1036 = (int)(t1004 + (int)10120);
    t1037 = (int)(t1002 + (int)10120);
    ((C_00dfb280*)(t1037))->FUN_00dfb280((unsigned int)(t1036));
    t1041 = (int)(*(int*)((char*)(t1004) + 10180));
    *(int*)((char*)(t1002) + 10180) = t1041;
    t1042 = (int)(*(int*)((char*)(t1004) + 10184));
    *(int*)((char*)(t1002) + 10184) = t1042;
    t1043 = (int)(*(int*)((char*)(t1004) + 10188));
    *(int*)((char*)(t1002) + 10188) = t1043;
    t1044 = (int)(*(int*)((char*)(t1004) + 10192));
    *(int*)((char*)(t1002) + 10192) = t1044;
    t1045 = (int)(*(int*)((char*)(t1004) + 10200));
    *(int*)((char*)(t1002) + 10200) = t1045;
    t1047 = (int)(*(int*)((char*)(t1004) + 10204));
    *(int*)((char*)(t1002) + 10204) = t1047;
    t1050 = t1002;
    return t1050;
}

// eastl::generic_iterator view of 0x00dfeaa0: returned through a hidden pointer, tag by value.
struct Iter238_dff330 {
    char* mIterator;
    Iter238_dff330() {}
    explicit Iter238_dff330(char* p) : mIterator(p) {}
};
struct Tag238_dff330 { Tag238_dff330() {} };
Iter238_dff330 __cdecl UninitCopy238_dff330(Iter238_dff330 first, Iter238_dff330 last, Iter238_dff330 dest,
                                            Tag238_dff330);  // 0x00dfeaa0
// @ 0x00dff330
__declspec(noinline) V238* V238::Assign(V238* other)
{
    if (other == this)
        return this;
    char* oEnd = (char*)other->mpEnd;
    char* oBeg = (char*)other->mpBegin;
    uint32_t nOther = (uint32_t)((oEnd - oBeg) / 0x238);
    char* sBeg = (char*)mpBegin;
    if (nOther > (uint32_t)(((char*)mpCapacity - sBeg) / 0x238)) {
        char* p = (char*)Alloc(nOther, oBeg, oEnd);
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin)
            EA_Free(mpBegin);
        mpBegin = p;
        mpCapacity = p + nOther * 0x238;
    } else {
        uint32_t nHave = (uint32_t)(((char*)mpEnd - sBeg) / 0x238);
        if (nOther > nHave) {
            FUN_00dfe9a0(oBeg, oBeg + nHave * 0x238, sBeg);
            UninitCopy238_dff330(Iter238_dff330((char*)other->mpBegin +
                                                (((char*)mpEnd - (char*)mpBegin) / 0x238) * 0x238),
                                 Iter238_dff330((char*)other->mpEnd), Iter238_dff330((char*)mpEnd),
                                 Tag238_dff330());
        } else {
            void* e = FUN_00dfe9a0(oBeg, oEnd, sBeg);
            DestroyRange(e, mpEnd);
        }
    }
    mpEnd = (char*)mpBegin + nOther * 0x238;
    return this;
}

// @ 0x00dff4e0
// first/last are eastl iterators passed by value (struct params stay in their stack homes)
struct It27e8 { int* p; };
extern "C" void** UninitCopy27e8(void** dstp, It27e8 first, It27e8 last, int val) throw(...)
{
    *dstp = (void*)val;
    while (first.p != last.p) {
        char* d = (char*)*dstp;
        if (d != 0) {
            int* f = first.p;
            *(int*)d = *f;
            ((ElemA*)(d + 8))->CopyCtor(f + 2);
        }
        *dstp = (char*)*dstp + 0x27e8;
        first.p = (int*)((char*)first.p + 0x27e8);
    }
    return dstp;
}

Iter238_dff330 __cdecl UninitCopy534_dff650(Iter238_dff330 first, Iter238_dff330 last, Iter238_dff330 dest,
                                            Tag238_dff330);  // 0x00dff460 (generic_iterator view)
// @ 0x00dff650
__declspec(noinline) V534* V534::Assign(V534* other)
{
    if (other == this)
        return this;
    char* oEnd = (char*)other->mpEnd;
    char* oBeg = (char*)other->mpBegin;
    uint32_t nOther = (uint32_t)((oEnd - oBeg) / 0x534);
    char* sBeg = (char*)mpBegin;
    if (nOther > (uint32_t)(((char*)mpCapacity - sBeg) / 0x534)) {
        char* p = (char*)Alloc(nOther, oBeg, oEnd);
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            EA_Free(mpBegin);
        mpBegin = p;
        mpCapacity = p + nOther * 0x534;
    } else {
        uint32_t nHave = (uint32_t)(((char*)mpEnd - sBeg) / 0x534);
        if (nOther > nHave) {
            FUN_00dff270(oBeg, oBeg + nHave * 0x534, sBeg);
            UninitCopy534_dff650(Iter238_dff330((char*)other->mpBegin +
                                                (((char*)mpEnd - (char*)mpBegin) / 0x534) * 0x534),
                                 Iter238_dff330((char*)other->mpEnd), Iter238_dff330((char*)mpEnd),
                                 Tag238_dff330());
        } else {
            void* e = FUN_00dff270(oBeg, oEnd, sBeg);
            DestroyRange(e, mpEnd);
        }
    }
    mpEnd = (char*)mpBegin + nOther * 0x534;
    return this;
}
struct Element_00dff790 { unsigned char mData[0x27e0]; };
struct Calls_00dff790 {
    static __forceinline Element_00dff790* Realloc(void* v, unsigned n, const Element_00dff790* first, const Element_00dff790* last) { return (Element_00dff790*)((Vec27e0*)v)->sub_dff590(n, (void*)first, (void*)last); }
    static __forceinline void DestroyValues(void* v, Element_00dff790* first, Element_00dff790* last) { ((Vec27e0*)v)->sub_dfdf70(first, last); }
    static __forceinline void Free(Element_00dff790* p) { sub_f47380(p); }
    static __forceinline Element_00dff790* Copy(const Element_00dff790* first, const Element_00dff790* last, Element_00dff790* dest) { return (Element_00dff790*)FUN_00dff2b0((void*)first, (void*)last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)FUN_00dff4a0; }
};

// @ 0x00dff790
__declspec(noinline) Vec27e0& Vec27e0::sub_dff790(const Vec27e0& x)
{
    typedef EastlVectorAssign<Element_00dff790, Calls_00dff790> Vector;
    *(Vector*)this = (const Vector&)x;
    return *this;
}


// 0x00dffa30: not byte-exact; the byte-exact version is the lifted one in match/slices/s00dffa30/s00dffa30.cpp
PropBaseA22& PropBaseA22::sub_dffa30(const PropBaseA22& x)
{
    f08 = x.f08;
    f0c = x.f0c;
    f10 = x.f10;
    f14 = x.f14;
    p18 = x.p18;
    f50 = x.f50;
    f54 = x.f54;
    f58 = x.f58;
    f5c = x.f5c;
    f60 = x.f60;
    f64 = x.f64;
    f68 = x.f68;
    f6c = x.f6c;
    f70 = x.f70;
    f74 = x.f74;
    f78 = x.f78;
    g7c.cs = x.g7c.cs;
    g7c.w14 = x.g7c.w14;
    g7c.f24 = x.g7c.f24;
    g7c.f28 = x.g7c.f28;
    g7c.w2c = x.g7c.w2c;
    gb8.cs = x.gb8.cs;
    gb8.w14 = x.gb8.w14;
    gb8.f24 = x.gb8.f24;
    gb8.f28 = x.gb8.f28;
    gb8.w2c = x.gb8.w2c;
    gf4.cs = x.gf4.cs;
    gf4.w14 = x.gf4.w14;
    gf4.f24 = x.gf4.f24;
    gf4.f28 = x.gf4.f28;
    gf4.w2c = x.gf4.w2c;
    for (int i = 0; i < 8; i++) blk130[i] = x.blk130[i];
    f150 = x.f150; f154 = x.f154; f158 = x.f158; f15c = x.f15c;
    f160 = x.f160; f164 = x.f164; f168 = x.f168;
    f16c = x.f16c; f170 = x.f170;
    f174 = x.f174; f175 = x.f175;
    b178 = x.b178;
    f238 = x.f238;
    b23c = x.b23c;
    v2bf4 = x.v2bf4;
    f2c08 = x.f2c08;
    f2c0c = x.f2c0c;
    g2c10.s = x.g2c10.s;
    g2c10.f14 = x.g2c10.f14;
    g2c10.f18 = x.g2c10.f18;
    f2c2c = x.f2c2c;
    f2c2d = x.f2c2d;
    f2c30 = x.f2c30; f2c34 = x.f2c34; f2c38 = x.f2c38; f2c3c = x.f2c3c;
    f2c40 = x.f2c40; f2c44 = x.f2c44; f2c48 = x.f2c48;
    f2c4c = x.f2c4c;
    f2c50 = x.f2c50;
    v2c54 = x.v2c54;
    v2c6c = x.v2c6c;
    k2c80 = x.k2c80;
    f2c94 = x.f2c94; f2c98 = x.f2c98; f2c9c = x.f2c9c;
    f2ca0 = x.f2ca0; f2ca4 = x.f2ca4; f2ca8 = x.f2ca8;
    return *this;
}

// @ 0x00dffda0
void cEditorModeUI_s00df_f790::sub_dffda0()
{
    void* local = 0;
    void* rm = SP::ResourceManager();
    if (local) { void* t = local; local = 0; releaseHandle(t); }
    char ok = ((char (__thiscall*)(void*, void*, void**, int, int, int, int))
               (*(void***)rm)[3])(rm, (int*)&keyA, &local, 0, 0, 0, 0);
    if (ok) {
        PropBaseA22 tmp;
        tmp.sub_f2e7d0();
        tmp.sub_dffa30(*(const PropBaseA22*)local);
        tmp.sub_f2b3d0();
        ((cRecordMap*)(*(int*)0x16a1344 + 0x3c))->FUN_00de9dc0((int*)&keyA);
        if (tmp.f175 == 0) {
            keyC.mInstance = 0; keyC.mType = 0; keyC.mGroup = 0;
            b7c = 1;
            if (wstr.b != wstr.e) { *(u16*)wstr.b = 0; wstr.e = wstr.b; }
            b7f = 1;
        } else {
            b7c = 0;
            b7f = 0;
            if (wstr.b != wstr.e) { *(u16*)wstr.b = 0; wstr.e = wstr.b; }
            keyC.mInstance = tmp.blk130[0];
            keyC.mType = tmp.blk130[1];
            keyC.mGroup = tmp.blk130[2];
            if (!f00eed920((int)&keyC, (int)&wstr)) {
                void* prof = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(keyC);
                if (prof) ((Species*)prof)->sub_4da330(&wstr);
            }
        }
        ((GGUI*)this)->FUN_00df98f0();
        int n = (int)(((char*)tmp.b178.end - (char*)tmp.b178.begin) / 0x38);
        b7d = (n != 0);
        count = n;
        if (n > 0) {
            u32* dst = (u32*)entries;
            u32* src = (u32*)tmp.b178.begin;
            for (int i = 0; i < n; i++)
                for (int w = 0; w < 14; w++)
                    dst[i * 14 + w] = src[i * 14 + w];
        }
        void* w1 = ((cSPUILayout*)&layout)->FindWindowByID(0x7ca3288, 1);
        if (w1) {
            ((void (__thiscall*)(void*, int, int))(*(void***)w1)[0x7c / 4])(w1, 1, 1);
            int k4[4];
            k4[0] = keyA.mInstance; k4[1] = 0x2f7d0004; k4[2] = keyA.mGroup; k4[3] = 0;
            sub_de3f00(w1, k4, 0);
        }
        void* w2 = ((cSPUILayout*)&layout)->FindWindowByID(0x7ccdc3b, 1);
        if (w2) {
            int k2[3];
            k2[0] = keyA.mInstance; k2[1] = 0x30bdee3; k2[2] = keyA.mGroup;
            void* h = 0;
            void* rm2 = SP::ResourceManager();
            ((char (__thiscall*)(void*, void*, void**, int, int, int, int))
             (*(void***)rm2)[3])(rm2, k2, &h, 0, 0, 0, 0);
            if (h) {
                void* item = ((void* (__thiscall*)(void*, int))(*(void***)h)[3])(h, 0x30bdee3);
                if (item) {
                    ((void (__thiscall*)(void*))(*(void***)item)[0])(item);
                    void* nm = ((void*)((::EditorObject*)item)->GetField78());
                    ((void (__thiscall*)(void*, void*))(*(void***)w2)[0x80 / 4])(w2, nm);
                    ((void (__thiscall*)(void*))(*(void***)item)[1])(item);
                }
                releaseHandle(h);
            }
        }
        void* w3 = ((cSPUILayout*)&layout)->FindWindowByID(0x7e0bb68, 1);
        if (w3) {
            ((void (__thiscall*)(void*, int, int))(*(void***)w3)[0x7c / 4])(w3, 1, b7f);
        }
        ((cUISpaceRes*)&tmp)->Destroy();
    }
    if (local) { void* t = local; local = 0; releaseHandle(t); }
}

// ---- byte-exact lifted version of 0x00dffa30 (from match/slices/s00dffa30) ----
struct C_006609a0 { __forceinline void FUN_006609a0(unsigned int a) { *(KeyVec*)this = *(const KeyVec*)a; } };
struct C_00dfb720 { __forceinline void FUN_00dfb720(unsigned int); };
struct C_00dfca50 { __forceinline int FUN_00dfca50(unsigned int); };
struct C_00dff330 { __forceinline void FUN_00dff330(unsigned int); };
struct C_00dff650 { __forceinline void FUN_00dff650(unsigned int); };
struct C_00dff790 { __forceinline void FUN_00dff790(unsigned int); };
struct C_00dff8e0 { __forceinline void FUN_00dff8e0(unsigned int); };
struct C_00eae540 { void FUN_00eae540(unsigned int); };

// Declarations the functions below use (from s00dff790.cpp).
namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
extern "C" void* __cdecl FUN_00dff2f0(void* src, void* srcEnd, void* dst) throw(...);
}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {

}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
struct Vec27e8 {
    void* begin; void* end; void* cap; u8 pad[0x08];
    void* sub_dff5f0(unsigned n, void* first, void* last);
    __forceinline void  sub_dfe910(void* first, void* last);
    Vec27e8& sub_dff8e0(const Vec27e8& x);
};
}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
// eastl::vector<T>::operator=, written once for the element types that use it. CALLS names each type's out-of-line parts.
struct EastlEmptyTag { EastlEmptyTag() {} };
}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
template <class P> struct EastlIter {      // eastl::generic_iterator
    P mIterator;
    explicit EastlIter(P p) : mIterator(p) {}
};
}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
template <class T, class CALLS> struct EastlVectorAssign {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    typedef EastlIter<T*>(__cdecl* UninitializedCopyFn)(EastlIter<const T*>, EastlIter<const T*>, EastlIter<T*>, EastlEmptyTag);

    static T* UninitializedCopyPtr(const T* first, const T* last, T* dest)
    {
        const EastlIter<T*> i(((UninitializedCopyFn)CALLS::UninitializedCopy())(
            EastlIter<const T*>(first), EastlIter<const T*>(last), EastlIter<T*>(dest), EastlEmptyTag()));
        return i.mIterator;
    }
    __forceinline EastlVectorAssign& operator=(const EastlVectorAssign& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                T* const pNewData = CALLS::Realloc(this, n, x.mpBegin, x.mpEnd);
                CALLS::DestroyValues(this, mpBegin, mpEnd);
                if (mpBegin)
                    CALLS::Free(mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CALLS::Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                T* const pNewEnd = CALLS::Copy(x.mpBegin, x.mpEnd, mpBegin);
                CALLS::DestroyValues(this, pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};
}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
struct Element_00dff8e0 { unsigned char mData[0x27e8]; };
}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
struct Calls_00dff8e0 {
    static __forceinline Element_00dff8e0* Realloc(void* v, unsigned n, const Element_00dff8e0* first, const Element_00dff8e0* last) { return (Element_00dff8e0*)((Vec27e8*)v)->sub_dff5f0(n, (void*)first, (void*)last); }
    static __forceinline void DestroyValues(void* v, Element_00dff8e0* first, Element_00dff8e0* last) { ((Vec27e8*)v)->sub_dfe910(first, last); }
    static __forceinline void Free(Element_00dff8e0* p) { sub_f47380(p); }
    static __forceinline Element_00dff8e0* Copy(const Element_00dff8e0* first, const Element_00dff8e0* last, Element_00dff8e0* dest) { return (Element_00dff8e0*)FUN_00dff2f0((void*)first, (void*)last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)&::UninitCopy27e8; }
};
}}}

namespace port_00dff8e0 {
namespace SP {
namespace Pollen {
// @ 0x00dff8e0
__declspec(noinline) Vec27e8& Vec27e8::sub_dff8e0(const Vec27e8& x)
{
    typedef EastlVectorAssign<Element_00dff8e0, Calls_00dff8e0> Vector;
    *(Vector*)this = (const Vector&)x;
    return *this;
}
}}}

// @ 0x00dffa30
extern "C" int __fastcall FUN_00dffa30(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    unsigned char t1018;
    unsigned char t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1047;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1067;
    int t1068;
    int t1069;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1084;
    int t1085;
    int t1089;
    int t1090;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t1105;
    int t1109;
    int t1110;
    int t1111;
    int t1115;
    int t1116;
    int t1117;
    unsigned char t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    int t1129;
    int t1130;
    int t1131;
    int t1132;
    int t1133;
    int t1134;
    int t1135;
    int t1136;
    int t1137;
    int t1138;
    int t1139;
    int t1140;
    int t1141;
    int t1142;
    int t1146;
    int t1147;
    int t1151;
    int t1152;
    int t1156;
    int t1157;
    int t1158;
    int t1159;
    int t1160;
    int t1162;
    int t1165;
    t1002 = (int)((a4));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1005 = (int)((self));
    *(int*)((char*)(t1005) + 8) = t1003;
    t1006 = (int)(*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1005) + 12) = t1006;
    t1007 = (int)(*(int*)((char*)(t1002) + 16));
    t1010 = (int)(t1002 + (int)24);
    *(int*)((char*)(t1005) + 16) = t1007;
    t1011 = (int)(*(int*)((char*)(t1002) + 20));
    t1012 = (int)(t1005 + (int)24);
    *(int*)((char*)(t1005) + 20) = t1011;
    ((C_00dfca50*)(t1012))->FUN_00dfca50((unsigned int)(t1010));
    *(float*)((char*)(t1005) + 80) = (float)(*(float*)((char*)(t1002) + 80));
    t1016 = (int)(t1002 + (int)124);
    t1017 = (int)(t1005 + (int)124);
    *(float*)((char*)(t1005) + 84) = (float)(*(float*)((char*)(t1002) + 84));
    *(float*)((char*)(t1005) + 88) = (float)(*(float*)((char*)(t1002) + 88));
    t1018 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 92));
    *(unsigned char*)((char*)(t1005) + 92) = (unsigned char)(t1018);
    *(float*)((char*)(t1005) + 96) = (float)(*(float*)((char*)(t1002) + 96));
    t1019 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 100));
    *(unsigned char*)((char*)(t1005) + 100) = (unsigned char)(t1019);
    t1020 = (int)(*(int*)((char*)(t1002) + 104));
    *(int*)((char*)(t1005) + 104) = t1020;
    t1021 = (int)(*(int*)((char*)(t1002) + 108));
    *(int*)((char*)(t1005) + 108) = t1021;
    t1022 = (int)(*(int*)((char*)(t1002) + 112));
    *(int*)((char*)(t1005) + 112) = t1022;
    t1023 = (int)(*(int*)((char*)(t1002) + 116));
    *(int*)((char*)(t1005) + 116) = t1023;
    t1024 = (int)(*(int*)((char*)(t1002) + 120));
    t1025 = t1017;
    *(int*)((char*)(t1005) + 120) = t1024;
    ((C_006b5430*)(t1025))->FUN_006b5430((unsigned int)(t1016));
    t1029 = (int)(t1016 + (int)20);
    t1030 = (int)(t1017 + (int)20);
    if (t1029 != t1030) {
        t1031 = (int)(*(int*)((char*)(t1029) + 4));
        t1032 = (int)(*(int*)((char*)(t1029)));
        ((C_00423650*)(t1030))->FUN_00423650((unsigned int)(t1032), (unsigned int)(t1031));
    }
    t1036 = (int)(*(int*)((char*)(t1016) + 36));
    *(int*)((char*)(t1017) + 36) = t1036;
    t1037 = (int)(*(int*)((char*)(t1016) + 40));
    t1038 = (int)(t1016 + (int)44);
    t1039 = (int)(t1017 + (int)44);
    *(int*)((char*)(t1017) + 40) = t1037;
    if (t1038 != t1039) {
        t1040 = (int)(*(int*)((char*)(t1038) + 4));
        t1041 = (int)(*(int*)((char*)(t1038)));
        ((C_00423650*)(t1039))->FUN_00423650((unsigned int)(t1041), (unsigned int)(t1040));
    }
    t1045 = (int)(t1002 + (int)184);
    t1046 = (int)(t1005 + (int)184);
    t1047 = t1046;
    ((C_006b5430*)(t1047))->FUN_006b5430((unsigned int)(t1045));
    t1051 = (int)(t1045 + (int)20);
    t1052 = (int)(t1046 + (int)20);
    if (t1051 != t1052) {
        t1053 = (int)(*(int*)((char*)(t1051) + 4));
        t1054 = (int)(*(int*)((char*)(t1051)));
        ((C_00423650*)(t1052))->FUN_00423650((unsigned int)(t1054), (unsigned int)(t1053));
    }
    t1058 = (int)(*(int*)((char*)(t1045) + 36));
    *(int*)((char*)(t1046) + 36) = t1058;
    t1059 = (int)(*(int*)((char*)(t1045) + 40));
    t1060 = (int)(t1045 + (int)44);
    t1061 = (int)(t1046 + (int)44);
    *(int*)((char*)(t1046) + 40) = t1059;
    if (t1060 != t1061) {
        t1062 = (int)(*(int*)((char*)(t1060) + 4));
        t1063 = (int)(*(int*)((char*)(t1060)));
        ((C_00423650*)(t1061))->FUN_00423650((unsigned int)(t1063), (unsigned int)(t1062));
    }
    t1067 = (int)(t1002 + (int)244);
    t1068 = (int)(t1005 + (int)244);
    t1069 = t1068;
    ((C_006b5430*)(t1069))->FUN_006b5430((unsigned int)(t1067));
    t1073 = (int)(t1067 + (int)20);
    t1074 = (int)(t1068 + (int)20);
    if (t1073 != t1074) {
        t1075 = (int)(*(int*)((char*)(t1073) + 4));
        t1076 = (int)(*(int*)((char*)(t1073)));
        ((C_00423650*)(t1074))->FUN_00423650((unsigned int)(t1076), (unsigned int)(t1075));
    }
    t1080 = (int)(*(int*)((char*)(t1067) + 36));
    *(int*)((char*)(t1068) + 36) = t1080;
    t1081 = (int)(*(int*)((char*)(t1067) + 40));
    t1082 = (int)(t1067 + (int)44);
    t1083 = (int)(t1068 + (int)44);
    *(int*)((char*)(t1068) + 40) = t1081;
    if (t1082 != t1083) {
        t1084 = (int)(*(int*)((char*)(t1082) + 4));
        t1085 = (int)(*(int*)((char*)(t1082)));
        ((C_00423650*)(t1083))->FUN_00423650((unsigned int)(t1085), (unsigned int)(t1084));
    }
    t1089 = (int)(t1002 + (int)304);
    t1090 = (int)(t1005 + (int)304);
    memcpy((void*)(t1090), (const void*)(t1089), 32u);
    t1095 = (int)(*(int*)((char*)(t1002) + 336));
    *(int*)((char*)(t1005) + 336) = t1095;
    t1096 = (int)(*(int*)((char*)(t1002) + 340));
    *(int*)((char*)(t1005) + 340) = t1096;
    t1097 = (int)(*(int*)((char*)(t1002) + 344));
    *(int*)((char*)(t1005) + 344) = t1097;
    t1098 = (int)(*(int*)((char*)(t1002) + 348));
    *(int*)((char*)(t1005) + 348) = t1098;
    t1099 = (int)(*(int*)((char*)(t1002) + 352));
    *(int*)((char*)(t1005) + 352) = t1099;
    t1100 = (int)(*(int*)((char*)(t1002) + 356));
    *(int*)((char*)(t1005) + 356) = t1100;
    t1101 = (int)(*(int*)((char*)(t1002) + 360));
    *(int*)((char*)(t1005) + 360) = t1101;
    t1102 = (int)(t1002 + (int)376);
    *(float*)((char*)(t1005) + 364) = (float)(*(float*)((char*)(t1002) + 364));
    t1103 = (int)(t1005 + (int)376);
    *(float*)((char*)(t1005) + 368) = (float)(*(float*)((char*)(t1002) + 368));
    t1104 = (int)(*(unsigned char*)((char*)(t1002) + 372));
    *(unsigned char*)((char*)(t1005) + 372) = (unsigned char)((t1104));
    t1105 = (int)(*(unsigned char*)((char*)(t1002) + 373));
    *(unsigned char*)((char*)(t1005) + 373) = (unsigned char)((t1105));
    ((C_00dfb720*)(t1103))->FUN_00dfb720((unsigned int)(t1102));
    t1109 = (int)(*(int*)((char*)(t1002) + 568));
    t1110 = (int)(t1002 + (int)572);
    t1111 = (int)(t1005 + (int)572);
    *(int*)((char*)(t1005) + 568) = t1109;
    ((C_00dff650*)(t1111))->FUN_00dff650((unsigned int)(t1110));
    t1115 = (int)(t1002 + (int)11252);
    t1116 = (int)(t1005 + (int)11252);
    t1117 = t1116;
    ((C_00dff8e0*)(t1117))->FUN_00dff8e0((unsigned int)(t1115));
    t1121 = (unsigned char)(*(unsigned char*)((char*)(t1115) + 20));
    *(unsigned char*)((char*)(t1116) + 20) = (unsigned char)(t1121);
    t1122 = (int)(*(int*)((char*)(t1002) + 11276));
    t1123 = (int)(t1002 + (int)11280);
    t1124 = (int)(t1005 + (int)11280);
    t1125 = t1124;
    *(int*)((char*)(t1005) + 11276) = t1122;
    ((C_00dff330*)(t1125))->FUN_00dff330((unsigned int)(t1123));
    t1129 = (int)(*(int*)((char*)(t1123) + 20));
    *(int*)((char*)(t1124) + 20) = t1129;
    t1130 = (int)(*(int*)((char*)(t1123) + 24));
    *(int*)((char*)(t1124) + 24) = t1130;
    t1131 = (int)(*(unsigned char*)((char*)(t1002) + 11308));
    *(unsigned char*)((char*)(t1005) + 11308) = (unsigned char)((t1131));
    t1132 = (int)(*(unsigned char*)((char*)(t1002) + 11309));
    *(unsigned char*)((char*)(t1005) + 11309) = (unsigned char)((t1132));
    t1133 = (int)(*(int*)((char*)(t1002) + 11312));
    *(int*)((char*)(t1005) + 11312) = t1133;
    t1134 = (int)(*(int*)((char*)(t1002) + 11316));
    *(int*)((char*)(t1005) + 11316) = t1134;
    t1135 = (int)(*(int*)((char*)(t1002) + 11320));
    *(int*)((char*)(t1005) + 11320) = t1135;
    t1136 = (int)(*(int*)((char*)(t1002) + 11324));
    *(int*)((char*)(t1005) + 11324) = t1136;
    t1137 = (int)(*(int*)((char*)(t1002) + 11328));
    *(int*)((char*)(t1005) + 11328) = t1137;
    t1138 = (int)(*(int*)((char*)(t1002) + 11332));
    *(int*)((char*)(t1005) + 11332) = t1138;
    t1139 = (int)(*(int*)((char*)(t1002) + 11336));
    *(int*)((char*)(t1005) + 11336) = t1139;
    t1140 = (int)(t1002 + (int)11348);
    *(float*)((char*)(t1005) + 11340) = (float)(*(float*)((char*)(t1002) + 11340));
    t1141 = (int)(*(int*)((char*)(t1002) + 11344));
    t1142 = (int)(t1005 + (int)11348);
    *(int*)((char*)(t1005) + 11344) = t1141;
    ((C_00eae540*)(t1142))->FUN_00eae540((unsigned int)(t1140));
    t1146 = (int)(t1002 + (int)11372);
    t1147 = (int)(t1005 + (int)11372);
    ((C_00dff790*)(t1147))->FUN_00dff790((unsigned int)(t1146));
    t1151 = (int)(t1002 + (int)11392);
    t1152 = (int)(t1005 + (int)11392);
    ((C_006609a0*)(t1152))->FUN_006609a0((unsigned int)(t1151));
    t1156 = (int)(*(int*)((char*)(t1002) + 11412));
    *(int*)((char*)(t1005) + 11412) = t1156;
    t1157 = (int)(*(int*)((char*)(t1002) + 11416));
    *(int*)((char*)(t1005) + 11416) = t1157;
    t1158 = (int)(*(int*)((char*)(t1002) + 11420));
    *(int*)((char*)(t1005) + 11420) = t1158;
    t1159 = (int)(*(int*)((char*)(t1002) + 11424));
    *(int*)((char*)(t1005) + 11424) = t1159;
    t1160 = (int)(*(int*)((char*)(t1002) + 11428));
    *(int*)((char*)(t1005) + 11428) = t1160;
    t1162 = (int)(*(int*)((char*)(t1002) + 11432));
    *(int*)((char*)(t1005) + 11432) = t1162;
    t1165 = t1005;
    return t1165;
}

class cUIResource {
public:
    virtual void AddRef();
    virtual void Release();                                         // +0x04
};
class cUIResourceManager {
public:
    virtual void Slot0(); virtual void Slot4(); virtual void Slot8();
    virtual bool GetResource(const EA::ResourceMan::Key& key, cUIResource** ppResource, void* pContext, void* pDatabase,
                             void* pFactory, const EA::ResourceMan::Key* pKeyActual);   // +0x0c
};
// @ 0x00e000a0
void cEditorModeUI_s00df_f790::sub_e000a0(int* key)
{
    const EA::ResourceMan::Key& assetKey = *(const EA::ResourceMan::Key*)key;
    EA::AutoRefCount<cUIResource> resource;
    if (((cUIResourceManager*)SP::ResourceManager())->GetResource(assetKey, resource.AsPPTypeParam(), 0, 0, 0, 0)) {
        keyB = assetKey;
        Eco* pEditor = (Eco*)((cEditorGlobals*)gpGlobalUI)->mpActive1c;
        if (!pEditor->sub_ec5a60((int*)&keyB, 0, 0)) {
            keyB = EA::ResourceMan::Key();
        } else if (pEditor->sub_ec4320()) {
            ((UI_s00df_a5c0*)this)->FUN_ab20(0);
            prevMode = mode;
            mode = 8;
        } else {
            keyA = keyB;
            keyB = EA::ResourceMan::Key();
            return sub_dffda0();
        }
    }
}

// @ 0x00e001a0
void cEditorModeUI_s00df_f790::sub_e001a0(int* ev)
{
    if (ev[0] != 0) {
        if (ev[1] == 0x366a930d) {
        ((cRecordMap*)&kGUI_PanelIDs_s00df_9650->mMap3C)->FUN_00de9dc0(ev);
        for (unsigned i = 0; i < 3; ++i) {
            entries[i].mKey = EA::ResourceMan::Key();
            entries[i].mState = 0;
            ((GGUI*)this)->FUN_00df9dc0(i, 0);
        }
        int m = mode;
        if (m == 7) ((UI_s00df_a5c0*)this)->FUN_aca0(ev);
        else if (m == 5) ((UI_s00df_a5c0*)this)->FUN_ad50(ev);
        else if (m == 1) sub_e000a0(ev);
        } else if (ev[1] == 0x2b978c46) {
            ((GGUI*)this)->FUN_00df9d20(ev);
        }
    } else {
        if (mode == 5 || mode == 7) {
            mode = 0;
            ((UI_s00df_a5c0*)this)->FUN_ab20(1);
        }
    }
    if (mode > 0 && (mode <= 2 || mode == 4)) {
        if (!((Eco*)((EcA*)gpGlobalUI)->m1c)->sub_ec4320()) {
            ((UI_s00df_a5c0*)this)->FUN_ab20(1);
            ((GGUI*)this)->FUN_00df9c80(p0c[f2c * 9]);
        }
    }
    b7e = 1;
}

// @ 0x00e002b0
bool cEditorModeUI_s00df_f790::sub_e002b0(int msg, int* params)
{
    if (msg == 0x04249453) {
        u8 buf[12];
        sub_dfb0d0(buf);
        return true;
    }
    if (msg == 0x07be7df5) {
        int a = params[2];
        if (a == 4) {
            ((GObj2*)*(int*)0x16a1344)->sub_de86d0(2, 0);
            return true;
        }
        if (a == 3) {
            void* r = (void*)sub_dd9190();
            ((Swarm*)r)->FUN_00dda0d0(0);
            if (p84) {
                ((void (__thiscall*)(void*, int))(*(void***)p84)[3])(p84, 1);
                if (p84) {
                    void* t = p84;
                    p84 = 0;
                    ((void (__thiscall*)(void*))(*(void***)t)[1])(t);
                }
            }
            return true;
        }
        if (a == 0) {
            void* r = (void*)sub_dd9190();
            ((Swarm*)r)->FUN_00dda0d0(2);
            ((UI_s00df_a5c0*)this)->FUN_a710(1);
            return true;
        }
        if (a == 2) {
            mode = 0;
            ((cGalaxyGameEntryImpl*)*(int*)0x16a1344)->ShowGalaxy(0);
            return true;
        }
        if (a == 5) {
            void* r = (void*)sub_dd9190();
            ((ClsB*)r)->sub_ddb760();
            return true;
        }
        if (a == 1) {
            sub_dfa370();
            ((UI_s00df_a5c0*)this)->FUN_ab20(1);
            return true;
        }
        return true;
    }
    if (msg == 0xcc0bf723) {
        if (mode == 8 && params != 0) {
            int x = params[0];
            if (x == 1 || x == 3) {
                int pm = prevMode;
                if (pm == 1) {
                    mode = 1;
                    b7e = 1;
                    keyB.mInstance = 0; keyB.mType = 0; keyB.mGroup = 0;
                } else if (pm == 9) {
                    keyA.mInstance = 0; keyA.mType = 0; keyA.mGroup = 0;
                    mode = 0;
                    keyB.mInstance = 0; keyB.mType = 0; keyB.mGroup = 0;
                }
                ((UI_s00df_a5c0*)this)->FUN_ab20(1);
                b7e = 1;
                return true;
            }
            if (x == 2) {
                keyA.mInstance = keyB.mInstance; keyA.mType = keyB.mType; keyA.mGroup = keyB.mGroup;
                keyB.mInstance = 0; keyB.mType = 0; keyB.mGroup = 0;
                mode = prevMode;
                if (mode == 1) {
                    sub_dffda0();
                    b7e = 1;
                    ((UI_s00df_a5c0*)this)->FUN_ab20(1);
                    b7e = 1;
                    return true;
                }
                if (mode == 9) {
                    X19* e = (X19*)FUN_00ef19f0();
                    e->f00 = keyA.mInstance; e->f04 = keyA.mType; e->f08 = keyA.mGroup;
                    e->f18 = 0; e->f1c = 0; e->f20 = 0;
                    ((cBigEditorObject_s00e3_dca0*)sub_b3d410())->Activate(1, (int*)0x1654c10, 1);
                    f28 = 0xa;
                    return true;
                }
            }
        }
        return true;
    }
    return false;
}

// @ 0x00e00560
void __stdcall e00560(int dummy)
{
    (void)dummy;
    void* ab = SP::AssetBrowser();
    GObj* g = *(GObj**)&g_16a1344;
    if (g->field108 == 7 &&
        *(char*)((char*)ab + 0x1c) == 0 &&
        g->b270 == 0) {
        int* mm = *(int**)&gpGlobalUI;
        EC* ec = *(EC**)((char*)mm + 0x1c);
        if (!ec->sub_ec4320()) {
            (*(cGalaxyGameEntryImpl**)&g_16a1344)->FUN_00de52d0();
        }
    }
}

// @ 0x00e005b0
struct Scope_e005b0 {
    char d0[0xc];
    int* mp0c;
    char d10[0x14];
    char mb24;
    char d25[0x23];
    void Init();     // 0x00644b10
    __forceinline void Done() { ((TwoRef*)this)->Release2(); }   // 0x00644b60
};
void __cdecl e005b0()
{
    Scope_e005b0 scope;
    scope.Init();
    if (SP::GetCurrentGameMode() == SP::kMainMenuMode) {
        scope.mb24 = 0;
        int* q = (int*)operator_new(0x14, k_szSporepedia, 0, 0, 0, 0);
        if (q) {
            int* g = *(int**)&g_16a1344;
            *(volatile int*)(q + 1) = (int)&vtbl_13ec458;
            q[2] = 0;
            q[0] = (int)&vtbl_147dc04;
            q[1] = (int)&vtbl_FUN_0149bad8;
            q[3] = (int)g;
            *(u8*)(q + 4) = 0;
            scope.mp0c = q;
        } else scope.mp0c = 0;
        ShowContextSensitiveSporepedia(&scope);
    }
    scope.Done();
}

// @ 0x00e00630
__declspec(noinline) VBase::VBase()
{
    vftable = (void**)g_147dba8;
    b4 = 0;
}

// @ 0x00e00670
__declspec(noinline) void KeyObj::Dispatch(int param2, int param3)
{
    KeyObj* self = this;
    if ((param3 == 0 || param3 == 1) && param2 == 0xbf) {
        void* sg = SP_SporeGuide();
        int* ms;
        int msg;
        if (*(char*)((char*)sg + 0x1c) == 0) { ms = (int*)SP::MessageServer(); msg = 0x5120263; }
        else                                  { ms = (int*)SP::MessageServer(); msg = 0x5b9ba6c; }
        ((void(__thiscall*)(void*, int, int, int))(*(void***)ms)[0x14 / 4])(ms, msg, 0, 0);
    }
    if (param2 != 0x42 || param3 != 0) return;
    if (*(char*)(*(int**)0x16a1344 + 0xef) != 0) return;
    {
        int* mv = (int*)SP_MovieSystem();
        char c = ((char(__thiscall*)(void*))(*(void***)mv)[0x14 / 4])(mv);
        if (c) return;
    }
    if (*(int*)(*(char**)0x16a1344 + 0x1ec) == 1) return;
    {
        void* ab = SP::AssetBrowser();
        if (*(char*)((char*)ab + 0x1c) != 0) {
            int* ms = (int*)SP::MessageServer();
            ((void(__thiscall*)(void*, int, int, int))(*(void***)ms)[0x14 / 4])(ms, 0x574f0a6, 0, 0);
            return;
        }
        if (self->key44()) {
            int* ms = (int*)SP::MessageServer();
            ((void(__thiscall*)(void*, int, int, int))(*(void***)ms)[0x14 / 4])(ms, 0x5120264, 0, 0);
        }
    }
}

// @ 0x00e00760
__declspec(noinline) void CtxObj::ShowContextSporepedia(SporepediaRequest* pRequest)
{
    mbHandled = false;
    if (pRequest == 0)
        return;
    const bool bMatch = pRequest->mnType == 0x13c5a95e;
    SporepediaSource* const pAsset = pRequest->mpSource;
    EA::AutoRefCount<SporepediaSource> pSource(pAsset != 0 ? pAsset->Cast(0xf5e905cd) : 0);
    if ((bMatch || !pRequest->mbValidate) && !gpGGE->mb24d)
    {
        bool bSummarize = false;
        if (pSource != 0)
            bSummarize = pSource->mbSummarize;
        if (pRequest->mbValidate) {
            LaunchCtx launch;
            launch.f18 = pRequest->mKey[0];
            launch.f1c = pRequest->mKey[1];
            launch.f20 = pRequest->mKey[2];
            launch.f24 = 0;
            void* pMemory = EA_Allocate(0x14, k_szSporepedia, 0, 0, 0, 0);
            launch.mpObj = pMemory != 0 ? ((cContentValidationSummarizer*)pMemory)->FUN_00de0a90(gpGGE, false) : 0;
            ShowContextSensitiveSporepedia(&launch);
        } else {
            LaunchCtx launch;
            launch.f18 = pRequest->mKey[0];
            launch.f1c = pRequest->mKey[1];
            launch.f20 = pRequest->mKey[2];
            launch.f24 = 1;
            launch.f13 = !bSummarize;
            void* pMemory = EA_Allocate(0x14, k_szSporepedia, 0, 0, 0, 0);
            launch.mpObj = pMemory != 0 ? ((cContentValidationSummarizer*)pMemory)->FUN_00de0a90(gpGGE, bSummarize) : 0;
            ShowContextSensitiveSporepedia(&launch);
        }
    }
}

// @ 0x00e008e0
void* MgrObj::Ctor()
{
    mb04 = 0;
    mpVtbl = (void*)0x147f000;
    mRefs08.mpBegin = 0;
    mRefs08.mpEnd = 0;
    mRefs08.mpEndCap = 0;
    mStopwatch20.FUN_0093a560(0, 0);
    mStopwatch38.FUN_0093a560(0, 0);
    mBuf54.mpBegin = 0;
    mBuf54.mpEnd = 0;
    mBuf54.mpEndCap = 0;
    mLimitStopwatch70.FUN_0093a560(0, 0);
    ((EA::LimitStopwatch*)&mLimitStopwatch70)->SetTimeLimit(0, 0);
    mRefs90.mpBegin = 0;
    mRefs90.mpEnd = 0;
    mRefs90.mpEndCap = 0;
    mb50 = 0;
    mn68 = -1;
    g_016a15fc = this;
    return this;
}

// @ 0x00e00970
void MgrObj::Dtor()
{
    mRefs90.FUN_004b5440();
    void* p = mBuf54.mpBegin;
    if (p != 0 && *((int*)p - 1) != 0) {
        EA_Free(p);
    }
    mRefs08.FUN_00de5ee0(mRefs08.mpBegin, mRefs08.mpEnd);
    p = mRefs08.mpBegin;
    if (p != 0 && *((int*)p - 1) != 0) {
        EA_Free(p);
    }
    mpVtbl = (void*)0x147dba8;
}

// @ 0x0136bf10
extern "C" unsigned char g_013c5fe0[];
extern "C" unsigned char g_013c6010[];
extern "C" unsigned char g_014194ac[];
extern "C" unsigned char g_0147d5a0[];
extern "C" unsigned char g_0147d5d0[];
extern "C" { unsigned char g_015a2ff8[4] = {0}; }
extern "C" { unsigned char g_016a0da4[4] = {0}; }
extern "C" { unsigned char g_016a0da8[4] = {0}; }
extern "C" { unsigned char g_016a0dac[4] = {0}; }
extern "C" { unsigned char g_016a0ddc[4] = {0}; }
extern "C" { unsigned char g_016a0de0[4] = {0}; }
extern "C" { unsigned char g_016a0de4[4] = {0}; }
unsigned int gMaxPlanetNameLength;
extern "C" void __cdecl FUN_0136bf10(void)
{
    int t1003;
    int t1004;
    t1003 = (int)FNVHash((const char*)g_0147d5a0, 0x811c9dc5, 1);
    *(int*)g_016a0da8 = t1003;
    t1004 = (int)((*(int*)g_015a2ff8));
    *(int*)g_016a0dac = t1004;
    *(int*)g_015a2ff8 = (int)(g_016a0da4);
    *(int*)g_016a0da4 = (int)(g_014194ac);
    gNumThemeIcons = 1;
    atexit((void (__cdecl*)())(void*)g_013c5fe0);
    return;
}

// @ 0x0136c010
extern "C" void __cdecl FUN_0136c010(void)
{
    int t1003;
    int t1004;
    t1003 = (int)FNVHash((const char*)g_0147d5d0, 0x811c9dc5, 1);
    *(int*)g_016a0de0 = t1003;
    t1004 = (int)((*(int*)g_015a2ff8));
    *(int*)g_016a0de4 = t1004;
    *(int*)g_015a2ff8 = (int)(g_016a0ddc);
    *(int*)g_016a0ddc = (int)(g_014194ac);
    gMaxPlanetNameLength = 32;
    atexit((void (__cdecl*)())(void*)g_013c6010);
    return;
}

// @ 0x0136bfb0
void init_16a0dc4()
{
    kImpostorOffset.mHash = FNVHash("ImpostorOffset", 0x811c9dc5, 1);
    kImpostorOffset.mpNext = sGGEProperties;
    sGGEProperties = &kImpostorOffset;
    kImpostorOffset.mpKey = &g_propKey147d3b8;
    kImpostorOffset.mValue0c = 0.0F;
    kImpostorOffset.mValue10 = 0.0F;
    kImpostorOffset.mValue14 = 0.0F;
    atexit(&FUN_013c6000);
}

// globals this file uses, with the values the game starts with
char g_13ebb38[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
float g_ColorK = 1.0f;  // 0x01485720
extern "C" float g_scale_1485720 = 1.0f;  // 0x01485720
uint32_t gGalaxyMessageSpec = 0x3454a41eu;  // 0x015a331c
uint32_t g_dw15a3860 = 0xea243450u;  // 0x015a3860
int g_15da7c4 = 0;  // 0x015da7c4
int DAT_015da7c8 = 0;  // 0x015da7c8
int DAT_015da7cc = 0;  // 0x015da7cc
int DAT_015da7d0 = 0;  // 0x015da7d0
extern "C" { char g_1667bae[18]; }  // 0x01667bae
GGEProperty kImpostorOffset;  // 0x016a0dc4
uint8_t gEditorMenuSource = 0;  // 0x016a0dd0
uint8_t g_bGalaxyIntroA = 0;  // 0x016a0e08
byte gDAT_16a0f08 = 0;  // 0x016a0f08
GuiPanelMgr* gGuiPanelMgr = 0;  // 0x016a1344
extern "C" { Mat3g g_mat_16a1718; }  // 0x016a1718
extern "C" { Vec3g g_vec_16a173c; }  // 0x016a173c
uint DAT_016a1848[469];  // 0x016a1848
extern "C" char gCheatArg = 103;  // 0x0147d2ec
extern "C" uint32_t gCalloutMessageSpec = 0x22f68f1u;  // 0x015a3328
extern "C" int gDAT_16a1580 = 0;  // 0x016a1580


namespace SP { class cGalaxyGameEntryUIStateMachine { public: long double FUN_00df54f0(float offset); void FUN_00df5540(); void FUN_00df55b0(int mode); void FUN_00df5610(float t); }; }  // SPEditors/SPSubModeMovie.cpp
// ---- forwarders from stand-in classes to the definitions above (defined here, where every class is complete)
__forceinline void PanelOps::M4450(int a, float b, float c, int d) { ((cGalaxyGameEntryImpl*)this)->FUN_00de4450((uint32_t)a, b, c, (uint32_t)d); }
__forceinline int C_00de44a0::FUN_00de44a0(unsigned int a0, float a1, float a2, unsigned int a3) { return ((cGalaxyGameEntryImpl*)this)->FUN_00de44a0(a0, a1, a2, a3); }
__forceinline cStarRecord* cGameInfo::GetStarRecord() { return (cStarRecord*)((cGalaxyGameEntryImpl*)this)->GetStarRecord(); }
__forceinline cStarRecord_s00df_47b0* cGameInfo_s00df_47b0::GetStarRecord() { return (cStarRecord_s00df_47b0*)((cGalaxyGameEntryImpl*)this)->GetStarRecord(); }
__forceinline cInfo* cInfo::Resolve() { return (cInfo*)((cGalaxyGameEntryImpl*)this)->GetStarRecord(); }
__forceinline char B3Obj::sub_de46e0() { return (char)((cGalaxyGameEntryImpl*)this)->FUN_00de46e0(); }
__forceinline void GGE_s00df_9650::Fn5260() { ((cGalaxyGameEntryImpl*)this)->ShowSaveDialog(); }
__forceinline void SG::ShowSaveDialog() { ((cGalaxyGameEntryImpl*)this)->ShowSaveDialog(); }
__forceinline void cSPUIGlobalUI_s00de_23a0::UpdateCalloutWindows() { ((cGalaxyGameEntryImpl*)this)->ShowSaveDialog(); }
__forceinline void cSPEditorUI::ShowSaveDialog() { ((cGalaxyGameEntryImpl*)this)->ShowSaveDialog(); }
__forceinline void cAssetBrowserHost::FUN_00de52d0() { ((cGalaxyGameEntryImpl*)this)->FUN_00de52d0(); }
__forceinline void SG::FUN_00de5300() { ((cGalaxyGameEntryImpl*)this)->FUN_00de5300(); }
__forceinline void GGE_s00df_9650::Fn5300() { ((cGalaxyGameEntryImpl*)this)->FUN_00de5300(); }
__forceinline void PanelMgr::FUN_00de5330(int v) { ((cGalaxyGameEntryImpl*)this)->FUN_00de5330((char)v); }
__forceinline void SG::FUN_00de5330(int a0) { ((cGalaxyGameEntryImpl*)this)->FUN_00de5330((char)a0); }
__forceinline void GGE::Fn53d0(int a0) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)a0); }
__forceinline void GGE_s00df_9650::Fn53d0(int a0) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)a0); }
__forceinline void Obj_s00df_a5c0::M_de53d0(int a) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)a); }
__forceinline void GGEGlobal::MoveTo(bool mode) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)mode); }
__forceinline void cSPUIGlobalUI_s00de_23a0::SetCalloutEnabled(int bEnabled) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)bEnabled); }
__forceinline void cGameModeManager::SetGuideState(int32_t nState) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)nState); }
__forceinline void cGameModeManager_s00df_1e70::SetGuideState(int32_t nState) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)nState); }
__forceinline void GameEntry::ShowPublish(u32 a) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)a); }
__forceinline void PanelIDs::ShowPublish(uint32_t a) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)a); }
__forceinline void cSpaceGame::ShowPublish(int a) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)a); }
__forceinline void tHost::ShowPublish(uint32_t a) { ((cGalaxyGameEntryImpl*)this)->ShowPublish((char)a); }
__forceinline bool cGGEGlobal_s00df_47b0::IsLevelUnlocked(uint32_t level) { return ((cGalaxyGameEntryImpl*)this)->FUN_00de5cb0(level); }
__forceinline void cPanelIDs::FUN_00de5d00(uint32_t a1, void* a2, int a3, int a4, int a5, void* a6, void* a7) { ((void (__thiscall*)(void*, uint32_t, void*, int, int, int, void*, void*))static_cast<void (__stdcall*)(uint32_t, uint32_t, uint32_t, const PanelKey&, uint8_t, uint32_t, RefObj2*)>(&::FUN_00de5d00))(this, a1, a2, a3, a4, a5, a6, a7); }
__forceinline void PanelIDs_s00de_e450::FUN_00de5d00(void* a, void* b, void* c, const struct PanelIds_s00de_ef20& d, int e, void* f, void* g) { ((void (__thiscall*)(void*, void*, void*, void*, const PanelIds_s00de_ef20&, int, void*, void*))static_cast<void (__stdcall*)(uint32_t, uint32_t, uint32_t, const PanelKey&, uint8_t, uint32_t, RefObj2*)>(&::FUN_00de5d00))(this, a, b, c, d, e, f, g); }
__forceinline void GGE_s00df_3be0::Unk_de5d00(uint32_t id, void* cb, uint32_t v, const Zero3& zeros, int a, int b, int c) { ((void (__thiscall*)(void*, uint32_t, void*, uint32_t, const Zero3&, int, int, int))static_cast<void (__stdcall*)(uint32_t, uint32_t, uint32_t, const PanelKey&, uint8_t, uint32_t, RefObj2*)>(&::FUN_00de5d00))(this, id, cb, v, zeros, a, b, c); }
template<class T> __forceinline void sp_vector_s00df_8730<T>::DestroyRange(T* first, T* last) { ((void (__thiscall*)(void*, T*, T*))static_cast<void (__stdcall*)(RecBC*, RecBC*)>(&::FUN_00de5ee0))(this, first, last); }
__forceinline void cEntryVector::DestroyRange(cPollenEntry* first, cPollenEntry* last) { ((void (__thiscall*)(void*, cPollenEntry*, cPollenEntry*))static_cast<void (__stdcall*)(RecBC*, RecBC*)>(&::FUN_00de5ee0))(this, first, last); }
__forceinline void RefVecObj::FUN_00de5ee0(void* begin, void* end) { ((void (__thiscall*)(void*, void*, void*))static_cast<void (__stdcall*)(RecBC*, RecBC*)>(&::FUN_00de5ee0))(this, begin, end); }
__forceinline void cGameInfoVector::FUN_00de5ee0(void* pBegin, void* pEnd) { ((void (__thiscall*)(void*, void*, void*))static_cast<void (__stdcall*)(RecBC*, RecBC*)>(&::FUN_00de5ee0))(this, pBegin, pEnd); }
template<class T> __forceinline void sp_vector_s00df_8730<T>::Resize(int n) { ((void (__thiscall*)(void*, int))&::FUN_00de9e20)(this, n); }
template<> __forceinline void sp_vector_s00df_8730<uint32_t>::DoInsertValue(uint32_t* position, const uint32_t& value) { ((SpUIntVector*)this)->DoInsertValue((unsigned*)position, (const unsigned&)value); }
__forceinline void PanelMgr::FUN_00de9ec0() { ((void (__thiscall*)(void*))static_cast<void (__cdecl*)()>(&::FUN_00de9ec0))(this); }
__forceinline void cSpaceGame::FUN_00de9ec0() { ((void (__thiscall*)(void*))static_cast<void (__cdecl*)()>(&::FUN_00de9ec0))(this); }
__forceinline void GGE_s00df_9650::Fn9ec0() { ((void (__thiscall*)(void*))static_cast<void (__cdecl*)()>(&::FUN_00de9ec0))(this); }
__forceinline int C_00de97a0::FUN_00de97a0(unsigned int a0, unsigned int a1) { return (int)((cEntryVector*)this)->MoveTail((cPollenEntry*)a0, (cPollenEntry*)a1); }
__forceinline void cGameInfoVector::FUN_00de97a0(void* pBegin, void* pEnd) { ((cEntryVector*)this)->MoveTail((cPollenEntry*)pBegin, (cPollenEntry*)pEnd); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_47b0::ResetGameUI() { ((::cGalaxyGameEntryUIStateMachine*)this)->ResetGameUI(); }
__forceinline bool cGalaxyGameEntryUIStateMachine_s00df_3be0::Unk_dec540(uint32_t a) { return ((::cGalaxyGameEntryUIStateMachine*)this)->IsAssetWindowOn(a); }
__forceinline void SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0::QueueEditorLaunch(uint32_t nLaunchID, const Key& rKey) { ((::cGalaxyGameEntryUIStateMachine*)this)->QueueEditorLaunch(nLaunchID, (const uint32_t*)&rKey); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::MakeNewAsset(uint32_t id) { ((SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->MakeNewAsset(id); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::LoadAsset(uint32_t id) { ((SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->LoadAsset(id); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::EditExistingAsset(uint32_t id) { ((SP::cGalaxyGameEntryUIStateMachine_s00de_c7c0*)this)->EditExistingAsset(id); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_47b0::SelectStarterWorld(IWindow_s00df_47b0* combo, uint32_t v) { ((void (__thiscall*)(void*, IWindow_s00df_47b0*, uint32_t))&::FUN_00decf20)(this, combo, v); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::Unk_deef20(uint32_t a, void* b, int c) { ((SP::GalaxyUI*)this)->FUN_00deef20((int)a, b, (unsigned)c); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::MakeRandomName() { ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->MakeRandomName(); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_47b0::MakeRandomName() { ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->MakeRandomName(); }
__forceinline void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::SetStateSummaryText(int32_t nField, uint32_t nKey, uint16_t* pText) { ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->SetStateSummaryText(nField, nKey, (const wchar_t*)pText); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::SetStateSummaryText(int a, uint32_t b, uint32_t c) { ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->SetStateSummaryText(a, b, (const wchar_t*)c); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::Unk_df2550() { ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->SelectNextState(); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::Unk_df2660() { ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->SelectPreviousState(); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::SetupPanelA(uint32_t id) { ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->OnSummarySelection((int)id); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_47b0::SetupPanelA(uint32_t id) { ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->OnSummarySelection((int)id); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::PickRandomBuilding() { ((SP::cGalaxyGameEntryUIStateMachine_s00df_1e70*)this)->PickRandomBuilding(); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::PickRandomVehicle() { ((StateMachine*)this)->PickRandomVehicle(); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::PickRandomAssets(int a) { ((StateMachine*)this)->PickRandomAssets((char)a); }
__forceinline float cDownloadDialog::FUN_00df54f0(float f) { return (float)((SP::cGalaxyGameEntryUIStateMachine*)this)->FUN_00df54f0(f); }
__forceinline void cDownloadDialog_s00de_41b0::FUN_00df5540() { ((SP::cGalaxyGameEntryUIStateMachine*)this)->FUN_00df5540(); }
__forceinline void cDownloadDialog_s00de_41b0::FUN_00df55b0(int nArg) { ((SP::cGalaxyGameEntryUIStateMachine*)this)->FUN_00df55b0(nArg); }
__forceinline void cDownloadDialog::FUN_00df5610(float t) { ((SP::cGalaxyGameEntryUIStateMachine*)this)->FUN_00df5610(t); }
__forceinline bool cDownloadDialog_s00de_41b0::FUN_00df5830(void* pArg) { return ((bool (__thiscall*)(void*, void*))&::FUN_00df5830)(this, pArg); }
__forceinline void cDownloadDialog_s00de_41b0::FUN_00df58f0() { ((cDownloadDialog*)this)->FUN_00df58f0(); }
__forceinline void cDownloadDialog_s00de_41b0::FUN_00df5aa0(char bFlag) { ((cDownloadDialog*)this)->FUN_00df5aa0(bFlag); }
__forceinline cDownloadDialog_s00de_41b0* cDownloadDialog_s00de_41b0::ctor5c80() { return (cDownloadDialog_s00de_41b0*)cDownloadDialog_ctor_5c80((cDownloadDialog*)this); }
__forceinline uint32_t cRecorderUI::FUN_00df66e0() { return (uint32_t)((int (__thiscall*)(void*))&::FUN_00df66e0)(this); }
__forceinline void cEffectSet::Highlight(int nFlag) { ((WinA*)this)->FUN_00df6700((void*)nFlag); }
__forceinline void GGUI::FUN_00df6c40() { ((WinB*)this)->FUN_00df6c40(); }
__forceinline void cGameUIDataBlockOps::Destroy() { ((void (__thiscall*)(void*))&::FUN_00df82d0)(this); }
__forceinline void GGUI::FUN_00df95d0() { ((cGalaxyGameEntryScreen_s00df_8730*)this)->ResetGames(); }
__forceinline void C_00df97e0::FUN_00df97e0() { ((GGUI*)this)->FUN_00df97e0(); }
__forceinline void C_00df9ad0::FUN_00df9ad0() { ((GGUI*)this)->FUN_00df9ad0(); }
__forceinline void UI_s00df_a5c0::FUN_9990() { ::FUN_00df9990((GGUI*)this); }
__forceinline void UI_s00df_a5c0::FUN_9a00() { ::FUN_00df9a00((GGUI*)this); }
__forceinline void UI_s00df_a5c0::FUN_9a70() { ::FUN_00df9a70((GGUI*)this); }
__forceinline void cSPUISpace::Fn9990() { ::FUN_00df9990((GGUI*)this); }
__forceinline void cSPUISpace::Fn9a00() { ::FUN_00df9a00((GGUI*)this); }
__forceinline void cSPUISpace::Fn9a70() { ::FUN_00df9a70((GGUI*)this); }
__forceinline int C_00df9e60::FUN_00df9e60() { return ((int (__thiscall*)(void*))&::FUN_00df9e60)(this); }
__forceinline void cSPUISpace::Fn9e60() { ((void (__thiscall*)(void*))&::FUN_00df9e60)(this); }
__forceinline void UI_s00df_a5c0::FUN_a370() { ((void (__thiscall*)(void*))&::FUN_00dfa370)(this); }
__forceinline void Big::sub_dfa370() { ((void (__thiscall*)(void*))&::FUN_00dfa370)(this); }
static __forceinline void FUN_00de95a0(void* self) { ((cSPEditorUI*)self)->OnExitRequested(); }

// ---- forwarders from the stand-ins above to the definitions
struct cTestScript_s00ec51a0 { char RequestAsset(void* key, void* a, void* b); };   // SPEditors/_at_00ec0000.cpp
bool __fastcall FUN_00e205d0(void* p);
struct cInstaller; void __fastcall FUN_00e20860(cInstaller* self, int);
struct SwModelPair; void __fastcall FUN_00e20d30(SwModelPair* self, int, float angle);
void __fastcall FUN_00e20d60(SwModelPair* self, int, const void* pArg);
void __fastcall FUN_00e20e00(SwModelPair* self);
void __fastcall FUN_00e20e80(SwModelPair* self);
void __fastcall FUN_00e21040(SwModelPair* self, int, int frame);
struct LayeredTriple; void __fastcall FUN_00e21260(LayeredTriple* self, int, void* a, void* b, cSPUILayeredObject* n);
bool __fastcall FUN_00ec4320(void* p);
V4e0Elem* V4e0Copy(V4e0Elem* first, V4e0Elem* last, V4e0Elem* dest);   // 0x00dfd2c0, SmallFunctions3.cpp
__forceinline void EntryBase::BaseCtor() { ((VBase*)this)->VBase::VBase(); }
static __forceinline void baseCtor(void* p) { ((VBase*)p)->VBase::VBase(); }
__forceinline void Vec44_dfcb00::DoDestroyValues(Elem44_dfcb00* first, Elem44_dfcb00* last) { ((void (__thiscall*)(void*, unsigned int, unsigned int))&::F_dfaf0)(this, (unsigned int)first, (unsigned int)last); }
__forceinline void cEditorModeUI_s00df_f790::sub_dfb0d0(void* buf) { ((UI_s00df_a5c0*)this)->FUN_b0d0((char)(int)buf); }
__forceinline Vec38Elem* Vec38Alloc::DoRealloc(unsigned n, const Vec38Elem* first, const Vec38Elem* last) { return (Vec38Elem*)((void* (__thiscall*)(void*, int, const void*, const void*))static_cast<TypeC_s00df_a5c0* (__stdcall*)(int, const void*, const void*)>(&::Vec38_AllocCopy))(this, (int)n, first, last); }
__forceinline Elem44_dfcb00* Vec44_dfcb00::DoRealloc(unsigned n, const Elem44_dfcb00* first, const Elem44_dfcb00* last) { return (Elem44_dfcb00*)((void* (__thiscall*)(void*, int, const void*, const void*))&::AllocCopyD)(this, (int)n, first, last); }
__forceinline Sub448_dfd080::Sub448_dfd080(const Sub448_dfd080& x) { ((TypeC_s00df_a5c0*)this)->CopyCtor((const TypeC_s00df_a5c0*)&x); }
__forceinline void Buf3c::Copy(void* o) { ((TypeC_s00df_a5c0*)this)->CopyCtor((const TypeC_s00df_a5c0*)o); }
static __forceinline void* FUN_00dfb280(void* self, int, const void* src) { return ((TypeC_s00df_a5c0*)self)->CopyCtor((const TypeC_s00df_a5c0*)src); }
__forceinline void C_00dfb280::FUN_00dfb280(unsigned int a) { ((TypeC_s00df_a5c0*)this)->CopyCtor((const TypeC_s00df_a5c0*)a); }
__forceinline void C_00dfb720::FUN_00dfb720(unsigned int a) { ((Vec38*)this)->Assign(*(const Vec38*)a); }
__forceinline int* Buf178::sub_dfb720(const Buf178* src) { return (int*)((Vec38*)this)->Assign(*(const Vec38*)src); }
__forceinline void Vector_dfe170::DestroyRange(char* first, char* last) { ((void (__thiscall*)(void*, S_00dfb850*, S_00dfb850*))&::FUN_00dfb850)(this, (S_00dfb850*)first, (S_00dfb850*)last); }
__forceinline void Sub28Vec::sub_dfb850(void* first, void* last) { ((void (__thiscall*)(void*, S_00dfb850*, S_00dfb850*))&::FUN_00dfb850)(this, (S_00dfb850*)first, (S_00dfb850*)last); }
static __forceinline Elem44_dfcb00* Copy_dfcb00(const Elem44_dfcb00* first, const Elem44_dfcb00* last, Elem44_dfcb00* result) { return (Elem44_dfcb00*)CopyAssignD((TypeD*)first, (TypeD*)last, (TypeD*)result); }
__forceinline void Obj4e0_dfe910::Destroy() { ((Huge*)this)->Destroy(); }
__forceinline void Elem4e0::sub_dfbba0() { ((Huge*)this)->Destroy(); }
static __forceinline void vec34UninitCopy(void** out, void* f, void* l, void* dest) { EntryCursorB a = { (TypeB*)f }, b = { (TypeB*)l }; UninitCopyB((TypeB**)out, a, b, (TypeB*)dest); }
static __forceinline void* FUN_00dfc170(void* first, void* last, void* dest) { return CopyRangeB(first, last, dest); }
__forceinline void V188::Destroy(void* f, void* l) { ((EffectVec*)this)->EraseRange((u32)f, (u32)l); }
__forceinline int C_00dfca50::FUN_00dfca50(unsigned int a) { return (int)&(*(Entry38*)this = *(const Entry38*)a); }
__forceinline int Pair18::sub_dfca50(const Pair18* src) { return (int)&(*(Entry38*)this = *(const Entry38*)src); }
static __forceinline void Vec34_assign_dfcee0(void* self, void*, const void* src) { ((Vec34*)self)->assignFrom(*(const Vec34*)src); }
static __forceinline void* FUN_00dfd250(void* a, void* b, void* c) { return uninitCopy188((char*)a, (char*)b, (char*)c); }
static __forceinline V4e0Elem* V4e0Copy(const V4e0Elem* first, const V4e0Elem* last, V4e0Elem* dest) { return V4e0Copy(const_cast<V4e0Elem*>(first), const_cast<V4e0Elem*>(last), dest); }
__forceinline void V238::DestroyRange(void* f, void* l) { ((void (__thiscall*)(void*, int*, int*))&::d300)(this, (int*)f, (int*)l); }
__forceinline void VecAny::DestroyRangeUnk(void* first, void* last) { ((void (__thiscall*)(void*, int*, int*))&::d300)(this, (int*)first, (int*)last); }
__forceinline void VecAny::DestroyRange534(void* first, void* last) { ((void (__thiscall*)(void*, unsigned int, unsigned int))&::F_df10)(this, (unsigned int)first, (unsigned int)last); }
__forceinline void V534::DestroyRange(void* f, void* l) { ((void (__thiscall*)(void*, unsigned int, unsigned int))&::F_df10)(this, (unsigned int)f, (unsigned int)l); }
__forceinline void VecAny::DestroyRange(void* first, void* last) { ((void (__thiscall*)(void*, unsigned int, unsigned int))&::F_df70)(this, (unsigned int)first, (unsigned int)last); }
__forceinline void Vec27e0::sub_dfdf70(void* first, void* last) { ((void (__thiscall*)(void*, unsigned int, unsigned int))&::F_df70)(this, (unsigned int)first, (unsigned int)last); }
__forceinline void Payload238::CopyFrom(const void* src) { ((UI2*)this)->UI2::UI2(*(const UI2*)src); }
__forceinline Payload_dfe170::Payload_dfe170(const Payload_dfe170& x) { ((UI2*)this)->UI2::UI2(*(const UI2*)&x); }
__forceinline void VecAny::DestroyRange27e8(void* first, void* last) { ((void (__thiscall*)(void*, Elem27e8*, Elem27e8*))&::DestroyRange27e8)(this, (Elem27e8*)first, (Elem27e8*)last); }
__forceinline void C_00dfeb00::FUN_00dfeb00(unsigned int a) { ((V188*)this)->Assign((V188*)a); }
__forceinline void C_00dfec50::FUN_00dfec50(unsigned int a) { ((V4e0*)this)->Assign((V4e0*)a); }
__forceinline void C_00dff330::FUN_00dff330(unsigned int a) { ((V238*)this)->Assign((V238*)a); }
__forceinline int* Sub14::sub_dff330(const Sub14* src) { return (int*)((V238*)this)->Assign((V238*)src); }
__forceinline void C_00dff650::FUN_00dff650(unsigned int a) { ((V534*)this)->Assign((V534*)a); }
__forceinline int* Blob23c::sub_dff650(const Blob23c* src) { return (int*)((V534*)this)->Assign((V534*)src); }
__forceinline void C_00dff790::FUN_00dff790(unsigned int a) { ((Vec27e0*)this)->sub_dff790(*(const Vec27e0*)a); }
__forceinline void C_00dff8e0::FUN_00dff8e0(unsigned int a) { ((port_00dff8e0::SP::Pollen::Vec27e8*)this)->sub_dff8e0(*(const port_00dff8e0::SP::Pollen::Vec27e8*)a); }
__forceinline void Vec27e8::sub_dfe910(void* first, void* last) { ((void (__thiscall*)(void*, Elem27e8*, Elem27e8*))&::DestroyRange27e8)(this, (Elem27e8*)first, (Elem27e8*)last); }
__forceinline void port_00dff8e0::SP::Pollen::Vec27e8::sub_dfe910(void* first, void* last) { ((void (__thiscall*)(void*, Elem27e8*, Elem27e8*))&::DestroyRange27e8)(this, (Elem27e8*)first, (Elem27e8*)last); }
__forceinline void tHost::FUN_00e00670(uint32_t a, void* b) { ((KeyObj*)this)->Dispatch((int)a, (int)b); }
__forceinline void cUIMessageRouter::FUN_00e00670(uint32_t nA, uint32_t nB) { ((KeyObj*)this)->Dispatch((int)nA, (int)nB); }
__forceinline void cGalaxyGameEntryUIHost::Unk_e00670(uint32_t id, uint32_t arg) { ((KeyObj*)this)->Dispatch((int)id, (int)arg); }
__forceinline void DD_df6330::FUN_00e00670(uint a, void* b) { ((KeyObj*)this)->Dispatch((int)a, (int)b); }
__forceinline void tHost::FUN_00e00760(uint32_t a) { ((CtxObj*)this)->ShowContextSporepedia((SporepediaRequest*)a); }
__forceinline void cGalaxyGameEntryMode::FUN_00e00760(uint32_t a) { ((CtxObj*)this)->ShowContextSporepedia((SporepediaRequest*)a); }
__forceinline void* tHost::FindWindowByID(uint32_t id) { return ((::GlobalUI*)this)->FindWindowByID((void*)id); }
__forceinline void tHost::FUN_00e01350(int v) { ((::GlobalUI*)this)->SetVisibility((void*)v); }
__forceinline int* GlobalUI_s00de_1710::FindWindowByID(int id) { return (int*)((::GlobalUI*)this)->FindWindowByID((void*)id); }
__forceinline bool tGameMode::FUN_00e205d0() { return ::FUN_00e205d0((void*)this); }
__forceinline bool cEditorDialog::IsReadyToClose() { return ::FUN_00e205d0((void*)this); }
__forceinline void tGameMode::FUN_00e20860() { ((void (__thiscall*)(void*))&::FUN_00e20860)(this); }
__forceinline void cInstallerObj_s00df_5670::FUN_00e20860() { ((void (__thiscall*)(void*))&::FUN_00e20860)(this); }
__forceinline void SW20Obj::FUN_00e20d30(float v) { ((void (__thiscall*)(void*, float))&::FUN_00e20d30)(this, v); }
__forceinline void cPlanetModelView::FUN_00e20d30(float v) { ((void (__thiscall*)(void*, float))&::FUN_00e20d30)(this, v); }
__forceinline void cPlanetModel_s00df_6db0::SetB(float f) { ((void (__thiscall*)(void*, float))&::FUN_00e20d30)(this, f); }
__forceinline void SW20Obj::FUN_00e20d60(void* p) { ((void (__thiscall*)(void*, const void*))&::FUN_00e20d60)(this, p); }
__forceinline void cPlanetModelView::FUN_00e20d60(const void* p) { ((void (__thiscall*)(void*, const void*))&::FUN_00e20d60)(this, p); }
__forceinline void cPlanetModel_s00df_6db0::SetA(const void* p) { ((void (__thiscall*)(void*, const void*))&::FUN_00e20d60)(this, p); }
__forceinline void cPlanetModelView::FUN_00e20e00() { ((void (__thiscall*)(void*))&::FUN_00e20e00)(this); }
__forceinline void cUIStateList::Reset() { ((void (__thiscall*)(void*))&::FUN_00e20e00)(this); }
__forceinline void cUIStateList_s00df_1e70::Reset() { ((void (__thiscall*)(void*))&::FUN_00e20e00)(this); }
__forceinline void SP::Sub608::FUN_00e20e80() { ((void (__thiscall*)(void*))&::FUN_00e20e80)(this); }
__forceinline void cUIStateList_s00df_1e70::Remove(int32_t n) { ((void (__thiscall*)(void*, int))&::FUN_00e21040)(this, n); }
__forceinline void SW20Obj::FUN_00e21260(void* a, void* b, void* c) { ((void (__thiscall*)(void*, void*, void*, void*))&::FUN_00e21260)(this, a, b, c); }
__forceinline void cPlanetModelView::FUN_00e21260(const void* a, const void* b, void* c) { ((void (__thiscall*)(void*, const void*, const void*, void*))&::FUN_00e21260)(this, a, b, c); }
__forceinline bool cUIObject::FUN_00ec4320() { return ::FUN_00ec4320((void*)this); }
__forceinline char EcB::Fn4320() { return ::FUN_00ec4320((void*)this); }
__forceinline char SomeActive::IsActive() { return ::FUN_00ec4320((void*)this); }
__forceinline unsigned char Obj_s00df_a5c0::M_ec4320() { return ::FUN_00ec4320((void*)this); }
__forceinline char EC::sub_ec4320() { return ::FUN_00ec4320((void*)this); }
__forceinline char Ec43::sub_ec4320() { return ::FUN_00ec4320((void*)this); }
__forceinline char Eco::sub_ec4320() { return ::FUN_00ec4320((void*)this); }
__forceinline bool tHost::FUN_00ec5a60(void* pVec, int a, int b) { return ((cTestScript_s00ec51a0*)this)->RequestAsset(pVec, (void*)a, (void*)b) != 0; }
__forceinline unsigned char Obj_s00df_a5c0::M_ec5a60(int* pos, int a, int b) { return ((cTestScript_s00ec51a0*)this)->RequestAsset(pos, (void*)a, (void*)b); }
__forceinline char Eco::sub_ec5a60(int* key, int a, int b) { return ((cTestScript_s00ec51a0*)this)->RequestAsset(key, (void*)a, (void*)b); }
__forceinline void CStr::Destroy() { this->~CStr(); }
__forceinline void Obj58_dfe910::Destroy() { ((CStr*)this)->~CStr(); }
__forceinline void F28::M() { ((CStr*)this)->~CStr(); }
__forceinline void TypeC::dtor_f280f0() { ((CStr*)this)->~CStr(); }
__forceinline void Elem3c::sub_f280f0() { ((CStr*)this)->~CStr(); }
__forceinline void Elem44::sub_f280f0() { ((CStr*)this)->~CStr(); }

__forceinline void cSomething::DoUpdate() { ((Gm_s00b7daf0*)this)->FUN_00b7dec0(); }
__forceinline void cGalaxyStarLinks::AddLongLink(Vector3_s00df_8730* a, Vector3_s00df_8730* b) { ((Swarm_s00dd_be40*)this)->FUN_00ddcad0((const rw::math::fpu::Vector3Template<float, 0>*)a, (const rw::math::fpu::Vector3Template<float, 0>*)b); }
__forceinline void cGalaxyStarLinks::AddLink(Vector3_s00df_8730* a, Vector3_s00df_8730* b, bool c, bool d) { ((Swarm_s00dd_be40*)this)->FUN_00ddc910((const rw::math::fpu::Vector3Template<float, 0>*)a, (const rw::math::fpu::Vector3Template<float, 0>*)b, c, d); }
__forceinline void cGalaxyStarLinks::AddPulse() { ((void (__thiscall*)(void*))&::FUN_00ddcdc0)(this); }
struct CGGEUserData;
CGGEUserData* __fastcall FUN_00de6be0(CGGEUserData* p);
struct GalaxyEntry;
void __fastcall FUN_00de81b0(GalaxyEntry* self, int);
void __fastcall ShowDialog(GalaxyEntry* self, int, int value, char flag);
void __fastcall FUN_00de8760(GalaxyEntry* self, int, float dt, float total);
__forceinline int PanelOps::M81b0() { return ((int (__thiscall*)(void*))&::FUN_00de81b0)(this); }
__forceinline void PanelOps::M8760(float a, float b) { ((void (__thiscall*)(void*, float, float))&::FUN_00de8760)(this, a, b); }
__forceinline void tHost::ShowDialog(int a, int b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void GameEntry::ShowDialog(u32 a, u32 b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void cGalaxyUIState::Func(int a, int b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void GGEGlobal::NotifyStateChange(int mode, bool flag) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, mode, flag); }
__forceinline void cGameModeManager_s00df_1e70::LoadMode(int32_t nMode, int32_t nFlag) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, nMode, nFlag); }
__forceinline void cSPUIGlobalUI_s00de_23a0::SetEditorMode(int nMode, int nArg) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, nMode, nArg); }
__forceinline void GGE_s00df_3be0::Unk_de86d0(int a, int b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void cSpaceGame::ShowDialog(int a, int b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void cInterfaceState_s00df_e460::SetSlotMode(uint32_t a, uint32_t b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void cSPEditorUI::ShowDialog(int id, int a) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, id, a); }
__forceinline void Obj_s00df_a5c0::M_de86d0(int a, int b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void GUI_df6330::ShowDialog(int a, int b) { ((void (__thiscall*)(void*, int, int))static_cast<void (__fastcall*)(GalaxyEntry*, int, int, char)>(&::ShowDialog))(this, a, b); }
__forceinline void SP::cGalaxyGameEntryUIStateMachine_s00df_1e70::UpdateNavigationControls() { ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->UpdateNavigationControls(); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_47b0::UpdateNavigationControls() { ((SP::cGalaxyGameEntryUIStateMachine_s00de_f400*)this)->UpdateNavigationControls(); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_47b0::FillStarterWorldCombo(IWindow_s00df_47b0* combo) { ((SP::cGalaxyGameEntryUIStateMachine_s00df_10d0*)this)->FillStarterWorldCombo((EA::UTFWinControls::IWinComboBox_s00df_10d0*)combo); }
__forceinline void cGalaxyGameEntryUIStateMachine_s00df_3be0::Unk_deede0() { ((SP::GalaxyUI*)this)->FUN_00deede0(); }
uint32_t __stdcall FUN_00dee890(void* editor);
__forceinline int StateMachine::FnEE890(Key_s00df_2d80* key) { return ((int (__thiscall*)(void*, void*))&::FUN_00dee890)(this, key); }
__forceinline void GGUI::FUN_00df6980() { ((WinB*)this)->FUN_00df6980(); }
__forceinline void cGameUIDataBlockOps::InitRollover(void* layout, void* owner) { ((cGameUIData*)this)->SetLayout((const wchar_t*)layout, owner); }
__forceinline SimObject* SimObject::ctor() { return (SimObject*)FUN_00de6be0((CGGEUserData*)this); }
__forceinline void cRecordMap::FUN_00de6f20(uint32_t nKey, void* pValue) { ((CFeedbackStore*)this)->FUN_00de6f20((unsigned int*)nKey, (unsigned int*)pValue); }
__forceinline void cRecordMap::FUN_00de9600(const void* pKey) { ((cEditorMessageTarget*)this)->OnEditorMessageReceived((void*)pKey); }
__forceinline void IRefObj::Zoom(float seconds) { ((void (__thiscall*)(void*, float))&::CamCtl_Preset)(this, seconds); }
static __forceinline void FUN_00de40e0(void* out, void* tm) { FUN_00de40e0((EaString16*)out, tm); }
static __forceinline void ShowPublish(int a) { ((cGalaxyGameEntryImpl*)kGUI_PanelIDs)->ShowPublish((char)a); }
static __forceinline cWin* FUN_00de3e00(cWin* w) { return (cWin*)sGetWindowImage_00de3e00(w); }
static __forceinline void FUN_00de5d00(uint32_t a1, void* a2, int a3, int a4, int a5, void* a6, void* a7) { FUN_00de5d00(a1, (uint32_t)a2, (uint32_t)a3, *(const PanelKey*)a4, (unsigned char)a5, (uint32_t)a6, (RefObj2*)a7); }
int __stdcall FUN_00b7d4f0(int* p);   // SPGonzago/_at_00b70000.cpp
void __stdcall FUN_00b7d440(int value, int a2, unsigned flags, int* p4, int* p5, int* p6, int a7, int* p8, int* p9);
__forceinline void cAudioMgr::Fill(cVec3 v, int a, int b, int c, int d, cZero3* o1, cZero3* o2) { ((void (__thiscall*)(void*, cVec3, int, int, int, int, cZero3*, cZero3*))static_cast<void (__stdcall*)(int, int, unsigned, int*, int*, int*, int, int*, int*)>(&::FUN_00b7d440))(this, v, a, b, c, d, o1, o2); }
__forceinline FVec44_dfd080& FVec44_dfd080::operator=(const FVec44_dfd080& x) { *(Vec44_dfcb00*)this = *(const Vec44_dfcb00*)&x; return *this; }
__forceinline Payload_dfe170& Payload_dfe170::operator=(const Payload_dfe170& x) { *(Sub028*)this = *(const Sub028*)&x; return *this; }
