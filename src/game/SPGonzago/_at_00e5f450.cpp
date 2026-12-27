// SP::sAttach: attaches one cell to another in the cell game.
#include "SP/cAttachment.h"
#include "SP/cCellGame.h"
#include "SP/cObjectPool.h"

extern char* gCellGame;                  // 0x016b3c04  SP::cCellGame*

// The members of a cell this function writes.
struct AttachedCell_s00e5f450 {
    char mPad000[0x36c];
    int  mParentCell;                    // +0x36c
    int  mAttachment;                    // +0x370
};

namespace SP { int __cdecl sAttach(int parent, int index, int child, const cSPTransform& transform, bool permanent); }

// Records that child hangs on parent at the given transform; returns the attachment's handle, 0 when the pool is full.
// @ 0x00e5f450
int __cdecl SP::sAttach(int parent, int index, int child, const cSPTransform& transform, bool permanent)
{
    const int handle = ((cObjectPool*)((SP::cCellGame*)gCellGame)->mAttachments)->Alloc();
    if (handle == 0)
        return 0;
    AttachedCell_s00e5f450* cell;
    {
        cObjectPool& cells = *(cObjectPool*)((SP::cCellGame*)gCellGame)->mCells;
        cell = (AttachedCell_s00e5f450*)cells.At(child);
    }
    cell->mParentCell = parent;
    cell->mAttachment = handle;
    SP::cAttachment* attachment;
    {
        cObjectPool& attachments = *(cObjectPool*)((SP::cCellGame*)gCellGame)->mAttachments;
        attachment = (SP::cAttachment*)attachments.At(handle);
    }
    attachment->idParent = parent;
    attachment->mRetailIndex = index;
    attachment->idChild = child;
    attachment->transform = transform;
    attachment->permanent = permanent;
    return handle;
}
