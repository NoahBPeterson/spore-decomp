// src/game/SPEditors/SPAppModeEditorBase.cpp -- migrated from slice(s) s00588570, s0057ce80, s0058cee0, s0058ba60, s0058ac10, s005816f0, s005810d0, s0057f420, s005b94b0, s00591fa0, s0058d430, s0058be50, s00589ce0, s00587a20, s00586b00, s00585d40, s00585330, s00583c50, s00582fe0, s00582250, s005802f0, s0057f6c0, s0057e480, s0057d710, s0057bfb0, s0057af00, s0057ae10, s00579e20, s005794b0, s00577130, s00576140, s00575270, s005744b0, s00573520, s00572580, s005718f0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPAppModeEditorBase.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "assign_vector_range.h"
#include "map_index.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/UTFWinTools/RWTextureFactory.h"
#include "SP/cEditorResource.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/EditorBaseViews.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cILightingWorld.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cPropertyList.h"
#include "SP/cShadowWorld.h"
#include "SP/cSPEditorAnimatedCreatureManager.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorAppEconomy.h"
#include "SP/cSPEditorBlock.h"
#include "SP/SlotMessage.h"
#include "SP/cSPEditorModelBlocks.h"
#include "SP/cSPEditorBudget.h"
#include "SP/cSPEditorComplexityMeter.h"
#include "SP/cSPEditorDevUI.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorPaintTheme.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cSPEditorResourceFactory.h"
#include "SP/cSPEditorSellBackDetachedRollover.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorSkinPart.h"
#include "SP/cSPEditorSpine.h"
#include "SP/cSPEditorUI.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteUI.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPVerbTrayCollection.h"
#include "SP/cTextureInstance.h"
#include "SP/cTexturePreload.h"
#include "SP/Editor/cEditorLaunchData.h"
#include "SP/Editor/cEditorResultData.h"

// unnamed retail callees and globals (address in the comment)
extern uint32_t g_renderStateDirty;   // rw::graphics::GlobalState::m_renderStateDirty[0]

extern uint32_t g_value74, g_value78, g_value7c, g_value80, g_value84, g_value88;
#include <new>
#include <string.h>
#include <math.h>
#include <float.h>
#include <intrin.h>
// Retail computes this sqrt with an inline x87 fsqrt, not a _CIsqrt call.
#pragma intrinsic(sqrt)
static inline float InlineSqrt(float x) { return (float)sqrt((double)x); }
#include "EA/Audio/FactoryBinarySampleData.h"
#include <ctype.h>
#include "SP/cIModelWorld.h"
#include "SP/cILightingWorld.h"
#include "SP/cAppModeEditorBase.h"
#include "cSPColorRGBA.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cViewer.h"
#include "SP/cSPEditorHandleDeform.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Variant.h"
#include "SP/cCameraManager.h"
#include "SP/cCreatureCameraBase.h"
#include "SP/cIApp.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cModelManager.h"
#include "EA/Messaging/Server.h"
#include "SP/EditorAccessors.h"
#include "EA/Messaging/IHandler.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorAnimatedCreatureManager.h"
#include "SP/cSPEditorBudget.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorResourceFactory.h"
#include "SP/cSPEditorUI.h"
#include "SP/cSPPaletteUI.h"
#include "SP/cSPPlayMode.h"
#include "SP/cSPPlayModeUI.h"
#include "cIHintProcessor.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cArguments.h"
#include "cSPTransform.h"
#include "EA/Audio/IPrimitive.h"
#include "SP/cMWModel.h"
#include "SP/cSPEditorSkinManager.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "cSPUIPropertyLayout.h"
#include "SP/GameNounManagerHelpers.h"
#include <new>
#include <string.h>
namespace EA { namespace IO { class IStream; bool ReadBytes(IStream* pStream, void* pData, unsigned int nSize); } }  // 0x0093a6c0
namespace EA { namespace IO { namespace File { bool Exists(const wchar_t* path); } } }  // 0x00931fa0
#include "SP/cEditorResource.h"
#include "SP/cEditorsTokenTranslator.h"
#include "SP/cISPEditorNameProvider.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cCity.h"
#include "SP/cSkinObject.h"
#include "nSPSkinner/cVertexWeights.h"
#include "SP/cString.h"
#include "SP/cSPEditorLimbStructure.h"
#include "SP/cLocalInputState.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/Audio/cSystem.h"
#include "SP/cIAppMode.h"
#include "EA/Audio/Sound.h"
#include "SP/cSPEditorComplexityMeter.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorPaintTheme.h"
#include "SP/cSPEditorSpine.h"
#include "SP/cSPPalette.h"
#include "SP/cSPVerbTrayCollection.h"
#include "EA/IO/FileStream.h"
#include "EA/Stopwatch.h"
#include "cSPVector3.h"
#include "SP/cIPropertyManager.h"
#include "SP/cLightingWorld.h"
#include "SP/cRenderer.h"
#include "cSPBoundingBox.h"
#include "EA/Trace/ILogFilter.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cSPEditorSellBackDetachedRollover.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "SP/cShadowWorld.h"
#include "SP/cSpeciesProfile.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cILayer.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cTexturePreload.h"
#include <stddef.h>
#include "EA/COM/IRefCount.h"
using EA::COM::IRefCount;
using SP::cLocalInputState;
using EA::Messaging::IHandlerRC;
#include "eastl/map.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cObjectDatabase.h"
#include "SP/cPrivateObjectDatabaseOStream.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIThumbnailManager.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"

// Declarations of the definitions the forwarders below call.
namespace SP { class cISPEditorTactilityManager; }
namespace SP { class cSPEditorTuning; }
struct cSPVector3;
namespace SP { class cSPEditorModel; }
struct cRetailSkinPart;
namespace EA { namespace ResourceMan { class Key; } }
struct cSPEditorBlock_s004a_0b70;
namespace SP { struct cSPEditorBlock_s004a_5970; }
namespace SP { class cEditorModelObj; }
struct SkinDesc;
namespace SP { class cSPEditorAnimatedEventInfo; }
namespace App { class PropertyList_s005b_eaf0; }
namespace EA { namespace ResourceMan { struct Key_s005f_a8d0; } }
namespace Simulator { class cCollectableItems; }
namespace SP { namespace Pollen { class IAuthManager; } }
struct cHint;
namespace SP { namespace Audio { class cISystem; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { class cILightingManager; }
namespace SP { class cPropertyList; }
struct PropKey;
struct RBNode;
namespace EA { namespace IO { class IStream; } }
struct SpUIntVector {
    void DoInsertValue(unsigned int*, unsigned int const&);
};
struct cSPEditorModel_s004ae3b0 {
    bool LoadFromBinary(void*);
};
namespace SP { struct cAppModeEditorBase_s00576140 {
    int GetEditorCategory(); void UpdateBackgroundLayer();
}; }
struct TexPreload {
    void PreloadTextureList(PropKey*);
};
namespace SP { SP::cISPEditorTactilityManager* EditorTactilityManager(); }
namespace SP { SP::cSPEditorTuning* EditorTuning(); }
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }
void RecordEvent2(unsigned int, unsigned int);
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);
void ExportModelToDir(SP::cSPEditorModel*, cRetailSkinPart*, wchar_t const*);
namespace SP { namespace EditorUtils { void ExportBakedModelToXMF(SP::cSPEditorModel*, wchar_t const*, EA::ResourceMan::Key*); } }
namespace SP { namespace EditorUtils { void FillEmptySocketsWillNullGraspers(cSPEditorBlock_s004a_0b70*); } }
namespace SP { namespace EditorUtils { float GetSkinRadius(SP::cSPEditorBlock_s004a_5970*); } }
namespace SP { namespace EditorUtils { bool AreInSameLimb(SP::cSPEditorBlock_s004a_5970*, SP::cSPEditorBlock_s004a_5970*); } }
namespace SP { namespace EditorUtils { void UpdateModelSkin(SP::cEditorModelObj*); } }
namespace SP { namespace EditorUtils { void ApplySkinPaintThemeToModel(SP::cEditorModelObj*, void*); } }
namespace SP { namespace EditorValidity { void InitializeValidityData(); } }
namespace eastl { wchar_t const* SearchWide(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*); }
void PostSoundMessage(unsigned int, unsigned int);
void SetSoundSymbol(unsigned int, unsigned int, char const*);
void SetCullBackfaces(int);
cSPVector3* ColorToVector3(cSPVector3*, unsigned int);
void ClearEditorPropertyLists();
bool LoadCollectableItems(App::PropertyList_s005b_eaf0*, Simulator::cCollectableItems**);
namespace SP { namespace Pollen { SP::Pollen::IAuthManager* AuthManager(); } }
namespace SP { SP::Audio::cISystem* AudioSystem(); }
namespace SP { EA::Messaging::Server* MessageServer(); }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }
namespace SP { SP::cILightingManager* LightingManager(); }
namespace SP { void* ThumbnailManager(); }
void JobCommitFile(wchar_t const*, wchar_t const*);
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }
namespace SP { bool GetPropertyAsKeyType(SP::cPropertyList const*, unsigned int, unsigned int*); }
RBNode* RBTreeIncrement(RBNode*);
bool CreateDirectoryPath(wchar_t const*);
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream*, unsigned int const*, unsigned int, int); } }

void RecordEvent4(unsigned int soundID, unsigned int instanceID, float volume, unsigned int flags);
namespace SP { namespace EditorUtils { void DeleteInvalidBlocks(void*, void*); } }
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }
class cRenderManager;
namespace SP { extern "C" cRenderManager* Canvas_0067cad0() throw(...); }
namespace SP { __forceinline void* RenderManager() { return (void*)::SP::Canvas_0067cad0(); } }
namespace SP { void* ObjectTemplateDB(); }
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }
namespace SP { class cIRenderer; cIRenderer* Renderer(); }
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
namespace SP { extern "C" cIGraphicsSystem* GraphicsSystem_0067dda0(); }
namespace SP { class cIEffectsRenderer; cIEffectsRenderer* EffectsRenderer(); }
namespace SP { cIPropertyManager* PropertyManager(); }
unsigned char FUN_00685520(int id);
void* Info_AddOffset(SP::cDataSerializerGeneric*);
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);
namespace EA { namespace ResourceMan { Manager* GetManager(); } }
void NoOp(void);
extern "C" void* g_13eb394[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" int kDefaultInt32Value;
namespace SP { class cPropertyList; } extern SP::cPropertyList* gpAppPreferences;
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
extern int gRS_Mode;
extern "C" void FUN_00563de0() throw(...);  // 0x00563de0
struct VObj;
void* FUN_00572730(VObj*);  // 0x00572730
namespace SP { struct cSPEditorHandleDeform_s0043_bbc0; }
struct TransformSource {  // defined in SPBake/SmallFunctions.cpp
    float GetAnim();  // 0x0043eed0
};
struct BlockT {  // defined in SPBake/_at_00440020.cpp
    void FUN_00440020(float, int);  // 0x00440020
};
struct D_0045ae10 {  // defined in SPBake/_at_0045ae10.cpp
    void FUN_0045ae10(int, int);  // 0x0045ae10
};
struct cSPEditorHandle_s0047_ec20 {  // defined in SPBake/SmallFunctions.cpp
    int GetHandleState();  // 0x0047ec20
};
struct SPModel_s004a_bad0 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004abad0(int);  // 0x004abad0
};
struct SPModel_s004a_db60 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004adb60(bool);  // 0x004adb60
};
struct cModel_s004a_dba0 {  // defined in SPBake/SmallFunctions.cpp
    void SetLocked(bool);  // 0x004adba0
};
struct SPModel_s004a_dbe0 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004adbe0(bool);  // 0x004adbe0
};
struct cVectorBase {  // defined in SPEditors/SmallFunctions.cpp
    void DtorSharedLibVec();  // 0x005c7f10
};
struct TokenTranslator_s005d_6090 {  // defined in SPEditors/SmallFunctions.cpp
    void SetOldModelName(wchar_t const*);  // 0x005d6090
};
struct cBakeManager_s005d_60c0 {  // defined in SPEditors/SmallFunctions.cpp
    void Invalidate(wchar_t const*);  // 0x005d60c0
};
struct cSPEditorUI_s005d_c2e0 {  // defined in SPEditors/SmallFunctions.cpp
    bool IsPartsPaletteActive();  // 0x005dc2e0
};
struct cSPEditorUI_s005d_c2f0 {  // defined in SPEditors/SmallFunctions.cpp
    bool IsPaintPaletteActive();  // 0x005dc2f0
};
struct cPaletteUI_s005d_c450 {  // defined in SPEditors/SmallFunctions.cpp
    bool IsActive();  // 0x005dc450
};
struct cInputManager_s006c_10e0 {  // defined in SPEngine/SmallFunctions.cpp
    void* GetCaptured();  // 0x006c10e0
};
struct cCursorMgr_s0080_13c0 {  // defined in Spui/SmallFunctions.cpp
    int GetCursor();  // 0x008013c0
};
struct cCreature_s00a0_4a90 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    void SetVisible(int);  // 0x00a04a90
};
struct cEditorCreature_s00a0_4ce0 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    void FUN_00a04ce0(int);  // 0x00a04ce0
};
struct cEditorCreature_s00a0_4d00 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    void FUN_00a04d00(int);  // 0x00a04d00
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct C3_s0069_2ea0 {  // defined in SPEngine/SmallFunctions.cpp
    int FUN_00692ea0();  // 0x00692ea0
};
namespace Simulator {
struct cAnimatedData {  // defined in SPEditors/SPEditorAnimationEvent.cpp
    void FUN_0059aea0(char);  // 0x0059aea0
    void FUN_0059b390();  // 0x0059b390
}; }
namespace SP { SP::cSPUIAssetBrowser* SporeGuide(); }  // 0x00401040
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace SP { class cSPSwatchManager; }
namespace SP { SP::cSPSwatchManager* SwatchManager(); }  // 0x00401020
struct cEditorGround;
float EditorGroundHeight(cEditorGround*, rw::math::fpu::Vector2Template<float, 0> const&);  // 0x00572f00
bool AdjacentDir(int, int, unsigned char);  // 0x004a7ea0
struct Block2;
bool FUN_4a2060(Block2*);  // 0x004a2060
bool IsKeyDown(unsigned int, unsigned int);  // 0x008d3200
struct EditorVec3;
struct EditorPlane;
bool IntersectRayPlane(EditorVec3 const*, EditorVec3 const*, EditorPlane const*, float*);  // 0x0044e640
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
namespace SP { struct cSPEditorBlock_s004a_5970; }
namespace SP { namespace EditorUtils { SP::cSPEditorBlock_s004a_5970* GetRootBlock(SP::cSPEditorBlock_s004a_5970*); } }  // 0x004a5db0
struct cSPEditorModel_s0049_fbd0;
bool FUN_4a0ac0(cSPEditorModel_s0049_fbd0*);  // 0x004a0ac0
namespace SP { class cSPEditorSkinPart; }
namespace SP { namespace EditorUtils { void ExportCurrentCreatureToZPR(SP::cSPEditorSkinPart*, wchar_t const*); } }  // 0x0046eae0
cSPVector3* GetEditorModelTranslationOffset(cSPVector3*, SP::cSPEditorModel*);  // 0x0046bfd0
struct cSPVector3;
namespace SP { class cSPEditorModel; }
cSPVector3* ComputeEditorModelOffset(cSPVector3*, SP::cSPEditorModel*, int);  // 0x0046b8e0
namespace SP { class cSPEditorEffects; }
namespace SP { SP::cSPEditorEffects* EditorEffects(); }  // 0x00401050
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen { SP::Pollen::IAuthManager* AuthManager(); } }  // 0x00607a60
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
struct SkinDesc;
namespace SP { class cISPEditorNameProvider_s005b_fb90; }
namespace SP { class cSPEditorAnimatedCreatureData_s0059_c4c0; }
namespace SP { struct cSPEditorHandleDeform_s0043_bbc0; }
namespace eastl { struct rbtree_node_base; }
struct cSPVector3_s0059_c4c0;
namespace SP { class cAnimatingCreature_s0059_c4c0; }
namespace SP {
struct cSPEditorAnimatedCreatureManager_s0059_c4c0 {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
    void Shutdown();  // 0x0059c640
    SP::cAnimatingCreature_s0059_c4c0* GetCreature(unsigned int);  // 0x0059ca70
    bool IsAnimationPlaying(unsigned int, unsigned int);  // 0x0059cc40
    bool IsPlayingAnimation(unsigned int);  // 0x0059cd20
    bool GetCreaturePosition(unsigned int, cSPVector3_s0059_c4c0&);  // 0x0059d110
    bool IsAnimationDone(unsigned int);  // 0x0059cdb0
    bool HandleAnimatedEvent(void*);  // 0x0059d300
    void Update(unsigned int);  // 0x0059d610
    unsigned int AddCreature(void const*);  // 0x0059c9c0
    void PlayAnimation(unsigned int, unsigned int);  // 0x0059cb10
    void SetCreatureVisible(unsigned int, bool);  // 0x0059ce30
    void SetCreatureTargetAngle(unsigned int, float, bool);  // 0x0059cea0
    void SetCreaturePreserveHeight(unsigned int, bool);  // 0x0059cf60
    void SetCreatureLookAtEnabled(unsigned int, int);  // 0x0059d060
    void SetCreatureSpeeds(unsigned int, float, float);  // 0x0059d0b0
    void SetCreatureTurnRate(unsigned int, int);  // 0x0059d180
    void SetCreatureMoving(unsigned int, bool);  // 0x0059d1e0
    void ResetCreature(unsigned int);  // 0x0059d240
    void RemoveCreature(unsigned int);  // 0x0059c6e0
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* GetCreatureStructure(unsigned int);  // 0x0059cac0
}; }
class IWindow_s0063_6560;

namespace SP {
struct cSPEditorUI_s005d_bd20 {  // defined in SPEditors/SPEditorUI.cpp
    __forceinline void ShowGeneralMessage(wchar_t const* a0);  // 0x005dc460
    __forceinline void SelectKeyA();  // 0x005dc560
    __forceinline void SelectKeyB();  // 0x005dc580
}; }
namespace SP {
struct cSPEditorUI_s005d_cd80 {  // defined in SPEditors/SPEditorUI.cpp
    void SetSelected(unsigned int a0, bool a1, bool a2);  // 0x005dcf20
    void OpenModalLayout();  // 0x005dd4a0
    void SetMode(int a0);  // 0x005dda30
    void SetInputBlocked(bool a0);  // 0x005dd090
    void SelectCurrentTypeInGrid();  // 0x005dd1d0
    void UpdateUIBasedOnModelSaveability();  // 0x005dd7a0
    IWindow_s0063_6560* FindWindowByID(unsigned int);
    void ShowGeneralMessage(wchar_t const*);
    void SelectKeyA();
    void SelectKeyB();
    void SetupAcceptCancel(bool, int, bool);
    void SetShowNew(bool);
    void SetShowNewFromType(bool);
    void SetShowPublish(bool);
    void SetShowLoad(bool);
}; }
__forceinline void SP::cSPEditorUI_s005d_bd20::SelectKeyB() { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SelectKeyB(); }
__forceinline void SP::cSPEditorUI_s005d_bd20::SelectKeyA() { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SelectKeyA(); }
__forceinline void SP::cSPEditorUI_s005d_bd20::ShowGeneralMessage(wchar_t const* a0) { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::ShowGeneralMessage(a0); }
namespace SP { enum eBlockUIState_s0043_a460 {}; }
namespace SP {
struct cSPEditorBlock_s0043_a460 {  // defined in SPBake/SPEditorBlock.cpp
    bool SetUIState(enum eBlockUIState_s0043_a460, bool, bool, bool);  // 0x0043a5e0
    void F830(unsigned char);  // 0x0043a830
    void F9a0(unsigned char, unsigned char);  // 0x0043a9a0
}; }
namespace SP {
struct cSPEditorBlock_s004a_c610 {  // defined in SPBake/SPEditorBlock.cpp
    void UpdateHandlePreviewDeform(float, unsigned int);  // 0x0043e3f0
    void F_43e760(unsigned int);  // 0x0043e760
    void F_43e7e0(unsigned int, bool);  // 0x0043e7e0
    void F_43e3f0(float, unsigned int);  // 0x0043e3f0
    void ResetAnimation(int);  // 0x0043ea40
    void F_43eae0(float);  // 0x0043eae0
    float F_43f250();  // 0x0043f250
}; }
namespace SP {
struct cSPEditorLimbStructure_s0048_8600 {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    void BuildLimb(class cSPEditorBlock_s0048_8600*, bool, bool);  // 0x004891a0
    void Clear();  // 0x00488980
}; }
namespace SP {
struct cSPPaletteItemRollover_s005e_cf80 {  // defined in SPEditors/_at_005e0000.cpp
    void AddBox(int);  // 0x005ed320
    void ResetRollover();  // 0x005ed6c0
}; }
class cSPUILayoutManager { public:  // defined in Spui/SPUILayout.cpp
    void SetWorldVisibility(unsigned int, bool);  // 0x00810660
    bool GetWorldVisibility(unsigned int);  // 0x00810760
};
namespace SP {
struct EditorPart {  // defined in SPBake/SPEditorBlock.cpp
    bool F_43c450(SP::cSPEditorHandleDeform_s0043_bbc0*, float, float*, bool);  // 0x0043c450
    int F_43c3d0(SP::cSPEditorHandleDeform_s0043_bbc0*);  // 0x0043c3d0
    void F_43c710();  // 0x0043c710
    bool F_43ca10();  // 0x0043ca10
    SP::cSPEditorHandleDeform_s0043_bbc0* F_43c240();  // 0x0043c240
}; }
class cSwarmManager {  // defined in SPBake/_at_00450000.cpp
public:
    void ClearAll();                                        // 0x0045ab30
    struct IEffect* Play(int, int, void*, int);             // 0x0045ac20
    void PlayPos(int, int, struct Vector3_s0045aa70 const*);  // 0x0045af60
    void Start(int);                                        // 0x0045afc0
    void Stop(int);                                         // 0x0045b000
    void Remove(int);                                       // 0x0045b150
    __forceinline void ClearEditorEffects() { ClearAll(); }
};
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930*); };  // defined in SPGonzago/InteractionAgent.cpp
class cString8 { public: void RangeInitialize(int); };       // defined in SPGonzago/InteractionAgent.cpp
struct ResourceKey_s0040_4660;
struct Unknown;
void* QueryA(Unknown**);  // 0x00421eb0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
struct Block2 { unsigned char Rebuild(int, int, float, char, unsigned char); };  // 0x00450f70
namespace EA { struct Variant; }
void* __fastcall VariantTypeTraits_Key_GetTPTR(EA::Variant*);  // 0x00454b10
struct D_00440090 { void FUN_00440090(float, int); };  // 0x00440090
struct Blk_s0044_bcf0 { void Abcf0(bool, bool); };     // 0x0044bcf0
struct D_00489ae0 { void FUN_00489ae0(); };            // 0x00489ae0
namespace m00435d40 { struct Entity { bool HasAnyBlockFlag(); void InitDefaultFlags(); }; }
namespace mig_0043e2b0 { struct cEditorBlock { void OnDeselect(); }; }
namespace mig_0044e980 { struct TransformSource { void SetSymmetrySign(int); }; }
namespace mig_0044eea0 { struct D_0044eea0 { void FUN_0044eea0(); }; }
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t*, const wchar_t*);
namespace SP {
struct cSPEditorModel_s0048ca10;
struct Vec3;
struct cBlockF40b90 { Vec3* F_00440b90(Vec3*); bool F40d80(void*, unsigned int); };
struct cSPEditorBlockPart;
struct EditorBlock { void HideHiddenHandles(); void SetPartActive(cSPEditorBlockPart*, bool); };
namespace EditorUtils { bool ExportToXMFAndBlocks(cSPEditorModel*, cRetailSkinPart*, wchar_t const*); }
}
struct cSPEditorBlock_s0049_0a70;
struct cSPEditorBlock_s0049_fbd0;
template <typename T> struct LimbVec;
void GetAllLimbs(cSPEditorBlock_s0049_fbd0*, LimbVec<cSPEditorBlock_s0049_fbd0*>*, bool);  // 0x004a0020
int CountPileWeight(cSPEditorBlock_s0049_0a70*, int);                                  // 0x00491350
struct V3; struct Basis;
int ClassifyAgainstSymmetryPlane(V3*, float, float, float, Basis*);                    // 0x00493640
struct HolderA;
void MoveHandle(HolderA*, float);                                                      // 0x00496b60
void FUN_49d1f0(TransformSource*, float, bool, bool);                                  // 0x0049d1f0
struct cSPEditorBlock_s004a_7c30;
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30*, unsigned int, unsigned char);  // 0x004a7f30
void KillSeti(int);                                                                    // 0x004a88d0
struct IObjV;
void* GetBoneForHandle(IObjV**);                                                       // 0x004aa030
unsigned int EditorEntityToResourceType(unsigned int, unsigned char);                  // 0x004bbd20
namespace SP {
struct cSPEditorBlock_s004a_5970;
namespace EditorUtils {
cSPEditorBlock_s004a_5970* FindSymmetricSpine(cSPEditorBlock_s004a_5970*);             // 0x004a5970
cSPEditorBlock_s004a_5970* GetLimbRoot(cSPEditorBlock_s004a_5970*);                    // 0x004a5e10
bool IsLimbConnected(cSPEditorBlock_s004a_5970*);                                      // 0x004a6120
}
}
extern "C" void FUN_004a7c90(void*, void*);                                            // 0x004a7c90
extern "C" unsigned int FUN_004bb860(unsigned int);                                    // 0x004bb860
struct D_004ad370 { void FUN_004ad370(int); };                                         // 0x004ad370
struct SPModel_s004a_dae0 { void FUN_004adae0(float); };                               // 0x004adae0
struct SPModel_s004a_db20 { void FUN_004adb20(float); };                               // 0x004adb20
struct SPModel_s004a_dc00 { void FUN_004adc00(float); };                               // 0x004adc00
namespace s004b8af0 { namespace SP { struct cSPEditorPhysicsWorld_s8af0 { void UpdatePhysics(unsigned int); }; } }  // 0x004b95c0
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) void AllocateSelf(unsigned int);  // 0x00429760
};
struct cSPEditorBlock_s0044_8fa0 {  // defined in SPBake/SPEditorBlock.cpp
    void FUN_00449ce0();  // 0x00449ce0
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct AutoRef {  // defined in SPBake/_at_004b0000.cpp
    AutoRef* Set(void*);  // 0x004b09b0
};
namespace SP {
struct cSPEditorPaintThemeRetail {
public:
    void Init(unsigned int);
    bool ExtractFromModel(SP::cSPEditorModel*);
    bool ReadSkinThemeFromProp(unsigned int, bool);
    void Apply(SP::cSPEditorBlock*, SP::cPropertyList*);  // 0x004b3190
    bool ExtractRegionPaintData(SP::cSPEditorModel*, SP::cSPPalette*, unsigned int);  // 0x004b4930
    void Shutdown();  // 0x004b27c0
    void Apply(SP::cSPEditorModel*, unsigned int);
  // defined in SPBake/SPEditorPaintTheme.cpp
    bool ReadFromProp(unsigned int);  // 0x004b2bb0
}; }
struct Ed {  // defined in SPBake/_at_004c0000.cpp
    bool Update5200(SkinDesc*);  // 0x004c5200
    void Diag5980(wchar_t const*, wchar_t const*);  // 0x004c5980
};
namespace SP {
struct cSkinObject_s004c_a6e0 {  // defined in SPBake/SPEditorSkinPart.cpp
    bool BuildSkeleton();  // 0x004ca6e0
}; }
namespace SP {
struct cSkinObject_s004c_b340 {  // defined in SPBake/SPEditorSkinPart.cpp
    bool BuildMesh(); bool BuildBones();  // 0x004cb820
}; }
struct cCursorByteVec {  // defined in SPBake/SPSkinnerPaintRender.cpp
    void Insert(unsigned char*, unsigned int, unsigned char const&);  // 0x005151b0
};
namespace SP {
namespace Pollen {
struct PollinatorAssetMetadata {  // defined in SPBake/SPPollinatorAssetDirectory.cpp
    void UpdateMetadata(wchar_t const*, wchar_t const*, wchar_t const*);  // 0x005519d0
}; } }
namespace SP {
struct cSPEditorAnimatedCreatureManager_s0059_d300 {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
    bool HandleAnimatedEvent(void*);  // 0x0059d300
}; }
struct Cam {
public:
    void ComputeView(float*, float*, float*, float*);
  // defined in SPEditors/_at_005a0000.cpp
    void UpdatePitch();  // 0x005a22d0
};
namespace SP {
struct cSPEditorNaming_s00d0_e170 {  // defined in SPEditors/SPEditorNaming.cpp
    void SetDataProvider(SP::cISPEditorNameProvider_s005b_fb90*);  // 0x005bfcc0
    void Shutdown();
    void SetPrompt(wchar_t const*);
}; }
namespace SP {
struct cSPPaletteUI_s005c_b060 {  // defined in SPEditors/SPEditorPaletteUI.cpp
    __forceinline void SetCurrentCategoryIndex(int a0);  // 0x005cb240
}; }
namespace SP {
struct cSpine75 {  // defined in SPEditors/SPEditorSpine.cpp
    void SetFlag(bool, int);  // 0x005d1600
}; }
namespace SP {
struct cSpine76 {  // defined in SPEditors/SPEditorSpine.cpp
    void Refresh();  // 0x005d2790
}; }
struct Spine {  // defined in SPEditors/SPEditorSpine.cpp
    void FUN_005d31b0();  // 0x005d31b0
};
namespace SP {
namespace Thumbnail {
struct cImportExport_s005f_a8d0 {  // defined in SPEditors/SPThumbnailImportExport.cpp
    bool CreateExportThumb(void*, void*, void*, int, bool);  // 0x005fa8d0
    bool RemoveExportThumb(const EA::ResourceMan::Key_s005f_a8d0& key);  // 0x005faec0
}; } }
struct cImportExportView {  // defined in SPEditors/SPThumbnailImportExport.cpp
    unsigned char UpdateExportThumb(void*);  // 0x005fb430
};
namespace SP {
struct cSPPlayMode_s0062_7d50 {  // defined in SPEditors/SPPlayMode.cpp
    int FindBabyAnimSlot(int);  // 0x00628720
    static bool __stdcall IsWalkTypeAnim(unsigned int);
    unsigned char GetBabyPhotoMode(int);
    float GetHeightOffset();
}; }
struct PM {  // defined in SPEditors/SPPlayMode.cpp
    __forceinline void FUN_0062bf10(int a) { ((SP::cSPPlayMode*)this)->cSPPlayMode::Start((unsigned int)a); }  // 0x0062bf10
};
struct cUIHints {
public:
    cHint* FindHint(int);
    void AddCondition(void*);
  // defined in Spui/SPHints.cpp
    int SetEnabled(char, int);  // 0x0067c420
    void TriggerHint(unsigned int);  // 0x0067c830

    void Update();
};
class cISPUICursorAttachment;
struct cSPUICursorManager {  // defined in Spui/SPUICursorManager.cpp
    bool SetCursorAttachment(cISPUICursorAttachment*);
    bool SetLocalCursor(unsigned int);  // 0x00801bb0
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct WorldMapStorage {  // defined in Spui/SPUILayout.cpp
    void DoNukeSubtree(eastl::rbtree_node_base*);  // 0x009a9600
};
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void FUN_00a04550(int, float const*);  // 0x00a04550
    void FUN_00a04ab0(unsigned char);  // 0x00a04ab0
};
struct cSPEditorPhysicsWorldOps {  // defined in SPEngine/SPGraphicsViewer.cpp
    void ClearWorld();  // 0x004b9140
};
struct cDetachedRollover {
    void HideWin();
    bool IsWinVisible();
};
struct cSPEditorAsymmetryRollover {
    void Show();
    bool IsWinVisible();
    void SetText(wchar_t const*);
};
namespace SP {
struct cSPPaletteUI_s005c_a070 {
    bool IsPaintByNumber();
}; }
namespace port_005dc5a0 {
struct ButtonPanel {
    void Select(int);
}; }
struct EditorUI_s005d_c2b0 {
    void* F5dc2b0();
};
struct EditorUI_s005d_c2c0 {
    void* F5dc2c0();
};
struct PaletteCtrl {
    int GetCategoryUI(int);
};
namespace App { class PropertyList_s005beaf0; }
namespace SP {
struct cSPEditorTuning_s005d_bd20 {
    void LoadTuningValues(App::PropertyList_s005beaf0*);
}; }
struct cSPUIAssetBrowser_s0064_9f60 {
    void Update();
};
struct cSPUIAssetBrowser_s0064_acd0 {
    void ShowSporeGuide();
};
struct cUIHintsThunkTarget;
void __fastcall RefreshHintsThunk(cUIHintsThunkTarget*);
struct cSellBackRollover {  // defined in SPEditors/SPEditorSellBackRollover.cpp
    void HideWin();  // 0x005cc690

    bool IsWinVisible();
};
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
using eastl::rbtree_node_base;
using EA::Stopwatch;

// ---- items of slice s005718f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PADV(n) virtual void _v##n();
namespace EA {
namespace Audio {
struct SystemAT {
    PV8 PV4 PV2
    virtual void BeginMessage(uint32_t id);                 // +0x38
    virtual void SetFloat(uint32_t id, float v);            // +0x3c
    virtual void SetInt(uint32_t id, uint32_t v);           // +0x40
    virtual void pv41();
    virtual void pv42();
    virtual void SetString(uint32_t id, const char* s, uint32_t len);   // +0x4c
    virtual void pv44();
    virtual void pv45();
    virtual void SendMessage();                             // +0x58
};
}
}
namespace EA {
namespace Audio {
extern "C" SystemAT* __cdecl GetSystemAT() throw(...);
}
}
extern "C" int __cdecl FUN_004f3b40(eastl::bitset<128> a, eastl::bitset<128> b);    // 0x4f3b40
#define ClassifyRects FUN_004f3b40
extern "C" uint32_t __cdecl FUN_004f3c40(int r) throw(...);           // 0x4f3c40
#define GetValidityHintID FUN_004f3c40
struct cUIManager {
    void Show(uint32_t id);                       // 0x67c830
    void SetMode(int a, int b);                   // 0x67c420
};
namespace SP { class cHintManager; cHintManager* HintManager(); }
__forceinline cUIManager* __cdecl UIManager() { return (cUIManager*)::SP::HintManager(); }                  // 0x67cac0
struct cItem { __forceinline void Update() { ((::m00435d40::Entity*)this)->InitDefaultFlags(); } };                  // 0x436060
struct cItemList {
    int GetCount();                               // 0x4accf0
};
namespace SP {
struct IWindow_s0057_18f0;
}
namespace SP {
struct IWindowManager_s0057_18f0 {
    PV
    virtual IWindow_s0057_18f0* GetMainWindow();             // +0x04
    PV16 PV8 PV4 PV2 PV
    virtual int IsModal();                        // +0x84
};
}
namespace SP {
struct IWindow_s0057_18f0 {
    PV16 PV16 PV16 PV8 PV4 PV2 PV
    virtual bool IsVisible(int);                  // +0xfc
};
}
namespace SP {
struct IFX {
    PV4 PV2 PV
    virtual void Fade(uint32_t id, float a, float b, int c);   // +0x1c
};
}
namespace SP {
struct cCursor { };         // 0x43ea40
}
namespace SP {
class cSPUIAssetBrowser_s0064_acd0 { public:
    char pad0[0x1c];
    bool mbVisible;    // +0x1c
    bool CanSporepediaShowSporeGuide();  // 0x00644df0 (SP::cSPUIAssetBrowser::CanSporepediaShowSporeGuide)
    __forceinline void ShowSporeGuide();  // 0x0064b6a0 (SP::cSPUIAssetBrowser::ShowSporeGuide)
    static void LaunchSporeGuide(uint32_t id);  // 0x0064aba0 (SP::cSPUIAssetBrowser::LaunchSporeGuide)
};
}
__forceinline void SP::cSPUIAssetBrowser_s0064_acd0::ShowSporeGuide() { ((::cSPUIAssetBrowser_s0064_acd0*)this)->::cSPUIAssetBrowser_s0064_acd0::ShowSporeGuide(); }
namespace SP {
}
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP {
EA::UTFWin::IWindowMgr* WindowManager();
__forceinline IWindowManager_s0057_18f0* WindowManager_s0057_18f0() { return (IWindowManager_s0057_18f0*)SP::WindowManager(); }
}
namespace SP {
__forceinline IFX* FXManager_s0057_18f0() { return (IFX*)::SP::EditorTactilityManager(); }                               // 0x401060
}
namespace SP {
}
namespace SP {
namespace EditorUtils {

}
}
// ---- items of slice s005718f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00572580 begin (TODO(rewrite): local stubs, replace by canonical classes)

inline uint32_t WriteUint32(EA::IO::IStream* st, uint32_t v) { return EA::IO::WriteUint32(st, &v, 1, 0); }
inline wchar_t ToLower16(wchar_t c)
{
    if (c <= 0xff)
        return (wchar_t)tolower((uint8_t)c);
    return c;
}
struct Vec3 { float x, y, z; };
struct VecPair {
    Vec3 mA;
    Vec3 mB;
    inline VecPair& operator=(const VecPair& o) {
        mB = o.mB;
        mA = o.mA;
        return *this;
    }
};
namespace EA {
namespace Random {
class RandomLinearCongruential_s0057_2580 {
public:
    uint32_t mnSeed;
    double RandomDoubleUniform();  // 0x009360d0 (EA::Random::RandomLinearCongruential::RandomDoubleUniform)
};
}
}

inline float RandomRangeInline(float a, float b)
{
    const double lo = a;
    const double hi = b;
    const double r = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomDoubleUniform();
    const double d = lo + (hi - lo) * r;
    if (d >= hi)
        return (float)hi;
    if (d < lo)
        return (float)lo;
    return (float)d;
}
namespace EA {
namespace Messaging {
struct IHandler_s0057_2580;
}
}
namespace EA {
namespace Messaging {
struct IServer;
}
}
namespace EA {
namespace Messaging {
__forceinline bool RemoveHandler(IServer* server, IHandler_s0057_2580* handler, const uint32_t* ids, uint32_t count, int priority);
}
}
namespace EA {
namespace Messaging {
struct HandlerRegistration {
    IServer* mpServer;
    IHandler_s0057_2580* mpHandler;
    const uint32_t* mpIds;
    uint32_t mnCount;
    int mnPriority;
    void Unregister();
};
}
}
namespace Simulator {
class cThemeMusicManagerBase {
public:
    cThemeMusicManagerBase() : mField04(0) {}
    virtual ~cThemeMusicManagerBase();
    uint32_t mField04;
};
}
namespace Simulator {
class cThemeMusicManager : public cThemeMusicManagerBase {
public:
    cThemeMusicManager();
    virtual ~cThemeMusicManager();
    uint32_t mField08;
    uint32_t mField0C;
    uint32_t mField10;
    bool mbField14;
    bool mbField15;
    uint32_t mField18;
    uint32_t mField1C;
    uint32_t mField20;
    uint32_t mField24;
    uint32_t mField28;
};
}
struct ComplexityEntry {      // 0x8c bytes
    int mCost;                // +0x00
    uint32_t pad04[3];
    int mBakeCost;            // +0x10
    uint32_t pad14[(0x8c - 0x14) / 4];
};
struct EntryVector {
    ComplexityEntry* mpBegin;
    ComplexityEntry* mpEnd;
    int size() const { return mpEnd - mpBegin; }
    const ComplexityEntry& operator[](int i) const { return mpBegin[i]; }
};
struct ComplexityBlock {
    char pad0[0x1c];
    EntryVector mEntries;         // +0x1c
    int GetEntryCount();
};
struct BlockPtrVector {
    ComplexityBlock** mpBegin;
    ComplexityBlock** mpEnd;
    ComplexityBlock** mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    ComplexityBlock* operator[](int i) const { return mpBegin[i]; }
    int GetSize();
};
uint32_t __cdecl IDFromName16(const wchar_t* name);                                  // 0x00572c50
float __cdecl GetComplexityFraction(const BlockPtrVector& blocks);                   // 0x00572b30
void __stdcall HandleRects(eastl::bitset<128> a, eastl::bitset<128> b);              // 0x005721b0
struct cItemList; void __stdcall UpdateAllItems(cItemList* list);                    // 0x00572220
namespace SP { namespace Pollen { int __cdecl GetAssetState(const EA::ResourceMan::Key& key); } }  // 0x00552300
template <typename T> inline const T& max_alt(const T& a, const T& b) { return (a < b) ? b : a; }
namespace EA {
namespace Hash {
 uint32_t FNV1_String16(const wchar_t* s, uint32_t seed, int lowercase); 
}
}
struct cEditorLimitsCheat {
    const char* GetDescription(int mode) const;
};
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const Vector3& o) const { return x * o.x + y * o.y + z * o.z; }
    Vector3 operator/(float f) const { float inv = 1.0f / f; return Vector3(x * inv, y * inv, z * inv); }
    Vector3& operator+=(const Vector3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    Vector3 Normalized() const { return *this / Length(); }
    Vector3 operator-() const { return Vector3(-x, -y, -z); }
    Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
    Vector3 operator+(const Vector3& o) const { return Vector3(x + o.x, y + o.y, z + o.z); }
    Vector3 operator-(const Vector3& o) const { return Vector3(x - o.x, y - o.y, z - o.z); }
};
inline Vector3 operator*(float s, const Vector3& v) { return Vector3(s * v.x, s * v.y, s * v.z); }
struct Point3 { float x, y, z; };
extern "C" const Vector3 kDefaultNormal;   // 0x15e5024
struct CollisionFilter {
    uint32_t mTypes[2];
    uint32_t mA, mB, mC;
    uint8_t mMode;
    bool mbFlag;
    CollisionFilter() { mTypes[0] = 0; mTypes[1] = 0; mA = 0; mB = 0; mC = 0; mbFlag = false; }
    CollisionFilter(uint8_t mode, bool flag) { mTypes[0] = 0; mTypes[1] = 0; mA = 0; mB = 0; mC = 0; mMode = mode; mbFlag = flag; }
    __forceinline void SetType(uint32_t i) { if (i < 64) mTypes[i >> 5] |= 1u << (i & 31); }
};
struct ICollider {
    PV8 PV
    virtual int Raycast(const Vector3* start, const Vector3* end, int a, Vector3* hit, Vector3* normal,
                        CollisionFilter* filter, int b, int c);   // +0x24
};
struct IModelManager {
    PV8 PV2
    virtual uint32_t GetTypeIndex(uint32_t id, int flags);   // +0x28
};
struct cCreature;
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
namespace SP {
cIModelManager* ModelManager();
}
namespace SP {
struct cSPPlayMode_s0057_2580 { __forceinline float GetHeightOffset(); };
}
__forceinline float SP::cSPPlayMode_s0057_2580::GetHeightOffset() { return ((SP::cSPPlayMode_s0062_7d50*)this)->SP::cSPPlayMode_s0062_7d50::GetHeightOffset(); }
namespace SP {
struct cCreatureStructure { char pad0[0x2c]; Point3 mOffset; };
}
namespace SP {
struct cSPEditorAnimatedCreatureManager_s0057_2580 {
    cCreatureStructure* GetCreatureStructure(uint32_t id);  // 0x0059cac0 (SP::cSPEditorAnimatedCreatureManager::GetCreatureStructure)
    ::cCreature* GetCreature(uint32_t id);  // 0x0059ca70 (SP::cSPEditorAnimatedCreatureManager::GetCreature)
};

}
struct cEditorGround {
    char pad0[0x7c];
    SP::cSPPlayMode_s0057_2580* mpPlayMode;     // +0x7c
    char pad80[4];
    ICollider* mpCollider84;         // +0x84
    char pad88[4];
    ICollider* mpCollider8C;         // +0x8c
    char pad90[0x31c - 0x90];
    int mEditorMode;                 // +0x31c
    char pad320[0x360 - 0x320];
    SP::cSPEditorAnimatedCreatureManager_s0057_2580* mpCreatureMgr;   // +0x360
    uint32_t mCreatureId;            // +0x364
};
struct cLimitsData { char pad0[0x34]; bool mbAllow; char pad35[0x6f - 0x35]; bool mbCheckLimits; };
struct cEditorModel { char pad0[0xc]; uint32_t mKey; };
struct cPropertyList_s0057_2580 { bool GetBool(uint32_t id); };
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
bool __cdecl IsSpecialKey(const void* key);      // 0x5bf0a0
__forceinline uint32_t __cdecl RemapTypeId(uint32_t type) { return (uint32_t)::SP::Editor::GetConfigFromModelType((int)type); }     // 0x432f10
bool __cdecl HasProperty(const ResourceKeyRec* rec, uint32_t id, int flags);   // 0x5580e0
struct IWindowManager {
    PV16 PV16 PV
    virtual int IsModal();                        // +0x84
};
namespace SP {
 EA::UTFWin::IWindowMgr* WindowManager(); 
}
struct cCursorMgr {
    void SetCursor(uint32_t id); // 0x801bb0
};

struct cUIManager_s0057_2580 { };
namespace SP { class cHintManager; cHintManager* HintManager(); }
__forceinline cUIManager_s0057_2580* __cdecl UIManager_s0057_2580() { return (cUIManager_s0057_2580*)::SP::HintManager(); }       // 0x67cac0
struct cPaletteUI { };    // 0x5dc450
struct cUndoMgr { };    // 0x4c58b0
struct cSymmetry { __forceinline bool IsReady(); };      // 0x5ca920
__forceinline bool cSymmetry::IsReady() { return ((SP::cSPPaletteUI_s005c_a070*)this)->SP::cSPPaletteUI_s005c_a070::IsPaintByNumber(); }
struct IRelease {
    PV
    virtual void Release();      // +0x04
};
// ---- items of slice s00572580 end

// ---- items of slice s00573520 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace EA {
namespace Random {
class RandomLinearCongruential_s0057_3520 {
public:
    uint32_t mnSeed;
    uint32_t RandomUint32Uniform(uint32_t n);  // 0x00a68fb0 (EA::Random::RandomLinearCongruential::RandomUint32Uniform)
    double RandomDoubleUniform();  // 0x009360d0 (EA::Random::RandomLinearCongruential::RandomDoubleUniform)
};
}
}
namespace EA {
class Stopwatch_s0057_3520 {
public:
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
    void Restart();  // 0x00571e80 (EA::Stopwatch::Restart)
};
}
extern EA::Random::RandomLinearCongruential_s0057_3520 sMathRandom_s0057_3520;
template <typename It, typename T> inline It find_u(It first, It last, const T& v) { for (; first != last; ++first) if (*first == v) break; return first; }
inline float RandomRangeClamped(float a, float b)
{
    const double lo = a;
    const double hi = b;
    double d = lo + (hi - lo) * ((EA::Random::RandomLinearCongruential*)&sMathRandom_s0057_3520)->RandomDoubleUniform();
    if (d >= hi)
        d = hi;
    else if (d < lo)
        d = lo;
    return (float)d;
}
struct BoundingBox { Vector3 mMin; Vector3 mMax; };
struct RectF {
    float mLeft, mTop, mRight, mBottom;
    RectF(const RectF& r) : mLeft(r.mLeft), mTop(r.mTop), mRight(r.mRight), mBottom(r.mBottom) {}
};
struct ICollider_s0057_3520 {
    PV8 PV
    virtual int Raycast(const Vector3* start, const Vector3* end, int a, Vector3* hit, Vector3* normal,
                        CollisionFilter* filter, int b, int c);   // +0x24
};
struct IObject {
    virtual void* Cast(uint32_t id);   // +0x00
    virtual int AddRef();              // +0x04
    virtual int Release();             // +0x08
};
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };  // 0x00a16f40
namespace SP {
struct cEditorBlock;
}
namespace SP {
struct EditorAnimatedEventInfo : IObject {
    uint32_t mData[11];
    EditorAnimatedEventInfo();     // 0x59d960
    void MessagePost(uint32_t id, int a, int b, uint32_t target, int c, float scale, int d, int e, float f);  // 0x0059d840 (SP::cSPEditorAnimatedEventInfo::MessagePost)
};

}
namespace SP {
class cSPEditorVehicleAbilities : public IObject { public:
    struct Key { uint32_t a, b, c; };
    uint32_t mData[24];
    cSPEditorVehicleAbilities(Key key, uint32_t type, uint32_t id, int a, int b);
};
}
namespace SP {
struct cBlockFlags {
    uint32_t mValue;
    inline bool Get(int n) const { return ((mValue >> n) & 1) != 0; }
};
}
namespace SP {
struct cEditorBlock : IObject {
    char pad4[0x3ec - 4];
    struct cSPEditorHandle_s0057_3520* mpHandle;     // +0x3ec
    char pad3f0[0xdc8 - 0x3f0];
    cBlockFlags mFlags;                    // +0xdc8

    bool CanShowAbilities();               // 0x44c030
    void GetKey(cSPEditorVehicleAbilities::Key* key, int a, int b);   // 0x438f20
    const BoundingBox& GetBBox(BoundingBox* tmp, int a, int b, int c); // 0x44ae00
    void SetSelected(int);                 // 0x43a830
    __forceinline void OnDeselect() { ((::mig_0043e2b0::cEditorBlock*)this)->OnDeselect(); }                     // 0x43e2b0
    uint32_t GetHandleIndex(struct cSPEditorHandle_s0057_3520* h);   // 0x43c3d0
    void SetHandleState(uint32_t idx, int a);             // 0x43e7e0
    void SetActiveHandle(uint32_t idx);                   // 0x43e760
};
}
namespace SP {
struct cSPEditorHandle_s0057_3520 {
    virtual int AddRef();                         // +0x00
    virtual int Release();                        // +0x04 0x0051e380
    PV
    virtual cSPEditorHandle_s0057_3520* Cast(uint32_t id);   // +0x0c
    virtual uint32_t GetType();                   // +0x10
    PV4 PV2 PV
    virtual void SetState(int state, int b);      // +0x30
    cEditorBlock* GetBlock();                     // 0x47e6c0
};
}
namespace SP {
struct cSPEditorHandleDeform_s0057_3520 : cSPEditorHandle_s0057_3520 {};
}
namespace SP {
struct cSPUIPropertyLayout {
    void Setup(cSPEditorVehicleAbilities::Key* key, IObject* abilities, struct IOwner* owner, int a, int b, int c);   // 0x5ed750
    void SetMode(int m);                          // 0x5ed320
    void Hide();                                  // 0x5ed6c0
};
}
namespace SP {
struct cPropertyLayoutMgr { cSPUIPropertyLayout* GetLayout(); };   // 0x801920
}
namespace SP {
}
namespace SP {
struct IWindow {
    PV8 PV4 PV
    virtual const RectF& GetArea();               // +0x34
};
}
namespace SP {
struct IWindowManager_s0057_3520 {
    PV
    virtual IWindow* GetMainWindow();             // +0x04
};
}
namespace SP {
__forceinline IWindowManager_s0057_3520* WindowManager_s0057_3520() { return (IWindowManager_s0057_3520*)SP::WindowManager(); }   // 0x0067caa0
}
namespace SP {
struct cViewer_s0057_3520 { };   // 0x7c4510
}
namespace SP {
struct IApp {
    PV16 PV4 PV2
    virtual cViewer_s0057_3520* GetViewer();                 // +0x58
};
}
namespace SP { class cIApp; cIApp* App(); }
namespace SP {
cIApp* App();
}
namespace SP {
EA::Messaging::Server* MessageServer();   // 0x0067dcc0
}
namespace SP {
struct HandlerRegistration_s0057_3520 {
    EA::Messaging::Server* mpServer;
    EA::Messaging::IHandler* mpHandler;
    const uint32_t* mpIds;
    uint32_t mnCount;
    int mnPriority;
    inline void Register(EA::Messaging::Server* server, EA::Messaging::IHandler* handler, const uint32_t* ids, uint32_t count) {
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
}
namespace SP {
struct IPlayMode {
    PV4 PV2
    virtual bool OnMouseMove(float x, float y, uint32_t state);   // +0x18
};
}
namespace SP {
struct ISkinManager {
    PV4 PV2 PV
    virtual bool OnMouseMove(float x, float y, uint32_t state);   // +0x1c
    PV2
    virtual cEditorBlock* GetBlock();                             // +0x28
};
}
namespace SP {
struct IOwner {
    PV
    virtual uint32_t GetId(int);                                  // +0x04
    virtual void SetKey(cSPEditorVehicleAbilities::Key* key);     // +0x08
};
}
namespace SP {
struct IAppModeCheck {
    PV8 PV
    virtual bool IsActive();                                      // +0x24
};
}
namespace SP {
}
namespace SP {
struct cPaletteUI_s0057_3520 {
    __forceinline bool IsActive();                 // 0x5dc450
    void SetVisible(bool b);         // 0x5dd090
    void Refresh(bool b, int c);     // 0x5de690
};
}
__forceinline bool SP::cPaletteUI_s0057_3520::IsActive() { return ((::cPaletteUI_s005d_c450*)this)->::cPaletteUI_s005d_c450::IsActive(); }
namespace SP {
struct cUIManager_s0057_3520 { void SetMode(bool a, int b); };   // 0x67c420
}
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP {
__forceinline cUIManager_s0057_3520* UIManager_s0057_3520() { return (cUIManager_s0057_3520*)::SP::HintManager(); }                             // 0x67cac0
}
namespace SP {
struct cModel { char pad0[0xc]; uint32_t mKey[3]; char pad18[0x58 - 0x18]; uint32_t mType; __forceinline void SetLocked(bool b) { ((::cModel_s004a_dba0*)this)->SetLocked(b); } void SetDirty(int); };   // 0x4adba0 / 0x4adfc0
}
namespace SP {
struct cPartsPalette { __forceinline void Refresh(int a, int b) { ((::SP::EditorBlock*)this)->SetPartActive((::SP::cSPEditorBlockPart*)a, b != 0); } void Update(); };   // 0x43cfc0 / 0x43cad0
}
namespace SP {
struct cBlockRef {
    cEditorBlock* mpObject;
    cBlockRef& operator=(cEditorBlock* p);    // 0x4b09b0
};
}
namespace SP {
struct cHint { };              // 0x5cc690
}
namespace SP {
struct cSymmetry_s0057_3520 { __forceinline bool IsReady(); };       // 0x5ca920
}
__forceinline bool SP::cSymmetry_s0057_3520::IsReady() { return ((SP::cSPPaletteUI_s005c_a070*)this)->SP::cSPPaletteUI_s005c_a070::IsPaintByNumber(); }
namespace SP {
struct cUndo { bool Raycast(int a, Vector3 origin, Vector3 dir, Vector3* hitPos, Vector3* hitNormal, int b, int c); };   // 0x4c4a30
}
namespace SP {
struct cLimitsData_s0057_3520 { char pad0[0x6d]; bool mbOverLimit; };
}
namespace SP {
struct cAssetMgr { IObject* Find(uint32_t key, int flags); };   // 0x45ae10
}
namespace SP {
__forceinline cAssetMgr* AssetManager() { return (cAssetMgr*)::SP::EditorEffects(); }                                     // 0x401050
}
namespace SP {
struct cRolloverInfo { char pad0[0x144]; uint32_t mId; };
}
namespace SP {
struct cEditorState {
    char pad0[8];
    uint32_t mOwnerId;      // +0x08
    int mEditorMode;        // +0x0c
    uint32_t mRolloverId;   // +0x10
    bool mbFlagA;           // +0x14
    bool mbFlagB;           // +0x15
};
}
namespace SP {
struct EffectEntry;
}
namespace SP {
struct EffectEntry {        // 0x30 bytes
    uint32_t mId;
    float mDelay;           // +0x04
    float mSize;            // +0x08
    char pad0c[0x1a - 0x0c];
    bool mbActive;          // +0x1a
    bool mbScaleA;          // +0x1b
    bool mbScaleB;          // +0x1c
    char pad1d[0x20 - 0x1d];
    float mBaseSize;        // +0x20
    float mScale;           // +0x24
    char pad28[8];
};
}
namespace SP {
__forceinline bool __cdecl IsSameAssembly(cEditorBlock* a, cEditorBlock* b) { return ::SP::EditorUtils::AreInSameLimb((SP::cSPEditorBlock_s004a_5970*)a, (SP::cSPEditorBlock_s004a_5970*)b); }   // 0x4a60a0
}
namespace SP {
}
namespace SP {
__forceinline void __cdecl PlayEditorEvent(uint32_t id) { ::KillSeti((int)id); }                       // 0x4a88d0
}
namespace SP {
void __cdecl ProjectToScreen(const Vector3& pt, float& x, float& y);   // 0x4a3760
}
namespace SP {
namespace cSPUISpace {
 __forceinline void RecordEvent2(uint32_t id, void* owner) { ::RecordEvent2(id, (unsigned int)owner); } 
}
}
namespace SP {
cSPEditorHandleDeform_s0057_3520* __cdecl interface_cast_deform(EA::AutoRefCount<cSPEditorHandle_s0057_3520>* p);   // 0x572770
}
__forceinline void __cdecl PostSoundMessage(const void* obj, uint32_t value);   // 0x572020
namespace SP {
struct cAppModeBase0 {
    virtual ~cAppModeBase0();
    char pad04[0xc];
};
}
namespace SP {
class cAppModeEditorBase_s0057_3520 : public cAppModeBase0, public EA::Messaging::IHandler {
public:
    char pad14[0x28 - 0x14];
    float mMouseX;                   // +0x28
    float mMouseY;                   // +0x2c
    uint32_t mMouseState;            // +0x30
    int mMouseButton;                // +0x34
    bool mbMouseMoved;               // +0x38
    char pad39[3];
    uint32_t mStateFlags;            // +0x3c
    char pad40[0x70 - 0x40];
    float mHintTimer;                // +0x70
    char pad74[4];
    cPaletteUI_s0057_3520* mpPalette;           // +0x78
    IPlayMode* mpPlayMode;           // +0x7c
    char pad80[4];
    ICollider_s0057_3520* mpCollider;           // +0x84
    char pad88[0x98 - 0x88];
    cModel* mpModel;                 // +0x98
    char pad9c[0xc0 - 0x9c];
    int mMouseDownX;                 // +0xc0
    int mMouseDownY;                 // +0xc4
    char padc8[4];
    cBlockRef mActiveBlock;          // +0xcc
    cBlockRef mBlockRefD0;           // +0xd0
    cPartsPalette* mpPartsPalette;   // +0xd4
    char padd8[0xe4 - 0xd8];
    cSPEditorHandle_s0057_3520* mpRolloverHandle;   // +0xe4
    char pade8[0xf4 - 0xe8];
    cSPEditorHandle_s0057_3520* mpPendingHandle;    // +0xf4
    char padf8[0x140 - 0xf8];
    bool mbHandleSnap;               // +0x140
    bool mbDeformActive;             // +0x141
    char pad142[0x148 - 0x142];
    ISkinManager* mpSkinManager;     // +0x148
    char pad14c[4];
    cUndo* mpUndo;                   // +0x150
    char pad154[0x1a0 - 0x154];
    int mbHasAsset;                  // +0x1a0
    char pad1a4[0x1cc - 0x1a4];
    cLimitsData_s0057_3520* mpLimits;           // +0x1cc
    char pad1d0[0x20c - 0x1d0];
    uint16_t mLayoutFlags;           // +0x20c
    char pad20e[0x2a0 - 0x20e];
    cRolloverInfo* mpRolloverInfo;   // +0x2a0
    char pad2a4[0x2b3 - 0x2a4];
    bool mbSkipMouseMove;            // +0x2b3
    bool mbClickCandidate;           // +0x2b4
    char pad2b5[0x2f1 - 0x2b5];
    bool mbHideRollover;             // +0x2f1
    char pad2f2[0x31c - 0x2f2];
    int mEditorMode;                 // +0x31c
    uint32_t* mIdsBegin;             // +0x320
    uint32_t* mIdsEnd;               // +0x324
    char pad328[0x36c - 0x328];
    EffectEntry* mEffectsBegin;      // +0x36c
    EffectEntry* mEffectsEnd;        // +0x370
    char pad374[0x385 - 0x374];
    bool mbCursorSet;                // +0x385
    char pad386[0x397 - 0x386];
    bool mbInputLocked;              // +0x397
    bool mbHasActiveBlock;           // +0x398
    char pad399[0x3b0 - 0x399];
    int mActiveHandle;               // +0x3b0
    int mLastHandle;                 // +0x3b4
    char pad3b8[0x3c4 - 0x3b8];
    cSymmetry_s0057_3520* mpSymmetry;           // +0x3c4
    char pad3c8[0x434 - 0x3c8];
    IOwner* mpOwner;                 // +0x434
    char pad438[0x470 - 0x438];
    bool mbModelLocked;              // +0x470
    char pad471[0x498 - 0x471];
    cHint* mpHint;                   // +0x498
    char pad49c[0x4b2 - 0x49c];
    bool mbFlag4B2;                  // +0x4b2
    bool mbFlag4B3;                  // +0x4b3
    char pad4b4[0x5a8 - 0x4b4];
    EA::Stopwatch_s0057_3520 mStopwatch;        // +0x5a8
    char pad5c0[0x5e8 - 0x5c0];
    HandlerRegistration_s0057_3520 mRegistration;   // +0x5e8

    inline void PostDone(void* data) { MessageServer()->MessageSend(0x73e46f6, data, 0); }
    inline void PostModelChanged(cModel* model) { MessageServer()->MessageSend(0x73e46f6, model->mKey, 0); }
    void ShowBlockAbilities(cEditorBlock* block);
    void SetModelLocked(bool locked);
    bool OnMouseMove(float x, float y, uint32_t state);  // 0x005737d0 (SP::cAppModeEditorBase::OnMouseMove)
    bool IsOverLimit();
    void UpdateHint();
    cEditorBlock* GetSelectableBlock();
    bool IsMousedOverModel(float x, float y);  // 0x00573a60 (SP::cAppModeEditorBase::IsMousedOverModel)
    void SetActiveBlock(cEditorBlock* block, int handle);
    void SetRolloverHandle(cSPEditorHandle_s0057_3520* handle, int unused);  // 0x00573d70 (SP::cAppModeEditorBase::SetRolloverHandle)
    void SetAsset(uint32_t key);
    void SetPaletteVisible(bool visible);
    void OnEnter();
    void GetState(cEditorState* state);
    bool HasId(uint32_t id);
    void EmitEmotion(uint32_t type, int param, float scale, float bonus);
    bool HasEffect(uint32_t id);
};
}
namespace SP {
static const uint32_t kEditorMessageIds[] = { 0x68cd252 };
}
// ---- items of slice s00573520 end

// ---- items of slice s005744b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable:4035)
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    ResourceKey() : instanceID(0), typeID(0), groupID(0) {}
};
// 0x0057af00 and 0x00591fa0 have gotos, so their text stays as on main, with these names:
typedef Vector3 Vector3_s0057_af00;
typedef Vector3 Vector3_s0059_1fa0;
typedef ResourceKey ResourceKey_s0059_1fa0;
bool GetCreatorType(const ResourceKey* key);   // 0x00641900
struct BoundingBox_s0057_44b0 { Vector3 lower; Vector3 upper; };
namespace eastl {
template <typename T> inline const T& max(const T& a, const T& b) { return (a < b) ? b : a; }
}
namespace EA {
template <typename T>
struct AutoRefCount_s0057_44b0 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace EA {
namespace Random {
struct RandomLinearCongruential_s0057_44b0 { };
}
}

class Property_s0057_27b0 {
public:
    uint32_t mValue[4];
    uint8_t  mnFlags;       // +0x10 (0x30 = value stored out of line)
    uint8_t  pad11;
    uint16_t mnType;        // +0x12 (0x0d = float)
    __forceinline const float* GetFloat() const { return (const float*)((const EA::Variant*)this)->Variant::GetFloat(); }                          // 0x0041ea70
    const float* GetValueFloat() const { return (mnFlags & 0x30) ? *(const float* const*)this : (const float*)this; }
    const float* GetFloatValue() const;                     // 0x005727e0
    const uint32_t* GetUInt32Value() const;                 // 0x005727b0
};
namespace SP {
class cPropertyList_s0057_44b0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool GetPropertyAlloc(uint32_t id, Property_s0057_27b0*& out);          // +0x20
    virtual bool GetProperty(uint32_t id, Property_s0057_27b0*& out);               // +0x24
    bool GetBool(uint32_t id);                                           // 0x006a25a0
};
}
namespace SP {
}
namespace SP {
inline float GetPropertyFloat(cPropertyList_s0057_44b0* list, uint32_t id, float defaultValue)
{
    float value = defaultValue;
    Property_s0057_27b0* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xd)
        value = *prop->GetFloat();
    return value;
}
}
namespace SP {
inline float GetPropertyValueFloat(cPropertyList_s0057_44b0* list, uint32_t id, float defaultValue)
{
    float value = defaultValue;
    Property_s0057_27b0* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xd)
        value = *prop->GetValueFloat();
    return value;
}
}
namespace SP {
__forceinline bool GetPropertyAsKeyInstance(cPropertyList_s0057_44b0* list, uint32_t id, uint32_t* out) { return ::SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)list, id, out); }                   // 0x006a12a0
}
namespace SP {
bool GetPropertyArrayKey(cPropertyList_s0057_44b0* list, uint32_t id, int* count, ResourceKey** keys);       // 0x006a0ae0
}
namespace SP {
class cPropertyListManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual cPropertyList_s0057_44b0* GetPropertyList(uint32_t instanceID, uint32_t groupID);   // +0x58
};
}
namespace SP {
cPropertyListManager* PropManager();                                     // 0x00401010
}
namespace SP {
struct D_0043f4d0 {
    char pad0[0xc];
    cPropertyList_s0057_44b0* mpPropList;      // +0x0c
    char pad10[0xc];
    uint32_t mInstanceID;           // +0x1c
    uint32_t mGroupID;              // +0x20
    char pad24[0x1d8 - 0x24];
    float mCost;                    // +0x1d8
    char pad1dc[4];
    float mMinScale;                // +0x1e0
    float mMaxScale;                // +0x1e4
    char pad1e8[0x33c - 0x1e8];
    uint32_t mSoundData;            // +0x33c
    char pad340[0x5e4 - 0x340];
    uint32_t mPrice;                // +0x5e4
    char pad5e8[0xdc8 - 0x5e8];
    uint32_t mFlags;                // +0xdc8 (bit 7: paint, bit 11: limb)
    bool IsFlagSet(int bit) const { return (mFlags >> bit) & 1; }
    float GetPartScale();                                               // 0x0043f250
    float GetPartScaleFactor();                                         // 0x0043f4d0
};
}
namespace SP {
float GetPaintScore(D_0043f4d0* block);                             // 0x004a5c40
}
namespace SP {
struct cSPEditorModel_s0057_44b0 {
    char pad0[0xc];
    ResourceKey mKey;               // +0x0c
    int GetBlockCount();                                                // 0x004accf0
    D_0043f4d0* GetBlock(int i);                                    // 0x004accb0
    __forceinline void GetComplexity(int* blocks, int* legs, int* colors, float* cost, int* bones);   // 0x004acd20
    void GetBoundingBox(BoundingBox_s0057_44b0* box, int flags);                   // 0x004ad550
};
}
namespace SP {
namespace EditorUtils {
 __forceinline bool GetCreatorType(const ResourceKey* key) { return ::GetCreatorType(key); }   // 0x00641900
}
}
namespace SP {
class cViewer_s0057_44b0 {
public:
    __forceinline void GetCameraLocationInfo(Vector3* pos, Vector3* dir, int a, int b) { ((const SP::cViewer*)this)->SP::cViewer::GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)dir, (cSPVector3*)a, (cSPVector3*)b); }   // 0x007c3d30
    void GetCameraTransform(Vector3* a, Vector3* b);                         // 0x007c4900
};
}
namespace SP {
class cCameraManager_s0057_44b0;
}
namespace SP {
class cCameraList {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual class cCreatureCameraBase_s0062_4fb0* GetCamera(uint32_t id);              // +0x0c
    __forceinline void GetCameraValues(float* a, float* b, float* c, Vector3* v) { ((Cam*)this)->Cam::ComputeView(a, b, c, (float*)v); }        // 0x005a2260
};
}
namespace SP {
class cCreatureCameraBase_s0062_4fb0 {
public:
    void SetCreature(void* creature);                                       // 0x00627060
    void SetInitialCameraValues(float a, float b, float c, const Vector3& v); // 0x00626b50
    void SetHeightCallback(void* cb, void* data);                         // 0x00625350
};
}
namespace SP {
class cCameraManager_s0057_44b0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void SetActiveCameraID(uint32_t id);                            // +0x34
    virtual cCameraList* GetCameras();                                      // +0x38
};
}
namespace SP {
class cIApp_s0057_44b0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual cCameraManager_s0057_44b0* GetCameraManager();                             // +0x50
    virtual void v54();
    virtual cViewer_s0057_44b0* GetViewer();                                           // +0x58
};
}
namespace SP { class cIApp; cIApp* App(); }
namespace SP {
__forceinline cIApp_s0057_44b0* App_s0057_44b0() { return (cIApp_s0057_44b0*)::SP::App(); }                                                               // 0x0067dd10
}
namespace SP {
class cIModelWorld_s0057_44b0 {
public:
    virtual void v00();
    // slots 1..0x46 are placeholders
#define PH(n) virtual void ph##n();
    PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14)
    PH(15) PH(16) PH(17) PH(18) PH(19) PH(20) PH(21) PH(22) PH(23) PH(24) PH(25) PH(26) PH(27)
    PH(28) PH(29) PH(30) PH(31) PH(32) PH(33) PH(34) PH(35) PH(36) PH(37) PH(38) PH(39) PH(40)
    PH(41) PH(42) PH(43) PH(44) PH(45) PH(46) PH(47) PH(48) PH(49) PH(50) PH(51) PH(52) PH(53)
    PH(54) PH(55) PH(56) PH(57) PH(58) PH(59) PH(60) PH(61) PH(62) PH(63) PH(64) PH(65) PH(66)
    PH(67) PH(68) PH(69) PH(70)
    virtual void SetModelGroups(eastl::bitset<64>* include, eastl::bitset<64>* exclude, int flags);  // +0x11c
    PH(72) PH(73) PH(74) PH(75) PH(76) PH(77) PH(78) PH(79)
    virtual void SetLightingWorld(void* lighting);                           // +0x140
    virtual void* CreateLightingWorld(int a, int b, int c);                  // +0x144
#undef PH
};
}
namespace SP {
class cModelManager_s0057_44b0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual uint32_t GetModelGroup(uint32_t id, int create);                 // +0x28
};
}
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
namespace SP {
__forceinline cModelManager_s0057_44b0* ModelManager_s0057_44b0() { return (cModelManager_s0057_44b0*)::SP::ModelManager(); }                                              // 0x0067dd80
}
namespace SP {
class cSPEditorResourceFactory_s0057_44b0 { public: __forceinline int Flush(bool b) { return (int)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)b); } };              // 0x004c49e0
}
namespace SP {
class cSPEditorAnimatedCreatureManager_s0057_44b0 { public: void* GetCreature(cViewer_s0057_44b0* viewer); };   // 0x0059ca70
}
namespace SP {
class cEditorLaunchData { public: char pad[0x1c]; int mSelectedIndex; };
}
namespace SP {
class cSPEditorBudget_s0057_44b0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void SetRemaining(int type, int amount);                         // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void PurchaseBlock(D_0043f4d0* block, int flags);            // +0x38
};
}
namespace SP {
class cSPEditorUIPanel { public: bool IsActive(); };                         // 0x005ca920
}
namespace SP {
class cSPEditorUI_s0057_44b0 {
public:
    __forceinline char GetMode();                                                          // 0x005dc450
    void SetModeEnabled(int b);                                              // 0x005dd090
    void Refresh(int a, int b);                                              // 0x005de690
};
}
__forceinline char SP::cSPEditorUI_s0057_44b0::GetMode() { return ((::cPaletteUI_s005d_c450*)this)->::cPaletteUI_s005d_c450::IsActive(); }
namespace SP {
class cWindowManager {
public:
    void HideWindow(uint32_t id);                                            // 0x0045b000
    int  IsWindowOpen(uint32_t id);                                          // 0x0045b210
    void OpenWindow(uint32_t id, int b);                                     // 0x0045ae10
    void CloseWindow(uint32_t id);                                           // 0x0045afc0
};
}
namespace SP {
__forceinline cWindowManager* WindowManager_s0057_44b0() { return (cWindowManager*)::SP::EditorEffects(); }                                             // 0x00401050
}
namespace SP {
class cGameView {
public:
    void SetFlags(int a, int b);                                             // 0x0067c420
    void AddLayer(ResourceKey key, void* handler, int a, float x, float y, float z, int b, int c);  // 0x0067aaf0
};
}
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP {
__forceinline cGameView* GameViewA() { return (cGameView*)::SP::HintManager(); }                                                      // 0x0067cac0
}
namespace SP {
extern "C" cGameView* CursorManager_0067caf0() throw(...);                                                      // 0x0067caf0
}
namespace SP {
struct cLocalObject {
    uint32_t mData[4];
    void Release();                                                          // 0x0093a2e0
    void Close() { ((EA::Stopwatch*)this)->Stop(); mData[0] = 0; mData[1] = 0; mData[2] = 0; mData[3] = 0; }
};
}
namespace SP {
class LaunchModeOps {
public:
    char pad0[0x20];
    cIApp_s0057_44b0* mApp;                                    // +0x20
    EA::AutoRefCount_s0057_44b0<cPropertyList_s0057_44b0> mCurrentConfigProperties;   // +0x24
    char pad28[0x78 - 0x28];
    EA::AutoRefCount_s0057_44b0<cSPEditorUI_s0057_44b0> mUI;              // +0x78
    char pad7c[0x98 - 0x7c];
    EA::AutoRefCount_s0057_44b0<cSPEditorModel_s0057_44b0> mEditorSaveModel;   // +0x98
    char pad9c[0x150 - 0x9c];
    cSPEditorResourceFactory_s0057_44b0* mSaveLoadFactory;     // +0x150
    char pad154[0x1cc - 0x154];
    cEditorLaunchData* mLaunchData;                 // +0x1cc
    char pad1d0[0x2d8 - 0x1d0];
    uint32_t mBudgetFlags;                          // +0x2d8
    int mBlockLimit;                                // +0x2dc
    int mLimbLimit;                                 // +0x2e0
    int mPaintLimit;                                // +0x2e4
    int mBoneLimit;                                 // +0x2e8
    float mCostLimit;                               // +0x2ec
    bool mUnk2f0;
    bool mIsCreatureEditor;                         // +0x2f1
    char pad2f2[0x31c - 0x2f2];
    int mEditorMode;                                // +0x31c
    char pad320[0x360 - 0x320];
    cSPEditorAnimatedCreatureManager_s0057_44b0* mAnimCreatureManager;   // +0x360
    cViewer_s0057_44b0* mShadowViewer;                         // +0x364
    char pad368[0x3c4 - 0x368];
    cSPEditorUIPanel* mPanel;                       // +0x3c4
    char pad3c8[0x434 - 0x3c8];
    EA::AutoRefCount_s0057_44b0<cSPEditorBudget_s0057_44b0> mBudget;      // +0x434
    char pad438[0x4b0 - 0x438];
    bool mUnk4b0;                                   // +0x4b0
    char pad4b1[6];
    bool mUnk4b7;                                   // +0x4b7
    char pad4b8[8];
    uint32_t mCurrentSoundId;                       // +0x4c0
    uint32_t mCurrentInstanceId;                    // +0x4c4
    char pad4c8[4];
    int mRandomBackground;                          // +0x4cc
    char pad4d0[0x5a8 - 0x4d0];
    cLocalObject mLocal;                            // +0x5a8
    char pad5b8[0x5e8 - 0x5b8];
    uint32_t mHandler[5];                           // +0x5e8 (AutoHandler)

    void ShowBudgetWindows(int keepClosed);
    int GetLaunchSelectedIndex();
    void* GetCurrentCameraContext();
    float GetBudgetFraction();
    void PurchaseBlock(D_0043f4d0* block);  // 0x00574850 (SP::cAppModeEditorBase::PurchaseBlock)
    ResourceKey GetRandomBackground();
    ResourceKey GetNextBackground();
    int FlushFactory(cSPEditorResourceFactory_s0057_44b0* factory);
    void SwitchToPlayModeCamera();  // 0x00574a60 (SP::cAppModeEditorBase::SwitchToPlayModeCamera)
    int ScoreCreatureForZCorp();  // 0x00574b40 (SP::cAppModeEditorBase::ScoreCreatureForZCorp)
    int CanPublish();
    void SetupThumbnailModelWorld(cIModelWorld_s0057_44b0* world, bool isAnimated);
    void UpdateModelSounds(float deltaTime);  // 0x00574f30 (SP::cAppModeEditorBase::UpdateModelSounds)
    void ExitEditorUI();
    static void SetupGameViewLayers();
};
}
namespace SP {
}
namespace EA {
namespace Messaging {
__forceinline void RemoveHandler(uint32_t h, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00571db0
}
}
namespace EA {
namespace Audio {
class IAudioSystem {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint32_t CreateInstance();                                       // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void BeginMessage(uint32_t id);                                  // +0x38
    virtual void v3c();
    virtual void AddParam(uint32_t id, uint32_t value);                      // +0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void SendMessage();                                              // +0x58
};
}
}
namespace EA {
namespace Audio {
inline IAudioSystem* GetSystemAT_s0057_44b0() { return (IAudioSystem*)GetSystemAT(); }                                                 // 0x00a206f0
}
}
extern "C" void Start3dSoundByName_00571f80(uint32_t soundId, uint32_t instanceId, float x, float y, float z) throw(...);   // 0x00571f80
// FloorToInt: the vetted SseFloorToInt in sse_helpers.h

struct cDefaultLayerHandler {
    virtual void Handle();
};
extern "C" ResourceKey kLayerKeyA;   // 0x0150d090
extern "C" ResourceKey kLayerKeyB;   // 0x0150d09c
// ---- items of slice s005744b0 end

// ---- items of slice s00576140 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
void operator delete(void* p);                                              // 0x00f47380
namespace EA {
template <typename T>
struct AutoRefCount_s0057_6140 {
    T* mpObject;
    AutoRefCount_s0057_6140() : mpObject(0) {}
    AutoRefCount_s0057_6140(const AutoRefCount_s0057_6140& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRefCount_s0057_6140& operator=(T* p)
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
    AutoRefCount_s0057_6140& operator=(const AutoRefCount_s0057_6140& x);
};
}
namespace EA {
struct RefCountTemplate_s0057_6140 {
    virtual ~RefCountTemplate_s0057_6140();
    int mnRefCount;
    int Release()
    {
        int n = mnRefCount - 1;
        mnRefCount = n;
        if (n == 0) {
            mnRefCount = 1;
            delete this;
        }
        return n;
    }
};
}
namespace eastl {
template <typename T> inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
}
namespace eastl {
struct allocator_s0057_6140 {
    allocator_s0057_6140(const char* = 0) {}
};
}
namespace eastl {
template <typename T, typename Allocator = allocator_s0057_6140>
class basic_string_s0057_6140 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    explicit basic_string_s0057_6140(const Allocator& a);
    static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2);
};
}
class IRefCounted {
public:
    virtual void Destroy();
    virtual int AddRef();
    virtual int Release();
};
class IReleasable {
public:
    virtual void v00();
    virtual int Release();
};
class cObjectOwner;
struct cOwnedObject {
    cObjectOwner* mpOwner;      // +0x00
    uint32_t mFlags;            // +0x04 (bit 31: owner-allocated)
    char pad8[0x40 - 8];
    int mRefCount;              // +0x40
    inline void RemoveReference();
};
class cObjectOwner {
public:
#define PH(n) virtual void ph##n();
    PH(0) PH(1) PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14)
    PH(15) PH(16) PH(17) PH(18) PH(19) PH(20) PH(21) PH(22) PH(23) PH(24) PH(25) PH(26) PH(27)
    PH(28) PH(29) PH(30) PH(31) PH(32) PH(33) PH(34) PH(35) PH(36) PH(37) PH(38) PH(39) PH(40)
    PH(41) PH(42) PH(43) PH(44) PH(45) PH(46) PH(47) PH(48) PH(49) PH(50) PH(51) PH(52) PH(53)
    PH(54) PH(55) PH(56) PH(57) PH(58) PH(59) PH(60) PH(61) PH(62) PH(63) PH(64) PH(65) PH(66)
    PH(67) PH(68) PH(69) PH(70) PH(71) PH(72) PH(73) PH(74) PH(75) PH(76) PH(77) PH(78) PH(79)
    PH(80) PH(81) PH(82) PH(83) PH(84) PH(85) PH(86) PH(87) PH(88) PH(89) PH(90) PH(91)
#undef PH
    virtual void FreeObject(cOwnedObject* obj, bool ownerAllocated);        // +0x170
};
inline void cOwnedObject::RemoveReference()
{
    if (mRefCount > 1)
        --mRefCount;
    else
        mpOwner->FreeObject(this, (mFlags >> 31) & 1);
}
struct cOwnedObjectPtr {
    cOwnedObject* mpObject;
    ~cOwnedObjectPtr();
    cOwnedObjectPtr& operator=(cOwnedObject* p)
    {
        if (mpObject) {
            cOwnedObject* old = mpObject;
            mpObject = p;
            old->RemoveReference();
        }
        return *this;
    }
};
struct cRefBase0 { virtual void Base0Fn(); };
struct cRefCountedModel : cRefBase0, EA::RefCountTemplate_s0057_6140 {};
struct cRefCountedModelPtr {
    cRefCountedModel* mpObject;
    cRefCountedModelPtr& Reset();
    void operator=(int)
    {
        if (mpObject) {
            cRefCountedModel* p = mpObject;
            mpObject = 0;
            p->Release();
        }
    }
};
namespace EA {
namespace IO {
class IStream_s0057_6140;
}
}
namespace EA {
namespace IO {
__forceinline bool WriteUint32(IStream_s0057_6140* s, const uint32_t* p, size_t n, int endian) { return ::EA::IO::WriteUint32((EA::IO::IStream*)s, p, n, endian); }     // 0x0093aa70
}
}
namespace EA {
namespace IO {
}
}
namespace EA {
namespace IO {
__forceinline bool WriteBool8(IStream_s0057_6140* s, const bool* p, size_t n) { return ::EA::IO::StreamWrite((EA::IO::IStream*)s, (void const*)p, n); }                       // 0x0093a9a0
}
}
class cStreamProvider {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream_s0057_6140* GetStream();                                   // +0x18
};
class cSerializer {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void EndBlock();                                                // +0x1c
    virtual cStreamProvider* GetProvider();                                 // +0x20
};
struct cEditorSnapshot {
    int mId;
    float mValues[5];
    bool mFlags[5];
    float mExtra[3];
    int mLast;

    cEditorSnapshot(const cEditorSnapshot& x) { Copy(x); }
    cEditorSnapshot& operator=(const cEditorSnapshot& x);
    __forceinline void Copy(const cEditorSnapshot& x)
    {
        mId = x.mId;
        mValues[0] = x.mValues[0]; mValues[1] = x.mValues[1]; mValues[2] = x.mValues[2];
        mValues[3] = x.mValues[3]; mValues[4] = x.mValues[4];
        mFlags[0] = x.mFlags[0]; mFlags[1] = x.mFlags[1]; mFlags[2] = x.mFlags[2];
        mFlags[3] = x.mFlags[3]; mFlags[4] = x.mFlags[4];
        mExtra[0] = x.mExtra[0]; mExtra[1] = x.mExtra[1]; mExtra[2] = x.mExtra[2];
        mLast = x.mLast;
    }
};
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& x);                                              // 0x0041cb40
};
Matrix3& MakeRotation(Matrix3& out, const Vector3& axis, float angle);    // 0x00453b20
struct BoundingBox_s0057_6140 {
    Vector3 lower;
    Vector3 upper;
    BoundingBox_s0057_6140();
};
namespace SP {
class cCheatManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void RemoveCheat(const char* name);                              // +0x1c
};
}
namespace SP { class cICheatManager; cICheatManager* CheatManager(); }
namespace SP {
cICheatManager* CheatManager();                                               // 0x0067de20
}
namespace SP {
class cMessageServer {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void RemoveListener(void* listener, uint32_t messageID, int priority);   // +0x2c
};
}
namespace SP {
__forceinline cMessageServer* MessageServer_s0057_6140() { return (cMessageServer*)::SP::MessageServer(); }                                             // 0x0067dcc0
}
namespace SP {
class cModelManager_s0057_6140 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void ReleaseModels(uint32_t groupID);                            // +0x18
};
}
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
namespace SP {
__forceinline cModelManager_s0057_6140* ModelManager_s0057_6140() { return (cModelManager_s0057_6140*)::SP::ModelManager(); }                                               // 0x0067dd80
}
namespace SP {
class cEffectsManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void ReleaseEffects(uint32_t groupID);                           // +0x50
};
}
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
namespace SP {
EA::Swarm::cIEffectsManager* EffectsManager();                                           // 0x0067ddd0
}
namespace SP {
class cSaveRecord {
public:
    virtual void v00(); virtual void v04();
    virtual int Release();                                                   // +0x08
    virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual class cSaveStream* GetStream();                                  // +0x18
    virtual void v1c(); virtual void v20();
    virtual void Close();                                                    // +0x24
};
}
namespace SP {
class cSaveStream {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void Write(const void* data, uint32_t size);                     // +0x38
};
}
namespace SP {
class cSaveArea {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual bool OpenRecord(const ResourceKey& key, EA::AutoRefCount_s0057_6140<cSaveRecord>* record, int access, int disposition, int a, int b);   // +0x34
};
}
void* SP_GetSaveArea(unsigned int);
namespace SP {
__forceinline cSaveArea* GetSaveArea(const char* name) { return (cSaveArea*)::SP_GetSaveArea((unsigned int)name); }                                    // 0x006b1f90
}
namespace SP {
class cSPEditorModel_s0057_6140 {
public:
    char pad0[0x58];
    int mModelType;                                                          // +0x58
    void ClearModel();                                                       // 0x004ad330
};
}
namespace SP {
struct cSPEditorModelRef : cRefCountedModel {};
}
namespace SP {
class cSPEditorPhysicsWorld_s0057_6140 : public EA::RefCountTemplate_s0057_6140 {
public:
    void Clear();                                                            // 0x004b9140
};
}
namespace SP {
class cViewer_s0057_6140 {
public:
    ~cViewer_s0057_6140();                                                              // 0x007c4000
    void Shutdown();                                                         // 0x007c3ba0
};
}
namespace SP {
class cEditorLaunchData_s0057_6140 {
public:
    char pad0[0xc];
    int mEditorID;                                                           // +0x0c
    char pad10[0x6e - 0x10];
    bool mbShowBackground;                                                   // +0x6e
};
}
namespace SP {
class cSPEditorBudget_s0057_6140 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void AddDNA(int a, int amount);                                  // +0x20
};
}
namespace SP {
class cIAppMode_s0057_6140 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Deactivate();                                               // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual uint32_t GetEditorID();                                          // +0x44
};
}
namespace SP {
class cAppModeEditorBase_s0057_6140 : public cIAppMode_s0057_6140 {
public:
    char pad4[0x10 - 4];
    uint32_t mMessageListener;                                               // +0x10 (listener base)
    char pad14[0x1c - 0x14];
    uint32_t mLayerHandler;                                                  // +0x1c (layer base)
    void* mApp;                                                              // +0x20
    char pad24[0x84 - 0x24];
    IReleasable* mSaveModelWorld;                                            // +0x84
    IReleasable* mBackgroundModelWorld;                                      // +0x88
    IReleasable* mModelWorld;                                                // +0x8c
    cSPEditorPhysicsWorld_s0057_6140* mPhysicsWorld;                                    // +0x90
    IReleasable* mEffectsWorld;                                              // +0x94
    cRefCountedModelPtr mEditorSaveModel;                                    // +0x98
    cSPEditorModelRef* mEditorModel;                                         // +0x9c
    cOwnedObjectPtr mPedestalModel;                                          // +0xa0
    char pada4[4];
    cOwnedObjectPtr mTestEnvironmentModel;                                   // +0xa8
    cOwnedObjectPtr mBackgroundModel;                                        // +0xac
    char padb0[0x15c - 0xb0];
    EA::AutoRefCount_s0057_6140<IRefCounted> mTextureFactory;                           // +0x15c
    char pad160[0x1cc - 0x160];
    cEditorLaunchData_s0057_6140* mLaunchData;                                          // +0x1cc
    char pad1d0[0x2b0 - 0x1d0];
    bool mbActive;                                                           // +0x2b0
    char pad2b1[0x31c - 0x2b1];
    int mEditorMode;                                                         // +0x31c
    char pad320[0x3cc - 0x320];
    cViewer_s0057_6140* mViewers[5];                                                    // +0x3cc
    char pad3e0[0x434 - 0x3e0];
    cSPEditorBudget_s0057_6140* mBudget;                                                // +0x434
    char pad438[0x448 - 0x438];
    uint32_t mSaveData[2];                                                   // +0x448
    char pad450[0x4f0 - 0x450];
    int mBackgroundEnabled[6];                                               // +0x4f0
    char pad508[0x59c - 0x508];
    uint32_t mHoverResult;                                                   // +0x59c
    float mHoverRadius;                                                      // +0x5a0
    char pad5a4[0x5c0 - 0x5a4];
    uint32_t mHandler[5];                                                    // +0x5c0 (AutoHandler)

    cSPEditorModel_s0057_6140* SaveModel() { return (cSPEditorModel_s0057_6140*)mEditorSaveModel.mpObject; }
    int GetEditorCategory();
    void UpdateBackgroundLayer();
    uint32_t PickHover(const Vector3& pos);
    bool Shutdown();
    void AddDNA();                                                           // 0x00575f70
};
}
namespace SP {
extern const char kEditorSaveArea[];                                         // 0x011ac19c
}
namespace SP {
extern "C" ResourceKey kEditorSaveKey;                                           // 0x0150cfa0
}
namespace SP {
extern EA::AutoRefCount_s0057_6140<IRefCounted> sEditorResource;                       // 0x015eebec
}
namespace SP {
}
namespace SP {
__forceinline void ClearEditorPropertyLists() { ::ClearEditorPropertyLists(); }                                                     // 0x005a98f0
}
namespace EA {
namespace ArgScript {
class cArguments_s0057_6140 { public: __forceinline const char** MainArguments(size_t* numArgs, int minArgs, int maxArgs) const { return (const char**)((const cArguments*)this)->cArguments::MainArguments((int*)numArgs, minArgs, maxArgs); } };  // 0x00838020
}
}
namespace EA {
namespace ArgScript {
typedef cArguments_s0057_6140 Line;
}
}
namespace EA {
namespace ArgScript {
class ICommand {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int AddRef();                                                    // +0x0c
    virtual int Release();                                                   // +0x10
};
}
}
namespace EA {
namespace Audio {
class IAudioSystem_s0057_6140 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void BeginMessage(uint32_t id);                                  // +0x38
    virtual void v3c();
    virtual void AddParam(uint32_t id, uint32_t value);                      // +0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void SendMessage();                                              // +0x58
};
}
}
namespace EA {
namespace Audio {
inline IAudioSystem_s0057_6140* GetSystemAT_s0057_6140() { return (IAudioSystem_s0057_6140*)GetSystemAT(); }                                                 // 0x00a206f0
}
}
struct BoolVector { uint8_t* mpBegin; uint8_t* mpEnd; };
namespace {
class cEditorCheatBase : public EA::ArgScript::ICommand {
public:
    char pad4[0x10 - 4];
    SP::cAppModeEditorBase_s0057_6140* mpEditor;                                            // +0x10
};
class cEditorBudgetCheat : public cEditorCheatBase {
public:
    void ParseLine(const EA::ArgScript::Line& line);
};
class cEditorAddDNACheat : public cEditorCheatBase {
public:
    void Execute(const EA::ArgScript::Line& line);
};
}
static inline void DeleteViewer(SP::cViewer_s0057_6140*& viewer)
{
    if (viewer) {
        ((SP::cViewer*)viewer)->Shutdown();
        delete viewer;
        viewer = 0;
    }
}
// ---- items of slice s00576140 end

// ---- items of slice s00577130 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_preloadGroup = 0x40600100;                   // 0x0150cdd4
#undef META
namespace SP {
namespace EditorUtils {
    float __cdecl CalculateModelSize(cSPEditorModel_s0048ca10* model);
__forceinline float CalculateModelSize(void* model) { return CalculateModelSize((cSPEditorModel_s0048ca10*)model); }                                      // 0x48ca10
}
}
namespace SP {
namespace EditorUtils {
    int   __cdecl CountModelParts(cSPEditorModel_s0048ca10* model);
__forceinline int CountModelParts(void* model) { return CountModelParts((cSPEditorModel_s0048ca10*)model); }                                         // 0x48cc20
}
}
void   __stdcall SomeGuardCall(void* p);          // 0x440b90
struct cBlockF40b90 { __forceinline void* F_00440b90(void* out) { return ((::SP::cBlockF40b90*)this)->F_00440b90((::SP::Vec3*)out); } };  // 0x440b90 (copies 12 bytes at +0x5f8)
__forceinline void   __cdecl PlayEditorEvent(uint32_t id) { ::KillSeti((int)id); }      // 0x4a88d0
int    __cdecl g_soundBlockCounter;               // 0x15e4eec
struct IObject_s0057_7130 {
    virtual void slot0();
    virtual void AddRef();                        // +0x4
    virtual void Release();                       // +0x8
};
struct ObjF8 {
    void SomeMethod(int);                         // 0x697a10
};
struct ObjE4 {
    void* SomeCall();                             // 0x47e6c0
};
template <typename T> static inline T* Field(void* self, uint32_t off) {
    return *(T**)((char*)self + off);
}
template <typename T> static inline T& Ref(void* self, uint32_t off) {
    return *(T*)((char*)self + off);
}
struct ResKey3 { uint32_t a, b, c; };
struct IRC {                                      // COM-style refcounted: AddRef +0, Release +4
    virtual void AddRef();
    virtual void Release();
};
struct IRCptr {                                   // raw ref slot with the AsPointer() idiom (no dtor: orig has no EH)
    IRC* mp;
    IRCptr() : mp(0) {}
    void Drop() { if (mp) mp->Release(); }
    IRC** AsPointer()
    {
        if (mp) {
            IRC* t = mp;
            mp = 0;
            t->Release();
        }
        return &mp;
    }
};
struct cTexturePreload_s0057_7130 {                          // size 0x34
    cTexturePreload_s0057_7130(int mode);                    // 0x007b07e0
    virtual void AddRef();                        // vtable +0
    virtual void Release();                       // vtable +4
    __forceinline void PreloadTextureList(ResKey3* key) { ((TexPreload*)this)->TexPreload::PreloadTextureList((PropKey*)key); }        // 0x007b1e90 (thiscall, ret 4)
    uint32_t pad[12];                             // object size 0x34
};
struct cPropMgr {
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
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, IRC** ppList);   // 0x2c
};

__forceinline bool GetPropertyAsKeyInstance(IRC* list, uint32_t id, uint32_t* out) { return ::SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)list, id, out); }   // 0x006a12a0 (cdecl)
extern "C" bool __cdecl GetPropertyAsKey_006a1250(void* props, unsigned int id, void* out); // 0x006a1250
inline bool GetPropertyAsKey(IRC* list, uint32_t id, ResKey3* out) { return GetPropertyAsKey_006a1250((void*)list, id, (void*)out); }            // 0x006a1250 (cdecl)
struct cContentValidationSummarizer {
    ResKey3 GetMirroredKey(int type, int sub);    // 0x00438f20 (thiscall, hidden return, ret 0xc)
};
struct Block_s0057_7130 {                                    // creature part, 0x1d8 bytes
    uint32_t pad0;
    uint32_t id;                                  // +4
    char pad[0x1d0];
};
struct IModelRes : IRC {
    virtual void v08();
    virtual struct ModelParts* Query(uint32_t typeId);   // +0xc
};
struct ModelParts {
    char pad[0x98];
    Block_s0057_7130* mpBegin;                               // +0x98
    Block_s0057_7130* mpEnd;                                 // +0x9c
};
struct IResMan_s0057_7130 {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual bool GetResource(ResKey3* key, IRC** out, int a, int b, int c, int d);   // +0xc
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual bool WriteResource(void* res, void* factoryData, void* db, void* factory, ResKey3* nameKey);   // +0x20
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
    virtual bool Slot6c(void* res, int flag);     // +0x6c
};
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }
__forceinline IResMan_s0057_7130* GetManager_s0057_7130() { return (IResMan_s0057_7130*)::SP::ResourceManager(); }                            // 0x0067dcd0
struct PRec;
namespace SP {
class cSPPalette_s005c_7500;
struct cSPPaletteCursor {                         // size 0x20
    cSPPaletteCursor();                           // 0x005c7b80
    virtual void v0();
    virtual void AddRef();                        // +4
    virtual void Release();                       // +8
    void SetPalette(cSPPalette_s005c_7500* palette);               // 0x005c7bc0 (ret 4)
    int GetFirst(void*, int*, int*, int*);   // 0x005c7e80 (ret 0x10)
    int GetNext(void*, int*, int*, int*);    // 0x005c7e20 (ret 0x10)
    void Close();                                 // 0x00c2e4e0
    uint32_t pad[7];                              // object size 0x20 (vptr + 7 dwords)
};
}
using SP::cSPPaletteCursor;
struct PRec {
    char pad0[0xc];
    uint32_t f0c;
    char pad10[4];
    uint32_t f14;
    char pad18[0xc];
    uint32_t f24;
};
struct ModelObj_s0057_7130 {
    __forceinline void Reset() { ((SP::cSPEditorModel*)this)->StopAnimations(); }                                 // 0x004ad110
};
bool __cdecl HasAnyResource(cContentValidationSummarizer* block, ResKey3* key);   // 0x577b20
struct cEditorModelRes {                                 // cSPEditorModelResource, 0xac bytes
    virtual void AddRef();                        // +0
    virtual void Release();                       // +4
    uint32_t mRefCount;                           // +4
    ResKey3 mKey;                                 // +8
    uint32_t pad14[(0xac - 0x14) / 4];
    cEditorModelRes();                                   // 0x004b9c70
};
struct cEditorThumbRes {                                 // 0x128 bytes
    virtual void AddRef();
    virtual void Release();
    uint32_t mRefCount;
    ResKey3 mKey;                                 // +8
    uint32_t pad14[(0x128 - 0x14) / 4];
    cEditorThumbRes();                                   // 0x004b9da0
};
struct MetaObj_s0057_7130 {                                  // Pollinator::cAssetMetadata, 0xd8 bytes
    virtual void AddRef();
    virtual void Release();
    uint32_t pad[(0xd8 - 4) / 4];
    MetaObj_s0057_7130();                                    // 0x00550450
    char Set(ResKey3* assetKey, const wchar_t* name, const wchar_t* description, const wchar_t* tags,
             ResKey3* parentKey, bool isPollinated);   // 0x00551240 (ret 0x18)
};
struct ResRef {                                   // holder whose out-of-line ctor stores + AddRefs
    void* mpObject;
    __declspec(noalias) explicit ResRef(void* p); // 0x00572660
};
struct cMWModel_s0057_7130 {
    virtual void s0();
    virtual const wchar_t* Slot1();               // +4
    virtual void s2();
    virtual const wchar_t* Slot3();               // +0xc
    char pad[0xc - 4];
    ResKey3 mKey;                                 // +0xc
    bool SaveResource(cEditorModelRes* res);             // 0x004af260 (ret 4)
};
struct SubObj5 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual const wchar_t* Slot5();               // +0x14
};
struct TexSvc {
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
    virtual void Slot68(void* arg);               // +0x68
};

bool __cdecl BuildCreatureSkinBlocks(cEditorModelRes* model, cEditorThumbRes* thumb);   // 0x0046d840 (cdecl)
struct ImgObj { __forceinline void* GetPixels() { return ((::SP::cTextureInstance*)this)->GetRasterForRender(); } };             // 0x0046f260
struct cImportExport {
};
extern "C" cImportExport* __cdecl GetImportExport() throw(...);         // 0x005f7930
struct IAuth { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
               virtual bool Slot24();                // +0x24
virtual void s28();
virtual void s2c();
virtual void* GetName(); };                          // +0x30
extern "C" bool __cdecl FUN_006ad010(void* res) throw(...);                // 0x006ad010
struct Bits128_s0057_7130 { uint32_t w[4]; };
bool __cdecl Fn4f3d60(Bits128_s0057_7130 a, Bits128_s0057_7130 b);      // 0x004f3d60
extern Bits128_s0057_7130 g_validBits;                       // 0x015dab94
int  __cdecl GetModelCategory(ResKey3* key);      // 0x00552300
int  __cdecl FindModelPart(ResKey3* key, uint32_t hash);   // 0x00556140
void __cdecl SummarizeVehiclePart(ResKey3* newKey, int part);   // 0x00555f70
static __forceinline void SummarizePart(ResKey3* key, ResKey3* newKey, uint32_t hash)
{
    if (FindModelPart(key, hash))
        SummarizeVehiclePart(newKey, FindModelPart(key, hash));
}
namespace SP {
class cAppModeEditorBase_s0057_7130 {
public:
    char pad[0x458];

    void SetSoundBlockAdded(int);                 // 0x577130
    void SetSoundBlockRemoved(int);               // 0x5771f0
    void RemoveTorsoFromEffectsMask();            // 0x5772b0
    void PreloadResources(int key);               // 0x577310
    void UpdateBlockState();                      // 0x577520
    void SetTorsoBlock(void*, char);              // 0x577580
    bool HasSkin();                               // 0x577620
    void SaveSomething();                         // 0x577650
    bool LoadSomething(void* block);              // 0x577c40
    int  FlushFactory(void* factory);             // 0x574a20 (ret 4)
    void Sub572430(ResKey3* key);                 // 0x572430 (ret 4)
    void SomeLoader();                            // 0x577dd0

    void SetRolloverHandle(int, int);             // 0x573d70
    __forceinline void DoSomeOther(int block, int region) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)block, region); }                   // 0x573c00
};
}
using SP::cAppModeEditorBase_s0057_7130;
// ---- items of slice s00577130 end

// ---- items of slice s005794b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned g_mask[4];                        // 0x15da7c4
struct ResKeyFor579720 { uint32_t instance, type, group; };
struct Bits128For579720 { uint32_t w[4]; };
struct EditorMaskState { char pad00[0x24]; Bits128For579720 mPartMask; };
namespace SP {
class AppBase {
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual uint32_t GetModeID();   // +0x44
    char pad04[0x20];
    EA::AutoRefCount<IRC> mPropList;                 // +0x24
    char pad28[0x1cc - 0x28];
    EditorMaskState* mpMaskState;
    char pad1d0[0x458 - 0x1d0];
    void UpdateRenderSettings();                             // 0x5794b0
    void SetCurrentConfig(uint32_t id, ResKeyFor579720 key);          // 0x579720
    void SwitchToEditorCamera();                             // 0x5798f0
    void SavePreferenceSomething();               // 0x5799a0
    int HasSameMask();                           // 0x579a20
    bool SomeFinder();                            // 0x579af0
    void CheatCommand(void* args);                // 0x579d40
};
}
using SP::AppBase;
struct String8Local {
    char* mpBegin;
    char* mpEnd;
    void assign(const char* first, const char* last);   // 0x454cb0
    String8Local& operator=(const String8Local& other);          // 0x579c60
};
// Render / config plumbing for slice s005794b0 (named for the owning address).
typedef void* (__thiscall *VFnV0_0057_94b0)(void*);
typedef int   (__thiscall *VFnI1_0057_94b0)(void*, int);
typedef void  (__thiscall *VFnV1_0057_94b0)(void*, uint32_t);
typedef void  (__thiscall *VFnV3_0057_94b0)(void*, void*, void*, int);
typedef void  (__thiscall *VFnV2_0057_94b0)(void*, void*, int, int);
typedef void  (__thiscall *VFnV1i_0057_94b0)(void*, int);
#define MVSLOT(obj, off) (*(void***)(obj))[(off) / 4]
struct Bits64_0057_94b0 { uint32_t w[2]; };
struct ILayerMgr_0057_94b0 { };

__forceinline bool GetPropertyAsKeyInstance_0057_94b0(void* list, uint32_t id, uint32_t* out) { return ::SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list, id, out); }   // 0x006a12a0
struct cCameraCtx_0057_94b0 {
    void SetPartModeCameraOffset();                                 // 0x005a2400
    void SetPaintModeCameraOffset();                                // 0x005a24c0
    void SetCenterCameraOffset();                                   // 0x005a2370
};
cCameraCtx_0057_94b0* GetCurrentCameraContext_0057_94b0();           // 0x00574590


extern Bits128For579720 g_launchValidation_0057_94b0;                // 0x015da784
namespace SP { namespace Editor {
struct cEditorLaunchData_s005a_8d20 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    uint32_t pad04[2];
    uint32_t mConfig;                             // +0x0c
    ResKeyFor579720 mModelKey;          // +0x10
    uint32_t mCallingAppModeID;                   // +0x1c
    bool mIsFirstTimeInEditor;                    // +0x20
    Bits128For579720 mValidation;                 // +0x24
    bool mCanSwitchEditor;                        // +0x34
    char pad38[0x90 - 0x38];
    uint32_t mCallerID;                           // +0x90
    char pad94[8];
    cEditorLaunchData_s005a_8d20();                // 0x005a9080
};
} }
using SP::Editor::cEditorLaunchData_s005a_8d20;

// @ 0x005798f0
struct IRefCounted_s005798f0 { virtual void AddRef(); virtual void Release(); };
struct IPropManager_s005798f0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void SetCameraProps(void* props);      // +0x2c
};
IPropManager_s005798f0* PropertyManager_s005798f0();  // 0x0067de30
extern int g_cameraPropGroup_s005798f0;               // 0x0150cdd4
bool GetPropertyAsKeyInstance_s005798f0(IRefCounted_s005798f0* list, uint32_t id, uint32_t* out);  // 0x006a12a0
struct ICameraMgr_s005798f0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void SetKey(uint32_t key);             // +0x34
};
struct IAppCam_s005798f0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual ICameraMgr_s005798f0* GetCameraMgr();    // +0x50
};
namespace SP { class cIApp; cIApp* App(); }
__forceinline IAppCam_s005798f0* AppCam_s005798f0() { return (IAppCam_s005798f0*)::SP::App(); }              // 0x0067dd10
typedef void (__thiscall *VFnSet_s005798f0)(void*, void*);
typedef void* (__thiscall *VFnLoad_s005798f0)(void*, int, void**);
void AppBase::SwitchToEditorCamera()
{
    mPropList = NULL;
    ((cPropMgr*)SP::PropertyManager())->GetPropertyList(GetModeID(), g_cameraPropGroup_s005798f0, mPropList.AsPPTypeParam());
    if (mPropList.mpObject) {
        uint32_t key;
        if (GetPropertyAsKeyInstance((IRC*)mPropList.mpObject, 0x300db745, &key)) {
            if (AppCam_s005798f0()) {
                if (AppCam_s005798f0()->GetCameraMgr())
                    AppCam_s005798f0()->GetCameraMgr()->SetKey(key);
            }
        }
    }
}
void AppBase::SavePreferenceSomething() {}
bool AppBase::SomeFinder() { return false; }
void AppBase::CheatCommand(void*) {}
// ---- items of slice s005794b0 end

// ---- items of slice s00579e20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char vtbl_UI_BehaviorMessage[];                // 0x013eb90c vtbl_UI::BehaviorMessage
extern "C" { extern char vtbl_UI_BehaviorMessage[]; }            // vtable, storage only
extern "C" char vtbl_SlotMessage[];                        // 0x013eb844
extern "C" unsigned g_mec;                           // 0x015da7ec
    extern "C" unsigned int g_mf0; // 0x015da7f0
    extern "C" unsigned int g_mf4; // 0x015da7f4
    extern "C" unsigned int g_mf8; // 0x015da7f8
extern "C" unsigned g_d40;                           // 0x015daa40
    extern "C" unsigned int g_d44; // 0x015daa44
    extern "C" unsigned int g_d48; // 0x015daa48
    extern "C" unsigned int g_d4c; // 0x015daa4c
extern "C" char kRefCountBaseVtbl[];  // 0x013ef094 ??_7RefObj@@6B@
extern char vtbl_13f585c[]; extern char vtbl_13f5858[]; extern wchar_t gEmptyString16[]; extern "C" char g_1667bae[];  // 0x01667bae
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0 (EA)
struct Bits128 {
    unsigned w[4];
    Bits128() { w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; }
    struct Uninit {};
    Bits128(Uninit) {}
    Bits128(unsigned a, unsigned b, unsigned c, unsigned d) { w[0] = a; w[1] = b; w[2] = c; w[3] = d; }
};
struct V {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct RcObj {
    virtual void* Destroy(int flags);
    int rc;
};
struct TagMgr;
struct TagObj {
    TagMgr* mgr;
    unsigned f4;
    char pad[0x40 - 8];
    int cnt;
};
struct TagMgr {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15();
    virtual void m16();
    virtual void m17();
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23();
    virtual void m24();
    virtual void m25();
    virtual void m26();
    virtual void m27();
    virtual void m28();
    virtual void m29();
    virtual void m30();
    virtual void m31();
    virtual void m32();
    virtual void m33();
    virtual void m34();
    virtual void m35();
    virtual void m36();
    virtual void m37();
    virtual void m38();
    virtual void m39();
    virtual void m40();
    virtual void m41();
    virtual void m42();
    virtual void m43();
    virtual void m44();
    virtual void m45();
    virtual void m46();
    virtual void m47();
    virtual void m48();
    virtual void m49();
    virtual void m50();
    virtual void m51();
    virtual void m52();
    virtual void m53();
    virtual void m54();
    virtual void m55();
    virtual void m56();
    virtual void m57();
    virtual void m58();
    virtual void m59();
    virtual void m60();
    virtual void m61();
    virtual void m62();
    virtual void m63();
    virtual void m64();
    virtual void m65();
    virtual void m66();
    virtual void m67();
    virtual void m68();
    virtual void m69();
    virtual void m70();
    virtual void m71();
    virtual void m72();
    virtual void m73();
    virtual void m74();
    virtual void m75();
    virtual void m76();
    virtual void m77();
    virtual void m78();
    virtual void m79();
    virtual void m80();
    virtual void m81();
    virtual void m82();
    virtual void m83();
    virtual void m84();
    virtual void m85();
    virtual void m86();
    virtual void m87();
    virtual void m88();
    virtual void m89();
    virtual void m90();
    virtual void m91();
    virtual void Free(TagObj* o, unsigned flag);   // vtbl+0x170
};
struct VecStub {
    void Fn5942e0();                              // 0x005942e0 (thiscall, no args)
};
struct RbTreeStub { };     // 0x009a9600
__forceinline void RemoveHandler(int h, int a, int b, int c, int d);    // 0x00571db0 EA::Messaging::RemoveHandler (cdecl)
struct PropList {                                  // SP::cPropertyList
    bool GetDescription(unsigned id);              // 0x006a25a0
    char pad[0x3c];
};
struct PropRoot { char pad[0x3c]; struct PropSub* sub; };
struct PropSub { char pad[0x118]; int flag118; };
struct __declspec(novtable) BMsgBase {             // UI::BehaviorMessage base
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    long rc;                                       // +4
    unsigned data;                                 // +8
    char pad0c[0x30 - 0xc];
    unsigned id;                                   // +0x30
    unsigned pad34;
    __forceinline BMsgBase() : id(0) { *(void**)this = vtbl_UI_BehaviorMessage; _InterlockedExchange(&rc, 0); }
};
struct __declspec(novtable) BMsg : BMsgBase {
    unsigned f38;                                  // +0x38
    unsigned pad3c;
    __forceinline BMsg() { *(void**)this = vtbl_SlotMessage; f38 = 0; }
};
struct MsgServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void Post(unsigned id, BMsg* m, int a, int b);     // vtbl+0x18
};
__forceinline MsgServer* MessageServer_s0057_9e20() { return (MsgServer*)::SP::MessageServer(); }                        // 0x0067dcc0 (cdecl)
struct LayoutMgr {
    bool IsWorldVisible(unsigned id);              // 0x00810760
    void Method10660(unsigned id, int v);          // 0x00810660
};
struct cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
__forceinline LayoutMgr* GetLayoutManager() { return (LayoutMgr*)::SPUIHelpers::GetLayoutManager(); }                     // 0x00805070 (cdecl)
struct ModelMgr { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
                  virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
                  virtual unsigned GetIndex(unsigned id, int v); };  // vtbl+0x28
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
__forceinline ModelMgr* ModelManager_s0057_9e20() { return (ModelMgr*)::SP::ModelManager(); }                          // 0x0067dd80 (cdecl)
extern "C" bool FUN_004f3d60(Bits128 a, Bits128 b) throw(...);           // 0x004f3d60 (cdecl, by-value masks)
#define Fn4f3d60 FUN_004f3d60
struct TorsoHolder { void* p;
    __forceinline void Set(void* x) { ((::RefPtr*)this)->operator=((::Counted_s0047_8930*)x); }                                        // 0x00478db0
};
struct SceneObjA {
    __forceinline void* GetSceneObject(int i) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetModel((::SP::cSPEditorSkinManager::eSkinIdentifier)i); }                              // 0x004c45d0
};
struct XformStub {
    __forceinline void Assign(void* src) { *(::cSPTransform*)this = *(const ::cSPTransform*)src; }                                   // 0x00537dc0 cSPTransform::operator=
};
namespace SP {
class cAppModeEditorBase_s0057_9e20 {
public:
    char pad[0x600];
    ~cAppModeEditorBase_s0057_9e20();                       // 0x579e20
    void RemoveTorsoFromEffectsMask();           // 0x5772b0
    void AddTorsoToEffectsMask(cSPColorRGBA v);   // 0x57a610
    void SendBehaviorMessage(BMsg*);             // 0x57a710
    __declspec(noinline) Bits128 GetMask();   // 0x57a960
    Bits128 GetDefaultMask();                    // 0x57a9e0
    int GetEditorSaveability();                  // 0x57aaa0
    void BuildPartMask(Bits128* out, void* p3, void* p4, int unused);   // 0x57ac00
};
}
using SP::cAppModeEditorBase_s0057_9e20;
extern "C" unsigned g_mf0;                           // 0x015da7f0
extern "C" unsigned g_mf4;                           // 0x015da7f4
extern "C" unsigned g_mf8;                           // 0x015da7f8
extern "C" unsigned g_d44;                           // 0x015daa44
extern "C" unsigned g_d48;                           // 0x015daa48
extern "C" unsigned g_d4c;                           // 0x015daa4c
#define F(T, off) (*(T**)((char*)this + (off)))
#define REL(off, slot) { V* p_ = F(V, off); if (p_) p_->s##slot(); }
#define ARRDEL(off) { void* a_ = F(void, off); if (a_ && ((int*)a_)[-1]) operator delete[](a_); }
#define RCDEC(off) { RcObj* p_ = F(RcObj, off); if (p_) { int n_ = p_->rc - 1; p_->rc = n_; if (n_ == 0) { p_->rc = 1; p_->Destroy(1); } } }
#define RCDEC8(off) { char* b_ = F(char, off); if (b_) { RcObj* q_ = (RcObj*)(b_ + 4); int n_ = ((int*)q_)[1] - 1; ((int*)q_)[1] = n_; if (n_ == 0) { ((int*)q_)[1] = 1; q_->Destroy(1); } } }
#define TAGDEC(off) { TagObj* t_ = F(TagObj, off); if (t_) { if (t_->cnt < 2) t_->mgr->Free(t_, (t_->f4 >> 31) & 1); else t_->cnt--; } }
#define ATOMDEC(off) { char* b_ = F(char, off); if (b_) { volatile long* r_ = (volatile long*)(b_ + 8); \
    _InterlockedExchangeAdd(r_, -1); long v_ = _InterlockedExchangeAdd(r_, 0); \
    if (v_ < 1) _InterlockedExchangeAdd(r_, 1); else _InterlockedExchangeAdd(r_, 0); } }
#define STRDEL(boff, eoff) { char* b_ = F(char, boff); int d_ = (int)((char*)F(char, eoff) - b_) & ~1; if (d_ > 2 && b_) operator delete[](b_); }
#define HANDLER(off) { int h_ = *(int*)((char*)this + (off)); if (h_) { int a_ = *(int*)((char*)this + (off) + 4); int b_ = *(int*)((char*)this + (off) + 8); \
    int c_ = *(int*)((char*)this + (off) + 12); int d_ = *(int*)((char*)this + (off) + 16); *(int*)((char*)this + (off)) = 0; RemoveHandler(h_, a_, b_, c_, d_); } }
struct __declspec(novtable) CheatBase2 {   // RefObj base at +4
    virtual void f0();
    unsigned f8;
    CheatBase2() { *(void**)this = kRefCountBaseVtbl; f8 = 0; }
};
struct CheatObject2 {
    void* vt0;
    CheatBase2 b;
    char* s0c;
    char* s10;
    char* s14;
    CheatObject2();
};
static inline Bits128 BitsOr(const Bits128& a, const Bits128& b)
{
    return Bits128(a.w[0] | b.w[0], a.w[1] | b.w[1], a.w[2] | b.w[2], a.w[3] | b.w[3]);
}
struct PartObj { void FUN_004bac30(Bits128* out, Bits128 mask, int v); void* CalculateValidity(void*, Bits128, bool); };    // 0x004bac30
struct CritList { int FUN_004accf0(); };         // 0x004accf0, 0x004accb0
struct CritItem { int FUN_00435b60(unsigned key); };                         // 0x00435b60
struct Key3 { unsigned a, b, c; };
inline bool GetPropertyAsKey(void* props, unsigned id, Key3* out) { return GetPropertyAsKey_006a1250(props, id, (void*)out); }                  // 0x006a1250 (cdecl)
extern "C" bool CheckRequiredParts(void* p3, unsigned k, void* m48) throw(...);                          // 0x004efb20 (cdecl)
extern "C" bool CheckBlockParts(void* p3, unsigned k, void* m48) throw(...);                          // 0x004ef880 (cdecl)
extern "C" bool __cdecl FUN_004edf40(int p4, int mask);                                  // 0x004edf40 (cdecl)
extern void* g_015e4ef0;                         // 0x015e4ef0
extern char vtbl_cAppModeEditorBase[], vtbl_13f57e4[], vtbl_13f57e0[], vtbl_13f57c8[], vtbl_13f57b8[], vtbl_13f57a8[], vtbl_13f57a4[];



// ---- items of slice s00579e20 end

// ---- items of slice s0057ae10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0057_ae10 {
    float x, y, z;
    Vector3_s0057_ae10() {}
    Vector3_s0057_ae10(const Vector3_s0057_ae10& o) { x = o.x; y = o.y; z = o.z; }
    Vector3_s0057_ae10& operator=(const Vector3_s0057_ae10& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cCreature_s0057_ae10 {
    char pad0[0x74];
    Vector3_s0057_ae10 mOffset;              // +0x74
    char pad1[0x180 - 0x80];
    void* mpFlagsObj;             // +0x180
};
struct cCreatureFlags {
    char pad0[4];
    uint32_t mFlags;              // +4
};
struct cEditorModel_s0057_ae10 {
    Vector3_s0057_ae10* GetVector(Vector3_s0057_ae10* out, int index);   // 0x004adca0 (thiscall, ret 8)
};
struct cAnimatedCreatureManager {
    cCreature_s0057_ae10* GetCreature(void* viewer);          // 0x0059ca70 (thiscall, ret 4)
};

struct cAppModeEditorBase {
    char pad0[0x98];
    cEditorModel_s0057_ae10* mEditorSaveModel;                // +0x98
    char pad1[0x31c - 0x9c];
    int32_t mQueuedAnim;                           // +0x31c
    char pad2[0x360 - 0x320];
    cAnimatedCreatureManager* mAnimCreatureManager; // +0x360
    void* mShadowViewer;                           // +0x364
    char pad3[0x384 - 0x368];
    bool mAnimatingCreatureVisible;                // +0x384
    bool mAnimatingCreatureActive;                 // +0x385

    __forceinline void UpdateRenderSettings() { ((SP::AppBase*)this)->AppBase::UpdateRenderSettings(); }                   // 0x005794b0
    void FUN_00575790();                           // 0x00575790
    void FUN_005757b0();                           // 0x005757b0

    void UpdateAnimatedCreature();
};
extern "C" Vector3_s0057_ae10 gConst;   // 0x0150cc08
// ---- items of slice s0057ae10 end

// ---- items of slice s0057af00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define FLT_MAX_VALUE 3.402823466e+38F
inline Vector3 Lerp(const Vector3& a, const Vector3& b, float t)
{
    return Vector3((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z);
}
namespace SP {
 Vector3 normalized_safe(const Vector3& v);   // 0x00449c20
}
struct bitset64 {                          // eastl::bitset<64>
    uint32_t mWord[2];
    __forceinline void set(uint32_t i)
    {
        if (i < 64)
            mWord[i >> 5] |= (1u << (i & 31));
    }
    __forceinline bool test(uint32_t i) const
    {
        if (i < 64)
            return (mWord[i >> 5] & (1u << (i & 31))) != 0;
        return false;
    }
};
struct UIntVector {                        // eastl::vector<uint32_t>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator;
};
inline uint32_t* find(uint32_t* first, uint32_t* last, const uint32_t& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
struct IUnknown32 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void* Cast(uint32_t iid);      // +0x0c
};
template <class T> struct AutoRefCount_s0057_af00 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cSPEditorBlock_s0057_af00;
struct cMWModel_s0057_af00;
struct HandleStub {                   // obtained from cMWModel::mpOwner (IID 0x50a1fe5)
    enum { kIID = 0x50a1fe5 };
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual uint32_t GetHandleType();      // +0x10
    cSPEditorBlock_s0057_af00* GetRigblock();         // 0x0047e6c0
    unsigned int GetModel();                          // 0x0047e680
};
enum { kHandleTypeBallConnector = 0x50e8e23 };
template <class T> __forceinline T* interface_cast_inline(const AutoRefCount_s0057_af00<IUnknown32>& p)
{
    return p ? (T*)p->Cast(T::kIID) : 0;
}
namespace SP {
namespace EditorUtils {
__forceinline HandleStub* GetBoneForHandle(const AutoRefCount_s0057_af00<IUnknown32>& owner) { return (HandleStub*)::GetBoneForHandle((::IObjV**)&owner); }   // 0x004aa030 (interface_cast<cSPEditorHandle*>)
}
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s0057_af00* GetBlockForBallConnector(cMWModel_s0057_af00* model, Vector3 pos);     // 0x00496bb0
}
}
namespace SP {
namespace EditorUtils {
__forceinline bool IsBlockLocked(cSPEditorBlock_s0057_af00* block) { return ::SP::EditorUtils::IsLimbConnected((::SP::cSPEditorBlock_s004a_5970*)block); }                                   // 0x004a6120
}
}
extern "C" cSPEditorBlock_s0057_af00* __cdecl FUN_004aa2a0(const AutoRefCount_s0057_af00<IUnknown32>& p);     // 0x004aa2a0 (interface_cast<cSPEditorBlock*>)
#define interface_cast_block FUN_004aa2a0
enum {
    kAttrIsVertebra = 7,
    kAttrIsPlantRoot = 8,
    kAttr0B = 0xb,
    kAttrIsNullBlock = 0x14,
};
struct cSPEditorBlock_s0057_af00 {
    char pad0[0x33c];
    cSPEditorBlock_s0057_af00* mpParent;              // +0x33c
    cSPEditorBlock_s0057_af00** mChildrenBegin;       // +0x340 (fixed_vector<AutoRefCount<cSPEditorBlock>, 8>)
    cSPEditorBlock_s0057_af00** mChildrenEnd;         // +0x344
    char pad348[0x3ec - 0x348];
    HandleStub* mpBallConnectorHandle;   // +0x3ec
    char pad3f0[0xdc8 - 0x3f0];
    bitset64 mBooleanAttributes;           // +0xdc8
    bool TestAttribute(int i) const { return ((mBooleanAttributes.mWord[0] >> i) & 1) != 0; }
};
struct cMWModel_s0057_af00 {
    char pad0[0x44];
    bitset64 mGroupFlags;                  // +0x44
    char pad4c[0x64 - 0x4c];
    AutoRefCount_s0057_af00<IUnknown32> mpOwner;      // +0x64
};
enum {
    kGroupDeformHandle = 0x1ba53ea,
    kGroupOverdraw = 0x22fff11,
    kGroupRotationRing = 0x31390732,
    kGroupRotationBall = 0x31390733,
    kGroupRotationHandle3 = 0x31390734,
    kGroupVertebra = 0x513cdfc1,
    kGroupBallConnector = 0x900c6cdd,
    kGroupRigblock = 0x9138fd8d,
};
struct FilterSettings {
    bitset64 requiredGroupFlags;           // +0x00
    bitset64 excludedGroupFlags;           // +0x08
    void* filterFunction;                  // +0x10
    uint8_t collisionMode;                 // +0x14
    uint8_t flags;                         // +0x15
    FilterSettings() : filterFunction(0), collisionMode(4), flags(1)
    {
        requiredGroupFlags.mWord[0] = 0; requiredGroupFlags.mWord[1] = 0;
        excludedGroupFlags.mWord[0] = 0; excludedGroupFlags.mWord[1] = 0;
    }
};
struct IModelManager_s0057_af00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual uint32_t GetGroupFlag(uint32_t groupID, int unk);   // +0x28
};
struct IModelWorld {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual cMWModel_s0057_af00* FindFirstModelAlongLine(const Vector3& p1, const Vector3& p2, float* pFactor,
                                              Vector3* pIntersection, Vector3* pUnk, FilterSettings& settings,
                                              int* pHitIndex, int* pUnk2);           // +0x24
};
struct cViewer_s0057_af00 {
    void GetCameraRay(float x, float y, Vector3* pStart, Vector3* pEnd);   // 0x007c4510
};
struct cIApp_s0057_af00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual cViewer_s0057_af00* GetViewer();          // +0x58
};
struct cSPEditorSkinManager_s0057_af00 {
    __forceinline void* GetSkin(int index) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)index); }              // 0x004c49e0
    bool PickSkin(int lod, Vector3 start, Vector3 dir, Vector3* pPos, Vector3* pNormal,
                  float* pDistance, bool bUnk);                              // 0x004c4a30
    cSPEditorBlock_s0057_af00* GetBlockAtSkinPoint(int lod, Vector3 pos);              // 0x004c4d30
};
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
namespace SP {
__forceinline IModelManager_s0057_af00* ModelManager_s0057_af00() { return (IModelManager_s0057_af00*)::SP::ModelManager(); }             // 0x0067dd80
}
namespace SP { class cIApp; cIApp* App(); }
namespace SP {
__forceinline cIApp_s0057_af00* App_s0057_af00() { return (cIApp_s0057_af00*)::SP::App(); }                              // 0x0067dd10
}
struct EditorPickResult {
    cSPEditorBlock_s0057_af00* mpBlock;               // +0x00
    cMWModel_s0057_af00* mpModel;                     // +0x04
    Vector3 mPosition;                     // +0x08
    bool mbSkin;                           // +0x14
    int mHitIndex;                         // +0x18
    EditorPickResult() : mpBlock(0), mpModel(0), mPosition(0.0f, 0.0f, 0.0f), mbSkin(false), mHitIndex(-1) {}
};
__forceinline bool ModelInGroup(cMWModel_s0057_af00* model, uint32_t flag) { return model->mGroupFlags.test(flag); }
namespace SP {
class cAppModeEditorBase_s0057_af00 {
public:
    char pad0[0x84];
    IModelWorld* mpMainModelWorld;         // +0x84
    char pad88[0xe9 - 0x88];
    bool mbPickVertebrae;                  // +0xe9 (ModAPI field_E9)
    char padea[0x150 - 0xea];
    cSPEditorSkinManager_s0057_af00* mpSkinManager;   // +0x150
    char pad154[0x2f6 - 0x154];
    bool mbOnlyEditFromPalette;            // +0x2f6
    char pad2f7[0x320 - 0x2f7];
    UIntVector mEnabledManipulators;       // +0x320
    char pad330[0x3b8 - 0x330];
    void* mpPartsPalette;                  // +0x3b8

    bool IsBlockInPalette(cSPEditorBlock_s0057_af00* block);   // 0x00577c40
    EditorPickResult Pick(float x, float y, bool bBlocksOnly);  // 0x0057af00 (SP::cAppModeEditorBase::Pick)
};  // namespace SP
}
// ---- items of slice s0057af00 end

// ---- items of slice s0057bfb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
namespace eastl {
class allocator_s0057_bfb0 { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, 0, 0); }
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
}
namespace eastl {
}
namespace eastl {
template <typename T> struct EmptyStr;
}
namespace eastl {
template <> struct EmptyStr<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
}
namespace eastl {
template <> struct EmptyStr<char>    { static char*    Get() { return (char*)gEmptyString16; } };
}
namespace eastl {
template <typename T>
inline size_t CharStrlen(const T* p) { const T* q = p; while (*q) ++q; return (size_t)(q - p); }
}
namespace eastl {
template <>
inline size_t CharStrlen<char>(const char* p) { return strlen(p); }
}
namespace eastl {
template <typename T>
inline T* CharStringUninitializedCopy(const T* pSource, const T* pEnd, T* pDest)
{
    memcpy(pDest, pSource, (size_t)(pEnd - pSource) * sizeof(T));
    return pDest + (pEnd - pSource);
}
}
namespace eastl {
template <typename T, typename Allocator = allocator_s0057_bfb0>
class basic_string_s0057_bfb0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;

    basic_string_s0057_bfb0() : mpBegin(EmptyStr<T>::Get()), mpEnd(EmptyStr<T>::Get()), mpCapacity(EmptyStr<T>::Get() + 1) {}
    basic_string_s0057_bfb0(const basic_string_s0057_bfb0& x);
    struct CtorDoNotInitialize {};
    basic_string_s0057_bfb0(CtorDoNotInitialize, size_t n) : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(n + 1); *mpEnd = 0; }
    basic_string_s0057_bfb0(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~basic_string_s0057_bfb0() { DeallocateSelf(); }

    basic_string_s0057_bfb0& operator=(const basic_string_s0057_bfb0& x);

    bool empty() const { return mpBegin == mpEnd; }
    const T* c_str() const { return mpBegin; }
    T* data() { return mpBegin; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }

    void AllocateSelf(size_t n);
    void RangeInitialize(const T* pBegin, const T* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void RangeInitialize(const T* pBegin);
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    void DoFree(T* p) { if (p) mAllocator.deallocate(p); }
    basic_string_s0057_bfb0& assign(const T* pBegin, const T* pEnd);
    basic_string_s0057_bfb0& append(const T* pBegin, const T* pEnd);
    int sprintf(const char* fmt, ...);
};
template <> __forceinline void basic_string_s0057_bfb0<wchar_t, allocator_s0057_bfb0>::AllocateSelf(size_t n)
{
    ((::WStr_s0042_92a0*)this)->AllocateSelf((unsigned int)n);
}
template <> __forceinline void basic_string_s0057_bfb0<char, allocator_s0057_bfb0>::AllocateSelf(size_t n)
{
    ((::cString8*)this)->RangeInitialize((int)n);
}
}
namespace eastl {
typedef basic_string_s0057_bfb0<wchar_t> string16_s0057_bfb0;
}
namespace EA {
namespace Thread {
inline long AtomicFetchAdd(volatile long* p, long v) { return _InterlockedExchangeAdd(p, v); }
}
}
namespace EA {
namespace Thread {
template <typename T>
class AtomicInt_s0057_bfb0 { public:
    volatile long mValue;
    T GetValue() { return (T)AtomicFetchAdd(&mValue, 0); }
    void SetValue(T v) { _InterlockedExchange(&mValue, v); }
    T Increment() { return (T)AtomicFetchAdd(&mValue, 1) + 1; }
    T Decrement() { return (T)AtomicFetchAdd(&mValue, -1) - 1; }
};
}
}
namespace EA {
template <typename T>
class AutoRefCount_s0057_bfb0 {
public:
    T* mpObject;
    AutoRefCount_s0057_bfb0() : mpObject(0) {}
    AutoRefCount_s0057_bfb0(const AutoRefCount_s0057_bfb0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0057_bfb0() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0057_bfb0& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    AutoRefCount_s0057_bfb0& operator=(const AutoRefCount_s0057_bfb0& x) { return operator=(x.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class AutoRefCountX {
public:
    T* mpObject;
    AutoRefCountX(const AutoRefCountX& x);
    ~AutoRefCountX() { if (mpObject) mpObject->Release(); }
    AutoRefCountX& operator=(const AutoRefCountX& x);   // 0x005766E0
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace EA {
namespace ResourceMan {
class Key_s0057_bfb0 { public:
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
}
}
namespace EA {
namespace Messaging {
template <int N>
class MessageData {
public:
    union Data {
        uint32_t mUint32;
        int32_t  mInt32;
        float    mFloat;
        uint64_t mUint64;
    };
    Data mData[N];
    uint32_t mId;
};
}
}
namespace EA {
namespace Messaging {
template <int N>
class MessageBasic_s0057_bfb0 : public MessageData<N> {
public:
    MessageBasic_s0057_bfb0() { this->mId = 0; }
};
}
}
namespace EA {
namespace Messaging {
class IMessageRC_s0057_bfb0 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
}
namespace EA {
namespace Messaging {
class MessageRC_s0057_bfb0 : public IMessageRC_s0057_bfb0 {
public:
    Thread::AtomicInt_s0057_bfb0<int> mRefCount;
    MessageRC_s0057_bfb0() { mRefCount.SetValue(0); }
    virtual int AddRef();
    virtual int Release();
};
}
}
namespace EA {
namespace Messaging {
template <int N>
class MessageBasicRC_s0057_bfb0 : public MessageBasic_s0057_bfb0<N>, public MessageRC_s0057_bfb0 {
public:
};
}
}
namespace UI {
class BehaviorMessage : public EA::Messaging::MessageBasicRC_s0057_bfb0<5> {
public:
    uint32_t mFlags;   // +0x38
    BehaviorMessage(uint32_t id) : mFlags(0)
    {
        mId = id;
        mData[0].mUint32 = 0;
        mData[1].mUint32 = 0xFFFFFFFF;
        mData[2].mUint32 = 0;
    }
    ~BehaviorMessage();
};
}
namespace SP {
struct Property_s0057_bfb0 {
    char pad_0[0x12];
    short mType;           // +0x12
    int* GetInt();         // 0x0041E990
};
}
namespace SP {
class cPropertyList_s0057_bfb0 {
public:
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
    virtual bool GetProperty(uint32_t propertyID, Property_s0057_bfb0*& result);
};
}
namespace SP {
class cSPEditorBlock_s0057_bfb0 {
public:
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
class cBlockTray {   // +0x434 of the editor
public:
    virtual void _v0();
    virtual int GetCount(int tray);
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
    virtual void SetCount(int tray, int count);
virtual void _v10();
virtual void _v11();
    virtual void AddBlock(cSPEditorBlock_s0057_bfb0* block);
};
}
namespace SP {
class cSPEditorUI_s0057_bfb0 {
public:
    void SetMode(int mode);                                    // 0x005DDA30
    void SetSelected(uint32_t controlID, bool a, bool b);      // 0x005DCF20
    void ShowPaintThemeExport();                               // 0x005DD4A0
};
}
namespace SP {
class cRefObject {
public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
namespace Editor {
struct cEditorLaunchData_s0057_bfb0 {
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
    char pad_4[0x8];
    int mConfig;                          // +0xc
    EA::ResourceMan::Key_s0057_bfb0 mModelKey;       // +0x10
    char pad_1c[0x65 - 0x1c];
    bool m65;                             // +0x65
    char pad_66[0x6e - 0x66];
    bool m6e;                             // +0x6e
    char pad_6f[0x90 - 0x6f];
    uint32_t m90;                         // +0x90
    cRefObject* m94;                      // +0x94
    EA::AutoRefCountX<cEditorLaunchData_s0057_bfb0> mParent;   // +0x98
};
}
}
namespace SP {
class cEditorLaunchState {   // 0x48 bytes, ctor 0x00579C80
public:
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
    char pad_4[0x8];
    uint32_t m0c;                         // +0xc
    EA::AutoRefCount_s0057_bfb0<cRefObject> m10;     // +0x10
    uint32_t m14;                         // +0x14
    EA::ResourceMan::Key_s0057_bfb0 mKey;            // +0x18
    char pad_24[0x44 - 0x24];
    bool mbActive;                        // +0x44
    bool m45;                             // +0x45
    char pad_46[2];
    cEditorLaunchState();
};
}
namespace SP {
class cSPEditorModel_s0057_bfb0 { public:
    char pad_0[0x18];
    char mBlocks[0x58 - 0x18];            // +0x18
    uint32_t m58;                         // +0x58
    __forceinline const wchar_t* GetFilePath();         // 0x004AE000
};
}
namespace SP {
struct cSkinMeshData { char pad_0[8]; char* mpBegin; char* mpEnd; };   // 12-byte elements
}
namespace SP {
struct cSPEditorSkin {
    char pad_0[0x34];
    cSkinMeshData* mpMesh;                // +0x34
    char pad_38[0x7c - 0x38];
    char* mVertsBegin;                    // +0x7c (20-byte elements)
    char* mVertsEnd;                      // +0x80
    // the skin has as many vertices as the mesh it was built from
    __forceinline bool IsMeshValid()
    {
        cSkinMeshData* mesh = mpMesh;
        return mesh && (mVertsEnd - mVertsBegin) / 20 == (mesh->mpEnd - mesh->mpBegin) / 12;
    }
    void Rebuild0();                      // 0x004CA6E0
    __forceinline void Rebuild1() { ((::SP::cSkinObject_s004c_b340*)this)->BuildMesh(); }                      // 0x004CB340
    void Rebuild2();                      // 0x004CB820
};
}
namespace SP {
struct UpdateFlags { bool a; bool b; int c; UpdateFlags() : a(false), b(false), c(0) {} };
}
namespace SP {
class cSPEditorSkinManager_s0057_bfb0 {
public:
    __forceinline cSPEditorSkin* GetSkin(bool create) { return (cSPEditorSkin*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)create); }  // 0x004C49E0
    __forceinline bool HasPaintData();                  // 0x004C4630
    void ApplyPaintTheme(const wchar_t* path, const wchar_t* dir);   // 0x004C5980
    void Update(int a, int b, UpdateFlags flags);                    // 0x004C38E0
};
}
namespace SP {
struct cPaintThemeSource { void GetPath(uint32_t id, eastl::string16_s0057_bfb0* out); };   // 0x005F9230
}
namespace SP {
inline cPaintThemeSource* GetPaintThemeSource() { return (cPaintThemeSource*)::GetImportExport(); }                                        // 0x005F7930
}
namespace SP {
namespace EditorUtils {
 __forceinline bool ExportToXMFAndBlocks(cSPEditorModel_s0057_bfb0* model, cSPEditorSkin* skin, const wchar_t* path) { return ExportToXMFAndBlocks((SP::cSPEditorModel*)model, (::cRetailSkinPart*)skin, path); } 
}
}
namespace SP {
struct cBakeManager { };   // 0x004B2BB0
}
namespace SP {
struct cTrayRow { bool* mpStates; char pad_4[0x10]; };   // 0x14 bytes
}
namespace SP {
class cAppModeEditorBase_s0057_bfb0 {
public:
    class cSPEditorLocalState { public:
        char pad_0[8];
        int mBudget;                       // +0x8
        int mState;                        // +0xc
        uint32_t mThemeID;                 // +0x10
        bool mIsPainted;                   // +0x14
        bool mIsModelDirty;                // +0x15
        EA::ResourceMan::Key_s0057_bfb0 mPaintLikeThisKey;   // +0x18
        uint32_t mPaintLikeThisGroupId;    // +0x24
        uint32_t mPaintLikeThisItemId;     // +0x28
    };
    char pad_0[0x24];
    cPropertyList_s0057_bfb0* mpPropList;  // +0x24
    char pad_28[0x50];
    cSPEditorUI_s0057_bfb0* mDevUI;  // +0x78
    char pad_7c[0x1c];
    cSPEditorModel_s0057_bfb0* mEditorSaveModel;  // +0x98
    char pad_9c[0xb4];
    cSPEditorSkinManager_s0057_bfb0* mSaveLoadFactory;  // +0x150
    char pad_154[0x44];
    int mTransitionState;  // +0x198
    char pad_19c[0x4];
    int m1a0;  // +0x1a0
    int m1a4;  // +0x1a4
    int mPendingLaunch;  // +0x1a8
    char pad_1ac[0x20];
    EA::AutoRefCountX<Editor::cEditorLaunchData_s0057_bfb0> mLaunchData;  // +0x1cc
    char pad_1d0[0xd0];
    cBakeManager* mpBakeManager;  // +0x2a0
    char pad_2a4[0x4d];
    bool m2f1;  // +0x2f1
    char pad_2f2[0x4];
    bool m2f6;  // +0x2f6
    char pad_2f7[0x13d];
    cBlockTray* mpBlockTray;  // +0x434
    char pad_438[0x7a];
    bool mIsPainted;  // +0x4b2
    bool mIsModelDirty;  // +0x4b3
    char pad_4b4[0x8];
    EA::AutoRefCount_s0057_bfb0<cEditorLaunchState> mLaunchState;  // +0x4bc
    char pad_4c0[0x18];
    bool* mpTrayStates;  // +0x4d8
    char pad_4dc[0x2c];
    cTrayRow mTrayRows[6];  // +0x508
    bool mTrayActive[6];  // +0x580

    void RefreshBlockTray();                                     // 0x0057BFB0
    void ProcessPendingLaunch();                                 // 0x0057C0E0
    void CreateLaunchState();                                    // 0x0057C1E0
    void SetLocalState(cSPEditorLocalState* state);              // 0x0057C2F0
    void SetTrayState(int index, bool value);                    // 0x0057C530
    bool ExportPaintTheme(bool showDialog);                      // 0x0057C590
    bool IsBlockAllowed(cSPEditorBlock_s0057_bfb0* block);                  // 0x00577C40
    void SetCurrentConfig(int config, EA::ResourceMan::Key_s0057_bfb0 key); // 0x00579720
    void RelaunchFrom(cEditorLaunchState* state);                // 0x0057A710
    __forceinline int GetCurrentTrayRow() { return ((::SP::cAppModeEditorBase_s00576140*)this)->GetEditorCategory(); }                                     // 0x00576140
};
}
namespace SP {
struct sp_vector_allocator {
    const char* mpName;
    int mFlags;
    void deallocate(void* p) { if (((int*)p)[-1] != 0) operator delete[](p); }
};
}
namespace SP {
template <typename T>
inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
}
namespace SP {
template <typename T>
class sp_vector {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;
    sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector()
    {
        destruct(mpBegin, mpEnd);
        if (mpBegin)
            mAllocator.deallocate(mpBegin);
    }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    T& operator[](size_t i) { return mpBegin[i]; }
};
}
namespace SP {
void GetEditorBlocks(void* blockList, sp_vector<EA::AutoRefCount_s0057_bfb0<cSPEditorBlock_s0057_bfb0> >& out);   // 0x00491900
}
namespace EA {
namespace IO {
 int SplitPath(const wchar_t* path, wchar_t* drive, wchar_t* dir, wchar_t* fname, wchar_t* ext, int flags); 
}
}
namespace SP {
class cRefCountedBase {
public:
    virtual ~cRefCountedBase() {}
};
}
namespace SP {
class __declspec(novtable) IRefCounted_s0057_bfb0 {
public:
    virtual ~IRefCounted_s0057_bfb0() {}
    EA::Thread::AtomicInt_s0057_bfb0<int> mRefCount;    // +0x8 in derived objects
};
}
namespace SP {
struct cSharedPayload {
    char pad_0[8];
    EA::Thread::AtomicInt_s0057_bfb0<int> mRefCount;   // +0x8
    void Destroy() {}
    int Release()
    {
        mRefCount.Decrement();
        if (mRefCount.GetValue() < 1) {
            mRefCount.Increment();
            Destroy();
            return 0;
        }
        return mRefCount.GetValue();
    }
};
}
namespace SP {
template <typename T>
struct IntrusivePtr {
    T* mpObject;
    ~IntrusivePtr() { if (mpObject) mpObject->Release(); }
};
}
namespace SP {
class cPaletteCategory {
public:
    cRefCountedBase mBase;                   // +0x0 (embedded, vtable 0x013EF094)
    char pad_4[0x10];
    IntrusivePtr<cSharedPayload> mpShared;   // +0x14
    char pad_18[0x10];
    sp_vector<char> mItems;                  // +0x28
    ~cPaletteCategory();
};
}
namespace SP {
template <typename T>
class sp_byte_vector : public sp_vector<T> {
public:
    void reserve(size_t n);
};
}
namespace SP {
class __declspec(novtable) IEditorResource {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
namespace SP {
struct cResourceName {
    eastl::string16_s0057_bfb0 mName;                   // +0xc in cEditorResource
    cResourceName(const wchar_t* name) : mName(name) {}
};
}
namespace SP {
class cEditorResource_s0057_bfb0 : public cResourceName, public IEditorResource, public IRefCounted_s0057_bfb0 {
public:
    cEditorResource_s0057_bfb0(const wchar_t* name) : cResourceName(name) { mRefCount.SetValue(0); }
    virtual ~cEditorResource_s0057_bfb0() {}
};
}
namespace SP {
class cEditorNamedResource : public cEditorResource_s0057_bfb0 {
public:
    cEditorNamedResource(const wchar_t* name) : cEditorResource_s0057_bfb0(name) {}
    virtual int AddRef();
    virtual int Release();
    virtual ~cEditorNamedResource();
    void* ScalarDelete(unsigned int flags);
};
}
namespace SP {
struct cResourceSlot {
    cEditorResource_s0057_bfb0* mpResource;
    uint32_t mExtra;
};
}
namespace SP {
struct cResourceTable {
    char pad_0[8];
    cResourceSlot mSlots[6];     // +0x8
    uint32_t mValidMask;         // +0x38
    void SetResource(int index, const wchar_t* name);
};
}
// ---- items of slice s0057bfb0 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
namespace SP { __forceinline void SendEditorStateChanged(); }   // defined at 0x0057c440, called earlier in the TU

// ---- items of slice s0057d710 begin (TODO(rewrite): local stubs, replace by canonical classes)

struct cVector4 {
    float x, y, z, w;
    cVector4() {}
    cVector4(const cVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
extern "C" cVector4 gTorsoColor;   // 0x0150ce40 (x,y,z,w)
extern const Vector3 kVector3Zero;     // 0x015e4f18
extern "C" const Vector3 kPlaneAxis;       // 0x015e504c
extern "C" const Vector3 kUpAxis_15e50a4;          // 0x015e50a4
struct Matrix3_s0057_d710 {
    float m[9];
    Matrix3_s0057_d710() {}
    Matrix3_s0057_d710(const Matrix3_s0057_d710& o);
};
struct Matrix3Data { float m[9]; };
template <typename T>
struct AutoRefCount_s0057_d710 {
    T* mpObject;
    AutoRefCount_s0057_d710() : mpObject(0) {}
    AutoRefCount_s0057_d710(const AutoRefCount_s0057_d710& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0057_d710() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0057_d710& operator=(T* p) {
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
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct cMWModel {
    char pad0[4];
    uint32_t mFlags;                    // +0x04
};
struct cSPEditorBlock {
    virtual void Dtor();
    virtual int AddRef();
    virtual int Release();
    char pad4[0x10 - 4];
    cMWModel* mModel;                   // +0x10
    char pad14[0x48 - 0x14];
    float mPositionZ;                   // +0x48
    char pad4c[0xa8 - 0x4c];
    Matrix3Data mBaseOrientation;       // +0xa8
    char padcc[0xdc8 - 0xcc];
    uint32_t mFlagsDC8;                 // +0xdc8
    uint32_t mFlagsDCC;                 // +0xdcc
    char padDD0[0xe08 - 0xdd0];

    cSPEditorBlock();                                             // 0x004346b0
    __forceinline void SetSymmetrySign(int side) { ((::mig_0044e980::TransformSource*)this)->SetSymmetrySign(side); }                               // 0x0044e980
    void BuildBlock(uint32_t instance, uint32_t group, void* modelWorld, void* physicsWorld,
                    float scale, bool a, bool b, bool c);         // 0x00441440
    void SetBooleanAttribute(int attr, bool value);               // 0x00435a10
    Matrix3_s0057_d710 GetOrientation();                                     // 0x0044b590
    void SetOrientation(Matrix3_s0057_d710 m);                               // 0x0043ffa0
    float GetDefaultScale();                                      // 0x0044b5c0
    __forceinline void SetScaleA(float s, int flags) { ((::BlockT*)this)->FUN_00440020(s, flags); }                           // 0x00440020
    __forceinline void SetScaleB(float s, int flags) { ((::D_00440090*)this)->FUN_00440090(s, flags); }                           // 0x00440090
    __forceinline void Rebuild(void* modelWorld, void* physicsWorld, float scale, bool a, bool b) { ((::Block2*)this)->Rebuild((int)modelWorld, (int)physicsWorld, scale, a, b); }  // 0x00450f70
    int GetSymmetryIndex();                                       // 0x0044f220
    __forceinline void FUN_0043e2b0() { ((::mig_0043e2b0::cEditorBlock*)this)->OnDeselect(); }                                          // 0x0043e2b0
    __forceinline void F_0043cfc0(int a, char b) { ((::SP::EditorBlock*)this)->SetPartActive((::SP::cSPEditorBlockPart*)a, b != 0); }                                   // 0x0043CFC0
    bool TestFlagDC8(int bit) const { return ((mFlagsDC8 >> bit) & 1) != 0; }
    bool TestFlagDCC(int bit) const { return ((mFlagsDCC >> bit) & 1) != 0; }
};
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                   // 0x00f473a0
struct cEditorPhysics {
    void* World();                                                // 0x004b91c0
};
struct cRefCountBase {
    virtual ~cRefCountBase();
    int mnRefCount;
    void AddRef() { ++mnRefCount; }
    void Release() {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
struct cEditorModelBase { virtual void v0(); };
struct cEditorModel_s0057_d710 : cEditorModelBase, cRefCountBase {
    void FUN_004ad110();       // 0x004ad110
    float GetScale();                                             // 0x004adaa0
    cEditorPhysics* GetPhysics();                                 // 0x004ad450
    __forceinline void AddBlock(cSPEditorBlock* block, bool b) { ((::SP::cSPEditorModel_s004a_b690*)this)->AddBlock((::SP::cSPEditorBlock_s004a_b690*)block, b); }                 // 0x004abaf0
    int GetBlockCount();                                          // 0x004accf0
    __forceinline cSPEditorBlock* GetBlock(int i) { return (cSPEditorBlock*)((::SP::cSPEditorModel*)this)->GetBlock(i); }                              // 0x004accb0
    void RemoveBlock(cSPEditorBlock* block, int a, int b);        // 0x004ac8b0
    __forceinline void FUN_004ad330() { ((SP::cSPEditorModel*)this)->cSPEditorModel::Clear(); }                                          // 0x004ad330
};
struct cPaintTheme {
    __forceinline void ApplyToAsset(cSPEditorBlock* block, int flags) { ((::SP::cSPEditorPaintThemeRetail*)this)->Apply((::SP::cSPEditorBlock*)block, (::SP::cPropertyList*)flags); }          // 0x004b3190
};
struct Property_s0057_d710 {
    char pad0[0x12];
    int16_t mnType;                     // +0x12
    bool* GetBool();                    // 0x0041e920
};
struct cPropertyList_s0057_d710 {
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8)
    virtual bool GetProperty(uint32_t id, Property_s0057_d710*& prop);       // slot 9 (+0x24)
};
struct cPropManager {
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10)
    PADV(11) PADV(12) PADV(13) PADV(14) PADV(15) PADV(16) PADV(17) PADV(18) PADV(19) PADV(20) PADV(21)
    virtual cPropertyList_s0057_d710* GetPropertyList(uint32_t instance, uint32_t group);  // slot 22 (+0x58)
};
cPropManager* PropManager_s0057_d710();                                      // 0x00401010
inline bool GetPropertyAsKey(cPropertyList_s0057_d710* list, uint32_t id, ResourceKey& out) { return GetPropertyAsKey_006a1250((void*)list, id, (void*)&out); }  // 0x006a1250
struct cViewer {
    __forceinline void GetCameraLocationInfo(Vector3* pos, Vector3* dir, void* a, void* b) { ((const SP::cViewer*)this)->SP::cViewer::GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)dir, (cSPVector3*)a, (cSPVector3*)b); }   // 0x007c3d30
    __forceinline void GetWorldRayFromScreenCoords(float x, float y, Vector3& origin, Vector3& dir) { ((const SP::cViewer*)this)->SP::cViewer::GetWorldRayFromScreenCoords(x, y, (cSPVector3*)&origin, (cSPVector3*)&dir); }  // 0x007c4730
};
struct cAppSystem {
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10)
    PADV(11) PADV(12) PADV(13) PADV(14) PADV(15) PADV(16) PADV(17) PADV(18) PADV(19) PADV(20) PADV(21)
    virtual cViewer* GetViewer();                                 // slot 22 (+0x58)
};
namespace SP { class cIApp; cIApp* App(); }
__forceinline cAppSystem* App_s0057_d710() { return (cAppSystem*)::SP::App(); }                                                // 0x0067dd10
extern "C" bool ApplyPaintThemeStub(const ResourceKey& key, AutoRefCount_s0057_d710<cEditorModel_s0057_d710>& out, int flags) throw(...);  // 0x004badd0
__forceinline void SnapBlockPosition(cSPEditorBlock* block, float z, int a, int b) { ::FUN_49d1f0((::TransformSource*)block, z, a != 0, b != 0); }  // 0x0049d1f0
__forceinline void FUN_004a0bf0(cSPEditorBlock* block) { ::SP::EditorUtils::FillEmptySocketsWillNullGraspers((cSPEditorBlock_s004a_0b70*)block); }                          // 0x004a0bf0
extern "C" Matrix3_s0057_d710 FUN_004a8e10(const Matrix3_s0057_d710&, int);        // 0x004a8e10
__forceinline Matrix3_s0057_d710 MirrorMatrix(const Matrix3_s0057_d710& m, int axis) { return ::FUN_004a8e10(m, axis); }                  // 0x004a8e10
void RepinBlockToTorso(cSPEditorBlock* block, Vector3 pos, Matrix3Data orientation, bool b);  // 0x0049fbd0
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                 // 0x00f473a0
#define EASTL_ALLOCATOR_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct false_type_s0057_d710 { false_type_s0057_d710() {} };
template <typename T>
__declspec(noinline) void uninitialized_fill_n_impl_s0057_d710(T* first, unsigned int n, const T& value, false_type_s0057_d710)
{
    T* pCurrent = first;
    for (; n > 0; --n, ++pCurrent)
        ::new((void*)pCurrent) T(value);
}
template <typename T>
struct BlockVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    __forceinline explicit BlockVector(int n) {
        mpBegin = n ? (T*)new("Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) char[n * sizeof(T)] : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
        uninitialized_fill_n_impl_s0057_d710(mpBegin, (unsigned int)n, T(), false_type_s0057_d710());
        mpEnd = mpBegin + n;
    }
    ~BlockVector() {
        for (T* p = mpBegin; p < mpEnd; ++p)
            p->~T();
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    T& operator[](int i) { return mpBegin[i]; }
};
struct cSkinManager {
    __forceinline void* GetSkin(bool create) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)create); }          // 0x004c49e0
    void* GetSceneObject(int flags);     // 0x004c45d0
    void  FUN_005d1600(int a, int b);    // 0x005d1600
};
struct cAnimCreatureManager {
    void* GetCreature(void* viewer);     // 0x0059ca70
};

struct cTrayRow_s0057_d710 { bool* mpStates; char pad0[0x10]; };   // 0x14 bytes
struct cSphereListItem {
    char pad0[0x28];
    char* mpBegin;      // +0x28
    char* mpEnd;        // +0x2c
};
struct cAppModeEditorBase_s0057_d710 {
    char pad0[0x70];
    float m70;                          // +0x70
    char pad74[0x84 - 0x74];
    void* mSaveModelWorld;              // +0x84
    char pad88[0x90 - 0x88];
    cEditorPhysics* mPhysics;           // +0x90
    char pad94[0x98 - 0x94];
    cEditorModel_s0057_d710* mEditorSaveModel;     // +0x98
    char pad9c[0xd4 - 0x9c];
    cSPEditorBlock* mD4;                // +0xd4
    char padD8[0xe9 - 0xd8];
    bool mTorsoSelected;                // +0xe9
    char padEA[0x14c - 0xea];
    cSkinManager* mSaveSkinManager;     // +0x14c
    cSkinManager* mSaveLoadFactory;     // +0x150
    char pad154[0x1cc - 0x154];
    void* mLaunchData;                  // +0x1cc
    char pad1d0[0x2a0 - 0x1d0];
    cPaintTheme* mPaintTheme;           // +0x2a0
    char pad2a4[0x360 - 0x2a4];
    cAnimCreatureManager* mAnimCreatureManager;  // +0x360
    void* mShadowViewer;                // +0x364
    char pad368[0x385 - 0x368];
    bool mAnimatingCreatureActive;      // +0x385
    char pad386[0x472 - 0x386];
    bool m472;
    char pad473[1];
    float m474;
    char pad478[0x480 - 0x478];
    float m480;
    float m484;
    char pad488[0x48c - 0x488];
    int m48c;
    int m490;
    char pad494[0x4d4 - 0x494];
    bool m4d4;
    char pad4d5[3];
    void* m4d8;                         // +0x4d8
    char pad4dc[0x508 - 0x4dc];
    cTrayRow_s0057_d710 mTrayRows[6];              // +0x508

    void RemoveTorsoFromEffectsMask();                    // 0x005772b0
    void AddTorsoToEffectsMask(cVector4 v);              // 0x0057a610
    void SetTorsoIsSelected(bool);  // 0x0057e160 (cAppModeEditorBase::SetTorsoIsSelected)
    void FUN_00573970();                                  // 0x00573970
    __forceinline int  GetCurrentTrayRow() { return ((::SP::cAppModeEditorBase_s00576140*)this)->GetEditorCategory(); }                             // 0x00576140
    void UpdateAnimatedCreature();                        // 0x0057ae10
    void FUN_0057e220(float, float, void*, int);
    void FUN_0057e340(bool);
    bool FUN_0057d710(const ResourceKey& key, cSPEditorBlock** ppBlock, float screenX, float screenY,
                      bool bAssembly);
};
struct cResourcedObject {
    void* mpVtbl0;      // +0
    void* mpVtbl1;      // +4
    char  pad8[4];
    char* mpBegin;      // +0xc
    char* mpEnd;        // +0x10
    char* mpCapacity;   // +0x14
    cResourcedObject* Delete(unsigned flags);
};
// ---- items of slice s0057d710 end

// ---- items of slice s0057e480 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
struct cUnkEd80 {
    void* m0;
    void* m4;
    void* m8;
    void FUN_0057cc10(void* p);
    void* Init(void* p, void* unused);
};
struct cVec16 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* EraseAfter(void* pos);
};
namespace eastl {
struct allocator_s0057_e480 {};
}
namespace eastl {
template <typename T, typename Alloc = allocator_s0057_e480>
class basic_string_s0057_e480 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Alloc mAlloc;

    basic_string_s0057_e480() : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(0); }
    __declspec(noalias) basic_string_s0057_e480(const basic_string_s0057_e480& x);                // 0x0056e2d0
    ~basic_string_s0057_e480()
    {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                operator delete[](mpBegin);
        }
    }
    void RangeInitialize(const T* p);                   // 0x00579a90
    size_t find_first_not_of(const T* s, size_t pos);   // 0x00579af0
    basic_string_s0057_e480& erase(size_t pos, size_t n);          // 0x004228e0
    void rtrim();                                       // 0x005541e0

    // @ 0x0057eda0
    void trim()
    {
        {
            T ws[3] = { (T)0x20, (T)9, (T)0 };
            erase(0, find_first_not_of(ws, 0));
        }
        return rtrim();
    }
};
}
namespace eastl {
template class basic_string_s0057_e480<wchar_t, allocator_s0057_e480>;
}
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00F473A0
template <class T> inline T& At(void* base, int off) { return *(T*)((char*)base + off); }
struct RC0 { virtual int AddRef(); virtual int Release(); };                        // slots at +0 / +4
struct RC1 { virtual void s0(); virtual int AddRef(); virtual int Release(); };     // slots at +4 / +8
namespace eastl {
struct false_type {};
}
namespace eastl {
struct EASTLAllocator { const char* mpName; EASTLAllocator() {} };
}
namespace eastl {
template <class T> class generic_iterator { public:
    T mIterator;
    explicit generic_iterator(const T& x) : mIterator(x) {}
    const T& base() const { return mIterator; }
};
}
namespace eastl {
template <class T> struct value_of;
}
namespace eastl {
template <class T> struct value_of<T*> { typedef T type; };
}
namespace eastl {
template <class T> struct value_of<const T*> { typedef T type; };
}
namespace eastl {
template <class T> struct has_trivial_relocate : public false_type {};
}
namespace eastl {
template <class In, class Out>
generic_iterator<Out> uninitialized_copy_impl(generic_iterator<In> first, generic_iterator<In> last,
                                              generic_iterator<Out> dest, false_type);
}
namespace eastl {
template <class It, class T>
void uninitialized_fill_n_impl(generic_iterator<It> first, uint32_t n, const T& value, false_type);
}
namespace eastl {
template <class GetFirst, class Last, class Result>
inline Result uninitialized_copy_ptr(GetFirst first, Last last, Result result)
{
    const generic_iterator<Result> i(uninitialized_copy_impl(generic_iterator<GetFirst>(first),
                                                             generic_iterator<Last>(last),
                                                             generic_iterator<Result>(result),
                                                             has_trivial_relocate<typename value_of<Result>::type>()));
    return i.base();
}
}
namespace eastl {
template <class T>
inline void uninitialized_fill_n_ptr(T* first, uint32_t n, const T& value)
{
    uninitialized_fill_n_impl(generic_iterator<T*>(first), n, value, has_trivial_relocate<T>());
}
}
namespace eastl {
template <class Bi1, class Bi2>
inline Bi2 copy_backward_impl(Bi1 first, Bi1 last, Bi2 resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
}
namespace eastl {
template <class T> struct vector_s0057_e480 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    EASTLAllocator mAllocator;

    inline uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    inline T* DoAllocate(uint32_t n)
    {
        return n ? (T*)::operator new(n * sizeof(T), "Editor", 0, 0,
                                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL\\allocator.h", 0xd1)
                 : 0;
    }
    inline void DoFree(T* p, uint32_t)
    {
        if (p) {
            if (*((uint32_t*)p - 1))
                operator delete[](p);
        }
    }
    T* DoRealloc(uint32_t n, const T* first, const T* last);
    T* ReallocAndCopy(uint32_t n, T* first, T* last);
    void DoInsertValue(T* position, const T& value);
    void DoInsertValues(T* position, uint32_t n, const T& value);
    vector_s0057_e480& operator=(const vector_s0057_e480& x);
};
}
struct Rec30 {                                   // 0x30-byte element: user copy ctor, trivial assignment
    uint32_t d[12];
    Rec30(const Rec30& o);                       // 0x00576900
};
struct Rec18 { uint32_t d[6]; };                 // 0x18-byte POD element
namespace eastl {
template <class T> T* copy_ool(const T* first, const T* last, T* dest);        // out of line
}
namespace eastl {
template <class T> T* uninitialized_copy_ool(T* first, T* last, T* dest);      // out of line (0x00576A10)
}
namespace eastl {
template <> Rec18* vector_s0057_e480<Rec18>::ReallocAndCopy(uint32_t n, Rec18* first, Rec18* last);   // 0x0050E750
Rec18* CopyRec18(Rec18* first, Rec18* last, Rec18* dest);   // 0x005729B0
typedef VectorCopy::CopyIterator<Rec18> Rec18Iter;
Rec18Iter ConstructRec18(Rec18Iter first, Rec18Iter last, Rec18Iter dest, VectorCopy::Tag);   // 0x004B2400
}
struct RefElem {                                 // intrusive pointer, AddRef at vtbl+4, Release at vtbl+8
    RC1* p;
    RefElem(const RefElem& o) : p(o.p) { if (p) p->AddRef(); }
    ~RefElem() { if (p) p->Release(); }
};
namespace eastl {
template <class T> void fill_ool(T* first, T* last, const T& v);               // 0x00657F20
}
namespace eastl {
template <class T> void copy_backward_ool(T* first, T* last, T* resultEnd);    // 0x005C1DC0
struct AgentTagF220 {};
struct AgentIterF220 { RefElem* mpCurrent; AgentIterF220() : mpCurrent(0) {} };
extern "C" AgentIterF220 __cdecl FUN_01022c60(const RefElem* first, const RefElem* last, RefElem* dest, AgentTagF220 tag);   // 0x01022C60
extern "C" void __cdecl FUN_005c1dc0(RefElem* first, RefElem* last, RefElem* destEnd);   // 0x005C1DC0
extern "C" void __cdecl FUN_00657f20(RefElem* first, RefElem* last, const RefElem* value);   // 0x00657F20
extern "C" void __cdecl FUN_005769d0(RefElem* dest, unsigned n, const RefElem* value, AgentTagF220 tag);   // 0x005769D0
static __forceinline RefElem* AgentCopyTailF220(RefElem* first, RefElem* last, RefElem* dest)
{
    AgentTagF220 tag;
    const AgentIterF220 i(FUN_01022c60(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void AgentFillTailF220(RefElem* dest, unsigned n, const RefElem* value)
{
    AgentTagF220 tag;
    FUN_005769d0(dest, n, value, tag);
}
static __forceinline RefElem* AgentRelocateF220(RefElem* first, RefElem* last, RefElem* dest)
{
    return (RefElem*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
}
struct EditorBlock;
struct EditorUI {
    void UpdateUIBasedOnModelSaveability();                       // 0x005DD7A0
    __forceinline char F5dc450();                                                // 0x005DC450
    void F5dd090(int a0);                                             // 0x005DD090
    void EnableBasicEditorButtons(int, int);                       // 0x005DE690
    void EnableBasicEditorButtons(int, char);                       // 0x005DE690
    __forceinline void* F5dc2b0();                                               // 0x005DC2B0
    __forceinline void* F5dc2c0();                                               // 0x005DC2C0
    void FUN_005de9e0();  // 0x005de9e0

    void Update(int);
};
__forceinline void* EditorUI::F5dc2c0() { return ((::EditorUI_s005d_c2c0*)this)->::EditorUI_s005d_c2c0::F5dc2c0(); }
__forceinline void* EditorUI::F5dc2b0() { return ((::EditorUI_s005d_c2b0*)this)->::EditorUI_s005d_c2b0::F5dc2b0(); }
__forceinline char EditorUI::F5dc450() { return ((::cPaletteUI_s005d_c450*)this)->::cPaletteUI_s005d_c450::IsActive(); }
struct SetNameMsg { void* src; uint32_t pad4; const wchar_t* name; uint32_t pad2; uint32_t zero; uint32_t pad3;
                  SetNameMsg(void* s, const wchar_t* n) { zero = 0; src = s; name = n; } };
struct EditorBlock : RC1 {                             // cSPEditorBlock
    uint32_t pad[0x371];
    uint32_t mFlags;                             // +0xDC8
    bool FlagBit(int n) const { return ((mFlags >> n) & 1) != 0; }
    __forceinline void HideHiddenHandles() { ((::SP::EditorBlock*)this)->HideHiddenHandles(); }                              // 0x0043CE40
    void F43a9a0(int, uint32_t);                 // 0x0043A9A0
    __forceinline char HasAnyBlockFlag() { return ((::m00435d40::Entity*)this)->HasAnyBlockFlag(); }                      // 0x00435D40
    void F43c710();                              // 0x0043C710
    void F43cad0();                              // 0x0043CAD0
};
struct BlockRef {                                // AutoRefCount<EditorBlock>
    EditorBlock* p;
    void Set(EditorBlock* b);                          // 0x004B09B0
};
struct Handle { EditorBlock* GetRigblock(); };         // 0x0047E6C0
struct PaletteUI { __forceinline char IsPaintByNumber(); };    // 0x005CA920
__forceinline char PaletteUI::IsPaintByNumber() { return ((SP::cSPPaletteUI_s005c_a070*)this)->SP::cSPPaletteUI_s005c_a070::IsPaintByNumber(); }
struct AnimMgr { __forceinline char IsPlayingAnimation(int id) { return ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->IsPlayingAnimation(id); } };   // 0x0059CD20
struct Flagged { uint32_t pad[7]; char mFlag; }; // byte at +0x1c
struct EventInfo : RC1 {                         // cSPEditorAnimatedEventInfo, 0x30 bytes
    uint32_t pad[11];
    EventInfo();                                 // 0x0059D960
    void MessagePost(uint32_t id, int a, void* model, int b, int c, float f0, int d, int e, float f1);   // 0x0059D840
};

struct EventRef {                                // AutoRefCount<EventInfo> built from a raw pointer
    EventInfo* p;
    __declspec(noalias) EventRef(EventInfo* e);  // 0x0061DF40
    ~EventRef() { if (p) p->Release(); }
    EventInfo* operator->() const { return p; }
};
struct Mask16 { uint32_t d[4]; Mask16() {} };
struct cEditorBase {
    __forceinline char IsMousedOverModel(float x, float y) { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->IsMousedOverModel(x, y); }    // 0x00573A60
    __forceinline char HasSkin();                              // 0x00577620
    void F57e340(int);                           // 0x0057E340
    void F573970();                              // 0x00573970
    void SomeLoader();                           // 0x00577DD0
    void F5724a0();                              // 0x005724A0
    void RemoveTorsoFromEffectsMask();           // 0x005772B0
    void SetRolloverHandle(int, int);            // 0x00573D70
    void UpdateBaker();                          // 0x0057E8A0
    void UpdateIdleAnimations(float x, float y, uint32_t dt);   // 0x0057E480
    void SetSelectedBlock(EditorBlock* b, uint32_t p);                // 0x0057E790
    void SaveMetadata();                         // 0x0057EA30
    void BakerInit();                            // 0x0057EBF0
    void SetModelName(const wchar_t* name);      // 0x0057ED00
    Mask16 BuildPartMask(int, int, int);         // 0x0057AC00
};
struct IModel { virtual void v0(); virtual uint32_t V1(); virtual void v2(); virtual uint32_t V3(); };
struct IMeta : RC0 { };   // 0x005519D0
struct IRes : RC0 { virtual void v2(); virtual IMeta* QueryMeta(uint32_t type); };
inline IMeta* QueryAddRef(IRes* r)
{
    IMeta* m = r->QueryMeta(0x30bdee3);
    if (m)
        m->AddRef();
    return m;
}
struct IResMan { virtual void m0(); virtual void m1(); virtual void m2();
                 virtual bool GetResource(void* key, IRes** out, int, int, int, int);   // +0x0c
                 virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
                 virtual void SaveResource(IMeta*, int, int, int, int); };              // +0x20
__forceinline IResMan* __cdecl GetManager() { return (IResMan*)::SP::ResourceManager(); }                                      // 0x0067DCD0
void* SP_GetSaveArea(unsigned int);
__forceinline int __cdecl GetSaveArea(int a0) { return (int)::SP_GetSaveArea((unsigned int)a0); }                                       // 0x006B1F90
struct Thumb {
    void UpdateExportThumb(void* key);                              // 0x005FB430
};
inline Thumb* __cdecl GetThumb() { return (Thumb*)GetImportExport(); }                                          // 0x005F7930
struct TokTrans {
};
struct TokenTranslator; extern TokenTranslator* gEditorTokenTranslator;                                         // 0x015EEBEC
struct Hints {
    void F67c420(int a, int b);                                     // 0x0067C420
};
namespace SP { class cHintManager; cHintManager* HintManager(); }
__forceinline Hints* GetHints() { return (Hints*)::SP::HintManager(); }                                                  // 0x0067CAC0
struct INameProv { virtual void v0(); virtual const wchar_t* GetName(); virtual void v2(); virtual void v3(); virtual void v4();
                   virtual const wchar_t* GetName5(); };
struct WStr16 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t a;
                __forceinline void Assign(const wchar_t* b, const wchar_t* e) { ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)this)->assign(b, e); } };   // 0x00423650
struct IUnk { virtual void* v0(); virtual void* V1(int); };
struct ResKey { uint32_t instance, type, group;
                ResKey() {}
                ResKey(const ResKey& o) : instance(o.instance), type(o.type), group(o.group) {} };
struct ResHolder { IRes* p; ResHolder() : p(0) {} ~ResHolder() { if (p) p->Release(); } };
struct EditorModel {                             // cSPEditorModel
    virtual void v0(); virtual uint32_t V1(); virtual void v2(); virtual uint32_t V3();
    uint32_t pad[2];
    ResKey mKey;                                 // +0x0C
    uint32_t pad2[16];
    uint32_t m58;                                // +0x58
    __forceinline char F4acfd0();                              // 0x004ACFD0
    __forceinline void F4ad1a0();                              // 0x004AD1A0
};
struct LaunchData { uint32_t pad[0x19]; char pad1[1]; char m65; char pad2[2]; uint32_t pad3[0x24 - 0x1a]; uint32_t m90; RC0* m94; };
struct BakerData : RC1 {                         // 0x48 bytes
    uint32_t pad[2];
    uint32_t mField0c;                           // +0x0C
    RC0* mRef10;                                 // +0x10
    uint32_t mField14;
    ResKey mKey;                                 // +0x18
    WStr16 mName;                                // +0x24
    uint32_t mField34, mField38, mField3c, mField40;
    char mByte44, mByte45;
    BakerData();                                 // 0x00579C80
    void SetField34(uint32_t v) { mField34 = v; }
    void SetField3c(uint32_t v) { mField3c = v; }
    void SetField40(uint32_t v) { mField40 = v; }
};
struct BakerMsg { uint32_t id; short a; short b; BakerMsg() {} };
struct BakerSvc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void Post(void* key, void* msg); };   // +0x4c
BakerSvc* __cdecl GetBakerSvc();                                   // 0x00401010
struct cEditorBase;
ResKey* __cdecl InvalidEditorModelKey(ResKey* k, unsigned int);                 // 0x0068C700
struct GAppProps { uint32_t pad[15]; void* p3c; };
namespace EA {
 eastl::basic_string_s0057_e480<wchar_t> ConvertToString16(const char* s, int len);   // 0x0093C5A0
}
struct ListUI { virtual void BeginList(const wchar_t*); virtual void EndList(const wchar_t*); };
bool __cdecl UpdateEffectsAndObjectsStats(ListUI* ui, int, char* entry, const wchar_t* type);   // 0x0057C940
struct CharVec { char* mpBegin; char* mpEnd; };
// ---- items of slice s0057e480 end

// ---- items of slice s0057f6c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float kRotateStepAngle;   // 0x013ec478
extern const float kPainterRangeMax;   // 0x013f0318
template <class T> inline void intrusive_ptr_add_ref(T* p) { p->AddRef(); }
template <class T> inline void intrusive_ptr_release(T* p) { p->Release(); }
template <class T> class intrusive_ptr {
public:
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(T* p) : mpObject(p) { if (mpObject) intrusive_ptr_add_ref(mpObject); }
    ~intrusive_ptr() { if (mpObject) intrusive_ptr_release(mpObject); }
    intrusive_ptr& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                intrusive_ptr_add_ref(pObject);
            mpObject = pObject;
            if (pTemp)
                intrusive_ptr_release(pTemp);
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
namespace eastl {
template <class T> struct basic_string_s0057_f6c0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    basic_string_s0057_f6c0() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~basic_string_s0057_f6c0() { DeallocateSelf(); }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                operator delete[](mpBegin);
        }
    }
    const T* c_str() const { return mpBegin; }
    basic_string_s0057_f6c0& sprintf(const T* pFormat, ...);   // 0x0041e050
};
}
namespace eastl {
typedef basic_string_s0057_f6c0<wchar_t> wstring;
}
namespace eastl {
template <class T> struct sp_vector_s0057_f6c0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    sp_vector_s0057_f6c0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector_s0057_f6c0()
    {
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
}
namespace eastl {
template <unsigned int N> struct bitset_s0057_f6c0 {
    uint32_t mWord[(N + 31) / 32];
};
}
namespace Resource {
class IKeyFilter {
public:
    virtual ~IKeyFilter() {}
    virtual bool IsValid(const ResourceKey& name) = 0;
};
}
namespace Resource {
class StandardFileFilter : public IKeyFilter {
public:
    StandardFileFilter(uint32_t instance, uint32_t group, uint32_t type, uint32_t mask)
        : instanceID(instance), groupID(group), typeID(type), groupMask(mask) {}
    virtual ~StandardFileFilter() {}
    virtual bool IsValid(const ResourceKey& name);
    uint32_t instanceID;   // +0x04
    uint32_t groupID;      // +0x08
    uint32_t typeID;       // +0x0c
    uint32_t groupMask;    // +0x10
};
}
namespace Resource {
class Database {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual const wchar_t* GetLocation();               // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual bool DeleteRecord(const ResourceKey& name);  // +0x40
};
}
namespace Resource {
class IResourceManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual int GetRecordKeyList(eastl::sp_vector_s0057_f6c0<ResourceKey>& dst, IKeyFilter* filter,
                                 eastl::sp_vector_s0057_f6c0<Database*>* pDstDatabases);          // +0x38
    virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void FlushCache(void* pCache, IKeyFilter* pFilter);                        // +0x70
    virtual void v74(); virtual void v78(); virtual void v7c();
    virtual bool SetKeyName(const ResourceKey& key, const wchar_t* fileName);         // +0x80
};
}
namespace Resource {
__forceinline IResourceManager* GetManager_s0057_f6c0() { return (IResourceManager*)::SP::ResourceManager(); }   // 0x0067dcd0
}
namespace Resource {
extern void (*CreateNameFromKey)(ResourceKey* key, eastl::wstring* dst, IResourceManager* pManager,
                                 Database* pDatabase, const wchar_t* name);   // [0x0154c468]
}
class cPropertyList_s0057_f6c0;
bool GetFloatProperty(cPropertyList_s0057_f6c0* pList, uint32_t propertyID, float& dst);   // 0x0040cf10
class cEditorModelStream {
public:
    cEditorModelStream();   // 0x004b9c70
    virtual int AddRef();   // +0
    virtual int Release();  // +4
    uint32_t mData[(0xac - 4) / 4];
};
class DefaultRefCounted {
public:
    virtual ~DefaultRefCounted();
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        int n = mnRefCount - 1;
        mnRefCount = n;
        if (n == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return mnRefCount;
    }
    int mnRefCount;   // +0x08 of the model
};
class cISPEditorNameProvider_s0057_f6c0 {
public:
    virtual void SetName(const wchar_t* name);             // +0x0
    virtual const wchar_t* GetName();                      // +0x4
    virtual void SetDescription(const wchar_t* desc);      // +0x8
    virtual const wchar_t* GetDescription();               // +0xc
};
class PathNameRef : public cISPEditorNameProvider_s0057_f6c0, public DefaultRefCounted {
public:
    PathNameRef();   // 0x004ab690 (0xe0 bytes)
    ResourceKey mKey;   // +0x0c
    uint32_t mData[(0xe0 - 0x18) / 4];
    __forceinline void FUN_004ad330() { ((SP::cSPEditorModel*)this)->cSPEditorModel::Clear(); }                                                        // 0x004ad330
    __forceinline bool LoadFromBinary(cEditorModelStream* pStream) { return ((cSPEditorModel_s004ae3b0*)this)->cSPEditorModel_s004ae3b0::LoadFromBinary((void*)pStream); }                           // 0x004ae3b0
    bool SaveResource(cEditorModelStream* pStream);                             // 0x004af260
    bool FUN_004ae260(void* pModelWorld, int a, int b, bool c);                 // 0x004ae260
    void FUN_004ad6f0(eastl::sp_vector_s0057_f6c0<uint32_t>& dst);                         // 0x004ad6f0
    void FUN_004ada40(eastl::sp_vector_s0057_f6c0<uint32_t>& src);                         // 0x004ada40
    unsigned int GetFileName();                                                 // 0x004ae000
};
namespace SP { __forceinline const wchar_t* cSPEditorModel_s0057_bfb0::GetFilePath() { return (const wchar_t*)((::PathNameRef*)this)->GetFileName(); } }
class cSPEditorUI_s0057_f6c0 {
public:
    void UpdateUIBasedOnModelSaveability();           // 0x005dd7a0
    void ShowGeneralMessage(const wchar_t* message);  // 0x005dc460
};
struct cSkinMesh {
    uint32_t pad0[2];
    ResourceKey* mpBegin;   // +0x08
    ResourceKey* mpEnd;     // +0x0c
};
struct cSkinVertex { uint32_t mData[5]; };
class cSkinObject_s0057_f6c0 {
public:
    uint32_t pad0[0x34 / 4];
    cSkinMesh* mpMesh;           // +0x34
    uint32_t pad38[(0x7c - 0x38) / 4];
    cSkinVertex* mpVertsBegin;   // +0x7c
    cSkinVertex* mpVertsEnd;     // +0x80
    void BuildSkeleton();        // 0x004ca6e0
    __forceinline void FUN_004cb340() { ((::SP::cSkinObject_s004c_b340*)this)->BuildMesh(); }         // 0x004cb340
    void FUN_004cb820();         // 0x004cb820
    __forceinline bool IsMeshValid() { return mpMesh && (mpMesh->mpEnd - mpMesh->mpBegin) == (mpVertsEnd - mpVertsBegin); }
};
struct cSkinUpdateFlags {
    bool mbA;
    bool mbB;
    cSkinUpdateFlags() : mbA(false), mbB(false) {}
};
class cSPEditorSkinManager_s0057_f6c0 {
public:
    __forceinline cSkinObject_s0057_f6c0* GetSkin(int index) { return (cSkinObject_s0057_f6c0*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)index); }                                  // 0x004c49e0
    __forceinline bool IsSkinUpToDate();                                            // 0x004c4630
    void Update(int a, int b, cSkinUpdateFlags flags, int c);         // 0x004c38e0
    void ExportSkin(const wchar_t* pDir, const wchar_t* pName);       // 0x004c5980
};
class cEditorPainter {   // 0x88 bytes
public:
    cEditorPainter();                                                 // 0x004c2bc0
    virtual int AddRef();   // +0
    virtual int Release();  // +4
    void Shutdown();                                                  // 0x004c4eb0
    void Init(void* pEditor, PathNameRef* pModel, void* pModelWorld);   // 0x004c3070
    void SetRange(float a, float b);                                  // 0x004c5100
    __forceinline void SetUpToDate(bool b) { ((::SP::cSPEditorSkinManager*)this)->SetPaintingEnabled(b); }                                         // 0x004c4650
    uint32_t mData[(0x88 - 4) / 4];
};
class cSPEditorBlock_s0057_f6c0 {
public:
    virtual void v00();
    virtual int AddRef();    // +4
    virtual int Release();   // +8
    __forceinline void FUN_0043a9a0(int a, int b) { ((::SP::cSPEditorBlock_s0043_a460*)this)->F9a0((unsigned char)a, (unsigned char)b); }   // 0x0043a9a0
    uint32_t pad[(0xdc8 - 4) / 4];
    uint32_t mFlags;                   // +0xdc8
    bool IsLocked() const { return (mFlags >> 1) & 1; }
};
class cSPEditorHandle_s0057_f6c0 {
public:
    cSPEditorBlock_s0057_f6c0* GetRigblock();     // 0x0047e6c0
};
namespace UI {
class BehaviorMessage_s0057_f6c0 {
public:
    BehaviorMessage_s0057_f6c0() : mID(0) { _InterlockedExchange(&mnRefCount, 0); }
    virtual void v00();
    virtual int AddRef();    // +4
    virtual int Release();   // +8
    long mnRefCount;         // +0x04
    uint32_t pad08[10];
    uint32_t mID;            // +0x30
    uint32_t pad34;
};
}
class cEditorSavedMessage : public UI::BehaviorMessage_s0057_f6c0 {   // 0x40 bytes
public:
    cEditorSavedMessage() : m38(0) {}
    uint32_t m38;            // +0x38
    uint32_t pad3c;
};
extern "C" void __cdecl SetResourceName(UI::BehaviorMessage_s0057_f6c0* pMsg, int index, const wchar_t* text);   // 0x0057cd40
#define SetMessageString SetResourceName
struct cEditorRequest {
    uint32_t mID;
    uint16_t mA;
    uint16_t mB;
};
class cEditorRequestHandler {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void Request(const ResourceKey& key, cEditorRequest* pRequest);   // +0x4c
};
cEditorRequestHandler* GetEditorRequestHandler();   // 0x00401010
void* SP_GetSaveArea(unsigned int);
namespace SP {
__forceinline Resource::Database* GetSaveArea(uint32_t id) { return (Resource::Database*)::SP_GetSaveArea((unsigned int)id); }   // 0x006b1f90
}
namespace SP {
extern "C" bool IsSaveArea(Resource::Database* pDatabase) throw(...);   // 0x006b1f60
}
namespace SP {
namespace EditorUtils {
__forceinline void ExportToXMFAndBlocks(PathNameRef* pModel, cSkinObject_s0057_f6c0* pSkin, const wchar_t* pDir) { ExportToXMFAndBlocks((SP::cSPEditorModel*)pModel, (::cRetailSkinPart*)pSkin, pDir); }   // 0x004629e0
}
}
__forceinline void FUN_004b7660(PathNameRef* pModel) { ::SP::EditorUtils::UpdateModelSkin((SP::cEditorModelObj*)pModel); }                                       // 0x004b7660
extern "C" void FUN_006ad030(const ResourceKey& key) throw(...);                                       // 0x006ad030
__forceinline void FUN_004647b0(PathNameRef* pModel, cSkinObject_s0057_f6c0* pSkin, const wchar_t* pDir) { ::ExportModelToDir((SP::cSPEditorModel*)pModel, (cRetailSkinPart*)pSkin, pDir); }   // 0x004647b0
namespace SP {
class cAppModeEditorBase_s0057_f6c0 {
public:
    uint32_t pad00[0x24 / 4];
    cPropertyList_s0057_f6c0* mpConfigProperties;                       // +0x24
    uint32_t pad28[(0x48 - 0x28) / 4];
    eastl::bitset_s0057_f6c0<128> mModelValidity;                       // +0x48
    eastl::bitset_s0057_f6c0<128> mModelSaveValidity;                   // +0x58
    uint32_t pad68[(0x78 - 0x68) / 4];
    cSPEditorUI_s0057_f6c0* mpUI;                                       // +0x78
    uint32_t pad7c[(0x88 - 0x7c) / 4];
    void* mpSaveModelWorld;                                  // +0x88
    uint32_t pad8c[(0x98 - 0x8c) / 4];
    PathNameRef* mpEditorSaveModel;                       // +0x98
    intrusive_ptr<PathNameRef> mpEditorModel;             // +0x9c
    uint32_t padA0[(0xd4 - 0xa0) / 4];
    intrusive_ptr<cSPEditorBlock_s0057_f6c0> mpSelectedBlock;           // +0xd4
    uint32_t padD8[(0xe4 - 0xd8) / 4];
    cSPEditorHandle_s0057_f6c0* mpRolloverHandle;                       // +0xe4
    bool mbE8;                                               // +0xe8
    bool mbTorsoInEffectsMask;                               // +0xe9
    uint16_t padEA;
    int mnEC;                                                // +0xec
    uint32_t padF0[(0x150 - 0xf0) / 4];
    cSPEditorSkinManager_s0057_f6c0* mpSkinManager;                     // +0x150
    intrusive_ptr<cEditorPainter> mpPainter;                 // +0x154
    uint32_t pad158[(0x2ac - 0x158) / 4];
    uint32_t mSaveAreaID;                                    // +0x2ac
    uint32_t pad2b0[(0x2f0 - 0x2b0) / 4];
    bool mb2f0;
    bool mIsCreatureEditor;                                  // +0x2f1
    uint16_t pad2f2;
    uint32_t pad2f4[(0x31c - 0x2f4) / 4];
    int mEditorMode;                                         // +0x31c
    uint32_t pad320[(0x38c - 0x320) / 4];
    int mn38C;                                               // +0x38c
    uint32_t pad390[(0x4b0 - 0x390) / 4];
    bool mb4b0;
    bool mb4b1;
    bool mb4b2;                                              // +0x4b2
    bool mb4b3;                                              // +0x4b3
    bool mb4b4;                                              // +0x4b4

    eastl::bitset_s0057_f6c0<128> BuildPartMask(cEditorModelStream* pStream, const wchar_t* pName, bool bSave);   // 0x0057ac00
    __forceinline void RemoveTorsoFromEffectsMask();                                   // 0x005772b0
    void SetRolloverHandle(cSPEditorHandle_s0057_f6c0* pHandle, bool b);            // 0x00573d70
    __forceinline void FUN_00573c00(int a, int b) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)a, b); }                                     // 0x00573c00

    __forceinline void RebuildSkin(cSkinObject_s0057_f6c0* pSkin)
    {
        mpSkinManager->Update(0, 1, cSkinUpdateFlags(), 0);
        ((SP::cSkinObject_s004c_a6e0*)pSkin)->BuildSkeleton();
        pSkin->FUN_004cb340();
        ((SP::cSkinObject_s004c_b340*)pSkin)->BuildBones();
    }
    __forceinline cSkinObject_s0057_f6c0* GetSkin() { return mpSkinManager ? mpSkinManager->GetSkin(1) : 0; }

    void SaveModel(const ResourceKey& key, int saveMode);  // 0x0057f6c0 (SP::cAppModeEditorBase::SaveModel)
};  // namespace SP
}
// ---- items of slice s0057f6c0 end

// ---- items of slice s005802f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void GetPropertyAsText(void* list, uint32_t id, void* out) throw(...);  // 0x006a1360
void* FUN_00607a60();                              // AuthManager
void  EA_IO_MakeFileNameValid(const wchar_t* src, wchar_t* dst, int flags);  // 0x00931250
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t* dst, const wchar_t* src, size_t n);
namespace eastl {
struct allocator_s0058_02f0 {};
}
namespace eastl {
template <typename T, typename A = allocator_s0058_02f0>
struct basic_string_s0058_02f0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAlloc;
};
}
typedef eastl::basic_string_s0058_02f0<wchar_t> string16_s0058_02f0;
struct cString {
    char mData[20];
    void Init();                 // 0x006b5060
    const wchar_t* c_str();      // 0x006b5240
    __forceinline int GetValue() { return (int)((SP::cString*)this)->SP::cString::c_str(); }              // 0x006b55c0
};
namespace SP { class cCollectableItems; }
namespace n5802f0 {
struct cPaletteSource { char pad00[0x10]; SP::cCollectableItems* mpCollectableItems; };   // +0x10
struct cPaletteUI { char pad00[0x30]; cPaletteSource* mpSource; };                        // +0x30
struct cLaunchData { int AddRef(); int Release(); char pad00[0x84]; EA::ResourceMan::Key mPropertyListKey; };          // +0x84
}
struct cAppModeEditorBase_s0058_02f0 {
    char pad0[0x24];
    void* mPropList;             // +0x24
    char pad28[0x78 - 0x28];
    void* mpEditorUI;            // +0x78
    char pad7c[0x98 - 0x7c];
    SP::cSPEditorModel* mpEditorSaveModel;                    // +0x98
    char pad9c[0x18c - 0x9c];
    uint32_t mAppModeID;         // +0x18c
    char pad190[0x1a4 - 0x190];
    int mSaveState;              // +0x1a4
    char pad1a8[0x1cc - 0x1a8];
    EA::AutoRefCount<n5802f0::cLaunchData> mpLaunchData;      // +0x1cc
    char pad1d0[0x2a8 - 0x1d0];
    uint32_t mModelType;         // +0x2a8
    uint32_t mSaveAreaID;        // +0x2ac
    char pad2b0[0x2b8 - 0x2b0];
    float mEditorScale;          // +0x2b8
    char pad2bc[0x388 - 0x2bc];
    int mPostSaveAction;         // +0x388
    char pad38c[0x3bc - 0x38c];
    n5802f0::cPaletteUI* mpPartsPaletteUI;                    // +0x3bc
    char pad3c0[0x4b3 - 0x3c0];
    bool mIsModelDirty;          // +0x4b3
    char pad4b4[0x4b9 - 0x4b4];
    bool mb4b9;                  // +0x4b9, record the new key in the old property list

    SP::cPropertyList* PropertyList() { return (SP::cPropertyList*)mPropList; }
    __forceinline void SetupThumbnailModelWorld(SP::cIModelWorld* modelWorld, bool isAnimated) { ((::SP::LaunchModeOps*)this)->SetupThumbnailModelWorld((::SP::cIModelWorld_s0057_44b0*)modelWorld, isAnimated); }   // 0x00574da0
    void CaptureThumbnail(SP::cSPEditorModel* editorModel, SP::cIModelWorld* modelWorld, uint32_t resolution, uint32_t cameraID,
                          uint32_t msgDoneId, SP::cTextureInstance* pThumbnailTex);   // 0x00580700
    void Save(bool createNewVersion, int postSaveAction);  // 0x005802f0 (cAppModeEditorBase::Save)
    bool GetEditorName(string16_s0058_02f0* out);  // 0x005805e0 (cAppModeEditorBase::GetEditorName)
    bool GetDefaultModelName(string16_s0058_02f0* out);  // 0x00580670 (cAppModeEditorBase::GetDefaultModelName)
};
// ---- items of slice s005802f0 end

// ---- items of slice s00582250 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" size_t strlen(const char* s);
#pragma intrinsic(strlen)
namespace SP {
}
namespace SP {
extern char sz_13ec47c[];                                        // 0x013ec47c (shared empty string)
}
namespace SP {
template<class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);  // 0x004558a0
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
namespace SP {
struct string {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    char* DoAllocate(size_t n) { return new("Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) char[n]; }
    void DoFree(char* p) { if (p) operator delete[](p); }
    void AllocateSelf(size_t n)
    {
        if (n > 1) {
            mpBegin = DoAllocate(n);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpCapacity = (char*)gEmptyString16 + 1;
        }
    }
    void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        memcpy(mpBegin, pBegin, n);
        mpEnd = mpBegin + (pEnd - pBegin);
        *mpEnd = 0;
    }
    string(const char* p) { RangeInitialize(p, p + strlen(p)); }
    ~string()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    const char* c_str() const { return mpBegin; }
};
}
namespace SP {
bool operator==(const string& a, const char* b);      // 0x00555020
}
namespace SP {
struct cSPEditorBlock_s0049_c210;
}
namespace SP {
struct cBlockState {                                  // returned by 0x0043c240
    uint32_t pad0[0x180 / 4];
    float mValue;                                     // +0x180
};
}
namespace SP {
struct cBlockModelLink {                              // block +0x28
    bool Get4adc40();                                 // 0x004adc40
    void Set4adc20(bool b);                           // 0x004adc20
};
}
namespace SP {
struct cSPEditorBlock_s0049_c210 {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[(0x28 - 0x04) / 4];
    cBlockModelLink* mpLink;                          // +0x28
    uint32_t pad2c[(0x48 - 0x2c) / 4];
    Vector3 mPosition;                                // +0x48
    uint32_t pad54[(0x1d0 - 0x54) / 4];
    float mTwist;                                     // +0x1d0
    float pad1d4;
    float mScale;                                     // +0x1d8
    float mScaleTarget;                               // +0x1dc
    float mMinScale;                                  // +0x1e0
    float mMaxScale;                                  // +0x1e4
    uint32_t pad1e8[(0x218 - 0x1e8) / 4];
    float mHandleMin;                                 // +0x218
    float mHandleMax;                                 // +0x21c
    uint32_t pad220[(0x33c - 0x220) / 4];
    cSPEditorBlock_s0049_c210* mpParent;                         // +0x33c
    vector<cSPEditorBlock_s0049_c210*> mChildren;                // +0x340
    uint32_t pad350[(0x460 - 0x350) / 4];
    const char* mpName;                               // +0x460
    uint32_t pad464[(0xdc8 - 0x464) / 4];
    uint32_t mFlags;                                  // +0xdc8

    bool IsLocked() const      { return (mFlags >> 3) & 1; }
    bool IsScalable() const    { return (mFlags >> 7) & 1; }
    bool HasTwist() const      { return (mFlags >> 10) & 1; }
    bool HasState() const      { return (mFlags >> 11) & 1; }

};
}
namespace SP {
template<class T> struct intrusive_ptr_s0058_2250 {
    T* mpObject;
    intrusive_ptr_s0058_2250(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s0058_2250() { if (mpObject) mpObject->Release(); }
    intrusive_ptr_s0058_2250& operator=(T* pObject);             // out of line: 0x004b09b0
    __forceinline void reset(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }
};
}
namespace SP {
struct HolderA {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int GetType();                            // +0x10
    cSPEditorBlock_s0049_c210* GetRigblock();                    // 0x0047e6c0
};
}
namespace SP {
struct cSPEditorModel_s0048ca10 {
    uint32_t pad0[0x58 / 4];
    uint32_t mModelType;                              // +0x58
};
}
namespace SP {
struct cSPEditorSkeleton {                            // editor +0x14c
    uint32_t pad0[0xe8 / 4];
    cSPEditorBlock_s0049_c210* mpSymmetryRoot;                   // +0xe8
    cSPEditorBlock_s0049_c210* mpFirstBlock;                     // +0xec
};
}
namespace SP {
struct TorsoFlags {
    bool a;
    bool b;
};
}
namespace SP {
struct cSPEditorSkinManager_s0058_2250 {
    void UpdateTorso(TorsoFlags flags, int x);        // 0x004c3230
};
}
namespace SP {
struct D_00489ae0 {
    uint32_t data[0x44 / 4];
    D_00489ae0();                         // 0x00488850
    ~D_00489ae0();                        // 0x00488900
    __forceinline void Build(cSPEditorBlock_s0049_c210* limb, int a, int b) { ((::SP::cSPEditorLimbStructure_s0048_8600*)this)->BuildLimb((::SP::cSPEditorBlock_s0048_8600*)limb, a != 0, b != 0); }   // 0x004891a0
    __forceinline void FixAllJoints() { ((::D_00489ae0*)this)->FUN_00489ae0(); }                              // 0x00489ae0
};
}
namespace SP {
void ScaleBlock(cSPEditorBlock_s0049_c210* block, float amount);                 // 0x004a5b30
}
namespace SP {
Vector3 GetBlockCenter(cSPEditorBlock_s0049_c210* block);                        // 0x004a5d10
}
namespace SP {
__forceinline float GetBlockRadius(cSPEditorBlock_s0049_c210* block) { return ::SP::EditorUtils::GetSkinRadius((SP::cSPEditorBlock_s004a_5970*)block); }                          // 0x004a5c40
}
namespace SP {
__forceinline cSPEditorBlock_s0049_c210* GetScaleParent(cSPEditorBlock_s0049_c210* block) { return (cSPEditorBlock_s0049_c210*)::SP::EditorUtils::FindSymmetricSpine((::SP::cSPEditorBlock_s004a_5970*)block); }                // 0x004a5970
}
namespace SP {
__forceinline void MoveHandle(HolderA* handle, float amount) { ::MoveHandle((::HolderA*)handle, amount); }               // 0x00496b60
}
namespace SP {
void ApplyBlockScale(cSPEditorBlock_s0049_c210* block, float scale, int a, int b); // 0x0049e6a0
}
namespace SP {
extern "C" void __cdecl FUN_004a6d20(cSPEditorBlock_s0049_c210* b, int, int, int, int, int, int, int); // 0x004a6d20
#define SnapBlock FUN_004a6d20
}
namespace SP {
cSPEditorBlock_s0049_c210* FindClosestSymmetry(Vector3 point, cSPEditorBlock_s0049_c210* block);  // 0x0049c570
}
namespace SP {
void PlaceSymmetric(cSPEditorBlock_s0049_c210* block, Vector3 pos, Vector3 dir,
                    cSPEditorSkinManager_s0058_2250* skin, bool keepZ, float eps);  // 0x0049d6b0
}
namespace SP {
__forceinline void GetAllLimbs(cSPEditorBlock_s0049_c210* block, vector<cSPEditorBlock_s0049_c210*>* out, bool unique) { ::GetAllLimbs((::cSPEditorBlock_s0049_fbd0*)block, (::LimbVec< ::cSPEditorBlock_s0049_fbd0*>*)out, unique); }  // 0x004a0020
}
namespace SP {
__forceinline void SetSoundSymbol(uint32_t a, uint32_t b, const char* name) { ::SetSoundSymbol(a, b, name); }       // 0x00572070
}
namespace SP {

}
namespace SP {
__forceinline float CalculateModelSize(cSPEditorModel_s0048ca10* model) { return EditorUtils::CalculateModelSize(model); }                      // 0x0048ca10
}
namespace SP {
class cAppModeEditorBase_s0058_2250 {
public:
    uint32_t pad0[0x98 / 4];
    cSPEditorModel_s0048ca10* mpEditorModel;                    // +0x98
    uint32_t pad9c[(0x14c - 0x9c) / 4];
    cSPEditorSkeleton* mpSkeleton;                    // +0x14c
    cSPEditorSkinManager_s0058_2250* mpSkinManager;              // +0x150
    uint32_t pad154[(0x20c - 0x154) / 4];
    uint8_t pad20c[2];
    bool mbPlayModelSizeSound;                        // +0x20e

    __forceinline bool IsManipulatorEnabled(uint32_t id) { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->HasId(id); }           // 0x005740e0
    bool OnBlockWheel(cSPEditorBlock_s0049_c210* block, HolderA* handle, int wheelDelta);
};
}
// ---- items of slice s00582250 end

// ---- items of slice s00582fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kAngleScale;                                  // 0x015e50a0
extern const float kCreatureSpeed;                               // 0x015e4f9c
struct Matrix3_s0058_2fe0 {
    Vector3 row[3];
    Matrix3_s0058_2fe0(const Matrix3_s0058_2fe0& m);                                   // 0x0041cb40
};
extern const Vector3 kAxisUp;                                    // 0x015e5024
extern const Vector3 kApproachDir;                               // 0x015e50a4
float __cdecl RandomRange(float a, float b);                       // 0x00572a10
float __cdecl RandomSigned(float x);                              // 0x00572a60
Matrix3_s0058_2fe0 MakeRotation(const Vector3& axis, float angle);          // 0x00453b20
float SignedAngle(const Vector3& a, const Vector3& b, const Vector3& axis, bool c);  // 0x0069b760
Vector3 GetModelCenter(struct cSPEditorModel_s0058_2fe0* pModel);           // 0x0046bfd0
struct cSPEditorModel_s0058_2fe0 {
    uint32_t pad00[0x10 / 4];
    uint32_t mTypeID;                                            // +0x10
    uint32_t pad14[(0x58 - 0x14) / 4];
    uint32_t mModelType;                                         // +0x58
};
struct cSkinMesh_s0058_2fe0 {
    uint32_t pad0[2];
    char* mpBegin;                                               // +0x08 (12-byte entries)
    char* mpEnd;                                                 // +0x0c
};
struct cSkinObject_s0058_2fe0 {
    uint32_t pad0[0x34 / 4];
    cSkinMesh_s0058_2fe0* mpMesh;                                           // +0x34
    uint32_t pad38[(0x7c - 0x38) / 4];
    char* mpVertsBegin;                                          // +0x7c (20-byte entries)
    char* mpVertsEnd;                                            // +0x80
    void BuildSkeleton();                                        // 0x004ca6e0
    __forceinline void FUN_004cb340() { ((::SP::cSkinObject_s004c_b340*)this)->BuildMesh(); }                                         // 0x004cb340
    void FUN_004cb820();                                         // 0x004cb820
    __forceinline bool IsMeshValid()
    {
        return mpMesh && (mpMesh->mpEnd - mpMesh->mpBegin) / 12 == (mpVertsEnd - mpVertsBegin) / 20;
    }
};
struct cSkinHolder {
    __forceinline cSkinObject_s0058_2fe0* GetSkin(int index) { return (cSkinObject_s0058_2fe0*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)index); }                             // 0x004c49e0
    __forceinline bool IsSkinUpToDate();                                       // 0x004c4630
    void Update(int a, int b, cSkinUpdateFlags flags, int c);    // 0x004c38e0
};
struct cCreatureStructure_s0058_2fe0 {
    __forceinline void FUN_0059b390();                                         // 0x0059b390
};
__forceinline void cCreatureStructure_s0058_2fe0::FUN_0059b390() { ((Simulator::cAnimatedData*)this)->Simulator::cAnimatedData::FUN_0059b390(); }

struct cCreatureExtra {                                          // creature +0x180
    uint32_t pad00[0x6c / 4];
    float mSize;                                                 // +0x6c
};
struct cEditorCreature {
    virtual void SetModelResource(void* pResource);              // +0x00
    uint32_t pad04[(0x3c - 0x04) / 4];
    float m3c;                                                   // +0x3c
    uint32_t pad40[(0x154 - 0x40) / 4];
    int m154;                                                    // +0x154
    uint32_t pad158[(0x17c - 0x158) / 4];
    nSPCreatureAnim::RetailCreatureInstanceData* mp17c;                                                 // +0x17c
    cCreatureExtra* mpExtra;                                     // +0x180
    void FUN_00a04ab0(int a);                                    // 0x00a04ab0
};
struct cSPEditorAnimatedCreatureManager_s0058_2fe0 {
    void DestroyCreature(uint32_t id);                                        // 0x0059c6e0
    uint32_t AddCreature(void* pCreature);                                    // 0x0059c9c0
    uint32_t CreateCreature(cSPEditorModel_s0058_2fe0* pModel, cSkinObject_s0058_2fe0* pSkin, bool a, bool b);   // 0x0059c830
    __forceinline cEditorCreature* GetCreature(uint32_t id);                                // 0x0059ca70
    void SetCreatureVisible(uint32_t id, bool b);                             // 0x0059ce30
    void ResetCreature(uint32_t id);                                          // 0x0059d240
    void FUN_0059d180(uint32_t id, int v);                                    // 0x0059d180
    cCreatureStructure_s0058_2fe0* GetCreatureStructure(uint32_t id);                    // 0x0059cac0
    void FUN_0059d1e0(uint32_t id, bool b);                                   // 0x0059d1e0
    bool GetCreaturePosition(uint32_t id, Vector3* pOut);                     // 0x0059d110
    bool IsAnimationDone(unsigned int);  // 0x0059cdb0
    bool HandleAnimatedEvent(void*);  // 0x0059d300
    void FUN_0059d060(uint32_t id, bool b);                                   // 0x0059d060
    void SetCreatureTargetPosition(uint32_t id, Vector3 pos, bool a, bool b); // 0x0059cf00
    void SetCreatureTargetAngle(uint32_t id, float angle, bool a);            // 0x0059cea0
    void SetCreatureSpeeds(uint32_t id, float a, float b);                    // 0x0059d0b0
    void PlayAnimation(uint32_t id, uint32_t anim);                           // 0x0059cb10
    void SetCreaturePreserveHeight(uint32_t id, bool b);                      // 0x0059cf60
};
__forceinline cEditorCreature* cSPEditorAnimatedCreatureManager_s0058_2fe0::GetCreature(uint32_t id) { return (cEditorCreature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::GetCreature((unsigned int)id); }

struct IModelManager_s0058_2fe0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void* GetModelResource(uint32_t id, int a, int b);                // +0x28
};
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
__forceinline IModelManager_s0058_2fe0* ModelManager_s0058_2fe0() { return (IModelManager_s0058_2fe0*)::SP::ModelManager(); }                                                // 0x0067dd80
struct IMessageManager_s0058_2fe0 {
    __forceinline void Post(uint32_t messageID, int a, void* pPayload) { ((::cSwarmManager*)this)->PlayPos((int)messageID, a, (const Vector3_s0045aa70*)pPayload); }                     // 0x0045af60
};
__forceinline IMessageManager_s0058_2fe0* MessageManager() { return (IMessageManager_s0058_2fe0*)::SP::EditorEffects(); }                                            // 0x00401050
struct cCreatureLayout {
    void FUN_0062ad70(const Vector3* pTarget, uint32_t id, int index, float size, Vector3 offset);  // 0x0062ad70
};
struct cPaintCreatureRec {
    uint32_t mCreatureId;                                        // +0x00
    float m04;                                                   // +0x04
    float mApproachDistance;                                     // +0x08
    Vector3 mOffset;                                             // +0x0c
    bool mb18, mb19, mb1a, mb1b, mb1c;                           // +0x18
    float m20, m24, m28;                                         // +0x20
    int m2c;                                                     // +0x2c
    cPaintCreatureRec()
        : mCreatureId(0), m04(0.0f), mApproachDistance(0.0f), mOffset(kVector3Zero),
          mb18(false), mb19(false), mb1a(false), m20(0.0f) {}
    cPaintCreatureRec(const cPaintCreatureRec& r);               // 0x00576900
};
struct BoneVector {
    cPaintCreatureRec* mpBegin;                                  // +0x00
    cPaintCreatureRec* mpEnd;                                    // +0x04
    cPaintCreatureRec* mpCapacity;                               // +0x08
    uint32_t mAllocator[2];
    void DoInsertValue(cPaintCreatureRec* position, const cPaintCreatureRec& value);   // 0x0057f0f0
    void push_back(const cPaintCreatureRec& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cPaintCreatureRec(value);
        else
            DoInsertValue(mpEnd, value);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    cPaintCreatureRec& operator[](int i) { return mpBegin[i]; }
    void pop_back() { --mpEnd; }
    cPaintCreatureRec* erase(cPaintCreatureRec* position);                             // 0x0057ef50
    cPaintCreatureRec* erase(cPaintCreatureRec* first, cPaintCreatureRec* last);       // 0x009c69f0
    void clear() { erase(mpBegin, mpEnd); }
};
namespace SP {
class cAppModeEditorBase_s0058_2fe0 {
public:
    enum eAnimatedCreatureType {
        kAnimatedCreatureMain = 0,
        kAnimatedCreatureBaby = 1,
        kAnimatedCreatureThumbnail = 2
    };
    uint32_t pad00[0x7c / 4];
    cCreatureLayout* mpLayout;                                   // +0x7c
    uint32_t pad80[(0x98 - 0x80) / 4];
    cSPEditorModel_s0058_2fe0* mpEditorSaveModel;                           // +0x98
    uint32_t pad9c[(0x150 - 0x9c) / 4];
    cSkinHolder* mpSkinManager;                                  // +0x150
    cSkinHolder* mpPainter;                                      // +0x154
    uint32_t pad158[(0x2b5 - 0x158) / 4];
    uint8_t pad2b4[1];
    bool mb2b5;                                                  // +0x2b5
    uint8_t pad2b6[(0x31c - 0x2b6)];
    int mEditorMode;                                             // +0x31c
    uint32_t pad320[(0x34c - 0x320) / 4];
    int m34c;                                                    // +0x34c
    uint32_t pad350[(0x360 - 0x350) / 4];
    cSPEditorAnimatedCreatureManager_s0058_2fe0* mpCreatureMgr;             // +0x360
    uint32_t mTorsoCreatureId;                                   // +0x364
    uint32_t mPainterCreatureId;                                 // +0x368
    BoneVector mRecs;                                            // +0x36c
    uint8_t pad380[0x385 - 0x380];
    bool mAnimatingCreatureActive;                               // +0x385

    void DestroyAnimatedCreature(eAnimatedCreatureType type, bool destroyLatestBabyOnly, uint32_t babyID);   // 0x00582d70
    void UpdateAnimatedCreature(bool active);                    // 0x0057e340
    void SetAnimCaptureOn(uint32_t on);                          // 0x00583c50

    bool RunSkinPaintOnEditorModel(int kind, void* pExisting);

    __forceinline void RebuildSkin(cSkinHolder* pHolder, cSkinObject_s0058_2fe0* pSkin)
    {
        pHolder->Update(0, 1, cSkinUpdateFlags(), 0);
        ((SP::cSkinObject_s004c_a6e0*)pSkin)->BuildSkeleton();
        pSkin->FUN_004cb340();
        ((SP::cSkinObject_s004c_b340*)pSkin)->BuildBones();
    }
};  // namespace SP
}
// ---- items of slice s00582fe0 end

// ---- items of slice s00583c50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cIntVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void Resize(uint32_t n);
    int* Insert(int* at, uint32_t count, const int* value);   // @ 0x0057f220
    int* Erase(int* first, int* last);                       // @ 0x005c2170
};
// ---- items of slice s00583c50 end

// ---- items of slice s00585330 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPEditorBlock_s0044_f420;
class cSPEditorHandle_s0058_8570;
}
struct cBoolVector {                  // eastl::vector<bool>, 0x14 bytes
    bool* mpBegin;
    bool* mpEnd;
    bool* mpCapacity;
    uint32_t mAllocator[2];
    bool& operator[](uint32_t i) { return mpBegin[i]; }
};
struct cEditorLaunchData_s0058_5330 {
    char pad0[0x6e];
    bool mTrackActionStatus;                     // +0x6e
};
struct cSPEditorMouseListener_s005dbd20 {
    char pad0[0x28];
    float mMouseX;            // +0x28
    float mMouseY;            // +0x2c
    int mCurrentMouseDown;    // +0x30
    char pad34[0x68 - 0x34];
    float mIdleTime;          // +0x68
    char pad6c[0x7c - 0x6c];
    void* mLightingWorld;     // +0x7c
    char pad80[0x84 - 0x80];
    ICollider* mModelWorld;   // +0x84
    char pad88[0x98 - 0x88];
    EA::AutoRefCount<SP::cSPEditorModel> mEditorModel;                      // +0x98
    char pad9c[0xcc - 0x9c];
    EA::AutoRefCount<SP::cSPEditorBlock_s0044_f420> mRolloverBlock;         // +0xcc
    char padd0[0xd4 - 0xd0];
    EA::AutoRefCount<SP::cSPEditorBlock_s0044_f420> mSelectedBlock;         // +0xd4
    char padd8[0xe4 - 0xd8];
    EA::AutoRefCount<SP::cSPEditorHandle_s0058_8570> mRolloverHandle;       // +0xe4
    char pade8[0x143 - 0xe8];
    bool mCloningMode;        // +0x143
    char pad144[0x148 - 0x144];
    EA::AutoRefCount<EA::COM::IRefCount> mActiveManipulator;                // +0x148
    char pad14c[0x150 - 0x14c];
    SP::cSPEditorSkinManager* mSkinManager;                                 // +0x150
    char pad154[0x1cc - 0x154];
    cEditorLaunchData_s0058_5330* mLaunchData;                              // +0x1cc
    char pad1d0[0x20e - 0x1d0];
    bool mBackgroundSoundExists;                 // +0x20e
    char pad20f[0x2b5 - 0x20f];
    bool mDisableIK;          // +0x2b5
    char pad2b6[0x31c - 0x2b6];
    int mEditorMode;          // +0x31c
    char pad320[0x360 - 0x320];
    SP::cSPEditorAnimatedCreatureManager* mAnimCreatureManager;             // +0x360
    uint32_t mAnimatingCreatureID;               // +0x364
    char pad368[0x385 - 0x368];
    bool mAnimatingCreatureActive;               // +0x385
    char pad386[0x397 - 0x386];
    bool mIgnoreInput;        // +0x397
    char pad398[0x472 - 0x398];
    bool mIsMouseWheelScaling;                   // +0x472
    float mTotalScalingTime;  // +0x474
    char pad478[0x480 - 0x478];
    float mRecordedMouseX;    // +0x480
    float mRecordedMouseY;    // +0x484
    char pad488[0x48c - 0x488];
    SP::cSPEditorBlock_s0044_f420* mScalingBlock;                           // +0x48c
    SP::cSPEditorHandle_s0058_8570* mScalingHandle;                         // +0x490
    char pad494[0x4d4 - 0x494];
    bool mIsCursorHidden;     // +0x4d4
    cBoolVector mActionStatus;        // +0x4d8
    char pad4ec[0x508 - 0x4ec];
    cBoolVector mConfigActionStatus[6];                          // +0x508

    void SetSoundBlockAdded(SP::cSPEditorBlock* block);                     // 0x00577130
    void SetSoundBlockRemoved(SP::cSPEditorBlock* block);                   // 0x005771f0
    __forceinline void DisableAnimIK() { ((::cEditor*)this)->HideCreature(); }                        // 0x00573330
    __forceinline void EnableAnimIK() { ((::cEditor*)this)->ShowCreature(); }                         // 0x00573390
    __forceinline int GetCurrentConfig() { return ((::SP::cAppModeEditorBase_s00576140*)this)->GetEditorCategory(); }                      // 0x00576140
    bool CreateAnimatedCreature(int type, void* key);                       // 0x00582fe0
    void UpdateAnimatedCreature(bool active);    // 0x0057e340
    __forceinline void OnBlockAdded(SP::cSPEditorBlock* block) { ((::SP::cAppModeEditorBase_s0057_18f0*)this)->OnCursor((::SP::cCursor*)block); }                           // 0x00572330
    __forceinline bool IsManipulatorEnabled(uint32_t id) { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->HasId(id); }      // 0x005740e0
    __forceinline void SetRolloverBlock(SP::cSPEditorBlock_s0044_f420* block, int region) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)block, region); }                                    // 0x00573c00
    bool ScaleBlock(SP::cSPEditorBlock_s0044_f420* block, SP::cSPEditorHandle_s0058_8570* handle, int delta);   // 0x00582250
    void StartMouseScaling(float x, float y, SP::cSPEditorBlock_s0044_f420* block, SP::cSPEditorHandle_s0058_8570* handle);
    __forceinline void SetSoundModelSizeChange();
    __forceinline void SetActionStatus(int action, bool status)
    {
        mActionStatus[action] = status;
        int config = GetCurrentConfig();
        if (config < 6 && mLaunchData && mLaunchData->mTrackActionStatus)
            mConfigActionStatus[config][action] = status;
    }
    bool HandleAnimatedEvent(SP::cSPEditorAnimatedEventInfo* eventInfo);    // 0x00585330
    bool OnMouseWheel(int delta, float x, float y, uint32_t modifiers, bool useSelectedBlock);                  // 0x005858f0

    cLocalInputState* Input() { return (cLocalInputState*)((char*)this + 0xf8); }
    uint32_t SetModeModifiers();               // 0x005855b0
    void OnKeyDown(int a, int b);  // 0x00585830 (cAppModeEditorBase::OnKeyDown)
    void OnKeyUp(int a, int b);  // 0x00585860 (cAppModeEditorBase::OnKeyUp)
    bool OnKeyUp(uint32_t key, uint32_t mods);  // 0x00585890 (cAppModeEditorBase::OnKeyUp)
};
// ---- items of slice s00585330 end

// ---- items of slice s00585d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VP1(p, n) virtual void p##n() = 0;
#define VP4(p, n) VP1(p, n##0) VP1(p, n##1) VP1(p, n##2) VP1(p, n##3)
#define VP16(p, n) VP4(p, n##0) VP4(p, n##1) VP4(p, n##2) VP4(p, n##3)
namespace SP {
class cSPEditorUI_s0058_5d40 {
public:
    __forceinline void EnableUndoButton(bool b);  // 0x005dceb0 (SP::cSPEditorUI::EnableUndoButton)
    __forceinline void EnableRedoButton(bool b);  // 0x005dce40 (SP::cSPEditorUI::EnableRedoButton)
    void UpdateUIBasedOnModelSaveability();  // 0x005dd7a0 (SP::cSPEditorUI::UpdateUIBasedOnModelSaveability)
};
}
__forceinline void SP::cSPEditorUI_s0058_5d40::EnableRedoButton(bool b) { ((SP::cSPEditorUI*)this)->SP::cSPEditorUI::EnableRedoButton(b); }
__forceinline void SP::cSPEditorUI_s0058_5d40::EnableUndoButton(bool b) { ((SP::cSPEditorUI*)this)->SP::cSPEditorUI::EnableUndoButton(b); }
namespace SP {
// eastl::vector<EA::AutoRefCount<T>>.  DoInsertValue keeps its body here: a caller only keeps a smart pointer it
// pushes in a register when the compiler has seen that DoInsertValue does not hold on to the reference.
template <class T> struct UndoVector {
    typedef EA::AutoRefCount<T> value_type;
    value_type* mpBegin;      // +0x00
    value_type* mpEnd;        // +0x04
    value_type* mpCapacity;   // +0x08
    uint32_t mAllocator[2];   // +0x0c
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    value_type& back() { return *(mpEnd - 1); }
    void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) value_type(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void erase(value_type* first, value_type* last);
    void resize(uint32_t n);                                              // 0x00584160 (states), 0x005e77e0 (resources)
    void DoInsertValue(value_type* position, const value_type& value);    // 0x005c8480 (states), 0x006650c0 (resources)
};
template <class T> void UndoVector<T>::DoInsertValue(value_type* position, const value_type& value)
{
    if (mpEnd != mpCapacity) {
        const value_type* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) value_type(*(mpEnd - 1));
        for (value_type* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t prevSize = size();
        const uint32_t newSize = prevSize ? 2 * prevSize : 1;
        value_type* const pNewData = (value_type*)operator new(newSize * sizeof(value_type), "Editor", 0, 0, 0, 0);
        value_type* pNewEnd = pNewData;
        for (value_type* p = mpBegin; p != position; ++p, ++pNewEnd)
            ::new ((void*)pNewEnd) value_type(*p);
        ::new ((void*)pNewEnd) value_type(value);
        ++pNewEnd;
        for (value_type* p = position; p != mpEnd; ++p, ++pNewEnd)
            ::new ((void*)pNewEnd) value_type(*p);
        for (value_type* p = mpBegin; p != mpEnd; ++p)
            p->~value_type();
        operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + newSize;
    }
}
}
namespace SP {
struct cImageRef {
    uint32_t mHandle;       // +0
    uint32_t mFlags;        // +4 (bit 0: already registered)
    long mnRefCount;        // +8
};
}
namespace SP {
struct cImagePtr {
    cImageRef* p;
    void Assign(void* res);                                 // 0x00576650
};
}
namespace SP {
struct Vec3U { uint32_t x, y, z; };
}
namespace SP {
struct cPedestalModel {
    char pad0[0xc];
    Vec3U mPos;                 // +0x0c
    char pad18[0xdc - 0x18];
    uint32_t mScore;            // +0xdc
};
}
namespace SP {
struct cEditorBox { float mMin[3]; float mMax[3]; };   // retail cSPBoundingBox
struct cEditorModelStub {
    virtual void v0();
    virtual const wchar_t* GetName();    // +4
    char pad8[0x58 - 8];
    uint32_t mNameHash;         // +0x58
    cEditorBox GetBoundingBox(bool selectableOnly);             // 0x004ad550
    void GetBlockBoundingBoxes(vector<cEditorBox>& boxes);      // 0x004ad6f0
    void FUN_004adc20(bool v);                                  // 0x004adc20
    void FUN_004adfc0(int v);                                   // 0x004adfc0
    bool UsingSymmetry();                                       // 0x004adc40
    void SaveResource(void* res);                               // 0x004af260
};
}
namespace SP {
struct cEditorLaunchData_s0058_5d40 {
    char pad0[0xc];
    uint32_t mConfig;           // +0x0c
    char pad10[0x60 - 0x10];
    float mShaderParam;         // +0x60
};
}
namespace SP {
struct cSkinFactoryStub {
    char pad0[0x5c];
    void* mpSub;                // +0x5c
    __forceinline bool IsBusy() { return ((SP::cSPEditorSkinManager*)this)->cSPEditorSkinManager::IsSkinPaintRunning(); }                          // 0x004c58b0
    char pad1[1];
    __forceinline bool GetFlag84();                       // 0x004c4630 (reads byte +0x84)
    void* GetSub();                         // 0x004adfe0 (returns +0x5c)
    void UpdatePaintedSkin();               // 0x004c4290
    void Begin(char b);                     // 0x004c4650
    void Apply(cEditorModelStub* m);        // 0x004c5200
};
}
namespace SP {
struct cPaletteSub { VP16(a, 0) VP4(b, 0) virtual void vfn50(int a) = 0; };
}
namespace SP {
struct cPaletteUI_s0058_5d40 { char pad0[0x38]; cPaletteSub* mpSub; };
}
namespace SP {
struct cSpine75_s0058_5d40 { };   // 0x005d1600
struct cHandleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual uint32_t GetTypeId(); };   // +0x10
struct cBitVec_s0058_5d40 {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mAllocator;
    uint32_t mPad;
    void DoFillInsert(uint8_t* pos, uint32_t n, const uint8_t& value);   // 0x005151b0
};
struct cPartMask { uint32_t mBits[4]; };
// cAppModeEditorBase::cSPEditorLocalState
struct cStateRef_s0058_5d40 : EA::RefCountVTemplate<int> {
    int mBudget;                                 // +0x08
    int mState;                                  // +0x0c
    uint32_t mThemeID;                           // +0x10
    bool mIsPainted;                             // +0x14
    bool mIsModelDirty;                          // +0x15
    EA::ResourceMan::Key mPaintLikeThisKey;      // +0x18
    uint32_t mPaintLikeThisGroupId;              // +0x24
    uint32_t mPaintLikeThisItemId;               // +0x28
    cStateRef_s0058_5d40()
        : EA::RefCountVTemplate<int>(0), mBudget(0), mState(0), mThemeID(0), mIsPainted(false), mIsModelDirty(false),
          mPaintLikeThisGroupId(0), mPaintLikeThisItemId(0) {}
    virtual ~cStateRef_s0058_5d40();
};
// cEditorResource
struct EdSettingsResource_9960 {
    virtual int AddRef();
    virtual int Release();
    char pad4[0xac - 4];
    EdSettingsResource_9960();                       // 0x004b9c70
};
}
namespace SP {
class cAppModeEditorBase_s0058_5d40;
}
namespace SP {
struct EmptyStr_s0058_5d40 { const char* mpBegin; const char* mpEnd; const char* mpCap; };
}
namespace SP {
class cAppModeEditorBase_s0058_5d40 {
public:
    char pad0[0x48];
    cPartMask mPartMask;      // +0x48 (mModelValidity)
    char pad58[0x78 - 0x58];
    cSPEditorUI_s0058_5d40* mDevUI;                 // +0x78
    char pad7c[0x84 - 0x7c];
    cIModelWorld_s0057_44b0* mSaveModelWorld;   // +0x84
    char pad88[0x98 - 0x88];
    cEditorModelStub* mEditorSaveModel;  // +0x98
    cPedestalModel* mPedastalModel;      // +0x9c
    char padA0[0xe4 - 0xa0];
    void* mpHandle;                      // +0xe4
    char pade8[0x14c - 0xe8];
    cSpine75_s0058_5d40* mpSpine;        // +0x14c
    cSkinFactoryStub* mSaveLoadFactory;  // +0x150
    cSkinFactoryStub* mTextureFactory;   // +0x154
    char pad158[0x15c - 0x158];
    uint32_t mUndoStateRef;              // +0x15c
    UndoVector<cStateRef_s0058_5d40> mUndoLocalStateList;   // +0x160
    UndoVector<EdSettingsResource_9960> mUndoList;              // +0x174
    int mUndosLeft;                      // +0x188
    char pad18c[0x1a4 - 0x18c];
    int mAnimCaptureState;               // +0x1a4
    int mCurrentCreatureMode;            // +0x1a8
    char pad1ac[0x1cc - 0x1ac];
    cEditorLaunchData_s0058_5d40* mLaunchData;      // +0x1cc
    Vec3U mParentModelKey;               // +0x1d0
    char pad1dc[0x1f8 - 0x1dc];
    uint32_t mCurrencyIconGroup;         // +0x1f8
    char pad1fc[0x28c - 0x1fc];
    cImagePtr mSmallImage;               // +0x28c
    cImagePtr mLargeImage;               // +0x290
    char pad294[0x2ac - 0x294];
    uint32_t mSaveAreaId;                // +0x2ac
    char pad2b0[0x2b8 - 0x2b0];
    float mScale;                        // +0x2b8
    char pad2bc[0x2f1 - 0x2bc];
    bool mPaintedSkinSave;               // +0x2f1
    char pad2f2[0x310 - 0x2f2];
    bool mTranslateModelOnSave;          // +0x310
    char pad311[3];
    float mShaderParam;                  // +0x314
    char pad318[4];
    union { int mQueuedAnim; int mEditorMode; };   // +0x31c
    char pad320[0x360 - 0x320];
    cPaletteUI_s0058_5d40* mPaletteUILoaded;        // +0x360
    uint32_t mCreatureId;                // +0x364
    void* mEffectsMaskViewer;            // +0x368
    char pad36c[0x385 - 0x36c];
    bool mb385;                          // +0x385
    char pad386[0x38c - 0x386];
    int mSaveState;                      // +0x38c
    char pad390[4];
    bool mLargeImageReady;               // +0x394
    bool mSmallImageReady;               // +0x395
    char pad396[0x39a - 0x396];
    bool mb39a;                          // +0x39a
    char pad39b[0x3dc - 0x39b];
    void* mpCaptureViewer;               // +0x3dc
    char pad3e0[0x3f0 - 0x3e0];
    uint32_t mCaptureFrame;              // +0x3f0
    uint32_t mCaptureBase;               // +0x3f4
    uint32_t mCaptureSaved;              // +0x3f8
    uint32_t mCaptureTotal;              // +0x3fc
    uint32_t mCaptureGroup;              // +0x400
    uint32_t mCaptureStride;             // +0x404
    vector<uint32_t> mFrameOrder;        // +0x408
    char mFrameOrderAllocator[4];        // (retail's vector allocator is 8 bytes)
    vector<uint32_t> mPendingFrames;     // +0x41c
    char mPendingFramesAllocator[4];
    bool mCaptureBusy;                   // +0x430
    char pad431[0x472 - 0x431];
    bool mb472;                          // +0x472
    char pad473[0x48c - 0x473];
    void* mpBlock;                       // +0x48c
    cHandleObj* mpHandleObj;  // +0x490
    char pad494[0x4b3 - 0x494];
    bool mb4b3;                          // +0x4b3
    bool mb4b4;                          // +0x4b4
    char pad4b5[0x4d8 - 0x4b5];
    cBitVec_s0058_5d40 mBits;            // +0x4d8
    char pad4ec[0x508 - 0x4ec];
    cBitVec_s0058_5d40 mSlotBits[6];     // +0x508

    void InitializeUndoList();                              // 0x00586690
    void AddModelToUndoList(bool stopAnimCapture, cStateRef_s0058_5d40* pLocalState);   // 0x00586410
    void FUN_00586700();                                    // 0x00586700
    uint8_t FUN_00586800(void* a);                          // 0x00586800
    void FUN_00586960();                                    // 0x00586960
    void ContinueSaveInProgress();                          // 0x00585d40

    int ScoreCreatureForZCorp();                            // 0x00574b40
    void SetAnimCaptureOn(uint32_t on);                     // 0x00583c50
    void CaptureGIF(EmptyStr_s0058_5d40* s);                           // 0x005809a0
    __forceinline void FUN_00584070();
    void CaptureThumbnail(cPedestalModel* model, void* world, int resolution, uint32_t cameraID, uint32_t msgDoneId,
                          cImageRef* pThumbnailTex);   // 0x00580700
    void RunSkinPaintOnEditorModel(int a, int b);           // 0x00582fe0
    __forceinline void SaveSomething();                                   // 0x00577650
    __forceinline void GetLocalState(cStateRef_s0058_5d40* pLocalState) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->GetState((::SP::cEditorState*)pLocalState); }  // 0x00574080
    cPartMask CalculateModelValidity(EdSettingsResource_9960* pResource, const wchar_t* pName, bool bSave);   // 0x0057ac00
    void UpdateAnimatedCreature(bool active);               // 0x0057e340
    __forceinline void FUN_00585c10();
    void FUN_00573f70(char a);                              // 0x00573f70
};

}
// ---- items of slice s00585d40 end

// ---- items of slice s00586b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[2];     // 0x01667BAC
extern float gFloatThreshold;    // 0x01485378
float gDefaultA = 0.05f;          // 0x013EC478
float gDefaultB = 0.028f;          // 0x013F0318
typedef unsigned int uint;
struct WStrE {   // eastl::basic_string<wchar_t> (default constructed)
    wchar_t* mb;
    wchar_t* me;
    wchar_t* mc;
    WStrE() { mb = gEmptyString16; me = gEmptyString16; mc = gEmptyString16 + 1; }
    ~WStrE() {
        if ((((char*)mc - (char*)mb) & ~1) > 2) {
            if (mb) operator delete[](mb);
        }
    }
};
inline void RcRelease(void* obj) {
    void** sub = (void**)((char*)obj + 4);
    int c = ((int*)sub)[1] - 1;
    ((int*)sub)[1] = c;
    if (c == 0) {
        ((int*)sub)[1] = 1;
        ((void(__thiscall*)(void*, int))(*(void***)sub)[0])(sub, 1);
    }
}
struct IRef {   // AddRef/Release in slots 1/2 (RefCountVTemplate)
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
};
struct IRef4 {   // Release in slot 1
    virtual void v0();
    virtual void Release();
};
struct NameProvider {   // cISPEditorNameProvider at this+0xC
    virtual void SetA(const wchar_t* s);        // +0
    virtual const wchar_t* GetA();              // +4
    virtual void SetB(const wchar_t* s);        // +8
    virtual const wchar_t* GetB();              // +0xC
    virtual void SetC(const wchar_t* s);        // +0x10
};
struct Key { uint inst, type, group; };
struct Property_s0058_6b00 {
    char pad[0x12];
    uint16_t type;
    uint* GetUInt();     // 0x0041EA00
    float* GetFloat();   // 0x0041EA70
};
struct PropList_s0058_6b00 {   // vtable slot 9 (+0x24): lookup
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool Get(uint id, Property_s0058_6b00** out);
};
struct AssetMeta { __forceinline void GetTagsString(WStrE* out); };   // 0x00550CF0
struct MetaObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual AssetMeta* Cast(uint id); };
struct ResManager {   // vslot 3 (+0xC) gets a resource
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(Key* key, MetaObj** out, int a, int b, int c, int d);
};
__forceinline ResManager* __cdecl GetManager_s0058_6b00() { return (ResManager*)::SP::ResourceManager(); }          // 0x0067DCD0
struct Naming { };       // 0x005BFCC0
struct TokenTranslator {
};
extern TokenTranslator* gEditorTokenTranslator;     // 0x015EEBEC
struct CreatureMgr {   // cSPEditorAnimatedCreatureManager
    void RemoveCreature(uint id);                                    // 0x0059C6E0
    void SetCreaturePreserveHeight(uint id, int v);                  // 0x0059CF60
    void SetCreatureTargetPosition(uint id, float x, float y, float z, int a, int b);   // 0x0059CF00 (vec3 by value)
    void* GetCreatureStructure(uint id);                             // 0x0059CAC0
    void SetCreatureTargetAngle(uint id, float a, int b);            // 0x0059CEA0
};
struct FVec { __forceinline FVec& operator=(const FVec& o); };   // 0x0050D4E0
struct Flagged_s0058_6b00 {
    void SetFlag(int flag);   // 0x0059AEA0
};
struct Sink { };   // 0x00A04550
struct SPModel {   // cSPEditorModel
    char pad[0x8];
    int mRefCount;     // +8
    uint kInst;        // +0xC
    uint kType;        // +0x10
    uint kGroup;       // +0x14
    char pad2[0x40];
    uint f58;
    void FUN_004ad330();                                  // 0x004AD330
    void FUN_004ada80(float v);                           // 0x004ADA80
    __forceinline void FUN_004adac0(float v);                           // 0x004ADAC0
    __forceinline void FUN_004adae0(float v) { ((::SPModel_s004a_dae0*)this)->FUN_004adae0(v); }                           // 0x004ADAE0
    __forceinline void FUN_004adb20(float v) { ((::SPModel_s004a_db20*)this)->FUN_004adb20(v); }                           // 0x004ADB20
    __forceinline void FUN_004adc00(float v) { ((::SPModel_s004a_dc00*)this)->FUN_004adc00(v); }                           // 0x004ADC00
    void FUN_004ae260(uint a, uint b, int c, int d);      // 0x004AE260
    float FUN_004adb40();                                 // 0x004ADB40
    void FUN_004ad550(float* out, int a);                 // 0x004AD550
    void FUN_004adc20(int v);                             // 0x004ADC20
    void FUN_004adfc0(int v);                             // 0x004ADFC0
    int  FUN_004accf0();                                  // 0x004ACCF0
    __forceinline struct SubObj* FUN_004accb0(int i) { return (struct SubObj*)((SP::cSPEditorModel*)this)->GetBlock(i); }                               // 0x004ACCB0 (GetBlock)
    float* FUN_004adca0(float* out, int i);               // 0x004ADCA0
};
struct SubObj {
    void FUN_0043a5e0(int state, int a, int b, int c);   // 0x0043A5E0 (SetUIState)
    void FUN_0043a830(int a);   // 0x0043A830
    void FUN_0043a9a0(int a, int b);   // 0x0043A9A0
};
struct D_004c4eb0 {
    unsigned char get();
    bool FUN_004c4630();                  // 0x004C4630
    void FUN_004c4eb0();                  // 0x004C4EB0
    void FUN_004c3070(void* app, SPModel* m, void* x);   // 0x004C3070
    __forceinline void FUN_004c5100(float a, float b) { ((cEditorPainter*)this)->cEditorPainter::SetRange(a, b); }  // 0x004C5100
    void FUN_004c4650(int v);             // 0x004C4650
    bool FUN_004c58b0();                  // 0x004C58B0
    void FUN_004c5200(SPModel* m);        // 0x004C5200
    __forceinline void* GetSkin(int v) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)v); }                 // 0x004C49E0
};
struct DecoMgr {   // this+0x14C
    __forceinline void FUN_005d31b0();                  // 0x005D31B0
    void FUN_005d3f10(SPModel* m, void* x);                  // 0x005D3F10
    void FUN_005d36e0(SPModel* m, void* x, int v);           // 0x005D36E0
};
__forceinline void DecoMgr::FUN_005d31b0() { ((::Spine*)this)->::Spine::FUN_005d31b0(); }
struct Handle_s0058_6b00 { void* FUN_0047e6c0(); };    // 0x0047E6C0
struct PlayMode {
    void Stop();                  // 0x0062C340
    void HandleMessages(int v);   // 0x0062BF10
};
struct VProbe { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                virtual void v5(); virtual void v6(); virtual void v7();
                virtual void SlotX(int a);   // +0x1c
};
struct CamHolder {   // object at creatureMgr+0x38
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void SlotX(int a);   // +0x50
};
struct AnimEventInfo {   // cSPEditorAnimatedEventInfo, 0x30
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    AnimEventInfo* Init();    // 0x0059D960
    void MessageSend(uint msg, int a, void* model, int b, int c, float d, int e, int f, float g);   // 0x0059D8B0
};
struct Obj401050 {
    bool FUN_0045b210(int id);    // 0x0045B210
    void FUN_0045b150(int id);    // 0x0045B150
    void FUN_0045ae10(int id, int flags);    // 0x0045AE10
};
float __cdecl GetModelMinZ(SPModel* m);                   // 0x0048CF00
void  __cdecl FUN_004934d0(SPModel* m, Vec3 v, int z);    // 0x004934D0
__forceinline void  __cdecl FUN_004b7660(SPModel* m) { ::SP::EditorUtils::UpdateModelSkin((SP::cEditorModelObj*)m); }                   // 0x004B7660

extern uint  gDefaultBlock[9];   // 0x015E505C
namespace SP {
class cAppModeEditorBase_s0058_6b00 {
public:
    virtual void v0();
    char pad[0x1000];

    void PrepareAppForNewModel(SPModel* model);   // 0x00586b00
    bool SetMode(int mode, char force);           // 0x00587270

    // callees (other slices)
    void ScaleBlock();                  // 0x00586960
    void FUN_0057e340(int a);           // 0x0057E340
    void FUN_00582fe0(int a, int b);    // 0x00582FE0
    void FUN_0057c440();                // 0x0057C440
    __forceinline int  FUN_00576140() { return ((::SP::cAppModeEditorBase_s00576140*)this)->GetEditorCategory(); }                // 0x00576140
    void CreateWidget2(int a);          // 0x005DBB60
    __forceinline void FUN_00573c00(int a, int b) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)a, b); }    // 0x00573C00
    void SetRolloverHandle(int a, int b);   // 0x00573D70
    void RemoveTorsoFromEffectsMask();  // 0x005772B0
    void FUN_005744b0(int mode);        // 0x005744B0
    __forceinline void UpdateRenderSettings() { ((SP::AppBase*)this)->AppBase::UpdateRenderSettings(); }        // 0x005794B0
    void FUN_00573390();                // 0x00573390
    void FUN_00573330();                // 0x00573330
};  // namespace SP
}
#define M(T, off) (*(T*)((char*)this + (off)))
// ---- items of slice s00586b00 end

// ---- items of slice s00587a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef VS
template <class T>
class AutoRefCount_s0058_7a20 {
public:
    T* mpObject;

    AutoRefCount_s0058_7a20& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
class RefCountTemplate_s0058_7a20 {
public:
    virtual ~RefCountTemplate_s0058_7a20();
    int mnRefCount;

    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        int n = --*(volatile int*)&mnRefCount;
        if (n == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return n;
    }
};
class IRefCounted0 {   // AddRef +0, Release +4
public:
    virtual int AddRef();
    virtual int Release();
};
class IRefCounted4 {   // AddRef +4, Release +8
public:
    virtual void _v00();
    virtual int AddRef();
    virtual int Release();
};
class IModelWorld_s0058_7a20;
class cMWModel_s0058_7a20 {   // Graphics::Model
public:
    IModelWorld_s0058_7a20* mpWorld;   // +00
    uint32_t mFlags;        // +04
    uint32_t mTransform[14];
    int mnRefCount;         // +40

    int AddRef() { return ++mnRefCount; }
    int Release();
};
class ILightingWorld : public IRefCounted0 {};
class IModelWorld_s0058_7a20 {
public:
#define VS(n) virtual void _v##n();
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C) VS(20) VS(24) VS(28) VS(2C) VS(30) VS(34) VS(38) VS(3C)
    VS(40) VS(44) VS(48) VS(4C) VS(50) VS(54) VS(58) VS(5C) VS(60) VS(64) VS(68) VS(6C) VS(70) VS(74) VS(78) VS(7C)
    VS(80) VS(84) VS(88) VS(8C) VS(90) VS(94) VS(98) VS(9C) VS(A0) VS(A4) VS(A8) VS(AC) VS(B0) VS(B4) VS(B8) VS(BC)
    VS(C0) VS(C4) VS(C8) VS(CC) VS(D0) VS(D4) VS(D8) VS(DC) VS(E0) VS(E4) VS(E8) VS(EC) VS(F0) VS(F4) VS(F8) VS(FC)
    VS(100) VS(104) VS(108) VS(10C) VS(110) VS(114) VS(118) VS(11C) VS(120) VS(124) VS(128) VS(12C) VS(130)
    virtual void SetActive(bool active);                                              // 134h
    VS(138) VS(13C)
    virtual int SetLightingWorld(ILightingWorld* pWorld, int indexDrawSet, bool drawShadows);  // 140h
    VS(144) VS(148) VS(14C) VS(150) VS(154) VS(158) VS(15C) VS(160) VS(164) VS(168)
    virtual void SetInWorld(cMWModel_s0058_7a20* model, bool inWorld);                          // 16Ch
    virtual void DestroyModel(cMWModel_s0058_7a20* model, bool flag);                            // 170h
};
inline int cMWModel_s0058_7a20::Release()
{
    if (mnRefCount > 1) {
        mnRefCount = mnRefCount - 1;
        return mnRefCount;
    }
    mpWorld->DestroyModel(this, (bool)((mFlags >> 31) & 1));
    return 0;
}
class IEffectsWorld {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08();
    virtual void SetState(int state);   // 0Ch
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1C();
    virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C(); virtual void _v30();
    virtual void Deactivate();          // 34h
};
class IShadowWorld : public IRefCounted0 {
public:
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18();
    virtual void _v1C(); virtual void _v20();
    virtual void Clear();               // 24h
    virtual void SetActive(bool active);   // 28h
};
class cEffectsManager_s0058_7a20 {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C) VS(20) VS(24) VS(28) VS(2C) VS(30) VS(34) VS(38) VS(3C)
    VS(40) VS(44) VS(48) VS(4C) VS(50) VS(54)
    virtual void SetActiveWorld(IEffectsWorld* world);   // 58h
    VS(5C) VS(60) VS(64) VS(68) VS(6C) VS(70) VS(74) VS(78) VS(7C) VS(80) VS(84) VS(88) VS(8C) VS(90) VS(94)
    virtual void SetFlags(int flags, int value);   // 98h
};
class cModelManager_s0058_7a20 {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C) VS(20)
    virtual void SetSaveModelWorld(IModelWorld_s0058_7a20* world);   // 24h
};
class cRenderTarget {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C)
    virtual void ClearValue(uint32_t value);   // 20h
};
class cRenderTargets {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C)
    virtual cRenderTarget* GetTarget();   // 20h
};
class cRenderManager {
public:
};
class cViewer_s0058_7a20 {
public:
    __forceinline void SetViewAngleY(float angle) { ((SP::cViewer*)this)->SP::cViewer::SetViewAngleY(angle); }   // 0x007c53d0
};
class cApp {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C) VS(20) VS(24) VS(28) VS(2C) VS(30) VS(34) VS(38) VS(3C)
    VS(40) VS(44) VS(48) VS(4C) VS(50) VS(54)
    virtual cViewer_s0058_7a20* GetViewer();   // 58h
};
class cCheatManager_s0058_7a20 {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18)
    virtual void RemoveCheats(const char* tag);   // 1Ch
};
class cInputManager {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C) VS(20) VS(24) VS(28) VS(2C) VS(30) VS(34) VS(38) VS(3C)
    VS(40) VS(44) VS(48) VS(4C)
    virtual void ClearState(int state);   // 50h
};
class cGameInputManager {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C) VS(20) VS(24) VS(28)
    virtual void Reset();   // 2Ch
};
class IAudioSystem_s0058_7a20 {
public:
    VS(00) VS(04) VS(08) VS(0C) VS(10) VS(14) VS(18) VS(1C) VS(20) VS(24) VS(28) VS(2C) VS(30) VS(34)
    virtual void SetGroup(uint32_t id);                    // 38h
    VS(3C)
    virtual void SetValue(uint32_t id, uint32_t value);    // 40h
    VS(44) VS(48) VS(4C) VS(50) VS(54)
    virtual void Commit();                                 // 58h
};
class cHintManager {
public:
    void ClearHints();                        // 0x0067ca40
    void SetEnabled(bool enabled, bool b);    // 0x0067c420
};
class cPropertyUI {
public:
    void DestroyAllElems();   // 0x0067a120
};
class cDisplayObject {
public:
    char pad[0xb9];
    bool mbFlagB9;   // +b9
};
class cDisplayManager {
public:
    cDisplayObject* GetPrimary();     // 0x0113ae10
    cDisplayObject* GetSecondary();   // 0x00801920
};
class cCursorManager {
public:
    __forceinline void SetLocalCursor(uint32_t id) { ((::cSPUICursorManager*)this)->::cSPUICursorManager::SetLocalCursor(id); }   // 0x00801bb0
};
class IWindow_s0058_7a20 {
public:
    virtual void _v00();
};
class IWindowManager_s0058_7a20 {
public:
    virtual void _v00();
    virtual IWindow_s0058_7a20* GetMainWindow();   // 04h
};
class cMainWinBase {
public:
    virtual void _v00();
};
class cSPUIMainWin : public cMainWinBase, public IWindow_s0058_7a20 {
public:
    uint64_t GetTimeStamp();   // 0x008130a0
};
class cDirectPropertyList_s0058_7a20 {
public:
    char pad[0x3c];
    struct cConfig { char pad[0x118]; int mnValue118; }* mpConfig;   // +3c
    __forceinline void SetIntProperty(uint32_t id, int value) { ((SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::SetIntProperty(id, value); }   // 0x006a1880
};
class IHandler_s0058_7a20;
class IMessageServer_s0058_7a20 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10();
    virtual void PostMSG(uint32_t messageID, void* msg, int arg);                  // 14h
    virtual void PostMessage(uint32_t messageID, IRefCounted4* msg, int a, int b);  // 18h
};
class cBehaviorMessage {
public:
    virtual void _v00() = 0;
    volatile long mnRefCount;   // +04
    cBehaviorMessage() { _InterlockedExchange(&mnRefCount, 0); }
};
struct cMessageHeader {
    uint32_t mModeID;        // +08
    uint32_t field_C[9];
    uint32_t mMessageID;     // +30
    uint32_t field_34;
    cMessageHeader(uint32_t id) : mMessageID(id) {}
};
class cEditorDeactivatedMessage : public cMessageHeader, public cBehaviorMessage {
public:
    void* mpData;            // +38
    uint32_t field_3C;

    cEditorDeactivatedMessage() : cMessageHeader(0x60c874f), mpData(0) {}
    virtual void _v00();
    ~cEditorDeactivatedMessage();   // 0x00421cf0
};
class cEditorLaunchData_s0058_7a20 : public IRefCounted4 {
public:
    uint32_t pad04[3];
    ResourceKey mModelKey;           // +10
    uint32_t pad1C[29];
    uint32_t mCallerID;              // +90
    IRefCounted0* mpCallerData;      // +94
};
class cEditorResultsMessage : public IRefCounted4 {
public:
    uint32_t pad04[2];
    uint32_t mCallerID;                     // +0c
    AutoRefCount_s0058_7a20<IRefCounted0> mpCallerData;  // +10
    uint32_t mModelID;                      // +14
    ResourceKey mModelKey;                  // +18
    uint32_t pad24[8];
    bool mbAccepted;                        // +44

    cEditorResultsMessage();   // 0x00579c80
};
namespace SP {
class cSPEditorBlock_s0058_7a20 : public IRefCounted4 {
public:
    char pad04[0xdc8 - 4];
    uint32_t mBlockFlags;   // +dc8
    bool IsFlagSet1() const { return ((mBlockFlags >> 1) & 1) != 0; }
    void SetUIState(int state, bool b);   // 0x0043a9a0
};
}
namespace SP {
class cSPEditorHandle_s0058_7a20 : public IRefCounted0 {
public:
    cSPEditorBlock_s0058_7a20* GetRigblock();   // 0x0047e6c0
};
}
namespace SP {
class cSPEditorModel_s0058_7a20 : public IRefCounted4, public RefCountTemplate_s0058_7a20 {
public:
    uint32_t pad0C[19];
    uint32_t mModelID;   // +58
    using RefCountTemplate_s0058_7a20::AddRef;
    using RefCountTemplate_s0058_7a20::Release;
    __forceinline void ClearSelection() { ((::SP::cSPEditorModel*)this)->ClearBlocks(); }   // 0x004ad280
    __forceinline void ClearBlocks() { ((::SP::cSPEditorModel*)this)->Clear(); }      // 0x004ad330
};
}
namespace SP {
class cSPEditorSpine_s0058_7a20 : public IRefCounted4 {
public:
    __forceinline void ClearVertebrae();   // 0x005d31b0
};
}
__forceinline void SP::cSPEditorSpine_s0058_7a20::ClearVertebrae() { ((::Spine*)this)->::Spine::FUN_005d31b0(); }
namespace SP {
class cSPResourceFactory : public IRefCounted0 {
public:
    __forceinline void Shutdown() { ((::D_004c4eb0*)this)->FUN_004c4eb0(); }   // 0x004c4eb0
};
}
namespace SP {
class cRollover : public IRefCounted0 {
public:
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18();
    virtual void _v1C(); virtual void _v20();
    virtual void Shutdown();   // 24h
};
}
namespace SP {
class cSPVerbTrayCollection_s0058_7a20 : public IRefCounted0 {
public:
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void Shutdown();   // 18h
};
}
namespace SP {
class cSPEditorBudget_s0058_7a20 {
public:
    virtual void _v00(); virtual void _v04();
    virtual int AddRef();    // 08h
    virtual int Release();   // 0Ch
    void Shutdown();         // 0x004581d0
};
}
namespace SP {
class cSPEditorComplexityMeter_s0058_7a20 : public IRefCounted0 {
public:
    void Shutdown();   // 0x00ed0660
};
}
namespace SP {
class cSPEditorStatsPanel : public IRefCounted0 {
public:
    void Shutdown();   // 0x0059a3b0
};
}
namespace SP {
class cSPEditorNaming_s0058_7a20 : public IRefCounted0 {
public:
    __forceinline void Shutdown();   // 0x005bfb90
};
}
__forceinline void SP::cSPEditorNaming_s0058_7a20::Shutdown() { ((SP::cSPEditorNaming_s00d0_e170*)this)->SP::cSPEditorNaming_s00d0_e170::Shutdown(); }
namespace SP {
class cSPPlayMode_s0058_7a20 : public IRefCounted4 {
public:
    void Shutdown();   // 0x0062c910
};
}
namespace SP {
class cSPEditorPaintTheme_s0058_7a20 : public IRefCounted0 {
public:
    __forceinline void Reset() { ((::SP::cSPEditorPaintThemeRetail*)this)->Shutdown(); }   // 0x004b27c0
};
}
namespace SP {
class cSPPaletteUI_s0058_7a20 : public IRefCounted0 {
public:
    __forceinline void Shutdown();   // 0x005cba90
};
}
namespace SP {
class cSPPalette_s0058_7a20 : public IRefCounted4 {
public:
    void Shutdown();   // 0x005c5c20
};
}
namespace SP {
class cSPEditorUIBase {
public:
    virtual void _v00();
};
}
namespace SP {
class cSPEditorUI_s0058_7a20 : public cSPEditorUIBase, public IRefCounted0 {
public:
    void Shutdown();   // 0x005de870
};
}
namespace SP {
class cSPEditorAnimatedCreatureManager_s0058_7a20 : public RefCountTemplate_s0058_7a20 {
public:
    void Shutdown();   // 0x0059c640
};

}
namespace SP {
class cEditorTool : public IRefCounted0 {
public:
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18();
    virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void Shutdown();   // 30h
};
}
namespace SP { class cIApp; cIApp* App(); }
namespace SP {
__forceinline cApp* App_s0058_7a20() { return (cApp*)::SP::App(); }                          // 0x0067dd10
}
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }
namespace SP {
__forceinline IMessageServer_s0058_7a20* MessageServer_s0058_7a20() { return (IMessageServer_s0058_7a20*)::SP::MessageServer(); }      // 0x0067dcc0
}
namespace SP { class cICheatManager; cICheatManager* CheatManager(); }
namespace SP {
__forceinline cCheatManager_s0058_7a20* CheatManager_s0058_7a20() { return (cCheatManager_s0058_7a20*)::SP::CheatManager(); }        // 0x0067de20
}
namespace SP {
extern "C" cRenderTargets* StatusDisplay() throw(...);      // 0x0067de40
}
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP {
SP::cHintManager* HintManager();          // 0x0067cac0
}
namespace SP {
inline cPropertyUI* PropertyUI() { return (cPropertyUI*)CursorManager_0067caf0(); }            // 0x0067caf0
}
namespace SP {
extern "C" cRenderManager* Canvas_0067cad0() throw(...);      // 0x0067cad0
}
namespace SP {
__forceinline cDisplayManager* DisplayManager() { return (cDisplayManager*)::SP::SwatchManager(); }    // 0x00401020
}
namespace SP {
__forceinline cSwarmManager* SwarmManager() { return (cSwarmManager*)::SP::EditorEffects(); }        // 0x00401050
}
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
namespace SP {
__forceinline cEffectsManager_s0058_7a20* EffectsManager_s0058_7a20() { return (cEffectsManager_s0058_7a20*)::SP::EffectsManager(); }    // 0x0067ddd0
}
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
namespace SP {
__forceinline cModelManager_s0058_7a20* ModelManager_s0058_7a20() { return (cModelManager_s0058_7a20*)::SP::ModelManager(); }        // 0x0067dd80
}
namespace SP {
extern "C" cInputManager* Renderer_0067dd50() throw(...);        // 0x0067dd50
}
namespace SP {

}
namespace SP {
__forceinline IWindowManager_s0058_7a20* WindowManager_s0058_7a20() { return (IWindowManager_s0058_7a20*)SP::WindowManager(); }   // 0x0067caa0
}
namespace SP {

}
void FUN_00777ae0(unsigned short, void*, char);
namespace SP {
__forceinline void SetShaderParam(int id, void* pValue, int arg) { ::FUN_00777ae0((unsigned short)id, (void*)pValue, (char)arg); }   // 0x00777ae0
}
namespace SP {
}
namespace SP {
extern "C" uint32_t* g_shaderMaskPtr = 0;                // 0x016f6ee0
}
namespace SP {
}
namespace EA {
namespace Audio {
 inline IAudioSystem_s0058_7a20* GetSystemAT_s0058_7a20() { return (IAudioSystem_s0058_7a20*)GetSystemAT(); }   // 0x00a206f0
}
}
namespace EA {
namespace Messaging {
__forceinline void RemoveHandler(IMessageServer_s0058_7a20* pServer, IHandler_s0058_7a20* pHandler, const uint32_t* pIDs, int count, int flags);  // 0x00571db0
}
}
struct cMessageListenerRegistration {
    IMessageServer_s0058_7a20* mpServer;
    IHandler_s0058_7a20* mpHandler;
    const uint32_t* mpMessageIDs;
    int mnCount;
    int mnFlags;

    void Unregister()
    {
        if (mpServer) {
            IMessageServer_s0058_7a20* pServer = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler(pServer, mpHandler, mpMessageIDs, mnCount, mnFlags);
        }
    }
};
class cIAppMode_s0058_7a20 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40();
    virtual uint32_t GetModeID();        // 44h
    virtual void _v48();
    virtual void ClearUndoRedo();        // 4Ch
};
namespace SP {
class cAppModeEditorBase_s0058_7a20 : public cIAppMode_s0058_7a20 {
public:
    uint32_t pad004[29];
    /* 078h */ AutoRefCount_s0058_7a20<cSPEditorUI_s0058_7a20> mpEditorUI;
    /* 07Ch */ AutoRefCount_s0058_7a20<cSPPlayMode_s0058_7a20> mpPlayMode;
    /* 080h */ ILightingWorld* mpLightingWorld;
    /* 084h */ IModelWorld_s0058_7a20* mpMainModelWorld;
    /* 088h */ IModelWorld_s0058_7a20* mSaveModelWorld;
    /* 08Ch */ IModelWorld_s0058_7a20* mpBackgroundModelWorld;
    /* 090h */ void* mpPhysicsWorld;
    /* 094h */ IEffectsWorld* mpEffectWorld;
    /* 098h */ AutoRefCount_s0058_7a20<cSPEditorModel_s0058_7a20> mpEditorModel;
    /* 09Ch */ AutoRefCount_s0058_7a20<cSPEditorModel_s0058_7a20> mpEditorSaveModel;
    /* 0A0h */ AutoRefCount_s0058_7a20<cMWModel_s0058_7a20> mpPedestalModel;
    /* 0A4h */ AutoRefCount_s0058_7a20<cMWModel_s0058_7a20> mpTestEnvironmentModel;
    /* 0A8h */ AutoRefCount_s0058_7a20<cMWModel_s0058_7a20> mpBackgroundModel;
    /* 0ACh */ AutoRefCount_s0058_7a20<cMWModel_s0058_7a20> mpPlayModeBackgroundModel;
    uint32_t pad0B0[8];
    /* 0D0h */ AutoRefCount_s0058_7a20<IRefCounted4> mpUndoQueue;
    /* 0D4h */ AutoRefCount_s0058_7a20<cSPEditorBlock_s0058_7a20> mpPreviousSelectedBlock;
    uint32_t pad0D8[3];
    /* 0E4h */ AutoRefCount_s0058_7a20<cSPEditorHandle_s0058_7a20> mpRolloverHandle;
    /* 0E8h */ bool mTorsoUIState;
    /* 0E9h */ bool mbTorsoInEffectsMask;
    uint8_t pad0EA[2];
    uint32_t pad0EC[22];
    /* 144h */ bool field_144;
    uint8_t pad145[3];
    /* 148h */ AutoRefCount_s0058_7a20<cEditorTool> mpTool;
    /* 14Ch */ AutoRefCount_s0058_7a20<cSPEditorSpine_s0058_7a20> mpSpine;
    /* 150h */ AutoRefCount_s0058_7a20<cSPResourceFactory> mpSaveLoadFactory;
    /* 154h */ AutoRefCount_s0058_7a20<cSPResourceFactory> mpTextureFactory;
    uint32_t pad158[21];
    /* 1ACh */ AutoRefCount_s0058_7a20<ILightingWorld> mpUILayerOldLightingWorld;
    uint32_t pad1B0[7];
    /* 1CCh */ AutoRefCount_s0058_7a20<cEditorLaunchData_s0058_7a20> mpLaunchData;
    uint32_t pad1D0[15];
    uint8_t pad20C[2];
    /* 20Eh */ bool mbBackgroundMusic;
    uint8_t pad20F[1];
    uint32_t pad210[33];
    /* 294h */ AutoRefCount_s0058_7a20<IShadowWorld> mpShadowWorld;
    uint32_t pad298[1];
    /* 29Ch */ AutoRefCount_s0058_7a20<cSPEditorPaintTheme_s0058_7a20> mDefaultPaintTheme;
    /* 2A0h */ AutoRefCount_s0058_7a20<cSPEditorPaintTheme_s0058_7a20> mCurrentPaintTheme;
    /* 2A4h */ AutoRefCount_s0058_7a20<cSPVerbTrayCollection_s0058_7a20> mVerbIconTray;
    uint32_t pad2A8[2];
    /* 2B0h */ bool mIsActive;
    uint8_t pad2B1[3];
    uint32_t pad2B4[39];
    /* 350h */ AutoRefCount_s0058_7a20<cSPEditorBudget_s0058_7a20> mpBudget;
    /* 354h */ AutoRefCount_s0058_7a20<cSPEditorComplexityMeter_s0058_7a20> mpComplexityMeter;
    /* 358h */ AutoRefCount_s0058_7a20<cSPEditorNaming_s0058_7a20> mpNaming;
    /* 35Ch */ AutoRefCount_s0058_7a20<cSPEditorStatsPanel> mpStatsPanel;
    /* 360h */ AutoRefCount_s0058_7a20<cSPEditorAnimatedCreatureManager_s0058_7a20> mpAnimCreatureManager;
    /* 364h */ int field_364;
    /* 368h */ int field_368;
    uint32_t pad36C[5];
    /* 380h */ AutoRefCount_s0058_7a20<IRefCounted4> mpCreationController;
    /* 384h */ bool field_384;
    /* 385h */ bool field_385;
    uint8_t pad386[2];
    uint32_t pad388[12];
    /* 3B8h */ AutoRefCount_s0058_7a20<cSPPalette_s0058_7a20> mpPaintPalette;
    /* 3BCh */ AutoRefCount_s0058_7a20<cSPPaletteUI_s0058_7a20> mpPaintPaletteUI;
    /* 3C0h */ AutoRefCount_s0058_7a20<cSPPalette_s0058_7a20> mpPartsPalette;
    /* 3C4h */ AutoRefCount_s0058_7a20<cSPPaletteUI_s0058_7a20> mpPartsPaletteUI;
    uint32_t pad3C8[28];
    /* 438h */ uint64_t mnActivateTime;
    /* 440h */ uint64_t mnModelStartTime;
    /* 448h */ uint64_t mnTotalActiveTime;
    /* 450h */ int field_450;
    uint32_t pad454[16];
    /* 494h */ AutoRefCount_s0058_7a20<cRollover> mpSellBackRollover;
    /* 498h */ AutoRefCount_s0058_7a20<cRollover> mpSellBackRollover2;
    /* 49Ch */ AutoRefCount_s0058_7a20<cRollover> mpMessageRollover;
    /* 4A0h */ AutoRefCount_s0058_7a20<cRollover> mpDetachedRollover;
    /* 4A4h */ AutoRefCount_s0058_7a20<cRollover> mpDetachedRollover2;
    uint32_t pad4A8[3];
    uint8_t pad4B4[2];
    /* 4B6h */ bool field_4B6;
    uint8_t pad4B7[1];
    uint32_t pad4B8[1];
    /* 4BCh */ AutoRefCount_s0058_7a20<IRefCounted4> mpCameraController;
    uint32_t pad4C0[4];
    /* 4D0h */ float field_4D0;
    uint32_t pad4D4[64];
    /* 5D4h */ cMessageListenerRegistration mMessageRegistration;

    bool SetMode(int mode, bool bForce);            // 0x00587270
    void RemoveTorsoFromEffectsMask();              // 0x005772b0
    __forceinline void SetSelection(int a, int b) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)a, b); }                // 0x00573c00
    void SetRolloverHandle(int handle, bool b);     // 0x00573d70
    void DestroyEditorWidgets(bool b);              // 0x005dbb60
    void HideDebugUI();                             // 0x005dbb50

    void Deactivate();   // 0x00587a20
};  // namespace SP
}
// ---- items of slice s00587a20 end

// ---- items of slice s00589ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct UIHints { void SetEnabled(); };               // 0x0067C420
extern "C" wchar_t gDelimiters[];          // 0x013F5CA8
struct Key16 { uint a, b, c, d; };
struct Key12 { uint inst, type, group; };
struct RcSub { void** vt; int cnt; };
inline void RcRelease_s0058_9ce0(void* obj) {
    RcSub* sub = (RcSub*)((char*)obj + 4);
    int c = sub->cnt - 1;
    sub->cnt = c;
    if (c == 0) {
        _ReadWriteBarrier();
        sub->cnt = 1;
        _ReadWriteBarrier();
        ((void(__thiscall*)(void*, int))sub->vt[0])(sub, 1);
    }
}
struct WStr {
    wchar_t* mb;
    wchar_t* me;
    wchar_t* mc;
    int mAlloc;
    __forceinline void RangeInit(const wchar_t* p) { ((cWString*)this)->cWString::RangeInitialize(p); }   // 0x00579A90 basic_string::RangeInitialize
    void Erase(int first, int last);    // 0x004228E0
    WStr(const wchar_t* p) { mb = 0; me = 0; mc = 0; RangeInit(p); }
    ~WStr() {
        if ((((char*)mc - (char*)mb) & ~1) > 2) {
            if (mb) operator delete[](mb);
        }
    }
};
struct IRefObj {   // vtable: AddRef(+4) Release(+8) style objects (RefCountVTemplate)
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
};
struct FileStream {
    virtual void v0();
    virtual void AddRef();     // +4
    virtual void Release();    // +8
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void Close();      // +0x18
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual void SetPath(const wchar_t* path);   // +0x3c
virtual void v16();
virtual void v17();
virtual void v18();
    virtual bool Open(int access, int mode, int share, int flags);   // +0x4c
    FileStream* Init(int path);   // 0x00931DA0 (PFRecordWrite/FileStream ctor)
};
struct EditorResHeader {   // result of cast(0x3c609f8): holds the model type at +0x18
    char pad[0x18];
    int mModelType;
    __forceinline void ReadKey(Key16* out, Key16 inKey, int zero) { ((::PartObj*)this)->CalculateValidity(out, *(::Bits128*)&inKey, zero != 0); }                        // 0x004BAC30
};
struct RawResource {       // 0xAC, ctor 0x004B9C70; vtable: AddRef(+0) Release(+4) x(+8) Cast(+0xC)
    virtual void AddRef();
    virtual void Release();
    virtual void v2();
    virtual EditorResHeader* Cast(uint typeId);
    RawResource* Init();                                                    // 0x004B9C70
};
struct EditorResource {
    virtual void v0();
    virtual int  GetThing();   // +4 (slot 1)
    char pad4[0x4];
    int  mRefCount;                   // +8
    Key12 mKey;                       // +0xC
    EditorResource* Init();                         // 0x004AB690
    __forceinline bool CopyFrom(void* src) { return ((::cSPEditorModel_s004ae3b0*)this)->LoadFromBinary(src); }                       // 0x004AE3B0
};
struct UndoEntry {
    virtual void AddRef();
    virtual void Release();
};
struct LocalState : IRefObj {};
struct AnimEventInfo_s0058_9ce0 {   // cSPEditorAnimatedEventInfo, 0x30
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    char pad[0x8];
    uint f0c;     // +0xC
    uint f10;     // +0x10
    void* f14;    // +0x14
    uint f18;     // +0x18
    uint8_t f1c;  // +0x1C
    float f20;    // +0x20
    uint8_t f24;  // +0x24
    uint f28;     // +0x28
    AnimEventInfo_s0058_9ce0* Init();    // 0x0059D960
    void MessagePost(uint msg, int a, void* model, int b, int c, float d, int e, int f, float g);   // 0x0059D840
};

struct EditorUI_s0058_9ce0 {
    void UpdateUIBasedOnModelSaveability();   // 0x005DD7A0
    __forceinline void EnableUndoButton(bool b);            // 0x005DCEB0
    __forceinline void EnableRedoButton(bool b);            // 0x005DCE40
};
__forceinline void EditorUI_s0058_9ce0::EnableRedoButton(bool b) { ((SP::cSPEditorUI*)this)->SP::cSPEditorUI::EnableRedoButton(b); }
__forceinline void EditorUI_s0058_9ce0::EnableUndoButton(bool b) { ((SP::cSPEditorUI*)this)->SP::cSPEditorUI::EnableUndoButton(b); }
struct ModelObj {   // cSPEditorModel
    virtual void v0();
    virtual uint GetModelThing();   // +4
    char pad[0xA];
    uint mKeyInstance;   // +0xC (declared via offsets below)
};
struct NameProvider_s0058_9ce0 {
    virtual void SetA(const wchar_t* s);       // +0
    virtual const wchar_t* GetA();             // +4
    virtual void SetB(const wchar_t* s);       // +8
    virtual const wchar_t* GetB();             // +0xC
    virtual void SetC(const wchar_t* s);       // +0x10
    virtual const wchar_t* GetC();             // +0x14
};
struct IDGen {
    virtual void v0();
    virtual void v1();
    virtual void Generate(uint* out, uint hi, uint lo);   // +8
};
struct TokenTranslator_s0058_9ce0 { };   // 0x005D6090
struct Out16 { uint w[4]; };
extern Key16 gNullKey;                 // 0x015DAC10
struct PropList_s0058_9ce0 {
    __forceinline bool GetDescription(uint id) { return (bool)((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::BoolProp(id); }   // 0x006A25A0
};
const wchar_t* __cdecl GetTypeExtension(uint typeId);                                      // 0x004BB490
int  __cdecl CompareI16(const wchar_t* a, const wchar_t* b, uint32_t n);                   // 0x00572930
const wchar_t* __cdecl FindFirstOfRev(const wchar_t* pEnd, const wchar_t* pBegin,
                                      const wchar_t* dBegin, const wchar_t* dEnd);         // 0x005728F0
bool __cdecl ReadResourceFromStream(FileStream* fs, RawResource* res, int flags);          // 0x004BC6D0
inline bool __cdecl KeyEquals(Key16 a, Key16 b) { return FUN_004f3d60(*(Bits128*)&a, *(Bits128*)&b); }                                                  // 0x004F3D60
int  __cdecl RemapTypeId(int typeId);                                                      // 0x00432F10
uint64_t __cdecl MapModeToId(uint v);                                                      // 0x00572110
extern "C" IDGen* __cdecl IDGenerator_0067de60() throw(...);                                                           // 0x0067DE60
__forceinline void* __cdecl RBTreeIncrement(void* node) { return (void*)::RBTreeIncrement((RBNode*)node); }                                                 // 0x00921580
// FUN_004edf40(int,int) caller folded into the single C symbol FUN_004edf40 above
struct AnimCreatureMgr { };   // 0x0059D300
struct UIHints_s0058_9ce0 { void SetEnabled(); };               // 0x0067C420
struct AuthMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
                 virtual void v8(); virtual bool IsX(); };   // +0x24
__forceinline AuthMgr* __cdecl GetAuthManager() { return (AuthMgr*)::SP::Pollen::AuthManager(); }                   // 0x00607A60
namespace SP { class cHintManager; cHintManager* HintManager(); }
__forceinline UIHints_s0058_9ce0* __stdcall GetUIHints(int a, int b) { return (UIHints_s0058_9ce0*)::SP::HintManager(); }         // 0x0067CAC0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { namespace Pollen { int __cdecl GetAssetState(const EA::ResourceMan::Key& key); } }
inline int __cdecl FUN_00552300(void* key) { return SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)key); }
__forceinline bool __cdecl GetCreatorType(void* key) { return ::GetCreatorType((const ResourceKey*)key); }   // 0x00641900
struct CamController { void SetCenterCameraOffset(); };   // 0x005A2370
struct IFace3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual CamController* Cast(uint id); };
struct IFace2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
                virtual void v12(); virtual void v13(); virtual IFace3* GetCtl(); };   // +0x38
struct IFace1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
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
                virtual IFace2* GetCam(); };   // +0x50
struct EditorUIEx : EditorUI_s0058_9ce0 {
    void FUN_005dd090(int a);                  // 0x005DD090
    void EnableBasicEditorButtons(int a, int b);   // 0x005DE690
    void FUN_005dd1d0();                       // 0x005DD1D0
    __forceinline void Hide();                               // 0x005DD050
};
__forceinline void EditorUIEx::Hide() { ((SP::cSPEditorUI*)this)->SP::cSPEditorUI::Hide(); }
struct UndoListVec {
    UndoEntry** mpBegin;
    void Resize(int n);   // 0x005E77E0
};
struct LocalStateVec {
    void Resize(int n);   // 0x00584160
};

struct ModelMem { char pad0[0xC]; Key12 key; char pad1[0x40]; uint f58; };
namespace SP {
class cAppModeEditorBase_s0058_9ce0 {
public:
    // The real class begins with the cIAppMode vtable; the name provider sub-object is at +0xC.
    virtual void v0();
    char pad[0x1000];

    void FUN_00589ce0(const wchar_t* path);              // 0x00589ce0
    __forceinline void FUN_00572220(void* model) { ::UpdateAllItems((::cItemList*)model); }                      // 0x00572220
    __forceinline void FUN_0057bfb0();                                 // 0x0057bfb0
    void LoadModelInternal(void* model);                  // 0x0058a1e0
    void LoadModel(int mode, int a, int b);               // 0x0058a350
    void Undo(char postMsg, char isRedoFlag);             // 0x0058a5a0
    void Redo();                                          // 0x0058a950

    // callees (other slices)
    __forceinline void PrepareAppForNewModel(void* res);                // 0x00586B00
    __forceinline void SetCurrentConfig(int cfg, int z0, int z1, int z2);   // 0x00579720
    __forceinline void InitializeUndoList();                            // 0x00586690
    __forceinline void ResetEconomy();                                  // 0x005754C0
    __forceinline void ShowError(Key16 a, Key16 b) { ::HandleRects(*(::eastl::bitset<128>*)&a, *(::eastl::bitset<128>*)&b); }                     // 0x005721B0
    Out16* GetMask(Out16* out);                           // 0x0057A960
    __forceinline void SetLocalState(LocalState* ls);                   // 0x0057C2F0
    Out16* SomeSetup(Out16* out, void* entry, uint v, int one);   // 0x0057AC00
    __forceinline int  FUN_00576140() { return ((::SP::cAppModeEditorBase_s00576140*)this)->GetEditorCategory(); }                                  // 0x00576140
    void FUN_005802f0(int a, int b);                      // 0x005802F0
    void FUN_0057e8a0();                                  // 0x0057E8A0
    void FUN_0057c1e0();                                  // 0x0057C1E0
    void FUN_00572430(void* key);                         // 0x00572430
    void SetMode(int a, int b);                           // 0x00587270
    void FUN_00573f20(int v);                             // 0x00573F20
    void FUN_00582fe0(int a, int b);                      // 0x00582FE0
    void FUN_0057e340(int a);                             // 0x0057E340
    void FUN_0057c0e0();                                  // 0x0057C0E0
};  // namespace SP
}
// ---- items of slice s00589ce0 end

// ---- items of slice s0058be50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kInvalidAbilityValue;   // @ 0x150cea8
// RoundToInt: the vetted SseRoundToInt in sse_helpers.h

extern const Vector3 kTransformZero;       // @ 0x15e4fd4
extern const Vector3 kShadowDirection;     // @ 0x150cd50
struct Matrix3_s0058_be50 {
    float m[9];
    Matrix3_s0058_be50(const Matrix3_s0058_be50& o);             // @ 0x41cb40 (out of line)
};
extern const Matrix3_s0058_be50 kTransformIdentity;   // @ 0x15e5114
struct cSPTransform_s0058_be50 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3 mTranslation;
    float mScale;
    Matrix3_s0058_be50 mRotation;
    __forceinline cSPTransform_s0058_be50()
        : mFlags(0), mModificationCount(0), mTranslation(kTransformZero), mScale(1.0f),
          mRotation(kTransformIdentity) {}
    void SetTranslation(const Vector3& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
};
struct cSPBoundingBox_s0058_be50 {
    Vector3 mMin, mMax;
    Vector3 GetCenter() const { return (mMin + mMax) * 0.5f; }
};
namespace EA {
class Stopwatch_s0058_be50 {
public:
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
    bool IsRunning() const { return mnStartTime != 0; }
    uint64_t GetElapsedTime() const;                                  // @ 0x93a5e0
};
}
namespace SP {
class cPropertyList_s0058_be50 {
public:
    virtual int AddRef();
    virtual int Release();                                            // 0x04
};
}
namespace SP {
template<class T> struct AutoRefCount_s0058_be50 {
    T* mpObject;
    AutoRefCount_s0058_be50() : mpObject(0) {}
    AutoRefCount_s0058_be50(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0058_be50() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCount_s0058_be50& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T** ReleaseAndGetAddressOf()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
}
namespace SP {
typedef AutoRefCount_s0058_be50<cPropertyList_s0058_be50> PropertyListPtr;
}
namespace SP {
template<class T> struct RefPtr {           // intrusive pointer member (only read here)
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace SP {
class cIPropertyManager_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10)
    virtual bool GetPropertyListRaw(uint32_t instanceID, uint32_t groupID, cPropertyList_s0058_be50** ppList);  // 0x2c
    bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyListPtr& list)
    {
        return GetPropertyListRaw(instanceID, groupID, list.ReleaseAndGetAddressOf());
    }
};
}
namespace SP {

}
namespace SP {
extern "C" bool TryGetUIntProperty(const cPropertyList_s0058_be50* list, uint32_t id, int* value) throw(...);               // @ 0x410370
}
namespace SP {
__forceinline bool GetPropertyAsKeyInstance(const cPropertyList_s0058_be50* list, uint32_t id, uint32_t* value) { return ::SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)list, id, value); }  // @ 0x6a12a0
}
namespace SP {
extern "C" bool GetPropertyAsVector3(const cPropertyList_s0058_be50* list, uint32_t id, Vector3* value) throw(...);       // @ 0x6a1110
}
namespace SP {
class cDirectPropertyList_s0058_be50 {
public:
    char pad0[0x3c];
    int* mpDirectValues;                    // +0x3c
    __forceinline int GetIntProperty(uint32_t id) const { return ((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::GetIntProperty(id); }                            // @ 0x6a2660
    __forceinline bool GetBoolProperty(uint32_t id) const { return (bool)((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::BoolProp(id); }                          // @ 0x6a25a0
    bool GetDirectBool(int index) const { return mpDirectValues[index] != 0; }
};
}
namespace SP {
}
namespace SP {
class cTestSystem { public:
    char pad0[0x70];
    struct ListNode { ListNode* mpNext; ListNode* mpPrev; } mTests;  // +0x70
    bool IsTestingInProgress() const { return mTests.mpNext != &mTests; }
};
}
namespace SP {
extern cTestSystem* sTestSystem;                                      // @ 0x15fd928
}
namespace SP {
class cString_s0058_be50 {
public:
    uint32_t mData[5];
    cString_s0058_be50(uint32_t tableID, uint32_t instanceID, const wchar_t* source);  // @ 0x6b5770
    ~cString_s0058_be50();                                                       // @ 0x6b5240
    __forceinline const wchar_t* GetText() { return ((SP::cString*)this)->SP::cString::c_str(); }                                         // @ 0x6b55c0
};
}
namespace SP {
class cSPEditorBlock_s0044_8380;
}
namespace SP {
class cSPEditorHandle_s0058_be50 {
public:
    cSPEditorBlock_s0044_8380* GetEditorBlock();                                 // @ 0x47e6c0
};
}
namespace SP {
class cSPEditorHandleBase {
public:
    PADV(0) PADV(1) PADV(2)
    virtual void* Cast(uint32_t typeID);                              // 0x0c
};
}
namespace SP {
template<class T> struct RefPtr;
}
namespace SP {
template<class T, class U> inline T* object_cast(const RefPtr<U>& p)
{
    return p.mpObject ? (T*)p.mpObject->Cast(T::kType) : 0;
}
}
namespace SP {
class cSPEditorHandleDeform_s0058_be50 : public cSPEditorHandle_s0058_be50 {
public:
    enum { kType = 0x050a993c };
};
}
namespace SP {
class cSPEditorBlock_s0044_8380 {
public:
    char pad0[0xdc8];
    uint32_t mBooleanAttributes[2];         // +0xdc8 (eastl::bitset<64>)
    bool HasAttribute(int i) const { bool b = ((mBooleanAttributes[i >> 5] >> (i & 31)) & 1) != 0; return b; }
    int GetIndexForHandle(cSPEditorHandle_s0058_be50* handle);                   // @ 0x43c3d0
    void UpdateHandlePreviewDeform(float delta, int index);           // @ 0x43e3f0
    void UpdateEffectsMask();                                         // @ 0x4488c0
    cSPBoundingBox_s0058_be50 GetBBox(int type, bool a, bool b);                 // @ 0x44ae00
};
}
namespace SP {
enum { kAttrSellable = 1, kAttrHasSellValue = 32 + 5 };
}
namespace SP {
__forceinline int GetBlockSellValue(cSPEditorBlock_s0044_8380* block, int flags) { return ::CountPileWeight((::cSPEditorBlock_s0049_0a70*)block, flags); }              // @ 0x491350
}
namespace SP {
class cSPEditorModel_s004a_c610 {
public:
    char pad0[0x58];
    void* mpResource;                       // +0x58
    bool IsAnyBlockPlaying();                                           // @ 0x4ad070
    uint32_t GetBlockCount();                                         // @ 0x4accf0
    __forceinline cSPEditorBlock_s0044_8380* GetBlock(uint32_t index) { return (cSPEditorBlock_s0044_8380*)((::SP::cSPEditorModel*)this)->GetBlock(index); }                         // @ 0x4accb0
    __forceinline void Update(int deltaMS) { SetModelFlags(deltaMS); }                                         // @ 0x4ad210
    void SetModelFlags(int);                                          // 0x004ad210
    void GetStats(int*, int*, int*, float*, int*);                    // 0x004acd20
    bool IsAnyBlockAnimating();                                       // 0x004acfd0
    void ResetAnimations();                                           // 0x004ad1a0

};
}
namespace SP { __forceinline void cSPEditorModel_s0057_44b0::GetComplexity(int* blocks, int* legs, int* colors, float* cost, int* bones) { ((SP::cSPEditorModel_s004a_c610*)this)->GetStats(blocks, legs, colors, cost, bones); } }
__forceinline char EditorModel::F4acfd0() { return ((SP::cSPEditorModel_s004a_c610*)this)->IsAnyBlockAnimating(); }
__forceinline void EditorModel::F4ad1a0() { ((SP::cSPEditorModel_s004a_c610*)this)->ResetAnimations(); }
namespace SP {
class cSPEditorEffect {
public:
    virtual void AddRef();                                            // 0x00
    virtual void Release();                                           // 0x04
    PADV(2) PADV(3)
    virtual bool IsRunning();                                         // 0x10
    PADV(5)
    virtual void SetTransform(cSPTransform_s0058_be50* t);                       // 0x18
    PADV(7)
    virtual void GetTransform(cSPTransform_s0058_be50* t);                       // 0x20
    PADV(9) PADV(10)
    virtual void Stop(bool hardStop);                                 // 0x2c
};
}
namespace SP {
class cSPEditorEffects {
public:
    void CreateAndStart(uint32_t effectID, int a, const Vector3* position);   // @ 0x45af60
    cSPEditorEffect* Get(uint32_t id);                                // @ 0x45b210
    cSPEditorEffect* GetForBlock(cSPEditorBlock_s0044_8380* block);              // @ 0x45b210
    void Destroy(cSPEditorBlock_s0044_8380* block);                              // @ 0x45b150
};
}
namespace SP {
cSPEditorEffects* EditorEffects();                                    // @ 0x401050
}
namespace SP {
class cSPEditorSellBackDetachedRollover_s0058_be50 {
public:
    __forceinline bool IsVisible();                                                 // @ 0x5cc100
    __forceinline void Hide();                                                      // @ 0x5cc0e0
};
}
__forceinline bool SP::cSPEditorSellBackDetachedRollover_s0058_be50::IsVisible() { return ((::cDetachedRollover*)this)->::cDetachedRollover::IsWinVisible(); }
__forceinline void SP::cSPEditorSellBackDetachedRollover_s0058_be50::Hide() { ((::cDetachedRollover*)this)->::cDetachedRollover::HideWin(); }
namespace SP {
class cSPEditorSellBackRollover_s0058_be50 {
public:
    char pad0[0x78];
    char mCursorAttachment[0x28];           // +0x78 (cursor-attachment window base)
    int mValue;                             // +0xa0
    __forceinline bool IsVisible();                                                 // @ 0x5cc6c0
    __forceinline void Hide();                                                      // @ 0x5cc690
    void Show(const wchar_t* text, int value, bool canAfford);        // @ 0x5cc750
};
}
__forceinline bool SP::cSPEditorSellBackRollover_s0058_be50::IsVisible() { return ((::cSellBackRollover*)this)->::cSellBackRollover::IsWinVisible(); }
__forceinline void SP::cSPEditorSellBackRollover_s0058_be50::Hide() { ((::cSellBackRollover*)this)->::cSellBackRollover::HideWin(); }
namespace SP {
class cSPEditorAsymmetryRollover {
public:
    char pad0[0x78];
    char mCursorAttachment[4];              // +0x78
    __forceinline bool IsVisible();                                                 // @ 0x5beeb0
    __forceinline void Hide();                                                      // @ 0x5bee80
    __forceinline void Show(const wchar_t* text);                                   // @ 0x5bef50
};
}
__forceinline void SP::cSPEditorAsymmetryRollover::Show(const wchar_t* text) { ((::cSPEditorAsymmetryRollover*)this)->::cSPEditorAsymmetryRollover::SetText(text); }
__forceinline bool SP::cSPEditorAsymmetryRollover::IsVisible() { return ((::cSPEditorAsymmetryRollover*)this)->::cSPEditorAsymmetryRollover::IsWinVisible(); }
__forceinline void SP::cSPEditorAsymmetryRollover::Hide() { ((::cSPEditorAsymmetryRollover*)this)->::cSPEditorAsymmetryRollover::Show(); }
namespace SP {
class cSPUICursorManager {
public:
    __forceinline void SetCursorAttachment(void* window) { ((::cSPUICursorManager*)this)->::cSPUICursorManager::SetCursorAttachment((::cISPUICursorAttachment*)window); }                           // @ 0x8017f0
};
}
namespace SP {

}
namespace SP {
class cSPEditorManipulator {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8)
    virtual void Update(float delta);                                 // 0x24
};
}
namespace SP {
class cEditorLimits {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12)
    virtual bool CanAfford(cSPEditorBlock_s0044_8380* block);                    // 0x34
};
}
namespace SP {
class cIModelWorld_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2) PADV(3)
    virtual int GetPendingLoadCount();                                // 0x10
};
}
namespace SP {
class cSPEditorPhysicsWorld_s8af0 {
public:
    __forceinline void UpdatePhysics(int deltaMS) { ((::s004b8af0::SP::cSPEditorPhysicsWorld_s8af0*)this)->UpdatePhysics(deltaMS); }                                  // @ 0x4b95c0
};
}
namespace SP {
class cSPEditorSkinManager_s0058_be50 {
public:
    struct cSkin { char pad0[8]; void* mpResource; };
    __forceinline cSkin* GetSkin(int index) { return (cSkin*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)index); }                                        // @ 0x4c49e0
    struct cEditorUIState { uint32_t mState[2]; };
    void Update(cSPEditorBlock_s0044_8380* active, bool b, cEditorUIState torsoState);  // @ 0x4c38e0
    void UpdatePaintedSkin();                                         // @ 0x4c4290
};
}
namespace SP {
class cSPEditorSpine_s0058_be50 {
public:
    void Update(int deltaMS, cSPEditorModel_s004a_c610* model);                  // @ 0x5d07f0
    void DrawPathDebug();                                             // @ 0xc2e4e0
};
}
namespace SP {
class cSPEditorUI_s0058_be50 {
public:
    __forceinline void UpdateIdleTimeout();                                         // @ 0x5dc580
    void Update(int deltaMS);                                         // @ 0x5de450
    __forceinline class IWindow_s0058_be50* FindWindowByID(uint32_t id);                       // @ 0x5dc310
};
}
__forceinline void SP::cSPEditorUI_s0058_be50::UpdateIdleTimeout() { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SelectKeyB(); }
__forceinline SP::IWindow_s0058_be50* SP::cSPEditorUI_s0058_be50::FindWindowByID(uint32_t id) { return (class IWindow_s0058_be50*)((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::FindWindowByID(id); }
namespace SP {
struct cRectArea {
    float left, top, right, bottom;
    cRectArea(const float* r) : left(r[0]), top(r[1]), right(r[2]), bottom(r[3]) {}
};
class IWindow_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13)
    virtual const float* GetArea();                                   // 0x38
    PADV(15) PADV(16) PADV(17) PADV(18) PADV(19) PADV(20) PADV(21) PADV(22) PADV(23) PADV(24) PADV(25) PADV(26)
    virtual void SetArea(const float* area);                          // 0x6c
    PADV(28) PADV(29) PADV(30)
    virtual void SetFlag(int flag, bool value);                       // 0x7c
};
}
namespace SP {
namespace SPUIHelpers {
extern "C" void AnchorWindowToWindow_00807340(IWindow_s0058_be50* window, IWindow_s0058_be50* anchor, int flags, IWindow_s0058_be50* parent) throw(...);  // @ 0x807340
}
}
namespace SP {
class cSPPlayMode_s0058_be50 {
public:
    void Update(int deltaMS);                                         // @ 0x62c550
};
}
namespace SP {
class cSPEditorBudget_s0058_be50 {
public:
    void Update(int deltaMS);                                         // @ 0x4582b0
};
}
namespace SP {
class C_005a7410_s00ed6540 {
public:
    void SetComplexityMeterPercentage(float percent);                 // @ 0x5a7410
    void Update(int deltaMS);                                         // @ 0x5a7220
};
}
namespace SP { struct cCategoryInfo; }
namespace SP {
class XPaletteUI {
public:
    void UpdateCategories(int deltaMS);                               // @ 0x5ca980

    cCategoryInfo GetCategoryInfo();
    void SetCurrentCategoryIndex(int);
    void Shutdown();
};
}
__forceinline void SP::cSPPaletteUI_s0058_7a20::Shutdown() { ((SP::XPaletteUI*)this)->SP::XPaletteUI::Shutdown(); }
__forceinline void SP::cSPPaletteUI_s005c_b060::SetCurrentCategoryIndex(int a0) { ((SP::XPaletteUI*)this)->SP::XPaletteUI::SetCurrentCategoryIndex(a0); }
namespace SP {
class cSpeciesProfile_s0058_be50 {
public:
    uint32_t mData[0xa18 / 4];
    struct cInit { void* mpBegin; void* mpEnd; void* mpCapacity; cInit() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };
    cSpeciesProfile_s0058_be50(const cInit& init, int flags);                    // @ 0x4d3dd0
    ~cSpeciesProfile_s0058_be50();                                               // @ 0x4d44e0
    bool Update(void* resource);                                      // @ 0x4d5020
};
}
namespace SP {
class cSPPaintPaletteUI {
public:
    void Update(int deltaMS, cSpeciesProfile_s0058_be50* profile, int region);   // @ 0x59a980
};
}
namespace SP {
class cSPEditorVerbIconTray_s0058_be50 {
public:
    uint32_t GetSoundKey();                                           // 0x1137690
    float GetTotal();                                                 // @ 0x885d10
};
}
namespace SP {
struct VerbIconList {                       // eastl::vector<AutoRefCount<cSPEditorVerbIconData>>
    void* mpBegin; void* mpEnd; void* mpCapacity;
    uint32_t mAllocatorSlot[2];                 // +0xc, eastl allocator slot (never written; retail vector is 0x14)
    VerbIconList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VerbIconList();                                                  // @ 0x4b5440
};
}
namespace SP {
struct cAbilityValue { int mAbility; float mValue; };
}
namespace SP {
struct AbilityValueList {                   // a plain array buffer released through the EA allocator
    cAbilityValue* mpBegin; cAbilityValue* mpEnd; cAbilityValue* mpCapacity;
    uint32_t mAllocatorSlot[2];                 // +0xc, eastl allocator slot (never written; retail vector is 0x14)
    AbilityValueList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~AbilityValueList() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
}
namespace SP {
class BaseB {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4)
    virtual void SetIcons(VerbIconList* icons);                       // 0x14
    PADV(6)
    virtual void Update(int deltaMS);                                 // 0x1c
    int GetTrayCount();                                               // @ 0x605930
    float GetTotalHeight();                                           // @ 0x6058b0
    cSPEditorVerbIconTray_s0058_be50* GetTray(int index);                        // @ 0x5c1ce0
};
}
namespace SP {
namespace EditorUtils {
extern "C" void BuildAndDispatch3(void* resource, BaseB* trays, int region, float value) throw(...);  // @ 0x4e87f0
}
}
namespace SP {
namespace EditorUtils {
extern "C" void BuildDispatch6bc0(cSPEditorModel_s004a_c610* model, BaseB* trays) throw(...);               // @ 0x4e6bc0
}
}
namespace SP {
namespace EditorUtils {
extern "C" void FillRefVec18(VerbIconList* icons, void* resource) throw(...);                                 // @ 0x4e7990
}
}
namespace SP {
namespace EditorUtils {
void ComputeVehicleAbilityValues(cSPEditorModel_s004a_c610* model, AbilityValueList* values);                 // @ 0x4333c0
}
}
namespace SP {
namespace EditorUtils {
extern "C" void BuildVerbIcons(AbilityValueList* values, VerbIconList* icons, void* resource) throw(...);       // @ 0x4e7610
}
}
namespace SP {
class cISPEditorTactilityManager {
public:
    PADV(0) PADV(1)
    virtual void Update(int deltaMS);                                 // 0x08
};
typedef cISPEditorTactilityManager cEditorTactilityManager;
}
namespace SP {
class cEditorCameraController {
public:
    void SetCameraOffsetPosition(Vector3 position, bool instant);     // @ 0x5a2010
    void UpdateAutoZoom(cSPEditorModel_s004a_c610* model, unsigned int deltaMS);              // @ 0x5a33c0
};
}
namespace SP {
class cCameraManager_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2)
    virtual cEditorCameraController* GetCamera(uint32_t id);          // 0x0c
};
}
namespace SP {
class cGameModeManager {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13)
    virtual cCameraManager_s0058_be50* GetCameraManager();                       // 0x38
};
}
namespace SP {
class cIGameModeOwner {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13) PADV(14)
    PADV(15) PADV(16) PADV(17) PADV(18) PADV(19)
    virtual cGameModeManager* GetGameModeManager();                   // 0x50
};
}
namespace SP {
class cSPEditorAnimatedCreatureManager_s0058_be50 {
public:
    bool GetCreaturePosition(uint32_t creatureID, Vector3* position);  // @ 0x59d110
    void Update(int deltaMS);                                         // @ 0x59d610
    bool IsAnimationPlaying(uint32_t creatureID, uint32_t animID);    // @ 0x59cc40
};

}
namespace SP {
class cUIHints {
public:
    __forceinline void Update();                                                    // @ 0x67c960
};
}
__forceinline void SP::cUIHints::Update() { ((::cUIHints*)this)->::cUIHints::Update(); }
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP {
__forceinline cUIHints* UIHints() { return (cUIHints*)::SP::HintManager(); }                                                  // @ 0x67cac0
}
namespace SP {
class cAchievementNotifier {
public:
    void Update();                                                    // @ 0x5fdf40
};
}
namespace SP {
cAchievementNotifier* AchievementNotifier();                          // 0x67cae0
}
namespace SP {
class cViewer_s0058_be50 {
public:
    __forceinline void GetCameraLocationInfo(Vector3* position, Vector3* direction, Vector3* up, Vector3* right) const { ((const SP::cViewer*)this)->SP::cViewer::GetCameraLocationInfo((cSPVector3*)position, (cSPVector3*)direction, (cSPVector3*)up, (cSPVector3*)right); }  // @ 0x7c3d30
};
}
namespace SP {
class cRenderer_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6)
    virtual cViewer_s0058_be50* GetMainViewer();                                 // 0x1c
};
}
namespace SP {
class cIApp_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13) PADV(14)
    PADV(15) PADV(16) PADV(17) PADV(18) PADV(19)
    virtual cRenderer_s0058_be50* GetRenderer();                                 // 0x50
};
}
namespace SP { class cIApp; cIApp* App(); }
namespace SP {
__forceinline cIApp_s0058_be50* App_s0058_be50() { return (cIApp_s0058_be50*)::SP::App(); }                                                         // @ 0x67dd10
}
namespace SP {
class cShadowWorld_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2)
    virtual void Update();                                            // 0x0c
    PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11)
    virtual void SetDirection(const Vector3* direction);              // 0x30
    PADV(13)
    virtual void SetCentreOfInterest(const Vector3* centre, const Vector3* direction);  // 0x38
    virtual void SetEffectiveViewer(const Vector3* cameraPosition);   // 0x3c
    PADV(16) PADV(17) PADV(18)
    virtual uint32_t GetType();                                       // 0x4c
};
}
namespace SP {
class cLightingWorld_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13)
    virtual cPropertyList_s0058_be50* GetPropertyList();                         // 0x38
};
}
namespace SP {
class cSPEditorAnimatedEventInfo_s0058_be50 {
public:
    PADV(0)
    virtual int AddRef();                                             // 0x04
    virtual int Release();                                            // 0x08
};
}
namespace SP {
struct TutorialShownMap {
    struct iterator { void* mpNode; };
    uint32_t mCompare;                      // +0x00 (+0x454 in the editor)
    eastl::rbtree_node_base mAnchor;        // +0x04 (+0x458)
    iterator find(const uint32_t& key);                               // @ 0xe5c780
    bool& operator[](const uint32_t& key) { return (*(MapIndex::Map<uint32_t, bool>*)this)[key]; }
    bool IsEnd(const iterator& it) { return it.mpNode == (void*)&mAnchor; }
};
}
namespace SP {
enum { kModeBuild = 0, kModePaint = 1, kModePlay = 2 };
}
namespace SP {
enum { kSaveStateNone = 0, kSaveStateDone = 6 };
}
namespace SP {
enum { kTransitionWaiting = 1, kTransitionDone = 0 };
}
namespace SP {
class cAppModeEditorBase_s0058_be50 {
public:
    PADV(0) PADV(1) PADV(2) PADV(3) PADV(4) PADV(5) PADV(6) PADV(7) PADV(8) PADV(9) PADV(10) PADV(11) PADV(12) PADV(13) PADV(14)
    PADV(15) PADV(16)
    virtual int GetEditorID();                                        // 0x44
    virtual void HandleSimulationUpdate(float delta1, float delta2);  // 0x0058be50 (SP::cAppModeEditorBase::HandleSimulationUpdate)

    uint32_t pad04[7];
    RefPtr<cIGameModeOwner> mpGameModeOwner;               // +0x20
    RefPtr<cPropertyList_s0058_be50> mpPropList;                      // +0x24
    float mMouseX;                                  // +0x28
    float mMouseY;                                  // +0x2c
    uint32_t mMouseState;                           // +0x30
    uint32_t pad34[2];
    uint32_t mModifierFlags;                        // +0x3c
    uint32_t pad40[14];
    RefPtr<cSPEditorUI_s0058_be50> mpEditorUI;                        // +0x78
    RefPtr<cSPPlayMode_s0058_be50> mpPlayMode;                        // +0x7c
    RefPtr<cLightingWorld_s0058_be50> mpLightingWorld;                // +0x80
    RefPtr<cIModelWorld_s0058_be50> mpMainModelWorld;                 // +0x84
    uint32_t pad88[2];
    RefPtr<cSPEditorPhysicsWorld_s8af0> mpPhysicsWorld;          // +0x90
    uint32_t pad94;
    RefPtr<cSPEditorModel_s004a_c610> mpEditorModel;                  // +0x98
    uint32_t pad9c[12];
    RefPtr<cSPEditorBlock_s0044_8380> mpActivePart;                   // +0xcc
    RefPtr<cSPEditorBlock_s0044_8380> mpMovingPart;                   // +0xd0
    RefPtr<cSPEditorBlock_s0044_8380> mpSelectedPart;                 // +0xd4
    uint32_t padd8[3];
    RefPtr<cSPEditorHandleBase> mpActiveHandle;            // +0xe4
    cSPEditorSkinManager_s0058_be50::cEditorUIState mTorsoUIState;  // +0xe8
    uint32_t padf0[20];
    uint8_t pad140;
    bool mbPreviewDeformHandle;                     // +0x141
    bool mbShowCloningRollover;                     // +0x142
    bool mbShowAsymmetryRollover;                   // +0x143
    uint32_t pad144;
    RefPtr<cSPEditorManipulator> mpActiveManipulator;      // +0x148
    RefPtr<cSPEditorSpine_s0058_be50> mpSpine;                        // +0x14c
    RefPtr<cSPEditorSkinManager_s0058_be50> mpSkinManager;            // +0x150
    uint32_t pad154[16];
    uint32_t mTransitionAnimationID;                // +0x194
    int mTransitionState;                           // +0x198
    uint32_t pad19c[3];
    int mTransitionMode;                            // +0x1a8
    uint32_t pad1ac[8];
    RefPtr<void> mpEditorRequest;                          // +0x1cc
    uint32_t pad1d0[43];
    uint32_t mDeleteEffectID;                       // +0x27c
    uint32_t pad280[5];
    RefPtr<cShadowWorld_s0058_be50> mpShadowWorld;                    // +0x294
    uint32_t pad298[3];
    RefPtr<BaseB> mpVerbIconTray;          // +0x2a4
    uint32_t mTutorialKey;                          // +0x2a8
    uint32_t pad2ac;
    bool mIsActive;                                 // +0x2b0
    uint8_t pad2b1[0x41];
    bool mbUseSpine;                                // +0x2f2
    uint8_t pad2f3[0x29];
    int mMode;                                      // +0x31c
    uint32_t pad320[11];
    int mCurrentBlockRegion;                        // +0x34c
    RefPtr<cSPEditorBudget_s0058_be50> mpBudget;                      // +0x350
    RefPtr<C_005a7410_s00ed6540> mpComplexityMeter;    // +0x354
    uint32_t pad358;
    RefPtr<cSPPaintPaletteUI> mpPaintPaletteUI;            // +0x35c
    RefPtr<cSPEditorAnimatedCreatureManager_s0058_be50> mpAnimCreatureManager;  // +0x360
    uint32_t mAnimatingCreatureID;                  // +0x364
    uint32_t pad368[6];
    AutoRefCount_s0058_be50<cSPEditorAnimatedEventInfo_s0058_be50> mpAnimEvent;  // +0x380
    uint8_t pad384;
    bool mbModelBalanced;                           // +0x385
    uint8_t pad386[2];
    int mPostSaveAction;                            // +0x388
    int mSaveInProgress;                            // +0x38c
    uint32_t pad390[11];
    RefPtr<XPaletteUI> mpPartsPaletteUI;                 // +0x3bc
    uint32_t pad3c0;
    RefPtr<XPaletteUI> mpPaintCategoriesUI;              // +0x3c4
    uint32_t pad3c8[6];
    bool mIsRecordingGIF;                           // +0x3e0
    bool mbCountGIFFrames;                          // +0x3e1
    uint8_t pad3e2[2];
    int mGIFFrameCount;                             // +0x3e4
    uint32_t pad3e8[19];
    RefPtr<cEditorLimits> mpEditorLimits;                  // +0x434
    uint32_t pad438[7];
    TutorialShownMap mTutorialShown;                // +0x454
    uint32_t pad468[11];
    RefPtr<cSPEditorSellBackRollover_s0058_be50> mpSellBackRollover;  // +0x494
    RefPtr<cSPEditorSellBackRollover_s0058_be50> mpCloningRollover;   // +0x498
    RefPtr<cSPEditorAsymmetryRollover> mpAsymmetryRollover;  // +0x49c
    uint32_t pad4a0;
    RefPtr<cSPEditorSellBackDetachedRollover_s0058_be50> mpDeleteValueRollover;  // +0x4a4
    float mDeleteValueFadeTime;                     // +0x4a8
    uint32_t pad4ac[7];
    bool mbStopDeleteEffects;                       // +0x4c8
    bool mbDrawSpineDebug;                          // +0x4c9
    uint8_t pad4ca[0x5a8 - 0x4ca];
    EA::Stopwatch_s0058_be50 mIdleStopwatch;                   // +0x5a8

    cSPEditorModel_s004a_c610* GetEditorModel() const { return mpEditorModel; }
    cSPEditorSkinManager_s0058_be50::cSkin* GetSkin() { return mpSkinManager ? mpSkinManager->GetSkin(1) : 0; }

    void StopFade();                                                  // @ 0x5724a0
    cSPEditorBlock_s0044_8380* GetCloningBlock();                                // @ 0x573a10
    float UpdateCurrentComplexityPercent();                           // @ 0x5745c0
    void UpdateSpineVertebra(int deltaMS);                            // @ 0x575520
    void HandleAnimatedEvent(cSPEditorAnimatedEventInfo_s0058_be50* info);       // @ 0x585330
    void UpdateBabyCreatures(int deltaMS);                            // @ 0x577e10
    void UpdateAnimatedCreature();                                    // @ 0x57ae10
    void UpdateIdleAnimations(float x, float y, int deltaMS);         // @ 0x57e480
    bool OnMouseMoveUpdate(float x, float y, uint32_t state, int deltaMS);  // @ 0x58ba60
    void ShowTutorial();                                              // @ 0x572260
    void ContinueSaveInProgress();                                    // @ 0x585d40
    void HandleRequestedPostSaveAction();                             // @ 0x57ebf0
    void SendAppSwitchMessage();                                      // @ 0x57c0e0
    void UpdateModelSounds(int deltaMS);                              // @ 0x574f30
    void SetCursorBasedOnModeModifiers();                             // @ 0x5733d0
};
}
// ---- items of slice s0058be50 end

// ---- items of slice s0058d430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t kGroupCreature;                                  // 0x0150ce74
extern uint32_t kGroupBuilding;                                  // 0x0150ce78
extern uint32_t kGroupVehicle;                                   // 0x0150ce7c
extern uint32_t kGroupUFO;                                       // 0x0150ce80
extern uint32_t kGroupFlora;                                     // 0x0150ce84
extern uint32_t kGroupCell;                                      // 0x0150ce88
bool sTimingEnabled = false;                                      // 0x015deff8
bool sValidityInitialized = false;                                // 0x015da6e4
struct string8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    string8() : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
    __forceinline ~string8() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            delete[] mpBegin;
    }
    const char* c_str() const { return mpBegin; }
};
struct string16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    string16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16),
                 mpCapacity(gEmptyString16 + 1) {}
    __forceinline ~string16() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            delete[] (char*)mpBegin;
    }
    const wchar_t* c_str() const { return mpBegin; }
};
struct sp_vector_allocator_s0058_d430 {
    uint32_t mFlags;
    sp_vector_allocator_s0058_d430() {}
};
struct ResourceKeyVector {                                       // eastl::vector<ResourceKey, sp_vector_allocator>
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    sp_vector_allocator_s0058_d430 mAllocator;
    ResourceKeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~ResourceKeyVector() {
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            delete[] (char*)mpBegin;
    }
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    ResourceKey& operator[](int i) { return mpBegin[i]; }
    __forceinline void push_back(const ResourceKey& key);                      // 0x004e19a0
};
struct FloatVector {                                             // eastl::vector<float, sp_vector_allocator>
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    sp_vector_allocator_s0058_d430 mAllocator;
    __forceinline explicit FloatVector(int n) {
        mpBegin = n ? (float*)new("Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1) char[n * sizeof(float)] : 0;
        mpCapacity = mpBegin + n;
        for (float* p = mpBegin; p != mpCapacity; ++p)
            *(uint32_t*)p = 0;
        mpEnd = mpCapacity;
    }
    __forceinline ~FloatVector() {
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            delete[] (char*)mpBegin;
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    float& operator[](int i) { return mpBegin[i]; }
};
struct MeshVertex;
struct VertexVector {                                            // vector of geometry records
    MeshVertex* mpBegin;
    MeshVertex* mpEnd;
    MeshVertex* mpCapacity;
    sp_vector_allocator_s0058_d430 mAllocator;
    VertexVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~VertexVector() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            delete[] (char*)mpBegin;
    }
    void DestroyRange(MeshVertex* first, MeshVertex* last);    // 0x004243e0
};
struct IResource {
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void* Cast(uint32_t typeID);                         // +0x0c
};
template<class T> struct AutoRefCount_s0058_d430 {
    T* mpObject;
    AutoRefCount_s0058_d430() : mpObject(0) {}
    explicit AutoRefCount_s0058_d430(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCount_s0058_d430() { if (mpObject) mpObject->Release(); }
    __forceinline T** AsPointer() {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }
};
struct IResourceFilter {
    virtual ~IResourceFilter() {}
};
struct ResourceKeyFilter : IResourceFilter {                     // vtable 0x013eb898
    uint32_t mInstance;
    uint32_t mGroup;
    uint32_t mType;
    uint32_t mMask;
    ResourceKeyFilter() : mInstance(0xffffffff), mGroup(0xffffffff), mType(0xffffffff), mMask(0xffffffff) {}
    virtual bool IsValid(const ResourceKey_s0040_4660& key);
};
struct IResourceManager_s0058_d430 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const ResourceKey* key, IResource** ppResource,
                             int a, int b, int c, int d);         // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool WriteResource(IResource* res, int a, void* saveArea, int b,
                               const ResourceKey* key);          // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual int GetResourceKeyList(ResourceKeyVector* keys, IResourceFilter* filter, int flags);   // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78();
    virtual bool GetFileName(const ResourceKey* key, string16* name);   // +0x7c
};
struct cPropertyList {
    virtual int AddRef();
    virtual int Release();
    ResourceKey mResourceKey;                                    // +0x08
    cPropertyList();                                             // 0x006a1c40
};
struct IPropertyManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPropertyList** ppList);   // +0x2c
};
struct cEditorModelResource {                                    // 0x3c609f8
    uint32_t pad0[2];
    ResourceKey mKey;                                            // +0x08
    uint32_t pad14;
    uint32_t mModelType;                                         // +0x18
};
struct cLocalizedName {                                          // 0x30bdee3
    const wchar_t* GetText();                                    // 0x00414e10
};
struct cSPEditorModelResource {                                  // 0xac bytes
    virtual int AddRef();
    virtual int Release();
    uint32_t mRefCount;                                          // +0x04
    ResourceKey mKey;                                            // +0x08
    uint32_t pad14[(0xac - 0x14) / 4];
    cSPEditorModelResource();                                    // 0x004b9c70
};
struct ModelResourceRef {
    cSPEditorModelResource* mpObject;
    explicit ModelResourceRef(cSPEditorModelResource* p);        // 0x00572660
};
struct cSPEditorModel {
    virtual void SetName(const wchar_t* name);                   // +0x00
    __forceinline uint32_t GetCreationID() { return ((::PathNameRef*)this)->GetFileName(); }                                    // 0x004ae000
    void SaveResource(cSPEditorModelResource* res);              // 0x004af260
};
struct IMessageListener_s0058_d430 {
    virtual void v00();
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);   // +0x04
};
struct ValidityBits {                                            // eastl::bitset<128>
    uint32_t mWord[4];
    bool test(uint32_t i) const {
        if (i < 128)
            return (mWord[i >> 5] & (1u << (i & 31))) != 0;
        return false;
    }
};
struct LoadParams { uint32_t v[4]; };
struct cAppModeEditorBase_s0058_d430 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c();
    virtual cSPEditorModel* GetModel();                          // +0x40
    virtual uint32_t GetEditorConfig();                          // +0x44
    uint32_t pad04[3];
    IMessageListener_s0058_d430 mMessageListener;                           // +0x10
    uint32_t pad14[(0x2a8 - 0x14) / 4];
    uint32_t mModelType;                                         // +0x2a8
    uint32_t mSaveAreaID;                                        // +0x2ac

    void LoadModel(const ResourceKey& key, LoadParams params, int flags);   // 0x0058cee0
    int ScoreCreatureForZCorp();                                 // 0x00574b40
    void SaveModel(const ResourceKey* key, int flags);           // 0x0057f6c0
};
struct MessageBasicRC5 {
    uint32_t mHeader[2];
    uint32_t mData[5];
    explicit MessageBasicRC5(int a);                             // 0x00421c80
    __forceinline ~MessageBasicRC5() { ((::SlotMessage*)this)->Destruct(); }                                          // 0x00421cf0
};
struct cUIHint {
    uint32_t pad0[0x78 / 4];
    struct cString { __forceinline const wchar_t* GetString() { return ((SP::cString*)this)->SP::cString::c_str(); } } mText;        // +0x78, GetString 0x006b55c0
};
struct cUIHints_s0058_d430 {
    __forceinline cUIHint* FindByID(uint32_t id) { return (cUIHint*)((cUIHints*)this)->cUIHints::FindHint((int)id); }                              // 0x0067aee0
};
namespace EA {
namespace ArgScript {
struct cIParser_s0058_d430;
}
}
namespace EA {
namespace ArgScript {
struct cArguments_s0058_d430 {
    __forceinline const char** MainArguments(int& count, int start, int max) { return (const char**)((const EA::ArgScript::cArguments*)this)->cArguments::MainArguments((int*)&count, start, max); } // 0x00838020
};
}
}
namespace EA {
namespace ArgScript {
void Output(cIParser_s0058_d430* parser, const char* fmt, ...);             // 0x00841000
}
}
__forceinline IResourceManager_s0058_d430* GetManager_s0058_d430() { return (IResourceManager_s0058_d430*)::SP::ResourceManager(); }                                  // 0x0067dcd0

namespace SP { class cHintManager; cHintManager* HintManager(); }
__forceinline cUIHints_s0058_d430* UIHints_s0058_d430() { return (cUIHints_s0058_d430*)::SP::HintManager(); }                                             // 0x0067cac0
struct ResKey;
bool SPKeyFromName(ResKey*, const char*, unsigned int, unsigned int);
__forceinline bool SPKeyFromName(ResourceKey* key, const char* name, uint32_t defType, uint32_t defGroup) { return ::SPKeyFromName((ResKey*)key, name, defType, defGroup); }   // 0x0068d5a0
struct ResKey;
void SPNameFromKeyA(const ResKey*, void*, const char*);
__forceinline void SPNameFromKey(const ResourceKey* key, string8* name, int flags) { ::SPNameFromKeyA((const ResKey*)key, (void*)name, (const char*)flags); }   // 0x0068d290
__forceinline uint32_t EditorEntityToResourceType(uint32_t entity, int flags) { return ::EditorEntityToResourceType(entity, (unsigned char)flags); } // 0x004bbd20
__forceinline uint32_t GetConfigFromModelType(uint32_t modelType) { return (uint32_t)::SP::Editor::GetConfigFromModelType((int)modelType); }             // 0x00432f10
string16 ConvertToString16_s0058_d430(const char* text, int length);        // 0x0093c5a0
__forceinline uint32_t CreationIDFromModel(uint32_t id) { return ::IDFromName16((const wchar_t*)id); }                       // 0x00572c50
void* SP_GetSaveArea(unsigned int);
__forceinline void* GetSaveArea_s0058_d430(uint32_t id) { return (void*)::SP_GetSaveArea((unsigned int)id); }                                  // 0x006b1f90
extern "C" bool __cdecl SP_SaveResource(cPropertyList* props, void* saveArea, int flags);   // 0x006b1d50
#define SavePropertyList SP_SaveResource
__forceinline void InitializeValidityData() { ::SP::EditorValidity::InitializeValidityData(); }                                   // 0x004ebe20
void DumpPalettes();                                             // 0x004eb980
void GetResourceDisplayName(const ResourceKey* key, string16* name, int flags);   // 0x00b1e4d0
ValidityBits CalculateValidity(cEditorModelResource* model, ValidityBits mask, int flags);   // 0x004f3de0
__forceinline bool IsValid(ValidityBits result, ValidityBits mask) { return FUN_004f3d60(*(Bits128*)&result, *(Bits128*)&mask); }            // 0x004f3d60
// uint32_t GetValidityHintID(uint32_t bit);                        // 0x004f3c40 (covered by FUN_004f3c40 above)
inline bool GetPropertyAsKey(cPropertyList* props, uint32_t id, ResourceKey* key) { return GetPropertyAsKey_006a1250((void*)props, id, (void*)key); }   // 0x006a1250
extern "C" void __cdecl FUN_0072fff0(void* model, VertexVector* out);               // 0x0072fff0
#define ReadGeometry FUN_0072fff0
__forceinline float ComputeGeometryMetric(VertexVector* geom) { return ::GetComplexityFraction(*(const ::BlockPtrVector*)geom); }                 // 0x00572b30
void SetPropertyKeys(cPropertyList* props, uint32_t id, int count, const ResourceKey* keys);   // 0x006a0ee0
void SetPropertyFloats(cPropertyList* props, uint32_t id, int count, const float* values);    // 0x006a0dc0
extern LoadParams kDefaultLoadParams;                            // 0x015dac10
extern ValidityBits kValidityAll;                                // 0x015da860
extern ValidityBits kValidityLoadable;                           // 0x015da9c8
extern ValidityBits kValidityEditable;                           // 0x015da784
extern ValidityBits kValidityPlayable;                           // 0x015da7c4
extern ValidityBits kValidityPollinatable;                       // 0x015dab94
extern ValidityBits kValidityWarning;                            // 0x015daa40
uint32_t GetModelGroup(uint32_t type);                           // 0x00572110
__declspec(noinline) uint32_t GetModelGroup(uint32_t type) {
    switch (type) {
    case 0x3d97a8e4: return kGroupCreature;
    case 0x2399be55: return kGroupVehicle;
    case 0x24682294: return kGroupUFO;
    case 0x438f6347: return kGroupCell;
    case 0x476a98c7: return kGroupFlora;
    default:         return kGroupBuilding;
    }
}
__forceinline void FixupModelKey(ResourceKey& key) {
    if (key.groupID == 0xffffffff) {
        switch (key.typeID) {
        case 0x3d97a8e4: key.groupID = kGroupCreature; break;
        case 0x2399be55: key.groupID = kGroupVehicle; break;
        case 0x24682294: key.groupID = kGroupUFO; break;
        case 0x2b978c46: key.groupID = kGroupBuilding; break;
        case 0x438f6347: key.groupID = kGroupCell; break;
        case 0x476a98c7: key.groupID = kGroupFlora; break;
        }
    }
    if (key.typeID == 0x1a99b06b && (key.groupID & 0xc0000000) == 0x40000000)
        key.typeID = EditorEntityToResourceType((key.groupID >> 16) & 0xff, 0);
}
namespace {

class cEditorCheat {
public:
    virtual void Execute(EA::ArgScript::cArguments_s0058_d430* args);       // +0x00
    virtual const char* GetDescription(int mode);                // +0x04
    virtual void v08();
    virtual int AddRef();                                        // +0x0c
    virtual int Release();                                       // +0x10

    EA::ArgScript::cIParser_s0058_d430* mParser;                            // +0x04
    int mRefCount;                                               // +0x08
    void* mState;                                                // +0x0c
    cAppModeEditorBase_s0058_d430* mEditorApp;                              // +0x10

    __forceinline void ReportFailures(const ValidityBits& mask, const ValidityBits& result);
};

__forceinline void cEditorCheat::ReportFailures(const ValidityBits& mask, const ValidityBits& result) {
    for (uint32_t i = 0; i < 0x1c; ++i) {
        if (mask.test(i) && result.test(i)) {
            uint32_t hintID = GetValidityHintID(i);
            cUIHint* hint = UIHints_s0058_d430()->FindByID(hintID);
            if (hint)
                EA::ArgScript::Output(mParser, "   * %ls\n", hint->mText.GetString());
        }
    }
}

}  // namespace
// ---- items of slice s0058d430 end

// ---- items of slice s005b94b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class RefCountVTemplate_s005b_94b0 {
 public:
  RefCountVTemplate_s005b_94b0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005b_94b0() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
namespace eastl {
template <typename T>
class sp_vector_s005b_94b0 {
 public:
  sp_vector_s005b_94b0() {}
  sp_vector_s005b_94b0(T* b, T* e, T* c) : mpBegin(b), mpEnd(e), mpCapacity(c) {}
  T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator[2];
  ~sp_vector_s005b_94b0() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
class cSPEditorBlock_s005b_94b0;
}
namespace SP {
class cSPEditorManipulationObject_s005b_94b0 {
 public:
  __declspec(noinline) cSPEditorManipulationObject_s005b_94b0();   // 0x005b0f80
  virtual ~cSPEditorManipulationObject_s005b_94b0() {}
  bool mChangedObject;         // +0x4
  bool mUseDeadZone;           // +0x5
  bool mMovedOutsideDeadZone;  // +0x6
  float mDeadZoneSize;         // +0x8
  float mInitialX;             // +0xc
  float mInitialY;             // +0x10
};
}
namespace SP {
class cSPEditorManipulation56 : public cSPEditorManipulationObject_s005b_94b0, public EA::RefCountVTemplate_s005b_94b0<int> {
 public:
  void* m1c;                                  // +0x1c
  void* m20;                                  // +0x20
  cSPEditorBlock_s005b_94b0* mBlock;                     // +0x24
  eastl::sp_vector_s005b_94b0<cSPEditorBlock_s005b_94b0*> mVec;     // +0x28
  cSPVector3 mV3c;                            // +0x3c
  cSPVector3 mV48;                            // +0x48
  float m54;                                  // +0x54
  float m58;                                  // +0x58
  char pad5c[0x60 - 0x5c];
  cSPVector3 mV60;                            // +0x60
  cSPVector3 mV6c;                            // +0x6c
  cSPVector3 mV78;                            // +0x78
  cSPEditorBlock_s005b_94b0* m84;                        // +0x84
  char pad88[0x89 - 0x88];
  bool m89;                                   // +0x89
  bool m8a;                                   // +0x8a

  cSPEditorManipulation56();
  bool DoOnMouseDown();
  void Update(float dt);
  void SetBlock(cSPEditorBlock_s005b_94b0* block, cSPVector3 offset, bool b);   // 0x005b9840
  void Other1();
  void* CopyOut(void* dst);
  void Other2();
};
}
namespace SP {
volatile int g_s56_sink;
}
// ---- items of slice s005b94b0 end

// ---- items of slice s00591fa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Flags128 {            // eastl::bitset<128> passed by value (validity masks)
    uint32_t mWord[4];
};
inline Flags128 MakeFlags128(uint32_t mask) {
    Flags128 f;
    uint32_t w = 0;
    f.mWord[0] = w | mask;
    f.mWord[1] = w;
    f.mWord[2] = w;
    f.mWord[3] = w;
    return f;
}
struct BoundingBox_s0059_1fa0 {
    Vector3 mMin, mMax;
};
struct Plane {
    Vector3 n;
    float d;
};
struct Rect {
    float x1, y1, x2, y2;
};
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
namespace eastl {
struct string_s0059_1fa0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    string_s0059_1fa0() : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
    ~string_s0059_1fa0();                                              // 0x00530670
    int sprintf(const char* fmt, ...);                      // 0x00472fe0
};
}
namespace eastl {
struct wstring_s0059_1fa0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wstring_s0059_1fa0()
        : mpBegin(gEmptyString16), mpEnd(gEmptyString16),
          mpCapacity(gEmptyString16 + 1) {}
    void DeallocateSelf();                                  // 0x00933960
    ~wstring_s0059_1fa0() { ((WideStr*)this)->DeallocateSelf(); }
    const wchar_t* c_str() const { return mpBegin; }
};
}
namespace EA {
template <class T> struct AutoRefCount_s0059_1fa0 {
    T* mpObject;
    AutoRefCount_s0059_1fa0() : mpObject(0) {}
    AutoRefCount_s0059_1fa0(T* p);                                     // 0x0061df40 / 0x00572660 (out of line)
    ~AutoRefCount_s0059_1fa0() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0059_1fa0& operator=(T* p);                          // 0x00572620 (out of line)
    __forceinline T** AsPPTypeParam() { return (T**)((::AutoRefCount*)this)->AsPPTypeParam(); }                                    // 0x00a16f40
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    // inline `= NULL`
    __forceinline void Clear() {
        T* p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
}
using EA::AutoRefCount_s0059_1fa0;
namespace SP {
class cString_s0059_1fa0 {
public:
    uint32_t mData[8];
    cString_s0059_1fa0(uint32_t tableID, int instanceID, const wchar_t* defaultText);   // 0x006b5770
    ~cString_s0059_1fa0();                                                             // 0x006b5240
    const wchar_t* GetText();                                              // 0x006b55c0
};
}
namespace SP {
class cPropertyList_s0059_1fa0;
}
namespace SP {
__forceinline bool GetPropertyAsKeyInstance(cPropertyList_s0059_1fa0* prop, uint32_t id, uint32_t* out) { return ::SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)prop, id, out); }   // 0x006a12a0
}
namespace SP {
bool GetFloatProperty(cPropertyList_s0059_1fa0* prop, uint32_t id, float* out);              // 0x0040cf10
}
namespace SP {
struct cFlagTable {
    uint32_t pad0[0x38 / 4];
    uint32_t mCount;          // +0x38
    int* mpFlags;             // +0x3c
    bool IsSet(uint32_t id) const;                          // 0x006a25a0
};
}
namespace SP {
}
namespace SP {
class cViewer_s0059_1fa0 {
public:
    __forceinline void GetCameraLocationInfo(Vector3* pos, Vector3* dir, int a, int b) { ((const SP::cViewer*)this)->SP::cViewer::GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)dir, (cSPVector3*)a, (cSPVector3*)b); }   // 0x007c3d30
    void GetCameraRayOrigin(Vector3* origin, Vector3* dir);                 // 0x007c4900
};
}
namespace SP {
class IApp_s0059_1fa0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual uint32_t GetActiveModeID();                     // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54();
    virtual cViewer_s0059_1fa0* GetViewer();                           // +0x58
};
}
namespace SP { class cIApp; cIApp* App(); }
namespace SP {
__forceinline IApp_s0059_1fa0* App_s0059_1fa0() { return (IApp_s0059_1fa0*)::SP::App(); }                                                // 0x0067dd10
}
namespace SP {
class IAppSystem {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void ToggleFullScreenWindowed();                // +0x30
    virtual bool IsFullScreen();                            // +0x34
};
}
namespace SP { class cIAppSystem; cIAppSystem* AppSystem(); }
namespace SP {
cIAppSystem* AppSystem();                                    // 0x0067dd00
}
namespace SP {
class IWindow_s0059_1fa0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual const Rect& GetArea();                          // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78();
    virtual void SetFlag(int flag, bool value);             // +0x7c
};
}
namespace SP {
class cSPUIMainWinBase { public: virtual void v00(); };
}
namespace SP {
class cSPUIMainWin_s0059_1fa0 : public cSPUIMainWinBase, public IWindow_s0059_1fa0 {
public:
    uint64_t NonIdleSeconds();                                // 0x008130a0
};
}
namespace SP {
class IWindowManager_s0059_1fa0 {
public:
    virtual void v00();
    virtual IWindow_s0059_1fa0* GetMainWindow();                       // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80();
    virtual int GetModalWindow();                           // +0x84
};
}
namespace SP {
__forceinline IWindowManager_s0059_1fa0* WindowManager_s0059_1fa0() { return (IWindowManager_s0059_1fa0*)SP::WindowManager(); }   // 0x0067caa0
}
namespace SP {
class cUIHints_s0059_1fa0 {
public:
    __forceinline void SetEnabled(bool enabled, bool save);               // 0x0067c420
    __forceinline void ShowHint(uint32_t hintID);                         // 0x0067c830
};
}
__forceinline void SP::cUIHints_s0059_1fa0::ShowHint(uint32_t hintID) { ((::cUIHints*)this)->::cUIHints::TriggerHint(hintID); }
__forceinline void SP::cUIHints_s0059_1fa0::SetEnabled(bool enabled, bool save) { ((::cUIHints*)this)->::cUIHints::SetEnabled((char)enabled, (int)save); }
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP {
__forceinline cUIHints_s0059_1fa0* UIHints_s0059_1fa0() { return (cUIHints_s0059_1fa0*)::SP::HintManager(); }                                        // 0x0067cac0
}
namespace SP {
void ToggleDebugDraw(int arg);
}
namespace SP {
class cAssetBrowser {
public:
    uint32_t pad0[0x1c / 4];
    bool mbVisible;                                         // +0x1c
};
}
namespace SP {
}
namespace SP {
class ISaveArea {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual const wchar_t* GetPath();                       // +0x28
};
}
namespace SP {
}
namespace SP {
class Resource_s0059_1fa0 {
public:
    virtual void AddRef();
    virtual void Release();                                 // +0x04
};
}
namespace SP {
class cEditorResource_s0059_1fa0 : public Resource_s0059_1fa0 {
public:
    uint32_t pad4[(0x18 - 4) / 4];
    uint32_t mTypeID;                                       // +0x18
    __forceinline void GetRequiredValidity(Flags128* out, Flags128 available, bool b) { ((::PartObj*)this)->CalculateValidity(out, *(::Bits128*)&available, b); }   // 0x004bac30
};
}
namespace SP {
class IResourceManager_s0059_1fa0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const ResourceKey& key, Resource_s0059_1fa0** out, int a, int b, int c, int d);   // +0x0c
};
}
namespace SP {
__forceinline IResourceManager_s0059_1fa0* GetManager_s0059_1fa0() { return (IResourceManager_s0059_1fa0*)::SP::ResourceManager(); }                             // 0x0067dcd0
}
namespace SP {
__forceinline cEditorResource_s0059_1fa0* interface_cast_cEditorResource(AutoRefCount_s0059_1fa0<Resource_s0059_1fa0>* res) { return (cEditorResource_s0059_1fa0*)::QueryA((::Unknown**)res); }   // 0x00421eb0
}
namespace SP {
__forceinline uint32_t RemapTypeId(uint32_t typeID) { return (uint32_t)::SP::Editor::GetConfigFromModelType((int)typeID); }                      // 0x00432f10
}
namespace SP {
inline bool IsValiditySatisfied(Flags128 required, Flags128 available) { return FUN_004f3d60(*(Bits128*)&required, *(Bits128*)&available); }           // 0x004f3d60
}
namespace SP {
class cSPEditorModel_s0059_1fa0 {
public:
    uint32_t pad0[0xc / 4];
    ResourceKey mKey;                                       // +0x0c
    __forceinline const wchar_t* GetFileName() { return (const wchar_t*)((::PathNameRef*)this)->GetFileName(); }                           // 0x004ae000
    void SetRegionColor(int region, Vector3 color);         // 0x004add30
};
}
namespace SP {
class cSPEditorBlock_s0059_1fa0 {
public:
    virtual void v00(); virtual void v04();
    virtual void Release();                                 // +0x08
    uint32_t pad4[(0x144 - 4) / 4];
    Vector3 mPosition;                                      // +0x144
    BoundingBox_s0059_1fa0* GetBBox(BoundingBox_s0059_1fa0* out, int a, int b, int c);   // 0x0044ae00
};
}
namespace SP {
class cSPEditorSkinManager_s0059_1fa0 {
public:
    __forceinline void* GetSkin(int which) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)which); }                               // 0x004c49e0
    bool IsBusy();                                          // 0x004c58b0
    void RepaintModel(cSPEditorModel_s0059_1fa0* model);               // 0x004c5200
};
}
namespace SP {
class cSPEditorPaintTheme_s0059_1fa0 {
public:
    virtual void AddRef();
    virtual void Release();                                 // +0x04
    uint32_t mData[(0x1a0 - 4) / 4];
    cSPEditorPaintTheme_s0059_1fa0();                                  // 0x004b24c0
    __forceinline void SetSource(uint32_t source) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::Init(source); }                        // 0x004b26e0
    __forceinline void ReadFromProp(uint32_t propID) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::ReadFromProp(propID); }                     // 0x004b2bb0
    __forceinline void WriteToProp(cSPEditorModel_s0059_1fa0* model, int region) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::Apply((SP::cSPEditorModel*)model, (unsigned int)region); }    // 0x004b2f80
    void SetRegionColor(Vector3 color, int region);         // 0x004b3c70
};
}
namespace SP {
class cSPEditorUI_s0059_1fa0 {
public:
    __forceinline IWindow_s0059_1fa0* FindWindowByID(uint32_t id);                   // 0x005dc310
    __forceinline void ShowGeneralMessage(const wchar_t* text);           // 0x005dc460
    void HandleFileDrop(ResourceKey key);                   // 0x005df8f0
    void UpdateUIBasedOnModelSaveability();                 // 0x005dd7a0
    void ShowCreatureNameEdit();                            // 0x005dc560
    void HideCreatureNameEdit();                            // 0x005dc580
    void ModeHelper();                                      // 0x005de9e0
    void CreateNewCreature(uint32_t layoutID, bool fromPaint);   // 0x00635810
};
}
__forceinline void SP::cSPEditorUI_s0059_1fa0::ShowGeneralMessage(const wchar_t* text) { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::ShowGeneralMessage(text); }
__forceinline SP::IWindow_s0059_1fa0* SP::cSPEditorUI_s0059_1fa0::FindWindowByID(uint32_t id) { return (IWindow_s0059_1fa0*)((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::FindWindowByID(id); }
namespace SP {
struct cPaletteCategory_s0059_1fa0 {
    uint32_t pad0[0x74 / 4];
    uint32_t mCategoryID;                                   // +0x74
};
}
namespace SP {
struct cPaletteCategoryUI {
    uint32_t pad0[0x6c / 4];
    cPaletteCategory_s0059_1fa0* mpCategory;                           // +0x6c
};
}
namespace SP {
struct cCategoryInfo {
    uint32_t mPropID;
    uint32_t mData[7];
};
}
namespace SP {
class PaletteCtrl {
public:
    uint32_t pad0[0x34 / 4];
    cPaletteCategoryUI** mCategoriesBegin;                  // +0x34
    cPaletteCategoryUI** mCategoriesEnd;                    // +0x38
    int GetCategoryCount() { return (int)(mCategoriesEnd - mCategoriesBegin); }
    cPaletteCategoryUI* GetCategory(int index);             // 0x005cae30
    void SetCurrentCategoryIndex(int index);                // 0x005cb240
    __forceinline bool IsPaintByNumber();                                 // 0x005ca920
    void GetCategoryInfo(cCategoryInfo* out);               // 0x005cb1b0
};
}
__forceinline bool SP::PaletteCtrl::IsPaintByNumber() { return ((SP::cSPPaletteUI_s005c_a070*)this)->SP::cSPPaletteUI_s005c_a070::IsPaintByNumber(); }
namespace SP {
class cDetachedRollover {
public:
    void HideWin();                                         // 0x005cc0e0
    void Show(const wchar_t* text, int value, bool canAfford);   // 0x005cc120
};
}
namespace SP {
void WorldToScreen(const Vector3* pos, float* x, float* y);    // 0x004a3760
}
namespace SP {
class cSPPlayMode_s0059_1fa0 {
public:
    uint32_t pad0[0xc / 4];
    cSPEditorUI_s0059_1fa0* mpUI;                                      // +0x0c
    int GetCurrentBabyIndex();                              // 0x00628500
    int GetBabyIndex(uint32_t creatureID);                  // 0x00628720
    __forceinline void SelectBaby(int index);                             // 0x0062ba10
    bool RunSkinPaintOnEditorModel(int index, const ResourceKey* key);   // 0x0062c7e0
    void ShowPaintDisabled();                               // 0x00628910
};
}
__forceinline void SP::cSPPlayMode_s0059_1fa0::SelectBaby(int index) { ((SP::cSPPlayMode*)this)->SP::cSPPlayMode::SubtractBaby(index); }
namespace SP {
struct cAnimatedBaby_s0059_1fa0 {
    uint32_t mCreatureID;
    uint32_t mData[11];
};
}
namespace SP {
class cSPEditorAnimatedEventInfo_s0059_1fa0 {
public:
    virtual void v00(); virtual void AddRef();
    virtual void Release();                                 // +0x08
    uint32_t mData[(0x30 - 4) / 4];
    cSPEditorAnimatedEventInfo_s0059_1fa0();                           // 0x0059d960
    void MessageSend(uint32_t messageID, int a, cSPEditorModel_s0059_1fa0* model, uint32_t brainLevel, int b,
                     float delay, int c, uint32_t animID, float speed);   // 0x0059d8b0
};
}
namespace SP {
class cAbility {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual eastl::wstring_s0059_1fa0 GetName(int index);              // +0x20
    uint32_t pad4[(0x28 - 4) / 4];
    uint32_t mAnimationID;                                  // +0x28
};
}
namespace SP {
}
namespace SP {
class cEditorLaunchData_s0059_1fa0 {
public:
    virtual void AddRef();
    virtual void Release();
    uint32_t pad4[(0x10 - 4) / 4];
    ResourceKey mKey;                                       // +0x10
    uint32_t pad1c[(0x64 - 0x1c) / 4];
    bool mbHasBrain;                                        // +0x64
};
}
namespace SP {
class cEditorAnimEvent {
public:
    virtual void AddRef();
    virtual void Release();
};
}
namespace SP {
__forceinline int GetModelValidityState(const ResourceKey* key) { return ::SP::Pollen::GetAssetState(*(const ::EA::ResourceMan::Key*)key); }          // 0x00552300
}
namespace SP {
class IEditorLimits {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void AddCost(int a, uint32_t amount);           // +0x20
    virtual void SetBrainLevel(int a, uint32_t level);      // +0x24
    virtual void v28(); virtual void v2c();
    virtual void SetBudget(uint32_t budget);                // +0x30
};
}
namespace SP {
class ICastable {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint32_t typeID);                    // +0x0c
};
}
namespace SP {
struct XformMsg {
    uint16_t mFlags;
    uint16_t mChangeCount;
    Vector3 mPosition;                                      // +0x04
    float mScale;                                           // +0x10
    float mRotation[9];
    XformMsg();                                             // 0x00434040
    void SetPosition(const Vector3& v) { mFlags |= 4; mChangeCount++; mPosition = v; }
    void SetScale(float s) { mChangeCount++; mScale = s; }
};
}
namespace SP {
class cEffectText {
public:
    virtual void AddRef();
    virtual void Release();                                 // +0x04
    uint32_t pad4[(0xc - 4) / 4];
    eastl::wstring_s0059_1fa0 mText;                                   // +0x0c
    cEffectText();                                          // 0x0057a6d0
};
}
namespace SP {
class IVisualEffect {
public:
    virtual void AddRef();
    virtual void Release();                                 // +0x04
    virtual bool Start(int flags);                          // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetTransform(const XformMsg& xform);       // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void SetParam(int param, cEffectText* value);   // +0x4c
};
}
namespace SP {
class IEffectsManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateVisualEffect(uint32_t id, int flags, IVisualEffect** out);   // +0x2c
};
}
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
namespace SP {
__forceinline IEffectsManager* EffectsManager_s0059_1fa0() { return (IEffectsManager*)::SP::EffectsManager(); }                          // 0x0067ddd0
}
namespace SP {
class cEffectsWorld_s0059_1fa0 {
public:
    __forceinline void SetEffectTransform(uint32_t effectID, int flags, const XformMsg* xform, cSPEditorBlock_s0059_1fa0* block) { ((::cSwarmManager*)this)->Play((int)effectID, flags, (void*)xform, (int)block); }  // 0x0045ac20
};
}
namespace SP {
__forceinline cEffectsWorld_s0059_1fa0* GetEditorEffectsWorld() { return (cEffectsWorld_s0059_1fa0*)::SP::EditorEffects(); }                     // 0x00401050
}
namespace SP {
}
namespace SP {
__forceinline Vector3* Vector3_Normalize(Vector3* out, const Vector3* v) { return (Vector3*)::Vector3_Normalize((::cSPVector3*)out, (const ::cSPVector3*)v); }  // 0x00436ce0
}
namespace SP {
__forceinline void PlayUISound(uint32_t soundID) { ::KillSeti((int)soundID); }                         // 0x004a88d0
}
namespace SP {
__forceinline void ColorFromRGB(Vector3* out, uint32_t rgb) { ::ColorToVector3((cSPVector3*)out, rgb); }              // 0x00576ab0
}
namespace SP {
void SplitPath(const wchar_t* path, wchar_t* drive, wchar_t* dir, wchar_t* fname, wchar_t* ext, int flags);  // 0x00930180
}
namespace SP {
__forceinline void ExportBakedModelToXMF(cSPEditorModel_s0059_1fa0* model, const wchar_t* dir, const ResourceKey* key) { ::SP::EditorUtils::ExportBakedModelToXMF((SP::cSPEditorModel*)model, dir, (EA::ResourceMan::Key*)key); }  // 0x00466690
}
namespace SP {
extern "C" void SetMoneyString_008822e0(double amount, wchar_t* buf, int bufSize, const wchar_t* fmt, const wchar_t* currency) throw(...); // 0x008822e0
}
namespace SP {
extern "C" bool FUN_004eb930(const ResourceKey* a, const ResourceKey* b) throw(...);  // 0x004eb930
}
namespace SP {
inline void UpdateModelValidity(uint32_t value, Flags128* validity) { FUN_004edf40((int)value, (int)validity); }   // 0x004edf40
}
namespace SP {
class cBakeManager_s0059_1fa0 { };   // 0x005d60c0
}
namespace SP {
cBakeManager_s0059_1fa0* gBakeManager = 0;                          // 0x015eebec
}
namespace SP {
extern Flags128 gAllValidity;                               // 0x015dac10
}
namespace SP {
}
namespace SP {
class cConfigMessage {
public:
    void* GetConfig();                                      // 0x008d3ac0
    uint32_t GetConfigID(int index);                        // 0x00688ed0
};
}
namespace SP {
class cIAppMode_s0059_1fa0 { public: virtual void v00(); };
}
namespace SP {
class cILayer_s0059_1fa0 { public: virtual void v00(); };
}
namespace SP {
class cIHintProcessor { public: virtual void v00(); };
}
namespace SP {
class cISPEditorNameProvider_s0059_1fa0 { public: virtual void v00(); };
}
namespace EA {
namespace Messaging {
class IHandlerRC_s0059_1fa0 {
public:
    virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};
}
}
namespace EA {
template <class T> class RefCountVTemplate_s0059_1fa0 {
public:
    virtual void v00();
    T mRefCount;
};
}
namespace SP {
struct cEditorModelMessage {
    cISPEditorNameProvider_s0059_1fa0* mpSender;
    uint32_t pad4;
    uint32_t mValue;
    uint32_t padc;
    uint32_t mFlags;
};
}
namespace SP {
class cAppModeEditorBase_s0059_1fa0 : public cIAppMode_s0059_1fa0, public cILayer_s0059_1fa0, public cIHintProcessor,
                           public cISPEditorNameProvider_s0059_1fa0, public EA::Messaging::IHandlerRC_s0059_1fa0,
                           public EA::RefCountVTemplate_s0059_1fa0<int> {
public:
    uint32_t pad1c[(0x24 - 0x1c) / 4];
    cPropertyList_s0059_1fa0* mCurrentConfigProperties;                // +0x24
    uint32_t pad28[(0x48 - 0x28) / 4];
    Flags128 mModelValidity;                                // +0x48
    uint32_t pad58[(0x78 - 0x58) / 4];
    cSPEditorUI_s0059_1fa0* mUI;                                       // +0x78
    cSPPlayMode_s0059_1fa0* mPlayMode;                                 // +0x7c
    uint32_t pad80[(0x98 - 0x80) / 4];
    cSPEditorModel_s0059_1fa0* mEditorModel;                           // +0x98
    uint32_t pad9c[(0xcc - 0x9c) / 4];
    cSPEditorBlock_s0059_1fa0* mRolloverBlock;                         // +0xcc
    uint32_t padd0;
    cSPEditorBlock_s0059_1fa0* mSelectedBlock;                         // +0xd4
    uint32_t padd8;
    AutoRefCount_s0059_1fa0<cSPEditorBlock_s0059_1fa0> mToBeSelectedBlock;        // +0xdc
    uint32_t pade0[(0x150 - 0xe0) / 4];
    cSPEditorSkinManager_s0059_1fa0* mSkinManager;                     // +0x150
    cSPEditorSkinManager_s0059_1fa0* mSaveSkinManager;                 // +0x154
    uint32_t pad158[(0x1a0 - 0x158) / 4];
    int mTransitionAnimation;                               // +0x1a0
    uint32_t pad1a4;
    int mTransitionState;                                   // +0x1a8
    uint32_t pad1ac[(0x1cc - 0x1ac) / 4];
    AutoRefCount_s0059_1fa0<cEditorLaunchData_s0059_1fa0> mLaunchData;            // +0x1cc
    ResourceKey mParentModelKey;                            // +0x1d0
    uint32_t pad1dc[(0x20c - 0x1dc) / 4];
    wchar_t mCurrencyChar;                                  // +0x20c
    uint16_t pad20e;
    uint32_t pad210[(0x2a0 - 0x210) / 4];
    cSPEditorPaintTheme_s0059_1fa0* mCurrentPaintTheme;                // +0x2a0
    void* mVerbIconTray;                                    // +0x2a4
    uint32_t mSaveExtension;                                // +0x2a8
    uint32_t mSaveDirectory;                                // +0x2ac
    bool mIsActive;                                         // +0x2b0
    uint8_t pad2b1[3];
    uint32_t pad2b4[(0x310 - 0x2b4) / 4];
    bool mbPreserveLineage;                                 // +0x310
    uint8_t pad311[3];
    uint32_t pad314[(0x31c - 0x314) / 4];
    int mMode;                                              // +0x31c
    uint32_t pad320[(0x364 - 0x320) / 4];
    uint32_t mBrainLevel;                                   // +0x364
    uint32_t pad368;
    cAnimatedBaby_s0059_1fa0* mAnimatedBabiesBegin;                    // +0x36c
    cAnimatedBaby_s0059_1fa0* mAnimatedBabiesEnd;                      // +0x370
    uint32_t pad374[(0x380 - 0x374) / 4];
    AutoRefCount_s0059_1fa0<cEditorAnimEvent> mpAnimEvent;             // +0x380
    uint32_t pad384;
    int mPendingSaveAction;                                 // +0x388
    int mSaveState;                                         // +0x38c
    uint32_t pad390;
    bool mbLeftMouseDragged;                                // +0x394
    bool mbRightMouseDragged;                               // +0x395
    uint8_t pad396[3];
    bool mbShowModelSaved;                                  // +0x399
    uint8_t pad39a[2];
    uint32_t pad39c[(0x3bc - 0x39c) / 4];
    PaletteCtrl* mpPartsPaletteUI;                         // +0x3bc
    uint32_t pad3c0;
    PaletteCtrl* mpPaintPaletteUI;                         // +0x3c4
    uint32_t pad3c8[(0x430 - 0x3c8) / 4];
    bool mbNeedsBudgetUpdate;                               // +0x430
    uint8_t pad431[3];
    IEditorLimits* mpEditorLimits;                          // +0x434
    uint32_t pad438[2];
    uint64_t mnModelStartTime;                              // +0x440
    uint32_t pad448[(0x4a0 - 0x448) / 4];
    cDetachedRollover* mReplaceBlockRollover;               // +0x4a0
    uint32_t pad4a4[(0x4b0 - 0x4a4) / 4];
    bool mbIsCreatureModel;                                 // +0x4b0
    bool pad4b1;
    bool mbModelPainted;                                    // +0x4b2
    bool pad4b3;
    bool mbModelChanged;                                    // +0x4b4

    virtual bool HandleMessage(uint32_t messageID, void* pMessage);   // 0x00591fa0

    __forceinline void SaveStateChanged(void* msg, bool b);               // 0x0057c530
    __forceinline void SetCurrentConfig(uint32_t config, ResourceKey key);   // 0x00579720
    void SwitchConfigFromMessage(uint32_t configID);        // 0x00589ce0
    void EnterPaintMode(bool b);                            // 0x005744b0
    __forceinline void SetRolloverBlock(cSPEditorBlock_s0059_1fa0* block, int region) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)block, region); }   // 0x00573c00
    void SetMode(int mode, bool b);                         // 0x00587270
    void LoadModel(const ResourceKey* key, Flags128 validity, bool b);   // 0x0058cee0
    __forceinline bool IsPaintDisabled() { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->IsOverLimit(); }                                 // 0x00573950
    __forceinline Flags128 GetModelValidity() { ::eastl::bitset<128> b = ((const ::cAppModeEditorValidityView*)this)->GetDefaultValidity(); return *(Flags128*)&b; }                            // 0x00572160
    __forceinline void SetValidityFlags(Flags128 set, Flags128 mask) { ::HandleRects(*(::eastl::bitset<128>*)&set, *(::eastl::bitset<128>*)&mask); }     // 0x005721b0
    bool IsResourceOfOtherEditor(cEditorResource_s0059_1fa0* res);     // 0x00573070
    __forceinline void InitBrain(uint32_t level) { ((::SP::cAppModeEditorBase_s0057_18f0*)this)->InitBrain(level); }                         // 0x005722f0
    void SetupBrainFromLaunchData();                        // 0x0057bfb0
    void InitializeUndoList();                              // 0x00586690
    void SetSelectedBlock(cSPEditorBlock_s0059_1fa0* block, bool b);   // 0x0057e790
    __forceinline void AddUndoState(bool a, void* undo);                  // 0x00586410
    void UpdateNameEditFromModel();                         // 0x00575120
    __forceinline bool HandleAnimEvent(uint32_t id) { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->HasEffect(id); }                      // 0x00574460
    __forceinline void PlayAnimEvent(cEditorAnimEvent* ev) { ((cSPEditorMouseListener_s005dbd20*)this)->cSPEditorMouseListener_s005dbd20::HandleAnimatedEvent((SP::cSPEditorAnimatedEventInfo*)ev); }               // 0x00585330

    // Palette-item trigger path (slice s00591690).
    void NotifyMessage(void* msg);                          // 0x010829f0
    __forceinline int GetSlotIndex() { return ((::SP::cAppModeEditorBase_s00576140*)this)->GetEditorCategory(); }                                     // 0x00576140
    void SetupCameraUI();                                   // 0x00575f20
    __forceinline void SetDirtyFlag(int index, bool value);               // 0x0057c530
    __forceinline void SomeLoader();                                      // 0x00577dd0
    __forceinline bool HasSkin();                                         // 0x00577620
    __forceinline void FUN_00573970() { ((::SP::cAppModeEditorBase_s0057_3520*)this)->UpdateHint(); }                                    // 0x00573970
    __forceinline void FUN_005724a0() { ((::SP::cAppModeEditorBase_s0057_18f0*)this)->StopFade(); }                                    // 0x005724a0
    __forceinline void SelectBlockAt(const ResourceKey* key, void* out, float x, float y, int flag);   // 0x0057d710
    __forceinline void PurchaseBlock(void* block) { ((::SP::LaunchModeOps*)this)->PurchaseBlock((::SP::D_0043f4d0*)block); }                        // 0x00574850
    __forceinline void FillUndoState(void* undo) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->GetState((::SP::cEditorState*)undo); }                         // 0x00574080
    bool HandlePaletteItemTriggerMessage(void* item, uint32_t id);   // 0x00591690
};
}
namespace SP {
struct MsgBoolOut { uint32_t pad0[2]; bool* mpResult; };
}
namespace SP {
struct MsgConfig { uint32_t pad0[2]; uint32_t mConfigID; };
}
namespace SP {
struct MsgReplaceRollover { uint32_t pad0[2]; cSPEditorBlock_s0059_1fa0* mpBlock; uint32_t padc; float mCost; };
}
namespace SP {
struct MsgFileDrop { ResourceKey** mppKey; };
}
namespace SP {
struct MsgAbility { cAbility* mpAbility; uint32_t pad4; void* mpSource; };
}
namespace SP {
struct MsgCategory { uint32_t pad0[2]; uint32_t mCategoryID; };
}
namespace SP {
struct MsgInt8 { uint32_t pad0[2]; uint32_t mValue; };
}
namespace SP {
struct MsgNameEdit { bool mbShow; ResourceKey mKey; };
}
namespace SP {
struct MsgBudget { uint32_t mBudget; };
}
namespace SP {
struct MsgBlock { cSPEditorBlock_s0059_1fa0* mpBlock; };
}
namespace SP {
struct MsgModel { cSPEditorModel_s0059_1fa0* mpModel; uint32_t pad4; uint32_t mValue; };
}
namespace SP {
struct MsgBrain { uint32_t pad0[2]; uint32_t mBrainLevel; uint32_t padc; uint32_t mInitLevel; };
}
namespace SP {
struct MsgPaint { uint32_t pad0[2]; uint32_t mColor; uint32_t padc[3]; int mRegion; uint32_t pad1c; int mbTheme; };
}
namespace SP {
struct MsgPaletteItem { uint32_t pad0[4]; uint32_t mID; uint32_t pad14[3]; ICastable* mpItem; };
}
namespace SP {
struct MsgAnimEvent { uint32_t pad0[3]; uint32_t mID; uint32_t pad10; cSPEditorModel_s0059_1fa0* mpModel; };
}
namespace SP {
struct MsgMoney { uint32_t mAmount; uint32_t pad4; float x; uint32_t padc; float y; uint32_t pad14; float z; };
}
namespace SP {
struct MsgKeyReplace { ResourceKey mKey; bool mbReplace; uint8_t padd[3]; ResourceKey mNewKey; };
}
// ---- items of slice s00591fa0 end

// ---- items of slice s00575270 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj {                       // object at cAppModeEditorBase+0x8c
    virtual void slot0(int);
    virtual int  slot1();
};
__forceinline void*           __cdecl FXManager() { return (void*)::SP::EditorTactilityManager(); }
struct IConfigManager {             // ConfigManager() 0x67dd30
    PV8 PV4
    virtual int Query(uint32_t id);               // +0x30
};
namespace SP { class cIConfigManager; cIConfigManager* ConfigManager(); }
__forceinline IConfigManager* __cdecl ConfigManager() { return (IConfigManager*)::SP::ConfigManager(); }
struct cEffectsWorld {              // object at cAppModeEditorBase+0x90
    char pad0[0x58];
    int  mMode;                                   // +0x58 (current tool/mode id)
};
struct cSPPlayModeUI_s0057_5270 {              // object at *[self+0x74]+0xc
    bool IsUIGroupEnabled(uint32_t group);        // 0x635890
};
struct cSPPlayMode_s0057_5270 {                // object at cAppModeEditorBase+0x74
    char pad0[0xc];
    cSPPlayModeUI_s0057_5270* mpUI;                          // +0x0c
};
struct cSPPaletteUI_s005c_a070 {               // object at cAppModeEditorBase+0x3bc
    __forceinline bool IsPaintByNumber();                       // 0x5ca920
};
__forceinline bool cSPPaletteUI_s005c_a070::IsPaintByNumber() { return ((SP::cSPPaletteUI_s005c_a070*)this)->SP::cSPPaletteUI_s005c_a070::IsPaintByNumber(); }
struct cDevFlags {                  // object at cAppModeEditorBase+0x4d0: one bool per debug/editor option
    bool f[0x22];
};
struct IEditorEntries {             // object at cAppModeEditorBase+0x42c
    PV
    virtual int Query(int);                       // +0x04
};
struct cPartsPalette_s0057_5270 {
    __forceinline void Reset(int a, int b) { ((::SP::EditorBlock*)this)->SetPartActive((::SP::cSPEditorBlockPart*)a, b != 0); }                         // 0x43cfc0
    void SomeA();                                 // 0x43cad0
    __forceinline void SomeB() { ((::SP::EditorPart*)this)->F_43c710(); }                                 // 0x43c710
};
namespace SP {
class cAppModeEditorBase_s0057_5270 {
public:
    char pad[0x458];
    // --- observed offsets ---
    void  SetEconomyValue();                      // 0x575270
    void  ResetEconomy();                         // 0x5754c0
    void  DoSomePaletteThing();                   // 0x575790
    void  StopSomething();                        // 0x5757b0
    bool  TestCondition(uint32_t);                // 0x575810
    void  GetSomething1(int);                     // 0x575e20
    bool  SomeBool(char);                         // 0x575eb0
    void  SetupCameraUI();                        // 0x575f20
    void  ToggleCameraMode();                     // 0x575f70
    void  UpdateSpineVertebra(float);             // 0x575520
};
}
using SP::cAppModeEditorBase_s0057_5270;

// Economy property plumbing (slice s00575270), named for the owning address.

struct EProperty_s0057_5270 {
    char* data; unsigned pad[3]; unsigned short flags; unsigned short type;
    __forceinline int* GetIntExt() { return ((const EA::Variant*)this)->Variant::GetInt(); }                                    // 0x0041e990
    __forceinline float* GetFloatExt() { return ((const EA::Variant*)this)->Variant::GetFloat(); }                                // 0x0041ea70
    void* GetStorage() { if (flags & 0x30) { return data; } else if (type) return this; return 0; }
    int* GetIntInline() {
        if (type == 9 || type == 0x10) { return (int*)GetStorage(); }
        return &kDefaultInt32Value;
    }
};
#define PVEP2(a, b) a##b
#define PVEP(a, b) PVEP2(a, b)
#define PVPV virtual void PVEP(pv5270_, __COUNTER__)();
#define PVPV4 PVPV PVPV PVPV PVPV
#define PVPV8 PVPV4 PVPV4
struct IEPropMap {
    PVPV8 PVPV
    virtual bool Find(uint32_t id, EProperty_s0057_5270** out);   // +0x24
    virtual EProperty_s0057_5270* Get(uint32_t id);               // +0x28
};
struct IEconTarget {
    PVPV8 PVPV
    virtual void Set(int idx, int value);                         // +0x24
};
struct cDirectPropList { __forceinline bool GetDescription(uint32_t id) { return (bool)((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::BoolProp(id); } };   // 0x006a25a0

template <typename T> static inline T Value(void* self, uint32_t off) {
    return *(T*)((char*)self + off);
}
static inline char& ByteRef(void* self, uint32_t off) {
    return *(char*)((char*)self + off);
}
void cAppModeEditorBase_s0057_5270::ToggleCameraMode() {}
void cAppModeEditorBase_s0057_5270::UpdateSpineVertebra(float) {}
// ---- items of slice s00575270 end

// ---- items of slice s0057f420 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0057f420 end

// ---- items of slice s0058cee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace n58cee0 {
struct ValidityBits { uint32_t d[4]; };           // eastl::bitset<128> as passed by value
struct Bits128 { uint32_t w[4]; };
struct Key16 { uint32_t instanceID, typeID, groupID, pad; };
struct ModelValidity : ValidityBits {             // eastl::bitset<128>; retail clears it with memset
    ModelValidity() { memset(d, 0, sizeof(d)); }
    ModelValidity& set(uint32_t i)
    {
        if (i < 128)
            d[i >> 5] |= 1u << (i & 31);
        return *this;
    }
};
struct Vec3 { float x, y, z; };

__forceinline float __cdecl CalculateModelSize(void* model) { return ::SP::EditorUtils::CalculateModelSize(model); }                           // 0x0048ca10
__forceinline int __cdecl CountModelParts(void* model) { return ::SP::EditorUtils::CountModelParts(model); }                                // 0x0048cc20
__forceinline void __cdecl ApplySkinPaintThemeToModel(void* model, void* palette) { ::SP::EditorUtils::ApplySkinPaintThemeToModel((SP::cEditorModelObj*)model, palette); }     // 0x004b76c0

struct cModelBase { virtual void v00(); };
struct cModelRefCount {                           // EA::RefCountTemplate<int>
    virtual ~cModelRefCount();
    int mRefCount;
    int AddRef() { return ++mRefCount; }
    int Release()
    {
        int n = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (n != 0)
            return n;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
struct cLoadedModel : cModelBase, cModelRefCount { };   // SP::cSPEditorModel
__forceinline bool __cdecl LoadEditorModel(const EA::ResourceMan::Key& key, EA::AutoRefCount<cLoadedModel>* ppModel, ValidityBits* pValidity) { return ::ApplyPaintThemeStub(*(const ::ResourceKey*)&key, *(::AutoRefCount_s0057_d710< ::cEditorModel_s0057_d710>*)ppModel, (int)pValidity); }   // 0x004badd0
bool __cdecl IsValid(ValidityBits validity, ValidityBits validationLevel);   // 0x004f3d60 (SP::cSPEditorModelValidity::IsValid)
__forceinline int __cdecl GetCreatorType(const EA::ResourceMan::Key& key) { return ::SP::Pollen::GetAssetState(key); }                 // 0x00552300 (SP::EditorUtils::GetCreatorType)

#define VSLOT(n) virtual void n();
class cCameraList;
class cCamera {
public:
    VSLOT(v00) VSLOT(v04) VSLOT(v08) VSLOT(v0c) VSLOT(v10) VSLOT(v14) VSLOT(v18) VSLOT(v1c)
    VSLOT(v20) VSLOT(v24) VSLOT(v28) VSLOT(v2c) VSLOT(v30) VSLOT(v34) VSLOT(v38) VSLOT(v3c)
    VSLOT(v40) VSLOT(v44) VSLOT(v48) VSLOT(v4c)
    virtual void RefreshTerrainBinding();                    // +0x50
    void UpdatePitch();                                      // 0x005a22d0
};
class cCameraList {
public:
    VSLOT(v00) VSLOT(v04) VSLOT(v08)
    virtual cCamera* GetCamera(uint32_t id);                 // +0x0c
};
class cCameraManager {
public:
    VSLOT(v00) VSLOT(v04) VSLOT(v08) VSLOT(v0c) VSLOT(v10) VSLOT(v14) VSLOT(v18) VSLOT(v1c)
    VSLOT(v20) VSLOT(v24) VSLOT(v28) VSLOT(v2c) VSLOT(v30) VSLOT(v34)
    virtual cCameraList* GetCameras();                       // +0x38
};
class cIApp {
public:
    VSLOT(v00) VSLOT(v04) VSLOT(v08) VSLOT(v0c) VSLOT(v10) VSLOT(v14) VSLOT(v18) VSLOT(v1c)
    VSLOT(v20) VSLOT(v24) VSLOT(v28) VSLOT(v2c) VSLOT(v30) VSLOT(v34) VSLOT(v38) VSLOT(v3c)
    VSLOT(v40) VSLOT(v44) VSLOT(v48) VSLOT(v4c)
    virtual cCameraManager* GetCameraManager();              // +0x50
};
class cPropertyList {
public:
    VSLOT(v00) VSLOT(v04) VSLOT(v08) VSLOT(v0c) VSLOT(v10) VSLOT(v14) VSLOT(v18)
    virtual bool HasProperty(uint32_t propertyID);           // +0x1c
};
class cSPEditorUI { };   // 0x005dd7a0
class cSPEditorModel { public: VSLOT(v00) virtual void* GetEditorObject(); };   // +0x04
class cSPEditorSkinManager { public: __forceinline void* FUN_004c49e0(int identifier) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)identifier); } };   // 0x004c49e0
class cSPEditorPaintTheme { };   // 0x004b2bb0
class cPaintThemeHolder { public: char pad00[0x144]; uint32_t mPaintThemeID; };   // +0x144
struct cListNode { cListNode* mpNext; cListNode* mpPrev; };
class cPendingDownloads { public: char pad00[0x70]; cListNode mQueue; };   // +0x70
class cWindowOther { public: VSLOT(o0) };
class cWindowBase { public: VSLOT(b0) virtual cWindowBase* GetSelf(); };   // +0x04
class cSPUIMainWin : public cWindowOther, public cWindowBase {
public:
    uint64_t NonIdleSeconds();                                 // 0x008130a0
};
class cWindowManager { public: VSLOT(v00) virtual cWindowBase* GetMainWindow(); };   // +0x04
__forceinline cWindowManager* WindowManager() { return (cWindowManager*)::SP::WindowManager(); }   // 0x0067caa0
extern cPendingDownloads* g_pPendingDownloads;               // 0x015fd928
}
namespace SP {
class cAppModeEditorBase_s0058_cee0 {
public:
    char pad00[0x20];
    n58cee0::cIApp* mApp;                                    // +0x20
    n58cee0::cPropertyList* mpPropList;                      // +0x24
    char pad28[0x48 - 0x28];
    n58cee0::Bits128 mPartMask;                              // +0x48
    char pad58[0x78 - 0x58];
    n58cee0::cSPEditorUI* mpEditorUI;                        // +0x78
    char pad7c[0x98 - 0x7c];
    n58cee0::cSPEditorModel* mpEditorModel;                  // +0x98
    char pad9c[0x150 - 0x9c];
    n58cee0::cSPEditorSkinManager* mSkinManager;             // +0x150
    char pad154[0x178 - 0x154];
    void** mField178;                                        // +0x178
    char pad17c[0x1cc - 0x17c];
    int mLaunchKeyType;                                      // +0x1cc
    EA::ResourceMan::Key mParentModelKey;                    // +0x1d0
    char pad1dc[0x20e - 0x1dc];
    uint8_t mbReportStats;                                   // +0x20e
    char pad20f[0x29c - 0x20f];
    n58cee0::cPaintThemeHolder* mpPaintThemeHolder;          // +0x29c
    n58cee0::cSPEditorPaintTheme* mpPaintTheme;              // +0x2a0
    char pad2a4[0x310 - 0x2a4];
    uint8_t mbKeepModelKey;                                  // +0x310
    char pad311[0x3c0 - 0x311];
    void* mField3c0;                                         // +0x3c0
    char pad3c4[0x440 - 0x3c4];
    uint64_t mModelStartTime;                                // +0x440
    char pad448[0x4b0 - 0x448];
    uint8_t mbLoaded;                                        // +0x4b0
    uint8_t mbLoadFlagB1;                                    // +0x4b1
    uint8_t mbLoadFlagB2;                                    // +0x4b2
    uint8_t mbLoadFlagB3;                                    // +0x4b3
    uint8_t mbLoadFlagB4;                                    // +0x4b4

    n58cee0::cCamera* GetCameraContext()
    {
        n58cee0::cCameraList* cams = mApp->GetCameraManager()->GetCameras();
        if (cams != 0)
            return cams->GetCamera(0x29da727);
        return 0;
    }

    bool LoadModel(const EA::ResourceMan::Key& key, n58cee0::ValidityBits validationLevel, bool bRecordAsParent);   // 0x0058cee0
    void NewModel(bool randomBackground);                                              // 0x0058d1c0
    void ExplainBadLoad(n58cee0::ValidityBits validity, n58cee0::ValidityBits validationLevel);   // 0x005721b0
    void LoadModelInternal(n58cee0::cLoadedModel* pModel);                             // 0x0058a1e0
    void RefreshEditor();                                                              // 0x00584070
    void RefreshAfterLoad();                                                           // 0x00582d00
    __forceinline void ResetEconomy() { ((::SP::cAppModeEditorBase_s0057_5270*)this)->ResetEconomy(); }                                                               // 0x005754c0
    void InitializeUndoList();                                                         // 0x00586690
    void PrepareAppForNewModel(void* model);                                           // 0x00586b00
    n58cee0::Bits128* BuildPartMask(n58cee0::Bits128* out, void* a, void* b, int c);   // 0x0057ac00
    __forceinline n58cee0::Key16* GetNextBackground(n58cee0::Key16* out) { typedef n58cee0::Key16* (::SP::LaunchModeOps::*F)(n58cee0::Key16*); return (((::SP::LaunchModeOps*)this)->*(F)&::SP::LaunchModeOps::GetNextBackground)(out); }                            // 0x00574990
    __forceinline n58cee0::Key16* GetRandomBackground(n58cee0::Key16* out) { typedef n58cee0::Key16* (::SP::LaunchModeOps::*F)(n58cee0::Key16*); return (((::SP::LaunchModeOps*)this)->*(F)&::SP::LaunchModeOps::GetRandomBackground)(out); }                          // 0x00574900
};
}
// ---- items of slice s0058cee0 end

// ---- items of slice s0057ce80 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IntTriple { int x, y, z; IntTriple(int ax, int ay, int az) : x(ax), y(ay), z(az) {} };
struct FloatTriple { float x, y, z; FloatTriple(float ax, float ay, float az) : x(ax), y(ay), z(az) {} };
struct Zd { uint32_t v; Zd() : v(0) {} };            // zeroed dword / pointer / AutoRefCount
struct Zb { uint8_t  v; Zb() : v(0) {} };            // false
struct Ob { uint8_t  v; Ob() : v(1) {} };            // true
struct Zf { float    v; Zf() : v(0.0f) {} };         // 0.0f
struct cIAppMode_s0057_ce80            { virtual void vIAppMode() = 0; };
struct cILayer_s0057_ce80              { virtual void vILayer() = 0; };
class cIHintProcessor_s0057_ce80      { public: virtual void vIHint() = 0; };
struct cISPEditorNameProvider_s0057_ce80 { virtual void vIName() = 0; };
struct RefCountVTemplateInt { virtual void vRef() = 0; int mRefCount; RefCountVTemplateInt() : mRefCount(0) {} };
struct cIUnknownBase7       { virtual void vBase7() = 0; };
struct IHandlerRC_s0057_ce80 { virtual void vHandlerRC() = 0; };   // retail inlines this base's constructor (vtable store only)
extern "C" char g_013f57f8[], g_013f57e4[], g_013f57e0[], g_013f57c8[], g_013f57b8[], g_013f57a8[], g_013f57a4[];
struct WString {                                      // eastl::basic_string<wchar_t> (16 bytes)
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    WString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
};
struct RbCompareBase { uint8_t mCompare; };
struct RbMap : RbCompareBase {                        // eastl::map<K,V> header (28 bytes)
    rbtree_node_base mAnchor; uint32_t mnSize; uint32_t mAllocator;
    RbMap() : mAnchor(), mnSize(0) { reset(); }
    void reset() {
        mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; mnSize = 0;
    }
};
struct cLocalInputState_s0057_ce80 {
    uint32_t d[0x12];
    cLocalInputState_s0057_ce80();   // 0x00697960: memset(this, 0, 0x48)
};
namespace SP {
class cAppModeEditorBase_s0057_ce80;
}
namespace SP {
extern cAppModeEditorBase_s0057_ce80* sInstance;                 // 0x15e4ef0
}
namespace SP {
class cAppModeEditorBase_s0057_ce80 : public cIAppMode_s0057_ce80, public cILayer_s0057_ce80, public cIHintProcessor_s0057_ce80,
                           public cISPEditorNameProvider_s0057_ce80, public IHandlerRC_s0057_ce80,
                           public RefCountVTemplateInt, public cIUnknownBase7 {
public:
    cAppModeEditorBase_s0057_ce80();

    Zd mApp;                    // 0x20
    Zd mCurrentConfigProperties;// 0x24
    Zf mX;                      // 0x28
    Zf mY;                      // 0x2c
    Zd mModifiers;              // 0x30
    Zd mCurrentMouseDown;       // 0x34
    Zb mMouseMoved;             // 0x38
    uint8_t pad39[3];
    Zd mModeModifiers;          // 0x3c
    uint32_t mControlModifierMode;      // 0x40
    uint32_t mEyeDropperModiferMode;    // 0x44
    Zd mModelValidity[4];       // 0x48
    Zd mModelSaveValidity[4];   // 0x58
    Zf mIdleTime;               // 0x68
    Zf mIdleTarget;             // 0x6c
    Zf mSwapToModelTime;        // 0x70
    Ob f74;                     // 0x74
    uint8_t pad75[3];
    Zd f78, f7c, f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac;   // 0x78..0xac
    WString mOriginalTag;       // 0xb0
    uint32_t uc0, uc4, uc8;     // 0xc0
    Zd fcc, fd0, fd4, fd8, fdc; // 0xcc..0xdc
    Zb fe0;                     // 0xe0
    uint8_t pade1[3];
    Zd fe4;                     // 0xe4
    Zb fe8; Zb fe9;             // 0xe8
    uint8_t padea[2];
    Zd fec, ff0, ff4;           // 0xec
    cLocalInputState_s0057_ce80 mEditorLocalInputState;   // 0xf8
    Ob f140; Zb f141; Zb f142; uint8_t pad143;  // 0x140
    Ob f144; uint8_t pad145[3];                 // 0x144
    Zd f148, f14c, f150, f154, f158, f15c, f160, f164, f168;   // 0x148..0x168
    uint32_t u16c, u170;        // 0x16c
    Zd f174, f178, f17c;        // 0x174
    uint32_t u180, u184;        // 0x180
    Zd f188;                    // 0x188
    uint32_t f18c;              // 0x18c
    Ob f190; Ob f191; uint8_t pad192[2];        // 0x190
    uint32_t f194;                    // 0x194
    uint32_t f198;              // 0x198
    uint32_t f19c;                    // 0x19c
    IntTriple f1a0;  // 0x1a0
    uint32_t f1ac;                    // 0x1ac
    RbMap mResourceToConfigMap; // 0x1b4
    uint32_t f1cc, f1d0, f1d4, f1d8;  // 0x1cc
    WString f1dc;               // 0x1dc
    uint32_t f1ec, f1f0, f1f4, f1f8, f1fc, f200, f204, f208;   // 0x1ec..0x208
    uint16_t u20c; bool f20e; uint8_t pad20f;     // 0x20c
    uint32_t f210, f214, f218, f21c, f220, f224, f228; Zd f22c, f230, f234;   // 0x210
    Zd f238, f23c, f240; uint32_t f244, f248, f24c, f250, f254, f258, f25c;
    uint32_t f260, f264, f268, f26c, f270, f274; Zd f278, f27c, f280, f284;   // ..0x284
    float f288;                 // 0x288
    Zd f28c, f290, f294, f298, f29c, f2a0, f2a4; uint32_t f2a8, f2ac;   // 0x28c..0x2ac
    bool f2b0; uint8_t u2b1; bool f2b2; bool f2b3; bool f2b4; uint8_t pad2b5[3];   // 0x2b0
    float f2b8, f2bc, f2c0, f2c4;   // 0x2b8
    FloatTriple f2c8;     // 0x2c8
    float f2d4;                    // 0x2d4
    uint32_t f2d8;                    // 0x2d8
    int f2dc, f2e0, f2e4;       // 0x2dc
    uint32_t u2e8;              // 0x2e8
    float f2ec;                    // 0x2ec
    uint8_t u2f0; bool f2f1; bool f2f2; bool f2f3; bool f2f4; bool f2f5; bool f2f6; uint8_t u2f7, u2f8;   // 0x2f0
    bool f2f9; bool f2fa; uint8_t u2fb;             // 0x2f9
    uint32_t f2fc, f300, f304; Zd f308, f30c;            // 0x2fc
    Ob f310; uint8_t pad311[3];                 // 0x310
    float f314;                 // 0x314
    Zd f318; uint32_t f31c, f320, f324, f328;            // 0x318
    uint32_t u32c, u330;        // 0x32c
    uint32_t f334, f338, f33c;        // 0x334
    uint32_t u340, u344;        // 0x340
    int f348, f34c;             // 0x348
    uint32_t f350, f354, f358, f35c, f360, f364, f368, f36c, f370, f374;   // 0x350
    uint32_t u378, u37c;        // 0x378
    uint32_t f380;                    // 0x380
    bool f384; bool f385; uint8_t u386, u387;       // 0x384
    uint32_t u388;              // 0x388
    uint32_t f38c, f390;              // 0x38c
    bool f394; bool f395; uint8_t u396; bool f397;    // 0x394
    bool f398; bool f399; bool f39a; uint8_t u39b;    // 0x398
    uint32_t f39c, f3a0, f3a4;        // 0x39c
    uint32_t u3a8, u3ac, u3b0, u3b4;            // 0x3a8
    uint32_t f3b8, f3bc, f3c0, f3c4; // 0x3b8
    bool f3c8; bool f3c9; uint8_t u3ca[2];          // 0x3c8
    uint32_t u3cc, u3d0, u3d4, u3d8, u3dc;      // 0x3cc
    bool f3e0; bool f3e1; uint8_t u3e2[2];          // 0x3e0
    uint32_t f3e4;                    // 0x3e4
    uint32_t f3e8;              // 0x3e8
    uint32_t f3ec, f3f0, f3f4, f3f8;  // 0x3ec
    uint32_t f3fc;              // 0x3fc
    uint32_t f400;                    // 0x400
    uint32_t f404;              // 0x404
    uint32_t f408, f40c, f410;        // 0x408
    uint32_t u414, u418;        // 0x414
    uint32_t f41c, f420, f424;        // 0x41c
    uint32_t u428, u42c;        // 0x428
    bool f430; uint8_t pad431[3]; // 0x430
    uint32_t f434, f438, f43c, f440, f444, f448, f44c;   // 0x434
    uint32_t f450;              // 0x450
    RbMap f458;                 // 0x458
    bool f470; uint8_t u471; bool f472; uint8_t pad473;   // 0x470
    float f474;                    // 0x474
    float f478, f47c;           // 0x478
    float f480, f484;              // 0x480
    float f488;                 // 0x488
    uint32_t u48c, u490;        // 0x48c
    uint32_t f494, f498, f49c, f4a0, f4a4;   // 0x494
    uint32_t u4a8;              // 0x4a8
    uint32_t f4ac;              // 0x4ac
    bool f4b0; bool f4b1; bool f4b2; uint8_t u4b3, u4b4; bool f4b5; uint8_t u4b6; bool f4b7; bool f4b8; bool f4b9; uint8_t u4ba[2];   // 0x4b0
    uint32_t f4bc, f4c0, f4c4;        // 0x4bc
    bool f4c8; bool f4c9; uint8_t u4ca[2];          // 0x4c8
    uint32_t f4cc;                    // 0x4cc
    float f4d0;                 // 0x4d0
    uint32_t u4d4;              // 0x4d4
    uint32_t f4d8, f4dc, f4e0;        // 0x4d8
    uint32_t u4e4[(0x508 - 0x4e4) / 4];         // 0x4e4
    uint32_t f508, f50c, f510;        // 0x508
    uint32_t u514, u518;        // 0x514
    uint32_t f51c, f520, f524;        // 0x51c
    uint32_t u528, u52c;        // 0x528
    uint32_t f530, f534, f538;        // 0x530
    uint32_t u53c, u540;        // 0x53c
    uint32_t f544, f548, f54c;        // 0x544
    uint32_t u550, u554;        // 0x550
    uint32_t f558, f55c, f560;        // 0x558
    uint32_t u564, u568;        // 0x564
    uint32_t f56c, f570, f574;        // 0x56c
    uint32_t u578[(0x588 - 0x578) / 4];         // 0x578
    uint32_t f588, f58c, f590;        // 0x588
    uint32_t u594, u598;        // 0x594
    uint32_t f59c;                    // 0x59c
    float f5a0;                 // 0x5a0
    uint32_t u5a4;              // 0x5a4
    Stopwatch mStopwatch;       // 0x5a8
    uint32_t f5c0, f5c4, f5c8, f5cc, f5d0, f5d4, f5d8, f5dc, f5e0, f5e4, f5e8, f5ec, f5f0, f5f4, f5f8;  // 0x5c0
};
}
namespace SP {
typedef char chk_size[(sizeof(cAppModeEditorBase_s0057_ce80) == 0x5fc) ? 1 : -1];
}
// ---- items of slice s0057ce80 end

// ---- items of slice s005816f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern volatile unsigned gRenderStateDirty;           // 0x016fa38c
extern int gRS_Mode;                                  // 0x016f923c
extern void* gRS_Aux;                                 // 0x016f9218
extern float gConstTiny;                              // 0x013f5c88
extern unsigned gDefaultLeglessHeight;                // 0x016f6e34
struct Color {
    float r, g, b, a;
    Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};
struct cViewer_s0058_16f0 {
    __forceinline void Copy(const cViewer_s0058_16f0* src, int a, int b) { ((SP::cViewer*)this)->SP::cViewer::Copy((const SP::cViewer*)src, a != 0, b != 0); }     // 0x007c50b0 (SP::cViewer::Copy)
    __forceinline void SetTarget(int a, int b) { ((SP::cViewer*)this)->SP::cViewer::SetRenderType(a, b); }                    // 0x007c3ce0
    __forceinline void SetRaster(const void* r, int a) { ((SP::cViewer*)this)->SP::cViewer::SetRenderTarget(*(const SP::cRenderTargetRectID*)r, a != 0); }            // 0x007c4be0
    __forceinline void SetClearColor(const Color& c) { ((SP::cViewer*)this)->SP::cViewer::SetClearColor(*(const cSPColorRGBA*)&c); }           // 0x007c3c20
    void Flush(int mode);                            // 0x007c3c50
    __forceinline void SetClearFlags(int f) { ((SP::cViewer*)this)->SP::cViewer::SetDepthRaster((rw::graphics::Raster*)f); }                       // 0x007c3cc0
};
struct DrawCtx {                                      // arg 3 of DrawLayer
    cViewer_s0058_16f0* viewer;
    int a, b, c;
};
struct ILayerDraw {                                   // result of the world's slot 0x13c
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Draw(int a0, int layer, DrawCtx* ctx, int a3);   // +0xc
};
struct IModelWorld_s0058_16f0 {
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
    virtual void s31();
    virtual void s32();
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
    virtual void s45();
    virtual void s46();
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
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual ILayerDraw* GetLayerDraw();               // +0x13c
};
struct IDevA {                                        // FUN_0067dd40() result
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
    virtual bool Query3c();                            // +0x3c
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
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
    virtual void GetPair(int which, int* out, int z);  // +0xa8
};
struct IDevB {                                        // FUN_0067de00() result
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
virtual void s31();
virtual void s32();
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
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
    virtual void GetPair(int* out);                     // +0xd8
};


struct PropList_s0058_16f0 {
    __forceinline char GetDescription(unsigned id) { return (char)((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::BoolProp(id); }                 // 0x006a25a0
};
struct SceneObj {                                     // skin scene object
    int pad0;
    unsigned flags;       // +4
    char pad8[0x44];
    float tint[3];        // +0x4c
    float alpha;          // +0x58 (after tint)
};
struct SkinMgr_s0057_2020 {
    __forceinline SceneObj* GetSceneObject(int which) { return (SceneObj*)((::SP::cSPEditorSkinManager*)this)->GetModel((::SP::cSPEditorSkinManager::eSkinIdentifier)which); }              // 0x004c45d0
};
struct Block_s0058_16f0 {
    char pad0[0x10];
    SceneObj* scene;       // +0x10
    char pad14[0xdc8 - 0x14];
    unsigned flags;        // +0xdc8
};
struct EditorModel_s0058_16f0 {
    void GetTint(float* out, int z);                  // 0x004adca0
    int GetBlockCount();                              // 0x004accf0
    Block_s0058_16f0* GetBlock(int i);                           // 0x004accb0
};
struct PaletteSub { virtual void s0(); virtual void s1(); virtual void s2();
                    virtual void Draw(int a0, int layer, DrawCtx* ctx, int a3); };
struct PaletteCat { char pad0[0x38]; PaletteSub* sub; };
void FUN_00777ae0(unsigned short, void*, char);
__forceinline void __cdecl SetShaderParam(int id, const void* p, int arg) { ::FUN_00777ae0((unsigned short)id, (void*)p, (char)arg); }    // 0x00777ae0
void __cdecl SetRenderState(int state, unsigned value);        // 0x00529350
__forceinline void __cdecl FUN_005720f0(int flag) { ::SetCullBackfaces(flag); }                            // 0x005720f0
struct EditorBaseMain {
    void DrawLayerGif(int a0, int layer, DrawCtx* ctx, int a3);   // 0x005812b0
};
struct EditorLayer {                                   // cILayer subobject of cAppModeEditorBase
    char pad0[0x80];
    IModelWorld_s0058_16f0* mModelWorld;                          // +0x80
    char pad84[4];
    IModelWorld_s0058_16f0* mBackgroundModelWorld;                // +0x88
    char pad8c[8];
    EditorModel_s0058_16f0* mEditorModel;                         // +0x94
    char pad98[0x14c - 0x98];
    SkinMgr_s0057_2020* mSkinManager;                             // +0x14c
    char pad150[0x294 - 0x150];
    unsigned mMinLeglessHeightBits;                    // +0x294
    char pad298[0x2ed - 0x298];
    bool mTintDebug;                                   // +0x2ed
    char pad2ee[0x318 - 0x2ee];
    int mPaintMode;                                    // +0x318
    char pad31c[0x35c - 0x31c];
    PaletteCat* mPaintPaletteUI;                       // +0x35c
    char pad360[0x380 - 0x360];
    bool mSkipFrames;                                  // +0x380
    char pad381[0x394 - 0x381];
    bool mFlag394;                                     // +0x394
    char pad395[0x3ac - 0x395];
    float mF3ac;                                       // +0x3ac
    char pad3b0[0x3c0 - 0x3b0];
    PaletteUI* mPaletteUI;                             // +0x3c0
    char pad3c4[0x3cc - 0x3c4];
    cViewer_s0058_16f0* mViewerA;                                 // +0x3cc
    cViewer_s0058_16f0* mViewerB;                                 // +0x3d0
    char pad3d4[0x3dc - 0x3d4];
    bool mFlag3dc;                                     // +0x3dc
    char pad3dd[0x4a8 - 0x3dd];
    unsigned mCount4a8;                                // +0x4a8

    void DrawLayer(int a0, int layer, DrawCtx* ctx, int a3);
};
static inline unsigned Bit(unsigned v, int n) { return (v >> n) & 1; }
static inline void SetTint(SceneObj* s, const float* v)
{
    s->flags |= 2;
    s->alpha = 1.0f;
    s->tint[0] = v[0];
    s->tint[1] = v[1];
    s->tint[2] = v[2];
}
// ---- items of slice s005816f0 end

// ---- items of slice s00588570 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0058_8570 {
    float x, y, z;
    Vector3_s0058_8570() {}
    Vector3_s0058_8570(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s0058_8570(const Vector3_s0058_8570& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0058_8570& operator=(const Vector3_s0058_8570& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vector3_s0058_8570 operator-(const Vector3_s0058_8570& a, const Vector3_s0058_8570& b)
{
    return Vector3_s0058_8570(a.x - b.x, a.y - b.y, a.z - b.z);
}
extern const Vector3_s0058_8570 kColorWhite;   // 0x0150ce00
namespace EA {
class Stopwatch_s0058_8570 {
public:
    uint32_t mData[6];
    Stopwatch_s0058_8570(int units, bool bStart);   // 0x0093a560
    __forceinline void Restart() { ((EA::Stopwatch*)this)->Stopwatch::Restart(); }                      // 0x00571e80
};  // namespace EA
}
namespace SP {
struct cSPEditorBlock_s0044_f420;
}
namespace SP {
class cSPEditorHandle_s0058_8570;
}
namespace SP {
class cSPEditorHandleDeform_s0058_8570;
}
namespace SP {
class cSPEditorSkin_s0058_8570;
}
namespace SP {
class cSPEditorManipulator_s0058_8570;
}
namespace SP {
class cEditorModel_s0058_8570;
}
namespace SP {
struct BlockPtr {
    cSPEditorBlock_s0044_f420* mpObject;
    BlockPtr() : mpObject(0) {}
    explicit BlockPtr(cSPEditorBlock_s0044_f420* p);              // 0x0061df40 (AddRef = vtbl+4)
    ~BlockPtr();
    BlockPtr& operator=(cSPEditorBlock_s0044_f420* p);             // 0x004b09b0
    BlockPtr& operator=(const BlockPtr& o);             // 0x005766e0
    cSPEditorBlock_s0044_f420* get() const { return mpObject; }
    cSPEditorBlock_s0044_f420* operator->() const { return mpObject; }
    operator cSPEditorBlock_s0044_f420*() const { return mpObject; }
};
}
namespace SP {
struct HandlePtr {
    cSPEditorHandle_s0058_8570* mpObject;
    HandlePtr() : mpObject(0) {}
    ~HandlePtr();
    HandlePtr& operator=(const HandlePtr& o);           // 0x00ac9480 (AddRef = vtbl+0)
    inline void reset();
    cSPEditorHandle_s0058_8570* get() const { return mpObject; }
};
}
namespace SP {
struct SkinPtr {
    cSPEditorSkin_s0058_8570* mpObject;
    SkinPtr(cSPEditorSkin_s0058_8570* const& p);                   // 0x00ac8980 (copy from the raw member)
};
}
namespace SP {
struct ManipulatorPtr {
    cSPEditorManipulator_s0058_8570* mpObject;
    ManipulatorPtr& operator=(cSPEditorManipulator_s0058_8570* p); // 0x00b5f950
    cSPEditorManipulator_s0058_8570* operator->() const { return mpObject; }
    operator cSPEditorManipulator_s0058_8570*() const { return mpObject; }
};
}
namespace SP {
struct cModel_s0058_8570 {
    uint32_t pad0[3];
    Vector3_s0058_8570 mPosition;          // 0x0C
    uint32_t pad18[19];
    uint32_t mHandleKey;        // 0x64
};
}
namespace SP {
class cSPEditorHandle_s0058_8570 {
public:
    virtual int AddRef();                       // 0x00
    virtual int Release();                      // 0x04 0x0051e380
    virtual void v08();
    virtual void v0C();
    virtual uint32_t GetTypeID();               // 0x10
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void SetState(int state, bool b);   // 0x30
    __forceinline cModel_s0058_8570* GetModel() { return (cModel_s0058_8570*)((::HandleStub*)this)->GetModel(); }                         // 0x0047e680
    cSPEditorBlock_s0044_f420* GetRigblock();              // 0x0047e6c0
};
}
namespace SP {
enum {
    kHandleTypeBallConnector_s0058_8570 = 0x050e8e23,
    kHandleTypeDeform        = 0x050a993c,
    kHandleTypeSpineResize   = 0x050a205b,
    kHandleTypeScaleA        = 0x050a510e,
    kHandleTypeScaleB        = 0x050a2ed2,
};
}
namespace SP {
struct cPaintInfo {             // 0x1c bytes
    int mRegion;
    Vector3_s0058_8570 mColor1;
    Vector3_s0058_8570 mColor2;
    cPaintInfo();                               // 0x00440f60
};
}
namespace SP {
struct cPaletteCategoryInfo {
    int mCategoryID;
    uint32_t pad4[6];
};
}
namespace SP {
struct cSPEditorBlock_s0044_f420 {
public:
    virtual void v00();
    virtual int AddRef();                       // 0x04
    virtual int Release();                      // 0x08 0x00451fe0

    uint32_t pad4[17];
    Vector3_s0058_8570 mPosition;                          // 0x48
    uint32_t pad54[186];
    cSPEditorBlock_s0044_f420* mpParent;                   // 0x33C
    uint32_t pad340[40];
    cSPEditorBlock_s0044_f420* mpSymmetricRigblock;        // 0x3E0
    cSPEditorBlock_s0044_f420* mpAsymmetricRigblock;       // 0x3E4
    uint32_t pad3E8[1];
    cSPEditorHandle_s0058_8570* mpBallConnectorHandle;     // 0x3EC
    uint32_t pad3F0[630];
    uint32_t mBooleanAttributes[2];             // 0xDC8 (eastl::bitset<64>)

    bool HasAttribute(int i) const { return ((mBooleanAttributes[i >> 5] >> (i & 31)) & 1) != 0; }

    void SetBooleanAttribute(int attr, bool value);            // 0x00435a10
    void OnChildPicked(cSPEditorBlock_s0044_f420* child);                  // 0x00438a40
    __forceinline bool CanSplit() { return ((::SP::EditorPart*)this)->F_43ca10(); }                                            // 0x0043ca10
    __forceinline void PrepareSplit(int a, int b) { ((::SP::EditorBlock*)this)->SetPartActive((::SP::cSPEditorBlockPart*)a, b != 0); }                            // 0x0043cfc0
    void ApplyPaint(cPaletteCategoryInfo* info, int region);    // 0x00440c40
    bool GetPaintInfo(cPaintInfo* info, int region);            // 0x00440d80
    void ResetLimbPose();                                       // 0x00448d60
    Vector3_s0058_8570 GetModelDefaultMouseOffset();                       // 0x0044b550
    __forceinline void SnapToAsymmetric(int a, int b) { ((::Blk_s0044_bcf0*)this)->Abcf0(a != 0, b != 0); }                        // 0x0044bcf0
    __forceinline void RecursiveFlagB() { ((::mig_0044eea0::D_0044eea0*)this)->FUN_0044eea0(); }                                      // 0x0044eea0
    int GetSymmetryIndex();                                     // 0x0044f220
    cSPEditorBlock_s0044_f420* Split(int mode);                            // 0x0044f420
};
}
namespace SP {
enum {
    kAttrSnapsToBone       = 0,
    kAttrFromPalette       = 3,
    kAttrSpine             = 7,
    kAttrLimb              = 11,
    kAttrNoSymmetricParent = 15,
    kAttrIsTorso           = 31,
    kAttrNoInterpenetrate  = 32 + 9,
    kAttrNoBoneDrag        = 32 + 12,
    kAttrNoSymmetry        = 32 + 25,
};
}
namespace SP {
class cEditorModel_s0058_8570 {
public:
    void BeginPaintChange();                    // 0x004ae250 (called before and after)
    bool IsSymmetryEnabled();                   // 0x004adc40
    void SetLimbsDirty(bool b);                 // 0x004adfc0
};
}
namespace SP {
class cSPEditorPaintTheme_s0058_8570 {
public:
    __forceinline void ReadFromAsset(cEditorModel_s0058_8570* model) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::ExtractFromModel((SP::cSPEditorModel*)model); }    // 0x004b2800
};
}
namespace SP {
class cSPPaletteUI_s0058_8570 {
public:
    void SetPaintInfo(cPaintInfo* info);                   // 0x005ca950
    __forceinline void GetCategoryInfo(cPaletteCategoryInfo* info);      // 0x005cb1b0
};
}
__forceinline void SP::cSPPaletteUI_s0058_8570::GetCategoryInfo(cPaletteCategoryInfo* info) { *(cCategoryInfo*)info = ((SP::XPaletteUI*)this)->SP::XPaletteUI::GetCategoryInfo(); }
namespace SP {
class cEditorLimits_s0058_8570 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0C();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
    virtual void v30();
    virtual bool CanAddBlock(void* blockInfo);            // 0x34
    virtual void OnBlockAdded(cSPEditorBlock_s0044_f420* b, int n);  // 0x38
};
}
namespace SP {
class cEditorPlayMode {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0C();
    virtual bool OnMouseDown(int button, float x, float y, int state);   // 0x10
};
}
namespace SP {
class cSPEditorManipulator_s0058_8570 {
public:
    virtual int AddRef();
    virtual int Release();
virtual void v08();
virtual void v0C();
virtual void v10();
    virtual bool OnMouseDown(int button, float x, float y, int state);  // 0x14
    virtual bool OnMouseUp(int button, float x, float y, int state);    // 0x18
    virtual bool OnMouseMove(float x, float y, int state);              // 0x1C
    virtual void v20();
    virtual void Update(float delta);                                   // 0x24
};
}
namespace SP {
class cSPEditorManipulationLimb : public cSPEditorManipulator_s0058_8570 {            // 0x39c4 bytes
public:
    cSPEditorManipulationLimb();                                         // 0x005ae610
    void Setup(cSPEditorHandle_s0058_8570* handle, cSPEditorBlock_s0044_f420* block, cSPEditorSkin_s0058_8570* skin,
               Vector3_s0058_8570 offset, int mouseState);                          // 0x005ae870
};
}
namespace SP {
class cSPEditorManipulationInterpenetration_s005ad9a0 : public cSPEditorManipulator_s0058_8570 {  // 0x48
public:
    cSPEditorManipulationInterpenetration_s005ad9a0();                             // 0x005ad9a0
    void SetBlock(const BlockPtr& block, Vector3_s0058_8570 offset, bool alt);      // 0x005ad930
};
}
namespace SP {
class cSPEditorManipulationPlanarInterpenetration : public cSPEditorManipulator_s0058_8570 {  // 0x48
public:
    cSPEditorManipulationPlanarInterpenetration();                       // 0x005b4b40
    void SetBlock(const BlockPtr& block, Vector3_s0058_8570 offset, bool alt, bool keep);  // 0x005b4ad0
};
}
namespace SP {
class cSPEditorManipulationTorso : public cSPEditorManipulator_s0058_8570 {         // 0x7c
public:
    cSPEditorManipulationTorso();                                        // 0x005bdca0
    void Setup(cEditorModel_s0058_8570* model, void* skeleton);                     // 0x005bd750
};
}
namespace SP {
class cSPEditorManipulationSkin : public cSPEditorManipulator_s0058_8570 {          // 0x1c
public:
    cSPEditorManipulationSkin();                                         // 0x005ac980
    void Init();                                                         // 0x00c2e4e0
};
}
namespace SP {
class cSPEditorManipulationSpine : public cSPEditorManipulator_s0058_8570 {         // 0x34
public:
    cSPEditorManipulationSpine();                                        // 0x005b7490
    void Init(cSPEditorBlock_s0044_f420* block, Vector3_s0058_8570 offset, void* skeleton);    // 0x005b7460
};
}
namespace SP {
class cSPEditorManipulationBoneSnap : public cSPEditorManipulator_s0058_8570 {      // 0xec
public:
    cSPEditorManipulationBoneSnap();                                     // 0x005b23d0
    void Setup(const BlockPtr& block, Vector3_s0058_8570 offset, SkinPtr skin, bool b);   // 0x005b2180
};
}
namespace SP {
class cSPEditorManipulationBone : public cSPEditorManipulator_s0058_8570 {          // 0x14c
public:
    cSPEditorManipulationBone();                                         // 0x005aac30
    void Setup(const BlockPtr& block, Vector3_s0058_8570 offset, SkinPtr skin,
               bool cellPinning, bool notFromPalette);                   // 0x005aab00
};
}
namespace SP {
class cSPEditorManipulation74 : public cSPEditorManipulator_s0058_8570 {            // 0x74
public:
    cSPEditorManipulation74();                                           // 0x005bc860
    void Setup(const BlockPtr& block, Vector3_s0058_8570 offset);                   // 0x005bc7f0
};
}
namespace SP {
class cSPEditorManipulation8C : public cSPEditorManipulator_s0058_8570 {            // 0x8c
public:
    cSPEditorManipulation8C();                                           // 0x005ba060
    void Setup(cSPEditorBlock_s0044_f420* block, Vector3_s0058_8570 offset, bool b);           // 0x005b9840
};
}
namespace SP {
class cSPEditorManipulationObject40 : public cSPEditorManipulator_s0058_8570 {      // 0x40
public:
    cSPEditorManipulationObject40();                                     // 0x005aa420
    void Set(const BlockPtr& block, Vector3_s0058_8570 offset);                     // 0x005aa3d0
};
}
namespace SP {
class cSPEditorManipulationDeform : public cSPEditorManipulator_s0058_8570 {        // 0x5c
public:
    cSPEditorManipulationDeform();                                       // 0x005ac9f0
    void Setup(cSPEditorHandleDeform_s0058_8570* h, Vector3_s0058_8570 offset, cSPEditorSkin_s0058_8570* skin);  // 0x005accc0
};
}
namespace SP {
class cSPEditorManipulationSpineResize : public cSPEditorManipulator_s0058_8570 {   // 0x90
public:
    cSPEditorManipulationSpineResize();                                  // 0x005b85d0
    void Init(cSPEditorBlock_s0044_f420* block, Vector3_s0058_8570 offset, void* skeleton,
              cSPEditorSkin_s0058_8570* skin, cEditorLimits_s0058_8570* limits);               // 0x005b7a70
};
}
namespace SP {
class cSPEditorManipulationScale : public cSPEditorManipulator_s0058_8570 {         // 0x158
public:
    cSPEditorManipulationScale();                                        // 0x005b53c0
    void Setup(cSPEditorHandle_s0058_8570* h, Vector3_s0058_8570 offset, Vector3_s0058_8570 pickPos);     // 0x005b5110
};
}
namespace SP {
class cMessageManager {
public:
    __forceinline void PostMSG(uint32_t id, void* data) { ((::D_0045ae10*)this)->FUN_0045ae10((int)id, (int)data); }                               // 0x0045ae10
    void MessageSend(uint32_t id, void* data, void* sender, int flags);  // 0x0045ae40
};
}
namespace SP {
__forceinline cMessageManager* MessageManager_s0058_8570() { return (cMessageManager*)::SP::EditorEffects(); }      // 0x00401050
}
namespace SP {
class cViewer_s0058_8570 {
public:
    __forceinline void GetCameraLocationInfo(Vector3_s0058_8570* pos, Vector3_s0058_8570* dir, Vector3_s0058_8570* up, Vector3_s0058_8570* right) { ((const SP::cViewer*)this)->SP::cViewer::GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)dir, (cSPVector3*)up, (cSPVector3*)right); }  // 0x007c3d30
};
}
namespace SP {
class cApp_s0058_8570 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0C();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3C();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4C();
virtual void v50();
virtual void v54();
    virtual cViewer_s0058_8570* GetViewer();       // 0x58
};
}
namespace SP { class cIApp; cIApp* App(); }
namespace SP {
__forceinline cApp_s0058_8570* App_s0058_8570() { return (cApp_s0058_8570*)::SP::App(); }                            // 0x0067dd10
}
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
namespace SP {
__forceinline void* ModelManager_s0058_8570() { return (void*)::SP::ModelManager(); }                   // 0x0067dd80
}
namespace SP {
class cCursorManager_s0058_8570 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0C();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
    virtual void v30();
    virtual void GetCursorPosition(int* x, int* y);   // 0x34
};
}
namespace SP {

}
namespace SP {
namespace EditorUtils {
__forceinline cSPEditorHandle_s0058_8570* GetBoneForHandle(uint32_t* key) { return (cSPEditorHandle_s0058_8570*)::GetBoneForHandle((::IObjV**)key); }                             // 0x004aa030
}
}
namespace SP {
namespace EditorUtils {
__forceinline void SetSymmetricBlocksUIState(cSPEditorBlock_s0044_f420* b, int state, bool torso) { ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)b, state, torso); }     // 0x004a7f30
}
}
namespace SP {
void UpdateSymmetryRec(cSPEditorBlock_s0044_f420* b, int index);                         // 0x0048f790
}
namespace SP {
cSPEditorBlock_s0044_f420* FindBlockForModel(cModel_s0058_8570* model, Vector3_s0058_8570 cameraPos);          // 0x00496bb0
}
namespace SP {
__forceinline cSPEditorBlock_s0044_f420* GetSymmetricPartner(cSPEditorBlock_s0044_f420* b) { return (cSPEditorBlock_s0044_f420*)::SP::EditorUtils::GetLimbRoot((::SP::cSPEditorBlock_s004a_5970*)b); }                       // 0x004a5e10
}
namespace SP {
__forceinline void LinkSelection(cSPEditorBlock_s0044_f420* prev, cSPEditorBlock_s0044_f420* b) { ::SP::EditorUtils::AreInSameLimb((::SP::cSPEditorBlock_s004a_5970*)prev, (::SP::cSPEditorBlock_s004a_5970*)b); }                  // 0x004a60a0
}
namespace SP {
__forceinline bool HasSymmetricPartner(cSPEditorBlock_s0044_f420* b) { return ::SP::EditorUtils::IsLimbConnected((::SP::cSPEditorBlock_s004a_5970*)b); }                                  // 0x004a6120
}
namespace SP {
void UpdateBlockState(cSPEditorBlock_s0044_f420* b, int, int, int, int, int, int, int);  // 0x004a6d20
}
namespace SP {
__forceinline void PlayAudio(uint32_t id) { ::KillSeti((int)id); }                                                  // 0x004a88d0
}
namespace SP {
cSPEditorHandleDeform_s0058_8570* interface_cast_Deform(cSPEditorHandle_s0058_8570* h);             // 0x00572750
}
namespace SP {
struct cPickResult {            // 0x1c bytes, returned by value from Pick
    cSPEditorBlock_s0044_f420* mpBlock;    // 0x00
    cModel_s0058_8570* mpModel;            // 0x04
    Vector3_s0058_8570 mPosition;          // 0x08
    bool mbTorso;               // 0x14
    uint32_t pad18;
    cPickResult() : mpBlock(0), mPosition(0.0f, 0.0f, 0.0f) {}
};
}
namespace SP {
enum { kMouseButtonLeft = 1000, kMouseButtonRight = 1001, kMouseButtonMiddle = 1002 };
}
namespace SP {
class cAppModeEditorBase_s0058_8570 {
public:
    uint32_t pad0[13];
    int mMouseButtonDown;                    // 0x34
    uint32_t pad38[1];
    int mPaintModifierFlags;                 // 0x3C
    uint32_t pad40[10];
    float mIdleTime;                         // 0x68
    uint32_t pad6C[4];
    cEditorPlayMode* mpPlayMode;             // 0x7C
    uint32_t pad80[1];
    void* mpMainModelWorld;                  // 0x84
    uint32_t pad88[4];
    cEditorModel_s0058_8570* mpEditorModel;             // 0x98
    uint32_t pad9C[9];
    int mMouseDownX;                         // 0xC0
    int mMouseDownY;                         // 0xC4
    uint32_t padC8[1];
    BlockPtr mpActivePart;                   // 0xCC
    BlockPtr mpMovingPart;                   // 0xD0
    BlockPtr mpSelectedPart;                 // 0xD4
    BlockPtr mPreviousSelectedBlock;         // 0xD8
    uint32_t padDC[2];
    HandlePtr mpActiveHandle;                // 0xE4
    bool mbMouseIsInSkin;                    // 0xE8
    bool mbTorsoInEffectsMask;               // 0xE9
    uint8_t padEA[10];
    cSPEditorHandle_s0058_8570* mpLastActiveHandle;     // 0xF4
    uint32_t padF8[18];
    bool mbHandleRollover;                   // 0x140
    uint8_t pad141[1];
    bool mbLimitPartCount;                   // 0x142
    bool mbSymmetricLimbs;                   // 0x143
    uint32_t pad144[1];
    ManipulatorPtr mpActiveManipulator;      // 0x148
    void* mpSkeleton;                        // 0x14C
    cSPEditorSkin_s0058_8570* mpEditorSkin;             // 0x150
    uint32_t pad154[83];
    cSPEditorPaintTheme_s0058_8570* mpCurrentPaintTheme; // 0x2A0
    uint8_t pad2A4[13];
    bool mManipulatedBlockFromPalette;       // 0x2B1
    uint8_t pad2B2[2];
    bool mUnselectCurrentBlock;              // 0x2B4
    uint8_t pad2B5[59];
    bool mbCellPinningToRigBlocks;           // 0x2F0
    uint8_t pad2F1[43];
    int mMode;                               // 0x31C
    uint8_t pad320[101];
    bool mbIdleOnModelClick;                 // 0x385
    uint8_t pad386[17];
    bool mbInputDisabled;                    // 0x397
    uint32_t pad398[1];
    cSPEditorBlock_s0044_f420** mPaintTargetsBegin;     // 0x39C (eastl::vector<cSPEditorBlock*>)
    cSPEditorBlock_s0044_f420** mPaintTargetsEnd;       // 0x3A0
    uint32_t pad3A4[3];
    int mHoveredPaintRegion;                 // 0x3B0
    uint32_t pad3B4[4];
    cSPPaletteUI_s0058_8570* mpPaintPaletteUI;          // 0x3C4
    uint32_t pad3C8[27];
    cEditorLimits_s0058_8570* mpEditorLimits;           // 0x434
    uint8_t pad438[58];
    bool mbScaleOnMouseDown;                 // 0x472
    uint8_t pad473[63];
    bool mbPaintDirty;                       // 0x4B2
    uint8_t pad4B3[33];
    bool mbForwardToTorsoTool;               // 0x4D4
    uint8_t pad4D5[299];

    bool OnMouseDown(int button, float x, float y, int mouseState);   // 0x00588570

    __forceinline void ForwardMouseDownToTorsoTool() { ((::SP::cAppModeEditorBase_s0057_18f0*)this)->StopFade(); }                  // 0x005724a0
    __forceinline void ResetIdle() { ((::SP::cAppModeEditorBase_s0057_3520*)this)->UpdateHint(); }                                    // 0x00573970
    __forceinline void* GetBlockToAdd() { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->GetSelectableBlock(); }                               // 0x00573a10
    __forceinline bool IsMousedOverModel(float x, float y) { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->IsMousedOverModel(x, y); }            // 0x00573a60
    __forceinline void SetRolloverBlock(cSPEditorBlock_s0044_f420* b, int n) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)b, n); }     // 0x00573c00
    __forceinline void SetRolloverHandle(cSPEditorHandle_s0058_8570* h, bool b) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetRolloverHandle((::SP::cSPEditorHandle_s0057_3520*)h, b); }  // 0x00573d70
    __forceinline bool IsManipulatorEnabled(uint32_t id) { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->HasId(id); }              // 0x005740e0
    void SetupCameraUI();                                // 0x00575f20
    __forceinline void RemoveTorsoFromEffectsMask();                   // 0x005772b0
    __forceinline void SetTorsoBlock(cSPEditorBlock_s0044_f420* b, bool torso);   // 0x00577580
    __forceinline void SomeLoader();                                   // 0x00577dd0
    cPickResult Pick(float x, float y, int flags);       // 0x0057af00
    __forceinline void TriggerTutorialEvent(int id, int n);            // 0x0057c530
    __forceinline void SetSelectedBlock(cSPEditorBlock_s0044_f420* b, bool b2);   // 0x0057e790
    __forceinline void AddUndoState(int a, int b);                     // 0x00586410
    void ScaleBlock();                                   // 0x00586960

    bool OnPaintModeMouseDown(int button);
};
}
namespace SP {
__forceinline void HandlePtr::reset()
{
    cSPEditorHandle_s0058_8570* p = mpObject;
    if (p) {
        mpObject = 0;
        p->Release();
    }
}
}
namespace SP {
inline HandlePtr::~HandlePtr()
{
    if (mpObject)
        mpObject->Release();
}
}
namespace SP {
inline BlockPtr::~BlockPtr()
{
    if (mpObject)
        mpObject->Release();
}
}
__forceinline void SP::cAppModeEditorBase_s0058_8570::TriggerTutorialEvent(int id, int n) { ((SP::cAppModeEditorBase_s0057_bfb0*)this)->SP::cAppModeEditorBase_s0057_bfb0::SetTrayState(id, n != 0); }
__forceinline void SP::cAppModeEditorBase_s0058_8570::AddUndoState(int a, int b) { ((SP::cAppModeEditorBase_s0058_5d40*)this)->SP::cAppModeEditorBase_s0058_5d40::AddModelToUndoList(a != 0, (SP::cStateRef_s0058_5d40*)b); }

__forceinline bool SP::cAppModeEditorBase_s0058_8570::OnPaintModeMouseDown(int button)
{
    if (!mpActivePart || button != SP::kMouseButtonLeft)
        return false;

    int flags = mPaintModifierFlags;
    if (flags & 0x10) {
        // Pick up the paint under the cursor ("paint like this").
        SP::cPaintInfo info;
        if (!mpActivePart->GetPaintInfo(&info, mHoveredPaintRegion))
            return false;
        if (!mpPaintPaletteUI)
            return false;
        flags = mPaintModifierFlags;
        if (!(flags & 0x40))
            info.mRegion = 0;
        if (!(flags & 0x20)) {
            info.mColor1 = kColorWhite;
            info.mColor2 = kColorWhite;
        }
        mpPaintPaletteUI->SetPaintInfo(&info);
        SP::PlayAudio(0xa7373ab4);
        TriggerTutorialEvent(0x15, 1);
        return false;
    }
    if (!(flags & 1))
        return false;

    SP::cPaletteCategoryInfo info;
    mpPaintPaletteUI->GetCategoryInfo(&info);
    if (!info.mCategoryID)
        return false;

    mpEditorModel->BeginPaintChange();
    int count = (int)(mPaintTargetsEnd - mPaintTargetsBegin);
    for (int i = 0; i < count; ++i)
        mPaintTargetsBegin[i]->ApplyPaint(&info, mHoveredPaintRegion);
    mpEditorModel->BeginPaintChange();
    if (mpCurrentPaintTheme)
        mpCurrentPaintTheme->ReadFromAsset(mpEditorModel);
    mbPaintDirty = true;
    AddUndoState(1, 0);
    SP::PlayAudio(0xd2c7f386);
    RecordEvent4(0x1d6253c0, 0xa1ddfeb0, (float)mHoveredPaintRegion, 0);
    return false;
}
// ---- items of slice s00588570 end

__forceinline void SP::cAppModeEditorBase_s0058_8570::RemoveTorsoFromEffectsMask() { ((SP::cAppModeEditorBase*)this)->SP::cAppModeEditorBase::RemoveTorsoFromEffectsMask(); }
__forceinline void SP::cAppModeEditorBase_s0058_8570::SetTorsoBlock(cSPEditorBlock_s0044_f420* b, bool torso) { ((SP::cAppModeEditorBase_s0057_7130*)this)->SP::cAppModeEditorBase_s0057_7130::SetTorsoBlock(b, torso); }
__forceinline void SP::cAppModeEditorBase_s0058_8570::SomeLoader() { ((SP::cAppModeEditorBase_s0057_7130*)this)->SP::cAppModeEditorBase_s0057_7130::SomeLoader(); }
__forceinline void SP::cAppModeEditorBase_s0058_8570::SetSelectedBlock(cSPEditorBlock_s0044_f420* b, bool b2) { ((cEditorBase*)this)->cEditorBase::SetSelectedBlock((::EditorBlock*)b, b2); }

// @ 0x00588570
bool SP::cAppModeEditorBase_s0058_8570::OnMouseDown(int button, float x, float y, int mouseState)
{
    mIdleTime = 0.0f;
    if (mbInputDisabled)
        return false;
    if (mpActiveManipulator || mMouseButtonDown)
        return true;

    mMouseButtonDown = button;
    if (mbScaleOnMouseDown)
        ScaleBlock();
    if (mbForwardToTorsoTool) {
        ForwardMouseDownToTorsoTool();
        return true;
    }
    ((cCursorManager_s0058_8570*)SP::CursorManager())->GetCursorPosition(&mMouseDownX, &mMouseDownY);

    if (button == kMouseButtonRight || button == kMouseButtonMiddle ||
        (button == kMouseButtonLeft && !mpActivePart && !mpActiveHandle.get() && !mbMouseIsInSkin &&
         mMode != kModePlay && !mpMovingPart)) {
        // Clicked on nothing: drop the selection.
        SetRolloverBlock(0, -1);
        SetRolloverHandle(0, true);
        mUnselectCurrentBlock = true;
        TriggerTutorialEvent(7, 1);
        return false;
    }

    if (!ModelManager_s0058_8570())
        return false;
    if (!mpMainModelWorld)
        return false;

    bool buildMode = false;
    switch (mMode) {
    case kModeBuild:
        buildMode = true;
        break;
    case kModePaint:
        return OnPaintModeMouseDown(button);
    case kModePlay:
        if (button == kMouseButtonLeft)
            mpPlayMode->OnMouseDown(button, x, y, mouseState);
        break;
    default:
        break;
    }

    if (buildMode && mbIdleOnModelClick && button == kMouseButtonLeft && IsMousedOverModel(x, y)) {
        mIdleTime = 0.0f;
        SomeLoader();
        ResetIdle();
    }

    if (buildMode) {
        BlockPtr& moving = mpMovingPart;
        mManipulatedBlockFromPalette = false;
        if (moving && moving->HasAttribute(kAttrFromPalette)) {
            mManipulatedBlockFromPalette = true;
            moving->SetBooleanAttribute(kAttrFromPalette, false);
        }

        if (mbLimitPartCount && !mManipulatedBlockFromPalette) {
            void* blockInfo = GetBlockToAdd();
            if (!blockInfo)
                return false;
            if (!mpEditorLimits->CanAddBlock(blockInfo)) {
                MessageManager_s0058_8570()->PostMSG(0x03f1bf51, 0);
                return false;
            }
        }

        bool pickedTorso = false;
        bool pickedHandle = false;
        bool didSplit = false;
        bool found = false;
        bool dragLimb = false;
        Vector3_s0058_8570 offset(0.0f, 0.0f, 0.0f);
        Vector3_s0058_8570 pickPos(0.0f, 0.0f, 0.0f);
        cSPEditorHandle_s0058_8570* handle = 0;

        bool havePick = false;
        Vector3_s0058_8570 cameraPos, cameraDir, cameraUp, cameraRight;
        App_s0058_8570()->GetViewer()->GetCameraLocationInfo(&cameraPos, &cameraDir, &cameraUp, &cameraRight);
        EA::Stopwatch_s0058_8570 stopwatch(5, false);
        stopwatch.Restart();

        if (mManipulatedBlockFromPalette)
            offset = moving->GetModelDefaultMouseOffset();

        cPickResult pick;
        if (!mManipulatedBlockFromPalette) {
            pick = Pick(x, y, 0);
            pickPos = pick.mPosition;
            pickedTorso = pick.mbTorso;
            if (pick.mpModel) {
                pickedHandle = true;
                handle = EditorUtils::GetBoneForHandle(&pick.mpModel->mHandleKey);
                cModel_s0058_8570* model = handle->GetModel();
                offset = model->mPosition - pick.mPosition;
                if (handle) {
                    if (handle->GetTypeID() == kHandleTypeBallConnector_s0058_8570) {
                        found = true;
                        cSPEditorBlock_s0044_f420* b = FindBlockForModel(handle->GetModel(), cameraPos);
                        if (b)
                            handle = b->mpBallConnectorHandle;
                        moving = b;
                    }
                    if (handle)
                        havePick = true;
                }
            }
        }
        if (!havePick) {
            if (!moving) {
                moving = pick.mpBlock;
                found = true;
            } else {
                pickPos = moving->mPosition;
                found = true;
            }
        }

        if (moving && found) {
            if (mbLimitPartCount && !mManipulatedBlockFromPalette && moving->CanSplit()) {
                // Ctrl-drag copy: split a copy off the clicked part.
                moving->PrepareSplit(0, 1);
                mpEditorLimits->OnBlockAdded(moving, 2);
                cSPEditorBlock_s0044_f420* copy = moving->Split(2);
                if (mpEditorModel->IsSymmetryEnabled() && !moving->HasAttribute(kAttrNoSymmetry)) {
                    int symIndex = -1;
                    int idx = copy->GetSymmetryIndex();
                    if (idx)
                        symIndex = idx;
                    if (HasSymmetricPartner(copy))
                        GetSymmetricPartner(copy);
                    UpdateSymmetryRec(copy, symIndex);
                }
                moving = copy;
                if (moving->mpParent)
                    moving->mpParent->OnChildPicked(moving);
                if (moving->mpBallConnectorHandle)
                    moving->SetBooleanAttribute(12, false);
                mpActiveHandle.reset();
                if (handle && handle->GetTypeID() == kHandleTypeBallConnector_s0058_8570) {
                    handle->SetState(1, false);
                    handle = moving->mpBallConnectorHandle;
                }
                didSplit = true;
                MessageManager_s0058_8570()->MessageSend(0x1fe593bc, 0, moving, 0);
            }

            cSPEditorBlock_s0044_f420* target = moving;
            if (!didSplit && mpEditorModel->IsSymmetryEnabled() && !moving->HasAttribute(kAttrSpine)) {
                cSPEditorBlock_s0044_f420* sym = target;
                if (HasSymmetricPartner(moving)) {
                    sym = GetSymmetricPartner(moving);
                    if (mbSymmetricLimbs && !pickedTorso && moving.get() != sym &&
                        !moving->HasAttribute(kAttrNoSymmetricParent))
                        sym = moving->mpParent;
                }
                if (!moving->HasAttribute(kAttrNoSymmetry) || !sym->HasAttribute(kAttrNoSymmetry)) {
                    target = sym;
                    int symIndex = -1;
                    int idx = moving->GetSymmetryIndex();
                    if (idx)
                        symIndex = idx;
                    if (!mbSymmetricLimbs || sym->mpSymmetricRigblock) {
                        UpdateSymmetryRec(sym, symIndex);
                        cSPEditorBlock_s0044_f420* other = sym->mpSymmetricRigblock;
                        if (other)
                            UpdateSymmetryRec(other, -symIndex);
                    }
                }
            }

            if (mbSymmetricLimbs && !moving->HasAttribute(kAttrSpine)) {
                if (target && !target->HasAttribute(kAttrNoSymmetry)) {
                    target->ResetLimbPose();
                    mpEditorModel->SetLimbsDirty(true);
                }
                if (!target->GetSymmetryIndex() && target->mpAsymmetricRigblock)
                    target->mpAsymmetricRigblock->SnapToAsymmetric(0, 0);
            }
            target->RecursiveFlagB();
            EditorUtils::SetSymmetricBlocksUIState(target, 0, moving->HasAttribute(kAttrIsTorso));
        }

        if (moving) {
            UpdateBlockState(moving, 0, 0, 0, 0, 0, 1, 1);
            if (mManipulatedBlockFromPalette)
                offset = moving->GetModelDefaultMouseOffset();
            else
                offset = moving->mPosition - pickPos;
        }

        if (moving && moving->mpBallConnectorHandle && HasSymmetricPartner(moving))
            dragLimb = true;

        mPreviousSelectedBlock = mpSelectedPart;

        bool deselect = false;
        do {
            if (IsManipulatorEnabled(0x8665f54d) && moving && moving->HasAttribute(kAttrLimb)) {
                if (dragLimb) {
                    LinkSelection(mpSelectedPart, moving);
                    SetTorsoBlock(0, false);
                    SetSelectedBlock(0, true);
                    cSPEditorManipulationLimb* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationLimb();
                    m->Setup(handle, moving, mpEditorSkin, offset, mouseState);
                    mpActiveManipulator = m;
                }
                { deselect = true; break; }
            }
            if (button != kMouseButtonLeft)
                { deselect = true; break; }

            if (mouseState & 1) {   // shift
                SetTorsoBlock(moving, false);
                SetSelectedBlock(0, true);
                cSPEditorBlock_s0044_f420* b = moving;
                if (b) {
                    if (IsManipulatorEnabled(0x6125ee88)) {
                        cSPEditorManipulationInterpenetration_s005ad9a0* m =
                            new("Editor", 0, 0, 0, 0) cSPEditorManipulationInterpenetration_s005ad9a0();
                        m->SetBlock(moving, offset, false);
                        mpActiveManipulator = m;
                        TriggerTutorialEvent(0xf, 1);
                    } else if (b && IsManipulatorEnabled(0xf48ab41c) && !mbLimitPartCount) {
                        cSPEditorManipulationPlanarInterpenetration* m =
                            new("Editor", 0, 0, 0, 0) cSPEditorManipulationPlanarInterpenetration();
                        m->SetBlock(moving, offset, true, false);
                        mpActiveManipulator = m;
                        TriggerTutorialEvent(0x11, 1);
                    }
                }
            }
            if (mpActiveManipulator)
                { deselect = true; break; }

            if ((mouseState & 2) && moving && IsManipulatorEnabled(0x6125ee88)) {   // ctrl
                SetTorsoBlock(moving, false);
                SetSelectedBlock(0, true);
                cSPEditorManipulationInterpenetration_s005ad9a0* m =
                    new("Editor", 0, 0, 0, 0) cSPEditorManipulationInterpenetration_s005ad9a0();
                m->SetBlock(moving, offset, true);
                mpActiveManipulator = m;
                TriggerTutorialEvent(0x10, 1);
            }
            if (mpActiveManipulator)
                { deselect = true; break; }

            if (IsManipulatorEnabled(0x9ed74a02) && !moving && pickedTorso) {
                SetTorsoBlock(0, true);
                SetSelectedBlock(0, true);
                cSPEditorManipulationTorso* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationTorso();
                m->Setup(mpEditorModel, mpSkeleton);
                mpActiveManipulator = m;
                TriggerTutorialEvent(8, 1);
            }

            if (IsManipulatorEnabled(0x2d35af62) &&
                ((!moving && pickedTorso) || (moving && moving->HasAttribute(kAttrSpine)))) {
                SetTorsoBlock(0, true);
                SetSelectedBlock(0, true);
                cSPEditorManipulationSkin* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationSkin();
                m->Init();
                mpActiveManipulator = m;
                break;
            }

            if (!pickedHandle && moving) {
                cSPEditorBlock_s0044_f420* b = moving;
                if (IsManipulatorEnabled(0x5fde642e) && b->HasAttribute(kAttrSpine)) {
                    SetTorsoBlock(0, true);
                    SetSelectedBlock(0, true);
                    cSPEditorManipulationSpine* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationSpine();
                    m->Init(moving, offset, mpSkeleton);
                    mpActiveManipulator = m;
                    TriggerTutorialEvent(10, 1);
                    break;
                }

                SetTorsoBlock(b, false);
                SetSelectedBlock(0, true);
                if (IsManipulatorEnabled(0xa9910288) && moving->HasAttribute(kAttrSnapsToBone) &&
                    !moving->HasAttribute(kAttrNoBoneDrag)) {
                    cSPEditorManipulationBoneSnap* m =
                        new("Editor", 0, 0, 0, 0) cSPEditorManipulationBoneSnap();
                    bool b2;
                    if (!mManipulatedBlockFromPalette && moving->HasAttribute(kAttrNoInterpenetrate))
                        b2 = true;
                    else
                        b2 = false;
                    m->Setup(moving, offset, SkinPtr(mpEditorSkin), b2);
                    mpActiveManipulator = m;
                } else if (IsManipulatorEnabled(0x1b73114c) && moving->HasAttribute(kAttrSnapsToBone)) {
                    SetTorsoBlock(moving, false);
                    SetSelectedBlock(0, true);
                    cSPEditorManipulationBone* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationBone();
                    bool notFromPalette = !mManipulatedBlockFromPalette;
                    m->Setup(moving, offset, SkinPtr(mpEditorSkin), mbCellPinningToRigBlocks, notFromPalette);
                    mpActiveManipulator = m;
                } else if (IsManipulatorEnabled(0x889cdbff)) {
                    SetTorsoBlock(moving, false);
                    SetSelectedBlock(0, true);
                    cSPEditorManipulation74* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulation74();
                    m->Setup(moving, offset);
                    mpActiveManipulator = m;
                } else if (IsManipulatorEnabled(0x67b68e4d)) {
                    SetTorsoBlock(moving, false);
                    SetSelectedBlock(0, true);
                    cSPEditorManipulation8C* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulation8C();
                    m->Setup(moving, offset, mManipulatedBlockFromPalette || didSplit);
                    mpActiveManipulator = m;
                } else if (IsManipulatorEnabled(0xf48ab41c)) {
                    SetTorsoBlock(moving, false);
                    SetSelectedBlock(0, true);
                    cSPEditorManipulationPlanarInterpenetration* m =
                        new("Editor", 0, 0, 0, 0) cSPEditorManipulationPlanarInterpenetration();
                    m->SetBlock(moving, offset, false, mManipulatedBlockFromPalette || didSplit);
                    mpActiveManipulator = m;
                }
                break;
            }

            if (handle && pickedHandle) {
                // A handle (ball connector, deform, scale...) was clicked.
                HandlePtr previous;
                previous = mpActiveHandle;
                mbHandleRollover = false;
                SetRolloverHandle(0, false);
                mpLastActiveHandle = previous.get();
                handle->GetTypeID();
                moving = handle->GetRigblock();

                if (IsManipulatorEnabled(0x8665f54d) && handle->GetTypeID() == kHandleTypeBallConnector_s0058_8570 &&
                    !mManipulatedBlockFromPalette) {
                    SetTorsoBlock(0, false);
                    SetSelectedBlock(0, true);
                    cSPEditorManipulationLimb* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationLimb();
                    m->Setup(handle, 0, mpEditorSkin, offset, mouseState);
                    mpActiveManipulator = m;
                } else if (IsManipulatorEnabled(0xe931544d) &&
                           handle->GetTypeID() == kHandleTypeBallConnector_s0058_8570 &&
                           !mManipulatedBlockFromPalette) {
                    SetTorsoBlock(0, false);
                    cSPEditorBlock_s0044_f420* parent = moving->mpParent;
                    if (parent && parent->HasAttribute(kAttrLimb)) {
                        cSPEditorManipulationObject40* m =
                            new("Editor", 0, 0, 0, 0) cSPEditorManipulationObject40();
                        m->Set(BlockPtr(parent), offset);
                        mpActiveManipulator = m;
                    }
                } else if (IsManipulatorEnabled(0x9f48c094) && handle->GetTypeID() == kHandleTypeDeform) {
                    SetTorsoBlock(moving, false);
                    cSPEditorManipulationDeform* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationDeform();
                    m->Setup(interface_cast_Deform(handle), offset, mpEditorSkin);
                    mpActiveManipulator = m;
                    TriggerTutorialEvent(3, 1);
                } else if (IsManipulatorEnabled(0xbb46d99a) &&
                           handle->GetTypeID() == kHandleTypeSpineResize) {
                    SetTorsoBlock(0, true);
                    cSPEditorManipulationSpineResize* m =
                        new("Editor", 0, 0, 0, 0) cSPEditorManipulationSpineResize();
                    m->Init(moving, offset, mpSkeleton, mpEditorSkin, mpEditorLimits);
                    mpActiveManipulator = m;
                    TriggerTutorialEvent(9, 1);
                } else if (IsManipulatorEnabled(0x855de44d) &&
                           (handle->GetTypeID() == kHandleTypeScaleA ||
                            handle->GetTypeID() == kHandleTypeScaleB)) {
                    if (mpEditorModel->IsSymmetryEnabled()) {
                        UpdateSymmetryRec(moving, -1);
                        if (moving->mpSymmetricRigblock)
                            UpdateSymmetryRec(moving->mpSymmetricRigblock, 1);
                        EditorUtils::SetSymmetricBlocksUIState(moving, 0, false);
                    }
                    SetTorsoBlock(moving, false);
                    cSPEditorManipulationScale* m = new("Editor", 0, 0, 0, 0) cSPEditorManipulationScale();
                    m->Setup(handle, offset, pick.mPosition);
                    mpActiveManipulator = m;
                }
            }
            break;
        } while (0);
        if (deselect && moving)
            SetRolloverBlock(0, -1);
    }

    if (mpMovingPart && HasSymmetricPartner(mpMovingPart))
        GetSymmetricPartner(mpMovingPart);

    if (!mpActiveManipulator) {
        SetTorsoBlock(0, false);
        return false;
    }
    if (mbTorsoInEffectsMask) {
        RemoveTorsoFromEffectsMask();
        mbTorsoInEffectsMask = false;
    }
    bool handled = mpActiveManipulator->OnMouseDown(button, x, y, mouseState);
    if (mManipulatedBlockFromPalette) {
        mpActiveManipulator->OnMouseMove(x, y, mouseState);
        mpActiveManipulator->Update(0.0f);
        return handled;
    }
    SetupCameraUI();
    return handled;
}

// @ 0x00572020
__declspec(noinline) void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value)
{
    EA::Audio::SystemAT* sys = EA::Audio::GetSystemAT();
    if (sys) {
        sys->BeginMessage(0x347536b);
        sys->SetInt(0x3475385, objectId);
        sys->SetInt(0x34753a0, value);
        sys->SendMessage();
    }
}

// @ 0x00572070
__declspec(noinline) void __cdecl SetSoundSymbol(uint32_t objectId, uint32_t symbolId, const char* value)
{
    EA::Audio::SystemAT* sys = EA::Audio::GetSystemAT();
    if (sys && value) {
        sys->BeginMessage(0x347537a);
        sys->SetInt(0x3475385, objectId);
        sys->SetInt(0x34753a7, symbolId);
        sys->SetString(0x34753b0, value, strlen(value) + 1);
        sys->SendMessage();
    }
}

// @ 0x005720f0
__declspec(noinline) void __cdecl SetCullBackfaces(int enable)
{
    g_renderStateDirty |= 0x10000;
    gRS_Mode = enable ? 4 : 8;
}

// @ 0x00572110
uint32_t __cdecl LookupByHash(uint32_t hash)
{
    if (hash <= 0x3d97a8e4) {
        if (hash != 0x3d97a8e4) {
            switch (hash) {
            case 0x2399be55: return g_value7c;
            case 0x24682294: return g_value80;
            default: return g_value78;
            }
        }
        return g_value74;
    }
    switch (hash) {
    case 0x438f6347: return g_value88;
    case 0x476a98c7: return g_value84;
    default: return g_value78;
    }
}

// @ 0x00572160
__declspec(noinline) eastl::bitset<128> cAppModeEditorValidityView::GetDefaultValidity() const
{
    return g_defaultValidity;
}

// @ 0x00572190
eastl::bitset<128> cAppModeEditorValidityView::GetModelValidity() const
{
    return mModelValidity;
}

// @ 0x005721b0
__declspec(noinline) void __stdcall HandleRects(eastl::bitset<128> a, eastl::bitset<128> b)
{
    int r = ClassifyRects(a, b);
    if (r != 0x1c)
        ((::cUIHints*)::SP::HintManager())->TriggerHint(FUN_004f3c40(r));
}

// @ 0x00572220
__declspec(noinline) void __stdcall UpdateAllItems(cItemList* list)
{
    if (list) {
        int i = 0;
        int n = list->GetCount();
        for (; i < n; ++i)
            ((cItem*)((SP::cSPEditorModel*)list)->GetBlock(i))->Update();
    }
}

// @ 0x00572260
namespace SP {
struct cSPUIAssetBrowser_s0064_9f60 { char pad0[0x1c]; bool mbActive; __forceinline void Show(); };  // 0x0064ab20
void cAppModeEditorBase_s0057_18f0::ShowTutorial()
{
    if (((cSPUIAssetBrowser_s0064_9f60*)SporeGuide())->mbActive) {
        ((cSPUIAssetBrowser_s0064_9f60*)SporeGuide())->Show();
        return;
    }
    if (((cSPUIAssetBrowser_s0064_acd0*)AssetBrowser())->CanSporepediaShowSporeGuide()) {
        ((cSPUIAssetBrowser_s0064_acd0*)AssetBrowser())->ShowSporeGuide();
        return;
    }
    if (WindowManager_s0057_18f0()->IsModal())
        return;
    switch (mEditorMode) {
    case 0:
        if (mTutorialPartMode)
            cSPUIAssetBrowser_s0064_acd0::LaunchSporeGuide(mTutorialPartMode);
        break;
    case 1:
        if (mTutorialPaintMode)
            cSPUIAssetBrowser_s0064_acd0::LaunchSporeGuide(mTutorialPaintMode);
        break;
    case 2:
        if (mTutorialPlayMode)
            cSPUIAssetBrowser_s0064_acd0::LaunchSporeGuide(mTutorialPlayMode);
        break;
    }
}
}  // namespace SP
__forceinline void SP::cSPUIAssetBrowser_s0064_9f60::Show() { ((::cSPUIAssetBrowser_s0064_9f60*)this)->::cSPUIAssetBrowser_s0064_9f60::Update(); }

// @ 0x005722f0
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_18f0::InitBrain(uint32_t region)
{
    mCurrentBlockRegion = region;
    if (mbPlaySounds)
        RecordEvent4(0x1d6253c0, 0xac23893f, (float)region, 0);
}
}  // namespace SP

// @ 0x00572330
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_18f0::OnCursor(cCursor* c)
{
    if (c) {
        ((SP::cSPEditorBlock_s004a_c610*)c)->ResetAnimation(0);
        mbCursorSet = true;
        if (mEditorMode == 0) {
            WindowManager_s0057_18f0();
            if (WindowManager_s0057_18f0()->GetMainWindow()->IsVisible(1)) {
                mSavedX = mX;
                mSavedY = mY;
                IFX* fx = FXManager_s0057_18f0();
                if (fx)
                    fx->Fade(0x1012, 1.0f, 0.2f, 1);
                mbFading = true;
            }
        }
    }
}
}  // namespace SP

// @ 0x005723d0
int cEditor::GetEditorConfig()
{
    return mEditorConfig;
}

// Declarations the functions below use (from _at_00570000.cpp).
#define PVCAT2_s5700(a, b) a##b

#define PVCAT_s5700(a, b) PVCAT2_s5700(a, b)

#define PV_s5700 virtual void PVCAT_s5700(pv_, __COUNTER__)();

#define PV2_s5700 PV_s5700 PV_s5700

#define PV4_s5700 PV2_s5700 PV2_s5700

#define PV8_s5700 PV4_s5700 PV4_s5700

#define PV16_s5700 PV8_s5700 PV8_s5700

namespace SP {
struct IGameModes_s00572400 {
    PV2_s5700 PV_s5700
    virtual void Activate(uint32_t id);   // +0x0c
};
}

namespace SP {
struct IGameModeManager_s00572400 {
    PV8_s5700 PV4_s5700 PV2_s5700
    virtual IGameModes_s00572400* GetModes();   // +0x38
};
}

namespace SP {
struct IApp_s00572400 {
    PV16_s5700 PV4_s5700
    virtual IGameModeManager_s00572400* GetModeManager();   // +0x50
};
}

namespace SP { class cIApp; cIApp* App(); }
namespace SP {
__forceinline IApp_s00572400* __cdecl App_s00572400() { return (IApp_s00572400*)::SP::App(); }
}

namespace SP {
// @ 0x00572400
void __cdecl ActivateEditorMode()
{
    App_s00572400()->GetModeManager()->GetModes()->Activate(0x6771a60);
}
}

// @ 0x00572430
namespace SP {
void cAppModeEditorBase_s0057_18f0::PostDone(void* data)
{
    MessageServer()->MessageSend(0x73e46f6, data, 0);
}
}  // namespace SP

// Declarations the functions below use (from _at_00570000.cpp).
namespace SP {
struct cAppModeEditorBase_s00572450 {
    char pad0[0x260];
    uint64_t mRange1;            // +0x260
    uint64_t mRange2;            // +0x268
    uint64_t mRange0;            // +0x270

    void SetRanges(const uint64_t& r0, const uint64_t& r1, const uint64_t& r2);
};
}

namespace SP {
// @ 0x00572450
void cAppModeEditorBase_s00572450::SetRanges(const uint64_t& r0, const uint64_t& r1, const uint64_t& r2)
{
    mRange0 = r0;
    mRange1 = r1;
    mRange2 = r2;
}
}

// @ 0x005724a0
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_18f0::StopFade()
{
    if (mbFading) {
        IFX* fx = FXManager_s0057_18f0();
        if (fx)
            fx->Fade(0x1002, 0.0f, 0.0f, 1);
        mbFading = false;
    }
}
}  // namespace SP

// @ 0x00572520
namespace SP {
bool __cdecl IsSporepediaModal()
{
    if (WindowManager_s0057_18f0()->IsModal() && !((cSPUIAssetBrowser_s0064_acd0*)SP::AssetBrowser())->mbVisible)
        return true;
    return false;
}
}  // namespace SP

// @ 0x00572840
bool __cdecl WriteUint32Value(ISerializer* s, const uint32_t* v)
{
    WriteUint32(s->GetHolder()->GetStream(), *v);
    return true;
}

// @ 0x00572880
__declspec(noinline) bool __cdecl WriteUint32Array6(ISerializer* s, const uint32_t* v)
{
    const int count = 6;
    WriteUint32(s->GetHolder()->GetStream(), count);
    for (int i = 0; i < count; ++i) {
        WriteUint32(s->GetHolder()->GetStream(), *v);
        ++v;
    }
    return true;
}

// @ 0x005728f0
const wchar_t* __cdecl FindLastOf(const wchar_t* pEnd, const wchar_t* pBegin, const wchar_t* p2Begin, const wchar_t* p2End)
{
    for (; pEnd != pBegin; --pEnd) {
        for (const wchar_t* p = p2Begin; p != p2End; ++p) {
            if (pEnd[-1] == *p)
                return pEnd;
        }
    }
    return pBegin;
}

// @ 0x00572930
int __cdecl CompareI16(const wchar_t* a, const wchar_t* b, uint32_t n)
{
    for (; n > 0; ++a, ++b, --n) {
        const wchar_t c1 = ToLower16(*a);
        const wchar_t c2 = ToLower16(*b);
        if (c1 != c2)
            return (c1 < c2) ? -1 : 1;
    }
    return 0;
}

// @ 0x005729b0
__declspec(noinline) VecPair* __cdecl CopyVecPairs(VecPair* first, VecPair* last, VecPair* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}

// @ 0x00572a10
float __cdecl RandomRange(float a, float b)
{
    return RandomRangeInline(a, b);
}

// @ 0x00572a60
float __cdecl RandomSigned(float x)
{
    return RandomRangeInline(-x, x);
}

// @ 0x00572ab0
namespace EA { namespace Messaging {
void HandlerRegistration::Unregister()
{
    if (mpServer) {
        IServer* const server = mpServer;
        mpServer = 0;
        RemoveHandler(server, mpHandler, mpIds, mnCount, mnPriority);
    }
}
}}  // namespace EA::Messaging

// @ 0x00572ae0
namespace Simulator {
cThemeMusicManager::cThemeMusicManager()
: mField08(0), mField0C(0), mField10(0), mbField14(false), mbField15(false),
      mField18(0), mField1C(0), mField20(0), mField24(0), mField28(0)
{
}
}  // namespace Simulator

// @ 0x00572b10
int ComplexityBlock::GetEntryCount()
{
    return mEntries.mpEnd - mEntries.mpBegin;
}

// @ 0x00572b30
__declspec(noinline) float __cdecl GetComplexityFraction(const BlockPtrVector& blocks)
{
    int bake = 0, cost = 0;
    for (int i = 0; i < blocks.size(); ++i) {
        const EntryVector& entries = blocks[i]->mEntries;
        for (int j = 0; j < entries.size(); ++j) {
            bake += blocks[i]->mEntries[j].mBakeCost;
            cost += blocks[i]->mEntries[j].mCost;
        }
    }
    const float fBake = (float)bake * 0.001f;
    const float fCost = (float)cost * 0.0002f;
    return max_alt(fBake, fCost);
}

// @ 0x00572c50
__declspec(noinline) uint32_t __cdecl IDFromName16(const wchar_t* name)
{
    return EA::Hash::FNV1_String16(name, 0x811c9dc5, 1);
}

// @ 0x00572c90
int BlockPtrVector::GetSize()
{
    return mpEnd - mpBegin;
}

// @ 0x00572ca0
const char* __stdcall FUN_00572ca0(int) { return "increases your DNA points\n"; }

// @ 0x00572cb0
const char* __stdcall FUN_00572cb0(int) { return "toggle the background on/off in the editors (use with Ctrl-H for taking screen shots)\n"; }

// @ 0x00572cc0
const char* __stdcall FUN_00572cc0(int) { return "Export the current creature as a collada file (.dae)\n"; }

// @ 0x00572cd0
const char* cEditorLimitsCheat::GetDescription(int mode) const
{
    return mode ? 0 : "[on | off], toggles, disables (on) or re-enables (off) editor complexity limits. Creations that break the limits will not be pollinated!";
}

// @ 0x00572cf0
float __cdecl EditorGroundSampler(cEditorGround* editor, uint32_t unused, const Vector2& pos, Vector3* pNormal)
{
    float height = 0.0f;
    Vector3 normal = kDefaultNormal;
    if (editor) {
        ICollider* collider = editor->mpCollider84;
        if (collider) {
            Vector3 hit;
            CollisionFilter filter;
            Vector3 start(pos.x, pos.y, 500.0f);
            Vector3 end(pos.x, pos.y, -10.0f);
            filter.mMode = 4;
            if (editor->mEditorMode == 2) {
                filter.SetType(((IModelManager*)SP::ModelManager())->GetTypeIndex(0x26f3933, 0));
                float offset = editor->mpPlayMode->GetHeightOffset();
                if (collider->Raycast(&start, &end, 0, &hit, &normal, &filter, 0, 0))
                    height = hit.z + offset;
            } else {
                if (pNormal)
                    *pNormal = kDefaultNormal;
                const uint32_t id = editor->mCreatureId;
                SP::cCreatureStructure* cs = editor->mpCreatureMgr->GetCreatureStructure(id);
                if (cs) {
                    Point3 v = cs->mOffset;
                    return v.z;
                }
                return 0.0f;
            }
        }
        float lengthSquared = normal.y * normal.y;
        lengthSquared += normal.z * normal.z;
        lengthSquared += normal.x * normal.x;
        const Vector3 unit = normal / sqrtf(lengthSquared);
        normal.x = unit.x;
        normal.y = unit.y;
        normal.z = unit.z;
        if (pNormal)
            *pNormal = normal;
    }
    return height;
}

// @ 0x00572f00
float __cdecl EditorGroundHeight(cEditorGround* editor, const Vector2& pos)
{
    float height = 0.0f;
    Vector3 normal = kDefaultNormal;
    if (editor) {
        ICollider* collider = editor->mpCollider8C;
        if (collider) {
            CollisionFilter filter;
            Vector3 start(pos.x, pos.y, 500.0f);
            Vector3 end(pos.x, pos.y, -10.0f);
            float offset = 0.0f;
            filter.mMode = 4;
            if (editor->mEditorMode == 2) {
                filter.SetType(((IModelManager*)SP::ModelManager())->GetTypeIndex(0x223e8e0, 0));
                offset = editor->mpPlayMode->GetHeightOffset();
            }
            Vector3 hit;
            if (collider->Raycast(&start, &end, 0, &hit, &normal, &filter, 0, 0))
                height = hit.z + offset;
        }
    }
    return height;
}

// @ 0x00573050
bool cEditor::IsLimitAllowed()
{
    if (mpLimits)
        return mpLimits->mbAllow;
    return true;
}

// @ 0x00573070
bool cEditor::CanUseModel(const ResourceKeyRec* rec)
{
    const uint32_t modelType = rec->mModelType;
    bool result = false;
    const uint32_t config = RemapTypeId(modelType);
    if (config != (uint32_t)GetEditorConfig()) {
        result = true;
        switch (GetEditorConfig()) {
        case (int)0xa56567f7:
            if (modelType == 0x9ea3031a || modelType == 0x372e2c04 || modelType == 0xccc35c46 ||
                modelType == 0x65672ade || modelType == 0x4178b8e8)
                result = false;
            break;
        case (int)0x9adf00a9:
            if (modelType == 0x9ea3031a || modelType == 0x372e2c04 || modelType == 0xccc35c46)
                result = false;
            break;
        case (int)0xbc1041e6:
            if (modelType == 0x7d433fad || modelType == 0xf670aa43 || modelType == 0x9ad7d4aa ||
                modelType == 0xbc1041e6)
                result = false;
            break;
        case (int)0xc15695da:
            if (modelType == 0x8f963dcb || modelType == 0x2a5147a9 || modelType == 0x1f2a25b6 ||
                modelType == 0xc15695da)
                result = false;
            break;
        case (int)0xe46c381e:
        case (int)0xfd4902bd:
            if (modelType == 0x9ea3031a && HasProperty(rec, 0xe46c381e, 0))
                result = false;
            break;
        case 0x2090a11b:
            if (modelType == 0x441cd3e6 || modelType == 0x1a4e0708 || modelType == 0x449c040f ||
                modelType == 0x2090a11b)
                result = false;
            break;
        case 0x156276d1:
            if (modelType == 0x9ea3031a || modelType == 0x372e2c04)
                result = false;
            break;
        case 0x37e82da1:
            if (modelType == 0x9ea3031a || modelType == 0x372e2c04 || modelType == 0xccc35c46 ||
                modelType == 0x65672ade)
                result = false;
            break;
        }
    }
    bool bypass = false;
    if (mpLimits && mpLimits->mbCheckLimits && ((cPropertyList_s0057_2580*)SP::sAppProperties)->GetBool(0x677d3ea) && IsKeyDown(0x10, 0x3ff)) {
        const uint32_t group = rec->mGroupC;
        bool same = (group == mGroup);
        if (mGroup == 0x476a98c7 && group == 0x24682294)
            same = true;
        else if (mGroup == 0x24682294 && group == 0x476a98c7)
            same = true;
        if (!mbLimitsDisabled && same)
            bypass = true;
    }
    if (bypass || !result) {
        if (IsSpecialKey(&mpModel->mKey) || IsSpecialKey(&rec->mKey8))
            result = true;
        else
            result = false;
    }
    return result;
}

// @ 0x005732f0
void cEditor::ReleaseRefs()
{
    if (mpRef308) {
        IRelease* p = mpRef308;
        mpRef308 = 0;
        p->Release();
    }
    if (mpRef30C) {
        IRelease* p = mpRef30C;
        mpRef30C = 0;
        p->Release();
    }
}

// @ 0x00573330
__declspec(noinline) void cEditor::HideCreature()
{
    if (mpModel && !FUN_4a0ac0((cSPEditorModel_s0049_fbd0*)mpModel) && mpCreatureMgr) {
        if (((cCreature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->GetCreature(mCreatureId))) {
            SP::cSPEditorAnimatedCreatureManager_s0057_2580* mgr = mpCreatureMgr;
            ((cCreature_s00a0_4a90*)mgr->GetCreature(mCreatureId))->SetVisible(0);
        }
    }
}

// @ 0x00573390
__declspec(noinline) void cEditor::ShowCreature()
{
    if (mpCreatureMgr) {
        if (((cCreature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->GetCreature(mCreatureId))) {
            SP::cSPEditorAnimatedCreatureManager_s0057_2580* mgr = mpCreatureMgr;
            ((cCreature_s00a0_4a90*)mgr->GetCreature(mCreatureId))->SetVisible(1);
        }
    }
}

// @ 0x005733d0
void cEditor::UpdateCursor()
{
    const uint32_t current = ((cCursorMgr_s0080_13c0*)((cCursorMgr*)SP::CursorManager()))->GetCursor();
    if (current == 0x1001 || (current > 0x1011 && current <= 0x101a))
        return;
    uint32_t cursor;
    if (!((cPaletteUI_s005d_c450*)mpPalette)->IsActive())
        cursor = 0x1003;
    else if (((IWindowManager*)SP::WindowManager())->IsModal())
        cursor = 0x1002;
    else if (mStateFlags & 0x10)
        cursor = 0x1010;
    else if (mStateFlags & 1)
        cursor = 0x100f;
    else if (mpUndo && ((SP::cSPEditorSkinManager*)mpUndo)->IsSkinPaintRunning())
        cursor = 0x1024;
    else
        cursor = 0x1002;
    if (cursor != current)
        ((cSPUICursorManager*)((cCursorMgr*)SP::CursorManager()))->SetLocalCursor(cursor);
    mbFading = false;
}

// @ 0x00573480
void cEditor::SetSymmetryMode(int mode)
{
    if (mpSymmetry && mpSymmetry->IsReady()) {
        if (mpPalette && mode != mSymmetryMode)
            mSymmetryMode = mode;
        switch (mode) {
        case 0:
            ((cUIHints*)UIManager_s0057_2580())->TriggerHint(0x2671afcc);
            mStateFlags += 0x60;
            break;
        case 1:
            ((cUIHints*)UIManager_s0057_2580())->TriggerHint(0x7f4de3ba);
            mStateFlags = (mStateFlags & ~0x40) + 0x20;
            break;
        case 2:
            ((cUIHints*)UIManager_s0057_2580())->TriggerHint(0x33c35a06);
            mStateFlags = (mStateFlags & ~0x20) + 0x40;
            break;
        }
    }
}

// @ 0x00573520
namespace SP {
void cAppModeEditorBase_s0057_3520::ShowBlockAbilities(cEditorBlock* block)
{
    if (block && mpOwner && !block->mFlags.Get(7) && !block->mFlags.Get(11) && !block->mFlags.Get(1) &&
        block->CanShowAbilities()) {
        cSPEditorVehicleAbilities::Key key;
        mActiveBlock.mpObject->GetKey(&key, -1, 0);
        mpOwner->SetKey(&key);
        cSPUIPropertyLayout* layout = ((cPropertyLayoutMgr*)SP::SwatchManager())->GetLayout();
        if (layout) {
            IObject* abilities = new("Editor", 0, 0, 0, 0) cSPEditorVehicleAbilities(key, mpModel->mType, 0x14880158, 0, 1);
            if (abilities)
                abilities->AddRef();
            layout->Setup(&key, abilities, mpOwner, mLayoutFlags, 0, 1);
            ((SP::cSPPaletteItemRollover_s005e_cf80*)layout)->AddBox(2);
            RectF area = WindowManager_s0057_3520()->GetMainWindow()->GetArea();
            cEditorBlock* active = mActiveBlock.mpObject;
            BoundingBox tmp;
            const BoundingBox& bbox = active->GetBBox(&tmp, 0, 0, 0);
            const Vector3& hi = bbox.mMax;
            Vector3 center = (hi + bbox.mMin) * 0.5f;
            float screenX, screenY;
            ProjectToScreen(center, screenX, screenY);
            ((::cSPUIPropertyLayout*)layout)->SetPositionAndOffset(screenX, screenY, (area.mRight - area.mLeft) * 0.025f, (area.mBottom - area.mTop) * 0.0f);
            if (abilities)
                abilities->Release();
        }
    } else {
        cSPUIPropertyLayout* layout = ((cPropertyLayoutMgr*)SP::SwatchManager())->GetLayout();
        if (layout)
            ((SP::cSPPaletteItemRollover_s005e_cf80*)layout)->ResetRollover();
    }
}
}  // namespace SP

// @ 0x00573780
namespace SP {
void cAppModeEditorBase_s0057_3520::SetModelLocked(bool locked)
{
    if (locked != mbModelLocked) {
        mbModelLocked = locked;
        if (mpModel)
            mpModel->SetLocked(locked);
        if (!mpSkinManager && mpPartsPalette) {
            mpPartsPalette->Refresh(0, 1);
            mpPartsPalette->Update();
        }
    }
}
}  // namespace SP

// @ 0x005737d0
namespace SP {
bool cAppModeEditorBase_s0057_3520::OnMouseMove(float x, float y, uint32_t state)
{
    if (mbInputLocked)
        return false;
    mMouseX = x;
    mMouseY = y;
    mMouseState = state;
    mbMouseMoved = true;
    if (mbSkipMouseMove) {
        mbSkipMouseMove = false;
        return true;
    }
    if (mEditorMode == 2 && (state & 0x38)) {
        mpPlayMode->OnMouseMove(x, y, state);
        return false;
    }
    if (mMouseButton == 0x3e9 || mMouseButton == 0x3ea || (mMouseButton == 0x3e8 && !mpSkinManager)) {
        if (fabs(x - mMouseDownX) > 3.0f || fabs(y - mMouseDownY) > 3.0f)
            mbClickCandidate = false;
        return false;
    }
    switch (mEditorMode) {
    case 0:
        if (mpSkinManager) {
            bool result = mpSkinManager->OnMouseMove(x, y, state);
            mBlockRefD0 = mpSkinManager->GetBlock();
            mpModel->SetDirty(1);
            return result;
        }
        break;
    case 2:
        mpPlayMode->OnMouseMove(x, y, state);
        return true;
    }
    return true;
}
}  // namespace SP

// @ 0x00573950
namespace SP {
__declspec(noinline) bool cAppModeEditorBase_s0057_3520::IsOverLimit()
{
    if (mpLimits)
        return mpLimits->mbOverLimit;
    return false;
}
}  // namespace SP

// @ 0x00573970
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_3520::UpdateHint()
{
    if (mbCursorSet && mHintTimer == 0.0f) {
        EditorAnimatedEventInfo* msg = new("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo();
        if (msg)
            msg->AddRef();
        msg->MessagePost(0x6581b78e, 0, 0, 0, 0, 0.0f, 0, -1, 1.0f);
        mHintTimer = 250.0f;
        if (msg)
            msg->Release();
    }
}
}  // namespace SP

// @ 0x00573a10
namespace SP {
__declspec(noinline) cEditorBlock* cAppModeEditorBase_s0057_3520::GetSelectableBlock()
{
    cEditorBlock* b = mActiveBlock.mpObject;
    if (!b) {
        cEditorBlock* r = mpRolloverHandle ? mpRolloverHandle->GetBlock() : 0;
        if (!r)
            return 0;
        if (r->mpHandle != mpRolloverHandle)
            return 0;
        b = r;
    }
    return b->mFlags.Get(7) ? 0 : b;
}
}  // namespace SP

// @ 0x00573a60
namespace SP {
__declspec(noinline) bool cAppModeEditorBase_s0057_3520::IsMousedOverModel(float x, float y)
{
    Vector3 nearPt, farPt;
    ((SP::cViewer*)((IApp*)App())->GetViewer())->GetWorldLineFromScreenCoords(x, y, (cSPVector3*)&nearPt, (cSPVector3*)&farPt);
    cUndo* undo = mpUndo;
    bool hit = false;
    if (undo) {
        Vector3 dir = farPt - nearPt;
        Vector3 hitPos, hitNormal;
        hit = undo->Raycast(1, nearPt, dir / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z + 1e-8f), &hitPos, &hitNormal, 0, 1);
    }
    if (!hit) {
        IModelManager* models = (IModelManager*)ModelManager();
        CollisionFilter filter;
        filter.mMode = 4;
        filter.mbFlag = true;
        filter.SetType(models->GetTypeIndex(0x9138fd8d, 0));
        if (!mpCollider->Raycast(&nearPt, &farPt, 0, 0, 0, &filter, 0, 0))
            return false;
    }
    return true;
}
}  // namespace SP

// @ 0x00573c00
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_3520::SetActiveBlock(cEditorBlock* block, int handle)
{
    cEditorBlock* const old = mActiveBlock.mpObject;
    if (block != old || (block && handle != mActiveHandle)) {
        mActiveHandle = handle;
        mLastHandle = handle;
        if (old != block) {
            if (old) {
                const bool differs = !IsSameAssembly(block, old);
                if (mpRolloverHandle && differs)
                    IsSameAssembly(mpRolloverHandle->GetBlock(), mActiveBlock.mpObject);
                ((SP::cSPEditorBlock_s0043_a460*)mActiveBlock.mpObject)->F830(0);
            }
            if (!block) {
                if (mActiveBlock.mpObject->mFlags.Get(3))
                    mActiveBlock.mpObject->OnDeselect();
                if (mActiveBlock.mpObject) {
                    cEditorBlock* p = mActiveBlock.mpObject;
                    mActiveBlock.mpObject = 0;
                    p->Release();
                }
                if (mpHint)
                    ((cSellBackRollover*)mpHint)->HideWin();
            } else if (!block->mFlags.Get(1)) {
                mActiveBlock = block;
                if (!FUN_4a2060((Block2*)block) && mpHint)
                    ((cSellBackRollover*)mpHint)->HideWin();
                bool activate;
                if (mEditorMode == 1)
                    activate = mpSymmetry && mpSymmetry->IsReady();
                else
                    activate = !mActiveBlock.mpObject->mFlags.Get(11) || !mActiveBlock.mpObject->mFlags.Get(10);
                if (activate) {
                    PlayEditorEvent(0xbb58117e);
                    ((SP::cSPEditorBlock_s0043_a460*)mActiveBlock.mpObject)->F830(1);
                }
            }
            if (mEditorMode == 0 && (mStateFlags & 0x100))
                ShowBlockAbilities(mActiveBlock.mpObject);
        }
    }
    mbHasActiveBlock = mActiveBlock.mpObject != 0;
}
}  // namespace SP

// @ 0x00573d70
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_3520::SetRolloverHandle(cSPEditorHandle_s0057_3520* handle, int unused)
{
    if (!handle && !mbHandleSnap)
        mbHandleSnap = true;
    if (handle == mpRolloverHandle && (!mpRolloverHandle || !((cSPEditorHandle_s0047_ec20*)mpRolloverHandle)->GetHandleState()))
        return;
    if (mpPendingHandle && mpPendingHandle != handle) {
        if (!mbHandleSnap)
            mbHandleSnap = true;
        mpPendingHandle = 0;
    }
    if (mpRolloverHandle == handle)
        return;
    if (handle) {
        cEditorBlock* b = handle->GetBlock();
        if (b && b->mFlags.Get(11))
            mbHandleSnap = false;
    }
    if (mpRolloverHandle) {
        mpRolloverHandle->SetState(3, 1);
        if (mbDeformActive) {
            if (mpRolloverHandle) {
                cSPEditorHandle_s0057_3520* deform = mpRolloverHandle->Cast(0x50a993c);
                if (deform && deform->GetBlock()) {
                    cEditorBlock* b = deform->GetBlock();
                    ((SP::cSPEditorBlock_s004a_c610*)b)->F_43e7e0(((SP::EditorPart*)b)->F_43c3d0((SP::cSPEditorHandleDeform_s0043_bbc0*)((SP::cSPEditorHandleDeform_s0043_bbc0*)((SP::cSPEditorHandleDeform_s0043_bbc0*)deform))), 1);
                }
            }
            mbDeformActive = false;
        }
    }
    cSPEditorHandle_s0057_3520* const old = mpRolloverHandle;
    if (handle != old) {
        if (handle)
            handle->AddRef();
        mpRolloverHandle = handle;
        if (old)
            old->Release();
    }
    if (mpRolloverHandle) {
        cSPUISpace::RecordEvent2(0xd2cfe2ad, this);
        SetActiveBlock(0, -1);
        mpRolloverHandle->SetState(0, 1);
        if (mpRolloverHandle->GetType() == 0x50a993c && mbHandleSnap) {
            cSPEditorHandleDeform_s0057_3520* deform = interface_cast_deform((EA::AutoRefCount<cSPEditorHandle_s0057_3520>*)&mpRolloverHandle);
            cEditorBlock* deformBlock = deform->GetBlock();
            cSPEditorHandle_s0057_3520* rollover = mpRolloverHandle;
            ((SP::cSPEditorBlock_s004a_c610*)rollover->GetBlock())->F_43e760(((SP::EditorPart*)deformBlock)->F_43c3d0((SP::cSPEditorHandleDeform_s0043_bbc0*)((SP::cSPEditorHandleDeform_s0043_bbc0*)((SP::cSPEditorHandleDeform_s0043_bbc0*)deform))));
            mbDeformActive = true;
        }
    } else {
        PostSoundMessage(this, 0);
    }
}
}  // namespace SP

// @ 0x00573f20
namespace SP {
void cAppModeEditorBase_s0057_3520::SetAsset(uint32_t key)
{
    if (key) {
        IRefCount* asset = (IRefCount*)((cAssetMgr*)::SP::EditorEffects())->Find(key, 1);
        if (asset) {
            asset->AddRef();
            mbHasAsset = 1;
            asset->Release();
            return;
        }
    }
    mbHasAsset = 0;
}
}  // namespace SP

// @ 0x00573f70
namespace SP {
void cAppModeEditorBase_s0057_3520::SetPaletteVisible(bool visible)
{
    if (mpPalette->IsActive() != visible) {
        mpPalette->SetVisible(visible);
        mpPalette->Refresh(visible, 1);
    }
    ((::cUIHints*)UIManager_s0057_3520())->SetEnabled(visible, 1);
}
}  // namespace SP

// @ 0x00573fb0
namespace SP {
void cAppModeEditorBase_s0057_3520::OnEnter()
{
    if (((IAppModeCheck*)SP::Pollen::AuthManager())->IsActive())
        return;
    mRegistration.Register(MessageServer(), this, kEditorMessageIds, 1);
    PostModelChanged(mpModel);
    SetPaletteVisible(false);
    ((EA::Stopwatch*)&mStopwatch)->Restart();
}
}  // namespace SP

// @ 0x00574080
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_3520::GetState(cEditorState* state)
{
    if (state) {
        state->mOwnerId = mpOwner->GetId(0);
        state->mEditorMode = mEditorMode;
        state->mRolloverId = (mpRolloverInfo && !mbHideRollover) ? mpRolloverInfo->mId : 0;
        state->mbFlagA = mbFlag4B2;
        state->mbFlagB = mbFlag4B3;
    }
}
}  // namespace SP

// @ 0x005740e0
namespace SP {
__declspec(noinline) bool cAppModeEditorBase_s0057_3520::HasId(uint32_t id)
{ uint32_t* end = mIdsEnd; return find_u(mIdsBegin, end, id) != end; }
}  // namespace SP

// @ 0x00574110
namespace SP {
void cAppModeEditorBase_s0057_3520::EmitEmotion(uint32_t type, int param, float scale, float bonus)
{
    const int count = mEffectsEnd - mEffectsBegin;
    const int special = ((EA::Random::RandomLinearCongruential*)&sMathRandom_s0057_3520)->RandomUint32Uniform(count - 1);
    float bigSize = 0.0f;
    uint32_t lastType = 0xffffffff;
    const uint32_t requestedType = type;
    for (int i = 0; i < count; ++i) {
        EditorAnimatedEventInfo* msg = new("Editor", 0, 0, 0, 0) EditorAnimatedEventInfo();
        if (msg)
            msg->AddRef();
        float size;
        if (count >= 3 && i == special) {
            size = RandomRangeClamped(4.0f, 5.5f);
            bigSize = size;
        } else
            size = RandomRangeClamped(1.75f, 2.3f);
        switch (type) {
        case 0x43773b7b:
        case 0x6035c10:
        case 0x22b31636:
        case 0x622c20c4:
        case 0xe646113d:
        case 0xe7782027:
            size += 0.5f;
            break;
        case 0x4878ee8:
            size += bonus;
            break;
        }
        if (requestedType == 0x70842ef6) {
            do {
                switch (((EA::Random::RandomLinearCongruential*)&sMathRandom_s0057_3520)->RandomUint32Uniform(6)) {
                case 0: type = 0x70842ef6; break;
                case 1: type = 0x6820bfd9; break;
                case 2: type = 0xeef6cd0; break;
                case 3: type = 0x4f21fc3b; break;
                case 4: type = 0xb3a731ca; break;
                case 5: type = 0xf10ff9fd; break;
                }
            } while (type == lastType);
            lastType = type;
        }
        if (type == 0x8b2f58fe) {
            mEffectsBegin[i].mbScaleA = true;
            mEffectsBegin[i].mScale = size;
        } else if (type == 0x5c4d694c) {
            mEffectsBegin[i].mbScaleB = true;
            mEffectsBegin[i].mScale = size;
        } else
            msg->MessagePost(type, 0, 0, mEffectsBegin[i].mId, 1, size, 0, param, scale);
        mEffectsBegin[i].mDelay = 0.0f;
        mEffectsBegin[i].mSize = size;
        mEffectsBegin[i].mBaseSize = size;
        if (count >= 3)
            mEffectsBegin[i].mSize = bigSize;
        float* __restrict sizePtr = &mEffectsBegin[i].mSize;
        *sizePtr += RandomRangeClamped(1.0f, 4.0f);
        mEffectsBegin[i].mbActive = true;
        if (msg)
            msg->Release();
    }
}
}  // namespace SP

// @ 0x00574460
namespace SP {
__declspec(noinline) bool cAppModeEditorBase_s0057_3520::HasEffect(uint32_t id)
{
    const int count = mEffectsEnd - mEffectsBegin;
    int i = 0;
    if (count > 0) {
        _ReadWriteBarrier();
        EffectEntry* p = mEffectsBegin;
        do {
            if (p->mId == id)
                return true;
            ++i;
            ++p;
        } while (i < count);
    }
    return false;
}
}  // namespace SP

// @ 0x005744b0
__declspec(noinline) void SP::LaunchModeOps::ShowBudgetWindows(int keepClosed)
{
    ((::cSwarmManager*)SP::EditorEffects())->Stop(0x3f1eaf1);
    ((::cSwarmManager*)SP::EditorEffects())->Stop(0x3f1eaf3);
    if (mPanel && mPanel->IsActive()) {
        if (((cWindowManager*)SP::EditorEffects())->IsWindowOpen(0x3f1eaf3) == 0)
            ((cWindowManager*)SP::EditorEffects())->OpenWindow(0x3f1eaf3, 1);
        else
            ((::cSwarmManager*)SP::EditorEffects())->Start(0x3f1eaf3);
    }
    if (keepClosed == 0) {
        if (((cWindowManager*)SP::EditorEffects())->IsWindowOpen(0x3f1eaf1) == 0)
            ((cWindowManager*)SP::EditorEffects())->OpenWindow(0x3f1eaf1, 1);
        else
            ((::cSwarmManager*)SP::EditorEffects())->Start(0x3f1eaf1);
    }
}

// @ 0x00574570
int SP::LaunchModeOps::GetLaunchSelectedIndex()
{
    if (mLaunchData)
        return mLaunchData->mSelectedIndex;
    return -1;
}

// @ 0x00574590
__declspec(noinline) void* SP::LaunchModeOps::GetCurrentCameraContext()
{
    SP::cCameraList* cams = mApp->GetCameraManager()->GetCameras();
    if (cams)
        return cams->GetCamera(0x29da727);
    return 0;
}

// @ 0x005745c0
float SP::LaunchModeOps::GetBudgetFraction()
{
    // Local names matter: /O2 frame slots for address-taken locals follow a name hash.
    if (mEditorSaveModel) {
        bool isCreature = !SP::sAppProperties->BoolProp(0x677d3ea);
        int blocks, legs, colors, bones;
        float cost;
        mEditorSaveModel->GetComplexity(&blocks, &legs, &colors, &cost, &bones);

        float blockFrac = 0.0f, limbFrac = 0.0f, paintFrac = 0.0f, costFrac = 0.0f;
        float boneFrac = 0.0f;
        if (isCreature) {
            if (mBlockLimit != -1 && (mBudgetFlags & 1))
                blockFrac = (float)blocks / (float)mBlockLimit;
            if (mLimbLimit != -1 && (mBudgetFlags & 2))
                limbFrac = (float)legs / (float)mLimbLimit;
        }
        if (mPaintLimit != -1 && (mBudgetFlags & 4))
            paintFrac = (float)colors / (float)mPaintLimit;
        if (isCreature && mCostLimit > 0.0f && (mBudgetFlags & 8))
            costFrac = cost / mCostLimit;
        if (mBoneLimit != -1)
            boneFrac = (float)bones / (float)mBoneLimit;

        if (mBudget) {
            if (isCreature) {
                if (mBlockLimit != -1)
                    mBudget->SetRemaining(1, mBlockLimit - blocks);
                if (mLimbLimit != -1)
                    mBudget->SetRemaining(2, mLimbLimit - legs);
            }
            if (mPaintLimit != -1)
                mBudget->SetRemaining(3, mPaintLimit - colors);
            if (isCreature && mCostLimit > 0.0f)
                mBudget->SetRemaining(4, SseFloorToInt(mCostLimit - cost));
            if (mBoneLimit != -1)
                mBudget->SetRemaining(5, mBoneLimit - bones);
        }

        float fracs[4] = { blockFrac, limbFrac, paintFrac, costFrac };
        float m = eastl::max(eastl::max(eastl::max(fracs[0], fracs[1]), fracs[2]), fracs[3]);
        return eastl::max(m, boneFrac);
    }
    return 0.0f;
}

// @ 0x00574850
__declspec(noinline) void SP::LaunchModeOps::PurchaseBlock(D_0043f4d0* block)
{
    if (!block)
        return;
    if (block->mPrice > 0) {
        Property_s0057_27b0* prop;
        if (mCurrentConfigProperties)
            mCurrentConfigProperties->GetProperty(0xb3a88b0b, prop);
        uint32_t instance = 0;
        if (SP::GetPropertyAsKeyInstance(mCurrentConfigProperties, 0xd3a86350, &instance)) {
            Vector3 pos, dir;
            ((const SP::cViewer*)SP::App_s0057_44b0()->GetViewer())->GetCameraLocationInfo((cSPVector3*)&pos, (cSPVector3*)&dir, 0, 0);
            Vector3 a, b;
            ((SP::cViewer*)SP::App_s0057_44b0()->GetViewer())->GetWorldRayFromCursor((cSPVector3*)((cSPVector3*)&a), (cSPVector3*)((cSPVector3*)&b));
        }
    }
    mBudget->PurchaseBlock(block, 0);
}

// @ 0x00574900
__declspec(noinline) ResourceKey SP::LaunchModeOps::GetRandomBackground()
{
    int count = 0;
    ResourceKey* keys = 0;
    SP::cPropertyList_s0057_44b0* props = mCurrentConfigProperties;
    if (SP::GetPropertyArrayKey(props, 0x503d2f60, &count, &keys) && count > 0) {
        mRandomBackground = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(count);
        return keys[mRandomBackground];
    }
    return ResourceKey();
}

// @ 0x00574990
__declspec(noinline) ResourceKey SP::LaunchModeOps::GetNextBackground()
{
    int count = 0;
    ResourceKey* keys = 0;
    SP::cPropertyList_s0057_44b0* props = mCurrentConfigProperties;
    if (SP::GetPropertyArrayKey(props, 0x503d2f60, &count, &keys) && count > 0) {
        mRandomBackground = (mRandomBackground + 1) % count;
        return keys[mRandomBackground];
    }
    return ResourceKey();
}

// @ 0x00574a20
int SP::LaunchModeOps::FlushFactory(cSPEditorResourceFactory_s0057_44b0* factory)
{
    if (!factory)
        factory = mSaveLoadFactory;
    if (factory)
        return factory->Flush(true);
    return 0;
}

// @ 0x00574a50
SP::cILayer* SP::cAppModeEditorBase::AsLayer()
{
    return (SP::cILayer*)mEditorSaveModel.mpObject;
}

struct EditorBaseLifetime {
    void Destroy();  // 0x00579e20 (cAppModeEditorBase destructor)
    EditorBaseLifetime* ScalarDeletingDestructor(unsigned int flags);
};

// @ 0x00574a60
void SP::LaunchModeOps::SwitchToPlayModeCamera()
{
    float a, b, c;
    Vector3 v;
    SP::cCameraList* cams = SP::App_s0057_44b0()->GetCameraManager()->GetCameras();
    cams->GetCameraValues(&a, &b, &c, &v);
    SP::App_s0057_44b0()->GetCameraManager()->SetActiveCameraID(0x3d437f9);
    SP::cCreatureCameraBase_s0062_4fb0* cam = SP::App_s0057_44b0()->GetCameraManager()->GetCameras()->GetCamera(0x6771a60);
    if (cam) {
        SP::cSPEditorAnimatedCreatureManager_s0057_44b0* mgr = mAnimCreatureManager;
        ((SP::cCreatureCameraBase*)cam)->InitCreatureData((SP::cAnimatingCreature*)(((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mgr)->GetCreature((unsigned int)mShadowViewer)));
        cam->SetInitialCameraValues(a, b, c, v);
        cam->SetHeightCallback((void*)(void (__cdecl*)(void*))&EditorGroundHeight, this);
    }
}

// @ 0x00574b40
int SP::LaunchModeOps::ScoreCreatureForZCorp()
{
    struct H {
        static __forceinline void F2(SP::D_0043f4d0* b, uint32_t id, float& value, float defaultValue)
        {
            cPropertyList_s0057_44b0* list = b->mpPropList;
            value = defaultValue;
            Property_s0057_27b0* prop;
            if (list && list->GetProperty(id, prop) && prop->mnType == 0xd)
                value = *prop->GetValueFloat();
        }
    };
    int count = mEditorSaveModel->GetBlockCount();
    float minScore = 100.0f;
    float scale = SP::GetPropertyFloat(mCurrentConfigProperties, 0x542ed1b, 1.0f);
    BoundingBox_s0057_44b0 box;
    mEditorSaveModel->GetBoundingBox(&box, 0);
    float dx = box.upper.x - box.lower.x;
    _ReadWriteBarrier();
    float dy = box.upper.y - box.lower.y;
    float dz = box.upper.z - box.lower.z;
    float size = dx;
    if (dy > dx)
        size = dy;
    if (dz > size)
        size = dz;
    float sizeScale = 2.0f / size;
    float scaledSize = sizeScale / scale;
    for (int i = 0; i < count; i++) {
        float score;
        if (mEditorSaveModel->GetBlock(i)->IsFlagSet(7)) {
            score = SP::GetPaintScore(mEditorSaveModel->GetBlock(i)) * scaledSize;
        } else if (mEditorSaveModel->GetBlock(i)->IsFlagSet(11)) {
            ((SP::cSPEditorBlock_s004a_c610*)mEditorSaveModel->GetBlock(i))->F_43f250();
            score = mEditorSaveModel->GetBlock(i)->GetPartScaleFactor() * scaledSize;
        } else {
            H::F2(mEditorSaveModel->GetBlock(i), 0xfba614, score, 1.0f);
            score = mEditorSaveModel->GetBlock(i)->mCost / score * sizeScale;
        }
        if (score < minScore)
            minScore = score;
    }
    int result = (int)(minScore * 100.0f);
    if (result > 255)
        result = 255;
    return result;
}

// @ 0x00574d60
int SP::LaunchModeOps::CanPublish()
{
    if (mUnk4b0 && (mUnk4b7 || !EditorUtils::GetCreatorType(&mEditorSaveModel->mKey)))
        return 1;
    return 0;
}

// @ 0x00574da0
__declspec(noinline) void SP::LaunchModeOps::SetupThumbnailModelWorld(cIModelWorld_s0057_44b0* world, bool isAnimated)
{    SP::cModelManager_s0057_44b0* mm = SP::ModelManager_s0057_44b0();
    eastl::bitset<64> include;
    eastl::bitset<64> exclude;
    if (mIsCreatureEditor) {
        if (isAnimated)
            include.set(mm->GetModelGroup(0x509991e7, 0));
        else
            include.set(mm->GetModelGroup(0x509991e6, 0));
        exclude.set(mm->GetModelGroup(0xfe39de0, 0));
        exclude.set(mm->GetModelGroup(0x26f3933, 0));
    } else {
        include.set(mm->GetModelGroup(0x9138fd8d, 0));
        include.set(mm->GetModelGroup(0x4fe3913, 0));
        include.set(mm->GetModelGroup(0xfeb8df2, 0));
        exclude.set(mm->GetModelGroup(0xfe39de0, 0));
    }
    world->SetModelGroups(&include, &exclude, 4);
    void** vtbl = *(void***)world;
    void* lighting = ((void* (__thiscall*)(cIModelWorld_s0057_44b0*, int, int, int))vtbl[0x51])(world, 0, 4, 1);
    ((void (__thiscall*)(cIModelWorld_s0057_44b0*, void*))vtbl[0x50])(world, lighting);}

// @ 0x00574f30
void SP::LaunchModeOps::UpdateModelSounds(float deltaTime)
{
    uint32_t soundId = 0;
    float maxValue = 0.0f;
    bool isPlayMode = mEditorMode == 2;
    if (isPlayMode && mEditorSaveModel) {
        int count = mEditorSaveModel->GetBlockCount();
        for (int i = 0; i < count; i++) {
            SP::D_0043f4d0* block = mEditorSaveModel->GetBlock(i);
            if (block->mSoundData) {
                // the manager and the block's key are read before the call is built (named locals: retail loads both
                // ids and the manager's vtable before the first push)
                SP::cPropertyListManager* mgr = SP::PropManager();
                uint32_t groupID = block->mGroupID;
                uint32_t instanceID = block->mInstanceID;
                SP::cPropertyList_s0057_44b0* list = mgr->GetPropertyList(instanceID, groupID);
                if (list) {
                    Property_s0057_27b0* soundProp = 0;
                    Property_s0057_27b0* scaleProp = 0;
                    if (list->GetPropertyAlloc(0x46d0560, soundProp) && list->GetPropertyAlloc(0x46d0572, scaleProp)) {
                        float value = block->mCost / (block->mMaxScale - block->mMinScale) * *scaleProp->GetFloatValue();
                        if (value > maxValue) {
                            soundId = *soundProp->GetUInt32Value();
                            maxValue = value;
                        }
                    }
                }
            }
        }
    }

    uint32_t instance = mCurrentInstanceId;
    if (instance && (!isPlayMode || soundId != mCurrentSoundId)) {
        EA::Audio::IAudioSystem* audio = EA::Audio::GetSystemAT_s0057_44b0();
        if (audio) {
            audio->BeginMessage(0x347536b);
            audio->AddParam(0x3475385, instance);
            audio->AddParam(0x34753a0, 0);
            audio->SendMessage();
        }
        mCurrentInstanceId = 0;
        mCurrentSoundId = 0;
    }
    if (mCurrentInstanceId == 0 && soundId) {
        EA::Audio::IAudioSystem* audio = EA::Audio::GetSystemAT_s0057_44b0();
        uint32_t inst = audio ? audio->CreateInstance() : 0;
        mCurrentInstanceId = inst;
        mCurrentSoundId = soundId;
        Start3dSoundByName_00571f80(soundId, inst, 0.0f, 0.0f, 0.0f);
    }
}

// @ 0x00575120
void SP::LaunchModeOps::ExitEditorUI()
{
    mLocal.Close();
    if (mHandler[0]) {
        uint32_t h = mHandler[0];
        mHandler[0] = 0;
        EA::Messaging::RemoveHandler(h, mHandler[1], mHandler[2], mHandler[3], mHandler[4]);
    }
    if (mUI->GetMode() != 1) {
        mUI->SetModeEnabled(1);
        mUI->Refresh(1, 1);
    }
    ((::cUIHints*)SP::GameViewA())->SetEnabled(1, 1);
}

// @ 0x005751b0
__declspec(noinline) void SP::LaunchModeOps::SetupGameViewLayers()
{
    static cDefaultLayerHandler sHandler;
    SP::CursorManager_0067caf0()->AddLayer(kLayerKeyA, 0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
    SP::CursorManager_0067caf0()->AddLayer(kLayerKeyB, &sHandler, 0, -1.0f, -1.0f, 0.0f, 0, 0);
}

// @ 0x00575270
void SP::cAppModeEditorBase_s0057_5270::SetEconomyValue()
{
    EProperty_s0057_5270* e;
    ((cDirectPropList*)SP::sAppProperties)->GetDescription(0x677d3ea);
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x9187aee3, &e) && e->type == 9)
        Ref<int>(this, 0x2dc) = *e->GetIntExt();
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x47c1d1b, &e) && e->type == 9)
        Ref<int>(this, 0x2e0) = *e->GetIntExt();
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x4dbc51f, &e) && e->type == 9)
        Ref<int>(this, 0x2e4) = *e->GetIntExt();
    Ref<float>(this, 0x2ec) = 0.0f;
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x66f72ae, &e) && e->type == 0xd)
        Ref<float>(this, 0x2ec) = *e->GetFloatExt();
    Ref<int>(this, 0x2e8) = -1;
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x684a675, &e) && e->type == 9)
        Ref<int>(this, 0x2e8) = *e->GetIntExt();
    if (Ref<int>(this, 0x2dc) == 0)
        Ref<int>(this, 0x2dc) = -1;
    if (Ref<int>(this, 0x2e0) == 0)
        Ref<int>(this, 0x2e0) = -1;
    if (Ref<int>(this, 0x2e4) == 0)
        Ref<int>(this, 0x2e4) = -1;
    int v = Value<int>(this, 0x2dc);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(1, v);
    else Field<IEconTarget>(this, 0x434)->Set(1, 0x7fffffff);
    v = Value<int>(this, 0x2e0);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(2, v);
    else Field<IEconTarget>(this, 0x434)->Set(2, 0x7fffffff);
    v = Value<int>(this, 0x2e4);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(3, v);
    else Field<IEconTarget>(this, 0x434)->Set(3, 0x7fffffff);
    float f = Value<float>(this, 0x2ec);
    if (f > 0.0f)
        Field<IEconTarget>(this, 0x434)->Set(4, SseFloorToInt(Value<float>(this, 0x2ec)));
    else
        Field<IEconTarget>(this, 0x434)->Set(4, 0x7fffffff);
    v = Value<int>(this, 0x2e8);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(5, v);
    else Field<IEconTarget>(this, 0x434)->Set(5, 0x7fffffff);
}

// @ 0x005754c0
__declspec(noinline) void SP::cAppModeEditorBase_s0057_5270::ResetEconomy()
{
    IEconTarget* target = Field<IEconTarget>(this, 0x434);
    EProperty_s0057_5270* p = Field<IEPropMap>(this, 0x24)->Get(0xb1b76a19);
    target->Set(0, *p->GetIntInline());
    SetEconomyValue();
}

// @ 0x00575790
void SP::cAppModeEditorBase_s0057_5270::DoSomePaletteThing()
{
    cPartsPalette_s0057_5270* p = Field<cPartsPalette_s0057_5270>(this, 0xd4);
    if (p)
        p->Reset(0, 1);
}

// @ 0x005757b0
void SP::cAppModeEditorBase_s0057_5270::StopSomething()
{
    if (Field<cPartsPalette_s0057_5270>(this, 0xd4)) {
        Field<cPartsPalette_s0057_5270>(this, 0xd4)->SomeA();
        Field<cPartsPalette_s0057_5270>(this, 0xd4)->SomeB();
    }
    if (Value<char>(this, 0x4d4) != 0) {
        void* fx = FXManager();
        if (fx) {
            // fx->Fade(0x1002, 0.0f, 0.0f, 1)
            typedef void (__thiscall *FadeFn)(void*, uint32_t, float, float, int);
            FadeFn f = *(FadeFn*)(*(void***)fx + 7);
            f(fx, 0x1002, 0.0f, 0.0f, 1);
        }
        ByteRef(this, 0x4d4) = 0;
    }
}

// @ 0x00575810
bool SP::cAppModeEditorBase_s0057_5270::TestCondition(uint32_t id)
{
    if (id == 0x29930bb7)
        return true;
    if (id == 0xb7b7acea)
        return ::ConfigManager()->Query(0x4ea96cb) != 0;
    cEffectsWorld* world = Field<cEffectsWorld>(this, 0x90);
    int mode = -1;
    if (world)
        mode = world->mMode;
    if (id == 0x32d61d9f)
        return mode == 0xdfad9f51;
    if (id == 0xaa9b2bd0)
        return mode == 0x9ea3031a;
    if (id == 0x7579b23b)
        return mode == 0xdfad9f51 || mode == 0x9ea3031a;
    if (id == 0xbb107abd) {
        switch (mode) {
        case 0x1a4e0708: case 0xbc1041e6: case 0x8f963dcb: case 0x98e03c0d: case 0x9ad7d4aa:
        case 0xc0b74287: case 0xc15695da: case 0xf670aa43: case 0x441cd3e6: case 0x1f2a25b6:
        case 0x2090a11b: case 0x2a5147a9: case 0x449c040f: case 0x7d433fad:
            return true;
        }
        return false;
    }
    if (id == 0x5caf038c) {
        switch (mode) {
        case 0x1a4e0708: case 0xbc1041e6: case 0x99e92f05: case 0x8f963dcb: case 0x98e03c0d:
        case 0x9ad7d4aa: case 0xc15695da: case 0xbdd15f3d: case 0xc0b74287: case 0xf670aa43:
        case 0x449c040f: case 0x2a5147a9: case 0x1f2a25b6: case 0x2090a11b: case 0x441cd3e6:
        case 0x72c49181: case 0x47c10953: case 0x4e3f7777: case 0x7d433fad:
            return true;
        }
        return false;
    }
    if (id == 0xeef0ea70)
        return Value<int>(this, 0x314) == 0;
    if (id == 0x724eb5a)
        return Value<int>(this, 0x314) == 1;
    if (id == 0xe3e13884)
        return Value<int>(this, 0x314) == 2;
    if (id == 0xb801a2e9) {
        int state = Value<int>(this, 0x314);
        return state == 0 || state == 1;
    }
    if (id == 0x2ad85c42) {
        if (Value<int>(this, 0x314) != 1)
            return false;
        return Field<cSPPaletteUI_s005c_a070>(this, 0x3bc)->IsPaintByNumber();
    }
    if (id == 0x8c8e374f) {
        cSPPlayMode_s0057_5270* pm = Field<cSPPlayMode_s0057_5270>(this, 0x74);
        if (!pm || !pm->mpUI)
            return false;
        return ((SP::cSPPlayModeUI*)pm->mpUI)->IsUIGroupEnabled(0x3e831e4);
    }
    if (id == 0xbb8adf33) {
        cSPPlayMode_s0057_5270* pm = Field<cSPPlayMode_s0057_5270>(this, 0x74);
        if (!pm || !pm->mpUI)
            return false;
        return !((SP::cSPPlayModeUI*)pm->mpUI)->IsUIGroupEnabled(0x3e831e4);
    }
    if (id == 0x1b31085a) {
        cSPPlayMode_s0057_5270* pm = Field<cSPPlayMode_s0057_5270>(this, 0x74);
        if (!pm || !pm->mpUI)
            return false;
        return ((SP::cSPPlayModeUI*)pm->mpUI)->IsUIGroupEnabled(0x445ea18);
    }
    if (id == 0x014d1e0f) return Field<cDevFlags>(this, 0x4d0)->f[0x00];
    if (id == 0x161221ce) return Field<cDevFlags>(this, 0x4d0)->f[0x01];
    if (id == 0x2430a336) return Field<cDevFlags>(this, 0x4d0)->f[0x02];
    if (id == 0x6048fb3d) return Field<cDevFlags>(this, 0x4d0)->f[0x03];
    if (id == 0x0b4ca6a9) return Field<cDevFlags>(this, 0x4d0)->f[0x04];
    if (id == 0xf69266e2) return Field<cDevFlags>(this, 0x4d0)->f[0x05];
    if (id == 0x9b2b681c) return Field<cDevFlags>(this, 0x4d0)->f[0x06];
    if (id == 0x6d7524f9) return Field<cDevFlags>(this, 0x4d0)->f[0x07];
    if (id == 0x7fed6bf3) return Field<cDevFlags>(this, 0x4d0)->f[0x08];
    if (id == 0x7a0819fb) return Field<cDevFlags>(this, 0x4d0)->f[0x0a];
    if (id == 0xfb1889ca) return Field<cDevFlags>(this, 0x4d0)->f[0x09];
    if (id == 0x60a3fd04) return Field<cDevFlags>(this, 0x4d0)->f[0x0b];
    if (id == 0x4ade2e01) return Field<cDevFlags>(this, 0x4d0)->f[0x0d];
    if (id == 0xde0b3ea5) return Field<cDevFlags>(this, 0x4d0)->f[0x0e];
    if (id == 0xb10dafec) return Field<cDevFlags>(this, 0x4d0)->f[0x0f];
    if (id == 0x017d4661) return Field<cDevFlags>(this, 0x4d0)->f[0x10];
    if (id == 0xd0092be3) return Field<cDevFlags>(this, 0x4d0)->f[0x11];
    if (id == 0x1c06bc61) return Field<cDevFlags>(this, 0x4d0)->f[0x13];
    if (id == 0xe433bdff) return Field<cDevFlags>(this, 0x4d0)->f[0x14];
    if (id == 0xfd0e3743) return Field<cDevFlags>(this, 0x4d0)->f[0x15];
    if (id == 0xf4e08da8) return Field<cDevFlags>(this, 0x4d0)->f[0x16];
    if (id == 0xf15525c4) return Field<cDevFlags>(this, 0x4d0)->f[0x17];
    if (id == 0xf7d20932) return Field<cDevFlags>(this, 0x4d0)->f[0x18];
    if (id == 0x23f2b3a5) return Field<cDevFlags>(this, 0x4d0)->f[0x19];
    if (id == 0xeca69bad) return Field<cDevFlags>(this, 0x4d0)->f[0x1a];
    if (id == 0x7069b614) return Field<cDevFlags>(this, 0x4d0)->f[0x1b];
    if (id == 0xf665cf0c) return Field<cDevFlags>(this, 0x4d0)->f[0x1c];
    if (id == 0x33b98f05) return Field<cDevFlags>(this, 0x4d0)->f[0x1d];
    if (id == 0x6e1efa9d) return Field<cDevFlags>(this, 0x4d0)->f[0x1e];
    if (id == 0x51b1fcf8) return Field<cDevFlags>(this, 0x4d0)->f[0x1f];
    if (id == 0x10378cc2) return Field<cDevFlags>(this, 0x4d0)->f[0x20];
    if (id == 0xb6ce8f75) return Field<cDevFlags>(this, 0x4d0)->f[0x21];
    if (id == 0x1fadf1ce) return Value<int>(this, 0x4e4) >= 2;
    if (id == 0x3929810f) return Value<int>(this, 0x4e4) >= 3;
    if (id == 0xe6bc4398) return Value<int>(this, 0x4e4) >= 4;
    if (id == 0x0417cce9) return Value<int>(this, 0x4e4) >= 5;
    if (id == 0x9040ba0a) return Value<int>(this, 0x4e4) >= 6;
    if (id == 0x2546df79) {
        cDevFlags* flags = Field<cDevFlags>(this, 0x4d0);
        return flags->f[9] || flags->f[0xa] || flags->f[0xc];
    }
    if (id == 0x83bf2549) {
        IEditorEntries* entries = Field<IEditorEntries>(this, 0x42c);
        if (!entries)
            return false;
        return entries->Query(0) < 0;
    }
    return false;
}

// @ 0x00575e20
void SP::cAppModeEditorBase_s0057_5270::GetSomething1(int arg)
{
    if (Value<int>(this, 0x1d0) == Value<int>(this, 0x1d4)) {
        void* p = Field<void>(this, 0x1c0);
        if (p == 0 || Value<char>(p, 0x35) == 0) {
            Field<VObj>(this, 0x8c)->slot0(arg);
        }
    }
}

// The getter is the cISPEditorNameProvider override at full object +0xc.
// These views keep its retail fields relative to the complete editor object.
namespace SP {
struct EditorNameLaunchView_s00575e50 {
    unsigned char pad0[0x35];
    bool mUseAlternateName;
    unsigned char pad36[0x40 - 0x36];
    eastl::string16 mAlternateName;
};
class cAppModeEditorNameView_s00575e50
    : public cIAppMode, public cILayer, public cIHintProcessor,
      public cISPEditorNameProvider, public EA::Messaging::IHandlerRC,
      public EA::RefCountVTemplate<int> {
public:
    uint32_t pad1c[(0x98 - 0x1c) / 4];
    EA::AutoRefCount<cSPEditorModel> mEditorSaveModel;
    uint32_t pad9c[(0x1cc - 0x9c) / 4];
    EA::AutoRefCount<EditorNameLaunchView_s00575e50> mLaunchData;
    uint32_t pad1d0[(0x1dc - 0x1d0) / 4];
    eastl::string16 mOriginalName;

    virtual const wchar_t* GetName() const;
};
}

// @ 0x00575e50
const wchar_t* SP::cAppModeEditorNameView_s00575e50::GetName() const
{
    if (mOriginalName.empty()) {
        const EditorNameLaunchView_s00575e50* launch = mLaunchData;
        if (launch && launch->mUseAlternateName)
            return launch->mAlternateName.c_str();
        return mEditorSaveModel->GetName();
    }
    return mOriginalName.c_str();
}

// @ 0x00576650
#include <intrin.h>
void NoOp();  // 0x00c2e4e0
struct cAtomicRefObject {
    char pad0[8];
    volatile long mRefCount;
    void AddRef() { _InterlockedIncrement((long*)&mRefCount); }
    void Release()
    {
        _InterlockedDecrement((long*)&mRefCount);
        if (_InterlockedExchangeAdd((long*)&mRefCount, 0) < 1)
            _InterlockedIncrement((long*)&mRefCount);  // last reference: the object is pooled, not freed
        else
            _InterlockedExchangeAdd((long*)&mRefCount, 0);
    }
};
struct cAtomicRefPtr {
    cAtomicRefObject* mpObject;
    cAtomicRefPtr& operator=(cAtomicRefObject* p);
};
__declspec(noinline) cAtomicRefPtr& cAtomicRefPtr::operator=(cAtomicRefObject* p)
{
    cAtomicRefObject* old = mpObject;
    if (p != old) {
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}

// @ 0x005767f0
void WriteBoolVector(cSerializer* s, const BoolVector& v)
{
    uint32_t count = (uint32_t)(v.mpEnd - v.mpBegin);
    EA::IO::WriteUint32(s->GetProvider()->GetStream(), &count, 1, 0);
    for (const uint8_t* it = v.mpBegin; it != v.mpEnd; ++it) {
        bool b = *it != 0;
        EA::IO::WriteBool8(s->GetProvider()->GetStream(), &b, 1);
    }
    s->EndBlock();
}

// @ 0x00576880
__declspec(noinline) bool ReadIntArray6(cSerializer* s, int32_t* values)
{
    int32_t count;
    EA::IO::IStream_s0057_6140* st = s->GetProvider()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)st, &count, 1, 0);
    int n = eastl::min(count, 6);
    int32_t* p = values;
    for (int i = 0; i < n; i++, p++) {
        st = s->GetProvider()->GetStream();
        EA::IO::ReadInt32((EA::IO::IStream*)st, p, 1, 0);
    }
    return true;
}

// @ 0x00576900
cEditorSnapshot& cEditorSnapshot::operator=(const cEditorSnapshot& x)
{
    Copy(x);
    return *this;
}

// @ 0x00576970
template <> int eastl::basic_string_s0057_6140<wchar_t>::compare(const wchar_t* pBegin1, const wchar_t* pEnd1, const wchar_t* pBegin2, const wchar_t* pEnd2)
{
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int cmp = CompareI16(pBegin1, pBegin2, (size_t)eastl::min(n1, n2));
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
}

// @ 0x005769d0
extern "C" void uninitialized_fill_n_ref(EA::AutoRefCount_s0057_6140<IRefCounted>* dest, size_t n, const EA::AutoRefCount_s0057_6140<IRefCounted>& value) throw(...)
{
    EA::AutoRefCount_s0057_6140<IRefCounted>* cur = dest;
    for (; n > 0; --n, ++cur)
        ::new(cur) EA::AutoRefCount_s0057_6140<IRefCounted>(value);
}

// @ 0x00576a10
cEditorSnapshot* uninitialized_copy_snapshot(const cEditorSnapshot* first, const cEditorSnapshot* last, cEditorSnapshot* dest)
{
    for (; first != last; ++first, ++dest)
        ::new(dest) cEditorSnapshot(*first);
    return dest;
}

// @ 0x00576ab0
__declspec(noinline) cSPVector3* __cdecl ColorToVector3(cSPVector3* out, uint32_t color)
{
    out->x = (float)((color >> 16) & 0xff) * (1.0f / 255.0f);
    out->y = (float)((color >> 8) & 0xff) * (1.0f / 255.0f);
    out->z = (float)(color & 0xff) * (1.0f / 255.0f);
    return out;
}

// @ 0x00576b00
extern "C" Matrix3 RotationMatrix(const Vector3& axis, float angle) throw(...)
{
    Matrix3 m;
    return MakeRotation(m, axis, angle);
}

// @ 0x00576b40
BoundingBox_s0057_6140::BoundingBox_s0057_6140()
{
    lower = Vector3(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    upper = Vector3(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
}

// @ 0x00576bb0
void cEditorBudgetCheat::ParseLine(const EA::ArgScript::Line& line)
{
    if (this)
        AddRef();
    size_t numArgs;
    line.MainArguments(&numArgs, 0, 0x7fffffff);
    SP::cAppModeEditorBase_s0057_6140* editor = mpEditor;
    if (editor->mbActive)
        editor->mBudget->AddDNA(0, 150);
    Release();
}

// @ 0x00576c10
void cEditorAddDNACheat::Execute(const EA::ArgScript::Line& line)
{
    if (this)
        AddRef();
    size_t numArgs;
    line.MainArguments(&numArgs, 0, 0x7fffffff);
    mpEditor->AddDNA();
    Release();
}

// @ 0x00576c50
bool SP::cAppModeEditorBase_s0057_6140::Shutdown()
{
    if (mbActive)
        Deactivate();
    ((SP::cCheatManager*)SP::CheatManager())->RemoveCheat("addDNA");
    ((SP::cCheatManager*)SP::CheatManager())->RemoveCheat("toggleeditorbackground");
    ((SP::cCheatManager*)SP::CheatManager())->RemoveCheat("colladaexport");
    mApp = 0;

    SP::cMessageServer* server = SP::MessageServer_s0057_6140();
    if (server) {
        if (mHandler[0]) {
            uint32_t h = mHandler[0];
            mHandler[0] = 0;
            EA::Messaging::RemoveHandler(h, mHandler[1], mHandler[2], mHandler[3], mHandler[4]);
        }
        server->RemoveListener(&mMessageListener, 0x29d57f4, -9999);
        server->RemoveListener(&mMessageListener, 0x3fc3f13, -9999);
        server->RemoveListener(&mMessageListener, 0x62628f0, -9999);
    }
    FUN_00563de0();
    FUN_00563de0();

    if (mEditorSaveModel.mpObject) {
        ((SP::cSPEditorModel*)SaveModel())->Clear();
        mEditorSaveModel = 0;
    }
    if (mEditorModel) {
        ((SP::cSPEditorModel*)mEditorModel)->Clear();
        mEditorSaveModel = 0;
    }
    mPedestalModel = 0;
    mTestEnvironmentModel = 0;
    mBackgroundModel = 0;

    if (mSaveModelWorld) {
        IReleasable* p = mSaveModelWorld;
        mSaveModelWorld = 0;
        p->Release();
    }
    if (mModelWorld) {
        IReleasable* p = mModelWorld;
        mModelWorld = 0;
        p->Release();
    }
    if (mBackgroundModelWorld) {
        IReleasable* p = mBackgroundModelWorld;
        mBackgroundModelWorld = 0;
        p->Release();
    }
    SP::ModelManager_s0057_6140()->ReleaseModels(0xe4c6e4);
    SP::ModelManager_s0057_6140()->ReleaseModels(0x21b37d6);
    SP::ModelManager_s0057_6140()->ReleaseModels(0x5557b15);
    if (mEffectsWorld) {
        IReleasable* p = mEffectsWorld;
        mEffectsWorld = 0;
        p->Release();
    }
    ((SP::cEffectsManager*)SP::EffectsManager())->ReleaseEffects(0xe4c6e4);
    if (mTextureFactory)
        mTextureFactory = 0;
    if (mPhysicsWorld) {
        ((cSPEditorPhysicsWorldOps*)mPhysicsWorld)->ClearWorld();
        if (mPhysicsWorld) {
            SP::cSPEditorPhysicsWorld_s0057_6140* p = mPhysicsWorld;
            mPhysicsWorld = 0;
            p->Release();
        }
    }
    DeleteViewer(mViewers[1]);
    DeleteViewer(mViewers[2]);
    DeleteViewer(mViewers[0]);
    DeleteViewer(mViewers[3]);
    DeleteViewer(mViewers[4]);

    EA::Audio::IAudioSystem_s0057_6140* audio = EA::Audio::GetSystemAT_s0057_6140();
    if (audio) {
        audio->BeginMessage(0x347536b);
        audio->AddParam(0x3475385, 0xb07c3bbf);
        audio->AddParam(0x34753a0, 1);
        audio->SendMessage();
    }

    SP::cSaveArea* area = SP::GetSaveArea(SP::kEditorSaveArea);
    if (area) {
        EA::AutoRefCount_s0057_6140<SP::cSaveRecord> record;
        if (area->OpenRecord(SP::kEditorSaveKey, &record, 2, 2, 1, 0)) {
            record->GetStream()->Write(mSaveData, 8);
            record->Close();
        }
        if (record.mpObject)
            record.mpObject->Release();
    }
    SP::ClearEditorPropertyLists();
    SP::sEditorResource = 0;
    return true;
}

// @ 0x00577130
void SP::cAppModeEditorBase::SetSoundBlockAdded(SP::cSPEditorBlock * param)
{
    int param_v = (int)param;
    int p = param_v;
    if (Ref<char>(this, 0x20e) != 0) {
        if (p != 0) {
            int local[3];
            ((::cBlockF40b90*)param)->F_00440b90(local);
            int n = g_soundBlockCounter + 1;
            g_soundBlockCounter = n;
            RecordEvent4(0x1d6253c0, 0xc8b0416e, (float)n, 0);
        }
        if (Ref<char>(this, 0x20e) != 0) {
            float sz = SP::EditorUtils::CalculateModelSize(Field<void>(this, 0x98));
            RecordEvent4(0x1d6253c0, 0xdef22b96, sz, 0);
            if (Ref<char>(this, 0x20e) != 0) {
                int cnt = SP::EditorUtils::CountModelParts(Field<void>(this, 0x98));
                RecordEvent4(0x1d6253c0, 0x5ee38119, (float)cnt, 0);
            }
        }
    }
}

// @ 0x005771f0
void SP::cAppModeEditorBase::SetSoundBlockRemoved(SP::cSPEditorBlock * param)
{
    int param_v = (int)param;
    int p = param_v;
    if (Ref<char>(this, 0x20e) != 0) {
        if (p != 0) {
            int local[3];
            ((::cBlockF40b90*)param)->F_00440b90(local);
            RecordEvent4(0x1d6253c0, 0xbb98bc04, (float)g_soundBlockCounter, 0);
        }
        if (Ref<char>(this, 0x20e) != 0) {
            float sz = SP::EditorUtils::CalculateModelSize(Field<void>(this, 0x98));
            RecordEvent4(0x1d6253c0, 0xdef22b96, sz, 0);
            if (Ref<char>(this, 0x20e) != 0) {
                int cnt = SP::EditorUtils::CountModelParts(Field<void>(this, 0x98));
                RecordEvent4(0x1d6253c0, 0x5ee38119, (float)cnt, 0);
            }
        }
    }
}

// @ 0x005772b0
void SP::cAppModeEditorBase::RemoveTorsoFromEffectsMask()
{    cOwnedObject* p = Ref<cOwnedObject*>(this, 0xf0);
    if (p) {
        typedef void(__thiscall* SetInWorldFn)(cObjectOwner*, cOwnedObject*, bool);
        ((SetInWorldFn)(*(void***)p->mpOwner)[91])(p->mpOwner, p, false);
        Ref<cOwnedObjectPtr>(this, 0xf0) = (cOwnedObject*)0;
    }
}

// @ 0x00577310
void SP::cAppModeEditorBase_s0057_7130::PreloadResources(int key)
{
    if (Ref<cTexturePreload_s0057_7130*>(this, 0x308) == 0) {
        cTexturePreload_s0057_7130* p = new ("Editor", 0, 0, 0, 0) cTexturePreload_s0057_7130(-1);
        cTexturePreload_s0057_7130* old = Ref<cTexturePreload_s0057_7130*>(this, 0x308);
        if (p != old) {
            if (p)
                p->AddRef();
            Ref<cTexturePreload_s0057_7130*>(this, 0x308) = p;
            if (old)
                old->Release();
        }
        ResKey3 k0 = { 0x8104e4b0, 0x510a95b, 0x40464100 };
        Ref<cTexturePreload_s0057_7130*>(this, 0x308)->PreloadTextureList(&k0);
        ResKey3 k1 = { 0x9d1fcc2f, 0x510a95b, 0x40464100 };
        Ref<cTexturePreload_s0057_7130*>(this, 0x308)->PreloadTextureList(&k1);
        ResKey3 k2 = { 0x7d708f46, 0x510a95b, 0x40464100 };
        Ref<cTexturePreload_s0057_7130*>(this, 0x308)->PreloadTextureList(&k2);
    }
    if (key != -1) {
        IRCptr props;
        if (((cPropMgr*)SP::PropertyManager())->GetPropertyList(key, g_preloadGroup, props.AsPointer())) {
            cTexturePreload_s0057_7130* p = new ("Editor", 0, 0, 0, 0) cTexturePreload_s0057_7130(-1);
            cTexturePreload_s0057_7130* old = Ref<cTexturePreload_s0057_7130*>(this, 0x30c);
            if (p != old) {
                if (p)
                    p->AddRef();
                Ref<cTexturePreload_s0057_7130*>(this, 0x30c) = p;
                if (old)
                    old->Release();
            }
            uint32_t inst = 0;
            GetPropertyAsKeyInstance(props.mp, 0x700ed5e1, &inst);
            if (inst != 0) {
                ResKey3 k3 = { inst, 0x510a95b, 0x40464100 };
                Ref<cTexturePreload_s0057_7130*>(this, 0x30c)->PreloadTextureList(&k3);
            }
        }
        props.Drop();
    }
}

// @ 0x005774f0
void SP::cAppModeEditorBase::OnFocusChange(bool active)
{
    ((SP::cLocalInputState*)((char*)this + 0xf8))->OnFocusChange(active);
    if (!active)
        ((SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock(0, -1);
}

struct C_0047e6c0 { int FUN_0047e6c0(); };
struct C_00573c00 { int FUN_00573c00(unsigned int, unsigned int); };
struct C_00573d70 { int FUN_00573d70(unsigned int, unsigned int); };

// @ 0x00577520
extern "C" int __fastcall FUN_00577520(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    unsigned char t2;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    unsigned char t11;
    int t1016;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 204));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1003) + 3528));
        t1003 = (int)((unsigned int)(t1004) >> (int)1);
        t2 = (unsigned char)((unsigned char)(t1003) & (unsigned char)1);
        if (t2 != (unsigned char)0) {
            t1003 = (int)((C_00573c00*)((int)(self)))->FUN_00573c00((unsigned int)((int)0), (unsigned int)((int)(-1)));
        }
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 228));
    if (t1007 != (int)0) {
        t1008 = (int)((C_0047e6c0*)(t1007))->FUN_0047e6c0();
        if (t1008 != (int)0) {
            t1011 = (int)(*(int*)((char*)(t1002) + 228));
            t1003 = (int)((C_0047e6c0*)(t1011))->FUN_0047e6c0();
            t1014 = (int)(*(int*)((char*)(t1003) + 3528));
            t1015 = (int)((unsigned int)(t1014) >> (int)1);
            t11 = (unsigned char)((unsigned char)(t1015) & (unsigned char)1);
            if (t11 == (unsigned char)0) {
                return (int)(t1003);
            }
        }
        t1016 = (int)(t1002);
        t1003 = (int)((C_00573d70*)(t1016))->FUN_00573d70((unsigned int)((int)0), (unsigned int)((int)1));
    }
    return (int)(t1003);
}

// @ 0x00577580
__declspec(noinline) void SP::cAppModeEditorBase_s0057_7130::SetTorsoBlock(void* block, char param)
{
    if (block != 0) {
        if (param != 0)
            param = 0;
        PlayEditorEvent(0xe5469985);
    } else {
        if (param != 0)
            PlayEditorEvent(0xe5469985);
    }
    void* prev = Ref<void*>(this, 0xdc);
    if (block != prev) {
        if (block)
            ((IObject_s0057_7130*)block)->AddRef();
        Ref<void*>(this, 0xdc) = block;
        if (prev)
            ((IObject_s0057_7130*)prev)->Release();
    }
    void* a = Ref<void*>(this, 0xd4);
    Ref<char>(this, 0xe0) = param;
    void* b = Ref<void*>(this, 0xd8);
    if (a != b) {
        if (a)
            ((IObject_s0057_7130*)a)->AddRef();
        Ref<void*>(this, 0xd8) = a;
        if (b)
            ((IObject_s0057_7130*)b)->Release();
    }
}

// @ 0x00577620
__declspec(noinline) bool SP::cAppModeEditorBase_s0057_7130::HasSkin()
{
    if (Ref<int>(this, 0x360) != 0 && Ref<int>(this, 0x150) != 0) {
        if (Field<SP::cSPEditorSkinManager>(this, 0x150)->GetSkinPart(SP::cSPEditorSkinManager::kSPSkinTorsoAndLimbs) != 0)
            return true;
    }
    return false;
}

// @ 0x00577650
void SP::cAppModeEditorBase_s0057_7130::SaveSomething()
{    IResMan_s0057_7130* mgr = GetManager_s0057_7130();
    void* saveArea = SP_GetSaveArea(Ref<uint32_t>(this, 0x2ac));
    ((TexSvc*)SP::TextureManager())->Slot68(Ref<void*>(this, 0x28c));
    cEditorModelRes* model = new ("Editor", 0, 0, 0, 0) cEditorModelRes();
    if (model)
        model->AddRef();
    if (!Field<cMWModel_s0057_7130>(this, 0x9c)->SaveResource(model)) {
        if (model)
            model->Release();
        return;
    }
    ResKey3* newKey = &model->mKey;
    ResKey3 nameKey = *newKey;
    nameKey.b = 0x1a99b06b;
    bool w1 = mgr->WriteResource(model, 0, saveArea, 0, &nameKey);
    bool w2 = mgr->Slot6c(model, 1);
    if (!w1 || !w2) {
        model->Release();
        return;
    }
    void* fac = Ref<void*>(this, 0x154);
    if (FlushFactory(fac)) {
        cEditorThumbRes* th;
        {
            ResRef tr(new ("Editor", 0, 0, 0, 0) cEditorThumbRes());
            th = (cEditorThumbRes*)tr.mpObject;
        }
        BuildCreatureSkinBlocks(model, th);
        ResKey3 tk = *newKey;
        tk.b = 0xf43029a;
        th->mKey = tk;
        bool t1 = mgr->WriteResource(th, 0, saveArea, 0, 0);
        bool t2 = mgr->Slot6c(th, 1);
        if (!t1 || !t2) {
            th->Release();
            model->Release();
            return;
        }
        th->Release();
    }
    bool pollen = false;
    if (((Ref<int>(this, 0x388) == 2 && Ref<char>(this, 0x4b5) != 0 && Field<cMWModel_s0057_7130>(this, 0x9c)->mKey.b != 0x3d97a8e4) || Ref<int>(this, 0x388) == 1) &&
        Fn4f3d60(*(Bits128*)&Ref<Bits128_s0057_7130>(this, 0x58), *(Bits128*)&g_validBits))
        pollen = true;
    ResRef mr(new ("Pollinator", 0, 0, 0, 0) MetaObj_s0057_7130());
    cMWModel_s0057_7130* ped = Field<cMWModel_s0057_7130>(this, 0x9c);
    ResKey3* parentKey = (ResKey3*)((char*)this + 0x1d0);
    ((MetaObj_s0057_7130*)mr.mpObject)->Set(newKey, ped->Slot1(), ped->Slot3(), ((SubObj5*)((char*)this + 0xc))->Slot5(), parentKey, pollen);
    bool w3 = mgr->WriteResource(mr.mpObject, 0, saveArea, 0, 0);
    bool w4;
    if ((uintptr_t)mr.mpObject & 0x100) w4 = FUN_006ad010(mr.mpObject);
    else w4 = FUN_006ad010(mr.mpObject);
    if (w3 && w4) {
        cImportExport* ie = GetImportExport();
        if (ie) {
            void* pixels = Field<ImgObj>(this, 0x28c)->GetPixels();
            ((SP::Thumbnail::cImportExport_s005f_a8d0*)ie)->CreateExportThumb(model, pixels, saveArea, 0, 0);
        }
        if (pollen) {
            if (!((IAuth*)SP::Pollen::AuthManager())->Slot24())
                ((SP::cAppModeEditorBase_s0057_18f0*)this)->PostDone(&Field<cMWModel_s0057_7130>(this, 0x9c)->mKey);
        } else {
            Ref<char>(this, 0x4b0) = 1;
        }
        if (model->mKey.b == 0x2b978c46) {
            if (Ref<int*>(this, 0x588) != Ref<int*>(this, 0x58c)) {
                int* vb = Ref<int*>(this, 0x588);
                _ReadWriteBarrier();
                int n = Ref<int*>(this, 0x58c) - vb;
                for (int i = 0; i < n; i++) {
                    int part = Ref<int*>(this, 0x588)[i];
                    if (part)
                        SummarizeVehiclePart(newKey, part);
                }
            } else {
                if (Ref<char>(this, 0x4b8) != 0 && GetModelCategory(parentKey) == 1) {
                    SummarizePart(parentKey, newKey, 0xa426730b);
                    SummarizePart(parentKey, newKey, 0xad56080c);
                    SummarizePart(parentKey, newKey, 0xf71fa311);
                    SummarizePart(parentKey, newKey, 0xbeb528cb);
                    SummarizePart(parentKey, newKey, 0x2db6dad3);
                }
            }
        }
    }
    if (mr.mpObject)
        ((MetaObj_s0057_7130*)mr.mpObject)->Release();
    model->Release();
}

// @ 0x00577b20
bool __cdecl HasAnyResource(cContentValidationSummarizer* block, ResKey3* key)
{
    IResMan_s0057_7130* mgr = GetManager_s0057_7130();
    IRCptr ref;
    ResKey3 k0 = block->GetMirroredKey(-1, 0);
    ResKey3 k1 = block->GetMirroredKey(0, 0);
    ResKey3 k2 = block->GetMirroredKey(1, 0);
    if (mgr) {
        if (mgr->GetResource(key, ref.AsPointer(), 0, 0, 0, 0)) {
            if (!ref.mp)
                return false;
            ModelParts* m = ((IModelRes*)ref.mp)->Query(0x3c609f8);
            if (!m) {
                ref.Drop();
                return false;
            }
            Block_s0057_7130* base = m->mpBegin;
            for (int i = 0; i < m->mpEnd - base; i++) {
                if (base[i].id == k0.a || base[i].id == k1.a || base[i].id == k2.a) {
                    ref.Drop();
                    return true;
                }
            }
        }
    }
    ref.Drop();
    return false;
}

// @ 0x00577c40
bool SP::cAppModeEditorBase_s0057_7130::LoadSomething(void* param)
{
    ResKey3 k0 = ((cContentValidationSummarizer*)param)->GetMirroredKey(-1, 0);
    ResKey3 k1 = ((cContentValidationSummarizer*)param)->GetMirroredKey(0, 0);
    ResKey3 k2 = ((cContentValidationSummarizer*)param)->GetMirroredKey(1, 0);
    cSPPaletteCursor* cur = new ("Editor", 0, 0, 0, 0) cSPPaletteCursor();
    _ReadWriteBarrier();
    if (cur)
        cur->AddRef();
    cur->SetPalette((SP::cSPPalette_s005c_7500*)Ref<void*>(this, 0x3b8));
    PRec* rec = (PRec*)cur->GetFirst(0, 0, 0, 0);
    bool found = false;
    while (rec && !found) {
        if (rec->f24 == 0xc9db779b) {
            IRCptr props;
            if (((cPropMgr*)SP::PropertyManager())->GetPropertyList(rec->f0c, rec->f14, props.AsPointer())) {
                ResKey3 key = { 0, 0, 0 };
                if (GetPropertyAsKey(props.mp, 0x22e8410, &key))
                    found = HasAnyResource((cContentValidationSummarizer*)param, &key);
            }
            props.Drop();
        } else {
            uint32_t id = rec->f0c;
            if (id == k0.a || id == k1.a || id == k2.a)
                found = true;
        }
        rec = (PRec*)cur->GetNext(0, 0, 0, 0);
    }
    cur->Close();
    if (cur)
        cur->Release();
    return found;
}

// @ 0x00577dd0
__declspec(noinline) void SP::cAppModeEditorBase_s0057_7130::SomeLoader()
{
    if (Ref<int>(this, 0x360) != 0 && Field<SP::cSPEditorSkinManager>(this, 0x150) != 0 &&
        Field<SP::cSPEditorSkinManager>(this, 0x150)->GetSkinPart(SP::cSPEditorSkinManager::kSPSkinTorsoAndLimbs) != 0)
        return;
    Field<ModelObj_s0057_7130>(this, 0x98)->Reset();
    Ref<char>(this, 0x385) = 0;
}

// ---- items of slice s00577e10 begin (nonmatching, moved from match/slices)
// slice s00577e10
// SP::cAppModeEditorBase_s0057_7e10::UpdateBabyCreatures  @ 0x00577e10 (5788 bytes, /arch:SSE module).
//
// Places up to three baby creatures on a ring around the creature being edited and drives
// their idle / walk / sit / social-call behaviour each frame.
//   1. Ring placement: for each baby, an angle i/n*2pi around kRingAxis (pushed off by 0.26 rad
//      from earlier angles), position = (kRingForward*radius) rotated + main creature position.
//      Positions further than 4.0 from the origin are searched for by stepping +/-0.26 rad
//      (at most 12 steps) and de-duplicated against earlier slots (min distance 0.5).
//   2. Assignment: every ring slot is given to the closest unassigned baby whose straight
//      path to it does not cross the main creature's bounding box.
//   3. Per-baby update: sit / social-call timers, look-at and facing, walking to the slot,
//      or random idle animations.

// ---------------------------------------------------------------------------------------
// math helpers
struct Vector3_s0057_7e10
{
    float x, y, z;
    Vector3_s0057_7e10() {}
    Vector3_s0057_7e10(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s0057_7e10 operator+(const Vector3_s0057_7e10& b) const { return Vector3_s0057_7e10(x + b.x, y + b.y, z + b.z); }
    Vector3_s0057_7e10 operator-(const Vector3_s0057_7e10& b) const { return Vector3_s0057_7e10(x - b.x, y - b.y, z - b.z); }
    Vector3_s0057_7e10 operator*(float s) const { return Vector3_s0057_7e10(x * s, y * s, z * s); }
    Vector3_s0057_7e10 operator-() const { return Vector3_s0057_7e10(-x, -y, -z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(SquaredLength()); }
};

// 0x0041dd30: component-wise float inequality (cdecl, out of line).
bool operator!=(const Vector3_s0057_7e10& a, const Vector3_s0057_7e10& b);
// 0x00436ce0: v / |v| (cdecl, returns its out param).
__forceinline Vector3_s0057_7e10* Vector3_Normalize(Vector3_s0057_7e10* out, const Vector3_s0057_7e10* v) { return (Vector3_s0057_7e10*)::Vector3_Normalize((cSPVector3*)out, (cSPVector3 const*)v); }
// 0x0069b760: signed angle from a to b around axis.
float Math_SignedAngle(const Vector3_s0057_7e10* a, const Vector3_s0057_7e10* b, const Vector3_s0057_7e10* axis);
// 0x006989d0: segment [p0,p1] against an axis-aligned box; true on intersection, *t = hit param.
bool SegmentIntersectsBox(const Vector3_s0057_7e10* p0, const Vector3_s0057_7e10* p1, const struct BoundingBox_s0057_7e10* box, float* t);
// 0x00572a10: uniform float in [lo, hi) from the shared math RNG.
float RandomFloatRange(float lo, float hi);

struct BoundingBox_s0057_7e10
{
    Vector3_s0057_7e10 lower;
    Vector3_s0057_7e10 upper;
    BoundingBox_s0057_7e10() : lower(FLT_MAX, FLT_MAX, FLT_MAX),
                    upper(-FLT_MAX, -FLT_MAX, -FLT_MAX) {}
};

// Row-major 3x3 rotation about an arbitrary unit axis (row vector_s0057_7e10 convention: v * M).
struct Matrix3_s0057_7e10
{
    float m[3][3];
    void SetAxisAngle(const Vector3_s0057_7e10& axis, float angle)
    {
        float s = (float)sin(angle);
        float c = (float)cos(angle);
        float t = 1.0f - c;
        m[0][0] = t * axis.x * axis.x + c;
        m[0][1] = t * axis.x * axis.y + s * axis.z;
        m[0][2] = t * axis.x * axis.z - s * axis.y;
        m[1][0] = t * axis.y * axis.x - s * axis.z;
        m[1][1] = t * axis.y * axis.y + c;
        m[1][2] = t * axis.y * axis.z + s * axis.x;
        m[2][0] = t * axis.z * axis.x + s * axis.y;
        m[2][1] = t * axis.z * axis.y - s * axis.x;
        m[2][2] = t * axis.z * axis.z + c;
    }
};

inline Vector3_s0057_7e10 operator*(const Vector3_s0057_7e10& v, const Matrix3_s0057_7e10& r)
{
    return Vector3_s0057_7e10(v.x * r.m[0][0] + v.y * r.m[1][0] + v.z * r.m[2][0],
                   v.x * r.m[0][1] + v.y * r.m[1][1] + v.z * r.m[2][1],
                   v.x * r.m[0][2] + v.y * r.m[1][2] + v.z * r.m[2][2]);
}

extern Vector3_s0057_7e10 kRingAxis;      // 0x015e5024 (rotation axis of the ring)
extern float   kTwoPi;         // 0x015e50a0
extern Vector3_s0057_7e10 kRingForward;   // 0x015e50a4 (ring start direction; also the creatures' forward)


// ---------------------------------------------------------------------------------------
// game objects
struct cCreatureModel
{
    char  pad0[0x6c];
    float mScale;           // +0x6c
    BoundingBox_s0057_7e10 mBoundingBox;   // +0x70
};

struct cCreatureObject_s0057_7e10
{
    char pad0[0x180];
    cCreatureModel* mpModel;    // +0x180
};

class cAnimatedCreature
{
public:
    virtual void v00();
    virtual void v01();
    virtual uint32_t CreateAnimation(uint32_t animID, int flags);          // +0x08
    virtual void SetAnimationLoop(uint32_t handle, int loop);              // +0x0c
    virtual void v04();
    virtual void v05();
    virtual void StartAnimation(uint32_t handle);                          // +0x18
    virtual void v07();
    virtual void SetAnimationActive(uint32_t handle, int active);          // +0x20
    virtual void SetAnimationDuration(uint32_t handle, float duration);    // +0x24
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void SetAnimationBlendTime(uint32_t handle, float time);       // +0x38
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void GetCurrentAnimation(uint32_t* animID, float* time, float* duration, int index); // +0x58
};

class cCreatureStructure_s0057_7e10
{
public:
    char pad0[8];
    cAnimatedCreature* mpAnimatedCreature;   // +0x08
    char pad0c[0x48 - 0x0c];
    float mOrientation;                      // +0x48
    __forceinline void RefreshTargetPosition();            // 0x0059b390
    void SetUseTargetAngle(bool use);        // 0x0059b420
};
__forceinline void cCreatureStructure_s0057_7e10::RefreshTargetPosition() { ((Simulator::cAnimatedData*)this)->Simulator::cAnimatedData::FUN_0059b390(); }


namespace SP {

class cSPEditorAnimatedCreatureManager_s0057_7e10
{
public:
    __forceinline cCreatureObject_s0057_7e10* GetCreature(uint32_t id);                                   // 0x0059ca70
    cCreatureStructure_s0057_7e10* GetCreatureStructure(uint32_t id);                          // 0x0059cac0
    __forceinline void PlayAnimation(uint32_t id, uint32_t animID);                               // 0x0059cb10
    __forceinline bool IsPlayingAnimation(uint32_t id);                                           // 0x0059cd20
    __forceinline void SetCreatureTargetAngle(uint32_t id, float angle, int immediate);           // 0x0059cea0
    void SetCreatureLookAtTarget(uint32_t id, Vector3_s0057_7e10 target, int immediate);       // 0x0059cfb0
    bool GetCreaturePosition(uint32_t id, Vector3_s0057_7e10& pos);                            // 0x0059d110
    bool IsAnimationDone(unsigned int);  // 0x0059cdb0
    bool HandleAnimatedEvent(void*);  // 0x0059d300
};
__forceinline cCreatureObject_s0057_7e10* SP::cSPEditorAnimatedCreatureManager_s0057_7e10::GetCreature(uint32_t id) { return (cCreatureObject_s0057_7e10*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::GetCreature((unsigned int)id); }
__forceinline void SP::cSPEditorAnimatedCreatureManager_s0057_7e10::PlayAnimation(uint32_t id, uint32_t animID) { ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::PlayAnimation(id, animID); }
__forceinline bool SP::cSPEditorAnimatedCreatureManager_s0057_7e10::IsPlayingAnimation(uint32_t id) { return ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::IsPlayingAnimation(id); }
__forceinline void SP::cSPEditorAnimatedCreatureManager_s0057_7e10::SetCreatureTargetAngle(uint32_t id, float angle, int immediate) { ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureTargetAngle(id, angle, immediate != 0); }


class cSPPlayMode_s0062_9c50
{
public:
    bool  IsDancingAnim(uint32_t animID, bool includeIdle);                         // 0x00628600
    __forceinline static bool IsWalkTypeAnim(uint32_t animID);                                          // 0x00628610
    __forceinline bool IsDancingBaby(uint32_t id);                                               // 0x00628750
    void  SetAllOtherBabiesToIdle(uint32_t id, uint32_t animID, float blend);       // 0x006292b0
    void SetBabySocialCallState(uint32_t id, uint32_t animID, float blend);        // 0x006293d0
    __forceinline void SetBabyPath(uint32_t id, Vector3_s0057_7e10 target);                                 // 0x0062a230
    bool  HasActivePath(uint32_t id);                                               // 0x0062a360
    __forceinline void  BabyStartSocialCallEffect(int index, uint32_t id) { ((SP::cSPPlayMode*)this)->cSPPlayMode::BabyStartSocialCallEffect((unsigned int)index, id); }                        // 0x0062a990
    void SetBabySitState(int index);                                               // 0x0062aa90
    float GetCreatureHalfExtent(cCreatureObject_s0057_7e10* creature, int isBaby);             // 0x0062ace0
};

template <class T>
struct vector_s0057_7e10
{
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
};

class cAppModeEditorBase_s0057_7e10
{
public:
    struct cAnimatedBaby_s0057_7e10
    {
        uint32_t mID;                 // +0x00
        float    mIdleTimer;          // +0x04
        float    mNextTime;           // +0x08
        Vector3_s0057_7e10  mPositionOffset;     // +0x0c
        bool     mIsWalking;          // +0x18
        bool     mJustSpawned;        // +0x19
        bool     mInButtonEvent;      // +0x1a
        char     mSittingMode;        // +0x1b
        char     mCallingMode;        // +0x1c
        float    mEventStartTime;     // +0x20
        float    mAnimChangeTime;     // +0x24
        float    mCallEffectStartTime;// +0x28
        uint32_t mSocialCallEffectID; // +0x2c
    };

    char pad0[0x7c];
    cSPPlayMode_s0062_9c50* mpPlayMode;                                    // +0x7c
    char pad80[0x360 - 0x80];
    cSPEditorAnimatedCreatureManager_s0057_7e10* mAnimCreatureManager;     // +0x360
    uint32_t mAnimatingCreatureID;                              // +0x364
    uint32_t mAnimatingThumbnailID;                             // +0x368
    vector_s0057_7e10<cAnimatedBaby_s0057_7e10> mAnimatedBabies;                      // +0x36c

    void UpdateBabyCreatures(uint32_t deltaTime);   // 0x577e10
};

}  // namespace SP
__forceinline void SP::cSPPlayMode_s0062_9c50::SetBabyPath(uint32_t id, Vector3_s0057_7e10 target) { ((SP::cSPPlayMode*)this)->SP::cSPPlayMode::SetBabyPath(id, *(cSPVector3*)&target); }
__forceinline bool SP::cSPPlayMode_s0062_9c50::IsDancingBaby(uint32_t id) { return ((SP::cSPPlayMode_s0062_7d50*)this)->SP::cSPPlayMode_s0062_7d50::GetBabyPhotoMode((int)id) != 0; }
__forceinline bool SP::cSPPlayMode_s0062_9c50::IsWalkTypeAnim(uint32_t animID) { return SP::cSPPlayMode_s0062_7d50::IsWalkTypeAnim(animID); }

enum { kMaxRingBabies = 3 };

// @ 0x00577e10
void SP::cAppModeEditorBase_s0057_7e10::UpdateBabyCreatures(uint32_t deltaTime)
{
    float dt = (float)deltaTime * 0.001f;
    uint32_t numBabies = mAnimatedBabies.size();
    float radius = 1.15f;

    float   ringAngles[kMaxRingBabies];
    int     ringOwner[kMaxRingBabies];       // baby index -> ring slot (or -1)
    Vector3_s0057_7e10 ringPositions[kMaxRingBabies];

    if (numBabies != 0)
    {
        BoundingBox_s0057_7e10 box;

        cCreatureObject_s0057_7e10* mainCreature = mAnimCreatureManager->GetCreature(mAnimatingCreatureID);
        float scale = mainCreature->mpModel->mScale;
        if (scale > radius)
        {
            radius = scale * 1.5f;
            if (radius > 3.75f)
                radius = 3.75f;
        }
        float mainExtent = mpPlayMode->GetCreatureHalfExtent(mainCreature, 0);
        float babyExtent = mpPlayMode->GetCreatureHalfExtent(
            mAnimCreatureManager->GetCreature(mAnimatedBabies[0].mID), 1);
        if (babyExtent + mainExtent > radius)
            radius = babyExtent + mainExtent;

        box = mainCreature->mpModel->mBoundingBox;

        Vector3_s0057_7e10 mainPos;
        mAnimCreatureManager->GetCreaturePosition(mAnimatingCreatureID, mainPos);
        box.lower.x = (mainPos.x + box.lower.x) - 0.075f;
        box.lower.y = (box.lower.y + mainPos.y) - 0.075f;
        box.lower.z = (box.lower.z + mainPos.z) - 0.075f;
        box.upper.x = (mainPos.x + box.upper.x) + 0.075f;
        box.upper.y = (box.upper.y + mainPos.y) + 0.075f;
        box.upper.z = (box.upper.z + mainPos.z) + 0.075f;

        if (numBabies != 0)
        {
            Vector3_s0057_7e10 offset = kRingForward * radius;
            Matrix3_s0057_7e10 rot;

            for (uint32_t k = 0; k < numBabies; ++k)
                ringOwner[k] = -1;

            for (uint32_t i = 0; i < numBabies; ++i)
            {
                float angle = ((float)i / (float)numBabies) * kTwoPi;
                for (uint32_t j = 0; j < i; ++j)
                {
                    if (fabs(ringAngles[j] - angle) < 0.26f)
                        angle += 0.26f;
                }

                rot.SetAxisAngle(kRingAxis, angle);
                ringPositions[i] = offset * rot + mainPos;

                if (ringPositions[i].Length() > 4.0f)
                {
                    // Too far out: search both directions for a slot within reach.
                    float up = angle + 0.26f;
                    float down = angle - 0.26f;
                    float found = 0.0f;
                    uint8_t tries = 0;
                    Vector3_s0057_7e10 p;

                    bool giveUp = false;
                    for (;;)
                    {
                        if (tries >= 12)
                        {
                            giveUp = true;      // give up: keep the far position, no angle
                            break;
                        }

                        while (found == 0.0f && tries < 12)
                        {
                            rot.SetAxisAngle(kRingAxis, up);
                            p = offset * rot + mainPos;
                            found = up;
                            if (p.Length() > 4.0f)
                            {
                                rot.SetAxisAngle(kRingAxis, down);
                                p = offset * rot + mainPos;
                                found = down;
                                if (p.Length() > 4.0f)
                                {
                                    found = 0.0f;
                                    up += 0.26f;
                                    down -= 0.26f;
                                    ++tries;
                                    if (up > kTwoPi)
                                        up -= kTwoPi;
                                    if (down < 0.0f)
                                        down += kTwoPi;
                                }
                            }
                        }

                        bool retry = false;
                        for (uint32_t j = 0; j < i; ++j)
                        {
                            Vector3_s0057_7e10 d = ringPositions[j] - p;
                            if (d.Length() < 0.5f)
                            {
                                if (tries < 12)
                                {
                                    up += 0.26f;
                                    down -= 0.26f;
                                    found = 0.0f;
                                    retry = true;
                                    break;
                                }
                                p = (p + ringPositions[j]) * 0.5f - d;
                                found = kTwoPi;
                            }
                        }
                        if (retry)
                            continue;
                        if (found != 0.0f)
                            break;
                    }

                    if (!giveUp)
                    {
                        ringPositions[i] = p;
                        ringAngles[i] = found;
                    }
                }
                else
                {
                    ringAngles[i] = angle;
                }
            }
        }

        // Give each ring slot to the closest free baby with a clear path to it.
        for (uint32_t i = 0; i < numBabies; ++i)
        {
            float bestDist = FLT_MAX;
            Vector3_s0057_7e10 slot = ringPositions[i];
            int best = -1;
            for (uint32_t j = 0; j < numBabies; ++j)
            {
                if (ringOwner[j] == -1)
                {
                    Vector3_s0057_7e10 babyPos;
                    mAnimCreatureManager->GetCreaturePosition(mAnimatedBabies[j].mID, babyPos);
                    float dist = (slot - babyPos).Length();
                    float t;
                    if (dist < bestDist && !SegmentIntersectsBox(&babyPos, &slot, &box, &t))
                    {
                        bestDist = dist;
                        best = (int)j;
                    }
                }
            }
            if (best != -1)
                ringOwner[best] = (int)i;
        }
    }

    int count = (int)mAnimatedBabies.size();
    for (int i = 0; i < count; ++i)
    {
        if (mAnimCreatureManager == 0 || mAnimatingCreatureID == 0 || mAnimatedBabies[i].mID == 0)
            continue;

        uint32_t animID;
        float animTime, animDuration;
        mAnimCreatureManager->GetCreatureStructure(mAnimatedBabies[i].mID)
            ->mpAnimatedCreature->GetCurrentAnimation(&animID, &animTime, &animDuration, 0);

        char sitting = mAnimatedBabies[i].mSittingMode;
        if (sitting == 2 || sitting == 3)
        {
            mAnimatedBabies[i].mAnimChangeTime -= (float)deltaTime * 0.001f;
            if (mAnimatedBabies[i].mAnimChangeTime > 0.0f)
            {
                mAnimatedBabies[i].mSittingMode = 3;
            }
            else
            {
                cAnimatedCreature* anim =
                    mAnimCreatureManager->GetCreatureStructure(mAnimatedBabies[i].mID)->mpAnimatedCreature;
                uint32_t handle = anim->CreateAnimation(0x4079851, 0);
                anim->SetAnimationLoop(handle, 1);
                anim->StartAnimation(handle);
                anim->SetAnimationActive(handle, 1);
                anim->SetAnimationDuration(handle, -1.0f);
                anim->SetAnimationBlendTime(handle, 0.667f);
                mAnimatedBabies[i].mAnimChangeTime = 0.0f;
                mAnimatedBabies[i].mSittingMode = 4;
            }
            continue;
        }
        if (sitting == 4)
            continue;

        char calling = mAnimatedBabies[i].mCallingMode;
        if (calling == 2)
        {
            mAnimatedBabies[i].mCallEffectStartTime -= (float)deltaTime * 0.001f;
            if (mAnimatedBabies[i].mCallEffectStartTime <= 0.0f)
            {
                mpPlayMode->BabyStartSocialCallEffect(i, mAnimatedBabies[i].mID);
                mAnimatedBabies[i].mCallingMode = 3;
            }
            continue;
        }
        if (calling == 3)
        {
            mAnimatedBabies[i].mAnimChangeTime -= (float)deltaTime * 0.001f;
            if (mAnimatedBabies[i].mAnimChangeTime <= 0.0f)
                mpPlayMode->SetBabySitState(i);
            continue;
        }

        if (mpPlayMode->IsDancingAnim(animID, true))
            continue;

        Vector3_s0057_7e10 mainPos;
        if (!mAnimCreatureManager->GetCreaturePosition(mAnimatingCreatureID, mainPos))
            continue;
        Vector3_s0057_7e10 babyPos;
        if (!mAnimCreatureManager->GetCreaturePosition(mAnimatedBabies[i].mID, babyPos))
            continue;

        cCreatureStructure_s0057_7e10* structure = mAnimCreatureManager->GetCreatureStructure(mAnimatedBabies[i].mID);

        if ((mAnimatedBabies[i].mSittingMode == 1 || mAnimatedBabies[i].mCallingMode == 1) &&
            mAnimatedBabies[i].mAnimChangeTime > 0.0f)
        {
            mAnimatedBabies[i].mAnimChangeTime -= (float)deltaTime * 0.001f;
            if (mAnimatedBabies[i].mAnimChangeTime <= 0.0f)
            {
                if (mAnimatedBabies[i].mSittingMode == 1)
                    mpPlayMode->SetAllOtherBabiesToIdle(mAnimatedBabies[i].mID, 0x4079846, 0.667f);
                else
                    mpPlayMode->SetBabySocialCallState(mAnimatedBabies[i].mID, 0x42dd0f4, 0.667f);
            }
        }

        float scale = mAnimCreatureManager->GetCreature(mAnimatingCreatureID)->mpModel->mScale;
        if (scale > radius)
        {
            radius = scale * 1.5f;
            if (radius > 3.75f)
                radius = 3.75f;
        }

        // Ring slot (or the baby's own spot) projected onto the ground plane.
        int slot = ringOwner[i];
        mainPos.z = 0.0f;
        babyPos.z = 0.0f;
        Vector3_s0057_7e10 target;
        if (slot != -1)
            target = ringPositions[slot];
        else
            target = babyPos;

        if (mpPlayMode != 0 && mpPlayMode->IsDancingBaby(mAnimatedBabies[i].mID))
        {
            float orientation =
                mAnimCreatureManager->GetCreatureStructure(mAnimatingCreatureID)->mOrientation;
            mAnimCreatureManager->SetCreatureTargetAngle(mAnimatedBabies[i].mID, orientation, 0);
            structure->RefreshTargetPosition();
            structure->SetUseTargetAngle(false);
        }
        else
        {
            mAnimCreatureManager->SetCreatureLookAtTarget(
                mAnimatedBabies[i].mID, Vector3_s0057_7e10(mainPos.x, mainPos.y, mainPos.z + 0.8f), 0);
            Vector3_s0057_7e10 back = -kRingForward;
            Vector3_s0057_7e10 toMain = mainPos - babyPos;
            float facing = Math_SignedAngle(&toMain, &back, &kRingAxis);
            mAnimCreatureManager->SetCreatureTargetAngle(mAnimatedBabies[i].mID, -facing, 0);
            structure->SetUseTargetAngle(true);
        }

        if (sqrt(target.x * target.x + target.y * target.y + target.z * target.z) > 4.0)
        {
            Vector3_s0057_7e10 n;
            Vector3_s0057_7e10* dir = Vector3_Normalize(&n, &target);
            target.x = dir->x * 4.0f;
            target.y = dir->y * 4.0f;
            target.z = dir->z * 4.0f;
        }

        // Planar offset to the target (the target's height is ignored).
        Vector3_s0057_7e10 toTarget(babyPos.x - target.x, babyPos.y - target.y, babyPos.z);
        if (toTarget.SquaredLength() > 0.02f &&
            (!mAnimCreatureManager->IsPlayingAnimation(mAnimatedBabies[i].mID) ||
             mpPlayMode->IsWalkTypeAnim(animID)))
        {
            if (!mpPlayMode->HasActivePath(mAnimatedBabies[i].mID))
            {
                if (target != babyPos && !mAnimatedBabies[i].mJustSpawned &&
                    !mAnimatedBabies[i].mInButtonEvent)
                {
                    mpPlayMode->SetBabyPath(mAnimatedBabies[i].mID, target);
                    mAnimatedBabies[i].mIsWalking = true;
                }
                uint32_t curAnim;
                float curTime, curDuration;
                mAnimCreatureManager->GetCreatureStructure(mAnimatedBabies[i].mID)
                    ->mpAnimatedCreature->GetCurrentAnimation(&curAnim, &curTime, &curDuration, 0);
            }
            continue;
        }

        // Idle: every 3.7-5.5 s pick a random idle animation.
        if (mAnimatedBabies[i].mIdleTimer > mAnimatedBabies[i].mNextTime)
        {
            mAnimatedBabies[i].mNextTime = RandomFloatRange(3.7f, 5.5f);
            mAnimatedBabies[i].mIdleTimer = 0.0f;

            uint32_t idleAnim;
            float idleTime, idleDuration;
            mAnimCreatureManager->GetCreatureStructure(mAnimatedBabies[i].mID)
                ->mpAnimatedCreature->GetCurrentAnimation(&idleAnim, &idleTime, &idleDuration, 0);
            if (mAnimCreatureManager->IsPlayingAnimation(mAnimatedBabies[i].mID))
                continue;
            if (mpPlayMode->IsDancingAnim(idleAnim, true))
                continue;

            uint32_t choice;
            if ((int)((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(100) < 10)
                choice = 4;
            else
                choice = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(4);

            switch (choice)
            {
            case 0: mAnimCreatureManager->PlayAnimation(mAnimatedBabies[i].mID, 0x43736bf); break;
            case 1: mAnimCreatureManager->PlayAnimation(mAnimatedBabies[i].mID, 0x437369a); break;
            case 2: mAnimCreatureManager->PlayAnimation(mAnimatedBabies[i].mID, 0x43736a0); break;
            case 3: mAnimCreatureManager->PlayAnimation(mAnimatedBabies[i].mID, 0x43736ae); break;
            case 4: mAnimCreatureManager->PlayAnimation(mAnimatedBabies[i].mID, 0x43736b9); break;
            }
        }
        else
        {
            mAnimatedBabies[i].mIdleTimer += dt;
        }
    }
}
// ---- items of slice s00577e10 end

// @ 0x005794b0
void SP::AppBase::UpdateRenderSettings()
{
    struct { uint32_t tmp[4]; uint32_t zero[2]; } L;
    void* cfg = Field<void>(this, 0x20);
    void* a = ((VFnV0_0057_94b0)MVSLOT(cfg, 0x50))(cfg);
    void* b = ((VFnV0_0057_94b0)MVSLOT(a, 0x38))(a);
    if (b) {
        if (((VFnI1_0057_94b0)MVSLOT(b, 0xc))(b, 0x29da727)) {
            switch (Value<int>(this, 0x31c)) {
            case 0:
                ((cCameraCtx_0057_94b0*)((SP::LaunchModeOps*)this)->GetCurrentCameraContext())->SetPartModeCameraOffset();
                break;
            case 1:
                ((cCameraCtx_0057_94b0*)((SP::LaunchModeOps*)this)->GetCurrentCameraContext())->SetPaintModeCameraOffset();
                break;
            case 2:
                ((cCameraCtx_0057_94b0*)((SP::LaunchModeOps*)this)->GetCurrentCameraContext())->SetCenterCameraOffset();
                break;
            }
        }
    }
    if (Value<int>(this, 0x31c) != 2) {
        uint32_t& key = L.tmp[0];
        key = 0;
        if (GetPropertyAsKeyInstance_0057_94b0(Field<void>(this, 0x24), 0xb00db8c8, &key)) {
            if (Value<int>(this, 0x31c) == 1)
                GetPropertyAsKeyInstance_0057_94b0(Field<void>(this, 0x24), 0x14140dd, &key);
            void* o = Field<void>(this, 0x80);
            ((VFnV1_0057_94b0)MVSLOT(o, 0x30))(o, key);
        }
    }
    int mode = Value<int>(this, 0x31c);
    if (mode != 2) {
        if (mode == 0) {
            Ref<Bits128>(this, 0x260) = Ref<Bits128>(this, 0x220);
            Ref<Bits64_0057_94b0>(this, 0x270) = Ref<Bits64_0057_94b0>(this, 0x250);
        } else if (mode == 1) {
            Ref<Bits128>(this, 0x260) = Ref<Bits128>(this, 0x230);
            Ref<Bits64_0057_94b0>(this, 0x270) = Ref<Bits64_0057_94b0>(this, 0x258);
        }
        L.zero[0] = 0;
        L.zero[1] = 0;
        struct BS64 {
            uint32_t w[2];
            BS64& operator|=(const BS64& o) { w[0] |= o.w[0]; w[1] |= o.w[1]; return *this; }
            BS64 operator|(const BS64& o) const { BS64 r(*this); r |= o; return r; }
        };
        BS64* pTmp = (BS64*)L.tmp;
        if (Value<char>(this, 0x384) != 0) {
            pTmp[0] = Ref<BS64>(this, 0x240) | Ref<BS64>(this, 0x270);
            pTmp[1] = Ref<BS64>(this, 0x248) | Ref<BS64>(this, 0x270);
        } else {
            pTmp[0] = Ref<BS64>(this, 0x260) | Ref<BS64>(this, 0x270);
            pTmp[1] = Ref<BS64>(this, 0x268) | Ref<BS64>(this, 0x270);
        }
        void* r = Field<void>(this, 0x84);
        ((VFnV3_0057_94b0)MVSLOT(r, 0x11c))(r, L.tmp, L.zero, 0);
        r = Field<void>(this, 0x84);
        ((VFnV3_0057_94b0)MVSLOT(r, 0x11c))(r, L.tmp + 2, L.zero, 1);
    }
    if (Value<int>(this, 0x31c) == 0 && Value<char>(this, 0x384) == 0) {
        struct B1 { void* v1; };
        struct B2 { void* v2; };
        struct Both : B1, B2 {};
        B2* layer = static_cast<B2*>((Both*)this);
        ILayerMgr_0057_94b0* m = ((ILayerMgr_0057_94b0*)SP::Renderer());
        ((VFnV2_0057_94b0)MVSLOT(m, 0x4c))(m, layer, 0x1a, 2);
    } else {
        ILayerMgr_0057_94b0* m = ((ILayerMgr_0057_94b0*)SP::Renderer());
        ((VFnV1i_0057_94b0)MVSLOT(m, 0x50))(m, 0x1a);
    }
}

// @ 0x00579720
void SP::AppBase::SetCurrentConfig(uint32_t id, ResKeyFor579720 key)
{
    if (!FUN_00685520(2) && id == 0xa56567f7)
        return;
    cEditorLaunchData_s005a_8d20* saved = Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc);
    if (saved)
        saved->AddRef();
    if (Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)) {
        cEditorLaunchData_s005a_8d20* old = Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc);
        Ref<cEditorLaunchData_s005a_8d20*>(this, 0x1cc) = 0;
        old->Release();
    }
    ((void (__thiscall*)(void*))MVSLOT(this, 0x1c))(this);   // ClearConfig
    cEditorLaunchData_s005a_8d20* cur = Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc);
    if (saved != cur) {
        if (saved)
            saved->AddRef();
        Ref<cEditorLaunchData_s005a_8d20*>(this, 0x1cc) = saved;
        if (cur)
            cur->Release();
    }
    if (Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)) {
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mConfig = id;
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mIsFirstTimeInEditor = (key.instance == 0);
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mModelKey = key;
    } else {
        cEditorLaunchData_s005a_8d20* d = new ("App", 0, 0, (const char*)0, 0) cEditorLaunchData_s005a_8d20;
        cEditorLaunchData_s005a_8d20* oldp = Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc);
        if (d != oldp) {
            if (d)
                d->AddRef();
            Ref<cEditorLaunchData_s005a_8d20*>(this, 0x1cc) = d;
            if (oldp)
                oldp->Release();
        }
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mCallingAppModeID = 0x2ccd1d2;
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mConfig = id;
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mCallerID = 0x2ccd1d2;
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mCanSwitchEditor = true;
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mValidation = g_launchValidation_0057_94b0;
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mIsFirstTimeInEditor = (key.instance == 0);
        Field<cEditorLaunchData_s005a_8d20>(this, 0x1cc)->mModelKey = key;
    }
    ((void (__thiscall*)(void*))MVSLOT(this, 0x18))(this);   // FinishConfig
    if (saved)
        saved->Release();
}

// @ 0x005799a0
struct Variant_s0057_99a0 {
    uint32_t data[4];
    uint16_t flags;
    uint16_t type;
    Variant_s0057_99a0(const bool& b) : flags(0), type(0) {
        type = 1;
        flags = 2;
        Store((bool*)&b);
    }
    __forceinline void Store(bool* p) { *(::EA::Variant*)this = *p; }        // 0x00422e20
    ~Variant_s0057_99a0() { if (flags & 4) ((EA::Variant*)this)->Destruct(false); }
};
struct IPrefs {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetProperty(uint32_t id, const Variant_s0057_99a0& v);      // +0x14
};

void* SP_GetSaveArea(unsigned int);
__forceinline int GetSaveArea_s0057_99a0(uint32_t id) { return (int)::SP_GetSaveArea((unsigned int)id); }                  // 0x006b1f90
__forceinline void SaveResource_s0057_99a0(void* res, int area, char flag) { ::SP_SaveResource((cPropertyList*)res, (void*)area, flag); }  // 0x006b1d50
void SavePreferenceSomething()
{
    IPrefs* prefs = ((IPrefs*)gpAppPreferences);
    Variant_s0057_99a0 v(true);
    prefs->SetProperty(0x7be27a2, v);
    ::SP_SaveResource((cPropertyList*)prefs, ::SP_GetSaveArea(0x11ac192), 0);
}

// @ 0x00579a20
int SP::AppBase::HasSameMask()
{
    EditorMaskState* state = mpMaskState;
    if (state != 0) {
        unsigned first = state->mPartMask.w[0] & g_mask[0];
        unsigned second = state->mPartMask.w[1] & g_mask[1];
        unsigned third = state->mPartMask.w[2] & g_mask[2];
        unsigned fourth = state->mPartMask.w[3] & g_mask[3];
        _ReadWriteBarrier();
        unsigned filtered[4];
        filtered[2] = third;
        filtered[3] = fourth;
        filtered[0] = first;
        filtered[1] = second;
        for (unsigned i = 0; i < 4; ++i) {
            if (filtered[i] != g_mask[i]) return 0;
        }
        return 1;
    }
    return 0;
}

// eastl basic_string<wchar_t>::RangeInitialize(const T* p) = RangeInitialize(p, p + CharStrlen(p)): AllocateSelf(n + 1),
// CharStringUninitializedCopy (memmove thunk, returns dst + n), terminator.
static __forceinline unsigned CharStrlen_579a90(const wchar_t* p)
{
    const wchar_t* pCurrent = p;
    while (*pCurrent)
        ++pCurrent;
    return (unsigned)(pCurrent - p);
}
static __forceinline wchar_t* CharStringUninitializedCopy_579a90(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
{
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(wchar_t));
    return pDestination + (pSourceEnd - pSource);
}

// @ 0x00579a90
void cWString::RangeInitialize(const wchar_t* s)
{
    const wchar_t* const pBegin = s;
    const wchar_t* const pEnd = s + CharStrlen_579a90(s);
    const unsigned n = (unsigned)(pEnd - pBegin);
    ((::WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy_579a90(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
}

// @ 0x00579af0
struct ComparatorStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    int find(const wchar_t* s, uint32_t pos);   // 0x579af0
};
__forceinline wchar_t* SearchWide(wchar_t* b, wchar_t* e, const wchar_t* sb, const wchar_t* se) { return (wchar_t*)::eastl::SearchWide((wchar_t const*)b, (wchar_t const*)e, sb, se); }  // 0x005497e0
int ComparatorStr::find(const wchar_t* s, uint32_t pos)
{
    const wchar_t* p = s;
    while (*p != 0)
        ++p;
    uint32_t n = (uint32_t)(p - s);
    wchar_t* en = mpEnd;
    wchar_t* b = mpBegin;
    if (pos <= (uint32_t)(en - b)) {
        wchar_t* r = SearchWide(b + pos, en, s, s + n);
        if (r != en)
            return (int)(r - b);
    }
    return -1;
}

// @ 0x00579c60
String8Local& String8Local::operator=(const String8Local& other)
{
    if (&other != this)
        ((BasicString*)this)->assign(other.mpBegin, other.mpEnd);
    return *this;
}

// Editor cheat command object (slice s005794b0, multiple inheritance: ICmd at +0, GmeRefCount at +4).
struct WStr_0057_9c80 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap;
    WStr_0057_9c80() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCap = mpBegin + 1; }
};
struct GmeRefCount_0057_9c80 {
    virtual ~GmeRefCount_0057_9c80() {}
    int mRefCount;
    GmeRefCount_0057_9c80() : mRefCount(0) {}
};
struct ICmd_0057_9c80 { virtual void Dummy1() = 0; };
struct CheatObject : ICmd_0057_9c80, GmeRefCount_0057_9c80 {
    void* f0c;
    int f10, f14, f18, f1c;
    void* f20;
    WStr_0057_9c80 f24;
    int f30, f34, f38, f3c, f40;
    char f44, f45;
    CheatObject();       // 0x00579c80
    ~CheatObject();      // 0x00579ce0
};

// @ 0x00579c80
CheatObject::CheatObject()
    : f0c(0), f10(0), f14(-1), f18(0), f1c(0), f20(0), f24(), f34(0), f38(0), f44(0), f45(0)
{
}

// The deleting destructor at 0x579ce0 is reached through the GmeRefCount subobject
// (this = object + 4), so it is modelled on a class that starts at that subobject.
struct FreeBuf {
    void* p;
    ~FreeBuf() { if (p && ((int*)p)[-1]) operator delete[](p); }
};
struct CheatSub : GmeRefCount_0057_9c80 {
    FreeBuf a8;                     // object +0x0c
    int b, c, d, e;
    FreeBuf b20;                    // object +0x20
    virtual ~CheatSub() {}          // 0x579ce0 (scalar deleting form)
};

// @ 0x00579ce0
CheatSub* g_keepCheatSub = new CheatSub;

// @ 0x00579d40
struct DirectPropertyList_s0057_9d40 {
    __forceinline bool GetBool(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->cDirectPropertyList::BoolProp(id); }                    // 0x006a25a0
    __forceinline void SetBoolProperty(int id, bool v) { ((SP::cDirectPropertyList*)this)->cDirectPropertyList::SetBoolProperty((unsigned int)id, v); }         // 0x006a17e0
};
int __cdecl Output_s0057_9d40(void* stream, const char* fmt, ...);   // 0x00841000
typedef void* (__thiscall *VFnGet_s0057_9d40)(void*);
typedef bool  (__thiscall *VFnB1_s0057_9d40)(void*, void*);
struct CheatCmd {
    char pad0[4];
    void* mParser;                                // +0x04
    char pad8[8];
    void* mMode;                                  // +0x10
    void Execute(EA::ArgScript::cArguments* args);   // 0x579d40
};
void CheatCmd::Execute(EA::ArgScript::cArguments* args)
{
    int count;
    const char* const* argv = args->MainArguments(&count, 0, 1);
    void* app = SP::App();
    void* mode = mMode;
    if (((VFnGet_s0057_9d40)(*(void***)app)[0x2c / 4])(app) == mode &&
        !(unsigned char)((SP::AppBase*)mode)->HasSameMask()) {
        bool prev = ((DirectPropertyList_s0057_9d40*)SP::sAppProperties)->GetBool(0x677d3ea);
        bool v;
        if (count > 0)
            v = ((VFnB1_s0057_9d40)(*(void***)mParser)[0x94 / 4])(mParser, (void*)argv[0]);
        else
            v = !prev;
        ((DirectPropertyList_s0057_9d40*)SP::sAppProperties)->SetBoolProperty(0x677d3ea, v);
        if (v)
            Output_s0057_9d40(mParser, "Editor limits are disabled. Freedom!\n");
        else
            Output_s0057_9d40(mParser, "Editor limits are enabled. Creations will be pollinated\n");
        return;
    }
    Output_s0057_9d40(mParser, "The freedom cheat can only be run from within the non-game editors.\n");
}

// @ 0x00579e20
SP::cAppModeEditorBase::~cAppModeEditorBase()
{
    *(void**)((char*)this + 0x00) = vtbl_cAppModeEditorBase;
    *(void**)((char*)this + 0x04) = vtbl_13f57e4;
    *(void**)((char*)this + 0x08) = vtbl_13f57e0;
    *(void**)((char*)this + 0x0c) = vtbl_13f57c8;
    *(void**)((char*)this + 0x10) = vtbl_13f57b8;
    *(void**)((char*)this + 0x14) = vtbl_13f57a8;
    *(void**)((char*)this + 0x1c) = vtbl_13f57a4;
    g_015e4ef0 = 0;
    HANDLER(0x5e8)
    HANDLER(0x5d4)
    HANDLER(0x5c0)
    ARRDEL(0x588)
    {
        char* e = (char*)this + 0x580;
        int i = 5;
        do {
            void* a = *(void**)(e - 0x14);
            e -= 0x14;
            if (a && ((int*)a)[-1]) operator delete[](a);
            i--;
        } while (i >= 0);
    }
    ARRDEL(0x4d8)
    REL(0x4bc, 2)
    REL(0x4a4, 1)
    REL(0x4a0, 1)
    REL(0x49c, 1)
    REL(0x498, 1)
    REL(0x494, 1)
    ((WorldMapStorage*)((char*)this + 0x454))->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)((char*)this + 0x460)));
    RCDEC(0x434)
    ARRDEL(0x41c)
    ARRDEL(0x408)
    REL(0x3c4, 1)
    REL(0x3c0, 2)
    REL(0x3bc, 1)
    REL(0x3b8, 2)
    ARRDEL(0x39c)
    REL(0x380, 2)
    ARRDEL(0x36c)
    RCDEC(0x360)
    REL(0x35c, 1)
    REL(0x358, 1)
    REL(0x354, 1)
    REL(0x350, 3)
    ARRDEL(0x334)
    ARRDEL(0x320)
    REL(0x30c, 1)
    REL(0x308, 1)
    REL(0x2a4, 1)
    REL(0x2a0, 1)
    REL(0x29c, 1)
    REL(0x294, 1)
    ATOMDEC(0x290)
    ATOMDEC(0x28c)
    STRDEL(0x1dc, 0x1e4)
    REL(0x1cc, 2)
    ((WorldMapStorage*)((char*)this + 0x1b0))->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)((char*)this + 0x1bc)));
    REL(0x1ac, 1)
    ((C_00ae6970*)((char*)this + 0x174))->Run();
    ((cVectorBase*)((char*)this + 0x160))->DtorSharedLibVec();
    REL(0x15c, 2)
    REL(0x158, 2)
    REL(0x154, 1)
    REL(0x150, 1)
    REL(0x14c, 2)
    REL(0x148, 1)
    TAGDEC(0xf0)
    REL(0xe4, 1)
    REL(0xdc, 2)
    REL(0xd8, 2)
    REL(0xd4, 2)
    REL(0xd0, 2)
    REL(0xcc, 2)
    STRDEL(0xb0, 0xb8)
    TAGDEC(0xac)
    TAGDEC(0xa8)
    TAGDEC(0xa4)
    TAGDEC(0xa0)
    RCDEC8(0x9c)
    RCDEC8(0x98)
    REL(0x94, 1)
    RCDEC(0x90)
    REL(0x8c, 1)
    REL(0x88, 1)
    REL(0x84, 1)
    REL(0x80, 1)
    REL(0x7c, 2)
    {
        char* p = F(char, 0x78);
        if (p) ((V*)(p + 4))->s1();
    }
    REL(0x24, 1)
    *(void**)((char*)this + 0x14) = g_13ec458;
    *(void**)((char*)this + 0x10) = g_13eb394;
    *(void**)((char*)this + 0x04) = vtbl_cEditorResource;
    *(void**)((char*)this + 0x00) = vtbl_cEditorResource;
}

// @ 0x0057a610
void SP::cAppModeEditorBase_s0057_9e20::AddTorsoToEffectsMask(cSPColorRGBA v)
{
    if (*(int*)((char*)this + 0x150) != 0) {
        ((SP::cAppModeEditorBase*)this)->RemoveTorsoFromEffectsMask();
        TorsoHolder* h = (TorsoHolder*)((char*)this + 0xf0);
        void* r = (*(void*(__thiscall**)(void*, unsigned, unsigned, int))(**(int**)((char*)this + 0x84) + 0xc))(
            *(void**)((char*)this + 0x84), 0xfeb8102, 0xefeb80ec, 0);
        h->Set(r);
        if (h->p) {
            SceneObjA* so = *(SceneObjA**)((char*)this + 0x150);
            void* scene = so->GetSceneObject(0);
            ((XformStub*)((char*)h->p + 8))->Assign((char*)scene + 8);
            float* dst = (float*)((char*)h->p + 0x4c);
            float vy = v.y;
            float vz = v.z;
            float vx = v.x;
            _ReadWriteBarrier();
            dst[0] = vx;
            dst[1] = vy;
            dst[2] = vz;
            ModelMgr* mm = ModelManager_s0057_9e20();
            char* obj = (char*)h->p;
            unsigned idx = mm->GetIndex(0x23008d4, 0);
            if (idx < 0x40)
                ((unsigned*)(obj + 0x44))[idx >> 5] |= 1u << (idx & 0x1f);
        }
    }
}

// @ 0x0057a6d0
CheatObject2::CheatObject2()
: b()
{
    vt0 = vtbl_13f585c;
    *(void**)&b = vtbl_13f5858;
    _ReadWriteBarrier();
    char* g = (char*)gEmptyString16;
    s0c = g;
    s10 = g;
    s14 = g_1667bae;
}

// @ 0x0057a710
void SP::cAppModeEditorBase_s0057_9e20::SendBehaviorMessage(BMsg* msg)
{
    char* self = (char*)this;
    if (msg != 0) {
        MessageServer_s0057_9e20()->Post(0x30c11c7, msg, 0, 0);
        if (((PropSub*)((PropRoot*)SP::sAppProperties)->sub)->flag118 != 0) {
            BMsg* m = new ("Casual", 0, 0, 0, 0) BMsg();
            if (m) m->AddRef();
            char* src = *(char**)(self + 0x98);
            unsigned* dst = (unsigned*)(self + 0x1ec);
            unsigned* sp = (unsigned*)(src + 0xc);
            dst[0] = sp[0];
            dst[1] = sp[1];
            dst[2] = sp[2];
            m->data = (unsigned)dst;
            MessageServer_s0057_9e20()->Post(0x4a34c11, m, 0, 0);
            m->Release();
        } else {
            LayoutMgr* lm = GetLayoutManager();
            if (!((cSPUILayoutManager*)lm)->GetWorldVisibility(0x614de4c))
                ((cSPUILayoutManager*)lm)->SetWorldVisibility(0x614de4c, 1);
        }
        BMsg* m2 = new ("App", 0, 0, 0, 0) BMsg();
        if (m2) m2->AddRef();
        m2->id = 0xe11332;
        m2->data = *(unsigned*)(*(char**)(self + 0x1cc) + 0x1c);
        MessageServer_s0057_9e20()->Post(m2->id, m2, 0, 0);
        char* cur = *(char**)(self + 0x1cc);
        if (cur && *(char**)(cur + 0x94)) {
            _ReadWriteBarrier();
            V* sub = *(V**)(cur + 0x94);
            if (sub) {
                void* r = (*(void*(__thiscall**)(void*, unsigned))(*(char**)sub + 0xc))(sub, 0x3a3aa3a);
                if (r) ((VecStub*)r)->Fn5942e0();
            }
        }
        m2->Release();
    } else {
        BMsg* m = new ("App", 0, 0, 0, 0) BMsg();
        if (m) m->AddRef();
        m->id = 0xe11332;
        m->data = 0x2ccd1d2;
        MessageServer_s0057_9e20()->Post(m->id, m, 0, 0);
        m->Release();
    }
    struct K3 { unsigned a, b, c; K3(unsigned x, unsigned y, unsigned z) : a(x), b(y), c(z) {} };
    *(K3*)(self + 0x1d0) = K3(0, 0, 0);
    _ReadWriteBarrier();
    V* a = *(V**)(self + 0x1cc);
    if (a) { *(V**)(self + 0x1cc) = 0; a->s2(); }
    V* b = *(V**)(self + 0x4bc);
    if (b) { *(V**)(self + 0x4bc) = 0; b->s2(); }
}

// @ 0x0057a960
Bits128 SP::cAppModeEditorBase_s0057_9e20::GetMask()
{
    struct BitsetOps : Bits128 {
        BitsetOps(Uninit u) : Bits128(u) {}
        BitsetOps(unsigned a, unsigned b, unsigned c, unsigned d) : Bits128(a, b, c, d) {}
        BitsetOps operator~() const {
            BitsetOps r((Uninit()));
            for (int i = 0; i < 4; ++i)
                r.w[i] = ~w[i];
            return r;
        }
        BitsetOps& operator&=(const BitsetOps& rhs) {
            for (int i = 0; i < 4; ++i)
                w[i] &= rhs.w[i];
            return *this;
        }
    };

    int p = *(int*)((char*)this + 0x1cc);
    if (p != 0) {
        Bits128 out = *(const Bits128*)((char*)p + 0x24);
        static_cast<BitsetOps&>(out) &= ~BitsetOps(g_mec, g_mf0, g_mf4, g_mf8);
        return out;
    }
    return Bits128();
}

// @ 0x0057a9e0
Bits128 SP::cAppModeEditorBase_s0057_9e20::GetDefaultMask()
{
    struct BitsetOps : Bits128 {
        BitsetOps(Uninit u) : Bits128(u) {}
        BitsetOps(unsigned a, unsigned b, unsigned c, unsigned d) : Bits128(a, b, c, d) {}
        BitsetOps operator~() const {
            BitsetOps r((Uninit()));
            for (int i = 0; i < 4; ++i)
                r.w[i] = ~w[i];
            return r;
        }
        BitsetOps& operator&=(const BitsetOps& rhs) {
            for (int i = 0; i < 4; ++i)
                w[i] &= rhs.w[i];
            return *this;
        }
    };

    Bits128 out;
    out = *(const Bits128*)&kValidityWarning;
    static_cast<BitsetOps&>(out) &= ~BitsetOps(g_mec, g_mf0, g_mf4, g_mf8);
    if (*(int*)((char*)this + 0x1cc) != 0) {
        Bits128 m = GetMask();
        static_cast<BitsetOps&>(out) &= ~static_cast<const BitsetOps&>(m);
    }
    return out;
}

// @ 0x0057aaa0
int SP::cAppModeEditorBase_s0057_9e20::GetEditorSaveability()
{
    bool enabled = !SP::sAppProperties->BoolProp(0x55d7ca1);
    if (*((char*)this + 0x4b3) == 0 && *((char*)this + 0x4b4) == 0) {
        if (enabled) {
            if (!FUN_004f3d60(*(Bits128*)((char*)this + 0x48), GetMask()))
                return 4;
        }
        return 3;
    }
    if (enabled) {
        if (!FUN_004f3d60(*(Bits128*)((char*)this + 0x48), GetMask()))
            return 2;
        if (!FUN_004f3d60(*(Bits128*)((char*)this + 0x48), GetDefaultMask()))
            return 1;
    }
    return 0;
}

// @ 0x0057ac00
void SP::cAppModeEditorBase_s0057_9e20::BuildPartMask(Bits128* out, void* p3, void* p4, int)
{
    char* self = (char*)this;
    if (SP::sAppProperties->BoolProp(0x55d7ca1)) {
        out->w[0] = 0; out->w[1] = 0; out->w[2] = 0; out->w[3] = 0;
        return;
    }
    struct BitsetOps : Bits128 {
        BitsetOps(Uninit u) : Bits128(u) {}
        BitsetOps& operator|=(const BitsetOps& rhs) {
            for (int i = 0; i < 4; ++i)
                w[i] |= rhs.w[i];
            return *this;
        }
    };
    Bits128 mk = GetMask();
    static_cast<BitsetOps&>(mk) |= static_cast<const BitsetOps&>(GetDefaultMask());
    Bits128 res((Bits128::Uninit()));
    ((PartObj*)p3)->FUN_004bac30(&res, mk, 0);
    unsigned kind = *(unsigned*)(self + 0x2a8);
    if (kind == 0x2b978c46 || kind == 0x3d97a8e4) {
        struct CritHelper {
            static __forceinline bool NotFound(char* s) {
                int i = 0;
                int n = (*(CritList**)(s + 0x98))->FUN_004accf0();
                if (n > 0) {
                    do {
                        if (((CritItem*)((SP::cSPEditorModel*)(*(CritList**)(s + 0x98)))->GetBlock(i))->FUN_00435b60(0xb00f0fec))
                            return false;
                        if (((CritItem*)((SP::cSPEditorModel*)(*(CritList**)(s + 0x98)))->GetBlock(i))->FUN_00435b60(0x11b79301))
                            return false;
                        ++i;
                    } while (i < n);
                }
                return true;
            }
        };
        if (CritHelper::NotFound(self))
            res.w[0] |= 0x400;
        else
            res.w[0] &= 0xfffffbff;
    }
    void* props = *(void**)(self + 0x24);
    Key3 k1 = {0, 0, 0};
    if (props != 0 && GetPropertyAsKey(props, 0x7a926123, &k1) && !CheckRequiredParts(p3, k1.a, self + 0x48))
        res.w[0] |= 0x40000;
    else
        res.w[0] &= 0xfffbffff;
    props = *(void**)(self + 0x24);
    Key3 k2 = {0, 0, 0};
    if (props != 0 && GetPropertyAsKey(props, 0xf5cbe065, &k2) && !CheckBlockParts(p3, k2.a, self + 0x48))
        res.w[0] |= 0x20;
    else
        res.w[0] &= 0xffffffdf;
    if (*(char*)(self + 0x4b1) != 0 && *(char*)(self + 0x4b2) == 0)
        res.w[0] |= 0x800;
    else
        res.w[0] &= 0xfffff7ff;
    FUN_004edf40((int)p4, (int)&res);
    *out = res;
}

// @ 0x0057ae10
void cAppModeEditorBase::UpdateAnimatedCreature()
{
    if (mAnimCreatureManager != 0) {
        cCreature_s0057_ae10* creature = (cCreature_s0057_ae10*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureManager)->GetCreature((unsigned int)mShadowViewer);
        if (creature != 0) {
            Vector3_s0057_ae10 v;
            Vector3_s0057_ae10* p;
            if (mQueuedAnim == 0) {
                cEditorModel_s0057_ae10* model = mEditorSaveModel;
                p = model->GetVector(&v, 0);
            } else {
                p = &gConst;
            }
            creature->mOffset = Vector3_s0057_ae10(*p);
        }
        if (mAnimatingCreatureActive) {
            if (!mAnimatingCreatureVisible && creature != 0) {
                cCreatureFlags* ff = (cCreatureFlags*)creature->mpFlagsObj;
                uint32_t flags = ff->mFlags;
                bool b14 = (flags >> 14) & 1;
                bool b0 = flags & 1;
                bool b15 = (flags >> 15) & 1;
                bool b18 = (flags >> 18) & 1;
                if (b14 && b0 && b15 && !b18) {
                    mAnimatingCreatureVisible = true;
                    UpdateRenderSettings();
                    ((SP::cAppModeEditorBase_s0057_5270*)this)->DoSomePaletteThing();
                }
            }
        }
        if (!mAnimatingCreatureActive) {
            if (mAnimatingCreatureVisible) {
                mAnimatingCreatureVisible = false;
                UpdateRenderSettings();
                ((SP::cAppModeEditorBase_s0057_5270*)this)->StopSomething();
            }
        }
    }
}

// @ 0x0057af00
namespace SP {
EditorPickResult cAppModeEditorBase_s0057_af00::Pick(float x, float y, bool bBlocksOnly)
{
    EditorPickResult result;
    EditorPickResult blockPick;
    EditorPickResult modelPick;
    float modelDistSq = FLT_MAX_VALUE;
    float blockDistSq = FLT_MAX_VALUE;

    IModelManager_s0057_af00* pModelManager = ModelManager_s0057_af00();
    if (!pModelManager)
        return result;

    float t = 0.0f;
    int hitIndex = -1;
    Vector3_s0057_af00 rayStart;
    Vector3_s0057_af00 rayEnd;
    ((SP::cViewer*)App_s0057_af00()->GetViewer())->GetWorldLineFromScreenCoords(x, y, (cSPVector3*)((cSPVector3*)&rayStart), (cSPVector3*)((cSPVector3*)&rayEnd));

    if (!bBlocksOnly) {
        FilterSettings overdrawSettings;
        overdrawSettings.requiredGroupFlags.set(pModelManager->GetGroupFlag(kGroupOverdraw, 0));
        modelPick.mpModel = mpMainModelWorld->FindFirstModelAlongLine(rayStart, rayEnd, &t, 0, 0, overdrawSettings, &hitIndex, 0);

        HandleStub* pOverdrawHandle;
        if (modelPick.mpModel
            && (pOverdrawHandle = interface_cast_inline<HandleStub>(modelPick.mpModel->mpOwner)) != 0
            && ((cSPEditorHandle_s0047_ec20*)pOverdrawHandle)->GetHandleState() != 1) {
            modelPick.mPosition = Lerp(rayStart, rayEnd, t);
            HandleStub* pHandle = interface_cast_inline<HandleStub>(modelPick.mpModel->mpOwner);
            if (pHandle->GetHandleType() == kHandleTypeBallConnector) {
                cSPEditorBlock_s0057_af00* pBlock = EditorUtils::GetBlockForBallConnector(modelPick.mpModel, rayStart);
                if (pBlock && pBlock != pHandle->GetRigblock() && pBlock->mpBallConnectorHandle)
                    modelPick.mpModel = (cMWModel_s0057_af00*)pBlock->mpBallConnectorHandle->GetModel();
            }
        } else {
            modelPick.mpModel = 0;

            FilterSettings rigblockSettings;
            rigblockSettings.requiredGroupFlags.set(pModelManager->GetGroupFlag(kGroupRigblock, 0));
            FilterSettings handleSettings;
            handleSettings.requiredGroupFlags.set(pModelManager->GetGroupFlag(kGroupDeformHandle, 0));
            handleSettings.requiredGroupFlags.set(pModelManager->GetGroupFlag(kGroupBallConnector, 0));
            handleSettings.requiredGroupFlags.set(pModelManager->GetGroupFlag(kGroupRotationBall, 0));
            handleSettings.requiredGroupFlags.set(pModelManager->GetGroupFlag(kGroupRotationRing, 0));
            handleSettings.requiredGroupFlags.set(pModelManager->GetGroupFlag(kGroupRotationHandle3, 0));

            float rigblockT = 0.0f;
            cMWModel_s0057_af00* pRigblockModel = mpMainModelWorld->FindFirstModelAlongLine(rayStart, rayEnd, &rigblockT, 0, 0, rigblockSettings, &hitIndex, 0);
            float handleT = 0.0f;
            cMWModel_s0057_af00* pHandleModel = mpMainModelWorld->FindFirstModelAlongLine(rayStart, rayEnd, &handleT, 0, 0, handleSettings, &hitIndex, 0);

            if (pHandleModel) {
                HandleStub* pBone;
                if (!pHandleModel->mpOwner
                    || ((pBone = EditorUtils::GetBoneForHandle(pHandleModel->mpOwner)) != 0 && ((cSPEditorHandle_s0047_ec20*)pBone)->GetHandleState() != 1)) {
                    if (!pRigblockModel || rigblockT > handleT) {
                        modelPick.mpModel = pHandleModel;
                        t = handleT;
                    } else if (ModelInGroup(pHandleModel, pModelManager->GetGroupFlag(kGroupBallConnector, 0))) {
                        // A ball connector behind its rigblock still wins when it belongs to that rigblock.
                        cSPEditorBlock_s0057_af00* pConnectorBlock = EditorUtils::GetBoneForHandle(pHandleModel->mpOwner)->GetRigblock();
                        cSPEditorBlock_s0057_af00* pRigblock = interface_cast_block(pRigblockModel->mpOwner);
                        if (pConnectorBlock->TestAttribute(kAttrIsNullBlock)
                            || pRigblock->TestAttribute(kAttrIsPlantRoot)
                            || pRigblock->TestAttribute(kAttr0B)) {
                            if (pConnectorBlock->mpParent == pRigblock
                                || (pRigblock && pRigblock->mpParent == pConnectorBlock->mpParent)) {
                                modelPick.mpModel = pHandleModel;
                                t = handleT;
                            }
                        } else if (pHandleModel->mpOwner.mpObject == pRigblockModel->mpOwner.mpObject) {
                            modelPick.mpModel = pHandleModel;
                            t = handleT;
                        }
                    }
                }
            }

            if (modelPick.mpModel && modelPick.mpModel->mpOwner) {
                if (ModelInGroup(modelPick.mpModel, pModelManager->GetGroupFlag(kGroupDeformHandle, 0))
                    || ModelInGroup(modelPick.mpModel, pModelManager->GetGroupFlag(kGroupRotationRing, 0))
                    || ModelInGroup(modelPick.mpModel, pModelManager->GetGroupFlag(kGroupRotationBall, 0))
                    || ModelInGroup(modelPick.mpModel, pModelManager->GetGroupFlag(kGroupBallConnector, 0))
                    || ModelInGroup(modelPick.mpModel, pModelManager->GetGroupFlag(kGroupRotationHandle3, 0)))
                    modelPick.mPosition = Lerp(rayStart, rayEnd, t);
            }
        }

        if (modelPick.mpModel)
            modelDistSq = (modelPick.mPosition.x - rayStart.x) * (modelPick.mPosition.x - rayStart.x)
                        + (modelPick.mPosition.y - rayStart.y) * (modelPick.mPosition.y - rayStart.y)
                        + (modelPick.mPosition.z - rayStart.z) * (modelPick.mPosition.z - rayStart.z);
    }

    bool bBallConnectorPicked = false;
    if (modelPick.mpModel)
        bBallConnectorPicked = interface_cast_inline<HandleStub>(modelPick.mpModel->mpOwner)->GetHandleType() == kHandleTypeBallConnector;

    if (!modelPick.mpModel || bBallConnectorPicked) {
        bool bBlockFound = false;
        if (mpSkinManager && mpSkinManager->GetSkin(1) && mbPickVertebrae) {
            FilterSettings vertebraSettings;
            vertebraSettings.requiredGroupFlags.set(ModelManager_s0057_af00()->GetGroupFlag(kGroupVertebra, 0));
            cMWModel_s0057_af00* pVertebra = mpMainModelWorld->FindFirstModelAlongLine(rayStart, rayEnd, &t, 0, 0, vertebraSettings, &blockPick.mHitIndex, 0);
            if (pVertebra && pVertebra->mpOwner) {
                blockPick.mpBlock = interface_cast_block(pVertebra->mpOwner);
                blockPick.mPosition = Lerp(rayStart, rayEnd, t);
                bBlockFound = true;
            }
        }

        if (!blockPick.mpBlock) {
            FilterSettings blockSettings;
            blockSettings.requiredGroupFlags.set(ModelManager_s0057_af00()->GetGroupFlag(kGroupRigblock, 0));
            if (mbPickVertebrae)
                blockSettings.requiredGroupFlags.set(ModelManager_s0057_af00()->GetGroupFlag(kGroupVertebra, 0));
            Vector3_s0057_af00 rigblockHit;
            cMWModel_s0057_af00* pRigblockModel = mpMainModelWorld->FindFirstModelAlongLine(rayStart, rayEnd, &t, &rigblockHit, 0, blockSettings, &blockPick.mHitIndex, 0);

            bool bSkinHitLod1 = false;
            bool bSkinHit = false;
            float skinDistance = -1.0f;
            Vector3_s0057_af00 skinPos;
            Vector3_s0057_af00 skinNormal;
            if (mpSkinManager && !bBallConnectorPicked) {
                Vector3_s0057_af00 dir = SP::normalized_safe(rayEnd - rayStart);
                bSkinHitLod1 = mpSkinManager->PickSkin(1, rayStart, dir, &skinPos, &skinNormal, &skinDistance, true);
                bSkinHit = bSkinHitLod1;
                if (!bSkinHitLod1)
                    bSkinHit = mpSkinManager->PickSkin(2, rayStart, dir, &skinPos, &skinNormal, &skinDistance, true);
                blockPick.mbSkin = bSkinHit;
            }

            float skinDistSq = -1.0f;
            float rigblockDistSq = (rayStart.z - rigblockHit.z) * (rayStart.z - rigblockHit.z)
                                 + (rayStart.x - rigblockHit.x) * (rayStart.x - rigblockHit.x)
                                 + (rayStart.y - rigblockHit.y) * (rayStart.y - rigblockHit.y);
            int skinLod = bSkinHitLod1 ? 1 : 2;
            if (bSkinHit)
                skinDistSq = skinDistance * skinDistance;

            if (pRigblockModel && pRigblockModel->mpOwner) {
                if (!bSkinHit) {
                    blockPick.mPosition = rigblockHit;
                    blockPick.mbSkin = false;
                    blockPick.mpBlock = interface_cast_block(pRigblockModel->mpOwner);
                    blockDistSq = rigblockDistSq;
                } else {
                    cSPEditorBlock_s0057_af00* pRigblock = interface_cast_block(pRigblockModel->mpOwner);
                    if (pRigblock->TestAttribute(kAttrIsVertebra)) {
                        cSPEditorBlock_s0057_af00* pSkinBlock = mpSkinManager->GetBlockAtSkinPoint(skinLod, skinPos);
                        if (pSkinBlock && pSkinBlock->TestAttribute(kAttrIsVertebra)) {
                            // Vertebra under the skin: keep the vertebra.
                            blockPick.mPosition = rigblockHit;
                            blockPick.mbSkin = false;
                            blockPick.mpBlock = pRigblock;
                            bBlockFound = true;
                        }
                    }
                    if (!bBlockFound) {
                        if (rigblockDistSq > skinDistSq) {
                            blockPick.mPosition = skinPos;
                            blockPick.mbSkin = true;
                            blockPick.mpBlock = mpSkinManager->GetBlockAtSkinPoint(skinLod, skinPos);
                            blockDistSq = skinDistSq;
                        } else {
                            blockPick.mPosition = rigblockHit;
                            blockPick.mbSkin = false;
                            blockPick.mpBlock = interface_cast_block(pRigblockModel->mpOwner);
                            blockDistSq = rigblockDistSq;
                        }
                    }
                }
            } else if (bSkinHit) {
                blockPick.mPosition = skinPos;
                blockPick.mbSkin = true;
                blockPick.mpBlock = mpSkinManager->GetBlockAtSkinPoint(skinLod, skinPos);
                blockDistSq = skinDistSq;
            }
        }

        if (mbOnlyEditFromPalette && blockPick.mpBlock && mpPartsPalette) {
            if (!((SP::cAppModeEditorBase_s0057_7130*)this)->LoadSomething(blockPick.mpBlock))
                blockPick.mpBlock = 0;
        }
        if (!bBlockFound && blockPick.mpBlock && blockPick.mpBlock->TestAttribute(kAttrIsVertebra))
            blockPick.mpBlock = 0;
    }

    bool bHaveBlock = blockPick.mpBlock || blockPick.mbSkin;

    if (!modelPick.mpModel) {
        if (bHaveBlock) {
            result = blockPick;
        } else {
            result.mpBlock = 0;
            result.mpModel = 0;
        }
    } else if (!bHaveBlock) {
        result = modelPick;
    } else {
        HandleStub* pHandle = interface_cast_inline<HandleStub>(modelPick.mpModel->mpOwner);
        if (blockDistSq > modelDistSq) {
            if (blockPick.mpBlock && blockPick.mpBlock->TestAttribute(kAttrIsVertebra) && mbPickVertebrae)
                result = blockPick;
            else
                result = modelPick;
        } else {
            // The block is in front: still prefer the handle when it belongs to that block.
            bool bPreferHandle = false;
            if (blockPick.mpBlock->mpBallConnectorHandle == pHandle) {
                bPreferHandle = true;
            } else if (pHandle->GetRigblock()->mpParent) {
                cSPEditorBlock_s0057_af00* pHandleBlock = pHandle->GetRigblock();
                if (blockPick.mpBlock) {
                    bPreferHandle = true;
                } else {
                    // Only reached with a null block: the original scans the null block's
                    // children here (a null dereference at +0x340), kept for equivalence.
                    int count = (int)(blockPick.mpBlock->mChildrenEnd - blockPick.mpBlock->mChildrenBegin);
                    for (int i = 0; i < count; i++)
                        if (blockPick.mpBlock->mChildrenBegin[i] == pHandleBlock) {
                            bPreferHandle = true;
                            break;
                        }
                }
            }
            if (blockPick.mpBlock && blockPick.mpBlock->mpBallConnectorHandle && bPreferHandle)
                result = modelPick;
            else
                result = blockPick;
        }
    }

    // Manipulators that pick on their own disable the lock filtering below.
    if (find(mEnabledManipulators.mpBegin, mEnabledManipulators.mpEnd, 0x8665f54d) != mEnabledManipulators.mpEnd)
        return result;
    if (find(mEnabledManipulators.mpBegin, mEnabledManipulators.mpEnd, 0xe931544d) != mEnabledManipulators.mpEnd)
        return result;

    if (result.mpBlock && EditorUtils::IsBlockLocked(result.mpBlock)) {
        result.mpBlock = 0;
        result.mpModel = 0;
    }
    if (result.mpModel && result.mpModel->mpOwner
        && EditorUtils::IsBlockLocked(interface_cast_block(result.mpModel->mpOwner))) {
        result.mpBlock = 0;
        result.mpModel = 0;
    }
    return result;
}
}  // namespace SP

// @ 0x0057bfb0
namespace SP {
void cAppModeEditorBase_s0057_bfb0::RefreshBlockTray()
{
    sp_vector<EA::AutoRefCount_s0057_bfb0<cSPEditorBlock_s0057_bfb0> > blocks;
    GetEditorBlocks(mEditorSaveModel->mBlocks, blocks);

    int maxCount = 0;
    cPropertyList_s0057_bfb0* propList = mpPropList;
    Property_s0057_bfb0* prop;
    if (propList && propList->GetProperty(0x0664EA09, prop) && prop->mType == 9)
        maxCount = *((EA::Variant*)prop)->GetInt();

    size_t count = blocks.size();
    for (size_t i = 0; i < count; ++i) {
        EA::AutoRefCount_s0057_bfb0<cSPEditorBlock_s0057_bfb0> block = blocks[i];
        if (!m2f6 || ((SP::cAppModeEditorBase_s0057_7130*)this)->LoadSomething(block))
            mpBlockTray->AddBlock(block);
    }

    if (mpBlockTray->GetCount(0) < maxCount)
        mpBlockTray->SetCount(0, maxCount);
}
}  // namespace SP


// @ 0x0057c0e0
namespace SP {
void cAppModeEditorBase_s0057_bfb0::ProcessPendingLaunch()
{
    if (mPendingLaunch != 1 || m1a0 != 0 || m1a4 != 0 || mTransitionState != 0 || !mLaunchState)
        return;

    if (!mLaunchState->mbActive && mLaunchData && mLaunchData->mParent) {
        EA::AutoRefCountX<Editor::cEditorLaunchData_s0057_bfb0> parent(mLaunchData->mParent);
        mLaunchData = parent;
        if (mLaunchData->mModelKey.instanceID == 0)
            mLaunchData->mModelKey = mLaunchState->mKey;
        SetCurrentConfig(mLaunchData->mConfig, mLaunchData->mModelKey);
    } else {
        RelaunchFrom(mLaunchState);
    }
    mPendingLaunch = 0;
}
}  // namespace SP

// @ 0x0057c1e0
namespace SP {
void cAppModeEditorBase_s0057_bfb0::CreateLaunchState()
{
    if (mLaunchData) {
        mLaunchState = new ("Editor", 0, 0, 0, 0) cEditorLaunchState();
        mLaunchState->m0c = mLaunchData->m90;
        mLaunchState->m10 = mLaunchData->m94;
        mLaunchState->mKey = mLaunchData->mModelKey;
        mLaunchState->m14 = mEditorSaveModel->m58;
        mLaunchState->mbActive = true;
        mLaunchState->m45 = mLaunchData->m65;
    }
}
}  // namespace SP

// @ 0x0057c2f0
namespace SP {
void cAppModeEditorBase_s0057_bfb0::SetLocalState(cSPEditorLocalState* state)
{
    EA::Messaging::MessageData<6> msg;
    if (!state)
        return;

    mpBlockTray->SetCount(0, state->mBudget);
    if (mDevUI) {
        ((SP::cSPEditorUI_s005d_cd80*)mDevUI)->SetMode(state->mState);
        switch (state->mState) {
        case 0: ((SP::cSPEditorUI_s005d_cd80*)mDevUI)->SetSelected(0xF019C2E7, true, true); break;
        case 1: ((SP::cSPEditorUI_s005d_cd80*)mDevUI)->SetSelected(0xF019C2F3, true, true); break;
        case 2: ((SP::cSPEditorUI_s005d_cd80*)mDevUI)->SetSelected(0x70218642, true, true); break;
        }
    }
    if (mpBakeManager && !m2f1 && state->mThemeID)
        ((SP::cSPEditorPaintThemeRetail*)mpBakeManager)->ReadFromProp(state->mThemeID);

    mIsPainted = state->mIsPainted;
    mIsModelDirty = state->mIsModelDirty;

    if (state->mPaintLikeThisKey.instanceID) {
        msg.mId = 0;
        msg.mData[0].mUint32 = state->mPaintLikeThisKey.groupID;
        msg.mData[1].mUint32 = state->mPaintLikeThisKey.instanceID;
        msg.mData[2].mUint32 = state->mPaintLikeThisKey.typeID;
        msg.mData[3].mUint32 = state->mPaintLikeThisGroupId;
        msg.mData[4].mUint32 = state->mPaintLikeThisItemId;
        SP::MessageServer()->MessageSend(0x057A4BC9, &msg, 0);
    }
    SendEditorStateChanged();
}
}  // namespace SP

// @ 0x0057c440
namespace SP {
__forceinline void SendEditorStateChanged()
{
    UI::BehaviorMessage msg(0x05090434);
    SP::MessageServer()->MessageSend(msg.mId, &msg, 0);
}
}  // namespace SP

// @ 0x0057c4b0
namespace SP {
cPaletteCategory::~cPaletteCategory()
{
}
}  // namespace SP

// @ 0x0057c530
namespace SP {
__declspec(noinline) void cAppModeEditorBase_s0057_bfb0::SetTrayState(int index, bool value)
{
    mpTrayStates[index] = value;
    int row = GetCurrentTrayRow();
    if (row < 6 && mLaunchData && mLaunchData->m6e) {
        if (index == 6)
            mTrayActive[row] = mTrayRows[row].mpStates[6];
        mTrayRows[row].mpStates[index] = value;
    }
}
}  // namespace SP

// @ 0x0057c590
namespace SP {
bool cAppModeEditorBase_s0057_bfb0::ExportPaintTheme(bool showDialog)
{
    if (showDialog) {
        if (mDevUI)
            ((SP::cSPEditorUI_s005d_cd80*)mDevUI)->OpenModalLayout();
        return true;
    }

    cSPEditorSkin* skin = mSaveLoadFactory ? mSaveLoadFactory->GetSkin(true) : 0;
    if (!mEditorSaveModel || !skin)
        return false;

    eastl::string16_s0057_bfb0 path;
    cPaintThemeSource* source = GetPaintThemeSource();
    if (source) {
        source->GetPath(0x2B978C46, &path);
        if (path.empty())
            return false;

        wchar_t fileName[260];
        EA::IO::SplitPath(mEditorSaveModel->GetFilePath(), 0, 0, fileName, 0, 4);
        const wchar_t* pathStr = path.c_str();

        bool sameTopology = skin->IsMeshValid();

        if (mSaveLoadFactory->HasPaintData() && sameTopology) {
            ((Ed*)mSaveLoadFactory)->Diag5980(pathStr, fileName);
        } else {
            mSaveLoadFactory->Update(0, 1, UpdateFlags());
            ((SP::cSkinObject_s004c_a6e0*)skin)->BuildSkeleton();
            skin->Rebuild1();
            ((SP::cSkinObject_s004c_b340*)skin)->BuildBones();
        }

        cSPEditorSkin* exportSkin = mSaveLoadFactory ? mSaveLoadFactory->GetSkin(true) : 0;
        return EditorUtils::ExportToXMFAndBlocks(mEditorSaveModel, exportSkin, pathStr);
    }
    return false;
}
}  // namespace SP

// @ 0x0057cba0
eastl::string16_s0057_bfb0 operator+(const eastl::string16_s0057_bfb0& a, const wchar_t* p)
{
    const size_t n = eastl::CharStrlen(p);
    eastl::string16_s0057_bfb0::CtorDoNotInitialize cDNI;
    eastl::string16_s0057_bfb0 result(cDNI, a.size() + n);
    result.append(a.mpBegin, a.mpEnd);
    result.append(p, p + n);
    return result;
}

// @ 0x0057cc10
template <> void eastl::basic_string_s0057_bfb0<char>::RangeInitialize(const char* pBegin)
{
    RangeInitialize(pBegin, pBegin + CharStrlen(pBegin));
}

// @ 0x0057cc60
namespace SP {
template <> void sp_byte_vector<char>::reserve(size_t n)
{
    if (n > (size_t)(mpCapacity - mpBegin)) {
        char* const pNewData = n ? (char*)operator new[](n, "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        memcpy(pNewData, mpBegin, (size_t)(mpEnd - mpBegin));
        if (mpBegin)
            mAllocator.deallocate(mpBegin);
        const ptrdiff_t nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = pNewData + n;
    }
}
}  // namespace SP

// Declarations the functions below use (from _at_00570000.cpp).
// ---- moved from slice s0057bfb0 ----



namespace SP {
struct cEditorNamedResource_s0057ccf0 {
    char pad0[0xc];
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void* ScalarDelete(unsigned int flags);
};
}

namespace SP {
// @ 0x0057ccf0
void* cEditorNamedResource_s0057ccf0::ScalarDelete(unsigned int flags)
{
    *(void**)((char*)this + 4) = (void*)kRefCountBaseVtbl;
    *(void**)this = (void*)vtbl_cEditorResource;
    _ReadWriteBarrier();
    if ((mpCapacity - mpBegin) > 1) {
        wchar_t* p = mpBegin;
        if (p)
            operator delete[](p);
    }
    if (flags & 1)
        operator delete(this);
    return this;
}
}

// @ 0x0057cd40
namespace SP {
extern "C" void SetResourceName(cResourceTable* table, int index, const wchar_t* name) throw(...)
{
    cEditorNamedResource* res = new ("App", 0, 0, 0, 0) cEditorNamedResource(name);
    if ((table->mValidMask & (1u << index)) && table->mSlots[index].mpResource)
        table->mSlots[index].mpResource->Release();
    table->mSlots[index].mpResource = res;
    if (res)
        res->AddRef();
    table->mValidMask |= (1u << index);
}
}  // namespace SP

// @ 0x0057ce80
namespace SP {
cAppModeEditorBase_s0057_ce80::cAppModeEditorBase_s0057_ce80()
: f18c(0x465c50ba), f194(0), f198(2), f19c(0), f1a0(2, 2, 2), f1ac(0), f1cc(0), f1d0(0), f1d4(0), f1d8(0),
      f1ec(0), f1f0(0), f1f4(0), f1f8(0), f1fc(0), f200(0), f204(0), f208(0), f20e(false), f210(0), f214(0), f218(0),
      f21c(0), f220(0), f224(0), f228(0), f244(0), f248(0), f24c(0), f250(0), f254(0), f258(0), f25c(0), f260(0),
      f264(0), f268(0), f26c(0), f270(0), f274(0), f288(1.2f), f2a8(0), f2ac(0), f2b0(false), f2b2(true),
      f2b3(false), f2b4(false), f2b8(2.0f), f2bc(2.0f), f2c0(-2.0f), f2c4(2.0f),
      f2c8(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f), f2d4(0.0f), f2d8(0), f2dc(-1), f2e0(-1), f2e4(-1),
      f2ec(0.0f), f2f1(false), f2f2(false), f2f3(false), f2f4(false), f2f5(false), f2f6(false), f2f9(true),
      f2fa(false), f2fc(0), f300(0), f304(0), f314(0.5f), f31c(0), f320(0), f324(0), f328(0), f334(0), f338(0),
      f33c(0), f348(-1), f34c(-1), f350(0), f354(0), f358(0), f35c(0), f360(0), f364(0), f368(0), f36c(0), f370(0),
      f374(0), f380(0), f384(false), f385(false), f38c(0), f390(0), f394(false), f395(false), f397(false),
      f398(true), f399(true), f39a(true), f39c(0), f3a0(0), f3a4(0), f3b8(0), f3bc(0), f3c0(0), f3c4(0), f3c8(false),
      f3c9(true), f3e0(false), f3e1(false), f3e4(0), f3e8(5), f3ec(0), f3f0(0), f3f4(0), f3f8(0), f3fc(0x24),
      f400(0), f404(1), f408(0), f40c(0), f410(0), f41c(0), f420(0), f424(0), f430(false), f434(0), f438(0), f43c(0),
      f440(0), f444(0), f448(0), f44c(0), f450(1), f470(false), f472(false), f474(0.0f), f478(0.3f), f47c(10.0f),
      f480(0.0f), f484(0.0f), f488(30.0f), f494(0), f498(0), f49c(0), f4a0(0), f4a4(0), f4ac(1), f4b0(true),
      f4b1(true), f4b2(false), f4b5(false), f4b7(false), f4b8(false), f4b9(false), f4bc(0), f4c0(0), f4c4(0),
      f4c8(false), f4c9(false), f4cc(0), f4d0(57.29578f), f4d8(0), f4dc(0), f4e0(0), f508(0), f50c(0), f510(0),
      f51c(0), f520(0), f524(0), f530(0), f534(0), f538(0), f544(0), f548(0), f54c(0), f558(0), f55c(0), f560(0),
      f56c(0), f570(0), f574(0), f588(0), f58c(0), f590(0), f59c(0), f5a0(1.0f), mStopwatch(4, 0), f5c0(0), f5c4(0),
      f5c8(0), f5cc(0), f5d0(0), f5d4(0), f5d8(0), f5dc(0), f5e0(0), f5e4(0), f5e8(0), f5ec(0), f5f0(0), f5f4(0),
      f5f8(0)
{
    sInstance = this;
}
}  // namespace SP

// @ 0x0057d6f0
EditorBaseLifetime* EditorBaseLifetime::ScalarDeletingDestructor(unsigned int flags)
{
    Destroy();
    if (flags & 1)
        operator delete(this);
    return this;
}

// @ 0x0057d710
bool cAppModeEditorBase_s0057_d710::FUN_0057d710(const ResourceKey& key, cSPEditorBlock** ppBlock, float screenX, float screenY, bool bAssembly)
{
    cPropertyList_s0057_d710* propList = PropManager_s0057_d710()->GetPropertyList(key.instanceID, key.groupID);
    bool bUsePlaneAxis = false;
    if (propList) {
        Property_s0057_d710* prop;
        if (propList->GetProperty(0x5c5e51ec, prop) && prop->mnType == 1)
            bUsePlaneAxis = *prop->GetBool();
    }

    Vector3 camPos;
    Vector3 camDir;
    App_s0057_d710()->GetViewer()->GetCameraLocationInfo(&camPos, &camDir, 0, 0);
    Vector3 planePoint = camPos;
    mEditorSaveModel->GetScale();
    planePoint += camDir.Normalized() * camPos.Length() * 0.9f;
    Vector3 planeNormal = -camDir;
    Vector3 horizDir = Vector3(camDir.x, camDir.y, 0.0f).Normalized();
    float upDot = fabsf(horizDir.Dot(kUpAxis_15e50a4));
    if (bUsePlaneAxis && upDot < 0.8f) {
        planeNormal = kPlaneAxis;
        planePoint = kVector3Zero;
    }
    float planeD = -planeNormal.Dot(planePoint);

    Vector3 rayOrigin;
    Vector3 rayDir;
    App_s0057_d710()->GetViewer()->GetWorldRayFromScreenCoords(screenX, screenY, rayOrigin, rayDir);
    Vector3 hit = kVector3Zero;
    float denom = rayDir.Dot(planeNormal);
    if (denom != 0.0f) {
        float t = -(rayOrigin.Dot(planeNormal) + planeD) / denom;
        if (t >= 0.0f)
            hit = rayOrigin + rayDir * t;
    }
    float sign = 0.0f;
    if (hit.x < 0.0f)
        sign = -1.0f;
    else if (hit.x > 0.0f)
        sign = 1.0f;
    int side = (int)sign;
    bool bCenter = side == 0;

    AutoRefCount_s0057_d710<cSPEditorBlock> block;
    if (!bAssembly) {
        ResourceKey blockKey = key;
        ResourceKey rightKey = key;
        ResourceKey centerKey = key;
        ResourceKey leftKey = key;
        GetPropertyAsKey(propList, 0x3a3b9d21, centerKey);
        GetPropertyAsKey(propList, 0x0f48eb09, rightKey);
        GetPropertyAsKey(propList, 0x18c1dbe0, leftKey);
        switch (side) {
        case -1:
            blockKey = leftKey;
            break;
        case 0:
            blockKey = centerKey;
            break;
        case 1:
            blockKey = rightKey;
            break;
        }

        block = new("Editor", 0, 0, 0, 0) cSPEditorBlock();
        block->SetSymmetrySign(side);
        cEditorModel_s0057_d710* model = mEditorSaveModel;
        void* modelWorld = mSaveModelWorld;
        block->BuildBlock(blockKey.instanceID, blockKey.groupID, modelWorld,
                          model->GetPhysics()->World(), model->GetScale(), true, true, true);
        if (block->TestFlagDCC(27))
            block->SetBooleanAttribute(0x39, true);
        Matrix3_s0057_d710 orientation = block->GetOrientation();
        if (side != 1)
            orientation = MirrorMatrix(orientation, 0);
        block->SetOrientation(orientation);
        mEditorSaveModel->AddBlock(block, true);
        if (block->mModel && mPaintTheme) {
            block->mModel->mFlags &= ~2u;
            mPaintTheme->ApplyToAsset(block, 0);
        }
        block->SetScaleA(block->GetDefaultScale(), 0);
        block->SetScaleB(block->GetDefaultScale(), 0);
    } else {
        AutoRefCount_s0057_d710<cEditorModel_s0057_d710> assembly;
        if (ApplyPaintThemeStub(key, assembly, 0)) {
            if (!assembly)
                return false;
            if (mSaveModelWorld) {
                int count = assembly->GetBlockCount();
                for (int i = 0; i < count; i++) {
                    cEditorPhysics* physics = mPhysics;
                    void* modelWorld = mSaveModelWorld;
                    assembly->GetBlock(i)->Rebuild(modelWorld, physics->World(),
                                                   assembly->GetScale(), true, true);
                    assembly->GetBlock(i)->SetOrientation(assembly->GetBlock(i)->GetOrientation());
                }
                block = (cSPEditorBlock*)SP::EditorUtils::GetRootBlock((SP::cSPEditorBlock_s004a_5970*)(assembly->GetBlock(0)));
                if (AdjacentDir(block->GetSymmetryIndex(), side, 0))
                    SnapBlockPosition(block, block->mPositionZ, 0, 1);
                {
                    BlockVector<AutoRefCount_s0057_d710<cSPEditorBlock> > blocks(count);
                    for (int i = 0; i < count; i++) {
                        blocks[i] = assembly->GetBlock(i);
                        mEditorSaveModel->AddBlock(blocks[i], true);
                    }
                    for (int i = 0; i < count; i++)
                        assembly->RemoveBlock(blocks[i], 0, 0);
                    assembly->FUN_004ad330();
                    assembly = 0;
                }
            }
        }
    }

    if (!block)
        return false;
    if (block->TestFlagDC8(5))
        FUN_004a0bf0(block);
    block->SetBooleanAttribute(9, true);
    block->SetBooleanAttribute(3, true);
    block->SetBooleanAttribute(1, true);
    block->SetBooleanAttribute(0xf, bCenter);
    block->FUN_0043e2b0();
    RepinBlockToTorso(block, hit, block->mBaseOrientation, false);
    block->AddRef();
    *ppBlock = block;
    return true;
}


// @ 0x0057e160
void cAppModeEditorBase_s0057_d710::SetTorsoIsSelected(bool selected)
{
    if (selected == mTorsoSelected)
        return;
    if (selected)
        AddTorsoToEffectsMask(gTorsoColor);
    else
        ((SP::cAppModeEditorBase*)this)->RemoveTorsoFromEffectsMask();
    mTorsoSelected = selected;
}

// @ 0x0057e1d0
cResourcedObject* cResourcedObject::Delete(unsigned flags)
{
    char* begin = mpBegin;
    if (((mpCapacity - begin) & ~1) > 2 && begin)
        operator delete[](begin);
    mpVtbl1 = (void*)kRefCountBaseVtbl;
    mpVtbl0 = (void*)&vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0057e220
void cAppModeEditorBase_s0057_d710::FUN_0057e220(float a, float b, void* block, int extra)
{
    if (m4d4) {
        m4d4 = false;
        if (!mAnimCreatureManager || !mSaveLoadFactory || mSaveLoadFactory->GetSkin(true) == 0) {
            ((SP::cSPEditorModel*)mEditorSaveModel)->StopAnimations();
            mAnimatingCreatureActive = false;
        }
        ((SP::cAppModeEditorBase_s0057_3520*)this)->UpdateHint();
    }
    if (mSaveSkinManager && block) {
        uint32_t creatureFlags = *(uint32_t*)((char*)block + 0xdc8);
        bool bActive = (creatureFlags >> 7) & 1;
        if (bActive)
            ((SP::cSpine75*)mSaveSkinManager)->SetFlag(1, 1);
    }
    m480 = a;
    m484 = b;
    m474 = 0.0f;
    m48c = (int)block;
    m490 = extra;
    m472 = true;
    SP::cISPEditorTactilityManager* p = SP::EditorTactilityManager();
    if (p) {
        typedef void (__thiscall *Fn)(void*, int, float, float, int);
        Fn fn = *(Fn*)(*(char**)p + 0x1c);
        fn(p, 0x1012, 1.0f, 0.2f, 1);
    }
    *(uint8_t*)((char*)m4d8 + 2) = 1;
    int row = GetCurrentTrayRow();
    if (row < 6 && mLaunchData && *(char*)((char*)mLaunchData + 0x6e))
        mTrayRows[row].mpStates[2] = 1;
}

// @ 0x0057e340
void cAppModeEditorBase_s0057_d710::FUN_0057e340(bool active)
{
    mAnimatingCreatureActive = active;
    if (mAnimCreatureManager) {
        void* creature = ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureManager)->GetCreature((unsigned int)mShadowViewer);
        if (creature && *(char**)((char*)creature + 0x17c)) {
            cSphereListItem* list = *(cSphereListItem**)(*(char**)((char*)creature + 0x17c) + 0x2c0);
            if (list) {
                struct SphereEntry { char pad[0xc]; char* item; char pad2[4]; };
                int n = (int)((list->mpEnd - list->mpBegin) / 0x14);
                for (int i = 0; i < n; ++i) {
                    char* item = ((SphereEntry*)list->mpBegin)[i].item;
                    if (item) {
                        char* iface = *(char**)item;
                        if (iface) {
                            typedef void (__thiscall *Fn)(void*, void*, bool, bool, int);
                            Fn fn = *(Fn*)(*(char**)iface + 0xc4);
                            fn(iface, item, active, active, 0);
                        }
                    }
                }
            }
        }
    }
    if (!active) {
        m70 = 0.0f;
    } else if (mD4) {
        mD4->F_0043cfc0(0, 1);
    }
    struct ModelVec { char** mpBegin; char** mpEnd; };
    ModelVec* vec = (ModelVec*)((char*)mEditorSaveModel + 0x18);
    unsigned i = 0;
    unsigned count = (unsigned)(vec->mpEnd - vec->mpBegin);
    for (; i < count; ++i) {
        char* item = vec->mpBegin[i];
        if (item) {
            typedef void (__thiscall *Fn0)(void*);
            (*(Fn0*)(*(char**)item + 4))(item);
            void* a = *(void**)(item + 0x10);
            if (a) {
                char* b = *(char**)(item + 0x18);
                if (b) {
                    typedef void (__thiscall *Fn3)(void*, void*, bool, bool, int);
                    Fn3 fn = *(Fn3*)(*(char**)b + 0xc4);
                    fn(b, a, !active, !active, 0);
                }
            }
            (*(Fn0*)(*(char**)item + 8))(item);
        }
    }
    ((cAppModeEditorBase*)this)->UpdateAnimatedCreature();
}

__forceinline char cEditorBase::HasSkin() { return ((SP::cAppModeEditorBase_s0057_7130*)this)->SP::cAppModeEditorBase_s0057_7130::HasSkin(); }

// @ 0x0057e480
void cEditorBase::UpdateIdleAnimations(float x, float y, uint32_t dt)
{
    if (At<int>(At<void*>((GAppProps*)SP::sAppProperties, 0x3c), 0xdc) == 0)
        return;
    bool bHasSkin = (At<int>(this, 0x360) != 0 && At<SP::cSPEditorSkinManager*>(this, 0x150) != 0 &&
                     At<SP::cSPEditorSkinManager*>(this, 0x150)->GetSkinPart(SP::cSPEditorSkinManager::kSPSkinTorsoAndLimbs) != 0);
    if (((Flagged*)SP::AssetBrowser())->mFlag)
        return;
    if (((Flagged*)SP::SporeGuide())->mFlag)
        return;
    if (At<int>(this, 0x31c) != 0 && At<int>(this, 0x31c) != 1)
        return;
    bool bIdle = false;
    bool bAnyState = false;
    if (bHasSkin) {
        if (At<char>(this, 0xe9) != 0 || At<char>(this, 0xe8) != 0)
            bAnyState = true;
    }
    if (At<int>(this, 0x148) == 0 && At<int>(this, 0xcc) == 0 && At<int>(this, 0xe4) == 0 &&
        At<int>(this, 0xd4) == 0 && !bAnyState && (At<int>(this, 0x31c) != 0 || !IsMousedOverModel(x, y)))
        bIdle = true;
    if (At<int>(this, 0x31c) == 1 && At<PaletteUI*>(this, 0x3c4) && At<PaletteUI*>(this, 0x3c4)->IsPaintByNumber())
        bIdle = false;
    if (At<char>(this, 0x385) == 0) {
        if (bIdle) {
            float t = (float)dt + At<float>(this, 0x68);
            At<float>(this, 0x68) = t;
            if (At<float>(this, 0x6c) < t) {
                EventRef info(new ("Editor", 0, 0, 0, 0) EventInfo());
                info->MessagePost(0x65d3b051, 0, At<void*>(this, 0x98), 0, 0, 0.0f, 1, -1, 1.0f);
                if (!HasSkin() && !At<EditorModel*>(this, 0x98)->F4acfd0() && At<EditorModel*>(this, 0x98)) {
                    At<EditorModel*>(this, 0x98)->F4ad1a0();
                    At<char>(this, 0x385) = 1;
                }
            }
        }
    } else if (HasSkin()) {
        if (!At<EA::AutoRefCount<SP::cSPEditorAnimatedCreatureManager_s0059_c4c0> >(this, 0x360)->IsPlayingAnimation(At<unsigned int>(this, 0x364)) &&
            At<int>(this, 0x380) == 0) {
            float cur = At<float>(this, 0x70);
            if (cur > 0.0f) {
                float t = cur - (float)dt;
                At<float>(this, 0x70) = t;
                if (t <= 0.0f) {
                    At<float>(this, 0x70) = 0.0f;
                    ((cAppModeEditorBase_s0057_d710*)this)->FUN_0057e340(0);
                }
            } else if (!bIdle) {
                ((SP::cAppModeEditorBase_s0057_3520*)this)->UpdateHint();
            } else {
                EventRef info(new ("Editor", 0, 0, 0, 0) EventInfo());
                info->MessagePost(0x65d3b051, 0, At<void*>(this, 0x98), 0, 0, 0.0f, 0, -1, 1.0f);
            }
        }
    } else if (!bIdle) {
        if (At<EditorModel*>(this, 0x98)->F4acfd0()) {
            ((SP::cAppModeEditorBase_s0057_7130*)this)->SomeLoader();
            ((SP::cAppModeEditorBase_s0057_18f0*)this)->StopFade();
        }
    }
}

// @ 0x0057e790
__declspec(noinline) void cEditorBase::SetSelectedBlock(EditorBlock* b, uint32_t p)
{
    if (b) {
        if (At<char>(this, 0xe8))
            At<char>(this, 0xe8) = 0;
        if (At<char>(this, 0xe9)) {
            ((SP::cAppModeEditorBase*)this)->RemoveTorsoFromEffectsMask();
            At<char>(this, 0xe9) = 0;
        }
        if (At<char>(this, 0x470) == 0)
            b->HideHiddenHandles();
    }
    BlockRef& ref = At<BlockRef>(this, 0xd4);
    EditorBlock* old = ref.p;
    if (b != old) {
        if (old && !old->FlagBit(1)) {
            if (At<Handle*>(this, 0xe4) && At<Handle*>(this, 0xe4)->GetRigblock() == old)
                ((SP::cAppModeEditorBase_s0057_3520*)this)->SetRolloverHandle(0, 1);
            ((SP::cSPEditorBlock_s0043_a460*)ref.p)->F9a0(0, p);
        }
        if (b) {
            if (b->FlagBit(10) && b->HasAnyBlockFlag())
                return;
            ((AutoRef*)&ref)->Set(b);
            if (!ref.p)
                return;
            ((SP::cSPEditorBlock_s0043_a460*)ref.p)->F9a0(1, 1);
            if (ref.p != At<EditorBlock*>(this, 0xd8)) {
                ((SP::EditorPart*)ref.p)->F_43c710();
                return;
            }
            ref.p->F43cad0();
            return;
        } else {
            EditorBlock* cur = ref.p;
            if (!cur)
                return;
            ref.p = 0;
            cur->Release();
            return;
        }
    }
    if (old)
        old->F43cad0();
}

// @ 0x0057e8a0
void cEditorBase::UpdateBaker()
{
    if (!At<void*>(this, 0x1cc))
        return;
    BakerData* o = new ("Editor", 0, 0, 0, 0) BakerData();
    BakerData* old = At<BakerData*>(this, 0x4bc);
    if (o != old) {
        if (o) o->AddRef();
        At<BakerData*>(this, 0x4bc) = o;
        if (old) old->Release();
    }
    At<BakerData*>(this, 0x4bc)->mField0c = At<LaunchData*>(this, 0x1cc)->m90;
    BakerData* b = At<BakerData*>(this, 0x4bc);
    RC0* src = At<LaunchData*>(this, 0x1cc)->m94;
    RC0*& ref = b->mRef10;
    RC0* cur = ref;
    if (src != cur) {
        if (src) src->AddRef();
        ref = src;
        if (cur) cur->Release();
    }
    At<BakerData*>(this, 0x4bc)->mByte45 = At<LaunchData*>(this, 0x1cc)->m65;
    EditorModel* m = At<EditorModel*>(this, 0x98);
    BakerData* d = At<BakerData*>(this, 0x4bc);
    d->mKey = m->mKey;
    At<BakerData*>(this, 0x4bc)->mField14 = At<EditorModel*>(this, 0x98)->m58;
    At<BakerData*>(this, 0x4bc)->mByte44 = 0;
    BakerData* d1 = At<BakerData*>(this, 0x4bc);
    const wchar_t* n = At<INameProv>(this, 0xc).GetName();
    const wchar_t* e = n;
    while (*e) ++e;
    d1->mName.Assign(n, n + (e - n));
    BakerData* d2 = At<BakerData*>(this, 0x4bc);
    d2->mField34 = (uint32_t)At<IUnk*>(this, 0x434)->V1(0);
    At<BakerData*>(this, 0x4bc)->mField38 = At<uint32_t>(this, 0x34c);
    EditorUI* u3 = At<EditorUI*>(this, 0x78);
    BakerData* d3 = At<BakerData*>(this, 0x4bc);
    d3->mField3c = (uint32_t)u3->F5dc2b0();
    EditorUI* u4 = At<EditorUI*>(this, 0x78);
    BakerData* d4 = At<BakerData*>(this, 0x4bc);
    d4->mField40 = (uint32_t)u4->F5dc2c0();
}

// @ 0x0057ea30
void cEditorBase::SaveMetadata()
{
    IResMan* rm = GetManager();
    EditorModel* model = At<EditorModel*>(this, 0x98);
    ResKey key;
    key = model->mKey;
    key.type = 0x30bdee3;
    ResHolder out;
    if (rm->GetResource(&key, &out.p, 0, 0, 0, 0)) {
        IMeta* meta = out.p ? out.p->QueryMeta(0x30bdee3) : 0;
        if (meta)
            meta->AddRef();
        IModel* mdl = At<IModel*>(this, 0x98);
        const wchar_t* nm = At<INameProv>(this, 0xc).GetName5();
        ((SP::Pollen::PollinatorAssetMetadata*)meta)->UpdateMetadata((wchar_t const*)(mdl->V1()), (wchar_t const*)(mdl->V3()), nm);
        int area = GetSaveArea(At<int>(this, 0x2ac));
        GetManager()->SaveResource(meta, 0, area, 0, 0);
        Thumb* t = GetThumb();
        if (t)
            ((cImportExportView*)t)->UpdateExportThumb(&At<EditorModel*>(this, 0x98)->mKey);
        if (meta)
            meta->Release();
    }
    ((TokenTranslator_s005d_6090*)gEditorTokenTranslator)->SetOldModelName(At<INameProv>(this, 0xc).GetName());
    UpdateBaker();
    At<char>(this, 0x4b4) = 0;
    At<char>(this, 0x4b2) = 1;
    IModel* mdl2 = At<IModel*>(this, 0x98);
    int undoCount = At<int*>(this, 0x178)[-1];
    int modelType = (int)mdl2->V1();
    At<Mask16>(this, 0x48) = BuildPartMask(undoCount, modelType, 1);
    At<EditorUI*>(this, 0x78)->UpdateUIBasedOnModelSaveability();
    if (At<EditorUI*>(this, 0x78)->F5dc450() != 1) {
        At<EditorUI*>(this, 0x78)->F5dd090(1);
        At<EditorUI*>(this, 0x78)->EnableBasicEditorButtons(1, 1);
    }
    ((cUIHints*)GetHints())->SetEnabled(1, 1);
}

// @ 0x0057ebf0
void cEditorBase::BakerInit()
{
    BakerMsg msg1;
    BakerMsg msg2;
    ResKey k;
    switch (At<int>(this, 0x388)) {
    case 3:
        At<int>(this, 0x1a8) = 2;
        SP::MessageServer()->MessagePost(0x153c326, 0, 0, 0);
        return;
    case 2:
        if (At<void*>(this, 0x1cc)) {
            UpdateBaker();
            EditorModel* m = At<EditorModel*>(this, 0x98);
            if (m->mKey.type == 0x3d97a8e4) {
                msg1.id = 0x2ea8fb98;
                msg1.a = 1;
                msg1.b = 4;
                GetBakerSvc()->Post(&At<EditorModel*>(this, 0x98)->mKey, &msg1);
                return;
            }
            if (m->mKey.type == 0x2b978c46) {
                k.instance = m->mKey.instance;
                k.type = m->mKey.type;
                k.group = m->mKey.group;
                InvalidEditorModelKey(&k, 0);
                msg2.id = 0x2ea8fb98;
                msg2.a = 1;
                msg2.b = 4;
                GetBakerSvc()->Post(&k, &msg2);
            }
        }
        break;
    }
}

// @ 0x0057ed00
void SP::cAppModeEditorBase::SetName(wchar_t const * name)
{
    const wchar_t* e = name;
    while (*e) ++e;
    At<WStr16>(static_cast<SP::cISPEditorNameProvider *>(this), 0xa4).Assign(name, name + (e - name));
    At<char>(static_cast<SP::cISPEditorNameProvider *>(this), 0x4a8) = 1;
    At<SP::cSPEditorUI*>(static_cast<SP::cISPEditorNameProvider *>(this), 0x6c)->UpdateUIBasedOnModelSaveability();
    SetNameMsg m(((char*)static_cast<SP::cISPEditorNameProvider *>(this) - 0xc) ? (void*)static_cast<SP::cISPEditorNameProvider *>(this) : 0, At<WStr16>(static_cast<SP::cISPEditorNameProvider *>(this), 0xa4).mpBegin);
    SP::MessageServer()->MessageSend(0x73127e6, &m, 0);
}


// @ 0x0057ed80
void* cUnkEd80::Init(void* p, void* unused)
{
    m0 = 0;
    m4 = 0;
    m8 = 0;
    FUN_0057cc10(p);
    return this;
}

// @ 0x0057edf0
void* cVec16::EraseAfter(void* pos)
{
    char* src = (char*)pos + 4;
    if (src < (char*)mpEnd)
        memcpy(pos, src, (int)((char*)mpEnd - src));
    mpEnd = (char*)mpEnd - 4;
    return pos;
}

// @ 0x0057ee20 ??4?$vector_s0057_e480@URec18@@@eastl@@QAEAAU01@ABU01@@Z
namespace eastl {
template <> vector_s0057_e480<Rec18>& vector_s0057_e480<Rec18>::operator=(const vector_s0057_e480<Rec18>& x)
{
    return VectorCopy::assign(*this, x, &vector_s0057_e480<Rec18>::ReallocAndCopy, (Rec18*(*)(Rec18*, Rec18*, Rec18*))&::CopyVecPairs, ConstructRec18, ::operator delete[]);
}
}  // namespace eastl

// @ 0x0057efa0
bool __cdecl PopulateScriptList(ListUI* ui, const char* name, CharVec* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd) {
        const eastl::basic_string_s0057_e480<wchar_t> s(name ? EA::ConvertToString16(name, -1) : eastl::basic_string_s0057_e480<wchar_t>());
        if (s.mpBegin != s.mpEnd)
            ui->BeginList(s.mpBegin);
        else
            ui->BeginList(L"list");
        for (char* it = v->mpBegin, *end = v->mpEnd; it != end; ++it)
            ok = ok && UpdateEffectsAndObjectsStats(ui, 0, it, L"bool");
        if (s.mpBegin != s.mpEnd)
            ui->EndList(s.mpBegin);
        else
            ui->EndList(L"list");
    }
    return ok;
}

// @ 0x0057f0f0
namespace eastl {
template <> void vector_s0057_e480<Rec30>::DoInsertValue(Rec30* position, const Rec30& value)
{
    if (mpEnd != mpCapacity) {
        const Rec30* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) Rec30(*(mpEnd - 1));
        copy_backward_impl(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = GetNewCapacity(nPrevSize);
        Rec30* const pNewData = DoAllocate(nNewSize);
        Rec30* pNewEnd = uninitialized_copy_ool(mpBegin, position, pNewData);
        ::new (pNewEnd) Rec30(value);
        pNewEnd = uninitialized_copy_ool(position, mpEnd, pNewEnd + 1);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// @ 0x0057f220
namespace eastl {
template <> void vector_s0057_e480<RefElem>::DoInsertValues(RefElem* position, uint32_t n, const RefElem& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const RefElem temp(value);
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            RefElem* const pEnd = mpEnd;
            if (n < nExtra) {
                AgentCopyTailF220(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                FUN_005c1dc0(position, pEnd - n, pEnd);
                FUN_00657f20(position, position + n, &temp);
            } else {
                AgentFillTailF220(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                AgentCopyTailF220(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FUN_00657f20(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : (nPrevSize + n);
        RefElem* const pNewData = DoAllocate(nNewSize);
        RefElem* pNewEnd = AgentRelocateF220(mpBegin, position, pNewData);
        AgentFillTailF220(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = AgentRelocateF220(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

class cPropertyList_s00dd_85c0;
namespace SP { namespace Thumbnail { class cImportExport { public: bool GetFolderForType(uint32_t typeID, eastl::basic_string<wchar_t, eastl::allocator>& folder); }; } }   // 0x005f9230
namespace port_00841000 { struct Console; void Printf(Console* out, const char* fmt, ...); }     // 0x00841000
bool __cdecl LanguageEquals(const void* self, const wchar_t* key);                               // 0x006ab760, string16 == wchar_t*
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t id, bool& value);       // 0x00407190

namespace nF420 {
class cLocaleManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void* GetLocaleName();   // +0x14, the string16 "en-us", "en-gb", ...
};
inline cLocaleManager* LocaleManager() { return (cLocaleManager*)::SP::StatusDisplay(); }
inline bool IsLocale(const wchar_t* name) { return LanguageEquals(LocaleManager()->GetLocaleName(), name); }
class cEditor {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual PathNameRef* GetSaveModel();      // +0x40
    char pad04[0x150 - 0x04];
    SP::cSPEditorSkinManager* mpSkinManager;  // +0x150
    char pad154[0x2a8 - 0x154];
    uint32_t mModelType;                      // +0x2a8
    char pad2ac[0x2b0 - 0x2ac];
    bool mbActive;                            // +0x2b0
    char pad2b1[0x31c - 0x2b1];
    int mEditorMode;                          // +0x31c, 1 is paint mode
};
}

class cEditorColladaExportCheat : public EA::ArgScript::ICommand {
public:
    port_00841000::Console* mpConsole;  // +0x04
    char pad8[0x10 - 8];
    nF420::cEditor* mpEditor;           // +0x10
    void ParseLine(const EA::ArgScript::Line& line);
};

// @ 0x0057f420
void cEditorColladaExportCheat::ParseLine(const EA::ArgScript::Line& line)
{
    if (this)
        AddRef();
    size_t numArgs;
    line.MainArguments(&numArgs, 0, 0x7fffffff);

    // retail compares with en-us twice
    if (!nF420::IsLocale(L"en-us") && !nF420::IsLocale(L"en-us") && !nF420::IsLocale(L"en-gb")) {
        port_00841000::Printf(mpConsole, "This cheat is not supported in the current language.\n"
                              "Launch the game with the command line parameter '-locale:en-us' to use this cheat.\n");
        Release();
        return;
    }
    if (!mpEditor->mbActive || mpEditor->mModelType != 0x2b978c46) {
        port_00841000::Printf(mpConsole, "switch to the creature editor or an outfitter before running this cheat\n");
        Release();
        return;
    }
    if (mpEditor->mEditorMode != 1) {
        port_00841000::Printf(mpConsole, "switch to paint mode before running this cheat\n");
        Release();
        return;
    }

    const wchar_t* creatureName = mpEditor->GetSaveModel() ? (const wchar_t*)mpEditor->GetSaveModel()->GetFileName() : 0;
    if (!creatureName || wcslen(creatureName) == 0) {
        port_00841000::Printf(mpConsole, "creature must have a name before running this cheat\n");
        Release();
        return;
    }
    if (!mpEditor->mpSkinManager) {
        Release();
        return;
    }
    if (mpEditor->mpSkinManager->IsSkinPaintRunning()) {
        port_00841000::Printf(mpConsole, "creature must be finished painting before running this cheat\n");
        Release();
        return;
    }
    {
        eastl::wstring_s0059_1fa0 folder;
        SP::Thumbnail::cImportExport* importExport = (SP::Thumbnail::cImportExport*)GetImportExport();
        if (importExport) {
            importExport->GetFolderForType(0x2b978c46, (eastl::string16&)folder);
            if (folder.mpBegin == folder.mpEnd) {
                port_00841000::Printf(mpConsole, "export failed\n");
            } else {
                wchar_t modelName[260];
                EA::IO::SplitPath(creatureName, 0, 0, modelName, 0, 4);
                eastl::wstring_s0059_1fa0 fileName;
                ((eastl::string16*)&fileName)->sprintf(L"%ls%ls.dae", folder.c_str(), modelName);
                bool noDialog = false;
                GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)gpAppPreferences, 0x87c4363, noDialog);
                bool exported = ((SP::cAppModeEditorBase_s0057_bfb0*)mpEditor)->ExportPaintTheme(!noDialog);
                port_00841000::Console* console = mpConsole;
                if (exported)
                    port_00841000::Printf(console, "exported to %ls\n", fileName.c_str());
                else
                    port_00841000::Printf(console, "export failed\n");
            }
        } else {
            port_00841000::Printf(mpConsole, "export failed\n");
        }
    }
    Release();
}

__forceinline void SP::cAppModeEditorBase_s0057_f6c0::RemoveTorsoFromEffectsMask() { ((SP::cAppModeEditorBase*)this)->SP::cAppModeEditorBase::RemoveTorsoFromEffectsMask(); }

// @ 0x0057f6c0
namespace SP {
void cAppModeEditorBase_s0057_f6c0::SaveModel(const ResourceKey& key, int saveMode)
{
    if (mpEditorModel) {
        mpEditorModel->FUN_004ad330();
        mpEditorModel = 0;
    }

    intrusive_ptr<cEditorModelStream> pStream = new ("Editor", 0, 0, 0, 0) cEditorModelStream();
    if (!mpEditorSaveModel->SaveResource(pStream))
        return;

    mb4b3 = false;
    mb4b4 = false;
    mb4b2 = true;
    mModelValidity = BuildPartMask(pStream, mpEditorSaveModel->GetName(), true);
    ((SP::cSPEditorUI_s005d_cd80*)mpUI)->UpdateUIBasedOnModelSaveability();
    mModelSaveValidity = BuildPartMask(pStream, mpEditorSaveModel->GetName(), false);

    mpEditorModel = new ("Editor", 0, 0, 0, 0) PathNameRef();
    mpEditorModel->LoadFromBinary(pStream);
    mpEditorModel->FUN_004ae260(mpSaveModelWorld, 0, 0, true);
    mpEditorModel->SetName(mpEditorSaveModel->GetName());
    mpEditorModel->SetDescription(mpEditorSaveModel->GetDescription());
    mpEditorModel->mKey = key;
    mpEditorSaveModel->mKey = key;

    eastl::sp_vector_s0057_f6c0<uint32_t> blockData;
    mpEditorSaveModel->FUN_004ad6f0(blockData);
    mpEditorModel->FUN_004ada40(blockData);

    if (mIsCreatureEditor) {
        if (mpPainter) {
            mpPainter->Shutdown();
            mpPainter = 0;
        }
        mpPainter = new ("Editor", 0, 0, 0, 0) cEditorPainter();
        if (mpSkinManager) {
            bool bUpToDate = mpSkinManager->IsSkinUpToDate();
            mpPainter->Init(this, mpEditorModel, mpSaveModelWorld);
            float rangeMin = kRotateStepAngle;
            float rangeMax = kPainterRangeMax;
            GetFloatProperty(mpConfigProperties, 0x711306cd, rangeMin);
            GetFloatProperty(mpConfigProperties, 0x711306ce, rangeMax);
            mpPainter->SetRange(rangeMin, rangeMax);
            mpPainter->SetUpToDate(bUpToDate);
        }
    } else {
        FUN_004b7660(mpEditorModel);
    }

    const wchar_t* pName = (const wchar_t*)mpEditorSaveModel->GetFileName();
    Resource::IResourceManager* pResourceManager = Resource::GetManager_s0057_f6c0();
    Resource::Database* pSaveArea = SP::GetSaveArea(mSaveAreaID);
    const wchar_t* pDir = pSaveArea->GetLocation();

    if (saveMode == 0) {
        Resource::StandardFileFilter filter(key.instanceID, key.groupID, 0xffffffff, 0xdfff0000);
        pResourceManager->FlushCache(0, &filter);
        eastl::sp_vector_s0057_f6c0<ResourceKey> keys;
        eastl::sp_vector_s0057_f6c0<Resource::Database*> databases;
        pResourceManager->GetRecordKeyList(keys, &filter, &databases);
        int count = keys.size();
        for (int i = 0; i < count; ++i) {
            Resource::Database* pDatabase = databases[i];
            if (SP::IsSaveArea(pDatabase))
                pDatabase->DeleteRecord(keys[i]);
            FUN_006ad030(keys[i]);
        }
    }

    ResourceKey nameKey = key;
    const uint32_t groupID = key.groupID;
    eastl::wstring fileName;
    Resource::CreateNameFromKey(&nameKey, &fileName, pResourceManager, pSaveArea, pName);
    pResourceManager->SetKeyName(nameKey, fileName.c_str());
    nameKey.typeID = 0x1a99b06b;
    Resource::CreateNameFromKey(&nameKey, &fileName, pResourceManager, pSaveArea, pName);
    pResourceManager->SetKeyName(nameKey, fileName.c_str());
    nameKey.typeID = 0x0f43029a;
    Resource::CreateNameFromKey(&nameKey, &fileName, pResourceManager, pSaveArea, pName);
    pResourceManager->SetKeyName(nameKey, fileName.c_str());
    nameKey.typeID = 0x2f7d0004;
    Resource::CreateNameFromKey(&nameKey, &fileName, pResourceManager, pSaveArea, pName);
    pResourceManager->SetKeyName(nameKey, fileName.c_str());
    nameKey.typeID = 0x030bdee3;
    Resource::CreateNameFromKey(&nameKey, &fileName, pResourceManager, pSaveArea, pName);
    pResourceManager->SetKeyName(nameKey, fileName.c_str());
    nameKey.groupID = (groupID & 0xffffff01) | 1;
    nameKey.typeID = 0x2f7d0004;
    Resource::CreateNameFromKey(&nameKey, &fileName, pResourceManager, pSaveArea, pName);
    pResourceManager->SetKeyName(nameKey, fileName.c_str());
    nameKey.groupID = (groupID & 0xffffe5ff) | 0xe500;
    nameKey.typeID = 0x00b1b104;
    Resource::CreateNameFromKey(&nameKey, &fileName, pResourceManager, pSaveArea, pName);
    pResourceManager->SetKeyName(nameKey, fileName.c_str());

    wchar_t name[256];
    switch (saveMode) {
    case 2:
        if (mpSkinManager && mpUI) {
            if (mEditorMode != 1) {
                ((SP::cSPEditorUI_s005d_bd20*)mpUI)->ShowGeneralMessage(L"You must switch to paint mode before exporting Z");
                break;
            }
            cSkinObject_s0057_f6c0* pSkin = mpSkinManager->GetSkin(1);
            bool bMeshValid = pSkin->IsMeshValid();
            if (!mpSkinManager->IsSkinUpToDate() || !bMeshValid)
                RebuildSkin(pSkin);
            EA::IO::SplitPath(mpEditorModel->GetName(), 0, 0, name, 0, 4);
            {
                eastl::wstring path;
                path.sprintf(L"%ls/%ls.zpr", pDir, name);
                SP::EditorUtils::ExportCurrentCreatureToZPR((SP::cSPEditorSkinPart*)pSkin, path.c_str());
            }
        } else {
            cEditorRequestHandler* pHandler = GetEditorRequestHandler();
            if (!pHandler)
                break;
            cEditorRequest request;
            request.mB = 4;
            request.mA = 0x24;
            request.mID = 0x2ea8fb98;
            pHandler->Request(key, &request);
        }
        if (mpUI)
            ((SP::cSPEditorUI_s005d_bd20*)mpUI)->ShowGeneralMessage(L"Model exported");
        break;

    case 1: {
        EA::IO::SplitPath((const wchar_t*)mpEditorModel->GetFileName(), 0, 0, name, 0, 4);
        eastl::wstring path;
        path.sprintf(L"%ls/%ls.xsf", pDir, name);
        cSkinObject_s0057_f6c0* pSkin = GetSkin();
        if (pSkin) {
            bool bMeshValid = pSkin->IsMeshValid();
            if (mpSkinManager->IsSkinUpToDate() && bMeshValid)
                ((Ed*)mpSkinManager)->Diag5980(pDir, name);
            else
                RebuildSkin(pSkin);
            FUN_004647b0(mpEditorModel, GetSkin(), pDir);
            SP::EditorUtils::ExportToXMFAndBlocks(mpEditorModel, GetSkin(), pDir);
            if (mpUI) {
                eastl::wstring message;
                message.sprintf(L"Model saved to %ls", path);
                ((SP::cSPEditorUI_s005d_bd20*)mpUI)->ShowGeneralMessage(message.c_str());
            }
            cEditorSavedMessage* pMsg = new ("cAppModeEditorBase::Save", 0, 0, 0, 0) cEditorSavedMessage();
            if (pMsg)
                pMsg->AddRef();
            pMsg->mID = 0x5b053b5;
            SetMessageString(pMsg, 0, pDir);
            SetMessageString(pMsg, 1, name);
            SP::MessageServer()->MessageSend(pMsg->mID, pMsg, 0);
            pMsg->Release();
        } else {
            cEditorRequestHandler* pHandler = GetEditorRequestHandler();
            if (pHandler) {
                cEditorRequest request;
                request.mA = 0x28;
                request.mB = 4;
                request.mID = 0x2ea8fb98;
                pHandler->Request(key, &request);
            }
        }
        break;
    }

    case 0: {
        mnEC = 0;
        if (mbE8)
            mbE8 = false;
        if (mbTorsoInEffectsMask) {
            RemoveTorsoFromEffectsMask();
            mbTorsoInEffectsMask = false;
        }
        cSPEditorBlock_s0057_f6c0* pBlock = mpSelectedBlock;
        if (pBlock) {
            if (!pBlock->IsLocked()) {
                if (mpRolloverHandle && mpRolloverHandle->GetRigblock() == pBlock)
                    ((SP::cAppModeEditorBase_s0057_3520*)this)->SetRolloverHandle(0, true);
                mpSelectedBlock->FUN_0043a9a0(0, 1);
            }
            mpSelectedBlock = 0;
        }
        FUN_00573c00(0, -1);
        mn38C = 1;
        break;
    }
    }
}
}  // namespace SP

namespace EA { namespace ResourceMan { class Key_s005b_eaf0; class IDatabase; } }
int GetEditorPropertyList(const EA::ResourceMan::Key& key, App::PropertyList_s005b_eaf0*& result);                                                   // 0x005bf0e0
bool SaveEditorPropertyList(const EA::ResourceMan::Key_s005b_eaf0& key, App::PropertyList_s005b_eaf0* list, int flags, EA::ResourceMan::IDatabase* db);   // 0x005bf120
bool CopyEditorPropertyList(const EA::ResourceMan::Key& dst, const EA::ResourceMan::Key& src, App::PropertyList_s005b_eaf0** result, EA::ResourceMan::IDatabase* db);   // 0x005bf3a0
namespace Simulator { class cCollectableItems_s005beaf0; }
void SaveCollectableItems(App::PropertyList_s005beaf0* list, Simulator::cCollectableItems_s005beaf0* items);                                         // 0x005bf610
namespace SP { extern "C" void* ObjectTemplateDB_0067cb40() throw(...); }
namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); } }
namespace SP { struct cAchievementsController { void AutoTest(unsigned id, int n); }; }                                                              // 0x00676e90
namespace n5802f0 {
__forceinline void ClearNewFlags(SP::cCollectableItems* items);                    // 0x005942e0, defined after the class
class cIObjectTemplateDB {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void InvalidateTemplate(const EA::ResourceMan::Key& key, int b);          // +0x74
};
}

// @ 0x005802f0
void cAppModeEditorBase_s0058_02f0::Save(bool createNewVersion, int postSaveAction)
{
    if (createNewVersion && !mIsModelDirty && mpEditorSaveModel->mKey.mType != 0x2b978c46) {
        // nothing but the name, the description or the tags changed
        mSaveState = 0;
        ((cEditorBase*)this)->SaveMetadata();
        return;
    }

    mPostSaveAction = postSaveAction;
    SP::cSPEditorModel* model = mpEditorSaveModel;
    EA::ResourceMan::Key oldKey = model->mKey;
    EA::ResourceMan::Key newKey;
    uint32_t group = LookupByHash(mModelType);
    IDGenerator_0067de60()->Generate((uint*)&newKey, mModelType, group);

    if (((cPaletteUI_s005d_c450*)mpEditorUI)->IsActive()) {
        ((SP::cSPEditorUI_s005d_cd80*)mpEditorUI)->SetInputBlocked(0);
        ((EditorUI*)mpEditorUI)->EnableBasicEditorButtons(0, 1);
    }
    ((::cUIHints*)SP::UIHints())->SetEnabled(0, 1);

    ((SP::cAppModeEditorBase_s0057_f6c0*)this)->SaveModel((const ResourceKey&)newKey, 0);
    ((TokenTranslator_s005d_6090*)gEditorTokenTranslator)->SetOldModelName(mpEditorSaveModel->GetName());

    EA::ResourceMan::Key defaultListKey;
    EA::AutoRefCount<SP::cPropertyList> oldList;
    if (createNewVersion && (unsigned char)GetEditorPropertyList(oldKey, (App::PropertyList_s005b_eaf0*&)oldList.mpObject)) {
        SP::cPropertyList* newList = new ("Editor/cPropertyList", 0, 0, 0, 0) SP::cPropertyList;
        if (newList)
            newList->AddRef();
        newList->DeepCopy(oldList.mpObject);
        if (mb4b9) {
            oldList->SetProperty(0xd8a4bc9, newKey);
            SaveEditorPropertyList((const EA::ResourceMan::Key_s005b_eaf0&)oldKey, (App::PropertyList_s005b_eaf0*)oldList.mpObject, 0, 0);
            newList->RemoveProperty(0xd8a4bc9);
        }
        n5802f0::cPaletteSource* source = mpPartsPaletteUI->mpSource;
        if (source && source->mpCollectableItems) {
            n5802f0::ClearNewFlags(source->mpCollectableItems);
            SaveCollectableItems((App::PropertyList_s005beaf0*)newList, (Simulator::cCollectableItems_s005beaf0*)source->mpCollectableItems);
        }
        SaveEditorPropertyList((const EA::ResourceMan::Key_s005b_eaf0&)newKey, (App::PropertyList_s005b_eaf0*)newList, 0, (EA::ResourceMan::IDatabase*)SP_GetSaveArea(mSaveAreaID));
        newList->Release();
    } else {
        if (mpLaunchData->mPropertyListKey.mInstance != 0)
            CopyEditorPropertyList(newKey, mpLaunchData->mPropertyListKey, 0, (EA::ResourceMan::IDatabase*)SP_GetSaveArea(mSaveAreaID));
        else if (GetPropertyAsKey_006a1250(PropertyList(), 0x1b814928, &defaultListKey))
            CopyEditorPropertyList(newKey, defaultListKey, 0, (EA::ResourceMan::IDatabase*)SP_GetSaveArea(mSaveAreaID));
    }

    if (!createNewVersion) {
        if (mAppModeID == 0xa56567f7)
            ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AutoTest(0x42df8d08, 1);
    } else {
        ((SP::Thumbnail::cImportExport_s005f_a8d0*)GetImportExport())->RemoveExportThumb((const EA::ResourceMan::Key_s005f_a8d0&)oldKey);
        ((n5802f0::cIObjectTemplateDB*)SP::ObjectTemplateDB_0067cb40())->InvalidateTemplate(oldKey, 1);
    }
}

// @ 0x005805e0
bool cAppModeEditorBase_s0058_02f0::GetEditorName(string16_s0058_02f0* out)
{
    if (mPropList) {
        typedef bool (__thiscall *HasFn)(void*, uint32_t);
        HasFn has = *(HasFn*)(*(char**)mPropList + 0x1c);
        if (has(mPropList, 0x703e542f)) {
            cString s;
            s.Init();
            GetPropertyAsText(mPropList, 0x703e542f, &s);
            ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)out)->sprintf(L"", s.GetValue());
            s.c_str();
            return true;
        }
    }
    if (out->mpBegin != out->mpEnd) {
        *out->mpBegin = 0;
        out->mpEnd = out->mpBegin;
    }
    return false;
}

// @ 0x00580670
bool cAppModeEditorBase_s0058_02f0::GetDefaultModelName(string16_s0058_02f0* out)
{
    if (mPropList) {
        typedef bool (__thiscall *HasFn)(void*, uint32_t);
        HasFn has = *(HasFn*)(*(char**)mPropList + 0x1c);
        if (has(mPropList, 0x4d92f82)) {
            cString s;
            s.Init();
            GetPropertyAsText(mPropList, 0x4d92f82, &s);
            ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)out)->sprintf(L"", s.GetValue());
            void TrimString(string16_s0058_02f0*);   // not used; placeholder
            out->mpBegin; // keep layout
            s.c_str();
            return true;
        }
    }
    if (out->mpBegin != out->mpEnd) {
        *out->mpBegin = 0;
        out->mpEnd = out->mpBegin;
    }
    return false;
}

namespace SP { class cPropertyList; }
extern "C" bool GetPropertyAsVector2(const SP::cPropertyList*, unsigned int, void*) throw(...);
namespace n580700 {
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;                   // base of cSPVector2
struct cBBoxVector {                             // eastl::vector<cSPBoundingBox>
    cSPBoundingBox* mpBegin;
    cSPBoundingBox* mpEnd;
    cSPBoundingBox* mpCapacity;
    uint32_t mAllocator[2];
    cBBoxVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cBBoxVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    cBBoxVector& operator=(const cBBoxVector& x);                           // 0x0057ee20
};
struct cThumbnailTexPtr {                        // EA::AutoRefCount<SP::cTextureInstance>
    SP::cTextureInstance* mpObject;
    cThumbnailTexPtr() : mpObject(0) {}
    ~cThumbnailTexPtr();
    __forceinline cThumbnailTexPtr& operator=(SP::cTextureInstance* pObject) { *(::cAtomicRefPtr*)this = (::cAtomicRefObject*)pObject; return *this; }             // 0x00576650
};
// SP::cEditorsThumbnailInfo; retail adds five floats after the last member of the PDB layout (mEffectType).
struct cThumbnailInfo : EA::RefCountVTemplate<int> {
    uint32_t mRes;                               // +0x08
    uint32_t mCameraId;                          // +0x0c
    uint32_t mMsgId;                             // +0x10
    cThumbnailTexPtr mThumbnailTex;              // +0x14
    cSPVector3 mCamCenter;                       // +0x18
    float mEditorScale;                          // +0x24
    cBBoxVector mBBoxes;                         // +0x28
    uint32_t mEffectType;                        // +0x3c
    Vector2 mVector5e2eaac;                      // +0x40 (these are named after the property they come from)
    float mFloat5e301ef;                         // +0x48
    float mFloat5e30434;                         // +0x4c
    float mFloat5e303c5;                         // +0x50
    cThumbnailInfo() : EA::RefCountVTemplate<int>(0) {}
    virtual ~cThumbnailInfo();
};
struct cEditorModelBounds {                      // SP::cSPEditorModel
    cSPBoundingBox GetBoundingBox(bool selectableOnly);                     // 0x004ad550
    void GetBBoxes(cBBoxVector& bboxes);                                    // 0x004ad6f0
};
__forceinline bool GetPropertyAsVector2(const SP::cPropertyList* pList, uint32_t id, Vector2* pValue) { return ::GetPropertyAsVector2(pList, id, (void*)pValue); }   // 0x006a10c0
__forceinline SP::cIThumbnailManager* ThumbnailManager() { return (SP::cIThumbnailManager*)::SP::ThumbnailManager(); }                                 // 0x0067ddb0

typedef rw::math::fpu::Vector3Template<float, 0> Vector3Base;
inline Vector3Base operator+(const Vector3Base& a, const Vector3Base& b)
{
    Vector3Base r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
inline Vector3Base operator*(const Vector3Base& a, float f)
{
    Vector3Base r;
    r.x = a.x * f;
    r.y = a.y * f;
    r.z = a.z * f;
    return r;
}
inline cSPVector3 GetCenter(const cSPBoundingBox& bbox) { return (bbox.mMax + bbox.mMin) * 0.5f; }
inline bool GetPropertyAsFloat(const SP::cPropertyList* pList, uint32_t id, float* pValue)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeFloat) {
        *pValue = *pProperty->GetFloat();
        return true;
    }
    return false;
}
inline bool GetPropertyAsInt(const SP::cPropertyList* pList, uint32_t id, int* pValue)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeInt32) {
        *pValue = *pProperty->GetInt();
        return true;
    }
    return false;
}
}

// @ 0x00580700
void cAppModeEditorBase_s0058_02f0::CaptureThumbnail(SP::cSPEditorModel* editorModel, SP::cIModelWorld* modelWorld,
                                                     uint32_t resolution, uint32_t cameraID, uint32_t msgDoneId,
                                                     SP::cTextureInstance* pThumbnailTex)
{
    if (!editorModel)
        return;
    SetupThumbnailModelWorld(modelWorld, true);
    cSPBoundingBox totalBBox = ((n580700::cEditorModelBounds*)editorModel)->GetBoundingBox(false);

    // Retail leaves these uninitialized when the property is missing.
    n580700::Vector2 vector5e2eaac;
    n580700::GetPropertyAsVector2(PropertyList(), 0x5e2eaac, &vector5e2eaac);
    float float5e301ef, float5e303c5, float5e30434;
    n580700::GetPropertyAsFloat(PropertyList(), 0x5e301ef, &float5e301ef);
    n580700::GetPropertyAsFloat(PropertyList(), 0x5e303c5, &float5e303c5);
    n580700::GetPropertyAsFloat(PropertyList(), 0x5e30434, &float5e30434);

    EA::AutoRefCount<n580700::cThumbnailInfo> info(new ("Editor", 0, 0, 0, 0) n580700::cThumbnailInfo);
    n580700::cBBoxVector bboxes;
    ((n580700::cEditorModelBounds*)editorModel)->GetBBoxes(bboxes);
    info->mRes = resolution;
    info->mCameraId = cameraID;
    info->mMsgId = msgDoneId;
    info->mThumbnailTex = pThumbnailTex;
    info->mBBoxes = bboxes;
    info->mCamCenter = n580700::GetCenter(totalBBox);
    info->mEditorScale = mEditorScale;
    info->mVector5e2eaac = vector5e2eaac;
    info->mFloat5e301ef = float5e301ef;
    info->mFloat5e30434 = float5e30434;
    info->mFloat5e303c5 = float5e303c5;

    int effect;
    n580700::GetPropertyAsInt(PropertyList(), 0x5d5fc14, &effect);
    if (effect == 0)
        info->mEffectType = SP::cIThumbnailManager::kEffectThumbnail;
    else if (effect == 1)
        info->mEffectType = SP::cIThumbnailManager::kEffectThumbnailNoDropShadow;
    else if (effect == 2)
        info->mEffectType = 8;
    n580700::ThumbnailManager()->CaptureEditorsThumbnail(modelWorld, (SP::cEditorsThumbnailInfo*)info.get());
}

#include "EA/DateTime/DateTime.h"
extern "C" int Sprintf16(short* pDestination, const wchar_t* pFormat, ...) throw(...);                                       // 0x009399c0
namespace EA { namespace Text { int StrncpyUTF8ToUTF16(char* pDest, unsigned int nDestLength, const wchar_t* pSource, int nSourceLength); } }   // 0x0093cf10
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);                                                   // 0x00472fe0

// @ 0x005809a0
void SP::cAppModeEditorBase_s0058_5d40::CaptureGIF(EmptyStr_s0058_5d40* name)
{
    eastl::wstring prefix;
    eastl::wstring year;
    eastl::wstring month;
    eastl::wstring dayOfMonth;
    eastl::wstring time;

    ((eastl::string16*)&prefix)->sprintf(L"%s", L"Spore_GIF_");
    ((SP::cEditorsTokenTranslator*)gEditorTokenTranslator)->SetAnimatedGIFNamePrefix(prefix.c_str());

    EA::DateTime::DateTime now;
    now.Set(EA::DateTime::kTimeFrameLocal);
    ((eastl::string16*)&year)->sprintf(L"%04u", now.GetParameter(EA::DateTime::kParameterYear));
    ((SP::cEditorsTokenTranslator*)gEditorTokenTranslator)->SetYear(year.c_str());
    ((eastl::string16*)&month)->sprintf(L"%02u", now.GetParameter(EA::DateTime::kParameterMonth));
    ((SP::cEditorsTokenTranslator*)gEditorTokenTranslator)->SetMonth(month.c_str());
    ((eastl::string16*)&dayOfMonth)->sprintf(L"%02u", now.GetParameter(EA::DateTime::kParameterDayOfMonth));
    ((SP::cEditorsTokenTranslator*)gEditorTokenTranslator)->SetDayOfMonth(dayOfMonth.c_str());
    ((eastl::string16*)&time)->sprintf(L"%02u-%02u-%02u", now.GetParameter(EA::DateTime::kParameterHour),
                 now.GetParameter(EA::DateTime::kParameterMinute), now.GetParameter(EA::DateTime::kParameterSecond));
    ((SP::cEditorsTokenTranslator*)gEditorTokenTranslator)->SetTime(time.c_str());

    SP::cString text;
    text.Load(0x7518573e, 0x5dc1fd4, L"GIF Name (PLACEHOLDER)");
    wchar_t name16[260];
    Sprintf16((short*)name16, L"%s", text.c_str());
    char name8[260];
    EA::Text::StrncpyUTF8ToUTF16(name8, 260, name16, -1);
    StrSprintf((BasicString8*)name, "%s", name8);
}

// @ 0x00580c10
void FUN_00580c10(wchar_t* out)
{
    IAuth* auth = (IAuth*)SP::Pollen::AuthManager();
    if (auth->Slot24()) {
        wcsncpy(out, L"EditorOfflineUser", 0x100);
        return;
    }
    void* vtbl = *(void**)auth;
    string16_s0058_02f0 name;
    name.mpBegin = gEmptyString16;
    name.mpEnd = gEmptyString16;
    typedef void* (__thiscall *GetNameFn)(void*);
    void* getFn = *(void**)((char*)vtbl + 0x30);
    name.mpCapacity = gEmptyString16 + 1;
    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&name)->sprintf(L"EditorUser_%hs", *(int*)((GetNameFn)getFn)(auth));
    EA_IO_MakeFileNameValid(name.mpBegin, out, 4);
    int bytes = (int)((char*)name.mpCapacity - (char*)name.mpBegin);
    if ((bytes & ~1) > 2 && name.mpBegin)
        operator delete[](name.mpBegin);
}

namespace eastl {
template <>
__declspec(noalias) basic_string<wchar_t, allocator>& basic_string<wchar_t, allocator>::assign(const wchar_t* pBegin, const wchar_t* pEnd);
}

void* SP_GetSaveArea(unsigned int);
namespace nIO580 {
struct cHolder_580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void* GetStream(); };   // +0x18
struct cGen_580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual cHolder_580* GetHolder(); };   // +0x20
struct cFile_580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void Open(int a, int b, int c); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void SetPath(const wchar_t* path); };   // +0x18, +0x2c
struct cJob_580 { virtual void v0(); virtual void v1(); cFile_580 mFile; };   // +4: embedded stream
struct cArea_580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void* GetPath(); };   // +0x28
struct cSerializer_580 {   // SP::cDataSerializerGeneric stand-in (12 bytes)
    uint32_t mData0;
    uint32_t mData1;
    cGen_580* mpGen;                                                    // +8
    cSerializer_580* ctorA(cJob_580* db, void* a, void* b, void* c);    // 0x00693cd0
    void Start(int version);                                            // 0x00692ec0
    void End();                                                         // 0x00693900
};
struct cVarListSerializer_580 {
    uint32_t mData[0x285];
    cVarListSerializer_580* Ctor(const void* list, const void* desc, uint32_t id);   // 0x00692f90
    bool Read(cGen_580* gen);                                           // 0x00693e10
};
struct WStrAlloc_580 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAlloc;
    __declspec(noalias) void RangeInitialize(void* src);   // 0x00579a90
};

struct cDatabase_580 { cJob_580* FUN_008d9f80(const wchar_t* path, void* alloc); };   // 0x008d9f80
struct cObjectDb_580 { cJob_580* FUN_0069fa60(cJob_580* db); };                               // 0x0069fa60
extern "C" void __cdecl Snprintf16(wchar_t* out, unsigned n, const wchar_t* fmt, ...) throw(...);   // 0x00939a30
void* __cdecl PathJoin_580(void* out, void* a, const wchar_t* b);                 // 0x0057cba0
__forceinline cArea_580* __cdecl GetSaveArea_580(uint32_t id) { return (cArea_580*)::SP_GetSaveArea((unsigned int)id); }                                  // 0x006b1f90
extern const wchar_t kFmtDb[] = L"%s.db";                                                // 0x013f5c68
extern const char kSimulatorName[];                                           // 0x013f09b4
extern "C" char g_150d100[];                                                      // 0x0150d100
}
void FUN_00580c10(wchar_t* out);

struct cEditorInfoIO {
    void ReadEditorInfo();    // 0x00580df0
};

SP::cObjectDatabase* OpenPreCommitFile(const wchar_t* fileName);                // 0x00688fa0
__forceinline void CommitFile(const wchar_t* tempFileName, const wchar_t* finalFileName) { ::JobCommitFile(tempFileName, finalFileName); }    // 0x006891f0

// @ 0x00580cb0
void SP::cAppModeEditorBase::WriteEditorInfo()
{
    wchar_t userFile[256];
    wchar_t finalFileName[256];
    wchar_t tempFileName[256];
    FUN_00580c10(userFile);
    nIO580::Snprintf16(tempFileName, 256, L"%s.db.tmp", userFile);
    nIO580::Snprintf16(finalFileName, 256, L"%s.db", userFile);

    SP::cObjectDatabase* pDatabase = OpenPreCommitFile(tempFileName);
    if (pDatabase) {
        pDatabase->AddRef();
        SP::cPrivateObjectDatabaseOStream private_os(pDatabase, 0x1897c18, 0x1897c18, 0x1897c18);
        private_os.IsOpen();
        WriteUint32(private_os.mpOStream->GetRecord()->GetStream(), 1);
        SP::cVarListSerializer vls(this, (SP::cDataSerializerGeneric*)nIO580::g_150d100, SP::cVarListSerializer::kSignature);
        vls.Serialize(*private_os.mpOStream);
    }
    pDatabase->Close();
    pDatabase->Shutdown();
    CommitFile(tempFileName, finalFileName);
    pDatabase->Release();
}

// @ 0x00580df0
void cEditorInfoIO::ReadEditorInfo()
{
    using namespace nIO580;
    wchar_t namebuf[0x100];
    wchar_t dbname[0x80];
    FUN_00580c10(namebuf);
    Snprintf16(dbname, 0x80, kFmtDb, namebuf);

    void* savePath = GetSaveArea_580(0x4729a47)->GetPath();
    WStrAlloc_580 full;
    full.mpBegin = 0; full.mpEnd = 0; full.mpCapacity = 0;
    full.RangeInitialize(savePath);

    int n = (int)(full.mpEnd - full.mpBegin);
    WStrAlloc_580 base;
    base.mpBegin = 0; base.mpEnd = 0; base.mpCapacity = 0;
    ((WStr_s0042_92a0*)&base)->AllocateSelf(n + 1);
    memcpy(base.mpBegin, full.mpBegin, n * 2);
    base.mpEnd = (wchar_t*)((char*)base.mpBegin + n * 2);
    *base.mpEnd = 0;

    struct AssignHelper {
        __forceinline static void AssignIfNotSelf(eastl::string16_s0057_bfb0* dst, const eastl::string16_s0057_bfb0& src) {
            if (&src != dst)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)dst)->assign(src.mpBegin, src.mpEnd);
        }
    };
    AssignHelper::AssignIfNotSelf((eastl::string16_s0057_bfb0*)&base, *(const eastl::string16_s0057_bfb0*)&base + dbname);

    if (EA::IO::File::Exists(base.mpBegin)) {
        void* dpfMem = EA::Allocator::ZoneObject::operator new(0x388, kSimulatorName, 0, 0, 0, 0);
        cJob_580* dpf = dpfMem ? ((cDatabase_580*)dpfMem)->FUN_008d9f80(0, 0) : 0;
        if (dpf != 0)
            dpf->mFile.v0();
        void* odbMem = EA::Allocator::ZoneObject::operator new(0x24, kSimulatorName, 0, 0, 0, 0);
        cJob_580* odb = odbMem ? ((cObjectDb_580*)odbMem)->FUN_0069fa60(dpf) : 0;
        if (odb != 0)
            odb->v0();
        cFile_580* file = &odb->mFile;
        file->v1();
        file->SetPath(base.mpBegin);
        file->Open(1, 0, 0);
        cSerializer_580 c3;
        c3.ctorA(odb, (void*)0x1897c18, (void*)0x1897c18, (void*)0x1897c18);
        ((C3_s0069_2ea0*)&c3)->FUN_00692ea0();
        int val;
        cGen_580* gen = c3.mpGen;
        void* stream = gen->GetHolder()->GetStream();
        EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&val, 1, 0);
        c3.Start(val);
        cVarListSerializer_580 ser;
        ser.Ctor(this, g_150d100, 0x1a80d26);
        ser.Read(gen);
        c3.End();
        file->v7();
        file->v2();
        odb->v1();
        if (dpf != 0)
            dpf->mFile.v1();
    }

    if ((((int)base.mpCapacity - (int)base.mpBegin) & ~1) > 2 && base.mpBegin != 0)
        operator delete[](base.mpBegin);
    if ((((int)full.mpCapacity - (int)full.mpBegin) & ~1) > 2 && full.mpBegin != 0)
        operator delete[](full.mpBegin);}

// @ 0x005810a0
void cBoolVec::EraseAll()
{
    // eastl vector::erase(begin(), end()), inlined: the tail move (mpEnd - last bytes) is not folded.
    int* first = (int*)mpBegin;
    int* last = (int*)mpEnd;
    memcpy(first, last, (int)((char*)mpEnd - (char*)last));
    mpEnd = (int*)mpEnd - (last - first);
}

// @ 0x005810d0
void FUN_005810d0()
{}

extern "C" void* DefaultColor() throw(...);                      // 0x006bb610
extern "C" void* GraphicsSystem_0067dda0() throw(...);           // 0x0067dda0
struct BitmapSrc;
bool WriteAnimatedCSAGIF(BitmapSrc* bmp, unsigned scale, const char* name, const unsigned* order, unsigned nFrames, float delay, bool padEnd, bool sendMsg);   // 0x007c3410
// The editor's export of an animated picture: what it asks of the graphics system.
namespace PictureExport {
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct Target {                                                   // SP::cRenderTargetRectID
    int mTexture;
    int mRect;
    __forceinline Target() : mTexture(-1), mRect(-1) {}
};
struct Value {                                                    // EA::Variant
    void*    mpData;
    uint32_t mPad04[3];
    uint8_t  mFlags;
    uint8_t  mPad11;
    uint16_t mType;                                               // 0x10: four floats, 0x34: a color
    __forceinline void* GetPointer() const { return (mFlags & 0x30) ? mpData : mType != 0 ? (void*)this : 0; }
};
struct Settings : Slots<10> { virtual const Value* GetValue(unsigned id); };      // +0x28
struct Graphics : Slots<48> {                                     // SP::cIGraphicsSystem
    virtual void GetPictureTarget(Target& target);                // +0xc0
    virtual void SlotC4(); virtual void SlotC8(); virtual void SlotCC(); virtual void SlotD0(); virtual void SlotD4(); virtual void SlotD8(); virtual void SlotDC(); virtual void SlotE0();
    virtual void GetSceneTarget(Target& target);                  // +0xe4
};
struct Targets : Slots<6> {                                       // SP::cIRTTManager
    virtual BitmapSrc* GetRaster(int texture, int rect);          // +0x18
    virtual void Slot1C(); virtual void Slot20();
    virtual void GetRect(int texture, int rect, unsigned* left, unsigned* top, unsigned* width, unsigned* height);   // +0x24
};
struct Thumbnails : Slots<21> { virtual void Shrink(SP::cViewer* viewer, const Target* from, const Target* to, int a, float b); };   // +0x54
struct Path {                                                     // eastl::string
    const char* mpBegin;
    const char* mpEnd;
    const char* mpCapacity;
    int         mAllocator;
    __forceinline Path() : mpBegin((const char*)gEmptyString16), mpEnd((const char*)gEmptyString16), mpCapacity((const char*)gEmptyString16 + 1) {}
    __forceinline ~Path()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[]((void*)mpBegin);
    }
};
struct Editor {                                                   // SP::cAppModeEditorBase
    char                    mPad000[0x84];
    IModelWorld_s0058_16f0* mpModelWorld;                         // +0x084
    char                    mPad088[0x360 - 0x88];
    PaletteCat*             mpPaintPalette;                       // +0x360
    char                    mPad364[0x3d8 - 0x364];
    SP::cViewer*            mpPictureViewer;                      // +0x3d8
    char                    mPad3dc[4];
    bool                    mbExporting;                          // +0x3e0
    bool                    mbDrawing;                            // +0x3e1
    unsigned                mFrame;                               // +0x3e4
};
__forceinline const cSPColorRGBA* ColorOf(const Value* value)
{
    const uint16_t type = value->mType;
    if (type == 0x34 || type == 0x10) {
        const void* data;
        if (value->mFlags & 0x30)
            data = value->mpData;
        else
            data = type != 0 ? (const void*)value : 0;
        return (const cSPColorRGBA*)data;
    }
    return (const cSPColorRGBA*)DefaultColor();
}
__forceinline const cSPColorRGBA& GetColor(unsigned id) { return *ColorOf(((Settings*)SP::sAppProperties)->GetValue(id)); }
}

// @ 0x005812b0
// Draws one frame of the animated picture into its square of the big picture, and writes the file after the last one.
void EditorBaseMain::DrawLayerGif(int a0, int layer, DrawCtx* ctx, int a3)
{
    using namespace PictureExport;
    Editor* const self = (Editor*)this;
    const unsigned columns = SP::sAppProperties->GetIntProperty(0x5893ee8);
    const unsigned frames = columns * columns;
    const unsigned size = SP::sAppProperties->GetIntProperty(0x5893ed4);
    self->mbDrawing = true;
    const cSPColorRGBA color = GetColor(0x5d2c54b);

    if (SP::sAppProperties->BoolProp(0x5d2c51b)) {
        Target scene;
        ((Graphics*)SP::GraphicsSystem())->GetSceneTarget(scene);
        self->mpPictureViewer->SetRenderTarget((const SP::cRenderTargetRectID&)scene, true);
        self->mpPictureViewer->SetClearColor(color);
        self->mpPictureViewer->Clear(7);
        DrawCtx context;
        context.viewer = (cViewer_s0058_16f0*)self->mpPictureViewer;
        context.a = ctx->a;
        context.b = ctx->b;
        context.c = ctx->c;
        self->mpModelWorld->GetLayerDraw()->Draw(5, layer, &context, a3);
        if (self->mpPaintPalette) {
            PaletteSub* const palette = self->mpPaintPalette->sub;
            if (palette)
                palette->Draw(a0, layer, &context, a3);
        }

        Target picture;
        ((Graphics*)SP::GraphicsSystem())->GetPictureTarget(picture);
        self->mpPictureViewer->SetRenderTarget((const SP::cRenderTargetRectID&)picture, true);
        unsigned left, top, width, height;
        ((Targets*)GraphicsSystem_0067dda0())->GetRect(picture.mTexture, picture.mRect, &left, &top, &width, &height);
        left = self->mFrame % columns * size;
        top = self->mFrame / columns * size;
        width = size;
        height = size;
        self->mpPictureViewer->SetViewport(left, top, width, height);
        self->mpPictureViewer->SetClearColor(color);
        self->mpPictureViewer->Clear(7);
        ((Thumbnails*)SP::ThumbnailManager())->Shrink(self->mpPictureViewer, &scene, &picture, a3, 0.0f);
    } else {
        Target picture;
        ((Graphics*)SP::GraphicsSystem())->GetPictureTarget(picture);
        self->mpPictureViewer->SetRenderTarget((const SP::cRenderTargetRectID&)picture, true);
        unsigned left, top, width, height;
        ((Targets*)GraphicsSystem_0067dda0())->GetRect(picture.mTexture, picture.mRect, &left, &top, &width, &height);
        left = self->mFrame % columns * size;
        top = self->mFrame / columns * size;
        width = size;
        height = size;
        self->mpPictureViewer->SetViewport(left, top, width, height);
        self->mpPictureViewer->SetClearColor(color);
        self->mpPictureViewer->Clear(7);
        DrawCtx context;
        context.viewer = (cViewer_s0058_16f0*)self->mpPictureViewer;
        context.a = ctx->a;
        context.b = ctx->b;
        context.c = ctx->c;
        self->mpModelWorld->GetLayerDraw()->Draw(5, layer, &context, a3);
        if (self->mpPaintPalette) {
            PaletteSub* const palette = self->mpPaintPalette->sub;
            if (palette)
                palette->Draw(a0, layer, &context, a3);
        }
    }

    if (self->mFrame == frames) {
        Target picture;
        ((Graphics*)SP::GraphicsSystem())->GetPictureTarget(picture);
        Path path;
        ((SP::cAppModeEditorBase_s0058_5d40*)self)->CaptureGIF((SP::EmptyStr_s0058_5d40*)&path);
        WriteAnimatedCSAGIF(((Targets*)GraphicsSystem_0067dda0())->GetRaster(picture.mTexture, picture.mRect), size, path.mpBegin, 0, frames, 0.0f, false, true);
        self->mFrame = 0;
        self->mbExporting = false;
        self->mbDrawing = false;
    }
}

namespace n5820a0 {
struct cBlock { };                    // 0x0043a830
struct cBlockWithPair { char pad[0x3e0]; unsigned mPaired; };
struct cModel {
    bool UsingSymmetry();                                         // 0x004adc40
    unsigned GetBlockCount();                                     // 0x004accf0
    void* GetBlock(unsigned i);                                   // 0x004accb0
};
struct UIntVec {
    uint* mpBegin;
    uint* mpEnd;
    uint* mpCapacity;
    __forceinline void DoInsertValue(uint* pos, const uint& value) { ((SpUIntVector*)this)->SpUIntVector::DoInsertValue(pos, value); }             // 0x004558a0
    void push_back(const uint& value) {
        if (mpEnd < mpCapacity) {
            uint* p = mpEnd++;
            if (p)
                *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
    void clear() { erase(mpBegin, mpEnd); }
    uint* erase(uint* first, uint* last) {
        uint* position = (uint*)memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return position;
    }
};
__forceinline void __cdecl GatherBlocks(void* block, UIntVec* out) { ::FUN_004a7c90(block, out); }             // 0x004a7c90
}
struct cAppModeEditorBase_5820a0 {
    uint32_t pad00[0x3c / 4];
    unsigned mFlags;                       // +0x3c
    uint32_t pad40[(0x98 - 0x40) / 4];
    n5820a0::cModel* mpModel;              // +0x98
    uint32_t pad9c[(0xcc - 0x9c) / 4];
    n5820a0::cBlockWithPair* mpBlock;      // +0xcc
    uint32_t padd0[(0x39c - 0xd0) / 4];
    n5820a0::UIntVec mBlocks;              // +0x39c
    uint32_t pad3a8[2];
    int mAnchor;                           // +0x3b0
    int mSavedAnchor;                      // +0x3b4
    void FUN_005820a0();                   // 0x005820a0
};

// @ 0x005816f0
void EditorLayer::DrawLayer(int a0, int layer, DrawCtx* ctx, int a3)
{
    int pair[2];
    int pair2[2];
    DrawCtx c;
    switch (layer) {
    case 0xc:
        if (mBackgroundModelWorld) {
            if (!((IDevA*)SP::GraphicsSystem())->Query3c())
                mMinLeglessHeightBits = gDefaultLeglessHeight;
            SetShaderParam(0x223, 0, 0);
            mBackgroundModelWorld->GetLayerDraw()->Draw(a0, layer, ctx, a3);
            SetShaderParam(0x223, (const void*)mMinLeglessHeightBits, 1);
        }
        return;

    case 0x1a:
        ctx->viewer->Flush(6);
        // fall through
    case 0xd:
        if (mModelWorld) {
            if (layer == 0xd) {
                if (mTintDebug && ((PropList_s0058_16f0*)SP::sAppProperties)->GetDescription(0x3d1bc93)) {
                    float v[3];
                    mEditorModel->GetTint(v, 0);
                    SceneObj* s1 = mSkinManager->GetSceneObject(1);
                    SceneObj* s0 = mSkinManager->GetSceneObject(0);
                    SceneObj* s2 = mSkinManager->GetSceneObject(2);
                    if (s1) SetTint(s1, v);
                    if (s0) SetTint(s0, v);
                    if (s2) SetTint(s2, v);
                    int n = mEditorModel->GetBlockCount();
                    for (int i = 0; i < n; ++i) {
                        Block_s0058_16f0* b = mEditorModel->GetBlock(i);
                        if (b && b->scene && !Bit(b->flags, 7) && !Bit(b->flags, 10))
                            SetTint(b->scene, v);
                    }
                }
                PaletteCat* cat = mPaintPaletteUI;
                if (cat) {
                    PaletteSub* sub = cat->sub;
                    if (sub)
                        sub->Draw(a0, 0xd, ctx, a3);
                }
            }
            SetShaderParam(0x223, (const void*)mMinLeglessHeightBits, 1);
            mModelWorld->GetLayerDraw()->Draw(a0, layer, ctx, a3);
            SetShaderParam(0x223, 0, 0);
        }
        return;
    case 0x14:
        if (mFlag3dc)
            ((EditorBaseMain*)((char*)this - 4))->DrawLayerGif(a0, layer, ctx, a3);
        return;

    case 0xf:
        if (mModelWorld && mPaintMode == 1 && mPaletteUI && mPaletteUI->IsPaintByNumber() &&
            mFlag394 && mCount4a8 != 0) {
            mViewerB->Copy(ctx->viewer, 0, 0);
            mViewerB->SetTarget(0xc, 0);
            pair[0] = -1;
            pair[1] = -1;
            ((IDevA*)SP::GraphicsSystem())->GetPair(1, pair, 0);
            mViewerB->SetRaster(pair, 1);
            mViewerB->SetClearColor(Color(0.0f, 0.0f, 0.0f, 0.0f));
            mViewerB->Flush(1);
            c.viewer = mViewerB;
            c.a = ctx->a;
            c.b = ctx->b;
            c.c = ctx->c;
            mModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
        }
        return;

    case 0x11:
        if (mModelWorld && !mSkipFrames) {
            if (mPaintMode == 1) {
                if (!mPaletteUI || !mPaletteUI->IsPaintByNumber())
                    return;
                mViewerB->Copy(ctx->viewer, 0, 0);
                if (!mFlag394 && mCount4a8 != 0) {
                    mViewerB->SetTarget(0xc, 0);
                    pair[0] = -1;
                    pair[1] = -1;
                    ((IDevA*)SP::GraphicsSystem())->GetPair(1, pair, 0);
                    mViewerB->SetRaster(pair, 1);
                    mViewerB->SetClearColor(Color(0.0f, 0.0f, 0.0f, 0.0f));
                    mViewerB->Flush(1);
                    c.viewer = mViewerB;
                    c.a = ctx->a;
                    c.b = ctx->b;
                    c.c = ctx->c;
                    mModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
                }
                mViewerB->SetTarget(0xc, 0);
                pair2[0] = -1;
                pair2[1] = -1;
                ((IDevB*)SP::EffectsRenderer())->GetPair(pair2);
                mViewerB->SetRaster(pair2, 1);
                mViewerB->SetClearColor(Color(0.0f, 0.0f, 0.0f, 0.0f));
                mViewerB->Flush(1);
                DrawCtx c2;
                c2.viewer = mViewerB;
                c2.a = ctx->a;
                c2.b = ctx->b;
                c2.c = ctx->c;
                float v3ac = mF3ac;
                SetShaderParam(0x230, &v3ac, 0);
                mModelWorld->GetLayerDraw()->Draw(a0, layer, &c2, a3);
                SetShaderParam(0x230, 0, 0);
                return;
            }
            {
                int savedMode = gRS_Mode;
                void* savedAux = gRS_Aux;
                                c.a = ctx->a;
                c.b = ctx->b;
                c.c = ctx->c;
                int modeIs4 = (savedMode == 4);
                c.viewer = mViewerA;
                mViewerA->Copy(ctx->viewer, 0, 1);
                mViewerA->SetTarget(0xe, 0);
                if (mCount4a8 != 0) {
                    gRenderStateDirty |= 0x10080;
                    gRS_Mode = 4;
                    gRS_Aux = 0;
                    SetRenderState(0x17, 4);
                    pair[0] = -1;
                    pair[1] = -1;
                    ((IDevA*)SP::GraphicsSystem())->GetPair(1, pair, 0);
                    mViewerA->SetRaster(pair, 1);
                    mViewerA->SetClearColor(Color(0.0f, 0.0f, 0.0f, 0.0f));
                    mViewerA->Flush(1);
                    float tiny = gConstTiny;
                    SetShaderParam(0x220, &tiny, 0);
                    mModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
                    SetShaderParam(0x220, 0, 0);
                }
                gRenderStateDirty |= 0x10080;
                gRS_Mode = 8;
                gRS_Aux = 0;
                pair2[0] = -1;
                pair2[1] = -1;
                ((IDevB*)SP::EffectsRenderer())->GetPair(pair2);
                mViewerA->SetRaster(pair2, 1);
                mViewerA->SetClearFlags(0);
                mViewerA->SetClearColor(Color(0.0f, 0.0f, 0.0f, 0.0f));
                mViewerA->Flush(1);
                c.viewer = mViewerA;
                mModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
                mViewerA->SetTarget(0, 0);
                FUN_005720f0(modeIs4);
                gRenderStateDirty |= 0x80;
                gRS_Aux = savedAux;
                SetRenderState(0x17, savedMode);
            }
            return;
        }
        if (mSkipFrames)
            mViewerA->Flush(1);
        return;
    }
}

// @ 0x005820a0
void cAppModeEditorBase_5820a0::FUN_005820a0()
{
    using namespace n5820a0;
    UIntVec& vec = mBlocks;
    uint v;
    int n = vec.mpEnd - vec.mpBegin;
    for (int i = 0; i < n; i++)
        ((SP::cSPEditorBlock_s0043_a460*)vec.mpBegin[i])->F830(0);
    vec.clear();
    if (mpBlock) {
        v = (uint)mpBlock;
        mBlocks.push_back(v);
        mAnchor = (mFlags & 2) ? -1 : mSavedAnchor;
        if (mpModel->UsingSymmetry()) {
            if (mpBlock->mPaired) {
                v = mpBlock->mPaired;
                mBlocks.push_back(v);
            }
        }
        unsigned f = mFlags;
        if (!(f & 0x10)) {
            if (f & 4) {
                GatherBlocks(mpBlock, &vec);
            } else if (f & 8) {
                vec.clear();
                for (int i = 0, cnt = mpModel->GetBlockCount(); i < cnt; i++) {
                    v = (uint)mpModel->GetBlock(i);
                    mBlocks.push_back(v);
                }
            }
        }
        int m = vec.mpEnd - vec.mpBegin;
        for (int i = 0; i < m; i++)
            ((SP::cSPEditorBlock_s0043_a460*)vec.mpBegin[i])->F830(1);
    }
}

// @ 0x00582250
namespace SP {
bool cAppModeEditorBase_s0058_2250::OnBlockWheel(cSPEditorBlock_s0049_c210* block, HolderA* handle, int wheelDelta)
{
    float delta = (float)wheelDelta * (1.0f / 120.0f);
    bool handled = false;
    float soundValue = 0.0f;

    if (block && !block->IsLocked()) {
        float amount = delta * 0.1f;
        handled = true;
        if (block->IsScalable()) {
            if (!IsManipulatorEnabled(0x7ad67439))
                return false;
            amount *= 0.5f;
            ScaleBlock(block, amount);
            Vector3 center = GetBlockCenter(block);
            float radius = GetBlockRadius(block);

            intrusive_ptr_s0058_2250<cSPEditorBlock_s0049_c210> p = GetScaleParent(block);
            float falloff = 1.0f;
            for (int i = 0; p && i < 5; ++i) {
                float dx = p->mPosition.x - center.x;
                float dy = p->mPosition.y - center.y;
                float dz = p->mPosition.z - center.z;
                float distSq = dy * dy + dz * dz + dx * dx;
                float dist = sqrtf(distSq);
                float f;
                if (radius > dist)
                    f = dist / radius * (0.3f - 1.0f) + 1.0f;
                else
                    f = radius / dist * 0.3f;
                if ((amount > 0.0f) != (block->mScale > p->mScale))
                    f *= 0.4f;
                falloff *= 0.7f;
                if (f > falloff)
                    f = falloff;
                if (f < 0.1f)
                    break;
                ScaleBlock(p.get(), f * amount);
                falloff = f;
                p.reset(GetScaleParent(p.get()));
            }

            p = block->mpParent;
            falloff = 1.0f;
            for (int i = 0; p && i < 5; ++i) {
                float dx = p->mPosition.x - center.x;
                float dy = p->mPosition.y - center.y;
                float dz = p->mPosition.z - center.z;
                float distSq = dx * dx + dy * dy + dz * dz;
                float dist = sqrtf(distSq);
                float f;
                if (radius > dist)
                    f = dist / radius * (0.3f - 1.0f) + 1.0f;
                else
                    f = radius / dist * 0.3f;
                if ((amount > 0.0f) != (block->mScale > p->mScale))
                    f *= 0.4f;
                falloff *= 0.7f;
                if (f > falloff)
                    f = falloff;
                if (f < 0.1f)
                    break;
                ScaleBlock(p.get(), f * amount);
                falloff = f;
                p.reset(p->mpParent);
            }

            TorsoFlags torso;
            torso.a = false;
            torso.b = false;
            mpSkinManager->UpdateTorso(torso, 0);

            vector<cSPEditorBlock_s0049_c210*> blocks;
            for (cSPEditorBlock_s0049_c210* b = mpSkeleton->mpFirstBlock; b; b = b->mpParent) {
                int n = b->mChildren.size();
                for (int j = 0; j < n; ++j) {
                    cSPEditorBlock_s0049_c210* child = b->mChildren[j];
                    if (!child->IsScalable())
                        blocks.push_back(child);
                }
            }

            bool keepZ = mpEditorModel->mModelType != 0xdfad9f51;
            bool flat = mpEditorModel->mModelType == 0xdfad9f51;
            int count = blocks.size();
            for (int i = 0; i < count; ++i) {
                cSPEditorBlock_s0049_c210* sym = FindClosestSymmetry(blocks[i]->mPosition, mpSkeleton->mpSymmetryRoot);
                Vector3 symPos = GetBlockCenter(sym);
                cSPEditorBlock_s0049_c210* cur = blocks[i];
                float dx = cur->mPosition.x - symPos.x;
                float dy = cur->mPosition.y - symPos.y;
                float dz = cur->mPosition.z - symPos.z;
                if (flat)
                    dz = 0.0f;
                float len = sqrtf(dx * dx + dy * dy + dz * dz + 1e-8f);
                float invLen = 1.0f / len;
                PlaceSymmetric(cur, symPos, Vector3(invLen * dx, invLen * dy, dz * invLen),
                               mpSkinManager, keepZ, 0.1f);
            }

            bool linked = block->mpLink->Get4adc40();
            block->mpLink->Set4adc20(false);
            vector<cSPEditorBlock_s0049_c210*> limbs;
            GetAllLimbs(block, &limbs, linked);
            {
                D_00489ae0 limb;
                int nLimbs = limbs.size();
                for (int i = 0; i < nLimbs; ++i) {
                    limb.Build(limbs[i], 0, 0);
                    limb.FixAllJoints();
                    ((SP::cSPEditorLimbStructure_s0048_8600*)&limb)->Clear();
                }
                block->mpLink->Set4adc20(linked);
                if (mpSkeleton)
                    ((SP::cSpine76*)mpSkeleton)->Refresh();
                soundValue = (block->mScale - block->mMinScale) / (block->mMaxScale - block->mMinScale);
            }
        } else if (block->HasState()) {
            if (block->HasTwist()) {
                if (!IsManipulatorEnabled(0x8665f54d) && !IsManipulatorEnabled(0xe931544d))
                    return false;
                ((SP::cSPEditorBlock_s004a_c610*)block)->F_43eae0(amount * 0.25f + block->mTwist);
                soundValue = block->mTwist;
            } else if (((cBlockState*)((SP::EditorPart*)block)->F_43c240())) {
                cBlockState* state = ((cBlockState*)((SP::EditorPart*)block)->F_43c240());
                float v = amount * 0.25f + state->mValue;
                if (v > 1.0f)
                    v = 1.0f;
                else if (0.0f > v)
                    v = 0.0f;
                if (state->mValue != v) {
                    ((SP::EditorPart*)block)->F_43c450((SP::cSPEditorHandleDeform_s0043_bbc0*)state, v, 0, 1);
                    ((cSPEditorBlock_s0044_8fa0*)block)->FUN_00449ce0();
                }
                soundValue = state->mValue;
            }
        } else {
            ((BlockT*)block)->FUN_00440020(expf(amount * 0.75f) * block->mScaleTarget, 1);
            ApplyBlockScale(block, block->mScaleTarget, 1, 1);
            soundValue = (block->mScale - block->mMinScale) / (block->mMaxScale - block->mMinScale);
        }
    } else {
        if (!handle || handle->GetType() != 0x50e8e23)
            return handled;
        handled = true;
        MoveHandle(handle, delta * 0.05f);
        block = handle->GetRigblock();
        if (!block)
            return handled;
        ((TransformSource*)block)->GetAnim();
        float lo = block->mHandleMin;
        float hi = block->mHandleMax;
        soundValue = (((TransformSource*)block)->GetAnim() - lo) / (hi - lo);
    }

    if (block) {
        SnapBlock(block, 0, 0, 0, 0, 0, 1, 1);
        string name(block->mpName);
        if (!(name == sz_13ec47c)) {
            SetSoundSymbol(0xb07c3bbf, 0x1e8bda2a, name.c_str());
            RecordEvent4(0xb07c3bbf, 0xfdedb725, soundValue, 0);
        }
        if (mbPlayModelSizeSound)
            RecordEvent4(0x1d6253c0, 0xdef22b96, CalculateModelSize(mpEditorModel), 0);
    }
    return handled;
}
}  // namespace SP

// @ 0x00582d00
void SP::cAppModeEditorBase::SetDefaultModelName()
{
    string16 name;
    ((cAppModeEditorBase_s0058_02f0*)this)->GetDefaultModelName((string16_s0058_02f0*)&name);
    mEditorSaveModel->SetName(name.c_str());
    ((TokenTranslator_s005d_6090*)gEditorTokenTranslator)->SetOldModelName(name.c_str());
}


// @ 0x00582d70
void SP::cAppModeEditorBase_s0058_2fe0::DestroyAnimatedCreature(eAnimatedCreatureType type, bool destroyLatestBabyOnly,
                                                                uint32_t babyID)
{
    if (!mpCreatureMgr)
        return;

    if (type == kAnimatedCreatureBaby) {
        if (destroyLatestBabyOnly) {
            if (mRecs.size() != 0) {
                Vector3 position;
                mpCreatureMgr->GetCreaturePosition(mRecs[mRecs.size() - 1].mCreatureId, &position);
                ((::cSwarmManager*)EditorEffects())->PlayPos(0x3f1bf57, 0, (const Vector3_s0045aa70*)&position);
                mpCreatureMgr->DestroyCreature(mRecs[mRecs.size() - 1].mCreatureId);
                mRecs.pop_back();
            }
        } else if (babyID != 0) {
            for (int i = 0, count = mRecs.size(); i < count; ++i) {
                if (mRecs[i].mCreatureId == babyID) {
                    Vector3 position;
                    mpCreatureMgr->GetCreaturePosition(mRecs[i].mCreatureId, &position);
                    ((::cSwarmManager*)EditorEffects())->PlayPos(0x3f1bf57, 0, (const Vector3_s0045aa70*)&position);
                    mpCreatureMgr->DestroyCreature(mRecs[i].mCreatureId);
                    mRecs.erase(&mRecs[i]);
                    return;
                }
            }
        } else {
            BoneVector& babies = mRecs;
            for (int i = 0, count = babies.size(); i < count; ++i) {
                Vector3 position;
                mpCreatureMgr->GetCreaturePosition(babies[i].mCreatureId, &position);
                ((::cSwarmManager*)EditorEffects())->PlayPos(0x3f1bf57, 0, (const Vector3_s0045aa70*)&position);
                mpCreatureMgr->DestroyCreature(babies[i].mCreatureId);
            }
            babies.clear();
        }
    } else if (type == kAnimatedCreatureMain) {
        if (mTorsoCreatureId) {
            if (mAnimatingCreatureActive)
                UpdateAnimatedCreature(false);
            mpCreatureMgr->DestroyCreature(mTorsoCreatureId);
            mTorsoCreatureId = 0;
        }
    } else if (type == kAnimatedCreatureThumbnail) {
        if (mPainterCreatureId) {
            mpCreatureMgr->DestroyCreature(mPainterCreatureId);
            mPainterCreatureId = 0;
        }
    }
}

// @ 0x00582fe0
namespace SP {
bool cAppModeEditorBase_s0058_2fe0::RunSkinPaintOnEditorModel(int kind, void* pExisting)
{
    cSkinHolder* pHolder = 0;
    uint32_t* pId = 0;
    int count = 0;
    int idx = 0;

    if (kind == 0) {
        pHolder = mpSkinManager;
        pId = &mTorsoCreatureId;
    } else if (kind == 1) {
        cPaintCreatureRec rec;
        mRecs.push_back(rec);
        pHolder = mpSkinManager;
        count = mRecs.size();
        idx = count - 1;
        pId = &mRecs.mpBegin[idx].mCreatureId;
    } else if (kind == 2) {
        pHolder = mpPainter;
        pId = &mPainterCreatureId;
    }

    if (mpCreatureMgr) {
        if (!pId)
            return false;
        if (pHolder) {
            cSkinObject_s0058_2fe0* pSkin = pHolder->GetSkin(1);
            if (!*pId && pSkin) {
                bool bMeshValid = pSkin->IsMeshValid();
                pHolder->IsSkinUpToDate();
                if (!pHolder->IsSkinUpToDate() || !bMeshValid)
                    RebuildSkin(pHolder, pSkin);

                bool bFlag = true;
                if (kind == 0 && mEditorMode == 0)
                    bFlag = false;

                uint32_t id;
                if (pExisting)
                    id = ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->AddCreature(pExisting);
                else
                    id = mpCreatureMgr->CreateCreature(mpEditorSaveModel, pSkin, bFlag, kind == 1);
                *pId = id;

                if (id) {
                    cEditorCreature* pCreature = mpCreatureMgr->GetCreature(id);
                    if (pCreature) {
                        IModelManager_s0058_2fe0* pModels = ModelManager_s0058_2fe0();
                        pCreature->SetModelResource(
                            pModels->GetModelResource(kind == 2 ? 0x509991e7 : 0x509991e6, 0, 1));
                        if (pCreature->mp17c)
                            pCreature->mp17c->ClearAllEffects();
                        if (!FUN_4a0ac0((cSPEditorModel_s0049_fbd0*)mpEditorSaveModel) && mb2b5) {
                            ((cCreature_s00a0_4a90*)pCreature)->SetVisible(0);
                            if (mpEditorSaveModel->mModelType == 0xdfad9f51)
                                ((cAnimatingCreature_s00a0_3da0*)pCreature)->FUN_00a04ab0(0);
                        }
                        ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreatureVisible(*pId, true);
                        ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->ResetCreature(*pId);
                        ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreatureTurnRate(*pId, m34c);
                        mpCreatureMgr->GetCreature(*pId)->m154 = 1;
                        mpCreatureMgr->GetCreatureStructure(*pId)->FUN_0059b390();
                        ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreatureMoving(*pId, kind != 1);

                        if (kind == 1) {
                            if (!pExisting)
                                pCreature->m3c = 0.45f;
                            Vector3 target = kVector3Zero;
                            Vector3 pos;
                            if (mpCreatureMgr->GetCreaturePosition(mTorsoCreatureId, &pos)) {
                                cEditorCreature* pTorso = mpCreatureMgr->GetCreature(mTorsoCreatureId);
                                float size = pTorso->mpExtra->mSize * 1.5f;
                                if (size < 2.0f)
                                    size = 2.0f;
                                else if (size > 3.75f)
                                    size = 3.75f;

                                mRecs.mpBegin[idx].mApproachDistance = RandomRange(3.7f, 5.5f);
                                mRecs.mpBegin[idx].mOffset.x = RandomSigned(0.3f);
                                mRecs.mpBegin[idx].mOffset.y = RandomSigned(0.3f);

                                pos.z = 0.0f;
                                Matrix3_s0058_2fe0 rot = Matrix3_s0058_2fe0(MakeRotation(kAxisUp, (float)(count - 1) / count * kAngleScale));
                                float dx = kApproachDir.x * size;
                                float dy = kApproachDir.y * size;
                                float dz = kApproachDir.z * size;
                                target.x = ((rot.row[1].x * dy + rot.row[2].x * dz) + rot.row[0].x * dx) + pos.x;
                                target.y = pos.y + ((rot.row[0].y * dx + rot.row[1].y * dy) + rot.row[2].y * dz);
                                target.z = pos.z + ((rot.row[0].z * dx + rot.row[1].z * dy) + rot.row[2].z * dz);
                                const cPaintCreatureRec& r = mRecs.mpBegin[idx];
                                target.x = target.x + r.mOffset.x;
                                target.y = r.mOffset.y + target.y;
                                target.z = r.mOffset.z + target.z;

                                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreatureLookAtEnabled(*pId, true);
                                mpLayout->FUN_0062ad70(&target, *pId, count - 1, size,
                                                       mRecs.mpBegin[idx].mOffset);
                                mpCreatureMgr->SetCreatureTargetPosition(*pId, target, true, true);

                                Vector3 negDir(-kApproachDir.x, -kApproachDir.y, -kApproachDir.z);
                                Vector3 diff(pos.x - target.x, pos.y - target.y, pos.z - target.z);
                                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreatureTargetAngle(
                                    *pId, -SignedAngle(diff, negDir, kAxisUp, true), true);
                                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreatureSpeeds(*pId, 0.75f, kCreatureSpeed * 0.75f);
                            }
                            MessageManager()->Post(0x3f1bf57, 0, &target);
                            ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->PlayAnimation(*pId, 0x43736bf);
                            mRecs.mpBegin[idx].mb18 = false;
                            mRecs.mpBegin[idx].mb19 = true;
                            mRecs.mpBegin[idx].mb1a = false;
                            mRecs.mpBegin[idx].mb1b = false;
                            mRecs.mpBegin[idx].mb1c = false;
                            mRecs.mpBegin[idx].m20 = 0.0f;
                            mRecs.mpBegin[idx].m24 = 0.0f;
                            mRecs.mpBegin[idx].m28 = 0.0f;
                            mRecs.mpBegin[idx].m2c = -1;
                        }

                        if (mpEditorSaveModel && mpEditorSaveModel->mTypeID == 0x3d97a8e4) {
                            ((cEditorCreature_s00a0_4d00*)pCreature)->FUN_00a04d00(1);
                            ((cEditorCreature_s00a0_4ce0*)pCreature)->FUN_00a04ce0(0xcbcd1287);
                        }

                        if (kind == 0) {
                            Vector3 c = GetModelCenter(mpEditorSaveModel);
                            mpCreatureMgr->SetCreatureTargetPosition(*pId, Vector3(-c.x, -c.y, -c.z), true, false);
                            if (mEditorMode == 0 || mEditorMode == 1)
                                ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreaturePreserveHeight(*pId, true);
                        } else if (kind == 2) {
                            Vector3 c = GetModelCenter(mpEditorSaveModel);
                            mpCreatureMgr->SetCreatureTargetPosition(*pId, Vector3(-c.x, -c.y, -c.z), true, false);
                            ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mpCreatureMgr)->SetCreaturePreserveHeight(*pId, true);
                        }
                    }
                }
            }
        }
    }
    return pId && *pId != 0;
}
}  // namespace SP

namespace n583900 {
struct Box24 { Vector3 mMin; Vector3 mMax; };
extern const Matrix3_s0058_2fe0 kIdentityBasis;                  // 0x015e505c
extern const float kOne;                                         // 0x01485720
extern const float kHalf;                                        // 0x01471064
extern const float kThreeTenths;                                 // 0x013eb8c8
extern "C" float kDefaultFloatValue;                                     // 0x015d1168
struct cXform {
    uint16_t mFlags;                                             // +0x00
    uint16_t mModificationCount;                                 // +0x02
    Vector3 mTranslation;                                        // +0x04
    float mScale;                                                // +0x10
    Matrix3_s0058_2fe0 mRotation;                                // +0x14
    cXform() : mFlags(0), mModificationCount(0), mTranslation(kVector3Zero), mScale(kOne), mRotation(kIdentityBasis) {}
};
struct BoxVector {
    Box24* mpBegin;
    Box24* mpEnd;
    Box24* mpCapacity;
    uint32_t mAllocator;
    BoxVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BoxVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void DoInsertValue(Box24* position, const Box24& value);     // 0x00424010
    void push_back(const Box24& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Box24(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cViewer {
    __forceinline void GetXform(cXform* out) { ((const SP::cViewer*)this)->SP::cViewer::GetTransform((cSPTransform*)out); }                                  // 0x007c40f0
    __forceinline void SetXform(const cXform* in) { ((SP::cViewer*)this)->SP::cViewer::SetBasisPtr((void*)in); }                             // 0x007c4d00
};
struct IThumbnailService {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void CaptureBoxes(BoxVector* boxes, cViewer* viewer, int flag,
                              const Vector3* center, float inset, float height);   // +0x50
};
__forceinline IThumbnailService* ThumbnailService() { return (IThumbnailService*)::SP::ThumbnailManager(); }                           // 0x0067ddb0
struct Property_s0057_27b0 {
    char* mpData;
    uint32_t pad04[3];
    uint16_t mFlags;                                             // +0x10
    uint16_t mType;                                              // +0x12
    __forceinline void* GetStorage()
    {
        if (mFlags & 0x30) return mpData;
        if (mType) return this;
        return 0;
    }
    __forceinline float* GetFloat()
    {
        if (mType == 13 || mType == 0x10) return (float*)GetStorage();
        return &kDefaultFloatValue;
    }
};
struct cPropList {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual Property_s0057_27b0* GetProperty(uint32_t key);                 // +0x28
};
struct cCreatureExtra { uint32_t pad00[0x70 / 4]; Box24 mBoundingBox; };   // +0x70
struct cCreature { uint32_t pad00[0x180 / 4]; cCreatureExtra* mpExtra; };   // +0x180
struct cCreatureMgr {
    __forceinline cCreature* GetCreature(uint32_t id);                         // 0x0059ca70
    bool GetCreaturePosition(uint32_t id, Vector3* pOut);        // 0x0059d110
    bool IsAnimationDone(unsigned int);  // 0x0059cdb0
    bool HandleAnimatedEvent(void*);  // 0x0059d300
};
__forceinline cCreature* n583900::cCreatureMgr::GetCreature(uint32_t id) { return (cCreature*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::GetCreature((unsigned int)id); }

}
struct cEditorGifRecord_583900 {
    uint32_t pad00[0x2b8 / 4];
    float mGIFBoxInset;                                          // +0x2b8
    uint32_t pad2bc[(0x360 - 0x2bc) / 4];
    n583900::cCreatureMgr* mpCreatureMgr;                        // +0x360
    uint32_t mTorsoCreatureId;                                   // +0x364
    uint32_t mPainterCreatureId;                                 // +0x368
    cPaintCreatureRec* mpRecsBegin;                              // +0x36c
    cPaintCreatureRec* mpRecsEnd;                                // +0x370
    uint32_t pad374[(0x3d8 - 0x374) / 4];
    n583900::cViewer* mpCaptureViewer;                           // +0x3d8
    uint32_t pad3dc;
    bool mIsRecordingGIF;                                        // +0x3e0
    uint8_t pad3e1[3];
    int mGIFFrameCount;                                          // +0x3e4
    void FUN_00583900();                                         // 0x00583900
};

// @ 0x00583900
void cEditorGifRecord_583900::FUN_00583900()
{
    mIsRecordingGIF = true;
    mGIFFrameCount = 0;

    n583900::cCreature* pCreature = mpCreatureMgr->GetCreature(mTorsoCreatureId);
    n583900::cCreatureExtra* pExtra = pCreature->mpExtra;
    n583900::Box24 box = pExtra->mBoundingBox;

    float inset = *((n583900::cPropList*)SP::sAppProperties)->GetProperty(0x5d2cbfb)->GetFloat();

    Vector3 pos;
    mpCreatureMgr->GetCreaturePosition(mTorsoCreatureId, &pos);

    int count = (int)(mpRecsEnd - mpRecsBegin);
    float scale = inset;
    if (count != 0)
        scale = inset + n583900::kThreeTenths;

    float midX = (box.mMin.x + box.mMax.x) * n583900::kHalf;
    float midY = (box.mMin.y + box.mMax.y) * n583900::kHalf;
    float midZ = (box.mMin.z + box.mMax.z) * n583900::kHalf;
    box.mMin.x = (box.mMin.x - midX) * scale + midX;
    box.mMin.y = (box.mMin.y - midY) * scale + midY;
    box.mMin.z = (box.mMin.z - midZ) * scale + midZ;
    box.mMax.x = (box.mMax.x - midX) * scale + midX;
    box.mMax.y = (box.mMax.y - midY) * scale + midY;
    box.mMax.z = (box.mMax.z - midZ) * scale + midZ;

    n583900::BoxVector boxes;
    boxes.push_back(box);

    Vector3 center;
    center.x = (box.mMin.x + box.mMax.x) * n583900::kHalf;
    center.y = (box.mMin.y + box.mMax.y) * n583900::kHalf;
    center.z = (box.mMin.z + box.mMax.z) * n583900::kHalf;
    n583900::ThumbnailService()->CaptureBoxes(&boxes, mpCaptureViewer, 0, &center, mGIFBoxInset, 0.0f);

    n583900::cXform xf;
    mpCaptureViewer->GetXform(&xf);
    xf.mTranslation.x += pos.x;
    xf.mTranslation.y += pos.y;
    xf.mTranslation.z += pos.z;
    xf.mFlags |= 4;
    xf.mModificationCount++;
    mpCaptureViewer->SetXform(&xf);
}

namespace SP {
// Retail's view of the thumbnail capture service returned by 0x0067ddb0.
struct IThumbnailService_s0058_3c50 {
    PV4 PV4 PV4
    virtual void BeginCapture(void* world, void* viewer, uint32_t index, int count, uint32_t id);   // +0x30
    PV4 PV2 PV
    virtual void CaptureBoxes(vector<cEditorBox>* boxes, void* viewer, uint32_t id, const float* center, float inset, float height);   // +0x50
};
IThumbnailService_s0058_3c50* ThumbnailService_s0058_3c50();   // 0x0067ddb0
}

// @ 0x00583c50
void SP::cAppModeEditorBase_s0058_5d40::SetAnimCaptureOn(uint32_t on)
{
    (void)on;
}

// ---- animation-capture frame ordering (layout from the disassembly) --------------------------
template <class T>
struct SPVector_s0058_4070 {
    T* mpBegin;                 // +0x00
    T* mpEnd;                   // +0x04
    T* mpCapacity;              // +0x08
    char mAllocator[8];         // +0x0c

    T* erase(T* first, T* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    __forceinline void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) T(value);
        else
            DoInsertValueI(mpEnd, value);
    }
    void DoInsertValueI(T* position, const T& value);
};
template <> __forceinline void SPVector_s0058_4070<uint32_t>::DoInsertValueI(uint32_t* position, const uint32_t& value)
{
    ((::SpUIntVector*)this)->DoInsertValue(position, value);
}

class cAppModeEditorBase_s0058_4070 {
public:
    char pad000[0x3f0];
    uint32_t mCaptureFrame;                     // +0x3f0
    uint32_t mCaptureBase;                      // +0x3f4
    uint32_t mCaptureSaved;                     // +0x3f8
    uint32_t mCaptureTotal;                     // +0x3fc
    uint32_t mCaptureGroup;                     // +0x400
    uint32_t mCaptureStride;                    // +0x404
    SPVector_s0058_4070<uint32_t> mFrameOrder;  // +0x408
    SPVector_s0058_4070<uint32_t> mPendingFrames; // +0x41c

    void FUN_00584070();
};

// @ 0x00584070
void cAppModeEditorBase_s0058_4070::FUN_00584070()
{
    mCaptureFrame = 0;
    mCaptureSaved = 0;
    int n = SP::sAppProperties->GetIntProperty(0x5893ee8);
    mCaptureTotal = n * n;
    mCaptureGroup = 0;
    mCaptureStride = 1;
    SPVector_s0058_4070<uint32_t>& fo = mFrameOrder;
    fo.clear();
    mPendingFrames.clear();
    mCaptureBase = 0;
    for (uint32_t i = 0; i < mCaptureTotal; ++i) {
        uint32_t* __restrict e = fo.mpEnd;
        if (e < fo.mpCapacity) {
            fo.mpEnd = e + 1;
            if (e) *e = i;
        } else
            fo.DoInsertValueI(e, i);
    }
}

// @ 0x00584160
void cIntVec::Resize(uint32_t n)
{
    if (n > size()) {
        int zero = 0;
        Insert(mpEnd, n - size(), &zero);
    } else {
        Erase(mpBegin + n, mpEnd);
    }
}

// @ 0x005841b0 ??A?$Map@I_N@MapIndex@@QAEAA_NABI@Z
template bool& MapIndex::Map<uint32_t, bool>::operator[](const uint32_t&);

namespace mig_s00426430 { struct ByteVector { void DoInsertValue(char* position, const char* value); }; }   // 0x00426730

// eastl::vector<uint8_t> with an sp_vector_allocator, as this function uses it.
struct cByteVector_s00584230 {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    char mAllocator[8];

    uint8_t* erase(uint8_t* first, uint8_t* last)
    {
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void reserve(uint32_t n) { ((SP::sp_byte_vector<char>*)this)->reserve(n); }          // 0x0057cc60
    void push_back(const uint8_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint8_t(value);
        else
            ((mig_s00426430::ByteVector*)this)->DoInsertValue((char*)mpEnd, (const char*)&value);
    }
};
struct cFrameReader_s00584230 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void* GetStream();                  // +0x20
};
struct cSaveStream_s00584230 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual EA::IO::IStream* GetIO();           // +0x18
};

// The save stream reader side: reads a frame count, reserves it in an argument vector, then reads
// that many flags into it.
// @ 0x00584230
void FUN_00584230(cFrameReader_s00584230* reader, cByteVector_s00584230* flags)
{
    flags->clear();

    uint32_t count = 0;
    EA::IO::IStream* io = ((cSaveStream_s00584230*)reader->GetStream())->GetIO();
    EA::IO::ReadInt32(io, (int*)&count, 1, 0);
    flags->reserve(count);

    for (uint32_t i = 0; i < count; ++i) {
        uint8_t flag;
        EA::IO::ReadBool8(((cSaveStream_s00584230*)reader->GetStream())->GetIO(), (bool*)&flag);
        flags->push_back(flag);
    }
    reader->v1c();
}

namespace SP {
namespace EditorUtils {
__forceinline bool AreAnyFootBlocks(cSPEditorModel* model) { return ::FUN_4a0ac0((::cSPEditorModel_s0049_fbd0*)model); }                               // 0x004a0ac0
}
}
// EA::AutoRefCount passed by value; retail inlines its constructor at this call.
struct cAnimatedEventRef_s0058_5330 {
    SP::cSPEditorAnimatedEventInfo* mpObject;
    __forceinline cAnimatedEventRef_s0058_5330(SP::cSPEditorAnimatedEventInfo* p) : mpObject(p)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~cAnimatedEventRef_s0058_5330();
};
struct cAnimatedEventQueue : SP::cSPEditorAnimatedCreatureManager {
    void QueueAnimatedEvent(cAnimatedEventRef_s0058_5330 eventInfo);        // 0x0059cb80
};
struct RetailEditorBlock {
    bool HasLimb();                              // 0x0044b780
};

void cSPEditorMouseListener_s005dbd20::SetSoundModelSizeChange()
{
    if (mBackgroundSoundExists) {
        float size = SP::EditorUtils::CalculateModelSize(mEditorModel.get());
        RecordEvent4(0x1d6253c0, 0xdef22b96, size, 0);
    }
}


// @ 0x00585330
bool cSPEditorMouseListener_s005dbd20::HandleAnimatedEvent(SP::cSPEditorAnimatedEventInfo* eventInfo)
{
    typedef SP::cSPEditorAnimatedEventInfo Info;
    switch (eventInfo->mEvent) {
    case Info::kEventBlockRemoved:
        SetSoundBlockRemoved(eventInfo->mSourceBlock);
        break;
    case Info::kEventBlockDeformed:
        SetSoundModelSizeChange();
        break;
    case Info::kEventBlockAdded:
        SetSoundBlockAdded(eventInfo->mSourceBlock);
        break;
    }

    if (((SP::cDirectPropertyList_s0058_be50*)SP::sAppProperties)->GetDirectBool(0x37)) {
        if (eventInfo->mEvent == Info::kEventBlockAdded) {
            if (SP::EditorUtils::AreAnyFootBlocks(mEditorModel.get()) && mDisableIK)
                EnableAnimIK();
        } else if (eventInfo->mEvent == Info::kEventBlockRemoved) {
            if (!SP::EditorUtils::AreAnyFootBlocks(mEditorModel.get()) && mDisableIK)
                DisableAnimIK();
            SetActionStatus(1, true);
        }

        if (mAnimCreatureManager && mSkinManager &&
            mSkinManager->GetSkinPart((SP::cSPEditorSkinManager::eSkinIdentifier)1)) {
            if (eventInfo->mDelayTime > 0.0f && eventInfo->mAnimatedCreatureID != 0) {
                ((cAnimatedEventQueue*)mAnimCreatureManager)->QueueAnimatedEvent(eventInfo);
                return true;
            }
            CreateAnimatedCreature(0, 0);
            if (eventInfo->mAnimatedCreatureID == 0)
                eventInfo->mAnimatedCreatureID = mAnimatingCreatureID;
            if (((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureManager)->HandleAnimatedEvent(eventInfo)) {
                UpdateAnimatedCreature(true);
                if (mEditorMode == 0 && !((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)mAnimCreatureManager)->IsAnimationDone(mAnimatingCreatureID)) {
                    SP::WindowManager_s0057_18f0();
                    if (SP::WindowManager_s0057_18f0()->GetMainWindow()->IsVisible(1)) {
                        mRecordedMouseX = mMouseX;
                        mRecordedMouseY = mMouseY;
                        SP::IFX* fx = SP::FXManager_s0057_18f0();
                        if (fx)
                            fx->Fade(0x1012, 1.0f, 0.2f, 1);
                        mIsCursorHidden = true;
                    }
                }
            } else {
                UpdateAnimatedCreature(mAnimatingCreatureActive);
            }
        } else if (eventInfo->mEvent == Info::kEventBlockAdded &&
                   ((RetailEditorBlock*)eventInfo->mSourceBlock)->HasLimb()) {
            OnBlockAdded(eventInfo->mSourceBlock);
        }
    }
    return true;
}

namespace n5855b0 {
struct cPropList { __forceinline bool FUN_006a25a0(uint32_t id) { return (bool)((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::BoolProp(id); } };   // 0x006a25a0
struct cPaintPaletteUI { __forceinline bool FUN_005ca920(); };       // 0x005ca920
struct cHideTarget { };                      // 0x005ed6c0
struct cHideSource { cHideTarget* FUN_00801920(); };               // 0x00801920
__forceinline cHideSource* DisplayManager() { return (cHideSource*)::SP::SwatchManager(); }                            // 0x00401020
struct cLaunchData { char pad[0x6e]; bool mFlag6e; };
struct cTrayRow { bool* mpStates; uint32_t pad[4]; };
}
__forceinline bool n5855b0::cPaintPaletteUI::FUN_005ca920() { return ((SP::cSPPaletteUI_s005c_a070*)this)->SP::cSPPaletteUI_s005c_a070::IsPaintByNumber(); }

// ---- items of slice s00584300 begin (nonmatching, moved from match/slices)
// slice s00584300: SP::cAppModeEditorBase_s0058_4300::Init (0x00584300, 4134 bytes).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-   (no EH frame, movss float store).
// Retail layout differs from the 2008 PDB (retail is ~0x5d4 bytes); offsets below come from the asm.
#define PV(n) virtual void _pv##n();
#define PV4(n) PV(n##0) PV(n##1) PV(n##2) PV(n##3)
#define PV16(n) PV4(n##0) PV4(n##1) PV4(n##2) PV4(n##3)

// EA operator new (name, flags, debugFlags, file, line); no matching delete, so no EH.
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0

// ---------------------------------------------------------------------------------------------
// Smart pointers / containers

template <class T>
struct AutoRefCount_s0058_4300 {
    T* mpObject;
    AutoRefCount_s0058_4300& operator=(T* p)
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
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

// EA::RefCountTemplate-style object: non-virtual refcount at +4, deleting dtor in vtable slot 0.
struct cRefCounted_s0058_4300 {
    cRefCounted_s0058_4300() : mnRefCount(0) {}
    virtual ~cRefCounted_s0058_4300();
    int mnRefCount;
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        const int n = mnRefCount - 1;
        mnRefCount = mnRefCount - 1;
        if (n)
            return n;
        mnRefCount = 1;
        delete this;
        return 0;
    }
};

template <int N>
struct bitset_s0058_4300 {
    uint32_t mWord[(N + 31) / 32];
    bitset_s0058_4300() { reset(); }
    void reset()
    {
        for (int i = 0; i < (N + 31) / 32; ++i)
            mWord[i] = 0;
    }
    void set(uint32_t i)
    {
        if (i < (uint32_t)N)
            mWord[i >> 5] |= ((uint32_t)1 << (i & 31));
    }
};

struct rbtree_node_base_s0058_4300 {
    rbtree_node_base_s0058_4300* mpNodeRight;
    rbtree_node_base_s0058_4300* mpNodeLeft;
    rbtree_node_base_s0058_4300* mpNodeParent;
    char mColor;
};

// eastl::rbtree<unsigned, pair<const unsigned, cSPUILayoutManager::cWorld>, ...>
struct cWorldMap {
    uint32_t mCompare;
    rbtree_node_base_s0058_4300 mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    __forceinline void DoNukeSubtree(rbtree_node_base_s0058_4300* pNode) { ((WorldMapStorage*)this)->WorldMapStorage::DoNukeSubtree((eastl::rbtree_node_base*)pNode); }   // 0x009a9600
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void clear()
    {
        DoNukeSubtree(mAnchor.mpNodeParent);
        reset();
    }
};

// eastl::map<unsigned int, unsigned int>
struct MapUU { uint32_t* operator_idx(const uint32_t* k); };   // 0x00643a40
struct cUIntMap {
    uint32_t mData[7];
    __forceinline uint32_t* operator[](const uint32_t& key) { return ((MapUU*)this)->operator_idx(&key); }
};

// ---------------------------------------------------------------------------------------------
// Interfaces (only the vtable slots used here)

typedef void* (*FactoryFn)();
void* FUN_005a4150();                                // 0x005a4150
void* CreateCreatureCameraBase();                    // SP::CreateCreatureCameraBase 0x00627c70

struct cICameraManager_s0058_4300 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    virtual void RegisterFactory(uint32_t id, FactoryFn fn);   // +0x20
};

struct cIApp_s0058_4300 {
    PV16(0) PV(10) PV(11) PV(12) PV(13)
    virtual cICameraManager_s0058_4300* GetCameraManager();     // +0x50
};

struct IHandler_s0058_4300;

struct IMessageServer_s0058_4300 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    virtual void AddListener(IHandler_s0058_4300* h, uint32_t id);        // +0x20
    virtual void AddRegistration(IHandler_s0058_4300* h, uint32_t id);    // +0x24
};

struct cIVirtualRC {                                 // AddRef/Release in slots 1/2
    PV(0)
    virtual int AddRef();
    virtual int Release();
};

struct cEditorsTokenTranslator_s0058_4300 : cIVirtualRC {
    cEditorsTokenTranslator_s0058_4300();                       // 0x005d5e40
    uint32_t mData[15];
};

struct cSPEditorPhysicsWorld_s0058_4300 : cRefCounted_s0058_4300 {
    cSPEditorPhysicsWorld_s0058_4300();                         // 0x004b8af0
    void Init();                                     // 0x004b8c10
    uint32_t mData[10];
};

struct cSPEditorAppEconomy_s0058_4300 : cRefCounted_s0058_4300 {
    cSPEditorAppEconomy_s0058_4300()
        : field_8(0), field_C(0), field_10(0), field_1C(0), field_20(0), field_24(0)
    {
    }
    virtual void _e1(); virtual void _e2(); virtual void _e3(); virtual void _e4(); virtual void _e5();
    virtual void SetFunds(int a, int b);             // +0x18
    void Init(int n);                                // 0x0059ec80
    int field_8;
    int field_C;
    int field_10;
    int field_14;
    int field_18;
    int field_1C;
    int field_20;
    int field_24;
    int field_28;
    int field_2C;
};

struct cILightingWorld_s0058_4300 {
    virtual int AddRef();
    virtual int Release();
};

struct cILightingManager_s0058_4300 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
    virtual cILightingWorld_s0058_4300* CreateWorld(uint32_t id, int a, int b);   // +0x18
};

struct cIModelWorld_s0058_4300 {
    virtual int AddRef();
    virtual int Release();
    PV16(0) PV16(1) PV16(2) PV16(3)                  // slots 2..65
    PV4(40) PV(410)                                  // slots 66..70
    virtual void SetGroupInclusion(bitset_s0058_4300<64>* render, bitset_s0058_4300<64>* shadow, int layer);   // +0x11c
    PV4(44) PV4(45)                                  // slots 72..79
    virtual void AddLightingWorld(cILightingWorld_s0058_4300* w, int index, int flag);              // +0x140
};

struct cIModelManager_s0058_4300 {
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual cIModelWorld_s0058_4300* CreateWorld(uint32_t id, int a, int b);   // +0x14
    PV(6) PV(7) PV(8) PV(9)
    virtual uint32_t GetGroupIndex(uint32_t id, int a);             // +0x28
};

struct cIEffectsWorld_s0058_4300 {
    virtual int AddRef();
    virtual int Release();
    PV(2)
    virtual void SetState(int s);                    // +0x0c
};

struct cIEffectsManager_s0058_4300 {
    PV16(0) PV(10) PV(11) PV(12)
    virtual cIEffectsWorld_s0058_4300* CreateWorld(uint32_t id, int a);   // +0x4c
};

struct cZoneObject_s0058_4300 : cIVirtualRC {                   // 0xc-byte object, ctor 0x00998820
    static void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00926020
    cZoneObject_s0058_4300();   // 0x00998820
    uint32_t mData[2];
};

struct cIZoneOwner {                                 // returned by 0x008de1a0
    PV16(0) PV(10)
    virtual void Attach(int a, cZoneObject_s0058_4300* obj, int b);   // +0x44
};

struct cViewer_s0058_4300 {
    cViewer_s0058_4300();                                       // 0x007c3f70
    void Init(int a);                                // 0x007c4dd0
    uint32_t mData[0x174 / 4];
};

struct IStream_s0058_4300 {
    PV4(0) PV4(1) PV4(2)
    virtual int Read(void* p, int n);                // +0x30
};

struct IRecord_s0058_4300 {
    PV(0) PV(1)
    virtual int Release();                           // +0x08
    PV(3) PV(4) PV(5)
    virtual IStream_s0058_4300* GetStream();                    // +0x18
    PV(7) PV(8)
    virtual void Close();                            // +0x24
};

struct RecordPtr_s0058_4300 {                                   // EA::AutoRefCount_s0058_4300<EA::ResourceMan::Record>
    IRecord_s0058_4300* mpObject;
    RecordPtr_s0058_4300() : mpObject(0) {}
    ~RecordPtr_s0058_4300()
    {
        if (mpObject)
            mpObject->Release();
    }
    IRecord_s0058_4300* operator->() const { return mpObject; }
};

struct ISaveArea_s0058_4300 {
    PV4(0) PV4(1) PV4(2) PV(3)
    virtual bool OpenRecord(const void* key, RecordPtr_s0058_4300* ppRecord, int a, int b, int c, int d);   // +0x34
};

struct cDirectPropertyList_s0058_4300 {
    __forceinline void SetBoolProperty(uint32_t id, bool value) { ((SP::cDirectPropertyList*)this)->cDirectPropertyList::SetBoolProperty(id, value); }   // 0x006a17e0
    uint32_t pad[15];
    struct Inner_s0058_4300 { uint32_t pad[0x118 / 4]; int field_118; }* mpInner;   // +0x3c
};

class cICheatManager { public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
    virtual void AddCheat(const char* name, void* cheat, bool b);   // +0x18
};

class cAppModeEditorBase_s0058_4300;

// ArgScript::ICommand_s0058_4300 base (ctor 0x0083c800); editor cheats keep the editor at +0x10.
struct ICommand_s0058_4300 {
    ICommand_s0058_4300();                                      // 0x0083c800
    virtual void _c0(); virtual void _c1(); virtual void _c2();
    virtual void _c3(); virtual void _c4(); virtual void _c5();
    uint32_t mData[3];
};

#define EDITOR_CHEAT(Name_s0058_4300)                                                        \
    struct Name_s0058_4300 : ICommand_s0058_4300 {                                                      \
        Name_s0058_4300(cAppModeEditorBase_s0058_4300* p) : mpEditor(p) {}                              \
        virtual void _c0(); virtual void _c1(); virtual void _c2();               \
        virtual void _c3(); virtual void _c4(); virtual void _c5();               \
        cAppModeEditorBase_s0058_4300* mpEditor;                                             \
    };
EDITOR_CHEAT(cAddDNACheat)
EDITOR_CHEAT(cFreedomCheat)
EDITOR_CHEAT(cToggleEditorBackgroundCheat)
EDITOR_CHEAT(cColladaExportCheat)

__forceinline IMessageServer_s0058_4300* MessageServer() { return (IMessageServer_s0058_4300*)::SP::MessageServer(); }                    // 0x0067dcc0
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
__forceinline cIModelManager_s0058_4300* ModelManager() { return (cIModelManager_s0058_4300*)::SP::ModelManager(); }                     // 0x0067dd80
__forceinline cILightingManager_s0058_4300* LightingManager() { return (cILightingManager_s0058_4300*)::SP::LightingManager(); }               // 0x0067dd90
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
__forceinline cIEffectsManager_s0058_4300* EffectsManager() { return (cIEffectsManager_s0058_4300*)::SP::EffectsManager(); }                 // 0x0067ddd0
namespace SP { class cICheatManager; cICheatManager* CheatManager(); }
__forceinline cICheatManager* CheatManager() { return (cICheatManager*)::SP::CheatManager(); }                      // 0x0067de20

void* SP_GetSaveArea(unsigned int);
__forceinline ISaveArea_s0058_4300* GetSaveArea_s0058_4300(uint32_t id) { return (ISaveArea_s0058_4300*)::SP_GetSaveArea((unsigned int)id); }                // 0x006b1f90
void RegisterAllEditorPropertyLists();                                 // 0x005a9b60
void FUN_00563de0();                                 // 0x00563de0

extern AutoRefCount_s0058_4300<cEditorsTokenTranslator_s0058_4300> g_TokenTranslator;   // 0x015eebec
extern const char g_EditorKey[];                     // 0x0150cfa0

static const uint32_t kInitMessageIds[1] = { 0xb03bc30c };   // 0x013f5c9c

struct cMessageRegistration {
    IMessageServer_s0058_4300* mpServer;
    IHandler_s0058_4300* mpHandler;
    const uint32_t* mpIds;
    int mnIds;
    int mnFlags;
    void Init(IMessageServer_s0058_4300* server, IHandler_s0058_4300* handler, const uint32_t* ids, int n)
    {
        mpServer = server;
        mpHandler = handler;
        mpIds = ids;
        mnIds = n;
        mnFlags = 0;
        if (mpHandler)
            for (int i = 0; i < n; ++i)
                mpServer->AddRegistration(mpHandler, ids[i]);
    }
};

// ---------------------------------------------------------------------------------------------

#pragma pack(push, 2)
struct cIntShort { int a; short b; };
#pragma pack(pop)

#pragma pack(push, 4)
class cAppModeEditorBase_s0058_4300 {
public:
    PV16(0) PV(10) PV(11) PV(12) PV(13)
    virtual void OnInitDone();                       // +0x50
    bool Init(cIApp_s0058_4300* app);
    __forceinline void FUN_00584070();                             // 0x00584070

    uint32_t _p004[3];
    uint32_t mHandlerBase[4];                        // +0x10 IHandlerRC subobject
    cIApp_s0058_4300* mApp;                                     // +0x20
    uint32_t _p024[(0x6c - 0x24) / 4];
    float field_6C;                                  // +0x6c
    uint32_t _p070[4];
    AutoRefCount_s0058_4300<cILightingWorld_s0058_4300> mLightingWorld;    // +0x80
    AutoRefCount_s0058_4300<cIModelWorld_s0058_4300> mModelWorld;          // +0x84
    AutoRefCount_s0058_4300<cIModelWorld_s0058_4300> mModelWorld88;        // +0x88
    AutoRefCount_s0058_4300<cIModelWorld_s0058_4300> mModelWorld8C;        // +0x8c
    AutoRefCount_s0058_4300<cSPEditorPhysicsWorld_s0058_4300> mPhysicsWorld;   // +0x90
    AutoRefCount_s0058_4300<cIEffectsWorld_s0058_4300> mEffectsWorld;      // +0x94
    uint32_t _p098[(0x15c - 0x98) / 4];
    AutoRefCount_s0058_4300<cZoneObject_s0058_4300> mZoneObject;           // +0x15c
    uint32_t _p160[(0x1b0 - 0x160) / 4];
    cUIntMap mResourceToConfigMap;                   // +0x1b0
    uint32_t _p1cc[(0x220 - 0x1cc) / 4];
    bitset_s0058_4300<64> mPartsModeRenderInclude;              // +0x220
    bitset_s0058_4300<64> mPartsModeShadowInclude;              // +0x228
    bitset_s0058_4300<64> mPaintModeRenderInclude;              // +0x230
    bitset_s0058_4300<64> mPaintModeShadowInclude;              // +0x238
    bitset_s0058_4300<64> mAnimCreatureRenderInclude;           // +0x240
    bitset_s0058_4300<64> mAnimCreatureShadowInclude;           // +0x248
    bitset_s0058_4300<64> mPartsModeEnvironmentInclude;         // +0x250
    bitset_s0058_4300<64> mPaintModeEnvironmentInclude;         // +0x258
    uint32_t _p260[(0x3cc - 0x260) / 4];
    cViewer_s0058_4300* mViewer3CC;                             // +0x3cc
    cViewer_s0058_4300* mViewer3D0;
    cViewer_s0058_4300* mViewer3D4;
    cViewer_s0058_4300* mViewer3D8;
    cViewer_s0058_4300* mViewer3DC;
    uint32_t _p3e0[(0x434 - 0x3e0) / 4];
    AutoRefCount_s0058_4300<cSPEditorAppEconomy_s0058_4300> mEconomy;      // +0x434
    uint32_t _p438[4];
    uint64_t mStoredTime;                            // +0x448
    uint32_t _p450;
    cWorldMap mWorlds;                               // +0x454
    uint32_t _p470[(0x580 - 0x470) / 4];
    union {
        struct { int field_580; short field_584; };
        cIntShort mPair580;                          // +0x580
    };
    uint32_t _p588[(0x5c0 - 0x588) / 4];
    cMessageRegistration mRegistration;              // +0x5c0

    IHandler_s0058_4300* AsHandler() { return (IHandler_s0058_4300*)mHandlerBase; }
};
#pragma pack(pop)

__forceinline void cAppModeEditorBase_s0058_4300::FUN_00584070() { ((cAppModeEditorBase_s0058_4070*)this)->cAppModeEditorBase_s0058_4070::FUN_00584070(); }

// @ 0x00584300  SP::cAppModeEditorBase_s0058_4300::Init
bool cAppModeEditorBase_s0058_4300::Init(cIApp_s0058_4300* app)
{
    mWorlds.clear();
    mApp = app;
    mApp->GetCameraManager()->RegisterFactory(0xfcc521, FUN_005a4150);
    mApp->GetCameraManager()->RegisterFactory(0x3d437e3, CreateCreatureCameraBase);

    {
        uint32_t key;
        key = 0x3d97a8e4; { uint32_t* __restrict p = mResourceToConfigMap[key]; *p = 0x3615a30b; }
        key = 0x2b978c46; { uint32_t* __restrict p = mResourceToConfigMap[key]; *p = 0x465c50ba; }
        key = 0x2399be55; { uint32_t* __restrict p = mResourceToConfigMap[key]; *p = 0xd817cd63; }
        key = 0x24682294; { uint32_t* __restrict p = mResourceToConfigMap[key]; *p = 0x99f87089; }
        key = 0x476a98c7; { uint32_t* __restrict p = mResourceToConfigMap[key]; *p = 0x96b24187; }
        key = 0x438f6347; { uint32_t* __restrict p = mResourceToConfigMap[key]; *p = 0x1c7eca95; }
    }

    RegisterAllEditorPropertyLists();

    IMessageServer_s0058_4300* pServer = MessageServer();
    if (pServer) {
        mRegistration.Init(pServer, AsHandler(), kInitMessageIds, 1);
        pServer->AddListener(AsHandler(), 0x29d57f4);
        pServer->AddListener(AsHandler(), 0x3fc3f13);
        pServer->AddListener(AsHandler(), 0x62628f0);
    }

    ((cDirectPropertyList_s0058_4300*)SP::sAppProperties)->SetBoolProperty(0x43, false);

    g_TokenTranslator = new ("Editor", 0, 0, 0, 0) cEditorsTokenTranslator_s0058_4300();

    mPhysicsWorld = new ("Editor", 0, 0, 0, 0) cSPEditorPhysicsWorld_s0058_4300();
    mPhysicsWorld->Init();

    mEconomy = new ("Editor", 0, 0, 0, 0) cSPEditorAppEconomy_s0058_4300();
    mEconomy->Init(6);
    if (((cDirectPropertyList_s0058_4300*)SP::sAppProperties)->mpInner->field_118)
        mEconomy->SetFunds(0, 9999);

    cIModelManager_s0058_4300* pModelManager = ModelManager();
    if (pModelManager) {
        mLightingWorld = LightingManager()->CreateWorld(0xe4c6e4, 0, 0);
        mModelWorld = pModelManager->CreateWorld(0xe4c6e4, 0, 0);
        mModelWorld8C = pModelManager->CreateWorld(0x21b37d6, 0, 0);
        mModelWorld88 = pModelManager->CreateWorld(0x5557b15, 0, 0);

        mModelWorld->AddLightingWorld(mLightingWorld, 0, 1);
        mModelWorld->AddLightingWorld(mLightingWorld, 2, 0);
        mModelWorld->AddLightingWorld(mLightingWorld, 3, 0);
        mModelWorld->AddLightingWorld(mLightingWorld, 7, 0);
        mModelWorld8C->AddLightingWorld(mLightingWorld, 0, 0);
        mModelWorld88->AddLightingWorld(mLightingWorld, 0, 1);

        mPartsModeEnvironmentInclude.set(pModelManager->GetGroupIndex(0xfe39de0, 0));
        mPaintModeEnvironmentInclude.set(pModelManager->GetGroupIndex(0xfe39de0, 0));

        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0x9138fd8d, 0));
        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0x4fe3913, 0));
        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0xfeb8df2, 0));
        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0x900c6cdd, 0));
        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0x31390733, 0));
        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0x31390732, 0));
        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0x1ba53ea, 0));
        mPartsModeRenderInclude.set(pModelManager->GetGroupIndex(0x31390734, 0));

        mPartsModeShadowInclude.set(pModelManager->GetGroupIndex(0x9138fd8d, 0));
        mPartsModeShadowInclude.set(pModelManager->GetGroupIndex(0x4fe3913, 0));
        mPartsModeShadowInclude.set(pModelManager->GetGroupIndex(0xfeb8df2, 0));

        mPaintModeRenderInclude.set(pModelManager->GetGroupIndex(0x9138fd8d, 0));
        mPaintModeRenderInclude.set(pModelManager->GetGroupIndex(0x4fe3913, 0));
        mPaintModeRenderInclude.set(pModelManager->GetGroupIndex(0xfeb8df2, 0));

        mPaintModeShadowInclude.set(pModelManager->GetGroupIndex(0x9138fd8d, 0));
        mPaintModeShadowInclude.set(pModelManager->GetGroupIndex(0x4fe3913, 0));
        mPaintModeShadowInclude.set(pModelManager->GetGroupIndex(0xfeb8df2, 0));

        mAnimCreatureRenderInclude.set(pModelManager->GetGroupIndex(0x509991e6, 0));
        mAnimCreatureShadowInclude.set(pModelManager->GetGroupIndex(0x509991e6, 0));
    }

    if (mModelWorld) {
        bitset_s0058_4300<64> includeGroup;
        bitset_s0058_4300<64> excludeGroup;
        cIModelManager_s0058_4300* pMM = ModelManager();

        includeGroup.set(pMM->GetGroupIndex(0x9138fd8d, 0));
        includeGroup.set(pMM->GetGroupIndex(0x4fe3913, 0));
        includeGroup.set(pMM->GetGroupIndex(0xfe39de0, 0));
        includeGroup.set(pMM->GetGroupIndex(0xfeb8df2, 0));
        includeGroup.set(pMM->GetGroupIndex(0x509991e6, 0));
        mModelWorld->SetGroupInclusion(&includeGroup, &excludeGroup, 1);

        includeGroup.reset();
        excludeGroup.reset();
        includeGroup.set(pMM->GetGroupIndex(0x22fff11, 0));
        mModelWorld->SetGroupInclusion(&includeGroup, &excludeGroup, 2);

        includeGroup.reset();
        excludeGroup.reset();
        includeGroup.set(pMM->GetGroupIndex(0x23008d4, 0));
        mModelWorld->SetGroupInclusion(&includeGroup, &excludeGroup, 3);

        includeGroup.reset();
        excludeGroup.reset();
        includeGroup.set(pMM->GetGroupIndex(0x9138fd8d, 0));
        mModelWorld->SetGroupInclusion(&includeGroup, &excludeGroup, 7);

        includeGroup.reset();
        excludeGroup.reset();
        includeGroup.set(pMM->GetGroupIndex(0x9138fd8d, 0));
        includeGroup.set(pMM->GetGroupIndex(0x4fe3913, 0));
        includeGroup.set(pMM->GetGroupIndex(0xfeb8df2, 0));
        includeGroup.set(pMM->GetGroupIndex(0xfe39de0, 0));
        includeGroup.set(pMM->GetGroupIndex(0x900c6cdd, 0));
        includeGroup.set(pMM->GetGroupIndex(0x31390733, 0));
        includeGroup.set(pMM->GetGroupIndex(0x31390732, 0));
        includeGroup.set(pMM->GetGroupIndex(0x1ba53ea, 0));
        includeGroup.set(pMM->GetGroupIndex(0x31390734, 0));
        mModelWorld->SetGroupInclusion(&includeGroup, &excludeGroup, 0);

        includeGroup.reset();
        excludeGroup.reset();
        includeGroup.set(pMM->GetGroupIndex(0x509991e6, 0));
        mModelWorld->SetGroupInclusion(&includeGroup, &excludeGroup, 5);
    }

    mEffectsWorld = EffectsManager()->CreateWorld(0xe4c6e4, 0);
    mEffectsWorld->SetState(2);

    cIZoneOwner* pOwner = ((cIZoneOwner*)EA::ResourceMan::GetManager());
    if (!pOwner)
        return false;

    mZoneObject = new ("Editor", 0, 0, 0, 0) cZoneObject_s0058_4300();
    pOwner->Attach(1, mZoneObject, 0);

    FUN_00563de0();
    FUN_00563de0();

    mViewer3D0 = new ("Editor", 0, 0, 0, 0) cViewer_s0058_4300();
    mViewer3D0->Init(0);
    mViewer3D4 = new ("Editor", 0, 0, 0, 0) cViewer_s0058_4300();
    mViewer3D4->Init(0);
    mViewer3CC = new ("Editor", 0, 0, 0, 0) cViewer_s0058_4300();
    mViewer3CC->Init(0);
    mViewer3D8 = new ("Editor", 0, 0, 0, 0) cViewer_s0058_4300();
    mViewer3D8->Init(0);
    mViewer3DC = new ("Editor", 0, 0, 0, 0) cViewer_s0058_4300();
    mViewer3DC->Init(0);

    FUN_00584070();

    ISaveArea_s0058_4300* pSaveArea = GetSaveArea_s0058_4300(0x11ac19c);
    if (pSaveArea) {
        RecordPtr_s0058_4300 pRecord;
        if (pSaveArea->OpenRecord(g_EditorKey, &pRecord, 1, 3, 1, 0)) {
            uint64_t n64StoredTime;
            if (pRecord->GetStream()->Read(&n64StoredTime, 8) == 8)
                mStoredTime = n64StoredTime;
            pRecord->Close();
        }
    }

    field_6C = 500.0f;
    OnInitDone();

    mPair580 = cIntShort();

    CheatManager()->AddCheat("addDNA", new ("Editor", 0, 0, 0, 0) cAddDNACheat(this), true);
    CheatManager()->AddCheat("freedom", new ("Editor", 0, 0, 0, 0) cFreedomCheat(this), true);
    CheatManager()->AddCheat("toggleeditorbackground",
                             new ("Editor", 0, 0, 0, 0) cToggleEditorBackgroundCheat(this), true);
    CheatManager()->AddCheat("colladaexport", new ("Editor", 0, 0, 0, 0) cColladaExportCheat(this), true);
    return true;
}
#undef PV
#undef PV4
#undef PV16
// ---- items of slice s00584300 end
struct cEditorModeKeys_5855b0 {
    uint32_t pad00[0x3c / 4];
    uint32_t mModeFlags;                    // +0x3c
    int mEyeDropperMode;                    // +0x40
    int mPaintMode;                         // +0x44
    uint32_t pad48[(0xcc - 0x48) / 4];
    void* mpManipulatedBlock;               // +0xcc
    uint32_t padd0[(0xf8 - 0xd0) / 4];
    uint32_t mKeys0;                        // +0xf8
    uint32_t mKeys1;                        // +0xfc
    uint32_t mKeys2;                        // +0x100
    uint32_t pad104[(0x1cc - 0x104) / 4];
    n5855b0::cLaunchData* mpLaunchData;     // +0x1cc
    uint32_t pad1d0[(0x2f4 - 0x1d0) / 4];
    bool mbBudget0;                         // +0x2f4
    bool mbBudget1;                         // +0x2f5
    uint8_t pad2f6[(0x31c - 0x2f6)];
    int mQueuedAnim;                        // +0x31c
    uint32_t pad320[(0x3c4 - 0x320) / 4];
    n5855b0::cPaintPaletteUI* mpPaintCategoriesUI;   // +0x3c4
    uint32_t pad3c8[(0x4d8 - 0x3c8) / 4];
    bool* mpTrayStates;                     // +0x4d8
    uint32_t pad4dc[(0x508 - 0x4dc) / 4];
    n5855b0::cTrayRow mTrayRows[6];         // +0x508

    __forceinline int GetCurrentConfig() { return ((::SP::cAppModeEditorBase_s00576140*)this)->GetEditorCategory(); }                 // 0x00576140
    void SetTrayState(int index, bool value);   // 0x0057c530
    void SetModelLocked(bool locked);       // 0x00573780
    void ShowBlockAbilities(void* block);   // 0x00573520
    void FUN_005820a0();                    // 0x005820a0
    void SetModeModifiers();                // 0x005855b0
};

// @ 0x005855b0
void cEditorModeKeys_5855b0::SetModeModifiers()
{
    using namespace n5855b0;
    uint32_t old = mModeFlags;
    mModeFlags &= 1;

    uint32_t k0 = mKeys0;
    unsigned char k17 = (k0 >> 17) & 1;
    unsigned char k18 = (k0 >> 18) & 1;
    unsigned char k16 = (k0 >> 16) & 1;
    unsigned char k9 = (k0 >> 9) & 1;

    unsigned char b0 = 0;
    if (((n5855b0::cPropList*)SP::sAppProperties)->FUN_006a25a0(0x68df418))
        b0 = (mKeys2 >> 9) & 1;

    unsigned char keys2 = (unsigned char)(mKeys2 >> 1);
    unsigned char cl = ((keys2 & 1) && mbBudget0 != 0 && mbBudget1 != 0) ? 1 : 0;

    if (k9 != 0) {
        mpTrayStates[0xe] = true;
        int cfg = GetCurrentConfig();
        if (cfg < 6 && mpLaunchData != 0 && mpLaunchData->mFlag6e != 0)
            mTrayRows[cfg].mpStates[0xe] = true;
        mModeFlags += 0x80;
    } else if (cl) {
        if (k16 == 0 && k18 == 0 && b0 == 0) {
            ((SP::cAppModeEditorBase_s0057_bfb0*)this)->SetTrayState(0x22, true);
            mModeFlags += 0x200;
        }
    }

    ((SP::cAppModeEditorBase_s0057_3520*)this)->SetModelLocked((mModeFlags >> 7) & 1);

    if (b0 != 0 && k17 == 0 && k16 == 0 && k18 == 0 && k9 == 0)
        mModeFlags += 0x100;

    if (mQueuedAnim == 0) {
        if (mModeFlags & 0x100)
            ((SP::cAppModeEditorBase_s0057_3520*)this)->ShowBlockAbilities((SP::cEditorBlock*)mpManipulatedBlock);
        else {
            cHideTarget* q = DisplayManager()->FUN_00801920();
            if (q != 0)
                ((SP::cSPPaletteItemRollover_s005e_cf80*)q)->ResetRollover();
        }
    }

    if (mQueuedAnim == 1) {
        if (mpPaintCategoriesUI != 0 && mpPaintCategoriesUI->FUN_005ca920()) {
            if (k18 != 0) {
                mModeFlags += 0x10;
                switch (mPaintMode) {
                case 0: mModeFlags += 0x60; break;
                case 1: mModeFlags += 0x20; break;
                case 2: mModeFlags += 0x40; break;
                }
            } else {
                if (k17 != 0) {
                    switch (mEyeDropperMode) {
                    case 0: mModeFlags += 8; break;
                    case 1: mModeFlags += 4; break;
                    }
                }
                if (k16 != 0)
                    mModeFlags += 2;
            }
        }
        if (old != mModeFlags)
            ((cAppModeEditorBase_5820a0*)this)->FUN_005820a0();
    }
}

struct cPaintCategoriesView_s005857c0 {
    char pad0[0x3c4];
    PaletteUI* mpPaintCategoriesUI;       // +0x3c4
};

// @ 0x005857c0
void SP::cAppModeEditorBase::SetEyeDropperMode(SP::cAppModeEditorBase::eEditorEyeDropperMode mode)
{
    cPaintCategoriesView_s005857c0* view = (cPaintCategoriesView_s005857c0*)this;
    if (view->mpPaintCategoriesUI != 0 && view->mpPaintCategoriesUI->IsPaintByNumber()) {
        if (mode != mEyeDropperModiferMode) {
            mEyeDropperModiferMode = mode;
            ((cAppModeEditorBase_5820a0*)this)->FUN_005820a0();
        }
        if (mDevUI) {
            switch ((int)mode) {
            case 0:
                ((::cUIHints*)::SP::HintManager())->TriggerHint(0x52ae2253);
                break;
            case 1:
                ((::cUIHints*)::SP::HintManager())->TriggerHint(0x33feea3);
                break;
            }
        }
    }
}


// @ 0x00585830
void cSPEditorMouseListener_s005dbd20::OnKeyDown(int a, int b)
{
    Input()->OnKeyDown(a, b);
    SetModeModifiers();
}

// @ 0x00585860
void cSPEditorMouseListener_s005dbd20::OnKeyUp(int a, int b)
{
    Input()->OnKeyUp(a, b);
    SetModeModifiers();
}

// @ 0x00585890
bool cSPEditorMouseListener_s005dbd20::OnKeyUp(uint32_t key, uint32_t mods)
{
    Input()->OnKeyUp(key, mods);
    SetModeModifiers();
    if (mEditorMode == 2) {
        typedef void (__thiscall *Fn)(void*, uint32_t, uint32_t);
        Fn fn = *(Fn*)(*(char**)mLightingWorld + 0x20);
        fn(mLightingWorld, key, mods);
    }
    SetModeModifiers();
    switch (key) {
    case 0x10: case 0x11: case 0x12:
        mCurrentMouseDown = mods;
        break;
    }
    return false;
}

struct cEditorBlockSymmetryView {
    bool IsSymmetricBlock();                     // 0x00435c80
};
namespace SP {
__forceinline cSPEditorBlock_s0044_f420* InterfaceCastToBlock(const EA::AutoRefCount<EA::COM::IUnknown32>& p) { return (cSPEditorBlock_s0044_f420*)::FUN_004aa2a0(*(const ::AutoRefCount_s0057_af00< ::IUnknown32>*)&p); }   // 0x004aa2a0 (interface_cast<cSPEditorBlock*>)
}


// @ 0x005858f0
bool cSPEditorMouseListener_s005dbd20::OnMouseWheel(int delta, float x, float y, uint32_t modifiers, bool useSelectedBlock)
{
    using namespace SP;
    if (mIgnoreInput)
        return false;
    mIdleTime = 0.0f;
    if ((modifiers & 1) && mEditorMode != 2)
        SetActionStatus(0xd, true);
    if ((modifiers & 1) || mEditorMode == 2)
        return false;
    if (mEditorMode == 0 && !mActiveManipulator) {
        if (mIsMouseWheelScaling) {
            ScaleBlock(mScalingBlock, mScalingHandle, delta);
            mRecordedMouseX = x;
            mRecordedMouseY = y;
            mTotalScalingTime = 0.0f;
            return true;
        }
        cSPEditorBlock_s0044_f420* block = useSelectedBlock ? mSelectedBlock : mRolloverBlock;
        if (mCloningMode) {
            bool fromHandle = false;
            cSPEditorBlock_s0044_f420* limb = block;
            if (!limb && mRolloverHandle && mRolloverHandle->GetTypeID() == kHandleTypeBallConnector_s0058_8570 &&
                mRolloverHandle->GetRigblock()) {
                limb = mRolloverHandle->GetRigblock();
                fromHandle = true;
            }
            if (limb) {
                if (limb->HasAttribute(kAttrNoBoneDrag) || limb->HasAttribute(32 + 13) || fromHandle) {
                    cSPEditorBlock_s0044_f420* parent = limb->mpParent;
                    if (parent && !parent->HasAttribute(kAttrSpine))
                        limb = parent;
                }
                if (!((cEditorBlockSymmetryView*)limb)->IsSymmetricBlock() && !limb->HasAttribute(kAttrSpine))
                    limb->ResetLimbPose();
            }
        }
        if (ScaleBlock(block, mRolloverHandle, delta)) {
            StartMouseScaling(x, y, block, mRolloverHandle);
        } else if (IsManipulatorEnabled(0x7ad67439)) {
            Vector3 p0, p1;
            ((SP::cViewer*)((SP::IApp*)SP::App())->GetViewer())->GetWorldLineFromScreenCoords(x, y, (cSPVector3*)&p0, (cSPVector3*)&p1);
            CollisionFilter vertebraFilter(4, true);
            vertebraFilter.SetType(((IModelManager*)SP::ModelManager())->GetTypeIndex(0x9138fd8d, 0));
            vertebraFilter.SetType(((IModelManager*)SP::ModelManager())->GetTypeIndex(0x513cdfc1, 0));
            SP::cMWModel* model = (SP::cMWModel*)mModelWorld->Raycast(&p0, &p1, 0, 0, 0, &vertebraFilter, 0, 0);
            if (model && model->mAttachment) {
                cSPEditorBlock_s0044_f420* vertebra = InterfaceCastToBlock(model->mAttachment);
                if (vertebra->HasAttribute(kAttrSpine)) {
                    if (!useSelectedBlock)
                        SetRolloverBlock(vertebra, -1);
                    ScaleBlock(vertebra, 0, delta);
                    StartMouseScaling(x, y, vertebra, 0);
                }
            }
        }
    }
    return true;
}

namespace n585c10 {
// the pedestal's reference-counted sub-object; Release() is the usual EA shape (the count is parked at 1 while the
// object deletes itself through its virtual destructor)
struct cRefSub {
    virtual ~cRefSub();
    int mRefCount;
    int Release()
    {
        int n = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (n != 0)
            return n;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
struct cPedestal { uint32_t pad00; cRefSub mSub; };   // 0x004ad330
struct cTexFactory { virtual void v0(); virtual void Release(); __forceinline void FUN_004c4eb0() { ((::D_004c4eb0*)this)->FUN_004c4eb0(); } };   // 0x004c4eb0
struct cCreatureMgr { __forceinline void FUN_0059c6e0(uint32_t id) { ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->RemoveCreature(id); } };           // 0x0059c6e0
}
struct cEditorCleanup_585c10 {
    uint32_t pad00[0x9c / 4];
    n585c10::cPedestal* mpPedestal;         // +0x9c
    uint32_t pada0[(0x154 - 0xa0) / 4];
    n585c10::cTexFactory* mpTextureFactory; // +0x154
    uint32_t pad158[(0x360 - 0x158) / 4];
    n585c10::cCreatureMgr* mpCreatureMgr;   // +0x360
    uint32_t mCreatureId;                   // +0x364
    uint32_t mThumbId;                      // +0x368
    uint32_t pad36c[(0x38c - 0x36c) / 4];
    int mSaveState;                         // +0x38c
    uint32_t pad390[(0x4b0 - 0x390) / 4];
    uint8_t pad4b0;
    bool mb4b1;                             // +0x4b1
    void FUN_00585c10();                    // 0x00585c10
};

// @ 0x00585c10
void cEditorCleanup_585c10::FUN_00585c10()
{
    if (mpCreatureMgr != 0 && mThumbId != 0) {
        mpCreatureMgr->FUN_0059c6e0(mThumbId);
        mThumbId = 0;
    }
    if (mpPedestal != 0) {
        ((SP::cSPEditorModel*)mpPedestal)->Clear();
        n585c10::cPedestal* p = mpPedestal;
        if (p != 0) {
            n585c10::cRefSub* sub = &p->mSub;
            mpPedestal = 0;
            sub->Release();
        }
    }
    if (mpTextureFactory != 0) {
        mpTextureFactory->FUN_004c4eb0();
        n585c10::cTexFactory* p = mpTextureFactory;
        if (p != 0) {
            mpTextureFactory = 0;
            p->Release();
        }
    }
    mb4b1 = false;
    mSaveState = 6;
}

// @ 0x00585d10
bool SP::cAppModeEditorBase::OnMouseWheel(int delta, float x, float y, unsigned int modifiers)
{
    return ((cSPEditorMouseListener_s005dbd20*)this)->OnMouseWheel(delta, x, y, modifiers, false);
}

namespace n586410 {
struct cIntVec { void FUN_00584160(uint32_t n); };                           // 0x00584160
void* __cdecl AllocEditor(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
struct cSaveObj { cSaveObj* FUN_004b9c70(); };                            // 0x004b9c70
struct cCreatureMgr { __forceinline void FUN_0059c6e0(uint32_t id) { ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->RemoveCreature(id); } };             // 0x0059c6e0
extern const char kEditorAllocName[];                                  // 0x013eb430
extern char g_14774b0[];                                               // 0x014774b0
}

// ---- ContinueSaveInProgress (0x00585d40), added to the stand-ins above (nonmatching, moved from match/slices)
namespace SP {
struct cGlobalMgr522 { void Handle(void* p); };                  // 0x00522a40
struct cMessageManager_s0058_5d40 { __forceinline void PostById(uint32_t id, int arg) { ((::D_0045ae10*)this)->FUN_0045ae10((int)id, arg); } }; // 0x0045ae10 (not SP::cMessageManager_s0058_5d40::Post at 0x00ae09b0)

struct cAnimCreatureMgr { __forceinline void RemoveCreature(void* p) { ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this)->RemoveCreature((unsigned int)p); } };       // 0x0059c6e0

struct cObj67dd40 { VP16(a, 0) VP16(b, 0) VP16(c, 0) VP1(d, 0) virtual void vfnC4(uint32_t* out) = 0; };
struct cObj67dda0 { VP4(a, 0) VP1(b, 0) VP1(c, 0) virtual void* vfn18(uint32_t a, uint32_t b) = 0; };
struct cObj67dd50 { VP16(a, 0) VP16(b, 0) VP1(c, 0) virtual void vfn84(int a) = 0; };
struct cObj67dd60 {
    VP4(a, 0) VP4(b, 0) VP1(c, 0)
    VP1(d, 0) VP1(e, 0) VP1(f, 0)
    VP1(g, 0)
    virtual void vfn34(cImageRef* img) = 0;                // +0x34 (13)
    virtual void vfn38_pad() = 0;
    virtual void* vfn3C(uint32_t a, uint32_t b, int c, int d, int e, int f, int g, int h) = 0;
    VP4(h, 0) VP4(i, 0) VP1(j, 0) VP1(k, 0)
    virtual void vfn68(cImageRef* img) = 0;                // +0x68 (26)
};
struct cResMgrStub {
    VP4(a, 0) VP4(b, 0)
    virtual void vfn20(void* msg, int a, void* area, uint32_t b, int c) = 0;   // +0x20 (8)
};
struct cMsgServerStub {
    VP4(a, 0) VP1(b, 0)
    virtual void vfn14(uint32_t id, void* data, int a) = 0;                    // +0x14 (5)
};

// The 0x30-byte request object created in stage 4: a refcounted base plus an embedded message at +8.
struct cReqBase {
    virtual void vfn0();         // +0 (called three times around the dispatch)
    virtual void vfn4();         // +4 (final release)
    void* mpImage;              // +4
};
struct cMsgSub {
    uint32_t mPad[2];
    uint32_t mTrans;            // +8
    uint32_t mMsgId;            // +0xc
    uint32_t mFlags;            // +0x10
};
struct cSaveRequest : cReqBase, cMsgSub {
    char mTail[0x30 - 0x1c];
    cSaveRequest();             // 0x009986e0
};

}  // namespace SP

struct cPropList_s0058_5d40 {
    __forceinline int GetIntProperty(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::GetIntProperty(id); }                        // 0x006a2660
    float GetFloatProperty(uint32_t id);                    // 0x006a2710
};




__forceinline SP::cResMgrStub* GetManager_s0058_5d40() { return (SP::cResMgrStub*)::SP::ResourceManager(); }                              // 0x0067dcd0
__forceinline SP::cMsgServerStub* MessageServer_s0058_5d40() { return (SP::cMsgServerStub*)::SP::MessageServer(); }                        // 0x0067dcc0
SP::cGlobalMgr522* GetSetting8();
__forceinline SP::cMessageManager_s0058_5d40* MessageManager_s0058_5d40() { return (SP::cMessageManager_s0058_5d40*)::SP::EditorEffects(); }                      // 0x00401050
void* SP_GetSaveArea(unsigned int);
__forceinline uint32_t GetSaveArea_s0058_5d40(uint32_t id) { return (uint32_t)::SP_GetSaveArea((unsigned int)id); }                          // 0x006b1f90
uint32_t WriteAnimatedCSAGIF_s0058_5d40(void* gif, int a, const char* s, uint32_t x1, uint32_t x2, float f, int one, int zero);  // 0x007c3410
void FUN_00777ae0(unsigned short, void*, char);
__forceinline void shader_s0058_5d40(int id, const void* p, int n) { ::FUN_00777ae0((unsigned short)id, (void*)p, (char)n); }                  // 0x00777ae0
void SP_SomethingAllSaveAreas();

// @ 0x00585d40
// Multi-stage "save in progress" state machine (mSaveState 1..5): score the creature, capture the
// animated GIF, paint the skin, then render the large and small thumbnails and finish.
// Intrusive pointer release exactly as inlined at the call sites (nested atomic refcount traffic).
__forceinline void ReleaseImage_s0058_5d40(SP::cImageRef*& slot)
{
    SP::cImageRef* p = slot;
    if (p) {
        long* rc = &p->mnRefCount;
        slot = 0;
        _InterlockedExchangeAdd(rc, -1);
        long c = _InterlockedExchangeAdd(rc, 0);
        if (c < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}

namespace SP {
__forceinline void SP::cAppModeEditorBase_s0058_5d40::SaveSomething() { ((SP::cAppModeEditorBase_s0057_7130*)this)->SP::cAppModeEditorBase_s0057_7130::SaveSomething(); }
__forceinline void SP::cAppModeEditorBase_s0058_5d40::FUN_00584070() { ((cAppModeEditorBase_s0058_4070*)this)->cAppModeEditorBase_s0058_4070::FUN_00584070(); }
__forceinline void SP::cAppModeEditorBase_s0058_5d40::FUN_00585c10() { ((cEditorCleanup_585c10*)this)->cEditorCleanup_585c10::FUN_00585c10(); }

void cAppModeEditorBase_s0058_5d40::ContinueSaveInProgress()
{
    if (mSaveState == 1) {
        mLargeImageReady = false;
        mSmallImageReady = false;
        cPaletteUI_s0058_5d40* pal = mPaletteUILoaded;
        if (pal && pal->mpSub)
            pal->mpSub->vfn50(0);
        cPedestalModel* ped = mPedastalModel;
        ped->mScore = ScoreCreatureForZCorp();
        if (mCaptureFrame > 0) {
            int n = ((cPropList_s0058_5d40*)SP::sAppProperties)->GetIntProperty(0x5893ee8);
            if (mCaptureFrame - 1 > (uint32_t)(n * n))
                SetAnimCaptureOn(1);
        }
        mSaveState = 2;
    }
    if (mSaveState == 2) {
        if (mCaptureFrame > 0) {
            if (mCaptureBusy)
                return;
            uint32_t size[2] = { 0xffffffff, 0xffffffff };
            int prop = ((cPropList_s0058_5d40*)SP::sAppProperties)->GetIntProperty(0x5893ed4);
            ((SP::cObj67dd40*)SP::GraphicsSystem())->vfnC4(size);
            EmptyStr_s0058_5d40 name = { (char*)gEmptyString16, (char*)gEmptyString16, (char*)gEmptyString16 + 1 };
            CaptureGIF(&name);
            int n = ((cPropList_s0058_5d40*)SP::sAppProperties)->GetIntProperty(0x5893ee8);
            uint32_t area = n * n;
            float rate = ((cPropList_s0058_5d40*)SP::sAppProperties)->GetFloatProperty(0x6243d0a);
            uint32_t x1, x2;
            cObj67dda0* o;
            if (mCaptureFrame - 1 < area) {
                o = ((SP::cObj67dda0*)GraphicsSystem_0067dda0());
                x1 = 0;
                x2 = mCaptureFrame;
            } else {
                o = ((SP::cObj67dda0*)GraphicsSystem_0067dda0());
                x1 = (*(uint32_t*)&mFrameOrder);
                x2 = area;
            }
            WriteAnimatedCSAGIF_s0058_5d40(o->vfn18(size[0], size[1]), prop, name.mpBegin, x1, x2, rate, 1, 0);
            FUN_00584070();
            if (name.mpCap - name.mpBegin > 1 && name.mpBegin)
                operator delete[]((void*)name.mpBegin);
        }
        if (mPaintedSkinSave && mTextureFactory) {
            if (mSaveLoadFactory && mSaveLoadFactory->IsBusy())
                GetSetting8()->Handle(mSaveLoadFactory->GetSub());
            mTextureFactory->Begin(1);
            mTextureFactory->Apply((cEditorModelStub*)mPedastalModel);
        }
        if (mPaletteUILoaded && mEffectsMaskViewer) {
            ((cAnimCreatureMgr*)mPaletteUILoaded)->RemoveCreature(mEffectsMaskViewer);
            mEffectsMaskViewer = 0;
        }
        RunSkinPaintOnEditorModel(2, 0);
        mSaveState = 3;
    }
    if (mSaveState == 3) {
        if (mPaintedSkinSave && mTextureFactory && mTextureFactory->IsBusy())
            { ((SP::cObj67dd50*)SP::Renderer())->vfn84(0x7fffffff); return; }
        if (mTextureFactory)
            mTextureFactory->UpdatePaintedSkin();
        if (mLaunchData && mEditorSaveModel->mNameHash == 0xdfad9f51) {
            float* p = &mShaderParam;
            *p = ((cPropList_s0058_5d40*)SP::sAppProperties)->GetFloatProperty(0x678aff6);
            shader_s0058_5d40(0x236, p, 1);
        }
        mLargeImage.Assign(((SP::cObj67dd60*)SP::TextureManager())->vfn3C(0x4694e41, 0x4694e48, 0x100, 0x100, 1, 0x208, 0x15, 8));
        CaptureThumbnail(mPedastalModel, mSaveModelWorld, 0x100, mCurrencyIconGroup, 0x1c94703, mLargeImage.p);
        mSaveState = 4;
    }
    if (mSaveState == 4) {
        if (!mLargeImageReady) { ((SP::cObj67dd50*)SP::Renderer())->vfn84(0x7fffffff); return; }
        cResMgrStub* mgr = GetManager_s0058_5d40();
        uint32_t area = GetSaveArea_s0058_5d40(mSaveAreaId);
        ((SP::cObj67dd60*)SP::TextureManager())->vfn68(mLargeImage.p);
        cImageRef* img = mLargeImage.p;
        if (!(img->mFlags & 1))
            ((SP::cObj67dd60*)SP::TextureManager())->vfn34(img);
        cPedestalModel* ped = mPedastalModel;
        void* handle = (void*)img->mHandle;
        Vec3U pos = ped->mPos;
        if (handle && mgr) {
            cSaveRequest* req = new ("Editor", 0, 0, 0, 0) cSaveRequest();
            cMsgSub* sub = req;
            req->vfn0();
            req->mpImage = handle;
            req->vfn0();
            sub->mTrans = pos.x;
            sub->mMsgId = 0x2f7d0004;
            sub->mFlags = (pos.z & 0xffffff01) | 1;
            mgr->vfn20(sub, 0, (void*)area, mUndoStateRef, 0);
            req->mpImage = 0;
            req->vfn0();
            req->vfn4();
        }
        ReleaseImage_s0058_5d40(mLargeImage.p);
        uint32_t cfg = mLaunchData ? mLaunchData->mConfig : 0x4694e35;
        mSmallImage.Assign(((SP::cObj67dd60*)SP::TextureManager())->vfn3C(cfg, 0x4694e3b, 0x80, 0x80, 1, 0x208, 0x15, 8));
        CaptureThumbnail(mPedastalModel, mSaveModelWorld, 0x80, mCurrencyIconGroup, 0x1c94708, mSmallImage.p);
        mSaveState = 5;
    }
    if (mSaveState != 5)
        return;
    if (mSmallImageReady) {
        SaveSomething();
        bool translate = mTranslateModelOnSave;
        Vec3U pos = mPedastalModel->mPos;
        if (translate)
            mParentModelKey = pos;
        else {
            mParentModelKey.x = 0;
            mParentModelKey.y = 0;
            mParentModelKey.z = 0;
        }
        FUN_00585c10();
        if (mCurrentCreatureMode == 1)
            mAnimCaptureState = 0;
        else
            FUN_00573f70(1);
        MessageServer_s0058_5d40()->vfn14(0x165e841, &pos, 0);
        if (mSaveLoadFactory && mSaveLoadFactory->GetFlag84()) {
            cSkinFactoryStub* sub = (cSkinFactoryStub*)mSaveLoadFactory->GetSub();
            if (sub && ((char*)sub)[0x6b]) {
                cEditorModelStub* model = mEditorSaveModel;
                if ((!mTextureFactory || !mTextureFactory->IsBusy()) && model && mSaveLoadFactory)
                    mSaveLoadFactory->Apply(model);
            }
        }
        ReleaseImage_s0058_5d40(mSmallImage.p);
        SP_SomethingAllSaveAreas();
        if (mLaunchData && mEditorSaveModel->mNameHash == 0xdfad9f51)
            shader_s0058_5d40(0x236, &mLaunchData->mShaderParam, 1);
        MessageManager_s0058_5d40()->PostById(0x3f1bf53, 0);
        return;
    }
    ((SP::cObj67dd50*)SP::Renderer())->vfn84(0x7fffffff);
}
}  // namespace SP
#undef VP1
#undef VP4
#undef VP16



// @ 0x00586410
void SP::cAppModeEditorBase_s0058_5d40::AddModelToUndoList(bool stopAnimCapture, cStateRef_s0058_5d40* pLocalState)
{
    if (mUndosLeft < (int)mUndoList.size()) {
        mUndoList.resize(mUndosLeft);
        mUndoLocalStateList.resize(mUndosLeft);
    }
    if (mUndosLeft > 0)
        mb4b3 = true;

    EA::AutoRefCount<cStateRef_s0058_5d40> localState;
    if (pLocalState)
        localState = pLocalState;
    else {
        localState = new ("Editor", 0, 0, 0, 0) cStateRef_s0058_5d40;
        GetLocalState(localState);
    }
    mUndoLocalStateList.push_back(localState);

    EA::AutoRefCount<EdSettingsResource_9960> resource(new ("Editor", 0, 0, 0, 0) EdSettingsResource_9960);
    mEditorSaveModel->SaveResource(resource);
    mUndoList.push_back(resource);

    ++mUndosLeft;
    if (mDevUI) {
        mDevUI->EnableRedoButton(false);
        mDevUI->EnableUndoButton(mUndosLeft > 1);
    }
    mEditorSaveModel->FUN_004adfc0(0);
    if (stopAnimCapture)   // through the other view: 0x00583c50 is still an empty stub on this one, and cl drops the call
        ((cAppModeEditorBase_s0058_2fe0*)this)->SetAnimCaptureOn(0);

    if (mEditorMode == 0) {
        if (mPaletteUILoaded && mCreatureId) {
            if (mb385)
                UpdateAnimatedCreature(false);
            ((cSPEditorAnimatedCreatureManager_s0058_2fe0*)mPaletteUILoaded)->DestroyCreature(mCreatureId);
            mCreatureId = 0;
        }
        mb39a = true;
    }

    cEditorModelStub* pModel = mEditorSaveModel;
    EdSettingsResource_9960* pLatest = mUndoList.back();
    const wchar_t* pName = pModel->GetName();
    mPartMask = CalculateModelValidity(pLatest, pName, true);
    mDevUI->UpdateUIBasedOnModelSaveability();
}

// @ 0x00586690
void SP::cAppModeEditorBase_s0058_5d40::InitializeUndoList()
{
    mUndosLeft = 0;
    SP::UndoVector<EdSettingsResource_9960>& undo = mUndoList;
    undo.erase(undo.mpBegin, undo.mpEnd);
    mUndoLocalStateList.erase(mUndoLocalStateList.mpBegin, mUndoLocalStateList.mpEnd);
    AddModelToUndoList(false, 0);
    ((SP::cSPEditorUI*)mDevUI)->EnableUndoButton(0);
    ((SP::cSPEditorUI*)mDevUI)->EnableRedoButton(0);
    *(bool*)((char*)this + 0x4b3) = 0;
    *(bool*)((char*)this + 0x4b4) = 0;
    ((SP::cSPEditorUI_s005d_cd80*)mDevUI)->UpdateUIBasedOnModelSaveability();
}

// Grow or shrink a byte vector to exactly 0x23 elements (eastl::vector<uint8_t>).
static __forceinline void ResizeBits_586800(SP::cBitVec_s0058_5d40* v)
{
    uint8_t* begin = v->mpBegin;
    uint8_t* end = v->mpEnd;
    if ((uint32_t)(end - begin) < 0x23) {
        uint8_t zero = 0;
        ((cCursorByteVec*)v)->Insert(end, (uint32_t)(begin - end) + 0x23, zero);
    } else {
        uint8_t* pos = begin + 0x23;
        memcpy(pos, end, (uint32_t)((char*)v->mpEnd - (char*)end));
        v->mpEnd = v->mpEnd + (pos - end);
    }
}

// @ 0x00586700
void SP::cAppModeEditorBase_s0058_5d40::FUN_00586700()
{
    ResizeBits_586800(&mBits);
    for (int i = 0; i < 0x23; ++i)
        mBits.mpBegin[i] = 0;
    *(int*)((char*)this + 0x4ec) = 0;
    for (int s = 0; s < 6; ++s) {
        *(int*)((char*)this + 0x4f0 + s * 4) = 0;
        ResizeBits_586800(&mSlotBits[s]);
        for (int i = 0; i < 0x23; ++i)
            mSlotBits[s].mpBegin[i] = 0;
    }
}

namespace n586800 {
struct cVarListSerializer {
    uint32_t mData[0x285];
    cVarListSerializer* Ctor(const void* owner, const void* desc, uint32_t id);   // 0x00692f90
    bool Serialize(void* stream);                                                  // 0x00693e10
};
extern "C" char g_150d100[];                                                           // 0x0150d100
}

// @ 0x00586800
uint8_t SP::cAppModeEditorBase_s0058_5d40::FUN_00586800(void* a)
{
    struct BitVecOps : cBitVec_s0058_5d40 {
        uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
        void erase(uint8_t* first, uint8_t* last) {
            memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
            mpEnd -= (last - first);
        }
        void clear() { erase(mpBegin, mpEnd); }
    };

    ((BitVecOps*)&mBits)->clear();
    for (int s = 0; s < 6; ++s)
        ((BitVecOps*)&mSlotBits[s])->clear();

    n586800::cVarListSerializer ser;
    ser.Ctor(this, n586800::g_150d100, 0x1a80d26);
    bool ok = ser.Serialize(a);

    if (((BitVecOps*)&mBits)->size() != 0x23)
        ResizeBits_586800(&mBits);
    for (int s = 0; s < 6; ++s) {
        if (((BitVecOps*)&mSlotBits[s])->size() != 0x23)
            ResizeBits_586800(&mSlotBits[s]);
    }
    return ok;
}

namespace n586960 {
struct cLimbStructure {
    uint8_t pad[0x54];   // uint8_t array in struct: no GS issue with /GS-
    cLimbStructure* Ctor();                                      // 0x00488850
    ~cLimbStructure();                                           // 0x00488900
    void* BuildLimb(void* block, void* parent, bool b);          // 0x004891a0
    void FUN_0048a4c0();                                         // 0x0048a4c0
    void Clear();                                                // 0x00488980
};
struct cHandle { void* GetEditorBlock(); };                      // 0x0047e6c0
struct cSetting { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void Set(unsigned id, float a, float b, int c); };   // +0x1c
__forceinline cSetting* GetSetting6() { return (cSetting*)::SP::EditorTactilityManager(); }                                         // 0x00401060

__forceinline void GetAllLimbs(void* block, void** limbVec, bool b) { ::GetAllLimbs((::cSPEditorBlock_s0049_fbd0*)block, (::LimbVec< ::cSPEditorBlock_s0049_fbd0*>*)limbVec, b); }           // 0x004a0020
}

// @ 0x00586960
void SP::cAppModeEditorBase_s0058_5d40::FUN_00586960()
{
    mb472 = false;
    {
        n586960::cSetting* s = n586960::GetSetting6();
        if (s != 0)
            s->Set(0x1002u, 0.0f, 0.0f, 1);
    }

    bool doRebuild = false;
    uint8_t* block = (uint8_t*)mpBlock;
    if (block != 0) {
        SP::EditorUtils::DeleteInvalidBlocks(block, 0);
        uint32_t flags = *(uint32_t*)(((uint8_t*)mpBlock) + 0xdc8);
        uint8_t lo = (uint8_t)(flags >> 7);
        uint8_t hi = (uint8_t)(flags >> 0xb);
        doRebuild = (lo & 1) != 0 || (hi & 1) != 0;
    } else if (mpHandleObj != 0) {
        void* b2 = ((n586960::cHandle*)mpHandle)->GetEditorBlock();
        if (b2 != 0)
            SP::EditorUtils::DeleteInvalidBlocks(b2, 0);
        uint32_t id = mpHandleObj->GetTypeId();
        if (id == 0x50e8e23)
            doRebuild = true;
    }

    if (doRebuild) {
        bool sym = mEditorSaveModel->UsingSymmetry();
        mEditorSaveModel->FUN_004adc20(0);
        void* limbs[5];
        limbs[0] = 0;
        limbs[1] = 0;
        limbs[2] = 0;
        n586960::GetAllLimbs(*(void**)((char*)mpSpine + 0xec), limbs, sym);
        {
            n586960::cLimbStructure ls;
            ls.Ctor();
            int n = (int)((char*)limbs[1] - (char*)limbs[0]) >> 2;
            for (int i = 0; i < n; ++i) {
                ls.BuildLimb(((void**)limbs[0])[i], 0, false);
                ls.FUN_0048a4c0();
                ((SP::cSPEditorLimbStructure_s0048_8600*)&ls)->Clear();
            }
            mEditorSaveModel->FUN_004adc20(sym);
        }
        if (limbs[0] != 0 && ((int*)limbs[0])[-1] != 0)
            operator delete[](limbs[0]);
    }

    mpBlock = 0;
    mpHandleObj = 0;
    if (mpSpine != 0)
        ((SP::cSpine75*)mpSpine)->SetFlag(0, 1);
    AddModelToUndoList(true, 0);
}


// @ 0x00586b00
void SP::cAppModeEditorBase_s0058_6b00::PrepareAppForNewModel(SPModel* model)
{
    struct Vec3C {
        float x, y, z;
        __forceinline Vec3C() {}
        __forceinline Vec3C(float a, float b, float c) : x(a), y(b), z(c) {}
        __forceinline Vec3C(const Vec3C& o) : x(o.x), y(o.y), z(o.z) {}
    };
    struct WStr16 {
        WStrE s;
        int mAlloc;
    };
    struct ModelPtr {
        SPModel* p;
        __forceinline SPModel* operator->() const { return p; }
        __forceinline operator SPModel*() const { return p; }
    };
    struct CMgrPtr {
        SP::cSPEditorAnimatedCreatureManager_s0059_c4c0* p;
        __forceinline SP::cSPEditorAnimatedCreatureManager_s0059_c4c0* operator->() const { return p; }
    };
    struct DecoPtr {
        DecoMgr* p;
        __forceinline DecoMgr* operator->() const { return p; }
    };
    struct SkinPtr {
        D_004c4eb0* p;
        __forceinline D_004c4eb0* operator->() const { return p; }
    };
    typedef void (__cdecl* Fn4934d0)(SPModel*, Vec3C, int);
    typedef void (__thiscall D_004c4eb0::*Fn4c4650)(bool);

    if (M(bool, 0x472)) ScaleBlock();

    if (M(void*, 0x380)) {
        _ReadWriteBarrier();
        IRef* p = M(IRef*, 0x380);
        if (p) {
            M(void*, 0x380) = 0;
            p->Release();
        }
    }

    // M(0x39c).clear()  (vector erase(begin, end))
    {
        uint* e = M(uint*, 0x3a0);
        uint* b = M(uint*, 0x39c);
        memcpy(b, e, (char*)M(uint*, 0x3a0) - (char*)e);
        M(uint*, 0x3a0) = M(uint*, 0x3a0) + (-(e - b));
    }

    M(AutoRefCount_s0058_7a20<IRef>, 0xd0) = 0;
    {
        IRef4* p = M(IRef4*, 0x148);
        if (p) { M(void*, 0x148) = 0; p->Release(); }
    }
    {
        IRef* p = M(IRef*, 0xd4);
        if (p) { M(void*, 0xd4) = 0; p->Release(); }
    }
    {
        IRef* p = M(IRef*, 0xd8);
        if (p) { M(void*, 0xd8) = 0; p->Release(); }
    }
    {
        IRef* p = M(IRef*, 0xdc);
        if (p) { M(void*, 0xdc) = 0; p->Release(); }
    }
    {
        IRef* p = M(IRef*, 0xcc);
        if (p) { M(void*, 0xcc) = 0; p->Release(); }
    }

    if (M(SPModel*, 0x98)) ((SP::cSPEditorModel*)M(SPModel*, 0x98))->Clear();

    if (char* ld = M(char*, 0x1cc)) {
        const wchar_t* s = *(const wchar_t**)(ld + 0x50);
        ((NameProvider*)((char*)this + 0xc))->SetC(s);
    }

    SPModel* newModel = model;
    if (newModel) {
        SPModel* cur = M(SPModel*, 0x98);
        if (newModel != cur) {
            newModel->mRefCount++;
            M(SPModel*, 0x98) = newModel;
            if (cur) {
                RefCountTemplate_s0058_7a20* sub = (SP::cSPEditorModel_s0058_7a20*)cur;
                int n = sub->mnRefCount;
                sub->mnRefCount = n - 1;
                if (n - 1 == 0) {
                    sub->mnRefCount = 1;
                    delete sub;
                }
            }
        }
        Key key;
        SPModel* m = M(SPModel*, 0x98);
        key.inst = m->kInst;
        key.type = m->kType;
        key.group = m->kGroup;
        key.type = 0x30bdee3;
        MetaObj* meta = 0;
        ResManager* mgr = GetManager_s0058_6b00();
        if (meta) {
            IRef4* t = (IRef4*)meta;
            meta = 0;
            t->Release();
        }
        if (mgr->GetResource(&key, &meta, 0, 0, 0, 0)) {
            AssetMeta* am = meta ? meta->Cast(0x30bdee3) : 0;
            WStr16 tagStr;
            am->GetTagsString(&tagStr.s);
            ((NameProvider*)((char*)this + 0xc))->SetC(tagStr.s.mb);
        }
        ((SP::cSPEditorNaming_s00d0_e170*)M(void*, 0x358))->SetDataProvider((SP::cISPEditorNameProvider_s005b_fb90*)((NameProvider*)((char*)this + 0xc)));
        ((TokenTranslator_s005d_6090*)gEditorTokenTranslator)->SetOldModelName(((NameProvider*)((char*)this + 0xc))->GetA());
        TokenTranslator* tt = gEditorTokenTranslator;
        ((cBakeManager_s005d_60c0*)tt)->Invalidate((wchar_t const*)(((NameProvider*)((char*)this + 0xc))->GetA()));
        if (meta) ((IRef4*)meta)->Release();
        newModel = model;
    }

    if (M(void*, 0x360) && M(uint, 0x364)) {
        if (M(bool, 0x385)) ((cAppModeEditorBase_s0057_d710*)this)->FUN_0057e340(0);
        M(CMgrPtr, 0x360)->RemoveCreature(M(uint, 0x364));
        M(uint, 0x364) = 0;
    }

    SPModel* m = M(SPModel*, 0x98);
    M(uint8_t, 0x4b2) = 0;
    M(uint8_t, 0x39a) = 1;
    m->FUN_004ada80(M(float, 0x2b8));
    M(ModelPtr, 0x98)->FUN_004adac0(M(float, 0x2bc));
    M(ModelPtr, 0x98)->FUN_004adae0(M(float, 0x2c0));
    M(ModelPtr, 0x98)->FUN_004adb20(M(float, 0x2c4));
    M(ModelPtr, 0x98)->FUN_004adc00(M(float, 0x2d4));
    M(ModelPtr, 0x98)->FUN_004ae260(M(uint, 0x84), M(uint, 0x90), 1, 1);
    ((cModel_s004a_dba0*)M(ModelPtr, 0x98).operator->())->SetLocked(M(bool, 0x470));
    ((SPModel_s004a_dbe0*)M(ModelPtr, 0x98).operator->())->FUN_004adbe0(M(bool, 0x471));
    ((SPModel_s004a_db60*)M(ModelPtr, 0x98).operator->())->FUN_004adb60(M(bool, 0x2f9));
    ((SPModel_s004a_bad0*)M(ModelPtr, 0x98).operator->())->FUN_004abad0(M(uint, 0x304));

    if (M(float, 0x2d4) > gFloatThreshold) {
        if (!FUN_4a0ac0((cSPEditorModel_s0049_fbd0*)(SPModel*)M(ModelPtr, 0x98))) {
            float minZ = GetModelMinZ(M(ModelPtr, 0x98));
            if (M(float, 0x2d4) > minZ) {
                float d = M(float, 0x2d4) - minZ;
                float bbox[6];
                M(ModelPtr, 0x98)->FUN_004ad550(bbox, 0);
                float top = bbox[5] + d;
                if (M(ModelPtr, 0x98)->FUN_004adb40() > top) {
                    ((Fn4934d0)&FUN_004934d0)(M(ModelPtr, 0x98), Vec3C(0.0f, 0.0f, d), 0);
                }
            }
        }
    }

    if (M(PropList_s0058_6b00*, 0x24)) {
        Property_s0058_6b00* prop;
        if (M(PropList_s0058_6b00*, 0x24)->Get(0x600c6b8, &prop) && prop->type == 0xa) {
            uint v = *((EA::Variant*)prop)->GetUint32();
            if (v) {
                Vec3C out;
                ComputeEditorModelOffset((cSPVector3*)&out, (SP::cSPEditorModel*)(SPModel*)M(ModelPtr, 0x98), v);
                ((Fn4934d0)&FUN_004934d0)(M(ModelPtr, 0x98), out, 0);
            }
        }
    }

    if (M(bool, 0x2f2)) {
        if (M(DecoMgr*, 0x14c)) ((Spine*)M(DecoMgr*, 0x14c))->FUN_005d31b0();
        if (M(bool, 0x2f3)) {
            if (newModel)
                M(DecoPtr, 0x14c)->FUN_005d3f10(M(ModelPtr, 0x98), M(void*, 0x84));
            else
                M(DecoPtr, 0x14c)->FUN_005d36e0(M(ModelPtr, 0x98), M(void*, 0x84), 8);
        }
    }

    if (M(bool, 0x2f1)) {
        D_004c4eb0* sk = M(D_004c4eb0*, 0x150);
        if (sk) {
            bool r = sk->FUN_004c4630();
            M(SkinPtr, 0x150)->FUN_004c4eb0();
            M(SkinPtr, 0x150)->FUN_004c3070(this, M(ModelPtr, 0x98), M(void*, 0x84));
            float a = gDefaultA;
            float b = gDefaultB;
            if (M(PropList_s0058_6b00*, 0x24)) {
                Property_s0058_6b00* prop;
                if (M(PropList_s0058_6b00*, 0x24)->Get(0x711306cd, &prop) && prop->type == 0xd)
                    a = *((EA::Variant*)prop)->GetFloat();
            }
            if (M(PropList_s0058_6b00*, 0x24)) {
                Property_s0058_6b00* prop;
                if (M(PropList_s0058_6b00*, 0x24)->Get(0x711306ce, &prop) && prop->type == 0xd)
                    b = *((EA::Variant*)prop)->GetFloat();
            }
            M(SkinPtr, 0x150)->FUN_004c5100(a, b);
            (M(SkinPtr, 0x150).operator->()->*((Fn4c4650)&D_004c4eb0::FUN_004c4650))(r);
        }
        if (M(int, 0x31c) == 1) {
            FUN_00582fe0(0, 0);
            ((cAppModeEditorBase_s0057_d710*)this)->FUN_0057e340(1);
            SPModel* mm = M(SPModel*, 0x98);
            if ((!M(D_004c4eb0*, 0x154) || !((SP::cSPEditorSkinManager*)M(D_004c4eb0*, 0x154))->IsSkinPaintRunning()) && mm && M(D_004c4eb0*, 0x150))
                ((Ed*)M(D_004c4eb0*, 0x150))->Update5200((SkinDesc*)((SkinDesc*)mm));
        }
    } else {
        FUN_004b7660(M(ModelPtr, 0x98));
        if (M(int, 0x31c) == 1) {
            SPModel* mm = M(SPModel*, 0x98);
            int i = 0;
            int n = mm->FUN_004accf0();
            for (; i < n; i++) {
                ((::SP::cSPEditorBlock_s0043_a460*)M(ModelPtr, 0x98)->FUN_004accb0(i))->SetUIState((::SP::eBlockUIState_s0043_a460)3, true, false, true);
                ((SP::cSPEditorBlock_s0043_a460*)M(ModelPtr, 0x98)->FUN_004accb0(i))->F830(0);
            }
        }
    }

    FUN_0057c440();
    {
        SPModel* mm = M(SPModel*, 0x98);
        if (mm->f58 == 0) mm->f58 = *M(uint*, 0x334);
    }
    if (M(bool, 0x2f4)) M(ModelPtr, 0x98)->FUN_004adc20(1);

    if (M(char*, 0x1cc) && M(SPModel*, 0x98)->kType == 0x2b978c46) {
        // M(0x588) = ld->vec at +0x70  (eastl::vector<float>::operator=)
        *(FVec*)((char*)this + 0x588) = *(FVec*)(M(char*, 0x1cc) + 0x70);
    } else {
        uint* e = M(uint*, 0x58c);
        uint* b = M(uint*, 0x588);
        memcpy(b, e, (char*)M(uint*, 0x58c) - (char*)e);
        M(uint*, 0x58c) = M(uint*, 0x58c) + (-(e - b));
    }
    M(ModelPtr, 0x98)->FUN_004adfc0(0);}

// @ 0x00587270
bool SP::cAppModeEditorBase_s0058_6b00::SetMode(int mode, char force)
{
    struct IdH {
        static __forceinline SP::cSPEditorModel* IdM(SPModel** p) { return (SP::cSPEditorModel*)*p; }
        static __forceinline ::cSPEditorAnimatedCreatureManager_s0058_2fe0* IdC(CreatureMgr** p) { return (::cSPEditorAnimatedCreatureManager_s0058_2fe0*)*p; }
    };
    struct SkinHelper {
        static __forceinline void* GetSkin(SP::cAppModeEditorBase_s0058_6b00* self) {
            return *(D_004c4eb0**)((char*)self + 0x150) ? (*(D_004c4eb0**)((char*)self + 0x150))->GetSkin(1) : 0;
        }
    };
    Vector3 vecBuf;
    int* pMode = &M(int, 0x31c);
    int old = *pMode;
    if (old == mode && !force) return false;
    int busy = M(int, 0x38c);
    if (busy != 0 && busy != 6) return false;
    M(float, 0x68) = 0.0f;

    switch (old) {
    case 0:
        if (M(uint8_t, 0x472)) ScaleBlock();
        break;
    case 1: {
        int i = 0;
        int n = M(SPModel*, 0x98)->FUN_004accf0();
        for (; i < n; i++) {
            ((::SP::cSPEditorBlock_s0043_a460*)M(SPModel*, 0x98)->FUN_004accb0(i))->SetUIState((::SP::eBlockUIState_s0043_a460)0, true, false, true);
            ((SP::cSPEditorBlock_s0043_a460*)M(SPModel*, 0x98)->FUN_004accb0(i))->F830(0);
        }
        M(uint, 0x3c) &= ~1u;
        break;
    }
    case 2: {
        if (((SP::cWindowManager*)SP::EditorEffects())->IsWindowOpen(M(int, 0x278)))
            ((::cSwarmManager*)SP::EditorEffects())->Remove(M(int, 0x278));
        if (M(int, 0x27c)) ((::D_0045ae10*)SP::EditorEffects())->FUN_0045ae10(M(int, 0x27c), 1);
        char* a = M(char*, 0xa4);
        if (a) {
            struct Copy36 { uint32_t d[9]; };
            *(Copy36*)(a + 0x1c) = *(const Copy36*)gDefaultBlock;
            *(uint16_t*)(a + 8) |= 2;
            (*(uint16_t*)(a + 0xa))++;
        }
        ((SP::cSPPlayMode*)M(PlayMode*, 0x7c))->Stop();
        char* b = M(char*, 0xa8);
        if (b) *(uint*)(b + 4) |= 1;
        CreateWidget2(3);
        ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(CreatureMgr*, 0x360))->SetCreaturePreserveHeight(M(uint, 0x364), 1);
        GetEditorModelTranslationOffset((cSPVector3*)&vecBuf, IdH::IdM(&M(SPModel*, 0x98)));
        Vector3 neg;
        neg.x = -vecBuf.x;
        neg.y = -vecBuf.y;
        neg.z = -vecBuf.z;
        IdH::IdC(&M(CreatureMgr*, 0x360))->SetCreatureTargetPosition(M(uint, 0x364), neg, true, false);
        if (((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(CreatureMgr*, 0x360))->GetCreatureStructure(M(uint, 0x364))) {
            SP::cSPEditorAnimatedCreatureManager_s0059_c4c0* cm2 = (SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(CreatureMgr*, 0x360);
            ((Simulator::cAnimatedData*)cm2->GetCreatureStructure(M(uint, 0x364)))->FUN_0059aea0(1);
        }
        break;
    }
    }

    FUN_00573c00(0, -1);
    {
        char* h = M(char*, 0xd4);
        if (h) {
            struct FlagsDC8 { uint f; bool is1() const { return (f >> 1) & 1; } };
            if (!((FlagsDC8*)(h + 0xdc8))->is1()) {
                Handle_s0058_6b00* hd = M(Handle_s0058_6b00*, 0xe4);
                if (hd && hd->FUN_0047e6c0() == h) ((SP::cAppModeEditorBase_s0057_3520*)this)->SetRolloverHandle(0, 1);
                ((SP::cSPEditorBlock_s0043_a460*)M(void*, 0xd4))->F9a0(0, 1);
            }
            IRef* r = M(IRef*, 0xd4);
            if (r) {
                M(void*, 0xd4) = 0;
                r->Release();
            }
        }
    }
    if (M(uint8_t, 0xe8)) M(uint8_t, 0xe8) = 0;
    if (M(uint8_t, 0xe9)) {
        ((SP::cAppModeEditorBase*)this)->RemoveTorsoFromEffectsMask();
        M(uint8_t, 0xe9) = 0;
    }

    bool wasPainted = M(D_004c4eb0*, 0x150) && M(D_004c4eb0*, 0x150)->FUN_004c4630();
    bool nowPainted = M(D_004c4eb0*, 0x150) && mode != 0;
    if (wasPainted) {
        if (!nowPainted) M(D_004c4eb0*, 0x150)->FUN_004c4650(0);
    } else if (nowPainted) {
        M(D_004c4eb0*, 0x150)->FUN_004c4650(1);
        SPModel* mm = M(SPModel*, 0x98);
        if ((!M(D_004c4eb0*, 0x154) || !((SP::cSPEditorSkinManager*)M(D_004c4eb0*, 0x154))->IsSkinPaintRunning()) && mm && M(D_004c4eb0*, 0x150)) ((Ed*)M(D_004c4eb0*, 0x150))->Update5200((SkinDesc*)((SkinDesc*)mm));
    }
    ((SP::LaunchModeOps*)this)->ShowBudgetWindows(mode);

    if (M(void*, 0x360) && SkinHelper::GetSkin(this) && old == 0) {
        if (M(void*, 0x360) && M(uint, 0x364)) {
            if (M(uint8_t, 0x385)) ((cAppModeEditorBase_s0057_d710*)this)->FUN_0057e340(0);
            ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(CreatureMgr*, 0x360))->RemoveCreature(M(uint, 0x364));
            M(uint, 0x364) = 0;
        }
    }
    *pMode = mode;

    if (M(void*, 0x360) && SkinHelper::GetSkin(this) && mode == 0) {
        if (M(void*, 0x360) && M(uint, 0x364)) {
            if (M(uint8_t, 0x385)) ((cAppModeEditorBase_s0057_d710*)this)->FUN_0057e340(0);
            ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(CreatureMgr*, 0x360))->RemoveCreature(M(uint, 0x364));
            M(uint, 0x364) = 0;
        }
    }
    if (M(void*, 0x360) && SkinHelper::GetSkin(this) && M(uint8_t, 0x385) == 0) {
        FUN_00582fe0(0, 0);
        ((cAppModeEditorBase_s0057_d710*)this)->FUN_0057e340(1);
    } else if (M(uint8_t, 0x385) && old == 2) {
        ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(CreatureMgr*, 0x360))->SetCreatureTargetAngle(M(uint, 0x364), 0.0f, 1);
    }
    UpdateRenderSettings();
    {
        char* cm = M(char*, 0x360);
        if (cm) {
            CamHolder* ch = *(CamHolder**)(cm + 0x38);
            if (ch) ch->SlotX(0);
        }
    }

    switch (mode) {
    case 0: {
        if (M(void*, 0x360) && SkinHelper::GetSkin(this) && M(uint8_t, 0x2b5))
            ((cEditor*)this)->HideCreature();
        void* rawEv = operator new[](0x30, "Editor", 0, 0, 0, 0);
        AnimEventInfo* ev = rawEv ? ((AnimEventInfo*)rawEv)->Init() : 0;
        if (ev) ev->AddRef();
        ev->MessageSend(0xcb52be29, 0, M(void*, 0x98), 0, 0, 0.0f, 0, -1, 1.0f);
        if (ev) ev->Release();
        break;
    }
    case 1: {
        M(char*, 0x4d8)[5] = 1;
        int r = FUN_00576140();
        if (r < 6 && M(char*, 0x1cc) && M(char*, 0x1cc)[0x6e]) {
            (*(char**)((char*)this + r * 20 + 0x508))[5] = 1;
        }
        if (M(void*, 0x360) && SkinHelper::GetSkin(this) && M(uint8_t, 0x2b5))
            ((cEditor*)this)->HideCreature();
        int i = 0;
        int n = M(SPModel*, 0x98)->FUN_004accf0();
        for (; i < n; i++) {
            ((::SP::cSPEditorBlock_s0043_a460*)M(SPModel*, 0x98)->FUN_004accb0(i))->SetUIState((::SP::eBlockUIState_s0043_a460)3, true, false, true);
            ((SP::cSPEditorBlock_s0043_a460*)M(SPModel*, 0x98)->FUN_004accb0(i))->F830(0);
        }
        void* rawEv = operator new[](0x30, "Editor", 0, 0, 0, 0);
        AnimEventInfo* ev = rawEv ? ((AnimEventInfo*)rawEv)->Init() : 0;
        if (ev) ev->AddRef();
        ev->MessageSend(0x565d8223, 0, M(void*, 0x98), 0, 0, 0.0f, 0, -1, 1.0f);
        SP::MessageServer()->MessageSend(0x578dedb, 0, 0);
        if (ev) ev->Release();
        break;
    }
    case 2: {
        M(char*, 0x4d8)[6] = 1;
        int r = FUN_00576140();
        if (r < 6 && M(char*, 0x1cc) && M(char*, 0x1cc)[0x6e]) {
            char** c = (char**)((char*)this + r * 20 + 0x508);
            ((char*)this + 0x580)[r] = (*c)[6];
            (*c)[6] = 1;
        }
        CreateWidget2(2);
        struct VProbe1c { virtual void v0() {} virtual void v1() {} virtual void v2() {} virtual void v3() {} virtual void v4() {} virtual void v5() {} virtual void v6() {} virtual void SlotX(int a) {} };
        if (M(VProbe1c*, 0x358)) M(VProbe1c*, 0x358)->SlotX(0);
        if (M(void*, 0x360) && SkinHelper::GetSkin(this)) ((cEditor*)this)->ShowCreature();
        {
            char* cm = M(char*, 0x360);
            if (cm) {
                CamHolder* ch = *(CamHolder**)(cm + 0x38);
                if (ch) {
                    ch->SlotX(1);
                    CreatureMgr* __restrict cm_m2 = M(CreatureMgr*, 0x360);
                    char* s = (char*)((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)cm_m2)->GetCreatureStructure(M(uint, 0x364));
                    if (s && *(void**)(s + 8)) {
                        for (int i = 0; i < 3; i++) {
                            float tmp[3];
                            float* p = M(SPModel*, 0x98)->FUN_004adca0(tmp, i);
                            vecBuf.x = p[0];
                            vecBuf.y = p[1];
                            _ReadWriteBarrier();
                            *(volatile float*)&vecBuf.z = p[2];
                            (*(cAnimatingCreature_s00a0_3da0* volatile*)(s + 8))->FUN_00a04550(i, (float const*)&vecBuf);
                        }
                    }
                }
            }
        }
        if (((SP::cWindowManager*)SP::EditorEffects())->IsWindowOpen(M(int, 0x27c)))
            ((::cSwarmManager*)SP::EditorEffects())->Remove(M(int, 0x27c));
        if (M(int, 0x278)) ((::D_0045ae10*)SP::EditorEffects())->FUN_0045ae10(M(int, 0x278), 1);
        char* b = M(char*, 0xa8);
        if (b) *(uint*)(b + 4) &= ~1u;
        ((PM*)M(PlayMode*, 0x7c))->FUN_0062bf10(M(int, 0x278));
        ((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(CreatureMgr*, 0x360))->SetCreaturePreserveHeight(M(uint, 0x364), 0);
        break;
    }
    }

    if (M(uint8_t, 0x20e)) RecordEvent4(0x1d6253c0, 0xbd5385c8, (float)*pMode, 0);
    return true;
}


// @ 0x00587a20
namespace SP {
void cAppModeEditorBase_s0058_7a20::Deactivate()
{
    if (mpEffectWorld)
        mpEffectWorld->Deactivate();
    ((cDirectPropertyList_s0058_7a20*)SP::sAppProperties)->SetIntProperty(0xb, field_450);
    mIsActive = false;
    if (PropertyUI())
        PropertyUI()->DestroyAllElems();

    cEditorDeactivatedMessage msg;
    msg.mModeID = GetModeID();
    MessageServer_s0058_7a20()->PostMSG(msg.mMessageID, &msg, 0);

    *g_shaderMaskPtr &= ~1u;
    ClearUndoRedo();
    mpCreationController = 0;
    ::RefreshHintsThunk((::cUIHintsThunkTarget*)HintManager());
    ((::cUIHints*)HintManager())->SetEnabled(field_144, 1);
    if (App_s0058_7a20())
        ((SP::cViewer*)App_s0058_7a20()->GetViewer())->SetViewAngleY(field_4D0);
    mpCameraController = 0;
    DestroyEditorWidgets(true);
    if (((cDirectPropertyList_s0058_7a20*)SP::sAppProperties)->mpConfig->mnValue118)
        HideDebugUI();
    CheatManager_s0058_7a20()->RemoveCheats("editor");
    StatusDisplay()->GetTarget()->ClearValue((uint32_t)gEditorTokenTranslator);

    if (mpLaunchData) {
        cEditorResultsMessage* pResults = new ("Editor", 0, 0, 0, 0) cEditorResultsMessage();
        if (pResults)
            pResults->AddRef();
        pResults->mCallerID = mpLaunchData->mCallerID;
        pResults->mpCallerData = mpLaunchData->mpCallerData;
        pResults->mModelKey = mpLaunchData->mModelKey;
        pResults->mModelID = mpEditorModel->mModelID;
        pResults->mbAccepted = true;
        MessageServer_s0058_7a20()->PostMessage(0x30c11c7, pResults, 0, 0);
        mpLaunchData = 0;
        pResults->Release();
    }

    if (App_s0058_7a20())
        ((SP::cAppModeEditorBase_s0058_6b00*)this)->SetMode(0, true);
    if (((IModelWorld_s0058_7a20*)((cInputManager_s006c_10e0*)Canvas_0067cad0())->GetCaptured()) && mpUILayerOldLightingWorld)
        ((IModelWorld_s0058_7a20*)((cInputManager_s006c_10e0*)Canvas_0067cad0())->GetCaptured())->SetLightingWorld(mpUILayerOldLightingWorld, 0, true);
    RemoveTorsoFromEffectsMask();
    SetSelection(0, -1);

    if (cSPEditorBlock_s0058_7a20* pBlock = mpPreviousSelectedBlock) {
        if (!pBlock->IsFlagSet1()) {
            if (mpRolloverHandle && mpRolloverHandle->GetRigblock() == pBlock)
                ((SP::cAppModeEditorBase_s0057_3520*)this)->SetRolloverHandle(0, true);
            mpPreviousSelectedBlock->SetUIState(0, true);
        }
        mpPreviousSelectedBlock = 0;
    }
    if (mTorsoUIState)
        mTorsoUIState = false;
    if (mbTorsoInEffectsMask) {
        RemoveTorsoFromEffectsMask();
        mbTorsoInEffectsMask = false;
    }

    if (IAudioSystem_s0058_7a20* pAudio = EA::Audio::GetSystemAT_s0058_7a20()) {
        pAudio->SetGroup(0x347536b);
        pAudio->SetValue(0x3475385, 0x1d6253c0);
        pAudio->SetValue(0x34753a0, 0);
        pAudio->Commit();
    }
    if (IAudioSystem_s0058_7a20* pAudio = EA::Audio::GetSystemAT_s0058_7a20()) {
        pAudio->SetGroup(0x347536b);
        pAudio->SetValue(0x3475385, 0xb07c3bbf);
        pAudio->SetValue(0x34753a0, 0);
        pAudio->Commit();
    }
    mbBackgroundMusic = false;
    SwarmManager()->ClearEditorEffects();
    EffectsManager_s0058_7a20()->SetFlags(0x10, 0);

    if (mpEditorModel) {
        mpEditorModel->ClearSelection();
        mpEditorModel->ClearBlocks();
        mpEditorModel = 0;
    }
    if (mpEditorSaveModel) {
        mpEditorSaveModel->ClearSelection();
        mpEditorSaveModel->ClearBlocks();
        mpEditorSaveModel = 0;
    }
    if (mpSpine) {
        mpSpine->ClearVertebrae();
        mpSpine = 0;
    }
    if (mpSaveLoadFactory) {
        mpSaveLoadFactory->Shutdown();
        mpSaveLoadFactory = 0;
    }
    if (mpTextureFactory) {
        mpTextureFactory->Shutdown();
        mpTextureFactory = 0;
    }
    if (cDisplayObject* p = DisplayManager()->GetPrimary())
        p->mbFlagB9 = field_4B6;
    if (cDisplayObject* p = DisplayManager()->GetSecondary())
        p->mbFlagB9 = field_4B6;
    if (mpSellBackRollover) {
        mpSellBackRollover->Shutdown();
        mpSellBackRollover = 0;
    }
    if (mpSellBackRollover2) {
        mpSellBackRollover2->Shutdown();
        mpSellBackRollover2 = 0;
    }
    if (mpMessageRollover) {
        mpMessageRollover->Shutdown();
        mpMessageRollover = 0;
    }
    if (mpDetachedRollover) {
        mpDetachedRollover->Shutdown();
        mpDetachedRollover = 0;
    }
    if (mpDetachedRollover2) {
        mpDetachedRollover2->Shutdown();
        mpDetachedRollover2 = 0;
    }
    if (mVerbIconTray) {
        mVerbIconTray->Shutdown();
        mVerbIconTray = 0;
    }
    if (mpBudget) {
        mpBudget->Shutdown();
        mpBudget = 0;
    }
    if (mpComplexityMeter) {
        mpComplexityMeter->Shutdown();
        mpComplexityMeter = 0;
    }
    if (mpStatsPanel) {
        mpStatsPanel->Shutdown();
        mpStatsPanel = 0;
    }
    if (mpNaming) {
        mpNaming->Shutdown();
        mpNaming = 0;
    }
    if (mpPlayMode) {
        mpPlayMode->Shutdown();
        mpPlayMode = 0;
    }
    if (mDefaultPaintTheme) {
        mDefaultPaintTheme->Reset();
        mDefaultPaintTheme = 0;
    }
    if (mCurrentPaintTheme) {
        mCurrentPaintTheme->Reset();
        mCurrentPaintTheme = 0;
    }
    if (mpPaintPaletteUI) {
        mpPaintPaletteUI->Shutdown();
        mpPaintPaletteUI = 0;
    }
    if (mpPaintPalette) {
        mpPaintPalette->Shutdown();
        mpPaintPalette = 0;
    }
    if (mpPartsPaletteUI) {
        mpPartsPaletteUI->Shutdown();
        mpPartsPaletteUI = 0;
    }
    if (mpPartsPalette) {
        mpPartsPalette->Shutdown();
        mpPartsPalette = 0;
    }
    if (mpEditorUI) {
        mpEditorUI->Shutdown();
        mpEditorUI = 0;
    }
    mpRolloverHandle = 0;
    if (mpPedestalModel) {
        mpPedestalModel->mpWorld->SetInWorld(mpPedestalModel, false);
        mpPedestalModel = 0;
    }
    if (mpTestEnvironmentModel) {
        mpTestEnvironmentModel->mpWorld->SetInWorld(mpTestEnvironmentModel, false);
        mpTestEnvironmentModel = 0;
    }
    if (mpBackgroundModel) {
        mpBackgroundModel->mpWorld->SetInWorld(mpBackgroundModel, false);
        mpBackgroundModel = 0;
    }
    if (mpPlayModeBackgroundModel) {
        mpPlayModeBackgroundModel->mpWorld->SetInWorld(mpPlayModeBackgroundModel, false);
        mpPlayModeBackgroundModel = 0;
    }
    if (mpAnimCreatureManager) {
        mpAnimCreatureManager->Shutdown();
        mpAnimCreatureManager = 0;
    }
    field_385 = false;
    field_384 = false;
    field_364 = 0;
    field_368 = 0;
    if (mpTool) {
        mpTool->Shutdown();
        mpTool = 0;
    }
    mpUndoQueue = 0;
    if (mpShadowWorld) {
        mpShadowWorld->SetActive(false);
        mpShadowWorld->Clear();
        mpShadowWorld = 0;
    }
    if (mpMainModelWorld)
        mpMainModelWorld->SetActive(false);
    if (mpBackgroundModelWorld)
        mpBackgroundModelWorld->SetActive(false);
    ModelManager_s0058_7a20()->SetSaveModelWorld(0);
    Renderer_0067dd50()->ClearState(0xf);
    Renderer_0067dd50()->ClearState(0xc);
    Renderer_0067dd50()->ClearState(0xd);
    Renderer_0067dd50()->ClearState(0x1a);
    Renderer_0067dd50()->ClearState(0x11);
    Renderer_0067dd50()->ClearState(0x14);
    if (mpEffectWorld) {
        mpEffectWorld->SetState(2);
        EffectsManager_s0058_7a20()->SetActiveWorld(0);
    }
    ((cGameInputManager*)SP::GraphicsSystem())->Reset();
    mMessageRegistration.Unregister();

    IWindow_s0058_7a20* pWindow = WindowManager_s0058_7a20()->GetMainWindow();
    cSPUIMainWin* pMainWin = static_cast<cSPUIMainWin*>(pWindow);
    mnTotalActiveTime += pMainWin->GetTimeStamp() - mnActivateTime;
    ((::cSPUICursorManager*)SP::CursorManager())->SetLocalCursor(0x1002);
    SetShaderParam(0x238, 0, 1);
    SetShaderParam(0x236, 0, 1);
}
}  // namespace SP


__forceinline void SP::cAppModeEditorBase_s0058_9ce0::InitializeUndoList() { ((SP::cAppModeEditorBase_s0058_5d40*)this)->SP::cAppModeEditorBase_s0058_5d40::InitializeUndoList(); }
__forceinline void SP::cAppModeEditorBase_s0058_9ce0::PrepareAppForNewModel(void* res) { ((SP::cAppModeEditorBase_s0058_6b00*)this)->SP::cAppModeEditorBase_s0058_6b00::PrepareAppForNewModel((SPModel*)res); }
__forceinline void SP::cAppModeEditorBase_s0058_9ce0::SetCurrentConfig(int cfg, int z0, int z1, int z2) { ResKeyFor579720 k = { z0, z1, z2 }; ((SP::AppBase*)this)->SP::AppBase::SetCurrentConfig(cfg, k); }

// @ 0x00589ce0
void SP::cAppModeEditorBase_s0058_9ce0::FUN_00589ce0(const wchar_t* path)
{
    if (M(uint8_t, 0x2b0) == 0) return;

    WStr s(path);
    // find the last '.' and keep only the extension: s.erase(0, pos + 1)
    const wchar_t* dEnd = gDelimiters;
    while (*dEnd) dEnd++;
    int n = ((char*)s.me - (char*)s.mb) >> 1;
    int pos = -1;
    if (n != 0) {
        int last = n - 1;
        const wchar_t* r = FindFirstOfRev(s.mb + last + 1, s.mb, gDelimiters, dEnd);
        if (r != s.mb) pos = (((char*)r - (char*)s.mb) - 2) >> 1;
    }
    s.Erase(0, pos + 1);

    if ((((char*)s.me - (char*)s.mb) & ~1) == 6) {
        // iterate the (type id -> config) map; node layout: +0x10 key
        char* anchor = (char*)this + 0x1b4;
        char* node = M(char*, 0x1b8);
        while (node != anchor) {
            uint typeId = *(uint*)(node + 0x10);
            if (typeId == 0) typeId = M(uint, 0x2a8);
            const wchar_t* ext = GetTypeExtension(typeId);
            const wchar_t* e = ext;
            while (*e) e++;
            int len = (e - ext);
            int cmpN = len < 3 ? len : 3;
            if (CompareI16(s.mb, ext, cmpN) == 0 && len == 3) {
                FileStream* fs = (FileStream*)operator new[](0x22c, "Editor", 0, 0, 0, 0);
                if (fs) fs = fs->Init(0);
                if (fs) fs->AddRef();
                fs->SetPath(path);
                if (fs->Open(1, 6, 1, 0)) {
                    RawResource* res = (RawResource*)operator new[](0xac, "Editor", 0, 0, 0, 0);
                    if (res) res = res->Init();
                    if (res) res->AddRef();
                    EditorResource* out = (EditorResource*)operator new[](0xe0, "Editor", 0, 0, 0, 0);
                    if (out) out = out->Init();
                    if (out) out->mRefCount++;
                    if (!ReadResourceFromStream(fs, res, -1) || !out->CopyFrom(res)) {
                        Key16 e1 = { 0x4000000, 0, 0, 0 };
                        Key16 e2 = { 0x4000000, 0, 0, 0 };
                        ShowError(e1, e2);
                    } else {
                        EditorResHeader* hdr = res ? res->Cast(0x3c609f8) : 0;
                        Key16 got;
                        hdr->ReadKey(&got, gNullKey, 0);
                        if (KeyEquals(got, gNullKey)) {
                            int cfg = RemapTypeId(hdr->mModelType);
                            if (cfg != ((int (__thiscall*)(void*))(*(void***)this)[0x44 / 4])(this))
                                SetCurrentConfig(cfg, 0, 0, 0);
                            uint genOut[3] = { 0, 0, 0 };
                            IDGen* gen = IDGenerator_0067de60();
                            uint64_t id = MapModeToId(M(uint, 0x2a8));
                            gen->Generate(genOut, (uint)(id >> 32), (uint)id);
                            out->mKey.inst = genOut[0];
                            out->mKey.type = genOut[1];
                            out->mKey.group = genOut[2];
                            ((SP::cAppModeEditorBase_s0058_6b00*)this)->PrepareAppForNewModel((SPModel*)out);
                            M(uint8_t, 0x4b0) = 1;
                            M(uint8_t, 0x4b1) = 0;
                            ((SP::cSPEditorUI_s005d_cd80*)M(void*, 0x78))->SelectCurrentTypeInGrid();
                            InitializeUndoList();
                            NameProvider_s0058_9ce0* np = (NameProvider_s0058_9ce0*)((char*)this + 0xc);
                            ((TokenTranslator_s005d_6090*)gEditorTokenTranslator)->SetOldModelName(np->GetA());
                            ResetEconomy();
                            fs->Close();
                        } else {
                            Out16 mask;
                            Out16* m = GetMask(&mask);
                            Key16 mk = { m->w[0], m->w[1], m->w[2], m->w[3] };
                            ShowError(mk, got);
                            fs->Close();
                        }
                    }
                    if (out) {
                        RcRelease_s0058_9ce0(out);
                    }
                    if (res) ((RawResource*)res)->Release();
                }
                fs->Release();
                break;
            }
            node = (char*)RBTreeIncrement(node);
        }
    }
}

// ---- items of slice s00589ce0 (LoadModelInternal helpers) begin
struct ModelHook_s0058a1e0 { void FUN_004ae0f0(); };   // 0x004AE0F0
struct PaintTheme_s0058a1e0 { __forceinline void ReadFromAsset(void* model) { ((::SP::cSPEditorPaintThemeRetail*)this)->ExtractFromModel((::SP::cSPEditorModel*)model); } };   // 0x004B2800
// ---- items of slice s00589ce0 (LoadModelInternal helpers) end

__forceinline void SP::cAppModeEditorBase_s0058_9ce0::FUN_0057bfb0() { ((SP::cAppModeEditorBase_s0057_bfb0*)this)->SP::cAppModeEditorBase_s0057_bfb0::RefreshBlockTray(); }

// @ 0x0058a1e0

void SP::cAppModeEditorBase_s0058_9ce0::LoadModelInternal(void* model)
{
    uint8_t saveable = 0;
    if (model) {
        FUN_00572220(model);
        PrepareAppForNewModel(model);
        ((EditorUIEx*)M(void*, 0x78))->FUN_005dd1d0();
        ModelMem* m = M(ModelMem*, 0x98);
        uint val = m->f58;
        uint* f = M(uint*, 0x334);
        uint* l = M(uint*, 0x338);
        uint* p = f;
        for (; p != l && *p != val; ++p) {}
        if (p == l && (size_t)(l - f) == 1) {
            if ((uintptr_t)l & 0x100) saveable = 1;
            else if ((uintptr_t)l & 0x200) saveable = 1;
            else saveable = 1;
            m->f58 = *f;
            M(uint8_t, 0x4b0) = 0;
        }
        if (M(uint8_t, 0x20e)) {
            float sz = ::SP::EditorUtils::CalculateModelSize((::SP::cSPEditorModel_s0048ca10*)M(void*, 0x98));
            RecordEvent4(0x1d6253c0, 0xdef22b96, sz, 0);
            if (M(uint8_t, 0x20e)) {
                int cnt = ::SP::EditorUtils::CountModelParts((::SP::cSPEditorModel_s0048ca10*)M(void*, 0x98));
                RecordEvent4(0x1d6253c0, 0x5ee38119, (float)cnt, 0);
            }
        }
        ((ModelHook_s0058a1e0*)M(void*, 0x98))->FUN_004ae0f0();
        ResetEconomy();
        char* ld = M(char*, 0x1cc);
        if (ld && ld[0x64]) FUN_0057bfb0();
        InitializeUndoList();
        if (M(void*, 0x2a0)) ((PaintTheme_s0058a1e0*)M(void*, 0x2a0))->ReadFromAsset(M(void*, 0x98));
    }
    if (((PropList_s0058_9ce0*)SP::sAppProperties)->GetDescription(0x677d3ea)) {
        ModelMem* m = M(ModelMem*, 0x98);
        if (m->f58 == 0xdfad9f51 && M(uint, 0x2a8) == 0x2b978c46) {
            m->f58 = 0x9ea3031a;
            saveable = 1;
        }
    }
    M(uint8_t, 0x4b3) = saveable;
    ((EditorUIEx*)M(void*, 0x78))->UpdateUIBasedOnModelSaveability();
}


// @ 0x0058a350
void SP::cAppModeEditorBase_s0058_9ce0::LoadModel(int mode, int a, int b)
{
    M(uint, 0x1a8) = 1;
    switch (mode) {
    case 0:
        M(uint, 0x1a4) = 1;
        FUN_005802f0(b, a);
        break;
    case 1:
        if (M(uint8_t, 0x4b5)) {
            AuthMgr* auth = GetAuthManager();
            if (!auth->IsX()) {
                void* key = (char*)M(void*, 0x98) + 0xc;
                if (FUN_00552300(key) == 1) {
                    if (!GetCreatorType(key)) ((SP::cAppModeEditorBase_s0057_18f0*)this)->PostDone(key);
                }
            }
        }
        M(uint, 0x1a4) = 0;
        ((cEditorBase*)this)->UpdateBaker();
        break;
    case 2:
        M(uint, 0x1a4) = 0;
        ((SP::cAppModeEditorBase_s0057_bfb0*)this)->CreateLaunchState();
        break;
    }

    if (((cPaletteUI_s005d_c450*)M(void*, 0x78))->IsActive()) {
        ((SP::cSPEditorUI_s005d_cd80*)M(void*, 0x78))->SetInputBlocked(0);
        ((EditorUI*)M(void*, 0x78))->EnableBasicEditorButtons(0, 1);
    }
    ((::cUIHints*)SP::UIHints())->SetEnabled(0, 1);
    if (M(int, 0x31c) == 2) ((SP::cAppModeEditorBase_s0058_6b00*)this)->SetMode(0, 1);
    ((SP::cAppModeEditorBase_s0057_3520*)this)->SetAsset(M(int, 0x19c));

    if (M(uint8_t, 0x191)) {
        IFace1* f1 = M(IFace1*, 0x20);
        IFace3* f3 = f1->GetCam()->GetCtl();
        if (f3) {
            CamController* cc = f3->Cast(0x29da727);
            if (cc) cc->SetCenterCameraOffset();
        }
    }
    if (M(uint8_t, 0x190)) ((EditorUIEx*)M(void*, 0x78))->Hide();
    M(uint, 0x198) = 0;

    if (M(uint, 0x194) && M(void*, 0x360)) {
        SP::cSPEditorSkinPart* skin = M(void*, 0x150) ? ((SP::cSPEditorSkinManager*)M(void*, 0x150))->GetSkinPart(SP::cSPEditorSkinManager::kSPSkinTorsoAndLimbs) : 0;
        if (skin && mode != 2) {
            if (M(uint, 0x364) == 0) {
                FUN_00582fe0(0, 0);
                if (M(uint, 0x364) == 0) { ((SP::cAppModeEditorBase_s0057_bfb0*)this)->ProcessPendingLaunch(); return; }
            }
            ((cAppModeEditorBase_s0057_d710*)this)->FUN_0057e340(1);
            IRefObj* old = M(IRefObj*, 0x380);
            if (old) {
                M(IRefObj*, 0x380) = 0;
                old->Release();
            }
            void* rawEv = operator new[](0x30, "Editor", 0, 0, 0, 0);
            AnimEventInfo_s0058_9ce0* ev = rawEv ? ((AnimEventInfo_s0058_9ce0*)rawEv)->Init() : 0;
            if (ev) ev->AddRef();
            ev->f0c = M(uint, 0x364);
            ev->f28 = M(uint, 0x194);
            ev->f18 = 0x248dca26;
            ev->f10 = 0;
            ev->f14 = M(void*, 0x98);
            ev->f1c = 0;
            ev->f20 = 0.0f;
            ev->f24 = 0;
            if (((SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)M(void*, 0x360))->HandleAnimatedEvent(ev)) M(uint, 0x198) = 1;
            ev->Release();
        }
    }
    ((SP::cAppModeEditorBase_s0057_bfb0*)this)->ProcessPendingLaunch();
}

__forceinline void SP::cAppModeEditorBase_s0058_9ce0::SetLocalState(LocalState* ls) { ((SP::cAppModeEditorBase_s0057_bfb0*)this)->SP::cAppModeEditorBase_s0057_bfb0::SetLocalState((SP::cAppModeEditorBase_s0057_bfb0::cSPEditorLocalState*)ls); }

// @ 0x0058a5a0
void SP::cAppModeEditorBase_s0058_9ce0::Undo(char postMsg, char isRedoFlag)
{
    if (M(int, 0x188) > 1) {
        ((char*)M(void*, 0x4d8))[0xb] = 1;
        int idx = FUN_00576140();
        if (idx < 6) {
            char* ld = M(char*, 0x1cc);
            if (ld && ld[0x6e]) {
                (*(char**)((char*)this + idx * 20 + 0x508))[0xb] = 1;
            }
        }
        M(int, 0x188)--;
        LocalState* ls = ((LocalState**)M(void*, 0x160))[M(int, 0x188) - 1];
        if (ls) ls->AddRef();

        {
        NameProvider_s0058_9ce0* np = (NameProvider_s0058_9ce0*)((char*)this + 0xc);
        WStr s1(np->GetA());
        WStr s2(np->GetB());
        WStr s3(np->GetC());
        UndoListVec* ul = (UndoListVec*)((char*)this + 0x174);
        uint8_t savedFlag = M(uint8_t, 0x4b4);
        UndoEntry* entry = ((UndoEntry**)M(void*, 0x174))[M(int, 0x188) - 1];
        if (entry) entry->AddRef();

        void* rawRes = operator new[](0xe0, "Editor", 0, 0, 0, 0);
        EditorResource* res = rawRes ? ((EditorResource*)rawRes)->Init() : 0;
        if (res) res->mRefCount++;
        res->CopyFrom(entry);
        ModelMem* mm = M(ModelMem*, 0x98);
        res->mKey = mm->key;
        ((SP::cAppModeEditorBase_s0058_6b00*)this)->PrepareAppForNewModel((SPModel*)res);

        np->SetA(s1.mb);
        np->SetB(s2.mb);
        np->SetC(s3.mb);
        M(uint8_t, 0x4b4) = savedFlag;
        ((SP::cAppModeEditorBase_s0057_bfb0*)this)->SetLocalState((SP::cAppModeEditorBase_s0057_bfb0::cSPEditorLocalState*)ls);

        UndoEntry* e2 = ul->mpBegin[M(int, 0x188) - 1];
        if (e2) e2->AddRef();
        Out16 tmp;
        uint mt = ((ModelObj*)M(void*, 0x98))->GetModelThing();
        Out16* r = SomeSetup(&tmp, e2, mt, 1);
        M(uint, 0x48) = r->w[0];
        M(uint, 0x4c) = r->w[1];
        M(uint, 0x50) = r->w[2];
        M(uint, 0x54) = r->w[3];
        ((EditorUI_s0058_9ce0*)M(void*, 0x78))->UpdateUIBasedOnModelSaveability();

        if (!SP::sAppProperties->BoolProp(0x55d7ca1)) {
            if (!FUN_004edf40(res->GetThing(), 0)) M(uint, 0x48) |= 0x10;
            else M(uint, 0x48) &= ~0x10u;
        }
        if (M(void*, 0x78)) ((EditorUI_s0058_9ce0*)M(void*, 0x78))->UpdateUIBasedOnModelSaveability();

        if (!isRedoFlag) {
            ul->Resize(M(int, 0x188));
            ((LocalStateVec*)((char*)this + 0x160))->Resize(M(int, 0x188));
            __assume(ul != 0);
        }
        if (postMsg) {
            void* rawEv = operator new[](0x30, "Editor", 0, 0, 0, 0);
            AnimEventInfo_s0058_9ce0* ev = rawEv ? ((AnimEventInfo_s0058_9ce0*)rawEv)->Init() : 0;
            if (ev) ev->AddRef();
            ev->MessagePost(0xb23938bc, 0, M(void*, 0x98), 0, 0, 0.0f, 0, -1, 1.0f);
            if (ev) ev->Release();
        }
        if (isRedoFlag && M(void*, 0x78)) ((EditorUI_s0058_9ce0*)M(void*, 0x78))->EnableRedoButton(true);
        if (e2) e2->Release();
        {
            RcSub* sub = (RcSub*)((char*)res + 4);
            int c = (*(volatile int*)&sub->cnt += -1);
            if (c == 0) {
                _ReadWriteBarrier();
                sub->cnt = 1;
                _ReadWriteBarrier();
                ((void(__thiscall*)(void*, int))sub->vt[0])(sub, 1);
            }
        }
        if (entry) entry->Release();
        }   // s3, s2, s1 destruct here
        if (ls) ls->Release();
    }
    if (M(void*, 0x78)) ((EditorUI_s0058_9ce0*)M(void*, 0x78))->EnableUndoButton(M(int, 0x188) != 1);
}

// @ 0x0058a950
void SP::cAppModeEditorBase_s0058_9ce0::Redo()
{
    int count = (M(int, 0x178) - M(int, 0x174)) >> 2;
    if (M(int, 0x188) < count) {
        int i = ++M(int, 0x188);
        LocalState* ls = ((LocalState**)M(void*, 0x160))[i - 1];
        if (ls) ls->AddRef();

        {
        NameProvider_s0058_9ce0* np = (NameProvider_s0058_9ce0*)((char*)this + 0xc);
        WStr s1(np->GetA());
        WStr s2(np->GetB());
        WStr s3(np->GetC());
        uint8_t savedFlag = M(uint8_t, 0x4b4);
        UndoEntry* entry = ((UndoEntry**)M(void*, 0x174))[M(int, 0x188) - 1];
        if (entry) entry->AddRef();

        void* rawRes = operator new[](0xe0, "Editor", 0, 0, 0, 0);
        EditorResource* res = rawRes ? ((EditorResource*)rawRes)->Init() : 0;
        if (res) res->mRefCount++;
        res->CopyFrom(entry);
        ModelMem* mm = M(ModelMem*, 0x98);
        res->mKey = mm->key;
        PrepareAppForNewModel(res);

        np->SetA(s1.mb);
        np->SetB(s2.mb);
        np->SetC(s3.mb);
        M(uint8_t, 0x4b4) = savedFlag;
        SetLocalState(ls);

        UndoEntry* e2 = ((UndoEntry**)M(void*, 0x174))[M(int, 0x188) - 1];
        if (e2) e2->AddRef();
        Out16 tmp;
        uint mt = ((ModelObj*)M(void*, 0x98))->GetModelThing();
        Out16* r = SomeSetup(&tmp, e2, mt, 1);
        M(uint, 0x48) = r->w[0];
        M(uint, 0x4c) = r->w[1];
        M(uint, 0x50) = r->w[2];
        M(uint, 0x54) = r->w[3];
        ((EditorUI_s0058_9ce0*)M(void*, 0x78))->UpdateUIBasedOnModelSaveability();
        if (M(void*, 0x78)) ((EditorUI_s0058_9ce0*)M(void*, 0x78))->EnableUndoButton(true);
        if (e2) e2->Release();
        RcRelease_s0058_9ce0(res);
        if (entry) entry->Release();
        }
        if (ls) ls->Release();
    }
    if (M(void*, 0x78)) {
        int cnt = (M(int, 0x178) - M(int, 0x174)) >> 2;
        ((EditorUI_s0058_9ce0*)M(void*, 0x78))->EnableRedoButton(M(int, 0x188) != cnt);
    }
}

// @ 0x0058ac10
bool SP::cAppModeEditorBase::OnKeyDown(unsigned int a, unsigned int b)
{ (void)a; (void)b; return 0; }

// @ 0x0058b650
bool SP::cAppModeEditorBase::OnMouseUp(unsigned int x, float y, float button, unsigned int flags)
{ (void)x; (void)y; (void)button; (void)flags; return 0; }

namespace SP { struct cSkinOwner; namespace EditorUtils {
void RefreshLimbSkins(cSPEditorBlock_s004a_5970*, bool);           // 0x004a6660
void RebuildLimbSkins(cSPEditorBlock_s004a_5970*, cSkinOwner*);    // 0x004a6640
} }
namespace n58ba60 {
struct cBlock {
    char     pad000[0xdc8];
    uint32_t mFlags;                       // +0xdc8
    __forceinline bool TestFlag(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};
struct cHandle {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int GetTypeId();               // +0x10
    cBlock* GetEditorBlock();              // 0x0047e6c0
};
typedef ::SP::cSPEditorBlock_s004a_5970 LimbBlock;
__forceinline cHandle* HandleOf(void* model)
{
    if (model) {
        ::IObjV** const owner = (::IObjV**)((char*)model + 0x64);
        if (*owner)
            return (cHandle*)::GetBoneForHandle(owner);
    }
    return 0;
}
}
struct cEditorMouseMove_58ba60 {
    uint32_t pad00[0x34 / 4];
    int m34;                               // +0x34
    bool mb38;                             // +0x38
    uint8_t pad39[3];
    uint32_t mFlags;                       // +0x3c
    uint32_t pad40[(0x68 - 0x40) / 4];
    float m68;                             // +0x68
    uint32_t pad6c[(0x98 - 0x6c) / 4];
    ::SP::cSPEditorModel* mpModel;         // +0x98
    uint32_t pad9c[(0xcc - 0x9c) / 4];
    n58ba60::cBlock* mpBlock;             // +0xcc
    uint32_t padd0[(0xe4 - 0xd0) / 4];
    n58ba60::cHandle* mpHandle;            // +0xe4
    bool mbE8;                             // +0xe8
    uint8_t padE9[3];
    uint32_t padEC[(0x148 - 0xec) / 4];
    int m148;                              // +0x148
    void* mp14c;                           // +0x14c
    void* mpFactory;                       // +0x150
    uint32_t pad154[(0x2b0 - 0x154) / 4];
    uint8_t pad2b0[2];
    bool mb2b2;                            // +0x2b2
    uint8_t pad2b3[(0x2f1 - 0x2b3)];
    bool mb2f1;                            // +0x2f1
    uint8_t pad2f2[(0x31c - 0x2f2)];
    int mEditorMode;                       // +0x31c
    uint32_t pad320[(0x384 - 0x320) / 4];
    uint8_t pad384;
    bool mb385;                            // +0x385
    uint8_t pad386[(0x39c - 0x386)];
    cBoolVec* mBoolVec;           // +0x39c
    uint32_t pad39c[(0x3c4 - 0x39c - 4) / 4];
    ::SP::cSPPaletteUI_s005c_a070* mpPalette;          // +0x3c4
    uint32_t pad3c8[(0x470 - 0x3c8) / 4];
    uint8_t pad470[2];
    bool mb472;                            // +0x472
    uint8_t pad473;
    float m474;                            // +0x474
    float m478;                            // +0x478
    float m47c;                            // +0x47c
    float m480;                            // +0x480
    float m484;                            // +0x484
    float m488;                            // +0x488
    uint32_t pad48c[(0x4d4 - 0x48c) / 4];
    bool mb4d4;                            // +0x4d4

    EditorPickResult Pick(float x, float y, bool blocksOnly) { return ((::SP::cAppModeEditorBase_s0057_af00*)this)->Pick(x, y, blocksOnly); }
    __forceinline void PaintSkin() { ((::SP::cAppModeEditorBase_s0058_5d40*)this)->FUN_00586960(); }
    __forceinline bool IsMousedOverModel(float x, float y) { return ((::SP::cAppModeEditorBase_s0057_3520*)this)->IsMousedOverModel(x, y); }
    __forceinline void ShowCursor() { ((::SP::cAppModeEditorBase_s0057_7130*)this)->::SP::cAppModeEditorBase_s0057_7130::SomeLoader(); }
    __forceinline void UpdateHint() { ((::SP::cAppModeEditorBase_s0057_3520*)this)->UpdateHint(); }
    __forceinline void StopFade() { ((::SP::cAppModeEditorBase_s0057_18f0*)this)->StopFade(); }
    __forceinline void SetRolloverHandle(void* handle, int mode) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetRolloverHandle((::SP::cSPEditorHandle_s0057_3520*)handle, mode); }
    __forceinline void SetActiveBlock(void* block, int region) { ((::SP::cAppModeEditorBase_s0057_3520*)this)->SetActiveBlock((::SP::cEditorBlock*)block, region); }
};

// @ 0x0058ba60
// Follows the mouse over the model: which block or handle is under it, and what that lights up.
bool SP::cAppModeEditorBase::OnMouseMoveUpdate(float x, float y, unsigned int, unsigned int elapsed)
{
    using namespace n58ba60;
    cEditorMouseMove_58ba60* const self = (cEditorMouseMove_58ba60*)this;
    bool pickedSkin = false;
    if (self->mb472) {
        self->m474 += (float)elapsed * 0.001f;
        bool paint = self->m474 >= self->m478;
        if (!paint) {
            const float dx = x - self->m480;
            const float dy = y - self->m484;
            paint = InlineSqrt(dx * dx + dy * dy) > self->m47c;
        }
        if (paint)
            self->PaintSkin();
    }
    if (!self->mb38)
        return true;

    self->mb38 = false;
    if (self->mb385 && self->mEditorMode == 0) {
        if (!self->mb4d4) {
            if (self->IsMousedOverModel(x, y)) {
                self->m68 = 0.0f;
                self->ShowCursor();
                self->UpdateHint();
            }
        } else {
            const float dx = x - self->m480;
            const float dy = y - self->m484;
            if (dx * dx + dy * dy > self->m488 * self->m488)
                self->StopFade();
        }
    }

    if (!self->mb472) {
        switch (self->mEditorMode) {
        case 1: {
            if (self->mb2f1)
                return true;
            ((cBoolVec*)&self->mBoolVec)->EraseAll();
            int i = 0;
            const int count = self->mpModel->GetBlockCount();
            for (; i < count; ++i)
                ((::SP::cSPEditorBlock_s0043_a460*)self->mpModel->GetBlock(i))->F830(0);
            const EditorPickResult pick = self->Pick(x, y, true);
            self->mFlags &= ~1u;
            if (!self->mpPalette || !self->mpPalette->::SP::cSPPaletteUI_s005c_a070::IsPaintByNumber())
                return true;
            ++self->mFlags;
            if (pick.mpBlock && !((const cBlock*)pick.mpBlock)->TestFlag(3)) {
                self->SetActiveBlock(pick.mpBlock, pick.mHitIndex);
                if (self->mpBlock) {
                    ((cAppModeEditorBase_5820a0*)self)->FUN_005820a0();
                    return true;
                }
            }
            self->SetActiveBlock(0, -1);
            return true;
        }
        case 0:
            if (self->m148 == 0 && self->m34 == 0) {
                cHandle* const handle = self->mpHandle;
                cBlock* before = self->mpBlock;
                if (handle && !before && handle->GetTypeId() == 0x50e8e23)
                    before = handle->GetEditorBlock();
                if (before && before->TestFlag(1))
                    before = 0;

                const EditorPickResult pick = self->Pick(x, y, false);
                pickedSkin = pick.mbSkin;
                cHandle* const bone = HandleOf(pick.mpModel);
                self->SetRolloverHandle(bone, 1);
                void* const hit = pick.mpBlock;
                if (!self->mpHandle)
                    self->SetActiveBlock(hit, -1);
                if (hit || pick.mpModel)
                    self->m68 = 0.0f;

                cBlock* after = self->mpBlock;
                if (bone && bone->GetTypeId() == 0x50e8e23)
                    after = bone->GetEditorBlock();
                if (!::SP::EditorUtils::AreInSameLimb((LimbBlock*)after, (LimbBlock*)before) && before != after) {
                    if (before && ::SP::EditorUtils::IsLimbConnected((LimbBlock*)before))
                        ::SP::EditorUtils::RefreshLimbSkins((LimbBlock*)before, false);
                    if (after && ::SP::EditorUtils::IsLimbConnected((LimbBlock*)after))
                        ::SP::EditorUtils::RebuildLimbSkins((LimbBlock*)after, (::SP::cSkinOwner*)self->mpFactory);
                }
            }
            break;
        }
    }

    if (self->mp14c) {
        const cBlock* const block = self->mpBlock;
        const bool plain = block && !block->TestFlag(7);
        const bool skinned = block && block->TestFlag(7);
        bool light = false;
        if (self->mb2b2 && self->m148 == 0 && !plain && (skinned || pickedSkin))
            light = true;
        if (light != self->mbE8)
            self->mbE8 = light;
    }
    return true;
}


// @ 0x0058be50
namespace SP {
void cAppModeEditorBase_s0058_be50::HandleSimulationUpdate(float delta1, float delta2)
{
    if (!mIsActive)
        return;

    if (mIdleStopwatch.IsRunning()) {
        int idleTimeout = 2000;
        PropertyListPtr propList;
        if (((cIPropertyManager_s0058_be50*)SP::PropertyManager())->GetPropertyList(0xb55619c2, 0x851d4139, propList))
            TryGetUIntProperty(propList, 0x091756c5, &idleTimeout);
        if (((EA::Stopwatch*)&mIdleStopwatch)->GetElapsedTime() > idleTimeout) {
            ((SP::LaunchModeOps*)this)->ExitEditorUI();
            mpEditorUI->UpdateIdleTimeout();
        }
    }

    if (mbStopDeleteEffects) {
        if (mpMainModelWorld && mpMainModelWorld->GetPendingLoadCount() > 0)
            return;
        AutoRefCount_s0058_be50<cSPEditorEffect> effect(EditorEffects()->Get(0xb8deeb8b));
        if (effect)
            effect->Stop(false);
        AutoRefCount_s0058_be50<cSPEditorEffect> deleteEffect(EditorEffects()->Get(mDeleteEffectID));
        if (deleteEffect)
            deleteEffect->Stop(false);
        mbStopDeleteEffects = false;
    }

    float deltaMS = delta2 * 1000.0f;
    int deltaTime = SseRoundToInt(delta2 * 1000.0f);

    cSPEditorSkinManager_s0058_be50::cSkin* skin;
    if (!(mpAnimCreatureManager && mpSkinManager && (skin = mpSkinManager->GetSkin(1)) != 0)) {
        bool balanced = mpEditorModel->IsAnyBlockPlaying();
        if (balanced != mbModelBalanced) {
            mbModelBalanced = balanced;
            if (!balanced)
                StopFade();
        }
    }

    if (mpDeleteValueRollover && mpDeleteValueRollover->IsVisible()) {
        mDeleteValueFadeTime -= delta2;
        if (mDeleteValueFadeTime <= 0.0f)
            mpDeleteValueRollover->Hide();
    }

    if (mpActiveManipulator)
        mpActiveManipulator->Update(deltaMS);

    mbShowCloningRollover = false;
    if (!mpActiveManipulator && (mMouseState & 4) && mMode == kModeBuild)
        mbShowCloningRollover = true;
    if (mpCloningRollover) {
        if (!mbShowCloningRollover && mpCloningRollover->IsVisible()) {
            mpCloningRollover->Hide();
        } else if (mbShowCloningRollover) {
            cSPEditorBlock_s0044_8380* block = GetCloningBlock();
            if (block) {
                int value = GetBlockSellValue(block, 2);
                if (!mpCloningRollover->IsVisible() || value != mpCloningRollover->mValue) {
                    bool canAfford = mpEditorLimits->CanAfford(block);
                    cString_s0058_be50 text(0x496bfb26, 1, L"Copy For ");
                    ((SP::cSPEditorSellBackRollover*)mpCloningRollover.operator->())->Show(((SP::cString*)&text)->c_str(), value, canAfford);
                    ((::cSPUICursorManager*)SP::CursorManager())->SetCursorAttachment((::cISPUICursorAttachment*)(
                        mpCloningRollover ? mpCloningRollover->mCursorAttachment : 0));
                }
            }
        }
    }

    mbShowAsymmetryRollover = false;
    if (!mpActiveManipulator && (mModifierFlags & 0x200) && mMode == kModeBuild)
        mbShowAsymmetryRollover = true;
    if (mpAsymmetryRollover) {
        if (!mbShowAsymmetryRollover && mpAsymmetryRollover->IsVisible()) {
            mpAsymmetryRollover->Hide();
        } else if (mbShowAsymmetryRollover) {
            cSPEditorBlock_s0044_8380* block = GetCloningBlock();
            if (block) {
                if (!mpAsymmetryRollover->IsVisible()) {
                    cString_s0058_be50 text(0x496bfb26, 8, L"Make Asymmetric");
                    mpAsymmetryRollover->Show(L"Make Asymmetric");
                    ((::cSPUICursorManager*)SP::CursorManager())->SetCursorAttachment((::cISPUICursorAttachment*)(
                        mpAsymmetryRollover ? mpAsymmetryRollover->mCursorAttachment : 0));
                }
            } else {
                mpAsymmetryRollover->Hide();
            }
        }
    }

    if (mpPhysicsWorld)
        mpPhysicsWorld->UpdatePhysics(deltaTime);

    if (mpActiveHandle && mbPreviewDeformHandle) {
        cSPEditorHandleDeform_s0058_be50* deform = object_cast<cSPEditorHandleDeform_s0058_be50>(mpActiveHandle);
        if (deform && deform->GetEditorBlock()) {
            cSPEditorBlock_s0044_8380* block = deform->GetEditorBlock();
            block->UpdateHandlePreviewDeform(delta2, block->GetIndexForHandle(deform));
        }
    }

    if (mpSelectedPart)
        mpSelectedPart->UpdateEffectsMask();

    uint32_t sellMode = 0;
    GetPropertyAsKeyInstance(mpPropList, 0xd3a86352, &sellMode);
    if (sellMode) {
        bool sellable = false;
        for (uint32_t i = 0; i < mpEditorModel->GetBlockCount(); i++) {
            cSPEditorBlock_s0044_8380* block = mpEditorModel->GetBlock(i);
            if (block->HasAttribute(kAttrHasSellValue) && block->HasAttribute(kAttrSellable)) {
                sellable = true;
                break;
            }
        }
        if (!sellable) {
            if (mpSellBackRollover->IsVisible())
                mpSellBackRollover->Hide();
        } else if (!mpSellBackRollover->IsVisible()) {
            int value = 0;
            if (mpMovingPart)
                value = GetBlockSellValue(mpMovingPart, 1);
            cString_s0058_be50 text(0x496bfb26, 2, L"Sell For ");
            ((SP::cSPEditorSellBackRollover*)mpSellBackRollover.operator->())->Show(((SP::cString*)&text)->c_str(), value, true);
            ((::cSPUICursorManager*)SP::CursorManager())->SetCursorAttachment((::cISPUICursorAttachment*)(
                mpSellBackRollover ? mpSellBackRollover->mCursorAttachment : 0));
        }
    }

    cSPEditorBlock_s0044_8380* movingPart = mpMovingPart;
    if (movingPart && EditorEffects()->GetForBlock(movingPart)) {
        cSPEditorEffect* effect = EditorEffects()->GetForBlock(movingPart);
        if (!effect->IsRunning()) {
            EditorEffects()->Destroy(movingPart);
        } else {
            cSPTransform_s0058_be50 transform;
            effect->GetTransform(&transform);
            transform.SetTranslation(mpMovingPart->GetBBox(0, false, false).GetCenter());
            effect->SetTransform(&transform);
        }
    }

    if (mpVerbIconTray)
        mpVerbIconTray->Update(deltaTime);
    if (mpComplexityMeter) {
        mpComplexityMeter->SetComplexityMeterPercentage(UpdateCurrentComplexityPercent());
        mpComplexityMeter->Update(deltaTime);
    }
    if (mpPaintPaletteUI) {
        cSpeciesProfile_s0058_be50::cInit init;
        cSpeciesProfile_s0058_be50 profile(init, 0);
        void* resource;
        if (GetSkin()->mpResource && profile.Update(resource = GetSkin()->mpResource)) {
            int region = mCurrentBlockRegion;
            mpPaintPaletteUI->Update(deltaTime, &profile, region);
        } else {
            mpPaintPaletteUI->Update(deltaTime, 0, 0);
        }
    }
    if (mpBudget)
        mpBudget->Update(deltaTime);
    if (mpPartsPaletteUI)
        mpPartsPaletteUI->UpdateCategories(deltaTime);
    if (mpPaintCategoriesUI)
        mpPaintCategoriesUI->UpdateCategories(deltaTime);
    if (mpEditorUI)
        ((::EditorUI*)mpEditorUI.operator->())->Update(deltaTime);

    if (mMode == kModeBuild && mbUseSpine && mpSpine) {
        ((SP::cSPEditorSpine*)mpSpine.operator->())->Update((unsigned int)deltaTime, (SP::cSPEditorModel*)mpEditorModel.operator->());
        UpdateSpineVertebra(deltaTime);
    }
    if (mpEditorModel)
        mpEditorModel->Update(deltaTime);
    if (mbDrawSpineDebug && mpSpine)
        mpSpine->DrawPathDebug();

    if (mpSkinManager) {
        if (mMode == kModeBuild)
            mpSkinManager->Update(mpActivePart, false, mTorsoUIState);
        else
            mpSkinManager->UpdatePaintedSkin();
    }

    if (mpAnimEvent) {
        HandleAnimatedEvent(mpAnimEvent);
        mpAnimEvent = 0;
    }

    switch (mMode) {
    case kModeBuild: {
        switch (GetEditorID()) {
        case (int)0xe46c381e: case (int)0x9adf00a9: case (int)0xa56567f7: case (int)0xb7af8ff8: case 0x156276d1:
        case (int)0xfd4902bd: case 0x290adace: case 0x247e2615: case 0x281f5960: case 0x312e9d6a:
        case 0x465c50ba: case 0x37e82da1: case 0x5bf8f774:
        {
            cSPEditorSkinManager_s0058_be50::cSkin* skin;
            if (!(sTestSystem && sTestSystem->IsTestingInProgress()) && (skin = GetSkin()) != 0 &&
                mpVerbIconTray) {
                void* resource = skin->mpResource;
                EditorUtils::BuildAndDispatch3(resource, mpVerbIconTray, mCurrentBlockRegion, -1.0f);
            }
            break;
        }
        case 0x1d2ec0a0: case 0x1d2ec0a4: case 0x1d2ec0a5: case 0x1d2ec0a6: case 0x1d2ec0a7:
        case (int)0xef18a560: case 0x3615a30b:
            if (mpVerbIconTray)
                EditorUtils::BuildDispatch6bc0(mpEditorModel, mpVerbIconTray);
            break;
        case (int)0x8f963dcb: case (int)0x99f87089: case (int)0x9ad7d4aa: case (int)0xc0b74287: case (int)0xf670aa43:
        case 0x1a4e0708: case 0x1f2a25b6: case 0x2a5147a9: case 0x441cd3e6: case 0x449c040f:
        case 0x7d433fad:
            if (mpVerbIconTray) {
                AbilityValueList abilities;
                EditorUtils::ComputeVehicleAbilityValues(mpEditorModel, &abilities);
                VerbIconList icons;
                void* resource = mpEditorModel->mpResource;
                EditorUtils::BuildVerbIcons(&abilities, &icons, resource);
                mpVerbIconTray->SetIcons(&icons);
                int count = abilities.size();
                for (int i = 0; i < count; i++) {
                    if (abilities.mpBegin[i].mValue != kInvalidAbilityValue) {
                        RecordEvent4(0x1d6253c0, 0x766d2f71, (float)i, 0);
                        RecordEvent4(0x1d6253c0, 0x447e8ae5, abilities.mpBegin[i].mValue, 0);
                    }
                }
            }
            break;
        default:
            if (mpVerbIconTray) {
                VerbIconList icons;
                void* resource = mpEditorModel->mpResource;
                EditorUtils::FillRefVec18(&icons, resource);
                mpVerbIconTray->SetIcons(&icons);
            }
            break;
        }

        IWindow_s0058_be50* trayWindow = mpEditorUI->FindWindowByID(0x0630c829);
        if (trayWindow) {
            if (mpVerbIconTray && mpVerbIconTray->GetTrayCount() > 0) {
                const float* src = trayWindow->GetArea();
                cRectArea area(src);
                float height = mpVerbIconTray->GetTotalHeight();
                area.bottom = area.top + height + 45.0f;
                trayWindow->SetArea(&area.left);
            } else {
                trayWindow->SetFlag(1, false);
            }
            IWindow_s0058_be50* anchor = mpEditorUI->FindWindowByID(0x0760a5d8);
            if (anchor)
                SPUIHelpers::AnchorWindowToWindow_00807340(trayWindow, anchor, 0x84, 0);
        }
        break;
    }
    case kModePlay:
        UpdateBabyCreatures(deltaTime);
        ((SP::cSPPlayMode*)mpPlayMode.operator->())->Update(deltaTime);
        break;
    }

    if (mpVerbIconTray) {
        for (int i = 0, trayCount = mpVerbIconTray->GetTrayCount(); i < trayCount; i++) {
            if (mpVerbIconTray->GetTray(i)->GetSoundKey() > 0)
                RecordEvent4(0x1d6253c0, mpVerbIconTray->GetTray(i)->GetSoundKey(),
                                             mpVerbIconTray->GetTray(i)->GetTotal(), 0);
        }
    }

    cEditorTactilityManager* tactility = EditorTactilityManager();
    if (tactility)
        tactility->Update(deltaTime);

    cCameraManager_s0058_be50* cameraManager = mpGameModeOwner->GetGameModeManager()->GetCameraManager();
    if (cameraManager) {
        cEditorCameraController* camera = cameraManager->GetCamera(0x029da727);
        if (camera) {
            if (mMode == kModePlay) {
                Vector3 position;
                if (mpAnimCreatureManager->GetCreaturePosition(mAnimatingCreatureID, &position))
                    camera->SetCameraOffsetPosition(position, false);
            } else {
                camera->SetCameraOffsetPosition(kVector3Zero, true);
                if (((cDirectPropertyList_s0058_be50*)SP::sAppProperties)->GetDirectBool(0x31) && !mpActiveManipulator)
                    camera->UpdateAutoZoom(mpEditorModel, deltaTime);
            }
        }
    }

    if (mpAnimCreatureManager) {
        UpdateAnimatedCreature();
        if (mIsRecordingGIF) {
            uint32_t frameRate = ((cDirectPropertyList_s0058_be50*)SP::sAppProperties)->GetIntProperty(0x05893ee8);
            uint32_t frameTime = ((cDirectPropertyList_s0058_be50*)SP::sAppProperties)->GetIntProperty(0x05893ef5);
            mpAnimCreatureManager->Update(frameTime * 1000 / (frameRate * frameRate));
            if (mbCountGIFFrames)
                mGIFFrameCount++;
        } else {
            mpAnimCreatureManager->Update(deltaTime);
        }
    }

    UpdateIdleAnimations(mMouseX, mMouseY, deltaTime);
    OnMouseMoveUpdate(mMouseX, mMouseY, mMouseState, deltaTime);
    UIHints()->Update();
    if (AchievementNotifier())
        AchievementNotifier()->Update();

    if (mpEditorRequest && ((cDirectPropertyList_s0058_be50*)SP::sAppProperties)->GetBoolProperty(0x05949bf1)) {
        if (mTutorialShown.IsEnd(mTutorialShown.find(mTutorialKey))) {
            mTutorialShown[mTutorialKey] = true;
            ShowTutorial();
        }
    }

    if (mSaveInProgress != kSaveStateNone && mSaveInProgress != kSaveStateDone) {
        ContinueSaveInProgress();
        if (mSaveInProgress == kSaveStateDone) {
            HandleRequestedPostSaveAction();
            mPostSaveAction = 0;
        }
    }

    if (mTransitionMode == kTransitionWaiting) {
        if (mTransitionState == kTransitionWaiting &&
            !mpAnimCreatureManager->IsAnimationPlaying(mAnimatingCreatureID, mTransitionAnimationID))
            mTransitionState = kTransitionDone;
        SendAppSwitchMessage();
    }

    UpdateModelSounds(deltaTime);

    if (mpShadowWorld && mpShadowWorld->GetType() == 0x05e51c99) {
        if (mMode == kModePlay) {
            Vector3 position;
            if (mpAnimCreatureManager->GetCreaturePosition(mAnimatingCreatureID, &position))
                mpShadowWorld->SetCentreOfInterest(&position, &kShadowDirection);
        } else {
            mpShadowWorld->SetCentreOfInterest(&kVector3Zero, &kShadowDirection);
        }
        Vector3 cameraPosition;
        ((const SP::cViewer*)App_s0058_be50()->GetRenderer()->GetMainViewer())->GetCameraLocationInfo((cSPVector3*)&cameraPosition, 0, 0, 0);
        mpShadowWorld->SetEffectiveViewer(&cameraPosition);
        Vector3 direction = kShadowDirection;
        GetPropertyAsVector3(mpLightingWorld->GetPropertyList(), 0x0100eab8, &direction);
        mpShadowWorld->SetDirection(&direction);
        mpShadowWorld->Update();
    }

    SetCursorBasedOnModeModifiers();
}
}  // namespace SP


// @ 0x0058cee0
bool SP::cAppModeEditorBase_s0058_cee0::LoadModel(const EA::ResourceMan::Key& key, n58cee0::ValidityBits validationLevel,
                                                  bool bRecordAsParent)
{
    EA::AutoRefCount<n58cee0::cLoadedModel> pModel;
    n58cee0::ModelValidity modelValidity;
    if (n58cee0::LoadEditorModel(key, &pModel, &modelValidity)) {
        if (n58cee0::IsValid(modelValidity, validationLevel)) {
            mbLoadFlagB1 = false;
            mbLoadFlagB2 = true;
            mbLoaded = n58cee0::GetCreatorType(key) == 1;
            LoadModelInternal(pModel);
            if (bRecordAsParent) {
                if (mbKeepModelKey)
                    mParentModelKey = key;
                else
                    mParentModelKey = EA::ResourceMan::Key(0, 0, 0);
                mModelStartTime = ((n58cee0::cSPUIMainWin*)n58cee0::WindowManager()->GetMainWindow())->NonIdleSeconds();
            }
            GetCameraContext()->RefreshTerrainBinding();
            ((Cam*)GetCameraContext())->UpdatePitch();
            RefreshEditor();
            return true;
        } else {
            modelValidity = n58cee0::ModelValidity();
            modelValidity.set(26);
            ExplainBadLoad(modelValidity, n58cee0::ModelValidity().set(26));
            return false;
        }
    } else {
        modelValidity = n58cee0::ModelValidity();
        modelValidity.set(26);
        ExplainBadLoad(modelValidity, n58cee0::ModelValidity().set(26));
    }
    return false;
}

// @ 0x0058d1c0
void SP::cAppModeEditorBase_s0058_cee0::NewModel(bool randomBackground)
{
    struct R4 : n58cee0::ValidityBits { R4(unsigned a, unsigned b, unsigned c, unsigned e) { d[0] = a; d[1] = b; d[2] = c; d[3] = e; } };
    struct K3 { unsigned a, b, c; K3(unsigned x, unsigned y, unsigned z) : a(x), b(y), c(z) {} };
    GetCameraContext()->RefreshTerrainBinding();
    ((Cam*)GetCameraContext())->UpdatePitch();
    ResetEconomy();

    if (mpPropList != 0 && mpPropList->HasProperty(0x503d2f60)) {
        union { n58cee0::Key16 key; n58cee0::Bits128 mask; } tmp;
        typedef bool (SP::cAppModeEditorBase_s0058_cee0::*LM)(const EA::ResourceMan::Key&, n58cee0::ValidityBits, bool);
        const LM lm = &SP::cAppModeEditorBase_s0058_cee0::LoadModel;
        if (randomBackground == 0)
            (this->*lm)(*(const EA::ResourceMan::Key*)GetNextBackground(&tmp.key), R4(0, 0, 0, 0), false);
        else
            (this->*lm)(*(const EA::ResourceMan::Key*)GetRandomBackground(&tmp.key), R4(0, 0, 0, 0), false);
        mbLoadFlagB1 = 1;
        void* skin = mSkinManager != 0 ? mSkinManager->FUN_004c49e0(1) : 0;
        if (skin != 0 &&
            (n58cee0::g_pPendingDownloads == 0 ||
             n58cee0::g_pPendingDownloads->mQueue.mpNext == &n58cee0::g_pPendingDownloads->mQueue))
            n58cee0::ApplySkinPaintThemeToModel(mpEditorModel, mField3c0);
        ((SP::cAppModeEditorBase_s0058_5d40*)this)->InitializeUndoList();
        n58cee0::cSPEditorModel* em = mpEditorModel;
        void* fld = mField178[-1];
        void* eo = em->GetEditorObject();
        mPartMask = *BuildPartMask(&tmp.mask, fld, eo, 1);
        ((SP::cSPEditorUI_s005d_cd80*)mpEditorUI)->UpdateUIBasedOnModelSaveability();
    }
    else {
        mbLoadFlagB1 = 1;
        ((SP::cAppModeEditorBase_s0058_6b00*)this)->PrepareAppForNewModel(0);
        ((SP::cAppModeEditorBase_s0058_5d40*)this)->InitializeUndoList();
        if (mpPaintThemeHolder != 0) {
            uint32_t propertyID = mpPaintThemeHolder->mPaintThemeID;
            if (propertyID != 0)
                ((SP::cSPEditorPaintThemeRetail*)mpPaintTheme)->ReadFromProp(propertyID);
        }
    }

    mbLoaded = 0;
    RefreshAfterLoad();
    mbLoadFlagB3 = 0;
    mbLoadFlagB4 = 0;
    ((SP::cSPEditorUI_s005d_cd80*)mpEditorUI)->UpdateUIBasedOnModelSaveability();
    *(K3*)&mParentModelKey = K3(0, 0, 0);
    mModelStartTime = ((n58cee0::cSPUIMainWin*)n58cee0::WindowManager()->GetMainWindow())->NonIdleSeconds();

    if (mbReportStats) {
        float size = n58cee0::CalculateModelSize(Field<void>(this, 0x98));
        RecordEvent4(0x1d6253c0, 0xdef22b96, size, 0);
        if (mbReportStats) {
            int parts = n58cee0::CountModelParts(Field<void>(this, 0x98));
            RecordEvent4(0x1d6253c0, 0x5ee38119, (float)parts, 0);
        }
    }
}

// @ 0x0058d430
void cEditorCheat::Execute(EA::ArgScript::cArguments_s0058_d430* args)
{
    AutoRefCount_s0058_d430<cEditorCheat> self(this);
    int count;
    const char** argv = args->MainArguments(count, 0, 0x7fffffff);

    if (count == 2 && !_stricmp(argv[0], "load")) {
        ResourceKey key;
        key.instanceID = 0;
        key.typeID = 0;
        key.groupID = 0;
        if (!SPKeyFromName(&key, argv[1], mEditorApp->mModelType, 0xffffffff)) {
            EA::ArgScript::Output(mParser, "unable to get resource key from filename\n");
            return;
        }
        FixupModelKey(key);
        AutoRefCount_s0058_d430<IResource> res;
        cEditorModelResource* model;
        if (!GetManager_s0058_d430()->GetResource(&key, res.AsPointer(), 0, 0, 0, 0) || !res ||
            !(model = (cEditorModelResource*)res->Cast(0x3c609f8))) {
            EA::ArgScript::Output(mParser, "unable to load model resource\n");
        } else {
            uint32_t config = GetConfigFromModelType(model->mModelType);
            if (mEditorApp->GetEditorConfig() != config) {
                EA::ArgScript::Output(mParser, "switching editor config...\n");
                MessageBasicRC5 msg(0);
                msg.mData[0] = config;
                mEditorApp->mMessageListener.HandleMessage(0x22d308b, &msg);
            }
            string8 name;
            SPNameFromKey(&key, &name, 0);
            EA::ArgScript::Output(mParser, "loading model '%s'\n", name.c_str());
            mEditorApp->LoadModel(key, kDefaultLoadParams, 0);
        }
    } else if (count >= 1 && count <= 2 && !_stricmp(argv[0], "timing")) {
        if (count == 1)
            sTimingEnabled = !sTimingEnabled;
        else if (count == 2 && !_stricmp(argv[1], "on"))
            sTimingEnabled = true;
        else if (count == 2 && !_stricmp(argv[1], "off"))
            sTimingEnabled = false;
        EA::ArgScript::Output(mParser, sTimingEnabled ? "Timing: ON\n" : "Timing: OFF\n");
    } else if (count == 1 && !_stricmp(argv[0], "zcorp")) {
        EA::ArgScript::Output(mParser, "ZCorp Score: %d\n", mEditorApp->ScoreCreatureForZCorp());
    } else if (count == 2 && !_stricmp(argv[0], "rename")) {
        mEditorApp->GetModel()->SetName(ConvertToString16_s0058_d430(argv[1], -1).c_str());
        EA::ArgScript::Output(mParser, "model renamed to '%s'\n", argv[1]);
    } else if (count >= 1 && count <= 2 && !_stricmp(argv[0], "save")) {
        ResourceKey key;
        key.instanceID = 0;
        key.typeID = 0;
        key.groupID = 0;
        if (count > 1)
            SPKeyFromName(&key, argv[1], 0, 0);
        else
            key.instanceID = CreationIDFromModel(mEditorApp->GetModel()->GetCreationID());
        key.typeID = mEditorApp->mModelType;
        key.groupID = GetModelGroup(key.typeID);
        mEditorApp->SaveModel(&key, 0);
    } else if (count >= 1 && count <= 2 && !_stricmp(argv[0], "savebinary")) {
        ResourceKey key;
        key.instanceID = 0;
        key.typeID = 0;
        key.groupID = 0;
        if (count > 1)
            SPKeyFromName(&key, argv[1], 0, 0);
        else
            key.instanceID = CreationIDFromModel(mEditorApp->GetModel()->GetCreationID());
        key.typeID = mEditorApp->mModelType;
        key.groupID = GetModelGroup(key.typeID);
        ModelResourceRef ref(new("Editor", 0, 0, 0, 0) cSPEditorModelResource());
        cSPEditorModelResource* res = ref.mpObject;
        mEditorApp->GetModel()->SaveResource(res);
        res->mKey = key;
        key.typeID = 0x1a99b06b;
        GetManager_s0058_d430()->WriteResource((IResource*)res, 0, GetSaveArea_s0058_d430(mEditorApp->mSaveAreaID), 0, &key);
        res->Release();
    } else if (count == 1 && !_stricmp(argv[0], "dumpPalettes")) {
        if (!sValidityInitialized)
            InitializeValidityData();
        DumpPalettes();
    } else if (count == 2 && !_stricmp(argv[0], "validate")) {
        ResourceKeyFilter filter;
        ResourceKeyVector keys;
        ResourceKey key;
        key.instanceID = 0;
        key.typeID = 0;
        key.groupID = 0;
        SPKeyFromName(&key, argv[1], 0xffffffff, 0xffffffff);
        filter.mInstance = key.instanceID;
        filter.mGroup = key.groupID;
        filter.mType = key.typeID;
        GetManager_s0058_d430()->GetResourceKeyList(&keys, &filter, 0);
        if (keys.empty())
            keys.push_back(key);
        int numKeys = keys.size();
        string16 fileName;
        for (int i = 0; i < numKeys; ++i) {
            ResourceKey& modelKey = keys[i];
            GetManager_s0058_d430()->GetFileName(&modelKey, &fileName);
            GetResourceDisplayName(&modelKey, &fileName, 0);
            FixupModelKey(modelKey);
            AutoRefCount_s0058_d430<IResource> res;
            cEditorModelResource* model;
            if (!GetManager_s0058_d430()->GetResource(&modelKey, res.AsPointer(), 0, 0, 0, 0) || !res ||
                !(model = (cEditorModelResource*)res->Cast(0x3c609f8))) {
                EA::ArgScript::Output(mParser, "unable to load model resource\n");
                return;
            }
            ResourceKey nameKey = model->mKey;
            nameKey.typeID = 0x30bdee3;
            cLocalizedName* name = 0;
            AutoRefCount_s0058_d430<IResource> nameRes;
            if (GetManager_s0058_d430()->GetResource(&nameKey, nameRes.AsPointer(), 0, 0, 0, 0))
                name = nameRes ? (cLocalizedName*)nameRes->Cast(0x30bdee3) : 0;
            EA::ArgScript::Output(mParser, "Validating filename: '%ls', resource name: ", fileName.c_str());
            if (name)
                EA::ArgScript::Output(mParser, "'%ls'\n", name->GetText());
            else
                EA::ArgScript::Output(mParser, "<No Name>\n");

            ValidityBits result = CalculateValidity(model, kValidityAll, 0);
            if (!IsValid(result, kValidityLoadable)) {
                EA::ArgScript::Output(mParser, "  Model failed the Loadable test for the following reasons:\n");
                ReportFailures(kValidityLoadable, result);
            }
            if (!IsValid(result, kValidityEditable)) {
                EA::ArgScript::Output(mParser, "  Model failed the Editable test for the following reasons:\n");
                ReportFailures(kValidityEditable, result);
            }
            if (!IsValid(result, kValidityPlayable)) {
                EA::ArgScript::Output(mParser, "  Model failed the Playable test for the following reasons:\n");
                ReportFailures(kValidityPlayable, result);
            }
            if (!IsValid(result, kValidityPollinatable)) {
                EA::ArgScript::Output(mParser, "  Model failed the Pollinatable test for the following reasons:\n");
                ReportFailures(kValidityPollinatable, result);
            }
            if (!IsValid(result, kValidityWarning)) {
                EA::ArgScript::Output(mParser, "  Model failed the Warning test for the following reasons:\n");
                ReportFailures(kValidityWarning, result);
            }
            if (IsValid(result, kValidityAll))
                EA::ArgScript::Output(mParser, "  Model is valid.\n");
        }
    } else if (count == 1 && !_stricmp(argv[0], "dumpGeomInfo")) {
        for (int index = 0x61; index < 0x67; ++index) {
            AutoRefCount_s0058_d430<cPropertyList> props(new("Editor", 0, 0, 0, 0) cPropertyList());
            uint32_t groupBits = (uint32_t)(uint8_t)index << 16;
            props->mResourceKey.instanceID = 0x6cc3c0c9;
            props->mResourceKey.typeID = 0xb1b104;
            props->mResourceKey.groupID = groupBits | 0x40000100;
            ResourceKeyFilter filter;
            filter.mGroup = groupBits | 0x40006000;
            filter.mType = 0xb1b104;
            ResourceKeyVector keys;
            GetManager_s0058_d430()->GetResourceKeyList(&keys, &filter, 0);
            FloatVector values(keys.size());
            AutoRefCount_s0058_d430<cPropertyList> geomProps;
            int numKeys = keys.size();
            for (int i = 0; i < numKeys; ++i) {
                if (!((IPropertyManager*)SP::PropertyManager())->GetPropertyList(keys[i].instanceID, keys[i].groupID, geomProps.AsPointer()))
                    continue;
                ResourceKey modelKey;
                modelKey.instanceID = 0;
                modelKey.typeID = 0;
                modelKey.groupID = 0;
                if (!GetPropertyAsKey(geomProps.get(), 0xf9efbb, &modelKey))
                    continue;
                AutoRefCount_s0058_d430<IResource> res;
                if (GetManager_s0058_d430()->GetResource(&modelKey, res.AsPointer(), 0, 0, 0, 0)) {
                    VertexVector geometry;
                    ReadGeometry(res ? res->Cast(0x2f4e681b) : 0, &geometry);
                    values[i] = ComputeGeometryMetric(&geometry);
                }
            }
            SetPropertyKeys(props.get(), 0x66f235b, keys.size(), keys.mpBegin);
            SetPropertyFloats(props.get(), 0x66f235c, values.size(), values.mpBegin);
            SavePropertyList(props.get(), GetSaveArea_s0058_d430(0x11ac19e), 0);
        }
        EA::ArgScript::Output(mParser, GetDescription(1));
    }
}

// ---- items of slice s0058e6d0 begin (nonmatching, moved from match/slices)
// slice s0058e6d0 -- SP::cAppModeEditorBase_s0058_e6d0::Activate (12212 B).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc: the cString_s0058_e6d0 and message locals get no EH frame).
//
// Retail layout of cAppModeEditorBase_s0058_e6d0 follows the Spore ModAPI `Editors::cEditor` header (2017 build) far
// more closely than the 2008 dev PDB, so field names below come from ModAPI where it has one.  Every
// offset was confirmed against the disassembly of Activate.
// EA allocator new: new("Editor", 0, 0, 0, 0) T(...)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

// Placeholder virtual slots, used to put the real methods at the right vtable index.
#undef VS1
#define VS1(n) virtual void n();
#undef VS4
#define VS4(n) VS1(n##0) VS1(n##1) VS1(n##2) VS1(n##3)
#undef VS16
#define VS16(n) VS4(n##0) VS4(n##1) VS4(n##2) VS4(n##3)
#undef VS64
#define VS64(n) VS16(n##a) VS16(n##b) VS16(n##c) VS16(n##d)

struct ResourceKey_s0058_e6d0 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

// ---------------------------------------------------------------------------------------------
// EA::AutoRefCount_s0058_e6d0.  The assignment is inlined for most pointee types; a few instantiations were
// emitted out of line (identical-code-folded to one function), declared as specializations below.
template <class T>
class AutoRefCount_s0058_e6d0 {
public:
    T* mpObject;

    AutoRefCount_s0058_e6d0() : mpObject(0) {}
    AutoRefCount_s0058_e6d0(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCount_s0058_e6d0() { if (mpObject) mpObject->Release(); }

    AutoRefCount_s0058_e6d0& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    void reset()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
    AutoRefCount_s0058_e6d0& operator=(const AutoRefCount_s0058_e6d0& x);   // out of line (0x00ac9480 for the paint theme)
    T** AsPPTypeParam();                                // out of line (0x00a16f40): release, return &mpObject

    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

// ---------------------------------------------------------------------------------------------
// EASTL pieces (layout-compatible; sp_vector_allocator is 8 bytes in this build).
template <class T>
class vector_s0058_e6d0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];

    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    T& operator[](size_t i) { return mpBegin[i]; }

    T* erase(T* first, T* last)
    {
        memmove(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }

    void resize(size_t n);                       // out of line (0x00585cb0)
    T* DoInsertValue(T* position, const T& value);   // out of line (0x00630b30)

    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            if (p)
                *p = value;
        } else
            DoInsertValue(mpEnd, value);
    }
};

struct string16_s0058_e6d0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;

    bool empty() const { return mpBegin == mpEnd; }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};

// ---------------------------------------------------------------------------------------------
// App_s0058_e6d0 properties.
enum PropertyType_s0058_e6d0 {
    kPropBool = 1,
    kPropInt32 = 9,
    kPropUInt32 = 10,
    kPropFloat = 13,
    kPropBools = 0x10
};

extern bool g_PropertyDefaultBool;   // 0x015d115d: returned for a property of the wrong type

class Property_s0058_e6d0 {
public:
    void* mpData;        // +00 (or the value itself when not an array/pointer property)
    uint32_t field_4;
    uint32_t mnItemCount;   // +08
    uint32_t field_C;
    uint16_t mnFlags;    // +10
    uint16_t mnType;     // +12

    bool* GetBool();            // 0x0041e920
    __forceinline int* GetInt() { return ((const EA::Variant*)this)->Variant::GetInt(); }              // 0x0041e990
    __forceinline uint32_t* GetUInt() { return ((const EA::Variant*)this)->Variant::GetUint32(); }        // 0x0041ea00
    __forceinline float* GetFloat() { return ((const EA::Variant*)this)->Variant::GetFloat(); }          // 0x0041ea70
    __forceinline ResourceKey_s0058_e6d0* GetKeyTPTR() { return (ResourceKey_s0058_e6d0*)::VariantTypeTraits_Key_GetTPTR((::EA::Variant*)this); }  // 0x00454b10 (VariantTypeTraits<ResourceMan::Key>::GetTPTR)

    void* GetDataPtr() { return (mnFlags & 0x30) ? mpData : (mnType ? (void*)this : 0); }
    size_t GetItemCount() { return (mnFlags & 0x30) ? mnItemCount : (mnType != 0); }
    bool* GetValueBool()
    {
        if (mnType == kPropBool || mnType == kPropBools)
            return (bool*)GetDataPtr();
        return &g_PropertyDefaultBool;
    }
};

// ---------------------------------------------------------------------------------------------
// Ref-counted interface with AddRef in slot 0 and Release in slot 1.
class IRefCounted_s0058_e6d0 {
public:
    virtual int AddRef();
    virtual int Release();
};

class cMWModel_s0058_e6d0;
class cILayer_s0058_e6d0;
class cMainWinBase_s0058_e6d0;

namespace SP { class cAppModeEditorBase_s0058_e6d0; }

class PropertyList_s005beaf0 {
public:
    virtual int AddRef();   // 00h
    virtual int Release();   // 04h
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18();
    virtual bool HasProperty(uint32_t propertyID);   // 1Ch
    virtual void _v20();
    virtual bool GetProperty(uint32_t propertyID, Property_s0058_e6d0*& result);   // 24h
    virtual Property_s0058_e6d0* GetPropertyObject(uint32_t propertyID);   // 28h
};

class ILightingWorld_s0058_e6d0 {
public:
    virtual int AddRef();   // 00h
    virtual int Release();   // 04h
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1C();
    virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void SetLightingState(uint32_t configID);   // 30h
    virtual void _v34();
    virtual PropertyList_s005beaf0* GetLightingStateConfig();   // 38h
};

class IModelWorld_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08();
    virtual cMWModel_s0058_e6d0* CreateModel(uint32_t instanceID, uint32_t groupID, int arg);   // 0Ch
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24();
    virtual void _v28(); virtual void _v2C(); virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C();
    virtual void _v40(); virtual void _v44(); virtual void _v48(); virtual void _v4C(); virtual void _v50(); virtual void _v54();
    virtual void StallUntilLoaded(cMWModel_s0058_e6d0* model);   // 58h
    virtual void _v5C(); virtual void _v60(); virtual void _v64(); virtual void _v68(); virtual void _v6C(); virtual void _v70();
    virtual void _v74(); virtual void _v78(); virtual void _v7C(); virtual void _v80(); virtual void _v84(); virtual void _v88();
    virtual void _v8C(); virtual void _v90(); virtual void _v94(); virtual void _v98(); virtual void _v9C(); virtual void _vA0();
    virtual void _vA4(); virtual void _vA8(); virtual void _vAC(); virtual void _vB0(); virtual void _vB4(); virtual void _vB8();
    virtual void _vBC(); virtual void _vC0(); virtual void _vC4(); virtual void _vC8(); virtual void _vCC(); virtual void _vD0();
    virtual void _vD4(); virtual void _vD8(); virtual void _vDC(); virtual void _vE0(); virtual void _vE4(); virtual void _vE8();
    virtual void _vEC(); virtual void _vF0(); virtual void _vF4(); virtual void _vF8(); virtual void _vFC(); virtual void _v100();
    virtual void _v104(); virtual void _v108(); virtual void _v10C(); virtual void _v110(); virtual void _v114(); virtual void _v118();
    virtual void _v11C(); virtual void _v120(); virtual void _v124(); virtual void _v128(); virtual void _v12C(); virtual void _v130();
    virtual void SetActive(bool active);   // 134h
    virtual void _v138(); virtual void _v13C();
    virtual int SetLightingWorld(ILightingWorld_s0058_e6d0* pWorld, int indexDrawSet, bool drawShadows);   // 140h
    virtual ILightingWorld_s0058_e6d0* GetLightingWorld(int indexDrawSet);   // 144h
};

class IEffectsWorld_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08();
    virtual void SetState(int state);   // 0Ch
};

class cEffectsManager_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40(); virtual void _v44();
    virtual void _v48(); virtual void _v4C(); virtual void _v50(); virtual void _v54();
    virtual void SetActiveWorld(IEffectsWorld_s0058_e6d0* world);   // 58h
    virtual void _v5C(); virtual void _v60(); virtual void _v64(); virtual void _v68(); virtual void _v6C(); virtual void _v70();
    virtual void _v74(); virtual void _v78(); virtual void _v7C(); virtual void _v80(); virtual void _v84(); virtual void _v88();
    virtual void _v8C(); virtual void _v90(); virtual void _v94();
    virtual void SetFlags(int flags, int value);   // 98h
};

class IShadowWorld_s0058_e6d0 {
public:
    virtual int AddRef();   // 00h
    virtual int Release();   // 04h
    virtual void _v08(); virtual void _v0C();
    virtual void SetLightingWorld(ILightingWorld_s0058_e6d0* world);   // 10h
    virtual void _v14();
    virtual void AddModelWorld(IModelWorld_s0058_e6d0* world, int flags);   // 18h
    virtual void _v1C(); virtual void _v20(); virtual void _v24();
    virtual void SetActive(bool active);   // 28h
    virtual void _v2C(); virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40();
    virtual void _v44();
    virtual void SetActiveID(uint32_t id);   // 48h
};

class IHandler_s0058_e6d0 {
public:
    virtual bool HandleMessage(uint32_t messageID, void* msg);   // 00h
};

class IMessageServer_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10();
    virtual void PostMSG(uint32_t messageID, void* msg, int arg);   // 14h
    virtual void _v18(); virtual void _v1C(); virtual void _v20();
    virtual void AddListener(IHandler_s0058_e6d0* pHandler, uint32_t messageID);   // 24h
};

class cEditorCamera {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40(); virtual void _v44();
    virtual void _v48(); virtual void _v4C();
    virtual void Activate();   // 50h
    void InitTerrain();   // 0x005a22d0
};

class ICamera {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08();
    virtual cEditorCamera* Cast(uint32_t typeID);   // 0Ch
};

class cCameraManager_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30();
    virtual void SetActiveCameraByID(uint32_t id);   // 34h
    virtual ICamera* GetActiveCamera();   // 38h
};

class cGameModeManager_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40(); virtual void _v44();
    virtual void _v48(); virtual void _v4C();
    virtual cCameraManager_s0058_e6d0* GetCameraManager();   // 50h
};

class cModelManager_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20();
    virtual void SetSaveModelWorld(IModelWorld_s0058_e6d0* world);   // 24h
    virtual uint32_t GetModelTypeIndex(uint32_t modelType, int arg);   // 28h
};

class cRenderTarget_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18();
    virtual void SetValue(uint32_t value);   // 1Ch
};

class cRenderTargets_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C();
    virtual cRenderTarget_s0058_e6d0* GetTarget();   // 20h
};

class cAppWindow {
public:
    float GetAspect();   // 0x007c40a0
};

class cApp_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40(); virtual void _v44();
    virtual void _v48(); virtual void _v4C(); virtual void _v50(); virtual void _v54();
    virtual cAppWindow* GetWindow();   // 58h
};

class IPropManager {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s005beaf0** ppDst);   // 2Ch
};

class IWindow_s0063_6560 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40(); virtual void _v44();
    virtual void _v48(); virtual void _v4C(); virtual void _v50(); virtual void _v54(); virtual void _v58(); virtual void _v5C();
    virtual void _v60(); virtual void _v64(); virtual void _v68(); virtual void _v6C(); virtual void _v70(); virtual void _v74();
    virtual void _v78();
    virtual void SetFlag(int flag, bool value);   // 7Ch
};

class cEditorLimits_s0058_e6d0 {
public:
    virtual int AddRef();   // 00h
    virtual int Release();   // 04h
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void SetLimit(int which, int value);   // 18h
};

class cSPPlayModeBase {
public:
    virtual void _v00();
    virtual int AddRef();   // 04h
    virtual int Release();   // 08h
};

class cSPEditorBudgetBase {
public:
    virtual void _v00(); virtual void _v04();
    virtual int AddRef();   // 08h
    virtual int Release();   // 0Ch
};

class cSPPaletteBase {
public:
    virtual void _v00();
    virtual int AddRef();   // 04h
    virtual int Release();   // 08h
};

class cSPVerbTrayCollection_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    virtual void _v08(); virtual void _v0C();
    virtual void Init(IWindow_s0063_6560* pWindow, ResourceKey_s0058_e6d0 key, int a, int b, int c);   // 10h
    void SetVisible(bool visible);   // 0x00605870
};

class cSellBackRollover_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1C();
    virtual void _v20(); virtual void _v24();
    virtual void SetCurrencyChar(wchar_t c);   // 28h
    void HideWin();   // 0x005cc690
};

class cEditorMessageRollover : public IRefCounted_s0058_e6d0 {
public:
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18();
    virtual void Load();   // 1Ch
    void HideWin();   // 0x005bee80
};

class cDetachedRollover_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1C();
    virtual void _v20(); virtual void _v24();
    virtual void SetCurrencyChar(wchar_t c);   // 28h
    void HideWin();   // 0x005cc0e0
};

class IUnknown32_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08();
    virtual void* Cast(uint32_t typeID);   // 0Ch
};

class cAnimCallbackTarget {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C();
    virtual void SetHeightCallback(int arg, void (*pFunc)(void*), void* pData);   // 10h
};

class IVisualEffect_s0058_e6d0 {
public:
    virtual int AddRef();   // 00h
    virtual int Release();   // 04h
    virtual void _v08();
    virtual void Stop(int hard);   // 0Ch
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24();
    virtual void _v28();
    virtual void Start(int arg);   // 2Ch
};

class cInputManager_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40(); virtual void _v44();
    virtual void _v48();
    virtual void AddKeyBinding(cILayer_s0058_e6d0* pLayer, int key, int modifiers);   // 4Ch
};

class IWindowManager_s0058_e6d0 {
public:
    virtual void _v00();
    virtual cMainWinBase_s0058_e6d0* GetMainWindow();   // 04h
};

class IAudioSystem_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34();
    virtual void LoadBank(uint32_t id);   // 38h
    virtual void _v3C();
    virtual void SetState(uint32_t group, uint32_t state);   // 40h
    virtual void _v44(); virtual void _v48(); virtual void _v4C(); virtual void _v50(); virtual void _v54();
    virtual void Update();   // 58h
};

class cAudioSystem_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40(); virtual void _v44();
    virtual void PlayMusic(uint32_t id);   // 48h
};

class cConfigManager_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void* GetConfig(uint32_t id);   // 30h
};

class cIAppMode_s0058_e6d0 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10(); virtual void _v14();
    virtual void _v18(); virtual void _v1C(); virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2C();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3C(); virtual void _v40();
    virtual uint32_t GetModeID();   // 44h
};

// The App_s0058_e6d0::Property_s0058_e6d0 static helpers, inlined at every use.
inline bool GetPropBool(PropertyList_s005beaf0* pList, uint32_t id, bool& dst)
{
    Property_s0058_e6d0* p;
    if (pList && pList->GetProperty(id, p) && p->mnType == kPropBool) {
        dst = *p->GetBool();
        return true;
    }
    return false;
}
inline bool GetPropInt(PropertyList_s005beaf0* pList, uint32_t id, int& dst)
{
    Property_s0058_e6d0* p;
    if (pList && pList->GetProperty(id, p) && p->mnType == kPropInt32) {
        dst = *p->GetInt();
        return true;
    }
    return false;
}
inline bool GetPropUInt(PropertyList_s005beaf0* pList, uint32_t id, uint32_t& dst)
{
    Property_s0058_e6d0* p;
    if (pList && pList->GetProperty(id, p) && p->mnType == kPropUInt32) {
        dst = *p->GetUInt();
        return true;
    }
    return false;
}
inline bool GetPropFloat(PropertyList_s005beaf0* pList, uint32_t id, float& dst)
{
    Property_s0058_e6d0* p;
    if (pList && pList->GetProperty(id, p) && p->mnType == kPropFloat) {
        dst = *p->GetFloat();
        return true;
    }
    return false;
}
// Variants that read the value in place instead of through the out-of-line accessors.
inline bool GetPropBoolDirect(PropertyList_s005beaf0* pList, uint32_t id, bool& dst)
{
    Property_s0058_e6d0* p;
    if (pList && pList->GetProperty(id, p) && p->mnType == kPropBool) {
        dst = *(bool*)p->GetDataPtr();
        return true;
    }
    return false;
}

extern "C" bool GetPropertyAsKeyGroup(void*, unsigned int, unsigned int*) throw(...);
namespace SP {
__forceinline bool GetPropertyAsKey(PropertyList_s005beaf0* pList, uint32_t id, ResourceKey_s0058_e6d0* pDst) { return ::GetPropertyAsKey_006a1250((void*)pList, id, (void*)pDst); }            // 0x006a1250
__forceinline bool GetPropertyAsKeyInstance(PropertyList_s005beaf0* pList, uint32_t id, uint32_t* pDst) { return ::SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)pList, id, pDst); }       // 0x006a12a0
__forceinline bool GetPropertyAsKeyGroup(PropertyList_s005beaf0* pList, uint32_t id, uint32_t* pDst) { return ::GetPropertyAsKeyGroup((void*)pList, id, pDst); }          // 0x006a12e0
__forceinline bool GetPropertyAsKeyType(PropertyList_s005beaf0* pList, uint32_t id, uint32_t* pDst) { return ::SP::GetPropertyAsKeyType((SP::cPropertyList const*)pList, id, pDst); }           // 0x006a1320
class cString_s0058_e6d0;
bool GetPropertyAsText(PropertyList_s005beaf0* pList, uint32_t id, cString_s0058_e6d0* pDst);              // 0x006a1360
__forceinline bool GetPropertyArrayKey(PropertyList_s005beaf0* pList, uint32_t id, int& count, ResourceKey_s0058_e6d0*& pKeys) { return GetPropertyArrayKey((cPropertyList_s0057_44b0*)pList, id, &count, (ResourceKey**)&pKeys); }  // 0x006a0ae0
}
bool GetBoolProperty(PropertyList_s005beaf0* pList, uint32_t id, bool& dst);    // 0x00407190
bool GetFloatProperty(PropertyList_s005beaf0* pList, uint32_t id, float& dst);  // 0x0040cf10
inline bool GetPropUIntDirect(PropertyList_s005beaf0* pList, uint32_t id, uint16_t type, uint32_t& dst)
{
    Property_s0058_e6d0* p;
    if (pList && pList->GetProperty(id, p) && p->mnType == type) {
        dst = *(uint32_t*)p->GetDataPtr();
        return true;
    }
    return false;
}

namespace SP {
class cString_s0058_e6d0 {
public:
    uint32_t mData[4];
    cString_s0058_e6d0();    // 0x006b5060
    ~cString_s0058_e6d0();   // 0x006b5240
    const wchar_t* GetText();   // 0x006b55c0
};
}
// ---------------------------------------------------------------------------------------------
// Concrete classes used by Activate (constructors and non-virtual methods are external).

// EA::RefCountVTemplate_s0058_e6d0<int>: virtual dtor in slot 0 and an inline count.
class RefCountVTemplate_s0058_e6d0 {
public:
    virtual ~RefCountVTemplate_s0058_e6d0();
    int mnRefCount;

    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        if (--mnRefCount == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return mnRefCount;
    }
};
void operator delete(void* p);

class cMWModel_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t mFlags;              // +04: bit 0 cleared for play-mode-only backgrounds
    uint32_t field_8[15];
    uint32_t mModelTypeBits[2];   // +44: eastl::bitset<64>

    // eastl::bitset<64>::set(index); out-of-range indices are ignored
    void SetModelTypeBit(uint32_t index)
    {
        if (index < 64)
            mModelTypeBits[index >> 5] |= (uint32_t)1 << (index & 0x1f);
    }
};

class cSPEditorPhysicsWorld_s004a_d550;

class cSPEditorModelBase_s0058_e6d0 {
public:
    virtual void _v00();
};
class cSPEditorModel_s004a4d60 : public cSPEditorModelBase_s0058_e6d0, public RefCountVTemplate_s0058_e6d0 {
public:
    uint32_t field_C[19];
    uint32_t mModelType;   // +58
    uint32_t field_5C[33];

    cSPEditorModel_s004a4d60();   // 0x004ab690
    __forceinline void SetPhysicsWorld(cSPEditorPhysicsWorld_s004a_d550* pWorld) { ((::D_004ad370*)this)->FUN_004ad370((int)pWorld); }   // 0x004ad370
    __forceinline void SetBoundsMax(float f) { ((::SPModel*)this)->FUN_004ada80(f); }          // 0x004ada80
    void SetFeetBounds(float f);         // 0x004adac0
    __forceinline void SetMinHeight(float f) { ((::SPModel_s004a_dae0*)this)->FUN_004adae0(f); }          // 0x004adae0
    __forceinline void SetMaxHeight(float f) { ((::SPModel_s004a_db20*)this)->FUN_004adb20(f); }          // 0x004adb20
    __forceinline void SetUseBoundsForDelete(bool b) { ((::SPModel_s004a_db60*)this)->FUN_004adb60(b); }  // 0x004adb60
    __forceinline void SetFlag470(bool b) { ((::cModel_s004a_dba0*)this)->SetLocked(b); }             // 0x004adba0
    __forceinline void SetShowBoneLengthHandles(bool b) { ((::SPModel_s004a_dbe0*)this)->FUN_004adbe0(b); }   // 0x004adbe0
    __forceinline void SetMinLeglessHeight(float f) { ((::SPModel_s004a_dc00*)this)->FUN_004adc00(f); }   // 0x004adc00
    void SetFlag2F4(bool b);             // 0x004adc20
    bool GetFlag2F4();                   // 0x004adc40
    __forceinline void SetTranslationOptions(uint32_t options) { ((::SPModel_s004a_bad0*)this)->FUN_004abad0(options); }   // 0x004abad0
    void CreateEmpty(IModelWorld_s0058_e6d0* pWorld, cSPEditorPhysicsWorld_s004a_d550* pPhysics, bool a, bool b);   // 0x004ae260
};

__forceinline void SPModel::FUN_004adac0(float v) { ((::cSPEditorModel_s004a4d60*)this)->SetFeetBounds(v); }
class cSPEditorUIBase_s0058_e6d0 {
public:
    virtual void _v00();
};
class cSPEditorUI_s0063_6560 : public cSPEditorUIBase_s0058_e6d0, public IRefCounted_s0058_e6d0 {
public:
    uint32_t mData[73];   // sizeof 0x12C
    cSPEditorUI_s0063_6560();   // 0x005dea60
    void Init(SP::cAppModeEditorBase_s0058_e6d0* pEditor, uint32_t layoutID, uint32_t groupID, bool bShowSave);   // 0x005ddd60
    __forceinline void SetShowLoad(bool b);      // 0x005dcc90
    void SetShowPublish(bool b);   // 0x005ddd40
    __forceinline void SetShowNew(bool b);       // 0x005dcba0
    __forceinline void SetShowNewFromType(bool b);   // 0x005dcbf0
    void SetShowExit(bool b);      // 0x005dcd80
    void SetShowSporepedia(bool b);   // 0x005dce20
    __forceinline void SetShowSave(bool b);      // 0x005dcc40
    __forceinline void SetupAcceptCancel(bool a, uint32_t id, bool b);   // 0x005dc280
    __forceinline void SetTitleText(uint32_t textID);   // 0x005dc5a0
    IWindow_s0063_6560* FindWindowByID(uint32_t id);   // 0x005dc310
    void Show();   // 0x005dd070
    void EnablePlayModeButton(bool b);   // 0x005dcf90
    void UpdateUIBasedOnModelSaveability();   // 0x005dd7a0
};
__forceinline void cSPEditorUI_s0063_6560::SetTitleText(uint32_t textID) { ((port_005dc5a0::ButtonPanel*)this)->port_005dc5a0::ButtonPanel::Select((int)textID); }
__forceinline void cSPEditorUI_s0063_6560::SetShowLoad(bool b) { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SetShowLoad(b); }
__forceinline void cSPEditorUI_s0063_6560::SetShowSave(bool b) { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SetShowPublish(b); }
__forceinline void cSPEditorUI_s0063_6560::SetShowNewFromType(bool b) { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SetShowNewFromType(b); }
__forceinline void cSPEditorUI_s0063_6560::SetShowNew(bool b) { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SetShowNew(b); }
__forceinline void cSPEditorUI_s0063_6560::SetupAcceptCancel(bool a, uint32_t id, bool b) { ((SP::cSPEditorUI_s005d_cd80*)this)->SP::cSPEditorUI_s005d_cd80::SetupAcceptCancel(a, id, b); }



class cSPPlayMode_s0058_e6d0 : public cSPPlayModeBase {
public:
    uint32_t mData[5603];   // sizeof 0x5790
    cSPPlayMode_s0058_e6d0();   // 0x0062b1c0
    void Init(SP::cAppModeEditorBase_s0058_e6d0* pEditor, int arg);   // 0x0062a3d0
};

class cSPEditorBudget_s0058_e6d0 : public cSPEditorBudgetBase {
public:
    uint32_t mData[28];   // sizeof 0x74
    cSPEditorBudget_s0058_e6d0();   // 0x004575d0
    void Init(ResourceKey_s0058_e6d0* pLayoutKey, cEditorLimits_s0058_e6d0* pLimits, wchar_t currencyChar, IWindow_s0063_6560* pWindow,
              const wchar_t* pPrompt);   // 0x00457af0
};

class cSPEditorComplexityMeter_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t mData[21];   // sizeof 0x58
    cSPEditorComplexityMeter_s0058_e6d0();   // 0x005a6e60
    void Init(IWindow_s0063_6560* pWindow, cEditorLimits_s0058_e6d0* pLimits);   // 0x005a6fc0
};

class cSPEditorStatsPanel_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t mData[31];   // sizeof 0x80
    cSPEditorStatsPanel_s0058_e6d0();   // 0x0059a270
    void Init(IWindow_s0063_6560* pWindow);   // 0x0059a7f0
};

class cISPEditorNameProvider_s0058_e6d0 {
public:
    virtual void _v00();
};

class cSPEditorNaming_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t mData[13];   // sizeof 0x38
    cSPEditorNaming_s0058_e6d0();   // 0x005bfff0
    void Init(cISPEditorNameProvider_s0058_e6d0* pProvider, IWindow_s0063_6560* pWindow, uint32_t id, bool bShowNew,
              uint32_t defaultNameID);   // 0x005bfd40
    __forceinline void SetPrompt(const wchar_t* pText);   // 0x005c0320
};
__forceinline void cSPEditorNaming_s0058_e6d0::SetPrompt(const wchar_t* pText) { ((SP::cSPEditorNaming_s00d0_e170*)this)->SP::cSPEditorNaming_s00d0_e170::SetPrompt(pText); }

class cSPPalette_s0058_e6d0 : public cSPPaletteBase {
public:
    uint32_t mData[15];   // sizeof 0x40
    cSPPalette_s0058_e6d0();   // 0x005c5e30
    bool Init(ResourceKey_s0058_e6d0* pKey, uint32_t modelType, uint32_t groupID, int a, int b, int c, int d);   // 0x005c6340
};

class cCollectableItems_s0058_e6d0 : public IRefCounted_s0058_e6d0 {};

class cSPEditorPaintTheme_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t field_4[80];
    uint32_t mPropertyID;   // +144
    uint32_t field_148[22];   // sizeof 0x1A0

    cSPEditorPaintTheme_s0058_e6d0();   // 0x004b24c0
    __forceinline void SetSource(uint32_t typeID) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::Init(typeID); }   // 0x004b26e0
    __forceinline void ReadFromProp(uint32_t instanceID) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::ReadFromProp(instanceID); }   // 0x004b2bb0
};

// The palette data source handed to cSPPaletteUI_s0058_e6d0::Init.
class cPaletteItemsSource_s0058_e6d0 : public cSPPaletteBase {
public:
    uint32_t field_4;
    AutoRefCount_s0058_e6d0<cEditorLimits_s0058_e6d0> mpEditorLimits;          // +08
    AutoRefCount_s0058_e6d0<cSPEditorPaintTheme_s0058_e6d0> mpPaintTheme;      // +0C
    AutoRefCount_s0058_e6d0<cCollectableItems_s0058_e6d0> mpCollectableItems;  // +10
    uint32_t field_14;
    wchar_t mCurrencyChar;       // +18
    uint32_t mCameraPalette;     // +1C
    uint32_t mSaveExtension;     // +20
    uint32_t field_24[2];
    uint32_t mModelType;         // +2C
    uint32_t field_30;

    cPaletteItemsSource_s0058_e6d0();   // 0x005c64e0
};

class cSPPaletteUI_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t mData[26];   // sizeof 0x6C
    cSPPaletteUI_s0058_e6d0();   // 0x005cb3b0
    void Init(cSPPalette_s0058_e6d0* pPalette, IWindow_s0063_6560* pWindow, int arg, cPaletteItemsSource_s0058_e6d0* pSource);   // 0x005cb5a0
};

class cSPEditorAnimatedCreatureManager_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t field_4[13];
    cAnimCallbackTarget* mpAnimWorld;   // +38
    uint32_t field_3C[3];   // sizeof 0x48

    cSPEditorAnimatedCreatureManager_s0058_e6d0();   // 0x0059c7c0
    void Init(IModelWorld_s0058_e6d0* pWorld, bool bEnableAnim);   // 0x0059c060
};

class cSPEditorSkinManager_s004c_4650 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t mData[33];   // sizeof 0x88
    cSPEditorSkinManager_s004c_4650();   // 0x004c2bc0
    void Init(SP::cAppModeEditorBase_s0058_e6d0* pEditor, cSPEditorModel_s004a4d60* pModel, IModelWorld_s0058_e6d0* pWorld);   // 0x004c3070
    void SetDefaultMaterial(uint32_t effectID);   // 0x004c4f60
    __forceinline void SetSkinRange(float a, float b) { ((cEditorPainter*)this)->cEditorPainter::SetRange(a, b); }   // 0x004c5100
    __forceinline void* GetSkin(int index) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)index); }   // 0x004c49e0
};

class cSPEditorSpine_s0058_e6d0 : public IRefCounted_s0058_e6d0 {
public:
    uint32_t mData[73];   // sizeof 0x128
    cSPEditorSpine_s0058_e6d0();   // 0x005d0ea0
    void SetVertebraModel(ResourceKey_s0058_e6d0* pKey);   // 0x005cd940
    void SetVertebraScale(float f);   // 0x005cd970
    void InitSpine(cSPEditorModel_s004a4d60* pModel, IModelWorld_s0058_e6d0* pWorld, int count);   // 0x005d36e0
};

class cSPVerbTray : public cSPVerbTrayCollection_s0058_e6d0 {
public:
    uint32_t mData[46];   // sizeof 0xBC
    cSPVerbTray();   // 0x005e0cf0
};
class cSPVerbTrayCollectionSimple : public cSPVerbTrayCollection_s0058_e6d0 {
public:
    uint32_t mData[20];   // sizeof 0x54
    cSPVerbTrayCollectionSimple();   // 0x005e8920
};

class cSPEditorSellBackDetachedRollover_s0058_e6d0 : public cSellBackRollover_s0058_e6d0 {
public:
    uint32_t mData[41];   // sizeof 0xA8
    cSPEditorSellBackDetachedRollover_s0058_e6d0();   // 0x005cc520
};
class cSPEditorMessageRollover : public cEditorMessageRollover {
public:
    uint32_t mData[37];   // sizeof 0x98
    cSPEditorMessageRollover();   // 0x005bed80
};
class cSPEditorDetachedRollover : public cDetachedRollover_s0058_e6d0 {
public:
    uint32_t mData[39];   // sizeof 0xA0
    cSPEditorDetachedRollover();   // 0x005cbf60
};

struct cEditorLaunchData_s0058_e6d0 {
    uint32_t field_0[3];
    uint32_t mEditorConfig;    // +0C
    ResourceKey_s0058_e6d0 mModelKey;     // +10
    uint32_t mModelKeyExtra;   // +1C
    bool mbLoadAsTemplate;     // +20
    uint8_t pad21[0x14];
    bool mbAllowNameEdit;      // +35
    bool mbShowLoad;           // +36
    bool mbShowPublish;        // +37
    bool mbShowNew;            // +38
    bool mbShowExit;           // +39
    bool mbShowSporepedia;     // +3A
    bool mbShowSave;           // +3B
    bool mbShowSaveAs;         // +3C
    bool mbIsOwnCreation;      // +3D
    uint8_t pad3E[0x22];
    uint32_t mShaderArg;       // +60
    uint8_t pad64;
    bool mbAccept;             // +65
    bool mbCancel;             // +66
    uint8_t pad67;
    uint32_t mAcceptTextID;    // +68
    bool mbReadOnly;           // +6C
    uint8_t pad6D;
    bool mbCountActivation;    // +6E
    uint8_t pad6F[0x15];
    uint32_t mPaletteInstance;   // +84
    uint32_t field_88;
    uint32_t mPaletteGroup;    // +8C
    uint32_t mLaunchSource;    // +90
    AutoRefCount_s0058_e6d0<IUnknown32_s0058_e6d0> mpCollectableItems;   // +94
    uint32_t mTitleOverride;   // +98
};

struct cAppPropertiesData {
    uint32_t field_0[70];
    int mbCheatsEnabled;   // +118
};
class cDirectPropertyList_s0058_e6d0 {
public:
    uint32_t field_0[15];
    cAppPropertiesData* mpData;   // +3C

    __forceinline int GetIntProperty(uint32_t id) { return ((const SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::GetIntProperty(id); }              // 0x006a2660
    __forceinline void SetIntProperty(uint32_t id, int value) { ((SP::cDirectPropertyList*)this)->SP::cDirectPropertyList::SetIntProperty(id, value); }  // 0x006a1880
};

struct cIntrusiveListOwner {
    uint32_t field_0[28];
    void* mpListHead;   // +70: points at itself when empty
};

struct cLoadModelParams_s0058_e6d0 {
    uint32_t mData[4];
};

class cSPEditorTuning_s005d_bd20 {
public:
    __forceinline void LoadTuningValues(PropertyList_s005beaf0* pList);   // 0x005dbd20
};
__forceinline void cSPEditorTuning_s005d_bd20::LoadTuningValues(PropertyList_s005beaf0* pList) { ((SP::cSPEditorTuning_s005d_bd20*)this)->SP::cSPEditorTuning_s005d_bd20::LoadTuningValues((App::PropertyList_s005beaf0*)pList); }
struct cEditorDisplayOptions {
    uint8_t pad[0xb9];
    bool mbShowAbilityIcons;   // +B9
};
class cDisplayManager_s0058_e6d0 {
public:
    cEditorDisplayOptions* GetEditorOptions();   // 0x0113ae10
    cEditorDisplayOptions* GetGameOptions();     // 0x00801920
};
class cSPSpacePlanetCameraController_s00ffe860 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0C(); virtual void _v10();
    virtual void _v14();
    virtual void Reset();   // 18h
    void SetPartModeCameraOffset();   // 0x005a2400
    void SetZoomInverted(bool b);     // 0x005a2000
    void SetZoomVelocity(float f);       // 0x010171e0
};
class cSwarmManager_s0058_e6d0 {
public:
    IVisualEffect_s0058_e6d0* CreateEffect(uint32_t id, bool bStart);   // 0x0045ae10
    IVisualEffect_s0058_e6d0* FindEffect(uint32_t id);                  // 0x0045b210
    __forceinline void KillEffect(uint32_t id) { ((::cSwarmManager*)this)->Remove((int)id); }                            // 0x0045b150
};
class cRenderManager_s0058_e6d0 {
public:
    IModelWorld_s0058_e6d0* GetUILayerModelWorld();   // 0x006c10e0
};
class cSPUILayoutManager_s0058_e6d0 {
public:
    __forceinline char IsWorldVisible(uint32_t id) { return (char)((cSPUILayoutManager*)this)->cSPUILayoutManager::GetWorldVisibility(id); }           // 0x00810760
    __forceinline void SetWorldVisible(uint32_t id, bool b) { ((cSPUILayoutManager*)this)->cSPUILayoutManager::SetWorldVisibility(id, b); }  // 0x00810660
};
class cMainWinBase_s0058_e6d0 {
public:
    virtual void _v00();
};
class cMainWinPrimary {
public:
    virtual void _v00();
};
class cSPUIMainWin_s0058_e6d0 : public cMainWinPrimary, public cMainWinBase_s0058_e6d0 {
public:
    uint64_t GetTimeStamp();   // 0x008130a0
};
class cHintManager_s0058_e6d0 {
public:
    uint32_t field_0[18];
    int mHintMode;   // +48
    __forceinline void AddHintProcessor(class cIHintProcessor_s0058_e6d0* p) { ((cUIHints*)this)->cUIHints::AddCondition((void*)p); }   // 0x0067ca50
};

class ArgScript_cCommandBase {
public:
    virtual void _v00();
    uint32_t field_4[3];
    ArgScript_cCommandBase();   // 0x0083c800
};
// Editor cheat command ("Editor" cheat), holds a back pointer to the editor.
class cEditorCheat_s0058_e6d0 : public ArgScript_cCommandBase {
public:
    SP::cAppModeEditorBase_s0058_e6d0* mpEditor;   // +10
    cEditorCheat_s0058_e6d0(SP::cAppModeEditorBase_s0058_e6d0* pEditor) : mpEditor(pEditor) {}
    virtual void _v00();
};

// Message posted to the message server when an editor activates (vtable 0x013eb844, base 0x013eb90c).
class cBehaviorMessage_s0058_e6d0 {
public:
    virtual void _v00() = 0;
    volatile long mnRefCount;   // +04
    cBehaviorMessage_s0058_e6d0() { _InterlockedExchange(&mnRefCount, 0); }
};
class cEditorActivatedMessage : public cBehaviorMessage_s0058_e6d0 {
public:
    uint32_t mModeID;        // +08
    uint32_t field_C[9];
    uint32_t mMessageID;     // +30
    uint32_t field_34;
    void* mpData;            // +38

    cEditorActivatedMessage() : mMessageID(0x60c8707), mpData(0) {}
    virtual void _v00();
    ~cEditorActivatedMessage();   // 0x00421cf0
};

// Registers one handler for a fixed list of message IDs (stored on the editor so it can unregister).
bool ConvertKeyProperty(App::PropertyList_s005beaf0* pList, unsigned int out);   // 0x005bf7c0
struct cMessageListenerRegistration_s0058_e6d0 {
    IMessageServer_s0058_e6d0* mpServer;
    IHandler_s0058_e6d0* mpHandler;
    const uint32_t* mpMessageIDs;
    int mnCount;
    int mnFlags;

    void Register(IMessageServer_s0058_e6d0* pServer, IHandler_s0058_e6d0* pHandler, const uint32_t* pIDs, int count)
    {
        mpServer = pServer;
        mpHandler = pHandler;
        mpMessageIDs = pIDs;
        mnCount = count;
        mnFlags = 0;
        if (pServer && pHandler)
            for (int i = 0; i < count; i++)
                pServer->AddListener(pHandler, pIDs[i]);
    }
};
extern const uint32_t kEditorMessageIDs_s0058_e6d0[30];   // 0x013f5fc8

// ---------------------------------------------------------------------------------------------
// Globals and free functions.
namespace SP { class cHintManager; cHintManager* HintManager(); }
namespace SP { class cIApp; cIApp* App(); }
namespace SP { class cIConfigManager; cIConfigManager* ConfigManager(); }
namespace SP { class cIModelManager; cIModelManager* ModelManager(); }
namespace SP { extern "C" void* TextureManager_0067ddc0() throw(...); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
namespace SP { class cICheatManager; cICheatManager* CheatManager(); }
namespace SP {
__forceinline IMessageServer_s0058_e6d0* MessageServer_s0058_e6d0() { return (IMessageServer_s0058_e6d0*)::SP::MessageServer(); }   // 0x0067dcc0
__forceinline void CheatManager_s0058_e6d0() { ::SP::CheatManager(); }               // 0x0067de20
__forceinline cModelManager_s0058_e6d0* ModelManager_s0058_e6d0() { return (cModelManager_s0058_e6d0*)::SP::ModelManager(); }     // 0x0067dd80

__forceinline cEffectsManager_s0058_e6d0* EffectsManager_s0058_e6d0() { return (cEffectsManager_s0058_e6d0*)::SP::EffectsManager(); }   // 0x0067ddd0
__forceinline cRenderTargets_s0058_e6d0* RenderTargets_s0058_e6d0() { return (cRenderTargets_s0058_e6d0*)::SP::StatusDisplay(); }   // 0x0067de40
__forceinline cApp_s0058_e6d0* App_s0058_e6d0() { return (cApp_s0058_e6d0*)::SP::App(); }                       // 0x0067dd10

__forceinline ::cSPEditorTuning_s005d_bd20* EditorTuning_s0058_e6d0() { return (::cSPEditorTuning_s005d_bd20*)::SP::EditorTuning(); }   // 0x00401070
__forceinline cDisplayManager_s0058_e6d0* DisplayManager_s0058_e6d0() { return (cDisplayManager_s0058_e6d0*)::SP::SwatchManager(); }   // 0x00401020
__forceinline cSwarmManager_s0058_e6d0* SwarmManager_s0058_e6d0() { return (cSwarmManager_s0058_e6d0*)::SP::EditorEffects(); }     // 0x00401050

__forceinline IShadowWorld_s0058_e6d0* ShadowWorld_s0058_e6d0() { return (IShadowWorld_s0058_e6d0*)::SP::TextureManager_0067ddc0(); }       // 0x0067ddc0

__forceinline IWindowManager_s0058_e6d0* WindowManager_s0058_e6d0() { return (IWindowManager_s0058_e6d0*)SP::WindowManager(); }   // 0x0067caa0
__forceinline cHintManager_s0058_e6d0* HintManager_s0058_e6d0() { return (cHintManager_s0058_e6d0*)::SP::HintManager(); }       // 0x0067cac0
__forceinline cAudioSystem_s0058_e6d0* AudioSystem_s0058_e6d0() { return (cAudioSystem_s0058_e6d0*)::SP::AudioSystem(); }       // 0x0067cb00
__forceinline cConfigManager_s0058_e6d0* ConfigManager_s0058_e6d0() { return (cConfigManager_s0058_e6d0*)::SP::ConfigManager(); }   // 0x0067dd30
namespace EditorUtils {
__forceinline bool GetCreatorType_s0058_e6d0(ResourceKey_s0058_e6d0* pKey) { return ::GetCreatorType((const ResourceKey*)pKey); }   // 0x00641900

__forceinline void ApplySkinPaintThemeToModel_s0058_e6d0(cSPEditorModel_s004a4d60* pModel, cSPPalette_s0058_e6d0* pPalette) { ::SP::EditorUtils::ApplySkinPaintThemeToModel((SP::cEditorModelObj*)pModel, (void*)pPalette); }   // 0x004b76c0
}
namespace cSPUISpace {
__forceinline void KillSetiEffects_s0058_e6d0(uint32_t patchID, uint32_t groupID) { ::RecordEvent2(patchID, groupID); }   // 0x00435ed0
}
}
struct cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
namespace SPUIHelpers {
__forceinline cSPUILayoutManager_s0058_e6d0* GetLayoutManager_s0058_e6d0() { return (cSPUILayoutManager_s0058_e6d0*)::SPUIHelpers::GetLayoutManager(); }   // 0x00805070
}
namespace EA { namespace Audio { IAudioSystem_s0058_e6d0* GetSystemAT_s0058_e6d0(); } }   // 0x00a206f0

__forceinline void PlayBackgroundMusic_s0058_e6d0(uint32_t groupID, int arg) { ::PostSoundMessage(groupID, (unsigned int)arg); }   // 0x00572020
bool GetLaunchPropertyList_s0058_e6d0(const ResourceKey_s0058_e6d0& key, AutoRefCount_s0058_e6d0<PropertyList_s005beaf0>& dst);   // 0x005bf0e0
__forceinline void ConvertKeyProperty(PropertyList_s005beaf0* pList, string16_s0058_e6d0* pDst) { ::ConvertKeyProperty((App::PropertyList_s005beaf0*)pList, (unsigned int)pDst); }   // 0x005bf7c0
bool IsModelTypeNewable_s0058_e6d0(uint32_t modelType);   // 0x004bbf10
cCollectableItems_s0058_e6d0* interface_cast_cCollectableItems_s0058_e6d0(AutoRefCount_s0058_e6d0<IUnknown32_s0058_e6d0>* p);   // 0x005767d0
__forceinline void ReadCollectableItems_s0058_e6d0(PropertyList_s005beaf0* pList, cCollectableItems_s0058_e6d0** ppDst) { ::LoadCollectableItems((App::PropertyList_s005b_eaf0*)pList, (Simulator::cCollectableItems**)ppDst); }   // 0x005bf1e0
__forceinline int GetModelCreatorKind_s0058_e6d0(ResourceKey_s0058_e6d0* pKey) { return ::SP::Pollen::GetAssetState(*(const ::EA::ResourceMan::Key*)pKey); }   // 0x00552300
void FUN_00777ae0(unsigned short, void*, char);
__forceinline void SetShaderParam_s0058_e6d0(int id, void* pValue, int arg) { ::FUN_00777ae0((unsigned short)id, (void*)pValue, (char)arg); }   // 0x00777ae0



extern cIntrusiveListOwner* g_pPendingDownloads_s0058_e6d0;  // 0x015fd928
extern cDirectPropertyList_s0058_e6d0* g_pAppProperties_s0058_e6d0;     // 0x015fd918
extern uint32_t g_RenderTargetValue_s0058_e6d0;              // 0x015eebec
extern uint32_t* g_pRenderFlags_s0058_e6d0;                  // 0x016f6ee0
extern uint32_t g_EditorPropGroup_s0058_e6d0;                // 0x0150cdd4
extern uint32_t g_ModelGroupID_s0058_e6d0;                   // 0x0150cdf0
extern const cLoadModelParams_s0058_e6d0 g_DefaultLoadParams_s0058_e6d0;   // 0x015dac10

// ---------------------------------------------------------------------------------------------
class cILayer_s0058_e6d0 {
public:
    virtual void _v00();
};
class cIHintProcessor_s0058_e6d0 {
public:
    virtual void _v00();
};
class IHandlerRC_s0058_e6d0 : public IHandler_s0058_e6d0 {};
class RefCountVBase_s0058_e6d0 {
public:
    virtual void _v00();
    int mnRefCount;
};

namespace SP {

class cAppModeEditorBase_s0058_e6d0 : public cIAppMode_s0058_e6d0, public cILayer_s0058_e6d0, public cIHintProcessor_s0058_e6d0, public cISPEditorNameProvider_s0058_e6d0,
                           public IHandlerRC_s0058_e6d0, public RefCountVBase_s0058_e6d0 {
public:
    /* 01Ch */ uint32_t field_1C;
    /* 020h */ cGameModeManager_s0058_e6d0* mpGameModeMgr;
    /* 024h */ AutoRefCount_s0058_e6d0<PropertyList_s005beaf0> mpPropList;
    uint32_t pad028[6];
    /* 040h */ int field_40;
    /* 044h */ int field_44;
    uint32_t pad048[9];
    /* 06Ch */ float mCreatureIdleActivationTime;
    uint32_t pad070[1];
    /* 074h */ bool field_74;
    uint8_t pad075[3];
    /* 078h */ AutoRefCount_s0058_e6d0<cSPEditorUI_s0063_6560> mpEditorUI;
    /* 07Ch */ AutoRefCount_s0058_e6d0<cSPPlayMode_s0058_e6d0> mpPlayMode;
    /* 080h */ ILightingWorld_s0058_e6d0* mpLightingWorld;
    /* 084h */ IModelWorld_s0058_e6d0* mpMainModelWorld;
    /* 088h */ IModelWorld_s0058_e6d0* mSaveModelWorld;
    /* 08Ch */ IModelWorld_s0058_e6d0* mpBackgroundModelWorld;
    /* 090h */ cSPEditorPhysicsWorld_s004a_d550* mpPhysicsWorld;
    /* 094h */ IEffectsWorld_s0058_e6d0* mpEffectWorld;
    /* 098h */ AutoRefCount_s0058_e6d0<cSPEditorModel_s004a4d60> mpEditorModel;
    uint32_t pad09C[1];
    /* 0A0h */ AutoRefCount_s0058_e6d0<cMWModel_s0058_e6d0> mpPedestalModel;
    /* 0A4h */ AutoRefCount_s0058_e6d0<cMWModel_s0058_e6d0> mpTestEnvironmentModel;
    /* 0A8h */ AutoRefCount_s0058_e6d0<cMWModel_s0058_e6d0> mpBackgroundModel;
    /* 0ACh */ AutoRefCount_s0058_e6d0<cMWModel_s0058_e6d0> mpPlayModeBackgroundModel;
    uint32_t pad0B0[37];
    /* 144h */ bool field_144;
    uint8_t pad145[7];
    /* 14Ch */ AutoRefCount_s0058_e6d0<cSPEditorSpine_s0058_e6d0> mpSpine;
    /* 150h */ AutoRefCount_s0058_e6d0<cSPEditorSkinManager_s004c_4650> mpSkinManager;
    uint32_t pad154[14];
    /* 18Ch */ uint32_t mEditorName;
    /* 190h */ bool mbTransitionHideUI;
    /* 191h */ bool mbTransitionCenterCamera;
    uint8_t pad192[2];
    /* 194h */ uint32_t mTransitionAnimationID;
    uint32_t pad198[1];
    /* 19Ch */ uint32_t mTransitionEffectID;
    uint32_t pad1A0[3];
    /* 1ACh */ AutoRefCount_s0058_e6d0<ILightingWorld_s0058_e6d0> mpUILayerOldLightingWorld;
    uint32_t pad1B0[7];
    /* 1CCh */ cEditorLaunchData_s0058_e6d0* mpLaunchData;
    /* 1D0h */ ResourceKey_s0058_e6d0 mParentModelKey;
    /* 1DCh */ string16_s0058_e6d0 mOriginalTag;
    uint32_t pad1EC[3];
    /* 1F8h */ uint32_t mCameraThumbnail;
    /* 1FCh */ uint32_t mCameraPalette;
    /* 200h */ ResourceKey_s0058_e6d0 mCurrencyIconKey;
    /* 20Ch */ wchar_t mCurrencyChar;
    /* 20Eh */ bool mbBackgroundMusic;
    uint8_t pad20F[1];
    /* 210h */ uint32_t mBackgroundMusicPatchID;
    /* 214h */ uint32_t mTutorialPartModeID;
    /* 218h */ uint32_t mTutorialPlayModeID;
    /* 21Ch */ uint32_t mTutorialPaintModeID;
    uint32_t pad220[22];
    /* 278h */ uint32_t mPlayModeEntryEffectID;
    /* 27Ch */ uint32_t mPlayModeExitEffectID;
    /* 280h */ uint32_t mSkyBoxEffectID;
    uint32_t pad284[4];
    /* 294h */ AutoRefCount_s0058_e6d0<IShadowWorld_s0058_e6d0> mpShadowWorld;
    uint32_t pad298[1];
    /* 29Ch */ AutoRefCount_s0058_e6d0<cSPEditorPaintTheme_s0058_e6d0> mDefaultPaintTheme;
    /* 2A0h */ AutoRefCount_s0058_e6d0<cSPEditorPaintTheme_s0058_e6d0> mCurrentPaintTheme;
    /* 2A4h */ AutoRefCount_s0058_e6d0<cSPVerbTrayCollection_s0058_e6d0> mVerbIconTray;
    /* 2A8h */ uint32_t mSaveExtension;
    /* 2ACh */ uint32_t mSaveDirectory;
    /* 2B0h */ bool mIsActive;
    uint8_t pad2B1[1];
    /* 2B2h */ bool mbShowVertebrae;
    uint8_t pad2B3[2];
    /* 2B5h */ bool mbDisableCreatureAnimIK;
    uint8_t pad2B6[2];
    /* 2B8h */ float mBoundSize;
    /* 2BCh */ float mFeetBoundSize;
    /* 2C0h */ float mMinHeight;
    /* 2C4h */ float mMaxHeight;
    /* 2C8h */ float mMinPlayableWidth;
    /* 2CCh */ float mMinPlayableDepth;
    /* 2D0h */ float mMinPlayableHeight;
    /* 2D4h */ float mMinimumLeglessCreatureHeight;
    /* 2D8h */ uint32_t mViewableComplexityFlags;
    /* 2DCh */ int mComplexityLimit;
    /* 2E0h */ int mBoneComplexityLimit;
    /* 2E4h */ int mMaxBakedBlocks;
    uint32_t pad2E8[1];
    /* 2ECh */ float mMaxGeomScore;
    /* 2F0h */ bool mbCellPinningToRigBlocks;
    /* 2F1h */ bool mbUseSkin;
    /* 2F2h */ bool mbUseSpine;
    /* 2F3h */ bool mbInitSpine;
    /* 2F4h */ bool field_2F4;
    /* 2F5h */ bool mbAllowAsymmetry;
    /* 2F6h */ bool mbOnlyEditFromPalette;
    /* 2F7h */ bool mbMoveModelToGround;
    /* 2F8h */ bool mbMoveModelToCenterOfMass;
    /* 2F9h */ bool mbUseBoundsForDelete;
    /* 2FAh */ bool mbTranslateModelOnSave;
    uint8_t pad2FB[1];
    /* 2FCh */ uint32_t mSporepediaConfigID;
    /* 300h */ uint32_t mSporepediaCanSwitchConfigID;
    /* 304h */ uint32_t mModelTranslationOptions;
    uint32_t pad308[2];
    /* 310h */ bool mbPreserveLineage;
    uint8_t pad311[7];
    /* 318h */ uint32_t field_318;
    uint32_t pad31C[1];
    /* 320h */ vector_s0058_e6d0<uint32_t> mEnabledManipulators;
    /* 334h */ vector_s0058_e6d0<uint32_t> mModelTypes;
    uint32_t pad348[1];
    /* 34Ch */ uint32_t mnDefaultBrainLevel;
    /* 350h */ AutoRefCount_s0058_e6d0<cSPEditorBudget_s0058_e6d0> mpBudget;
    /* 354h */ AutoRefCount_s0058_e6d0<cSPEditorComplexityMeter_s0058_e6d0> mpComplexityMeter;
    /* 358h */ AutoRefCount_s0058_e6d0<cSPEditorNaming_s0058_e6d0> mpNaming;
    /* 35Ch */ AutoRefCount_s0058_e6d0<cSPEditorStatsPanel_s0058_e6d0> mpStatsPanel;
    /* 360h */ AutoRefCount_s0058_e6d0<cSPEditorAnimatedCreatureManager_s0058_e6d0> mpAnimCreatureManager;
    uint32_t pad364[9];
    /* 388h */ int field_388;
    uint8_t pad38C[11];
    /* 397h */ bool field_397;
    uint32_t pad398[8];
    /* 3B8h */ AutoRefCount_s0058_e6d0<cSPPalette_s0058_e6d0> mpPaintPalette;
    /* 3BCh */ AutoRefCount_s0058_e6d0<cSPPaletteUI_s0058_e6d0> mpPaintPaletteUI;
    /* 3C0h */ AutoRefCount_s0058_e6d0<cSPPalette_s0058_e6d0> mpPartsPalette;
    /* 3C4h */ AutoRefCount_s0058_e6d0<cSPPaletteUI_s0058_e6d0> mpPartsPaletteUI;
    /* 3C8h */ bool mbHasPalettes;
    uint8_t pad3C9[107];
    /* 434h */ cEditorLimits_s0058_e6d0* mpEditorLimits;
    /* 438h */ uint64_t mnActivateTime;
    /* 440h */ uint64_t mnModelStartTime;
    uint32_t pad448[2];
    /* 450h */ int field_450;
    uint32_t pad454[7];
    /* 470h */ bool field_470;
    /* 471h */ bool mbShowBoneLengthHandles;
    uint8_t pad472[6];
    /* 478h */ float mfMouseWheelTimeout;
    /* 47Ch */ float mfMouseWheelDistanceThreshold;
    uint32_t pad480[2];
    /* 488h */ float mAnimationInterruptDistance;
    uint32_t pad48C[2];
    /* 494h */ AutoRefCount_s0058_e6d0<cSellBackRollover_s0058_e6d0> mpSellBackRollover;
    /* 498h */ AutoRefCount_s0058_e6d0<cSellBackRollover_s0058_e6d0> mpSellBackRollover2;
    /* 49Ch */ AutoRefCount_s0058_e6d0<cEditorMessageRollover> mpMessageRollover;
    /* 4A0h */ AutoRefCount_s0058_e6d0<cDetachedRollover_s0058_e6d0> mpDetachedRollover;
    /* 4A4h */ AutoRefCount_s0058_e6d0<cDetachedRollover_s0058_e6d0> mpDetachedRollover2;
    uint32_t pad4A8[1];
    /* 4ACh */ int mRenderingQuality;
    /* 4B0h */ bool field_4B0;
    /* 4B1h */ bool field_4B1;
    uint8_t pad4B2[1];
    /* 4B3h */ bool field_4B3;
    uint8_t pad4B4[1];
    /* 4B5h */ bool field_4B5;
    /* 4B6h */ bool field_4B6;
    /* 4B7h */ bool mbModelForceSaveOver;
    /* 4B8h */ bool mbModelCopyConsequence;
    /* 4B9h */ bool mbModelSaveLastChild;
    uint8_t pad4BA[14];
    /* 4C8h */ bool field_4C8;
    uint8_t pad4C9[7];
    /* 4D0h */ float field_4D0;
    uint32_t pad4D4[6];
    /* 4ECh */ int mnActivateCount;
    /* 4F0h */ int mnActivateCountByType[6];
    uint32_t pad508[37];
    /* 59Ch */ uint32_t mDaisType;
    /* 5A0h */ float mfDaisRadius;
    uint32_t pad5A4[12];
    /* 5D4h */ cMessageListenerRegistration_s0058_e6d0 mMessageRegistration;
    uint32_t pad5E8[6];  // to 0x600

    __forceinline cSPSpacePlanetCameraController_s00ffe860* GetCameraController() { return (cSPSpacePlanetCameraController_s00ffe860*)((::SP::LaunchModeOps*)this)->GetCurrentCameraContext(); }   // 0x00574590
    __forceinline void ResetEconomy() { ((::SP::cAppModeEditorBase_s0057_5270*)this)->ResetEconomy(); }                                // 0x005754c0
    bool SetMode(int mode, bool bForce);                // 0x00587270
    bool LoadModel(const ResourceKey_s0058_e6d0& key, cLoadModelParams_s0058_e6d0 params, bool bIsTemplate);   // 0x0058cee0
    void RefreshModel();                                // 0x00582d00
    __forceinline void InitializeUndoList();                          // 0x00586690
    __forceinline void SetSubMode(int subMode) { ((::SP::LaunchModeOps*)this)->ShowBudgetWindows(subMode); }                       // 0x005744b0
    __forceinline ResourceKey_s0058_e6d0 GetDefaultModelKey() { typedef ResourceKey_s0058_e6d0 (::SP::LaunchModeOps::*F)(); return (((::SP::LaunchModeOps*)this)->*(F)&::SP::LaunchModeOps::GetRandomBackground)(); }                   // 0x00574900
    void UpdateEffectsMask(int arg);                    // 0x0057e340
    void CreateEditorWidgets(uint32_t modeID);          // 0x005dbc10
    __forceinline int GetEditorTypeIndex() { return ((SP::cAppModeEditorBase_s00576140*)this)->cAppModeEditorBase_s00576140::GetEditorCategory(); }                           // 0x00576140
    __forceinline void ShowFirstTimeHints() { ((::SP::cAppModeEditorBase_s00576140*)this)->UpdateBackgroundLayer(); }                          // 0x00576440
    __forceinline void ShowCreatureTutorial() { ::SP::LaunchModeOps::SetupGameViewLayers(); }                        // 0x005751b0

    bool Activate();   // 0x0058e6d0
};

}  // namespace SP

// Instantiations of AutoRefCount_s0058_e6d0::operator= that the original calls out of line.
template <> AutoRefCount_s0058_e6d0<cSellBackRollover_s0058_e6d0>& AutoRefCount_s0058_e6d0<cSellBackRollover_s0058_e6d0>::operator=(cSellBackRollover_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cEditorMessageRollover>& AutoRefCount_s0058_e6d0<cEditorMessageRollover>::operator=(cEditorMessageRollover*);
template <> AutoRefCount_s0058_e6d0<cDetachedRollover_s0058_e6d0>& AutoRefCount_s0058_e6d0<cDetachedRollover_s0058_e6d0>::operator=(cDetachedRollover_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cSPEditorPaintTheme_s0058_e6d0>& AutoRefCount_s0058_e6d0<cSPEditorPaintTheme_s0058_e6d0>::operator=(cSPEditorPaintTheme_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cMWModel_s0058_e6d0>& AutoRefCount_s0058_e6d0<cMWModel_s0058_e6d0>::operator=(cMWModel_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<IVisualEffect_s0058_e6d0>& AutoRefCount_s0058_e6d0<IVisualEffect_s0058_e6d0>::operator=(IVisualEffect_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<ILightingWorld_s0058_e6d0>& AutoRefCount_s0058_e6d0<ILightingWorld_s0058_e6d0>::operator=(ILightingWorld_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cSPVerbTrayCollection_s0058_e6d0>& AutoRefCount_s0058_e6d0<cSPVerbTrayCollection_s0058_e6d0>::operator=(cSPVerbTrayCollection_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cCollectableItems_s0058_e6d0>& AutoRefCount_s0058_e6d0<cCollectableItems_s0058_e6d0>::operator=(cCollectableItems_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cEditorLimits_s0058_e6d0>& AutoRefCount_s0058_e6d0<cEditorLimits_s0058_e6d0>::operator=(cEditorLimits_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cSPEditorAnimatedCreatureManager_s0058_e6d0>& AutoRefCount_s0058_e6d0<cSPEditorAnimatedCreatureManager_s0058_e6d0>::operator=(cSPEditorAnimatedCreatureManager_s0058_e6d0*);
template <> AutoRefCount_s0058_e6d0<cSPEditorSpine_s0058_e6d0>& AutoRefCount_s0058_e6d0<cSPEditorSpine_s0058_e6d0>::operator=(cSPEditorSpine_s0058_e6d0*);

using namespace SP;

// Loads a model into one of the editor's model worlds from a property-list key and tags it with its
// model-type bit.  Inlined three times in Activate.
#undef LOAD_WORLD_MODEL
#define LOAD_WORLD_MODEL(world, slot, instanceID, typeProp)                                      \
    do {                                                                                          \
        slot = (world)->CreateModel(instanceID, g_ModelGroupID_s0058_e6d0, 0);                               \
        if (slot) {                                                                               \
            (world)->StallUntilLoaded(slot);                                                      \
            slot->SetModelTypeBit(pModelManager->GetModelTypeIndex(typeProp, 0));                 \
        }                                                                                         \
    } while (0)

__forceinline void SP::cAppModeEditorBase_s0058_e6d0::InitializeUndoList() { ((SP::cAppModeEditorBase_s0058_5d40*)this)->SP::cAppModeEditorBase_s0058_5d40::InitializeUndoList(); }

// @ 0x0058e6d0
// Brings an editor up: creates the editor model, UI, play mode, palettes, budget/naming/complexity
// widgets, skin and spine managers, reads every editor tuning property, loads the launch model and
// starts the editor audio.  Returns false only when there is no model manager.
bool cAppModeEditorBase_s0058_e6d0::Activate()
{
    mpEditorModel = new ("Editor", 0, 0, 0, 0) cSPEditorModel_s004a4d60();
    mpEditorModel->SetPhysicsWorld(mpPhysicsWorld);

    mMessageRegistration.Register(MessageServer_s0058_e6d0(), this, kEditorMessageIDs_s0058_e6d0, 30);
    field_74 = true;

    new ("Editor", 0, 0, 0, 0) cEditorCheat_s0058_e6d0(this);
    CheatManager_s0058_e6d0();
    mnActivateCount++;

    cModelManager_s0058_e6d0* pModelManager = ModelManager_s0058_e6d0();
    SP::EffectsRenderer();
    cCameraManager_s0058_e6d0* pCameraManager = mpGameModeMgr->GetCameraManager();
    if (!pModelManager)
        return false;

    EffectsManager_s0058_e6d0()->SetFlags(0x10, 1);
    pModelManager->SetSaveModelWorld(mSaveModelWorld);

    if (mpLaunchData && mpLaunchData->mEditorConfig)
        mEditorName = mpLaunchData->mEditorConfig;

    cEditorActivatedMessage msg;
    msg.mModeID = GetModeID();
    MessageServer_s0058_e6d0()->PostMSG(msg.mMessageID, &msg, 0);

    RenderTargets_s0058_e6d0()->GetTarget()->SetValue(g_RenderTargetValue_s0058_e6d0);
    field_4D0 = App_s0058_e6d0()->GetWindow()->GetAspect();

    mpPropList = 0;
    IPropManager* pPropManager = ((IPropManager*)SP::PropertyManager());
    mpPropList = 0;
    pPropManager->GetPropertyList(GetModeID(), g_EditorPropGroup_s0058_e6d0, &mpPropList.mpObject);

    if (mpPropList) {
        uint32_t instanceID;
        if (GetPropertyAsKeyInstance(mpPropList, 0x300db745, &instanceID))
            pCameraManager->SetActiveCameraByID(instanceID);
        GetPropertyAsKeyInstance(mpPropList, 0x9036d280, &field_318);
        GetPropertyAsKeyInstance(mpPropList, 0xb02d871c, &mCameraThumbnail);
        GetPropertyAsKeyInstance(mpPropList, 0x121d3184, &mCameraPalette);
        GetPropertyAsKey(mpPropList, 0x03749179, &mCurrencyIconKey);

        uint32_t currencyChar = 0;
        GetPropUInt(mpPropList, 0x05daa925, currencyChar);
        mCurrencyChar = (wchar_t)currencyChar;
        GetPropUInt(mpPropList, 0x05fa1567, mViewableComplexityFlags);
        GetPropInt(mpPropList, 0x9187aee3, mComplexityLimit);
        GetPropInt(mpPropList, 0x047c1d1b, mBoneComplexityLimit);
        GetPropInt(mpPropList, 0x04dbc51f, mMaxBakedBlocks);
        mMaxGeomScore = 0.0f;
        GetPropFloat(mpPropList, 0x066f72ae, mMaxGeomScore);
        GetPropBool(mpPropList, 0xc8067851, mbPreserveLineage);

        EditorTuning_s0058_e6d0()->LoadTuningValues(mpPropList);

        cEditorDisplayOptions* pOptions = DisplayManager_s0058_e6d0()->GetEditorOptions();
        if (pOptions) {
            bool bShowAbilityIcons = true;
            GetBoolProperty(mpPropList, 0x12ef44d9, bShowAbilityIcons);
            field_4B6 = pOptions->mbShowAbilityIcons;
            pOptions->mbShowAbilityIcons = bShowAbilityIcons;
            cEditorDisplayOptions* pGameOptions = DisplayManager_s0058_e6d0()->GetGameOptions();
            if (pGameOptions)
                pGameOptions->mbShowAbilityIcons = bShowAbilityIcons;
        }

        if (mComplexityLimit == 0)
            mComplexityLimit = -1;
        if (mBoneComplexityLimit == 0)
            mBoneComplexityLimit = -1;
        if (mMaxBakedBlocks == 0)
            mMaxBakedBlocks = -1;

        GetPropertyAsKeyType(mpPropList, 0x100f322f, &mSaveExtension);
        GetPropertyAsKeyGroup(mpPropList, 0x70104290, &mSaveDirectory);

        ICamera* pCamera = mpGameModeMgr->GetCameraManager()->GetActiveCamera();
        if (pCamera && pCamera->Cast(0x029da727)) {
            GetCameraController()->Reset();
            GetCameraController()->SetPartModeCameraOffset();
            bool bInvertZoom = false;
            GetBoolProperty(mpPropList, 0x937e6619, bInvertZoom);
            GetCameraController()->SetZoomInverted(bInvertZoom);
        }

        // Rollovers, created once and kept across activations.
        if (!mpSellBackRollover)
            mpSellBackRollover = new ("Editor", 0, 0, 0, 0) cSPEditorSellBackDetachedRollover_s0058_e6d0();
        if (mpSellBackRollover) {
            mpSellBackRollover->SetCurrencyChar(mCurrencyChar);
            mpSellBackRollover->HideWin();
        }
        if (!mpSellBackRollover2)
            mpSellBackRollover2 = new ("Editor", 0, 0, 0, 0) cSPEditorSellBackDetachedRollover_s0058_e6d0();
        if (mpSellBackRollover2) {
            mpSellBackRollover2->SetCurrencyChar(mCurrencyChar);
            mpSellBackRollover2->HideWin();
        }
        if (!mpMessageRollover)
            mpMessageRollover = new ("Editor", 0, 0, 0, 0) cSPEditorMessageRollover();
        if (mpMessageRollover) {
            mpMessageRollover->Load();
            mpMessageRollover->HideWin();
        }
        if (!mpDetachedRollover)
            mpDetachedRollover = new ("Editor", 0, 0, 0, 0) cSPEditorDetachedRollover();
        if (mpDetachedRollover) {
            mpDetachedRollover->SetCurrencyChar(mCurrencyChar);
            mpDetachedRollover->HideWin();
        }
        if (!mpDetachedRollover2)
            mpDetachedRollover2 = new ("Editor", 0, 0, 0, 0) cSPEditorDetachedRollover();
        if (mpDetachedRollover2) {
            mpDetachedRollover2->SetCurrencyChar(mCurrencyChar);
            mpDetachedRollover2->HideWin();
        }

        field_40 = 1;
        field_44 = 0;
        uint32_t paintThemeID;
        if (GetPropertyAsKeyInstance(mpPropList, 0xb1abf848, &paintThemeID)) {
            mDefaultPaintTheme = new ("Editor", 0, 0, 0, 0) cSPEditorPaintTheme_s0058_e6d0();
            mDefaultPaintTheme->SetSource(mSaveExtension);
            mDefaultPaintTheme->ReadFromProp(paintThemeID);
        }

        if (!mbBackgroundMusic &&
            GetPropertyAsKeyInstance(mpPropList, 0xda51ec17, &mBackgroundMusicPatchID)) {
            PlayBackgroundMusic_s0058_e6d0(0x1d6253c0, 1);
            cSPUISpace::KillSetiEffects_s0058_e6d0(mBackgroundMusicPatchID, 0x1d6253c0);
            mbBackgroundMusic = true;
        }

        // Pedestal and test environment in the main model world.
        if (mpMainModelWorld) {
            uint32_t pedestalID;
            if (GetPropertyAsKeyInstance(mpPropList, 0xb00db7bd, &pedestalID))
                LOAD_WORLD_MODEL(mpMainModelWorld, mpPedestalModel, pedestalID, 0x0fe39de0);
            uint32_t environmentID;
            if (GetPropertyAsKeyInstance(mpPropList, 0x026f3355, &environmentID))
                LOAD_WORLD_MODEL(mpMainModelWorld, mpTestEnvironmentModel, environmentID, 0x026f3933);
        }

        GetPropUInt(mpPropList, 0x067331da, mDaisType);
        GetPropFloat(mpPropList, 0x06733247, mfDaisRadius);

        // Background, plus a play-mode copy for the creature-like editors.
        uint32_t backgroundID;
        if (mpBackgroundModelWorld && GetPropertyAsKeyInstance(mpPropList, 0x021b35a0, &backgroundID)) {
            LOAD_WORLD_MODEL(mpBackgroundModelWorld, mpBackgroundModel, backgroundID, 0x0223e8e0);
            if (mEditorName == 0x37e82da1 || mEditorName == 0x156276d1 || mEditorName == 0x9adf00a9 ||
                mEditorName == 0xa56567f7) {
                mpPlayModeBackgroundModel = mpMainModelWorld->CreateModel(backgroundID, g_ModelGroupID_s0058_e6d0, 0);
                if (mpPlayModeBackgroundModel) {
                    mpMainModelWorld->StallUntilLoaded(mpPlayModeBackgroundModel);
                    mpPlayModeBackgroundModel->SetModelTypeBit(pModelManager->GetModelTypeIndex(0x0223e8e0, 0));
                    mpPlayModeBackgroundModel->mFlags &= ~1u;
                }
            }
        }

        uint32_t skyBoxID = 0x183250af;
        GetPropertyAsKeyInstance(mpPropList, 0x026f337b, &skyBoxID);
        SwarmManager_s0058_e6d0()->CreateEffect(skyBoxID, true);
        mSkyBoxEffectID = 0x183250af;
        GetPropertyAsKeyInstance(mpPropList, 0x026f337b, &mSkyBoxEffectID);
        mPlayModeExitEffectID = 0;
        GetPropertyAsKeyInstance(mpPropList, 0x92ddfc3f, &mPlayModeExitEffectID);
        mPlayModeEntryEffectID = 0;
        GetPropertyAsKeyInstance(mpPropList, 0x92ddfc3e, &mPlayModeEntryEffectID);
        if (mPlayModeExitEffectID) {
            AutoRefCount_s0058_e6d0<IVisualEffect_s0058_e6d0> pEffect = SwarmManager_s0058_e6d0()->FindEffect(mPlayModeExitEffectID);
            if (pEffect)
                pEffect->Stop(0);
            pEffect = SwarmManager_s0058_e6d0()->CreateEffect(mPlayModeExitEffectID, true);
            if (pEffect)
                pEffect->Start(1);
        }
        field_4C8 = true;

        GetPropFloat(mpPropList, 0xf8ddbf2c, mFeetBoundSize);
        mpEditorModel->SetFeetBounds(mFeetBoundSize);

        float value;
        if (GetPropFloat(mpPropList, 0x700db77d, value)) {
            mBoundSize = value;
            mpEditorModel->SetBoundsMax(value);
            mpEditorModel->SetMaxHeight(mBoundSize * 2.0f);
            mpEditorModel->SetMinHeight(mBoundSize * -0.5f);
            cSPSpacePlanetCameraController_s00ffe860* pController = GetCameraController();
            if (pController)
                pController->SetZoomVelocity(mBoundSize);
        }

        GetPropertyAsKeyInstance(mpPropList, 0x044f217a, &mTutorialPartModeID);
        GetPropertyAsKeyInstance(mpPropList, 0x044f21a7, &mTutorialPlayModeID);
        GetPropertyAsKeyInstance(mpPropList, 0x044f21ab, &mTutorialPaintModeID);

        field_470 = false;
        GetPropBool(mpPropList, 0x046082ca, field_470);
        mpEditorModel->SetFlag470(field_470);
        mbShowBoneLengthHandles = false;
        GetPropBool(mpPropList, 0x043f419b, mbShowBoneLengthHandles);
        mpEditorModel->SetShowBoneLengthHandles(mbShowBoneLengthHandles);

        if (GetPropFloat(mpPropList, 0x44c7f29f, value)) {
            mMinHeight = value;
            mpEditorModel->SetMinHeight(value);
        }
        if (GetPropFloat(mpPropList, 0x2704959d, value)) {
            mMaxHeight = value;
            mpEditorModel->SetMaxHeight(value);
        }

        if (mpPropList->HasProperty(0x0538b032))
            GetFloatProperty(mpPropList, 0x0538b032, mMinPlayableWidth);
        if (mpPropList->HasProperty(0x0538b033))
            GetFloatProperty(mpPropList, 0x0538b033, mMinPlayableDepth);
        if (mpPropList->HasProperty(0x0538b031))
            GetFloatProperty(mpPropList, 0x0538b031, mMinPlayableHeight);

        mModelTranslationOptions = 0;
        GetPropUInt(mpPropList, 0x051ce36a, mModelTranslationOptions);
        mpEditorModel->SetTranslationOptions(mModelTranslationOptions);
        mbUseBoundsForDelete = true;
        GetPropBool(mpPropList, 0x05134bdf, mbUseBoundsForDelete);
        mpEditorModel->SetUseBoundsForDelete(mbUseBoundsForDelete);

        mSporepediaConfigID = 0;
        GetPropertyAsKeyInstance(mpPropList, 0x05b70ec7, &mSporepediaConfigID);
        mSporepediaCanSwitchConfigID = 0;
        GetPropertyAsKeyInstance(mpPropList, 0x05baca1f, &mSporepediaCanSwitchConfigID);

        mMinimumLeglessCreatureHeight = 0.0f;
        if (GetPropFloat(mpPropList, 0x5e941753, value)) {
            mMinimumLeglessCreatureHeight = value;
            mpEditorModel->SetMinLeglessHeight(value);
        }

        mfMouseWheelTimeout = 0.3f;
        GetPropFloat(mpPropList, 0x4a6ea1a3, mfMouseWheelTimeout);
        mfMouseWheelDistanceThreshold = 10.0f;
        GetPropFloat(mpPropList, 0x33382a22, mfMouseWheelDistanceThreshold);
        mAnimationInterruptDistance = 30.0f;
        GetPropFloat(mpPropList, 0x05107f8a, mAnimationInterruptDistance);
        mCreatureIdleActivationTime = 500.0f;
        GetPropFloat(mpPropList, 0x0525ea2e, mCreatureIdleActivationTime);

        uint32_t lightingStateID;
        if (GetPropertyAsKeyInstance(mpPropList, 0xb00db8c8, &lightingStateID))
            mpLightingWorld->SetLightingState(lightingStateID);

        // Borrow the UI layer's lighting world (restored on deactivate).
        mpUILayerOldLightingWorld.reset();
        if (((cRenderManager_s0058_e6d0*)SP::RenderManager())->GetUILayerModelWorld()) {
            mpUILayerOldLightingWorld = ((cRenderManager_s0058_e6d0*)SP::RenderManager())->GetUILayerModelWorld()->GetLightingWorld(0);
            ((cRenderManager_s0058_e6d0*)SP::RenderManager())->GetUILayerModelWorld()->SetLightingWorld(mpLightingWorld, 0, false);
        }

        mModelTypes.clear();
        int nModelTypes = 0;
        ResourceKey_s0058_e6d0* pModelTypes = 0;
        if (GetPropertyArrayKey(mpPropList, 0xb0351b13, nModelTypes, pModelTypes)) {
            for (int i = 0; i < nModelTypes; i++) {
                mModelTypes.push_back(pModelTypes[i].instanceID);
                if (i == 0)
                    mpEditorModel->mModelType = pModelTypes[0].instanceID;
            }
        }

        // Editor UI.
        mpEditorUI = new ("Editor", 0, 0, 0, 0) cSPEditorUI_s0063_6560();

        bool bShowSave = true;
        AutoRefCount_s0058_e6d0<PropertyList_s005beaf0> pLaunchProps;
        field_4B5 = false;
        mbModelForceSaveOver = false;
        mbModelCopyConsequence = false;
        mbModelSaveLastChild = false;
        if (mpLaunchData) {
            field_4B5 = mpLaunchData->mbIsOwnCreation;
            bShowSave = mpLaunchData->mbShowSaveAs;
            if (GetLaunchPropertyList_s0058_e6d0(mpLaunchData->mModelKey, pLaunchProps)) {
                GetBoolProperty(pLaunchProps, 0x99524faf, mbModelForceSaveOver);
                GetBoolProperty(pLaunchProps, 0xae773a29, mbModelCopyConsequence);
                GetBoolProperty(pLaunchProps, 0x2e0fcc74, mbModelSaveLastChild);
            }
        }
        if (mbModelForceSaveOver) {
            bShowSave = true;
            field_4B5 = field_4B5 || EditorUtils::GetCreatorType_s0058_e6d0(&mpLaunchData->mModelKey);
        }

        uint32_t layoutID = 0;
        GetPropertyAsKeyInstance(mpPropList, 0x700ed5e1, &layoutID);
        mpEditorUI->Init(this, layoutID, 0x40464100, bShowSave);

        bool bShowNew = true;
        if (mpLaunchData) {
            mpEditorUI->SetShowLoad(mpLaunchData->mbShowLoad);
            mpEditorUI->SetShowPublish(mpLaunchData->mbShowPublish);
            mOriginalTag.clear();
            if (pLaunchProps)
                ConvertKeyProperty(pLaunchProps, &mOriginalTag);

            bool bAllowNew = true;
            GetPropBool(mpPropList, 0x055ace95, bAllowNew);
            bShowNew = bAllowNew && !mpLaunchData->mbAllowNameEdit && mOriginalTag.empty();

            if (mpLaunchData->mbShowNew && bShowNew) {
                if (mModelTypes.size() > 0 && IsModelTypeNewable_s0058_e6d0(mModelTypes[0])) {
                    mpEditorUI->SetShowNew(false);
                    mpEditorUI->SetShowNewFromType(true);
                } else {
                    mpEditorUI->SetShowNew(true);
                    mpEditorUI->SetShowNewFromType(false);
                }
            } else {
                mpEditorUI->SetShowNew(false);
                mpEditorUI->SetShowNewFromType(false);
            }
            mpEditorUI->SetShowExit(mpLaunchData->mbShowExit);

            bool bAllowSporepedia = true;
            GetPropBool(mpPropList, 0x0660a318, bAllowSporepedia);
            mpEditorUI->SetShowSporepedia(mpLaunchData->mbShowSporepedia & bAllowSporepedia);
            mpEditorUI->SetShowSave(mpLaunchData->mbShowSave);
            mpEditorUI->SetupAcceptCancel(mpLaunchData->mbAccept, mpLaunchData->mAcceptTextID, mpLaunchData->mbCancel);
            if (mpLaunchData->mTitleOverride)
                mpEditorUI->SetTitleText(0x0615ff74);
            else if (mpLaunchData->mbAccept)
                mpEditorUI->SetTitleText(0x0615ff75);
        }

        cSPUILayoutManager_s0058_e6d0* pLayoutManager = ::SPUIHelpers::GetLayoutManager_s0058_e6d0();
        if (pLayoutManager->IsWorldVisible(0x0614de4c) == 1)
            pLayoutManager->SetWorldVisible(0x0614de4c, false);
        pLayoutManager->SetWorldVisible(0xcbdf6e1d, true);

        // Play mode.
        mpPlayMode = new ("Editor", 0, 0, 0, 0) cSPPlayMode_s0058_e6d0();
        if (mpPlayMode) {
            int playModeArg = 0;
            GetPropInt(mpPropList, 0x0673a6e1, playModeArg);
            mpPlayMode->Init(this, playModeArg);
        }

        if (mpEditorUI) {
            bool bHasPlayMode;
            switch (GetModeID()) {
            case 0x9adf00a9:
            case 0xa56567f7:
            case 0xcf2dc8d0:
            case 0x156276d1:
            case 0x281f5960:
            case 0x290adace:
            case 0x312e9d6a:
            case 0x37e82da1:
            case 0x465c50ba:
            case 0x5bf8f774:
                bHasPlayMode = true;
                break;
            default:
                bHasPlayMode = false;
                break;
            }
            mpEditorUI->EnablePlayModeButton(bHasPlayMode);
        }

        // Verb (ability) tray.
        if (!g_pAppProperties_s0058_e6d0->mpData->mbCheatsEnabled || !mpLaunchData ||
            mpLaunchData->mLaunchSource == 0x0517560a || mpLaunchData->mModelKeyExtra == 0x042b4372) {
            ResourceKey_s0058_e6d0 trayKey = {0, 0, 0};
            if (GetPropertyAsKey(mpPropList, 0x04aa3989, &trayKey) && mpEditorUI &&
                mpEditorUI->FindWindowByID(0x722f9a6b) && trayKey.instanceID) {
                AutoRefCount_s0058_e6d0<PropertyList_s005beaf0> pTrayProps;
                IPropManager* pManager = ((IPropManager*)SP::PropertyManager());
                pManager->GetPropertyList(trayKey.instanceID, trayKey.groupID, pTrayProps.AsPPTypeParam());
                bool bFullTray = false;
                GetBoolProperty(pTrayProps, 0x0630a7a2, bFullTray);
                if (bFullTray) {
                    mVerbIconTray = new ("Editor", 0, 0, 0, 0) cSPVerbTray();
                    if (mpEditorUI->FindWindowByID(0x0630c829))
                        mpEditorUI->FindWindowByID(0x0630c829)->SetFlag(1, false);
                } else
                    mVerbIconTray = new ("Editor", 0, 0, 0, 0) cSPVerbTrayCollectionSimple();
                cSPVerbTrayCollection_s0058_e6d0* pTray = mVerbIconTray;
                if (pTray) {
                    pTray->Init(mpEditorUI->FindWindowByID(0x722f9a6b), trayKey, 0, 0, 0);
                    mVerbIconTray->SetVisible(true);
                }
            }
        }

        int budgetLimit = 0;
        GetPropInt(mpPropList, 0x065e9be8, budgetLimit);
        mpEditorLimits->SetLimit(0, budgetLimit);
        ResetEconomy();

        // Budget, complexity meter, stats panel, naming.
        mpBudget = new ("Editor", 0, 0, 0, 0) cSPEditorBudget_s0058_e6d0();
        if (mpBudget) {
            cString_s0058_e6d0 budgetText;
            const wchar_t* pBudgetText = 0;
            if (GetPropertyAsText(mpPropList, 0x065238b1, &budgetText))
                pBudgetText = budgetText.GetText();
            ResourceKey_s0058_e6d0 budgetLayout = {0x734d3ba1, 0x0510a95b, 0x40464100};
            mpBudget->Init(&budgetLayout, mpEditorLimits, mCurrencyChar, mpEditorUI->FindWindowByID(0x908891a7),
                           pBudgetText);
        }

        mpComplexityMeter = new ("Editor", 0, 0, 0, 0) cSPEditorComplexityMeter_s0058_e6d0();
        if (mpComplexityMeter)
            mpComplexityMeter->Init(mpEditorUI->FindWindowByID(0xf383c97d), mpEditorLimits);

        bool bStatsPanel;
        if (GetPropBool(mpPropList, 0x6468562d, bStatsPanel) && bStatsPanel)
            mpStatsPanel = new ("Editor", 0, 0, 0, 0) cSPEditorStatsPanel_s0058_e6d0();
        if (mpStatsPanel)
            mpStatsPanel->Init(mpEditorUI->FindWindowByID(0x0760a5d8));

        mpNaming = new ("Editor", 0, 0, 0, 0) cSPEditorNaming_s0058_e6d0();
        if (mpNaming) {
            uint32_t defaultNameID = 0;
            GetPropertyAsKeyInstance(mpPropList, 0x0552ab54, &defaultNameID);
            mpNaming->Init(this, mpEditorUI->FindWindowByID(0x272eb68e), 0x80c5e3c3, bShowNew, defaultNameID);
            cString_s0058_e6d0 promptText;
            if (GetPropertyAsText(mpPropList, 0x05371343, &promptText))
                mpNaming->SetPrompt(promptText.GetText());
        }

        // Parts palette.
        ResourceKey_s0058_e6d0 partsPaletteKey = {0, 0, 0};
        GetPropertyAsKey(mpPropList, 0x7a926123, &partsPaletteKey);
        if (partsPaletteKey.instanceID) {
            mpPartsPalette = new ("Editor", 0, 0, 0, 0) cSPPalette_s0058_e6d0();
            uint32_t modelType = 0x9ea3031a;
            if (mModelTypes.size() > 0)
                modelType = mModelTypes[0];
            uint32_t paletteGroup = 0;
            GetPropertyAsKeyGroup(mpPropList, 0x02233661, &paletteGroup);
            if (mpPartsPalette->Init(&partsPaletteKey, modelType, paletteGroup, 0, 0, 0, 0)) {
                mpPartsPaletteUI = new ("Editor", 0, 0, 0, 0) cSPPaletteUI_s0058_e6d0();
                if (g_pAppProperties_s0058_e6d0->mpData->mbCheatsEnabled) {
                    AutoRefCount_s0058_e6d0<cPaletteItemsSource_s0058_e6d0> pSource = new ("Editor", 0, 0, 0, 0) cPaletteItemsSource_s0058_e6d0();
                    pSource->mpCollectableItems =
                        mpLaunchData ? interface_cast_cCollectableItems_s0058_e6d0(&mpLaunchData->mpCollectableItems) : 0;
                    mpPartsPaletteUI->Init(mpPartsPalette, mpEditorUI->FindWindowByID(0xf006f309), 0, pSource);
                } else
                    mpPartsPaletteUI->Init(mpPartsPalette, mpEditorUI->FindWindowByID(0xf006f309), 0, 0);
                mbHasPalettes = true;
            }
        }

        // Paint palette.
        ResourceKey_s0058_e6d0 paintPaletteKey = {0, 0, 0};
        GetPropertyAsKey(mpPropList, 0xf5cbe065, &paintPaletteKey);
        if (paintPaletteKey.instanceID) {
            mpPaintPalette = new ("Editor", 0, 0, 0, 0) cSPPalette_s0058_e6d0();
            uint32_t modelType = 0x9ea3031a;
            if (mModelTypes.size() > 0)
                modelType = mModelTypes[0];
            if (mpPaintPalette->Init(&paintPaletteKey, modelType, 0, 0, 0, 0, 0)) {
                AutoRefCount_s0058_e6d0<cPaletteItemsSource_s0058_e6d0> pSource = new ("Editor", 0, 0, 0, 0) cPaletteItemsSource_s0058_e6d0();
                if (mpLaunchData) {
                    IUnknown32_s0058_e6d0* pItems = mpLaunchData->mpCollectableItems;
                    pSource->mpCollectableItems = pItems ? (cCollectableItems_s0058_e6d0*)pItems->Cast(0x03a3aa3a) : 0;
                    if (!pSource->mpCollectableItems) {
                        ResourceKey_s0058_e6d0 itemsKey = {0, 0, 0};
                        if (pLaunchProps)
                            ReadCollectableItems_s0058_e6d0(pLaunchProps, pSource->mpCollectableItems.AsPPTypeParam());
                        else if ((mpLaunchData->mPaletteInstance &&
                                  ((IPropManager*)SP::PropertyManager())->GetPropertyList(mpLaunchData->mPaletteInstance,
                                                                     mpLaunchData->mPaletteGroup,
                                                                     pLaunchProps.AsPPTypeParam())) ||
                                 (GetPropertyAsKey(mpPropList, 0x1b814928, &itemsKey) &&
                                  ((IPropManager*)SP::PropertyManager())->GetPropertyList(itemsKey.instanceID, itemsKey.groupID,
                                                                     pLaunchProps.AsPPTypeParam())))
                            ReadCollectableItems_s0058_e6d0(pLaunchProps, pSource->mpCollectableItems.AsPPTypeParam());
                    }
                }
                pSource->mCurrencyChar = mCurrencyChar;
                pSource->mCameraPalette = mCameraPalette;
                pSource->mpEditorLimits = mpEditorLimits;
                pSource->mpPaintTheme = mDefaultPaintTheme;
                pSource->mSaveExtension = mSaveExtension;
                pSource->mModelType = modelType;
                mpPaintPaletteUI = new ("Editor", 0, 0, 0, 0) cSPPaletteUI_s0058_e6d0();
                mpPaintPaletteUI->Init(mpPaintPalette, mpEditorUI->FindWindowByID(0xf006f308), 0, pSource);
                mbHasPalettes = true;
            }
        }

        mpEditorUI->Show();

        if (mpPropList->HasProperty(0x300dd020)) {
            mpEditorModel->SetFlag2F4(*mpPropList->GetPropertyObject(0x300dd020)->GetValueBool());
            field_2F4 = mpEditorModel->GetFlag2F4();
        }
        GetPropBool(mpPropList, 0x08506dea, mbAllowAsymmetry);

        // Animated creature (play) manager.
        bool bAnimCreatures;
        if (mpPropList->HasProperty(0xf0997c95) && GetPropBool(mpPropList, 0xf0997c95, bAnimCreatures) &&
            bAnimCreatures && mpMainModelWorld) {
            mpAnimCreatureManager = new ("Editor", 0, 0, 0, 0) cSPEditorAnimatedCreatureManager_s0058_e6d0();
            if (mpAnimCreatureManager) {
                bool bDisableAnim = false;
                GetBoolProperty(mpPropList, 0x03c5407b, bDisableAnim);
                mpAnimCreatureManager->Init(mpMainModelWorld, !bDisableAnim);
                if (mpTestEnvironmentModel && mpAnimCreatureManager->mpAnimWorld)
                    mpAnimCreatureManager->mpAnimWorld->SetHeightCallback(0, (void(__cdecl*)(void*))&::EditorGroundSampler, this);
                mbDisableCreatureAnimIK = false;
                GetBoolProperty(mpPropList, 0x324b1ebe, mbDisableCreatureAnimIK);
            }
        }

        mbMoveModelToCenterOfMass = false;
        GetPropBool(mpPropList, 0x122a4a7b, mbMoveModelToCenterOfMass);
        mbMoveModelToGround = false;
        GetPropBool(mpPropList, 0x73a9f96a, mbMoveModelToGround);
        mbTranslateModelOnSave = false;
        GetPropBool(mpPropList, 0x051cf3d3, mbTranslateModelOnSave);

        // Editor transition.
        ResourceKey_s0058_e6d0 transitionKey = {0, 0, 0};
        GetPropertyAsKey(mpPropList, 0x0534192a, &transitionKey);
        AutoRefCount_s0058_e6d0<PropertyList_s005beaf0> pTransitionProps;
        IPropManager* pTransitionManager = ((IPropManager*)SP::PropertyManager());
        pTransitionProps = 0;
        pTransitionManager->GetPropertyList(transitionKey.instanceID, transitionKey.groupID,
                                            &pTransitionProps.mpObject);
        if (pTransitionProps) {
            GetPropertyAsKeyInstance(pTransitionProps, 0x053419da, &mTransitionAnimationID);
            GetPropertyAsKeyInstance(pTransitionProps, 0x053419f1, &mTransitionEffectID);
            GetPropBool(pTransitionProps, 0x05341b56, mbTransitionHideUI);
            GetPropBool(pTransitionProps, 0x05341b5a, mbTransitionCenterCamera);
        } else {
            mbTransitionHideUI = true;
            mbTransitionCenterCamera = true;
            mTransitionEffectID = 0x6ca35b3b;
        }

        // Skin.
        mbCellPinningToRigBlocks = false;
        GetPropBool(mpPropList, 0x0e67bc3a, mbCellPinningToRigBlocks);
        mbUseSkin = false;
        GetPropBool(mpPropList, 0x300de90b, mbUseSkin);
        if (mbUseSkin) {
            mpSkinManager = new ("Editor", 0, 0, 0, 0) cSPEditorSkinManager_s004c_4650();
            mpSkinManager->Init(this, mpEditorModel, mpMainModelWorld);
            mpSkinManager->SetDefaultMaterial(0xca9bb36f);
            float skinMin = 0.05f;
            float skinMax = 0.028f;
            GetPropFloat(mpPropList, 0x711306cd, skinMin);
            GetPropFloat(mpPropList, 0x711306ce, skinMax);
            mpSkinManager->SetSkinRange(skinMin, skinMax);
        }

        // Spine.
        mbUseSpine = false;
        mbInitSpine = false;
        if (mpPropList->HasProperty(0xd02bedc8) && *mpPropList->GetPropertyObject(0xd02bedc8)->GetValueBool())
            mbInitSpine = true;
        if (mpPropList->HasProperty(0x100de9e3) && *mpPropList->GetPropertyObject(0x100de9e3)->GetValueBool()) {
            mpSpine = new ("Editor", 0, 0, 0, 0) cSPEditorSpine_s0058_e6d0();
            if (mpSpine) {
                if (mpPropList->HasProperty(0xd112e352))
                    mpSpine->SetVertebraModel(mpPropList->GetPropertyObject(0xd112e352)->GetKeyTPTR());
                float vertebraScale;
                if (mpPropList->HasProperty(0xd1241c36) && GetFloatProperty(mpPropList, 0xd1241c36, vertebraScale))
                    mpSpine->SetVertebraScale(vertebraScale * 0.5f);
                if (mbInitSpine)
                    mpSpine->InitSpine(mpEditorModel, mpMainModelWorld, 8);
            }
            mbUseSpine = true;
        }

        // Enabled manipulators (array of keys; the instance IDs are the manipulator interface IDs).
        if (mpPropList->HasProperty(0x10119203)) {
            Property_s0058_e6d0* pProp = mpPropList->GetPropertyObject(0x10119203);
            int nManipulators = (int)pProp->GetItemCount();
            ResourceKey_s0058_e6d0* pManipulators = (ResourceKey_s0058_e6d0*)pProp->GetDataPtr();
            mEnabledManipulators.resize(nManipulators);
            for (int i = 0; i < nManipulators; i++)
                mEnabledManipulators[i] = pManipulators[i].instanceID;
        }

        mbOnlyEditFromPalette = false;
        GetPropBoolDirect(mpPropList, 0x3022c4b9, mbOnlyEditFromPalette);
        GetPropBoolDirect(mpPropList, 0x1022adb0, mbShowVertebrae);

        mRenderingQuality = g_pAppProperties_s0058_e6d0->GetIntProperty(0x0400178a);

        // Editor shadows.
        bool bShadows;
        if (GetPropBoolDirect(mpPropList, 0xd0ad4b00, bShadows) && bShadows) {
            mpShadowWorld = ShadowWorld_s0058_e6d0();
            if (mpShadowWorld) {
                mpShadowWorld->SetLightingWorld(mpLightingWorld);
                mpShadowWorld->AddModelWorld(mpMainModelWorld, 1);
                mpShadowWorld->SetActiveID(0x05e51c99);
                bool bActive = mpLightingWorld->GetLightingStateConfig()->HasProperty(0x027f36bb);
                mpShadowWorld->SetActive(bActive);
            }
        }
    }

    SetSubMode(0);

    ((cInputManager_s0058_e6d0*)SP::Renderer())->AddKeyBinding(this, 0x0d, 0);
    ((cInputManager_s0058_e6d0*)SP::Renderer())->AddKeyBinding(this, 0x1a, 2);
    ((cInputManager_s0058_e6d0*)SP::Renderer())->AddKeyBinding(this, 0x11, 3);
    ((cInputManager_s0058_e6d0*)SP::Renderer())->AddKeyBinding(this, 0x0c, 0);
    ((cInputManager_s0058_e6d0*)SP::Renderer())->AddKeyBinding(this, 0x0f, 7);
    ((cInputManager_s0058_e6d0*)SP::Renderer())->AddKeyBinding(this, 0x14, 5);

    mpMainModelWorld->SetActive(true);
    mpBackgroundModelWorld->SetActive(true);
    mSaveModelWorld->SetActive(false);
    if (mpEffectWorld) {
        mpEffectWorld->SetState(0);
        EffectsManager_s0058_e6d0()->SetActiveWorld(mpEffectWorld);
    }

    uint32_t brainLevel = 3;
    GetPropUIntDirect(mpPropList, 0x05deb6a5, kPropInt32, brainLevel);
    mnDefaultBrainLevel = brainLevel;
    if (mbBackgroundMusic)
        RecordEvent4(0x1d6253c0, 0xac23893f, (float)brainLevel, 0);

    SetMode(0, true);

    mCurrentPaintTheme = new ("Editor", 0, 0, 0, 0) cSPEditorPaintTheme_s0058_e6d0();
    mCurrentPaintTheme->SetSource(mSaveExtension);

    // Load the launch model, a template model, or start empty.
    bool bLoaded = false;
    if (mpLaunchData && mpLaunchData->mModelKey.instanceID) {
        field_4B1 = false;
        if (GetModelCreatorKind_s0058_e6d0(&mpLaunchData->mModelKey) == 1)
            field_4B0 = true;
        else
            field_4B0 = false;
        bLoaded = LoadModel(mpLaunchData->mModelKey, g_DefaultLoadParams_s0058_e6d0, true);
        if (mpLaunchData->mbLoadAsTemplate) {
            RefreshModel();
            field_4B0 = false;
        }
    }
    if (!bLoaded) {
        if (mpPropList && mpPropList->HasProperty(0x503d2f60)) {
            cLoadModelParams_s0058_e6d0 params = {0, 0, 0, 0};
            LoadModel(GetDefaultModelKey(), params, false);
            field_4B0 = false;
            field_4B1 = true;
            if (mpSkinManager && mpSkinManager->GetSkin(1) &&
                (!g_pPendingDownloads_s0058_e6d0 || g_pPendingDownloads_s0058_e6d0->mpListHead == &g_pPendingDownloads_s0058_e6d0->mpListHead))
                EditorUtils::ApplySkinPaintThemeToModel_s0058_e6d0(mpEditorModel, mpPartsPalette);
        } else {
            field_4B0 = false;
            field_4B1 = true;
            mpEditorModel->CreateEmpty(mpMainModelWorld, mpPhysicsWorld, true, true);
            if (mDefaultPaintTheme && mDefaultPaintTheme->mPropertyID)
                mCurrentPaintTheme->ReadFromProp(mDefaultPaintTheme->mPropertyID);
        }
        RefreshModel();
        mParentModelKey.instanceID = 0;
        mParentModelKey.typeID = 0;
        mParentModelKey.groupID = 0;
    }
    InitializeUndoList();

    if (mpLaunchData && mpLaunchData->mbReadOnly) {
        field_4B3 = true;
        mpEditorUI->UpdateUIBasedOnModelSaveability();
    }

    ICamera* pCamera = mpGameModeMgr->GetCameraManager()->GetActiveCamera();
    if (pCamera) {
        cEditorCamera* pEditorCamera = pCamera->Cast(0x029da727);
        if (pEditorCamera) {
            pEditorCamera->Activate();
            pEditorCamera->InitTerrain();
        }
    }

    mnModelStartTime = static_cast<cSPUIMainWin_s0058_e6d0*>(WindowManager_s0058_e6d0()->GetMainWindow())->GetTimeStamp();
    mnActivateTime = static_cast<cSPUIMainWin_s0058_e6d0*>(WindowManager_s0058_e6d0()->GetMainWindow())->GetTimeStamp();

    if (mbBackgroundMusic)
        RecordEvent4(0x1d6253c0, 0xac23893f, (float)mnDefaultBrainLevel, 0);

    IAudioSystem_s0058_e6d0* pAudio = EA::Audio::GetSystemAT_s0058_e6d0();
    if (pAudio) {
        pAudio->LoadBank(0x03475365);
        pAudio->SetState(0x03475381, 0x8a590b9e);
        pAudio->SetState(0x03475385, 0xb07c3bbf);
        pAudio->Update();
    }

    UpdateEffectsMask(0);

    AutoRefCount_s0058_e6d0<IVisualEffect_s0058_e6d0> pAmbientEffect = SwarmManager_s0058_e6d0()->FindEffect(0xb8deeb8b);
    if (!pAmbientEffect) {
        SwarmManager_s0058_e6d0()->KillEffect(0x4cf52822);
        pAmbientEffect = SwarmManager_s0058_e6d0()->CreateEffect(0xb8deeb8b, true);
    }
    if (pAmbientEffect)
        pAmbientEffect->Start(1);

    field_397 = false;
    field_388 = 0;
    CreateEditorWidgets(GetModeID());

    int hintMode = HintManager_s0058_e6d0()->mHintMode;
    field_144 = (hintMode == 0 || hintMode == 1);
    HintManager_s0058_e6d0()->AddHintProcessor(this);

    cAudioSystem_s0058_e6d0* pAudioSystem = AudioSystem_s0058_e6d0();
    if (pAudioSystem) {
        uint32_t musicID;
        switch (mEditorName) {
        case 0x465c50ba:
        case 0x156276d1:
        case 0x247e2615:
        case 0x5bf8f774:
            musicID = 0xbd1a8c04;
            break;
        default:
            musicID = 0xad7f8693;
            break;
        }
        pAudioSystem->PlayMusic(musicID);
    }

    mIsActive = true;
    *g_pRenderFlags_s0058_e6d0 |= 1;

    if (mpLaunchData && mpEditorModel->mModelType == 0xdfad9f51)
        SetShaderParam_s0058_e6d0(0x236, &mpLaunchData->mShaderArg, 1);

    int typeIndex = GetEditorTypeIndex();
    if (typeIndex < 6 && mpLaunchData && mpLaunchData->mbCountActivation)
        mnActivateCountByType[typeIndex]++;

    if (!g_pAppProperties_s0058_e6d0->mpData->mbCheatsEnabled)
        ShowFirstTimeHints();

    PropertyList_s005beaf0* pConfig = ((PropertyList_s005beaf0*)gpAppPreferences);
    bool bHasTutorialConfig = ConfigManager_s0058_e6d0()->GetConfig(0x04ea96cb) != 0;
    bool bTutorialSeen = false;
    if (mEditorName == 0xa56567f7) {
        GetPropBoolDirect(pConfig, 0x07be27a2, bTutorialSeen);
        if (bHasTutorialConfig && !bTutorialSeen)
            ShowCreatureTutorial();
    }

    field_450 = g_pAppProperties_s0058_e6d0->GetIntProperty(0x0b);
    g_pAppProperties_s0058_e6d0->SetIntProperty(0x0b, 0);

    return true;
}
#undef VS1
#undef VS4
#undef VS16
#undef VS64
#undef LOAD_WORLD_MODEL
// ---- items of slice s0058e6d0 end

// Palette-item trigger path (slice s00591690).  Helper types keep the retail layout.
struct Vector3_0059_1690 {
    float x, y, z;
    Vector3_0059_1690() {}
    Vector3_0059_1690(const Vector3_0059_1690& v) : x(v.x), y(v.y), z(v.z) {}
};
struct ResourceKey_0059_1690 { uint32_t instanceID, typeID, groupID; };
struct SlotEntry_0059_1690 { bool* mpFlags; uint32_t pad[4]; };
struct MsgPaletteItem_0059_1690 {
    uint32_t pad0[3];
    ResourceKey_0059_1690 mKey;                        // +0x0c
    uint32_t pad18[3];
    uint32_t mID;                                      // +0x24
};
#define P1690A(a, b) a##b
#define P1690(a, b) P1690A(a, b)
#define PAD1690 virtual void P1690(vpad1690_, __COUNTER__)();
#define PAD16904 PAD1690 PAD1690 PAD1690 PAD1690
#define PAD16908 PAD16904 PAD16904

namespace EA { namespace Hash {
uint32_t FNV1_String16(const wchar_t* s, uint32_t seed, int mode);     // 0x00932f30
}}

struct cSPEditorModel_0059_1690 {
    uint32_t pad0[0x58 / 4];
    const wchar_t* mpName;                             // +0x58
};
struct cSPEditorBlock_0059_1690 {
    virtual void v00(); virtual void v04();
    virtual void Release();                            // +0x08
};
struct cSPEditorSkinManager_0059_1690 {
    __forceinline void* GetSkin(int which) { return (void*)((::SP::cSPEditorSkinManager*)this)->GetSkinPart((::SP::cSPEditorSkinManager::eSkinIdentifier)which); }                          // 0x004c49e0
    __forceinline bool IsBusy() { return ((SP::cSPEditorSkinManager*)this)->cSPEditorSkinManager::IsSkinPaintRunning(); }                                     // 0x004c58b0
    __forceinline void RepaintModel(cSPEditorModel_0059_1690* model) { ((Ed*)this)->Ed::Update5200((SkinDesc*)model); }   // 0x004c5200
};
struct cResourceInfo_0059_1690 {
    virtual void v00();
    virtual const wchar_t* GetName();                  // +0x04
};
struct ResourceInfoRef_0059_1690 {
    cResourceInfo_0059_1690* mpObject;
    ResourceInfoRef_0059_1690() : mpObject(0) {}
    ~ResourceInfoRef_0059_1690();                      // 0x004a9ae0
    ResourceInfoRef_0059_1690* Reset();                // 0x005766b0
};
struct cSPEditorUndoState_0059_1690 {
    virtual void v00(); virtual void AddRef(); virtual void Release();
    uint32_t pad4[(0x18 - 4) / 4];
    ResourceKey_0059_1690 mKey;                        // +0x18
    int mRegion;                                       // +0x24
    void* mpMessage;                                   // +0x28
    cSPEditorUndoState_0059_1690();                    // 0x00572ae0
};
struct UndoStateRef_0059_1690 {
    cSPEditorUndoState_0059_1690* mpObject;
    UndoStateRef_0059_1690() : mpObject(0) {}
    ~UndoStateRef_0059_1690() { if (mpObject) mpObject->Release(); }
    UndoStateRef_0059_1690& operator=(cSPEditorUndoState_0059_1690* p);   // 0x00572620
};
namespace SP {
struct tSPEditorPaint_0059_1690 {
    uint32_t mPaint;
    Vector3_0059_1690 mColor1;                         // +0x04
    Vector3_0059_1690 mColor2;                         // +0x10
};
}
using SP::tSPEditorPaint_0059_1690;
struct cSPEditorPaintTheme_0059_1690 {
    virtual void AddRef(); virtual void Release();
    uint32_t pad4[(0x164 - 4) / 4];
    uint32_t mSkinEffects[3];                          // +0x164
    uint32_t pad170[(0x1a0 - 0x170) / 4];
    cSPEditorPaintTheme_0059_1690();                    // 0x004b24c0
    ~cSPEditorPaintTheme_0059_1690();                   // 0x004b25e0
    __forceinline void SetSource(uint32_t source) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::Init(source); }                    // 0x004b26e0
    __forceinline void ReadFromProp(uint32_t propID) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::ReadFromProp(propID); }                 // 0x004b2bb0
    __forceinline bool ReadFromProp2(uint32_t propID, bool useColors) { return ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::ReadSkinThemeFromProp(propID, useColors); }   // 0x004b29b0
    __forceinline void ReadFromAsset(cSPEditorModel_0059_1690* model) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::ExtractFromModel((SP::cSPEditorModel*)model); }   // 0x004b2800
    __forceinline void WriteToProp(cSPEditorModel_0059_1690* model, int region) { ((SP::cSPEditorPaintThemeRetail*)this)->cSPEditorPaintThemeRetail::Apply((SP::cSPEditorModel*)model, (unsigned int)region); }   // 0x004b2f80
    void SetRegionColor(Vector3_0059_1690 color, int region);   // 0x004b3c70
    void ReadSkinThemeFromProp(cResourceInfo_0059_1690* info, uint32_t a, uint32_t hash);   // 0x004b4470
    __forceinline void ExtractRegionPaintData(cResourceInfo_0059_1690* info, uint32_t a, uint32_t hash) { ((::SP::cSPEditorPaintThemeRetail*)this)->ExtractRegionPaintData((::SP::cSPEditorModel*)info, (::SP::cSPPalette*)a, hash); }  // 0x004b4930
    static bool Apply(const ResourceKey_0059_1690* key, ResourceInfoRef_0059_1690* info, int flags);   // 0x004badd0
    static __forceinline bool ExtractSkinPaintData(uint32_t source) { return ::SP::cSPEditorPaintTheme::IsSkinPaintType(source); }  // 0x004bbe90
    static __forceinline bool IsRegionSource(uint32_t source) { return ::SP::cSPEditorPaintTheme::IsRegionPaintType(source); }        // 0x004bbed0
};
struct ThemeRef_0059_1690 {
    cSPEditorPaintTheme_0059_1690* mpObject;
    ThemeRef_0059_1690(cSPEditorPaintTheme_0059_1690* p);   // 0x00572660
    ~ThemeRef_0059_1690() { if (mpObject) mpObject->Release(); }
};
__forceinline uint32_t SourceFromName_0059_1690(const wchar_t* name) { return ::FUN_004bb860((unsigned int)name); }   // 0x004bb860
namespace SP {
struct cSPPaletteCategoryUI_0059_1690 {
    bool IsColor1Default();                            // 0x005c2e80
    tSPEditorPaint_0059_1690 GetSelectedPaint();       // 0x005c2d30
};
}
using SP::cSPPaletteCategoryUI_0059_1690;
struct cSPPaletteUI_0059_1690 {
    int GetSelectedRegion();                           // 0x005ca930
    int GetSelectedCategoryID();                       // 0x005ca940
    int FindCategoryIndex();                           // 0x005ca9c0
    __forceinline cSPPaletteCategoryUI_0059_1690* GetCategory(int index);   // 0x005cae30
};
__forceinline cSPPaletteCategoryUI_0059_1690* cSPPaletteUI_0059_1690::GetCategory(int index) { return (SP::cSPPaletteCategoryUI_0059_1690*)((::PaletteCtrl*)this)->::PaletteCtrl::GetCategoryUI(index); }
struct cEditorLaunchData_0059_1690 {
    uint32_t pad0[0x6e / 4];
    uint8_t pad6c[2];
    bool mbEnabled;                                    // +0x6e
};
struct cSPEditorAnimatedEventInfo_0059_1690 {
    virtual void v00(); virtual void AddRef(); virtual void Release();
    uint32_t mData[(0x30 - 4) / 4];
    cSPEditorAnimatedEventInfo_0059_1690();            // 0x0059d960
    void MessageSend(uint32_t messageID, int a, cSPEditorModel_0059_1690* model, uint32_t brainLevel, int b,
                     float delay, int c, uint32_t animID, float speed);   // 0x0059d8b0
};
struct SlotMessage_0059_1690 {
    void* vptr;
    long refCount;
    uint32_t mValue;                                   // +0x08
    uint32_t pad0c;
    uint32_t mRegion;                                  // +0x10
    uint32_t pad14;
    uint32_t mFlags;                                   // +0x18
    uint32_t pad1c[(0x30 - 0x1c) / 4];
    uint32_t mMessageID;                               // +0x30
    uint32_t pad34[(0x40 - 0x34) / 4];
    __forceinline SlotMessage_0059_1690* Construct(uint32_t arg) { return (SlotMessage_0059_1690*)((::SlotMessage*)this)->Construct(arg); }    // 0x00421c80
    __forceinline void Destruct() { ((::SlotMessage*)this)->Destruct(); }                                   // 0x00421cf0
};
struct IMessageServer_0059_1690 {
    PAD16904 PAD1690
    virtual void PostMSG(uint32_t messageID, void* data, int flags);   // +0x14
};
__forceinline IMessageServer_0059_1690* MessageServer_0059_1690() { return (IMessageServer_0059_1690*)::SP::MessageServer(); }    // 0x0067dcc0
struct IRequirement_0059_1690 {
    PAD16904 PAD1690 PAD1690 PAD1690
    virtual bool IsAvailable(int id);                  // +0x1c
};
struct IRequirements_0059_1690 {
    PAD16904 PAD1690
    virtual IRequirement_0059_1690* GetRequirement(int kind, int arg);   // +0x14
};
extern "C" unsigned int SP_InputManager() throw(...);
__forceinline IRequirements_0059_1690* GetRequirements_0059_1690() { return (IRequirements_0059_1690*)::SP_InputManager(); }  // 0x0067dce0
struct cPropertyList_0059_1690 {
    virtual void v00();
    virtual void Release();
};
struct PropRef_0059_1690 {
    cPropertyList_0059_1690* mpObject;
    PropRef_0059_1690() : mpObject(0) {}
    __forceinline cPropertyList_0059_1690** AsPPTypeParam() { return (cPropertyList_0059_1690**)((::AutoRefCount*)this)->AsPPTypeParam(); }         // 0x00a16f40
};
struct IPropertyManager_0059_1690 {
    PAD16908 PAD1690 PAD1690 PAD1690
    virtual bool GetPropertyList(uint32_t id, uint32_t group, cPropertyList_0059_1690** out);   // +0x2c
};

__forceinline bool GetPropertyAsKey_0059_1690(cPropertyList_0059_1690* prop, uint32_t id, ResourceKey_0059_1690* out) { return ::GetPropertyAsKey_006a1250((void*)prop, id, (void*)out); }   // 0x006a1250

__forceinline void PlayUISound_0059_1690(uint32_t soundID) { ::KillSeti((int)soundID); }            // 0x004a88d0
extern int gEditorSoundCounter_0059_1690;                // 0x015e4eec

__forceinline bool SP::cAppModeEditorBase_s0059_1fa0::HasSkin() { return ((SP::cAppModeEditorBase_s0057_7130*)this)->SP::cAppModeEditorBase_s0057_7130::HasSkin(); }
__forceinline void SP::cAppModeEditorBase_s0059_1fa0::SomeLoader() { ((SP::cAppModeEditorBase_s0057_7130*)this)->SP::cAppModeEditorBase_s0057_7130::SomeLoader(); }
__forceinline void SP::cAppModeEditorBase_s0059_1fa0::SetDirtyFlag(int index, bool value) { ((SP::cAppModeEditorBase_s0057_bfb0*)this)->SP::cAppModeEditorBase_s0057_bfb0::SetTrayState(index, value); }
__forceinline void SP::cAppModeEditorBase_s0059_1fa0::SelectBlockAt(const ResourceKey* key, void* out, float x, float y, int flag) { ((cAppModeEditorBase_s0057_d710*)this)->cAppModeEditorBase_s0057_d710::FUN_0057d710(*key, (::cSPEditorBlock**)out, x, y, flag != 0); }
__forceinline void SP::cAppModeEditorBase_s0059_1fa0::AddUndoState(bool a, void* undo) { ((SP::cAppModeEditorBase_s0058_5d40*)this)->SP::cAppModeEditorBase_s0058_5d40::AddModelToUndoList(a, (SP::cStateRef_s0058_5d40*)undo); }

// @ 0x00591690
bool SP::cAppModeEditorBase_s0059_1fa0::HandlePaletteItemTriggerMessage(void* item, uint32_t id)
{
    MsgPaletteItem_0059_1690* msg = (MsgPaletteItem_0059_1690*)item;
    NotifyMessage(msg);

#define MARKEDIT1690(bit) { \
    Field<bool>(this, 0x4d8)[bit] = true; \
    int idx_ = GetSlotIndex(); \
    if (idx_ < 6 && Field<cEditorLaunchData_0059_1690>(this, 0x1cc) && \
        Field<cEditorLaunchData_0059_1690>(this, 0x1cc)->mbEnabled) \
        ((SlotEntry_0059_1690*)((char*)this + 0x508))[idx_].mpFlags[bit] = true; \
}

    switch (id) {
    case 0xeccc3657:
    {
    MARKEDIT1690(0xc)

    switch (msg->mID) {
    case 0x17d37d90: {
        cSPEditorModel_0059_1690* model = Field<cSPEditorModel_0059_1690>(this, 0x98);
        if (!model)
            return true;
        cSPEditorPaintTheme_0059_1690* theme = Field<cSPEditorPaintTheme_0059_1690>(this, 0x2a0);
        if (!theme)
            return true;
        cSPPaletteUI_0059_1690* paletteUI = Field<cSPPaletteUI_0059_1690>(this, 0x3c4);
        int region = paletteUI ? paletteUI->GetSelectedRegion() : 0;
        theme->ReadFromProp(msg->mKey.instanceID);
        if (region != -1) {
            cSPPaletteUI_0059_1690* ui = paletteUI;
            cSPPaletteCategoryUI_0059_1690* cat = ui->GetCategory(ui->FindCategoryIndex());
            if (cat && !cat->IsColor1Default()) {
                tSPEditorPaint_0059_1690 paint = cat->GetSelectedPaint();
                theme->SetRegionColor(paint.mColor1, region);
            }
        }
        theme->WriteToProp(model, region);
        ByteRef(this, 0x4b2) = true;
        AddUndoState(true, 0);
        SlotMessage_0059_1690 m;
        m.Construct(0);
        m.mValue = msg->mKey.instanceID;
        m.mRegion = region;
        m.mFlags = 0;
        m.mMessageID = 0x5090434;
        MessageServer_0059_1690()->PostMSG(m.mMessageID, &m, 0);
        PlayUISound_0059_1690(0xb6da7093);
        RecordEvent4(0x1d6253c0, 0x401b14c3, (float)++gEditorSoundCounter_0059_1690, 0);
        m.Destruct();
        return true;
    }

    case 0x674ab27: {
        cSPEditorModel_0059_1690* model = Field<cSPEditorModel_0059_1690>(this, 0x98);
        if (!model)
            return true;
        uint32_t source = SourceFromName_0059_1690(model->mpName);
        ThemeRef_0059_1690 theme(new ("Editor", 0, 0, (const char*)0, 0) cSPEditorPaintTheme_0059_1690());
        theme.mpObject->SetSource(source);
        ResourceInfoRef_0059_1690 info;
        if (cSPEditorPaintTheme_0059_1690::Apply(&msg->mKey, info.Reset(), 0)) {
            uint32_t hash = EA::Hash::FNV1_String16(info.mpObject->GetName(), 0x811c9dc5, 0);
            if (cSPEditorPaintTheme_0059_1690::ExtractSkinPaintData(source)) {
                theme.mpObject->ReadSkinThemeFromProp(info.mpObject, Value<uint32_t>(this, 0x3c0), hash);
            } else if (cSPEditorPaintTheme_0059_1690::IsRegionSource(source)) {
                theme.mpObject->ExtractRegionPaintData(info.mpObject, Value<uint32_t>(this, 0x3c0), hash);
            } else {
                return true;
            }
            theme.mpObject->WriteToProp(model, -1);
            Field<cSPEditorPaintTheme_0059_1690>(this, 0x2a0)->ReadFromAsset(model);
            ByteRef(this, 0x4b2) = true;
            UndoStateRef_0059_1690 undo;
            undo = new ("Editor", 0, 0, (const char*)0, 0) cSPEditorUndoState_0059_1690();
            cSPEditorUndoState_0059_1690* u = undo.mpObject;
            FillUndoState(u);
            u->mKey = msg->mKey;
            u->mRegion = -1;
            u->mpMessage = msg;
            AddUndoState(false, u);
            cSPEditorSkinManager_0059_1690* skin = Field<cSPEditorSkinManager_0059_1690>(this, 0x150);
            if (skin && skin->GetSkin(1)) {
                cSPEditorSkinManager_0059_1690* save = Field<cSPEditorSkinManager_0059_1690>(this, 0x154);
                if (!save || !save->IsBusy()) {
                    if (model && skin)
                        skin->RepaintModel(model);
                }
            }
            PlayUISound_0059_1690(0xb6da7093);
            RecordEvent4(0x1d6253c0, 0x401b14c3, (float)++gEditorSoundCounter_0059_1690, 0);
        }
        return true;
    }

    case 0xbd110a25:
        PlayUISound_0059_1690(0x108a5376);
        RecordEvent4(0x1d6253c0, 0x8b9ebc64, (float)++gEditorSoundCounter_0059_1690, 0);
        return true;

    case 0xdee3d8a8: {
        cSPPaletteUI_0059_1690* paletteUI = Field<cSPPaletteUI_0059_1690>(this, 0x3c4);
        int categoryID = paletteUI ? paletteUI->GetSelectedCategoryID() : 0;
        cSPEditorModel_0059_1690* model = Field<cSPEditorModel_0059_1690>(this, 0x98);
        if (!model)
            return true;
        bool useColors = true;
        cSPPaletteUI_0059_1690* ui = paletteUI;
        cSPPaletteCategoryUI_0059_1690* cat = ui->GetCategory(ui->FindCategoryIndex());
        if (cat && !cat->IsColor1Default())
            useColors = false;
        uint32_t source = SourceFromName_0059_1690(model->mpName);
        cSPEditorPaintTheme_0059_1690 theme;
        theme.SetSource(source);
        if (theme.ReadFromProp2(msg->mKey.instanceID, useColors)) {
            theme.WriteToProp(model, -1);
            ByteRef(this, 0x4b2) = true;
            AddUndoState(false, 0);
            cSPEditorSkinManager_0059_1690* save = Field<cSPEditorSkinManager_0059_1690>(this, 0x154);
            if (!save || !save->IsBusy()) {
                if (model && Field<cSPEditorSkinManager_0059_1690>(this, 0x150))
                    Field<cSPEditorSkinManager_0059_1690>(this, 0x150)->RepaintModel(model);
            }
            if (categoryID == -1) {
                for (int i = 0; i < 3; ++i) {
                    uint32_t effect = theme.mSkinEffects[i];
                    if (effect) {
                        SlotMessage_0059_1690 m;
                        m.Construct(0);
                        m.mMessageID = 0x5090434;
                        m.mValue = effect;
                        m.mRegion = i;
                        m.mFlags = 0;
                        MessageServer_0059_1690()->PostMSG(m.mMessageID, &m, 0);
                        m.Destruct();
                    }
                }
            }
            RecordEvent4(0x1d6253c0, 0xbd1e7359, (float)++gEditorSoundCounter_0059_1690, 0);
            cSPEditorAnimatedEventInfo_0059_1690* ev = new ("Editor", 0, 0, (const char*)0, 0) cSPEditorAnimatedEventInfo_0059_1690();
            if (ev)
                ev->AddRef();
            ev->MessageSend(0x9e810fb3, 0, model, 0, 0, 0.0f, 0, 0xffffffff, 1.0f);
            if (ev)
                ev->Release();
        }
        return true;
    }
    }
    return true;
    }
    case 0:
        switch (msg->mID) {
        case 0xc9db779b: {
            if (!GetRequirements_0059_1690()->GetRequirement(2, 0)->IsAvailable(1000))
                return false;
            SetDirtyFlag(0, true);
            SetupCameraUI();
            if (Field<cSPEditorBlock_0059_1690>(this, 0xd0))
                return true;
            PropRef_0059_1690 effect;
            if (((IPropertyManager_0059_1690*)SP::PropertyManager())->GetPropertyList(msg->mKey.instanceID, msg->mKey.groupID, effect.AsPPTypeParam())) {
                ResourceKey_0059_1690 key;
                key.instanceID = 0;
                key.typeID = 0;
                key.groupID = 0;
                if (GetPropertyAsKey_0059_1690(effect.mpObject, 0x22e8410, &key)) {
                    SelectBlockAt((const ResourceKey*)&key, Ref<cSPEditorBlock_0059_1690*>(this, 0xd0), Value<float>(this, 0x28), Value<float>(this, 0x2c), 1);
                    SomeLoader();
                    if (HasSkin())
                        FUN_00573970();
                    FUN_005724a0();
                    bool r = ((bool (__thiscall*)(void*, int, float, float, int))MVSLOT(this, 0x2c))(this, 1000, Value<float>(this, 0x28), Value<float>(this, 0x2c), 0);
                    PurchaseBlock(Field<cSPEditorBlock_0059_1690>(this, 0xd0));
                    if (effect.mpObject)
                        effect.mpObject->Release();
                    return r;
                }
            }
            if (effect.mpObject)
                effect.mpObject->Release();
            return true;
        }
        case 0xa2e50993: {
            if (!GetRequirements_0059_1690()->GetRequirement(2, 0)->IsAvailable(1000))
                return false;
            MARKEDIT1690(0)
            SetupCameraUI();
            if (Field<cSPEditorBlock_0059_1690>(this, 0xd0))
                return true;
            {
                cSPEditorBlock_0059_1690* p = Field<cSPEditorBlock_0059_1690>(this, 0xd0);
                if (p) {
                    Ref<cSPEditorBlock_0059_1690*>(this, 0xd0) = 0;
                    p->Release();
                }
            }
            SelectBlockAt((const ResourceKey*)&msg->mKey, (void*)((char*)this + 0xd0), Value<float>(this, 0x28), Value<float>(this, 0x2c), 0);
            if (!Field<cSPEditorBlock_0059_1690>(this, 0xd0))
                return true;
            SomeLoader();
            if (HasSkin())
                FUN_00573970();
            FUN_005724a0();
            bool r = ((bool (__thiscall*)(void*, int, float, float, int))MVSLOT(this, 0x2c))(this, 1000, Value<float>(this, 0x28), Value<float>(this, 0x2c), 0);
            PurchaseBlock(Field<cSPEditorBlock_0059_1690>(this, 0xd0));
            return r;
        }
        }
        return true;
    }
    return true;
#undef MARKEDIT1690
}

__forceinline void SP::cAppModeEditorBase_s0059_1fa0::SaveStateChanged(void* msg, bool b) { ((SP::cAppModeEditorBase_s0057_bfb0*)this)->SP::cAppModeEditorBase_s0057_bfb0::SetTrayState((int)msg, b); }
__forceinline void SP::cAppModeEditorBase_s0059_1fa0::SetCurrentConfig(uint32_t config, ResourceKey key) { ((SP::AppBase*)this)->SP::AppBase::SetCurrentConfig(config, *(const ResKeyFor579720*)&key); }

// @ 0x00591fa0
namespace SP {
bool cAppModeEditorBase_s0059_1fa0::HandleMessage(uint32_t messageID, void* pMessage)
{
    switch (messageID) {
    case 0x0052f180:
        SaveStateChanged(pMessage, true);
        return true;

    case 0x01c94703:
        mbLeftMouseDragged = true;
        return false;

    case 0x01c94708:
        mbRightMouseDragged = true;
        return false;

    case 0x022d308b: {
        ResourceKey_s0059_1fa0 key;
        key.instanceID = 0;
        key.typeID = 0;
        key.groupID = 0;
        SetCurrentConfig(((MsgConfig*)pMessage)->mConfigID, key);
        return true;
    }

    case 0x024ce123: {
        if (!SP::sAppProperties->BoolProp(0x594a0fb)) return false;
        cConfigMessage* msg = (cConfigMessage*)pMessage;
        if (!msg->GetConfig()) return false;
        ((SP::cAppModeEditorBase_s0058_9ce0*)this)->FUN_00589ce0((wchar_t const*)(msg->GetConfigID(0)));
        return false;
    }

    case 0x029d57f4:
        mbShowModelSaved = false;
        return true;

    case 0x03fc3f13: {
        // "export baked model": write <save dir>/<model name>.xsf and report it
        const wchar_t* dir = ((ISaveArea*)SP_GetSaveArea(mSaveDirectory))->GetPath();
        wchar_t fileName[0x100];
        SplitPath(mEditorModel->GetFileName(), 0, 0, fileName, 0, 4);
        eastl::wstring_s0059_1fa0 path;
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&path)->sprintf(L"%ls/%ls.xsf", dir, fileName);
        ResourceKey_s0059_1fa0 key = mEditorModel->mKey;
        ExportBakedModelToXMF(mEditorModel, dir, &key);
        if (mUI) {
            eastl::wstring_s0059_1fa0 text;
            ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&text)->sprintf(L"Model saved to %ls", path);
            ((SP::cSPEditorUI_s005d_bd20*)mUI)->ShowGeneralMessage(text.c_str());
        }
        SP::MessageServer()->MessageSend(0x29d57f4, 0, 0);
        return true;
    }

    case 0x044ef2b8:
        if (mMode == 1) {
            ((SP::LaunchModeOps*)this)->ShowBudgetWindows(true);
            PaletteCtrl* paletteUI = mpPaintPaletteUI;
            if (paletteUI && paletteUI->IsPaintByNumber()) SetRolloverBlock(0, -1);
        }
        return false;

    case 0x0462c656:
        mTransitionAnimation = 0;
        return true;

    case 0x04519b5f:
        if (App_s0059_1fa0()->GetActiveModeID() == 0xdbdba1) {
            cSPEditorUI_s0059_1fa0* ui = mUI;
            if (ui) ui->FindWindowByID(0xffffffff)->SetFlag(1, true);
            if (((cFlagTable*)SP::sAppProperties)->mpFlags[0x46] != 0) ToggleDebugDraw(0);
        }
        return false;

    case 0x047d7cc6: {
        if (((IAppSystem*)AppSystem())->IsFullScreen()) ((IAppSystem*)AppSystem())->ToggleFullScreenWindowed();
        cSPEditorUI_s0059_1fa0* ui = mUI;
        ui->FindWindowByID(0xffffffff)->SetFlag(1, true);
        UIHints_s0059_1fa0()->SetEnabled(true, true);
        return false;
    }

    case 0x048e5911: {
        MsgReplaceRollover* msg = (MsgReplaceRollover*)pMessage;
        float cost = msg->mCost;
        cSPEditorBlock_s0059_1fa0* block = msg->mpBlock;
        if (mReplaceBlockRollover) {
            cString_s0059_1fa0 text(0x496bfb26, 7, L"Replace for ");
            ((SP::cSPEditorSellBackDetachedRollover*)mReplaceBlockRollover)->Show(text.GetText(), (int)cost, true);
            const Rect& area = WindowManager_s0059_1fa0()->GetMainWindow()->GetArea();
            float offsetX = (area.x2 - area.x1) * 0.0125f;
            Vector3_s0059_1fa0 pos = kVector3Zero;
            float offsetY = (area.y2 - area.y1) * -0.016666668f;
            if (block) {
                BoundingBox_s0059_1fa0 bbox;
                const BoundingBox_s0059_1fa0* bb = block->GetBBox(&bbox, 0, 0, 0);
                pos.x = block->mPosition.x + (bb->mMin.x + bb->mMax.x) * 0.5f;
                pos.y = block->mPosition.y + (bb->mMax.y + bb->mMin.y) * 0.5f;
                pos.z = block->mPosition.z + (bb->mMax.z + bb->mMin.z) * 0.5f;
            }
            float screenX, screenY;
            WorldToScreen(&pos, &screenX, &screenY);
            ((::cSPUIPropertyLayout*)mReplaceBlockRollover)->SetPositionAndOffset(screenX, screenY, offsetX, offsetY);
        }
        return true;
    }

    case 0x048e5912:
        if (mReplaceBlockRollover) mReplaceBlockRollover->HideWin();
        return true;

    case 0x04aca143: {
        MsgAbility* msg = (MsgAbility*)pMessage;
        cAbility* ability = msg->mpAbility;
        if (mVerbIconTray == FUN_00572730((VObj*)msg->mpSource) && ability && ability->mAnimationID) {
            AutoRefCount_s0059_1fa0<cSPEditorAnimatedEventInfo_s0059_1fa0> info(new ("Editor", 0, 0, 0, 0) cSPEditorAnimatedEventInfo_s0059_1fa0());
            info->MessageSend(0x248dca26, 0, mEditorModel, mBrainLevel, 0, 0.0f, 0, ability->mAnimationID, 1.0f);
        } else if (ability && !ability->mAnimationID) {
            // debug report (the assert that consumed it is compiled out)
            eastl::string_s0059_1fa0 text;
            text.sprintf("Ability %ls does not have an animation.\n", ability->GetName(0).c_str());
        }
        return false;
    }

    case 0x05132389: {
        // a model file was dropped on the editor window
        ResourceKey_s0059_1fa0** ppKey = ((MsgFileDrop*)pMessage)->mppKey;
        ResourceKey_s0059_1fa0 key;
        key.instanceID = 0;
        key.typeID = 0;
        key.groupID = 0;
        if (ppKey) key = **ppKey;
        if (!mIsActive) return false;
        bool browserOpen;
        if ((cAssetBrowser*)SP::AssetBrowser() && ((cAssetBrowser*)SP::AssetBrowser())->mbVisible) browserOpen = true;
        else browserOpen = false;
        bool paletteActive = false;
        if (((cSPEditorUI_s005d_c2e0*)mUI)->IsPartsPaletteActive() || ((cSPEditorUI_s005d_c2f0*)mUI)->IsPaintPaletteActive() || SP::sAppProperties->BoolProp(0x678f3f1)) paletteActive = true;
        if (browserOpen || !paletteActive) return false;

        if (mMode == 2) {
            if (!SP::sAppProperties || !SP::sAppProperties->BoolProp(0xd7f24dcf) || IsPaintDisabled()) {
                mPlayMode->ShowPaintDisabled();
                return false;
            }
            IResourceManager_s0059_1fa0* resMgr = GetManager_s0059_1fa0();
            AutoRefCount_s0059_1fa0<Resource_s0059_1fa0> res;
            if (!resMgr) return false;
            if (resMgr->GetResource(key, res.AsPPTypeParam(), 0, 0, 0, 0)) {
                cEditorResource_s0059_1fa0* edRes = interface_cast_cEditorResource(&res);
                if (edRes) {
                    Flags128 required;
                    edRes->GetRequiredValidity(&required, GetModelValidity(), true);
                    if (!IsValiditySatisfied(required, GetModelValidity())) {
                        SetValidityFlags(MakeFlags128(0x4000000), MakeFlags128(0x4000000));
                        return true;
                    }
                    RemapTypeId(edRes->mTypeID);
                    if (((cEditor*)this)->CanUseModel((ResourceKeyRec const*)edRes)) {
                        UIHints_s0059_1fa0()->ShowHint(0xffc453c6);
                        return true;
                    }
                    uint32_t layouts[3];
                    layouts[0] = 0x3e44efc;
                    layouts[1] = 0x445d380;
                    layouts[2] = 0x445d3c0;
                    int index = mPlayMode->GetCurrentBabyIndex();
                    bool selected = false;
                    if (index < 0 || index > 3) {
                        uint32_t oldest = 0xffffffff;
                        for (int n = (int)(mAnimatedBabiesEnd - mAnimatedBabiesBegin), i = 0; i < n; ++i) {
                            uint32_t id = mAnimatedBabiesBegin[i].mCreatureID;
                            if (id < oldest) oldest = id;
                        }
                        index = ((SP::cSPPlayMode_s0062_7d50*)mPlayMode)->FindBabyAnimSlot(oldest);
                        mPlayMode->SelectBaby(index);
                        selected = true;
                    }
                    if (mPlayMode->RunSkinPaintOnEditorModel(index, &key)) {
                        if (mPlayMode->mpUI && index >= 0 && index < 3) ((SP::cSPPlayModeUI*)mPlayMode->mpUI)->SetCheckButtonSelected(layouts[index], true);
                    } else if (selected) {
                        if (mPlayMode->mpUI && index >= 0 && index < 3) ((SP::cSPPlayModeUI*)mPlayMode->mpUI)->SetCheckButtonSelected(layouts[index], false);
                    }
                }
            }
            return false;
        }
        if (((cPaletteUI_s005d_c450*)mUI)->IsActive() && WindowManager_s0059_1fa0()->GetModalWindow() == 0 && ppKey) mUI->HandleFileDrop(key);
        return false;
    }

    case 0x051cc0b8: {
        SetMode(0, true);
        cSPEditorUI_s0059_1fa0* ui = mUI;
        if (ui) ui->FindWindowByID(0xffffffff)->SetFlag(1, true);
        mbIsCreatureModel = GetModelValidityState(&mLaunchData->mKey) == 1;
        LoadModel(&mLaunchData->mKey, gAllValidity, true);
        return false;
    }

    case 0x056d39e9:
        ((EditorUI*)mUI)->FUN_005de9e0();
        return false;

    case 0x05d02a72: {
        uint32_t categoryID = ((MsgCategory*)pMessage)->mCategoryID;
        PaletteCtrl* paletteUI = mpPartsPaletteUI;
        if (!paletteUI) return false;
        int count = paletteUI->GetCategoryCount();
        for (int i = 0; i < count; ++i) {
            cPaletteCategoryUI* cat = mpPartsPaletteUI->GetCategory(i);
            if (cat && cat->mpCategory && cat->mpCategory->mCategoryID == categoryID) {
                ((SP::cSPPaletteUI_s005c_b060*)mpPartsPaletteUI)->SetCurrentCategoryIndex(i);
                return false;
            }
        }
        return false;
    }

    case 0x060b3d03:
        SetValidityFlags(MakeFlags128(0x4000000), MakeFlags128(0x4000000));
        return false;

    case 0x062628f0:
        mbNeedsBudgetUpdate = false;
        return false;

    case 0x01ee1009:
    case 0x0657abe5:
        // both messages clear their answer, then save (or queue the save while one is running)
        if (messageID == 0x01ee1009)
            *((MsgBoolOut*)pMessage)->mpResult = false;
        else
            ((MsgInt8*)pMessage)->mValue = 0;
        if (mSaveState != 0 && mSaveState != 6) {
            mPendingSaveAction = 3;
            return false;
        }
        SP::MessageServer()->MessagePost(0x153c326, 0, 0, 0);
        return false;

    case 0x068cd252: {
        MsgNameEdit* msg = (MsgNameEdit*)pMessage;
        if (!FUN_004eb930(&msg->mKey, &mEditorModel->mKey)) return false;
        ((SP::LaunchModeOps*)this)->ExitEditorUI();
        if (msg->mbShow) ((SP::cSPEditorUI_s005d_bd20*)mUI)->SelectKeyA();
        else ((SP::cSPEditorUI_s005d_bd20*)mUI)->SelectKeyB();
        return false;
    }

    case 0x685309be:
        mpEditorLimits->SetBudget(((MsgBudget*)pMessage)->mBudget);
        return false;

    case 0x33a87f7e: {
        // spawn the "block placed" effect sized to the block's bounding box
        cSPEditorBlock_s0059_1fa0* block = ((MsgBlock*)pMessage)->mpBlock;
        uint32_t effectID = 0;
        GetPropertyAsKeyInstance(mCurrentConfigProperties, 0xd3a86352, &effectID);
        if (!block || !effectID) return false;
        BoundingBox_s0059_1fa0 bb;
        block->GetBBox(&bb, 0, 0, 0);
        Vector3_s0059_1fa0 center;
        center.x = (bb.mMin.x + bb.mMax.x) * 0.5f;
        center.y = (bb.mMax.y + bb.mMin.y) * 0.5f;
        float cz = (bb.mMax.z + bb.mMin.z) * 0.5f;
        float scale = sqrtf((bb.mMax.x - bb.mMin.x) * (bb.mMax.x - bb.mMin.x) +
                            (bb.mMax.y - bb.mMin.y) * (bb.mMax.y - bb.mMin.y) +
                            (bb.mMax.z - bb.mMin.z) * (bb.mMax.z - bb.mMin.z)) * 0.1f;
        center.z = cz - scale * 2.0f;
        XformMsg xform;
        xform.SetPosition(center);
        xform.SetScale(scale);
        GetEditorEffectsWorld()->SetEffectTransform(effectID, 1, &xform, block);
        return false;
    }

    case 0x14418c3f: {
        MsgModel* msg = (MsgModel*)pMessage;
        if (msg->mpModel != mEditorModel) return false;
        mbModelChanged = true;
        ((SP::cSPEditorUI_s005d_cd80*)mUI)->UpdateUIBasedOnModelSaveability();
        cEditorModelMessage out;
        out.mFlags = 0;
        out.mpSender = this;
        out.mValue = msg->mValue;
        SP::MessageServer()->MessageSend(0x14418c3f, &out, 0);
        return true;
    }

    case 0x7aa519dc: {
        MsgModel* msg = (MsgModel*)pMessage;
        if (msg->mpModel != mEditorModel) return false;
        uint32_t value = msg->mValue;
        ((cBakeManager_s005d_60c0*)gBakeManager)->Invalidate((wchar_t const*)value);
        UpdateModelValidity(value, &mModelValidity);
        mbModelChanged = true;
        if (mUI) ((SP::cSPEditorUI_s005d_cd80*)mUI)->UpdateUIBasedOnModelSaveability();
        cEditorModelMessage out;
        out.mFlags = 0;
        out.mpSender = this;
        out.mValue = value;
        SP::MessageServer()->MessageSend(0x7aa519dc, &out, 0);
        return true;
    }

    case 0x90a03fdf: {
        MsgBrain* msg = (MsgBrain*)pMessage;
        mpEditorLimits->SetBrainLevel(0, msg->mBrainLevel);
        InitBrain(msg->mInitLevel);
        cEditorLaunchData_s0059_1fa0* launch = mLaunchData;
        if (launch && launch->mbHasBrain) ((SP::cAppModeEditorBase_s0057_bfb0*)this)->RefreshBlockTray();
        ((SP::cAppModeEditorBase_s0058_5d40*)this)->InitializeUndoList();
        return false;
    }

    case 0x7f18f481: {
        // a block is being removed: drop every reference to it
        cSPEditorBlock_s0059_1fa0* block = ((MsgBlock*)pMessage)->mpBlock;
        if (block == mRolloverBlock) SetRolloverBlock(0, -1);
        if (block == mToBeSelectedBlock) mToBeSelectedBlock.Clear();
        if (block == mSelectedBlock) ((cEditorBase*)this)->SetSelectedBlock(0, true);
        return false;
    }

    case 0x90e08f60: {
        // paint a region with a color (or a whole paint theme)
        MsgPaint* msg = (MsgPaint*)pMessage;
        Vector3_s0059_1fa0 color;
        ColorFromRGB(&color, msg->mColor);
        cSPEditorSkinManager_s0059_1fa0* skinMgr = mSkinManager;
        if (skinMgr && skinMgr->GetSkin(1) && mEditorModel) {
            int region = msg->mRegion;
            if (region == -1) region = 0;
            if (region >= 0 && region <= 2) {
                mEditorModel->SetRegionColor(region, color);
                mbModelPainted = true;
                ((SP::cAppModeEditorBase_s0058_5d40*)this)->AddModelToUndoList(false, 0);
                cSPEditorModel_s0059_1fa0* model = mEditorModel;
                if (!(mSaveSkinManager && ((SP::cSPEditorSkinManager*)mSaveSkinManager)->IsSkinPaintRunning()) && model && mSkinManager)
                    ((Ed*)mSkinManager)->Update5200((SkinDesc*)model);
            }
        } else if (mCurrentPaintTheme && mEditorModel && msg->mRegion != -1) {
            int region = msg->mRegion;
            bool useTheme = msg->mbTheme != 0;
            if (useTheme) {
                cCategoryInfo info;
                mpPaintPaletteUI->GetCategoryInfo(&info);
                if (info.mPropID) {
                    AutoRefCount_s0059_1fa0<cSPEditorPaintTheme_s0059_1fa0> theme(new ("Editor", 0, 0, 0, 0) cSPEditorPaintTheme_s0059_1fa0());
                    theme->SetSource(mSaveExtension);
                    theme->ReadFromProp(info.mPropID);
                    theme->WriteToProp(mEditorModel, region);
                    mbModelPainted = true;
                }
            } else {
                mCurrentPaintTheme->SetRegionColor(color, region);
                mCurrentPaintTheme->WriteToProp(mEditorModel, region);
                mbModelPainted = true;
            }
            ((SP::cAppModeEditorBase_s0058_5d40*)this)->AddModelToUndoList(true, 0);
        }
        RecordEvent4(0x1d6253c0, 0x717e837a, color.y * 2.0f + color.x + color.z * 4.0f, 0);
        PlayUISound(0x2570ae6d);
        return false;
    }

    case 0xb03bc30c: {
        mLaunchData = (cEditorLaunchData_s0059_1fa0*)pMessage;
        if (mbPreserveLineage) {
            mParentModelKey = mLaunchData->mKey;
        } else {
            mParentModelKey.instanceID = 0;
            mParentModelKey.typeID = 0;
            mParentModelKey.groupID = 0;
        }
        IWindow_s0059_1fa0* mainWin = WindowManager_s0059_1fa0()->GetMainWindow();
        mnModelStartTime = static_cast<cSPUIMainWin_s0059_1fa0*>(mainWin)->NonIdleSeconds();
        return false;
    }

    case 0xb2e18705: {
        MsgPaletteItem* msg = (MsgPaletteItem*)pMessage;
        if (msg->mpItem) return HandlePaletteItemTriggerMessage(msg->mpItem->Cast(0x72d44e3a), msg->mID);
        return HandlePaletteItemTriggerMessage(0, msg->mID);
    }

    case 0xd1511790: {
        MsgAnimEvent* msg = (MsgAnimEvent*)pMessage;
        if (mTransitionState == 1) return false;
        if (!mIsActive) return false;
        if (msg->mpModel && msg->mpModel != mEditorModel) return false;
        if (HandleAnimEvent(msg->mID)) {
            PlayAnimEvent((cEditorAnimEvent*)msg);
            return true;
        }
        mpAnimEvent = (cEditorAnimEvent*)msg;
        return true;
    }

    case 0xf058b0f2: {
        // money earned/spent: float a "+<amount>" effect at the given world point
        MsgMoney* msg = (MsgMoney*)pMessage;
        Vector3_s0059_1fa0 pos;
        pos.x = msg->x;
        pos.y = msg->y;
        pos.z = msg->z;
        uint32_t amount = msg->mAmount;
        float height = 0.5f;
        uint32_t effectID = 0;
        GetFloatProperty(mCurrentConfigProperties, 0xb3a88b0b, &height);
        if (amount == 0) return false;
        if (!GetPropertyAsKeyInstance(mCurrentConfigProperties, 0xd3a86351, &effectID)) return false;
        ((D_0045ae10*)GetEditorEffectsWorld())->FUN_0045ae10(0x3f1bf52, 0);

        Vector3_s0059_1fa0 camPos, camDir;
        App_s0059_1fa0()->GetViewer()->GetCameraLocationInfo(&camPos, &camDir, 0, 0);
        Plane plane;
        plane.n.x = -camDir.x;
        plane.n.y = -camDir.y;
        plane.n.z = -camDir.z;
        Vector3_s0059_1fa0 p;
        p.x = camPos.x + height * camDir.x;
        p.y = camPos.y + camDir.y * height;
        p.z = camPos.z + camDir.z * height;
        plane.d = -(p.x * plane.n.x + p.z * plane.n.z + p.y * plane.n.y);

        Vector3_s0059_1fa0 rayOrigin, rayDir;
        ((SP::cViewer*)App_s0059_1fa0()->GetViewer())->GetWorldRayFromCursor((cSPVector3*)&rayOrigin, (cSPVector3*)&rayDir);
        Vector3_s0059_1fa0 toPoint;
        toPoint.x = pos.x - rayOrigin.x;
        toPoint.y = pos.y - rayOrigin.y;
        toPoint.z = pos.z - rayOrigin.z;
        Vector3_s0059_1fa0 normalized;
        rayDir = *Vector3_Normalize(&normalized, &toPoint);
        float t;
        if (IntersectRayPlane((EditorVec3 const*)&rayOrigin, (EditorVec3 const*)&rayDir, (EditorPlane const*)&plane, &t)) {
            AutoRefCount_s0059_1fa0<IVisualEffect> effect;
            EffectsManager_s0059_1fa0()->CreateVisualEffect(0xa0b518b8, 0, effect.AsPPTypeParam());
            if (effect) {
                XformMsg xform;
                xform.SetPosition(pos);
                effect->SetTransform(xform);
                wchar_t moneyText[40];
                wchar_t currency[2];
                moneyText[0] = 0;
                currency[1] = 0;
                currency[0] = mCurrencyChar;
                SetMoneyString_008822e0((double)amount, moneyText, 40, L"%-F%-p", currency);
                moneyText[39] = 0;
                AutoRefCount_s0059_1fa0<cEffectText> text(new ("Editor", 0, 0, 0, 0) cEffectText());
                cEffectText* t2 = text;
                ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&t2->mText)->sprintf(L"%lc%ls", L'+', moneyText);
                effect->SetParam(8, t2);
                effect->Start(0);
            }
        }
        mpEditorLimits->AddCost(0, amount);
        return false;
    }

    case 0xf1ff568b: {
        MsgKeyReplace* msg = (MsgKeyReplace*)pMessage;
        if (!msg->mbReplace) return false;
        if (!FUN_004eb930(&msg->mKey, &mEditorModel->mKey)) return false;
        msg->mNewKey.instanceID = 0xa6c97621;
        msg->mNewKey.typeID = 0xb1b104;
        msg->mNewKey.groupID = 0x490f6945;
        msg->mbReplace = false;
        return false;
    }
    }
    return false;
}
}  // namespace SP

// Collectable-items status map (slice s00593840), laid out to the retail offsets.
struct cItemStatus_0059_42e0 {
    uint64_t first;
    bool mbUnlocked : 1;
    bool mbNew      : 1;
    bool mbHidden   : 1;
    uint8_t pad[7];
};
struct ItemHashNode_0059_42e0 {
    cItemStatus_0059_42e0 mValue;
    ItemHashNode_0059_42e0* mpNext;
};
struct FixedHashAllocator_0059_42e0 {
    struct Link { Link* mpNext; };
    Link* mpHead; void* mpNext; void* mpPoolBegin; void* mpCapacity;
    size_t mnNodeSize; void* mpBucketBuffer;
};
struct ItemStatusMap_0059_42e0 {
    uint32_t mHashCodeBase;                        // +0x00
    ItemHashNode_0059_42e0** mpBucketArray;        // +0x04
    uint32_t mnBucketCount;                        // +0x08
    uint32_t mnElementCount;                       // +0x0c
    float mfMaxLoadFactor; float mfGrowthFactor; uint32_t mnNextResize;   // +0x10
    FixedHashAllocator_0059_42e0 mAllocator;       // +0x1c

    struct iterator {
        ItemHashNode_0059_42e0* mpNode;
        ItemHashNode_0059_42e0** mpBucket;
        iterator() {}
        iterator(ItemHashNode_0059_42e0* pNode, ItemHashNode_0059_42e0** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
        explicit iterator(ItemHashNode_0059_42e0** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
        void increment()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
        }
        void increment_bucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        iterator& operator++() { increment(); return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
        bool operator==(const iterator& x) const { return mpNode == x.mpNode; }
        cItemStatus_0059_42e0* operator->() const { return &mpNode->mValue; }
    };
    iterator begin()
    {
        iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
};

namespace SP {
class cCollectableItems {
public:
    char pad00[0x4d00];
    ItemStatusMap_0059_42e0 mItemStatusInfos;     // +0x4d00
    void ClearNewFlags();
};
}

namespace SP {
// @ 0x00593840
bool HashBytes(const void* data, uint32_t length)
{
    // 0x0093A6C0
    return EA::IO::ReadBytes((EA::IO::IStream*)data, (void*)length, 1);
}
}

namespace SP {
// @ 0x00593960
void SplitItemId(uint64_t id, uint32_t* pHi, uint32_t* pLo)
{
    *pHi = (uint32_t)(id >> 32);
    *pLo = (uint32_t)id;
}
}

namespace SP {
// @ 0x00593980
uint64_t MakeItemId(uint32_t hi, uint32_t lo)
{
    return ((uint64_t)hi << 32) | (uint64_t)lo;
}
}

// @ 0x005942e0
void SP::cCollectableItems::ClearNewFlags()
{
    for (ItemStatusMap_0059_42e0::iterator it = mItemStatusInfos.begin(), itEnd = mItemStatusInfos.end(); it != itEnd; ++it)
        it->mbNew = false;
}
__forceinline void n5802f0::ClearNewFlags(SP::cCollectableItems* items) { items->ClearNewFlags(); }

// @ 0x005b2490
int SP::cAppModeEditorBase::AddRef()
{
    volatile int& count = mRefCount;
    const int next = count + 1;
    count = next;
    return next;
}

// ---- SetBlock (0x005b9840), added to the stand-ins above (nonmatching, moved from match/slices)
namespace SP {
class cSPEditorBlock_s005b_94b0 {
 public:
  virtual void v0();
  virtual int AddRef();
  virtual int Release();
  char pad04[0x28 - 4];
  void* mEditorModel;                  // +0x28
  char pad2c[0x48 - 0x2c];
  cSPVector3 mPosition3;               // +0x48
  char pad54[0x33c - 0x54];
  cSPEditorBlock_s005b_94b0* mpParent; // +0x33c
};
}
namespace SP { class cIApp; cIApp* App(); }
namespace {
struct cViewer_s005b_94b0 {
  void GetWorldRayFromScreenCoords(float x, float y, cSPVector3& origin, cSPVector3& dir);   // 0x7c4730
  __forceinline void GetCameraLocationInfo(cSPVector3* pos, cSPVector3* dir, cSPVector3* up, cSPVector3* right) { ((const SP::cViewer*)this)->SP::cViewer::GetCameraLocationInfo((cSPVector3*)pos, (cSPVector3*)dir, (cSPVector3*)up, (cSPVector3*)right); }  // 0x7c3d30
};
struct cAppSystem_s005b_94b0 {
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
  virtual cViewer_s005b_94b0* GetViewer();             // slot 22 (+0x58)
};
__forceinline cAppSystem_s005b_94b0* App_s005b_94b0() { return (cAppSystem_s005b_94b0*)::SP::App(); }                          // 0x67dd10

extern const float g_013f9428_s005b_94b0;             // 0.001f  (millisecond scale)
extern const float g_013ec478_s005b_94b0;             // 0.05f   (max step)
extern const float g_013f6b68_s005b_94b0;             // 12.0f   (spring rate)
extern "C" const float g_fHalf;             // 0.5f
extern const float g_013eb8b0_s005b_94b0;             // sign mask (-0.0f)
extern const float g_013eb1bc_s005b_94b0;             // -1.0f
extern const float g_01486e98_s005b_94b0;             // grid-ray direction scale
extern float g_015ea5a8_s005b_94b0;                   // shared editor scratch float (grid height)
extern const float g_013f781c_s005b_94b0;             // inf
extern const float g_01485548_s005b_94b0;             // 1.5f
extern const float g_013ec4d0_s005b_94b0;             // 100.0f
extern const float g_015ea5d0_s005b_94b0;             // plane point x (editor scratch vector)
extern const float g_015ea5d4_s005b_94b0;             // plane point y
extern const float g_015ea5d8_s005b_94b0;             // plane point z
extern cSPVector3 kSPUpAxis_s005b_94b0;               // 0x015ea68c (x at +0, y at +4, z at +8)

class cSPEditorPhysicsWorld_s005b_94b0 {
 public:
  virtual void v00(); virtual void v04(); virtual void v08(); virtual int GetGroundObject();
};
class cSPEditorModel_s005b_94b0 {
 public:
  cSPEditorPhysicsWorld_s005b_94b0* GetPhysicsWorld();   // 0x4ad450
  float GetGridSize();                        // 0x4adaa0
  float GetMinHeight();                       // 0x4adb00
  float GetMaxHeight();                       // 0x4adb40
  bool IsUsingSymmetry();                     // 0x4adc40
};
__forceinline int F493640_s005b_94b0(cSPVector3* pos, float f0, float fa, float fb, int i) { return ::ClassifyAgainstSymmetryPlane((::V3*)pos, f0, fa, fb, (::Basis*)i); }   // 0x493640
void BuildPileList_s005b_94b0(cSPEditorBlock_s005b_94b0* block, void* list, int b);       // 0x48c790
void RemoveSymmetricPartners_s005b_94b0(cSPEditorBlock_s005b_94b0* block, void* list);    // 0x4961d0
void ClearSymmetry_s005b_94b0(cSPEditorBlock_s005b_94b0* block, void* list);              // 0x4a8860
float GetAlignmentPosition_s005b_94b0(cSPEditorBlock_s005b_94b0* block, void* list, cSPVector3 pos, cSPMatrix3 m2,
                           float* a, float* b, bool* c, int d, cSPMatrix3 m1);   // 0x490a70

class cSPPhysicsProbe { public: void Probe(); };   // call target reached through the object vtable (+0xc)
typedef void (__fastcall *ProbeFn_s005b_94b0)(void* self, void* edx, void* p, float f, cSPVector3* out);
struct cSPGridScratch {
  cSPVector3 v0;      // +0x00
  cSPVector3 v1;      // +0x10
  float f18;          // +0x18
  int pad[5];
};

typedef void (__fastcall *GetAabbFn_s005b_94b0)(void* self, void* edx, void* transform, float tol, void* out);
}

// @ 0x005b9840
void SP::cSPEditorManipulation56::SetBlock(cSPEditorBlock_s005b_94b0* block, cSPVector3 offset, bool b) {
  cSPEditorBlock_s005b_94b0* old = mBlock;
  if (block != old) {
    if (block) block->AddRef();
    mBlock = block;
    if (old) old->Release();
  }
  mV3c = offset;
  m89 = b;
  if (!mBlock) return;

  cSPEditorModel_s005b_94b0* model = (cSPEditorModel_s005b_94b0*)mBlock->mEditorModel;
  m1c = mBlock->mpParent;
  m20 = mBlock->mpParent;
  mV48 = mBlock->mPosition3;

  cSPVector3 blockPos = mBlock->mPosition3;

  cSPVector3 camPos, camDir;
  App_s005b_94b0()->GetViewer()->GetCameraLocationInfo(&camPos, &camDir, 0, 0);

  mV78.x = -camDir.x;
  mV78.y = -camDir.y;
  mV78.z = 0.0f;

  float len = sqrtf(mV78.x * mV78.x + mV78.y * mV78.y + mV78.z * mV78.z);
  float inv = 1.0f / len;
  mV78.x *= inv;
  mV78.y *= inv;
  mV78.z *= inv;

  float scale = model->GetGridSize() * g_fHalf;
  mV6c.x = mV78.x * g_01486e98_s005b_94b0 * scale;
  mV6c.y = mV78.y * g_01486e98_s005b_94b0 * scale;
  mV6c.z = mV78.z * g_01486e98_s005b_94b0 * scale;

  if (F493640_s005b_94b0(&blockPos, model->GetGridSize(), model->GetMinHeight(), model->GetMaxHeight(), 0) == 3) {
    float dotN6 = mV78.x * mV6c.x + mV78.y * mV6c.y + mV78.z * mV6c.z;
    float dotNC = mV78.x * camPos.x + mV78.y * camPos.y + mV78.z * camPos.z;
    if (dotNC != 0.0f) {
      float t = (mV78.x * blockPos.x + mV78.y * blockPos.y + mV78.z * blockPos.z + (-dotN6)) / (-dotNC);
      if (t >= 0.0f) mV6c = blockPos;
    }
  }

  cSPEditorPhysicsWorld_s005b_94b0* phys = model->GetPhysicsWorld();
  void* obj = (void*)*(int*)((char*)phys + 0xc);
  cSPPhysicsProbe* probe = (cSPPhysicsProbe*)*(void**)((char*)obj + 0x1c);
  cSPEditorPhysicsWorld_s005b_94b0* phys2 = model->GetPhysicsWorld();
  int e2 = *(int*)((char*)phys2 + 0xc);
  void* arg0 = (char*)*(void**)((char*)e2 + 0x58) + 0x10;
  cSPGridScratch scratch;
  void** vt = *(void***)probe;
  ProbeFn_s005b_94b0 fn = (ProbeFn_s005b_94b0)vt[3];
  fn(probe, 0, arg0, 0.0f, &scratch.v0);
  g_015ea5a8_s005b_94b0 = scratch.f18;
}

// @ 0x005ba060
namespace SP {
cSPEditorManipulation56::cSPEditorManipulation56()
: cSPEditorManipulationObject_s005b_94b0(), EA::RefCountVTemplate_s005b_94b0<int>(),
  m1c(0), mBlock(0), mVec(0, 0, 0), mV3c(0.0f, 0.0f, 0.0f), m89(false), m8a(false) {
  mChangedObject = false;
}
}  // namespace SP

// globals this file uses, with the values the game starts with
namespace SP { char sz_13ec47c[4]; }  // 0x013ec47c
float gFloatThreshold = 0.0f;  // 0x01485378
uint32_t g_value74 = 0x40616200u;  // 0x0150ce74
uint32_t g_value78 = 0x40626200u;  // 0x0150ce78
uint32_t g_value7c = 0x40636200u;  // 0x0150ce7c
uint32_t g_value80 = 0x40646200u;  // 0x0150ce80
uint32_t g_value84 = 0x40656200u;  // 0x0150ce84
uint32_t g_value88 = 0x40666200u;  // 0x0150ce88
void* g_015e4ef0 = 0;  // 0x015e4ef0
uint gDefaultBlock[9];  // 0x015e505c

// 0x00bb6650 -- editor Redo (slice s00bb5d80).
struct cStarManager;

void __fastcall FUN_00bb6390_00bb6650(cStarManager* self);   // 0x00bb6390
bool RemoveDirectoryRecursive(const wchar_t* path, char recursive) throw(...);   // 0x00932890
__forceinline bool CreateDirectoryPath_00bb6650(const wchar_t* path) { return ::CreateDirectoryPath(path); }  // 0x00579430
struct SavePathString_00bb6650 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;
    SavePathString_00bb6650(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { Initialize(text); }
    __forceinline void Initialize(const wchar_t* text) { ((cWString*)this)->cWString::RangeInitialize(text); }                // 0x00579a90
};
static inline bool ResetSaveDirectory_00bb6650(const wchar_t* path)
{
    return RemoveDirectoryRecursive(path, 1) && CreateDirectoryPath_00bb6650(path);
}

// @ 0x00bb6650
bool __fastcall cAppModeEditorBase_Redo(cStarManager* self)
{
    void* db = SP::ObjectTemplateDB();
    ((void (__thiscall*)(void*))MVSLOT(db, 0x68))(db);
    FUN_00bb6390_00bb6650(self);
    void* sa = SP_GetSaveArea(0x04729a47);
    const wchar_t* name = ((const wchar_t* (__thiscall*)(void*))MVSLOT(sa, 0x28))(sa);
    SavePathString_00bb6650 path(name);
    const wchar_t* buffer = path.mpBegin;
    _ReadWriteBarrier();
    bool ok = ResetSaveDirectory_00bb6650(buffer);
    int capacityBytes = (int)((char*)path.mpCapacity - (char*)buffer) & ~1;
    if (capacityBytes > 2 && buffer)
        operator delete[](const_cast<wchar_t*>(buffer));
    return ok;
}

// ---- items of slice s01244f50 (/O2) begin
// Reflection field descriptors for the editor's serializable variables.
struct FieldDesc_s01277f40 {
    const char* name;     // +0x00
    uint32_t    hash;     // +0x04
    uint32_t    editorId; // +0x08
    uint32_t    pad0c;    // +0x0c
    uint32_t    pad10;    // +0x10
    uint32_t    pad14;    // +0x14
    uint32_t    zero0;    // +0x18
    uint32_t    zero1;    // +0x1c
    uint32_t    offset;   // +0x20
    void*       f24;      // +0x24
    void*       f28;      // +0x28
    void*       f2c;      // +0x2c
    void*       f30;      // +0x30
    void*       f34;      // +0x34
    void*       f38;      // +0x38
};

namespace Simulator { class ISerializerReadStream; bool ReadInt32(ISerializerReadStream*, void*); }   // 0x00572810




void FUN_00b1fbf0_i(); // 0x00b1fbf0 (folded alias)
   // 0x005767f0


void FUN_0057efa0();   // 0x0057efa0
   // 0x00576880
   // 0x00572880
extern "C" FieldDesc_s01277f40 g_150d100[8];   // 0x0150d100

// @ 0x01277f40
void init_150d100()
{
    FieldDesc_s01277f40 r;

    r.name     = "mNumEditorEntries";
    r.hash     = 0x5344d71;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&Simulator::ReadInt32;
    r.f28      = (void*)&WriteUint32Value;
    r.f2c      = (void*)&ParseLong;
    r.f30      = (void*)&FormatUInt32;
    r.f34      = (void*)&FUN_00b1fbf0_i;
    r.f38      = (void*)&Simulator::ToXmlInt32;
    r.editorId = 0x4ec;
    g_150d100[0] = r;

    r.name     = "mActionStatus";
    r.hash     = 0x5344d70;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&WriteBoolVector;
    r.f2c      = (void*)&NoOp;
    r.f30      = (void*)&ClearBuffer;
    r.f34      = (void*)&SP::AlwaysTrue;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x4d8;
    g_150d100[1] = r;

    r.name     = "mNumEditorEntriesByEditor";
    r.hash     = 0x63bdb1a;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&ReadIntArray6;
    r.f28      = (void*)&WriteUint32Array6;
    r.f2c      = (void*)&ParseLong;
    r.f30      = (void*)&FormatUInt32;
    r.f34      = (void*)&FUN_00b1fbf0_i;
    r.f38      = (void*)&Simulator::ToXmlInt32;
    r.editorId = 0x4f0;
    g_150d100[2] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeCell]";
    r.hash     = 0x63bdb1b;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&WriteBoolVector;
    r.f2c      = (void*)&NoOp;
    r.f30      = (void*)&ClearBuffer;
    r.f34      = (void*)&SP::AlwaysTrue;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x508;
    g_150d100[3] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeCreature]";
    r.hash     = 0x63bdb1c;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&WriteBoolVector;
    r.f2c      = (void*)&NoOp;
    r.f30      = (void*)&ClearBuffer;
    r.f34      = (void*)&SP::AlwaysTrue;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x51c;
    g_150d100[4] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeBuilding]";
    r.hash     = 0x63bdb1d;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&WriteBoolVector;
    r.f2c      = (void*)&NoOp;
    r.f30      = (void*)&ClearBuffer;
    r.f34      = (void*)&SP::AlwaysTrue;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x530;
    g_150d100[5] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeVehicle]";
    r.hash     = 0x63bdb1e;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&WriteBoolVector;
    r.f2c      = (void*)&NoOp;
    r.f30      = (void*)&ClearBuffer;
    r.f34      = (void*)&SP::AlwaysTrue;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x544;
    g_150d100[6] = r;

    r.name     = "mActionStatusByEditor [kEditorTypeAccessories]";
    r.hash     = 0x63bdb1f;
    r.zero0    = 0;
    r.zero1    = 0;
    r.offset   = (uint32_t)&Info_AddOffset;
    r.f24      = (void*)&FUN_00584230;
    r.f28      = (void*)&WriteBoolVector;
    r.f2c      = (void*)&NoOp;
    r.f30      = (void*)&ClearBuffer;
    r.f34      = (void*)&SP::AlwaysTrue;
    r.f38      = (void*)&FUN_0057efa0;
    r.editorId = 0x558;
    g_150d100[7] = r;
}
// ---- items of slice s01244f50 (/O2) end

// Globals this file owns
float gConstTiny = 0.004f;   // 0x013f5c88
uint32_t g_ModelGroupID_s0058_e6d0 = 0x40606000u;   // 0x0150cdf0
ValidityBits kValidityEditable;   // 0x015da784
ValidityBits kValidityAll;   // 0x015da860
ValidityBits kValidityWarning;   // 0x015daa40
Vector3_s0057_7e10 kRingAxis;   // 0x015e5024
Vector3_s0057_7e10 kRingForward;   // 0x015e50a4
volatile unsigned gRenderStateDirty;   // 0x016fa38c

// Globals this file owns
extern "C" char g_013f57a4[] = "P%W";   // 0x013f57a4

// Forwarders from the stand-in classes to the definitions src/game has.
namespace EA { namespace Messaging { class Server; class IHandler; bool RemoveHandler(Server*, IHandler*, const unsigned int*, unsigned int, int); } }  // 0x00571db0
namespace SP { namespace W1G2_55 { struct Key; void SummarizeVehiclePart(Key*, unsigned int); unsigned int FindModelPart(Key*, unsigned int); } }
namespace SP { struct cCreationResource; bool FUN_005580e0_Check(cCreationResource*, unsigned int, bool); }           // 0x005580e0
struct Triple_004e19a0;
struct TripleVector_004e19a0 { void push_back(const Triple_004e19a0&); };                                             // 0x004e19a0
struct FloatVec { FloatVec& operator=(const FloatVec&); };                                                            // 0x0050d4e0
struct D_00550cf0 { void FUN_00550cf0(int); };                                                                        // 0x00550cf0
namespace SP { __forceinline bool cSkinFactoryStub::GetFlag84() { return ((::D_004c4eb0*)this)->get() != 0; } }
namespace SP { __forceinline bool cSPEditorSkinManager_s0057_bfb0::HasPaintData() { return ((::D_004c4eb0*)this)->get() != 0; } }
__forceinline bool cSPEditorSkinManager_s0057_f6c0::IsSkinUpToDate() { return ((::D_004c4eb0*)this)->get() != 0; }
__forceinline bool cSkinHolder::IsSkinUpToDate() { return ((::D_004c4eb0*)this)->get() != 0; }
__forceinline void ResourceKeyVector::push_back(const ResourceKey& key) { ((::TripleVector_004e19a0*)this)->push_back(*(const ::Triple_004e19a0*)&key); }
__forceinline FVec& FVec::operator=(const FVec& o) { *(::FloatVec*)this = *(const ::FloatVec*)&o; return *this; }
__forceinline void AssetMeta::GetTagsString(WStrE* out) { ((::D_00550cf0*)this)->FUN_00550cf0((int)out); }
namespace EA { namespace Messaging { __forceinline bool RemoveHandler(IServer* server, IHandler_s0057_2580* handler, const uint32_t* ids, uint32_t count, int priority) { return ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)server, (::EA::Messaging::IHandler*)handler, ids, count, priority); } } }
namespace EA { namespace Messaging { __forceinline void RemoveHandler(uint32_t h, uint32_t a, uint32_t b, uint32_t c, uint32_t d) { ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)h, (::EA::Messaging::IHandler*)a, (const unsigned int*)b, c, (int)d); } } }
__forceinline void RemoveHandler(int h, int a, int b, int c, int d) { ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)h, (::EA::Messaging::IHandler*)a, (const unsigned int*)b, c, d); }
namespace EA { namespace Messaging { __forceinline void RemoveHandler(IMessageServer_s0058_7a20* pServer, IHandler_s0058_7a20* pHandler, const uint32_t* pIDs, int count, int flags) { ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)pServer, (::EA::Messaging::IHandler*)pHandler, pIDs, count, flags); } } }
__forceinline void __cdecl PostSoundMessage(const void* obj, uint32_t value) { ::PostSoundMessage((unsigned int)obj, (unsigned int)value); }
namespace SP { __forceinline void cAppModeEditorBase_s0058_9ce0::ResetEconomy() { ((::SP::cAppModeEditorBase_s0057_5270*)this)->ResetEconomy(); } }

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_0150d100[];

struct GO_005724e0 {
    void Serialize_005724e0(void* stream);
};

// @ 0x005724e0
void GO_005724e0::Serialize_005724e0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_0150d100, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
