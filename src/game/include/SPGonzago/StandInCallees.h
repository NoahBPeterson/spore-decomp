// Hand-written (not generated): members of the file-local stand-in classes that SPGonzago/SPCity.cpp, SPPlanetSim.cpp,
// SmallFunctions.cpp, SPWeapons.cpp, SPUIProgressBar.cpp and SPCreatureAnim/SPCreatureAnimManager.cpp define, declared once so that callers in
// other files can name them.
#ifndef GAME_SPGONZAGO_STANDINCALLEES_H
#define GAME_SPGONZAGO_STANDINCALLEES_H
#include "EA/Allocator/ZoneObject.h"
#include "game/types.h"

struct cCreatureList;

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
};
struct cCity_s00bd_91e0 {                // SPGonzago/SPCity.cpp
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
};
struct cAnimatingCreature_s00a0_27a0 {   // SPCreatureAnim/SPCreatureAnimManager.cpp
    bool Detach(int v);                  // 0x00a02b00
    bool QueryA(int id);                 // 0x00a02b40
    void SetMode(const int* mode, unsigned char flag);   // 0x00a02bf0
};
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
struct cNoun_s00c3_f540 {                // SPGonzago/SmallFunctions.cpp
    bool IsSpecial();                    // 0x00c3f540
};
struct cGameNounManager_s00b1_f9c0 {     // SPGonzago/SmallFunctions.cpp
    cCreatureList* GetItemID();          // 0x00b1f9c0
};
namespace SP {
class cSPUINewProgressBar_s00e2_9c80 {    // SPGonzago/SPUIProgressBar.cpp
public:
    void Update(float progress, int amount);   // 0x00e29da0
};
}
namespace SP {
class cCityData_s00fe_ff80 {             // SPGonzago/SPPlanetSim.cpp
public:
    int GetNumTurrets() const;           // 0x00ff0760
    int GetNumBuildings() const;         // 0x00ff0870
    void AddValue(float fDelta);         // 0x00ff0350, SPGonzago/_at_00ff0000.cpp
};
}
namespace N_cb5e10 {                     // SPGonzago/SPWeapons.cpp
struct V3;
struct Quat;
struct cDefaultAoEArea {
    bool GetAim(V3* pos, Quat* orient);  // 0x00cb5e10
};
}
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
};
namespace SP {
struct cLocomotiveObject_s00c4_32e0 {    // SPGonzago/SPLocomotiveObject.cpp
    void InsertUnique(uint32_t value);   // 0x00c43fe0
};
}
struct cEmpire_s0103_e8e0 {              // the empire as SPGonzago/SPSpaceTrading.cpp and _at_0103d720.cpp see it
    unsigned int* GetStars();            // SPGonzago/SPSpaceTrading.cpp
    char pad00[0x58];
    int  mArchetype;                     // +0x58
};
class cVObj;
struct cGoalData;
class cLocomotiveObject {                // SPGonzago/SPLocomotiveObject.cpp
public:
    void SetGoal(cGoalData* pGoal);      // 0x00c43e40
};
struct cSPCreatureBase_s00c1_5310 {      // SPGonzago/SPCreatureBase.cpp
    void func64h(int a2, float a3);      // 0x00c15310
    unsigned char FUN_00c15d50(unsigned int, unsigned int, unsigned int);   // 0x00c15d50
};
struct cSPCreatureBase_s00c1_c9f0 {      // SPGonzago/SPCreatureBase.cpp
    void FUN_00c1cf20();                 // 0x00c1cf20
    cVObj* FUN_00c1d430(unsigned int);   // 0x00c1d430
    int FUN_00c1d5e0(char, unsigned int, unsigned int);   // 0x00c1d5e0
};
struct cSPCreatureBase_s00c1_7350 {      // SPGonzago/SPCreatureBase.cpp
    unsigned int CreateBodyEffectChecked(bool, unsigned int, unsigned int, unsigned int, unsigned int);   // 0x00c17cc0
};
struct cSPNameGenerator_s005e_cf80 {     // SPEditors/SPNameGenerator.cpp
    void* GetName(void* out, unsigned int key);   // 0x005ecf80
};
struct VariantLocal {                    // SPEngine/SPPropertyManager.cpp
    VariantLocal& SetVec31(const void* p);                  // 0x006a3570
};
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
    float FUN_00a049f0(int id);          // 0x00a049f0
};
struct cSPUITooltipWinProc_s0063_4490_b {   // Spui/SPUITooltip.cpp (0x68 bytes)
    cSPUITooltipWinProc_s0063_4490_b(const wchar_t* layout, uint32_t windowID, const wchar_t* tooltip,
                                     float* offset, uint32_t behavior, const wchar_t* detail,
                                     uint32_t detailWindowID);   // 0x00835e30
    virtual int AddRef();                // slot 0
    virtual int Release();               // slot 1
    char mRest[0x68 - 4];
};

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
struct cTribe_s00c9_82a0 {               // SPGonzago/SPTribeGameBehaviorFish.cpp
    void FindSpot(int kind, int id);     // 0x00c98750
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

#ifdef STANDIN_CELLMISSION               // callees of SPCellGame.cpp's mission code; their definers have these stand-ins
namespace SP { class cCollectableItems_s00d0_e170 { public: void FUN_00597a20(); }; }   // SPGonzago/SPCommunityEditor.cpp, 0x00597a20
#endif

#endif
