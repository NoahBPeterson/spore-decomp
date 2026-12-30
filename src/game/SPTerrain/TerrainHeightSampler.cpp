// src/game/SPTerrain/TerrainHeightSampler.cpp -- the terrain sphere's push-out test against the height map.
// Apart from SPTerrainMap.cpp because that file defines cTerrainMap<uint16_t>::GetFloat, which the original's object
// did not: with the body in sight the compiler reuses the stack slots of the cube-map coordinate.
#include "game/types.h"
#include <math.h>
#include "SP/cCubeMapCoord.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "SPTerrain/TerrainHeightSampler.h"

typedef rw::math::fpu::Vector3Template<float, 0> SampleVector;

namespace SP {
template <class T> class cTerrainMap {
public:
    float GetFloat(const cCubeMapCoord* uv);   // 0x00f8d620
};
}

static __forceinline void DirToCube(SP::cCubeMapCoord& r, const SampleVector& v)
{
    float x = v.x;
    float y = v.y;
    float z = v.z;
    float ax = fabsf(x);
    float ay = fabsf(y);
    float az = fabsf(z);
    if (az >= ax && az >= ay) {
        r.mU = (x / z + 1.0f) * 0.5f;
        r.mV = (y / az + 1.0f) * 0.5f;
        r.mFace = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.mU = (z / y + 1.0f) * 0.5f;
        r.mV = (x / ay + 1.0f) * 0.5f;
        r.mFace = (y >= 0.0f) ? 4 : 5;
    } else {
        r.mU = (y / x + 1.0f) * 0.5f;
        r.mV = (z / ax + 1.0f) * 0.5f;
        r.mFace = (x >= 0.0f) ? 2 : 3;
    }
}
static __forceinline SampleVector Rotated(const EA::Swarm::cTransform& t, const SampleVector& v)
{
    SampleVector r;
    r.x = (v.z * t.mRotation.zAxis.x + v.y * t.mRotation.yAxis.x) + v.x * t.mRotation.xAxis.x;
    r.y = (v.z * t.mRotation.zAxis.y + v.y * t.mRotation.yAxis.y) + v.x * t.mRotation.xAxis.y;
    r.z = (v.z * t.mRotation.zAxis.z + v.y * t.mRotation.yAxis.z) + v.x * t.mRotation.xAxis.z;
    return r;
}
static __forceinline SampleVector RotatedBack(const EA::Swarm::cTransform& t, const SampleVector& v)
{
    SampleVector r;
    r.x = v.z * t.mRotation.xAxis.z + v.y * t.mRotation.xAxis.y + v.x * t.mRotation.xAxis.x;
    r.y = v.z * t.mRotation.yAxis.z + v.y * t.mRotation.yAxis.y + v.x * t.mRotation.yAxis.x;
    r.z = v.z * t.mRotation.zAxis.z + v.y * t.mRotation.zAxis.y + v.x * t.mRotation.zAxis.x;
    return r;
}
static __forceinline SampleVector ScaledF(float f, const SampleVector& v) { SampleVector r; r.x = f * v.x; r.y = f * v.y; r.z = f * v.z; return r; }
static __forceinline float LengthOf(const SampleVector& v) { double sum = (double)v.z * v.z; sum += (double)v.y * v.y; sum += (double)v.x * v.x; return (float)sqrt(sum); }
static __forceinline void PreAdd(SampleVector& v, const SampleVector& a, const SampleVector& b) { v.x = a.x + b.x; v.y = a.y + b.y; v.z = a.z + b.z; }

// Pushes a ball at *pos out of the terrain, along the direction from the planet's centre; false if it is clear of it.
// @ 0x00f72e00
bool TerrainHeightSampler::PushOut(float extra, int, SampleVector* pos, SampleVector* outN, const Xform* xf, int)
{
    const EA::Swarm::cTransform& transform = *(const EA::Swarm::cTransform*)xf;
    cSPVector3 v(pos->x, pos->y, pos->z);
    if (transform.mFlags & EA::Swarm::cTransform::kHasRotation)
        *(SampleVector*)&v = Rotated(transform, v);
    PreAdd(v, transform.mTranslation, ScaledF(transform.mScale, v));
    const cSPVector3 dir(v.x, v.y, v.z + 1e-6f);   // never a zero length
    const float length = LengthOf(dir);

    SP::cCubeMapCoord uv;
    DirToCube(uv, dir);
    const float sample = heightMap->GetFloat(&uv);
    const float height = SseMax(scale * sample, minv);
    const float radius = xf->heightBias + base + height + extra;
    if (radius > length) {
        SampleVector normal = ScaledF(1.0f / length, dir);
        v = cSPVector3(normal.x * radius, normal.y * radius, normal.z * radius);
        if (transform.mScale != 1.0f || (transform.mFlags & 6)) {
            transform.BackTransformPoint(v);
            if (transform.mFlags & EA::Swarm::cTransform::kHasRotation)
                normal = RotatedBack(transform, normal);
        }
        *(SampleVector*)pos = v;
        *(SampleVector*)outN = normal;
        return true;
    }
    return false;
}
