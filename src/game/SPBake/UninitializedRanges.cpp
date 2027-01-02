// The uninitialized fill of an editor vector whose 0xd8-byte elements have a copy constructor of their own (/Od /Ob1).
// The element is written out here with a visible copy constructor: the compiler tries to expand it and declines, which
// leaves its temporaries in the helper's frame.
#include "game/types.h"
#include "cSPVector3.h"
#include "rotation_matrix.h"

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
void operator delete[](void*);   // 0x00f47380

#include "uninitialized_range.h"

using UninitializedRange::GenericIterator;
using UninitializedRange::FalseType;

// eastl::fixed_vector<unsigned int, 8> (0x38 bytes)
struct OverflowAllocator {
    char mUnused;
    OverflowAllocator() {}
    OverflowAllocator(const OverflowAllocator&) {}
};
struct FixedPoolAllocator {
    OverflowAllocator mOverflow;
    void* mpPoolBegin;
    FixedPoolAllocator(void* pool) : mpPoolBegin(pool) {}
    FixedPoolAllocator(const FixedPoolAllocator& o) { mOverflow = o.mOverflow; mpPoolBegin = o.mpPoolBegin; }
};
struct DwordVectorBase {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    FixedPoolAllocator mAllocator;
    DwordVectorBase(const FixedPoolAllocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
};
namespace mig_s0042c2a0 {
struct DwordVector : DwordVectorBase {
    uint32_t mPad;
    uint32_t mFixedBuffer[8];   // +0x18
    void assign(const uint32_t* first, const uint32_t* last, int tag);   // 0x0042c750
    void AssignRange(const uint32_t* first, const uint32_t* last)
    {
        bool tag;   // an empty tag object in the original: its byte is passed uninitialised
        assign(first, last, tag);
    }
    DwordVector(const DwordVector& x) : DwordVectorBase(FixedPoolAllocator(mFixedBuffer))   // 0x005030e0
    {
        mpEnd = mFixedBuffer;
        mpBegin = mpEnd;
        mpCapacity = mpBegin + 8;
        AssignRange(x.mpBegin, x.mpEnd);
    }
};
}

// cSPVector3 through a base with an empty default constructor; this element's copies leave different dead slots
struct VectorStorage : rw::math::fpu::Vector3Template<float, 0> { VectorStorage() {} };
struct OffsetVector : VectorStorage {
    OffsetVector(const OffsetVector& o) { x = o.x; y = o.y; z = o.z; }
};

struct Ed8_s00502ee0 {          // 0xd8 bytes
    int m0, m1, m2, m3;
    mig_s0042c2a0::DwordVector mList;   // +0x10
    OffsetVector mVector0;      // +0x48
    RotationMatrix mMatrix0;
    OffsetVector mVector1;      // +0x78
    RotationMatrix mMatrix1;
    OffsetVector mVector2;      // +0xa8
    RotationMatrix mMatrix2;
};

namespace UninitializedRange {
// @ 0x005038c0
template void FillN(GenericIterator<Ed8_s00502ee0> first, unsigned int n, const Ed8_s00502ee0& value, FalseType);
}
