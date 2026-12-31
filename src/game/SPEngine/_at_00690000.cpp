// src/game/SPEngine/_at_00690000.cpp
// Object file: SPEngine/_at_00690000.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "SP/cLocalInputState.h"
#include <string.h>
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
struct Quad16;

// Retail callees with no canonical header yet (addresses in the comments).
extern "C" __declspec(dllimport) double __cdecl strtod(const char*, char**);
extern "C" void* memcpy(void*, const void*, unsigned int);
void FUN_0067e070(unsigned int x);                              // 0x0067e070
char EA_Locale_InstallFallback_s00883780();                     // 0x00883780
__declspec(noinline) void* FUN_00920090();
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
void RW_0x695dc0();                                // 0x00695dc0
extern const unsigned int g_mutexInfiniteWait;     // 0x01408228 (holds 0xffffffff)

// Vtable slot lookup: VFN(obj, byteOffset) yields the function pointer at that slot.
#define VFN(o, off) (*(void***)(o))[(off) / 4]

// Local stand-ins for classes whose canonical headers do not exist yet (TODO: replace with the real classes).
struct cSerializerStatus {
    char mPad00[0x24];
    int mCount;             // +0x24
    int mReady;             // +0x28
    bool IsReady() const;
};

struct cSerializerDispatcher {
    typedef void* (*GetContextFn)(void* self);
    typedef unsigned int (*CallbackFn)(void* a, void* b, void* ctx);

    char mPad00[0x20];
    GetContextFn mpGetContext;  // +0x20
    char mPad24[0x14];
    CallbackFn mpCallback;      // +0x38
    unsigned char Dispatch(void* a, void* b);
};

struct cSerializerLazy {
    char mPad00[8];
    void* mpContext;        // +0x08
    bool mbDone;            // +0x0c
    bool Resolve();
};

// The generated header gives SP::cLocalInputState its data members but not this method,
// so the scroll-delta update lives on a stand-in that embeds the real class.
namespace SP {
struct cLocalInputState_s00697b40 {
    cLocalInputState mState;   // mMouseWheelDelta is at +0x44
    void AddScrollDelta(int delta, int b, int c, int d);
};
}  // namespace SP

// SP::MutexLock has no generated header; declare it here next to its two out-of-line methods.
namespace SP {
class MutexLock {
 public:
    EA::Thread::Mutex* mMutex;  // +0
    MutexLock(EA::Thread::Mutex* m);
    ~MutexLock();
};
}  // namespace SP

// Stand-in for the 2D vector used by SegmentClosestPoint2D (nonmatching; see nonmatching.txt).
struct Vec2f_s0069b650 {
    float x, y;
    Vec2f_s0069b650() {}
    Vec2f_s0069b650(float ax, float ay) : x(ax), y(ay) {}
    float Length() const { return (float)sqrt(x * x + y * y); }
};

static __forceinline Vec2f_s0069b650 operator-(const Vec2f_s0069b650& a, const Vec2f_s0069b650& b) { return Vec2f_s0069b650(a.x - b.x, a.y - b.y); }
static __forceinline Vec2f_s0069b650 operator*(const Vec2f_s0069b650& a, float k) { return Vec2f_s0069b650(a.x * k, a.y * k); }
static __forceinline float Dot(const Vec2f_s0069b650& a, const Vec2f_s0069b650& b) { return a.y * b.y + a.x * b.x; }

// Vector of 16-byte records; the erase helpers shift the tail down over a removed range.
struct Quad16 { char b[16]; };

struct VecF {
    void* mBegin;   // +0x00
    void* mEnd;     // +0x04
    void* mCap;     // +0x08
    void* pad0;     // +0x0c
    void* pad1;     // +0x10

    void erase() {
        void* first = mBegin;
        void* last  = mEnd;
        memcpy(first, last, (unsigned)((char*)mEnd - (char*)last));
        mEnd = (void*)((int*)mEnd - ((int*)last - (int*)first));
    }

    void eraseQ() {
        Quad16* first = (Quad16*)mBegin;
        Quad16* last  = (Quad16*)mEnd;
        copy_705250(last, last, first);
        mEnd = (void*)((Quad16*)mEnd - (last - first));
    }
};

