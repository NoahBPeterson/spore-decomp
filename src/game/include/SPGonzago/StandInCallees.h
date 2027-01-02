// Hand-written (not generated): members of the file-local stand-in classes that SPGonzago/SPCity.cpp, SPPlanetSim.cpp,
// SmallFunctions.cpp, SPWeapons.cpp, SPUIProgressBar.cpp and SPCreatureAnim/SPCreatureAnimManager.cpp define, declared once so that callers in
// other files can name them.
#if defined(STANDIN_HKROTATION_01209F50) && !defined(GAME_SPGONZAGO_STANDIN_HKROTATION_01209F50)
#define GAME_SPGONZAGO_STANDIN_HKROTATION_01209F50
class hkQuaternionOps;
class hkRotation_s01209f50 {             // Havok/_at_01080000.cpp
public:
    void set(const hkQuaternionOps& q);   // 0x010824a0
};
#endif

#if defined(STANDIN_HKENTITY_01088960) && !defined(GAME_SPGONZAGO_STANDIN_HKENTITY_01088960)
#define GAME_SPGONZAGO_STANDIN_HKENTITY_01088960
class hkBool_s0108_8960;
struct hkEntity_s0108_8960 {             // Havok/_at_01080000.cpp
    void activate();                      // 0x01088ae0
    hkBool_s0108_8960 isActive() const;   // 0x01088ac0
};
#endif
#if defined(STANDIN_HKWORLD_01083320) && !defined(GAME_SPGONZAGO_STANDIN_HKWORLD_01083320)
#define GAME_SPGONZAGO_STANDIN_HKWORLD_01083320
struct HkRef;
class hkPhantom_s0108_2350;
class hkWorld_s00ae_f610 {                // Havok/_at_01080000.cpp
public:
    hkPhantom_s0108_2350* addPhantom(hkPhantom_s0108_2350* phantom);   // 0x01083320
    void removePhantom(HkRef* phantom);   // 0x01083400
};
#endif
#if defined(STANDIN_UFO_SPEED) && !defined(GAME_SPGONZAGO_STANDIN_UFO_SPEED)
#define GAME_SPGONZAGO_STANDIN_UFO_SPEED
namespace mig_s00c37a90 {
struct cSPGameDataUFO_s00c37a90 {        // SPGonzago/SPGameDataUFO.cpp
    float GetStandardSpeedForAltitude();  // 0x00c38840
};
}
#endif
#if defined(STANDIN_CTRIBEHUT) && !defined(GAME_SPGONZAGO_STANDIN_CTRIBEHUT)
#define GAME_SPGONZAGO_STANDIN_CTRIBEHUT
class cTribeHut {                        // SPGonzago/SPTribeHut.cpp
public:
    void SetRefCountDelta(char on);      // 0x00c9bef0
};
#endif
#if defined(STANDIN_CSPATIALOBJECTVIEW_2CA0) && !defined(GAME_SPGONZAGO_STANDIN_CSPATIALOBJECTVIEW_2CA0)
#define GAME_SPGONZAGO_STANDIN_CSPATIALOBJECTVIEW_2CA0
class cSpatialObjectView_s00e9_2ca0 {    // SPGonzago/SPSpatialObjectView.cpp
public:
    void HandleSimulationUpdate(int deltaTimeMS, int deltaTime);   // 0x00e92ca0
};
#endif
#if defined(STANDIN_RECTT_00572600) && !defined(GAME_SPGONZAGO_STANDIN_RECTT_00572600)
#define GAME_SPGONZAGO_STANDIN_RECTT_00572600
namespace EA {
template <typename T> class RectT_s0057_2580 {   // SPGonzago/SPTribeDisplayStrategy.cpp
public:
    T mLeft, mTop, mRight, mBottom;
    RectT_s0057_2580& operator=(const RectT_s0057_2580& r);   // 0x00572600
};
}
#endif
#if defined(STANDIN_TIMERMANAGER_0112D8E0) && !defined(GAME_SPGONZAGO_STANDIN_TIMERMANAGER_0112D8E0)
#define GAME_SPGONZAGO_STANDIN_TIMERMANAGER_0112D8E0
class TimerHandle_0113cbf0;              // cmn/timermanager.cpp
namespace rw { namespace audio { namespace core {
class TimerManager_s00a168c0 {           // cmn/timermanager.cpp
public:
    bool AddTimer(TimerHandle_0113cbf0* handle, void* callback, void* user, const char* name, int first, unsigned char second);   // 0x0112d8e0
};
} } }
#endif
#if defined(STANDIN_FEEDLISTCATEGORY_00664610) && !defined(GAME_SPGONZAGO_STANDIN_FEEDLISTCATEGORY_00664610)
#define GAME_SPGONZAGO_STANDIN_FEEDLISTCATEGORY_00664610
struct FeedItem;
struct cSPUIFeedListCategory {           // SPEditors/SPUIFeedListCategory.cpp
    void FUN_006644e0(bool);             // 0x006644e0
    FeedItem* FUN_00664610(unsigned int);   // 0x00664610
};
#endif
#if defined(STANDIN_CONSTRAINT_00558960) && !defined(GAME_SPGONZAGO_STANDIN_CONSTRAINT_00558960)
#define GAME_SPGONZAGO_STANDIN_CONSTRAINT_00558960
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s0055_80e0 { kEqual_s00e84f30 };
enum RangeConstraint_s0055_80e0 { kRange_s00e84f30 };
struct Constraint_s0055_80e0 {   // SPEditors/SPObjectTemplateDB.cpp
    Constraint_s0055_80e0(unsigned int param, EqualConstraint_s0055_80e0, int value);               // 0x00558960
    Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, int minVal, int maxVal);  // 0x005589c0
};
struct ConstraintNode {          // SPEditors/_at_00600000.cpp
    ConstraintNode(const ConstraintNode& x);   // 0x00606880
    int m[9];
};
}
struct ConstraintVector {        // SPBake/_at_004e1780.cpp
    ~ConstraintVector();         // 0x004e1780
};
}
#endif
#if defined(STANDIN_TIMER_HANDLE_0112dbb0) && !defined(GAME_SPGONZAGO_STANDIN_TIMER_HANDLE_0112DBB0)
#define GAME_SPGONZAGO_STANDIN_TIMER_HANDLE_0112DBB0
namespace rw { namespace audio { namespace core {
class TimerHandle_01138ec0 {             // plugins/sndplayer1.cpp
public:
    TimerHandle_01138ec0* Initialize_SndPlayer1();   // 0x0112dbb0
};
}}}
#endif
// STANDIN_SELF_GUARDED_ONLY: a file with its own stand-ins of the classes below takes only the blocks above
#if defined(STANDIN_ANIMCREATURE_00A027A0) && !defined(GAME_SPGONZAGO_STANDIN_ANIMCREATURE_00A027A0)
#define GAME_SPGONZAGO_STANDIN_ANIMCREATURE_00A027A0
struct cAnimatingCreature_s00a0_27a0 {   // SPCreatureAnim/SPCreatureAnimManager.cpp
    bool Attach(int v);                  // 0x00a02ab0
    bool Detach(int v);                  // 0x00a02b00
    bool QueryA(int id);                 // 0x00a02b40
    void SetMode(const int* mode, unsigned char flag);   // 0x00a02bf0
};
#endif

