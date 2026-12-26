// SP::sCellSetPosition (dev PDB, SPGonzago/SPCellGame.obj): moves a cell and carries its fluid nodes along.  Every
// node is taken back into cell space with the old transform and out again with the new one.

#include "cSPTransform.h"
#include "cSPVector3.h"
#include "SP/cSPCell.h"
#include "SP/cSPFluidParticles.h"

// RenderWare's FPU vector operators, as the prototype's out-of-line copies show them: scalars by const T&, row vector *
// matrix by value, and the compound operators compute all three components before storing (operator/= member-wise).
namespace rw { namespace math { namespace fpu {

inline Vector3Template<float, 0> operator*(const Vector3Template<float, 0>& v, const Matrix33Template<float, 0>& m)
{
    Vector3Template<float, 0> r;
    r.x = v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x;
    r.y = v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y;
    r.z = v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z;
    return r;
}

inline Vector3Template<float, 0>& operator-=(Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    float x = a.x - b.x;
    float y = a.y - b.y;
    float z = a.z - b.z;
    a.x = x;
    a.y = y;
    a.z = z;
    return a;
}

inline Vector3Template<float, 0>& operator+=(Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    float x = a.x + b.x;
    float y = a.y + b.y;
    float z = a.z + b.z;
    a.x = x;
    a.y = y;
    a.z = z;
    return a;
}

inline Vector3Template<float, 0>& operator*=(Vector3Template<float, 0>& v, const float& s)
{
    float x = v.x * s;
    float y = v.y * s;
    float z = v.z * s;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

inline Vector3Template<float, 0>& operator/=(Vector3Template<float, 0>& v, const float& s)
{
    float inv = 1.0f / s;
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    return v;
}

} } }

// The rotation as this function copies it: Matrix33Template::Assign (0x0041cb40, SPBlobShadow.cpp) seen as a copy
// constructor.  Its body is here so cl sees that it only reads the source and writes *this.
struct RotationCopy_s00e5e590 : public rw::math::fpu::Matrix33Template<float, 0> {
    RotationCopy_s00e5e590(const RotationCopy_s00e5e590& src);
};

__declspec(noinline) RotationCopy_s00e5e590::RotationCopy_s00e5e590(const RotationCopy_s00e5e590& src)
{
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 3; ++c)
            (&xAxis)[r][c] = (&src.xAxis)[r][c];
}

// The transform with its point conversions inline; the layout is cSPTransform's.
struct InlineTransform_s00e5e590 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    RotationCopy_s00e5e590 mRotation;

    InlineTransform_s00e5e590(const InlineTransform_s00e5e590& o)
        : mFlags(o.mFlags), mModificationCount(o.mModificationCount), mTranslation(o.mTranslation), mScale(o.mScale),
          mRotation(o.mRotation) {}

    float Scale() const { return mScale; }
    unsigned int HasRotation() const { return mFlags & cSPTransform::kHasRotation; }

    // Cell space -> world space.
    void TransformPoint(cSPVector3& v) const
    {
        using namespace rw::math::fpu;
        if (HasRotation()) {
            const Vector3Template<float, 0> r = v * mRotation;
            v.x = r.x;
            v.y = r.y;
            v.z = r.z;
        }
        v *= mScale;
        v += mTranslation;
    }

    // World space -> cell space (out-of-line copy at 0x004ff6d0).
    void BackTransformPoint(cSPVector3& v) const
    {
        using namespace rw::math::fpu;
        v -= mTranslation;
        if (Scale() != 1.0f)
            v /= Scale();
        if (HasRotation()) {
            const Matrix33Template<float, 0>& m = mRotation;
            static_cast<Vector3Template<float, 0>&>(v) =
                cSPVector3(m.xAxis.x * v.x + m.xAxis.y * v.y + m.xAxis.z * v.z,
                           m.yAxis.x * v.x + m.yAxis.y * v.y + m.yAxis.z * v.z,
                           m.zAxis.x * v.x + m.zAxis.y * v.y + m.zAxis.z * v.z);
        }
    }
};

// Retail offsets of the node list.
struct CellNodes_s00e5e590 {
    char pad_000[0x248];
    unsigned int mGfxID;          // +0x248
    int mTessilation;             // +0x24c
    int mNumNodes;                // +0x250
    int mNodeIndicies[64];        // +0x254 slot in cSPFluidParticles
};

struct FluidOwner_s00e5e590 {
    char pad_0000[0x4108];
    SP::cSPFluidParticles* mpFluidParticles;   // +0x4108
};

extern char* gCellGame;   // 0x016b3c04  SP::cCellGame*

namespace SP {

// @ 0x00e5e590
void sCellSetPosition(cSPCell& cell, const cSPVector3& position)
{
    CellNodes_s00e5e590& nodes = reinterpret_cast<CellNodes_s00e5e590&>(cell);
    InlineTransform_s00e5e590 oldTransform(reinterpret_cast<const InlineTransform_s00e5e590&>(cell.mTransform));
    cell.mTransform.SetTranslation(position);

    if (nodes.mGfxID == 0 || nodes.mNumNodes <= 1)
        return;

    for (int i = 0; i < nodes.mNumNodes; ++i) {
        cSPFluidParticles* fluid = reinterpret_cast<FluidOwner_s00e5e590*>(gCellGame)->mpFluidParticles;
        cSPVector3& p = fluid->position[nodes.mNodeIndicies[i]];
        oldTransform.BackTransformPoint(p);
        reinterpret_cast<InlineTransform_s00e5e590&>(cell.mTransform).TransformPoint(p);
    }
}

}  // namespace SP
