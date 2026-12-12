// Functions near 0x00c14350 whose own source file is not known yet.
#include "types.h"
#include <stdlib.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

struct Quaternion {
    float x, y, z, w;
};

struct cContentValidationSummarizer {
    PV2
    virtual void v08();                              // +0x08
};
cContentValidationSummarizer* GetContentValidationSummarizer();   // 0x00c14350

struct BodyPart {
    uint32_t pad00[4];
    Vector3 mPosition;          // +0x10
    Quaternion mOrientation;    // +0x1c
    uint32_t pad2C[0x38];
    float mRestDim0;            // +0x10c
    uint32_t pad110[0x0a];
    float mUnk138;              // +0x138
    float mUnk13C;              // +0x13c
    float mUnk140;              // +0x140
};
struct cCreatureInstanceData {
    uint32_t pad00[6];
    Vector3 mPosition;          // +0x18
    Quaternion mOrientation;    // +0x1c
    uint32_t pad2C[0xae];
    BodyPart* mBodyParts;       // +0x2e4
};

struct cAnimatedCreature {
    PV2                                              // +0x00, +0x04 (vptr, slot1)
    virtual void* V08(uint32_t layerID, int b);      // +0x08
    virtual void V0C(void* handle, int b);           // +0x0c
    PV2                                              // +0x10, +0x14
    virtual void V18(void* handle);                  // +0x18
    PV                                               // +0x1c
    virtual void V20(void* handle, int a);           // +0x20
    virtual void V24(void* handle, float f);         // +0x24

    uint32_t pad04[(0x17c - 0x04) / 4];              // 0x04..0x17c
    cCreatureInstanceData* mpInstanceData;           // +0x17c
    uint32_t pad180;
    void* mpField184;                                // +0x184  anim quest handle set
    uint32_t mpField188;                             // +0x188
    uint32_t mpCurrentAnim;                          // +0x18c
};

struct cSpatialObject {
    PV8 PV2 PV
    virtual const Vector3& GetPosition();            // +0x2c
    virtual const Quaternion& GetOrientation();      // +0x30
    virtual float GetScale();                        // +0x34
    PV8 PV
    virtual Vector3* GetSampleDir(Vector3* out);     // +0x5c
    virtual void* GetLocalExtents();                 // +0x68
    PV
    virtual float GetFootprintRadius();              // +0x74

    void FUN_c421b0(void* arg);                      // 0x00c421b0
};

struct cCreatureProfile {
    uint32_t pad00[0x61c / 4];
    uint32_t mField61C;                              // +0x61c
    uint32_t pad620[(0x698 - 0x620) / 4];
    uint32_t mField698;                              // +0x698
    uint32_t pad69C;
    uint32_t mField6A0;                              // +0x6a0
};

struct CreatureBase {
    PV8 PV8 PV8 PV8 PV8 PV2 PV
    virtual void* Cast(uint32_t type);               // +0x20
    PV8 PV8
    virtual void V2C(int a);                         // +0x2c
    PV8 PV8 PV8 PV8 PV8 PV8
    virtual void V48(int a);                         // +0x48
    virtual void V4C(int a);                         // +0x4c
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8
    virtual void V78(int a);                         // +0x78
    PV8 PV8