#ifndef STANDIN_SELF_GUARDED_ONLY
// STANDIN_ONLY: nothing but the classes the other STANDIN_ macros below ask for, for files whose own declarations clash
// with the rest of this header.
#ifdef STANDIN_ONLY
#ifdef STANDIN_COMMUNITY_BUBBLE
struct Point3;
struct cCommunity_s00bd_fd30 {           // SPGonzago/SPCity.cpp
    void EmitBubbleAt(const Point3* pPosition, float fRadius, int nPoliticalID);   // 0x00bdff50
};
#endif
#ifdef STANDIN_PLANET_SNAP
struct Vec3_s00b82470;
struct cPlanetModel_s00b82470 {          // SPGonzago/SPPlanetModel.cpp
    Vec3_s00b82470* SnapB(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag);   // 0x00b82970
};
#endif
#ifdef STANDIN_STRING_LOWER
namespace eastl {
template <typename T>
class basic_string_s005e_8e80 {          // SPEditors/_at_005e0000.cpp
public:
    void make_lower() throw();           // 0x005e8e80
};
}
#endif
#ifdef STANDIN_AGENT_ORDER
struct cAgentOrder {                     // SPGonzago/_at_00bc0000.cpp
    cAgentOrder();                       // 0x00bca470
    ~cAgentOrder();                      // 0x00bca120
    int operator_eq(cAgentOrder const&); // 0x00bca180
};
#endif
#ifdef STANDIN_PLANET_ORIENT
namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class QuaternionTemplate; } } }
struct Vec3;
struct Vec3_s00b82470;
struct cPlanetModel_s00b7_ea80 {         // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                         const Vec3* position);   // 0x00b7f190
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                          const Vec3* position, const Vec3* direction);   // 0x00b7f250
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation_2(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                           const Vec3* a, const Vec3* b);   // 0x00b7f1f0
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildPitchedSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                                const Vec3* a, const Vec3* b, float c);   // 0x00b7f2b0
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceNormalOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                               const Vec3* a, const Vec3* b, float c);   // 0x00b7f320
};
struct cPlanetModel_s00b82470 {          // SPGonzago/SPPlanetModel.cpp
    Vec3_s00b82470* ProjectToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in, char a, char b, char c, char d);   // 0x00b82df0
};
#endif
#ifdef STANDIN_PLANET_MOVE_DONE
struct SimGame {                         // SPGonzago/SPSimulatorSpaceGame.cpp
    int f4c00();                         // 0x01004c00
};
namespace n00bb9950 {
struct cPlanetRecord_s00bb9950 {         // SPGonzago/_at_00bb0000.cpp
    int NeedsBioProtect();               // 0x00bba100
};
}
#endif
#ifdef STANDIN_COMM_EVENT
namespace SP {
class cPlayer_s00c7_7380 {               // SPGonzago/SPPlayer.cpp
public:
    bool HasFlagOrInsert(uint32_t nKey);   // 0x00c77bf0
};
}
namespace Ns00ae9490 {
struct SpaceTool {                       // SPGonzago/_at_00ae0000.cpp
    void* FindBestByPlanet(int a, int b, int c);   // 0x00ae9500
};
}
struct cStarManager_s00ba_8830 {          // SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int empireID);   // 0x00ba9370
};
struct BannerList {                      // SPGonzago/_at_00ba6750_b.cpp
    int FUN_00ba6dc0(unsigned int id);   // 0x00ba6dc0
};
class VEffect;
struct cStarMap {                        // SPGonzago/SPStarmap.cpp
    void RemoveVisual(VEffect* effect, bool flag);   // 0x01045a60
};
#endif
#ifdef STANDIN_TOOL_IN_USE
namespace SP {
struct cSPSpaceToolData_s0104_bcc0 {     // SPGonzago/SPToolManager.cpp
    unsigned int IsInUse();              // 0x0104bd50
};
}
#endif
#else
#ifndef GAME_SPGONZAGO_STANDINCALLEES_H
#define GAME_SPGONZAGO_STANDINCALLEES_H
#include "EA/Allocator/ZoneObject.h"
#include "game/types.h"

#ifndef STANDIN_ONLY_GUARDED            // a file that defines the stand-ins itself takes only its guarded block

struct cCreatureList;
#ifdef STANDIN_CCITYWALLS                // other files have their own stand-in of this name
namespace rw { namespace math { namespace fpu { template <typename T, int Tag> class Vector3Template; } } }
struct cCityWalls {                      // SPGonzago/_at_00be0000.cpp
    rw::math::fpu::Vector3Template<float, 0>* FindNearestPosition(rw::math::fpu::Vector3Template<float, 0>* pOut, const rw::math::fpu::Vector3Template<float, 0>* pRef, int kind);   // 0x00bec660
};
#endif

struct IAlloc;
struct DatabasePackedFile {              // UTFSpore_Win32/DatabasePackedFile.cpp
    DatabasePackedFile(const wchar_t* path, IAlloc* alloc);   // 0x008d9f80
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    char mData[0x388];
};
namespace rw { namespace math { namespace fpu { template <typename T, int Tag> class Vector3Template; } } }

