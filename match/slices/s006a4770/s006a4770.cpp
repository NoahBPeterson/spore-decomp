// Slice s006a4770: one eastl::vector-like constructor (element size 0x18,
// value = { FLT_MAX x3, -FLT_MAX x3 }) filled by an out-of-line helper 0x00511990.
#include "../../include/types.h"
#include <float.h>

static const char kAllocPath[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

extern "C" void* EA_Alloc(unsigned size, const char* name, int a, int b, const char* file, int line); // 0x00f473a0
extern "C" void  Fill18(void* dst, int n, const void* value, int m);                                  // 0x00511990

struct Box18 { float x, y, z; float nx, ny, nz; };

struct Vec18 {
    void* begin; void* end; void* cap;
    Vec18* Init(unsigned n, const void* alloc);
};

// ---------------------------------------------------------------------------
// 0x006a4770: the same code as 0x006a4770, for the type used here.
// ---------------------------------------------------------------------------
void* __cdecl operator new[](unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);   // 0x00f473a0
extern const char kVectorFile[];                                     // 0x013ebb38
extern const char kVectorName[];                                     // 0x013ebc58
namespace port_006a4770 {
struct Vector3 {
    float x;
    float y;
    float z;
    Vector3(float nX, float nY, float nZ) : x(nX), y(nY), z(nZ) {}
    Vector3() {}
};
struct Item {
    Vector3 mA;
    Vector3 mB;
    Item()
    {
        mA = Vector3(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
        mB = Vector3((-3.402823466e+38f), (-3.402823466e+38f), (-3.402823466e+38f));
    }
};
struct FillTag { FillTag() {} };
struct Allocator { const char* mpName; };
void __cdecl UninitializedFillN(Item* pFirst, unsigned n, const Item& value, FillTag tag);                   // 0x00511990
struct VectorBase {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    static Item* DoAllocate(unsigned n) { return n ? (Item*)operator new[](n * sizeof(Item), kVectorName, 0, 0, kVectorFile, 0xd1) : 0; }
    VectorBase(unsigned n, const Allocator& allocator)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
// eastl::vector<Item>
struct ItemVector : VectorBase {
    ItemVector(unsigned n, const Allocator& allocator);
};

// @ 0x006a4770
ItemVector::ItemVector(unsigned n, const Allocator& allocator)
    : VectorBase(n, allocator)
{
    UninitializedFillN(mpBegin, n, Item(), FillTag());
    mpEnd = mpBegin + n;
}
}  // namespace port_006a4770
