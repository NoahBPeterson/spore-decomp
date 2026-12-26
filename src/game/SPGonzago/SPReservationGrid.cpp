// Reservation grid: two fixed-capacity sorted maps of reserved cube-map spots.
// `Get` returns the existing entry for a key, inserting a default one when absent;
// `FilterRCluster` drops from `dst` every key present in `src`.

#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/cPlanetModel.h"
#include "SP/EastlStandIns.h"
#include "SP/cCubeMapIndex.h"
struct Vertex3D;
Vertex3D * CopyBackwardVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { struct cDualEdge; }
void UninitCopyDual18(SP::cDualEdge **, SP::cDualEdge const *, SP::cDualEdge const *, SP::cDualEdge *);
int SP_WrapCubeFace(int, unsigned int *, unsigned int *, int *, int *, int *);
struct Vertex3D;
Vertex3D* CopyVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);  // 0x00720250
void* UninitCopy20200(void* first, void* last, void* dst); // 0x00720200
void __cdecl operator delete(void* p);
struct C_00b815a0 { void FUN_00b815a0(unsigned int, unsigned int); };

typedef unsigned int u32;
typedef unsigned char u8;
typedef signed __int64 s64;

// A three-float position/direction, the cube-map face-coordinate vector.
struct cVector3 {
    float x, y, z;   // +0x00, +0x04, +0x08
    float& operator[](int i) { return (&x)[i]; }
};

// The three parts of a packed cell coordinate.
struct cReservedCell {
    int mX;            // +0x00  cube-map row, bits 16-28
    int mY;            // +0x04  cube-map column, bits 0-15
    int mZ;            // +0x08  cube-map face, bits 29-31

    cReservedCell() {}
    cReservedCell(int row, int col, int face) : mX(row), mY(col), mZ(face) {}
};
static inline cReservedCell CellFromRCoord(u32 rcoord) {
    return cReservedCell((rcoord >> 16) & 0x1fff, rcoord & 0xffff, rcoord >> 29);
}

// A spot on the reservation grid: the cell plus the reserving id and two flags.
struct cReservedSpot : cReservedCell {
    u32 mID;           // +0x0c  id of the reserver, 0 = none
    bool mbReserved;   // +0x10
    bool mbHasCitizen; // +0x11
    u8 mPad12[2];      // +0x12  tail padding to 0x14

    cReservedSpot() {
        mID = 0;
        mbReserved = false;
        mbHasCitizen = false;
    }
};
// One (key, spot) entry of a fixed-capacity sorted map.
struct ReservedPair {
    u32 mKey;           // +0x00
    cReservedSpot mSpot; // +0x04

    ReservedPair() {}
    ReservedPair(u32 key, const cReservedSpot& spot) : mKey(key), mSpot(spot) {}
};
struct Map100;
struct Map121;
struct ReservedRange;
ReservedPair* LowerBound(ReservedPair* first, ReservedPair* last, const u32* key, bool compare); // 0x00612db0

// Backing store of a `spstl::fixed_vector_map<unsigned int, cReservedSpot, N, 1>`: an inline
// array of pairs with a comparator flag. Map100 holds 100 entries, Map121 holds 121.
struct Map100 {
    ReservedPair* mpBegin; // +0x000
    ReservedPair* mpEnd;   // +0x004  one past the last live pair
    ReservedPair* mpCapacity; // +0x008
    u32 mPad0c;             // +0x00c
    ReservedPair* mpInline; // +0x010  the inline buffer, when used
    u32 mPad14;             // +0x014
    u8 mInline[0x960];      // +0x018  inline pair storage (100 * 0x18 bytes)
    bool mCompare;         // +0x978  eastl::less comparator state
    u8 mPadTail[3];        // +0x979

    Map100() {
        ReservedPair* p = (ReservedPair*)mInline;
        mpInline = p;
        mpEnd = p;
        mpBegin = p;
        mpCapacity = p + 100;
    }

    cReservedSpot& Get(const u32& key);
    ReservedPair* find(const u32& key);
    ReservedPair* insert(ReservedPair* pos, const ReservedPair& value); // 0x00cc7c90
    void DoInsertValueGrow(ReservedPair* pos, const ReservedPair& value); // 0x00cc7aa0
    ReservedPair* DoAssignFromIterator(ReservedPair* first, ReservedPair* last, eastl::random_access_iterator_tag tag); // 0x00cc7d20
    ReservedPair* DoReallocateFromIterator(u32 n, ReservedPair* first, eastl::random_access_iterator_tag tag); // 0x00cc7bf0
    unsigned eraseKey(const u32& key);                                   // 0x00cc7e60