class cSPUIAnimator_s007f8c20 {          // Spui/SPUIAnimation.cpp
public:
    virtual ~cSPUIAnimator_s007f8c20();  // 0x007f8c20
#ifdef GAME_STANDIN_ANIMATOR_CLEAR
    void ClearAll();                     // 0x007f8f00
#endif
};
struct cCity_s00bd_91e0 {                // SPGonzago/SPCity.cpp
#ifdef STANDIN_CIVDATA_00BD99E0
    void* GetCivilizationData();         // 0x00bd99e0
#endif
    int CountEmptyTurrets();             // 0x00bd9b70
    int CountEmptyBuildings();           // 0x00bd9bb0
    bool HasLayoutFlag(int slot);        // 0x00bda000
    rw::math::fpu::Vector3Template<float, 0>* GetWallsCenter(rw::math::fpu::Vector3Template<float, 0>* pOut);   // 0x00bd9480
    bool ContainsPoint(const rw::math::fpu::Vector3Template<float, 0>* pPoint);   // 0x00bd9c00
};
struct Point3;
struct cCommunity_s00bd_fd30 {           // SPGonzago/SPCity.cpp
    void EmitBubbleAt(const Point3* pPosition, float fRadius, int nPoliticalID);   // 0x00bdff50
};
struct cSPVector3;
struct cTribe_s00c9_47d0 {               // SPGonzago/SPTribe.cpp
    void AddPanicBubble(const cSPVector3& position, float fRadius, int nPoliticalID);   // 0x00c95540
#ifdef STANDIN_TRIBE_SPLASH               // only its caller sees it: an extra member moves other files' c2force rows
    void SquirtFishingSplash(float radius);   // 0x00c94b50
#endif
};
#ifndef GAME_SPGONZAGO_STANDIN_ANIMCREATURE_00A027A0
struct cAnimatingCreature_s00a0_27a0 {   // SPCreatureAnim/SPCreatureAnimManager.cpp
    bool Detach(int v);                  // 0x00a02b00
    bool QueryA(int id);                 // 0x00a02b40
    void SetMode(const int* mode, unsigned char flag);   // 0x00a02bf0
};
#endif
struct cSPEditorVerbIcon_s00599c40 {     // SPGonzago/SPCinematicManager.cpp
    void SetupTooltip(int verbID, unsigned int propertyID);   // 0x00599c40
};
struct cCity_s00bd_8160 {                // SPGonzago/SmallFunctions.cpp
    int FUN_00bd8160();                  // 0x00bd8160, the number of diseased inhabitants
};
#ifdef STANDIN_STAR_MANAGER_00ba9370       // several .cpp files still declare this one themselves
struct cStarManager_s00ba_8830 {          // SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int empireID);   // 0x00ba9370
};
#endif
#ifdef STANDIN_SIM_PLANET_LOWLOD_00c82f00   // only the file that calls it: keeps other files' builds as they were
namespace SP {
class cSimPlanetLowLOD_s00c8_29e0 {      // SPGonzago/SPSimPlanetLowLOD.cpp
public:
    void FUN_00c82f00();                 // 0x00c82f00
};
}
#endif
#ifdef STANDIN_COMMAND_00b5f000            // only _at_00b50000.cpp: keeps other files' builds as they were
class cCivilization {                    // SPGonzago/SPCivilization.cpp
public:
    int FUN_00bf0f40();                  // 0x00bf0f40
};
struct cSpaceRelationshipTuning {        // SPGonzago/SPSpaceTuning.cpp
    void FUN_010408f0();                 // 0x010408f0
};
namespace SP {
class cSPSpaceToolData_s0104_bcc0 {      // SPGonzago/SPToolManager.cpp
public:
    void FUN_0104cbd0(int delta);        // 0x0104cbd0
};
}
#endif
#ifdef STANDIN_MAINWIN_00815dd0          // only Spui/SPUIMainWin.cpp
struct SerializationService {            // UTFSpore_Win32/SerializationService.cpp
    SerializationService();              // 0x00999520
};
#endif
#ifdef STANDIN_SPACE_GAME_00b5fde0       // only _at_00b5fde0.cpp
struct cSPPlayerInventory;
namespace SP {
class cSPSimulatorSpaceGame {            // SPGonzago/SPClassGetters.cpp
public:
    ::cSPPlayerInventory* GetPlayerInventory();   // 0x00a1ad60
};
}
struct MissionManager_s00fe_ba60 {       // SPGonzago/SmallFunctions.cpp
    void SetFlightSchoolFinished(bool v);           // 0x00feba60
};
#endif
#ifdef STANDIN_PLAYER_INNER_00bb9bb0      // guarded: an unconditional declaration renumbers c2force rows
struct cPlayerInner_s00bb_9bb0 {          // SPGonzago/SmallFunctions.cpp
    void FUN_00bb9bb0(bool b);           // 0x00bb9bb0
};
struct cPlayerInner_s00bb_9be0 {          // SPGonzago/SmallFunctions.cpp
    void SetPlanetsDirty(bool b);        // 0x00bb9be0
};
#endif
#ifndef STANDIN_HAS_CNOUN_00C3F540       // SPGonzago/SPCityViews.cpp declares its own
struct cNoun_s00c3_f540 {                // SPGonzago/SmallFunctions.cpp
    bool IsSpecial();                    // 0x00c3f540
};
#endif
struct cGameNounManager_s00b1_f9c0 {     // SPGonzago/SmallFunctions.cpp
    cCreatureList* GetItemID();          // 0x00b1f9c0
};
namespace SP {
class cSPUINewProgressBar_s00e2_9c80 {    // SPGonzago/SPUIProgressBar.cpp
public:
    void Update(float progress, int amount);   // 0x00e29da0
};
}
#ifndef STANDIN_HAS_CCITYDATA_S00FE_FF80  // a file that defines this stand-in itself
namespace SP {
class cCityData_s00fe_ff80 {             // SPGonzago/SPPlanetSim.cpp
public:
    int GetNumTurrets() const;           // 0x00ff0760
    int GetNumBuildings() const;         // 0x00ff0870
    void AddValue(float fDelta);         // 0x00ff0350, SPGonzago/_at_00ff0000.cpp
};
}
#endif
#ifndef STANDIN_IN_SPWEAPONS             // SPWeapons.cpp has these itself
namespace N_cb5e10 {                     // SPGonzago/SPWeapons.cpp
struct V3;
struct Quat;
struct cDefaultAoEArea {
    bool GetAim(V3* pos, Quat* orient);  // 0x00cb5e10
};
}
#endif
struct cSPTransform_s00e7_2430 {         // SPBake/_at_00400000.cpp
    unsigned short mFlags;
    unsigned short mModCount;
    float mTranslation[3];
    float mScale;
    float mRotation[9];
    int copyFrom(int source);            // 0x0040ce80, cSPTransform's copy constructor
};
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {      // SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void* pMode, Vec3f* pPoint, float fStopDistance, float fSpeed);   // 0x00c1c1d0
#ifdef STANDIN_CSPCREATUREBASE_FACING
    void MoveToPointAndFacingAtSpeed(void* mode, Vec3f* point, Vec3f* facing, float stopDistance, float speed);   // 0x00c1c5c0
#endif
};
#ifndef STANDIN_IN_SPWEAPONS             // SPWeapons.cpp has these itself
namespace SP {
struct cLocomotiveObject_s00c4_32e0 {    // SPGonzago/SPLocomotiveObject.cpp
    void InsertUnique(uint32_t value);   // 0x00c43fe0
#ifdef STANDIN_LOCOMOTIVE_SHUTDOWN
    void Shutdown();                     // 0x00c43f90
#endif
};
}
#endif
struct cEmpire_s0103_e8e0 {              // the empire as SPGonzago/SPSpaceTrading.cpp and _at_0103d720.cpp see it
    unsigned int* GetStars();            // SPGonzago/SPSpaceTrading.cpp
    char pad00[0x58];
    int  mArchetype;                     // +0x58
};
class cVObj;
struct cGoalData;
#ifndef STANDIN_IN_SPWEAPONS             // SPWeapons.cpp has these itself
class cLocomotiveObject {                // SPGonzago/SPLocomotiveObject.cpp
public:
    void SetGoal(cGoalData* pGoal);      // 0x00c43e40
};
#endif
#ifndef STANDIN_OWN_CREATURE_00c15310      // _at_00f10000.cpp declares it itself
struct cSPCreatureBase_s00c1_5310 {      // SPGonzago/SPCreatureBase.cpp
    void func64h(int a2, float a3);      // 0x00c15310
    unsigned char FUN_00c15d50(unsigned int, unsigned int, unsigned int);   // 0x00c15d50
};
#endif
#ifndef STANDIN_OWN_TRIBEMODE         // SPTribeModeStrategy.cpp has its own
struct cSPCreatureBase_s00c1_c9f0 {      // SPGonzago/SPCreatureBase.cpp
    void FUN_00c1cf20();                 // 0x00c1cf20
    cVObj* FUN_00c1d430(unsigned int);   // 0x00c1d430
    int ConditionalOverheadEffect(char, unsigned int, unsigned int);   // 0x00c1d5e0
};
#endif
struct cSPCreatureBase_s00c1_7350 {      // SPGonzago/SPCreatureBase.cpp
    unsigned int CreateBodyEffectChecked(bool, unsigned int, unsigned int, unsigned int, unsigned int);   // 0x00c17cc0
};
struct cSPNameGenerator_s005e_cf80 {     // SPEditors/SPNameGenerator.cpp
    void* GetName(void* out, unsigned int key);   // 0x005ecf80
};
#ifndef STANDIN_OWN_VARIANTLOCAL      // SPTerrain/SPTerrainSphere.cpp has its own stand-in of this name
#ifndef STANDIN_OWN_TRIBEMODE         // SPTribeModeStrategy.cpp has its own
struct VariantLocal {                    // SPEngine/SPPropertyManager.cpp
    VariantLocal& SetVec31(const void* p);                  // 0x006a3570
};
#endif
#endif
struct Variant_s00430e70 {               // SPGonzago/SPGonzagoSystem.cpp
    Variant_s00430e70* SetFloat(const float* v);            // 0x00428060
};
struct cPlanetModel_s00b7e3e0 {          // SPGonzago/SPPlanetModel.cpp
    bool FUN_00b7e3e0(float* p);         // 0x00b7e3e0, whether the point is under water
};

