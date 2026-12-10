// Slice s004c2100: EASTL heap primitives (make_heap/adjust_heap) for the 0x18-byte
// editor value type, cSPEditorSkinManager::AsInterface, and wide-string/refcount helpers.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast (no /EHsc).
#include "types.h"

#pragma pack(push, 4)

// ===========================================================================
// 0x18-byte value type used by the heap helpers.
// ===========================================================================
struct Elem18 {
    uint32_t v[6];
    bool operator<(const Elem18& x) const { return v[0] < x.v[0]; }
};

namespace eastl {

struct Compare18 {
    bool operator()(const Elem18& a, const Elem18& b) const { return a.v[0] < b.v[0]; }
};

// @ 0x004c2520  eastl::adjust_heap<It,Distance,T,Compare>
inline void promote_heap(Elem18* first, int topPosition, int position, Elem18 value, Compare18 compare)
{
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

void adjust_heap(Elem18* first, int topPosition, int heapSize, int position, Elem18 value, Compare18 compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    eastl::promote_heap(first, topPosition, position, value, compare);
}

// @ 0x004c2460  eastl::make_heap<It,Compare>
void make_heap(Elem18* first, Elem18* last, Compare18 compare)
{
    const int n = (int)(last - first);
    if (n >= 2) {
        int parent = ((n - 2) >> 1) + 1;
        do {
            --parent;
            const Elem18 temp(*(first + parent));
            eastl::adjust_heap(first, parent, n, parent, temp, compare);
        } while (parent != 0);
    }
}

} // namespace eastl

// ===========================================================================
// @ 0x004c3030  SP::cSPEditorSkinManager::AsInterface
// ===========================================================================
namespace SP {
class cSPEditorSkinManager {
public:
    void* AsInterface(uint32_t id);
};
void* cSPEditorSkinManager::AsInterface(uint32_t id)
{
    switch (id) {
    case 0xcfeb4c03:
        return this;
    case 0xee3f516e:
        return this;
    }
    return 0;
}
} // namespace SP

// ===========================================================================
// Wide fixed_string<wchar_t,256> helpers.
// ===========================================================================
namespace eastl {

struct WideFixedAlloc {
    uint32_t mOverflow;
    void* mpPoolBegin;
};

struct WideFixedStr {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    WideFixedAlloc mAllocator;