    // The inline vector_map lookup ReserveRCoord expands.
    ReservedRange EqualRange(const u32& key);
    ReservedPair* FindKey(const u32& key);
};
// eastl::lower_bound over the sorted pairs (0x00612db0). The body has to be visible: cl then sees it writes
// nothing, and FilterRCluster's two finds share one call.
template <typename T>
T* LowerBoundPairs(T* first, T* last, const u32& key, bool compare) {
    int d = last - first;
    while (d > 0) {
        int h = d >> 1;
        if (first[h].mKey < key) {
            first += h + 1;
            d -= h + 1;
        } else {
            d = h;
        }
    }
    return first;
}

// An iterator pair, as equal_range returns one.
struct ReservedRange {
    ReservedPair* first;
    ReservedPair* second;
    ReservedRange(ReservedPair* a, ReservedPair* b) : first(a), second(b) {}
};

inline ReservedRange Map100::EqualRange(const u32& key) {
    ReservedPair* const itLower = LowerBoundPairs(mpBegin, mpEnd, key, mCompare);
    if (itLower == mpEnd || key < itLower->mKey)
        return ReservedRange(itLower, itLower);
    ReservedPair* itUpper = itLower;
    return ReservedRange(itLower, ++itUpper);
}
inline ReservedPair* Map100::FindKey(const u32& key) {
    const ReservedRange range(EqualRange(key));
    return (range.first != range.second) ? range.first : mpEnd;
}

struct Map121 {
    ReservedPair* mpBegin; // +0x000
    ReservedPair* mpEnd;   // +0x004  one past the last live pair
    u32 mPad08[0x2da];     // +0x008  inline pair storage (121 * 0x14 bytes)
    bool mCompare;         // +0xb70  eastl::less comparator state
    u8 mPadTail[3];        // +0xb71

    cReservedSpot& Get(const u32& key);
    ReservedPair* find(const u32& key);
    ReservedPair* insert(ReservedPair* pos, const ReservedPair& value); // 0x00cc7f30
    void erase(ReservedPair* it);
    void clear();

    // The inline vector_map lookups FilterRCluster expands.
    ReservedRange EqualRange(const u32& key) {
        ReservedPair* const itLower = LowerBoundPairs(mpBegin, mpEnd, key, mCompare);
        if (itLower == mpEnd || key < itLower->mKey)
            return ReservedRange(itLower, itLower);
        ReservedPair* itUpper = itLower;
        return ReservedRange(itLower, ++itUpper);
    }
    ReservedPair* FindKey(const u32& key) {
        const ReservedRange range(EqualRange(key));
        return (range.first != range.second) ? range.first : mpEnd;
    }
    unsigned EraseKey(const u32& key) {
        ReservedPair* const it = FindKey(key);
        if (it != mpEnd) {
            erase(it);
            return 1;
        }
        return 0;
    }
};

// The grid's two reservation maps (kept clear / reserved) plus the resolution statistics.
struct cReservationGrid {
    u32 mGridRes;           // +0x000
    float mSquareSize;      // +0x004
    Map100 mReservedSpots;  // +0x008
    Map100 mKeepClearSpots; // +0x984
    float mGridMax;         // +0x1300
    float mGridMin;         // +0x1304
    float mGridAvg;         // +0x1308

    bool ReserveRCoord(u32 rcoord);                           // 0x00cc8140
    u32 RCoordFromPos(const cVector3& pos);                   // 0x00cc7080
    float ComputeGridSpread(float& a, float& b, float& c, u32 res); // 0x00cc7240
    float ComputeGridResolution(float a, float b);            // 0x00cc7830
    cVector3* PosFromRCoord(cVector3& out, u32 rcoord);       // 0x00cc78f0
    u32 GetClosestInRVector(const Map100& map, const cVector3& pos); // 0x00cc79d0
    void GetRClusterByCoord(u32 rcoord, Map121* cluster, u32 radius); // 0x00cc81f0
    void GetRCluster(void* position, Map121* cluster, u32 face); // 0x00cc8670
    cReservationGrid();                                      // 0x00cc7e10
    ~cReservationGrid();                                     // 0x00cc7c50
};

struct cPlanetModel {
    float GetWaterHeight();                                                // 0x00b7e390
    void DirectionToSurfacePosition(const cVector3& dir, cVector3& out);   // 0x00b815a0
};

extern const u8 kFaceAxis[];  // 0x01476a40  face -> xyz component index table
extern const float kHugeDist; // 0x01476a5c = 1e7f