namespace SP {
struct cLocalInputState_s00697b40 {      // SPEngine/_at_00690000.cpp
    void AddScrollDelta(int delta, int b, int c, int d);   // 0x00697b40
};
}
struct cAnimatingCreature_s00a0_3da0 {   // SPCreatureAnim/SPCreatureAnimManager.cpp
#ifdef GAME_STANDIN_CREATURE_SETTERS
    void SetIsAdult(unsigned char value);   // 0x00a04ca0
#endif
#ifdef STANDIN_CREATURE_00a04ab0         // only the file that calls it: keeps other files' builds as they were
    void FUN_00a04ab0(unsigned char value);   // 0x00a04ab0
#endif
    float FUN_00a049f0(int id);          // 0x00a049f0
};
#ifndef STANDIN_IN_SPUIHELPERS
struct cSPUITooltipWinProc_s0063_4490_b {   // Spui/SPUITooltip.cpp (0x68 bytes)
    cSPUITooltipWinProc_s0063_4490_b(const wchar_t* layout, uint32_t windowID, const wchar_t* tooltip,
                                     float* offset, uint32_t behavior, const wchar_t* detail,
                                     uint32_t detailWindowID);   // 0x00835e30
    virtual int AddRef();                // slot 0
    virtual int Release();               // slot 1
    char mRest[0x68 - 4];
};
#endif

class hkVector4_c140;
class hkRigidBody_c140 {                 // Havok/_at_01080000.cpp
public:
    void getPointVelocity(const hkVector4_c140& p, hkVector4_c140& out) const;   // 0x0108cf90
};

namespace EA { namespace UTFWin {
class Renderable2DBuilder_s0095_2390 {   // UTFSpore_Win32/Draw2D.cpp, size 0xa0
public:
    Renderable2DBuilder_s0095_2390();    // 0x00952aa0
    ~Renderable2DBuilder_s0095_2390();   // 0x00952f80
    unsigned int mData[40];
};
} }

struct hkWorldOperation_s0109_afe0;
struct hkWorld_s0108_29d0 {              // Havok/MoreSmallFunctions.cpp
    void queueOperation(const hkWorldOperation_s0109_afe0& operation);   // 0x010829d0
};

