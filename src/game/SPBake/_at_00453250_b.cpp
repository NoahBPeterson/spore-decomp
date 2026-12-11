// Functions near 0x00453250 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include <string.h>
#include <new>
#include <xmmintrin.h>
struct WString {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(wchar_t const*, wchar_t const*);  // 0x00423820
};

template<int N> inline void ScratchSlots() { uint32_t s[N]; }   // stands in for unused inline temps

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
void EASTL_allocator_deallocate(void* p);                       // 0xf47380
extern unsigned long g_threadMemoryTls;                         // hkThreadMemory TLS slot 0x16e4174

class hkThreadMemory { public:
    void deallocateChunk(void* p, int nbytes, int cls);         // 0x107db10
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_threadMemoryTls); }
};
template<class T> class hkArray { public:
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = getCapacity();
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
            mem->deallocateChunk(m_data, cap * sizeof(T), 0x14);
        }
    }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void releaseMemory() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = getCapacity();
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
            mem->deallocateChunk(m_data, cap * sizeof(T), 0x14);
        }
    }
};
class hkVector4 { public:
    union { __m128 m_quad; struct { float x, y, z, w; }; };
    void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
class hkRotation { public:
    hkVector4 m_col[3];
    hkVector4& getColumn(int i) { return *(hkVector4*)((char*)m_col + (i << 4)); }
    void setAll(float x, float y, float z, float w) {
        hkVector4 v; v.x = x; v.y = y; v.z = z; v.w = w;
    }
};
struct HavokTransform { float a, b; uint32_t pad[2]; hkVector4 m_translation; hkRotation m_rotation; };

namespace SP { namespace EditorUtils {

HavokTransform* __fastcall GetHavokTransformFromMatrix(HavokTransform* t);
}}

struct DefaultRefCounted {
    virtual ~DefaultRefCounted();
    int mnRefCount;
    int Release();
};

struct IRefCounted { virtual int AddRef(); virtual int Release(); };
template<class T> struct AutoRefCountI {
    T* mpObject;
    AutoRefCountI& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
template struct AutoRefCountI<IRefCounted>;
// @ 0x004535d0 sym=??4?$AutoRefCountI@UIRefCounted@@@@QAEAAU0@PAUIRefCounted@@@Z

struct FixedAllocTag {
    uint32_t unused;
    char* buffer;
    FixedAllocTag(char* p) : buffer(p) {}
};
typedef char FixedAllocTagSizeCheck[sizeof(FixedAllocTag) == 8 ? 1 : -1];
typedef char FixedAllocTagBufferCheck[offsetof(FixedAllocTag, buffer) == 4 ? 1 : -1];
struct string32 {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAlloc[2];
    char mBuffer[0x20];
    string32* InitAllocator(FixedAllocTag* t);                       // 0x422cf0
    void assign(const char* first, const char* last);           // 0x45f430
    string32();
    string32& operator=(const char* p);
};
extern char gEmptyStringStorage; // native zero-filled byte at 0x01667bac
inline string32* string32::InitAllocator(FixedAllocTag* t)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    uint32_t* pAllocator = mAlloc;
    pAllocator[1] = (uint32_t)t->buffer;
    mpBegin = &gEmptyStringStorage;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
    return this;
}

inline size_t CharStrlen(const char* p)
{
    const char* pCurrent = p;
    const char* pStart = p + 1;
    while (*pCurrent++)
        ;
    return (size_t)(pCurrent - pStart);
}
// @ 0x00453690 

float Pow_int(float _X, int _Y);

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
// @ 0x00453880 

struct Matrix33 {
    Vector3 xAxis, yAxis, zAxis;
    Matrix33(float a, float b, float c, float d, float e, float f, float g, float h, float i)
    { xAxis.Set(a, b, c); yAxis.Set(d, e, f); zAxis.Set(g, h, i); }
};
namespace rw { namespace math { namespace fpu {

Matrix33 Matrix33FromEulerXYZ(const Vector3& e);
}}}
// @ 0x00453b20
extern "C" Matrix33 Matrix33FromAxisAngle(const Vector3& a, float angle) throw(...)
{
    float s = sinf(angle), c = cosf(angle);
    float t = 1.0f - c;
    float tx = t * a.x, ty = t * a.y, tz = t * a.z;
    float sx = s * a.x, sy = s * a.y, sz = s * a.z;
    return Matrix33(tx * a.x + c, tx * a.y + sz, tx * a.z - sy,
                    ty * a.x - sz, ty * a.y + c, ty * a.z + sx,
                    tz * a.x + sy, tz * a.y - sx, tz * a.z + c);
}

namespace eastl {
template<class T> inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
struct wstring {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    wstring(const wchar_t* first, const wchar_t* last) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((::WString*)this)->AllocateSelf(first, last); }
    wstring substr(uint32_t position, uint32_t n) const;
};
// @ 0x00453d20
wstring wstring::substr(uint32_t position, uint32_t n) const
{    uint32_t hole[1];
    return wstring(mpBegin + position, mpBegin + position + min_alt(n, (uint32_t)(mpEnd - mpBegin) - position));
}

template<class T> inline void destruct(T* first, T* last) { for (; first < last; ++first) first->~T(); }

struct Bounds {                                     // 32-byte element
    uint32_t data[8];
    Bounds();                                       // Bounds::Bounds 0x433960
    ~Bounds();                                      // 0x4ae250
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
struct VectorBase32 { Bounds* mpBegin; Bounds* mpEnd; Bounds* mpCapacity; uint32_t mAllocator; ~VectorBase32(); };  // DestroyVector32 0x4273f0
struct BoundsVector : VectorBase32 {
    ~BoundsVector();
    void resize(uint32_t n);
    void DoInsertValues(Bounds* position, uint32_t n, const Bounds& value);   // 0x455fa0
    Bounds* erase(Bounds* first, Bounds* last);                               // 0x454dc0
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};

}

namespace SP { struct cSPEditorBlock { virtual void v0(); virtual int AddRef(); virtual int Release(); }; }
namespace EA {
template<class T> class AutoRefCount { public:
    T* mpObject;
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
}
namespace eastl {
typedef EA::AutoRefCount<SP::cSPEditorBlock> BlockRef;
BlockRef* copy_impl(BlockRef* first, BlockRef* last, BlockRef* result);              // 0x4571d0
BlockRef* uninitialized_copy_impl(BlockRef* first, BlockRef* last, BlockRef* dest);  // 0x4551e0
inline BlockRef* copy(BlockRef* first, BlockRef* last, BlockRef* result)
{
    const bool b = false, a = false, c = false;
    ScratchSlots<2>();
    return copy_impl(first, last, result);
}
struct sp_vector_allocator {
    void deallocate(void* p, uint32_t) { if (((int*)p)[-1]) { void* q = p; EASTL_allocator_deallocate(q); } }
};
struct BlockVectorBase { BlockRef* mpBegin; BlockRef* mpEnd; BlockRef* mpCapacity; sp_vector_allocator mAllocator; ~BlockVectorBase(); };  // 0x425990
struct BlockVector : BlockVectorBase {
    ~BlockVector();
    BlockVector& operator=(const BlockVector& x);
    void push_back(const BlockRef& value);
    BlockRef* erase(BlockRef* first, BlockRef* last);
    BlockRef* DoRealloc(uint32_t n, BlockRef* first, BlockRef* last);   // 0x455180
    void DoInsertValue(BlockRef* position, const BlockRef& value);     // 0x454ee0
    void DoFree(BlockRef* p, uint32_t n) { if (p) mAllocator.deallocate(p, n); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t capacity() const { return (uint32_t)(mpCapacity - mpBegin); }
};

}
