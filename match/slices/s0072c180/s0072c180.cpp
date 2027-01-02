// eastl::fixed_vector<T, N>'s constructor from an element count: the vector starts on the buffer inside the object and
// is resized to the count. Retail keeps one copy per element size and capacity; where the element type is not known, the
// record below is named after its size.
//
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "game/types.h"

// eastl::vector with the allocator of a fixed vector: an overflow allocator and the address of the inner buffer
template <typename T>
struct FixedVectorBase {
    T* mpBegin;             // +0x00
    T* mpEnd;               // +0x04
    T* mpCapacity;          // +0x08
    uint32_t mOverflow;     // +0x0c
    void* mpPoolBegin;      // +0x10

    FixedVectorBase(void* pBuffer) : mpBegin(0), mpEnd(0), mpCapacity(0), mpPoolBegin(pBuffer) {}
    ~FixedVectorBase();                     // 0x0072a180, frees the elements unless they are in the inner buffer
    void resize(uint32_t n);                // one copy per element size, named at each instantiation below
};

template <typename T, uint32_t N>
struct FixedVector : public FixedVectorBase<T> {
    uint32_t mUnknown14;    // +0x14, never written by the constructor
    T mBuffer[N];           // +0x18, or +0x20 for the elements aligned to 16 bytes

    FixedVector(uint32_t n);
};

template <typename T, uint32_t N>
FixedVector<T, N>::FixedVector(uint32_t n) : FixedVectorBase<T>(mBuffer)
{
    this->mpEnd = mBuffer;
    this->mpBegin = this->mpEnd;
    this->mpCapacity = this->mpBegin + N;
    resize(n);
}

struct Pair8 { uint32_t mWords[2]; };
struct Record16 { uint32_t mWords[4]; };
struct Handle16 { uint32_t mWords[4]; };
struct Record48 { uint32_t mWords[12]; };
struct Transform60 { uint32_t mWords[15]; };
__declspec(align(16)) struct Aligned48 { float mValues[12]; };
__declspec(align(16)) struct Aligned160 { float mValues[40]; };
__declspec(align(16)) struct Aligned176 { float mValues[44]; };

// @ 0x00711010 resize is 0x00710370
template FixedVector<Record16, 16>::FixedVector(uint32_t n);
// @ 0x00726900 resize is 0x00767760
template FixedVector<uint32_t, 256>::FixedVector(uint32_t n);
// @ 0x0072c180 resize is 0x00767760
template FixedVector<uint32_t, 16>::FixedVector(uint32_t n);
// @ 0x007535d0 resize is 0x00751ed0
template FixedVector<Transform60, 8>::FixedVector(uint32_t n);
// @ 0x00774d30 resize is 0x00767290
template FixedVector<Aligned160, 256>::FixedVector(uint32_t n);
// @ 0x00774d90 resize is 0x00774b50
template FixedVector<Pair8, 1024>::FixedVector(uint32_t n);
// @ 0x00774df0 resize is 0x00774bb0
template FixedVector<Aligned48, 256>::FixedVector(uint32_t n);
// @ 0x00774e50 resize is 0x00774c30
template FixedVector<Aligned176, 256>::FixedVector(uint32_t n);
// @ 0x00774eb0 resize is 0x00774cc0
template FixedVector<Record48, 256>::FixedVector(uint32_t n);
// @ 0x007cfae0 resize is 0x007cf6f0
template FixedVector<Handle16, 64>::FixedVector(uint32_t n);
