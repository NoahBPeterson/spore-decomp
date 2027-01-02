// src/game/SPGonzago/SPStarManager.cpp -- migrated from slice(s) s013249a0, s006860e0, s00512840, s00512400, s00511670, s005107d0, s0050e850, s013277d0, s0050f8b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPStarManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "write_container.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "SP/cPropertyList.h"
#include "rw/math/vpu/Vector3.h"
#include "cSPVector3.h"
#include "SP/StrWriter.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "SP/cEditorModelParser.h"
#include "sse_helpers.h"
extern "C" char const kEastlAllocFile[];
extern wchar_t gEmptyString16[];
void * RelocateCommit(void *, void *, void *);
struct WString_00694c80;
void F_01397890_12_2(char const *, void *);  // 0x00694c80
struct VObj3;
struct VSink;
extern "C" bool FUN_00ba8250(VSink*, VObj3**) throw(...);  // 0x00ba8250
void NoOp();  // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { class ISerializerWriteStream; }
struct ISerializer;
template <class T> struct cVector;
void __cdecl WriteU32Vector(ISerializer*, cVector<unsigned int>&);  // 0x00c761c0
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace SP { class cIObjectDatabaseOStream; }
void FUN_00ba7590(SP::cIObjectDatabaseOStream*, char*);  // 0x00ba7590
void FUN_00ba7510(void*, int*);  // 0x00ba7510
void FUN_00ba7490(void*, int*);  // 0x00ba7490
namespace eastl { class allocator; }
namespace SP { class cIObjectDatabaseIStream; }
void __cdecl FUN_00b04e00(SP::cIObjectDatabaseIStream* pObj, int* vec);  // 0x00b04e00
namespace SP { struct cDataSerializerGeneric; }
void operator delete[](void*) throw();  // 0x00f47380
struct E8;
extern "C" E8* UninitCopy8Destruct(E8*, E8*, E8*) throw(...);  // 0x004763a0
void* RelocateCommit(void*, void*, void*);  // 0x00510080
using rw::math::vpu::Vector3;
using SP::cPropertyList;

// Explicit-instantiation references to the container writers defined in SPUIGlobalUICiv.cpp and SPAudioPlayerCityMusic.cpp.
namespace ContainerWriter {
extern template bool WriteTree<Map<unsigned, TypedValue<Uint32Type> > >(Writer*, const char*, const Tree*);  // 0x00bab740
extern template bool WriteVector<List<TypedValue<Uint32Type> > >(Writer*, const char*, const List<TypedValue<Uint32Type> >::Vector*);  // 0x00eafe40
}

// ---- items of slice s0050f8b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
void* EASTL_Allocate(void* alloc, unsigned int n, unsigned int align, unsigned int offset);  // 0x0042dee0
struct Keyed { char pad[0x60]; float k60; float k64; };
inline float KeyOf(Keyed* p) { return p->k64 - p->k60; }
inline bool KeyLess(Keyed* value, Keyed* cur, uint8_t desc)
{
    const float a = KeyOf(value);
    const float b = KeyOf(cur);
    if (desc)
        return b > a;
    else
        return a > b;
}
extern "C" void QuickSortCmp(Keyed** first, Keyed** last, int n, uint8_t desc) throw(...);   // 0x0050f950
Keyed** MedianCmp(Keyed** a, Keyed** b, Keyed** c, uint8_t desc);  // 0x005111b0
Keyed** GetPartitionCmp(Keyed** first, Keyed** last, Keyed* pivot, uint8_t desc);  // 0x005114f0
void QuickSortU32(uint32_t* first, uint32_t* last, int n);   // 0x005100c0
struct FixedVec_s0050_f8b0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[3];
    uint32_t mBuf[16];
    void Destroy();
};
struct Base100_s0050_f8b0 {
    FixedVec_s0050_f8b0 vec;
    Base100_s0050_f8b0();
    Base100_s0050_f8b0(const Base100_s0050_f8b0&);
};
struct Elem100_s0050_f8b0 : Base100_s0050_f8b0 {
    float f58, f5c, f60;
    Elem100_s0050_f8b0() : f58(0), f5c(0), f60(0) {}
};
struct T12 { uint32_t a, b, c; };
extern "C" void FUN_00511790(Elem100_s0050_f8b0* first, Elem100_s0050_f8b0* last, Elem100_s0050_f8b0* dest) throw(...);             // 0x00511790
// ---- items of slice s0050f8b0 end

// ---- items of slice s013277d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SimAttr {
    const char* name;    // +0x00
    uint32_t    key;     // +0x04
    uint32_t    offset;  // +0x08
    uint32_t    r0c;     // +0x0c  (never assigned)
    uint32_t    r10;     // +0x10  (never assigned)
    uint32_t    r14;     // +0x14  (never assigned)
    uint32_t    z18;     // +0x18
    uint32_t    z1c;     // +0x1c
    void*       dflt;    // +0x20  Simulator::Attribute::DefaultOffset (0x692ca0)
    void*       w24;     // +0x24
    void*       w28;     // +0x28
    void*       w2c;     // +0x2c
    void*       w30;     // +0x30
    void*       w34;     // +0x34  0xb1fbf0 UTFWin::Window::Initialize
    void*       w38;     // +0x38
};
#define ROW(dst, nm, ky, of, f24, f28, f2c, f30, f38)   \
    attr.name   = (const char*)(nm);                     \
    attr.key    = (uint32_t)(ky);                        \
    attr.z18    = 0;                                     \
    attr.z1c    = 0;                                     \
    attr.dflt   = (void*)&Info_AddOffset;                       \
    attr.w24    = (void*)(f24);                          \
    attr.w28    = (void*)(f28);                          \
    attr.w2c    = (void*)(f2c);                          \
    attr.w30    = (void*)(f30);                          \
    attr.w34    = (void*)&SP::AlwaysTrue;                       \
    attr.w38    = (void*)(f38);                          \
    attr.offset = (uint32_t)(of);                        \
    *(SimAttr*)(dst) = attr;
#define ROWF(dst, nm, ky, of, f24, f28, f2c, f30, f34, f38) \
    attr.name   = (const char*)(nm);                         \
    attr.key    = (uint32_t)(ky);                            \
    attr.z18    = 0;                                         \
    attr.z1c    = 0;                                         \
    attr.dflt   = (void*)&Info_AddOffset;                           \
    attr.w24    = (void*)(f24);                              \
    attr.w28    = (void*)(f28);                              \
    attr.w2c    = (void*)(f2c);                              \
    attr.w30    = (void*)(f30);                              \
    attr.w34    = (void*)(f34);                              \
    attr.w38    = (void*)(f38);                              \
    attr.offset = (uint32_t)(of);                            \
    *(SimAttr*)(dst) = attr;
// ---- items of slice s013277d0 end

// ---- items of slice s0050e850 begin (TODO(rewrite): local stubs, replace by canonical classes)

template <class In, class Out>
inline Out CopyImpl(In first, In last, Out dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
template <class In, class Out>
inline Out Copy(In first, In last, Out dest)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return CopyImpl(first, last, dest);
}
template <class T>
inline void Destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}// ---------------------------------------------------------------------------
struct T24 { Vector3 v[2]; };
struct FixedVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[3];
    uint32_t mBuf[16];
    void Destroy();   // 0x004c0b80
    uint32_t* erase(uint32_t* first, uint32_t* last);                    // 0x004769b0
    void assign(uint32_t* first, uint32_t* last, uint8_t tag);           // 0x0042c750
    FixedVec& operator=(const FixedVec& o)
    {
        if (this != &o) {
            erase(mpBegin, mpEnd);
            uint8_t tag;
            assign(o.mpBegin, o.mpEnd, tag);
        }
        return *this;
    }
};
struct Base100 {
    FixedVec vec;
    Base100();
    Base100(const Base100&);
};
struct Elem100 : Base100 {
    float f58, f5c, f60;
    Elem100() : f58(0), f5c(0), f60(0) {}
    Elem100& operator=(const Elem100& x);   // 0x0050f210
};
struct Vec12 {
    T12* mpBegin;
    T12* mpEnd;
    T12* mpCapacity;
    uint32_t mAlloc;

    T12* erase(T12* first, T12* last);
};
T24* UninitCopy24(T24* first, T24* last, T24* dest)
{
    T24* d = dest;
    for (; first != last; ++first, ++d)
        ::new (d) T24(*first);
    return d;
}
void UninitFillN24(T24* first, uint32_t n, const T24& value)
{
    for (; n > 0; --n, ++first)
        ::new (first) T24(value);
}
void CopyBackward24(T24* first, T24* last, T24* resultEnd)
{
    while (last != first) {
        --last;
        --resultEnd;
        *resultEnd = *last;
    }
}
void Fill24(T24* first, T24* last, const T24& value)
{
    for (; first != last; ++first)
        *first = value;
}
// ---- items of slice s0050e850 end

// ---- items of slice s005107d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct T24_s0051_07d0 { cSPVector3 a, b; T24_s0051_07d0() {} T24_s0051_07d0(const T24_s0051_07d0& o); };
struct P2 { int first; int second; };
struct ForwardIteratorTag_s0051_07d0 {};   // eastl::forward_iterator_tag: an empty argument that still takes a stack slot
void* Copy8Range(const void* first, const void* last, void* dest);   // @ 0x00476290
struct Vec8I {
    P2* mpBegin;
    P2* mpEnd;
    P2* mpCapacity;
    uint32_t mAlloc;

    void insert(P2* position, P2* first, P2* last, ForwardIteratorTag_s0051_07d0 tag);   // 0x005107d0 (ret 0x10)
};
// ---- items of slice s005107d0 end

// ---- items of slice s00511670 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s0051_1670() { uint32_t slots[N]; }
template <> inline void ScratchSlots_s0051_1670<0>() {}
namespace eastl {
class allocator_s0051_1670 { public: allocator_s0051_1670() {} };
}
namespace eastl {
template <typename Iterator> class generic_iterator { public:
    Iterator mIterator;
    generic_iterator(const Iterator& x) : mIterator(x) {}
    Iterator base() const { return mIterator; }
};
}
namespace eastl {
template <typename T> struct generic_iterator<T*> {
    T* mIterator;
    generic_iterator(T* const& x) : mIterator(x) {}
    T* const& base() const { return mIterator; }
    T& operator*() const { return *mIterator; }
    generic_iterator& operator++() { ++mIterator; return *this; }
};
}
namespace eastl {
template <typename I>
inline bool operator!=(const generic_iterator<I>& a, const generic_iterator<I>& b) { return a.mIterator != b.mIterator; }
}
struct Obj {
    char pad[0x60];
    float mMin;   // +0x60
    float mMax;   // +0x64
};
namespace eastl {
template <typename RandomAccessIterator, typename Distance, typename T>
inline void promote_heap(RandomAccessIterator first, Distance topPosition, Distance position, T value)
{
    for (Distance parentPosition = (position - 1) >> 1;
         (position > topPosition) && (*(first + parentPosition) < value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}
}
namespace eastl {
template <typename T>
class vector_s00513930 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator[2];   // +0x0c

    T* erase(T* first, T* last);
};
}
namespace eastl {
template <typename T> class vector_s513930 { public: void resize(unsigned int n, const T& value); };  // 0x00514030
}
struct Vector3Diff : cSPVector3 {};
Vector3Diff operator-(const cSPVector3& a, const cSPVector3& b);   // 0x0041db10
cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b);           // 0x0044e460
cSPVector3 Normalize(const cSPVector3& v);                         // 0x00436ce0
struct TriMesh {
    char pad0[8];
    cSPVector3* mpVertices;       // +0x08
    char pad1[0x58 - 0x0c];
    int* mpTriangles;          // +0x58 (3 vertex indices per triangle)
    cSPVector3 GetTriangleNormal(int i);
};
struct Elem1C { uint32_t d[7]; };
struct Elem18 { uint32_t d[6]; };
struct VecBase1C {
    Elem1C* mpBegin; Elem1C* mpEnd; Elem1C* mpCapacity; uint32_t mAllocator[2];
    VecBase1C(const eastl::allocator_s0051_1670&) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~VecBase1C();                                     // 0x005141b0
};
struct Vec1C : VecBase1C {
    Vec1C(const eastl::allocator_s0051_1670& a = eastl::allocator_s0051_1670()) : VecBase1C(a) {}
    ~Vec1C() { for (Elem1C* p = mpBegin; p < mpEnd; ++p) ; ScratchSlots_s0051_1670<3>(); }
    void clear() { ((eastl::vector_s00513930<Elem1C>*)this)->erase(mpBegin, mpEnd); }  // 0x00514110
};
struct VecBase18 {
    Elem18* mpBegin; Elem18* mpEnd; Elem18* mpCapacity; uint32_t mAllocator[2];
    VecBase18(const eastl::allocator_s0051_1670&) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~VecBase18();                                     // 0x004fd940
};
struct Vec18 : VecBase18 {
    Vec18(const eastl::allocator_s0051_1670& a = eastl::allocator_s0051_1670()) : VecBase18(a) {}
    ~Vec18() { for (Elem18* p = mpBegin; p < mpEnd; ++p) ; ScratchSlots_s0051_1670<3>(); }
    void clear() { ((eastl::vector_s00513930<Elem18>*)this)->erase(mpBegin, mpEnd); }  // 0x00514210
};
struct Less { Less() {} };
namespace eastl {
struct Elem48_s513930;
template <typename T> class deque_s513930 { public:
    uint32_t d[6];
    ~deque_s513930();                                 // 0x00513e40
    T& back();                                        // 0x00513e90
    void push_back();                                 // 0x00513ec0
    void clear();                                     // 0x00513f20
};
}
struct Map28 : eastl::deque_s513930<eastl::Elem48_s513930> {
    Map28(const Less& c = Less());                    // 0x00513e20
};
struct cPaintListEx_1d70 {
    Vec1C mA;     // +0x00
    Vec18 mB;     // +0x14
    Map28 mC;     // +0x28
    cPaintListEx_1d70();
    ~cPaintListEx_1d70();
    void Clear();
};
// ---- items of slice s00511670 end

// ---- items of slice s00512400 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RenderCfg;
struct Vector3_s00503c50;
struct TransformDesc_s004fe510 {
    void ComputeFrame(const Vector3_s00503c50* axis, const Vector3_s00503c50* refA, const Vector3_s00503c50* refB, int scaleMode,
                      Vector3_s00503c50* outA, Vector3_s00503c50* outB, char applySecondary);  // 0x004fe510
};
struct RenderJobSink {
    uint8_t pad[0x28];
    eastl::deque_s513930<eastl::Elem48_s513930> alloc;    // +0x28
    void InitRenderJob(RenderCfg* cfg, uint32_t* pBones, uint32_t id, float* pos, float* color,
                       uint32_t a6, uint32_t a7);
};
struct DecalVector {
    float x, y, z;
    const float& operator[](int i) const { return (&x)[i]; }
};
struct DecalOffset {
    float x, y;
    DecalOffset() {}
    DecalOffset(float ax, float ay) : x(ax), y(ay) {}
    const float& operator[](int i) const { return (&x)[i]; }
};
struct RenderCfg {                 // a decal's settings, by the members used here
    uint8_t pad0[0x10];
    float mWidth;                  // +0x10
    DecalOffset mOffset;           // +0x14
    uint8_t pad1[0x40 - 0x1c];
    float mSize;                   // +0x40
    uint8_t pad2[0x5c - 0x44];
    float mOpacity;                // +0x5c
    DecalVector mColor;            // +0x60
    float mAlpha;                  // +0x6c
    uint8_t pad3[0x74 - 0x70];
    float mSecondRed;              // +0x74
    uint8_t pad4[0x7c - 0x78];
    float mSecondGreen;            // +0x7c
    float mSecondBlue;             // +0x80
    float mSecondAlpha;            // +0x84
    uint8_t b88;                   // +0x88
    uint8_t pad5[0x9c - 0x89];
    uint8_t b9c;                   // +0x9c
    uint8_t pad6[3];
    uint8_t ba0;                   // +0xa0
    uint8_t pad7[3];
    uint8_t ba4;                   // +0xa4
};
struct RenderJob {                 // one queued decal, 0x48 bytes
    uint32_t mId;
    DecalVector mPosition;         // +0x04
    DecalVector mAxisU;            // +0x10
    DecalVector mAxisV;            // +0x1c
    DecalOffset mOffset;           // +0x28
    uint32_t mBones[3];            // +0x30
    uint32_t mColor;               // +0x3c
    uint32_t mSecondColor;         // +0x40
    uint8_t mFlags[4];             // +0x44
};
inline float Saturate(float x)
{
    float f = 0.0f;
    if (x >= 0.0f)
        f = x;
    f = f * 255.0f;
    if (f >= 255.0f)
        f = 255.0f;
    return f;
}
inline int RoundInt(float x) { return (int)(x + 0.5f); }
// ---- items of slice s00512400 end

