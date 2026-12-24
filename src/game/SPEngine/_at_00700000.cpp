// src/game/SPEngine/_at_00700000.cpp
// Object file: SPEngine/_at_00700000.obj.  The cell-record vector (SpCellRecord /
// CellArray) and cCellList, the spatial cell list that owns five byte vectors, three
// pointer vectors and a 0x7c-byte record vector.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_140c460[];
extern "C" char g_140c464[];
extern "C" char g_13ebcdc[];

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include <xmmintrin.h>
#include <string.h>
#include <float.h>
#include <new>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/IO/StreamAdapter.h"
extern "C" char vtbl_cEditorResource[];
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct S8 {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    void m4a0(int*, int*);  // 0x006ec4a0
};
void operator delete[](void*);  // 0x00f47380
struct RefPtr;
extern "C" RefPtr* CopyRefPtr(RefPtr*, RefPtr*, RefPtr*) throw(...);  // 0x006df700

// Destroy() flag: also hand the object's own storage back to the allocator.
const unsigned kDestroyFreeThis = 1;

// Unnamed retail callees (address in the comment).
void  __cdecl DestroyVertexBufferEntry(void* p);                   // 0x00762a00
extern "C" void  __cdecl DestroyIndexBufferEntry(int a) throw(...);                                 // 0x00762a30
void  __cdecl FUN_00761130(int a);                                 // 0x00761130
void* __cdecl operator_new(unsigned size, int align, int flags, const char* name,
                           int a, int b, int c, int d);           // 0x00f473d0

struct SpCellRecord {
    struct Vec4 {
        __m128 v;
        Vec4() {}
        Vec4(const Vec4& r) : v(r.v) {}
    };
    int     m00[3];     // +0x00
    Vec4    m10;        // +0x10  (16-byte aligned -> 4-byte hole at +0x0c)
    int     m20[6];     // +0x20
    uint8_t b38, b39, b3a, b3b; // +0x38
    int     m3c[3];     // +0x3c  (8-byte hole at +0x48)
    Vec4    m50;        // +0x50
    Vec4    m60;        // +0x60
    Vec4    m70;        // +0x70
    Vec4    m80;        // +0x80
    int     m90[3];     // +0x90  (4-byte tail pad to +0xa0)
};
struct CellAccessor {
    char pad[8];
    int  f8;   // +0x08
    int  fc;   // +0x0c
    int Get(int* out);
};
// Owning vector of SpCellRecord: `data` holds `count` elements of `sizeof(SpCellRecord)` bytes each.
struct CellArray {
    void*         vt;      // +0x00
    int           f04;     // +0x04
    SpCellRecord* data;    // +0x08
    unsigned      count;   // +0x0c
    CellArray(const SpCellRecord* src, unsigned n);
    void* Destroy(unsigned flags);
};
typedef void (__thiscall* ThiscallVoid)(void*);
struct BoolVec {
    unsigned char* begin;   // +0x00
    unsigned char* end;     // +0x04
    unsigned char* cap;     // +0x08
    int            f0c;     // +0x0c
    int            f10;     // +0x10
    int            f14;     // +0x14
    unsigned char  buf[16]; // +0x18
};
struct Vec3p {
    void* begin;   // +0x00
    void* end;     // +0x04
    void* cap;     // +0x08
};
class IObject {
public:
    virtual void f0();
    virtual void Release();       // vtable + 0x04
};
struct cCellList {
    void*          vt;        // 0x000
    volatile long  f004;      // 0x004
    int            f008;      // 0x008
    int            f00c;      // 0x00c
    int            f010;      // 0x010
    int            f014;      // 0x014
    BoolVec        v018;      // 0x018
    BoolVec        v040;      // 0x040
    BoolVec        v068;      // 0x068
    BoolVec        v090;      // 0x090
    BoolVec        v0b8;      // 0x0b8
    Vec3p          v0e0;      // 0x0e0  (8-byte elements)
    int            pad0ec[2]; // 0x0ec
    Vec3p          v0f4;      // 0x0f4
    int            pad100[2]; // 0x100
    Vec3p          v108;      // 0x108  (0x7c-byte elements)
    int            pad114[2]; // 0x114
    Vector3          mMin;      // 0x11c
    Vector3          mMax;      // 0x128
    float          f134;
    IObject*       f138;
    IObject*       f13c;
    cCellList* Construct();
    void Clear();
};
struct Vec4b {
    int* begin;   // +0x00
    int* end;     // +0x04
    int* cap;     // +0x08
    void PushBack(const int* v);
};