struct SpVector {
    void* mBegin; void* mEnd; void* mCap; void* pad0; void* pad1;
    void eraseAll() { ((Vec12*)this)->erase((T12*)mBegin, (T12*)mEnd); }
};

struct ClrTriple {
    VecF v[3];      // +0x00, +0x14, +0x28
    void clr090();
    void clr100();
    void clr150();
};

// @ 0x00692700
double ReadDouble(const char* s)
{
    char* end;
    return strtod(s, &end);
}

// @ 0x00695c30
extern "C" bool __fastcall FUN_00695c30(void* self)
{
    enum { kActiveFlagOffset = 8, kOwnedObjectOffset = 0x4c };

    if (*(char*)((char*)self + kActiveFlagOffset) != 0)
    {
        void* p = *(void**)((char*)self + kOwnedObjectOffset);
        if (p != 0)
            ((void(__thiscall*)(void*, int))VFN(p, 0))(p, 1);
        *(void**)((char*)self + kOwnedObjectOffset) = 0;
        FUN_0067e070(0);
        EA_Locale_InstallFallback_s00883780();
    }
    *(char*)((char*)self + kActiveFlagOffset) = 0;
    return true;
}

// @ 0x00697960
extern "C" void* __fastcall ZeroLocalInputState(void* p) throw(...)
{
    enum { kLocalInputStateSize = 0x48 };
    memset(p, 0, kLocalInputStateSize);
    return p;
}

// @ 0x00697b40
void SP::cLocalInputState_s00697b40::AddScrollDelta(int delta, int b, int c, int d)
{
    (void)b;
    (void)c;
    (void)d;
    mState.mMouseWheelDelta += (unsigned int)delta;
}

// @ 0x00697b70
SP::MutexLock::~MutexLock()
{
    mMutex->Unlock();
}

