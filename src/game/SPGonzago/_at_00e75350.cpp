// SP::sGenCluster (SPGonzago/SPCellGame.obj): scatter clusters of cells inside a bounding box.  For every whole
// unit of `count` that passes a random draw, a new group is allocated and `parts` cells are placed: the first at a
// random point of `extents`, each later one next to an already placed cell of the group (the latest one when
// `linear`, else a random one).  A position is retried up to ten times while it is not clear.  Its own file.
// The vector types are file-local views: retail's code needs a user-written copy constructor on the template base
// and an inline cSPVector3::operator=, which rw/math/fpu/VectorTemplates.h and cSPVector3.h do not have.
#include "types.h"
#include <math.h>
#include "cSPBoundingBox.h"
#include "SP/cObjectPool.h"
#include "EA/Random/RandomLinearCongruential.h"

namespace View_s00e75350 {

// RenderWare's FPU vector value type, the base of Vec3_s00e75350.  Its copy constructor is user-written and
// its assignment is the implicit one, so copying a Vec3_s00e75350 into a Vec3_s00e75350 is a plain block copy,
// while assigning an operator result (a Vec3Base_s00e75350) goes through Vec3_s00e75350::operator= below.
// The free operators return the base type and take the scalar as const T& (dev mangled names:
// ??$?DM$0A@...@ABM@Z for operator*, ??$?KM...ABM@Z for operator/).  How each body builds its result
// (the 3-argument constructor or a named result) is not visible in the prototype's code; the choice here
// (operator* and operator/ through the constructor, operator+ through a named result) is the one that
// reproduces retail's operand order, and is the same set slice s00e5e850 (same TU) matches with.  The
// compound operators compute all three components before storing, as the prototype's out-of-line copies do.
template <class T, int Aligned> class Vec3Base_s00e75350 {
public:
    T x, y, z;
    Vec3Base_s00e75350() {}
    Vec3Base_s00e75350(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
    Vec3Base_s00e75350(const Vec3Base_s00e75350& v) : x(v.x), y(v.y), z(v.z) {}
};

template <class T, int Aligned>
inline Vec3Base_s00e75350<T, Aligned> operator*(const Vec3Base_s00e75350<T, Aligned>& v, const T& s)
{
    return Vec3Base_s00e75350<T, Aligned>(v.x * s, v.y * s, v.z * s);
}

template <class T, int Aligned>
inline Vec3Base_s00e75350<T, Aligned> operator/(const Vec3Base_s00e75350<T, Aligned>& v, const T& s)
{
    T inv = 1.0f / s;
    return Vec3Base_s00e75350<T, Aligned>(v.x * inv, v.y * inv, v.z * inv);
}

template <class T, int Aligned>
inline Vec3Base_s00e75350<T, Aligned> operator+(const Vec3Base_s00e75350<T, Aligned>& a, const Vec3Base_s00e75350<T, Aligned>& b)
{
    Vec3Base_s00e75350<T, Aligned> r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

template <class T, int Aligned>
inline Vec3Base_s00e75350<T, Aligned>& operator+=(Vec3Base_s00e75350<T, Aligned>& a, const Vec3Base_s00e75350<T, Aligned>& b)
{
    T x = a.x + b.x;
    T y = a.y + b.y;
    T z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
    return a;
}

}

namespace View_s00e75350 {
struct Vec3_s00e75350 : public View_s00e75350::Vec3Base_s00e75350<float, 0> {
    Vec3_s00e75350() {}
    Vec3_s00e75350(float ax, float ay, float az) : View_s00e75350::Vec3Base_s00e75350<float, 0>(ax, ay, az) {}
    Vec3_s00e75350(const Vec3_s00e75350& v) : View_s00e75350::Vec3Base_s00e75350<float, 0>(v) {}
    Vec3_s00e75350(const View_s00e75350::Vec3Base_s00e75350<float, 0>& v) : View_s00e75350::Vec3Base_s00e75350<float, 0>(v) {}
    Vec3_s00e75350& operator=(const View_s00e75350::Vec3Base_s00e75350<float, 0>& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
}
using View_s00e75350::Vec3_s00e75350;

// cSPBoundingBox::Contains, inclusive on every face, over the view vector.
inline bool Contains_s00e75350(const cSPBoundingBox& box, const Vec3_s00e75350& p)
{
    return p.x >= box.mMin.x && p.x <= box.mMax.x &&
           p.y >= box.mMin.y && p.y <= box.mMax.y &&
           p.z >= box.mMin.z && p.z <= box.mMax.z;
}

// Cell object: only the placement fields and the group tag are touched here (retail offsets; SP/cSPCell.h ends
// before the group tag).
struct Cell_s00e75350 {
    unsigned char mPad00[0x4c];
    Vec3_s00e75350 mPosition;   // +0x4c
    float         mRadius;     // +0x58
    unsigned char mPad5c[0x38c - 0x5c];
    int           mGroup;      // +0x38c
};

// The group objects handed out by the pool at cCellGame + 0xa8.
struct CellCluster_s00e75350 {
    int mUnused;               // +0x00
    int mCount;                // +0x04
    int mIds[1];               // +0x08
};

template <class T> struct Pool_s00e75350 : public cObjectPool {
    T* Get(unsigned int index) { return (T*)At(index); }
};

namespace SP {
struct cSPSphereTree;
struct cResourceHandle;
struct cTextureMask;
enum eLevel { kLevelDummy };
}

// Retail offsets; SP/cCellGame.h keeps these pools as byte arrays at other offsets.
struct CellGame_s00e75350 {
    unsigned char                   mPad0000[0x1c];
    Pool_s00e75350<Cell_s00e75350>  mCells;       // +0x001c
    unsigned char                   mPad0038[0xa8 - 0x38];
    Pool_s00e75350<CellCluster_s00e75350> mGroups;      // +0x00a8
    unsigned char                   mPad00c4[0x40fc - 0xc4];
    SP::cSPSphereTree*              mpPlayerTree; // +0x40fc
    unsigned char                   mPad4100[0x514c - 0x4100];
    float                           mCellSize;    // +0x514c
};

extern char* gCellGame;    // 0x016b3c04  SP::cCellGame*
#define gspCellGame_s00e75350 (*(CellGame_s00e75350**)&gCellGame)

struct EffTree;
struct EffRec;
union P8;
struct Quat;
int __cdecl CreateCell(int group, const rw::math::fpu::Vector3Template<float, 0>* pos, float elevation, int defId, int level,
                       float sizeScale, float size, P8 radiusOrFlag, const Quat* orient, int filter);   // 0x00e74a20
extern rw::math::fpu::Vector3Template<float, 0>* RandomDirection3(rw::math::fpu::Vector3Template<float, 0>* out);  // 0x00b7e560
extern "C" float* FUN_00df5f50(float* out, const float* r) throw(...);                                             // 0x00df5f50
extern "C" int collectSphereBFS(EffTree* t, float* pos, float radius, int* out, int max, EffRec** out2) throw(...); // 0x00e87260
void treeInsert(EffTree* t);                                                                                       // 0x00e86f70
double FUN_00e5d2b0(SP::cResourceHandle* key, SP::eLevel level);                                                   // 0x00e5d2b0
bool FUN_00e5d410(SP::cSPSphereTree* pTree, const Vec3_s00e75350* pos, float radius);                              // 0x00e5d410

typedef Vec3_s00e75350 (*RandomPointInBox_s00e75350)(const cSPBoundingBox&);
typedef int (*SphereTreeQuery_s00e75350)(SP::cSPSphereTree*, const Vec3_s00e75350*, float, int*, int, int);
typedef int (*CreateCell_s00e75350)(SP::cSPSphereTree*, const Vec3_s00e75350*, float, SP::cResourceHandle*, SP::eLevel,
                                    float, float, int, int, int);

namespace SP {

extern EA::Random::RandomLinearCongruential sMathRandom;   // 0x01601760

// Linear clusters: the position just outside `parent` along `dir`, for a new cell of `radius`.  The
// random draw is consumed and its value unused (as in the prototype, where the whole branch is the one
// line SPCellGame.cpp:4616 and the parent's radius and position live in unnamed slots: an inlined helper).
inline void sPlaceLinear(Vec3_s00e75350& out, Cell_s00e75350* parent, const Vec3_s00e75350& dir, const float& radius)
{
    float parentRadius = parent->mRadius;
    sMathRandom.RandomDoubleUniform();
    Vec3_s00e75350 parentPos = parent->mPosition;
    out = parentPos + dir * parentRadius;
    out += dir * radius * 1.0001f;
}

// RandomDirection3 writes its result through the pointer.
__forceinline Vec3_s00e75350 Direction_s00e75350()
{
    Vec3_s00e75350 r;
    ::RandomDirection3((rw::math::fpu::Vector3Template<float, 0>*)&r);
    return r;
}

// A random unit direction in the xy plane.
inline Vec3_s00e75350 RandomDirection2D()
{
    Vec3_s00e75350 dir;
    ::RandomDirection3((rw::math::fpu::Vector3Template<float, 0>*)&dir);
    dir.z = 0.0f;
    float x = dir.x;
    dir = Vec3_s00e75350(dir / sqrtf(x * x + dir.y * dir.y + 1e-8f));
    return dir;
}

// Uniform in [lo, hi], clamped against rounding at both ends.
inline double RandomRange(double lo, double hi)
{
    double r = lo + (hi - lo) * sMathRandom.RandomDoubleUniform();
    return (r >= hi) ? hi : ((lo > r) ? lo : r);
}

// @ 0x00e75350
void sGenCluster(cSPSphereTree* pTree, const cSPBoundingBox& extents, float zOffsetBase,
                 float zOffsetMax, int parts, float count, cResourceHandle* key, bool linear,
                 eLevel sourceLevel, const cTextureMask& mask, bool firstTime)
{
    int listResults[512];
    int listObjects[512];

    for (float i = count; i > 0.0f; i -= 1.0f) {
        if (sMathRandom.RandomDoubleUniform() > i)
            continue;

        int groupId = gspCellGame_s00e75350->mGroups.Alloc();
        int numObjects = 0;

        // Height of the cluster, uniform in [zOffsetBase, zOffsetMax] (zOffsetMax == 0: no range).
        float zOffset = (float)RandomRange(zOffsetBase, (zOffsetMax == 0.0f) ? zOffsetBase : zOffsetMax);

        for (int j = 0; j < parts; ++j) {
            float radius = (float)(FUN_00e5d2b0(key, sourceLevel) / gspCellGame_s00e75350->mCellSize);

            int attempts = 0;
            int numResults = 1;
            Vec3_s00e75350 dir = Direction_s00e75350();
            dir.z = 0.0f;
            dir = Vec3_s00e75350(dir / sqrtf(dir.y * dir.y + dir.x * dir.x + 1e-8f));
            Vec3_s00e75350 linearDir = dir;
            sMathRandom.RandomUint32Uniform(2);

            Vec3_s00e75350 pos;
            while (numResults > 0 && attempts < 10) {
                attempts++;
                if (numObjects > 0) {
                    if (linear) {
                        sPlaceLinear(pos, gspCellGame_s00e75350->mCells.Get(listObjects[numObjects - 1]), linearDir, radius);
                    } else {
                        Cell_s00e75350* parent = gspCellGame_s00e75350->mCells.Get(
                            listObjects[sMathRandom.RandomUint32Uniform(numObjects)]);
                        float parentRadius = parent->mRadius;
                        Vec3_s00e75350 parentPos = parent->mPosition;
                        Vec3_s00e75350 dir2 = RandomDirection2D();
                        pos = parentPos + dir2 * parentRadius;
                        pos += dir2 * radius * 1.0001f;
                    }
                } else {
                    Vec3_s00e75350 point;
                    point = ((RandomPointInBox_s00e75350)&::FUN_00df5f50)(extents);
                    point.z = 0.0f;
                    pos = point;
                }

                if (!FUN_00e5d410(pTree, &pos, radius) || firstTime) {
                    if (Contains_s00e75350(extents, pos)) {
                        if (pTree != gspCellGame_s00e75350->mpPlayerTree)
                            break;
                        numResults = ((SphereTreeQuery_s00e75350)&::collectSphereBFS)(pTree, &pos, radius, listResults, 512, 0);
                    }
                }
            }

            if (attempts < 10) {
                int id = ((CreateCell_s00e75350)&::CreateCell)(pTree, &pos, zOffset, key, sourceLevel, 1.0f, radius, 1, 0, 0);
                listObjects[numObjects++] = id;
                CellCluster_s00e75350* group = gspCellGame_s00e75350->mGroups.Get(groupId);
                Cell_s00e75350* cell = gspCellGame_s00e75350->mCells.Get(id);
                cell->mGroup = groupId;
                group->mIds[group->mCount++] = id;
                ::treeInsert((EffTree*)pTree);
            }
        }
    }
}

}  // namespace SP