struct cSPCreatureCitizen_s00c2_5a50 {   // SPGonzago/SPCreatureCitizen.cpp
    bool IsWaitingForTool(int tool);     // 0x00c26380
};
struct cSPCreatureBase_s00c2_2fc0 {      // SPGonzago/SPCreatureCitizen.cpp
    void PerformSocialAction(int nMode, uint32_t nAnimation);   // 0x00c23300
};
#ifdef STANDIN_CSPCREATUREBASE          // other files have their own stand-in of this name
class cSPCreatureBase {                  // SPGonzago/SPCreatureCitizen.cpp
public:
    void FUN_00c227f0(int x, int y, int z);   // 0x00c227f0
};
#endif
struct cTribe_s00c9_7220 {               // SPGonzago/SPTribe.cpp
    void UpdateRegionSlot(unsigned int kind, unsigned int* arg);   // 0x00c97d40
};
struct AgentFilterRange;                 // SPGonzago/SPCityCivAttackBehaviors.cpp
#ifdef STANDIN_CINTERACTION             // other files have their own stand-in of this name
class cInteraction {                     // SPGonzago/SPCityCivAttackBehaviors.cpp
public:
    void ForwardRemoveAgent(AgentFilterRange range);   // 0x00d7a020
};
#endif
struct Vec3;
namespace RayCast_s00b88770 {            // SPGonzago/SPPlanetModel.cpp
struct cPlanetModel {
    bool RayCast(const Vec3* pos, float maxDist, Vec3* out, float step, bool wantFlag, unsigned minVal);   // 0x00b88770
};
}
namespace SP {
#ifdef STANDIN_CPLANETMODEL_S00B87DC0    // other files have their own stand-in of this name
class cPlanetModel_s00b8_7dc0 {          // SPGonzago/SPPlanetModel.cpp
public:
    unsigned int GetCellValue(const rw::math::fpu::Vector3Template<float, 0>* pos);   // 0x00b88590
};
#endif
#ifdef STANDIN_STARMAP_01044C60          // only for callers that ask: some proofs depend on what this header declares
struct cIOStream;
struct cStarMap_s0104_4360 {             // SPGonzago/SPStarmap.cpp
    void Init();                         // 0x01044c60
    void SerializeSlots(cIOStream* stream);   // 0x01044a70
};
struct cStarMap_s0104_88e0 {             // SPGonzago/SPStarmap.cpp
    void FilterHelper(int index, int mode);   // 0x01048b40
};
#endif
#ifdef STANDIN_CTRIBE_RESERVETOOLSLOT
struct cGameData_s00c9_82a0;
#endif
struct cTribe_s00c9_82a0 {               // SPGonzago/SPTribeGameBehaviorFish.cpp
    void FindSpot(int kind, int id);     // 0x00c98750
#ifdef STANDIN_CTRIBE_RESERVETOOLSLOT
    void* ReserveToolSlot(int weight, int* outIndex, cGameData_s00c9_82a0* gameData);   // 0x00c986d0, SPGonzago/SPTribe.cpp
#endif
};
class cTribe_s00c9_afb0 {                // SPGonzago/SPTribe.cpp
public:
    static uint32_t SetupHotSpot(const rw::math::fpu::Vector3Template<float, 0>& dir, int force = 0);   // 0x00c9afb0
};
}

#ifdef STANDIN_PLANETDATA                // callees of SPPlanet.cpp; their definers have these stand-ins themselves
struct cCity_s00bd_81d0 { void SetCityData(int data); };                      // SPGonzago/SmallFunctions.cpp, 0x00bd81e0
struct cVehicle_s00a1_10b0 { void SetVehicleData(int data); };                // SPAudio/SmallFunctions.cpp, 0x00a110b0
struct cVehicle_s00c9_eae0 { void SetCivData(int data); };                    // SPGonzago/SmallFunctions.cpp, 0x00c9eae0
#endif
#ifdef STANDIN_CGAMEDATA_00B184C0        // other files have their own stand-in of this name
namespace SP {
struct cGameData_s00b1_81d0 {            // SPGonzago/SPGameData.cpp
    void DtorBody();                     // 0x00b184c0
};
}
#endif
#ifdef STANDIN_CINTERACTIONTARGET
class cInteractionTarget {               // SPGonzago/InteractionTarget.cpp
public:
    void FUN_00ac0450();                 // 0x00ac0450
    void FUN_00ac0520();                 // 0x00ac0520
};
#endif
#ifdef STANDIN_CCOMBATANT
class cCombatant {                       // SPGonzago/SPCombatant.cpp
public:
    ~cCombatant();                       // 0x00bfcd00
};
#endif

#ifdef STANDIN_TRADE_01037F60             // callees of SPAppModeSpace.cpp that ask for them
namespace SP { class cSpaceTradeRouteManager; }
struct cStarManager_s00ba_6490 { SP::cSpaceTradeRouteManager* GetTradeInfo(); };   // SPGonzago/SmallFunctions.cpp, 0x00ba6490
#endif
#ifdef STANDIN_STARITEM_00BB5990
namespace n00bb4f30 {                    // SPGonzago/_at_00bb0000.cpp
struct cStarItem;
struct cStarManager { void UpdateStarItemTarget(cStarItem* item, void* arg); };   // 0x00bb5990
}
#endif
#ifdef STANDIN_EDITORBLOCK_00449420        // SPBake/SPEditorBlock.cpp
struct cSPMatrix3;
struct cSPEditorBlock_s0044_8fa0 { void SetOrientationAndRefresh(const cSPMatrix3& m, bool flag); };   // 0x00449420
#endif
#ifdef STANDIN_PALETTE_005C6340          // callee of SPGonzago/_at_00e10000.cpp
namespace EA { namespace ResourceMan { class Key; } }
namespace SP {
enum eModelType_s005c_6340 {};
struct cSPPalette_s005c_6340 {          // SPEditors/SPEditorPaletteData.cpp
    bool Init_005c6810(const EA::ResourceMan::Key& key, unsigned int param3c, unsigned int param34, unsigned int imageGroupID,
                       unsigned int optionalImageGroupID, int startupCategory, eModelType_s005c_6340 modelType);   // 0x005c6340
};
}
#endif

#ifdef STANDIN_MT_S0093_6090              // callee of SPGonzago/_at_00bc8690.cpp
namespace EA { namespace Random { struct RandomMersenneTwister_s0093_6090 { uint32_t GenerateUInt32(uint32_t max); }; } }   // UTFSpore_Win32/_at_00930000.cpp, 0x009362b0
#endif

#ifdef STANDIN_ROLLOVERHALL              // callees of _at_00e2b9d0.cpp; their definers have these stand-ins themselves
struct cCity_s00bd_81d0 { int GetVehicleSpecialty(); };                       // SPGonzago/SmallFunctions.cpp, 0x00bd81d0
struct cCity_s00fa_0e00 { int* GetLocation(); };                              // SPTerrain/SmallFunctions.cpp, 0x00fa0e00
struct cSPSimulatorSpaceGame_s00bf_1ba0 { int SpaceTelemetry_Add(unsigned int v); };   // SPGonzago/SPSimulatorSpaceGame.cpp, 0x00bf2100
namespace SP { struct cCivilization_s00be_eb70 { float GetMoney(); }; }       // SPGonzago/SPCivilization.cpp, 0x00bef6d0
struct ModelHolder_s00bf_9770 { void GetModelTypeKey(); };                    // SPGonzago/SmallFunctions.cpp, 0x00bf9770
struct S_00bf0c50 { int Count() const; };                                     // SPGonzago/SmallFunctions.cpp, 0x00bf0c50
struct cCivilization_s00bf_1ba0 { float FUN_00bf2170(int specialty, int index); };   // SPGonzago/_at_00bf0000.cpp, 0x00bf2170
struct cCivModeStrategy { bool CanBuildAirVehicles(); };                      // SPGonzago/SPCityModeStrategy.cpp, 0x00cf7600
struct Ext { int V_113ab90(); };                                              // plugins/SmallFunctions.cpp, 0x0113ab90
struct WStr_s0042_92a0 { WStr_s0042_92a0* Append(unsigned short const* begin, unsigned short const* end); };   // SPGonzago/SPCinematicManager.cpp, 0x00429580
struct UrlString_s0059_9bb0 { void AppendString(const wchar_t* s); };         // SPEditors/SmallFunctions.cpp, 0x00599bb0
#endif

