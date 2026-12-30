// SP::sUpdateTileBackground (dev PDB name and parameters; SPGonzago/SPCellGame.obj).  Walks the level grid pool and,
// for the background grids of one tiling level, drives their tiling effect: alpha 0 stops and drops the effect,
// anything else creates it on first use (centred on and sized to the grid block's extents) and sets its alpha.

#include <float.h>
#include "cSPVector3.h"
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cBlockCoord.h"
#include "SP/cLevelGrid.h"
#include "SP/cObjectPool.h"
#include "SPEngine/RefPtr.h"
#include "EA/UTFWin/CustomWinProc.h"

namespace rw { namespace math { namespace fpu {

inline Vector3Template<float, 0> operator-(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}

inline Vector3Template<float, 0> operator*(const Vector3Template<float, 0>& v, const float& s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}

inline Vector3Template<float, 0> operator+(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    Vector3Template<float, 0> r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

inline Vector3Template<float, 0>& operator/=(Vector3Template<float, 0>& v, const float& s)
{
    float inv = 1.0f / s;
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    return v;
}

} } }

extern rw::math::fpu::Vector3Template<float, 0> gCellWorldCenter;   // 0x016b3c28
extern char gCellIdentityRotation[36];                             // 0x016b3dac

// cSPTransform's layout with the constructor as this function inlines it.
struct InlineTransform_s00e5e2c0 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;

    InlineTransform_s00e5e2c0() : mFlags(0), mModificationCount(0), mTranslation(gCellWorldCenter), mScale(1.0f)
    {
        mRotation.Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)gCellIdentityRotation);
    }

    void SetTranslation(const cSPVector3& t)
    {
        mTranslation = t;
        mFlags |= cSPTransform::kHasTranslation;
        mModificationCount++;
    }
    void SetScale(float s)
    {
        mScale = s;
        mModificationCount++;
    }
};

// Retail offsets of the cell game singletons.
// The grid square pool.  The head lookup (0x00e31100) was merged by the linker with CustomWinProc::GetPriority.
struct GridPool_s00e5e2c0 : cObjectPool {
    int Begin() { return ((const EA::UTFWin::CustomWinProc*)this)->EA::UTFWin::CustomWinProc::GetPriority(); }
    SP::cLevelGrid* NextGrid(int& it) { return (SP::cLevelGrid*)Next(&it); }
};

struct FoodView_s00e5e2c0 {
    char pad_00[0x1c];
    int mFoodProgression;   // +0x1c
};

struct GridView_s00e5e2c0 {
    char pad_0000[0x38];
    GridPool_s00e5e2c0 mGridSquares;   // +0x38 (SP::cLevelGrid)
    char pad_0054[0x40fc - 0x54];
    int mForegroundTree;                     // +0x40fc
    int mBackgroundTree;                     // +0x4100
    char pad_4104[0x4114 - 0x4104];
    int mForegroundWorld;                    // +0x4114  resource handle
    int mBackgroundWorld;                    // +0x4118  resource handle
    char pad_411c[0x514c - 0x411c];
    float mZoomLevel;                        // +0x514c
    char pad_5150[0x5190 - 0x5150];
    FoodView_s00e5e2c0* mpSaveGame;      // +0x5190

    int Tree(int layer) const { return layer == 1 ? mBackgroundTree : mForegroundTree; }
    int World(int layer) const { return layer == 1 ? mBackgroundWorld : mForegroundWorld; }
};

struct EffectsView_s00e5e2c0 {
    char pad_00000[0x161bc];
    void* mpEffectsWorld;   // +0x161bc
};

extern char* gCellGame;    // 0x016b3c04  SP::cCellGame*
extern char* gspCellGfx;   // 0x016b3c08  SP::cCellGfx*
extern float kLevelSize[];       // 0x01483bd0, block size per level
extern const float kBoxScale;    // 0x013f6a20

extern int g_1483c34[];          // 0x01483c34 level thresholds (stride 7 dwords)
extern int g_1483c14[];          // 0x01483c14 level values (stride 7 dwords)
extern int g_1483e60;            // 0x01483e60 level for food progression 1000
extern const float kOne_1485720, kHalf_1471064, kQuarter_13eb8a0, kEighth_1486d94, kSixteenth_13f115c,
                   k32nd_140e964;

extern "C" void* FUN_00e4cc40(int id, void* out);   // 0x00e4cc40  the record of a resource handle
void __fastcall FUN_00e82130(int* ref);            // 0x00e82130  release

// Places the markers of a list in a box (dev: SP::sGenPopulate). noalias (a codegen lever, it does spawn cells):
// the caller's box must not count as escaping. Presumably the original compiler saw that from the callee's body.
struct cExtents_s00e5fb50;
__declspec(noalias) void FUN_00e7c500(float count, int layer, int level, int tree, const cExtents_s00e5fb50* bounds,
                                      int markers, int a7);   // 0x00e7c500

// The marker lists of a world: which one goes on which level, on start tiles or on the others.
struct cWorldEntry {
    int mMarkers;       // +0x00  key of the marker list
    bool mStartTile;    // +0x04
    int mLevel;         // +0x08  -1 for any level
};
struct cWorldList {
    int mCount;
    const cWorldEntry* mpEntries;
};
struct cWorldRef : EngineRefPtr {
    __forceinline ~cWorldRef() { FUN_00e82130((int*)this); }
};

