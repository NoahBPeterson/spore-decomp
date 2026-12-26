// eastl::vector<Vector3>::DoAssignFromIterator for the terrain editor's point list (from slice s00a17b00):
// grow through a new buffer, else copy, or copy then uninitialized_copy into place.
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "eastl/memory.h"

void operator delete[](void* p);                                            // 0x00f47380

struct Point_s00a17b00 { float x, y, z; };

// The 12-byte element range copy at 0x00b84c80 (returns the end of the destination).
Point_s00a17b00* FUN_00b84c80(const Point_s00a17b00* first, const Point_s00a17b00* last, Point_s00a17b00* result);

// The 12-byte vector's allocate-and-copy (0x006604b0), folded with ResourceKey's.
struct KeyVec {
    EA::ResourceMan::Key* AllocateAndCopy(unsigned n, EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);
};

// uninitialized_copy_impl_v (0x00512050), folded with the instantiation for another 12-byte element. This call
// passes its tag by value.
struct Vec3i_s00512050;
namespace eastl {
template <typename T, T v> struct integral_constant {};
template <typename T>
generic_iterator<T*> uninitialized_copy_impl_v(generic_iterator<const T*> first, generic_iterator<const T*> last,
                                               generic_iterator<T*> dest, const integral_constant<bool, false>&);
}  // namespace eastl

// Iterator wrappers as the call passes them: by value, with an empty tag.
struct PointIt_s00a17b00 {
    Point_s00a17b00* mIterator;
    PointIt_s00a17b00() {}
    explicit PointIt_s00a17b00(Point_s00a17b00* x) : mIterator(x) {}
    Point_s00a17b00* base() const { return mIterator; }
};
struct ConstPointIt_s00a17b00 {
    const Point_s00a17b00* mIterator;
    explicit ConstPointIt_s00a17b00(const Point_s00a17b00* x) : mIterator(x) {}
};
struct FalseType_s00a17b00 {};
struct Tag_s00a17b00 : FalseType_s00a17b00 {};

// The result comes back through a hidden first argument.
typedef void UninitCopyFn_s00a17b00(PointIt_s00a17b00*, ConstPointIt_s00a17b00, ConstPointIt_s00a17b00,
                                                 PointIt_s00a17b00, Tag_s00a17b00);

inline Point_s00a17b00* UninitializedCopy_s00a17b00(const Point_s00a17b00* first, const Point_s00a17b00* last,
                                                    Point_s00a17b00* result)
{
    PointIt_s00a17b00 i;
    reinterpret_cast<UninitCopyFn_s00a17b00&>(eastl::uninitialized_copy_impl_v<Vec3i_s00512050>)(
        &i, ConstPointIt_s00a17b00(first), ConstPointIt_s00a17b00(last), PointIt_s00a17b00(result),
        Tag_s00a17b00());
    return i.base();
}

struct PointVector_s00a17b00 {
    Point_s00a17b00* mpBegin;
    Point_s00a17b00* mpEnd;
    Point_s00a17b00* mpCapacity;
    int mAllocator;

    void DoAssignFromIterator(const Point_s00a17b00* first, const Point_s00a17b00* last, int);
    void DoFree(Point_s00a17b00* p, unsigned) {
        if (p && ((int*)p)[-1] != 0)
            operator delete[](p);
    }
};

// @ 0x00a17b00
__declspec(noinline) void PointVector_s00a17b00::DoAssignFromIterator(const Point_s00a17b00* first,
                                                                      const Point_s00a17b00* last, int)
{
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        Point_s00a17b00* const pNewData = (Point_s00a17b00*)((KeyVec*)this)->AllocateAndCopy(
            n, (EA::ResourceMan::Key*)first, (EA::ResourceMan::Key*)last);
        DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        Point_s00a17b00* const pNewEnd = FUN_00b84c80(first, last, mpBegin);
        mpEnd = pNewEnd;
    } else {
        const Point_s00a17b00* position = first + (mpEnd - mpBegin);
        FUN_00b84c80(first, position, mpBegin);
        mpEnd = UninitializedCopy_s00a17b00(position, last, mpEnd);
    }
}
