// Slice s00d4f2e0_lift -- SPGonzago/SPDramaManager.obj: the drama event that brings a pack of predators to the avatar at night.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include <math.h>
#include "types.h"
#include "../../../src/game/include/cSPVector3.h"
#include "../../../src/game/include/cSPMatrix3.h"
#include "../../../src/game/include/cSPQuaternion.h"
#include "../../../src/game/include/cSPTransform.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

const uint32_t kHerdNounID = 0x1be418e;
const uint32_t kPredatorHerdDefinition = 0xc21f9669;
const uint32_t kPropertyTypeFloat = 0xd;

extern const cSPVector3 kForwardAxis;          // 0x0169e4a4
extern const cSPVector3 kNoTranslation;           // 0x0169e440
extern const cSPMatrix3 kIdentityMatrix;       // 0x0169e4b0

inline cSPMatrix3::cSPMatrix3() {}
inline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0), mTranslation(kNoTranslation), mScale(1.0f)
{
    mRotation.Assign(kIdentityMatrix);
}

struct Property {
    char     mData[0x12];
    uint16_t mType;                            // +0x12
    const float* GetFloat();                   // 0x0041ea70
};
struct cPropertyList {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, Property*& property);   // +0x24
};
struct SpatialObject {                         // SP::cSpatialObject, the part of a creature or nest that has a place in the world
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();   // +0x2c
    virtual const Quaternion& GetOrientation();   // +0x30
};
struct NestVisual { char pad_000[0x34]; SpatialObject mSpatial; };
struct cSpeciesProfile;
struct cSPCreatureAnimal {
    char pad_000[0xb4c];
    struct Behavior { char pad_000[0x5fc]; uint32_t mFlags; }* mpBehavior;   // +0xb4c
};
struct cNearNoun { const cSPVector3& GetPosition(); };                       // 0x00c6acc0
struct cNest : cNearNoun {
    char        pad_000[0x160];
    NestVisual* mpVisual;                      // +0x160
};
struct cHerd : cNearNoun {
    char                pad_000[0x40];
    cSPCreatureAnimal** mpBegin;               // +0x040
    cSPCreatureAnimal** mpEnd;                 // +0x044
    char                pad_048[0xa4 - 0x48];
    cSpeciesProfile*    mpOwnerSpecies;        // +0x0a4
    char                pad_0a8[0xf4 - 0xa8];
    uint32_t            mTargetHerdSize;       // +0x0f4
    char                pad_0f8[0x124 - 0xf8];
    int                 mDeactivateBrainLevel; // +0x124
    void SetPosition(const cSPVector3& position);   // 0x00c6ba20
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cNoun {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint32_t GetNounID();              // +0x20
};
struct cAvatar {
    char          pad_000[0xc0];
    SpatialObject mSpatial;                    // +0x0c0
    cNest* GetNest();                          // 0x00c04590
};
struct cGameNounManager {
    cAvatar* GetAvatar();                      // 0x00b1fdb0
    cNoun* CreateAndInitNoun(uint32_t nounID, uint32_t definition, uint32_t politicalID, const cSPVector3* position, int flags);   // 0x00b23650
};
struct cPlanetModel {
    bool FindClosestWater(const cSPVector3& position, float maxDistance, cSPVector3& water);   // 0x00b8bb70
    cSPVector3 DirectionToSurfacePosition(const cSPVector3& direction);                         // 0x00b815a0
    Quaternion BuildSurfaceOrientation(const cSPVector3& position);                             // 0x00b7f190
    cSPVector3 SnapToSurface(const cSPVector3& position, bool inWater);                         // 0x00b82970
};
struct PlacementRules {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual bool FindPlace(const cSPTransform& wanted, cSPTransform& found, const cSPTransform& start);   // +0x10
};
struct cCastingManager { PlacementRules* GetRules(int kind); };             // 0x00ac84d0
struct cCamera { const cSPVector3& GetDirection(); };                        // 0x0108db30
struct cCameraController {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cCamera* AsInterface(uint32_t id);                               // +0x0c
};
struct cCameraManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual cCameraController* GetActiveCamera();                            // +0x38
};
struct cApp {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual cCameraManager* CameraManager();                                 // +0x50
};

namespace SP {
cApp* App();                                   // 0x0067dd10
cGameNounManager* NounManager();               // 0x00b3d300
cPlanetModel* PlanetModel();                   // 0x00b3d350
cCastingManager* CastingManager();             // 0x00b3d480
cSPVector3 normalized_safe(const cSPVector3& v);              // 0x00449c20
Matrix33& QuaternionToMatrix(Matrix33& matrix, const Quaternion& quaternion);   // 0x004a9b40
}
cSPVector3 Rotate(const cSPVector3& v, const Quaternion& q);  // 0x0059aed0
extern "C" cSPCreatureAnimal* FUN_00c099e0(const cSPVector3* position, cSpeciesProfile* profile, int age, cHerd* herd, bool isAvatar, bool useVignette);   // 0x00c099e0