// ---- items of slice s00512840 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gDecalAngleBias = 0.0f;   // 0x015DD788
float gDecalAngleScale = 0.0f;  // 0x015DD784
struct RwVector2 {
    float x, y;
    RwVector2() {}
    RwVector2(float ax, float ay) : x(ax), y(ay) {}
};
RwVector2 operator+(const RwVector2& a, const RwVector2& b);  // 0x004FE7F0
struct Vector2_s513930 {
    float x, y;
    Vector2_s513930& operator=(const RwVector2& o) {
        x = o.x;
        y = o.y;
        return *this;
    }
    float& operator[](int i) { return (&x)[i]; }
};
struct Vector3_s0051_2840 {
    float x, y, z;
    float Dot(const Vector3_s0051_2840& o) const { return x * o.x + y * o.y + z * o.z; }
};
inline float Dot(const Vector3_s0051_2840& a, const Vector3_s0051_2840& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
float FastAcos(float x);                              // 0x00513930
bool IsEdgeInside(const Vector2_s513930& a, const Vector2_s513930& b);  // 0x00513BA0
static const signed char kNextEdge[3] = {1, 1, -2};   // 0x013F18D0
static const signed char kPrevEdge[3] = {2, -1, -1};  // 0x013F18D8
inline void GetTriangleEdges(uint32_t e, uint32_t& next, uint32_t& prev) {
    uint32_t edge = e;
    uint32_t corner = edge - (edge / 3) * 3;
    next = kNextEdge[corner] + edge;
    prev = kPrevEdge[corner] + edge;
}
struct FillEntry {
    uint32_t edge;
    int a;
    int b;
    FillEntry() {}
    FillEntry(int e, int va, int vb) : edge(e), a(va), b(vb) {}
};
template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];

    bool empty() const;                     // out of line
    void push_back();                       // out of line
    void push_back(const T& v);             // out of line
    void resize(uint32_t n);                // out of line
    void resize(uint32_t n, const T& v);    // out of line
    T* erase(T* first, T* last);            // out of line
    T& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
};
struct Mesh {
    uint32_t pad0[2];
    SpVector<Vector3_s0051_2840> mPositions;      // +0x08
    SpVector<Vector3_s0051_2840> mNormals;        // +0x1c
    SpVector<Vector2_s513930> mUVs;            // +0x30
    uint32_t pad44[5];
    SpVector<int> mPositionIndices;    // +0x58
    SpVector<int> mNormalIndices;      // +0x6c
    SpVector<int> mUVIndices;          // +0x80
    SpVector<uint32_t> mOpposite;      // +0x94
};
struct HalfEdge {
    uint32_t edge;
    bool seamless;
};
struct MeshData_s513930;
struct MeshAccessor {
    const Vector3_s0051_2840* mPositions;      // -0x20
    const Vector3_s0051_2840* mNormals;        // -0x1c
    const Vector2_s513930* mUVs;            // -0x18
    const int* mPositionIndices;    // -0x14
    const int* mNormalIndices;      // -0x10
    const int* mUVIndices;          // -0x0c
    const uint32_t* mOpposite;      // -0x08

    MeshAccessor(const MeshData_s513930& mesh);    // 0x005139F0
    const Vector3_s0051_2840& Normal(uint32_t e) const { return mNormals[mNormalIndices[e]]; }
    const Vector3_s0051_2840& Position(uint32_t e) const { return mPositions[mPositionIndices[e]]; }
    const Vector2_s513930& UV(uint32_t e) const { return mUVs[mUVIndices[e]]; }
    HalfEdge GetOppositePrev(unsigned int e);  // 0x00513A90
};
struct DecalParams {
    int mStartTriangle;     // +0x00
    Vector3_s0051_2840 mDir;           // +0x04
    Vector3_s0051_2840 mUAxis;         // +0x10
    Vector3_s0051_2840 mVAxis;         // +0x1c
    RwVector2 mOffset;      // +0x28
    int mBatchData[3];      // +0x30
    int mVertexData[2];     // +0x3c
    uint8_t mFlags[4];      // +0x44
};
struct DecalVertex {  // 0x1c
    Vector2_s513930 mUV;        // +0x00
    int mData[2];       // +0x08
    Vector2_s513930 mDecalUV;   // +0x10
    float mFade;        // +0x18
};
inline DecalVertex& Slot(DecalVertex& vertex) { DecalVertex& slot = vertex; return slot; }
struct DecalBatch {  // 0x18
    int mStart;          // +0x00
    int mCount;          // +0x04
    uint8_t mFlags[4];   // +0x08
    int mData[3];        // +0x0c
};
SpVector<uint8_t> sVisitedTriangles;  // 0x015DD75C
SpVector<FillEntry> sFillStack;       // 0x015DD770
struct cDecalBuilder {
    SpVector<DecalVertex> mVertices;  // +0x00
    SpVector<DecalBatch> mBatches;    // +0x14

    void Project(const Mesh& mesh, const DecalParams& params);
};
// ---- items of slice s00512840 end

// ---- items of slice s006860e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** VT(void* p) { return *(void***)p; }
// the destructor's view of cPropertyList: the editor-resource base (vtable 0x13eb938 restored on exit), the property
// hashtable at +0x18 destroyed by its out-of-line destructor (0x00685ed0), and the modification-count reference at
// +0x30, released through vtable slot 1
struct cPropertyListBase { virtual void Slot0() = 0; ~cPropertyListBase() {} };
struct cPropertyListMap { uint32_t mData[6]; ~cPropertyListMap(); };
struct IPropertyModCount { virtual void Slot0(); virtual void Release(); };
struct cPropertyListModRef {
    IPropertyModCount* mp;
    ~cPropertyListModRef() { if (mp != 0) mp->Release(); }
};
struct __declspec(novtable) cPropertyListObj : cPropertyListBase {
    volatile int mRef;          // +0x04
    uint32_t f08, f0c, f10, f14;
    cPropertyListMap mPropertyMap;    // +0x18
    cPropertyListModRef mModCount;    // +0x30
    uint32_t f34;               // +0x34
    ~cPropertyListObj();
};
// ---- items of slice s006860e0 end

// The attribute callbacks, by the files that define them.
extern "C" bool FUN_00b5cb60(int, int*);                  // 0x00b5cb60
extern "C" bool FUN_00b5cb80(int, int*);                  // 0x00b5cb80
namespace ba5650 {
char __cdecl FUN_00ba6710(int, int**);                    // 0x00ba6710
char __cdecl FUN_00ba6730(int, int**);                    // 0x00ba6730
}
void FUN_00ba73b0(void*, int*);                           // 0x00ba73b0
char FUN_00ba7450(int, char*);                            // 0x00ba7450
void FUN_00ba9400(void*);                                 // 0x00ba9400
void FUN_00ba9470(void*);                                 // 0x00ba9470
void FUN_00ba94e0(SP::cIObjectDatabaseOStream*, int*);    // 0x00ba94e0
namespace migrated_ba7720 {
struct StreamIfc_ba8280;
void SerializeRBTree(StreamIfc_ba8280*, char*);           // 0x00ba8280
}
namespace n00bb0ca0 {
void FUN_00bb1660(void*, void*);                          // 0x00bb1660
struct StringListReader; struct String8Vector; struct String16Vector;
void FUN_00bb1830(StringListReader*, String8Vector*);     // 0x00bb1830
void FUN_00bb19d0(StringListReader*, String16Vector*);    // 0x00bb19d0
}
namespace n00bb5d80 {
struct cStarManager; struct StarVector;
void __cdecl FUN_00bb67d0(cStarManager*, StarVector*);    // 0x00bb67d0
}
struct SavedObjectReader; struct ObjectMap;
void ReadHomeMap(SavedObjectReader*, ObjectMap*);         // 0x00bab080
void ReadEmpireMap(SavedObjectReader*, ObjectMap*);       // 0x00bab200
extern "C" void FUN_00ac87c0();                           // 0x00ac87c0
extern "C" void FUN_00ac87f0();                           // 0x00ac87f0
extern "C" void FUN_00ac88f0();                           // 0x00ac88f0
extern "C" void ReadKey_00ae3430() throw(...);            // 0x00ae3430
extern "C" void WriteUint8_00bb9d00() throw(...);         // 0x00bb9d00
extern "C" void AssignVariantString8() throw(...);        // 0x00694c10
namespace SP { struct tCityVisitInfo; }
namespace ContainerWriter {
extern template bool WriteVector<List<Object<SP::tCityVisitInfo> > >(Writer*, const char*, const List<Object<SP::tCityVisitInfo> >::Vector*);  // 0x00c51440
extern template bool WriteVector<List<TypedValue<String8Type> > >(Writer*, const char*, const List<TypedValue<String8Type> >::Vector*);  // 0x00bab380
extern template bool WriteVector<List<TypedValue<String16Type> > >(Writer*, const char*, const List<TypedValue<String16Type> >::Vector*);  // 0x00bab4d0
extern template bool WriteVector<List<TypedValue<KeyType> > >(Writer*, const char*, const List<TypedValue<KeyType> >::Vector*);  // 0x00c6c4e0
extern template bool WriteTree<Map<unsigned, Object<Record<4> > > >(Writer*, const char*, const Tree*);  // 0x00baa2b0
}

// ---- items of slice s013249a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(eastl::string8&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(eastl::string8&, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
bool Read_00badf20(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
extern "C" bool FUN_00aca730(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
bool Read_00ba7420(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
bool Read_00ba66d0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ba66f0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
extern "C" bool FUN_00bab620(ISerializerReadStream* pStream, void* pData) throw(...);
}
namespace Simulator {
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);          // 0x00572810
}
namespace Simulator {
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData);        // 0x00572840
}
namespace Simulator {
template<typename T> bool AlwaysValid();                                               // 0x00b1fbf0
}
namespace Simulator {
template<typename T> void ReadTextMap(eastl::string8& text, void* pData);
}
namespace Simulator {
template<typename T> void ReadTextInt(eastl::string8& text, void* pData);               // 0x00693090
}
namespace Simulator {
extern "C" void ReadUint8IO(eastl::string8& pBuffer, void* pData) throw(...);
}
namespace Simulator {
bool Valid_00b6f860(unsigned, struct ARCObj**);
}
namespace Simulator {
bool Valid_00b6f550(unsigned, struct IRefLite**);
}
namespace Simulator {
bool Validate_00ba6690();
}
namespace Simulator {
extern "C" bool Fd011e0() throw(...);
}
namespace Simulator {
extern "C" bool FUN_00c6c390(void* pData, const char* pName, int depth) throw(...);
}
namespace Simulator {
extern uint32_t cStarManager_sGameTimeManagerContainer;       // 0x01689644
}
namespace Simulator {
uint32_t cStarManager_sRelationshipManagerContainer = 0;   // 0x01689640
}
namespace Simulator {
extern "C" uint32_t cStarManager_sNameCountMap;                   // 0x0156c64c
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern AttrSlot cStarManager_sAttributes[19];   // 0x0156c668
}
namespace Simulator {
#define GRID_ATTR     (ReadFunction_t)&::n00bb5d80::FUN_00bb67d0, (WriteFunction_t)&::FUN_00ba73b0, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&SP::AlwaysTrue, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::Object<SP::tCityVisitInfo> > >
}
namespace Simulator {
#define STARVEC_ATTR  Read_00badf20, FUN_00aca730, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&Valid_00b6f860, FUN_00c6c390
}
namespace Simulator {
#define HOMEVEC_ATTR  (ReadFunction_t)&::ReadHomeMap, (WriteFunction_t)&::FUN_00ba94e0, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&::FUN_00ba7450, (ToXmlFunction_t)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > > >
}
namespace Simulator {
#define ID_ATTR       (ReadFunction_t)&ReadInt32, (WriteFunction_t)&::WriteUint32Value, ParseULong, FormatInt32, AlwaysValid<uint32_t>, Simulator::ToXmlUint32
}
namespace Simulator {
#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cStarManager_sAttributes[IDX] = a; }
}
// ---- items of slice s013249a0 end

// ---- items moved from slices s004e3e10, s00511670, s00513930 begin
// Forward declarations of the EASTL heap helpers whose // @ 0x... definitions follow below; the
// partial_sort instantiations call them before their bodies appear in this file.
namespace eastl {
template <typename RandomAccessIterator, typename Compare> void make_heap(RandomAccessIterator first, RandomAccessIterator last, Compare compare);
template <typename RandomAccessIterator, typename Compare> void partial_sort(RandomAccessIterator first, RandomAccessIterator middle, RandomAccessIterator last, Compare compare);
template <typename RandomAccessIterator> void partial_sort(RandomAccessIterator first, RandomAccessIterator middle, RandomAccessIterator last);
template <typename RandomAccessIterator, typename Distance, typename T, typename Compare> void adjust_heap(RandomAccessIterator first, Distance topPosition, Distance heapSize, Distance position, T value, Compare compare);
template <typename RandomAccessIterator, typename Compare> void sort_heap(RandomAccessIterator first, RandomAccessIterator last, Compare compare);
template <typename RandomAccessIterator, typename Distance, typename T, typename Compare> void promote_heap(RandomAccessIterator first, Distance topPosition, Distance position, T value, Compare compare);
template <typename RandomAccessIterator> void make_heap(RandomAccessIterator first, RandomAccessIterator last);
template <typename RandomAccessIterator, typename Distance, typename T> void adjust_heap(RandomAccessIterator first, Distance topPosition, Distance heapSize, Distance position, T value);
template <typename RandomAccessIterator> void sort_heap(RandomAccessIterator first, RandomAccessIterator last);
}

// ---- s004e3e10: vector<EA::ResourceMan::Key, sp_vector_allocator>::DoInsertValue ----
using EA::ResourceMan::Key;
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);   // 0x011e0744
void operator delete(void* p);   // 0x00f47380
extern "C" void __cdecl EASTL_allocator_deallocate(void* p);   // 0x00f47380
inline Key* copy_backward_KeyImpl(Key* first, Key* last, Key* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
inline Key* copy_backward_Key(Key* first, Key* last, Key* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_KeyImpl(first, last, resultEnd);
}
extern "C" int __cdecl FUN_0050f8b0(int a4, int a8, int a12);  // 0x0050f8b0

struct KeyVector {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    eastl::sp_vector_allocator mAllocator;

    inline Key* DoAllocate(unsigned int n) {
        unsigned int reserved[16];
        return n ? (Key*)EASTL_Allocate(&mAllocator, n * sizeof(Key), 4, 0) : 0;
    }
    inline void deallocate(void* p, unsigned int n) {
        if (((unsigned int*)p)[-1]) {
            void* q = p;
            EASTL_allocator_deallocate(q);
        }
    }
    inline void DoFree(Key* p, unsigned int n) {
        if (p)
            deallocate(p, n * sizeof(Key));
    }
    void DoInsertValue(Key* position, const Key& value);
};

// ---- s00511670: EASTL algorithms over the 100-byte element and Obj* ----
struct Elem;
namespace eastl {
template <typename T, T v> struct integral_constant { static const T value = v; };
typedef integral_constant<bool, true> true_type;
typedef integral_constant<bool, false> false_type;
template <typename T> struct has_trivial_relocate : false_type {};
template <> struct has_trivial_relocate<unsigned int> : true_type {};
template <typename T> struct has_trivial_assign : false_type {};
template <typename I> struct is_generic_iterator : false_type {};
template <typename I> struct is_generic_iterator<generic_iterator<I> > : true_type {};

struct VectorBaseU32 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    unsigned int mAllocator[3];
    ~VectorBaseU32();                                  // 0x004c0b80
};
} using namespace ::eastl; struct ChartRowBase : VectorBaseU32 {
    unsigned int mBuffer[16];
    ChartRowBase(const ChartRowBase& x);  // 0x0050e5f0
    ~ChartRowBase()
    {
        for (unsigned int* p = mpBegin; p < mpEnd; ++p)
            ;
    }
}; namespace eastl { using ::ChartRowBase;

template <typename ForwardIterator, typename T>
inline void fill_impl(ForwardIterator first, ForwardIterator last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template <typename ForwardIterator, typename T>
void fill(ForwardIterator first, ForwardIterator last, const T& value)
{
    ScratchSlots_s0051_1670<7>();
    fill_impl(first, last, value);
}

template <typename T>
inline T* uninitialized_relocate_commit_impl(T* first, T* last, T* dest, const false_type&)
{
    for (; first != last; ++first, ++dest) {
        first->~T();
        ScratchSlots_s0051_1670<3>();
    }
    return dest;
}
template <typename T>
T* uninitialized_relocate_commit(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return uninitialized_relocate_commit_impl(first, last, dest, has_trivial_relocate<T>());
}

template <typename T>
generic_iterator<T*> uninitialized_copy_impl(generic_iterator<const T*> first, generic_iterator<const T*> last, generic_iterator<T*> dest, const false_type&)
{
    generic_iterator<T*> currentDest(dest);
    for (; first != last; ++first, ++currentDest) {
        ::new (&*currentDest) T(*first);
        ScratchSlots_s0051_1670<6>();
    }
    return currentDest;
}
template <typename T>
generic_iterator<T*> uninitialized_copy_impl_v(generic_iterator<const T*> first, generic_iterator<const T*> last, generic_iterator<T*> dest, const false_type&)
{
    generic_iterator<T*> currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) T(*first);
    return currentDest;
}

template <typename ForwardIterator, typename Count, typename T>
void uninitialized_fill_n_impl(ForwardIterator first, Count n, const T& value, const false_type&)
{
    ForwardIterator currentDest(first);
    for (; n > 0; --n, ++currentDest) {
        ::new (&*currentDest) T(value);
        ScratchSlots_s0051_1670<6>();
    }
}

template <typename BidirectionalIterator1, typename BidirectionalIterator2>
inline BidirectionalIterator2 copy_backward_impl(BidirectionalIterator1 first, BidirectionalIterator1 last, BidirectionalIterator2 resultEnd, const false_type&)
{
    while (last != first) {
        *--resultEnd = *--last;
        ScratchSlots_s0051_1670<7>();
    }
    return resultEnd;
}
template <typename BidirectionalIterator1, typename BidirectionalIterator2>
BidirectionalIterator2 copy_backward(BidirectionalIterator1 first, BidirectionalIterator1 last, BidirectionalIterator2 resultEnd)
{
    const bool bHasTrivialAssign = has_trivial_assign<Elem>::value;
    return copy_backward_impl(first, last, resultEnd, has_trivial_assign<Elem>());
}

template <typename InputIterator, typename ForwardIterator>
ForwardIterator uninitialized_relocate_start(InputIterator first, InputIterator last, ForwardIterator dest, const false_type&)
{
    for (; first != last; ++first, ++dest) {
        ScratchSlots_s0051_1670<6>();
        ::new (&*dest) Elem(*first);
    }
    return dest;
}

template <bool bHasTrivialCopy> struct copy_impl_chooser;
template <> struct copy_impl_chooser<true> {
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* result)
    {
        return (T*)memcpy(result, first, (unsigned int)((unsigned int)last - (unsigned int)first)) + (last - first);
    }
};
template <typename InputIterator, typename OutputIterator>
inline OutputIterator copy_impl(InputIterator first, InputIterator last, OutputIterator result)
{
    const bool canBeMemmoved = true;
    return copy_impl_chooser<canBeMemmoved>::do_copy(first, last, result);
}
template <bool bInputIsGenericIterator, bool bOutputIsGenericIterator> struct copy_generic_iterator;
template <> struct copy_generic_iterator<true, true> {
    template <typename InputIterator, typename OutputIterator>
    static OutputIterator do_copy(InputIterator first, InputIterator last, OutputIterator result)
    {
        return OutputIterator(eastl::copy_impl(first.base(), last.base(), result.base()));
    }
};
template <typename InputIterator, typename OutputIterator>
inline OutputIterator copy(InputIterator first, InputIterator last, OutputIterator result)
{
    const bool bInputIsGenericIterator = is_generic_iterator<InputIterator>::value;
    const bool bOutputIsGenericIterator = is_generic_iterator<OutputIterator>::value;
    return copy_generic_iterator<bInputIsGenericIterator, bOutputIsGenericIterator>::do_copy(first, last, result);
}
template <typename InputIterator, typename ForwardIterator>
inline ForwardIterator uninitialized_copy_impl(InputIterator first, InputIterator last, ForwardIterator dest, true_type)
{
    return eastl::copy(first, last, dest);
}
template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result)
{
    const generic_iterator<Result> i(uninitialized_copy_impl(generic_iterator<First>(first),
                                                              generic_iterator<Last>(last),
                                                              generic_iterator<Result>(result),
                                                              has_trivial_relocate<unsigned int>()));
    return i.base();
}
}
struct Elem {
    eastl::ChartRowBase mList;   // +0x00
    float mA;                           // +0x58
    float mB;                           // +0x5c
    float mC;                           // +0x60
    Elem& operator=(const Elem& x);     // 0x0050f210
};
struct Vec3i_s00512050 { unsigned int x, y, z; };
struct ExtentCompare {
    bool mbAscending;
    __forceinline bool operator()(const Obj* a, const Obj* b) const
    {
        float extentA = a->mMax - a->mMin;
        float extentB = b->mMax - b->mMin;
        if (mbAscending)
            return extentA < extentB;
        else
            return extentA > extentB;
    }
};

