// src/game/SPTerrain/SPTerrainMapSet.cpp -- migrated from slice(s) s00f927c0, s00f918d0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainMapSet.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainStateMgr.h"
#include "SP/cCubeMapCoord.h"
#include "cSPVector3.h"
#include <new>
#include <math.h>
#include "sse_helpers.h"
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// unnamed retail callees and globals (address in the comment)
extern "C" const uint8_t g_swizzle[16];                               // 0x01491464  nibble-expansion table
cSPVector3 gDefaultNormal;                                      // 0x016c9c08
extern "C" cSPVector3 gNormalBias;                                         // 0x015b0fa4

static __forceinline void AddRefMap(SP::cTerrainMapBase* p)
{
    ++p->mRefCount;
}

static __forceinline void ReleaseMap(SP::cTerrainMapBase* p)
{
    int m = p->mRefCount;
    p->mRefCount = m - 1;
    if (m - 1 == 0) {
        p->mRefCount = 1;
        delete p;
    }
}

struct HRCell { uint16_t mLo; uint16_t mHi; };

namespace SP {
template <class T> class cTerrainMap {  // defined in SPTerrain/SPTerrainMap.cpp
public:
    float GetFloat(const cCubeMapCoord* c);
};
}
struct cTerrainMapU16 : SP::cTerrainMapBase {
    unsigned short* mBegin;                                            // +0x10
    float GetFloat(const SP::cCubeMapCoord* c)
    {
        return reinterpret_cast<SP::cTerrainMap<unsigned short>*>(this)->GetFloat(c);
    }
    void  GetVector4(float*, const SP::cCubeMapCoord*);                // 0x00f89e50
};

inline cSPVector2::cSPVector2() {}

namespace SP {
class cHeightRanges {
 public:
    int     mCounts[6];                                                // +0x00
    HRCell* mpData;                                                    // +0x18

    cHeightRanges();                                                   // 0x00f92540
    ~cHeightRanges() { operator delete[](mpData); mpData = 0; }
    unsigned short* CellIndex(int, int, int, int);                            // 0x00f63da0
    void Merge(int level, int index, int x0, int y0, int x1, int y1);  // 0x00f925b0
    void Build(cTerrainMapU16*, int, int, int, int, int);              // 0x00f92e30
    void FlushRect(cTerrainMapU16*, int, const float*);                      // 0x00f92ff0
};
}  // namespace SP

