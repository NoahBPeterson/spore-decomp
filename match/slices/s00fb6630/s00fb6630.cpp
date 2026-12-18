// SP::cTerrainSphereQuad terrain-quad methods, range 0x00fb6630-0x00fb7640
//
// Retail rewrite of the 2008 dev-build cTerrainSphereQuad ribbon code.  The quad owns two
// eastl::vector caches -- mRibbonPolys (+0x18c, element stride 0x110) fed by
// AddPolysInRect/SetPolysInRect and mRibbonVerts (+0x1a0, element stride 0x30) consumed by the
// render device.  RebuildVertices (0x00fb6630) refills the vertex cache from the polygons via
// BuildRibbonVerts (0x00fb50d0, defined in the neighbouring slice); the four Dispatch* methods
// (0x00fb66d0 / 0x00fb6850 / 0x00fb6cd0 / 0x00fb6e00) bind raster states and call the device.
// Layouts follow the retail offsets seen in the binary.
#include "types.h"
#include <new>

struct cSPVector2 { float x, y; };

// ---------------------------------------------------------------------------
// rw::graphics state objects (external translation units)
// ---------------------------------------------------------------------------
class CompiledState { public: void Dispatch(); };                     // 0x11ee580

class RasterState
{
public:
    void*    mpState;   // +0x00
    uint32_t mStage;    // +0x04
    uint32_t mValue;    // +0x08
    uint32_t mOld;      // +0x0c
    RasterState();                                                // 0xfaed90
    void Assign(void* st, uint32_t stage, uint32_t value);         // 0xfc27e0
    void Clear();                                                 // 0xfc2830
    ~RasterState() { Clear(); }
};

class cTextureInstance { public: void* GetRaster(); };                 // 0x46f260

struct DispatchStats
{
    char pad00[0x20];
    int  mField20;   // +0x20 accumulated vertex count
    int  mField24;   // +0x24 accumulated primitive count
    int  mField28;   // +0x28 batch count
};

// ---------------------------------------------------------------------------
// ribbon geometry element types
// ---------------------------------------------------------------------------
struct cRibbonFaceVertex { char pad[0x14]; };

struct cRibbonFacePoly                                       // 0x110 bytes
{
    cRibbonFaceVertex* mpBegin;         // +0x00  fixed_vector<cRibbonFaceVertex,7>
    cRibbonFaceVertex* mpEnd;           // +0x04
    uint32_t           mVecPad[0x27];   // +0x08 .. +0xa3 (rest of the fixed_vector)
    float              mTopV;           // +0xa4
    uint32_t           mPadA8;          // +0xa8
    int                mRibbonID;       // +0xac
    float              mMinX;           // +0xb0
    float              mMinY;           // +0xb4
    float              mMaxX;           // +0xb8
    float              mMaxY;           // +0xbc
    uint32_t           mPatch[0x14];    // +0xc0
    cRibbonFacePoly(const cRibbonFacePoly&);   // 0xfa9840 (out of line)
};

struct cRibbonUnmorphedVert { uint32_t mPad[0x0c]; };        // 0x30 bytes

// eastl::copy / UninitializedCopy / DestructElements / CopyIntoSlot (out of line in retail)
cRibbonFacePoly* VectorCopy(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest);            // 0xfb65b0
cRibbonFacePoly* VectorCopyBackward(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* destEnd); // 0xfb65f0
cRibbonFacePoly* CopyIntoSlot(cRibbonFacePoly** slot, cRibbonFacePoly* first, cRibbonFacePoly* last,
                              cRibbonFacePoly* dest);                                                        // 0xfb6690
cRibbonFacePoly* UninitializedCopy(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest);     // 0xfa9b10
cRibbonFacePoly* DestructElements(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest);      // 0xfa1b10
void*            EAAllocate(uint32_t bytes, const char* name, int a3, int a4, int tag, int line);             // 0xf473a0
void             EAFree(void* p);                                                                             // 0xf47380

// eastl::vector<cRibbonFacePoly, sp_vector_allocator> -- the quad's ribbon polygon cache.
struct PolyVector
{
    cRibbonFacePoly* mpBegin;
    cRibbonFacePoly* mpEnd;
    cRibbonFacePoly* mpCapacity;
    uint32_t         mAllocator;

    PolyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}

    int size() const            { return (int)(mpEnd - mpBegin); }
    int capacity_count() const  { return (int)(mpCapacity - mpBegin); }

    void  reserve(int n);                                                       // 0xfb7310
    void  DestructRange(cRibbonFacePoly* first, cRibbonFacePoly* last);          // 0xfa2620
    void  DoInsertValue(cRibbonFacePoly* pos, const cRibbonFacePoly& v);         // 0xfab0e0
    cRibbonFacePoly* DoAllocate(int n, cRibbonFacePoly* first, cRibbonFacePoly* last); // 0xfb6f50
    __declspec(noinline) void  insert(cRibbonFacePoly* pos, const cRibbonFacePoly* first,
                                      const cRibbonFacePoly* last, const PolyVector& tag); // 0xfb6fb0
    __declspec(noinline) PolyVector& operator=(const PolyVector& other);         // 0xfb71c0

    void push_back(const cRibbonFacePoly& v)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cRibbonFacePoly(v);
        else
            DoInsertValue(mpEnd, v);
    }

    // eastl::vector::erase -- copy the tail down, destroy the vacated elements,
    // then walk the end pointer back by the erased element count.
    void erase(cRibbonFacePoly* first, cRibbonFacePoly* last)
    {
        cRibbonFacePoly* newEnd = VectorCopy(last, mpEnd, first);
        DestructRange(newEnd, mpEnd);
        mpEnd -= (last - first);
    }
};

// eastl::vector<cRibbonUnmorphedVert, sp_vector_allocator> -- the quad's vertex cache.
struct VertVector
{
    cRibbonUnmorphedVert* mpBegin;
    cRibbonUnmorphedVert* mpEnd;
    cRibbonUnmorphedVert* mpCapacity;
    uint32_t              mAllocator;

    void erase(cRibbonUnmorphedVert* first, cRibbonUnmorphedVert* last);   // 0x9c69f0
};

// ---------------------------------------------------------------------------
// cTerrainSphere / quad
// ---------------------------------------------------------------------------
struct cTerrainSphereInfo;

class cTerrainSphere
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* GetMapSet();                 // +0x0c
    virtual cTerrainSphereInfo* GetInfo();     // +0x10
    uint32_t GetQuadKeyA(int face);            // 0xf98260
    uint32_t GetQuadKeyB(int face);            // 0xf98270
    uint32_t GetQuadKeyC(int face);            // 0xf98280
    uint32_t GetQuadKeyX(int face);            // 0xf96910
    uint32_t GetQuadKeyY();                    // 0xf96a00
};

class cTerrainSphereQuad
{
public:
    cTerrainSphere*      mSphere;          // +0x000
    cTerrainSphereQuad*  mParent;          // +0x004
    cTerrainSphereQuad*  mChildren[4];     // +0x008
    int                  mChunkRes;        // +0x018
    int                  mFace;            // +0x01c
    cSPVector2           mFaceMin;         // +0x020
    cSPVector2           mFaceMax;         // +0x028
    float                mFaceScale;       // +0x030
    char                 mPad34[0x6c - 0x34];
    bool                 mAtmosphereQuad;  // +0x06c
    char                 mPad6d[0x90 - 0x6d];
    bool                 mDirtyVertices;   // +0x090
    bool                 mDirtyIndices;    // +0x091
    char                 mPad92[0x94 - 0x92];
    void*                mVertexBuffer;    // +0x094
    int                  mNumA;            // +0x098
    int                  mNumB;            // +0x09c
    int                  mNumC;            // +0x0a0
    char                 mPadA4[0x18c - 0xa4];
    PolyVector           mRibbonPolys;     // +0x18c (0x10 bytes)
    uint32_t             mPad19c;          // +0x19c
    VertVector           mRibbonVerts;     // +0x1a0

    void RebuildVertices();                                        // 0xfb6630
    int  DispatchA(int viewer, DispatchStats* stats, int);         // 0xfb66d0
    int  DispatchB(int viewer, DispatchStats* stats, int idx, int); // 0xfb6850
    int  DispatchC(int viewer, DispatchStats* stats, int);         // 0xfb6cd0
    int  DispatchD(int viewer, DispatchStats* stats, int);         // 0xfb6e00
    void SetRibbonGeometryOnChildren();                            // 0xfb75b0
    void AddRibbonGeometryToChildren(const PolyVector& polys);     // 0xfb7640

