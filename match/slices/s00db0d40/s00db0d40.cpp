// SP::SAVE_BUNDLE_Decide (0x00db0d40): decide callback of the "save bundle" behaviour.  Picks the bundle nearest to
// the citizen when the tribe's hut has one and it is within reach.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

struct Vector3 { float x, y, z; };

struct cSpatialObject {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10();
    virtual const Vector3& GetPosition() const;                            // +0x2c
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual float FUN_vf3c() const;                                        // +0x3c
};

struct cBundle {
    uint32_t       mUnknown00[0x34 / 4];
    cSpatialObject mSpatial;                                               // +0x34
};

// A list of bundles, embedded at +0x34 of its owner.
struct cBundleContainer : cSpatialObject {
    cBundle* FUN_00cee330();                                               // first bundle or null
    cBundle* FUN_00cee540(const Vector3& position, float range);           // nearest bundle
};

struct cBundleManager {
    cBundleContainer* FUN_00ac79d0();
};

struct cPlanetModel {
    float DistanceBetweenPoints(const Vector3& a, const Vector3& b) const; // 0x00b81470
};

struct behavior_stimuli {
    uint32_t mUnknown00[2];
    cBundle* mpTarget;                                                     // +0x08

    behavior_stimuli& GetAny();                                            // 0x00d997e0
};

struct cSPCreatureBase {
    bool IsAdult();                                                        // 0x00c0b770
};

struct cCreatureCitizen : cSPCreatureBase {
    uint32_t         mUnknown00[0x34 / 4];
    cBundleContainer mBundles;                                             // +0x34
    uint32_t         mUnknown38[(0xc0 - 0x38) / 4];
    cSpatialObject   mSpatial;                                             // +0xc0
};

cBundleManager* __cdecl FUN_00b3d2b0();                                    // SP::BundleManager
cPlanetModel*   __cdecl FUN_00b3d350();                                    // SP::PlanetModel
float __cdecl GetPropertyT_float(void* props, uint32_t id, float def);     // 0x004e1c70
extern "C" void* g_pProps158128c;                                          // 0x0158128c
extern const float g_f13ebc5c;                                             // 0x013ebc5c

// @ 0x00db0d40
float __cdecl SAVE_BUNDLE_Decide(cSPCreatureBase* creature, int, int, int, behavior_stimuli* stimuli, bool* out)
{
    cCreatureCitizen* citizen = static_cast<cCreatureCitizen*>(creature);
    if (citizen->IsAdult()) {
        cBundleContainer& held = citizen->mBundles;
        if (held.FUN_00cee330() != 0)
            return 0.0f;
        if (FUN_00b3d2b0()->FUN_00ac79d0()->FUN_00cee330() == 0)
            return 0.0f;

        cSpatialObject& self = citizen->mSpatial;
        cBundle* bundle = FUN_00b3d2b0()->FUN_00ac79d0()->FUN_00cee540(self.GetPosition(), held.FUN_vf3c());
        float radius = GetPropertyT_float(g_pProps158128c, 0x1cd417cf, g_f13ebc5c);
        if (bundle == 0)
            return 0.0f;

        float distance = FUN_00b3d350()->DistanceBetweenPoints(bundle->mSpatial.GetPosition(), self.GetPosition());
        if (radius > distance) {
            if (stimuli != 0)
                stimuli->GetAny();
            stimuli->mpTarget = bundle;
            *out = true;
            return 1.0f;
        }
    }
    return 0.0f;
}
