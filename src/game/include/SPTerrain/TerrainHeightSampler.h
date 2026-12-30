// The height-map probe of the terrain sphere, shared by SPTerrainMap.cpp and TerrainHeightSampler.cpp.  Hand-written.
#ifndef GAME_SPTERRAIN_TERRAINHEIGHTSAMPLER_H
#define GAME_SPTERRAIN_TERRAINHEIGHTSAMPLER_H
#include "game/types.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/VectorTemplates.h"

namespace SP { template <class T> class cTerrainMap; }

struct Xform {
    typedef rw::math::fpu::Vector3Template<float, 0> Vector;
    uint32_t flags;                 // +0x00 (bit 1: rotated, bit 2: biased)
    Vector   t;                     // +0x04
    float    scale;                 // +0x10
    float    m[9];                  // +0x14
    float    heightBias;            // +0x38
    __forceinline void InverseTransformPoint(Vector* v) const { ((const EA::Swarm::cTransform*)this)->BackTransformPoint(*v); }
};

struct TerrainHeightSampler {
    typedef rw::math::fpu::Vector3Template<float, 0> Vector;
    typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
    void*                      mReserved[3]; // +0x00
    float                      base;         // +0x0c
    float                      scale;        // +0x10
    float                      minv;         // +0x14
    SP::cTerrainMap<uint16_t>* heightMap;    // +0x18
    SP::cTerrainMap<uint16_t>* normalMap;    // +0x1c

    bool PushOut(float radius, int, Vector* pos, Vector* outN, const Xform* xf, int);                       // 0x00f72e00
    bool SampleHeight(const Vector* dir, Vector* outPos, Vector* outN, Quaternion* outQ, const Xform* xf, int); // 0x00f73260
    bool SampleOffset(float extra, int, Vector* pos, Vector* outN, const Xform* xf, int);                   // 0x00f73760
    bool SampleNormal(const Vector* dir, Vector* outPos, Vector* outN, Quaternion* outQ, const Xform* xf, int); // 0x00f73c10
};

#endif  // GAME_SPTERRAIN_TERRAINHEIGHTSAMPLER_H