// Vector buffers are refcounted: word before the block holds the reference count.
static void FreeVecBuf(void* p) {
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
}

// @ 0x00700290
// compiler-generated SpCellRecord::SpCellRecord(const SpCellRecord&) triggered by CellArray::CellArray

// @ 0x00700360
// Reads the accessor's two ints; the second is written through `out` when non-null.
int CellAccessor::Get(int* out)
{
    if (out)
        *out = fc;
    return f8;
}

// The real constructor: a ref-counted base (count +0x04 = 0, destructor: EH state 0 right away), the
// element block from an array new of 0xa0-byte PODs (cl's seto overflow guard), zero-filled, then each
// record copy-constructed in place.
struct CellBase_s007003a0 {
    void* vt;
    int   f04;
    CellBase_s007003a0() : f04(0) {}
    ~CellBase_s007003a0();
};
struct CellPod_s007003a0 { char b[0xa0]; };
void* operator new[](size_t size, size_t align, size_t alignOffset, const char* name, int flags,
                     unsigned debugFlags, const char* file, int line);     // 0x00f473d0
struct CellArrayT_s007003a0 : CellBase_s007003a0 {
    SpCellRecord* data;    // +0x08
    unsigned      count;   // +0x0c
    CellArrayT_s007003a0(const SpCellRecord* src, unsigned n);
};

// @ 0x007003a0
CellArrayT_s007003a0::CellArrayT_s007003a0(const SpCellRecord* src, unsigned n)
{
    vt = (void*)g_140c460;
    data = (SpCellRecord*)new (0x10, 0, "Graphics", 0, 0, 0, 0) CellPod_s007003a0[n];
    count = n;
    memset(data, 0, n * 0xa0);
    for (int i = 0; i < (int)n; i++)
        data[i].SpCellRecord::SpCellRecord(src[i]);
}

// @ 0x00700450
// Releases the element storage, then the object itself when asked, and returns this.
void* CellArray::Destroy(unsigned flags)
{
    vt = (void*)g_140c460;      // CellArray vtable
    operator delete[](data);
    vt = (void*)kRefCountBaseVtbl;      // base vtable
    if (flags & kDestroyFreeThis)
        operator delete[](this);
    return this;
}

// @ 0x007004d0
cCellList* cCellList::Construct()
{
    vt = (void*)g_13ebcdc;
    _InterlockedExchange(&f004, 0);
    f008 = 0;
    f00c = 0;
    f010 = 0;
    f014 = 0;
    vt = (void*)g_140c464;

    v018.f14 = 0;
    v018.begin = v018.buf;
    v018.end = v018.begin;
    v018.cap = v018.begin + 16;

    v040.f14 = 0;
    v040.begin = v040.buf;
    v040.end = v040.begin;
    v040.cap = v040.begin + 16;

    v068.f14 = 0;
    v068.begin = v068.buf;
    v068.end = v068.begin;
    v068.cap = v068.begin + 16;

    v090.f14 = 0;
    v090.begin = v090.buf;
    v090.end = v090.begin;
    v090.cap = v090.begin + 16;

    v0b8.f14 = 0;
    v0b8.begin = v0b8.buf;
    v0b8.end = v0b8.begin;
    v0b8.cap = v0b8.begin + 16;

    v0e0.begin = 0;
    v0e0.end = 0;
    v0e0.cap = 0;
    v0f4.begin = 0;
    v0f4.end = 0;
    v0f4.cap = 0;
    v108.begin = 0;
    v108.end = 0;
    v108.cap = 0;

    Vector3 mn;
    mn.x = FLT_MAX;
    mn.y = FLT_MAX;
    mn.z = FLT_MAX;
    mMin = mn;
    Vector3 mx;
    mx.x = -FLT_MAX;
    mx.y = -FLT_MAX;
    mx.z = -FLT_MAX;
    mMax = mx;
    f134 = 1.0f;
    f138 = 0;
    f13c = 0;
    return this;
}