#ifdef STANDIN_CPLANET_00C71000          // other files have their own stand-in of this name
struct cPlanet_s00c7_1000 {              // SPGonzago/SmallFunctions.cpp
    char* GetItems();                    // 0x00c71000
};
#endif
#ifdef STANDIN_CPLANET_00C707E0          // other files have their own stand-in of this name
struct cPlanet_s00c5_8920 {              // SPGonzago/SmallFunctions.cpp
    void GetName();                      // 0x00c707e0
};
#endif
#ifdef STANDIN_CCITY_00BD9BF0            // other files have their own stand-in of this name
class cCity {                            // SPGonzago/SPLinkMissingB.cpp
public:
    cCity* GetCivilization();            // 0x00bd9bf0
};
#endif

#ifdef STANDIN_TRANSFORM_00409930       // other files have their own stand-in of this name
struct Transform {                       // SPBake/SPEditorBaker.cpp
    Transform();                         // 0x00409930
    unsigned int mData[14];
};
#endif

#ifdef STANDIN_CPLANETMODEL_00B7F1F0     // other files have their own stand-in of this name
namespace rw { namespace math { namespace fpu { template <typename T, int Tag> class QuaternionTemplate; } } }
struct Vec3;
struct cPlanetModel_s00b7_ea80 {         // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                         const Vec3* pos);   // 0x00b7f190
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation_2(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                           const Vec3* a, const Vec3* b);   // 0x00b7f1f0
};
#endif

#ifdef STANDIN_CCOLLECTABLEITEMS_00594330   // only for files that do not include SP/cCollectableItems.h
namespace SP {
class cCollectableItems {                // SPEditors/_at_00590000.cpp; the header lacks this member
public:
    bool AreAllUnlockedHidden();         // 0x00594330
};
}
#endif

#ifdef STANDIN_CELLMISSION               // callees of SPCellGame.cpp's mission code; their definers have these stand-ins
namespace SP { class cCollectableItems_s00d0_e170 { public: void FUN_00597a20(); }; }   // SPGonzago/SPCommunityEditor.cpp, 0x00597a20
#endif
#endif  // STANDIN_ONLY_GUARDED


#ifdef STANDIN_POSSE                     // callees of SPPosseSimulator.cpp's AddPosseMember
class cNoun_s00b2_30b0;
class cGameNounManager_s00b2_30b0 { public: void FUN_00b23450(cNoun_s00b2_30b0* pObject); };   // SPGonzago/SPGameNounManager.cpp, 0x00b23450
namespace SP { class cHerd_s00c6_a550 { public: void OnAnimalRemoved(void* animal); }; }        // SPGonzago/SPNest.cpp, 0x00c6b440
#endif

#ifdef STANDIN_SWARM                     // callees of _at_00dd0000.cpp's boid removal
struct cAnimatingCreature_s00a0_4d20 { int Release(); };     // SPCreatureAnim/SPCreatureAnimManager.cpp, 0x00a05270
#endif

#ifdef STANDIN_PALETTE_CATEGORY_UI
namespace EA { namespace UTFWin { class IWindow; } }
namespace SP {                           // SPEditors/SPEditorPaletteCategoryUI.cpp
class cSPPaletteCategoryUI_s005c_4500 { public: void Shutdown(); };                  // 0x005c4e40
class cPollinator_s0061_08a0 { public: void PostTxn0x18(void* a, void* b, void* c); };   // SPEditors/SPPollinator.cpp, 0x00610cb0
class cSPPaletteCategory_s005c_53c0;
class cSPPaletteCategoryUI_s005c_53c0 {
public:
    void Init(cSPPaletteCategory_s005c_53c0* data, EA::UTFWin::IWindow* parent, uint32_t arg3);   // 0x005c53c0
};
}
#endif

#ifdef STANDIN_TERRAIN_EDITOR_INIT
struct cTerrainEditor_s00f6_9a30 { void Init(); };   // SPTerrain/SPTerrainEditor.cpp, 0x00f69a30
#endif

#ifdef STANDIN_SIMSCREEN_00f17b00
namespace EA { namespace ResourceMan { struct Key; } }
namespace SP {
class CategoryUI { public: CategoryUI(); };                                   // SPEditors/SPEditorPaletteCategoryUI.cpp, 0x005c3e00
class cPaletteFilter { public: cPaletteFilter(); };                           // SPEditors/_at_005c0000.cpp, 0x005c64e0
enum eModelType_s005c_6340 { kModelType_s005c_6340 = 0 };
class cSPPalette_s005c_6340 {                                                 // SPEditors/SPEditorPaletteData.cpp, 0x005c6340
public:
    bool Init(const EA::ResourceMan::Key& key, unsigned int a, unsigned int b, unsigned int c, unsigned int d, int e, eModelType_s005c_6340 modelType);
};
}
struct cSPPalette_s005c_5de0 { int GetCategoryUI(int index); };               // SPEditors/SmallFunctions.cpp, 0x005c5de0
struct cSPUIPropertyLayout_s0082_7fa0 { void SetCargoKey(int a, int b); };    // Spui/SmallFunctions.cpp, 0x00827fa0
namespace mig599040 { struct TraitSuperPowerRollover599040 { TraitSuperPowerRollover599040(); }; }   // 0x005994d0
#endif

#ifdef STANDIN_GAMEDATA                  // for callers that do not define the full stand-in
namespace SP { struct cGameData_s00b1_81d0 { unsigned int GetDefinition(); }; }   // SPGonzago/SPGameData.cpp, 0x00b18530
#endif


#ifdef STANDIN_TRIBECALLEES             // callees of SPGonzago/SPTribe.cpp; their definers have these stand-ins
struct Vec3;
#include "rw/math/fpu/VectorTemplates.h"
struct cPlanetModel_s00b7_ea80 {        // SPGonzago/SPPlanetModel.cpp, 0x00b7f250
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* position, const Vec3* up);
};
namespace SP { struct cRelationshipManager_s00d0_3860 { void CalculateRelationshipEvent(uint32_t a1, uint32_t a2); }; }   // SPGonzago/SPRelationshipSimulator.cpp, 0x00d03d70
#endif

#ifdef GAME_STANDIN_TRIBE   // asked for by the caller: these move code in files that do not use them
class cTribe {                           // SPGonzago/SPTribe.cpp
public:
    int32_t FUN_00c8f3a0();              // 0x00c8f3a0
};
namespace SP {
class cTribe_s00c8_fbb0 {                // SPGonzago/SPTribe.cpp
public:
    void FUN_00c8fc50(bool flag);            // 0x00c8fc50
    bool FUN_00c905a0();                 // 0x00c905a0
};
}
#endif

