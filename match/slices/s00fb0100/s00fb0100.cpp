// Slice s00fb0100 -- SP::cTerrainSphereQuad ribbon-geometry builder, its bounds
// expander, the two quadtree traversal helpers, and the eastl element-copy
// routines for the 0x28-byte vertex record.
//
// Compiled /O2 /arch:SSE.  The element copies are lowered by MSVC to x87
// fld/fstp even under /arch:SSE (a struct copy of float fields), so they are
// written member-wise here to keep that shape.

#include <math.h>
#include <string.h>

typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;

// ------------------------------------------------------------------ math types
struct Vector3 { float x, y, z; };
struct Vector2 { float x, y; };

// ------------------------------------------------- vertex record (0x28 bytes)
struct Vertex28;
struct Vertex28Head {
    float f0, f1, f2;
    __forceinline Vertex28Head& operator=(const Vertex28Head& o) {
        f0 = o.f0; f1 = o.f1; f2 = o.f2;
        return *this;
    }
};
struct Vertex28Body {
    float f3, f4, f5, f6, f7, f8;
    uint8 mFlag;
    __forceinline void copyFrom(const Vertex28* o);
};
struct Vertex28 {
    Vertex28Head head;       // +0x00
    Vertex28Body body;       // +0x0c
    __forceinline Vertex28& operator=(const Vertex28& o) {
        head = o.head;
        body.copyFrom(&o);
        return *this;
    }
};
__forceinline void Vertex28Body::copyFrom(const Vertex28* o) {
    f3 = o->body.f3; f4 = o->body.f4; f5 = o->body.f5;
    f6 = o->body.f6; f7 = o->body.f7; f8 = o->body.f8;
    mFlag = o->body.mFlag;
}

// --------------------------------------------------------- forward interfaces
// The scene object owned by *[this+0], and the two objects the scene hands back
// through its vtable slots 3 and 4.
struct QuadRange;            // result of vtable slot 3
struct QuadDrawState;        // result of vtable slot 4
struct QuadScene {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual QuadRange*     GetRange();
    virtual QuadDrawState* GetDrawState();
};

// Range/state objects only reached through their known members/methods.
struct QuadRange {
    char  pad00[0x34];
    float mBase0;            // +0x34
    float mBase1;            // +0x38
    float mMinSpan;          // +0x3c
    void ComputeSpan(int level, int id, int x0, int y0, float* outA, float* outB);
};
struct QuadDrawState {
    float ComputeBias();
};

// Ribbon source/vertex records: 0x30-byte source (three edge/tangent vectors and
// a second position) and 0x24-byte destination (interpolated position + frame).
struct RibbonSrc { Vector3 posA, posB, normal, tangent; };
struct RibbonDst { Vector3 pos, normal, tangent; };

// Buffer helpers the original calls out to (batch lock/flush).
extern "C" int  FUN_006dde90(int count, void** outBuffer, int* outOffset, int param);
extern "C" void FUN_006ddee0();

// --------------------------------------------------------------- quad object
struct cTerrainSphereQuad {
    QuadScene*           mScene;       // +0x00
    uint32               mUnk04;       // +0x04
    cTerrainSphereQuad*  mChild0;      // +0x08
    cTerrainSphereQuad*  mChild1;      // +0x0c
    cTerrainSphereQuad*  mChild2;      // +0x10
    cTerrainSphereQuad*  mNext;        // +0x14
    uint32               mUnk18;       // +0x18
    int                  mId;          // +0x1c
    float                mMinX;        // +0x20
    float                mMinY;        // +0x24
    float                mMaxX;        // +0x28
    float                mMaxY;        // +0x2c
    uint8                mUnk30[0x64 - 0x30];
    float                mRibbonT;     // +0x64  edge interpolation factor
    uint8                mUnk68[0x6c - 0x68];
    bool                 mSubdivided;  // +0x6c
    uint8                mUnk6d[0x70 - 0x6d];
    float                mBoundMinX;   // +0x70
    float                mBoundMinY;   // +0x74
    float                mBoundMinZ;   // +0x78
    float                mBoundMaxX;   // +0x7c
    float                mBoundMaxY;   // +0x80
    float                mBoundMaxZ;   // +0x84
    float                mExpandX;     // +0x88
    float                mExpandY;     // +0x8c
    uint8                mUnk90[0x1a0 - 0x90];
    RibbonSrc*           mRibbonBegin; // +0x1a0
    RibbonSrc*           mRibbonEnd;   // +0x1a4

    void  BufferDrawRibbonGeometry(int param);            // 00fb0100
    void  ExpandBounds(float scaleX, float scaleY);       // 00fb0730
    void  UpdateBoundsAndDraw(int mode);                  // 00fb0bd0
    void  TraverseSubdivided(int id, float* rect);        // 00fb0d20
};

