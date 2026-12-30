// Swept-sphere test of a moving creature or vehicle (the tick callback of TracePlanetPath): moves a sphere of radius
// context->mRadius from `origin` along `direction` for `maxDistance`, asks the model world for the objects near that
// segment, and shortens the distance at the first one that blocks the way.  Moving creatures are skipped when the two
// will not meet; one that crosses the path is reported in `result` so that the caller can slow down instead.
#include "types.h"
#include "cSPVector3.h"
#include "cSPTransform.h"

#include <math.h>

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

static const float kEpsilon = 1.5258789e-05f;
inline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
struct VectorValue : Vector3 { VectorValue() {} VectorValue(float px, float py, float pz) { x = px; y = py; z = pz; } };
inline VectorValue operator+(const Vector3& a, const Vector3& b)
{
    VectorValue result(a.x + b.x, a.y + b.y, a.z + b.z);
    return result;
}
inline VectorValue operator-(const Vector3& a, const Vector3& b)
{
    VectorValue result(a.x - b.x, a.y - b.y, a.z - b.z);
    return result;
}
inline VectorValue operator*(const Vector3& v, float s)
{
    VectorValue result(v.x * s, v.y * s, v.z * s);
    return result;
}
inline cSPVector3& operator+=(cSPVector3& a, const Vector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b); // 0x0041dd30
} } }
// 0x00453880
inline __declspec(noinline) cSPVector3 operator/(const cSPVector3& v, const float& s) { return cSPVector3(v.x / s, v.y / s, v.z / s); }
// SP::normalized_safe, inline in its header: cl declines it here and calls its COMDAT (0x00449c20)
inline __declspec(noinline) cSPVector3 normalized_safe(const cSPVector3& v)
{
    float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    cSPVector3 r = v / length;
    return r;
}
inline __declspec(noinline) float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// eastl::min
template <typename T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

struct cPathPoint {
    cSPVector3 mPosition;
    char pad0c[0x30];
};

struct cMoveGoal {
    cPathPoint* mpPoints; // +0x00
    cPathPoint* mpPointsEnd; // +0x04
    char pad08[0xc];
    cSPVector3 mTarget;   // +0x14
    char pad20[0x3c];
    int mActive;          // +0x5c
    unsigned GetPointCount() const; // 0x00ac15f0
};
// 0x00ac15f0: a header inline; cl calls its COMDAT here
inline __declspec(noinline) unsigned cMoveGoal::GetPointCount() const { return (unsigned)(mpPointsEnd - mpPoints); }

struct cSpatial { // SP::cSpatialObject as this function sees it
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10();
    virtual const cSPVector3& GetPosition(); // +0x2c
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual const float* GetLocalExtents(); // +0x68
    virtual void Slot27(); virtual void Slot28();
    virtual float GetBoundingRadius(); // +0x74
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void* GetModel();      // +0xac
    virtual void* GetModelWorld(); // +0xb0
    virtual void Slot45();
    virtual void* AsInterface(unsigned id); // +0xb8
    void LocalToWorldTransform(cSPTransform& transform); // 0x00c897e0

    char pad04[0x4c];
    unsigned mFlags;    // +0x50
    char pad54[0x1c];
    bool mbEnabled;     // +0x70
    bool mbInView;      // +0x71
    char pad72[3];
    bool mbIsTangible;  // +0x75
    bool pad76;
    bool mbCheckWater;  // +0x77
};

struct cLocomotion : cSpatial { // the SP::cLocomotiveObject part of a creature or vehicle
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual float GetSpeed(); // +0xc8
    const cSPVector3& GetVelocity(); // 0x00d20610
    cMoveGoal* GetGoal();            // 0x00c41ec0
    bool IsNearGoal();               // 0x00c42e20
};

struct cMovementFlags {
    char pad00[0x5fc];
    unsigned mFlags; // +0x5fc
};

struct cMover { // a creature or vehicle
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual int GetPoliticalID(); // +0x4c
    char pad04[0x30];
    cLocomotion mLocomotion;     // +0x34
    char padac[0xaf0 - 0xac];
    cMovementFlags* mpMovement;  // +0xaf0
    char padaf4[0xb1c - 0xaf4];
    int mMovementMode;           // +0xb1c
    char padb20[0xb5e - 0xb20];
    bool mbIsDead;               // +0xb5e
    bool IsEdible();             // 0x00c0c0e0
};

