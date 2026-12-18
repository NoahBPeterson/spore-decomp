// Slice s00701a00: SP::cHierGrid query wrappers and container helpers (retail build).
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
//   (/fp:fast: the retail query code is plain SSE scalar float -- subss/mulss/cvtss2si, no
//    x87 and no cvtps2pd/subsd; under the default /fp:precise model this cl emits both.)
#include "types.h"
#include <math.h>

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
void  operator delete(void* p);                                                  // 0x00f47380

// ---- masked external callees ----
void __cdecl FUN_007075e0(void* p);            // 0x007075e0

// ---- layouts ----
struct ObjListNode { ObjListNode* pNext; ObjListNode* pPrev; void* mObj; };
struct CellInfo { ObjListNode mHead; unsigned char mOctantFlags; char _pad[3]; };
struct CellNode { unsigned mKey; CellInfo mInfo; CellNode* mpNext; };  // next at +0x14

struct cGrid {
    float mCellSize;           // +0x00
    float mHalfCellSize;       // +0x04
    float mInvCellSize;        // +0x08
    float mCellRadius;         // +0x0c
    float mCentreOriginX;      // +0x10
    float mCentreOriginY;      // +0x14
    float mCentreOriginZ;      // +0x18
    char  mCells[0x20];        // +0x1c
    unsigned char* mMask;      // +0x3c
    unsigned char* mChildMask; // +0x40
};

struct HashIter { void* mpNode; void* mpBucket; };
struct HashTable {
    void* mpBuckets;       // +0x04
    unsigned mnBucketCount;// +0x08
    unsigned mnSize;       // +0x0c
    HashIter* erase(HashIter* out, CellNode* node, void** bucket);
};

struct cHierGrid {
    float mOriginX, mOriginY, mOriginZ;  // +0x00
    float mSize;                         // +0x0c
    float mInvSize;                      // +0x10
    int   mMaxLevel;                     // +0x14
    int   mTopLevel;                     // +0x18
    int   mLeafLevel;                    // +0x1c
    int   mNumObjects;                   // +0x20
    cGrid* mGridBegin;                   // +0x24
    cGrid* mGridEnd;                     // +0x28
    cGrid* mGridCap;                     // +0x2c
    int   mGridAlloc;                    // +0x30
    int   _pad34;                        // +0x34
    ObjListNode mOutOfGrid;              // +0x38 (embedded sentinel)
    void** mQueryListIt;                 // +0x44
    void** mQueryListEnd;                // +0x48
    char  _pad4c[0x34];                  // +0x4c..0x7f
    bool  mDebugDraw;                    // +0x80

    bool CullCellList(void* frustum, unsigned clipFlags, unsigned cellID, int level);
    void QueryCells(float radius, float* pos);
    void QuerySegment(float* p0, float* p1);
    void Query3(float* p0, float* p1, float r);

    int FrustumQuery(void* frustum, int count, void** buffer);
    int QuerySphereResult(float radius, float* pos, int count, void** buffer);
    int QuerySegmentResult(float* p0, float* p1, int count, void** buffer);
    int Query3Result(float* p0, float* p1, float r, int count, void** buffer);
};

extern void* g_spApp; // 0x015fd918
struct EhLocal { int mState; EhLocal() { mState = 0; } ~EhLocal(); };
void __fastcall list_dtor_with_eh(int* p)
{
    EhLocal local;
    FUN_007075e0(p);
    if (*p)
        operator delete((void*)*p);
}