// ============================================================ copy routines ==

// @ 0x00fb05e0
template <typename T>
struct GenIter_00fb05e0 {
    T* mpIterator;
    explicit GenIter_00fb05e0(T* p) : mpIterator(p) {}
    GenIter_00fb05e0(const GenIter_00fb05e0& o) : mpIterator(o.mpIterator) {}
    GenIter_00fb05e0& operator++() { ++mpIterator; return *this; }
    T& operator*() const { return *mpIterator; }
};
template <typename T>
inline bool operator!=(const GenIter_00fb05e0<T>& a, const GenIter_00fb05e0<T>& b) {
    return a.mpIterator != b.mpIterator;
}
GenIter_00fb05e0<Vertex28> CopyElems28Guard(
    GenIter_00fb05e0<const Vertex28> first,
    GenIter_00fb05e0<const Vertex28> last,
    GenIter_00fb05e0<Vertex28> dst)
{
    GenIter_00fb05e0<Vertex28> cur(dst);
    for (; first != last; ++first, ++cur) {
        if (&*cur) *cur = *first;
    }
    return cur;
}

// @ 0x00fb0650
void FillElems28(Vertex28* dst, uint32 count, const Vertex28* src)
{
    Vertex28* p = dst;
    for (; count > 0; --count, ++p)
        if (p) *p = *src;
}


// @ 0x00fb06b0
Vertex28* CopyElems28(Vertex28* first, Vertex28* last, Vertex28* dst)
{
    if (first == last)
        return dst;
    do {
        if (dst) *dst = *first;
        ++first;
        ++dst;
    } while (first != last);
    return dst;
}

// ========================================================== geometry builder

// @ 0x00fb0100
void cTerrainSphereQuad::BufferDrawRibbonGeometry(int param)
{
    RibbonSrc* first = mRibbonBegin;
    int count = (int)(((char*)mRibbonEnd - (char*)mRibbonBegin) / 0x30);
    void* buffer = 0;
    int   offset = 0;

    for (int remaining = count; remaining > 0; ) {
        int got = FUN_006dde90(remaining, &buffer, &offset, param);
        int done = 0;
        float t = mRibbonT;

        if (got > 3) {
            int groups = ((uint32)(got - 4) >> 2) + 1;
            done = groups * 4;
            const RibbonSrc* s = first;
            RibbonDst* d = (RibbonDst*)((char*)buffer + offset);
            for (; groups != 0; --groups) {
                for (int k = 0; k < 4; ++k) {
                    d[k].pos.x    = s[k].posA.x + (s[k].posB.x - s[k].posA.x) * t;
                    d[k].pos.y    = s[k].posA.y + (s[k].posB.y - s[k].posA.y) * t;
                    d[k].pos.z    = s[k].posA.z + (s[k].posB.z - s[k].posA.z) * t;
                    d[k].normal   = s[k].normal;
                    d[k].tangent  = s[k].tangent;
                }
                s += 4;
                d += 4;
            }
        }

        if (done < got) {
            const RibbonSrc* s = first + done;
            RibbonDst* d = (RibbonDst*)((char*)buffer + offset + done * 0x24);
            for (int left = got - done; left != 0; --left, ++s, ++d) {
                d->pos.x   = s->posA.x + (s->posB.x - s->posA.x) * t;
                d->pos.y   = s->posA.y + (s->posB.y - s->posA.y) * t;
                d->pos.z   = s->posA.z + (s->posB.z - s->posA.z) * t;
                d->normal  = s->normal;
                d->tangent = s->tangent;
            }
        }

        FUN_006ddee0();
        first = (RibbonSrc*)((char*)first + got * 0x30);
        remaining -= got;
    }
}