template <class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

// Return the entry for `key`, or mpEnd when absent.
ReservedPair* Map100::find(const u32& key) {
    ReservedPair* last = mpEnd;
    ReservedPair* it = LowerBound(mpBegin, last, &key, mCompare);
    return (it == last || key < it->mKey) ? last : it;
}
ReservedPair* Map121::find(const u32& key) {
    ReservedPair* last = mpEnd;
    ReservedPair* it = LowerBound(mpBegin, last, &key, mCompare);
    return (it == last || key < it->mKey) ? last : it;
}
// Shift the tail down over `it` and shrink the map by one.
void Map121::erase(ReservedPair* it) {
    if (it + 1 < mpEnd)
        CopyVertex3D((Vertex3D*)(it + 1), (Vertex3D*)mpEnd, (Vertex3D*)it);
    mpEnd -= 1;
}
// Drop every live entry.
void Map121::clear() {
    ReservedPair* first = mpBegin;
    ReservedPair* last = mpEnd;
    CopyVertex3D((Vertex3D*)last, (Vertex3D*)mpEnd, (Vertex3D*)first);
    mpEnd -= last - first;
}

// @ 0x00cc7080
// Cube-map cell under a direction: the largest axis picks the face, the other two give the cell.
__declspec(noinline) u32 cReservationGrid::RCoordFromPos(const cVector3& pos)
{
    int res = mGridRes;
    float fHalf = (float)res * 0.5f;
    float absX = fabsf(pos.x);
    float absY = fabsf(pos.y);
    float absZ = fabsf(pos.z);

    int uX;
    int uY;
    int face;
    if (absZ >= absX && absZ >= absY)
    {
        uX = SseTruncToInt((pos.x / pos.z + 1.0f) * fHalf);
        uY = SseTruncToInt((pos.y / absZ + 1.0f) * fHalf);
        face = (pos.z >= 0.0f) ? 0 : 1;
    }
    else if (absY >= absX)
    {
        uX = SseTruncToInt((pos.z / pos.y + 1.0f) * fHalf);
        uY = SseTruncToInt((pos.x / absY + 1.0f) * fHalf);
        face = (pos.y >= 0.0f) ? 4 : 5;
    }
    else
    {
        uX = SseTruncToInt((pos.y / pos.x + 1.0f) * fHalf);
        uY = SseTruncToInt((pos.z / absX + 1.0f) * fHalf);
        face = (pos.x >= 0.0f) ? 2 : 3;
    }

    if (uX == res)
        --uX;
    if (uY == res)
        --uY;

    // the high half is the 13-bit column and the face, the low half the row
    unsigned short column = uX;
    unsigned short row = uY;
    return (((column & 0x1fff) + (face << 13)) << 16) + row;
}

// Grid-spread sample helpers (inlined by the original).
static __forceinline cVector3 GridSample(float u, float v, float inv)
{
    float a = u * inv * 2.0f - 1.0f;
    float b = v * inv * 2.0f - 1.0f;
    float s = 1.0f / (float)sqrt((double)(a * a + b * b + 1.0f));
    float a2 = a * s;
    float b2 = b * s;
    float n = 1.0f / (float)sqrt((double)((a2 * a2 + b2 * b2) + s * s + 1e-8f));
    cVector3 r;
    r.x = a2 * n;
    r.y = b2 * n;
    r.z = s * n;
    return r;
}

static __forceinline float SampleDist(const cVector3& p, const cVector3& q, float h)
{
    float dx = p.x * h - q.x * h;
    float dy = p.y * h - q.y * h;
    float dz = p.z * h - q.z * h;
    return (float)sqrt((double)(dx * dx + (dy * dy + dz * dz)));
}

// @ 0x00cc7240
float cReservationGrid::ComputeGridSpread(float& outMin, float& outMax, float& outAvg, u32 res)
{
    u32 r = res ? res : mGridRes;
    float h = SP::PlanetModel()->GetWaterHeight();
    float inv = 1.0f / (float)(int)r;

    float d0 = SampleDist(GridSample(0.5f, 0.5f, inv), GridSample(1.5f, 0.5f, inv), h);
    outMax = d0;
    outMin = d0;

    float u1 = (float)(mGridRes - 1) + 0.5f;
    float u2 = (float)(mGridRes - 2) + 0.5f;
    float d1 = SampleDist(GridSample(u1, u1, inv), GridSample(u1, u2, inv), h);
    if (outMax < d1)
        outMax = d1;
    if (d1 < outMin)
        outMin = d1;

    float c = (float)(mGridRes >> 1) + 0.5f;
    float d2 = SampleDist(GridSample(c, c, inv), GridSample(c + 1.0f, c, inv), h);
    if (outMax < d2)
        outMax = d2;
    if (d2 < outMin)
        outMin = d2;

    outAvg = (d2 + d0) * 0.5f;
    return outAvg;
}

