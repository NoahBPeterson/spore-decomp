// src/game/SPGonzago/_at_00d342d0.cpp -- SP::cCreatureModeInputStrategy's pick boxes (SPGonzago/SPCreatureInputStrategy.obj),
// in a file of its own because an open pull request edits SPCreatureInputStrategy.cpp.

#include "SP/eInteractableObjectType.h"
#include "SP/cFruitPart.h"
#include "game/types.h"
#include "SP/GameMode.h"
#include "SP/MathUtilities.h"
#include "SP/cGameNounManager.h"
#include "SP/cViewer.h"
#include <stddef.h>

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define CHECK_OFFSET(T, m, off) typedef char PVCAT(check_, __COUNTER__)[offsetof(T, m) == (off) ? 1 : -1]

#include <math.h>

struct PickVector {
    float x, y, z;
    PickVector() {}
    PickVector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    PickVector(const PickVector& v) { x = v.x; y = v.y; z = v.z; }
    float Dot(const PickVector& v) const { return x * v.x + y * v.y + z * v.z; }
    void Assign(const PickVector& v) { x = v.x; y = v.y; z = v.z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
inline PickVector operator+(const PickVector& a, const PickVector& b) { return PickVector(a.x + b.x, a.y + b.y, a.z + b.z); }
inline PickVector operator-(const PickVector& a, const PickVector& b) { return PickVector(a.x - b.x, a.y - b.y, a.z - b.z); }
inline PickVector operator*(const PickVector& a, float f) { return PickVector(a.x * f, a.y * f, a.z * f); }
// 1 / length, kept finite for a zero vector.  The two forms add the squares in different orders, as retail does.
static __forceinline float InverseLength(const PickVector& v) { return 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
static __forceinline float DotXZY(const PickVector& a, const PickVector& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}
static __forceinline float LengthXZY(const PickVector& v) { return sqrtf(DotXZY(v, v)); }
static __forceinline float InverseLengthXZY(const PickVector& v) { return 1.0f / sqrtf(DotXZY(v, v) + 1e-8f); }

struct PickMatrix { float m[9]; };
struct PickQuaternion { float x, y, z, w; };

struct PickBounds {
    PickVector mMin;
    PickVector mMax;
    PickBounds() {}
    __forceinline void Set(const PickVector& lo, const PickVector& hi) { mMin = lo; mMax = hi; }
    PickBounds& operator=(const PickBounds& b)
    {
        mMax = b.mMax;
        mMin = b.mMin;
        return *this;
    }
};

extern PickVector sZeroVector;          // 0x0169e17c PickVector::ZERO
extern PickMatrix sIdentityMatrix3;     // 0x0169e1cc PickMatrix::IDENTITY

typedef PickMatrix* (*MatrixFromQuaternionFn)(PickMatrix* dst, const PickQuaternion* q);

// Tunables of this module (writable .data floats).
extern float sPickBoxMaxScale;        // 0x01582bd8 (2.0)
extern float sPickBoxMinCameraDist;   // 0x01582bdc (10.0)
extern float sPickBoxMaxCameraDist;   // 0x01582be0 (100.0)
extern float sPickBoxMinSpeed;        // 0x01582be4 (3.0)
extern float sPickBoxMaxSpeed;        // 0x01582be8 (5.0)
extern float sPickBoxConeCos;         // 0x01582bec (0.95)
extern float sPickBoxMaxSize;         // 0x01582bf0 (4.0)
extern float sPickBoxMinAdventureDist;   // 0x01582bf4 (20.0)
extern PickBounds sFruitPickBox; // 0x01582ce8 (-0.35,-0.7,-0.35)-(0.35,0.2,0.35)

struct Loco_s00d2_0610 { int* GetVelocity(); };      // 0x00d20610
struct cAutoObjectRef { void* FUN_00ad72e0(cAutoObjectRef* p); };   // 0x00ad72e0: takes a reference to p
struct cPtrVec { void PushBack(void** ppValue); };   // 0x00afc470
struct CB;
extern "C" bool __fastcall FUN_00c0b7a0(CB* self);   // 0x00c0b7a0: mProfile->herbivore_level != 0
bool FUN_00d9a9c0(void* object, void* context);      // 0x00d9a9c0: keeps the objects in front of the avatar

enum {
    kGameDataType     = 0x017f243b,
    kSpatialObjectType = 0x01186577,
    kNounCreatureAnimal = 0x018eb45e,
    kNounFruit        = 0x02c9cc91,
    kNounInteractiveOrnament = 0x03a2511e,
    kNounHitSphere    = 0x02e72cae,
    kAdventureMode    = 0x01654c10,
};

namespace SP {

class cIApp;
class cGameViewManager;
cIApp* App();                           // 0x0067dd10
cGameViewManager* GameViewManager();    // 0x00b3d240
cGameNounManager* NounManager();        // 0x00b3d300
class PickNoun;
struct cSpeciesProfile;

class PickSpatial {
public:
    PV8 PV2 PV                                         // 0x00-0x28
    virtual const PickVector& GetPosition();              // 0x2c
    virtual const PickQuaternion& GetOrientation();        // 0x30
    PV4 PV
    virtual bool IsVisible();                          // 0x48
    PV2 PV
    virtual bool IsPlayerOwned();                      // 0x58
    PV2 PV
    virtual const PickBounds& GetBoundingBox();       // 0x68
    PV16 PV2 PV
    virtual PickNoun* Cast(uint32_t type);            // 0xb8
    virtual int AddRef();                              // 0xbc
    virtual int Release();                             // 0xc0
};

class PickLocomotive : public PickSpatial {
public:
    __forceinline const PickVector& GetVelocity() { return *(const PickVector*)((Loco_s00d2_0610*)this)->GetVelocity(); }
};

// EA::AutoRefCount<PickSpatial>
struct PickSpatialPtr {
    PickSpatial* mpObject;
    PickSpatialPtr(PickSpatial* p) : mpObject(p) { if (p) p->AddRef(); }
    __forceinline PickSpatialPtr(PickLocomotive* p) { ((cAutoObjectRef*)this)->FUN_00ad72e0((cAutoObjectRef*)p); }
    ~PickSpatialPtr() { if (mpObject) mpObject->Release(); }
    PickSpatial* get() const { return mpObject; }
};

inline void destruct(PickSpatialPtr* first, PickSpatialPtr* last)
{
    for (; first < last; ++first)
        first->~PickSpatialPtr();
}

// eastl::vector<PickSpatialPtr, sp_vector_allocator>
struct SpatialObjectVector {
    PickSpatialPtr* mpBegin;
    PickSpatialPtr* mpEnd;
    PickSpatialPtr* mpCapacity;
    ~SpatialObjectVector()
    {
        destruct(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    __forceinline void push_back(const PickSpatialPtr& value) { ((cPtrVec*)this)->PushBack((void**)&value); }
    PickSpatialPtr* begin() { return mpBegin; }
    PickSpatialPtr* end() { return mpEnd; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    PickSpatialPtr& operator[](size_t i) { return mpBegin[i]; }
};
// eastl::fixed_vector<PickSpatialPtr, 128>
struct FixedSpatialObjectVector : SpatialObjectVector {
    uint32_t mOverflowAllocator[2];
    uint32_t mNodeCount;
    PickSpatial* mBuffer[128];
    FixedSpatialObjectVector()
    {
        mNodeCount = 0;
        mpBegin = (PickSpatialPtr*)mBuffer;
        mpEnd = (PickSpatialPtr*)mBuffer;
        mpCapacity = (PickSpatialPtr*)mBuffer + 128;
    }
};

// Sort functor: nearest to mPosition first.
struct SpatialObjectDistanceLess {
    PickVector mPosition;
    SpatialObjectDistanceLess(PickVector p) : mPosition(p) {}
};
void sort(PickSpatialPtr* first, PickSpatialPtr* last, SpatialObjectDistanceLess compare);   // 0x00c7dac0
static __forceinline void SortByDistance(PickSpatialPtr* a, PickSpatialPtr* b, SpatialObjectDistanceLess less) { sort(a, b, less); }

typedef bool (*ObjectFilter)(PickSpatial* obj, void* context);

class PlanetObjectView {
public:
    PV2 PV
    virtual PickSpatial* CastSpatial(uint32_t type);   // 0x0c
};

class PickObjectSource {
public:
    PV8 PV4
    virtual PlanetObjectView* GetPlanetObject();             // 0x30
    PV2
    virtual PickVector GetCenter(int);                       // 0x3c
    PV2
    virtual bool GetObjectsInRadius(const PickVector& center, float radius, SpatialObjectVector& dst,
                                    bool b, ObjectFilter filter, void* context);   // 0x48
};

class PickNoun {
public:
    virtual int AddRef();                                 // 0x00
    virtual int Release();                                // 0x04
    PV4 PV2
    virtual uint32_t GetNounID();                         // 0x20
};

// EA::AutoRefCount<PickNoun> (Graphics::Model::mpOwner)
struct PickOwnerPtr {
    PickNoun* mpObject;
    PickOwnerPtr& operator=(PickNoun* pObject)
    {
        if (pObject != mpObject) {
            PickNoun* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

class PickAnimal : public PickNoun {
public:
    uint32_t pad004[(0xc0 - 4) / 4];
    PickLocomotive mLocomotive;      // 0xc0
    uint32_t pad0c4[(0x134 - 0xc4) / 4];
    uint8_t pad134;
    bool mbIsAlive;                     // 0x135
    uint8_t pad136[0xb20 - 0x136];
    cSpeciesProfile* mProfile;          // 0xb20
    uint8_t padb24[0xb5e - 0xb24];
    bool mbDead;                        // 0xb5e

    __forceinline bool CanEatFruit() { return FUN_00c0b7a0((CB*)this); }
};

// Fruit / interactive ornament: PickNoun with a spatial object at +0x34.
class PickPart : public PickNoun {
public:
    uint32_t pad004[(0x34 - 4) / 4];
    PickSpatial mSpatial;            // 0x34
};
class PickFruit : public PickPart {
public:
    uint32_t pad038[(0x16c - 0x38) / 4];
    int mState;                         // 0x16c
};
class PickInteractiveOrnament : public PickPart {
public:
    uint32_t pad038[(0x110 - 0x38) / 4];
    int mType;                          // 0x110, eInteractableObjectType
};

class PickCameraSource {
public:
    PV4 PV2 PV
    virtual cViewer* GetViewer();       // 0x1c
};
class PickApp {
public:
    PV16 PV4
    virtual PickCameraSource* GetCameraManager();   // 0x50
};

struct PickBoxModel;
class PickBoxModelWorld {
public:
    PV16 PV16 PV16 PV16 PV16 PV8 PV2 PV
    virtual void UpdateModel(PickBoxModel* model, bool b);   // 0x16c
};

struct PickTransform {
    uint16_t mFlags;            // 0x00
    uint16_t mnChanges;         // 0x02
    PickVector mOffset;            // 0x04
    float mScale;               // 0x10
    PickMatrix mRotation;          // 0x14
};

struct PickBoxModel {
    PickBoxModelWorld* mpWorld;       // 0x00
    uint32_t mFlags;            // 0x04
    __forceinline void SetType(uint32_t type) { mType = type; }
    PickTransform mTransform;       // 0x08
    uint32_t pad40[(0x60 - 0x40) / 4];
    uint32_t mType;             // 0x60
    PickOwnerPtr mpOwner;       // 0x64
    uint32_t pad68;
    float mDefaultBoundingRadius;   // 0x6c
    PickBounds mDefaultBBox;   // 0x70
};
CHECK_OFFSET(PickBoxModel, mDefaultBBox, 0x70);

// EA::AutoRefCount<PickBoxModel>
struct PickBoxModelPtr {
    PickBoxModel* mpObject;
    PickBoxModel* get() const { return mpObject; }
};

class cCreatureModeInputStrategy {
public:
    uint32_t pad00[0x58 / 4];
    PickBoxModelPtr* mCreatureHitBoxesBegin;   // 0x58
    PickBoxModelPtr* mCreatureHitBoxesEnd;     // 0x5c

    void UpdateCreaturePickBoxes();
};

// Rebuilds the creature stage's pick boxes: hides every hit box model, collects what the avatar can pick nearby
// (nearest first) and gives each object a box: living animals, fruit if the avatar can eat it, and bones.  Fast or distant
// animals get a bigger one.
// @ 0x00d342d0
void cCreatureModeInputStrategy::UpdateCreaturePickBoxes()
{
    for (size_t i = 0, count = mCreatureHitBoxesEnd - mCreatureHitBoxesBegin; i < count; i++) {
        PickBoxModel* model = mCreatureHitBoxesBegin[i].get();
        if (model) {
            model->mDefaultBBox.Set(sZeroVector, sZeroVector);
            model->mDefaultBoundingRadius = 0.0f;
            model->mType = 0;
            model->mTransform.mRotation = sIdentityMatrix3;
            model->mTransform.mScale = 1.0f;
            model->mTransform.mOffset = sZeroVector;
            model->mTransform.mFlags = 0;
            model->mTransform.mnChanges = 0;
            model->mpOwner = 0;
            model->mFlags &= ~1;
        }
    }

    bool isAdventure = (uint32_t)GetCurrentGameMode() == kAdventureMode;
    PickVector center(sZeroVector);
    if (isAdventure) {
        PlanetObjectView* planet = ((PickObjectSource*)SP::GameViewManager())->GetPlanetObject();
        PickSpatial* spatial;
        if (planet && (spatial = planet->CastSpatial(kSpatialObjectType)) != 0)
            center = spatial->GetPosition();
        else
            center = ((PickObjectSource*)SP::GameViewManager())->GetCenter(1);
    } else {
        center = ((PickObjectSource*)SP::GameViewManager())->GetCenter(1);
    }

    FixedSpatialObjectVector objects;
    PickAnimal* avatar = (PickAnimal*)NounManager()->GetAvatar();
    if (avatar) {
        FixedSpatialObjectVector nearby;
        if (((PickObjectSource*)SP::GameViewManager())->GetObjectsInRadius(center, 20.0f, nearby, false, (ObjectFilter)&FUN_00d9a9c0, avatar)) {
            for (PickSpatialPtr* it = nearby.begin(); it != nearby.end(); ++it) {
                PickSpatial* object = it->get();
                if (!object)
                    continue;
                PickNoun* data = object->Cast(kGameDataType);
                if (!data)
                    continue;
                if (data->GetNounID() == kNounCreatureAnimal) {
                    PickAnimal* creature = (PickAnimal*)data;
                    if (creature->mbIsAlive && creature->mLocomotive.IsVisible() &&
                        !creature->mLocomotive.IsPlayerOwned() && !creature->mbDead) {
                        PickSpatialPtr p(&creature->mLocomotive);
                        objects.push_back(p);
                    }
                    continue;
                }
                if (data->GetNounID() == kNounFruit) {
                    if (avatar->CanEatFruit()) {
                        const int state = ((PickFruit*)data)->mState;
                        if (state == cFruitPart::kOnGround || state == cFruitPart::kFalling) {
                            PickSpatialPtr p(&((PickPart*)data)->mSpatial);
                            objects.push_back(p);
                        }
                    }
                } else if (data->GetNounID() == kNounInteractiveOrnament) {
                    if (((PickInteractiveOrnament*)data)->mType == kInteractableObjectBone) {
                        PickSpatialPtr p(&((PickPart*)data)->mSpatial);
                        objects.push_back(p);
                    }
                }
            }
            SortByDistance(objects.begin(), objects.end(), SpatialObjectDistanceLess(center));
        }
    }

    if (objects.empty())
        return;

    cViewer* viewer = ((PickApp*)App())->GetCameraManager()->GetViewer();
    PickVector cameraPos(sZeroVector);
    PickVector cameraDir(sZeroVector);
    if (viewer)
        viewer->GetCameraLocationInfo((cSPVector3*)&cameraPos, (cSPVector3*)&cameraDir, 0, 0);

    const PickVector& avatarPos = avatar->mLocomotive.GetPosition();
    const float avatarInverse = InverseLength(avatarPos);
    PickVector up;
    up.x = avatarPos.x * avatarInverse;
    up.y = avatarPos.y * avatarInverse;
    up.z = avatarPos.z * avatarInverse;
    PickVector toCamera;
    toCamera.x = cameraPos.x - avatarPos.x;
    toCamera.y = cameraPos.y - avatarPos.y;
    toCamera.z = cameraPos.z - avatarPos.z;
    const float along = toCamera.Dot(up);
    PickVector part;
    part.x = along * up.x;
    part.y = along * up.y;
    part.z = along * up.z;
    toCamera.x -= part.x;
    toCamera.y -= part.y;
    toCamera.z -= part.z;
    const float flatInverse = InverseLengthXZY(toCamera);
    PickVector cameraFlat;
    cameraFlat.x = toCamera.x * flatInverse;
    cameraFlat.y = toCamera.y * flatInverse;
    cameraFlat.z = toCamera.z * flatInverse;

    int numFruits = 0;
    int numOrnaments = 0;
    size_t objectIndex = 0;
    size_t boxIndex = 0;
    size_t numObjects = objects.size();
    size_t numBoxes = mCreatureHitBoxesEnd - mCreatureHitBoxesBegin;
    while (objectIndex < numObjects && boxIndex < numBoxes) {
        PickSpatial* object = objects[objectIndex++].get();
        if (!object)
            continue;
        PickNoun* data = object->Cast(kGameDataType);
        if (!data)
            continue;

        PickBounds box;
        if (data->GetNounID() == kNounCreatureAnimal) {
            PickLocomotive* loco = &((PickAnimal*)data)->mLocomotive;
            float speedFactor = 0.0f;
            float distFactor = 0.0f;
            const PickVector& pos = loco->GetPosition();
            PickVector fromCamera = cameraPos - pos;
            PickVector fromAvatar;
            fromAvatar.x = pos.x - avatarPos.x;
            fromAvatar.y = pos.y - avatarPos.y;
            fromAvatar.z = pos.z - avatarPos.z;
            float cameraDist = fromCamera.Length();
            if (isAdventure && fromAvatar.Length() < sPickBoxMinAdventureDist)
                continue;
            const float along = DotXZY(fromAvatar, up);
            PickVector part;
            part.x = along * up.x;
            part.y = along * up.y;
            part.z = along * up.z;
            PickVector flat;
            flat.x = fromAvatar.x - part.x;
            flat.y = fromAvatar.y - part.y;
            flat.z = fromAvatar.z - part.z;
            const float inverse = InverseLength(flat);
            PickVector way;
            way.x = flat.x * inverse;
            way.y = flat.y * inverse;
            way.z = flat.z * inverse;
            if (!(way.Dot(cameraFlat) < sPickBoxConeCos))
                continue;
            float speed = loco->GetVelocity().Length();
            if (speed > sPickBoxMinSpeed)
                speedFactor = (speed - sPickBoxMinSpeed) / (sPickBoxMaxSpeed - sPickBoxMinSpeed);
            if (cameraDist > sPickBoxMinCameraDist)
                distFactor = (cameraDist - sPickBoxMinCameraDist) / (sPickBoxMaxCameraDist - sPickBoxMinSpeed);
            const float average = (distFactor + speedFactor) * 0.5f;
            const float scale = average * (sPickBoxMaxScale - 1.0f) + 1.0f;
            box = loco->GetBoundingBox();
            // Grow the box about its middle, unless that makes it too big.
            PickVector middle, reach;
            reach.x = box.mMax.x - box.mMin.x;
            const PickVector size = box.mMax - box.mMin;
            reach.y = size.y;
            reach.z = size.z;
            const float growth = LengthXZY(reach) * scale < sPickBoxMaxSize ? scale : 1.0f;
            middle = (box.mMin + box.mMax) * 0.5f;
            reach.x = box.mMin.x - middle.x;
            reach.y = box.mMin.y - middle.y;
            reach.z = box.mMin.z - middle.z;
            box.mMin.Assign(reach * growth + middle);
            reach.x = box.mMax.x - middle.x;
            reach.y = box.mMax.y - middle.y;
            reach.z = box.mMax.z - middle.z;
            box.mMax.Assign(reach * growth + middle);
            const bool fits = growth >= 1.0f;
            if (!fits)
                continue;
        } else if (data->GetNounID() == kNounFruit) {
            if (numFruits++ >= 3)
                continue;
            box = sFruitPickBox;
        } else if (data->GetNounID() == kNounInteractiveOrnament) {
            if (numOrnaments++ >= 3)
                continue;
            box = object->GetBoundingBox();
        } else {
            continue;
        }

        PickBoxModel* model = mCreatureHitBoxesBegin[boxIndex++].get();
        if (!model)
            continue;
        model->mDefaultBBox = box;
        model->mDefaultBoundingRadius = (box.mMax - box.mMin).Length();
        model->mTransform.mOffset = object->GetPosition();
        model->mTransform.mFlags |= 4;
        model->mTransform.mnChanges++;
        PickMatrix rotation;
        model->mTransform.mRotation = *((MatrixFromQuaternionFn)&SP::Matrix3FromQuaternion)(&rotation, &object->GetOrientation());
        model->mTransform.mFlags |= 2;
        model->mTransform.mnChanges++;
        model->mpOwner = data;
        model->mType = kNounHitSphere;
        uint32_t& flags = model->mFlags;
        flags |= 1;
        model->mpWorld->UpdateModel(model, true);
    }
}

}  // namespace SP