struct cFoodState {
    int IsEmpty(); // 0x00c90460
};

struct cNoun {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual unsigned GetNounID(); // +0x20
};
struct cDecorationNoun : cNoun {
    char pad04[0x224];
    unsigned mDecorationType; // +0x228
};
struct cFoodNoun : cNoun {
    char pad04[0x30];
    cLocomotion mSpatial;     // +0x34
    char pad[0x10c - 0x34 - sizeof(cLocomotion)];
    cFoodState* mpFoodState;  // +0x10c
};

struct cModelOwner {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual cSpatial* AsInterface(unsigned id); // +0x0c
};
struct cModelInstance {
    int pad00;
    unsigned mFlags;        // +0x04
    char pad08[0x5c];
    cModelOwner* mpOwner;   // +0x64
    bool HasOwner() const { return (mFlags >> 14) & 1; }
};

struct cModelHit {
    cModelInstance* mpModel;
    float mDistance;
};
struct cModelHitVectorBase { // eastl::VectorBase
    cModelHit* mpBegin;
    cModelHit* mpEnd;
    cModelHit* mpCapacity;
    int mAllocator;
    cModelHit* mpPoolBegin;
    int pad14;
};
struct cModelHitVector : cModelHitVectorBase { // eastl::vector
    cModelHit* erase(cModelHit* pFirst, cModelHit* pLast); // 0x00d018d0
    cModelHit* begin() { return mpBegin; }
    cModelHit* end() { return mpEnd; }
    const cModelHit* begin() const { return mpBegin; }
    const cModelHit* end() const { return mpEnd; }
    void clear() { erase(begin(), end()); }
    int size() const { return (int)(mpEnd - mpBegin); }
    cModelHit& operator[](unsigned n) { return mpBegin[n]; }
};
struct cModelHitList : cModelHitVector { // eastl::fixed_vector<cModelHit, 16>
    cModelHit mBuffer[16];
    cModelHitList()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
    }
    ~cModelHitList();
};

struct cModelFilter {
    int mRequired;
    int mExcluded;
    int mGroups;
    int mField0c;
    int mField10;
    char mField14;
    char mCollisionMode;
    cModelFilter() : mRequired(0), mExcluded(0), mGroups(0), mField0c(0), mField10(0), mField14(0), mCollisionMode(2) {}
};
struct cModelWorld {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10(); virtual void Slot11();
    virtual void FindModelsNearSegment(const cSPVector3& start, const cSPVector3& end, cModelHitList& hits,
                                       const cModelFilter& filter, float radius); // +0x30
};

struct cVertexList { // eastl::vector<cSPVector3>
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const cSPVector3* begin() const { return mpBegin; }
    const cSPVector3& operator[](unsigned n) const { return mpBegin[n]; }
};
struct cObstacleMesh {
    char pad00[0x40];
    char mBounds[0xc];       // +0x40
    cVertexList mVertices;   // +0x4c
};
struct cObstacleMeshCache {
    cObstacleMesh* GetMesh(void* pModel, void* pModelWorld); // 0x00b7c360
};

struct cSweepResult {
    unsigned mNounID;        // +0x00
    cNoun* mpMovingNoun;     // +0x04
    float mSlowdown;         // +0x08
    int mHeadOn;             // +0x0c
    char pad10[0x10];
    int mHitCount;           // +0x20
    char pad24[0x10];
    cSPVector3 mVelocity;    // +0x34
};
struct cTraceCacheEntry {
    int pad00;
    cMover* mpIgnored; // +0x04
};
struct cSweepContext {
    cMover* mpMover;
    cSPVector3 mStart;
    cSPVector3 mGoal;
    float mRadius; // +0x1c
};