namespace SP {

struct IEffectsT_s00628450;
void CreateEffectSafe(IEffectsT_s00628450* world, unsigned int effectId, int instance, int out);   // 0x00628450

// The bodies of 0x00e4ee60 and 0x00e51ff0 are here because they are defined earlier in the original translation unit,
// so the caller below is compiled knowing they leave every xmm register alone.
static __declspec(noinline) int __fastcall sGetSourceLevel(int, int foodProgression)
{
    if (foodProgression == 1000) return g_1483e60;
    int i = 0;
    if (foodProgression >= 0) {
        int* p = g_1483c34;
        do { p += 7; ++i; } while (foodProgression >= *p);
    }
    return g_1483c14[i * 7];
}

float sGetBoxSizeMultiplier2(int level, int layer)
{
    int d = level - sGetSourceLevel(0, reinterpret_cast<GridView_s00e5e2c0*>(gCellGame)->mpSaveGame->mFoodProgression);
    if (d <= -2) return kOne_1485720;
    if (d >= 5) return k32nd_140e964;
    switch (d) {
    case -1: return kOne_1485720;
    case 0:  return kHalf_1471064;
    case 1:  return kQuarter_13eb8a0;
    case 2:  return kEighth_1486d94;
    case 3:  return kSixteenth_13f115c;
    case 4:  return k32nd_140e964;
    default: return kHalf_1471064;
    }
}

inline float sGetBoxSizeMultiplier(int level, int layer)
{
    return sGetBoxSizeMultiplier2(level, layer) * kBoxScale;
}

// World-space extents of one grid block (dev: SP::sBlockCoordGetExtents; static, so cl inlines it here).
static void sBlockCoordGetExtents(const cBlockCoord& coord, cSPBoundingBox& box, bool debugdraw)
{
    using namespace rw::math::fpu;
    const float border = debugdraw ? 1.0f : 0.0f;
    const float size = kLevelSize[coord.level];
    const float inset = (float)coord.level * border;
    box.mMin.x = (float)coord.i * size + inset;
    box.mMin.y = (float)coord.j * size + inset;
    box.mMin.z = 0.0f;
    box.mMax.x = (float)(coord.i + 1) * size - inset;
    box.mMax.y = (float)(coord.j + 1) * size - inset;
    box.mMax.z = 0.0f;
    float boxSizeFactor = sGetBoxSizeMultiplier(coord.level, coord.layer);
    box.mMin /= reinterpret_cast<GridView_s00e5e2c0*>(gCellGame)->mZoomLevel / boxSizeFactor;
    box.mMax /= reinterpret_cast<GridView_s00e5e2c0*>(gCellGame)->mZoomLevel / boxSizeFactor;
}

// @ 0x00e5e2c0
void sUpdateTileBackground(const unsigned int& effect, float alpha, int tilingGrid)
{
    using namespace rw::math::fpu;
    int it = reinterpret_cast<GridView_s00e5e2c0*>(gCellGame)->mGridSquares.Begin();
    for (cLevelGrid* grid = reinterpret_cast<GridView_s00e5e2c0*>(gCellGame)->mGridSquares.NextGrid(it); grid;
         grid = reinterpret_cast<GridView_s00e5e2c0*>(gCellGame)->mGridSquares.NextGrid(it)) {
        if (grid->block.layer == 1 && grid->block.level == tilingGrid) {
            EA::COM::AutoRefCount<EA::Swarm::cIVisualEffect>& tilingEffect = grid->tilingEffect;
            if (alpha == 0.0f) {
                if (tilingEffect) {
                    tilingEffect->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
                    tilingEffect = 0;
                }
            } else {
                cSPBoundingBox box;
                sBlockCoordGetExtents(grid->block, box, false);
                if (!grid->tilingEffect) {
                    tilingEffect = 0;
                    CreateEffectSafe((IEffectsT_s00628450*)reinterpret_cast<EffectsView_s00e5e2c0*>(gspCellGfx)->mpEffectsWorld,
                                     effect, 0, (int)&tilingEffect.mpObject);
                    cSPVector3 pos = (box.mMax + box.mMin) * 0.5f;
                    InlineTransform_s00e5e2c0 transform;
                    transform.SetTranslation(pos);
                    transform.SetScale((box.mMax - box.mMin).x);
                    tilingEffect->SetSourceTransform(*(const EA::Swarm::cTransform*)&transform);
                    tilingEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                }
                tilingEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, &alpha, 1);
            }
        }
    }
}

// Fills one grid block with the markers its layer's world has for the current level.
// @ 0x00e7c6c0
void GridPopulate(const cLevelGrid* grid, int a2)
{
    cSPBoundingBox box;
    box.mMin = cSPVector3(FLT_MAX, FLT_MAX, FLT_MAX);
    box.mMax = cSPVector3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    sBlockCoordGetExtents(grid->block, box, false);

    const GridView_s00e5e2c0* const game = reinterpret_cast<const GridView_s00e5e2c0*>(gCellGame);
    const int tree = game->Tree(grid->block.layer);
    const int world = game->World(grid->block.layer);
    const int level = sGetSourceLevel(0, game->mpSaveGame->mFoodProgression);
    cWorldRef ref;
    const cWorldList* const list = (const cWorldList*)FUN_00e4cc40(world, &ref);
    for (int i = 0; i < list->mCount; ++i) {
        if (grid->block.startTile != list->mpEntries[i].mStartTile)
            continue;
        const cWorldEntry* const entry = &list->mpEntries[i];
        if (entry->mLevel == -1 || entry->mLevel == level)
            FUN_00e7c500(1.0f, grid->block.layer, grid->block.level, tree,
                         reinterpret_cast<const cExtents_s00e5fb50*>(&box), entry->mMarkers, a2);
    }
}

}  // namespace SP