    void EnsureCapacity(uint32_t n);      // 0x004c26d0
    void SetCapacity(uint32_t n);         // 0x004c29c0
    void SwapHeap(WideFixedStr* other);   // 0x004c2ad0
};

// @ 0x004c26d0  grow helper used by append()
void WideFixedStr::EnsureCapacity(uint32_t n)
{
    uint32_t nSize = (uint32_t)(mpEnd - mpBegin);
    uint32_t* p = (n < nSize) ? &nSize : &n;
    n = *p + 1;
    if ((uint32_t)(mpCapacity - mpBegin) < n)
        SetCapacity(n);
}

} // namespace eastl

// ===========================================================================
// Remaining editor-skin / wide-string helpers (PARTIAL skeletons).
// ===========================================================================

// 0x004c2100: not byte-exact; the byte-exact version is the lifted one in match/slices/s004c2100/s004c2100_lifted.cpp  vector<T> swap-with-fallback (3-pointer swap when allocators match)
void VectorSwap4(uint32_t* a, uint32_t* b)
{
    if (&a[3] == &b[3]) {
        uint32_t t0 = a[0]; a[0] = b[0]; b[0] = t0;
        uint32_t t1 = a[1]; a[1] = b[1]; b[1] = t1;
        uint32_t t2 = a[2]; a[2] = b[2]; b[2] = t2;
    } else {
        // PARTIAL: element-wise copy through a temporary buffer.
    }
}

// @ 0x004c2740  PARTIAL: vector<T>::operator= element-wise assignment
void VectorAssign4(uint32_t* self, uint32_t* other)
{
    (void)self; (void)other;
}

// 0x004c29c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004c29c0/s004c29c0.cpp  PARTIAL: basic_string<wchar_t,256>::set_capacity
void eastl_set_capacity(eastl::WideFixedStr* self, uint32_t n)
{
    (void)self; (void)n;
}

// 0x004c2ad0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004c2ad0/s004c2ad0.cpp  PARTIAL: wide-buffer heap swap
void WideFixedStr_SwapHeap(eastl::WideFixedStr* self, eastl::WideFixedStr* other)
{
    (void)self; (void)other;
}

// ---- cSPEditorSkinManager constructor (0x004c2bc0) ----
// Retail vtables and constants, named by address.
extern "C" char g_13eb938[];        // 0x013eb938 vtable of the first base (overwritten below)
extern "C" char g_13f1ab0[];        // 0x013f1ab0 vtable
extern "C" char g_13ec458[];        // 0x013ec458 EA::RefCountVTemplate<int> vtable
extern "C" char g_13f032c[];        // 0x013f032c final vtable at +0x00
extern "C" char g_13f031c[];        // 0x013f031c final vtable at +0x04
extern "C" const float g_13f0318;   // 0x013f0318 (1.0f-style default resolution)
extern "C" const float g_13ec478;   // 0x013ec478
extern "C" const char kEditorAllocName[];                                          // 0x013eb430
extern "C" void* EAAllocate(unsigned size, const char* name, int a, int b, int c, int d);  // 0x00f473a0

struct SkinPartObj { SkinPartObj* Ctor(); };                  // 0x004cc190 (thiscall, returns this)
struct SkinPartRef { virtual void AddRef(); };                // the IUnknown32 sub-object at +0xbc
struct VecAllocInit { void Init(char* tag); };                // 0x00429360 (thiscall)
struct SkinVec {
    void* mpBegin; void* mpEnd; void* mpCapacity; unsigned char mAlloc[8];
};

struct SkinManagerRaw {
    const void* mVtbl0;       // +0x00
    const void* mVtbl4;       // +0x04
    int mRefCount;            // +0x08
    int pad0c;                // +0x0c
    int m10;                  // +0x10
    int m14;                  // +0x14
    SkinPartObj* mTorsoSkin;  // +0x18
    SkinPartObj* mCompleteSkin; // +0x1c
    SkinVec mPrevTransforms;  // +0x20
    SkinVec mPrevPointers;    // +0x34
    SkinVec mLimbSkins;       // +0x48
    int* mPaintRequest;       // +0x5c
    unsigned mDefaultMaterial;// +0x60
    int mTextureKey[3];       // +0x64
    int* mDiffuseTex;         // +0x70
    int* mNormalTex;          // +0x74
    float mPaintResolution;   // +0x78
    float mRealtimeResolution;// +0x7c
    float mHighQualityResolution; // +0x80
    bool mPaintEnabled;       // +0x84
};

// @ 0x004c2bc0  SP::cSPEditorSkinManager::cSPEditorSkinManager()
void __fastcall cSPEditorSkinManager_ctor(void* self)
{
    SkinManagerRaw* m = (SkinManagerRaw*)self;
    m->mVtbl0 = g_13eb938;
    m->mVtbl0 = g_13f1ab0;
    m->mVtbl4 = g_13ec458;
    m->mRefCount = 0;
    m->mVtbl0 = g_13f032c;
    m->mVtbl4 = g_13f031c;
    m->m10 = 0;
    m->m14 = 0;

    void* mem0 = EAAllocate(0x130, kEditorAllocName, 0, 0, 0, 0);
    m->mTorsoSkin = mem0 ? ((SkinPartObj*)mem0)->Ctor() : 0;
    if (m->mTorsoSkin)
        ((SkinPartRef*)((char*)m->mTorsoSkin + 0xbc))->AddRef();
    void* mem1 = EAAllocate(0x130, kEditorAllocName, 0, 0, 0, 0);
    m->mCompleteSkin = mem1 ? ((SkinPartObj*)mem1)->Ctor() : 0;
    if (m->mCompleteSkin)
        ((SkinPartRef*)((char*)m->mCompleteSkin + 0xbc))->AddRef();

    char tag0, tag1, tag2;
    m->mPrevTransforms.mpBegin = 0; m->mPrevTransforms.mpEnd = 0; m->mPrevTransforms.mpCapacity = 0;
    ((VecAllocInit*)m->mPrevTransforms.mAlloc)->Init(&tag0);
    m->mPrevPointers.mpBegin = 0; m->mPrevPointers.mpEnd = 0; m->mPrevPointers.mpCapacity = 0;
    ((VecAllocInit*)m->mPrevPointers.mAlloc)->Init(&tag1);
    m->mLimbSkins.mpBegin = 0; m->mLimbSkins.mpEnd = 0; m->mLimbSkins.mpCapacity = 0;
    ((VecAllocInit*)m->mLimbSkins.mAlloc)->Init(&tag2);

    m->mPaintRequest = 0;
    if (m->mPaintRequest) {
        int* p = m->mPaintRequest;
        p[1] = p[1] + 1;
    }
    m->mDefaultMaterial = 0xca9bb36f;
    m->mTextureKey[0] = 0;
    m->mTextureKey[1] = 0;
    m->mTextureKey[2] = 0;
    m->mDiffuseTex = 0;
    m->mNormalTex = 0;
    m->mPaintResolution = g_13f0318;
    m->mRealtimeResolution = g_13ec478;
    m->mHighQualityResolution = g_13f0318;
    m->mPaintEnabled = false;
    *((unsigned char*)m->mTorsoSkin + 0x12c) = 1;
}

// @ 0x004c2eb0  PARTIAL: SP::cSPEditorSkinManager::~cSPEditorSkinManager()
void cSPEditorSkinManager_dtor(void* self)
{
    (void)self;
}

// @ 0x004c3070  PARTIAL: editor skin raster setup (create_ui_raster)
void create_ui_raster(void* self, void* a, void* b, void* c)
{
    (void)self; (void)a; (void)b; (void)c;
}

#pragma pack(pop)