    bool RebuildHeightVB();                                        // 0xfb0e00
    bool RebuildAtmosphereVertices();                              // 0xfaf220
    void SetupShaderData(int viewer);                              // 0xfb1780
    void RebuildIndices();                                         // 0xfb43b0
    void DispatchMesh(void* vb, void* ib, int start, int count);    // 0xfaef10
    void BuildRibbonVerts(const PolyVector& polys);                // 0xfb50d0 (other slice)
};

// free cdecl helpers -- separate out-of-line functions in retail (call sites exist),
// so keep the compiler from auto-inlining them into the callers.
__declspec(noinline) void AddPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst); // 0xfb73d0
__declspec(noinline) void SetPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst); // 0xfb7530

// ---------------------------------------------------------------------------
// globals
// ---------------------------------------------------------------------------
static int sCachedIndex = -1;             // 0x15b1538
static int sCachedFace  = -1;             // 0x15b153c
extern void* g_pIndexBuffer;              // 0x16c9e34
extern cTextureInstance* g_pTextureInstance;   // 0x16c9f58
extern uint32_t g_ribbonEps;              // 0x14910f4 (1.52587890625e-05f)

void* GetTerrainManager();                // 0x16c8eac -> 0xf48a60

// ===========================================================================
// @ 0x00fb6630
void cTerrainSphereQuad::RebuildVertices()
{
    if (mAtmosphereQuad)
    {
        if (RebuildAtmosphereVertices())
            mDirtyVertices = false;
        return;
    }
    if (!RebuildHeightVB())
        return;
    mRibbonVerts.erase(mRibbonVerts.mpBegin, mRibbonVerts.mpEnd);
    BuildRibbonVerts(mRibbonPolys);
    mDirtyVertices = false;
}

// ===========================================================================
// @ 0x00fb66d0
int cTerrainSphereQuad::DispatchA(int viewer, DispatchStats* stats, int)
{    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();
    if (mNumA <= 0)
        return 0;

    SetupShaderData(viewer);
    GetTerrainManager();
    RasterState rasters[8];

    if (sCachedIndex != 0 || mFace != sCachedFace)
    {
        sCachedIndex = 0;
        sCachedFace = mFace;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x5c);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                char* vr = (char*)mSphere->GetInfo() + 0x2f4;
                rasters[0].Assign(st, 0, mSphere->GetQuadKeyB(mFace));
                rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0xc));
                rasters[2].Assign(st, 2, mSphere->GetQuadKeyX(mFace));
                rasters[3].Assign(st, 3, *(uint32_t*)g_pTextureInstance);
                ((CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, *(void**)((char*)mVertexBuffer + 4), 0, mNumA);
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += mNumA;
    stats->mField28++;
    return 0;}

