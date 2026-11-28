// src/game/SPTerrain/SPTerrainEffectMap.cpp -- split out of _at_00f60000.cpp. File name from evidence: dev build: cTerrainEffectMapNormal is in SPTerrain/SPTerrainEffectMap.obj (4 of 4 methods).
// src/game/SPTerrain/_at_00f60000.cpp -- migrated from slice(s) s00f6df40, s00f6c940, s00f66f80, s00f66050, s00f63a50 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00f60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainDistributeInfo.h"

// unnamed retail callees and globals (address in the comment)
extern const uint8_t g_swizzle[16];                    // 0x01491464
#include <math.h>
#include "EA/Swarm/cEffectParams.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainSphere.h"
#include "EA/Swarm/cTransform.h"
#include <new>
#include <float.h>

// ---- items of slice s00f63a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint8_t g_swizzle[16];                    // 0x01491464
// ---- items of slice s00f63a50 end

// ---- items of slice s00f66050 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00f66050 end

// ---- items of slice s00f66f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00f66f80 end

// ---- items of slice s00f6c940 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float& operator[](int i) { return (&x)[i]; }
};
static inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
static inline Vector3 operator-(const Vector3& a) { return Vector3(-a.x, -a.y, -a.z); }
// ---- items of slice s00f6c940 end

// ---- items of slice s00f6df40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(memcpy, memset)
#pragma intrinsic(fabs)
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" void* __cdecl memset(void*, int, size_t);
// ---- items of slice s00f6df40 end

// ---- items of slice s00f6edc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTerrainMapShort {                             // 8-bit/16-bit height map
    char  mPad00[0x0c];
    int   m0c;                                        // +0x0c
    float GetFloat(const void* uv);                   // 0x00f8d620
};

struct cCubeImage {                                   // cube-map normal source
    char  mPad00[0x0c];
    int   m0c;                                        // +0x0c
    float SampleBilinear(const void* uv);             // 0x00f8de70
};

// the map set a cTerrainEffectMapNormal points at (*(this+0xc))
struct cTerrainEffectMapSet {
    char              mPad00[0x08];
    cTerrainMapShort* mp08;     // +0x08
    char              mPad0c[4];
    cCubeImage*       mp10;     // +0x10
};

// the map itself
struct cTerrainEffectMapNormal {
    char                  mPad00[0x0c];
    cTerrainEffectMapSet* mp0c;    // +0x0c  the loaded map set

    int   GetCountShort();                            // 0x00f6efa0
    int   GetCountSum();                              // 0x00f6f190
};
// ---- items of slice s00f6edc0 end

// @ 0x00f6efa0
int cTerrainEffectMapNormal::GetCountShort()
{
    cTerrainMapShort* map = mp0c->mp08;
    if (map)
        return map->m0c;
    return 0;
}

// @ 0x00f6f190
int cTerrainEffectMapNormal::GetCountSum()
{
    cTerrainMapShort* a = mp0c->mp08;
    cCubeImage*       b = mp0c->mp10;
    if (b != 0 && a != 0)
        return b->m0c + a->m0c;
    return 0;
}