template <class T> inline const T& MaxRef_cc7830(const T& a, const T& b) { return (a < b) ? b : a; }
extern "C" float g_157eba0;   // 0x0157eba0: pi / 2
// @ 0x00cc7830
float cReservationGrid::ComputeGridResolution(float a, float b)
{
    float fWater = b;
    if (b < 1.0f)
        fWater = SP::PlanetModel()->GetWaterHeight() + 30.0f;
    if (a < 0.5f)
        a = 0.5f;
    float fRes = (g_157eba0 * fWater) / a;
    u32 nRes = (u32)X87RoundToInt64(fRes);
    mGridRes = MaxRef_cc7830(0x80u, nRes);
    ComputeGridSpread(mGridMin, mGridMax, mGridAvg, 0);
    return fRes;
}

// The dev build's default constructor is empty; the header only declares it.
inline SP::cCubeMapIndex::cCubeMapIndex() {}

// @ 0x00cc78f0
__declspec(noinline) cVector3* cReservationGrid::PosFromRCoord(cVector3& out, u32 rcoord)
{
    // rcoord packs the column (bits 0-15), the row (bits 16-28) and the signed face (bits 29-31).
    SP::cCubeMapIndex cell;
    cell.mCol = rcoord & 0xffff;
    cell.mRow = (rcoord >> 16) & 0x1fff;
    cell.mFace = rcoord >> 29;
    float inv = 1.0f / (float)(int)mGridRes;
    float v = ((float)cell.mRow + 0.5f) * inv * 2.0f - 1.0f;
    float u = ((float)cell.mCol + 0.5f) * inv * 2.0f - 1.0f;
    float s = 1.0f / sqrtf(u * u + v * v + 1.0f);
    const u8* axis = kFaceAxis + (cell.mFace >> 1) * 4;
    float negs = (cell.mFace & 1) ? -s : s;
    out[axis[0]] = negs * v;
    out[axis[1]] = s * u;
    out[axis[2]] = negs;
    return &out;
}

// @ 0x00cc79d0
u32 cReservationGrid::GetClosestInRVector(const Map100& map, const cVector3& pos)
{
    u32 bestKey = 0xffffffffu;
    float best = kHugeDist;
    const ReservedPair* end = map.mpEnd;
    for (const ReservedPair* it = map.mpBegin; it != end; ++it)
    {
        u32 key = it->mKey;
        cVector3 direction;
        cSPVector3 surface = SP::PlanetModel()->DirectionToSurfacePosition((const cSPVector3&)*PosFromRCoord(direction, key));
        float dx = surface.x - pos.x;
        float dy = surface.y - pos.y;
        float dz = surface.z - pos.z;
        float d = (dz * dz + dy * dy) + dx * dx;
        if (d < best)
        {
            bestKey = key;
            best = d;
        }
    }
    return bestKey;
}

