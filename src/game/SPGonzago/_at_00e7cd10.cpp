// SPGonzago/SPCellGame.obj: kill the off-screen cells that end their parent chain, then scatter every grid block.
// Built with /GL and link /LTCG (ltcg/00e7cd10.cpp): the visibility test takes its cell in eax.
#include "game/types.h"
#include "SP/cObjectPool.h"
#include "SP/cSPCell.h"
#include "EA/UTFWin/CustomWinProc.h"

extern char* gCellGame;                                  // 0x016b3c04  SP::cCellGame*
struct cGridBlock;

void FUN_00e780a0(int handle, unsigned char flag, float a3, int a4);   // 0x00e780a0
void FUN_00e7c6c0(cGridBlock* block, int a);                           // 0x00e7c6c0
bool FUN_00e5cde0(SP::cSPCell* cell);                                  // 0x00e5cde0

static __forceinline cObjectPool* CellPool() { return (cObjectPool*)(gCellGame + 0x1c); }
static __forceinline cObjectPool* GridPool() { return (cObjectPool*)(gCellGame + 0x38); }
// 0x00e31100 (the pool's first index) has the code of CustomWinProc::GetPriority.
static __forceinline int First(cObjectPool* pool)
{
    return ((EA::UTFWin::CustomWinProc*)pool)->EA::UTFWin::CustomWinProc::GetPriority();
}

namespace SP {

// @ 0x00e7cd10
void sNormalizeOffscreenPopulation()
{
    int it = First(CellPool());
    cSPCell* p;
    while ((p = (cSPCell*)CellPool()->Next(&it)) != 0)
    {
        if (FUN_00e5cde0(p) && (int)p->mpSphereTree != -1)
        {
            const cSPCell* last = p;
            int handle = p->mParentAttachment;
            while (const cSPCell* next = (const cSPCell*)CellPool()->Get(handle))
            {
                last = next;
                handle = next->mParentAttachment;
            }
            if (last == p)
                FUN_00e780a0(p->id, 0, 0.0f, 0);
        }
    }
    it = First(GridPool());
    cGridBlock* block;
    while ((block = (cGridBlock*)GridPool()->Next(&it)) != 0)
        FUN_00e7c6c0(block, 0);
}

}  // namespace SP
