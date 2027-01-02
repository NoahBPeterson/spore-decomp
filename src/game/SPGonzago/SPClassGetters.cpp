// Small member functions (getters, one-field readers) of Simulator-side classes that the other files call by their real names.
// Each is a single load of one member; retail's copies of identical code are merged by the linker.
#include "SP/cGameNounManager.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cCombatant.h"
#include "SP/cSPTimer.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPMission.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cStringTokenTranslator.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Text/Typesetter.h"
#include "SP/cTurret.h"
#include "SP/cActionCircle.h"
#include "SP/cTerrainSphere.h"
#include "SP/cHerd.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "EA/Internet/HTTPRequest.h"
#include "SP/cCulturalTarget.h"
#include "cSPUILayeredObject.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/cCityData.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cSPUIFeedListItem.h"
#include "SP/cSPEditorPaintTheme.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cStarRecord.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cTribeTool.h"
#include "SP/cBaseCOMFactory.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorColorPicker.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cEmpire.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/cBuilding.h"
#include "SP/GonzagoSystems.h"
#include "SP/cStarManager.h"
#include "SP/cCivData.h"
#include "EA/Text/Font.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/Window.h"

// @ 0x00b1fdb0
SP::cSPCreatureAnimal* SP::cGameNounManager::GetAvatar()
{
    return mAvatar;
}

// @ 0x00bfc5f0
SP::cTribe* SP::cGameNounManager::GetPlayerTribe() const
{
    return mpPlayerTribe;
}

// @ 0x00a1ad60
::cSPPlayerInventory* SP::cSPSimulatorSpaceGame::GetPlayerInventory()
{
    return mpInv_40;
}

// @ 0x008e7f80
SP::cCombatant::eDamageState SP::cCombatant::GetDamageState() const
{
    return mDamageState;
}

// @ 0x00feba90
bool SP::cSPTimer::IsRunning() const
{
    return mRunning;
}

// @ 0x00c22f50
SP::cTribe* SP::cSPCreatureCitizen::GetTribe() const
{
    return mpOwnerTribe;
}

// @ 0x00970b30
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int id); };   // 0x00ba9370

SP::cPlanet* SP::cSPMission::GetTargetPlanet() const
{
    return mpTargetPlanet;
}

// @ 0x00c0bbd0
SP::cSpeciesProfile const* SP::cSPCreatureBase::GetSpeciesProfile() const
{
    return mProfile;
}

// @ 0x00837f20
char const* EA::ArgScript::cArguments::operator[](int index) const
{
    return mArguments.mpBegin[index];
}

// @ 0x00837f30
int EA::ArgScript::cArguments::NumArguments() const
{
    return mArguments.mpEnd - mArguments.mpBegin;
}

// @ 0x008976a0
EA::Text::LineLayout& EA::Text::Typesetter::GetLineLayout()
{
    return mLineLayout;
}

// @ 0x006b5870
SP::cStringTokenTranslator::cStringTokenTranslator() : EA::RefCountVTemplate<int>(0)
{
}

// @ 0x01030e10
unsigned int SP::cSPMission::GetMissionID() const
{
    return mMissionID;
}

// @ 0x00c45ce0
SP::cPlanet* SP::cSPMission::GetSourcePlanet() const
{
    return mpSourcePlanet;
}

// @ 0x00c23e40
SP::cCity* SP::cSPCreatureCitizen::GetCity() const
{
    return mpOwnerCity;
}


// @ 0x00fc7e50
EA::UTFWin::IWindow * cSPUILayeredObject::GetWindow()
{
    return mpWindow;
}

// @ 0x008414c0
SP::cSPPaletteItem * SP::cSPOLDPaletteItemUIDragAndBuy::GetPaletteItem()
{
    return mPaletteItem;
}

// @ 0x00bb9ae0
SP::cSPEditorVerbIcon::eVerbIconState SP::cSPEditorVerbIcon::GetState()
{
    return mState;
}

// @ 0x00a1ad10
unsigned int SP::cCityData::GetCaptureID() const
{
    return mCaptureID;
}

// The same code as 0x00fd9410 (cCivData::GetWealth), where the retail linker folded it.
float SP::cCityData::GetSpiceProduction() const
{
    return mSpiceProduction;
}

// @ 0x00c22dc0
SP::eTribeToolType SP::cSPCreatureCitizen::GetSpecializedTool() const
{
    return mSpecializedTool;
}

// @ 0x00c00650
SP::cLocomotiveObject::ePlanetCorrection SP::cLocomotiveObject::GetPlanetCorrection() const
{
    return mPlanetCorrection;
}

// @ 0x00cf74f0
unsigned int SP::cSPUIFeedListItem::GetWebpageID() const
{
    return mWebpageID;
}

// @ 0x0113ae10
unsigned int SP::cSPEditorPaintTheme::GetPropThemeID()
{
    return mPropThemeID;
}

// @ 0x00c9d9e0
int SP::cSPSpaceToolData::GetMilitaryRewardCount() const
{
    return mMilitaryRewardCount;
}

