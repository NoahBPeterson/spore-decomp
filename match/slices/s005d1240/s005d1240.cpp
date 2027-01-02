// eastl::vector<T>'s copy constructor for elements that are copied as plain memory. Retail keeps one copy per element
// type and allocator name; the types are only known by size, so the records below are named after it.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "game/types.h"
inline void* operator new(size_t, void* p) { return p; }
#include "eastl/uninitialized_ranges.h"
#include "eastl/vector.h"
#include "EA/Allocator/GlobalOperators.h"

extern "C" const char kEditorHeapName[];      // 0x013eb430 "Editor"
extern "C" const char kGraphicsHeapName[];    // 0x013eb8a4 "Graphics"
extern "C" const char kEastlAllocatorFile[];  // 0x013ebb38 path of EASTL's allocator.h

struct EditorHeap { static const char* Name() { return kEditorHeapName; } };
struct GraphicsHeap { static const char* Name() { return kGraphicsHeapName; } };

struct EditorRecord12 { uint32_t mWords[3]; };
struct Vector12 { float x, y, z; };
struct SpineRecord20 { uint32_t mWords[5]; };
struct AssetRecord20 { uint32_t mWords[5]; };
struct Vertex36 { uint32_t mWords[9]; };

// eastl::uninitialized_copy's loop, one copy per element type
typedef eastl::false_type CopyTag;
template <typename T>
eastl::pointer_iterator<T> CopyElements(eastl::pointer_iterator<T> first, eastl::pointer_iterator<T> last,
                                        eastl::pointer_iterator<T> dest, CopyTag);

template <typename T, typename Heap>
struct RecordVector : public eastl::VectorBase<T> {
    RecordVector(const RecordVector& x);

 private:
    static T* DoAllocate(uint32_t n)
    {
        return n ? (T*)operator new[](n * sizeof(T), Heap::Name(), 0, 0, kEastlAllocatorFile, 0xd1) : 0;
    }
};

template <typename T, typename Heap>
RecordVector<T, Heap>::RecordVector(const RecordVector& x)
{
    const int n = x.mpEnd - x.mpBegin;
    this->mpBegin = DoAllocate(n);
    this->mpEnd = this->mpBegin;
    this->mpCapacity = this->mpBegin + n;
    const eastl::pointer_iterator<T> end(CopyElements(eastl::pointer_iterator<T>(x.mpBegin),
        eastl::pointer_iterator<T>(x.mpEnd), eastl::pointer_iterator<T>(this->mpBegin), CopyTag()));
    this->mpEnd = end.base();
}

// @ 0x005d1240 the elements are copied by 0x005cf7a0
template RecordVector<SpineRecord20, EditorHeap>::RecordVector(const RecordVector& x);
// @ 0x00646c90 the elements are copied by 0x006453e0
template RecordVector<AssetRecord20, EditorHeap>::RecordVector(const RecordVector& x);
// @ 0x006606a0 the elements are copied by 0x00512050
template RecordVector<EditorRecord12, EditorHeap>::RecordVector(const RecordVector& x);
// @ 0x006f50f0 the elements are copied by 0x00951740
template RecordVector<Vector12, GraphicsHeap>::RecordVector(const RecordVector& x);
// @ 0x00707920 the elements are copied by 0x00706c80
template RecordVector<Vertex36, GraphicsHeap>::RecordVector(const RecordVector& x);
