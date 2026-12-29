// Slice s00c80180 -- SPGonzago/SPSimPlanetLowLOD.obj: the cube grid a planet's low-detail simulation runs on.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include <math.h>
#include <new>
#include "sse_helpers.h"
#include "../../../src/game/include/cSPVector3.h"
#include "../../../src/game/include/SP/cCubeMapIndex.h"
#include "../../../src/game/include/SP/cCubeSim.h"
#include "../../../src/game/include/EA/Allocator/GlobalOperators.h"
#include "../../../src/game/include/eastl/list.h"
#include "../../../src/game/include/eastl/set.h"

const int kCubeSimSize = 4;            // cells along the edge of a cube face

inline SP::cCubeMapIndex::cCubeMapIndex() {}
inline SP::cCubeMapIndex::cCubeMapIndex(int col, int row, int face) : mCol(col), mRow(row), mFace(face) {}

namespace SP {
struct cCubeSimIt {                    // a cell and where it sits on the cube
    cCubeMapIndex mIndex;
    cCubeSimData* mpData;
    cCubeSimIt() {}
    cCubeSimIt(const cCubeMapIndex& index, cCubeSimData* data) : mIndex(index), mpData(data) {}
};
}

typedef eastl::vector<SP::cCubeSimIt, eastl::sp_vector_allocator> CubeSimItVector;
extern "C" SP::cCubeSimIt* copy_705250(const SP::cCubeSimIt* first, const SP::cCubeSimIt* last, SP::cCubeSimIt* result) throw(...);   // 0x00705250