// ===========================================================================
// @ 0x00fb6850
int cTerrainSphereQuad::DispatchB(int viewer, DispatchStats* stats, int idx, int)
{
    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();
    if (mNumB <= 0)
        return 0;

    SetupShaderData(viewer);
    GetTerrainManager();
    RasterState rasters[8];

    if (sCachedIndex != idx || mFace != sCachedFace)
    {
        sCachedFace = mFace;
        sCachedIndex = idx;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x5c + idx * 4);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                char* vr = (char*)mSphere->GetInfo() + 0x2f4;
                switch (idx)
                {
                case 0:
                    rasters[0].Assign(st, 0, mSphere->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0xc));
                    rasters[2].Assign(st, 2, mSphere->GetQuadKeyX(mFace));
                    rasters[3].Assign(st, 3, *(uint32_t*)g_pTextureInstance);
                    break;
                case 1:
                    rasters[0].Assign(st, 0, mSphere->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, mSphere->GetQuadKeyA(mFace));
                    rasters[2].Assign(st, 2, mSphere->GetQuadKeyX(mFace));
                    break;
                case 2:
                    rasters[0].Assign(st, 0, mSphere->GetQuadKeyA(mFace));
                    rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 4));
                    rasters[2].Assign(st, 2, *(uint32_t*)*(void**)(vr + 0));
                    rasters[3].Assign(st, 3, *(uint32_t*)*(void**)(vr + 8));
                    rasters[4].Assign(st, 4, *(uint32_t*)g_pTextureInstance);
                    rasters[5].Assign(st, 5, mSphere->GetQuadKeyY());
                    break;
                case 3:
                    rasters[0].Assign(st, 0, mSphere->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, mSphere->GetQuadKeyA(mFace));
                    rasters[2].Assign(st, 2, *(uint32_t*)*(void**)(vr + 0x18));
                    rasters[3].Assign(st, 3, *(uint32_t*)*(void**)(vr + 0x10));
                    rasters[4].Assign(st, 4, *(uint32_t*)*(void**)(vr + 4));
                    rasters[5].Assign(st, 5, *(uint32_t*)*(void**)(vr + 0x14));
                    rasters[6].Assign(st, 6, *(uint32_t*)*(void**)(vr + 8));
                    rasters[7].Assign(st, 7, *(uint32_t*)g_pTextureInstance);
                    break;
                case 4:
                    rasters[0].Assign(st, 0, mSphere->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, mSphere->GetQuadKeyA(mFace));
                    rasters[2].Assign(st, 2, *(uint32_t*)*(void**)(vr + 0x10));
                    rasters[3].Assign(st, 3, *(uint32_t*)*(void**)(vr + 0x1c));
                    rasters[4].Assign(st, 4, *(uint32_t*)*(void**)(vr + 0x24));
                    rasters[5].Assign(st, 5, *(uint32_t*)*(void**)(vr + 0x20));
                    rasters[6].Assign(st, 6, *(uint32_t*)g_pTextureInstance);
                    break;
                case 5:
                    rasters[0].Assign(st, 0, *(uint32_t*)g_pTextureInstance);
                    rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0x30));
                    break;
                case 6:
                case 7:
                case 8:
                case 9:
                    rasters[0].Assign(st, 0, mSphere->GetQuadKeyB(mFace));
                    rasters[1].Assign(st, 1, 0);
                    rasters[2].Assign(st, 2, (uint32_t)g_pTextureInstance->GetRaster());
                    break;
                case 10:
                {
                    uint32_t arr[5];
                    arr[0] = 0;
                    arr[1] = mSphere->GetQuadKeyA(mFace);
                    arr[2] = mSphere->GetQuadKeyB(mFace);
                    arr[3] = mSphere->GetQuadKeyC(mFace);
                    arr[4] = mSphere->GetQuadKeyX(mFace);
                    rasters[0].Assign(st, 0, arr[*(int*)((char*)GetTerrainManager() + 8)]);
                    break;
                }
                default:
                    break;
                }
                ((CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, *(void**)((char*)mVertexBuffer + 4), mNumC - mNumB, mNumB);
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += mNumB;
    stats->mField28++;
    return 0;
}

