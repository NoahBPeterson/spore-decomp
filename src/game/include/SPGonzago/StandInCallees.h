// Hand-written (not generated): members of the file-local stand-in classes that SPGonzago/SPCity.cpp, SPPlanetSim.cpp,
// SmallFunctions.cpp, SPWeapons.cpp, SPUIProgressBar.cpp and SPCreatureAnim/SPCreatureAnimManager.cpp define, declared once so that callers in
// other files can name them.
#ifndef GAME_SPGONZAGO_STANDINCALLEES_H
#define GAME_SPGONZAGO_STANDINCALLEES_H
#include "EA/Allocator/ZoneObject.h"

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
};
struct cSPEditorVerbIcon_s00599c40 {     // SPGonzago/SPCinematicManager.cpp
    void SetupTooltip(int verbID, unsigned int propertyID);   // 0x00599c40
};
struct cCity_s00bd_8160 {                // SPGonzago/SmallFunctions.cpp
    int FUN_00bd8160();                  // 0x00bd8160, the number of diseased inhabitants
};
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

class hkVector4_c140;
class hkRigidBody_c140 {                 // Havok/_at_01080000.cpp
public:
    void getPointVelocity(const hkVector4_c140& p, hkVector4_c140& out) const;   // 0x0108cf90
};

#endif
