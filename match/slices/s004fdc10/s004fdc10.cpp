// EASTL's uninitialized copy, fill and relocate loops for the editor's element types, built without optimization:
// one copy of the template per element type (eastl/uninitialized_ranges.h). The element types are written from their copy constructors.
//
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE
#define RW_MATH_CONSTRUCTORS
#define RW_MATH_MATRIX_COPY
#include "game/types.h"
inline void* operator new(size_t, void* p) { return p; }
#include "eastl/uninitialized_ranges.h"
#include "eastl/fixed_vector.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPBoundingBox.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// --- 0x18 bytes: five floats and an index ------------------------------------------------------------------------------
struct WeightRecord {
    float m00, m04, m08, m0c, m10;
    int mIndex;
    WeightRecord(const WeightRecord& x) : m00(x.m00), m04(x.m04), m08(x.m08), m0c(x.m0c), m10(x.m10), mIndex(x.mIndex) {}
};

// @ 0x004fdc10
template WeightRecord* eastl::uninitialized_relocate(WeightRecord*, WeightRecord*, WeightRecord*);

// --- 0x54 bytes: a transform with its pivot ----------------------------------------------------------------------------
inline cSPTransform::cSPTransform(const cSPTransform& x)
    : mFlags(x.mFlags), mModificationCount(x.mModificationCount), mTranslation(x.mTranslation), mScale(x.mScale), mRotation(x.mRotation)
{
}

struct PivotTransform : public cSPTransform {
    Vector3 mPivot;
    bool m44;
    int m48[2];
    int m50;
};

// @ 0x005032b0
template PivotTransform* eastl::uninitialized_copy_range(PivotTransform*, PivotTransform*, PivotTransform*);
// @ 0x00503350
template PivotTransform* eastl::uninitialized_relocate(PivotTransform*, PivotTransform*, PivotTransform*);
// @ 0x005037d0
template void eastl::uninitialized_fill_n_impl(pointer_iterator<PivotTransform>, unsigned int, const PivotTransform&, false_type);

// --- 0x48 bytes: a position with a fixed list of up to eight ids -------------------------------------------------------
// eastl::fixed_vector<unsigned int, 8> in the layers its copy constructor (0x005030e0) expands
struct FixedListAllocator {
    unsigned int mOverflow;
    void* mpPoolBegin;
    FixedListAllocator(void* pBuffer) { mpPoolBegin = pBuffer; }
    FixedListAllocator(const FixedListAllocator& x) { mpPoolBegin = x.mpPoolBegin; }
};
struct IdListBase {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    FixedListAllocator mAllocator;
    unsigned int m14;
    IdListBase(const FixedListAllocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
    unsigned int* begin() const { return mpBegin; }
    unsigned int* end() const { return mpEnd; }
    void assign(const unsigned int* first, const unsigned int* last) { DoAssign(first, last, is_integral()); }
    struct is_integral : public eastl::false_type {};
    void DoAssign(const unsigned int* first, const unsigned int* last, eastl::false_type);
};
struct FixedIdList : public IdListBase {
    unsigned int mBuffer[8];
    FixedIdList(const FixedIdList& x) : IdListBase(FixedListAllocator(mBuffer))
    {
        mpEnd = mBuffer;
        mpBegin = mpEnd;
        mpCapacity = mpBegin + 8;
        assign(x.begin(), x.end());
    }
    ~FixedIdList();
};
struct IdListRecord {
    Vector3 mPosition;
    FixedIdList mIds;
    unsigned int m44;
};

// @ 0x005036f0
template void eastl::uninitialized_fill_n_impl(pointer_iterator<IdListRecord>, unsigned int, const IdListRecord&, false_type);
// @ 0x00503b90
template IdListRecord* eastl::uninitialized_copy_ptr(IdListRecord*, IdListRecord*, IdListRecord*);

// --- cSPBoundingBox, 0x18 bytes ----------------------------------------------------------------------------------------
inline cSPBoundingBox::cSPBoundingBox(const cSPBoundingBox& x) : mMin(x.mMin), mMax(x.mMax) {}

// @ 0x0050e7b0
template cSPBoundingBox* eastl::uninitialized_copy_range(cSPBoundingBox*, cSPBoundingBox*, cSPBoundingBox*);
// @ 0x00511990
template void eastl::uninitialized_fill_n_impl(pointer_iterator<cSPBoundingBox>, unsigned int, const cSPBoundingBox&, false_type);
// @ 0x00512000
template cSPBoundingBox* eastl::uninitialized_copy_ptr(cSPBoundingBox*, cSPBoundingBox*, cSPBoundingBox*);

// --- 0x40 bytes: a skin paint particle's frame -------------------------------------------------------------------------
struct ByteColor {
    unsigned char r, g, b, a;
    ByteColor(const ByteColor& x) { r = x.r; g = x.g; b = x.b; a = x.a; }
};
struct PaintFrame {
    ByteColor mColor;
    Vector3 mPosition;
    cSPMatrix3 mOrientation;
    float m34, m38, m3c;
};

// @ 0x005273a0
template PaintFrame* eastl::uninitialized_relocate(PaintFrame*, PaintFrame*, PaintFrame*);
// @ 0x00528330
template PaintFrame* eastl::uninitialized_copy_range(PaintFrame*, PaintFrame*, PaintFrame*);
// @ 0x00528880
template void eastl::uninitialized_fill_n_impl(pointer_iterator<PaintFrame>, unsigned int, const PaintFrame&, false_type);

// --- 0x38 bytes: a skin paint particle -----------------------------------------------------------------------------------
struct ParticleTexture {
    virtual void AddRef();
    virtual void Release();
};
struct PoolNode {
    PoolNode* mpNext;
};
struct cVarBlock {
    static PoolNode* sFreeList;                         // 0x015de2b0
};
struct PooledEffect : public PoolNode {
    unsigned int m04[18];
    int mRefCount;
    ~PooledEffect() {}
    static void Free(PoolNode* p)
    {
        PoolNode* const node = p;
        node->mpNext = cVarBlock::sFreeList;
        cVarBlock::sFreeList = node;
    }
    void AddRef() { ++mRefCount; }
    void Release()
    {
        if (--mRefCount > 0)
            return;
        this->~PooledEffect();
        Free(this);
    }
};
struct Vector2 {
    float x, y;
    Vector2(const Vector2& v) { x = v.x; y = v.y; }
};
struct PaintParticle {
    unsigned int m00;
    Vector2 m04;
    Vector3 m0c;
    float m18;
    unsigned int m1c, m20, m24, m28;
    EA::AutoRefCount<ParticleTexture> mpTexture;
    unsigned int m30;
    EA::AutoRefCount<PooledEffect> mpEffect;
};

// @ 0x005279c0
template PaintParticle* eastl::uninitialized_relocate(PaintParticle*, PaintParticle*, PaintParticle*);
// @ 0x00528820
template void eastl::uninitialized_fill_n_impl(pointer_iterator<PaintParticle>, unsigned int, const PaintParticle&, false_type);
