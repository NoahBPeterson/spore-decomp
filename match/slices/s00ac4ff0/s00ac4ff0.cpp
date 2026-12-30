// Slice s00ac4ff0: 0x00AC5590, path relaxation on a planet. Takes an array of 0x3c-byte path points
// (position in the first three floats), copies the positions into three fixed vectors (current,
// next and original), then runs gNumPasses relaxation passes: each interior point is pulled toward
// the closest point on the segment between its neighbours (blend factor gBlend), kept within gMaxMove
// of its original position, and accepted unless the caller's validity callback (cb->fn, keyed by a
// packed cube-face direction code of the new offset) returns the "reject" sentinel. Finally every
// point is projected back onto the planet surface (cPlanetModel method 0x00b81630).
// Names are Claude-coined from usage.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_1459e50[];
extern "C" char g_1459e5c[];
extern "C" char g_1459e60[];
extern "C" char g_1459e70[];

#include "types.h"
#include "../../../src/game/include/cSPVector3.h"
#include "../../../src/game/include/SP/GonzagoSystems.h"
#include <math.h>
#include <new>

extern void __cdecl operator_delete__(void* p);     // 0x00f47380

typedef unsigned int uint;

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
inline cSPVector3& cSPVector3::operator=(const RwVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline bool operator!=(const cSPVector3& a, const cSPVector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
inline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

struct Vec3;                                                // a vector in SPGonzago/SPGonzagoDebug.cpp
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* result);     // 0x007ec550
extern "C" char g_13ebb38[];                                // the allocator's file name
extern "C" char g_13f09b4[];                                // the allocator's name
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

namespace SP {
class cPlanetModel {
public:
    cSPVector3 DirectionToSurfaceOrWaterPosition(cSPVector3 const& direction) const;   // 0x00b81630
};
// 0x00698e00: the point of the segment nearest to `point`
cSPVector3 ClosestPointOnLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd);
}

// inline-storage vector (eastl::fixed_vector); the 0xc00-byte pool follows the six bookkeeping
// words.
template <typename T, int N>
struct fixed_vector {
    T* mpBegin;                         // +0x00
    T* mpEnd;                           // +0x04
    T* mpCapacity;                      // +0x08
    void* mAllocatorPad0;               // +0x0c
    T* mpPoolBegin;                     // +0x10
    void* mAllocatorPad1;               // +0x14
    T mBuffer[N];                       // +0x18