// @ 0x00989360
unsigned int SP::cStarRecord::GetStarterWorldID() const
{
    return mStarterWorldID;
}

// @ 0x00ff35d0
SP::cSPPaletteItem::eItemType SP::cSPPaletteItem::GetItemType() const
{
    return mItemType;
}

// @ 0x00c22a70
SP::cSPCreatureCitizen::eToolEffect SP::cSPCreatureCitizen::GetCurrentToolEffect() const
{
    return mCurrentToolEffect;
}


// @ 0x00897680
EA::Text::Typesetter::LineState EA::Text::Typesetter::GetLineState() const
{
    return mLineState;
}

// @ 0x00ab30c0
bool SP::cBaseCOMFactory::IsRegistered()
{
    return mbRegistered;
}

// @ 0x00c22820
unsigned int SP::cSPCreatureCitizen::GetFavoredGrasperlikeAppendage() const
{
    return mFavoredGrasperlikeAppendage;
}

// @ 0x00cf7500
unsigned int SP::cSPUIFeedListItem::GetSporeGuideStringTable() const
{
    return mSporeGuideStringTable;
}

// @ 0x00c22850
bool SP::cSPCreatureCitizen::GetBundleAttach() const
{
    return mBundleAttach;
}

// @ 0x00897690
int SP::cSPEditorBlock::GetBlockComplexity() const
{
    return mBlockComplexity;
}


// @ 0x00ba70a0
SP::cSPEditorVerbIconData * SP::cSPEditorVerbIcon::GetIconData()
{
    return mIconData;
}


// @ 0x00bddd00
int SP::cEmpire::GetEmpireMoney() const
{
    return mEmpireMoney;
}


// @ 0x00bfc5d0
bool SP::cCombatant::GetIsHighlighting() const
{
    return mIsHighlighting;
}

// @ 0x0104bf10
unsigned int SP::cSPSpaceToolData::GetMuzzleEffectID() const
{
    return mMuzzleEffectID;
}




// @ 0x00bd7f40
eastl::map<int, SP::tSPEditorPaint, eastl::less<int>, eastl::allocator> const & SP::cSPEditorBlock::GetPaintMap()
{
    return mPaintMap;
}

// @ 0x00b7e380
cSPQuaternion const & SP::cActionCircle::GetOrientation() const
{
    return mOrientation;
}

// @ 0x00a09f50
SP::cTerrainSphereConfig * SP::cTerrainSphere::GetConfigPtr()
{
    return &mConfig;
}




// @ 0x00644a70
EA::Internet::HTTPHeaders & EA::Internet::HTTPRequest::GetHeaders()
{
    return mRequestHeaders;
}





// ---- accessors added by the link pass (retail callers across modules)

// @ 0x00c0b770
bool SP::cSPCreatureBase::IsAdult() const
{
    return mAge == SP::CreatureEffects::kAdult;
}

// @ 0x00c0b9c0
float SP::cSPCreatureBase::GetHunger()
{
    return mHunger;
}

// @ 0x00c0c130
bool SP::cSPCreatureBase::IsStealthed() const
{
    return mbStealthed;
}

// @ 0x00c0c1a0
SP::cSpeciesArchetype const * SP::cSPCreatureBase::GetArchetype() const
{
    return mpCurrentArchetype;
}

// @ 0x00c0ee60
SP::cCombatant * SP::cSPCreatureBase::GetTargetObject()
{
    return mTargetObject.mpObject;
}

// @ 0x00c0b370
void SP::cSPCreatureBase::SetForcedIdleAnimation(unsigned int anim)
{
    mForcedIdleAnimState = anim;
}

// @ 0x00c0c2f0
SP::eSimulationLOD SP::cSPCreatureBase::GetSimulationLOD()
{
    return mSimulationLOD;
}

// @ 0x00c44c80
bool SP::cSPMission::IsActive() const
{
    return mState == SP::kMissionInProgress;
}

// @ 0x00c485b0
void SP::cSPMission::Accept()
{
    SetState(SP::kMissionAccepted);
}

// @ 0x00c308d0
eastl::vector<EA::AutoRefCount<SP::cStarRecord>, eastl::sp_vector_allocator> const & SP::cEmpire::GetStars() const
{
    return mStars;
}

// @ 0x00f924e0
void SP::cCombatant::SetHealthPoints(float hp)
{
    mHealthPoints = hp;
}

// @ 0x00fd9450
void EA::Text::Font::SetUserData(void * pUserData)
{
    mpUserData = pUserData;
}

// @ 0x00ff0420
int EA::ResourceMan::DatabasePackedFile::GetAccessFlags() const
{
    return mnAccessFlags;
}

// @ 0x00e31100
int EA::UTFWin::CustomWinProc::GetPriority() const
{
    return 0;
}

// @ 0x010829f0
void EA::UTFWin::CustomWinProc::OnAdd(EA::UTFWin::IWindow *)
{
}