// Helpers of the oriented box overlap test at 0x0069b910. Their shapes are the ones that bring the code closest to
// retail; the point is transformed in place and the axes are written component by component.
static __forceinline cSPVector3 operator*(const cSPVector3& v, float s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline void SetPoint(cSPVector3& d, float x, float y, float z)
{
    d.x = x;
    d.y = y;
    d.z = z;
}
// Float by float: retail moves these through xmm registers, not as three integers.
static __forceinline void CopyPoint(cSPVector3& d, const cSPVector3& s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
}
static __forceinline cSPVector3 RotatePoint(const cSPVector3& v, const cSPMatrix3& m)
{
    float x = v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x;
    float y = v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y;
    float z = v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z;
    return cSPVector3(x, y, z);
}
static __forceinline void TransformCorner(const cSPTransform& transform, cSPVector3& p)
{
    if (transform.mFlags & cSPTransform::kHasRotation) {
        cSPVector3 rotated = RotatePoint(p, transform.mRotation);
        CopyPoint(p, rotated);
    }
    CopyPoint(p, p * transform.mScale);
    p.x = transform.mTranslation.x + p.x;
    p.y = transform.mTranslation.y + p.y;
    p.z = transform.mTranslation.z + p.z;
}
static __forceinline void GetBoxCorners(const cSPBoundingBox& box, cSPVector3* corners)
{
    SetPoint(corners[0], box.mMin.x, box.mMin.y, box.mMin.z);
    SetPoint(corners[1], box.mMax.x, box.mMin.y, box.mMin.z);
    SetPoint(corners[2], box.mMin.x, box.mMax.y, box.mMin.z);
    SetPoint(corners[3], box.mMax.x, box.mMax.y, box.mMin.z);
    SetPoint(corners[4], box.mMin.x, box.mMin.y, box.mMax.z);
    SetPoint(corners[5], box.mMax.x, box.mMin.y, box.mMax.z);
    SetPoint(corners[6], box.mMin.x, box.mMax.y, box.mMax.z);
    SetPoint(corners[7], box.mMax.x, box.mMax.y, box.mMax.z);
}
// Extent of the eight corners, projected onto an axis.
static __forceinline void GetInterval(const cSPVector3* corners, const cSPVector3& axis, float& min, float& max)
{
    cSPVector3 n(axis.x, axis.y, axis.z);
    // Unused, but retail's code follows from it (without it 150 fewer instructions are in place).
    float lengthSquared = Dot(axis, axis);
    for (int i = 0; i < 8; ++i) {
        float t = Dot(corners[i], axis) / Dot(n, n);
        cSPVector3 proj;
        proj.x = n.x * t; proj.y = n.y * t; proj.z = n.z * t;
        float r = Dot(proj, n);
        if (r > max) max = r;
        if (min > r) min = r;
    }
}

// @ 0x0069b910
extern "C" bool FUN_0069b910(const cSPBoundingBox* boxA, const cSPTransform* transformA,
                             const cSPBoundingBox* boxB, const cSPTransform* transformB)
{
    cSPVector3 a[8];
    cSPVector3 b[8];
    GetBoxCorners(*boxA, a);
    TransformCorner(*transformA, a[0]);
    TransformCorner(*transformA, a[1]);
    TransformCorner(*transformA, a[2]);
    TransformCorner(*transformA, a[3]);
    TransformCorner(*transformA, a[4]);
    TransformCorner(*transformA, a[5]);
    TransformCorner(*transformA, a[6]);
    TransformCorner(*transformA, a[7]);
    GetBoxCorners(*boxB, b);
    TransformCorner(*transformB, b[0]);
    TransformCorner(*transformB, b[1]);
    TransformCorner(*transformB, b[2]);
    TransformCorner(*transformB, b[3]);
    TransformCorner(*transformB, b[4]);
    TransformCorner(*transformB, b[5]);
    TransformCorner(*transformB, b[6]);
    TransformCorner(*transformB, b[7]);

    // Three edges of each box.
    cSPVector3 axes[6];
    axes[0].x = a[0].x - a[1].x;
    axes[0].y = a[0].y - a[1].y;
    axes[0].z = a[0].z - a[1].z;
    axes[1].x = a[1].x - a[3].x;
    axes[1].y = a[1].y - a[3].y;
    axes[1].z = a[1].z - a[3].z;
    axes[2].x = a[0].x - a[4].x;
    axes[2].y = a[0].y - a[4].y;
    axes[2].z = a[0].z - a[4].z;
    axes[3].x = b[0].x - b[1].x;
    axes[3].y = b[0].y - b[1].y;
    axes[3].z = b[0].z - b[1].z;
    axes[4].x = b[1].x - b[3].x;
    axes[4].y = b[1].y - b[3].y;
    axes[4].z = b[1].z - b[3].z;
    axes[5].x = b[0].x - b[4].x;
    axes[5].y = b[0].y - b[4].y;
    axes[5].z = b[0].z - b[4].z;

    for (int k = 0; k < 6; ++k) {
        const cSPVector3& axis = axes[k];
        float minA = 100000.0f, maxA = -100000.0f;
        GetInterval(a, axis, minA, maxA);
        float minB = 100000.0f, maxB = -100000.0f;
        GetInterval(b, axis, minB, maxB);
        if (minB > maxA || minA > maxB)
            return false;
    }
    return true;
}

// @ 0x0069d090
void ClrTriple::clr090()
{
    v[0].erase();
    v[1].erase();
    v[2].erase();
}

// @ 0x0069d100
void ClrTriple::clr100()
{
    v[0].erase();
    ((SpVector&)v[1]).eraseAll();
    ((SpVector&)v[2]).eraseAll();
}

// @ 0x0069d150
void ClrTriple::clr150()
{
    v[0].erase();
    v[1].eraseQ();
    v[2].eraseQ();
}

extern "C" char g_13eb938[];
extern "C" char g_13effb8[];
struct VtablePair_s0069d1c0 {
    void* mpVtable0;   // +0x00
    void* mpVtable1;   // +0x04
    void init();
};

// @ 0x0069d1c0
void VtablePair_s0069d1c0::init()
{
    mpVtable1 = g_13eb938;
    mpVtable0 = g_13effb8;
}