cModelWorld* GonzagoModelWorld();                                        // 0x00b3d520
cObstacleMeshCache* ObstacleManager();
cMover* CastToMover(cNoun* pNoun);                                       // 0x00ae6760
void* CastNoun(cNoun* pNoun, unsigned nounID);                           // 0x00ac80d0
cMover* CastToCreature(cNoun* pNoun);                                    // 0x00f19200
cTraceCacheEntry* GetTraceCache(cMover* pMover);                         // 0x00cb1210
// 0x00c297d0: when two spheres in uniform motion are closest (0 when they move alike)
inline __declspec(noinline) float TimeOfClosestApproach(const cSPVector3& posA, const cSPVector3& velA, const cSPVector3& posB,
                                                          const cSPVector3& velB)
{
    VectorValue velocity = velA - velB;
    float lengthSquared = LengthSquared(velocity);
    if (lengthSquared < kEpsilon)
        return 0.0f;
    return Dot(posA - posB, velocity) * (-1.0f / lengthSquared);
}
// 0x00c29880
inline __declspec(noinline) float DistanceAtTime(const cSPVector3& posA, const cSPVector3& velA, const cSPVector3& posB,
                                                   const cSPVector3& velB, float time)
{
    VectorValue a = posA + velA * time;
    VectorValue b = posB + velB * time;
    return sqrtf(LengthSquared(a - b));
}
bool SweepSphereVsMesh(cSweepResult* pResult, cNoun* pNoun, const cSPVector3& origin, const cSPVector3& center,
                       const cSPVector3& end, const cSPVector3& direction, float* pDistance, float scale,
                       const cSPTransform& transform, const void* pBounds, float boundingRadius,
                       const cSPVector3* pVertices, unsigned vertexCount, float radius, int flags,
                       cSweepResult* pHit); // 0x00af5400
bool SweepSphereVsSphere(cSweepResult* pResult, cNoun* pNoun, const cSPVector3& origin, const cSPVector3& center,
                         const cSPVector3& direction, float* pDistance, float scale, float radius, bool bDynamic,
                         cSweepResult* pHit); // 0x00af17f0
bool SweepSphereVsTerrain(const cSPVector3& origin, const cSPVector3& direction, float radius, float scale, int mask,
                          bool bRefine, cSweepResult* pResult, float* pDistance); // 0x00af7c60
bool SweepWater(const cSPVector3& origin, const cSPVector3& direction, float radius, float step, float maxSlope,
                float height, cSweepResult* pResult, float* pDistance, bool bNoWaterHit); // 0x00af3e50
bool SweepFlying(const cSPVector3& origin, const cSPVector3& direction, float radius, float step,
                 cSweepResult* pResult, float* pDistance); // 0x00af4870

extern const cSPVector3 kNoVelocity; // 0x0169a37c

// True when a sphere of radius `radius` that starts at `offset` from the center touches it within `sweep`.
__forceinline bool SweepTouches(const Vector3& offset, const Vector3& sweep, float radius, float sweepLengthSquared)
{
    float b = Dot(offset, sweep);
    float c = LengthSquared(offset) - radius * radius;
    float discriminant = b * b - c * sweepLengthSquared;
    if (c < 0.0f)
        return true;
    if (discriminant < 0.0f)
        return false;
    float root = sqrtf(discriminant);
    if (root - b < 0.0f)
        return false;
    return !(-b - root > sweepLengthSquared);
}

inline bool CanCollide(const cSpatial* object)
{
    return object->mbEnabled && object->mbIsTangible && !(object->mFlags & 0x190);
}