// @ 0x00f92540
namespace SP {
cHeightRanges::cHeightRanges()
{
    mCounts[0] = 0x555;
    mpData = 0;
    int n = 0x1ffe;
    mpData = new ("Terrain/HeightRanges/cCell", 0, 0, 0, 0) HRCell[n];
    mCounts[1] = 1;
    mCounts[2] = 5;
    mCounts[3] = 0x15;
    mCounts[4] = 0x55;
    mCounts[5] = 0x155;
}

// Index of cell (x, y) within its level: the bits of x and y interleaved, x lowest.
static inline int SwizzledCell(uint8_t x, uint8_t y)
{
    return (((g_swizzle[x >> 4] | (g_swizzle[y >> 4] << 1)) << 7 | g_swizzle[y & 0xf]) << 1) | g_swizzle[x & 0xf];
}

// @ 0x00f925b0
// Recomputes the ranges of a rectangle of cells from the four finer cells below each, level by level towards the coarsest.
void cHeightRanges::Merge(int level, int index, int x0, int y0, int x1, int y1)
{
    x0 /= 2;
    y0 /= 2;
    x1 /= 2;
    y1 /= 2;
    while (x0 != x1 && y0 != y1) {
        HRCell* cells = mpData + (mCounts[level + 1] + mCounts[0] * index);
        const HRCell* finerCells = mpData + (mCounts[level + 2] + mCounts[0] * index);
        int changed = 0;
        for (int y = y0; y < y1; ++y) {
            for (int x = x0; x < x1; ++x) {
                const int cell = SwizzledCell(x, y);
                const HRCell* finer = finerCells + cell * 4;
                uint16_t lo = finer[0].mLo;
                uint16_t hi = finer[0].mHi;
                if (lo > finer[1].mLo) lo = finer[1].mLo;
                if (hi < finer[1].mHi) hi = finer[1].mHi;
                if (lo > finer[2].mLo) lo = finer[2].mLo;
                if (hi < finer[2].mHi) hi = finer[2].mHi;
                if (lo > finer[3].mLo) lo = finer[3].mLo;
                if (hi < finer[3].mHi) hi = finer[3].mHi;
                if (cells[cell].mLo != lo || cells[cell].mHi != hi) {
                    ++changed;
                    cells[cell].mLo = lo;
                    cells[cell].mHi = hi;
                }
            }
        }
        if (changed == 0 || level <= 0)
            break;
        --level;
        x0 /= 2;
        y0 /= 2;
        x1 /= 2;
        y1 /= 2;
    }
}

// The cube face that a direction points at, and the position on that face.
static __forceinline void DirectionToCubeMap(const cSPVector3& p, cCubeMapCoord* r)
{
    const float x = p.x;
    const float y = p.y;
    const float z = p.z;
    const float ax = fabsf(x);
    const float ay = fabsf(y);
    const float az = fabsf(z);
    if (az >= ax && az >= ay) {
        r->mU = (x / z + 1.0f) * 0.5f;
        r->mV = (y / az + 1.0f) * 0.5f;
        r->mFace = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r->mU = (z / y + 1.0f) * 0.5f;
        r->mV = (x / ay + 1.0f) * 0.5f;
        r->mFace = (y >= 0.0f) ? 4 : 5;
    } else {
        r->mU = (y / x + 1.0f) * 0.5f;
        r->mV = (z / ax + 1.0f) * 0.5f;
        r->mFace = (x >= 0.0f) ? 2 : 3;
    }
}

// @ 0x00f927c0
float cTerrainMapSet::GetHeightAt(const cSPVector3& p) const
{
    cTerrainMapU16* const map = static_cast<cTerrainMapU16*>(mMaps[0].mpObject);
    if (map != 0) {
        cCubeMapCoord uv;
        DirectionToCubeMap(p, &uv);
        return map->GetFloat(&uv) * mMaxHeight + mRadius;
    }
    return mRadius;
}

// @ 0x00f929c0
void cTerrainMapSet::GetHeightRange(int level, int face, int x, int y, float* outMin, float* outMax)
{
    if (mHeightRanges != 0) {
        int sh = level - 4;
        if (sh > 0) {
            x >>= sh;
            level -= sh;
            y >>= sh;
        }
        unsigned short* p = mHeightRanges->CellIndex(level, face, x, y);
        *outMin = static_cast<float>(static_cast<int>(p[0] - 0x8000)) * 3.0518509447574615e-05f;
        *outMax = static_cast<float>(static_cast<int>(p[1] - 0x8000)) * 3.0518509447574615e-05f;
    } else {
        *outMin = mHeightRange.x;
        *outMax = mHeightRange.y;
    }
}

// cSPVector2's two-value constructor, inline in the map set's.
struct HeightRangeInit_s00f92a50 {
    float x, y;
    HeightRangeInit_s00f92a50(float minHeight, float maxHeight) : x(minHeight), y(maxHeight) {}
};

// @ 0x00f92a50
cTerrainMapSet::cTerrainMapSet()
{
    for (int i = 0; i < 11; ++i)
        mMaps[i].mpObject = 0;
    mRadius = 500.0f;
    mMaxHeight = 100.0f;
    mWaterHeight = 0.0f;
    mWaterDelta = 0.0f;
    mBeachHeight = 0.025f;
    mMinCliffGradient = 0.0f;
    mMaxCliffGradient = 0.0f;
    ((HeightRangeInit_s00f92a50*)&mHeightRange)->HeightRangeInit_s00f92a50::HeightRangeInit_s00f92a50(-1.0f, 1.0f);
    void* p = operator new[](0x1c, "Terrain/TerrainMapSet/cHeightRanges", 0, 0, 0, 0);
    mHeightRanges = p ? new (p) cHeightRanges : 0;
}

// @ 0x00f92b10
cTerrainMapSet::~cTerrainMapSet()
{
    cHeightRanges* hr = mHeightRanges;
    if (hr != 0) {
        operator delete[](hr->mpData);
        hr->mpData = 0;
        operator delete[](hr);
    }
    mHeightRanges = 0;

    cTerrainMapRef* p = mMaps + 11;
    int n = 10;
    do {
        cTerrainMapBase* q = (--p)->mpObject;
        if (q != 0)
            ReleaseMap(q);
    } while (--n >= 0);
}

// @ 0x00f92b90
void cTerrainMapSet::Shutdown()
{
    for (int i = 0; i < 11; ++i) {
        cTerrainMapBase* p = mMaps[i].mpObject;
        if (p != 0) {
            mMaps[i].mpObject = 0;
            ReleaseMap(p);
        }
    }
}

// @ 0x00f92be0
void cTerrainMapSet::RegisterMap(tMapType idx, cTerrainMapBase* p)
{
    cTerrainMapBase* old = mMaps[idx].mpObject;
    if (p != old) {
        if (p != 0)
            AddRefMap(p);
        mMaps[idx].mpObject = p;
        if (old != 0)
            ReleaseMap(old);
    }
}

// @ 0x00f92c20
cSPVector3 cTerrainMapSet::GetNormalAt(const cSPVector3& in) const
{
    cTerrainMapU16* map = static_cast<cTerrainMapU16*>(mMaps[1].mpObject);
    if (map != 0) {
        float x = in.x;
        float y = in.y;
        float z = in.z;

        cCubeMapCoord uv;
        float ax = fabsf(x);
        float ay = fabsf(y);
        float az = fabsf(z);
        if (ax <= az && ay <= az) {
            uv.mU = (x / z + 1.0f) * 0.5f;
            uv.mV = (y / az + 1.0f) * 0.5f;
            if (z >= 0.0f) {
                uv.mFace = 0;
            } else {
                uv.mFace = 1;
            }
        } else if (ax <= ay) {
            uv.mU = (z / y + 1.0f) * 0.5f;
            uv.mV = (x / ay + 1.0f) * 0.5f;
            if (y >= 0.0f) {
                uv.mFace = 4;
            } else {
                uv.mFace = 5;
            }
        } else {
            uv.mU = (y / x + 1.0f) * 0.5f;
            uv.mV = (z / ax + 1.0f) * 0.5f;
            if (x >= 0.0f) {
                uv.mFace = 2;
            } else {
                uv.mFace = 3;
            }
        }

        float r[4];
        map->GetVector4(r, &uv);
        cSPVector3 v(r[0] * 2.0f, r[1] * 2.0f, r[2] * 2.0f);
        return cSPVector3(v.x - gNormalBias.x, v.y - gNormalBias.y, v.z - gNormalBias.z);
    }
    return cSPVector3(gDefaultNormal.x, gDefaultNormal.y, gDefaultNormal.z);
}

// @ 0x00f92e30
// Collects the ranges of a rectangle of the finest cells from the height map (16 cells along each side of a face),
// then updates the coarser levels.
void cHeightRanges::Build(cTerrainMapU16* map, int index, int x0, int y0, int x1, int y1)
{
    const int faceSize = map->mFaceSize;
    const int cellSize = faceSize / 16;
    const uint16_t* heights = map->mBegin + faceSize * faceSize * index;
    HRCell* cells = mpData + (mCounts[0] * index + mCounts[5]);
    for (int y = y0; y < y1; ++y) {
        const uint16_t* cellRow = heights + y * cellSize * faceSize;
        for (int x = x0; x < x1; ++x) {
            HRCell& cell = cells[SwizzledCell(x, y)];
            const uint16_t* corner = cellRow + x * cellSize;
            cell.mLo = corner[0];
            cell.mHi = corner[0];
            for (int j = 0; j < cellSize; ++j) {
                const uint16_t* samples = corner + j * faceSize;
                for (int i = 0; i < cellSize; ++i) {
                    const uint16_t height = samples[i];
                    if (cell.mLo > height)
                        cell.mLo = height;
                    else if (cell.mHi < height)
                        cell.mHi = height;
                }
            }
        }
    }
    Merge(3, index, x0, y0, x1, y1);
}

struct Point_00f92ff0
{
    float x;
    float y;
    Point_00f92ff0(float ax, float ay) : x(ax), y(ay) {}
};
// @ 0x00f92ff0
void cHeightRanges::FlushRect(cTerrainMapU16* map, int faceIdx, const float* v)
{
    const Point_00f92ff0 lo(SseClamp01(v[0]), SseClamp01(v[1]));
    const Point_00f92ff0 hi(SseClamp01(v[2]), SseClamp01(v[3]));
    const int i1 = SseFloorToInt(lo.x * 16.0f);
    const int i2 = SseFloorToInt(lo.y * 16.0f);
    const int i3 = SseCeilToInt(hi.x * 16.0f);
    const int i4 = SseCeilToInt(hi.y * 16.0f);
    Build(map, faceIdx, i1, i2, i3, i4);
}
}  // namespace SP