// ---- s00513930: eastl::vector<T>::erase ----
namespace eastl {
template <typename T>
inline void destruct_s00513930(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
template <bool bHasTrivialCopy> struct copy_impl_chooser_s00513930;
template <> struct copy_impl_chooser_s00513930<true> {
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* result)
    {
        return (T*)memcpy(result, first, (unsigned int)((unsigned int)last - (unsigned int)first)) + (last - first);
    }
};
template <typename InputIterator, typename OutputIterator>
inline OutputIterator copy_impl_s00513930(InputIterator first, InputIterator last, OutputIterator result)
{
    const bool canBeMemmoved = true;
    return copy_impl_chooser_s00513930<canBeMemmoved>::do_copy(first, last, result);
}
template <bool bInputIsGenericIterator, bool bOutputIsGenericIterator> struct copy_generic_iterator_s00513930;
template <> struct copy_generic_iterator_s00513930<false, false> {
    template <typename InputIterator, typename OutputIterator>
    static OutputIterator do_copy(InputIterator first, InputIterator last, OutputIterator result)
    {
        return eastl::copy_impl_s00513930(first, last, result);
    }
};
template <typename InputIterator, typename OutputIterator>
inline OutputIterator copy_s00513930(InputIterator first, InputIterator last, OutputIterator result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    return copy_generic_iterator_s00513930<bInputIsGenericIterator, bOutputIsGenericIterator>::do_copy(first, last, result);
}
}

// ---- items of slice s00513930 (byte-exact lifted source) begin
namespace eastl {
struct Elem0C { uint32_t d[3]; Elem0C() {} };
template <typename T>
class vector_s005140a0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];   // +0x0c

    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mpEnd, (const EA::ResourceMan::Key&)static_cast<const T&>(T()));
    }
};
}
// ---- items of slice s00513930 (byte-exact lifted source) end

// ---- items moved from slices end

// @ 0x004e3e10
void KeyVector::DoInsertValue(Key* position, const Key& value)
{
    if (mpEnd != mpCapacity) {
        const Key* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) Key(*(mpEnd - 1));
        copy_backward_Key(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Key* const pNewData = DoAllocate(nNewSize);
        Key* pNewEnd = (Key*)FUN_0050f8b0((int)mpBegin, (int)position, (int)pNewData);
        ::new(pNewEnd) Key(value);
        ++pNewEnd;
        pNewEnd = (Key*)FUN_0050f8b0((int)position, (int)mpEnd, (int)pNewEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---- items of slice s0050f210 (byte-exact lifted source) begin
namespace mig_s0042c2a0 { struct DwordVector { void assign(unsigned int const *, unsigned int const *, int); }; } using ::mig_s0042c2a0::DwordVector;  // 0x0042c750
struct UIntVecOut { unsigned int* erase(unsigned int* first, unsigned int* last); };  // 0x004769b0
#pragma pack(push, 1)
// Call shapes for the helpers these unoptimised functions call with machine words.
typedef void (__cdecl *ArgsFn)(...);
typedef void (__cdecl *SortCmpFn)(const Obj**, const Obj**, const Obj**, ExtentCompare);
typedef eastl::generic_iterator<Elem*> (__cdecl *CopyImplFn)(eastl::generic_iterator<const Elem*>, eastl::generic_iterator<const Elem*>,
                                                             eastl::generic_iterator<Elem*>, const eastl::false_type&);
typedef int (__cdecl *IntArgsFn)(...);
typedef Elem* (__cdecl *RelocateStartFn)(Elem*, Elem*, Elem*, const eastl::false_type&);

struct Fr0_0050f210 {
    char dead0;
    unsigned char v_l31;
    char dead1;
    char dead2;
    int v_l28;
    int v_l24;
    int dead3[4];
};
#pragma pack(pop)
struct D_0050f210 { int FUN_0050f210(int a4); };
// ---- items of slice s0050f210 end

// @ 0x0050f210
int D_0050f210::FUN_0050f210(int a4)
{
    Fr0_0050f210 fb;
    if ((int)this != a4) {
        ((UIntVecOut*)(int)this)->erase((unsigned int*)*(int*)(char*)(int)this, (unsigned int*)*(int*)((char*)(int)this + 4));
        fb.v_l24 = (int)(int)*(int*)((char*)a4 + 4);
        fb.v_l28 = (int)(int)*(int*)(char*)a4;
        ((DwordVector*)(int)this)->assign((const unsigned int *)((unsigned int)fb.v_l28), (const unsigned int *)((unsigned int)fb.v_l24), (unsigned int)(int)fb.v_l31);
    }
    *(float*)((char*)(int)this + 88) = *(float*)((char*)a4 + 88);
    *(float*)((char*)(int)this + 92) = *(float*)((char*)a4 + 92);
    *(float*)((char*)(int)this + 96) = *(float*)((char*)a4 + 96);
    return (int)this;
}

// ---- items of slice s0050f290 (byte-exact lifted source) begin
struct C_004098a0 { void FUN_004098a0(unsigned int); };  // 0x004098a0
struct Elem24;
Elem24* UninitCopy24(Elem24*, Elem24*, Elem24*);  // 0x00424340
typedef Elem24* (__cdecl *Copy24Fn)(Elem24*, Elem24*, Elem24*);
extern "C" void __cdecl FUN_004b2400(...);  // 0x004b2400
extern "C" void __cdecl FUN_0050e7b0(...);  // 0x0050e7b0
extern "C" void __cdecl FUN_00511990(...);  // 0x00511990
extern "C" int __cdecl FUN_00512000(...);   // 0x00512000
struct S6 { int m0; int m1; int m2; int m3; int m4; int m5; };
struct D_0050f290 { void FUN_0050f290(int a4, int a8, int a12); };
// ---- items of slice s0050f290 end

// @ 0x0050f290
void D_0050f290::FUN_0050f290(int a4, int a8, int a12)
{
    int dead_0_15[2];
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    unsigned char v_l66_z;
    char dead_2_66;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l44_b;
    int v_l40_i;
    int v_l36_42;
    int v_l32_j;
    int dead_1_12[2];
    int v_l20;
    unsigned char v_l110_a;
    char dead_3_d;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    unsigned char v_l95_o;
    unsigned char v_l94;
    unsigned char v_l93;
    int v_l120_21;
    int v_l116;
    int dead_5_b[8];
    int v_l172_14;
    int dead_4[12];
    unsigned char v_l221_31;
    int v_l220_57;
    int v_l216_a;
    int v_l212_c;
    unsigned char v_l206_29;
    char dead_6;
    char dead_8_39;
    char dead_7;
    int v_l248;
    int v_l244_12;
    int v_l240_25;
    int v_l236_c;
    unsigned char v_l229_b;
    int dead_10_j;
    char dead_9;
    int v_l260;
    int v_l256;
    int v_l252;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 24)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_004098a0*)(int)&v_l32_j)->FUN_004098a0((unsigned int)a12);
            v_l60_f = (int)&v_l20;
            ((C_004098a0*)v_l60_f)->FUN_004098a0((unsigned int)(a12 + 12));
            v_l36_42 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 24);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l36_42) {
                v_l92_k = (int)(int)*(int*)((char*)(int)this + 4);
                v_l88_12 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l84 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a8 * 24));
                v_l72_l = v_l92_k;
                v_l76_107 = v_l88_12;
                v_l80_20 = v_l84;
                FUN_004b2400((unsigned int)(int)&v_l64_z, (unsigned int)v_l80_20, (unsigned int)v_l76_107, (unsigned int)v_l72_l, (unsigned int)(int)v_l66_z);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 24 + (int)*(int*)((char*)(int)this + 4));
                v_l94 = (unsigned char)0;
                v_l93 = (unsigned char)0;
                v_l95_o = (unsigned char)0;
                v_l104_a = v_l8;
                v_l100_34 = v_l8 - a8 * 24;
                while (v_l100_34 != a4) {
                    v_l100_34 = v_l100_34 - 24;
                    v_l104_a = v_l104_a - 24;
                    *(S6*)v_l104_a = *(S6*)v_l100_34;
                }
                v_l108_14 = a4;
                for (; v_l108_14 != a8 * 24 + a4; v_l108_14 = v_l108_14 + 24) {
                    *(S6*)v_l108_14 = *(S6*)&v_l32_j;
                }
            } else {
                v_l120_21 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l116 = v_l120_21;
                FUN_00511990((unsigned int)v_l116, (unsigned int)(a8 - v_l36_42), (unsigned int)(int)&v_l32_j, (unsigned int)(int)v_l110_a);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l36_42) * 24 + (int)*(int*)((char*)(int)this + 4));
                FUN_0050e7b0((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l36_42 * 24 + (int)*(int*)((char*)(int)this + 4));
                v_l172_14 = a4;
                for (; v_l172_14 != v_l8; v_l172_14 = v_l172_14 + 24) {
                    *(S6*)v_l172_14 = *(S6*)&v_l32_j;
                }
            }
        }
    } else {
        v_l48 = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24);
        v_l56_a = (int)(int)((unsigned int)v_l48 > (unsigned int)0 ? v_l48 << 1 : 1);
        v_l40_i = (int)(int)((unsigned int)v_l56_a > (unsigned int)(v_l48 + a8) ? v_l56_a : v_l48 + a8);
        v_l52_w = (int)(int)(v_l40_i != 0 ? (int)(int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)(v_l40_i * 24), (unsigned int)4, (unsigned int)0) : 0);
        v_l44_b = (int)((IntArgsFn)(Copy24Fn)&UninitCopy24)((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l52_w);
        v_l216_a = v_l44_b;
        v_l212_c = v_l216_a;
        FUN_00511990((unsigned int)v_l212_c, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l206_29);
        v_l248 = a8 * 24 + v_l44_b;
        v_l244_12 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l221_31 = (unsigned char)0;
        v_l220_57 = (int)(int)FUN_00512000((unsigned int)a4, (unsigned int)v_l244_12, (unsigned int)v_l248);
        v_l229_b = (unsigned char)0;
        v_l240_25 = v_l248;
        v_l236_c = a4;
        for (; v_l236_c != v_l244_12; v_l236_c = v_l236_c + 24, v_l240_25 = v_l240_25 + 24) {
        }
        v_l44_b = v_l220_57;
        v_l260 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 24);
        v_l256 = (int)(int)*(int*)(char*)(int)this;
        if (v_l256 != 0) {
            if ((int)*(int*)((char*)v_l256 - 4) != 0) {
                v_l252 = v_l256;
                operator delete[]((void*)v_l252);
            }
        }
        *(int*)(char*)(int)this = v_l52_w;
        *(int*)((char*)(int)this + 4) = v_l44_b;
        *(int*)((char*)(int)this + 8) = v_l40_i * 24 + v_l52_w;
    }
    return;
}

// @ 0x0050f740
T12* Vec12::erase(T12* first, T12* last)
{
    T12* const position = Copy(last, mpEnd, first);
    Destruct(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// ---- items of slice s0050f7f0 (byte-exact lifted source) begin
#pragma pack(push, 1)
struct Fr0_0050f7f0 {
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }
// ---- items of slice s0050f7f0 end

// @ 0x0050f7f0
extern "C" int __cdecl FUN_0050f7f0(int a4, int a8, int a12, int a16)
{
    Fr0_0050f7f0 fb;
    fb.v_l8 = a16;
    for (; (int)(unsigned char)il2c_cc_ne(a8, a12) != 0; *(int*)&a8 = a8 + 20, fb.v_l8 = fb.v_l8 + 20) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            fb.v_l20 = a8;
            *(float*)(char*)fb.v_l12 = *(float*)(char*)fb.v_l20;
            *(float*)((char*)fb.v_l12 + 4) = *(float*)((char*)fb.v_l20 + 4);
            *(float*)((char*)fb.v_l12 + 8) = *(float*)((char*)fb.v_l20 + 8);
            fb.v_l28 = fb.v_l20 + 12;
            fb.v_l24 = fb.v_l12 + 12;
            *(float*)(char*)fb.v_l24 = *(float*)(char*)fb.v_l28;
            *(float*)((char*)fb.v_l24 + 4) = *(float*)((char*)fb.v_l28 + 4);
            fb.v_l32 = fb.v_l12;
        } else {
            fb.v_l32 = 0;
        }
    }
    *(int*)(char*)a4 = fb.v_l8;
    return a4;
}

// 0x0050f8b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0050f8b0/s0050f8b0_lifted.cpp
T12* UninitRelocate12(T12* first, T12* last, T12* dest)
{
    uint8_t tag = 0;
    (void)tag;
    ScratchSlots<6>();
    T12* d = dest;
    for (T12* p = first; p != last; ++p, ++d) {
        if (d) {
            d->a = p->a;
            d->b = p->b;
            d->c = p->c;
        }
    }
    for (T12* q = first; q != last; ++q) {}
    return d;
}


// @ 0x0050f950
#pragma optimize("y", off)
extern "C" void QuickSortCmp(Keyed** first, Keyed** last, int n, uint8_t desc) throw(...)
{
    int mid;
    int dead_1_33[15];
    int dead_0[15];
    int dead_2[7];
    while ((int)last - (int)first >> 2 > 28 && n > 0) {
        mid = (int)GetPartitionCmp(first, last, *MedianCmp(first, (Keyed**)((int)first + (((int)last - (int)first >> 2) / 2 << 2)), (Keyed**)((int)last - 4), desc), desc);
        *(int*)&n = n - 1;
        QuickSortCmp((Keyed**)mid, last, n, desc);
        *(int*)&last = mid;
    }
    if (n == 0) {
        ((ArgsFn)(SortCmpFn)&eastl::partial_sort<const Obj**, ExtentCompare>)(first, last, last, desc);
    }
}
#pragma optimize("", on)

