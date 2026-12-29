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
void __fastcall Map100_DoAssignFromIterator(char* mapBytes, int, struct ReservedPair* first, struct ReservedPair* last, eastl::random_access_iterator_tag tag);   // 0x00cc7d20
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
    void ReserveSpotsInside(Map100* map, const cVector3& pos, float radius, u32 id); // 0x00cc8350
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
struct Vertex3D;
Vertex3D * CopyBackwardVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00720200(...);
struct il2c_m1_00cc7aa0 {
    __forceinline void f_s00cc7aa0() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if (t1065 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)t1065);
            }
        }
    }
};
// @ 0x00cc7aa0
void Map100::DoInsertValueGrow(ReservedPair* pos, const ReservedPair& value)
{
    int t1038, t1046;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 24;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            char* op1 = il2c_s1 + 20;
            *(int*)((char*)t1004 + 20) = (int)(((int)(*(int*)op1)));
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        CopyBackwardVertex3D((Vertex3D *)pos, (Vertex3D *)(t1014 + (-24)), (Vertex3D *)t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1037 = (t1004 - *(int*)t1003) / 24;
    if (t1037 != 0) {
        t1038 = t1037 + t1037;
    } else {
        t1038 = 1;
    }
    if (t1038 != 0) {
        int t1039 = t1038 + (t1038 * 2);
        int t1040 = t1039 + t1039;
        int t1041 = t1040 + t1040;
        int t1042 = t1041 + t1041;
        t1046 = (int)operator new[]((unsigned int)t1042, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1046 = 0;
    }
    int t1048 = *(int*)t1003;
    int t1049 = (int)FUN_00720200(t1048, pos, t1046);
    if (t1049 != 0) {
        *(int*)t1049 = (int)(((int)(*(int*)((char*)&value))));
        *(int*)((char*)t1049 + 4) = (int)(((int)(*(int*)((char*)&value + 4))));
        *(int*)((char*)t1049 + 8) = (int)(((int)(*(int*)((char*)&value + 8))));
        *(int*)((char*)t1049 + 12) = (int)(((int)(*(int*)((char*)&value + 12))));
        *(int*)((char*)t1049 + 16) = (int)(((int)(*(int*)((char*)&value + 16))));
        *(int*)((char*)t1049 + 20) = *(int*)((char*)&value + 20);
    }
    int t1059 = *(int*)((char*)t1003 + 4);
    int t1064 = (int)FUN_00720200(pos, t1059, (unsigned int)(t1049 + 24));
    ((il2c_m1_00cc7aa0*)t1003)->f_s00cc7aa0();
    *(int*)t1003 = t1046;
    *(int*)((char*)t1003 + 4) = t1064;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1046 + (((int)(t1038 + (t1038 * 2))) * 8))));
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
__declspec(noinline) void __fastcall Map100_DoAssignFromIterator(char* mapBytes, int, ReservedPair* first, ReservedPair* last, eastl::random_access_iterator_tag tag)
{
    typedef ReservedPair* (Map100::*ReallocateFn)(u32, ReservedPair*, ReservedPair*);
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1017;
    int t1012;
    int t1018;
    int t1025;
    int t1027;
    int t1028;
    int t1031;
    int t9;
    int t1036;
    int t10;
    int t1037;
    int t1042;
    int t1043;
    int t1050;
    int t1052;
    int t15;
    int t1059;
    int t16;
    int t1060;
    int t1071;
    char* __restrict rp_self = (char*)(mapBytes);
    t1005 = (int)((int)(mapBytes));
    t1006 = (int)((int)(last));
    t1007 = (int)(*(int*)(rp_self));
    t1008 = (int)(t1006 - (int)(first));
    t1017 = (int)(t1008 / (int)24);
    t1012 = (int)(*(int*)(rp_self + 8));
    t1018 = (int)(t1012 - t1007);
    t1025 = (int)(t1018 / (int)24);
    if ((unsigned int)(t1017) > (unsigned int)(t1025)) {
        t1027 = (int)(t1005);
        t1028 = (int)(int)(((Map100*)t1027)->*reinterpret_cast<ReallocateFn>(&Map100::DoReallocateFromIterator))((u32)t1017, first, last);
        t1031 = (int)(t1028);
        { int old = *(int*)t1005; if (old != 0 && old != *(int*)(t1005 + 16)) operator delete[]((void*)old); }
        t9 = (int)(t1017 * (int)2);
        t1036 = (int)(t1017 + t9);
        t10 = (int)(t1036 * (int)8);
        t1037 = (int)(t1031 + t10);
        *(int*)(rp_self) = (int)(t1031);
        *(int*)(rp_self + 4) = (int)(t1037);
        *(int*)(rp_self + 8) = (int)(t1037);
        return;
    }
    t1042 = (int)(*(int*)(rp_self + 4));
    t1043 = (int)(t1042 - t1007);
    t1050 = (int)(t1043 / (int)24);
    if ((unsigned int)(t1017) <= (unsigned int)(t1050)) {
        t1052 = (int)CopyVertex3D((Vertex3D*)first, (Vertex3D*)last, (Vertex3D*)t1007);
        *(int*)(rp_self + 4) = (int)(t1052);
        return;
    }
    t15 = (int)(t1050 * (int)2);
    t1059 = (int)(t1050 + t15);
    t16 = (int)(t1059 * (int)8);
    t1060 = (int)((int)(first) + t16);
    CopyVertex3D((Vertex3D*)first, (Vertex3D*)t1060, (Vertex3D*)t1007);
    ((void (__cdecl*)(...))&UninitCopyDual18)((unsigned int)((int)((int)&last)), (unsigned int)(t1060), (unsigned int)((int)((int)*(volatile int*)&(last))), (unsigned int)((int)(*(int*)(rp_self + 4))), (unsigned int)((int)((int)(last))));
    t1071 = (int)((int)(last));
    *(int*)(rp_self + 4) = (int)(t1071);
    return;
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

// The direction through the centre of a grid cell (PosFromRCoord's arithmetic, on an unpacked cell).
static __forceinline void DirectionFromCell(cVector3& out, u32 res, const cReservedCell& cell)
{
    float inv = 1.0f / (float)(int)res;
    float v = ((float)cell.mX + 0.5f) * inv * 2.0f - 1.0f;
    float u = ((float)cell.mY + 0.5f) * inv * 2.0f - 1.0f;
    float s = 1.0f / sqrtf(u * u + v * v + 1.0f);
    const u8* axis = kFaceAxis + (cell.mZ >> 1) * 4;
    float negs = (cell.mZ & 1) ? -s : s;
    out[axis[0]] = negs * v;
    out[axis[1]] = s * u;
    out[axis[2]] = negs;
}
static inline u32 RCoordFromCell(const cReservedCell& cell)
{
    return (((cell.mZ << 13) + (cell.mX & 0x1fff)) << 16) + (cell.mY & 0xffff);
}

// @ 0x00cc8350
// Reserve the cell under `pos` and every cell within `radius` of it for `id`: walk square rings of cells around the
// centre, until a ring has none inside the radius.
void cReservationGrid::ReserveSpotsInside(Map100* map, const cVector3& pos, float radius, u32 id)
{
    cReservedCell center;
    {
        const u32 rcoord = RCoordFromPos(pos);
        center.mY = rcoord & 0xffff;
        center.mX = (rcoord >> 16) & 0x1fff;
        center.mZ = rcoord >> 29;
        cReservedSpot spot;
        (cReservedCell&)spot = center;
        spot.mID = id;
        map->Get(rcoord) = spot;
    }

    const float radiusSquared = radius * radius;
    int ring = 1;
    bool added;
    do {
        added = false;
        const int rowBegin = center.mX - ring;
        const int rowEnd = center.mX + ring + 1;
        const int colEnd = center.mY + ring + 1;
        const int colBegin = center.mY - ring;
        for (int row = rowBegin; row < rowEnd; ++row) {
            for (int col = colBegin; col < colEnd; ++col) {
                if (row == rowBegin || row == rowEnd - 1 || col == colBegin || col == colEnd - 1) {
                    int wrappedRow = row;
                    int wrappedCol = col;
                    int face = center.mZ;
                    SP_WrapCubeFace(mGridRes, (u32*)&face, (u32*)&wrappedRow, &wrappedCol, 0, 0);
                    cReservedCell cell;
                    cell.mZ = face;
                    cell.mX = wrappedRow;
                    cell.mY = wrappedCol;

                    cVector3 direction;
                    DirectionFromCell(direction, mGridRes, cell);
                    cSPVector3 surface = SP::PlanetModel()->DirectionToSurfacePosition((const cSPVector3&)direction);
                    float dx = pos.x - surface.x;
                    float dy = pos.y - surface.y;
                    float dz = pos.z - surface.z;
                    if (radiusSquared > (dz * dz + dy * dy) + dx * dx) {
                        added = true;
                        cReservedSpot spot;
                        (cReservedCell&)spot = cell;
                        spot.mID = id;
                        const u32 key = RCoordFromCell(cell);
                        map->Get(key) = spot;
                    }
                }
            }
        }
        ++ring;
    } while (added);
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
            ((void (__thiscall*)(void*, ReservedPair*, ReservedPair*, eastl::random_access_iterator_tag))&Map100_DoAssignFromIterator)(map, temp.mpBegin, temp.mpEnd, eastl::random_access_iterator_tag());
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