// @ 0x00fb0730
void cTerrainSphereQuad::ExpandBounds(float scaleX, float scaleY)
{
    mExpandX = scaleX;
    mExpandY = scaleY;

    // Nine sample points of the quad: four corners, centre and four edge midpoints.
    float midX = (mMinX + mMaxX) * 0.5f;
    float midY = (mMinY + mMaxY) * 0.5f;
    float px[9] = { mMinX, mMinX, mMaxX, mMaxX, midX, mMinX, midX, mMaxX, midX };
    float py[9] = { mMinY, mMaxY, mMinY, mMaxY, midY, midY,  mMinY, midY, mMaxY };

    mBoundMinX = mBoundMinY = mBoundMinZ = 3.4028234e38f;   // +FLT_MAX
    mBoundMaxX = mBoundMaxY = mBoundMaxZ = -3.4028234e38f;  // -FLT_MAX

    for (int i = 0; i < 9; ++i) {
        float sx = px[i] * 2.0f - 1.0f;
        float sy = py[i] * 2.0f - 1.0f;
        float inv = 1.0f / sqrtf(sx * sx + sy * sy + 1.0f);

        float nx = inv * sx;
        float ny = inv * sy;
        float nz = inv;
        if (mId & 1) {
            nx = -nx;
            nz = -nz;
        }

        float ax = nx * scaleX, ay = ny * scaleX, az = nz * scaleX;
        float bx = nx * scaleY, by = ny * scaleY, bz = nz * scaleY;

        // Merge point A into [mBoundMin, mBoundMax].
        if (mBoundMinX <= mBoundMaxX) {
            if (mBoundMinX <= ax) { if (mBoundMaxX < ax) mBoundMaxX = ax; }
            else                  { mBoundMinX = ax; }
            if (mBoundMinY <= ay) { if (mBoundMaxY < ay) mBoundMaxY = ay; }
            else                  { mBoundMinY = ay; }
            if (mBoundMinZ <= az) { if (mBoundMaxZ < az) mBoundMaxZ = az; }
            else                  { mBoundMinZ = az; }
        } else {
            mBoundMinX = mBoundMaxX = ax;
            mBoundMinY = mBoundMaxY = ay;
            mBoundMinZ = mBoundMaxZ = az;
        }

        // Merge point B.
        if (mBoundMinX <= mBoundMaxX) {
            if (mBoundMinX <= bx) { if (mBoundMaxX < bx) mBoundMaxX = bx; }
            else                  { mBoundMinX = bx; }
            if (mBoundMinY <= by) { if (mBoundMaxY < by) mBoundMaxY = by; }
            else                  { mBoundMinY = by; }
            if (mBoundMinZ <= bz) { if (mBoundMaxZ < bz) mBoundMaxZ = bz; }
            else                  { mBoundMinZ = bz; }
        } else {
            mBoundMinX = mBoundMaxX = bx;
            mBoundMinY = mBoundMaxY = by;
            mBoundMinZ = mBoundMaxZ = bz;
        }
    }
}

// ======================================================== quadtree traversal

// @ 0x00fb0bd0
void cTerrainSphereQuad::UpdateBoundsAndDraw(int mode)
{
    QuadRange*     range = mScene->GetRange();
    QuadDrawState* draw  = mScene->GetDrawState();

    float base0 = range->mBase0;
    float base1 = range->mBase1;

    if (mSubdivided) {
        float span = draw->ComputeBias() * base1 + base0;
        ExpandBounds(span, span);
        return;
    }

    float scale = 1.0f / (mMaxX - mMinX);
    int   level = 0;
    for (int n = (int)(scale + 0.5f); n > 1; n /= 2)
        ++level;

    float outA, outB;
    range->ComputeSpan(level, mId, (int)(mMinX * scale + 0.5f), (int)(mMinY * scale + 0.5f),
                       &outA, &outB);

    float lo = outB;
    if (lo < range->mMinSpan)
        lo = range->mMinSpan;

    ExpandBounds(outA * base1 + base0, lo * base1 + base0);
}

struct QuadPoint
{
    float x;
    float y;
    __forceinline QuadPoint() {}
    __forceinline QuadPoint(float px, float py) : x(px), y(py) {}
};
__forceinline QuadPoint operator+(const QuadPoint& a, const QuadPoint& b) { return QuadPoint(a.x + b.x, a.y + b.y); }
__forceinline QuadPoint operator*(const QuadPoint& a, float s) { return QuadPoint(a.x * s, a.y * s); }

// @ 0x00fb0d20
void cTerrainSphereQuad::TraverseSubdivided(int id, float* rect)
{
    cTerrainSphereQuad* node = this;
    if (id != node->mId)
        return;
    do
    {
        node->UpdateBoundsAndDraw(1);
        const QuadPoint center = (*(const QuadPoint*)&node->mMinX + *(const QuadPoint*)&node->mMaxX) * 0.5f;
        if (center.x > rect[0])
        {
            if (center.y > rect[1] && node->mChild0)
                node->mChild0->TraverseSubdivided(id, rect);
            if (center.y <= rect[3] && node->mChild2)
                node->mChild2->TraverseSubdivided(id, rect);
        }
        if (!(center.x <= rect[2]))
            return;
        if (center.y > rect[1] && node->mChild1)
            node->mChild1->TraverseSubdivided(id, rect);
        if (!(center.y <= rect[3]))
            return;
        node = node->mNext;
    } while (node && id == node->mId);
}
