// Hand-written (not generated): members of stand-in classes that other SPGonzago files define, for the callers in
// SPGonzago/SPCreatureCitizen.cpp.
#ifndef GAME_SPGONZAGO_CITIZENCALLEES_H
#define GAME_SPGONZAGO_CITIZENCALLEES_H
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"

struct Vec3;
struct IRef;
namespace EA { namespace COM { class IRefCount; } }

struct cPlanetModel_s00b7_ea80 {         // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                         const Vec3* position);   // 0x00b7f190
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildPitchedSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                                const Vec3* a, const Vec3* b, float c);   // 0x00b7f2b0
};
struct cPlanetModel_s00b8_4270__g8 {     // SPGonzago/SPPlanetModel.cpp
    void FindSurfacePosition(rw::math::fpu::Vector3Template<float, 0>* out);   // 0x00b84730
};
struct cHierGrid_s00bc_8400 {            // SPGonzago/_at_00bc0000.cpp
    unsigned int NewEntry(unsigned int key, unsigned int* position, unsigned int radius, float weight,
                          EA::COM::IRefCount* attacker, EA::COM::IRefCount* target);   // 0x00bc8400
};
class cHitSphere {                       // SPGonzago/_at_00c30000.cpp
public:
    void SetSphere(const cSPVector3& center, float radius);   // 0x00c3f160
};
namespace SP {
struct cGameData_s00b1_81d0 {            // SPGonzago/SPGameData.cpp
    void SetOwner(::IRef* owner);        // 0x00b18550
};
}

#endif