// @ 0x0050fa10
void InsertionSortCmp(Keyed** first, Keyed** last, uint8_t desc)
{
    if (first != last) {
        Keyed** iCurrent;
        Keyed** iNext;
        Keyed** iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            Keyed* const temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && KeyLess(temp, *iCurrent, desc); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x0050fb30
extern "C" void InsertionSortSimpleCmp(Keyed** first, Keyed** last, uint8_t desc) throw(...)
{
    for (Keyed** current = first; current != last; ++current) {
        Keyed** end = current;
        Keyed** prev = current;
        Keyed* value = *current;
        for (--prev; KeyLess(value, *prev, desc); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// ---- items of slice s0050fc30 (byte-exact lifted source) begin
extern "C" int __cdecl FUN_00511810(int a4, int a8, int a12, int a16);  // 0x00511810 (declared again below)
#pragma pack(push, 1)
struct Fr0_0050fc30 {
    int v_l364;
    int v_l360;
    int v_l356;
    int v_l352;
    int dead0[8];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l313;
    int v_l312;
    int v_l308;
    int v_l304;
    char dead4;
    char dead5;
    unsigned char v_l298;
    int dead6[12];
    char dead7;
    int v_l248;
    int dead8[13];
    int v_l192;
    int v_l188;
    char dead9;
    char dead10;
    unsigned char v_l182;
    int dead11[3];
    char dead12;
    char dead13;
    char dead14;
    unsigned char v_l166;
    unsigned char v_l165;
    int v_l164;
    int v_l160;
    int v_l156;
    int v_l152;
    int v_l148;
    int v_l144;
    char dead15;
    char dead16;
    unsigned char v_l138;
    char dead17;
    int v_l136;
    int v_l132;
    int v_l128;
    int v_l124;
    int v_l120;
    int v_l116;
    int v_l112;
    int v_l108;
    int v_l104;
    int dead18[20];
    float v_l20;
    float v_l16;
    float v_l12;
    int v_l8;
};
struct Fr1_0050fc30 {
    int v_l368;
};
#pragma pack(pop)
struct D_0050fc30 { void FUN_0050fc30(int a4, int a8, int a12); };
// ---- items of slice s0050fc30 end

// @ 0x0050fc30
void D_0050fc30::FUN_0050fc30(int a4, int a8, int a12)
{
    Fr0_0050fc30 fb;
    Fr1_0050fc30 fa;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 100)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((ChartRowBase*)(int)&fb.v_l108)->ChartRowBase::ChartRowBase(*(const ChartRowBase*)a12);
            fb.v_l20 = *(float*)((char*)a12 + 88);
            fb.v_l16 = *(float*)((char*)a12 + 92);
            fb.v_l12 = *(float*)((char*)a12 + 96);
            fb.v_l112 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 100);
            fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)fb.v_l112) {
                fb.v_l164 = (int)(int)*(int*)((char*)(int)this + 4);
                fb.v_l160 = (int)(int)*(int*)((char*)(int)this + 4);
                fb.v_l156 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a8 * 100));
                fb.v_l144 = fb.v_l164;
                fb.v_l148 = fb.v_l160;
                fb.v_l152 = fb.v_l156;
                ((ArgsFn)(CopyImplFn)&eastl::uninitialized_copy_impl<Elem>)((unsigned int)(int)&fb.v_l136, (unsigned int)fb.v_l152, (unsigned int)fb.v_l148, (unsigned int)fb.v_l144, (unsigned int)(int)fb.v_l138);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 100 + (int)*(int*)((char*)(int)this + 4));
                fb.v_l166 = (unsigned char)0;
                fb.v_l165 = (unsigned char)0;
                ((ArgsFn)&eastl::copy_backward<Elem*, Elem*>)((unsigned int)a4, (unsigned int)(fb.v_l8 - a8 * 100), (unsigned int)fb.v_l8);
                ((ArgsFn)&eastl::fill<Elem*, Elem>)((unsigned int)a4, (unsigned int)(a8 * 100 + a4), (unsigned int)(int)&fb.v_l108);
            } else {
                fb.v_l192 = (int)(int)*(int*)((char*)(int)this + 4);
                fb.v_l188 = fb.v_l192;
                ((ArgsFn)&eastl::uninitialized_fill_n_impl<eastl::generic_iterator<Elem*>, unsigned int, Elem>)((unsigned int)fb.v_l188, (unsigned int)(a8 - fb.v_l112), (unsigned int)(int)&fb.v_l108, (unsigned int)(int)fb.v_l182);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - fb.v_l112) * 100 + (int)*(int*)((char*)(int)this + 4));
                FUN_00511790((Elem100_s0050_f8b0*)a4, (Elem100_s0050_f8b0*)fb.v_l8, (Elem100_s0050_f8b0*)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(fb.v_l112 * 100 + (int)*(int*)((char*)(int)this + 4));
                ((ArgsFn)&eastl::fill<Elem*, Elem>)((unsigned int)a4, (unsigned int)fb.v_l8, (unsigned int)(int)&fb.v_l108);
            }
            fb.v_l248 = fb.v_l108;
            for (; (unsigned int)fb.v_l248 < (unsigned int)fb.v_l104; fb.v_l248 = fb.v_l248 + 4) {
            }
            ((StrWriter*)(int)&fb.v_l108)->Free();
        }
    } else {
        fb.v_l124 = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 100);
        fb.v_l132 = (int)(int)((unsigned int)fb.v_l124 > (unsigned int)0 ? fb.v_l124 << 1 : 1);
        fb.v_l116 = (int)(int)((unsigned int)fb.v_l132 > (unsigned int)(fb.v_l124 + a8) ? fb.v_l132 : fb.v_l124 + a8);
        fb.v_l128 = (int)(int)(fb.v_l116 != 0 ? (int)(int)FUN_00511810((unsigned int)((int)this + 12), (unsigned int)(fb.v_l116 * 100), (unsigned int)4, (unsigned int)0) : 0);
        fb.v_l120 = (int)(int)RelocateCommit((void *)((unsigned int)(int)*(int*)(char*)(int)this), (void *)((unsigned int)a4), (void *)((unsigned int)fb.v_l128));
        fb.v_l308 = fb.v_l120;
        fb.v_l304 = fb.v_l308;
        ((ArgsFn)&eastl::uninitialized_fill_n_impl<eastl::generic_iterator<Elem*>, unsigned int, Elem>)((unsigned int)fb.v_l304, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)fb.v_l298);
        fb.v_l356 = a8 * 100 + fb.v_l120;
        fb.v_l352 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l313 = (unsigned char)0;
        fb.v_l312 = (int)((IntArgsFn)(RelocateStartFn)&eastl::uninitialized_relocate_start<Elem*, Elem*>)((unsigned int)a4, (unsigned int)fb.v_l352, (unsigned int)fb.v_l356);
        ((ArgsFn)&eastl::uninitialized_relocate_commit<Elem>)((unsigned int)a4, (unsigned int)fb.v_l352, (unsigned int)fb.v_l356);
        fb.v_l120 = fb.v_l312;
        fa.v_l368 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 100);
        fb.v_l364 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l364 != 0) {
            if (fb.v_l364 != (int)*(int*)((char*)(int)this + 16)) {
                fb.v_l360 = fb.v_l364;
                operator delete[]((void*)fb.v_l360);
            }
        }
        *(int*)(char*)(int)this = fb.v_l128;
        *(int*)((char*)(int)this + 4) = fb.v_l120;
        *(int*)((char*)(int)this + 8) = fb.v_l116 * 100 + fb.v_l128;
    }
    return;
}

// @ 0x00510080
void* RelocateCommit(void* first, void* last, void* dest)
{
    uint8_t tag = 0;
    (void)tag;
    ScratchSlots<12>();
    void* p = (void*)((IntArgsFn)(RelocateStartFn)&eastl::uninitialized_relocate_start<Elem*, Elem*>)(first, last, dest);
    ((ArgsFn)&eastl::uninitialized_relocate_commit<Elem>)(first, last, dest);
    return p;
}

// @ 0x00511900
namespace eastl {
template <typename RandomAccessIterator>
inline void partial_sort(RandomAccessIterator first, RandomAccessIterator middle, RandomAccessIterator last)
{
    eastl::make_heap<RandomAccessIterator>(first, middle);
    for (RandomAccessIterator i = middle; i < last; ++i) {
        if (*i < *first) {
            ScratchSlots_s0051_1670<1>();
            const unsigned int temp(*i);
            *i = *first;
            eastl::adjust_heap<RandomAccessIterator, int, unsigned int>(first, int(0), int(middle - first), int(0), temp);
        }
    }
    eastl::sort_heap<RandomAccessIterator>(first, middle);
}
template void partial_sort<unsigned int*>(unsigned int*, unsigned int*, unsigned int*);
}  // namespace eastl

// EASTL's quick_sort_impl and the three helpers it inlines, for uint32_t.
static inline const uint32_t& MedianU32(const uint32_t& a, const uint32_t& b, const uint32_t& c)
{
    if (a < b) {
        if (b < c)
            return b;
        else if (a < c)
            return c;
        else
            return a;
    } else if (a < c)
        return a;
    else if (b < c)
        return c;
    return b;
}
static inline void IterSwapU32(uint32_t* a, uint32_t* b)
{
    const uint32_t temp(*a);
    *a = *b;
    *b = temp;
}
static inline uint32_t* GetPartitionU32(uint32_t* first, uint32_t* last, uint32_t pivotCopy)
{
    for (;; ++first) {
        while (*first < pivotCopy)
            ++first;
        --last;
        while (pivotCopy < *last)
            --last;
        if (first >= last)
            return first;
        IterSwapU32(first, last);
    }
}

// @ 0x005100c0
void QuickSortU32(uint32_t* first, uint32_t* last, int n)
{
    while (((last - first) > 0x1c) && (n > 0)) {
        uint32_t* const position(GetPartitionU32(first, last, MedianU32(*first, *(first + (last - first) / 2), *(last - 1))));
        QuickSortU32(position, last, --n);
        last = position;
    }
    if (n == 0)
        eastl::partial_sort(first, last, last);
}

// @ 0x00510240
void InsertionSortU32(uint32_t* first, uint32_t* last)
{
    if (first != last) {
        uint32_t* iCurrent;
        uint32_t* iNext;
        uint32_t* iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const uint32_t temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && (temp < *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x005102d0
void InsertionSortSimpleU32(uint32_t* first, uint32_t* last)
{
    for (uint32_t* current = first; current != last; ++current) {
        uint32_t* end(current);
        uint32_t* prev(current);
        const uint32_t value(*current);
        for (--prev; value < *prev; --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// ---- items of slice s00510350 (byte-exact lifted source) begin
struct E12;
extern "C" E12* UninitCopy12_00475ef0(E12* first, E12* last, E12* dest) throw(...);  // 0x00475ef0
extern "C" void __cdecl F4797a0(...);  // 0x004797a0
namespace s004b5690 { namespace eastl {
template <typename T> T* uninitialized_relocate(T*, T*, T*);  // 0x004b66b0
} }
namespace s004b6870e { struct Vec3f_s6870; namespace eastl {
template <typename T> T* uninitialized_relocate_start(T*, T*, T*);  // 0x004b6bf0
} }
struct S3 { int m0; int m1; int m2; };

// Declarations the functions below use (from _at_0050f8b0.cpp).
struct Fr0_0050f8b0 {
    int v_l40;
    int v_l36;
    int v_l32;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l25;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead3;
    char dead4;
    char dead5;
    unsigned char v_l9;
    int v_l8;
};

// @ 0x0050f8b0
extern "C" int __cdecl FUN_0050f8b0(int a4, int a8, int a12)
{
    Fr0_0050f8b0 fb;
    fb.v_l9 = (unsigned char)0;
    fb.v_l24 = a12;
    fb.v_l20 = a4;
    for (; fb.v_l20 != a8; fb.v_l20 = fb.v_l20 + 12, fb.v_l24 = fb.v_l24 + 12) {
        fb.v_l16 = fb.v_l24;
        if (fb.v_l16 != 0) {
            *(S3*)fb.v_l16 = *(S3*)fb.v_l20;
            fb.v_l40 = fb.v_l16;
        } else {
            fb.v_l40 = 0;
        }
    }
    fb.v_l8 = fb.v_l24;
    fb.v_l25 = (unsigned char)0;
    fb.v_l36 = a12;
    fb.v_l32 = a4;
    for (; fb.v_l32 != a8; fb.v_l32 = fb.v_l32 + 12, fb.v_l36 = fb.v_l36 + 12) {
    }
    return fb.v_l8;
}

struct D_00510350 { void FUN_00510350(int a4, int a8, int a12, int a16); };
// ---- items of slice s00510350 end

// @ 0x00510350
void D_00510350::FUN_00510350(int a4, int a8, int a12, int a16)
{
    char dead_0_15;
    int v_l48_c[2];
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l79_w;
    unsigned char v_l78_u;
    unsigned char v_l77_c;
    int v_l76_d;
    int v_l72_w;
    int v_l68_a;
    int v_l64_b;
    int v_l60_t;
    int v_l56_k;
    unsigned char v_l50;
    unsigned char v_l91;
    unsigned char v_l90_a;
    unsigned char v_l89_41;
    int v_l88_12;
    int v_l84;
    int v_l96;
    int dead_1_36[15];
    int v_l100;
    unsigned char v_l203_11;
    unsigned char v_l202_20;
    unsigned char v_l201_a;
    int dead_2[10];
    int v_l216_26;
    int v_l212;
    int v_l208;
    int v_l328_46;
    int v_l324_29;
    unsigned char v_l317_24;
    int dead_5_16[4];
    int v_l300_b;
    int dead_4_35[5];
    int dead_3[15];
    int v_l344_11;
    int v_l340_24;
    int v_l336_d;
    int v_l332;
    if (a8 != a12) {
        v_l8 = (a12 - a8) / 12;
        if ((unsigned int)v_l8 <= (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 12)) {
            v_l16_i = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 12);
            v_l12_40 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)v_l8 < (unsigned int)v_l16_i) {
                v_l76_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_w = (int)(int)*(int*)((char*)(int)this + 4);
                v_l68_a = (int)(int)((int)*(int*)((char*)(int)this + 4) - v_l8 * 12);
                v_l56_k = v_l76_d;
                v_l60_t = v_l72_w;
                v_l64_b = v_l68_a;
                F4797a0((unsigned int)(int)&v_l48_c, (unsigned int)v_l64_b, (unsigned int)v_l60_t, (unsigned int)v_l56_k, (unsigned int)(int)v_l50);
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 12 + (int)*(int*)((char*)(int)this + 4));
                v_l78_u = (unsigned char)0;
                v_l77_c = (unsigned char)0;
                v_l79_w = (unsigned char)0;
                v_l88_12 = v_l12_40;
                v_l84 = v_l12_40 - v_l8 * 12;
                while (v_l84 != a4) {
                    v_l84 = v_l84 - 12;
                    v_l88_12 = v_l88_12 - 12;
                    *(S3*)v_l88_12 = *(S3*)v_l84;
                }
                v_l90_a = (unsigned char)0;
                v_l89_41 = (unsigned char)0;
                v_l91 = (unsigned char)0;
                v_l100 = a4;
                v_l96 = a8;
                for (; v_l96 != a12; v_l100 = v_l100 + 12, v_l96 = v_l96 + 12) {
                    *(S3*)v_l100 = *(S3*)v_l96;
                }
            } else {
                v_l20_q = a8;
                v_l20_q = v_l16_i * 12 + v_l20_q;
                ((IntArgsFn)&UninitCopy12_00475ef0)((unsigned int)v_l20_q, (unsigned int)a12, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l8 - v_l16_i) * 12 + (int)*(int*)((char*)(int)this + 4));
                ((IntArgsFn)&UninitCopy12_00475ef0)((unsigned int)a4, (unsigned int)v_l12_40, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l16_i * 12 + (int)*(int*)((char*)(int)this + 4));
                v_l216_26 = v_l20_q;
                v_l202_20 = (unsigned char)0;
                v_l201_a = (unsigned char)0;
                v_l203_11 = (unsigned char)0;
                v_l212 = v_l16_i * 12 + a4;
                v_l208 = v_l216_26;
                while (v_l208 != a8) {
                    v_l208 = v_l208 - 12;
                    v_l212 = v_l212 - 12;
                    *(S3*)v_l212 = *(S3*)v_l208;
                }
            }
        } else {
            v_l32_p = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12);
            v_l40_h = (int)(int)((unsigned int)v_l32_p > (unsigned int)0 ? v_l32_p << 1 : 1);
            v_l24 = (int)(int)((unsigned int)v_l40_h > (unsigned int)(v_l32_p + v_l8) ? v_l40_h : v_l32_p + v_l8);
            v_l36_c = (int)(int)(v_l24 != 0 ? (int)(int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)(v_l24 * 12), (unsigned int)4, (unsigned int)0) : 0);
            v_l28_g = (int)(int)((IntArgsFn)&s004b5690::eastl::uninitialized_relocate<cSPVector3>)((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l36_c);
            v_l28_g = (int)(int)((IntArgsFn)&UninitCopy12_00475ef0)((unsigned int)a8, (unsigned int)a12, (unsigned int)v_l28_g);
            v_l332 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l300_b = (int)(int)((IntArgsFn)&s004b6870e::eastl::uninitialized_relocate_start<s004b6870e::Vec3f_s6870>)((unsigned int)a4, (unsigned int)v_l332, (unsigned int)v_l28_g);
            v_l317_24 = (unsigned char)0;
            v_l328_46 = v_l28_g;
            v_l324_29 = a4;
            for (; v_l324_29 != v_l332; v_l324_29 = v_l324_29 + 12, v_l328_46 = v_l328_46 + 12) {
            }
            v_l28_g = v_l300_b;
            v_l344_11 = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 12);
            v_l340_24 = (int)(int)*(int*)(char*)(int)this;
            if (v_l340_24 != 0) {
                if ((int)*(int*)((char*)v_l340_24 - 4) != 0) {
                    v_l336_d = v_l340_24;
                    operator delete[]((void*)v_l336_d);
                }
            }
            *(int*)(char*)(int)this = v_l36_c;
            *(int*)((char*)(int)this + 4) = v_l28_g;
            *(int*)((char*)(int)this + 8) = v_l24 * 12 + v_l36_c;
        }
    }
    return;
}

