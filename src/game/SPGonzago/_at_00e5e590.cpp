// SP::sCellSetPosition (dev PDB, SPGonzago/SPCellGame.obj): moves a cell and carries its fluid nodes along.  Every
// node is taken back into cell space with the old transform and out again with the new one.

#include "cSPTransform.h"
#include "cSPVector3.h"
#include "SP/cSPCell.h"
#include "SP/cSPFluidParticles.h"
#include "SP/cObjectPool.h"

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

// ---- the cells attached to other cells

struct cCell;
struct cCell_s00e7_3f60;
struct cSPTransform_s00e6_7890;
struct PickSrc { void Accumulate(const PickSrc& other); };                    // 0x0040ccb0
void FUN_00e780a0(int handle, unsigned char flag, float a3, int a4);          // 0x00e780a0  removes a cell
void FUN_00e59200(int handle);                                                // 0x00e59200  removes an attachment
void FUN_00e68000(int cell, int joint, cSPTransform_s00e6_7890* out);         // 0x00e68000  where a joint of a cell is
float GetCellLod(cCell_s00e7_3f60* cell);                                     // 0x00e6d6d0
namespace SP { int sGetCellSizeForSound(cCell* cell); }                       // 0x00e516c0
extern rw::math::fpu::Vector3Template<float, 0> gCellWorldCenter;             // 0x016b3c28
extern char gCellIdentityRotation[36];                                        // 0x016b3dac
extern float const kOne;                                                      // 0x01485720
extern char* gspCellGfx;                                                      // 0x016b3c08  SP::cCellGfx*

struct AttachedCell_s00e7aa20;
struct cSPTransform_s00e7_3f60;
struct cCellGfxObject {
    void Update(const cSPTransform_s00e7_3f60* transform, float opacity, float elevation, float lod,
                const cSPTransform_s00e7_3f60* visualTransform, int anim, int field24c, int scaleDelta, int group);   // 0x00e62b80
};

// A cell pool with the handle lookups as the cell game inlines them.
struct CellPool_s00e7aa20 : cObjectPool {
    AttachedCell_s00e7aa20* GetCell(int handle) { return (AttachedCell_s00e7aa20*)Get(handle); }
    cCellGfxObject* GetGraphics(int handle) { return (cCellGfxObject*)At(handle); }
};
struct CellGame_s00e7aa20 {
    char pad_0000[0x1c];
    CellPool_s00e7aa20 mCells;                 // +0x1c
    char pad_0038[0x4108 - 0x38];
    SP::cSPFluidParticles* mpFluidParticles;   // +0x4108
};
struct CellGfx_s00e7aa20 {
    char pad_0000[0x168];
    CellPool_s00e7aa20 mGfxObjects;            // +0x168
};
#define gAttachmentGame (*(CellGame_s00e7aa20**)&gCellGame)
#define gAttachmentGfx (*(CellGfx_s00e7aa20**)&gspCellGfx)

// One entry of the cell game's attachments: a cell held by a joint of another one.
struct CellAttachment_s00e7aa20 {
    int mHandle;
    int mParentCell;
    int mParentJoint;
    int mAttachedCell;
    cSPTransform mOffset;                      // +0x10
    bool mRemoveWithParent;                    // +0x48
};

struct AttachedCell_s00e7aa20 {
    char pad_000[0x48];
    cSPTransform mTransform;                   // +0x48
    float mRelativeElevation;                  // +0x80
    char pad_084[0xa0 - 0x84];
    float mOpacity;                            // +0xa0
    char pad_0a4[0xc0 - 0xa4];
    char mVisualTransform[0x38];               // +0xc0
    char pad_0f8[0x18c - 0xf8];
    int mState;                                // +0x18c
    char pad_190[0x248 - 0x190];
    int mGfxID;                                // +0x248
    int mTessilation;                          // +0x24c
    int mNumNodes;                             // +0x250
    int mNodeIndicies[64];                     // +0x254
    char pad_354[0x35c - 0x354];
    int mGroup;                                // +0x35c

    bool HasGraphics() const { return mGfxID != 0; }
    int NumNodes() const { return mNumNodes; }
};