inline Vector3 operator*(const Vector3& v, const float& s) { const float x = v.x * s, y = v.y * s, z = v.z * s; Vector3 r = { x, y, z }; return r; }
inline float LengthSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vector3 Add(const Vector3& a, const Vector3& b) { const float x = a.x + b.x, y = a.y + b.y, z = a.z + b.z; Vector3 r = { x, y, z }; return r; }
inline Vector3 Subtract(const Vector3& a, const Vector3& b) { const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z; Vector3 r = { x, y, z }; return r; }
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z; return cSPVector3(x, y, z); }
inline cSPVector3 Normalize(const cSPVector3& v) { const float s = 1.0f / (float)sqrt(LengthSquared(v) + 1e-8f); cSPVector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline cSPVector3 NormalizeTemp(const cSPVector3& v) { return v * (1.0f / (float)sqrt(LengthSquared(v) + 1e-8f)); }
inline void Assign(cSPVector3& d, const cSPVector3& v) { d.x = v.x; d.y = v.y; d.z = v.z; }

struct cNightPredatorEvent {                   // SP::cNightPredatorEvent, a cDramaEventInstanceData
    char           pad_00[0x40];
    cPropertyList* mpPropertyList;             // +0x40
    void* GetGameData(uint32_t index, uint32_t interfaceID);                  // 0x00d4cf10
    void SetGameData(uint32_t index, void* data);                             // 0x00d4edd0
    float GetFloatProperty(uint32_t id, float defaultValue)
    {
        float value = defaultValue;
        cPropertyList* const list = mpPropertyList;
        if (list) {
            Property* property;
            if (list->GetProperty(id, property) && property->mType == kPropertyTypeFloat)
                value = *property->GetFloat();
        }
        return value;
    }
    void TriggerEvent();
};

// @ 0x00d4f2e0
void cNightPredatorEvent::TriggerEvent()
{
    cAvatar* const avatar = SP::NounManager()->GetAvatar();
    cNest* const nest = avatar->GetNest();
    cCameraController* const controller = SP::App()->CameraManager()->GetActiveCamera();
    cCamera* const camera = controller ? controller->AsInterface(0x2a7ecd2) : 0;
    if (!camera)
        return;

    cHerd* herd = (cHerd*)GetGameData(0, 0x52aa6117);
    if (!herd) {
        const cSPVector3 position = nest->GetPosition();
        cNoun* const noun = SP::NounManager()->CreateAndInitNoun(kHerdNounID, kPredatorHerdDefinition, 0, &position, 0);
        if (!noun)
            return;
        herd = noun->GetNounID() == kHerdNounID ? (cHerd*)noun : 0;
        herd->mDeactivateBrainLevel = -1;
        SetGameData(0, herd);
    }

    // Start the herd away from the nest: from the nearest water, or else the way the nest faces.
    float distance = 50.0f;
    if (cPropertyList* const list = mpPropertyList) {
        Property* property;
        if (list->GetProperty(0x3551d2ea, property) && property->mType == kPropertyTypeFloat)
            distance = *property->GetFloat();
    }
    cSPVector3 offset;
    Assign(offset, Rotate(kForwardAxis, nest->mpVisual->mSpatial.GetOrientation()));
    cSPVector3 water;
    if (SP::PlanetModel()->FindClosestWater(nest->GetPosition(), distance, water))
        offset = SP::normalized_safe(Subtract(nest->GetPosition(), water));
    Assign(offset, offset * distance);
    const cSPVector3 start = SP::PlanetModel()->DirectionToSurfacePosition(Add(nest->GetPosition(), offset));
    herd->SetPosition(start);

    // The predators themselves appear behind the avatar, out of the camera's sight.
    PlacementRules* const rules = SP::CastingManager()->GetRules(1);
    const cSPVector3 up = Normalize(avatar->mSpatial.GetPosition());
    const cSPVector3& view = camera->GetDirection();
    const cSPVector3 back = NormalizeTemp(Subtract(view, up * Dot(up, view))) * distance;
    cSPVector3 spawn;
    Assign(spawn, Difference(avatar->mSpatial.GetPosition(), back));

    cSPTransform transform;
    cSPTransform place;
    Matrix33 rotation;
    transform.SetRotation((cSPMatrix3&)SP::QuaternionToMatrix(rotation, SP::PlanetModel()->BuildSurfaceOrientation(spawn)));
    transform.SetTranslation(SP::PlanetModel()->SnapToSurface(spawn, false));
    place = transform;

    cSpeciesProfile* const species = herd->mpOwnerSpecies;
    for (uint32_t i = herd->size(); i < herd->mTargetHerdSize; ++i) {
        rules->FindPlace(transform, place, transform);
        cSPCreatureAnimal* const predator = FUN_00c099e0(&place.mTranslation, species, 1, herd, false, true);
        predator->mpBehavior->mFlags |= 0x10000;
    }
}
