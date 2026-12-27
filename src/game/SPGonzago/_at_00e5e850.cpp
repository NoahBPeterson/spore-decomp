// SP::sCellSetOrientation (dev PDB: SP::sCellSetOrientation, SPGonzago/SPCellGame.obj).
// Gives a cell a new orientation and carries its fluid nodes along: every node is taken
// back into cell space with the old transform and out again with the new one.
// The math and cell types are file-local views: retail's code needs user-written copy constructors and
// inline operators which the headers do not have, and SP/cSPCell.h places mGfxID and the nodes 4 bytes lower.
#include "types.h"
#include "cSPQuaternion.h"
#include "rw/math/fpu/VectorTemplates.h"

namespace SP {
struct cSPCell;
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
    const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
}
extern char* gCellGame;    // 0x016b3c04  SP::cCellGame*

// File-local views of RenderWare's FPU vector/matrix types and of cSPVector3 / cSPMatrix3, as the
// prototype's out-of-line copies show them: scalars by const T&, row vector * Mat3Base_s00e5e850 by value,
// and the compound operators compute all three components before storing (operator/= member-wise).
namespace View_s00e5e850 {

template <class T, int Aligned> class Vec3Base_s00e5e850 {
public:
    T x, y, z;
    Vec3Base_s00e5e850() {}
    Vec3Base_s00e5e850(T ax, T ay, T az) : x(ax), y(ay), z(az) {}
    Vec3Base_s00e5e850(const Vec3Base_s00e5e850& v) : x(v.x), y(v.y), z(v.z) {}
};

template <class T, int Aligned>
class Mat3Base_s00e5e850 {
public:
    T m[9];
};

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned> operator-(const Vec3Base_s00e5e850<T, Aligned>& a, const Vec3Base_s00e5e850<T, Aligned>& b)
{
    return Vec3Base_s00e5e850<T, Aligned>(a.x - b.x, a.y - b.y, a.z - b.z);
}

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned> operator*(const Vec3Base_s00e5e850<T, Aligned>& v, const T& s)
{
    return Vec3Base_s00e5e850<T, Aligned>(v.x * s, v.y * s, v.z * s);
}

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned> operator+(const Vec3Base_s00e5e850<T, Aligned>& a, const Vec3Base_s00e5e850<T, Aligned>& b)
{
    Vec3Base_s00e5e850<T, Aligned> r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned> operator*(const Vec3Base_s00e5e850<T, Aligned>& v, const Mat3Base_s00e5e850<T, Aligned>& m)
{
    Vec3Base_s00e5e850<T, Aligned> r;
    r.x = v.x * m.m[0] + v.y * m.m[3] + v.z * m.m[6];
    r.y = v.x * m.m[1] + v.y * m.m[4] + v.z * m.m[7];
    r.z = v.x * m.m[2] + v.y * m.m[5] + v.z * m.m[8];
    return r;
}

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned>& operator-=(Vec3Base_s00e5e850<T, Aligned>& a, const Vec3Base_s00e5e850<T, Aligned>& b)
{
    T x = a.x - b.x;
    T y = a.y - b.y;
    T z = a.z - b.z;
    a.x = x;
    a.y = y;
    a.z = z;
    return a;
}

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned>& operator+=(Vec3Base_s00e5e850<T, Aligned>& a, const Vec3Base_s00e5e850<T, Aligned>& b)
{
    T x = a.x + b.x;
    T y = a.y + b.y;
    T z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
    return a;
}

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned>& operator*=(Vec3Base_s00e5e850<T, Aligned>& v, const T& s)
{
    T x = v.x * s;
    T y = v.y * s;
    T z = v.z * s;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

template <class T, int Aligned>
inline Vec3Base_s00e5e850<T, Aligned>& operator/=(Vec3Base_s00e5e850<T, Aligned>& v, const T& s)
{
    T inv = 1.0f / s;
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    return v;
}

}  // namespace View_s00e5e850

struct Vec3_s00e5e850 : public View_s00e5e850::Vec3Base_s00e5e850<float, 0> {
    Vec3_s00e5e850() {}
    Vec3_s00e5e850(float ax, float ay, float az) : View_s00e5e850::Vec3Base_s00e5e850<float, 0>(ax, ay, az) {}
    Vec3_s00e5e850(const Vec3_s00e5e850& v) : View_s00e5e850::Vec3Base_s00e5e850<float, 0>(v) {}
    Vec3_s00e5e850(const View_s00e5e850::Vec3Base_s00e5e850<float, 0>& v) : View_s00e5e850::Vec3Base_s00e5e850<float, 0>(v) {}
    Vec3_s00e5e850& operator=(const View_s00e5e850::Vec3Base_s00e5e850<float, 0>& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

// 3x3 rotation.  Its copy constructor is the out-of-line Matrix3::Assign at 0x0041cb40; the body here lets
// cl see that it only reads the source and writes *this.
struct Mat3_s00e5e850 : public View_s00e5e850::Mat3Base_s00e5e850<float, 0> {
    Mat3_s00e5e850() {}
    Mat3_s00e5e850(const Mat3_s00e5e850& src);
};

__declspec(noinline) Mat3_s00e5e850::Mat3_s00e5e850(const Mat3_s00e5e850& src)
{
    for (int k = 0; k < 9; ++k)
        m[k] = src.m[k];
}

inline Vec3_s00e5e850& operator*=(Vec3_s00e5e850& v, const Mat3_s00e5e850& m)
{
    v = v * m;
    return v;
}

inline Vec3_s00e5e850 operator*(const Mat3_s00e5e850& m, const Vec3_s00e5e850& v)
{
    return Vec3_s00e5e850(m.m[0] * v.x + m.m[1] * v.y + m.m[2] * v.z, m.m[3] * v.x + m.m[4] * v.y + m.m[5] * v.z, m.m[6] * v.x + m.m[7] * v.y + m.m[8] * v.z);
}

struct Xform_s00e5e850 {
    enum tFlags {
        kHasScale = 1,
        kHasRotation = 2,
        kHasTranslation = 4,
        kCompressed = 8,
    };

    unsigned short mFlags;               // +0x00 tFlags
    unsigned short mModificationCount;   // +0x02
    Vec3_s00e5e850     mTranslation;         // +0x04
    float          mScale;               // +0x10
    Mat3_s00e5e850     mRotation;            // +0x14

    Xform_s00e5e850(const Xform_s00e5e850& o)
        : mFlags(o.mFlags), mModificationCount(o.mModificationCount), mTranslation(o.mTranslation),
          mScale(o.mScale), mRotation(o.mRotation) {}

    float Scale() const { return mScale; }
    const Vec3_s00e5e850& Translation() const { return mTranslation; }
    const Mat3_s00e5e850& Rotation() const { return mRotation; }
    bool HasRotation() const { return (mFlags & kHasRotation) != 0; }

    void SetRotation(const Mat3_s00e5e850& rotation)
    {
        mRotation = rotation;
        mModificationCount++;
        mFlags |= kHasRotation;
    }

    // Cell space -> world space.
    void TransformPoint(Vec3_s00e5e850& v) const
    {
        if (mFlags & kHasRotation)
            v *= mRotation;
        v *= mScale;
        v += mTranslation;
    }

    // World space -> cell space (out-of-line copy @ 0x004ff6d0).
    void BackTransformPoint(Vec3_s00e5e850& v) const
    {
        v -= mTranslation;
        if (mScale != 1.0f)
            v /= mScale;
        if (mFlags & kHasRotation)
            v = mRotation * v;
    }
};

static inline Mat3_s00e5e850& Matrix3FromQuaternion_s00e5e850(Mat3_s00e5e850& out, const cSPQuaternion& q)
{
    return *(Mat3_s00e5e850*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&q);
}

struct FluidParticles_s00e5e850 {
    int        buffer;           // +0x0000
    Vec3_s00e5e850 position[1500];   // +0x0004
};

struct CellGame_s00e5e850 {
    char               pad_0000[0x4108];   // +0x0000
    FluidParticles_s00e5e850* mpFluidParticles;   // +0x4108
};

struct Cell_s00e5e850 {
    char         pad_000[0x48];             // +0x000
    Xform_s00e5e850 mTransform;             // +0x048
    char         pad_080[0x248 - 0x080];    // +0x080
    unsigned int mGfxID;                    // +0x248
    int          mTessilation;              // +0x24c
    int          mNumNodes;                 // +0x250
    int          mNodeIndicies[64];         // +0x254 FluidIndex: slot in FluidParticles_s00e5e850
};

namespace SP {

// @ 0x00e5e850
void sCellSetOrientation(cSPCell& pCell, const cSPQuaternion& orientation)
{
    Cell_s00e5e850& cell = (Cell_s00e5e850&)pCell;
    Xform_s00e5e850 oldTransform(cell.mTransform);

    Mat3_s00e5e850 rotation;
    cell.mTransform.SetRotation(Matrix3FromQuaternion_s00e5e850(rotation, orientation));

    if (cell.mGfxID == 0 || cell.mNumNodes <= 1)
        return;

    for (int i = 0; i < cell.mNumNodes; ++i) {
        FluidParticles_s00e5e850* fluid = (*(CellGame_s00e5e850**)&gCellGame)->mpFluidParticles;
        int node = cell.mNodeIndicies[i];
        Vec3_s00e5e850* pp = &fluid->position[node];
        Vec3_s00e5e850& p = *pp;
        oldTransform.BackTransformPoint(p);
        cell.mTransform.TransformPoint(p);
    }
}

}  // namespace SP
