// src/game/SPEngine/_at_00690000.cpp
// Object file: SPEngine/_at_00690000.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "SP/cLocalInputState.h"
#include <string.h>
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
extern "C" void FUN_00883780();                                 // 0x00883780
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

// OBB helpers for FUN_0069b910 (nonmatching; see nonmatching.txt).
struct Shape {
    unsigned short flags;   // +0  bit1 => apply orientation
    unsigned short pad;     // +2
    float base[3];          // +4
    float scale;            // +16
    float m[9];             // +20 orientation, rows m[0..2], m[3..5], m[6..8]
};

static inline void XForm(const Shape* s, float x, float y, float z, float* o)
{
    float tx = x;
    float ty = y;
    float tz = z;
    if (s->flags & 2) {
        tx = (s->m[3] * y + s->m[6] * z) + s->m[0] * x;
        ty = (s->m[1] * x + s->m[4] * y) + s->m[7] * z;
        tz = (s->m[2] * x + s->m[5] * y) + s->m[8] * z;
    }
    o[0] = s->base[0] + s->scale * tx;
    o[1] = s->base[1] + ty * s->scale;
    o[2] = s->base[2] + tz * s->scale;
}

static inline void Proj4A(const float* p, float v0, float v1, float v2, float len2,
                          float& mn, float& mx)
{
    for (int q = 0; q < 4; ++q, p += 3) {
        float r = ((p[0] * v0 + p[2] * v2) + v1 * p[1]) / len2;
        r = ((r * v0) * v0 + (r * v2) * v2) + (r * v1) * v1;
        if (mx < r) mx = r;
        if (r < mn) mn = r;
    }
}

static inline void Proj4B(const float* p, float v0, float v1, float v2, float len2,
                          float& mn, float& mx)
{
    for (int q = 0; q < 4; ++q, p += 3) {
        float r = ((p[0] * v0 + p[2] * v2) + p[1] * v1) / len2;
        r = ((r * v2) * v2 + (r * v1) * v1) + (r * v0) * v0;
        if (mx < r) mx = r;
        if (r < mn) mn = r;
    }
}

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

// @ 0x00692800
bool cSerializerStatus::IsReady() const
{ return mCount != 0 && mReady != 0; }

// @ 0x00692820
unsigned char cSerializerDispatcher::Dispatch(void* a, void* b)
{
    if (mpCallback != 0 && mpGetContext != 0) {
        void* ctx = mpGetContext(this);
        return (unsigned char)mpCallback(a, b, ctx);
    }
    return 0;
}

// @ 0x00692850
bool cSerializerLazy::Resolve()
{
    if (!mbDone) {
        void* p = (void*)FUN_00920090();
        if (p) {
            void* q = (void*)FUN_00920090();
            bool r = ((bool(__thiscall*)(void*, cSerializerLazy*, void*))VFN(q, 4))(q, this, mpContext);
            mbDone = r;
        }
    }
    return mbDone;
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
        FUN_00883780();
    }
    *(char*)((char*)self + kActiveFlagOffset) = 0;
    return true;
}

// @ 0x00695e70
void FUN_00695e70()
{
    RW_0x695dc0();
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

// @ 0x00697b50
SP::MutexLock::MutexLock(EA::Thread::Mutex* m)
{
    mMutex = m;
    m->Lock(g_mutexInfiniteWait);
}

// @ 0x00697b70
SP::MutexLock::~MutexLock()
{
    mMutex->Unlock();
}

// @ 0x0069b650
void SegmentClosestPoint2D(Vec2f_s0069b650* out, const Vec2f_s0069b650* p, const Vec2f_s0069b650* a, const Vec2f_s0069b650* b)
{
    Vec2f_s0069b650 d = *b - *a;
    float len = d.Length();
    Vec2f_s0069b650 r = *a;
    if (len > 1e-6f) {
        Vec2f_s0069b650 n = d * (1.0f / len);
        float proj = Dot(*p - *a, n);
        if (0.0f <= proj) {
            if (len < proj) {
                *out = *b;
                return;
            }
            r = Vec2f_s0069b650(a->x + n.x * proj, a->y + n.y * proj);
        }
    }
    *out = r;
}

// @ 0x0069b910
extern "C" bool FUN_0069b910(const float* boxA, const Shape* shA, const float* boxB, const Shape* shB)
{
    float A[24];
    float B[24];
    XForm(shA, boxA[0], boxA[1], boxA[2], A + 0);
    XForm(shA, boxA[3], boxA[1], boxA[2], A + 3);
    XForm(shA, boxA[0], boxA[4], boxA[2], A + 6);
    XForm(shA, boxA[3], boxA[4], boxA[2], A + 9);
    XForm(shA, boxA[0], boxA[1], boxA[5], A + 12);
    XForm(shA, boxA[3], boxA[1], boxA[5], A + 15);
    XForm(shA, boxA[0], boxA[4], boxA[5], A + 18);
    XForm(shA, boxA[3], boxA[4], boxA[5], A + 21);
    XForm(shB, boxB[0], boxB[1], boxB[2], B + 0);
    XForm(shB, boxB[3], boxB[1], boxB[2], B + 3);
    XForm(shB, boxB[0], boxB[4], boxB[2], B + 6);
    XForm(shB, boxB[3], boxB[4], boxB[2], B + 9);
    XForm(shB, boxB[0], boxB[1], boxB[5], B + 12);
    XForm(shB, boxB[3], boxB[1], boxB[5], B + 15);
    XForm(shB, boxB[0], boxB[4], boxB[5], B + 18);
    XForm(shB, boxB[3], boxB[4], boxB[5], B + 21);

    float ax[18];
    for (int j = 0; j < 3; ++j) {
        ax[0 + j] = A[0 + j] - A[3 + j];
        ax[3 + j] = A[3 + j] - A[9 + j];
        ax[6 + j] = A[0 + j] - A[12 + j];
        ax[9 + j] = B[0 + j] - B[3 + j];
        ax[12 + j] = B[3 + j] - B[9 + j];
        ax[15 + j] = B[0 + j] - B[12 + j];
    }

    for (int k = 0; k < 6; ++k) {
        float v0 = ax[k * 3 + 0];
        float v1 = ax[k * 3 + 1];
        float v2 = ax[k * 3 + 2];
        float len2 = v0 * v0 + v1 * v1 + v2 * v2;
        float minA = 100000.0f, maxA = -100000.0f;
        float minB = 100000.0f, maxB = -100000.0f;
        Proj4A(A + 0, v0, v1, v2, len2, minA, maxA);
        Proj4A(A + 12, v0, v1, v2, len2, minA, maxA);
        Proj4B(B + 0, v0, v1, v2, len2, minB, maxB);
        Proj4B(B + 12, v0, v1, v2, len2, minB, maxB);
        if (maxA < minB || maxB < minA)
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