// @ 0x00700640
// Appends one element, growing the buffer when it is full.
void Vec4b::PushBack(const int* v)
{
    int* slot = end;
    if (slot < cap) {
        end = slot + 1;
        if (slot)
            *slot = *v;
    } else {
        ((S8*)this)->m4a0((int*)slot, (int*)v);
    }
}

void __cdecl FreeAligned_7006d0(void* memory);   // 0x00f47410
struct CellPoint { float x, y, z; CellPoint() {} CellPoint(float a, float b, float c) : x(a), y(b), z(c) {} };
struct CellBounds {
    CellPoint mMin;
    CellPoint mMax;
    void Set(const CellPoint& upper, const CellPoint& lower)
    {
        mMax = upper;
        mMin = lower;
    }
};
// A counted object that is not shared between threads.
struct CountedCell {
    virtual ~CountedCell();
    int mnRefCount;   // +0x04
    void Release()
    {
        const int count = mnRefCount - 1;
        mnRefCount = mnRefCount - 1;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
struct CellPair { int mFirst, mSecond; };
struct CellObjectRef { IObject* mpObject; ~CellObjectRef() { if (mpObject) mpObject->Release(); } };
struct CountedCellRef { CountedCell* mpObject; ~CountedCellRef() { if (mpObject) mpObject->Release(); } };
struct CellRecord {
    unsigned char mData[0x74];
    CellObjectRef mpObject;     // +0x74
    CountedCellRef mpCounted;   // +0x78
    CellRecord& operator=(const CellRecord& other);   // 0x00429370
};
// eastl::copy, and the destruction of a range (nothing is left of it for a plain type).
inline int* Copy(int* first, int* last, int* result) { return (int*)memcpy(result, first, (char*)last - (char*)first) + (last - first); }
inline void Destroy(int*, int*) {}
template <typename T> inline T* Copy(T* first, T* last, T* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <typename T> inline void Destroy(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
template <typename T> struct CellVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    void clear() { erase(mpBegin, mpEnd); }
    T* erase(T* first, T* last)
    {
        T* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= last - first;
        return first;
    }
};
template <typename T> struct FixedCellVector : CellVector<T> { int mnUnused; T mBuffer[4]; };
struct CellReference { void* mpObject; };
struct CellReferenceVector : CellVector<CellReference> {
    void DestroyRange(CellReference* first, CellReference* last);   // 0x0059c410
    void clear() { erase(mpBegin, mpEnd); }
    CellReference* erase(CellReference* first, CellReference* last)
    {
        CellReference* const position = (CellReference*)CopyRefPtr((RefPtr*)last, (RefPtr*)mpEnd, (RefPtr*)first);
        DestroyRange(position, mpEnd);
        mpEnd -= last - first;
        return first;
    }
};
struct CellListRef {
    IObject* mpObject;
    void reset()
    {
        if (mpObject) {
            IObject* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
    }
};
struct CellListView {
    int mData[6];
    FixedCellVector<int> mAllocations;     // +0x018
    FixedCellVector<int> mIndexBuffers;    // +0x040
    FixedCellVector<int> mVertexBuffers;   // +0x068
    FixedCellVector<int> mTextures;        // +0x090
    FixedCellVector<int> mValues;       // +0x0b8
    CellVector<CellPair> mPairs;           // +0x0e0
    CellReferenceVector mReferences;       // +0x0f4
    CellVector<CellRecord> mCells;         // +0x108
    CellBounds mBounds;                    // +0x11c
    float mfScale;                         // +0x134
    CellListRef mpFirst;                   // +0x138
    CellListRef mpSecond;                  // +0x13c
};

// @ 0x007006d0
void cCellList::Clear()
{
    CellListView& self = *(CellListView*)this;
    for (int i = 0, count = self.mAllocations.size(); i < count; ++i)
        FreeAligned_7006d0((void*)self.mAllocations.mpBegin[i]);
    self.mAllocations.clear();
    for (int i = 0, count = self.mVertexBuffers.size(); i < count; ++i)
        DestroyVertexBufferEntry((void*)self.mVertexBuffers.mpBegin[i]);
    self.mVertexBuffers.clear();
    for (int i = 0, count = self.mIndexBuffers.size(); i < count; ++i)
        DestroyIndexBufferEntry(self.mIndexBuffers.mpBegin[i]);
    self.mIndexBuffers.clear();
    for (int i = 0, count = self.mTextures.size(); i < count; ++i)
        FUN_00761130(self.mTextures.mpBegin[i]);
    self.mTextures.clear();
    self.mValues.clear();
    self.mPairs.clear();
    self.mReferences.clear();
    self.mCells.clear();
    self.mBounds.Set(CellPoint(-FLT_MAX, -FLT_MAX, -FLT_MAX), CellPoint(FLT_MAX, FLT_MAX, FLT_MAX));
    self.mfScale = 1.0f;
    self.mpFirst.reset();
    self.mpSecond.reset();
}

// the destructor's view of cCellList: a base with the reference count (vtable 0x13eb938 restored on exit), five
// fixed byte vectors and a pointer vector whose heap blocks are freed, two record vectors destroyed out of line
// (0x41eb80, 0x41f270) and the two object references; the body clears the cells first
struct cCellListBase {
    virtual void Slot0() = 0;
    volatile long  f004;      // 0x004
    int            f008, f00c, f010, f014;
    ~cCellListBase() {}
};
struct cCellListByteVec {
    unsigned char* begin;
    unsigned char* end;
    unsigned char* cap;
    int            f0c, f10, f14;
    unsigned char  buf[16];
    ~cCellListByteVec() { FreeVecBuf(begin); }
};
struct cCellListPtrVec {
    void* begin; void* end; void* cap; int pad[2];
    ~cCellListPtrVec() { FreeVecBuf(begin); }
};
struct cCellListRecVecA { void* begin; void* end; void* cap; int pad[2]; ~cCellListRecVecA(); };   // 0x41eb80
struct cCellListRecVecB { void* begin; void* end; void* cap; int pad[2]; ~cCellListRecVecB(); };   // 0x41f270
struct cCellListRef {
    IObject* mp;
    ~cCellListRef() { if (mp != 0) mp->Release(); }
};
struct cCellListObj : cCellListBase {
    cCellListByteVec v018, v040, v068, v090, v0b8;   // 0x018
    cCellListPtrVec  v0e0;                          // 0x0e0
    cCellListRecVecA v0f4;                          // 0x0f4
    cCellListRecVecB v108;                          // 0x108
    Vector3            mMin;                          // 0x11c
    Vector3            mMax;                          // 0x128
    float            f134;
    cCellListRef     f138;
    cCellListRef     f13c;
    ~cCellListObj();
};

// @ 0x00700a30
cCellListObj::~cCellListObj()
{
    ((cCellList*)this)->Clear();
}

// @ 0x007043b0
struct PropStub { int r0, r4, r8, rC, r10; void Get(int* a, int* b, int* c); };
void __thiscall PropStub::Get(int* a, int* b, int* c)
{
    *a = r4;
    *b = r8;
    *c = r10;
}

// @ 0x007043d0
extern "C" char g_vtblA[], g_vtblB[], vtbl_cEditorResource[];
void __fastcall PropDtor(void* self)
{
    *(void**)self = g_vtblA;
    *(void**)((char*)self + 0x18) = g_vtblB;
    operator delete(*(void**)((char*)self + 0x28));
    *(void**)self = vtbl_cEditorResource;
}

// @ 0x00704400
struct ImageData {
    char pad0[0x1c];
    int   mWidth;    // +0x1c
    int   mHeight;   // +0x20
    int   mFlags;    // +0x24
    void* mData;     // +0x28
    int   mPitch;    // +0x2c
};
struct Stream { void* mVtbl; };
typedef char (__thiscall *StreamWriteFn)(void* self, void* data, unsigned count);
namespace EA { namespace IO { bool ReadInt32(IStream*, int*, unsigned int, int); } }
char __cdecl ReadBlocks(void* stream, int n, int flag);                   // 0x0093a890
char __cdecl ReadInto(void* stream, void* dst, int n);                    // 0x0093a6c0
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
bool __cdecl Image_Read(void* stream, ImageData* d)
{
    unsigned v;
    if (!((char (__cdecl *)(void* stream, void* dst, int count, int flag))&EA::IO::ReadInt32)(stream, &v, 1, 0) || v > 0)
        return false;
    if (!((char (__cdecl *)(void* stream, void* dst, int count, int flag))&EA::IO::ReadInt32)(stream, &d->mWidth, 1, 0)) return false;
    if (!((char (__cdecl *)(void* stream, void* dst, int count, int flag))&EA::IO::ReadInt32)(stream, &d->mHeight, 1, 0)) return false;
    int flags;
    if (!((char (__cdecl *)(void* stream, void* dst, int count, int flag))&EA::IO::ReadInt32)(stream, &flags, 1, 0)) return false;
    d->mFlags = flags;
    int n;
    if (!((char (__cdecl *)(void* stream, void* dst, int count, int flag))&EA::IO::ReadInt32)(stream, &n, 1, 0)) return false;
    if (!ReadBlocks(stream, n, 1)) return false;
    if (d->mData)
        operator delete(d->mData);
    d->mData = operator new(n, "Graphics/cImageData", 0, 0, 0, 0);
    return ReadInto(stream, d->mData, n) != 0;
}

// @ 0x00704500
bool __cdecl Image_Write(void* stream, ImageData* d, unsigned count)
{
    unsigned v = 0;
    if (!((char (__cdecl *)(void* stream, void* src, int count, int flag))&EA::IO::WriteUint32)(stream, &v, 1, 0)) return false;
    v = (unsigned)d->mWidth;
    if (!((char (__cdecl *)(void* stream, void* src, int count, int flag))&EA::IO::WriteUint32)(stream, &v, 1, 0)) return false;
    v = (unsigned)d->mHeight;
    if (!((char (__cdecl *)(void* stream, void* src, int count, int flag))&EA::IO::WriteUint32)(stream, &v, 1, 0)) return false;
    v = (unsigned)d->mFlags;
    if (!((char (__cdecl *)(void* stream, void* src, int count, int flag))&EA::IO::WriteUint32)(stream, &v, 1, 0)) return false;
    v = count;
    if (!((char (__cdecl *)(void* stream, void* src, int count, int flag))&EA::IO::WriteUint32)(stream, &v, 1, 0)) return false;
    return ((StreamWriteFn)(*(void**)((char*)((Stream*)stream)->mVtbl + 0x38)))(stream, d->mData, count);
}

// @ 0x007045d0
bool __cdecl Image_ReadV2(void* stream, ImageData* d)
{
    if (!Image_Read(stream, d))
        return false;
    return ((char (__cdecl *)(void* stream, void* dst, int count, int flag))&EA::IO::ReadInt32)(stream, &d->mPitch, 1, 0);
}

// @ 0x00704620
bool __cdecl Image_WriteV1(void* stream, ImageData* d)
{
    unsigned n = (unsigned)(d->mHeight * d->mPitch);
    if (!Image_Write(stream, d, n))
        return false;
    unsigned pitch = (unsigned)d->mPitch;
    return ((char (__cdecl *)(void* stream, void* src, int count, int flag))&EA::IO::WriteUint32)(stream, &pitch, 1, 0);
}

// @ 0x00704670
bool __cdecl Image_WriteV2(void* stream, ImageData* d)
{
    unsigned n = (unsigned)(d->mHeight * d->mPitch) * 6;
    if (!Image_Write(stream, d, n))
        return false;
    unsigned pitch = (unsigned)d->mPitch;
    return ((char (__cdecl *)(void* stream, void* src, int count, int flag))&EA::IO::WriteUint32)(stream, &pitch, 1, 0);
}

// @ 0x007046c0
bool __cdecl Image_WriteV0(void* stream, ImageData* d)
{
    return Image_Write(stream, d, (unsigned)(d->mHeight * d->mWidth));
}

// @ 0x007046e0
void sub_704500(void*, void*, int);   // 0x00704500 (Image_Write)
void FUN_007046e0(void* a, void* b)
{
    sub_704500(a, b, *(int*)((char*)b + 0x20) * *(int*)((char*)b + 0x1c) * 4);
}

// @ 0x00704700
void FUN_00704700(void* a, void* b)
{
    sub_704500(a, b, *(int*)((char*)b + 0x20) * *(int*)((char*)b + 0x1c) * 6);
}

// @ 0x00704730
struct RecordKey { int mInstance, mType, mGroup; };
bool ConvertTypeE9(void* source, int* out);   // 0x007045d0 (ICF)
bool ConvertTypeEA(void* source, int* out);   // 0x007045d0 (ICF)
bool ConvertTypeEB(void* source, int* out);   // 0x00704610 (ICF)
bool ConvertTypeEC(void* source, int* out);   // 0x00704610 (ICF)
bool ConvertTypeED(void* source, int* out);   // 0x00704610 (ICF)
bool ConvertTypeEF(void* source, int* out);   // 0x00704610 (ICF)
struct RecordKeyValue : RecordKey { RecordKeyValue(int instance, int type, int group) { mInstance = instance; mType = type; mGroup = group; } };
struct IVt {
    virtual void* v0();
    virtual void* v1();
    virtual void* v2();
    virtual void* v3();
    virtual void* v4();     // +0x10
    virtual void* v5();     // +0x14
    virtual void* v6();     // +0x18
    virtual int   v7(void*, void*, void*, void*); // +0x24
};
bool __stdcall FUN_00704730(IVt* obj, int* out, int a3, int a4)
{
    const RecordKey key = *(const RecordKey*)obj->v4();
    *(RecordKey*)(out + 2) = RecordKeyValue(key.mInstance, a4, key.mGroup);
    void* b = obj->v6();
    switch (((const RecordKey*)obj->v4())->mType) {
    case 0x03e421e9: return ConvertTypeE9(b, out);
    case 0x03e421ea: return ConvertTypeEA(b, out);
    case 0x03e421ec: return ConvertTypeEC(b, out);
    case 0x03e421eb: return ConvertTypeEB(b, out);
    case 0x03e421ed: return ConvertTypeED(b, out);
    case 0x03e421ef: return ConvertTypeEF(b, out);
    }
    return false;
}

// @ 0x00704830
extern int g_types[6];   // 0x0140c5f4
int __stdcall FUN_00704830(int* out, unsigned n)
{
    if (out != 0) {
        if (n >= 6) {
            out[0] = g_types[0];
            out[1] = g_types[1];
            out[2] = g_types[2];
            out[3] = g_types[3];
            out[4] = g_types[4];
            out[5] = g_types[5];
            return 6;
        }
        return 0;
    }
    return 6;
}

// @ 0x00704890
bool __stdcall FUN_00704890(int a, int b)
{
    switch (b + 0xfc1bde17) {
    case 0:
        return a == 0x5e90982;
    case 1:
        return a == 0x5e90983;
    case 2:
        return a == 0x5e90985 || a == 0x5e9098a;
    case 3:
        return a == 0x5e90984 || a == 0x5e90989;
    case 4:
        return a == 0x5e90986 || a == 0x5e90987;
    case 6:
        return a == 0x5e90988;
    default:
        return false;
    }
}

// @ 0x00704950
bool  sub_7045d0(void*, void*);
bool  sub_704400(void*, void*);
int   sub_704620(void*, void*);
int   sub_704670(void*, void*);
int   sub_7046c0(void*, void*);
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct Res4950 {
    virtual void r0();
    virtual void r1();   // +0x04  AddRef
    virtual void r2();   // +0x08  Release
};
struct Factory4950 {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void f3(); virtual void f4(); virtual void f5();
    virtual Res4950* Create();   // +0x18
};
struct ResRef4950 {
    Res4950* p;
    ResRef4950(Res4950* r) : p(r) { if (p) p->r1(); }
    ~ResRef4950() { if (p) p->r2(); }
};
bool __stdcall FUN_00704950(int param_1, Factory4950* param_2, int param_3, int param_4)
{
    (void)param_3;
    ResRef4950 ref(param_2->Create());
    if (ref.p == 0)
        return false;
    if (*(int*)(param_1 + 0xc) != param_4)
        return false;
    switch (*(int*)(param_1 + 0xc)) {
    case 0x3e421e9: return sub_704620(ref.p, (void*)param_1) != 0;
    case 0x3e421ea: return sub_704670(ref.p, (void*)param_1) != 0;
    case 0x3e421eb: return ((int(__cdecl*)(void*, void*))&FUN_00704700)(ref.p, (void*)param_1) != 0;
    case 0x3e421ec: return sub_7046c0(ref.p, (void*)param_1) != 0;
    case 0x3e421ed: return ((int(__cdecl*)(void*, void*))&FUN_007046e0)(ref.p, (void*)param_1) != 0;
    case 0x3e421ef: return ((int(__cdecl*)(void*, void*))&FUN_00704700)(ref.p, (void*)param_1) != 0;
    default: return false;
    }
}

struct Base0 {
    virtual void b0() = 0;
    virtual void b1();
    virtual void b2();
    volatile int mRef;              // +0x04
    int f08, f0c, f10, f14;         // +0x08
    Base0();
};
struct Base1 {
    virtual void s0() = 0;
    virtual void s1();
    int f1c, f20, f24, f28;         // +0x1c
    Base1();
};
struct Base1n {                     // secondary base with an empty ctor
    virtual void s0() = 0;
    virtual void s1() = 0;
    int f1c, f20, f24, f28;
    Base1n();
};
struct Base1f {                     // secondary base that pre-initialises all four
    virtual void s0() = 0;
    virtual void s1();
    int f1c, f20, f24, f28;
    Base1f();
};
struct DerA : Base0, Base1n {
    virtual void b0() = 0;
    virtual void s0() = 0;
    DerA();
};
struct DerB : Base0, Base1 {
    virtual void b0();
    virtual void s0();
    int f2c;
    DerB();
};
struct DerC : Base0, Base1 {
    virtual void b0();
    virtual void s0();
    DerC();
};
struct DerD : Base0, Base1 {
    virtual void b0();
    virtual void s0();
    DerD();
};
struct DerE : Base0, Base1 {
    virtual void b0();
    virtual void s0();
    DerE();
};
struct DerF : Base0, Base1f {
    virtual void b0();
    virtual void s0();
    int f2c;
    DerF();
};
struct DerG : Base0, Base1f {
    virtual void b0();
    virtual void s0();
    DerG();
};
struct RBase {
    virtual void r0() = 0;
    virtual void r1() = 0;
    volatile int mRef;              // +0x04
    RBase();
};
struct RDer : RBase {
    virtual void r0() = 0;
    RDer();
};
Base0::Base0() { _InterlockedExchange((volatile long*)&mRef, 0); f08 = 0; f0c = 0; f10 = 0; f14 = 0; }
Base1::Base1() { f1c = 0; f20 = 0; f28 = 0; }
Base1n::Base1n() {}
Base1f::Base1f() { f1c = 0; f20 = 0; f24 = -1; f28 = 0; }
DerA::DerA() { f1c = 0; f20 = 0; f24 = -1; f28 = 0; }   // 0x00704b30
DerB::DerB() { f2c = 0; f24 = 0; }            // 0x00704b80
DerC::DerC() { f24 = 1; }                     // 0x00704bd0
DerD::DerD() { f24 = 2; }                     // 0x00704c20
DerE::DerE() { f24 = 3; }                     // 0x00704c70
DerF::DerF() { f2c = 0; }                     // 0x00704cc0
DerG::DerG() {}                               // 0x00704d30
RBase::RBase() { _InterlockedExchange((volatile long*)&mRef, 0); }
RDer::RDer() {}                               // 0x00704d80
struct IRc {
    virtual void AddRef();
    virtual void Release();
};
struct ARc {
    IRc* mp;
    ARc() : mp(0) {}
    ~ARc() { if (mp) mp->Release(); }
    ARc& Assign(void* p);   // 0x00b5f950
};
struct W4f60 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8();
    virtual bool Register(IVt* obj, IRc* res, int a, int b);   // +0x24
    bool CreateAsset(void** out, int type, int param_3);                    // 0x00704dc0
    bool F(IVt* param_2, void** param_3, int param_4, int param_5);
};

// @ 0x00704dc0
bool W4f60::CreateAsset(void** out, int type, int param_3)
{
    (void)param_3;
    void* p = 0;
    switch (type + 0xfc1bde17) {
    case 0: {
        DerB* q = (DerB*)::operator new[](0x30, "RenderAsset", 0, 0, 0, 0);
        if (q) new (q) DerB();
        p = q;
        break;
    }
    case 1: {
        DerC* q = (DerC*)::operator new[](0x2c, "RenderAsset", 0, 0, 0, 0);
        if (q) new (q) DerC();
        p = q;
        break;
    }
    case 2: {
        DerD* q = (DerD*)::operator new[](0x2c, "RenderAsset", 0, 0, 0, 0);
        if (q) new (q) DerD();
        p = q;
        break;
    }
    case 3: {
        DerE* q = (DerE*)::operator new[](0x2c, "RenderAsset", 0, 0, 0, 0);
        if (q) new (q) DerE();
        p = q;
        break;
    }
    case 4: {
        DerF* q = (DerF*)::operator new[](0x30, "RenderAsset", 0, 0, 0, 0);
        if (q) new (q) DerF();
        p = q;
        break;
    }
    case 6: {
        DerG* q = (DerG*)::operator new[](0x2c, "RenderAsset", 0, 0, 0, 0);
        if (q) new (q) DerG();
        p = q;
        break;
    }
    default:
        return false;
    }
    ARc local;
    local.Assign(p);
    if (local.mp != 0) {
        *out = local.mp;
        local.mp->AddRef();
        return true;
    }
    return false;
}

// @ 0x00704f60
bool W4f60::F(IVt* param_2, void** param_3, int param_4, int param_5)
{
    ARc local;
    int* q = (int*)param_2->v4();
    CreateAsset((void**)&local.mp, param_5, q[1]);
    if (local.mp != 0) {
        if (Register(param_2, local.mp, param_4, param_5)) {
            *param_3 = local.mp;
            local.mp->AddRef();
            return true;
        }
    }
    return false;
}

// @ 0x00705030
struct Ctx30 {
    __m128 v;
    Ctx30& operator=(const Ctx30& s);
};
Ctx30& Ctx30::operator=(const Ctx30& s) { v = s.v; return *this; }