// @ 0x005107d0
void Vec8I::insert(P2* position, P2* first, P2* last, ForwardIteratorTag_s0051_07d0 tag)
{
    struct H {
        struct false_type_c { __forceinline false_type_c() {} };
        struct has_trivial_relocate_c : public false_type_c { __forceinline has_trivial_relocate_c() {} };
        struct generic_iterator {
            P2* mIterator;
            __forceinline explicit generic_iterator(P2* const& x) : mIterator(x) {}
            __forceinline const P2* const& base() const { return *(const P2* const*)&mIterator; }
        };
        static __forceinline P2* uninitialized_copy_ptr_local(P2* first, P2* last, P2* result) {
            generic_iterator __cdecl FUN_00479c00(generic_iterator first, generic_iterator last, generic_iterator result, false_type_c);
            const generic_iterator i(FUN_00479c00(generic_iterator(first), generic_iterator(last), generic_iterator(result), has_trivial_relocate_c()));
            return (P2*)i.base();
        }
        static __forceinline P2* copy_backward_impl_local(P2* first, P2* last, P2* resultEnd) {
            while (last != first)
                *--resultEnd = *--last;
            return resultEnd;
        }
        static __forceinline P2* copy_backward_local(P2* first, P2* last, P2* resultEnd) {
            const bool bInputIsGenericIterator = false;
            const bool bOutputIsGenericIterator = false;
            const bool bHasTrivialCopy = false;
            return copy_backward_impl_local(first, last, resultEnd);
        }
        static __forceinline P2* copy_impl_local(P2* first, P2* last, P2* result) {
            for (; first != last; ++result, ++first)
                *result = *first;
            return result;
        }
        static __forceinline P2* copy_local(P2* first, P2* last, P2* result) {
            const bool bInputIsGenericIterator = false;
            const bool bOutputIsGenericIterator = false;
            const bool bHasTrivialCopy = false;
            return copy_impl_local(first, last, result);
        }
        static __forceinline void advance_local(P2*& it, unsigned int n) { it += n; }
        static __forceinline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static __forceinline P2* DoAllocate(uint32_t* pAlloc, unsigned int n) {
            return n ? (P2*)EASTL_Allocate(pAlloc, n * sizeof(P2), 4, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            operator delete[](pBlock);
        }
        static __forceinline void deallocate(void* p, unsigned int) {
            if (*((unsigned int*)p - 1))
                FreeBlock(p);
        }
        static __forceinline void DoFree(P2* p, unsigned int n) {
            if (p)
                deallocate(p, n * sizeof(P2));
        }
    };
    (void)tag;
    ScratchSlots<1>();
    if (first != last) {
        const unsigned int n = (unsigned int)(last - first);
        if (n <= (unsigned int)(mpCapacity - mpEnd)) {
            const unsigned int nExtra = (unsigned int)(mpEnd - position);
            P2* const pEnd = mpEnd;
            if (n < nExtra) {
                H::uninitialized_copy_ptr_local(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                H::copy_backward_local(position, pEnd - n, pEnd);
                H::copy_local(first, last, position);
            } else {
                P2* iTemp = first;
                H::advance_local(iTemp, nExtra);
                Copy8Range(iTemp, last, mpEnd);
                ScratchSlots<13>();
                mpEnd += n - nExtra;
                Copy8Range(position, pEnd, mpEnd);
                ScratchSlots<12>();
                mpEnd += nExtra;
                H::copy_backward_local(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
            const unsigned int nGrowSize = H::GetNewCapacity(nPrevSize);
            const unsigned int nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
            P2* const pNewData = H::DoAllocate(&mAlloc, nNewSize);
            P2* pNewEnd = (P2*)UninitCopy8Destruct((E8*)mpBegin, (E8*)position, (E8*)pNewData);
            ScratchSlots<9>();
            pNewEnd = (P2*)Copy8Range(first, last, pNewEnd);
            ScratchSlots<9>();
            pNewEnd = (P2*)UninitCopy8Destruct((E8*)position, (E8*)mpEnd, (E8*)pNewEnd);
            ScratchSlots<10>();
            H::DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// ---- items of slice s00510bc0 (byte-exact lifted source) begin
struct S6_s00510bc0 { int m0; int m1; int m2; int m3; int m4; int m5; };
struct D_00510bc0 { void FUN_00510bc0(int a4, int a8, int a12, int a16); };
// ---- items of slice s00510bc0 end

// @ 0x00510bc0
void D_00510bc0::FUN_00510bc0(int a4, int a8, int a12, int a16)
{
    char dead_0_15;
    int v_l48_c[2];
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l79_w;
    unsigned char v_l78_u;
    unsigned char v_l77_c;
    int v_l76_d;
    int v_l72_w;
    int v_l68_a;
    int v_l64_b;
    int v_l60_t;
    int v_l56_k;
    unsigned char v_l50;
    unsigned char v_l91;
    unsigned char v_l90_a;
    unsigned char v_l89_41;
    int v_l88_12;
    int v_l84;
    int v_l96;
    int dead_1_36[15];
    int v_l100;
    unsigned char v_l203_11;
    unsigned char v_l202_20;
    unsigned char v_l201_a;
    int dead_2[10];
    int v_l216_26;
    int v_l212;
    int v_l208;
    unsigned char v_l250_d;
    char dead_7_b;
    int v_l248_19;
    int v_l244_66;
    int v_l240_30;
    int v_l236_d;
    unsigned char v_l229_c;
    int dead_6_14;
    char dead_5_20;
    char dead_4_11;
    char dead_3_10;
    unsigned char v_l221_a;
    int v_l220;
    char dead_9_13;
    unsigned char v_l297_b;
    int v_l296_19;
    int v_l292_19;
    int v_l288_32;
    int v_l284_43;
    int dead_8_14[4];
    int v_l264_16;
    int v_l260;
    int v_l256;
    int v_l328_46;
    int v_l324_29;
    int v_l320_b;
    int v_l316_31;
    int v_l312_31;
    unsigned char v_l305_d;
    int dead_12_u;
    char dead_11_x;
    char dead_10;
    int v_l332;
    if (a8 != a12) {
        v_l8 = (a12 - a8) / 24;
        if ((unsigned int)v_l8 <= (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 24)) {
            v_l16_i = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 24);
            v_l12_40 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)v_l8 < (unsigned int)v_l16_i) {
                v_l76_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_w = (int)(int)*(int*)((char*)(int)this + 4);
                v_l68_a = (int)(int)((int)*(int*)((char*)(int)this + 4) - v_l8 * 24);
                v_l56_k = v_l76_d;
                v_l60_t = v_l72_w;
                v_l64_b = v_l68_a;
                FUN_004b2400((unsigned int)(int)&v_l48_c, (unsigned int)v_l64_b, (unsigned int)v_l60_t, (unsigned int)v_l56_k, (unsigned int)(int)v_l50);
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 24 + (int)*(int*)((char*)(int)this + 4));
                v_l78_u = (unsigned char)0;
                v_l77_c = (unsigned char)0;
                v_l79_w = (unsigned char)0;
                v_l88_12 = v_l12_40;
                v_l84 = v_l12_40 - v_l8 * 24;
                while (v_l84 != a4) {
                    v_l84 = v_l84 - 24;
                    v_l88_12 = v_l88_12 - 24;
                    *(S6_s00510bc0*)v_l88_12 = *(S6_s00510bc0*)v_l84;
                }
                v_l90_a = (unsigned char)0;
                v_l89_41 = (unsigned char)0;
                v_l91 = (unsigned char)0;
                v_l100 = a4;
                v_l96 = a8;
                for (; v_l96 != a12; v_l100 = v_l100 + 24, v_l96 = v_l96 + 24) {
                    *(S6_s00510bc0*)v_l100 = *(S6_s00510bc0*)v_l96;
                }
            } else {
                v_l20_q = a8;
                v_l20_q = v_l16_i * 24 + v_l20_q;
                FUN_0050e7b0((unsigned int)v_l20_q, (unsigned int)a12, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l8 - v_l16_i) * 24 + (int)*(int*)((char*)(int)this + 4));
                FUN_0050e7b0((unsigned int)a4, (unsigned int)v_l12_40, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l16_i * 24 + (int)*(int*)((char*)(int)this + 4));
                v_l216_26 = v_l20_q;
                v_l202_20 = (unsigned char)0;
                v_l201_a = (unsigned char)0;
                v_l203_11 = (unsigned char)0;
                v_l212 = v_l16_i * 24 + a4;
                v_l208 = v_l216_26;
                while (v_l208 != a8) {
                    v_l208 = v_l208 - 24;
                    v_l212 = v_l212 - 24;
                    *(S6_s00510bc0*)v_l212 = *(S6_s00510bc0*)v_l208;
                }
            }
        } else {
            v_l32_p = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24);
            v_l40_h = (int)(int)((unsigned int)v_l32_p > (unsigned int)0 ? v_l32_p << 1 : 1);
            v_l24 = (int)(int)((unsigned int)v_l40_h > (unsigned int)(v_l32_p + v_l8) ? v_l40_h : v_l32_p + v_l8);
            v_l36_c = (int)(int)(v_l24 != 0 ? (int)(int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)(v_l24 * 24), (unsigned int)4, (unsigned int)0) : 0);
            v_l244_66 = (int)(int)*(int*)(char*)(int)this;
            v_l221_a = (unsigned char)0;
            v_l220 = (int)(int)FUN_00512000((unsigned int)v_l244_66, (unsigned int)a4, (unsigned int)v_l36_c);
            v_l229_c = (unsigned char)0;
            v_l240_30 = v_l36_c;
            v_l236_d = v_l244_66;
            for (; v_l236_d != a4; v_l236_d = v_l236_d + 24, v_l240_30 = v_l240_30 + 24) {
            }
            v_l28_g = v_l220;
            v_l292_19 = v_l28_g;
            v_l288_32 = a12;
            v_l284_43 = a8;
            v_l256 = v_l292_19;
            v_l260 = v_l288_32;
            v_l264_16 = v_l284_43;
            FUN_004b2400((unsigned int)(int)&v_l248_19, (unsigned int)v_l264_16, (unsigned int)v_l260, (unsigned int)v_l256, (unsigned int)(int)v_l250_d);
            v_l28_g = v_l248_19;
            v_l320_b = (int)(int)*(int*)((char*)(int)this + 4);
            v_l297_b = (unsigned char)0;
            v_l296_19 = (int)(int)FUN_00512000((unsigned int)a4, (unsigned int)v_l320_b, (unsigned int)v_l28_g);
            v_l305_d = (unsigned char)0;
            v_l316_31 = v_l28_g;
            v_l312_31 = a4;
            for (; v_l312_31 != v_l320_b; v_l312_31 = v_l312_31 + 24, v_l316_31 = v_l316_31 + 24) {
            }
            v_l28_g = v_l296_19;
            v_l332 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 24);
            v_l328_46 = (int)(int)*(int*)(char*)(int)this;
            if (v_l328_46 != 0) {
                if ((int)*(int*)((char*)v_l328_46 - 4) != 0) {
                    v_l324_29 = v_l328_46;
                    operator delete[]((void*)v_l324_29);
                }
            }
            *(int*)(char*)(int)this = v_l36_c;
            *(int*)((char*)(int)this + 4) = v_l28_g;
            *(int*)((char*)(int)this + 8) = v_l24 * 24 + v_l36_c;
        }
    }
    return;
}

// @ 0x00511140
T24_s0051_07d0::T24_s0051_07d0(const T24_s0051_07d0& o)
: a(o.a), b(o.b)
{
}

// @ 0x005111b0
Keyed** MedianCmp(Keyed** a, Keyed** b, Keyed** c, uint8_t desc)
{
    if (KeyLess(*a, *b, desc)) {
        if (KeyLess(*b, *c, desc))
            return b;
        else if (KeyLess(*a, *c, desc))
            return c;
        else
            return a;
    } else if (KeyLess(*a, *c, desc))
        return a;
    else if (KeyLess(*b, *c, desc))
        return c;
    return b;
}

static inline void IterSwapKeyed(Keyed** a, Keyed** b)
{
    Keyed* const temp = *a;
    *a = *b;
    *b = temp;
}

// @ 0x005114f0
Keyed** GetPartitionCmp(Keyed** first, Keyed** last, Keyed* pivot, uint8_t desc)
{
    for (;; ++first) {
        while (KeyLess(*first, pivot, desc))
            ++first;
        --last;
        while (KeyLess(pivot, *last, desc))
            --last;
        if (first >= last)
            return first;
        IterSwapKeyed(first, last);
    }
}

// @ 0x00511670
namespace eastl {
template <typename RandomAccessIterator, typename Compare>
void partial_sort(RandomAccessIterator first, RandomAccessIterator middle, RandomAccessIterator last, Compare compare)
{
    eastl::make_heap<RandomAccessIterator, Compare>(first, middle, compare);
    for (RandomAccessIterator i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            ScratchSlots_s0051_1670<1>();
            const Obj* temp(*i);
            *i = *first;
            eastl::adjust_heap<RandomAccessIterator, int, const Obj*, Compare>(first, int(0), int(middle - first), int(0), temp, compare);
        }
    }
    eastl::sort_heap<RandomAccessIterator, Compare>(first, middle, compare);
}
template void partial_sort<const Obj**, ExtentCompare>(const Obj**, const Obj**, const Obj**, ExtentCompare);
}  // namespace eastl

// @ 0x005117d0
namespace eastl {
template void fill<Elem*, Elem>(Elem*, Elem*, const Elem&);
}  // namespace eastl

// @ 0x00511810
#pragma optimize("y", off)

extern "C" const char g_13f116c[];    // "Skinner"
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int) throw();  // 0x00f473a0
void* operator new[](unsigned int, unsigned int, unsigned int, char const*, int, unsigned int, char const*, int) throw();  // 0x00f473d0

extern "C" int __cdecl FUN_00511810(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int v_l12;
    if ((unsigned int)a12 <= (unsigned int)8) {
        v_l8 = (int)operator new[]((unsigned int)a8, g_13f116c, 0, 0, kEastlAllocFile, 209);
        return v_l8;
    }
        v_l12 = (int)operator new[]((unsigned int)a8, (unsigned int)a12, (unsigned int)a16, g_13f116c, 0, 0, kEastlAllocFile, 229);
        return v_l12;
}
#pragma optimize("y", on)

// @ 0x00511880
namespace eastl {
template Elem* uninitialized_relocate_commit<Elem>(Elem*, Elem*, Elem*);
}  // namespace eastl

// @ 0x005119f0
namespace eastl {
template <typename RandomAccessIterator, typename Compare> void make_heap(RandomAccessIterator first, RandomAccessIterator last, Compare compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            eastl::adjust_heap<RandomAccessIterator, int, const Obj*, Compare>(first, parentPosition, heapSize, parentPosition, *(first + parentPosition), compare);
        } while (parentPosition != 0);
    }
}
}  // namespace eastl

// @ 0x00511a50
namespace eastl {
template <typename RandomAccessIterator, typename Distance, typename T, typename Compare> void adjust_heap(RandomAccessIterator first, Distance topPosition, Distance heapSize, Distance position, T value, Compare compare)
{
    Distance childPosition = (2 * position) + 2;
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
    ScratchSlots_s0051_1670<5>();
    eastl::promote_heap<RandomAccessIterator, Distance, T, Compare>(first, topPosition, position, value, compare);
}
}  // namespace eastl

// @ 0x00511b80
namespace eastl {
template <typename RandomAccessIterator, typename Compare> void sort_heap(RandomAccessIterator first, RandomAccessIterator last, Compare compare)
{
    for (; (last - first) > 1; --last) {
        const Obj* tempBottom(*(last - 1));
        *(last - 1) = *first;
        eastl::adjust_heap<RandomAccessIterator, int, const Obj*, Compare>(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
    }
}
}  // namespace eastl

// @ 0x00511be0
namespace eastl {
template generic_iterator<Elem*> uninitialized_copy_impl<Elem>(generic_iterator<const Elem*>, generic_iterator<const Elem*>, generic_iterator<Elem*>, const false_type&);
}  // namespace eastl

// @ 0x00511c80
namespace eastl {
template void uninitialized_fill_n_impl<generic_iterator<Elem*>, unsigned int, Elem>(generic_iterator<Elem*>, unsigned int, const Elem&, const false_type&);
}  // namespace eastl

// @ 0x00511d00
namespace eastl {
template Elem* copy_backward<Elem*, Elem*>(Elem*, Elem*, Elem*);
}  // namespace eastl

// @ 0x00511d50
namespace eastl {
template Elem* uninitialized_relocate_start<Elem*, Elem*>(Elem*, Elem*, Elem*, const false_type&);
}  // namespace eastl

// @ 0x00511dd0
namespace eastl {
template <typename RandomAccessIterator> void make_heap(RandomAccessIterator first, RandomAccessIterator last)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            eastl::adjust_heap<RandomAccessIterator, int, uint32_t>(first, parentPosition, heapSize, parentPosition, *(first + parentPosition));
        } while (parentPosition != 0);
    }
}
}  // namespace eastl

// @ 0x00511e30
namespace eastl {
template <typename RandomAccessIterator, typename Distance, typename T> void adjust_heap(RandomAccessIterator first, Distance topPosition, Distance heapSize, Distance position, T value)
{
    Distance childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (*(first + childPosition) < *(first + (childPosition - 1)))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    eastl::promote_heap<RandomAccessIterator, Distance, T>(first, topPosition, position, value);
}
}  // namespace eastl

// @ 0x00511f10
namespace eastl {
template <typename RandomAccessIterator> void sort_heap(RandomAccessIterator first, RandomAccessIterator last)
{
    for (; (last - first) > 1; --last) {
        const uint32_t tempBottom(*(last - 1));
        *(last - 1) = *first;
        eastl::adjust_heap<RandomAccessIterator, int, uint32_t>(first, 0, (int)(last - first - 1), 0, tempBottom);
    }
}
}  // namespace eastl

// @ 0x00511f70
namespace eastl {
template unsigned int* uninitialized_copy_ptr<unsigned int*, unsigned int*, unsigned int*>(unsigned int*, unsigned int*, unsigned int*);
}  // namespace eastl

// @ 0x00512050
namespace eastl {
template generic_iterator<Vec3i_s00512050*> uninitialized_copy_impl_v<Vec3i_s00512050>(generic_iterator<const Vec3i_s00512050*>, generic_iterator<const Vec3i_s00512050*>, generic_iterator<Vec3i_s00512050*>, const false_type&);
}  // namespace eastl

