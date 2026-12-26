// SPGonzago/SPCellGame.obj: the per-step sweep for cells that touch.
// Built with /GL and link /LTCG (ltcg/00e7f260.cpp): 0x00e6d790 takes its cell in esi and its output in edi.
#include "game/types.h"
#include "SP/cObjectPool.h"

struct Vec3 { float x, y, z; };
struct Entity;
extern char* gCellGame;                                  // 0x016b3c04  SP::cCellGame*

namespace n00bbaa80 { int StarGridCount(unsigned int* grid); }      // 0x00bbb110
void* StarGridNextFree(const int* grid, int* cursor);               // 0x00bbbe20
void FUN_00e6d790(Entity* e, Vec3* outPos, float* outRadius);       // 0x00e6d790
void __cdecl FUN_00e7f140(Entity* a, Entity* b, float dt);          // 0x00e7f140
void FUN_00e654d0();                                                // 0x00e654d0

// Two cells whose grid entries overlap.
struct CellPair
{
    uint32_t first;    // +0x00
    uint32_t second;   // +0x04
};
static __forceinline cObjectPool& CellRegistry() { return *(cObjectPool*)(gCellGame + 0x1c); }
static __forceinline Entity* CellOf(uint32_t id) { return (Entity*)CellRegistry().Get(id); }
static __forceinline CellPair* NextPair(uint32_t* cursor) { return (CellPair*)StarGridNextFree(*(const int**)(gCellGame + 0x4104), (int*)cursor); }
static __forceinline float DistanceSquared(const Vec3& a, const Vec3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

// @ 0x00e7f260
void __cdecl FUN_00e7f260(int stepBits)
{
    uint32_t cursor = n00bbaa80::StarGridCount(*(unsigned int**)(gCellGame + 0x4104));
    CellPair* pair = NextPair(&cursor);
    while (pair)
    {
        Entity* const first = CellOf(pair->first);
        if (first)
        {
            Entity* const second = CellOf(pair->second);
            if (second)
            {
                Vec3 firstPos, secondPos;
                float firstRadius, secondRadius;
                FUN_00e6d790(first, &firstPos, &firstRadius);
                FUN_00e6d790(second, &secondPos, &secondRadius);
                const float distance = DistanceSquared(firstPos, secondPos);
                const float reach = firstRadius + secondRadius;
                if (distance < reach * reach)
                    FUN_00e7f140(first, second, *(const float*)&stepBits);
            }
        }
        pair = NextPair(&cursor);
    }

    FUN_00e654d0();
}