// @ 0x00702550  (vector<_Ty>::insert, 4-byte elements)
struct PtrVec { void** mpBegin; void** mpEnd; void** mpCap; void insert(void** pos, void** value); };
void* __cdecl Vec_DoInsertValue(void* dst, void* src, int n);    // 0x011e0744
void __thiscall PtrVec::insert(void** pos, void** value)
{
    void** end = mpEnd;
    if (end != mpCap) {
        if (pos <= value && value < end)
            value++;
        if (end)
            *end = *(end - 1);
        int n = (int)((char*)mpEnd - 4) - (int)pos;
        void* dst = (void*)((char*)mpEnd + ((n >> 2) * -4));
        Vec_DoInsertValue(dst, pos, n);
        *pos = *value;
        mpEnd = end + 1;
        return;
    }
    // no spare capacity: allocate a bigger buffer and splice the two halves around the
    // inserted element (eastl's DoInsertValue returns its destination, so `call + n` is the
    // end of each copied run)
    int cap = (int)((char*)end - (char*)mpBegin) >> 2;
    if (cap <= 0)
        cap = 1;
    else
        cap += cap;
    void** pNew = (void**)operator new(cap * 4, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    int head = (int)((char*)pos - (char*)mpBegin);
    void** pEnd = (void**)((char*)Vec_DoInsertValue(pNew, mpBegin, head) + (head & ~3));
    if (pEnd)
        *pEnd = *value;
    int tail = (int)((char*)end - (char*)pos);
    void** pLast = (void**)((char*)Vec_DoInsertValue(pEnd + 1, pos, tail) + (tail & ~3));
    if (mpBegin)
        operator delete(mpBegin);
    mpBegin = pNew;
    mpEnd = pLast;
    mpCap = (void**)((char*)pNew + cap * 4);
}

// 0x00702660: not byte-exact; the byte-exact version is the lifted one in match/slices/s00702660/s00702660.cpp  (free every bucket chain of a hash table's bucket array)
void __stdcall HashTable_ClearBuckets(CellNode** buckets, unsigned count)
{
    for (unsigned i = 0; i < count; i++) {
        CellNode* node = buckets[i];
        while (node) {
            CellNode* next = node->mpNext;
            ObjListNode* anchor = &node->mInfo.mHead;
            ObjListNode* it = anchor->pNext;
            while (it != anchor) {
                ObjListNode* nx = it->pNext;
                operator delete(it);
                it = nx;
            }
            operator delete(node);
            node = next;
        }
        buckets[i] = 0;
    }
}

// @ 0x007026d0
int __thiscall cHierGrid::FrustumQuery(void* frustum, int count, void** buffer)
{
    if (count <= 0)
        return 0;
    void* p1 = g_spApp;
    void* p2 = *(void**)((char*)p1 + 0x3c);
    mDebugDraw = *(int*)((char*)p2 + 0x40) != 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    CullCellList(frustum, 0x100, 0, 0);
    ObjListNode* node = mOutOfGrid.pNext;
    if (mQueryListIt < mQueryListEnd) {
        do {
            if (node == &mOutOfGrid)
                break;
            *(void**)mQueryListIt = node->mObj;
            mQueryListIt = (void**)((int)mQueryListIt + 4);
            node = node->pNext;
        } while ((unsigned)mQueryListIt < (unsigned)mQueryListEnd);
    }
    int result = (int)mQueryListIt - (int)buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result >> 2;
}

// @ 0x00702760
int __thiscall cHierGrid::QuerySphereResult(float radius, float* pos, int count, void** buffer)
{
    if (count <= 0)
        return 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    QueryCells(radius, pos);
    ObjListNode* node = mOutOfGrid.pNext;
    if (mQueryListIt < mQueryListEnd) {
        do {
            if (node == &mOutOfGrid)
                break;
            *(void**)mQueryListIt = node->mObj;
            mQueryListIt = (void**)((int)mQueryListIt + 4);
            node = node->pNext;
        } while ((unsigned)mQueryListIt < (unsigned)mQueryListEnd);
    }
    int result = (int)mQueryListIt - (int)buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result >> 2;
}

// @ 0x007027e0
int __thiscall cHierGrid::QuerySegmentResult(float* p0, float* p1, int count, void** buffer)
{
    if (count <= 0)
        return 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    QuerySegment(p0, p1);
    ObjListNode* node = mOutOfGrid.pNext;
    if (mQueryListIt < mQueryListEnd) {
        do {
            if (node == &mOutOfGrid)
                break;
            *(void**)mQueryListIt = node->mObj;
            mQueryListIt = (void**)((int)mQueryListIt + 4);
            node = node->pNext;
        } while ((unsigned)mQueryListIt < (unsigned)mQueryListEnd);
    }
    int result = (int)mQueryListIt - (int)buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result >> 2;
}

// @ 0x00702860
int __thiscall cHierGrid::Query3Result(float* p0, float* p1, float r, int count, void** buffer)
{
    if (count <= 0)
        return 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    Query3(p0, p1, r);
    ObjListNode* node = mOutOfGrid.pNext;
    if (mQueryListIt < mQueryListEnd) {
        do {
            if (node == &mOutOfGrid)
                break;
            *(void**)mQueryListIt = node->mObj;
            mQueryListIt = (void**)((int)mQueryListIt + 4);
            node = node->pNext;
        } while ((unsigned)mQueryListIt < (unsigned)mQueryListEnd);
    }
    int result = (int)mQueryListIt - (int)buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result >> 2;
}

// @ 0x007028e0
HashIter* __thiscall HashTable::erase(HashIter* out, CellNode* node, void** bucket)
{
    void* next = node->mpNext;
    out->mpBucket = (void*)bucket;
    out->mpNode = next;
    while (next == 0) {
        out->mpBucket = (char*)out->mpBucket + 4;
        next = *(void**)out->mpBucket;
        out->mpNode = next;
    }
    CellNode* first = (CellNode*)*bucket;
    if (first == node) {
        *bucket = node->mpNext;
    } else {
        CellNode* prev = first;
        CellNode* n = first->mpNext;
        while (n != node) { prev = n; n = n->mpNext; }
        prev->mpNext = node->mpNext;
    }
    ObjListNode* anchor = &node->mInfo.mHead;
    ObjListNode* it = anchor->pNext;
    while (it != anchor) {
        ObjListNode* nx = it->pNext;
        operator delete(it);
        it = nx;
    }
    operator delete(node);
    mnSize += -1;
    return out;
}

// ---- helpers for the range queries ----
static CellNode* FindKey(HashTable* ht, unsigned key)
{
    void** buckets = (void**)ht->mpBuckets;
    unsigned bc = ht->mnBucketCount;
    void* end = buckets[bc];
    for (CellNode* n = (CellNode*)buckets[key % bc]; n != 0 && n != (CellNode*)end; n = n->mpNext) {
        if (n->mKey == key)
            return n;
    }
    return 0;
}

extern const uint16_t g_mortonTable[32]; // 0x015352a8

static unsigned BuildCellID(unsigned x, unsigned y, unsigned z)
{
    unsigned v = (g_mortonTable[x >> 5]
                | ((g_mortonTable[z >> 5] * 2 | g_mortonTable[y >> 5]) * 2)) << 0xd;
    v = (v | g_mortonTable[z & 0x1f]) * 2 | g_mortonTable[y & 0x1f];
    v = v * 2 | g_mortonTable[x & 0x1f];
    return v;
}

// @ 0x00701a00  (range query over two world-space endpoints; no radius filter)
void __thiscall cHierGrid::QuerySegment(float* p0, float* p1)
{
    float x0 = p0[0] - mOriginX;
    float y0 = p0[1] - mOriginY;
    float z0 = p0[2] - mOriginZ;
    float x1 = p1[0] - mOriginX;
    int level = mTopLevel;
    if (level > mLeafLevel)
        return;
    float y1 = p1[1] - mOriginY;   // read after the level test, as the retail code does
    float z1 = p1[2] - mOriginZ;
    int off = level * 0x44;
    for (;;) {
        cGrid* grid = (cGrid*)((char*)mGridBegin + off);
        if (*(int*)((char*)grid + 0x28) != 0 && *(int*)((char*)grid + 0x3c) != 0) {
            float inv = grid->mInvCellSize;
            float cr = grid->mCellRadius;
            unsigned n = 1u << level;
            int minx = (int)((x0 - cr) * inv);
            int maxx = (int)((x1 + cr) * inv);
            int miny = (int)((y0 - cr) * inv);
            int maxy = (int)((y1 + cr) * inv);
            int minz = (int)((z0 - cr) * inv);
            int maxz = (int)((z1 + cr) * inv);
            unsigned umask = ~(n - 1);
            if ((umask & ((unsigned)maxz | (unsigned)minz | (unsigned)maxy | (unsigned)miny | (unsigned)maxx | (unsigned)minx)) != 0) {
                if (((unsigned)minx & umask) != 0) minx = 0;
                if (((unsigned)maxx & umask) != 0) maxx = (int)n;
                if (((unsigned)miny & umask) != 0) miny = 0;
                if (((unsigned)maxy & umask) != 0) maxy = (int)n;
                if (((unsigned)minz & umask) != 0) minz = 0;
                if (((unsigned)maxz & umask) != 0) maxz = (int)n;
            }
            unsigned any = 0;
            for (int z = minz; z < maxz; z++) {
                for (int y = miny; y < maxy; y++) {
                    for (int x = minx; x < maxx; x++) {
                        unsigned cellID = BuildCellID((unsigned)x, (unsigned)y, (unsigned)z);
                        unsigned h = cellID >> 3;
                        unsigned bit = 1u << (cellID & 7);
                        if ((grid->mMask[h] & bit) != 0) {
                            HashTable* ht = (HashTable*)grid->mCells;
                            unsigned key = ((unsigned)z << 10 | (unsigned)y) << 10 | (unsigned)x;
                            CellNode* node = FindKey(ht, key);
                            if (node != 0) {
                                ObjListNode* a = &node->mInfo.mHead;
                                for (ObjListNode* it = a->pNext; it != a; it = it->pNext) {
                                    if (mQueryListIt == mQueryListEnd)
                                        return;
                                    *mQueryListIt = it->mObj;
                                    mQueryListIt = mQueryListIt + 1;
                                }
                            }
                        }
                        any |= (unsigned char)grid->mChildMask[h] & (unsigned char)bit;
                    }
                }
            }
            if (any == 0)
                return;               // no child cells below this one: nothing deeper to visit
        }
        level++;
        off += 0x44;
        if (level > mLeafLevel)
            return;
    }
}

// float -> int rounding helpers (the module's cvtss2si + cmov asm helpers)
__forceinline int FloorToInt(float f)
{
    __asm {
        movss    xmm0, f
        cvtss2si eax, xmm0
        cvtsi2ss xmm1, eax
        mov      ecx, eax
        sub      ecx, 1
        ucomiss  xmm0, xmm1
        cmovb    eax, ecx
    }
}
__forceinline int CeilToInt(float f)
{
    __asm {
        movss    xmm0, f
        cvtss2si eax, xmm0
        cvtsi2ss xmm1, eax
        mov      ecx, eax
        add      ecx, 1
        ucomiss  xmm1, xmm0
        cmovb    eax, ecx
    }
}

// cell index range [lo, hi) covering [a - m, b + m], clamped to [0, n]
static __forceinline void CellRange(float a, float b, float m, float inv, int n, int& lo, int& hi)
{
    lo = FloorToInt((a - m) * inv);
    hi = CeilToInt((b + m) * inv);
    if (hi > 0) {
        if (lo >= n) {
            lo = n;
            hi = n;
        } else {
            if (lo < 0) lo = 0;
            if (hi >= n) hi = n;
        }
    } else {
        hi = 0;
        lo = 0;
    }
}

// parametric interval [t0, t1] of the segment (start s, delta d on one axis) inside cell `idx`
static __forceinline void SlabInterval(float d, int idx, float cs, float s, float& t0, float& t1)
{
    t0 = 0.0f;
    t1 = 1.0f;
    if (fabsf(d) > 0.0f) {
        float inv = 1.0f / d;
        float lo = (float)idx * cs;
        float hi = lo + cs;
        float ta = (lo - s) * inv;
        float tb = (hi - s) * inv;
        if (ta > tb) { float t = ta; ta = tb; tb = t; }
        if (0.0f > tb) {
            t1 = 0.0f;
        } else if (ta > 1.0f) {
            t0 = 1.0f;
        } else {
            if (ta > 0.0f) t0 = ta;
            if (1.0f > tb) t1 = tb;
        }
    }
}

// narrow an existing interval [a0, a1] by the slab of cell `idx`
static __forceinline void NarrowInterval(float d, int idx, float cs, float s, float a0, float a1, float& t0, float& t1)
{
    t0 = a0;
    t1 = a1;
    if (fabsf(d) > 0.0f) {
        float inv = 1.0f / d;
        float lo = (float)idx * cs;
        float hi = lo + cs;
        float ta = (lo - s) * inv;
        float tb = (hi - s) * inv;
        if (ta > tb) { float t = ta; ta = tb; tb = t; }
        if (a0 > tb) {
            t1 = a0;
        } else if (ta > a1) {
            t0 = a1;
        } else {
            if (ta > a0) t0 = ta;
            if (a1 > tb) t1 = tb;
        }
    }
}

// @ 0x00701e40  (swept query: traverse the cells touched by the segment p0 -> p1, level by level)
// The third argument is accepted (ret 0xc) but unused by the retail code; the per-cell margin
// comes from the grid itself (2 * mHalfCellSize).
void __thiscall cHierGrid::Query3(float* p0, float* p1, float r)
{
    float sx = p0[0] - mOriginX;
    float sy = p0[1] - mOriginY;
    float sz = p0[2] - mOriginZ;
    float dx = (p1[0] - mOriginX) - sx;
    float dy = (p1[1] - mOriginY) - sy;
    int level = mTopLevel;
    if (level > mLeafLevel)
        return;
    float ez = p1[2] - mOriginZ;   // read after the level test, as the retail code does
    float dz = ez - sz;
    int off = level * 0x44;
    do {
        cGrid* grid = (cGrid*)((char*)mGridBegin + off);
        if (*(int*)((char*)grid + 0x28) != 0 && grid->mMask != 0) {
            float cs = grid->mCellSize;
            float m = grid->mHalfCellSize * 2.0f;
            float inv = grid->mInvCellSize;
            int n = 1 << level;
            unsigned any = 0;
            float zlo = sz, zhi = ez;
            if (sz > ez) { zlo = ez; zhi = sz; }
            int z0, z1;
            CellRange(zlo, zhi, m, inv, n, z0, z1);
            if (z1 <= z0)
                return;
            for (int z = z0; z < z1; z++) {
                float t0, t1;
                SlabInterval(dz, z, cs, sz, t0, t1);
                float ya = dy * t0 + sy;
                float yb = dy * t1 + sy;
                if (ya > yb) { float t = ya; ya = yb; yb = t; }
                int y0, y1;
                CellRange(ya, yb, m, inv, n, y0, y1);
                for (int y = y0; y < y1; y++) {
                    float u0, u1;
                    NarrowInterval(dy, y, cs, sy, t0, t1, u0, u1);
                    float xa = dx * u0 + sx;
                    float xb = dx * u1 + sx;
                    if (xa > xb) { float t = xa; xa = xb; xb = t; }
                    int x0, x1;
                    CellRange(xa, xb, m, inv, n, x0, x1);
                    for (int x = x0; x < x1; x++) {
                        unsigned cellID = BuildCellID((unsigned)x, (unsigned)y, (unsigned)z);
                        unsigned h = cellID >> 3;
                        unsigned bit = 1u << (cellID & 7);
                        if ((grid->mMask[h] & bit) != 0) {
                            HashTable* ht = (HashTable*)grid->mCells;
                            unsigned key = ((unsigned)z << 10 | (unsigned)y) << 10 | (unsigned)x;
                            CellNode* node = FindKey(ht, key);
                            if (node != 0) {
                                ObjListNode* a = &node->mInfo.mHead;
                                for (ObjListNode* it = a->pNext; it != a; it = it->pNext) {
                                    if (mQueryListIt == mQueryListEnd)
                                        return;
                                    *mQueryListIt = it->mObj;
                                    mQueryListIt = mQueryListIt + 1;
                                }
                            }
                        }
                        any |= (unsigned char)grid->mChildMask[h] & bit;
                    }
                }
            }
            if (any == 0)
                return;
        }
        level++;
        off += 0x44;
    } while (level <= mLeafLevel);
}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

// ---------------------------------------------------------------------------
// 0x00702500: the same code as 0x00685ed0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00702500 {
void __cdecl Deallocate(void* p) throw();      // 0x00f47380
struct AllElements {};                          // empty tag passed by value
struct VectorStorage {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    ~VectorStorage() { if (mpBegin != 0) Deallocate(mpBegin); }
};
struct OwnedVector : VectorStorage {
    void DestroyElements(AllElements tag);      // 0x007075e0
    ~OwnedVector();
};

// @ 0x00702500
OwnedVector::~OwnedVector()
{
    AllElements tag;
    DestroyElements(tag);
}
}  // namespace port_00702500
