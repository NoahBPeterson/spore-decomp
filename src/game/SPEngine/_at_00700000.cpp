// src/game/SPEngine/_at_00700000.cpp
// Object file: SPEngine/_at_00700000.obj.  The cell-record vector (SpCellRecord /
// CellArray) and cCellList, the spatial cell list that owns five byte vectors, three
// pointer vectors and a 0x7c-byte record vector.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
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
void* __cdecl FUN_011e073e(void* p, int value, unsigned size);     // 0x011e073e (memset)
void  __cdecl DestroyVertexBufferEntry(void* p);                   // 0x00762a00
extern "C" void  __cdecl DestroyIndexBufferEntry(int a) throw(...);                                 // 0x00762a30
void  __cdecl FUN_00761130(int a);                                 // 0x00761130
void* __cdecl operator_new(unsigned size, int align, int flags, const char* name,
                           int a, int b, int c, int d);           // 0x00f473d0
extern "C" void  __stdcall ReleaseAutoRefRange(void* a, void* b) throw(...);                    // 0x0059c410 ReleaseAutoRefRange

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
class RefObj {
public:
    virtual void OnZero(int n);   // vtable + 0x00
    volatile int mCount;          // +0x04
};
class AutoRef {
public:
    RefObj* mp;
    AutoRef() {}
    AutoRef(RefObj* p) : mp(p) {}
    ~AutoRef() {
        if (mp != 0) {
            int n = mp->mCount - 1;
            mp->mCount = n;
            if (n == 0) {
                mp->mCount = 1;
                mp->OnZero(1);
            }
        }
    }
};
struct CellRec7c {
    unsigned char m00[0x74];  // +0x00
    IObject*      mpObj;      // +0x74
    RefObj*       mpRef;      // +0x78
    void Assign(const CellRec7c& o);
};
struct Elem8 { int a, b; };
static void ErasePtrRange(BoolVec& v) {
    int* first = (int*)v.begin;
    int* last = (int*)v.end;
    memcpy(first, last, (char*)v.end - (char*)last);
    v.end = (unsigned char*)((int*)v.end - (last - first));
}
static void Erase8Range(Vec3p& v) {
    Elem8* first = (Elem8*)v.begin;
    Elem8* last = (Elem8*)v.end;
    Elem8* dst = first;
    Elem8* src = last;
    Elem8* stop = (Elem8*)v.end;
    while (src != stop) {
        *dst = *src;
        ++src;
        ++dst;
    }
    v.end = (char*)((Elem8*)v.end - (last - (Elem8*)v.begin));
}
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
    FUN_011e073e(data, 0, n * 0xa0);
    for (int i = 0; i < (int)n; i++)
        data[i].SpCellRecord::SpCellRecord(src[i]);
}

// @ 0x00700450
// Releases the element storage, then the object itself when asked, and returns this.
void* CellArray::Destroy(unsigned flags)
{
    vt = (void*)g_140c460;      // CellArray vtable
    operator delete[](data);
    vt = (void*)g_13ef094;      // base vtable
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

// @ 0x007006d0
void cCellList::Clear()
{
    int n = (int)((char*)v018.end - (char*)v018.begin) >> 2;
    for (int i = 0; i < n; i++)
        f_47410((void*)*(int*)(v018.begin + i * 4), 0);
    ErasePtrRange(v018);

    n = (int)((char*)v068.end - (char*)v068.begin) >> 2;
    for (int i = 0; i < n; i++)
        DestroyVertexBufferEntry((void*)*(int*)(v068.begin + i * 4));
    ErasePtrRange(v068);

    n = (int)((char*)v040.end - (char*)v040.begin) >> 2;
    for (int i = 0; i < n; i++)
        DestroyIndexBufferEntry(*(int*)(v040.begin + i * 4));
    ErasePtrRange(v040);

    n = (int)((char*)v090.end - (char*)v090.begin) >> 2;
    for (int i = 0; i < n; i++)
        FUN_00761130(*(int*)(v090.begin + i * 4));
    ErasePtrRange(v090);

    ErasePtrRange(v0b8);
    Erase8Range(v0e0);

    {
        int* first = (int*)v0f4.begin;
        int* last  = (int*)v0f4.end;
        void* range = CopyRefPtr((RefPtr*)last, (RefPtr*)last, (RefPtr*)first);
        ReleaseAutoRefRange(range, v0f4.end);
        v0f4.end = (char*)((int*)v0f4.end - (last - first));
    }

    {
        CellRec7c* first = (CellRec7c*)v108.begin;
        CellRec7c* last  = (CellRec7c*)v108.end;
        CellRec7c* stop  = last;
        CellRec7c* src   = last;
        while (src != stop) {
            first->Assign(*src);
            ++src;
            ++first;
        }
        for (CellRec7c* p = (CellRec7c*)v108.begin; p < stop; ++p) {
            {
                AutoRef tmp(p->mpRef);
                (void)tmp;
            }
            if (p->mpObj != 0)
                p->mpObj->Release();
        }
        v108.end = (char*)(stop - (last - (CellRec7c*)v108.begin));
    }

    Vector3 mn;
    mn.x = FLT_MAX;
    mn.y = FLT_MAX;
    mn.z = FLT_MAX;
    Vector3 mx;
    mx.x = -FLT_MAX;
    mx.y = -FLT_MAX;
    mx.z = -FLT_MAX;
    mMax = mx;
    mMin = mn;
    f134 = 1.0f;

    if (f138 != 0) {
        IObject* q = f138;
        f138 = 0;
        q->Release();
    }
    if (f13c != 0) {
        IObject* q = f13c;
        f13c = 0;
        q->Release();
    }
    _ReadWriteBarrier();
}

// the destructor's view of cCellList: a base with the reference count (vtable 0x13eb938 restored on exit), five
// fixed byte vectors and a pointer vector whose heap blocks are freed, two record vectors destroyed out of line
// (0x41eb80, 0x41f270) and the two object references; the body clears the cells first
struct cCellListBase {
    virtual void Slot0();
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