// @ 0x00cb1270
float __cdecl SweepTick(cSweepContext* context, const cSPVector3& origin, const cSPVector3& direction, float maxDistance,
                        cSweepResult* result)
{
    result->mHitCount = 0;
    cMover* mover = context->mpMover;
    if (maxDistance < kEpsilon)
        return maxDistance;

    cLocomotion* locomotion = &mover->mLocomotion;
    locomotion->GetVelocity();
    float radius = context->mRadius;
    cSPVector3 sweepEnd = origin + direction * maxDistance;
    float distance = maxDistance;
    cSPVector3 endPoint = sweepEnd;
    float distanceSquared = distance * distance;
    float speed = locomotion->GetSpeed();
    const cSPVector3 fullVelocity = direction * speed;
    cSPVector3 velocity = fullVelocity;
    cMovementFlags* movement = mover->mpMovement;
    unsigned movementFlags = movement->mFlags;

    static cModelHitList sHits;
    sHits.clear();
    cSPVector3 testPoint; // the end of the searched segment, later the point where a moving object will be met
    {
        cModelFilter filter;
        cModelWorld* world = GonzagoModelWorld();
        testPoint = static_cast<const Vector3&>(distance > 100.0f ? cSPVector3(direction * 100.0f + origin)
                                                                  : cSPVector3(endPoint));
        world->FindModelsNearSegment(origin, testPoint, sHits, filter, radius);
    }
    static int sHitCount;
    sHitCount = sHits.size();

    for (unsigned i = 0; i < (unsigned)sHitCount; ++i) {
        cModelInstance* model = sHits[i].mpModel;
        if (!model->HasOwner())
            continue;
        cModelOwner* modelOwner = model->mpOwner;
        if (!modelOwner)
            continue;
        cModelOwner* owner = sHits[i].mpModel->mpOwner;
        if (!owner)
            continue;
        cSpatial* object = owner->AsInterface(0x1186577);
        if (!object || !CanCollide(object))
            continue;

        float radiusScale = 1.0f;
        bool isStatic = !object->mbInView;
        bool useMesh = false;
        float objectRadius = 0.0f;
        const cSPVector3* position = &object->GetPosition();
        cSPVector3 objectVelocity = kNoVelocity;
        cNoun* noun = (cNoun*)object->AsInterface(0x17f243b);
        unsigned nounID = noun->GetNounID();

        switch (nounID) {
        case 0x18c431c:
        case 0x18c84a9:
        case 0x18c7c97:
        case 0x2a034cd:
        case 0x2c9cc91:
        case 0x2e72cae:
        case 0x74e0069:
        case 0x7b38ba7:
        case 0x52aa6122:
            continue;

        case 0x18c6de8: {
            cMover* other = CastToMover(noun);
            if (mover == other)
                continue;
            if (context->mStart != origin) {
                cMoveGoal* currentGoal = other->mLocomotion.GetGoal();
                if (currentGoal->mActive)
                    continue;
            }
            float ahead = Dot(*position - origin, direction);
            if (ahead <= 0.0f)
                continue;
            objectRadius = object->GetBoundingRadius();
            radiusScale = 0.9f;
            float touchRadius = objectRadius * radiusScale + radius;
            if (!SweepTouches(origin - *position, direction * distance, touchRadius, distanceSquared))
                continue;

            cLocomotion* otherLocomotion = &other->mLocomotion;
            cSPVector3 otherVelocity = otherLocomotion->GetVelocity();
            float time = TimeOfClosestApproach(origin, velocity, *position, otherVelocity);
            if (kEpsilon >= time || time > 10.0f)
                continue;
            if (DistanceAtTime(origin, velocity, *position, otherVelocity, time) > touchRadius)
                continue;
            cTraceCacheEntry* trace = GetTraceCache(other);
            if (trace->mpIgnored == mover)
                continue;

            bool isMoving = LengthSquared(otherVelocity) > kEpsilon;
            bool sameWay = false;
            if (isMoving)
                sameWay = DotProduct(normalized_safe(otherVelocity), direction) > 0.7f;
            bool willMeet = sameWay;
            if (!sameWay) {
                cMoveGoal* goal = otherLocomotion->GetGoal();
                bool isTravelling = goal->mActive && !otherLocomotion->IsNearGoal();
                if (isTravelling) {
                    const cSPVector3& target = goal->mTarget;
                    cSPVector3 heading = target - *position;
                    unsigned count = Min(goal->GetPointCount(), 3u);
                    for (unsigned k = 0; k < count; ++k)
                        heading += goal->mpPoints[k].mPosition - *position;
                    heading = normalized_safe(heading);
                    float alignment = Dot(heading, direction);
                    if (alignment > 0.7f) {
                        if (!isMoving) {
                            float otherSpeed = otherLocomotion->GetSpeed();
                            otherVelocity = heading * otherSpeed;
                        }
                        willMeet = true;
                    }
                }
            }
            if (willMeet) {
                float slowdowns[2] = {0.5f, 0.1f};
                bool found = false;
                for (int k = 0; k < 2; ++k) {
                    float slowdown = slowdowns[k];
                    cSPVector3 slowed = fullVelocity * slowdown;
                    float slowedTime = TimeOfClosestApproach(origin, slowed, *position, otherVelocity);
                    if (kEpsilon >= slowedTime || slowedTime > 10.0f) {
                        result->mpMovingNoun = noun;
                        result->mSlowdown = slowdown;
                        result->mHeadOn = !sameWay;
                        found = true;
                        break;
                    }
                    float slowedGap = DistanceAtTime(origin, slowed, *position, otherVelocity, slowedTime);
                    if (slowedGap > touchRadius) {
                        result->mpMovingNoun = noun;
                        result->mSlowdown = slowdown;
                        result->mHeadOn = !sameWay;
                        found = true;
                        break;
                    }
                }
                if (found)
                    continue;
            }
            testPoint = normalized_safe(otherVelocity) * time + *position;
            position = &testPoint;
            objectVelocity = otherVelocity;
            break;
        }

        case 0x18c88e4: {
            cDecorationNoun* decoration = (cDecorationNoun*)CastNoun(noun, 0x18c88e4);
            unsigned decorationType = decoration->mDecorationType;
            if (decorationType != 0x2ae5ba7 && decorationType != 0x5d97f762)
                continue;
            useMesh = true;
            break;
        }

        case 0x18c8f0c:
            useMesh = true;
            break;

        case 0x18ea1eb:
        case 0x18ea2cc:
        case 0x18eb106:
        case 0x1a56aba:
        case 0x70703b3:
            useMesh = true;
            break;

        case 0x18eb45e:
        case 0x18eb4b7: {
            cMover* creature = CastToCreature(noun);
            if (creature->mbIsDead && !creature->IsEdible())
                continue;
            if (movementFlags & 0x1000)
                continue;
            if (movementFlags & 0x4400) {
                int politicalID = creature->GetPoliticalID();
                int moverPoliticalID = mover->GetPoliticalID();
                if (moverPoliticalID != politicalID)
                    continue;
            }
            useMesh = true;
            break;
        }

        case 0x1e4daae:
            if (LengthSquared(endPoint - *position) < kEpsilon)
                continue;
            useMesh = true;
            break;

        case 0x2a8fb3f:
            if (isStatic) {
                float boundingRadius = object->GetBoundingRadius();
                if (boundingRadius <= 0.3f)
                    continue;
                radiusScale = 0.5f;
            }
            break;

        case 0x3a2511e:
            if (isStatic)
                continue;
            useMesh = true;
            break;

        case 0x55cf865:
            useMesh = true;
            break;

        case 0x629bafe: {
            cFoodNoun* food = (cFoodNoun*)CastNoun(noun, 0x629bafe);
            if (!food->mpFoodState->IsEmpty()) {
                cLocomotion* foodSpatial = &food->mSpatial;
                objectRadius = foodSpatial->GetBoundingRadius();
                const cSPVector3& foodPosition = food->mSpatial.GetPosition();
                if (LengthSquared(endPoint - foodPosition) < objectRadius * objectRadius)
                    continue;
            }
            break;
        }
        }

        result->mNounID = nounID;
        if (objectRadius == 0.0f)
            objectRadius = object->GetBoundingRadius();
        objectRadius *= radiusScale;
        float totalRadius = objectRadius + radius;
        bool hit;
        if (useMesh && !isStatic) {
            cSPTransform transform;
            object->LocalToWorldTransform(transform);
            void* modelWorld = object->GetModelWorld();
            cObstacleMesh* mesh = ObstacleManager()->GetMesh(object->GetModel(), modelWorld);
            if (!mesh)
                continue;
            if (mesh->mVertices.size() < 3)
                continue;
            hit = SweepSphereVsMesh(result, noun, origin, *position, sweepEnd, direction, &distance, 1.0f, transform,
                                    mesh->mBounds, objectRadius, mesh->mVertices.begin(), mesh->mVertices.size(), radius,
                                    0, result);
        } else {
            hit = SweepSphereVsSphere(result, noun, origin, *position, direction, &distance, 1.0f, totalRadius, isStatic,
                                      result);
        }
        if (!hit)
            continue;
        result->mVelocity = objectVelocity;
        if (distance < kEpsilon) {
            distance = 0.0f;
            break;
        }
        distanceSquared = distance * distance;
        sweepEnd = direction * distance + origin;
    }

    int movementMode = mover->mMovementMode;
    if (movementMode == 0) {
        if (distance > 0.25f)
            SweepSphereVsTerrain(origin, direction, radius, 1.0f, 1, true, result, &distance);
        if (mover->mLocomotion.mbCheckWater) {
            const float* extents = locomotion->GetLocalExtents();
            if (distance > 0.25f) {
                float height = extents[5] - extents[2];
                SweepWater(origin, direction, radius, 2.0f, 45.0f, height + 10.0f, result, &distance, false);
            }
        }
    } else if (mover->mMovementMode == 1) {
        SweepFlying(origin, direction, radius, 2.0f, result, &distance);
    }
    return distance;
}
