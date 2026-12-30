// Slice s00b444c0 -- planet correction for a cLocomotiveObject (0x00b444c0, 3236 bytes).
// Moves and turns a locomotive object onto the planet according to its ePlanetCorrection mode (retail +0x1f0),
// then refreshes its water state. In the space game, or on a planet without water, the position is used as it is.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// normalized_safe has a body here because retail compiles it from a header: cl then knows that the vectors passed
// to it do not escape.
#include "game/types.h"
#include <math.h>

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// The vector classes with the constructors retail inlines (the base class of cSPVector3.h has none).
struct RwVector3 {
    float x, y, z;
    RwVector3() {}
    RwVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    RwVector3(const RwVector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector3 : public RwVector3 {
    Vector3() {}
    Vector3(float px, float py, float pz) : RwVector3(px, py, pz) {}
    Vector3(const RwVector3& v) : RwVector3(v) {}
    Vector3(const Vector3& v) : RwVector3(v) {}
    Vector3& operator=(const RwVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Matrix3 {
    Vector3 xAxis, yAxis, zAxis;
    Matrix3() {}
    Matrix3(const Matrix3& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis) {}
};

struct cSPTransform {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3 mTranslation;
    float mScale;
    Matrix3 mRotation;

    cSPTransform();                                        // 0x00409930
    void BackTransformPoint(Vector3& p) const;             // 0x004ff6d0
};

struct Quaternion {
    float x, y, z, w;
    Quaternion() {}
    Quaternion(const Quaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};

struct BoundingBox {
    Vector3 mMin;
    Vector3 mMax;
};

__forceinline float DotProduct(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline RwVector3 operator-(const Vector3& a, const Vector3& b)
{
    RwVector3 r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}
__forceinline RwVector3 operator+(const Vector3& a, Vector3 b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
__forceinline RwVector3 operator*(const Vector3& v, float s) { return RwVector3(v.x * s, v.y * s, v.z * s); }
__forceinline RwVector3 operator-(const Vector3& v) { return RwVector3(-v.x, -v.y, -v.z); }
__forceinline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

Vector3 Normalize(const Vector3& v);                 // 0x00436ce0
inline __declspec(noinline) Vector3 normalized_safe(const Vector3& v)   // 0x00449c20
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Vector3(v.x / length, v.y / length, v.z / length);
}
float LengthSquared(const Vector3& v);                  // 0x004885d0
float Dot(const Vector3& a, const Vector3& b);       // 0x00455cc0
Matrix3 MatrixFromAxes(const Vector3& forward, const Vector3& up, const Vector3& right);   // 0x00afa0c0
Quaternion QuaternionFromMatrix(const Matrix3& m);      // 0x0046d660
bool IsBoxUnderwater(const Vector3& p, float waterHeight, const BoundingBox& box);                  // 0x00743fb0

extern bool gWalkOnWaterSurface;      // 0x0167eb74 (the water surface counts as ground, nothing is under water)
extern Vector3 gWaterProbeOrigin;  // 0x0167eb8c (the probe point in world space)

namespace SP {

class cPlanetModel {
public:
    bool HasWater();                                                                        // 0x00b7ec40
    float GetWaterHeight();                                                                 // 0x00b7e390
    float GetRadiusAt(const Vector3& pos);                                               // 0x00b7ef70
    Vector3 ProjectToWaterSurface(const Vector3& pos);                                // 0x00b81630
    Vector3 DirectionToSurfacePosition(const Vector3& pos);                           // 0x00b815a0
    Quaternion GetUprightOrientation(const Vector3& pos, const Quaternion& q);           // 0x00b7f1f0
    Quaternion GetPitchedOrientation(const Vector3& pos, const Quaternion& q, float k);  // 0x00b7f2b0
};
cPlanetModel* PlanetModel();                               // 0x00b3d350

class cSPLivingUniverse {
public:
    static void* GetUniverseContext();                     // 0x01021080
};

class cSpatialObject {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& GetPosition();               // 0x2c
    virtual const Quaternion& GetOrientation();            // 0x30
    virtual float GetScale();                              // 0x34
    virtual void SetPosition(const Vector3& p);         // 0x38
    virtual void SetOrientation(const Quaternion& q);      // 0x3c
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual Vector3 GetDirection();                     // 0x5c
    virtual void v60(); virtual void v64();
    virtual const BoundingBox& GetLocalExtents();          // 0x68
    virtual void v6c(); virtual void v70();
    virtual float GetFootprintRadius();                    // 0x74

    void LocalToWorldTransform(cSPTransform& out);         // 0x00c897e0

    uint32_t pad04[0x13];
    uint32_t mFlags;          // +0x50
    uint32_t pad54[8];
    bool mbTransformDirty;    // +0x74
    bool mbEnabled;
    bool mbInView;
    bool mbSupported;         // +0x77
};

class cLocomotiveObject : public cSpatialObject {
public:
    const Vector3& GetVelocity();                       // 0x00d20610

    uint32_t pad78[0x5e];
    int mPlanetCorrection;    // +0x1f0 (ePlanetCorrection)
    uint32_t pad1f4[0x1d];
    bool mbSelfPowered;       // +0x268
};

enum ePlanetCorrection {
    kSnapToGroundUpright = 0,
    kSnapToGroundPitched = 1,
    kWarpFlightPath = 2,
    kGroundCollisionCorrection = 3,
    kNoCorrection = 4,
    kNoCorrectionOrGravity = 5,
    kSnapToWater = 6,
    kSnapToGroundTranslateOnly = 7,
    kSnapToGroundMultiSample = 8,
};

void UpdateWaterState(cLocomotiveObject* obj, bool bUnderwater, const Vector3& pos, const Quaternion& q);   // 0x00b421b0

inline void NoteTransform(const Vector3&, const Quaternion&) {}

}  // namespace SP

using namespace SP;

// @ 0x00b444c0
void ApplyPlanetCorrection(const Vector3& pos, cLocomotiveObject* obj)
{
    bool bUnderwater;
    cPlanetModel* planet = PlanetModel();
    float waterHeight;
    int mode;
    if (cSPLivingUniverse::GetUniverseContext() == 0 && planet != 0 && planet->HasWater())
    {
        waterHeight = planet->GetWaterHeight();
        mode = obj->mPlanetCorrection;
    }
    else
    {
        waterHeight = 0.0f;
        mode = kNoCorrection;
    }
    _ReadWriteBarrier();   // keeps the test of mode where the two branches meet

    switch (mode)
    {
    case kSnapToGroundUpright:
        if (gWalkOnWaterSurface)
        {
            obj->SetPosition(planet->ProjectToWaterSurface(pos));
        }
        else
        {
            float radius = planet->GetRadiusAt(pos);
            const BoundingBox& ext = obj->GetLocalExtents();
            const float& depth = (ext.mMax.z - ext.mMin.z) * 0.55f;
            float height = Max(radius, waterHeight - depth);
            obj->SetPosition(normalized_safe(pos) * height);
        }
        obj->SetOrientation(planet->GetUprightOrientation(obj->GetPosition(), obj->GetOrientation()));
        bUnderwater = !gWalkOnWaterSurface && LengthSquared(obj->GetPosition()) <= waterHeight * waterHeight;
        UpdateWaterState(obj, bUnderwater, obj->GetPosition(), obj->GetOrientation());
        break;

    case kSnapToGroundPitched:
        if (gWalkOnWaterSurface)
        {
            obj->SetPosition(planet->ProjectToWaterSurface(pos));
        }
        else
        {
            float radius = planet->GetRadiusAt(pos);
            const BoundingBox& ext = obj->GetLocalExtents();
            const float& depth = (ext.mMax.z - ext.mMin.z) * 0.55f;
            float height = Max(radius, waterHeight - depth);
            obj->SetPosition(normalized_safe(pos) * height);
        }
        obj->SetOrientation(planet->GetPitchedOrientation(obj->GetPosition(), obj->GetOrientation(), 5.0f));
        bUnderwater = !gWalkOnWaterSurface && LengthSquared(obj->GetPosition()) <= waterHeight * waterHeight;
        UpdateWaterState(obj, bUnderwater, obj->GetPosition(), obj->GetOrientation());
        break;

    case kWarpFlightPath:
    {
        // go along the arc: the point above pos at the height the object has now
        Vector3 current = obj->GetPosition();
        Vector3 dir = Normalize(pos);
        float cosine = DotProduct(dir, Normalize(current));
        float height = sqrtf(current.y * current.y + current.z * current.z + current.x * current.x);
        float pathHeight = height / cosine;
        float excess = pathHeight - height;
        obj->SetPosition(pos - dir * excess);
        bUnderwater = !gWalkOnWaterSurface && LengthSquared(obj->GetPosition()) <= waterHeight * waterHeight;
        UpdateWaterState(obj, bUnderwater, obj->GetPosition(), obj->GetOrientation());
        break;
    }

    case kGroundCollisionCorrection:
    {
        float distSq = pos.x * pos.x + pos.y * pos.y + pos.z * pos.z;
        float radius = planet->GetRadiusAt(pos);
        if (radius * radius > distSq || (gWalkOnWaterSurface && waterHeight * waterHeight > distSq))
        {
            const Vector3& velocity = obj->GetVelocity();
            if (Dot(pos, Normalize(velocity)) < 0.0f)
            {
                // moving into the ground: put it on the surface
                obj->SetPosition(gWalkOnWaterSurface ? normalized_safe(pos) * waterHeight : normalized_safe(pos) * radius);
                obj->SetOrientation(planet->GetUprightOrientation(obj->GetPosition(), obj->GetOrientation()));
                bUnderwater = !gWalkOnWaterSurface && LengthSquared(obj->GetPosition()) <= waterHeight * waterHeight;
                UpdateWaterState(obj, bUnderwater, obj->GetPosition(), obj->GetOrientation());
                obj->mbSupported = true;
                return;
            }
        }
        if (!gWalkOnWaterSurface)
        {
            if (obj->mbSelfPowered)
            {
                const BoundingBox& ext = obj->GetLocalExtents();
                const float& depth = (ext.mMax.z - ext.mMin.z) * 0.55f;
                float height = Max(radius, waterHeight - depth);
                if (distSq > height * height)
                    obj->SetPosition(pos);
                else
                    obj->SetPosition(normalized_safe(pos) * height);
            }
            else
            {
                obj->SetPosition(pos);
            }
            const BoundingBox& ext = obj->GetLocalExtents();
            cSPTransform transform;
            obj->LocalToWorldTransform(transform);
            Vector3 probe = gWaterProbeOrigin;
            transform.BackTransformPoint(probe);
            bUnderwater = IsBoxUnderwater(probe, waterHeight, ext);
            UpdateWaterState(obj, bUnderwater, obj->GetPosition(), obj->GetOrientation());
            return;
        }
        obj->SetPosition(pos);
        NoteTransform(obj->GetPosition(), obj->GetOrientation());
        obj->mFlags &= ~0x1000;
        return;
    }

    case kNoCorrectionOrGravity:
        obj->SetPosition(pos);
        return;

    case kNoCorrection:
        obj->SetPosition(pos);
        bUnderwater = !gWalkOnWaterSurface && LengthSquared(obj->GetPosition()) <= waterHeight * waterHeight;
        UpdateWaterState(obj, bUnderwater, obj->GetPosition(), obj->GetOrientation());
        break;

    case kSnapToWater:
        obj->SetPosition(planet->ProjectToWaterSurface(pos));
        obj->SetOrientation(planet->GetUprightOrientation(obj->GetPosition(), obj->GetOrientation()));
        UpdateWaterState(obj, !gWalkOnWaterSurface, obj->GetPosition(), obj->GetOrientation());
        return;

    case kSnapToGroundTranslateOnly:
        obj->SetPosition(gWalkOnWaterSurface ? planet->ProjectToWaterSurface(pos)
                                             : planet->DirectionToSurfacePosition(pos));
        bUnderwater = !gWalkOnWaterSurface && LengthSquared(obj->GetPosition()) <= waterHeight * waterHeight;
        UpdateWaterState(obj, bUnderwater, obj->GetPosition(), obj->GetOrientation());
        return;

    case kSnapToGroundMultiSample:
    {
        // fit a plane through three points of the footprint
        float radius = obj->GetFootprintRadius();
        Vector3 dir = obj->GetDirection();
        Vector3 up = normalized_safe(pos);
        Vector3 side = Cross(dir, up);
        Vector3 step = dir * radius;
        Vector3 front = pos + step;
        Vector3 left = pos + normalized_safe(side - dir) * radius;
        Vector3 right = pos + normalized_safe(-side - dir) * radius;
        up = -Cross(normalized_safe(front - left), normalized_safe(front - right));
        side = Cross(dir, up);
        const Matrix3& rotation = MatrixFromAxes(dir, up, side);
        obj->SetOrientation(QuaternionFromMatrix(rotation));
        obj->SetPosition(planet->DirectionToSurfacePosition(pos));
        return;
    }

    default:
        return;
    }
}