struct CubeSimItVectorOps : CubeSimItVector {
    void DoInsertValue(SP::cCubeSimIt* position, const SP::cCubeSimIt& value);                       // 0x00c19d10
    void erase(SP::cCubeSimIt* first, SP::cCubeSimIt* last)
    {
        copy_705250(last, mpEnd, first);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const SP::cCubeSimIt& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SP::cCubeSimIt(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

typedef eastl::ListNode<SP::cCubeMapIndex> CellIndexNode;
struct CellIndexQueue {                // eastl::list<SP::cCubeMapIndex>
    eastl::ListNodeBase mNode;
    eastl::allocator    mAllocator;
    CellIndexQueue() : mNode() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    ~CellIndexQueue()
    {
        eastl::ListNodeBase* p = mNode.mpNext;
        while (p != &mNode) {
            eastl::ListNodeBase* const pTemp = p;
            p = p->mpNext;
            operator delete[](pTemp);
        }
    }
    bool empty() const { return mNode.mpNext == &mNode; }
    SP::cCubeMapIndex& front() { return ((CellIndexNode*)mNode.mpNext)->mValue; }
    CellIndexNode* AllocateNode()
    {
        return (CellIndexNode*)operator new[](sizeof(CellIndexNode), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void LinkBack(CellIndexNode* node)
    {
        node->mpNext = &mNode;
        node->mpPrev = mNode.mpPrev;
        mNode.mpPrev->mpNext = node;
        mNode.mpPrev = node;
    }
    void push_back(const SP::cCubeMapIndex& value)
    {
        CellIndexNode* const node = AllocateNode();
        ::new (&node->mValue) SP::cCubeMapIndex(value);
        LinkBack(node);
    }
    // Queues the cell a cursor points at and moves the cursor on.
    void push_next(const SP::cCubeMapIndex*& next)
    {
        CellIndexNode* const node = AllocateNode();
        SP::cCubeMapIndex* const slot = &node->mValue;
        if (slot)
            *slot = *next++;
        else
            ++next;
        LinkBack(node);
    }
    void pop_front()
    {
        eastl::ListNodeBase* node = mNode.mpNext;
        node->mpPrev->mpNext = node->mpNext;
        node->mpNext->mpPrev = node->mpPrev;
        operator delete[](node);
    }
};

typedef eastl::rbtree_node<SP::cCubeSimData*> CellNode;
struct CellInsertResult { CellNode* mpNode; bool mbInserted; };
struct TrueType { char mUnused; };
struct CellSet {                       // eastl::set<SP::cCubeSimData*>
    char                    mCompare;
    eastl::rbtree_node_base mAnchor;
    uint32_t                mnSize;
    eastl::allocator        mAllocator;
    CellSet() : mAnchor(), mnSize(0) { reset(); }
    ~CellSet() { DoNukeSubtree(mAnchor.mpNodeParent); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void DoNukeSubtreeRecursive(eastl::rbtree_node_base* node);   // 0x009a9600
    void DoNukeSubtree(eastl::rbtree_node_base* node)
    {
        while (node) {
            DoNukeSubtreeRecursive(node->mpNodeRight);
            eastl::rbtree_node_base* const next = node->mpNodeLeft;
            operator delete[](node);
            node = next;
        }
    }
    eastl::rbtree_node_base* DoInsertValueImpl(eastl::rbtree_node_base* parent, SP::cCubeSimData* const& value, bool forceToLeft);   // 0x00ebbd70
    CellInsertResult DoInsertValue(SP::cCubeSimData* const& value, TrueType);   // 0x00ebbe70
    eastl::rbtree_node_base* end() { return &mAnchor; }
    eastl::rbtree_node_base* find(SP::cCubeSimData* const& key)
    {
        eastl::rbtree_node_base* current = mAnchor.mpNodeParent;
        eastl::rbtree_node_base* rangeEnd = &mAnchor;
        while (current) {
            if (!(((CellNode*)current)->mValue < key)) {
                rangeEnd = current;
                current = current->mpNodeLeft;
            } else
                current = current->mpNodeRight;
        }
        if (rangeEnd != &mAnchor && !(key < ((CellNode*)rangeEnd)->mValue))
            return rangeEnd;
        return &mAnchor;
    }
    CellInsertResult insert(SP::cCubeSimData* const& value) { return DoInsertValue(value, TrueType()); }
};

namespace eastl {
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* node);                                                    // 0x009215c0
void RBTreeInsert(rbtree_node_base* node, rbtree_node_base* parent, rbtree_node_base* anchor, int side);            // 0x009216a0
}

// The set's insert was visible to retail's compiler: it only reads the value, so the caller keeps its copy in a register.
__declspec(noinline) eastl::rbtree_node_base* CellSet::DoInsertValueImpl(eastl::rbtree_node_base* parent, SP::cCubeSimData* const& value, bool forceToLeft)
{
    int side;
    if (forceToLeft || parent == &mAnchor || value < ((CellNode*)parent)->mValue)
        side = 1;
    else
        side = 0;
    CellNode* const node = (CellNode*)operator new[](sizeof(CellNode), "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&node->mValue) (SP::cCubeSimData*)(value);
    eastl::RBTreeInsert(node, parent, &mAnchor, side);
    ++mnSize;
    return node;
}

__declspec(noinline) CellInsertResult CellSet::DoInsertValue(SP::cCubeSimData* const& value, TrueType)
{
    CellInsertResult result;
    eastl::rbtree_node_base* current = mAnchor.mpNodeParent;
    eastl::rbtree_node_base* lowerBound = &mAnchor;
    bool isLess = true;
    while (current) {
        isLess = value < ((CellNode*)current)->mValue;
        lowerBound = current;
        current = isLess ? current->mpNodeLeft : current->mpNodeRight;
    }
    eastl::rbtree_node_base* const parent = lowerBound;
    if (isLess) {
        if (lowerBound == mAnchor.mpNodeLeft) {
            result.mpNode = (CellNode*)DoInsertValueImpl(lowerBound, value, false);
            result.mbInserted = true;
            return result;
        }
        lowerBound = eastl::RBTreeDecrement(lowerBound);
    }
    if (((CellNode*)lowerBound)->mValue < value) {
        result.mpNode = (CellNode*)DoInsertValueImpl(parent, value, false);
        result.mbInserted = true;
        return result;
    }
    result.mpNode = (CellNode*)lowerBound;
    result.mbInserted = false;
    return result;
}

// The cell of the cube grid that a direction from the planet's centre passes through.
__forceinline SP::cCubeMapIndex IndexFromDirection(const cSPVector3& direction)
{
    float x = direction.x; float ax = fabsf(x);
    float y = direction.y; float ay = fabsf(y);
    float z = direction.z; float az = fabsf(z);
    int col, row, face;
    if (az >= ax && az >= ay) {
        col = SseTruncToInt((x / z + 1.0f) * 2.0f);
        row = SseTruncToInt((direction.y / az + 1.0f) * 2.0f);
        face = direction.z >= 0.0f ? 0 : 1;
    } else if (ay >= ax) {
        col = SseTruncToInt((z / y + 1.0f) * 2.0f);
        row = SseTruncToInt((direction.x / ay + 1.0f) * 2.0f);
        face = direction.y >= 0.0f ? 4 : 5;
    } else {
        col = SseTruncToInt((y / x + 1.0f) * 2.0f);
        row = SseTruncToInt((direction.z / ax + 1.0f) * 2.0f);
        face = direction.x >= 0.0f ? 2 : 3;
    }
    if (col == kCubeSimSize)
        col = kCubeSimSize - 1;
    if (row == kCubeSimSize)
        row = kCubeSimSize - 1;
    return SP::cCubeMapIndex(col, row, face);
}

int SP_WrapCubeFace(int, unsigned int*, unsigned int*, int*, int*, int*);  // 0x00684ca0

__declspec(noinline) bool SP::cCubeSim::GetNeighbors(const SP::cCubeMapIndex& index, SP::cCubeMapIndex* neighbors)
{
    neighbors[0] = index; --neighbors[0].mCol;
    neighbors[1] = index; ++neighbors[1].mCol;
    neighbors[2] = index; --neighbors[2].mRow;
    neighbors[3] = index; ++neighbors[3].mRow;
    if (index.mCol > 0 && index.mCol < 3 && index.mRow > 0 && index.mRow < 3) return false;
    int* p = &neighbors[0].mFace;
    for (int i = 0; i < 4; ++i, p += 3) {
        int t = *p;
        SP_WrapCubeFace(4, (unsigned int*)&t, (unsigned int*)(p - 2), p - 1, 0, 0);
        *p = t;
    }
    return true;
}

// All cells of the cube grid, nearest to the direction first: a flood fill over the neighbouring cells.
// @ 0x00c80180
void SP::cCubeSim::GetRadiallySorted(const cSPVector3& direction, CubeSimItVector& result)
{
    CubeSimItVectorOps& cells = (CubeSimItVectorOps&)result;
    cells.clear();
    CellSet visited;
    CellIndexQueue queue;
    queue.push_back(IndexFromDirection(direction));
    while (!queue.empty()) {
        SP::cCubeMapIndex index;
        index = queue.front();
        queue.pop_front();
        SP::cCubeSimData* cell = &mData[index.mCol + (index.mRow + index.mFace * kCubeSimSize) * kCubeSimSize];
        if (visited.find(cell) == visited.end()) {
            visited.insert(cell);
            SP::cCubeMapIndex neighbors[4];
            GetNeighbors(index, neighbors);
            const SP::cCubeMapIndex* next = neighbors;
            for (int i = 0; i < 4; ++i)
                queue.push_next(next);
            SP::cCubeSimIt entry;
            entry = SP::cCubeSimIt(index, cell);
            cells.push_back(entry);
        }
    }
}
