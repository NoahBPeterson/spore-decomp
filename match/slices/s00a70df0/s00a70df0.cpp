// 0x00a70df0: EA::Swarm::cEffectParams copy (the dev build's copy constructor; cEffectsWorld::CreateInternalEffect
// calls it on new storage): the plain blocks by memcpy, the two int vectors by allocate + copy, the nine-element
// array through the vector copy-constructor iterator.
// c2force-equivalent, not byte-exact: cl 15.00 builds retail's bytes from this source only with the choices in
// equivalent/00a70df0.c2force forced (tools/c2force/c2force.py). Written from vs2005-cpp lift2il's output; the
// hand-written version is in src/game/Swarm/EffectsWorld.cpp.
#include <string.h>

void* MemCopy(void* dest, const void* source, unsigned int bytes);       // 0x011e0744 (memmove)
void ArrayElementCopy();                                                  // 0x00ac8980

struct FixedAllocator { int mBuffer; int mSize; };

struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    FixedAllocator mAllocator;

    void DoAllocate(int count, const FixedAllocator* allocator);         // 0x004aa350

    void CopyFrom(const IntVector& other)
    {
        DoAllocate((int)(other.mpEnd - other.mpBegin), &other.mAllocator);
        unsigned int bytes = (char*)other.mpEnd - (char*)other.mpBegin;
        mpEnd = (int*)MemCopy(mpBegin, other.mpBegin, bytes) + ((int)bytes >> 2);
    }
};

struct VectorCopier {   // the compiler's `eh vector copy constructor iterator`
    void Copy(void* dest, const void* source, unsigned int size, int count, void (*copy)());   // 0x00406540
};

class cEffectParams {
public:
    char mParams[0x64];
    IntVector mIndices;            // +0x64
    char mRanges[0x28];            // +0x78
    IntVector mColors;             // +0xa0
    int mCurves[9];                // +0xb4

    cEffectParams* CopyFrom(const cEffectParams* other);
};

// @ 0x00a70df0
cEffectParams* cEffectParams::CopyFrom(const cEffectParams* other)
{
    memcpy(mParams, other->mParams, sizeof(mParams));
    mIndices.CopyFrom(other->mIndices);
    memcpy(mRanges, other->mRanges, sizeof(mRanges));
    mColors.CopyFrom(other->mColors);
    ((VectorCopier*)mCurves)->Copy(mCurves, other->mCurves, sizeof(int), 9, ArrayElementCopy);
    return this;
}