// @ 0x005120d0
namespace eastl {
template <typename RandomAccessIterator, typename Distance, typename T, typename Compare> void promote_heap(RandomAccessIterator first, Distance topPosition, Distance position, T value, Compare compare)
{
    for (Distance parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}
}  // namespace eastl

// @ 0x005121c0
cSPVector3 TriMesh::GetTriangleNormal(int i)
{    cSPVector3* tris = mpVertices;
    int* verts = mpTriangles;
    {
        cSPVector3 edge2 = tris[verts[i * 3 + 2]] - tris[verts[i * 3]];
        struct V3Wrap : cSPVector3 {
            __forceinline V3Wrap(const cSPVector3& v) {
                x = v.x; y = v.y; z = v.z;
            }
            __forceinline ~V3Wrap() {
                ScratchSlots_s0051_1670<9>();
            }
        };
        return Normalize(Cross(V3Wrap(tris[verts[i * 3 + 1]] - tris[verts[i * 3]]), edge2));
    }}

// @ 0x005122c0
cPaintListEx_1d70::cPaintListEx_1d70()
: mA(), mB(), mC(Less()) {}

// @ 0x00512330
cPaintListEx_1d70::~cPaintListEx_1d70()
{
    Clear();
}

// @ 0x005123b0
void cPaintListEx_1d70::Clear()
{
    ScratchSlots_s0051_1670<8>();
    mA.clear();
    mB.clear();
    mC.clear();
}

inline float DecalDot(const DecalVector& a, const DecalVector& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// Queues a decal: its frame on the surface, where it starts, and its two colors packed to bytes.
// @ 0x00512400
void RenderJobSink::InitRenderJob(RenderCfg* cfg, uint32_t* pBones, uint32_t id, float* pos, float* color, uint32_t a6, uint32_t a7)
{
    if (cfg->mWidth <= 0.0f || cfg->mSize <= 0.0f)
        return;
    alloc.push_back();
    RenderJob& job = (RenderJob&)alloc.back();
    job.mId = id;
    job.mPosition = *(const DecalVector*)color;
    DecalVector v, u;
    ((TransformDesc_s004fe510*)cfg)->ComputeFrame((const Vector3_s00503c50*)color, (const Vector3_s00503c50*)a6, (const Vector3_s00503c50*)a7, 2,
                                                (Vector3_s00503c50*)&u, (Vector3_s00503c50*)&v, 0);
    DecalOffset offset(-DecalDot(u, *(const DecalVector*)pos) + 0.5f - cfg->mOffset[0],
                       -DecalDot(v, *(const DecalVector*)pos) + 0.5f - cfg->mOffset[1]);
    job.mAxisU = u;
    job.mAxisV = v;
    job.mOffset = offset;
    for (int i = 0; i < 3; ++i)
        job.mBones[i] = pBones[i];

    uint8_t alpha = SseSaturate255ToByteInPlace(cfg->mOpacity * cfg->mAlpha);
    uint8_t red = SseSaturate255ToByteInPlace(cfg->mColor[0]);
    uint8_t green = SseSaturate255ToByteInPlace(cfg->mColor[1]);
    uint8_t blue = SseSaturate255ToByteInPlace(cfg->mColor[2]);
    job.mColor = (alpha << 24) | (red << 16) | (green << 8) | blue;

    uint8_t secondAlpha = SseSaturate255ToByteInPlace(cfg->mSecondAlpha * cfg->mOpacity);
    uint8_t secondRed = SseSaturate255ToByteInPlace(cfg->mSecondRed);
    uint8_t secondGreen = SseSaturate255ToByteInPlace(cfg->mSecondGreen * cfg->mOpacity);
    uint8_t secondBlue = SseSaturate255ToByteInPlace(cfg->mSecondBlue);
    job.mSecondColor = (secondAlpha << 24) | (secondRed << 16) | (secondGreen << 8) | secondBlue;

    job.mFlags[0] = cfg->b9c;
    job.mFlags[1] = cfg->ba0;
    job.mFlags[2] = cfg->ba4;
    job.mFlags[3] = cfg->b88;
}

// @ 0x00512840
void cDecalBuilder::Project(const Mesh& mesh, const DecalParams& params)
{
    bool first;
    DecalBatch* pDecalBatch;
    Vector3_s0051_2840 worldPos;
    uint32_t tris;
    DecalVertex* pVerts;
    uint32_t remainingVerts;
    uint32_t maxVerts;

    mBatches.push_back();
    pDecalBatch = &mBatches.back();
    pDecalBatch->mStart = (int)(mVertices.mpEnd - mVertices.mpBegin);
    pDecalBatch->mCount = 0;
    pDecalBatch->mFlags[0] = params.mFlags[0];
    pDecalBatch->mFlags[1] = params.mFlags[1];
    pDecalBatch->mFlags[2] = params.mFlags[2];
    pDecalBatch->mFlags[3] = params.mFlags[3];
    for (int i = 0; i < 3; i++)
        pDecalBatch->mData[i] = params.mBatchData[i];

    MeshAccessor adjacency(*(const MeshData_s513930*)&mesh);
    ScratchSlots<15>();
    tris = (uint32_t)mesh.mPositionIndices.size() / 3;
    ((eastl::vector_s00513930<unsigned char>*)&sVisitedTriangles)->erase(sVisitedTriangles.mpBegin, sVisitedTriangles.mpEnd);
    ScratchSlots<2>();
    ((eastl::vector_s513930<unsigned char>*)&sVisitedTriangles)->resize(tris, 0);
    ((Vec12*)&sFillStack)->erase((T12*)sFillStack.mpBegin, (T12*)sFillStack.mpEnd);
    sFillStack.push_back(FillEntry(params.mStartTriangle * 3, -1, -1));
    ScratchSlots<2>();
    sVisitedTriangles[params.mStartTriangle] = 1;

    first = true;
    pVerts = mVertices.mpBegin;
    while (!sFillStack.empty()) {
        FillEntry entry;
        uint32_t cur, eNext, prev;
        Vector2_s513930 texCoord0, uv1, uv2;
        float fade0, fade1, fade_2;
        int base, i1, vertex2;
        DecalVertex* out;
        entry = sFillStack.back();
        sFillStack.pop_back();
        cur = entry.edge;
        GetTriangleEdges(cur, eNext, prev);

        if (entry.a != -1) {
            float d0 = Dot(params.mDir, adjacency.Normal(cur));
            fade0 = (gDecalAngleBias - FastAcos(d0)) * gDecalAngleScale;
            ScratchSlots<2>();
            worldPos = adjacency.Position(cur);
            texCoord0 = params.mOffset + RwVector2(params.mUAxis.Dot(worldPos), params.mVAxis.Dot(worldPos));
            uv1 = pVerts[entry.a].mDecalUV;
            fade1 = pVerts[entry.a].mFade;
            uv2 = pVerts[entry.b].mDecalUV;
            fade_2 = pVerts[entry.b].mFade;
        } else {
            float d0 = Dot(params.mDir, adjacency.Normal(cur));
            float d1 = Dot(params.mDir, adjacency.Normal(eNext));
            float d2 = Dot(params.mDir, adjacency.Normal(prev));
            fade0 = (gDecalAngleBias - FastAcos(d0)) * gDecalAngleScale;
            ScratchSlots<2>();
            fade1 = (gDecalAngleBias - FastAcos(d1)) * gDecalAngleScale;
            ScratchSlots<2>();
            fade_2 = (gDecalAngleBias - FastAcos(d2)) * gDecalAngleScale;
            ScratchSlots<2>();
            worldPos = adjacency.Position(cur);
            texCoord0 = params.mOffset + RwVector2(params.mUAxis.Dot(worldPos), params.mVAxis.Dot(worldPos));
            worldPos = adjacency.Position(eNext);
            uv1 = params.mOffset + RwVector2(params.mUAxis.Dot(worldPos), params.mVAxis.Dot(worldPos));
            worldPos = adjacency.Position(prev);
            uv2 = params.mOffset + RwVector2(params.mUAxis.Dot(worldPos), params.mVAxis.Dot(worldPos));
        }

        // reject triangles entirely outside the unit uv square
        if ((texCoord0[0] <= 0.0f && uv1[0] <= 0.0f && uv2[0] <= 0.0f) ||
            (texCoord0[0] >= 1.0f && uv1[0] >= 1.0f && uv2[0] >= 1.0f) ||
            (texCoord0[1] <= 0.0f && uv1[1] <= 0.0f && uv2[1] <= 0.0f) ||
            (texCoord0[1] >= 1.0f && uv1[1] >= 1.0f && uv2[1] >= 1.0f))
            continue;
        // (the original tests the (uv0, uv1) edge twice)
        if (!IsEdgeInside(texCoord0, uv1) || !IsEdgeInside(texCoord0, uv1) || !IsEdgeInside(uv2, texCoord0))
            continue;
        {
            ScratchSlots<18>();
            base = (int)(mVertices.mpEnd - mVertices.mpBegin);
            mVertices.resize(base + 3);
            pVerts = mVertices.mpBegin;
            out = &pVerts[base];
            out[0].mUV = adjacency.UV(cur);
            out[0].mData[0] = params.mVertexData[0];
            out[0].mData[1] = params.mVertexData[1];
            out[0].mDecalUV = texCoord0;
            out[0].mFade = fade0;
            if (entry.a != -1) {
                i1 = entry.a;
                vertex2 = entry.b;
                Slot(out[1]) = pVerts[entry.a];
                Slot(out[2]) = pVerts[entry.b];
            } else {
                i1 = base + 1;
                vertex2 = base + 2;
                out[1].mUV = adjacency.UV(eNext);
                out[1].mData[0] = params.mVertexData[0];
                out[1].mData[1] = params.mVertexData[1];
                out[1].mDecalUV = uv1;
                out[1].mFade = fade1;
                out[2].mUV = adjacency.UV(prev);
                out[2].mData[0] = params.mVertexData[0];
                out[2].mData[1] = params.mVertexData[1];
                out[2].mDecalUV = uv2;
                out[2].mFade = fade_2;
            }

            // spread across edges where the decal still faces the surface
            ScratchSlots<12>();
            if (fade0 > 0.0f || fade1 > 0.0f) {
                HalfEdge h = adjacency.GetOppositePrev(cur);
                uint32_t tri = h.edge / 3;
                if (!sVisitedTriangles[tri]) {
                    sVisitedTriangles[tri] = 1;
                    sFillStack.push_back();
                    if (h.seamless)
                        sFillStack.back() = FillEntry(h.edge, i1, base);
                    else
                        sFillStack.back() = FillEntry(h.edge, -1, -1);
                }
            }
            ScratchSlots<12>();
            if (fade_2 > 0.0f || fade0 > 0.0f) {
                HalfEdge h = adjacency.GetOppositePrev(prev);
                uint32_t tri = h.edge / 3;
                if (!sVisitedTriangles[tri]) {
                    sVisitedTriangles[tri] = 1;
                    sFillStack.push_back();
                    if (h.seamless)
                        sFillStack.back() = FillEntry(h.edge, base, vertex2);
                    else
                        sFillStack.back() = FillEntry(h.edge, -1, -1);
                }
            }
            if (first && (fade1 > 0.0f || fade_2 > 0.0f)) {
                HalfEdge h = adjacency.GetOppositePrev(eNext);
                uint32_t tri = h.edge / 3;
                if (!sVisitedTriangles[tri]) {
                    sVisitedTriangles[tri] = 1;
                    sFillStack.push_back();
                    if (h.seamless)
                        sFillStack.back() = FillEntry(h.edge, vertex2, i1);
                    else
                        sFillStack.back() = FillEntry(h.edge, -1, -1);
                }
            }
            first = false;
        }
    }

    // split the new vertices into batches of at most 36000
    remainingVerts = mVertices.size() - mBatches.back().mStart;
    maxVerts = 36000;
    while (remainingVerts > 36000) {
        mBatches.back().mCount = 36000;
        mBatches.push_back(mBatches.back());
        mBatches.back().mStart += 36000;
        remainingVerts -= 36000;
    }
    if (remainingVerts == 0)
        mBatches.pop_back();
    else
        mBatches.back().mCount = remainingVerts;
}

namespace eastl {
template <typename T>
T* vector_s00513930<T>::erase(T* first, T* last)
{
    T* const position = eastl::copy_s00513930(last, mpEnd, first);
    eastl::destruct_s00513930(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}

// @ 0x00514110
template Elem1C* eastl::vector_s00513930<Elem1C>::erase(Elem1C*, Elem1C*);
// @ 0x00514210
template Elem18* eastl::vector_s00513930<Elem18>::erase(Elem18*, Elem18*);

// @ 0x005140a0
template void eastl::vector_s005140a0<eastl::Elem0C>::push_back();

// Declarations the functions below use (from _at_00510000.cpp).
// ---- s00514640 / s00514690: the separately lifted Deque48 ctor and Decrement iterator ctor
struct Elem48_s514640;

struct DequeIterator2Pair_s00569210 {
    Elem48_s514640* current;
    Elem48_s514640* first;
    Elem48_s514640* last;
    Elem48_s514640** subarray;
    DequeIterator2Pair_s00569210* Initialize_00503630();
};

struct D_00515000 {
    Elem48_s514640** subarrays;
    unsigned subarrayCount;
    DequeIterator2Pair_s00569210 begin;
    DequeIterator2Pair_s00569210 end;
    D_00515000(unsigned count, const int&);
    void FUN_00515000(int count);                      // 0x00515000
};

// @ 0x00514640
D_00515000::D_00515000(unsigned count, const int&) : subarrays(0), subarrayCount(0)
{
    begin.Initialize_00503630();
    end.Initialize_00503630();
    FUN_00515000(count);
}

// @ 0x00513e20
Map28::Map28(const Less& c)
{
    ((D_00515000*)this)->D_00515000::D_00515000(0, (const int&)c);
}

// Declarations the functions below use (from _at_00510000.cpp).
struct Elem48_s514690;

struct Elem48_s514910;
template <class T> struct DequeIter_s514910 { DequeIter_s514910& operator--(); };  // 0x00515100

struct DequeIter48_s514690 {
    Elem48_s514690* current;
    Elem48_s514690* first;
    Elem48_s514690* last;
    Elem48_s514690** subarray;
    DequeIter48_s514690(const DequeIter48_s514690& other, int);
};

// @ 0x00514690
DequeIter48_s514690::DequeIter48_s514690(const DequeIter48_s514690& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    --*(DequeIter_s514910<Elem48_s514910>*)this;
}

// @ 0x00514750
template unsigned char* eastl::vector_s00513930<unsigned char>::erase(unsigned char*, unsigned char*);

// @ 0x00686320
cPropertyListObj::~cPropertyListObj()
{
}

// @ 0x01326120
namespace Simulator {
void InitStarManagerAttributes()
{
    ADD(0,  "mStarRecordGrid", 0x03fabad0, 0xc8, GRID_ATTR)
    ADD(1,  "mStarterStarRecords", 0x03ea8676, 0xdc, STARVEC_ATTR)
    ADD(2,  "mSavedGameStarRecords", 0x03ea8679, 0xf0, STARVEC_ATTR)
    ADD(3,  "mBlackHoles", 0x055ceb62, 0x104, STARVEC_ATTR)
    ADD(4,  "mEmpireHomeStarRecords", 0x04274872, 0x12c, HOMEVEC_ATTR)
    ADD(5,  "mPossibleStartLocations", 0x0563c450, 0x118, STARVEC_ATTR)
    ADD(6,  "mSol", 0x03f5bbc2, 0x148, Read_00ba7420, FUN_00bca960, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADD(7,  "mpGlobalCLGItems", 0x044ee63e, 0x220, (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00ba8250, FUN_00bca960, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADD(8,  "mNextPoliticalID", 0x044ee640, 0x1d4, (ReadFunction_t)&ReadInt32, (WriteFunction_t)&::WriteUint32Value, ParseULong, FormatInt32, AlwaysValid<uint32_t>, Simulator::ToXmlUint32)
    ADD(9,  "mGrobID", 0x044ee641, 0x1d8, (ReadFunction_t)&ReadInt32, (WriteFunction_t)&::WriteUint32Value, ParseULong, FormatInt32, AlwaysValid<uint32_t>, Simulator::ToXmlUint32)
    ADD(10, "mEmpires", 0x052c47aa, 0x150, (ReadFunction_t)&::ReadEmpireMap, (WriteFunction_t)&::FUN_00ba94e0, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&::FUN_00ba7450, (ToXmlFunction_t)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > > >)
    ADD(11, "mTradeRouteManager", 0x05528d40, 0x1e0, Read_00ba66d0, Write_00ba66f0, (ReadTextFunction_t)&::NoOp, ClearBuffer, Validate_00ba6690, Simulator::ToXmlObjectPtr)
    ADD(12, "sGameTimeManagerContainer", 0x0579f61c, &cStarManager_sGameTimeManagerContainer, (ReadFunction_t)&::FUN_00b5cb60, (WriteFunction_t)&::FUN_00b5cb80, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&SP::AlwaysTrue)
    ADD(13, "sRelationshipManagerContainer", 0x056e616c, &cStarManager_sRelationshipManagerContainer, (ReadFunction_t)&::ba5650::FUN_00ba6710, (WriteFunction_t)&::ba5650::FUN_00ba6730, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&SP::AlwaysTrue)
    ADD(14, "sNameCountMap", 0x05d55277, &cStarManager_sNameCountMap, (ReadFunction_t)&::n00bb0ca0::FUN_00bb1660, (WriteFunction_t)&::migrated_ba7720::SerializeRBTree, ReadTextMap<int>, ReadUint8IO, (ValidateFunction_t)&SP::AlwaysTrue)
    ADD(15, "mTransactionLog", 0x05d55278, 0x208, (ReadFunction_t)&::n00bb0ca0::FUN_00bb1830, (bool (__cdecl*)(ISerializerWriteStream*, void*))&FUN_00ba7490, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&SP::AlwaysTrue, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::String8Type> > >)
    ADD(16, "mAvailableStarterWorlds", 0x0563c451, 0xa0, (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00b04e00, (WriteFunction_t)&::WriteU32Vector, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&SP::AlwaysTrue, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >)
    ADD(17, "mEmpireNamesInUse", 0x06b94eb9, 0x16c, (ReadFunction_t)&::n00bb0ca0::FUN_00bb19d0, (bool (__cdecl*)(ISerializerWriteStream*, void*))&FUN_00ba7510, (ReadTextFunction_t)&::NoOp, ClearBuffer, (ValidateFunction_t)&SP::AlwaysTrue, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::String16Type> > >)
    ADD(18, "mAdventureIDs", 0x0799479d, 0x184, FUN_00bab620, (bool (__cdecl*)(ISerializerWriteStream*, void*))&FUN_00ba7590, (ReadTextFunction_t)&::NoOp, ClearBuffer, Fd011e0, (ToXmlFunction_t)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >)
}
}  // namespace Simulator

// retail addresses the tables and callbacks live at (named so the link places them)
extern "C" SimAttr g_156cb70[14];
extern "C" SimAttr g_156cfe0[8];
extern "C" char g_1411e88[] = "name";
extern "C" char g_145bc18[] = "mPosition";
extern "C" char g_145ca9c[] = "mFlags";
extern "C" char g_1465750[] = "mKey";
extern "C" char g_1466534[] = "planetCount";
extern "C" char g_1466540[] = "savedGameVersionMinor";
extern "C" char g_1466558[] = "savedGameVersionMajor";
extern "C" char g_1466570[] = "savedGameTimeStamp";
extern "C" char g_1466584[] = "lastObservedTime";
extern "C" char g_1466598[] = "empireID";
extern "C" char g_14665a4[] = "mStarterWorldID";
extern "C" char g_14665b4[] = "citizenSpeciesKey";
extern "C" char g_14665c8[] = "mTechLevel";
extern "C" char g_14665d4[];
extern "C" char g_1466778[] = "mLootDropTimeS";
extern "C" char g_1466788[] = "mHealth";
extern "C" char g_1466790[] = "mAmmo";
extern "C" char g_1466798[] = "mArtifactType";
extern "C" char g_14667a8[] = "mObjectPosition";
extern "C" char g_14667b8[] = "mObjectType";
extern "C" void AssignVariantString8() throw(...);
extern "C" void FUN_00ac87c0();
extern "C" void FUN_00ac87f0();
extern "C" void FUN_00ac88f0();
extern "C" void ReadKey_00ae3430() throw(...);
extern "C" void WriteUint8_00bb9d00() throw(...);
struct A00bc3270;
bool FUN_00bc3270(A00bc3270*, int);  // 0x00bc3270
extern "C" void FUN_00bc3470();
extern "C" void sWriteUint16() throw(...);

// @ 0x013277d0
void __cdecl FUN_013277d0(void)
{
    SimAttr attr;
    ROW(&g_156cb70[0], g_1465750, 0x3d58bf2, 0x70, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROW(&g_156cb70[1], g_145bc18, 0x3d58bf1, 0x3c, (void (__cdecl*)())&Simulator::ReadInt32x3, (void (__cdecl*)())&Simulator::WriteInt32x3, (void (__cdecl*)())&ParseVector3, (void (__cdecl*)())&FormatVector3, (void (__cdecl*)())&Simulator::ToXmlInt32x3)
    ROW(&g_156cb70[2], g_14665d4, 0x3e95e04, 0x48, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseLong, (void (__cdecl*)())&FormatUInt32, (void (__cdecl*)())&Simulator::ToXmlInt32)
    ROW(&g_156cb70[3], g_14665c8, 0x3d58bf6, 0x4c, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseLong, (void (__cdecl*)())&FormatUInt32, (void (__cdecl*)())&Simulator::ToXmlInt32)
    ROW(&g_156cb70[4], g_1411e88, 0x3d58bf4, 0x60, FUN_00ac87c0, FUN_00ac87f0, (void (__cdecl*)())&F_01397890_12_2, AssignVariantString8, (void (__cdecl*)())&Simulator::ToXmlInt32x4)
    ROW(&g_156cb70[5], g_145ca9c, 0x3d58bf3, 0x5c, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROW(&g_156cb70[6], g_14665b4, 0x3d58bf5, 0x74, ReadKey_00ae3430, (void (__cdecl*)())&Simulator::WriteKey, (void (__cdecl*)())&ParseColorRGB, (void (__cdecl*)())&FormatColorRGB, (void (__cdecl*)())&Simulator::ToXmlResourceKey)
    ROW(&g_156cb70[7], g_14665a4, 0x3d58bf7, 0x58, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROW(&g_156cb70[8], g_1466598, 0x3f1389b, 0x54, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROW(&g_156cb70[9], g_1466584, 0x3f1389a, 0x0c, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROW(&g_156cb70[10], g_1466570, 0x3f1389c, 0x18, (void (__cdecl*)())&Simulator::ReadGameTime, (void (__cdecl*)())&Simulator::WriteGameTime, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&Simulator::ToXmlObjectPtr)
    ROW(&g_156cb70[11], g_1466558, 0x3f1389d, 0x10, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROW(&g_156cb70[12], g_1466540, 0x3f1389e, 0x14, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROW(&g_156cb70[13], g_1466534, 0x51a1188, 0xac, (void (__cdecl*)())&Simulator::ReadUint8, WriteUint8_00bb9d00, (void (__cdecl*)())&ParseUChar, (void (__cdecl*)())&FormatUInt8, (void (__cdecl*)())&Simulator::ToXmlBoolFlag)
}

// @ 0x01328ee0
void __cdecl FUN_01328ee0(void)
{
    SimAttr attr;
    ROWF(&g_156cfe0[0], g_14667b8, 0x4e3b373, 0x00, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROWF(&g_156cfe0[1], g_14667a8, 0x4e3b37d, 0x04, (void (__cdecl*)())&Simulator::ReadInt32x3, (void (__cdecl*)())&Simulator::WriteInt32x3, (void (__cdecl*)())&ParseVector3, (void (__cdecl*)())&FormatVector3, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlInt32x3)
    ROWF(&g_156cfe0[2], g_145ca9c, 0x4e3b37e, 0x28, (void (__cdecl*)())&Simulator::ReadUint8, WriteUint8_00bb9d00, (void (__cdecl*)())&ParseUChar, (void (__cdecl*)())&FormatUInt8, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlBoolFlag)
    ROWF(&g_156cfe0[3], g_1466798, 0x4e3b37f, 0x12, (void (__cdecl*)())&Simulator::ReadUint8, WriteUint8_00bb9d00, (void (__cdecl*)())&ParseUChar, (void (__cdecl*)())&FormatUInt8, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlBoolFlag)
    ROWF(&g_156cfe0[4], g_1466790, 0x4e3b380, 0x10, FUN_00bc3270, sWriteUint16, (void (__cdecl*)())&ParseUShort, (void (__cdecl*)())&FormatUInt16, (void (__cdecl*)())&SP::AlwaysTrue, FUN_00bc3470)
    ROWF(&g_156cfe0[5], g_1466788, 0x5c41511, 0x14, (void (__cdecl*)())&Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)())&ParseFloat, (void (__cdecl*)())&FormatFloat, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlFloat)
    ROWF(&g_156cfe0[6], g_1466778, 0x5d0f859, 0x18, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROWF(&g_156cfe0[7], g_1465750, 0x5de82a2, 0x1c, ReadKey_00ae3430, (void (__cdecl*)())&Simulator::WriteKey, (void (__cdecl*)())&ParseColorRGB, (void (__cdecl*)())&FormatColorRGB, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlResourceKey)
}

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cStarManager_sAttributes[19]; }  // 0x0156c668
extern "C" { SimAttr g_156cb70[14]; }  // 0x0156cb70
extern "C" { SimAttr g_156cfe0[8]; }  // 0x0156cfe0
namespace Simulator { uint32_t cStarManager_sGameTimeManagerContainer = 0; }  // 0x01689644
extern "C" uint32_t cStarManager_sNameCountMap = 0;  // 0x0156c64c
namespace Simulator { bool ToXmlUint32(void *, char const *, int); }
namespace SP { struct cDataSerializerGeneric; }
void * Info_AddOffset(SP::cDataSerializerGeneric *);
void ClearBuffer(eastl::basic_string<char, eastl::allocator> &, void *);
void ParseULong(eastl::basic_string<char, eastl::allocator> &, void *);
void F_01397890_12_2(char const *, void *);
void FormatInt32(eastl::basic_string<char, eastl::allocator> &, void *);
namespace Simulator { bool ToXmlObjectPtr(void *, char const *, int); }
namespace Simulator { bool ToXmlInt32x4(void *, char const *, int); }
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadGameTime(Simulator::ISerializerReadStream *, void *); }
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteGameTime(Simulator::ISerializerWriteStream *, void *); }
void NoOp();

// ---- item moved from slice s01320f20 (byte-exact lifted source) begin
namespace Simulator {
// Callbacks used by InitPlanetAttributes, by original address.
extern "C" bool FUN_00b8db30(ISerializerReadStream*, void*) throw(...);            // 0x00b8db30
extern "C" bool FUN_00b8db50(ISerializerWriteStream*, void*) throw(...);          // 0x00b8db50
bool Valid_00b8db10();                                        // 0x00b8db10
extern "C" bool FUN_00ac8750(ISerializerReadStream*, void*) throw(...);            // 0x00ac8750
extern "C" bool FUN_00ac8780(ISerializerWriteStream*, void*) throw(...);          // 0x00ac8780
bool Read_00c95780(ISerializerReadStream*, void*);            // 0x00c95780
extern "C" bool FUN_00c6adc0(ISerializerWriteStream*, void*) throw(...);          // 0x00c6adc0
template<typename T> bool ToXmlT(void*, const char*, int);
struct TU8_s01320f20{};
template<typename T> bool Valid();                            // 0x00b1fbf0
struct TShort_s01320f20{}; struct TU64_s01320f20{}; struct TFloat_s01320f20{}; struct TDouble_s01320f20{};
struct TKey_s01320f20{}; struct TSpecies_s01320f20{}; struct TRotAxis_s01320f20{}; struct TStamps_s01320f20{};
struct AttrSlot_s01320f20 { uint32_t d[15]; };
extern AttrSlot_s01320f20 sPlanetAttributes[23];              // 0x0156b758
#define U32_ATTR_P (ReadFunction_t)&ReadInt32, (WriteFunction_t)&::WriteUint32Value, ParseLong, FormatUInt32, Valid<TU64_s01320f20>, Simulator::ToXmlInt32
#define S16_ATTR_P Read4<int16_t>, Write4<int16_t>, ParseULong, FormatInt32, Valid<TShort_s01320f20>, Simulator::ToXmlUint32
#define FLOAT_ATTR_P FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, Valid<TFloat_s01320f20>, Simulator::ToXmlBool
#define DOUBLE_ATTR_P Read4<double>, (WriteFunction_t)&::FUN_00ac88f0, ParseFloat, FormatFloat, Valid<TDouble_s01320f20>, Simulator::ToXmlFloat
#define U8_ATTR_P Simulator::ReadUint8, (WriteFunction_t)&::WriteUint8_00bb9d00, ParseChar, FormatInt8, Valid<TU8_s01320f20>, ToXmlT<TU8_s01320f20>
#define KEY_ATTR_P (ReadFunction_t)&::ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, Valid<TKey_s01320f20>, Simulator::ToXmlResourceKey
#define SPECIES_ATTR_P Read_00c95780, FUN_00c6adc0, (ReadTextFunction_t)&::NoOp, ClearBuffer, Valid<TSpecies_s01320f20>, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::KeyType> > >
#define ADDP(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&sPlanetAttributes[IDX] = a; }

// @ 0x01322a30
void InitPlanetAttributes()
{
    ADDP(0,  "mKey", 0x04164f8e, 0x184, S16_ATTR_P)
    ADDP(1,  "name", 0x03d58b9a, 0x18, (ReadFunction_t)&::FUN_00ac87c0, (WriteFunction_t)&::FUN_00ac87f0, (ReadTextFunction_t)&::F_01397890_12_2, (WriteTextFunction_t)&::AssignVariantString8, SP::AlwaysTrue, Simulator::ToXmlInt32x4)
    ADDP(2,  "type", 0x03d58b9e, 0x28, U32_ATTR_P)
    ADDP(3,  "techLevel", 0x03d58b9f, 0x194, U32_ATTR_P)
    ADDP(4,  "flags", 0x03d58b99, 0x2c, S16_ATTR_P)
    ADDP(5,  "orbit", 0x03f6d6ba, 0x30, FUN_00b8db30, FUN_00b8db50, (ReadTextFunction_t)&::NoOp, ClearBuffer, Valid_00b8db10, Simulator::ToXmlObjectPtr)
    ADDP(6,  "rotationIsNull", 0x0417a8ca, 0x98, FLOAT_ATTR_P)
    ADDP(7,  "rotationAxis", 0x0417a8e9, 0x9c, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, Valid<TRotAxis_s01320f20>, Simulator::ToXmlInt32x3)
    ADDP(8,  "rotationPeriod", 0x0417a902, 0xa8, DOUBLE_ATTR_P)
    ADDP(9,  "ringType", 0x03f6d514, 0xac, U8_ATTR_P)
    ADDP(10, "gasGiantType", 0x03f6d526, 0xad, U8_ATTR_P)
    ADDP(11, "mGeneratedTerrainKey", 0x03d58b9b, 0x1a4, KEY_ATTR_P)
    ADDP(12, "mSpiceGen", 0x03d58b9c, 0x198, KEY_ATTR_P)
    ADDP(13, "atmosphereScore", 0x0415fbbe, 0xb0, DOUBLE_ATTR_P)
    ADDP(14, "temperatureScore", 0x0415fbcd, 0xb4, DOUBLE_ATTR_P)
    ADDP(15, "waterScore", 0x0415fbdf, 0xb8, DOUBLE_ATTR_P)
    ADDP(16, "numDefenderUFOs", 0x05c19861, 0x124, U32_ATTR_P)
    ADDP(17, "timeLastBuiltUFOs", 0x05c1a01b, 0x128, DOUBLE_ATTR_P)
    ADDP(18, "timeCalledReinforcements", 0x05c1a027, 0x12c, DOUBLE_ATTR_P)
    ADDP(19, "homeWorld", 0x05c1a028, 0x130, FLOAT_ATTR_P)
    ADDP(20, "plantSpecies", 0x04164f63, 0xbc, SPECIES_ATTR_P)
    ADDP(21, "animalSpecies", 0x04164f8d, 0xd0, SPECIES_ATTR_P)
    ADDP(22, "mTerrainStampsToRemove", 0x04164f9e, 0x148, (ReadFunction_t)&::FUN_00b04e00, (WriteFunction_t)&::WriteU32Vector, (ReadTextFunction_t)&::NoOp, ClearBuffer, Valid<TStamps_s01320f20>, (ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >)
}
}
// ---- item moved from slice s01320f20 (byte-exact lifted source) end

// ---- item moved from slice s013249a0_g7 (nonmatching: register allocation differs) ----
namespace Simulator {
// Additional callbacks for InitSaveGameAttributes, by original address.
bool FUN_00ba66b0(ISerializerReadStream*, void*);            // 0x00ba66b0

// Guard-initialized eastl::basic_string<wchar_t> statics and field-name descriptor.

struct eastl_wstring {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08
    void assign(const wchar_t* pBegin, const wchar_t* pEnd);  // 0x00423650
};
extern "C" int __cdecl atexit(void (__cdecl*)(void));         // 0x011e07ef
void FUN_013c2f90();                                         // 0x013c2f90
void FUN_013c2f60();                                         // 0x013c2f60
extern eastl_wstring g_buildVersionOnSaveStr;                // 0x01689dfc
extern unsigned int g_buildVersionOnSaveGuard;               // 0x01689e0c
extern eastl_wstring g_buildVersionOnGenerateStr;            // 0x01689e10
extern unsigned int g_buildVersionOnGenerateGuard;           // 0x01689e20
struct FieldNameString { const char* pName; int count; int flag; };
extern FieldNameString g_fieldNameString;                    // 0x01689db8
extern int g_fieldNameZerosLo[2];                            // 0x01689dd0
extern void* g_fieldNameOffsetFn;                            // 0x01689dd8
extern int g_fieldNameZerosHi[6];                            // 0x01689ddc
extern int g_fieldNameZeroF4;                                // 0x01689df4
extern uint32_t cSaveGame_sAttributes[6 * 15];               // 0x01689c50
extern uint32_t cSaveGame_sBuildVersionOnSave[15];           // 0x01689cc8
extern uint32_t cSaveGame_sBuildVersionOnGenerate[15];       // 0x01689d04
extern uint32_t cSaveGame_sTimestampOnSave[15];              // 0x01689d40
extern uint32_t cSaveGame_sTimestampOnGenerate[15];          // 0x01689d7c
#define ADDSG(PBASE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&PBASE[(IDX) * 15] = a; }

extern "C" void __cdecl FUN_00572810(...);
extern "C" void __cdecl FUN_00572810_icf2(...);
extern "C" void __cdecl FUN_00572840(...);
extern "C" void __cdecl FUN_00572840_icf2(...);
extern "C" void __cdecl FUN_00b1fbf0(...);
extern "C" void __cdecl FUN_00b1fbf0_icf4(...);
extern "C" void __cdecl FUN_00b1fbf0_icf3(...);
extern "C" void __cdecl FUN_00b1fbf0_icf2(...);
extern "C" void __cdecl FUN_011874d0(...);
extern "C" unsigned char g_013f61cc[];
extern "C" unsigned char g_01466294[];
extern "C" unsigned char g_014662a8[];
extern "C" unsigned char g_014662b8[];
extern "C" unsigned char g_014662d0[];
extern "C" unsigned char g_014662e4[];
extern "C" unsigned char g_01466300[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_01689c50[];
extern "C" unsigned char g_01689c8c[];
extern "C" unsigned char g_01689cc8[];
extern "C" unsigned char g_01689d04[];
extern "C" unsigned char g_01689d40[];
extern "C" unsigned char g_01689d7c[];
extern "C" int g_01689db8;
extern "C" int g_01689dbc;
extern "C" int g_01689dc0;
extern "C" int g_01689dd0;
extern "C" int g_01689dd4;
extern "C" int g_01689dd8;
extern "C" int g_01689ddc;
extern "C" int g_01689de0;
extern "C" int g_01689de4;
extern "C" int g_01689de8;
extern "C" int g_01689dec;
extern "C" int g_01689df0;
extern "C" int g_01689df4;
extern "C" unsigned char g_01689dfc[];
extern "C" int g_01689e00;
extern "C" int g_01689e04;
extern "C" unsigned char g_01689e0c[];
extern "C" unsigned char g_01689e10[];
extern "C" int g_01689e14;
extern "C" int g_01689e18;
extern "C" unsigned char g_01689e20[];
extern "C" void __cdecl FUN_011e07ef(...);
// @ 0x01325db0
void InitSaveGameAttributes()
{
    int buf1[15];
    int n1 = 0;
    unsigned char n2 = *g_01689e0c & 1;
    int n3 = (int)&Info_AddOffset;
    int n4 = (int)&FUN_00b1fbf0;
    int n5 = (int)&Simulator::ToXmlUint32;
    *&buf1[0] = (int)g_01466300;
    *&buf1[1] = 66142390;
    *&buf1[6] = n1;
    *&buf1[7] = n1;
    *&buf1[8] = n3;
    *&buf1[9] = (int)&FUN_00572810;
    *&buf1[10] = (int)&FUN_00572840;
    *&buf1[11] = (int)&ParseULong;
    *&buf1[12] = (int)&FormatInt32;
    *&buf1[13] = n4;
    *&buf1[14] = n5;
    *&buf1[2] = 4;
    memcpy((void*)g_01689c50, (void*)&buf1, 60);
    *&buf1[0] = (int)g_014662e4;
    *&buf1[1] = 66142391;
    *&buf1[6] = n1;
    *&buf1[7] = (int)&FUN_00ba66b0;
    *&buf1[8] = n3;
    *&buf1[9] = (int)&FUN_00572810_icf2;
    *&buf1[10] = (int)&FUN_00572840_icf2;
    *&buf1[11] = (int)&ParseULong;
    *&buf1[12] = (int)&FormatInt32;
    *&buf1[13] = n4;
    *&buf1[14] = n5;
    int n6 = (int)&buf1;
    int n7 = (int)g_01689c8c;
    *&buf1[2] = n1;
    memcpy((void*)n7, (void*)n6, 60);
    g_01689df4 = n1;
    *&buf1[0] = (int)g_014662d0;
    *&buf1[1] = 66142392;
    *&buf1[6] = n1;
    *&buf1[7] = (int)&FUN_00ba9400;
    *&buf1[8] = n3;
    *&buf1[9] = (int)&FUN_00ac87c0;
    *&buf1[10] = (int)&FUN_00ac87f0;
    *&buf1[11] = (int)&F_01397890_12_2;
    *&buf1[12] = (int)&AssignVariantString8;
    *&buf1[13] = (int)&FUN_00b1fbf0_icf2;
    *&buf1[14] = (int)&Simulator::ToXmlInt32x4;
    if (n2 == 0) {
        *(int*)g_01689e0c = *(int*)g_01689e0c | 1;
        int n8 = (int)g_01667bac;
        *(int*)g_01689dfc = n8;
        g_01689e00 = n8;
        g_01689e04 = (int)g_01667bae;
        FUN_011e07ef((int)&FUN_013c2f90);
    }
    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)g_01689dfc)->assign((const wchar_t*)g_01667bac, (const wchar_t*)g_01667bac);
    unsigned char n9 = *g_01689e20 & 1;
    int n10 = (int)&buf1;
    int n11 = (int)g_01689cc8;
    *&buf1[2] = 24;
    memcpy((void*)n11, (void*)n10, 60);
    *&buf1[0] = (int)g_014662b8;
    *&buf1[1] = 66142393;
    *&buf1[6] = n1;
    *&buf1[7] = (int)&FUN_00ba9470;
    *&buf1[8] = n3;
    *&buf1[9] = (int)&FUN_00ac87c0;
    *&buf1[10] = (int)&FUN_00ac87f0;
    *&buf1[11] = (int)&F_01397890_12_2;
    *&buf1[12] = (int)&AssignVariantString8;
    *&buf1[13] = (int)&FUN_00b1fbf0_icf3;
    *&buf1[14] = (int)&Simulator::ToXmlInt32x4;
    if (n9 == 0) {
        *(int*)g_01689e20 = *(int*)g_01689e20 | 1;
        int n12 = (int)g_01667bac;
        *(int*)g_01689e10 = n12;
        g_01689e14 = n12;
        g_01689e18 = (int)g_01667bae;
        FUN_011e07ef((int)&FUN_013c2f60);
    }
    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)g_01689e10)->assign((const wchar_t*)g_01667bac, (const wchar_t*)g_01667bac);
    *&buf1[2] = 8;
    memcpy((void*)g_01689d04, (void*)&buf1, 60);
    *&buf1[6] = n1;
    *&buf1[7] = n1;
    *&buf1[8] = n3;
    int n13 = (int)&FUN_00b1fbf0_icf4;
    int n14 = (int)&Simulator::ToXmlObjectPtr;
    *&buf1[0] = (int)g_014662a8;
    *&buf1[1] = 66142394;
    *&buf1[9] = (int)&Simulator::ReadGameTime;
    *&buf1[10] = (int)&Simulator::WriteGameTime;
    *&buf1[11] = (int)&NoOp;
    *&buf1[12] = (int)&ClearBuffer;
    *&buf1[13] = n13;
    *&buf1[14] = n14;
    *&buf1[2] = 76;
    memcpy((void*)g_01689d40, (void*)&buf1, 60);
    *&buf1[6] = n1;
    *&buf1[7] = n1;
    *&buf1[8] = n3;
    int n15 = (int)&buf1;
    int n16 = (int)g_01689d7c;
    *&buf1[0] = (int)g_01466294;
    *&buf1[1] = 66142395;
    *&buf1[9] = (int)&Simulator::ReadGameTime;
    *&buf1[10] = (int)&Simulator::WriteGameTime;
    *&buf1[11] = (int)&NoOp;
    *&buf1[12] = (int)&ClearBuffer;
    *&buf1[13] = n13;
    *&buf1[14] = n14;
    *&buf1[2] = 40;
    memcpy((void*)n16, (void*)n15, 60);
    g_01689dd0 = n1;
    g_01689dd4 = n1;
    g_01689ddc = n1;
    g_01689de0 = n1;
    g_01689de4 = n1;
    g_01689de8 = n1;
    g_01689dec = n1;
    g_01689df0 = n1;
    g_01689dc0 = n1;
    g_01689db8 = (int)g_013f61cc;
    g_01689dbc = -1;
    g_01689dd8 = (int)&FUN_011874d0;
}
}

// Globals this file owns
namespace Simulator {
uint32_t cSaveGame_sBuildVersionOnSave[15];   // 0x01689cc8
uint32_t cSaveGame_sBuildVersionOnGenerate[15];   // 0x01689d04
uint32_t cSaveGame_sTimestampOnSave[15];   // 0x01689d40
uint32_t cSaveGame_sTimestampOnGenerate[15];   // 0x01689d7c
eastl_wstring g_buildVersionOnSaveStr;   // 0x01689dfc
eastl_wstring g_buildVersionOnGenerateStr;   // 0x01689e10
}

namespace Simulator {
AttrSlot_s01320f20 sPlanetAttributes[23];   // 0x0156b758
uint32_t cSaveGame_sAttributes[6 * 15];     // 0x01689c50
FieldNameString g_fieldNameString;          // 0x01689db8
int g_fieldNameZerosLo[2];                  // 0x01689dd0
void* g_fieldNameOffsetFn;                  // 0x01689dd8
int g_fieldNameZerosHi[6];                  // 0x01689ddc
int g_fieldNameZeroF4;                      // 0x01689df4
unsigned int g_buildVersionOnSaveGuard;     // 0x01689e0c
unsigned int g_buildVersionOnGenerateGuard; // 0x01689e20
}

// ---- SP::cStarRecord ------------------------------------------------------------------------------------------------
#include "SPGonzago/StarRecordCallees.h"

// Bits of cStarRecord::flags
enum eStarRecordFlags {
    kStarVisited         = 0x10,
    kStarKnown           = 0x20,
    kStarSETIRollFailed  = 0x2000,
    kStarSETIRollPassed  = 0x4000,
};

// @ 0x00bb9a70
bool SP::cStarRecord::Write(SP::cIObjectDatabaseOStream& stream) const
{
    citizenSpecies = 0;
    SP::cVarListSerializer serializer(this, gStarRecordSerializerList, SP::cVarListSerializer::kSignature);
    return serializer.Serialize(stream);
}

// @ 0x00bb9b30
void SP::cStarRecord::SetNoMonolith()
{
    flags = (flags & ~kStarSETIRollPassed) | kStarSETIRollFailed;
}

// @ 0x00bb9c90
bool SP::cStarRecord::HasPlanets() const
{
    return planetCount > 0 || !c8b520(type) || BlownUpBit(flags);
}

// @ 0x00bb9de0
eastl::basic_string<wchar_t, eastl::allocator> const & SP::cStarRecord::GetName() const
{
    if (name.empty())
        SP_GenerateNewStarName((::cStar*)this);
    return name;
}

// @ 0x00bb9eb0
bool SP::cStarRecord::UpdateSETI()
{
    if (!(flags & (kStarSETIRollFailed | kStarSETIRollPassed))) {
        bool failed = true;
        if (!(flags & (kStarVisited | kStarKnown)) && c8b520(type) && empireID != SP::GetPlayerEmpireID()) {
            EA::AutoRefCount<SP::cPropertyList> tuning;
            SP::PropertyManager()->GetPropertyList(k_seti_01689fe0, 0x30608f0b, tuning.AsPPTypeParam());
            if (tuning) {
                if (techLevel == kTechLevelSpace) {
                    if (RollChance(tuning, 0x5b07986)) {
                        flags |= kStarSETIRollPassed;
                        failed = false;
                    }
                } else if (RollChance(tuning, 0x5b07984)) {
                    flags |= kStarSETIRollPassed;
                    failed = false;
                }
            }
        }
        if (failed)
            flags |= kStarSETIRollFailed;
    }
    return FlagBit(flags, 13);
}

// @ 0x00bb9fb0
bool SP::cStarRecord::HasMonolith()
{
    const bool isEmpire = techLevel == kTechLevelSpace;
    return !Visited() && (UpdateSETI() ? isEmpire : !isEmpire);
}

// @ 0x00bba130
SP::cStarRecord::cStarRecord()
    : EA::RefCountVTemplate<int>(0), lastObservedTime(0), position(gStarRecordDefaultPosition), type((SP::eStarType)0),
      techLevel((SP::eTechLevel)0), mbCitizenSpeciesMissing(false), empireID((unsigned int)-1), mStarterWorldID(0),
      flags(0), citizenSpecies(0)
{
    cachedPlanetRecords.mpBegin = 0;
    cachedPlanetRecords.mpEnd = 0;
    cachedPlanetRecords.mpCapacity = 0;
    limitedPlanetRecords.mpBegin = 0;
    limitedPlanetRecords.mpEnd = 0;
    limitedPlanetRecords.mpCapacity = 0;
    planetCount = 0;
}

// @ 0x00bba220
SP::cStarRecord::~cStarRecord()
{
}

// @ 0x00bba4b0
void SP::cStarRecord::SetName(eastl::basic_string<wchar_t, eastl::allocator> const & newName)
{
    if (!newName.empty()) {
        if (this == (SP::cStarRecord*)FUN_01021240()) {
            S_00c8b770* const star = (S_00c8b770*)SP::GetActiveStarID();
            if (star) {
                SP::SolarSystem* const solarSystem = (SP::SolarSystem*)star->Get();
                if (solarSystem)
                    solarSystem->InitBinarySystem((n00bb9950::String16*)&newName);
            }
        }
        if (&newName != &name)
            name.assign(newName.mpBegin, newName.mpEnd);
    }
}

// @ 0x00bba500
SP::cSpeciesProfile const * SP::cStarRecord::GetCitizenSpecies() const
{
    if (citizenSpeciesKey.mInstance == 0) {
        const bool hasCitizens = techLevel > SP::kTechLevelCreature;
        _ReadWriteBarrier();
        if (hasCitizens)
            ((::cStarRecord*)this)->OnBan();
        _ReadWriteBarrier();
    } else if (citizenSpecies == 0 || citizenSpecies->animatedCreatureKey.mInstance != citizenSpeciesKey.mInstance) {
        citizenSpecies = FindSpecies(citizenSpeciesKey);
        if (citizenSpecies == 0)
            ((::cStarRecord*)this)->OnBan();
    }
    return citizenSpecies;
}

// @ 0x00bba570
bool SP::cStarRecord::Read(SP::cIObjectDatabaseIStream& stream)
{
    SP::cVarListSerializer serializer(this, gStarRecordSerializerList, SP::cVarListSerializer::kSignature);
    const bool ok = serializer.Serialize(stream);
    citizenSpecies = 0;
    if (FindSpecies(citizenSpeciesKey) == 0)
        mbCitizenSpeciesMissing = true;
    if (wcscmp(GetName().c_str(), gDefaultStarName) == 0) {
        SP_GenerateNewStarName((::cStar*)this);
        SetName(GetName());
    }
    return ok;
}

// @ 0x00bba640
__declspec(noinline) void SP::cStarRecord::CachePlanetRecords() const
{
    PlanetRecordCache& cache = (PlanetRecordCache&)cachedPlanetRecords;
    if ((int)cachedPlanetRecords.size() != planetCount) {
        cache.clear();
        for (int i = 0; i < planetCount; ++i) {
            const unsigned int planetKey = mKey + (i << 24);
            EA::AutoRefCount<EA::ResourceMan::Resource> resource;
            SP::ResourceManager()->GetResource(EA::ResourceMan::Key(planetKey, 0x5220cb8, 1), resource.AsPPTypeParam(), 0, 0, 0, 0);
            SP::cPlanetRecord* record;
            if (resource)
                record = (SP::cPlanetRecord*)resource->AsInterface((EA::COM::InterfaceId)0x3e434e1);
            else
                record = 0;
            cache.push_back(PlanetRecordRef(record));
        }
    }
}

// @ 0x00bba790
__declspec(noinline) const PlanetRecords& SP::cStarRecord::GetPlanetRecords() const
{
    CachePlanetRecords();
    if (!HasBlownUpPlanets())
        return cachedPlanetRecords;
    PlanetRecordCache& remaining = (PlanetRecordCache&)limitedPlanetRecords;
    remaining.clear();
    remaining.reserve(cachedPlanetRecords.size());
    const int count = (int)cachedPlanetRecords.size();
    for (int i = 0; i < count; ++i) {
        if (!cachedPlanetRecords[i]->IsBlownUp())
            remaining.push_back(cachedPlanetRecords[i]);
    }
    return remaining;
}

// @ 0x00bba870
bool SP::cStarRecord::HasActivePlanets(bool checkMission) const
{
    const PlanetRecords& planets = GetPlanetRecords();
    for (const EA::AutoRefCount<SP::cPlanetRecord>* it = planets.mpBegin; it != planets.mpEnd; ++it) {
        SP::cPlanetRecord* const planet = *it;
        if (((SP::cPlanetRecord*)planet)->GetAdventureAsset()) {
            if (checkMission && ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->FindMissionByTargetPlanet(planet))
                return false;
            return true;
        }
    }
    return false;
}

// @ 0x00bba8c0
bool SP::cStarRecord::HasUndiscoveredPlanets() const
{
    if (!EvolutionSimDisabled()) {
        const PlanetRecords& planets = GetPlanetRecords();
        for (const EA::AutoRefCount<SP::cPlanetRecord>* it = planets.mpBegin; it != planets.mpEnd; ++it) {
            if (((SP::cPlanetRecord*)it->mpObject)->IsColonizable())
                return true;
        }
    }
    return false;
}

// @ 0x00bba990
int SP::cStarRecord::GetStarSystemPurchaseValue()
{
    const PlanetRecords& planets = GetPlanetRecords();
    SP::TerraformingManager();
    int value = 0;
    int buildings = 0;
    int turrets = 0;
    const int count = planets.size();
    for (int i = 0; i < count; ++i) {
        SP::cPlanetRecord* const planet = planets[i];
        if (planet->type == SP::kSPGasGiant || planet->type == SP::kSPAsteroidBelt)
            continue;
        if (((SP::cPlanetRecord*)planet)->IsBlownUp())
            continue;
        const int tScore = ((::TerraformingManager*)SP::TerraformingManager())->PlanetTerraformDist(planet);
        value += SP::GetSpaceEconomyTuning()->GetTradeCaptureCostForPlanet(tScore);
        GetTurretAndBuildingCounts((SimCivObject_c7*)planet, &buildings, &turrets);
    }
    const float turretValue = SP::GetSpaceEconomyTuning()->GetTradeCaptureCostTurretCountFactor() * turrets;
    return SseRoundToInt(SP::GetSpaceEconomyTuning()->GetTradeCaptureCostBuildingCountFactor() * buildings + value + turretValue);
}

// @ 0x00bbaa60
SP::cPlanetRecord* SP::cStarRecord::GetPlanetRecord(int index) const
{
    CachePlanetRecords();
    return cachedPlanetRecords[index];
}

// The home world's terrain must come from the script its starter world names; if it does not, generate it again.
// @ 0x00bbaa80
bool SP::cStarRecord::CheckHomeWorldTerrainConsistency(bool)
{
    if (planetCount == 0)
        return true;
    CachePlanetRecords();
    SP::cPlanetRecord* const planet = cachedPlanetRecords.mpBegin[0];
    if (planet == 0)
        return true;
    if (!*((const bool*)planet + 0x130))   // homeWorld: 4 bytes further than in SP/cPlanetRecord.h
        return true;
    const unsigned int expected = n00bb9950::StarRecord_GetTerrainScript(StarterWorldOf(this));
    cKey3 current;
    GetTerrainKey(planet, &current);
    const bool consistent = (expected == current.mInstance);
    if (!consistent) {
        eastl::cleared_string16 currentName;
        SP::ResourceManager()->GetNameFromKey((EA::ResourceMan::Key&)current, currentName);
        eastl::cleared_string16 expectedName;
        cKey3 expectedKey = current;
        expectedKey.mInstance = expected;
        SP::ResourceManager()->GetNameFromKey((EA::ResourceMan::Key&)expectedKey, expectedName);
        ClearedString8 message;
        StrSprintf((BasicString8*)&message, " failed consistency check (0x%08x - 0x%08x)!\n", expected, current.mInstance);
        message = FUN_00618890(((ConvertToString8Value)(ConvertToString8Slot)&EA::ConvertToString8)(name), message);
        planet->SetGeneratedTerrainKey(SP::StarManager()->GenerateStarterWorldTerrain(StarterWorldOf(this)), true);
    }
    return consistent;
}

// @ 0x00bbac80
__declspec(noinline) void SP::cStarRecord::SetStarterWorldID(unsigned int id, bool)
{
    if (id != mStarterWorldID) {
        if (planetCount && !FlagBit(flags, 15)) {
            CachePlanetRecords();
            SP::cPlanetRecord* const homeWorld = cachedPlanetRecords[0];
            homeWorld->SetGeneratedTerrainKey(SP::StarManager()->GenerateStarterWorldTerrain(id), true);
        }
        mStarterWorldID = id;
    }
}