// Globals the link pass reads (relocated addresses; no recovered types beyond "pointer to a singleton").
extern "C" void * g_16d9938;   // the Space app mode
extern "C" void * g_16dcd54;   // the in-game HUD
extern "C" void * g_169e230;   // the creature mission manager
extern uint32_t g_169b27c;   // the tribe mission manager

namespace SP {
extern "C" void * AppModeSpace() throw(...);
extern "C" void * GetHud() throw(...);
extern "C" void * GetCreatureMissionManager() throw(...);
extern "C" void * TribeMissionManager() throw(...);
unsigned int PropValF(int);
}

// @ 0x00fd9c60
void * SP::AppModeSpace()
{
    return g_16d9938;
}

// @ 0x01015df0
void * SP::GetHud()
{
    return g_16dcd54;
}

// @ 0x00d37cb0
void * SP::GetCreatureMissionManager()
{
    return g_169e230;
}

// @ 0x00cd3440
void * SP::TribeMissionManager()
{
    return (void*)g_169b27c;
}

// @ 0x00e4a9c0
unsigned int SP::PropValF(int bits)
{
    return bits;
}

// @ 0x00c451e0
SP::cEmpire * SP::cSPMission::GetOwnerEmpire() const
{
    if (mpOwnerEmpire.mpObject == 0 && mOwnerEmpireID != 0xffffffff)
        const_cast<SP::cSPMission*>(this)->mpOwnerEmpire = (SP::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(mOwnerEmpireID);
    return mpOwnerEmpire.mpObject;
}

// Globals this file owns
extern "C" void * g_16dcd54 = 0;   // 0x016dcd54
extern const float g_13f11c8 = 1e-06f;   // 0x013f11c8, the light falloff's guard against a zero divisor

// SP::cStarRecord's position getter, which SPGalaxyGameEntry.cpp calls. Retail's linker folded it into 0x005c65e0, a
// function with the same code (SP::cCivData::GetCities), so it has no address of its own.
struct GamePoint_00df7ce0;
struct GameStar_00df7ce0 {
    char mData[0x3c];                           // the position follows, at +0x3c
    const GamePoint_00df7ce0* GetPosition();
};
const GamePoint_00df7ce0* GameStar_00df7ce0::GetPosition() { return (const GamePoint_00df7ce0*)(mData + 0x3c); }

// SP::cStarRecord's state getter, which SPGalaxyGameEntry.cpp calls. Retail's linker folded it into 0x00bb9ae0, a
// function with the same code (SP::cSPEditorVerbIcon::GetState), so it has no address of its own.
struct StarState_00df7f60 {
    char mData[0x4c];
    int  mState;                                // +0x4c
    int  GetState();
};
int StarState_00df7f60::GetState() { return mState; }

// Getters that SPMissionWar.cpp and SPTribeMissionManager.cpp call. Retail's linker folded each into a function with the
// same code (the address in the comment), so they have no address of their own.
eastl::vector<SP::cCityData *, eastl::sp_vector_allocator> const & SP::cCivData::GetCities() const { return mCities; }   // 0x005c65e0
unsigned int SP::cCivData::GetPoliticalID() const { return mPoliticalID; }                                               // 0x00ff0420
SP::cPlayer * SP::cGameNounManager::GetPlayer() { return mpPlayer.mpObject; }                                            // 0x00f67d90

// The creature the drama manager follows, which SPNest.cpp calls. Retail's linker folded it into 0x00ff0420, a function
// with the same code (EA::ResourceMan::DatabasePackedFile::GetAccessFlags), so it has no address of its own.
struct DramaFocus {
    char  mData[0x14];
    void* mpFocusCreature;                         // +0x14
    void* GetFocusCreature();
};
void* DramaFocus::GetFocusCreature() { return mpFocusCreature; }

// The building layout of a city, which SPCommunityEditor.cpp calls. Retail's linker folded it into 0x00bd7f40, a function
// with the same code (SP::cSPEditorBlock::GetPaintMap), so it has no address of its own.
struct SnapCity {
    char mData[0x3ec];
    SP::cActionCircle mBuildingLayout;             // +0x3ec
    SP::cActionCircle* GetBuildingLayout();
};
SP::cActionCircle* SnapCity::GetBuildingLayout() { return &mBuildingLayout; }

// What the HUD has selected, which SPCityVisualizer.cpp calls. Retail's linker folded it into 0x00ff0420, a function
// with the same code (EA::ResourceMan::DatabasePackedFile::GetAccessFlags), so it has no address of its own.
struct cHudTarget_00d5e0c0;
struct cHud_00d5e0c0 {
    char mData[0x14];
    cHudTarget_00d5e0c0* mpTarget;                 // +0x14
    cHudTarget_00d5e0c0* GetTarget();
};
cHudTarget_00d5e0c0* cHud_00d5e0c0::GetTarget() { return mpTarget; }

// The base window's Init, which Spui/IMESupport.cpp calls. Retail's linker folded it into 0x00b1fbf0, a function with the
// same code (SP::AlwaysTrue), so it has no address of its own.
bool EA::UTFWin::Window::Init() { return true; }
