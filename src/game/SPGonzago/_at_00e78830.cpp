// SP::sGenPlants: scatter plants of one type over a spawn area.
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPCellData.h"
#include "SPEngine/RefPtr.h"

struct Vec3 { float x, y, z; };                 // 12-byte position vector

struct SpawnBox {                               // plant spawn area handed to SP::sGenPlants
    float mMinX;                                // +0x00
    float mMinY;                                // +0x04
    float mPad08;                               // +0x08
    float mMaxX;                                // +0x0c
    float mMaxY;                                // +0x10
};

struct cCellGameView_s00e78830 {                // the retail offsets of SP::cCellGame used here
    char  mPad000[0x40fc];
    int   mAvatarCell;                          // +0x40fc
    char  mPad4100[0x514c - 0x4100];
    float mLevelSize;                           // +0x514c
};

extern char* gCellGame;                                             // 0x016b3c04  SP::cCellGame*
extern rw::math::fpu::Vector3Template<float, 0> gCellWorldCenter;   // 0x016b3c28
extern float kLevelSize[];                                          // 0x01483bd0, one float per level
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

extern "C" int FUN_00e4cce0(int idx) throw(...);                    // 0x00e4cce0
extern "C" void* FUN_00e4cc40(int id, void* out);                   // 0x00e4cc40
void __fastcall FUN_00e82130(int* ref);                             // 0x00e82130  release
bool __cdecl FUN_00e5d410(int, const rw::math::fpu::Vector3Template<float, 0>*, float);                       // 0x00e5d410  cell box overlap test
struct EffTree;
struct EffRec;
void treeInsert(EffTree* t);                                        // 0x00e86f70  finish the plant group
extern "C" int collectSphereBFS(EffTree* t, float* pos, float radius, int* out, int max, EffRec** out2) throw(...);   // 0x00e87260
int FUN_00e78230(int, int, int, int);                               // 0x00e78230  plant factory, type 0
namespace SP {
int sCreatePlant_Type1(int, int, int, int);                         // 0x00e783d0
int sCreatePlant_Type2(int, int, int, int);                         // 0x00e78570
void sCreatePlant_Type3(int, int, float, int);                      // 0x00e786b0
}
typedef int (__cdecl* PlantFactory)(int, Vec3*, float, int);

// @ 0x00e78830
void __cdecl SP_sGenPlants(int plantType, int cellId, SpawnBox* area, float minScale, float topScale,
                           float count, int level, int /*unused*/, char ignoreCell)
{
    float range;
    float maxScale;   // topScale, or minScale when none is given
    Vec3 pos;
    float spanY;
    float spanX;
    float scale;
    int cellIds[512];

    spanX = area->mMaxX - area->mMinX;
    spanY = area->mMaxY - area->mMinY;
    pos.x = gCellWorldCenter.x;
    pos.y = gCellWorldCenter.y;
    pos.z = gCellWorldCenter.z;
    {
        const int layerId = FUN_00e4cce0(10);
        EngineRefPtr ref;
        const SP::cSPCellData* entry = (const SP::cSPCellData*)FUN_00e4cc40(layerId, &ref);
        range = entry->sizeRange.y;
        FUN_00e82130((int*)&ref);
    }
    range = (kLevelSize[level] / ((cCellGameView_s00e78830*)gCellGame)->mLevelSize) * range * 0.06666667f;

    float remaining = count;
    while (remaining > 0.0f) {
        const double roll = SP::sMathRandom.RandomDoubleUniform();
        if (!(roll > remaining)) {
            int tries = 0;
            int found = tries + 1;
            maxScale = (topScale == 0.0f) ? minScale : topScale;
            const double low = minScale;
            const double high = maxScale;
            const double t = SP::sMathRandom.RandomDoubleUniform();
            const double h = t * (high - low) + low;
            const double c = (h >= high) ? high : ((h < low) ? low : h);
            scale = (float)c;

            do {
                if (tries >= 10)
                    break;
                ++tries;
                pos.x = (float)(SP::sMathRandom.RandomDoubleUniform() * spanX + area->mMinX);
                pos.y = (float)(SP::sMathRandom.RandomDoubleUniform() * spanY + area->mMinY);
                if (!FUN_00e5d410(cellId, (const rw::math::fpu::Vector3Template<float, 0>*)&pos, range) || ignoreCell != 0) {
                    if (cellId != ((cCellGameView_s00e78830*)gCellGame)->mAvatarCell)
                        break;
                    found = collectSphereBFS((EffTree*)cellId, &pos.x, range, cellIds, 0x200, 0);
                }
            } while (found > 0);
            if (tries < 10) {
                switch (plantType) {
                case 0: ((PlantFactory)FUN_00e78230)(cellId, &pos, scale, level); break;
                case 1: ((PlantFactory)SP::sCreatePlant_Type1)(cellId, &pos, scale, level); break;
                case 2: SP::sCreatePlant_Type3(cellId, (int)&pos, scale, level); break;
                case 3: ((PlantFactory)SP::sCreatePlant_Type2)(cellId, &pos, scale, level); break;
                }
                treeInsert((EffTree*)cellId);
            }
        }
        remaining = remaining - 1.0f;
    }
}
