// Slice s00b89a30: national-boundary builder (Simulator "NatlBounds").
// Walks every tile of a planet's ownership hash map and traces each owned edge around the planet surface, producing two
// smoothed point strips (ground and curve) that are handed to the cNatlBounds object.
// It stays in its own file: with a visible body of 0x00b7e220, as in src/game/SPGonzago/SPPlanetModel.cpp, the compiler keeps
// 1.0f on the x87 stack across the loop, which retail does not do.
#include "SP/cPlanetModel.h"
#include <new>
#include "SP/cGameNounManager.h"
#include "SP/cTerrainMapSet.h"
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
struct Owner; struct Src;
namespace SP { ::SP::cPlanetModel* __cdecl PlanetModel(); }   // 0x00b3d350
extern char DAT_018c43e8;  // 0x018c43e8
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector(void);   // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420(SP::cGameNounManager::tGameDataVector* pVector);   // 0x00d3d420
void __cdecl FUN_00acdff0(Owner*, Src*);   // 0x00acdff0
extern "C" bool __cdecl FUN_00b1e500(SP::cGameData* pData, unsigned int nType);   // 0x00b1e500
struct Vec3 { float x, y, z; };
struct cNatlBounds { void AddBoundary(const Vec3* p2, const Vec3* p3, uint32_t count, uint32_t id); };   // 0x00b899b0
extern const signed char gDirX[4];   // 0x1465420 {-1, 0, 1, 0}
extern const signed char gDirY[4];   // 0x1465424 { 0,-1, 0, 1}
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);                         // 0xf473a0
static __forceinline void operator_delete__(void* p) { ::operator delete[](p); }   // 0x00f47380
struct Vec3_s00b8_9a30 {
    float x, y, z;
    Vec3_s00b8_9a30() {}
    Vec3_s00b8_9a30(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3_s00b8_9a30(const Vec3_s00b8_9a30& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_s00b8_9a30 operator+(const Vec3_s00b8_9a30& b) const { return Vec3_s00b8_9a30(x + b.x, y + b.y, z + b.z); }
    Vec3_s00b8_9a30 operator-(const Vec3_s00b8_9a30& b) const { return Vec3_s00b8_9a30(x - b.x, y - b.y, z - b.z); }
    Vec3_s00b8_9a30 operator*(float f) const { return Vec3_s00b8_9a30(x * f, y * f, z * f); }
    float Dot(const Vec3_s00b8_9a30& b) const { return x * b.x + y * b.y + z * b.z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
inline Vec3_s00b8_9a30 Cross(const Vec3_s00b8_9a30& a, const Vec3_s00b8_9a30& b)
{
    return Vec3_s00b8_9a30(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline float Clamp(float value, float minValue, float maxValue)
{
    return SseClamp(value, minValue, maxValue);
}
inline const float& Max(const float& a, const float& b) { return (a < b) ? b : a; }
template <typename T>
struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];   // 0x14 bytes
    vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete__(mpBegin); }
    T* begin() { return mpBegin; }
    T& front() { return *mpBegin; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __declspec(noinline) void reserve(uint32_t n)                        // 0x473890 (a visible copy, not retail's code; its row is with another file)
    {
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            T* const data = n ? (T*)::operator new[](n * sizeof(T)) : 0;
            T* out = data;
            for (T* p = mpBegin; p != mpEnd; ++p, ++out)
                *out = *p;
            if (mpBegin && ((int*)mpBegin)[-1])
                operator_delete__(mpBegin);
            const uint32_t count = (uint32_t)(mpEnd - mpBegin);
            mpBegin = data;
            mpEnd = data + count;
            mpCapacity = mpBegin + n;
        }
    }
    __declspec(noinline) void DoInsertValue(T* position, const T& value) // 0x4b5ad0 (a visible copy, not retail's code; its row is with another file)
    {
        if (mpEnd != mpCapacity) {
            const T* source = &value;
            if (source >= position && source < mpEnd)
                ++source;
            *mpEnd = *(mpEnd - 1);
            for (T* p = mpEnd - 1; p != position; --p)
                *p = *(p - 1);
            *position = *source;
            ++mpEnd;
        } else {
            const uint32_t size = (uint32_t)(mpEnd - mpBegin);
            const uint32_t capacity = size ? size * 2 : 1;
            T* const data = (T*)::operator new[](capacity * sizeof(T));
            T* end = data;
            for (T* p = mpBegin; p != position; ++p, ++end)
                *end = *p;
            *end = value;
            ++end;
            for (T* p = position; p != mpEnd; ++p, ++end)
                *end = *p;
            if (mpBegin && ((int*)mpBegin)[-1])
                operator_delete__(mpBegin);
            mpBegin = data;
            mpEnd = end;
            mpCapacity = data + capacity;
        }
    }
    T* erase(T* first, T* last)
    {
        T* position = first;
        for (T* p = last; p != mpEnd; ++p, ++position)
            *position = *p;
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cTerrainMapSet {
    char  pad00[0x34];
    float mRadius;      // +0x34
    float mMaxHeight;   // +0x38
    float mWaterHeight; // +0x3c
    __forceinline float GetHeightAt(const Vec3_s00b8_9a30* p) { return ((const ::SP::cTerrainMapSet*)this)->GetHeightAt(*(const cSPVector3*)p); }   // 0x00f927c0
};
struct ISphere {
virtual void a();
virtual void b();
virtual void c();
    virtual cTerrainMapSet* GetMap();                                    // slot 0xc
};
struct cPlanetModel {
    char     pad00[0x20];
    void*    mpSphere;     // +0x20
    ISphere* mpISphere;    // +0x24

    float GetWaterHeight()                                               // 0xb7e390
    {
        if (mpISphere != 0) {
            cTerrainMapSet* t = mpISphere->GetMap();
            return t->mWaterHeight * t->mMaxHeight + t->mRadius;
        }
        return 0.0f;
    }
    cTerrainMapSet* GetTerrain()
    {
        if (mpISphere != 0 && mpISphere->GetMap() != 0)
            return mpISphere->GetMap();
        return 0;
    }
    float GetRadius()                                                    // 0xb7e4d0
    {
        if (mpISphere != 0) {
            if (mpISphere->GetMap() != 0)
                return mpISphere->GetMap()->mRadius;
        }
        return 500.0f;
    }
};
static __forceinline cPlanetModel* SP_PlanetModel_s00b8_9a30() { return (cPlanetModel*)SP::PlanetModel(); }   // 0xb3d350
SP::cGameNounManager* __cdecl SP_NounManager();                              // 0xb3d300
struct TileKey {
    int x, y, z;
    bool operator==(const TileKey& b) const { return x == b.x && y == b.y && z == b.z; }
};
struct TileNode {
    TileKey     mKey;        // +0x00
    Vec3_s00b8_9a30        mPos;        // +0x0c
    signed char mLevel[4];   // +0x18 owner level per edge
    bool        mDone[4];    // +0x1c edge already traced
    TileNode*   mpNext;      // +0x20
};
struct TileIterator {
    TileNode*  mpNode;
    TileNode** mpBucket;
    TileIterator() {}
    TileIterator(const TileIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    explicit TileIterator(TileNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket)
    {
        if (!mpNode)
            increment_bucket();
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct TileMap {
    uint32_t   mUnk0;
    TileNode** mpBucketArray;   // +4
    uint32_t   mnBucketCount;   // +8
    TileIterator find(const TileKey& k);                                 // 0xb83af0
    TileNode* end_node() const { return mpBucketArray[mnBucketCount]; }
};
void __cdecl FUN_00b7e220(uint32_t face, TileKey* key, int* dx, int* dy); // 0xb7e220 cube-map step
struct cRefCounted {
    int mnRefCount;
    cRefCounted() { _InterlockedExchange((long*)&mnRefCount, 0); }
    virtual ~cRefCounted() {}
    long Release()
    {
        long r = _InterlockedDecrement((long*)&mnRefCount);
        if (r == 0) {
            _InterlockedExchange((long*)&mnRefCount, 1);
            delete this;
        }
        return r;
    }
};
struct BoundsVec { void* mpBegin; void* mpEnd; void* mpCapacity; int mAllocator[2];
                   BoundsVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };
struct cNatlBounds_s00b8_9a30 : public cRefCounted {
    uint32_t  mUnk8;      // +0x08
    BoundsVec mStrips0;   // +0x0c
    BoundsVec mStrips1;   // +0x20
    BoundsVec mLevels;    // +0x34
    cNatlBounds_s00b8_9a30() : mUnk8(0) {}
    ~cNatlBounds_s00b8_9a30();
    __forceinline void AddBoundary(const Vec3_s00b8_9a30* a, const Vec3_s00b8_9a30* b, int c, int d) { ((cNatlBounds*)this)->AddBoundary((const Vec3*)a, (const Vec3*)b, c, d); }   // 0x00b899b0
};
template <typename T>
struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr& operator=(T* pObject);                                // 0x8fd240
    T* operator->() const { return mpObject; }
    void reset0()
    {
        T* const pTemp = mpObject;
        if (pTemp) {
            mpObject = 0;
            pTemp->Release();
        }
    }
};
struct cNatlBoundsBuilder {
    char  pad00[0xc];
    bool  mbBuilt;                         // +0x0c
    char  pad0d[0x24 - 0x0d];
    intrusive_ptr<cNatlBounds_s00b8_9a30> mpBounds;   // +0x24
    bool  mbEnabled;                       // +0x28

    void Build(TileMap* tiles);
};
namespace port_00b83af0 {
struct Key {
    unsigned a, b, c;
    bool operator==(const Key& x) const { return a == x.a && b == x.b && c == x.c; }
};
}

namespace port_00b83af0 {
struct Hash {
    unsigned operator()(const Key& k) const
    {
        return k.a * 37 + k.c * 253 + k.b;
    }
};
}

namespace port_00b83af0 {
struct Node {
    Key   mKey;
    char  mPad0c[0x14];
    Node* mpNext;                       // +0x20
};
}

namespace port_00b83af0 {
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
};
}

namespace port_00b83af0 {
struct HashTable {
    int      mnData00;
    Node**   mpBucketArray;             // +0x04
    unsigned mnBucketCount;             // +0x08
    __forceinline Node* DoFindNode(Node* pNode, const Key& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (key == pNode->mKey)
                return pNode;
        }
        return 0;
    }
    Iterator find(const Key& key);
};
}

// @ 0x00b89a30
void cNatlBoundsBuilder::Build(TileMap* tiles)
{
    struct Q {
        typedef Vec3_s00b8_9a30 V;
        static __forceinline V Mul(const V& a, float s) { const V r(a.x * s, a.y * s, a.z * s); return V(r.x, r.y, r.z); }
        // Dead code: Pad8, PadStart and PadEnd emit nothing. They advance the compiler's symbol numbers, which order the operands
        // of commutative float operations.
        static __forceinline void Pad8(int a) { int b = a + 1; int c = b * a; int d = c + b; int e = d * c; int f = e + d; int g = f * e; int h = g + f; (void)h; }
        static __forceinline void PadStart() { Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); }
        static __forceinline void PadEnd() { Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); Pad8(3); }
        static __forceinline V Lerp(const V& a, const V& b, float t) { return a + (b - a) * t; }
        static __forceinline V Copy(const V& r, int, int, int) { return V(r.x, r.y, r.z); }
        static __forceinline V Scaled(const V& a, float h) { return Mul(a, h / a.Length()); }
        static __forceinline V Unit(const V& a) { return Scaled(a, 1.0f); }
        static __forceinline float Distance(const V& a, const V& b) { const V d(a.x - b.x, a.y - b.y, a.z - b.z); return sqrtf(d.y * d.y + d.z * d.z + d.x * d.x); }
        // The unused int parameters here and in Copy emit nothing; they too only move symbol numbers.
        static __forceinline float CosA(const V& p0, const V& p1, const V& p2, int, int, int, int, int) { return Clamp((p0 - p1).Dot(p2 - p1) / (Distance(p0, p1) * Distance(p2, p1)), -1.0f, 0.999f); }
        static __forceinline TileNode* Node(const TileIterator& it) { return it.mpNode; }
        static __forceinline float RadiusAt(const cPlanetModel* m, const V& p)
        {
            extern float kDefaultHeight_01465414;
            if (m->mpSphere != 0)
                return ((const ::SP::cTerrainMapSet*)m->mpISphere->GetMap())->GetHeightAt(*(const cSPVector3*)&p);
            if (m->mpISphere != 0 && m->mpISphere->GetMap() != 0)
                return m->mpISphere->GetMap()->mRadius;
            return kDefaultHeight_01465414;
        }
        static __forceinline float HeightAt(const cPlanetModel* m, const float& water, const V& p) { return Max(water, RadiusAt(m, p)) + 0.6f; }
    };
    cPlanetModel* planet = SP_PlanetModel_s00b8_9a30();
    Q::PadStart();
    mpBounds.reset0();
    if (!mbEnabled)
        return;

    float water = planet->GetWaterHeight();
    planet->GetTerrain();

    vector<Vec3_s00b8_9a30> curve;
    vector<Vec3_s00b8_9a30> ground;
    curve.reserve(1000);
    ground.reserve(1000);
    SP::cGameNounManager* nouns = SP_NounManager();
    nouns->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (*)(void))CreateGameDataVector, Fn_00d3d420,
        (void (*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00acdff0, FUN_00b1e500,
                             (unsigned int)&DAT_018c43e8);
    mpBounds = new("Simulator/NatlBounds", 0, 0, 0, 0) cNatlBounds_s00b8_9a30();

    TileIterator first(tiles->mpBucketArray);
    for (TileIterator it(first); Q::Node(it) != tiles->end_node(); it.increment()) {
        TileNode* node = Q::Node(it);
        for (int edge = 0; edge < 4; ++edge) {
            if (node->mDone[edge])
                continue;
            int level = node->mLevel[edge];
            if (level <= 0)
                continue;

            TileKey key = node->mKey;
            ground.clear();
            curve.clear();
            Vec3_s00b8_9a30 p0, p1;
            p1 = node->mPos;
            p0 = node->mPos;
            TileKey startKey;
            Vec3_s00b8_9a30 prevCtrl;

            int i = 0;
            int dx = gDirX[edge];
            int dy = gDirY[edge];
            do {
                key.x += dx;
                key.y += dy;
                FUN_00b7e220(0x40, &key, &dx, &dy);
                port_00b83af0::Iterator next = ((port_00b83af0::HashTable*)tiles)->find((const port_00b83af0::Key&)key);
                if ((TileNode*)next.mpNode == tiles->end_node())
                    break;
                TileNode* n = (TileNode*)next.mpNode;

                // Pick the outgoing edge: rotate away from edges on the same side.
                int dir = ((dx & 1) - (-1 - (dy & 1)) * 2 + dy + dx) & 3;
                if (n->mLevel[dir] == (signed char)level) {
                    dir = (dir + 1) & 3;
                    if (n->mLevel[dir] == (signed char)level) {
                        dir = (dir + 1) & 3;
                        if (n->mLevel[dir] == (signed char)level)
                            dir = (dir + 1) & 3;
                    }
                } else {
                    dir = (dir - 1) & 3;
                    if (n->mLevel[(dir - 1) & 3] == (signed char)level) {
                        dir = (dir - 1) & 3;
                        if (n->mLevel[(dir - 1) & 3] == (signed char)level)
                            dir = (dir - 1) & 3;
                    }
                }
                n->mDone[dir] = true;
                Vec3_s00b8_9a30 p2;
                p2 = n->mPos;

                if (i > 0) {
                    float cosA = Q::CosA(p0, p1, p2, 0, 0, 0, 0, 0);
                    Vec3_s00b8_9a30 c0 = Cross(p0, p1);
                    Vec3_s00b8_9a30 n0 = Q::Unit(c0);
                    Vec3_s00b8_9a30 c1 = Cross(p1, p2);
                    Vec3_s00b8_9a30 n1 = Q::Unit(c1);
                    float bend = sqrtf(2.0f / (1.0f - cosA));
                    Vec3_s00b8_9a30 sum = n1 + n0;
                    Vec3_s00b8_9a30 ctrl = Q::Unit(sum) * 5.0f * bend + p1;

                    if (i > 1) {
                        for (int j = 0; j < 3; ++j) {
                            float t = (float)j / 3.0f;
                            Vec3_s00b8_9a30 a = Q::Lerp(p0, p1, t);
                            float hA = Q::HeightAt(planet, water, a);
                            Vec3_s00b8_9a30 step = (ctrl - prevCtrl) * ((float)j / 3.0f);
                            Vec3_s00b8_9a30 b = Q::Copy(Vec3_s00b8_9a30(prevCtrl.x + step.x, step.y + prevCtrl.y, step.z + prevCtrl.z), 0, 0, 0);
                            float hB = Q::HeightAt(planet, water, b);
                            float h = hB * 0.6f + hA * 0.4f;
                            Vec3_s00b8_9a30 g = Q::Mul(a, hA / a.Length());
                            ground.push_back(g);
                            Vec3_s00b8_9a30 c = Q::Mul(b, h / b.Length());
                            curve.push_back(c);
                        }
                        if (key == startKey)
                            break;
                    } else if (i == 1) {
                        startKey = key;
                    }
                    prevCtrl = ctrl;
                }
                p0 = p1;
                p1 = p2;
                ++i;
                dx = gDirX[dir];
                dy = gDirY[dir];
            } while (i <= 2000);

            ground.push_back(ground.front());
            curve.push_back(curve.front());
            mpBounds->AddBoundary(ground.begin(), curve.begin(), (int)ground.size(), level);
        }
    }
    Q::PadEnd();
    Q::PadEnd();
    Q::PadEnd();
    Q::PadEnd();
    Q::PadEnd();
    Q::PadEnd();
    Q::PadEnd();
    Q::PadEnd();
    mbBuilt = true;
}

// HashTable::find, 0x00b83af0. Its row is in src/game/SPGonzago/SPPlanetModel.cpp; the compiler reads its register use from this copy.
namespace port_00b83af0 {
// @ 0x00b83af0
Iterator HashTable::find(const Key& key)
{
    const unsigned c = Hash()(key);
    const unsigned n = c % mnBucketCount;
    Node* const pNode = DoFindNode(mpBucketArray[n], key);
    return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray + mnBucketCount);
}
}
