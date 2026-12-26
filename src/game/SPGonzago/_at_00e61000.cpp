// The compiler-generated special members of the cell stage's transform pair and small record (SPGonzago/SPCellGame).
// The force functions exist only so the compiler emits the implicit members.
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <new>

struct CellRotation_s00e61000 : rw::math::fpu::Matrix33Template<float, 0> {
    __forceinline CellRotation_s00e61000& operator=(const CellRotation_s00e61000& o) { Assign(o); return *this; }   // 0x0041cb40
};

struct CellPose_s00e61000 {
    unsigned short     mFlags;              // +0x00
    unsigned short     mModificationCount;  // +0x02
    float              mTranslation[3];     // +0x04
    float              mScale;              // +0x10
    CellRotation_s00e61000 mRotation;           // +0x14
    CellPose_s00e61000() {}
    CellPose_s00e61000(const CellPose_s00e61000& o)
    {
        mFlags = o.mFlags;
        mModificationCount = o.mModificationCount;
        mTranslation[0] = o.mTranslation[0];
        mTranslation[1] = o.mTranslation[1];
        mTranslation[2] = o.mTranslation[2];
        mScale = o.mScale;
        mRotation = o.mRotation;
    }
    __forceinline CellPose_s00e61000& operator=(const CellPose_s00e61000& o)
    {
        *(cSPTransform*)this = *(const cSPTransform*)&o;   // 0x00537dc0
        return *this;
    }
};

struct IRefCounted_s00e61000 {
    virtual int AddRef();
    virtual int Release();
};

struct RefPtr_s00e61000 {
    IRefCounted_s00e61000* mp;
    RefPtr_s00e61000() : mp(0) {}
    RefPtr_s00e61000(const RefPtr_s00e61000& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    RefPtr_s00e61000& operator=(const RefPtr_s00e61000& o)
    {
        IRefCounted_s00e61000* nn = o.mp;
        IRefCounted_s00e61000* old = mp;
        if (nn != old) {
            if (nn) nn->AddRef();
            mp = nn;
            if (old) old->Release();
        }
        return *this;
    }
    ~RefPtr_s00e61000() { if (mp) mp->Release(); }
};

// 0x74-byte transform pair + refptr
struct CellXform_s00e61000 {
    CellPose_s00e61000 mBase;     // +0x00
    CellPose_s00e61000 mChild;    // +0x38
    RefPtr_s00e61000    mPtr;      // +0x70
};

// 0x48-byte small record with a rotation
struct SmallRec_s00e617e0 {
    char    f00;            // +0x00
    int     f04;            // +0x04
    float   f08;            // +0x08
    float   f0c;            // +0x0c
    float   f10;            // +0x10
    CellRotation_s00e61000 rot; // +0x14
    float   f38;            // +0x38
    float   f3c;            // +0x3c
    float   f40;            // +0x40
    float   f44;            // +0x44
    SmallRec_s00e617e0(const SmallRec_s00e617e0&);
};

// @ 0x00e617e0
SmallRec_s00e617e0::SmallRec_s00e617e0(const SmallRec_s00e617e0& o)
{
    f00 = o.f00;
    f04 = o.f04;
    f08 = o.f08;
    f0c = o.f0c;
    f10 = o.f10;
    rot = o.rot;
    f38 = o.f38;
    f3c = o.f3c;
    f40 = o.f40;
    f44 = o.f44;
}

// @ 0x00e61000
// (implicit CellXform_s00e61000::operator=)
__declspec(noinline) void ForceAssignCellXform_s00e61000(CellXform_s00e61000& to, const CellXform_s00e61000& from)
{
    to = from;
}

// @ 0x00e61750
// (implicit CellXform_s00e61000 copy constructor)
__declspec(noinline) CellXform_s00e61000* ForceCopyCellXform_s00e61000(const CellXform_s00e61000& x)
{
    return new CellXform_s00e61000(x);
}