// ===========================================================================
// @ 0x00fb6cd0
int cTerrainSphereQuad::DispatchC(int viewer, DispatchStats* stats, int)
{    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();

    SetupShaderData(viewer);
    RasterState rasters[8];

    if (sCachedIndex != 5 || mFace != sCachedFace)
    {
        sCachedIndex = 5;
        sCachedFace = mFace;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x70);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                char* vr = (char*)mSphere->GetInfo() + 0x2f4;
                rasters[0].Assign(st, 0, *(uint32_t*)g_pTextureInstance);
                rasters[1].Assign(st, 1, *(uint32_t*)*(void**)(vr + 0x30));
                ((CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, g_pIndexBuffer, 0, *(int*)((char*)g_pIndexBuffer + 8));
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += *(int*)((char*)g_pIndexBuffer + 8);
    stats->mField28++;
    return 0;}

// ===========================================================================
// @ 0x00fb6e00
int cTerrainSphereQuad::DispatchD(int viewer, DispatchStats* stats, int)
{    if (mDirtyVertices)
        RebuildVertices();
    if (mDirtyIndices)
        RebuildIndices();

    SetupShaderData(viewer);
    RasterState rasters[8];

    if (sCachedIndex != 1 || mFace != sCachedFace)
    {
        sCachedIndex = 1;
        sCachedFace = mFace;
        void* mgr = GetTerrainManager();
        void* slot = *(void**)((char*)mgr + 0x60);
        if (slot)
        {
            void* st = *(void**)((char*)slot + 4);
            if (st)
            {
                (void)mSphere->GetInfo();
                rasters[0].Assign(st, 0, mSphere->GetQuadKeyB(mFace));
                rasters[1].Assign(st, 1, mSphere->GetQuadKeyA(mFace));
                rasters[2].Assign(st, 2, mSphere->GetQuadKeyX(mFace));
                ((CompiledState*)st)->Dispatch();
            }
        }
    }

    DispatchMesh(*(void**)mVertexBuffer, *(void**)((char*)mVertexBuffer + 4), 0, mNumC);
    stats->mField20 += *(int*)((char*)*(void**)mVertexBuffer + 0xc);
    stats->mField24 += mNumC;
    stats->mField28++;
    return 0;}

// ===========================================================================
// @ 0x00fb6fb0
void PolyVector::insert(cRibbonFacePoly* position, const cRibbonFacePoly* first,
                        const cRibbonFacePoly* last, const PolyVector&)
{
    if (first == last)
        return;

    const int n = (int)(last - first);
    const int nAfter = (int)(mpEnd - position);

    if (n <= (int)(mpCapacity - mpEnd))
    {
        if (n >= nAfter)
        {
            // Fill the tail with the surviving suffix, then copy the leading run down.
            cRibbonFacePoly* oldEnd = mpEnd;
            UninitializedCopy((cRibbonFacePoly*)position, oldEnd, position + n);
            VectorCopy((cRibbonFacePoly*)first, (cRibbonFacePoly*)first + nAfter, position);
            UninitializedCopy((cRibbonFacePoly*)first + nAfter, (cRibbonFacePoly*)last, oldEnd);
            mpEnd += n;
        }
        else
        {
            cRibbonFacePoly* pOldEnd = mpEnd;
            UninitializedCopy(pOldEnd - n, pOldEnd, pOldEnd);
            mpEnd = pOldEnd + n;
            VectorCopyBackward(position, pOldEnd - n, mpEnd);
            VectorCopy((cRibbonFacePoly*)first, (cRibbonFacePoly*)last, position);
        }
        return;
    }

    // Not enough room: reallocate.
    const int oldSize = (int)(mpEnd - mpBegin);
    int newCap = oldSize * 2;
    if (newCap == 0)
        newCap = 1;
    const int total = oldSize + n;
    const int cap = (newCap < total) ? total : newCap;

    cRibbonFacePoly* newBuf = 0;
    if (cap)
        newBuf = (cRibbonFacePoly*)EAAllocate((uint32_t)cap * 0x110u, "Simulator", 0, 0, 0x13ebb38, 0xd1);

    cRibbonFacePoly* newEnd = UninitializedCopy(mpBegin, position, newBuf);
    DestructElements(mpBegin, position, newBuf);

    cRibbonFacePoly* slot = newEnd;
    CopyIntoSlot(&slot, (cRibbonFacePoly*)first, (cRibbonFacePoly*)last, newEnd);

    cRibbonFacePoly* tailEnd = UninitializedCopy(position, mpEnd, slot);
    DestructElements(position, mpEnd, slot);

    if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
        EAFree(mpBegin);

    mpEnd = tailEnd;
    mpBegin = newBuf;
    mpCapacity = newBuf + cap;
}

// ===========================================================================
struct RFPGI { cRibbonFacePoly* mpCurrent; RFPGI() : mpCurrent(0) {} explicit RFPGI(cRibbonFacePoly* p) : mpCurrent(p) {} };
struct RFPNotTrivial {};
RFPGI RFPUninitCopyImpl(RFPGI first, RFPGI last, RFPGI dest, RFPNotTrivial); // 0xfb6690
static __forceinline cRibbonFacePoly* RFPUninitCopy(cRibbonFacePoly* first, cRibbonFacePoly* last, cRibbonFacePoly* dest)
{
    RFPNotTrivial tag;
    const RFPGI i(RFPUninitCopyImpl(RFPGI(first), RFPGI(last), RFPGI(dest), tag));
    return i.mpCurrent;
}

// @ 0x00fb71c0 ??4PolyVector@@QAEAAU0@ABU0@@Z
PolyVector& PolyVector::operator=(const PolyVector& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            cRibbonFacePoly* const pNewData = DoAllocate((int)n, x.mpBegin, x.mpEnd);
            DestructRange(mpBegin, mpEnd);
            if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
                EAFree(mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            VectorCopy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            RFPUninitCopy(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            cRibbonFacePoly* const position = VectorCopy(x.mpBegin, x.mpEnd, mpBegin);
            DestructRange(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// ===========================================================================
struct FaceRect_s00fb_73d0 {
    float minX, minY, maxX, maxY;
    FaceRect_s00fb_73d0(float x0, float y0, float x1, float y1) : minX(x0), minY(y0), maxX(x1), maxY(y1) {}
};
static __forceinline bool Intersects_s00fb_73d0(const FaceRect_s00fb_73d0& a, const FaceRect_s00fb_73d0& b)
{
    return b.minX <= a.maxX && b.maxX >= a.minX && b.minY <= a.maxY && b.maxY >= a.minY;
}
// @ 0x00fb73d0
void AddPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst)
{
    dst.reserve(src.size() + dst.size());

    const float eps = 1.52587890625e-05f;
    for (uint32_t i = 0; i < (uint32_t)src.size(); ++i)
    {
        const cRibbonFacePoly& p = src.mpBegin[i];
        const FaceRect_s00fb_73d0 rect(minX - eps, minY - eps, maxX + eps, maxY + eps);
        if (Intersects_s00fb_73d0(rect, *(const FaceRect_s00fb_73d0*)&p.mMinX))
            dst.push_back(p);
    }
}

// ===========================================================================
// @ 0x00fb7530
void SetPolysInRect(const PolyVector& src, float minX, float minY, float maxX, float maxY, PolyVector& dst)
{
    dst.erase(dst.mpBegin, dst.mpEnd);
    AddPolysInRect(src, minX, minY, maxX, maxY, dst);
}

// ===========================================================================
// @ 0x00fb75b0
void cTerrainSphereQuad::SetRibbonGeometryOnChildren()
{
    mRibbonVerts.erase(mRibbonVerts.mpBegin, mRibbonVerts.mpEnd);
    BuildRibbonVerts(mRibbonPolys);

    if (mChildren[0] && mRibbonPolys.mpBegin != mRibbonPolys.mpEnd)
    {
        for (int i = 0; i < 4; i++)
        {
            cTerrainSphereQuad* child = mChildren[i];
            SetPolysInRect(mRibbonPolys, child->mFaceMin.x, child->mFaceMin.y,
                           child->mFaceMax.x, child->mFaceMax.y, child->mRibbonPolys);
            child->SetRibbonGeometryOnChildren();
        }
    }
}

// ===========================================================================
// eastl::vector<cRibbonFacePoly>'s own insert step; the iterator tag is an empty struct.
struct FalseType_s00fb_7640 {};
struct PolyInsert_s00fb_7640 {
    void __thiscall FUN_00fb6fb0(cRibbonFacePoly* pos, const cRibbonFacePoly* first,
                                 const cRibbonFacePoly* last, FalseType_s00fb_7640 tag);
};
struct LocalPolys_s00fb_7640 : PolyVector {
    uint32_t mAllocatorFlags;
    __forceinline void Insert(cRibbonFacePoly* pos, const cRibbonFacePoly* first, const cRibbonFacePoly* last)
    {
        ((PolyInsert_s00fb_7640*)this)->FUN_00fb6fb0(pos, first, last, FalseType_s00fb_7640());
    }
};
// @ 0x00fb7640
void cTerrainSphereQuad::AddRibbonGeometryToChildren(const PolyVector& polys)
{
    BuildRibbonVerts(polys);

    if (mChildren[0] && mRibbonPolys.mpBegin != mRibbonPolys.mpEnd)
    {
        LocalPolys_s00fb_7640 local;
        for (int i = 0; i < 4; i++)
        {
            PolyVector& childPolys = mChildren[i]->mRibbonPolys;
            SetPolysInRect(polys, mChildren[i]->mFaceMin.x, mChildren[i]->mFaceMin.y,
                           mChildren[i]->mFaceMax.x, mChildren[i]->mFaceMax.y, local);
            FalseType_s00fb_7640 tag;
            ((PolyInsert_s00fb_7640&)childPolys).FUN_00fb6fb0(childPolys.mpEnd, local.mpBegin, local.mpEnd, tag);
            mChildren[i]->AddRibbonGeometryToChildren(local);
        }
        local.DestructRange(local.mpBegin, local.mpEnd);
        if (local.mpBegin && *(int*)((char*)local.mpBegin - 4) != 0)
            EAFree(local.mpBegin);
    }
}
