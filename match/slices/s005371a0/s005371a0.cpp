// EASTL's uninitialized copy, fill and relocate loops for the editor's element types, built without optimization:
// one copy of the template per element type (eastl/uninitialized_ranges.h). The element types are written from their copy constructors.
//
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE
#define RW_MATH_CONSTRUCTORS
#include "game/types.h"
inline void* operator new(size_t, void* p) { return p; }
void operator delete[](void* p);                        // 0x00f47380
#include "eastl/uninitialized_ranges.h"
#include "eastl/string.h"
#include "EA/Variant.h"
#include "cSPVector3.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// --- 0x10 bytes: a flood fill seed ---------------------------------------------------------------------------------------
struct FloodSeed {
    Vector3 mPosition;
    unsigned char m0c, m0d;
    unsigned short m0e;
};

// @ 0x005371a0
template FloodSeed* eastl::uninitialized_copy_range(FloodSeed*, FloodSeed*, FloodSeed*);
// @ 0x00537ac0
template FloodSeed* eastl::uninitialized_relocate(FloodSeed*, FloodSeed*, FloodSeed*);
// @ 0x00537b60
template void eastl::uninitialized_fill_n_impl(pointer_iterator<FloodSeed>, unsigned int, const FloodSeed&, false_type);
// @ 0x00537bc0
template FloodSeed* eastl::uninitialized_copy_ptr(FloodSeed*, FloodSeed*, FloodSeed*);

// --- 0x18 bytes: a handle, two words and a position --------------------------------------------------------------------------
struct Handle {                                         // one word, copied as a class
    unsigned int mValue;
};
struct KeyedPosition {
    Handle mHandle;
    unsigned int m04, m08;
    Vector3 mPosition;
};

// @ 0x00540e80
template KeyedPosition* eastl::uninitialized_copy_range(KeyedPosition*, KeyedPosition*, KeyedPosition*);
// @ 0x00540f90
template KeyedPosition* eastl::uninitialized_relocate(KeyedPosition*, KeyedPosition*, KeyedPosition*);
// @ 0x00541550
template void eastl::uninitialized_fill_n_impl(pointer_iterator<KeyedPosition>, unsigned int, const KeyedPosition&, false_type);
// @ 0x005415b0
template KeyedPosition* eastl::uninitialized_copy_ptr(KeyedPosition*, KeyedPosition*, KeyedPosition*);

// --- feed values ---------------------------------------------------------------------------------------------------------
// a string with the copy constructor and destructor retail expands in its owners
template <typename T>
struct FeedString : public eastl::basic_string<T> {
    FeedString(const FeedString& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    ~FeedString() { DeallocateSelf(); }

 private:
    void RangeInitialize(const T* first, const T* last);    // 0x0047d390 (char), 0x00423820 (wchar_t)
    void DeallocateSelf()
    {
        if (mpCapacity - mpBegin > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, unsigned int n)
    {
        if (p)
            Deallocate(p, n * sizeof(T));
    }
    void Deallocate(T* p, unsigned int) { delete[] p; }
};

inline EA::Variant::Variant(const EA::Variant& x, unsigned short type) : mFlags(0), mTypeId(0)
{
    if (type == 0)
        *this = x;
    else
        Construct(x, 0);
}

// SP::Feed's link: a name, its type and the value (0x34 bytes)
struct FeedLink {
    FeedString<wchar_t> mName;
    FeedString<wchar_t> mType;
    EA::Variant mValue;
    FeedLink(const FeedLink& x) : mName(x.mName), mType(x.mType), mValue(x.mValue, 0) {}
};

// @ 0x00549c70
template FeedLink* eastl::uninitialized_relocate(FeedLink*, FeedLink*, FeedLink*);
// @ 0x0054a4d0
template FeedLink* eastl::uninitialized_copy_range(FeedLink*, FeedLink*, FeedLink*);

// an id with its text (0x14 bytes)
struct FeedText {
    unsigned int mId;
    FeedString<char> mText;
};

// @ 0x0054b250
template FeedText* eastl::uninitialized_copy_range(FeedText*, FeedText*, FeedText*);
// @ 0x0054b350
template FeedText* eastl::uninitialized_relocate(FeedText*, FeedText*, FeedText*);