// A transform that starts at the middle of the cell world, without rotation.
struct StartTransform_s00e7aa20 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;

    StartTransform_s00e7aa20() : mFlags(0), mModificationCount(0), mTranslation(gCellWorldCenter), mScale(kOne)
    {
        mRotation.Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)gCellIdentityRotation);
    }
};

inline void CountChange(unsigned short& modificationCount) { modificationCount = modificationCount + 1; }
inline void SetScale(cSPTransform& transform, float scale)
{
    transform.mScale = scale;
    CountChange(transform.mModificationCount);
}
inline void SetTranslation(cSPTransform& transform, const cSPVector3& translation)
{
    transform.mFlags |= cSPTransform::kHasTranslation;
    transform.mModificationCount++;
    transform.mTranslation = translation;
}
inline rw::math::fpu::Vector3Template<float, 0> Rotated(const rw::math::fpu::Vector3Template<float, 0>& v,
                                                        const rw::math::fpu::Matrix33Template<float, 0>& m)
{
    rw::math::fpu::Vector3Template<float, 0> r;
    r.x = v.x * m.xAxis.x + (v.y * m.yAxis.x + v.z * m.zAxis.x);
    r.y = v.x * m.xAxis.y + (v.y * m.yAxis.y + v.z * m.zAxis.y);
    r.z = v.x * m.xAxis.z + (v.y * m.yAxis.z + v.z * m.zAxis.z);
    return r;
}
inline void Transform(const InlineTransform_s00e5e590& transform, cSPVector3& v)
{
    using namespace rw::math::fpu;
    if (transform.HasRotation()) {
        const Vector3Template<float, 0> r = Rotated(v, transform.mRotation);
        v.x = r.x;
        v.y = r.y;
        v.z = r.z;
    }
    v *= transform.mScale;
    v += transform.mTranslation;
}

// @ 0x00e7aa20
// Puts an attached cell where the joint that holds it is now, and carries its fluid nodes along.
void UpdateCellAttachment(CellAttachment_s00e7aa20* attachment, float)
{
    AttachedCell_s00e7aa20* parent = gAttachmentGame->mCells.GetCell(attachment->mParentCell);
    if (parent == 0) {
        if (attachment->mRemoveWithParent) {
            FUN_00e780a0(attachment->mAttachedCell, 0, 0.0f, 0);
            return;
        }
        FUN_00e59200(attachment->mHandle);
        return;
    }
    AttachedCell_s00e7aa20* const cell = gAttachmentGame->mCells.GetCell(attachment->mAttachedCell);
    if (cell == 0) {
        FUN_00e59200(attachment->mHandle);
        return;
    }

    StartTransform_s00e7aa20 joint;
    FUN_00e68000((int)parent, attachment->mParentJoint, (cSPTransform_s00e6_7890*)&joint);

    cSPTransform& transform = cell->mTransform;
    const cSPTransform oldTransform(transform);
    const float scale = cell->mTransform.mScale;
    transform = (const cSPTransform&)joint;
    ((PickSrc&)transform).Accumulate((const PickSrc&)attachment->mOffset);
    SetScale(transform, scale);
    cSPVector3 position;
    position.x = cell->mTransform.mTranslation.x;
    position.y = cell->mTransform.mTranslation.y;
    position.z = 0.0f;
    SetTranslation(transform, position);

    if (cell->HasGraphics() && cell->NumNodes() > 1) {
        for (int i = 0; i < cell->NumNodes(); ++i) {
            cSPVector3& node = gAttachmentGame->mpFluidParticles->position[cell->mNodeIndicies[i]];
            oldTransform.BackTransformPoint(node);
            Transform((const InlineTransform_s00e5e590&)transform, node);
        }
    }

    const int graphics = cell->mGfxID;
    if (graphics != 0) {
        const int size = SP::sGetCellSizeForSound((cCell*)cell);
        cCellGfxObject* const object = gAttachmentGfx->mGfxObjects.GetGraphics(graphics);
        object->Update((const cSPTransform_s00e7_3f60*)&transform, cell->mOpacity, cell->mRelativeElevation, GetCellLod((cCell_s00e7_3f60*)cell),
                       (const cSPTransform_s00e7_3f60*)cell->mVisualTransform, cell->mState, cell->mTessilation, size, cell->mGroup);
    }
}