// @ 0x00cc7aa0
void Map100::DoInsertValueGrow(ReservedPair* pos, const ReservedPair& value)
{
    if (mpEnd != mpCapacity)
    {
        const ReservedPair* pValue = &value;
        if (pValue >= pos && pValue < mpEnd)
            pValue += 1;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        CopyBackwardVertex3D((Vertex3D *)pos, (Vertex3D *)(mpEnd - 1), (Vertex3D *)mpEnd);
        *pos = *pValue;
        mpEnd += 1;
        return;
    }

    u32 n = (u32)(mpEnd - mpBegin);
    u32 cap = n ? n * 2 : 1;
    ReservedPair* newBuf = (ReservedPair*)operator new[](
        cap * 24, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    ReservedPair* pNew = (ReservedPair*)UninitCopy20200(mpBegin, pos, newBuf);
    if (pNew)
        *pNew = value;
    pNew = (ReservedPair*)UninitCopy20200(pos, mpEnd, pNew + 1);
    if (mpBegin && mpBegin != mpInline)
        operator delete[](mpBegin);
    mpBegin = newBuf;
    mpEnd = pNew;
    mpCapacity = newBuf + cap;
}

// @ 0x00cc7c50
cReservationGrid::~cReservationGrid()
{
    if (mKeepClearSpots.mpBegin && mKeepClearSpots.mpBegin != mKeepClearSpots.mpInline)
        operator delete[](mKeepClearSpots.mpBegin);
    if (mReservedSpots.mpBegin && mReservedSpots.mpBegin != mReservedSpots.mpInline)
        operator delete[](mReservedSpots.mpBegin);
}

// @ 0x00cc7c90
ReservedPair* Map100::insert(ReservedPair* pos, const ReservedPair& value)
{
    u32 index = (u32)(pos - mpBegin);
    ReservedPair* end = mpEnd;
    if (pos == end && end != mpCapacity)
    {
        mpEnd = end + 1;
        if (end)
            *end = value;
    }
    else
    {
        DoInsertValueGrow(pos, value);
    }
    return mpBegin + index;
}

// @ 0x00cc7d20
__declspec(noinline) ReservedPair* Map100::DoAssignFromIterator(ReservedPair* first, ReservedPair* last, eastl::random_access_iterator_tag tag)
{
    u32 n = (u32)(last - first);
    if ((u32)(mpCapacity - mpBegin) < n)
    {
        ReservedPair* pNew = DoReallocateFromIterator(n, first, tag);
        if (mpBegin && mpBegin != mpInline)
            operator delete[](mpBegin);
        ReservedPair* e = pNew + n;
        mpBegin = pNew;
        mpEnd = e;
        mpCapacity = e;
        return e;
    }

    u32 cur = (u32)(mpEnd - mpBegin);
    if (n <= cur)
    {
        mpEnd = (ReservedPair*)CopyVertex3D((Vertex3D*)first, (Vertex3D*)last, (Vertex3D*)mpBegin);
        return mpEnd;
    }
    ReservedPair* mid = first + cur;
    CopyVertex3D((Vertex3D*)first, (Vertex3D*)mid, (Vertex3D*)mpBegin);
    UninitCopyDual18((SP::cDualEdge **)&mpEnd, (const SP::cDualEdge *)mid, (const SP::cDualEdge *)last, (SP::cDualEdge *)mpEnd);
    return mpEnd;
}

// @ 0x00cc7e10
cReservationGrid::cReservationGrid() : mGridRes(500)
{
}

// @ 0x00cc7e60
unsigned Map100::eraseKey(const u32& key)
{
    ReservedPair* last = mpEnd;
    ReservedPair* it = (ReservedPair*)LowerBound(mpBegin, last, &key, mCompare);
    if (it == last || key < it->mKey || it == it + 1)
        it = last;
    // Preserve the completed lookup before beginning the range erasure.
    _ReadWriteBarrier();
    if (it != last) {
        if (it + 1 < last)
            CopyVertex3D((Vertex3D*)(it + 1), (Vertex3D*)last, (Vertex3D*)it);
        mpEnd -= 1;
        return 1;
    }
    return 0;
}

// @ 0x00cc7fa0
void __stdcall FilterRCluster(Map121* dst, const Map100* src)
{
    for (ReservedRange entries(src->mpBegin, src->mpEnd); entries.first != entries.second; ++entries.first) {
        u32 key = entries.first->mKey;
        if (dst->FindKey(key) != dst->mpEnd)
            dst->EraseKey(key);
    }
}

// @ 0x00cc8040
cReservedSpot& Map100::Get(const u32& key)
{
    ReservedPair* end = mpEnd;
    ReservedPair* it = LowerBound(mpBegin, end, &key, mCompare);
    if (it == end || key < it->mKey)
        it = insert(it, ReservedPair(key, cReservedSpot()));
    return it->mSpot;
}

// @ 0x00cc80c0
cReservedSpot& Map121::Get(const u32& key)
{
    ReservedPair* end = mpEnd;
    ReservedPair* it = LowerBound(mpBegin, end, &key, mCompare);
    if (it == end || key < it->mKey)
        it = insert(it, ReservedPair(key, cReservedSpot()));
    return it->mSpot;
}

// @ 0x00cc8140
bool cReservationGrid::ReserveRCoord(u32 rcoord)
{
    bool added = false;
    const u32 key = rcoord;
    if (mReservedSpots.FindKey(key) == mReservedSpots.mpEnd) {
        const cReservedCell cell = CellFromRCoord(rcoord);
        cReservedSpot spot;
        (cReservedCell&)spot = cell;
        mReservedSpots.Get(rcoord) = spot;
        added = true;
    }
    return added;
}

// @ 0x00cc81f0
// Fill `cluster` with every cell within `radius` of `rcoord`, following the grid over the edges of the cube's faces.
void cReservationGrid::GetRClusterByCoord(u32 rcoord, Map121* cluster, u32 radius)
{
    // An 11 x 11 square is all the cluster has room for.
    if (radius > 5)
        return;
    cluster->clear();

    SP::cCubeMapIndex center;
    center.mCol = rcoord & 0xffff;
    center.mRow = (rcoord >> 16) & 0x1fff;
    center.mFace = rcoord >> 29;
    int rowEnd = center.mRow + radius + 1;
    int colEnd = center.mCol + radius + 1;
    for (int row = center.mRow - radius; row < rowEnd; ++row) {
        for (int col = center.mCol - radius; col < colEnd; ++col) {
            int wrappedRow = row;
            int wrappedCol = col;
            int face = center.mFace;
            SP_WrapCubeFace(mGridRes, (u32*)&face, (u32*)&wrappedRow, &wrappedCol, 0, 0);

            // The face is read back first: that order also decides the three locals' stack slots.
            cReservedCell cell;
            cell.mZ = face;
            cell.mX = wrappedRow;
            cell.mY = wrappedCol;
            cReservedSpot spot;
            (cReservedCell&)spot = cell;
            u32 key = (((face << 13) + (wrappedRow & 0x1fff)) << 16) + (wrappedCol & 0xffff);
            cluster->Get(key) = spot;
        }
    }
}

// @ 0x00cc8350
extern "C" int __fastcall FUN_00cc8350(char* self, int edx_unused, int a4, int a8, float a12, int a16)
{
    int v_l4;
    int v_l36;
    int t1006;
    int v_l72;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int v_l88;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int v_l24;
    int t1018;
    int t1021;
    float t1022;
    int t1023;
    int t1024;
    int t1026;
    int t40;
    int t1028;
    float t1029;
    float v_l76;
    int v_l124;
    int v_l68;
    int t1030;
    int t1031;
    unsigned char v_l125;
    int v_l92;
    int t1032;
    int t39;
    int t1033;
    int v_l120;
    int t1034;
    int t1035;
    int t1036;
    int v_l104;
    int v_l100;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int v_l108;
    int t1041;
    float t1045;
    int t1046;
    float t1047;
    float t1048;
    int t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float v_l84;
    float t1061;
    float t17;
    float t1062;
    float v_l80;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t20;
    int t1067;
    double t22;
    float v_l96;
    float t1068;
    float t1069;
    unsigned char t24;
    int t1070;
    int t1071;
    float t1072;
    float t1073;
    int t26;
    int v_l64[2];
    int t1074;
    float t1075;
    int t27;
    int t1076;
    int t1077;
    int v_l52[4];
    int t28;
    int t1081;
    float t1086;
    float t1087;
    float t1088;
    float t1089;
    float t1090;
    float t1091;
    float t1092;
    float t1093;
    float t1094;
    float t1095;
    float t1096;
    float t1097;
    float t1098;
    float t1099;
    float t1100;
    int t1101;
    int t1102;
    int v_l12;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1110;
    int t1113;
    int t1115;
    t1006 = (int)((int)(self));
    v_l72 = (int)(t1006);
    t1007 = (int)((cReservationGrid*)(self))->RCoordFromPos(*(const cVector3*)(a8));
    t1010 = (int)(t1007);
    t1011 = (int)(t1007);
    t1012 = (int)((int)&v_l88);
    v_l88 = (int)(t1007);
    t1013 = (int)((unsigned int)(t1007) >> (int)29);
    t1015 = (int)(t1010 & (int)65535);
    t1016 = (int)((unsigned int)(t1011) >> (int)16);
    t1017 = (int)(t1016 & (int)8191);
    v_l24 = (int)(t1013);
    *(unsigned char*)&(v_l36) = (unsigned char)((int)0);
    *(unsigned char*)((char*)&v_l36 + 1) = (unsigned char)((int)0);
    (*(int*)&v_l52[1]) = (int)(t1015);
    t1018 = (int)&((Map100*)(a4))->Get(*(const u32*)(t1012));
    t1021 = (int)(v_l24);
    t1022 = (float)((float)(a12));
    *(int*)((char*)(t1018)) = (int)(t1017);
    t1023 = (int)(t1015);
    *(int*)((char*)(t1018) + 4) = (int)(t1023);
    t1024 = (int)(v_l36);
    *(int*)((char*)(t1018) + 8) = (int)(t1021);
    *(int*)((char*)(t1018) + 12) = (int)((int)(a16));
    *(int*)((char*)(t1018) + 16) = (int)(t1024);
    t1026 = (int)(t1017 + (int)2);
    t40 = (int)(t1017 + (int)(-1));
    t1028 = (int)(t1015 - t1017);
    t1029 = (float)(t1022 * t1022);
    v_l76 = (float)(t1029);
    v_l124 = (int)(t1026);
    v_l68 = (int)(t1028);
    do {
        t1030 = (int)(t1028 + t1026);
        t1031 = (int)(t1028 + t40);
        v_l125 = (unsigned char)((int)0);
        v_l92 = (int)(t1030);
        v_l88 = (int)(t1031);
        t1032 = (int)(t40);
        t39 = (int)(t40);
        if (t40 < t1026) {
            do {
                t1033 = (int)(t1031);
                v_l120 = (int)(t1031);
                if (t1031 < t1030) {
                    do {
                        if (t1032 == t40 || (t1034 = (int)(v_l124), t1035 = (int)(t1034 - (int)1), !(t1032 != t1035 && (t1033 != t1031 && (t1036 = (int)(t1030 + (int)(-1)), t1033 != t1036))))) {
                            v_l104 = (int)(t1032);
                            v_l100 = (int)(t1033);
                            t1037 = (int)(v_l24);
                            t1038 = (int)((int)&v_l100);
                            t1039 = (int)(*(int*)((char*)(t1006)));
                            t1040 = (int)((int)&v_l104);
                            v_l108 = (int)(t1037);
                            t1041 = (int)((int)&v_l108);
                            SP_WrapCubeFace((unsigned int)(t1039), (unsigned int *)((unsigned int)(t1041)), (unsigned int *)((unsigned int)(t1040)), (int *)((unsigned int)(t1038)), (unsigned int)((int)0), (unsigned int)((int)0));
                            t1045 = (float)((float)(1.0f));
                            t1046 = (int)(v_l100);
                            t1047 = (float)(*(int*)((char*)(t1006)));
                            t1048 = (float)((float)(0.5f));
                            t1049 = (int)(v_l104);
                            t1050 = (float)((float)(2.0f));
                            t1051 = (float)(t1045);
                            t1052 = (float)(t1051 / t1047);
                            t1053 = (float)(t1046);
                            t1054 = (float)(t1053 + t1048);
                            t1055 = (float)(t1054 * t1052);
                            t1056 = (float)(t1049);
                            t1057 = (float)(t1056 + t1048);
                            t1058 = (float)(t1057 * t1052);
                            t1059 = (float)(t1055 * t1050);
                            t1060 = (float)(t1059 - t1045);
                            v_l84 = (float)(t1060);
                            t1061 = (float)(t1058 * t1050);
                            t17 = (float)(v_l84 * v_l84);
                            t1062 = (float)(t1061 - t1045);
                            v_l80 = (float)(t1062);
                            t1063 = (int)(v_l108);
                            t1064 = (int)(t1063);
                            t1065 = (int)(t1064 >> (int)1);
                            t1066 = (int)(t1063);
                            t20 = (int)(t1065 * (int)4);
                            t1067 = (int)(t20 + (int)kFaceAxis);
                            t22 = (double)sqrt((double)(((t17 + (v_l80 * v_l80)) + (float)1)));
                            v_l96 = (float)(((double)1 / t22));
                            t1068 = (float)(v_l96);
                            t1069 = (float)(t1068);
                            t24 = (unsigned char)((unsigned char)(t1063) & (unsigned char)1);
                            if (t24 != (unsigned char)0) {
                                t1069 = (float)(-t1069);
                            }
                            t1070 = (int)(*(unsigned char*)((char*)(t1067)));
                            t1071 = (int)(*(unsigned char*)((char*)(t1067) + 1));
                            t1072 = (float)(t1069);
                            t1073 = (float)(t1072 * t1062);
                            t26 = (int)((int)&v_l64);
                            *(float*)((char*)(t26) + (t1070)*4) = (float)(t1073);
                            t1074 = (int)(*(unsigned char*)((char*)(t1067) + 2));
                            t1075 = (float)(t1068 * t1060);
                            t27 = (int)((int)&v_l64);
                            *(float*)((char*)(t27) + (t1071)*4) = (float)(t1075);
                            t1076 = (int)((int)&v_l64);
                            t1077 = (int)((int)&v_l52);
                            t28 = (int)((int)&v_l64);
                            *(float*)((char*)(t28) + (t1074)*4) = (float)(t1069);
                            ((C_00b815a0*)((int)SP::PlanetModel()))->FUN_00b815a0((unsigned int)(t1077), (unsigned int)(t1076));
                            t1086 = (float)(*(float*)((char*)((int)(a8)) + 8));
                            t1087 = (float)(t1086 - (*(float*)&v_l52[2]));
                            t1088 = (float)(*(float*)((char*)((int)(a8)) + 4));
                            t1089 = (float)(t1088 - (*(float*)&v_l52[1]));
                            t1090 = (float)(*(float*)((char*)((int)(a8))));
                            t1091 = (float)(t1090 - (*(float*)&v_l52));
                            t1092 = (float)(t1087);
                            t1093 = (float)(t1092 * t1087);
                            t1094 = (float)(t1089);
                            t1095 = (float)(t1094 * t1089);
                            t1096 = (float)(t1091);
                            t1097 = (float)(t1096 * t1091);
                            t1098 = (float)(v_l76);
                            t1099 = (float)(t1093 + t1095);
                            t1100 = (float)(t1099 + t1097);
                            if (t1098 > t1100) {
                                t1101 = (int)(t1049);
                                t1102 = (int)(t1049 & (int)8191);
                                v_l12 = (int)(t1066);
                                t1103 = (int)(t1066 << (int)13);
                                t1104 = (int)(t1102 + t1103);
                                t1105 = (int)((unsigned short)(t1046));
                                t1106 = (int)(t1104 << (int)16);
                                t1107 = (int)((int)&v_l96);
                                t1108 = (int)(t1106 + t1105);
                                v_l125 = (unsigned char)((int)1);
                                *(unsigned char*)&(v_l4) = (unsigned char)((int)0);
                                *(unsigned char*)((char*)&v_l4 + 1) = (unsigned char)((int)0);
                                *(int*)&(v_l96) = (int)(t1108);
                                t1110 = (int)&((Map100*)(a4))->Get(*(const u32*)(t1107));
                                t1113 = (int)(v_l12);
                                *(int*)((char*)(t1110)) = (int)(t1101);
                                t1006 = (int)(v_l72);
                                *(int*)((char*)(t1110) + 4) = (int)(t1046);
                                *(int*)((char*)(t1110) + 8) = (int)(t1113);
                                t1115 = (int)(v_l4);
                                *(int*)((char*)(t1110) + 12) = (int)((int)(a16));
                                *(int*)((char*)(t1110) + 16) = (int)(t1115);
                            }
                            t1030 = (int)(v_l92);
                            t1032 = (int)(t39);
                            t1033 = (int)(v_l120);
                        }
                        t1031 = (int)(v_l88);
                        t1033 = (int)(t1033 + (int)1);
                        v_l120 = (int)(t1033);
                    } while (t1033 < t1030);
                    t1028 = (int)(v_l68);
                }
                t1032 = (int)(t1032 + (int)1);
                t39 = (int)(t1032);
            } while (t1032 < v_l124);
            t1026 = (int)(v_l124);
        }
        t1026 = (int)(t1026 + (int)1);
        t40 = (int)(t40 - (int)1);
        v_l124 = (int)(t1026);
    } while (v_l125 != (unsigned char)0);
    return (int)(t1026);
}

// @ 0x00cc8670
void cReservationGrid::GetRCluster(void* position, Map121* cluster, u32 face)
{
    u32 rcoord = RCoordFromPos(*(const cVector3*)position);
    GetRClusterByCoord(rcoord, cluster, face);
}

// @ 0x00cc86a0
// Rebuild the map from every entry another id reserved, when `id` held any.
void __stdcall RemoveReservedByID(Map100* map, u32 id)
{
    bool found = false;
    Map100 temp;
    const ReservedRange src(map->mpBegin, map->mpEnd);
    for (ReservedPair* p = map->mpBegin; p != src.second; ++p) {
        const u32 key = p->mKey;
        const cReservedSpot spot = p->mSpot;
        if (spot.mID == id) {
            found = true;
        } else {
            temp.Get(key) = spot;
        }
    }
    if (found) {
        if (map != &temp) {
            ReservedPair* first = map->mpBegin;
            ReservedPair* last = map->mpEnd;
            CopyVertex3D((Vertex3D*)last, (Vertex3D*)last, (Vertex3D*)first);
            map->mpEnd -= last - first;
            map->DoAssignFromIterator(temp.mpBegin, temp.mpEnd, eastl::random_access_iterator_tag());
        }
        map->mCompare = temp.mCompare;
    }
    // Keeps the compiler from assuming below that temp still points at its inline buffer.
    _WriteBarrier();
    if (temp.mpBegin && temp.mpBegin != temp.mpInline)
        operator delete(temp.mpBegin);
}

// Globals this file owns
const float kHugeDist = 1e+07f;   // 0x01476a5c