    fixed_vector() {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + N;
    }
    ~fixed_vector() {
        FreeStorage();
    }
    void FreeStorage() {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator_delete__(mpBegin);
    }
    void DoInsertValue(T* position, const T& value);        // 0x00ac4720 (thiscall, ret 8)
    void assign(const T* pFirst, const T* pLast, void* pAllocator);     // 0x00ac4e10 (thiscall, ret 0xc)
    void assign(const T* pFirst, const T* pLast) { assign(pFirst, pLast, mpPoolBegin); }
    T* erase(T* pFirst, T* pLast);                                      // 0x009e0480 (thiscall, ret 8)
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    T& operator[](int i) { return mpBegin[i]; }
};
// eastl::vector::DoInsertValue. Its body has to be visible: cl then knows that the pushed value's address does not
// escape and keeps the value in registers between the three pushes of 0x00ac5590, as retail does.
template <typename T, int N>
__declspec(noinline) void fixed_vector<T, N>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) T(*(mpEnd - 1));
        T* pTo = mpEnd;
        for (T* pFrom = mpEnd - 1; pFrom != position;)
            *--pTo = *--pFrom;
        *position = *pValue;
        ++mpEnd;
    } else {
        const int nPrevSize = (int)(mpEnd - mpBegin);
        const int nNewSize = nPrevSize ? 2 * nPrevSize : 1;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0;
        T* const pOldBegin = mpBegin;
        T* pNewEnd = (T*)CopyVec3Range((Vec3*)pOldBegin, (Vec3*)position, (Vec3*)pNewData);
        ::new (pNewEnd) T(value);
        T* const pOldEnd = mpEnd;
        pNewEnd = (T*)CopyVec3Range((Vec3*)position, (Vec3*)pOldEnd, (Vec3*)(pNewEnd + 1));
        FreeStorage();
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
typedef fixed_vector<cSPVector3, 256> PointVec;
extern void __cdecl SwapPointVecs(PointVec* a, PointVec* b);        // 0x00ac54d0

struct PathPoint {                 // 0x3c bytes
    RwVector3 pos;
    float rest[12];
};
struct PathPoints {                // eastl::vector<PathPoint>
    PathPoint* mpBegin;
    PathPoint* mpEnd;
};

struct Callbacks {
    uint pad[3];
    float (__cdecl *fn)(cSPVector3* origPos, uint dirCode);          // +0x0c
};

extern int   gNumPasses;           // 0x01565bf4
extern float gBlend;               // 0x01565bf0
extern float gMaxMove;             // 0x01565bec
extern float gRejectValue;         // 0x01565ba4

// truncating float -> int: the module's asm helper (cvttss2si from the argument's stack slot)
#include "sse_helpers.h"
static __forceinline int TruncToInt(float f)
{
    return SseTruncToInt(f);
}
// The cube-map cell under a direction: the largest axis picks the face, the other two give the cell.
static __forceinline uint CellFromDirection(const cSPVector3& dir)
{
    const float ax = fabsf(dir.x);
    const float ay = fabsf(dir.y);
    const float az = fabsf(dir.z);
    int u, v, face;
    if (az >= ax && az >= ay) {
        u = TruncToInt((dir.x / dir.z + 1.0f) * 64.0f);
        v = TruncToInt((dir.y / az + 1.0f) * 64.0f);
        face = (dir.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        u = TruncToInt((dir.z / dir.y + 1.0f) * 64.0f);
        v = TruncToInt((dir.x / ay + 1.0f) * 64.0f);
        face = (dir.y >= 0.0f) ? 4 : 5;
    } else {
        u = TruncToInt((dir.y / dir.x + 1.0f) * 64.0f);
        v = TruncToInt((dir.z / ax + 1.0f) * 64.0f);
        face = (dir.x >= 0.0f) ? 2 : 3;
    }
    if (u == 0x80) u = 0x7f;
    if (v == 0x80) v = 0x7f;
    return ((((face << 9) | (v & 0xff)) << 8) | (u & 0xff));
}

// @ 0x00ac5590
void __cdecl RelaxPath(PathPoints* pts, Callbacks* cb)
{
    uint n = (uint)(pts->mpEnd - pts->mpBegin);
    if (n < 3)
        return;

    PointVec cur;
    PointVec next;
    PointVec orig;

    for (int i = 0; i < (int)n; i++) {
        cSPVector3 v = pts->mpBegin[i].pos;
        cur.push_back(v);
        next.push_back(v);
        orig.push_back(v);
    }

    uint key;       // never set: retail keeps whatever bit 16 (the visited bit) happens to be
    for (int pass = 0; pass < gNumPasses; pass++) {
        for (int i = 1; i < (int)n - 1; i++) {
            cSPVector3 p = cur[i];
            cSPVector3 q = SP::ClosestPointOnLine(p, cur[i - 1], cur[i + 1]);
            cSPVector3 nw;
            nw = static_cast<const RwVector3&>((q - p) * gBlend + p);
            if (p != nw) {
                cSPVector3 o = orig[i];
                const float len = Length(nw - o);
                if (len > gMaxMove)
                    nw = static_cast<const RwVector3&>((nw - o) * (gMaxMove / len) + o);
                key = (key & 0x10000) | CellFromDirection(nw);
                if (cb->fn(&o, key) == gRejectValue)
                    nw = p;
            }
            next[i] = nw;
        }
        SwapPointVecs(&cur, &next);
    }

    SP::cPlanetModel* pm = SP::PlanetModel();
    for (int i = 0; i < (int)n; i++) {
        const cSPVector3& position = cur[i];
        PathPoint& point = pts->mpBegin[i];
        point.pos = pm->DirectionToSurfaceOrWaterPosition(position);
    }
}

// ---------------------------------------------------------------------------------------------
// A* path finding over the planet's cell graph (0x00ac4ff0 .. 0x00ac54d0).
// A cell key packs the cube-face direction code the relaxation pass above produces: bit 16 marks a
// cell as visited/closed and the remaining bits address one cell of the open list's node array.
// Names are Claude-coined from usage.
// ---------------------------------------------------------------------------------------------

extern uint    gNodeVisits;             // 0x0167a224  number of expand steps performed so far
extern uint    gMaxQueueSize;           // 0x0167a228  high-water mark of the open list
extern uint8_t gAbortSearch;            // 0x01565b14  set by the caller to abandon the search

// 0x016c8b44: allocation tracker that hands block-sized buffers back to the shared pool.
struct cLocalLightInfo {
    void Release(int pBlock);           // 0x009276c0 (thiscall, pops 4)
};
extern cLocalLightInfo* gBlockPool;     // 0x016c8b44

struct IntrusiveList {                  // eastl::intrusive_list_base (as embedded at +0x40)
    void* mpHead;                       // +0x00
    void* mp04;                         // +0x04
    void* mp08;                         // +0x08
    void Destroy();                     // 0x00620230 (thiscall) -- the list's destructor
};

struct PenaltyCounter {                 // hashed visit counts per cell (see 0x00ac3ef0)
    void* mp00;                         // +0x00
    void* mpNodes;                      // +0x04
    uint  mnBucketCount;                // +0x08
    uint  mnSize;                       // +0x0c
    uint Count(const uint* pKey);       // 0x00ac3ef0 (thiscall, pops 4)
    void DoFreeNodes(void* pNodes, uint nBuckets);     // 0x006b6570 (thiscall, pops 8)
    void FreeAll() {                    // the counter's destructor: drop the buckets and the nodes
        DoFreeNodes(mpNodes, mnBucketCount);
        mnSize = 0;
        if (mnBucketCount > 1)
            operator_delete__(mpNodes);
    }
};

struct cGonzagoSubsystemBase {          // SP::cGonzagoSubsystem (0x1c bytes, two vptrs)
    void** mpVtbl;                      // +0x00
    void** mpVtbl04;                    // +0x04
    uint8_t mPad08[0x14];               // +0x08
    void Destroy();                     // 0x00b5b9a0 (thiscall) -- the subsystem's destructor
};

// One cell of the cube map packed in a word: x and y on the face, a visited bit, then the face.
union CellWord {
    uint mBits;
    struct {
        uint x : 8;
        uint y : 8;
        uint mbVisited : 1;
        uint mFace : 15;
    };
    int Index() const { return (y + mFace * 0x80) * 0x80 + x; }
    static int IndexOf(uint bits) { return (((bits >> 8) & 0xff) + (bits >> 17) * 0x80) * 0x80 + (unsigned char)bits; }
};
struct QueueEntry {                     // one open-list entry: {estimated cost, cell key}
    float mCost;                        // +0x00
    CellWord mKey;                      // +0x04
};
struct QueueVec {                       // eastl::vector<QueueEntry, sp_vector_allocator>
    QueueEntry* mpBegin;                // +0x00
    QueueEntry* mpEnd;                  // +0x04
    QueueEntry* mpCapacity;             // +0x08
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    QueueEntry* begin() { return mpBegin; }
    QueueEntry* end() { return mpEnd; }
    QueueEntry& front() { return *mpBegin; }
    void pop_back() { --mpEnd; }
    __declspec(noalias) void DoInsertValue(QueueEntry* pPosition, const QueueEntry& value);   // 0x00b534c0 (thiscall, ret 8)
    void insert(QueueEntry* pPosition, int nCount, const QueueEntry& value);    // 0x00ac4a60 (thiscall, ret 0xc)
    QueueEntry* erase(QueueEntry* pFirst, QueueEntry* pLast);                  // 0x00d018d0 (thiscall, ret 8)
    void push_back(const QueueEntry& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) QueueEntry(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void FreeStorage() {                // the vector's destructor: return a heap block
        if (mpBegin != 0 && ((uint*)mpBegin)[-1] != 0)
            operator_delete__(mpBegin);
    }
};
struct CompareCost {};                  // orders the open list, cheapest first
extern void __cdecl AdjustHeap(QueueEntry* first, int top, int size, int position, QueueEntry value, CompareCost compare);   // 0x00ac2060
extern void __cdecl PromoteHeap(QueueEntry* first, int top, int position, QueueEntry value, CompareCost compare);            // 0x006e6d40
// eastl::pop_heap and eastl::push_heap
static __forceinline void PopHeap(QueueEntry* first, QueueEntry* last, CompareCost compare)
{
    const QueueEntry bottom(*(last - 1));
    *(last - 1) = *first;
    AdjustHeap(first, 0, (int)(last - first) - 1, 0, bottom, compare);
}
static __forceinline void PushHeap(QueueEntry* first, QueueEntry* last, CompareCost compare)
{
    const QueueEntry bottom(*(last - 1));
    PromoteHeap(first, 0, (int)(last - first) - 1, bottom, compare);
}
static __forceinline const uint& MinCost(const uint& a, const uint& b) { return b < a ? b : a; }

static const uint kNoNeighbourKey  = 0x000e0000;
extern void __cdecl GetCellNeighbours(CellWord cell, CellWord* out);           // 0x00ac12f0

struct PathFinderCallbacks {            // the current search request (head of cPathFinder::mRequests)
    uint8_t m00[0x1c];                  // +0x00
    uint8_t mParams[0x0c];              // +0x1c  per-request parameters, opaque to the finder
    float mBias;                        // +0x28
    float mScale;                       // +0x2c
    uint8_t m30[0x0c];                  // +0x30
    float (__cdecl *mpfnStepCost)(CellWord from, CellWord to);                      // +0x3c
    uint8_t m40[0x04];                  // +0x40
    float (__cdecl *mpfnHeuristic)(CellWord cell, void* pParams, float bias, float scale);   // +0x44
};

struct cSearchVisitor {                 // +0x3c: per-search visitor, freed through 0x00926640
    void Destroy();                     // 0x00926640 (thiscall)
};

struct cPathFinder {
    void** mpVtbl0;                     // +0x00
    cGonzagoSubsystemBase mSubsystem;   // +0x04
    CellWord* mpNodes;                  // +0x20  per-cell keys (bit 16 clear = still open)
    uint* mpCostBits;                   // +0x24  per-cell best cost, as raw float bit patterns
    QueueVec mOpen;                     // +0x28
    uint8_t mPad34[0x08];               // +0x34
    cSearchVisitor* mpVisitor;          // +0x3c
    IntrusiveList mRequests;            // +0x40  pending requests, the first node is the active one
    uint mUsePenalty;                   // +0x4c  non-zero: re-visits of a cell cost four times more
    PenaltyCounter mPenalty;            // +0x50

    void Drain();                       // 0x00ac4f50 (thiscall)
    ~cPathFinder();                     // 0x00ac5350
};
// @ 0x00ac4ff0
// One A* step: closes the cheapest open cell, relaxes the cost of its neighbours and re-parents
// them. Returns as soon as the open list is exhausted.
void __fastcall FUN_00ac4ff0(cPathFinder* pFinder)
{
    ++gNodeVisits;
    if (gAbortSearch)
        gAbortSearch = 0;

    PathFinderCallbacks* const pCallbacks = (PathFinderCallbacks*)pFinder->mRequests.mpHead;
    CellWord key;
    int cell;
    do {
        if (pFinder->mOpen.empty())
            return;
        const uint bits = pFinder->mOpen.front().mKey.mBits;
        key.mBits = bits;
        cell = CellWord::IndexOf(bits);
        PopHeap(pFinder->mOpen.begin(), pFinder->mOpen.end(), CompareCost());
        pFinder->mOpen.pop_back();
    } while (pFinder->mpNodes[cell].mbVisited);

    pFinder->mpNodes[cell].mbVisited = 1;
    uint cost = pFinder->mpCostBits[cell];
    CellWord neighbours[8];
    GetCellNeighbours(key, neighbours);
    int cells[8];
    for (int i = 0; i < 8; ++i) {
        const CellWord neighbour = neighbours[i];
        if (neighbour.mBits == kNoNeighbourKey)
            continue;
        const int index = neighbour.Index();
        cells[i] = index;
        if (pFinder->mpNodes[index].mbVisited)
            continue;
        if (pFinder->mpCostBits[index] <= cost)
            continue;

        float stepCost = pCallbacks->mpfnStepCost(key, neighbours[i]);
        if (pFinder->mUsePenalty && stepCost != gRejectValue && pFinder->mPenalty.Count(&neighbours[i].mBits))
            stepCost *= 4.0f;
        float newCost = *(float*)&cost + stepCost;
        if (i > 3) {
            // a diagonal neighbour costs at least as much as the cheaper of the two cells beside it
            uint sideCost = MinCost(pFinder->mpCostBits[cells[i & 3]], pFinder->mpCostBits[cells[(i + 1) & 3]]);
            if (*(float*)&sideCost > newCost)
                newCost = *(float*)&sideCost;
        }
        if (pFinder->mpCostBits[index] > *(uint*)&newCost) {
            pFinder->mpCostBits[index] = *(uint*)&newCost;
            pFinder->mpNodes[index] = key;
            QueueEntry entry;
            entry.mCost = pCallbacks->mpfnHeuristic(neighbours[i], pCallbacks->mParams, pCallbacks->mBias, pCallbacks->mScale) + newCost;
            entry.mKey = neighbour;
            pFinder->mOpen.push_back(entry);
            PushHeap(pFinder->mOpen.begin(), pFinder->mOpen.end(), CompareCost());
        }
    }
    if ((uint)pFinder->mOpen.size() > gMaxQueueSize)
        gMaxQueueSize = pFinder->mOpen.size();
}