    uint8_t  pad04[(0xb0 - 0x04)];                   // 0x04..0xb0
    int32_t  mAttackTimer;                           // +0xb0
    uint8_t  padB4[(0xc0 - 0xb4)];
    uint8_t  mSpatial[(0x2b0 - 0xc0)];               // +0xc0 cSpatialObject sub-object (opaque here)
    int32_t  mLocomotionState;                       // +0x2b0
    uint8_t  pad2B4[(0x328 - 0x2b4)];
    uint8_t  mbSelfPowered;                          // +0x328
    uint8_t  pad329[(0x5a8 - 0x329)];
    uint32_t mCombatantVptr;                         // +0x5a8  (damage-state sub-object at (char*)self+0x5a8)
    uint8_t  pad5AC[(0xb20 - 0x5ac)];
    cCreatureProfile* mpSpeciesProfile;              // +0xb20
    uint8_t  padB24[(0xb38 - 0xb24)];
    wchar_t* mpDefinitionName;                       // +0xb38
    uint8_t  padB3C[(0xb54 - 0xb3c)];
    cAnimatedCreature* mpAnimatedCreature;           // +0xb54
    uint16_t padB58;
    uint8_t  padB5A[(0xb5e - 0xb5a)];
    uint8_t  mbB5E;                                  // +0xb5e
    uint8_t  padB5F[(0xe38 - 0xb5f)];
    uint8_t  mbE38;                                  // +0xe38
    uint8_t  padE39[(0xf98 - 0xe39)];
    int32_t  mLocomotionStateF98;                    // +0xf98

    cAnimatedCreature* Anim() { return mpAnimatedCreature; }
    void* FUN_b3d310();                              // 0x00b3d310
    int   FUN_b3d240();                              // 0x00b3d240

    // 00c14590..00c15270
    int  AnimationAction(uint32_t id, int mode);
    void UpdateLocomotionAnimation();
    void UpdateLocomotion(int param2);
    int  PlayAnimationWithTarget(uint32_t id, void* target, int arg4);
    int  PlayAnimationWithTargetObj(uint32_t id, void* target, int arg5);
    int  InterruptAnimationWithTarget(uint32_t id, void* target, int arg4);
    int  InterruptAnimationWithTargetObj(uint32_t id, void* target, int arg5);
    void DoHitGround();
    void OnStartSwimming();
    void NotifySummarizer();
    int  WaitForAnimEventOrEnd(int event, uint32_t* out, int arg4, int arg5);
    void* CreateBodyEffectByIndex(int partIdx, uint32_t visualEffectId, uint32_t id);
    bool DetachBodyEffectById(void* handle, void* arg3);
    void DetachAllBodyEffects();
    void SetBodyEffectParam(uint32_t param);

    // external callees that are thiscall on the creature
    int  PlayAnimation(uint32_t id, int arg2, int arg3);        // 0x00c12190
    int  InterruptAnimation(uint32_t id, int arg2, int arg3);   // 0x00c12310
    int  FUN_00c0e040();                                        // 0x00c0e040
    void FUN_00c0c630(int a, int* b, int* c, int* d);           // 0x00c0c630
    int  FUN_00c0e2c0(int a);                                   // 0x00c0e2c0
    int  FUN_00c0e170(int a);                                   // 0x00c0e170
    void FUN_00c0cff0(int a);                                   // 0x00c0cff0
};

static inline CreatureBase* Owner(cSpatialObject* spatial)
{
    return (CreatureBase*)((char*)spatial - 0xc0);
}

void*  EAAllocate(uint32_t size, const char* name, int a, int b, const char* file, int line);  // 0x00f473a0

extern "C" void   SP_AddSetAnimationTargetModifierB(CreatureBase* self, int handle, void* target) throw(...);          // 0x00c0b570
void   FUN_00c0cff0(CreatureBase* self, int a);                                               // 0x00c0cff0

cContentValidationSummarizer* GetContentValidationSummarizer();

// @ 0x00c14530  DestroyPool

// @ 0x00c14990
int CreatureBase::InterruptAnimationWithTarget(uint32_t id, void* target, int arg4)
{
    int h = InterruptAnimation(id, arg4, 0);
    SP_AddSetAnimationTargetModifierB(this, h, target);
    return h;
}

struct Str {
    char* mpBegin;   // +0x00
    char* mpEnd;     // +0x04
    char* mpCap;     // +0x08
    void assign(const char* first, const char* last);   // 0x00423650 (basic_string<char>)
};

// @ 0x00c14a60  GetGlobalNameList

// @ 0x00c14aa0  ReadGameData

