// Slice s00f2d7e0 -- SPGonzago, adventure scenarios: reading a scenario marker, with the fix-ups for older files.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include <math.h>
#include <new>
#include "../../../src/game/include/cSPVector3.h"
#include "../../../src/game/include/SP/cDataSerializerGeneric.h"
#include "../../../src/game/include/SP/cIObjectDatabaseIStream.h"
#include "../../../src/game/include/SP/cVarListSerializer.h"
#include "../../../src/game/include/EA/Allocator/GlobalOperators.h"

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Quat { float x, y, z, w; };
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline float LengthSquared(Vec3 v) { float s = v.x * v.x; s += v.z * v.z; s += v.y * v.y; return s; }
inline float LengthSquaredYZX(const Vec3& v) { float s = v.y * v.y; s += v.z * v.z; s += v.x * v.x; return s; }

inline void Assign(Vec3& d, const Vec3& v) { d.x = v.x; d.y = v.y; d.z = v.z; }
inline void NormalizeInPlace(Vec3& v)
{
    const float s = 1.0f / (float)sqrt(LengthSquaredYZX(v) + 1e-8f);
    v.x *= s;
    v.y *= s;
    v.z *= s;
}
inline void Add(Vec3& a, const Vec3& b)
{
    const float x = a.x + b.x, y = a.y + b.y, z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
}
extern "C" void* __cdecl memmove(void* dest, const void* source, size_t count);   // 0x011e0744
namespace port_0059aed0 { Vec3 Rotate(const Vec3& v, const Quat& q); }   // 0x0059aed0
extern const Vec3 kForward;                                               // 0x016c8460
extern "C" SP::cDataSerializerGeneric gNodeAttributes[];                  // 0x015aefd0

template <class T> struct ScenarioVector {     // eastl::vector
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    int mAllocator[2];
    ScenarioVector() {}
    void Reset() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~ScenarioVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    bool empty() const { const bool result = mpBegin == mpEnd; return result; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);
    void resize(unsigned int count, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void erase(T* first, T* last)
    {
        memmove(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};

struct ScenarioTarget {                        // 0x34 bytes: where a marker reaches, and the path that leads there
    float                mRadius;              // +0x00
    Vec3                 mStart;               // +0x04
    Vec3                 mOffset;              // +0x10
    ScenarioVector<Vec3> mPath;                // +0x1c
    int                  mField30;             // +0x30
    ScenarioTarget() { mOffset.x = 0.0f; mOffset.y = 0.0f; mOffset.z = 0.0f; }
    void Init(float radius) { mPath.Reset(); mField30 = 0; mRadius = radius; }
};

struct ScenarioMarker {
    int                            mType;      // +0x000
    Vec3                           mPosition;  // +0x004
    Quat                           mOrientation;   // +0x010
    int                            mField20[2];
    ScenarioVector<ScenarioTarget> mTargets;   // +0x028
    char                           pad_03c[0x1e8 - 0x3c];
    Vec3                           mFarthest;  // +0x1e8
    char                           pad_1f4[0x20c - 0x1f4];
    ScenarioVector<float>          mRadii;     // +0x20c  how files before targets stored their distances
    bool Read(SP::cIObjectDatabaseIStream& stream);
};

// @ 0x00f2d7e0
bool ScenarioMarker::Read(SP::cIObjectDatabaseIStream& stream)
{
    SP::cVarListSerializer serializer(this, gNodeAttributes, 0x1a80d26);
    const bool result = serializer.Serialize(stream);

    if (!mRadii.empty()) {
        // Old files store plain distances: turn them into targets in the direction the marker faces.
        const float* const radii = mRadii.mpBegin;
        ScenarioTarget target;
        target.Init(radii[0]);
        Vec3 direction;
        Assign(direction, port_0059aed0::Rotate(kForward, mOrientation));
        NormalizeInPlace(direction);
        Assign(target.mStart, mPosition + direction * radii[0]);
        mTargets.resize(mRadii.mpEnd - radii, target);
        mRadii.erase(mRadii.mpBegin, mRadii.mpEnd);
    }

    for (int i = 0; i < mTargets.size(); ++i) {
        if (!mTargets[i].mPath.empty())
            continue;                          // files from before paths have only the start point
        mTargets[i].mPath.push_back(mTargets[i].mStart);
    }

    if (stream.GetGameSerializationVersion() <= 10) {
        for (int i = 0; i < mTargets.size(); ++i)
            Add(mTargets[i].mOffset, mPosition);
    }

    if (stream.GetGameSerializationVersion() <= 11) {
        if (mTargets.empty())
            mFarthest = mPosition;
        else
            mFarthest = mTargets[0].mOffset;
        for (int i = 1; i < mTargets.size(); ++i) {
            if (LengthSquared(mFarthest - mPosition) < LengthSquared(mTargets[i].mOffset - mPosition))
                mFarthest = mTargets[i].mOffset;
        }
    }
    return result;
}