#ifdef GAME_STANDIN_RELATIONSHIP
class cRelationshipManager_s00be_eb70 {  // SPGonzago/SPRelationshipSimulator.cpp
public:
    bool ClassifyIsHigh(void* a, void* b);   // 0x00bef620
};
#endif
#ifdef GAME_STANDIN_ROLLOVER
namespace SP {
struct cSPPaletteItemRollover_s005e_cf80 {   // SPEditors/SPPaletteItemRollover.cpp
    cSPPaletteItemRollover_s005e_cf80(bool); // 0x005ed360
    void ResetRollover();                    // 0x005ed6c0
    void AddBox(int kind);                   // 0x005ed320
};
}
#endif

#ifdef GAME_STANDIN_CREATURE_SETTERS
struct cAnimatingCreature_s00a0_4c80 {   // SPCreatureAnim/SmallFunctions.cpp
    void SetTurnRate(int rate);          // 0x00a04c80
};
#endif

#ifdef STANDIN_CPLANETMODEL_S00B815A0
struct Vec3;
struct cPlanetModel_s00b8_15a0 {          // SPGonzago/SPPlanetModel.cpp
    void FUN_00b81720(Vec3* out);       // 0x00b81720
};
#endif
#ifdef STANDIN_CEMPIRE_S00C30CB0
struct cEmpire_s00c3_0cb0 {              // SPGonzago/SmallFunctions.cpp
    int FUN_00c30cb0();                  // 0x00c30cb0
};
#endif
#ifdef STANDIN_CSPMISSION_S00C47E20
namespace s00c47e20 {                    // SPGonzago/SPMission.cpp
struct tGenerationPreferences;
struct cPlanet;
struct cSPMission {
    cPlanet* PickPlanet(tGenerationPreferences* prefs);   // 0x00c47e20
};
}
#endif

#ifdef STANDIN_CPLANET_S00C8_30F0
struct cPlanet_s00c8_30f0 {              // SPGonzago/SPPlanet.cpp
    void FUN_00c70a00(float f);          // 0x00c70a00
    void FUN_00c70a50(float f);          // 0x00c70a50
    int FUN_00c70a70();                  // 0x00c70a70
    void FUN_00c70aa0(float f);          // 0x00c70aa0
    float GetAtmosphereScore();          // 0x00c709d0
    float GetTemperatureScore();         // 0x00c70a20
};
#endif
#ifdef STANDIN_SPWEAPONS_AOE
class cTribeTool {                       // SPGonzago/SPBuildings.cpp
public:
    void bcc7e0(int delta);              // 0x00bcc7e0
};
class cVehicle {                         // SPGonzago/SPBuildings.cpp
public:
    void bcd130(int delta);              // 0x00bcd130
};
struct cGameData_s00bd_a190;
struct cCulturalTarget_s00bd_a190 {      // SPGonzago/SPCity.cpp
    bool RemoveAttacker(cGameData_s00bd_a190* pTarget);   // 0x00bdad60
};
#endif
#ifdef STANDIN_DOINSERTVALUE_004B6000    // SPGonzago/SPUITools.cpp
namespace SP { class cPropertyList_s004b_5690; }
namespace EA { template <class T> class AutoRefCount_s004b_5690; }
namespace eastl {
struct sp_vector_allocator_s004b_5690;
template <class T, class A> class vector_s004b_5690 {
public:
    void DoInsertValue(T* pPosition, const T& value);   // 0x004b6000
};
}
#endif
#ifdef STANDIN_FEEDLIST_00663040         // SPEditors/SPUIFeedList.cpp
struct cSPUIFeedList {
    void* Ctor();                                                  // 0x00663040
    void FUN_00663350(int param);                                  // 0x00663350
    void ReloadCallback(void* parent, int a, int b, void* cfg);    // 0x00663860
};
#endif
#ifdef STANDIN_PLANET_00C707E0
struct cPlanet_s00c5_8920 {              // the planet's name getter as its definer has it
    void GetName();                      // 0x00c707e0
};
#endif
#ifdef STANDIN_SPOBJECT_TITLE
struct MissionWideStringAlloc;
struct SPObject {                        // SPGonzago/SPMission.cpp (the whole class: SPGonzago/SPMissionTypes.h)
    void GetUITitle(MissionWideStringAlloc* out);    // 0x00c48d40
};
#endif
#ifdef STANDIN_FEED_TRANSACTIONS
namespace SP { namespace Pollen {        // SPEditors/SPPollinatorTransactions.cpp
class cDeleteMyFeedTransaction_s0061_9150 {
public:
    cDeleteMyFeedTransaction_s0061_9150(const char* uri);    // 0x00619150
};
class cFeedUnsubscribeTransaction_s0061_9150 {
public:
    cFeedUnsubscribeTransaction_s0061_9150(const char* uri); // 0x006191d0
};
}}
#endif

#ifdef STANDIN_TERRAINQUAD_00fb6630      // callees of SPTerrain/SPTerrainSphere.cpp
namespace s00fb6630 {
struct DispatchStats;
class cTerrainSphereQuad_s00fb6630 {     // SPTerrain/_at_00fb0000.cpp
public:
    int DispatchA(int viewer, DispatchStats* stats, int);            // 0x00fb66d0
};
}
#endif

#ifdef STANDIN_CREDITS_005fe4b0           // callee of SPEditors/SPUISettings.cpp
namespace SP { class cSPUICredits_s005f_e1d0 { public: ~cSPUICredits_s005f_e1d0(); }; }   // SPGonzago/MemoryMan.cpp, 0x005fe4b0
#endif

#ifdef STANDIN_STARS_00e34bd0            // callees of 0x00e34bd0 (SPGonzago/_at_00e30000.cpp)
namespace SP { struct cStarMap_s0104_4360 { unsigned int FindEntryByLongId(unsigned int, unsigned int, unsigned int); }; }   // SPGonzago/SPStarmap.cpp, 0x01045190
namespace n00bb59b0 { struct cPlanet; struct cPlanetRecord_s00bb59b0; struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); }; }   // SPGonzago/_at_00bb0000.cpp, 0x00bb59b0
#endif

