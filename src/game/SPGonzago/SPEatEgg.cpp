// src/game/SPGonzago/SPEatEgg.cpp -- migrated from slice(s) s00d70fe0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPEatEgg.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cPlanetModel.h"
using SP::cPlanetModel;
#include "SP/StimulusUtil.h"
#include "nSPBehaviorTree/Stimuli.h"
struct Vec3f;
namespace sl_s00c1_e460 {
namespace SP {
struct cSPCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int Attack(unsigned int, unsigned int*);  // 0x00c1e460
}; } }
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
namespace SP {
struct cCombatant {  // defined in SPGonzago/SPCombatant.cpp
    float GetHealthPointPercent() const;  // 0x00bfc490
}; }
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext*);  // 0x00d99980
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// unnamed retail callees and globals (address in the comment)
extern "C" float   g_f01687a48;          // 0x01687a48
extern float   g_f0169e278;          // 0x0169e278
extern int     g_i0156c194;          // 0x0156c194
extern float   g_f01582e68;          // 0x01582e68

// ---- items of slice s00d70fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" float   g_f01687a48;          // 0x01687a48
extern float   g_f0169e278;          // 0x0169e278
extern int     g_i0156c194;          // 0x0156c194
extern float   g_f01582e68;          // 0x01582e68
class cSim5a8 {
public:
};
class cTribe;


cPlanetModel* PlanetModel();                                   // 0x00b3d350
class cNotificationMgr {
public:
    void Send(int a, void* b, int c);      // 0x00ba48b0
};
struct EggCtx {
    int      mState;        // +0x00
    float    mTimer;        // +0x04
    cSPCreatureBase* mpFood; // +0x08
    int      mAnimId;       // +0x0c
};
struct AchievementCtx {
    cSPCreatureBase* mpSelf;
    cSPCreatureBase* mpTarget;
    int              mField08;
};
class cStimulusPayload {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cSPCreatureBase* Lookup(int id);             // +0x0c
};
class cStimulus {
public:
    char pad00[0x0c];
    int  mField0c;                                       // +0x0c
    char pad10[0x1c];
    cStimulusPayload* mpPayload;                         // +0x2c
};
int    FUN_00c0b8e0(cSPCreatureBase* animal);            // 0x00c0b8e0
int    RandomUint32Uniform(int range);                   // 0x00a68fb0
void   FUN_00f924e0(float f);                            // 0x00f924e0
void   EatFood(cSPCreatureBase* self, const char* name, int a, int b);  // 0x00d85ad0
void   FUN_00d85540(cSPCreatureBase* self);              // 0x00d85540
void   FUN_00d39360(int event, void* data);              // 0x00d39360
void   NotifyEvent(float f);                             // 0x00d2e8a0
// ---- items of slice s00d70fe0 end

// globals this file uses, with the values the game starts with
int g_i0156c194 = 1;  // 0x0156c194
float g_f01582e68 = 0.5f;  // 0x01582e68
float g_f0169e278 = 0.0f;  // 0x0169e278
extern "C" float g_f01687a48 = 0.0f;  // 0x01687a48