#ifdef STANDIN_BACKGROUND_010225d0       // callees of 0x010225d0 (SPGonzago/_at_01020000.cpp)
struct cPlanet_s00c7_0c00 { bool FUN_00c70c00(); };   // SPGonzago/SmallFunctions.cpp, 0x00c70c00
struct CPlanet { void UpdatePlanetSpiceProduction(float fSeconds); };   // SPGonzago/SPPlanet.cpp, 0x00c72190
namespace SP { class cPlanet_s00c8_29e0; class cSimPlanetLowLOD_s00c8_29e0 { public: void FUN_00c83050(cPlanet_s00c8_29e0*, cPlanet_s00c8_29e0*, bool); }; }   // SPGonzago/SPSimPlanetLowLOD.cpp, 0x00c83050
namespace n00bb59b0 { struct cPlanet; struct cPlanetRecord_s00bb59b0; struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); }; }   // SPGonzago/_at_00bb0000.cpp, 0x00bb59b0
#endif

#ifdef STANDIN_PLANETORIENT             // the game noun manager's one call into the planet model's stand-in
struct cPlanetModel_s00b7_ea80 {         // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* a);   // 0x00b7f190
};
#endif

#ifdef STANDIN_BLOCKID                   // the editor's surface-orientation move asks a block for its id
struct cSPEditorBlock_s0045_11d0 {       // SPBake/SmallFunctions.cpp
    int GetSomeId();                     // 0x004511d0
};
#endif

#ifdef STANDIN_GAMEDATA_OWNER              // many .cpp files define this class themselves
struct IRef;
namespace SP {
class cGameData_s00b1_81d0 {             // SPGonzago/SPGameData.cpp
public:
    void SetOwner(IRef* o);              // 0x00b18550
};
}
#endif
#ifdef STANDIN_PLAYMODEUI_SHUTDOWN
class cSPPlayModeUI_s0063_73e0 {         // SPEditors/SPPlayModeUI.cpp
public:
    bool Shutdown();                     // 0x006373e0
};
#endif
#ifdef STANDIN_ASSETVERBS_SHUTDOWN       // SPEditors/SPUIAssetVerbs.cpp defines this class itself
struct cSPUIAssetVerbs {
    void Shutdown();                     // 0x006566f0
};
#endif
#ifdef STANDIN_TERRAINQUAD_DRAW           // other files have their own stand-ins of these names
namespace rw { namespace graphics { class RasterState; } }
class cTerrainSphereQuad {               // SPTerrain/_at_00fa0000.cpp
public:
    void FUN_00faf4e0(int key, rw::graphics::RasterState* states, int flag);   // 0x00faf4e0
};
namespace SP {
struct cTerrainSphereQuad {              // SPTerrain/_at_00fb0000.cpp
    void BuildFaceTransform(void* arg);  // 0x00fb1780
};
}
#endif

#ifdef STANDIN_CGRID                     // not SP::cGrid
struct cGrid {                           // SPGonzago/_at_00e00000.cpp
    void* Init();                        // 0x00e0a390
};
#endif

#ifdef STANDIN_BEAMPROJECTILE             // callee of 0x00b2a790; its parameter type is a global Vector3
struct Vector3;
struct cDefaultBeamProjectile_s00cb_7e50 {   // SPGonzago/SPWeapons.cpp
    void FUN_00cb8ba0(Vector3* pStart, Vector3* pEnd);   // 0x00cb8ba0
};
#endif

#ifdef STANDIN_EMPIRE_00c30cb0             // SPGonzago/SmallFunctions.cpp defines this one on a stand-in
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };   // 0x00c30cb0
#endif

#ifdef STANDIN_TRANSFORM_CTOR_00409930          // SPBake/SPEditorBaker.cpp defines this constructor on a stand-in
struct Transform { Transform(); };                                      // 0x00409930
#endif
#ifdef STANDIN_MISSION_00c47e20             // SPGonzago/SPMission.cpp defines PickPlanet on a stand-in in its own namespace
namespace s00c47e20 { struct cPlanet; struct tGenerationPreferences; struct cSPMission { cPlanet* PickPlanet(tGenerationPreferences* prefs); }; }   // 0x00c47e20
#endif

#ifdef STANDIN_PLANET_00c707e0             // SPGonzago/SPMission.cpp calls it
struct cPlanet_s00c5_8920 { void GetName(); };   // SPGonzago/SmallFunctions.cpp, 0x00c707e0
#endif

#ifdef STANDIN_POSSE_00e24c90              // SPGonzago/SPTribeDisplayStrategy.cpp calls it
struct cSPUIPosse_s00e2_4700 { void* FindItem(int id); };   // SPGonzago/SPUIPosse.cpp, 0x00e24c90
#endif

#ifdef STANDIN_ED8_VECTOR_005014e0         // SPBake/_at_004f0000.cpp calls these
struct Ed8;
template <typename T> struct vector_s00501240 {          // UTFSpore_Win32/_at_00500000.cpp, over 0xd8-byte elements
    T* erase(T* first, T* last);                         // 0x00501910
    void reserve(unsigned int n);                        // 0x005015f0
    void resize(unsigned int n);                         // 0x005014e0
};
#endif

#ifdef STANDIN_WSTRING_FIND              // callee of SPEditors/_at_00670000.cpp
namespace eastl {
struct allocator_s0060_7800;
template <typename T, typename A> struct basic_string_s0060_7800 { unsigned int find(const T* p, unsigned int position) const; };   // SPEditors/SPAuthentication.cpp, 0x00608340
}
#endif

#ifdef STANDIN_PLANET_CIVS                // callees of SPPlanet.cpp's PlanetCls::FUN_00c73b60
struct cTribeList;
class cCivilization_s00be_f6c0 {         // SPGonzago/SmallFunctions.cpp
public:
    cTribeList* GetTribes();             // 0x00bef6c0
};
namespace SP {
class cTribe_s00fe_ff80;
class cTribeData_s00fe_ff80 {            // SPGonzago/SPPlanetSim.cpp
public:
    cTribeData_s00fe_ff80(cTribe_s00fe_ff80* pTribe) throw();   // 0x00ff0610
};
}
#endif

#ifdef STANDIN_SPOBJECT_TAGSTRING          // callee of _at_00c60000.cpp's M_C62990
struct MissionWideStringAlloc;
struct SPObject {                        // SPGonzago/SPMission.cpp
    int GetTagString(unsigned int tag, MissionWideStringAlloc* out);   // 0x00c491c0
};
#endif

#ifdef STANDIN_SKINOBJECT_004cb340      // callees of SPBake/SPEditorSkinManager.cpp's painting toggle
namespace SP { struct cSkinObject_s004c_b340 { bool BuildMesh(); bool BuildBones(); }; }   // SPBake/SPSkinnerPaintRender.cpp (// 0x004cb340), SPEditorSkinPart.cpp (// 0x004cb820)
#endif

#endif
#endif  // STANDIN_ONLY
#endif  // STANDIN_SELF_GUARDED_ONLY
