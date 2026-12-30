// src/game/SPEngine/_at_00790000.cpp -- migrated from slice(s) s0079e950, s0079dce0, s0079d190, s0079c960, s0079bfa0, s0079b020, s00798d30, s00797a20, s00796ed0, s00796910, s00795ec0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00790000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/MeshDataFunctions.h"

// unnamed retail callees and globals (address in the comment)
extern void *operator_new__(void *, int, unsigned int);
#include <math.h>
#include <string.h>
#include <intrin.h>
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "_at_00790000/refvec_fwd.h"
struct FixedVec4 {  // defined in SPEngine/SPGraphicsAnimationBaker.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x006c1570
};
void NoOp();  // 0x00c2e4e0
void operator delete[](void*);  // 0x00f47380
struct cVecU16 {  // defined in SPEngine/_at_006f0000.cpp
    void push_back(unsigned short const&);  // 0x006f66a0
};
struct CellAccessor {  // defined in SPEngine/_at_00700000.cpp
    int Get(int*);  // 0x00700360
};
void TeardownLightArrays(int, void**);  // 0x00762d70
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s00795ec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int DAT_01634370;
int DAT_01634374;
int DAT_01634378;
int gBoneCallbackUserData;
int gBoneCallbackFilter;
float gPoseTransform[16];
float gExtraPoseTransform[16];
unsigned char gHasExtraPoseTransform;
extern void *operator_new__(void *, int, unsigned int);
struct StubHandle {
};
// ---- items of slice s00795ec0 end

// ---- items of slice s00796910 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int FUN_011fda50(...);
typedef float* (__thiscall* FrameAtProc)(void*, unsigned int);
// ---- items of slice s00796910 end

// ---- items of slice s00796ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00796ed0 end

// ---- items of slice s00797a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00797a20 end

// ---- items of slice s00798d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int DAT_01634370;
extern int DAT_01634374;
extern int V_13ebc60;
extern int V_140f558;
extern int V_140f560;
extern int V_140f568;
extern int V_140f570;
extern int V_140f578;
extern "C" const char g_013eb8a4[] = "Graphics";
extern "C" const char kEastlAllocFile[];  // 0x013ebb38
#define ABS(x) fabs(x)
extern int (*DAT_01634378_s0079_8d30)(...);
struct VObj { virtual void f0(); virtual void f1(int); };
struct AllocThing {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;

    AllocThing* alloc(size_t count, int extra);
};
struct Mgr {
    int mUnk0, mUnk4, mUnk8;
    VObj **mpBegin;
    VObj **mpEnd;
    void Notify(int param);
};
struct VCtor {
    int *mpVtbl;
    int mRefCount;
    int mDataSize;
    float mData[4];
    union {
        int mFlag;                  // the 4-float variants end here
        struct {
            float mData4[3];        // the 7-float variants continue here
            int mFlagLong;
        };
    };
    VCtor *c0(const float *); VCtor *c1(const float *); VCtor *c2(const float *); VCtor *c3(const float *); VCtor *c4(const float *);
};
struct PlaneQ { float x, y, z, d; long double IntersectRay(float *pStart, float *pEnd); };
struct CylinderQ { float ox, oy, oz, dx, dy, dz, radiusSq; long double Intersect(float *pStart, float *pEnd); };
struct RayQ { float ox, oy, oz, radiusSq; long double IntersectRay(float *pStart, float *pEnd); };
// ---- items of slice s00798d30 end

// ---- items of slice s0079b020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_IndexMask[];          // 0x0140f544: mask per index-format code
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
static inline void* DoAlloc(size_t n)
{
    return operator new[](n, "Graphics", 0, 0, EASTL_ALLOC_FILE, 0xd1);
}
static inline void DoFree(void* p)
{
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
}
inline void* operator new(size_t, void* p) { return p; }
struct UShortVecBase {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    UShortVecBase() {}
    ~UShortVecBase() { DoFree(mpBegin); }
};
struct UShortVec : UShortVecBase {

    uint16_t* DoRealloc(int n, const uint16_t* first, const uint16_t* last);   // 0x0079ae60
    void DoInsertValue(uint16_t* pos, const uint16_t& v);                      // 0x006f5bc0
    UShortVec& CopyFrom(const UShortVec& x);   // 0x0079b360 operator= (named so the checker can find our symbol)
    void push_back(const uint16_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint16_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct UShortVecRec : UShortVec {
    int       mExtra0;
    int       mExtra1;

    UShortVecRec(const UShortVecRec& x)
    {
        int n = (int)(x.mpEnd - x.mpBegin);
        uint16_t* p = n ? (uint16_t*)DoAlloc(n * 2) : 0;
        mpBegin = p;
        mpEnd = p;
        mpCapacity = p + n;
        int bytes = (int)((char*)x.mpEnd - (char*)x.mpBegin);
        mpEnd = (uint16_t*)memcpy(p, x.mpBegin, bytes) + (bytes >> 1);
    }
    void DestructRange(uint16_t* first, uint16_t* last);   // 0x008dede0
    __forceinline ~UShortVecRec()
    {
        DestructRange(mpBegin, mpEnd);
    }
};
struct UShortVecSrc : UShortVec {
    int mAllocState;    // +0xc
};
struct UShortVecDst : UShortVec {
    void DoCreate(int n, void* alloc);    // 0x00799840
    UShortVecDst* Assign(const UShortVecSrc& x);   // 0x0079b150
};
extern void __stdcall UninitCopyRecs(UShortVecRec** out, UShortVecRec* first, UShortVecRec* last, UShortVecRec* dest, const void* extra);   // 0x0079a710
struct RecVecBase {
    UShortVecRec* mpBegin;
    UShortVecRec* mpEnd;
    UShortVecRec* mpCapacity;
    RecVecBase() {}
    ~RecVecBase() { DoFree(mpBegin); }
};
struct RecVec : RecVecBase {
    RecVec(const RecVec& x);
    ~RecVec();
};
void __stdcall DestroyRecs(UShortVecRec* first, UShortVecRec* last);
RecVec::~RecVec() { DestroyRecs(mpBegin, mpEnd); }

struct Rec16 {          // vertex/edge origin record
    int   mSub;
    int   mA;
    int   mB;
    float mT;
    Rec16(int sub, int a, int b, float t) : mSub(sub), mA(a), mB(b), mT(t) {}
};
struct Rec16Pair {      // copy-init form used where retail keeps both fields in registers
    int   mSub;
    int   mA;
};
struct Rec20 {          // 5-word group record
    int mA, mIdx, mLimit, mSize, mExtra;
};
struct Rec16Vec {
    Rec16* mpBegin;
    Rec16* mpEnd;
    Rec16* mpCapacity;
    void DoInsertValue(Rec16* pos, const Rec16& v);       // 0x0079ace0
    void push_back(const Rec16& v)
    {
        if (mpEnd < mpCapacity) {
            Rec16* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct Rec20Vec {
    Rec20* mpBegin;
    Rec20* mpEnd;
    Rec20* mpCapacity;
    void DoInsertValue(Rec20* pos, const Rec20& v);       // 0x00428900
    void push_back(const Rec20& v)
    {
        if (mpEnd < mpCapacity) {
            Rec20* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct SplitParent {
    char     pad[0x30];
    Rec20Vec mGroups;
};
struct SplitCtx {
    SplitParent*  mpParent;     // +0
    Rec16Vec      mVerts;       // +4
    char          pad10[8];
    UShortVecRec* mpIndexSets;  // +0x18
    char          pad1c[0x10];
    Rec20         mCur;         // +0x2c (mCur.mIdx at +0x30 is the current index set)
    void AddVertex(int sub, int i);                       // 0x0079b4b0
    void AddEdge(int sub, int i, int j, float t);         // 0x0079b520
    void AddIndex(uint16_t v);                            // 0x0079b590
    void FinishGroup();                                   // 0x0079b5d0
};
struct SplitOuter {
    SplitParent*  mpParent;     // +0
    int           mPad4;
    SplitCtx      mCtx;         // +8
    UShortVecRec* mpSets;       // +0x48
    char          pad4c[0x10];
    Rec20         mCur;         // +0x5c
    void Flush(int a, int idx, int unused0, int unused1, int extra);   // 0x0079b630
};
struct SubmeshRef {
    void* mpModel;
    int   mVal;
};
struct ModelHdr {
    char     pad[0x30];
    struct Vec20 {                      // vector of 0x14-byte records at +0x30
        char* mpBegin;
        char* mpEnd;
        int size() const { return (int)((mpEnd - mpBegin) / 0x14); }
    } mRecords;
};
struct PairRec { void* mA; int mB; };
struct PairVec {
    PairRec* mpBegin;
    PairRec* mpEnd;
    PairRec* mpCapacity;
    void DoInsertValue(PairRec* pos, const PairRec& v);   // 0x006ec390
};
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void reserve(int n);                                   // 0x007658f0
    ~PtrVec() { DoFree(mpBegin); }
};
extern "C" void __cdecl BuildMeshRenderware(void* model, int, PtrVec* out, int, int, int, int, int, int) throw(...);   // 0x0072b630
struct Remap {                          // 0x10-byte index remap table
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[1];
};
struct IndexBuf {                       // 0x8c-byte index buffer description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[2];
    char*    mpRemapSel;                // +0x14
    char     pad18[0x2c];
    Remap*   mpRemapBegin;              // +0x44
    Remap*   mpRemapEnd;                // +0x48
    char     pad4c[0x8c - 0x4c];
};
struct VertStream {                     // 0x20-byte vertex stream description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    char     pad[0x20 - 0xc];
};
struct SplitModel {
    char        pad[8];
    VertStream* mpStreams;              // +8
    char        pad0c[0x10];
    IndexBuf*   mpIndexBufs;            // +0x1c
};
struct SplitRange {
    int pad0;
    int mSub;       // +4
    int mStart;     // +8
    int mEnd;       // +0xc
};
extern int __cdecl FindStream(SplitModel* model, int a, int b, int c, int d);    // 0x0071ddc0
struct PlaneEq {
    float x, y, z, d;
    float Intersect(const float* a, const float* b);      // 0x007998a0
};
struct SplitPlane {
    int     pad0[2];
    int     mMode;          // +8
    PlaneEq mEq;            // +0xc
    int     mSide;          // +0x1c
    void SplitTriangles(SplitModel* model, SplitRange* rng, UShortVec* out, SplitCtx* ctx);   // 0x0079b7b0
};
static inline uint16_t FetchIndex16(const IndexBuf* ib, int i)
{
    return *(uint16_t*)(ib->mStride * i + ib->mpData) & (uint16_t)g_IndexMask[ib->mFormat];
}
// ---- items of slice s0079b020 end

// ---- items of slice s0079bfa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned short ushort;
struct UShortVec_s0079_bfa0 {
    ushort* mpBegin; ushort* mpEnd; ushort* mpCap;
    void DoInsert(ushort* pos, const ushort* val);      // 0x6f5bc0
    void PushBackOOL(const ushort* val);                // 0x6f66a0 (cVecU16::push_back)
    void push_back(ushort v) {
        ushort tmp = v;
        if (mpEnd < mpCap) {
            ushort* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsert(mpEnd, &tmp);
        }
    }
};
extern const uint g_formatMask[];                       // 0x140f544
struct Stream {                                         // vertex / index stream view
    uint  pad0;
    char* data;                                         // +4
    ushort fmt;                                         // +8
    ushort stride;                                      // +0xa
    uint  Read(uint i) const { return *(uint*)(data + stride * i) & g_formatMask[fmt]; }
    ushort ReadU16(uint i) const { return (ushort)(*(ushort*)(data + stride * i) & (ushort)g_formatMask[fmt]); }
};
struct IndexStream : Stream {                           // 0x8c bytes
    char pad1[0x14 - 0xc];
    char* table;                                        // +0x14: 4-byte entries, short at +2
    char pad2[0x44 - 0x18];
    Stream* remapBegin;                                 // +0x44 (0x10-byte records)
    Stream* remapEnd;                                   // +0x48
};
struct Mesh {
    char pad0[8];
    char* streams;                                      // +8: 0x20-byte stream descriptors, view at +0x10
    char pad1[0x1c - 0xc];
    char* indexStreams;                                 // +0x1c
};

struct VertRecord { uint v[4]; };                       // 16-byte output vertex record
struct Out {                                            // clip output builder
    char pad0[4];
    VertRecord* f4;                                     // +4: vertex records begin
    VertRecord* f8;                                     // +8: vertex records end
    char pad1[0x18 - 0xc];
    char* vecs;                                         // +0x18: 0x14-byte ushort vectors
    char pad2[0x30 - 0x1c];
    int  cur;                                           // +0x30
    void AddVert(int stream, int idx);                  // 0x79b4b0
    void AddLerp(int stream, int i, int j, float t);    // 0x79b520
    UShortVec_s0079_bfa0* IdxVec() { return (UShortVec_s0079_bfa0*)(vecs + cur * 0x14); }
};
struct Job {
    char pad0[4];
    int  stream;                                        // +4: index stream number (0x8c stride)
    int  start;                                         // +8
    int  end;                                           // +0xc
};
struct Cylinder {                                       // lives at CylinderClipper+0xc (esi = this+0xc at the calls)
    float cx, cy, cz;                                   // +0x0: a point on the axis
    float ax, ay, az;                                   // +0xc: unit axis direction
    float radiusSq;                                     // +0x18
    float Intersect(const float* a, const float* b);    // 0x7999a0 (x87 return): crossing parameter on a->b

    // 1 when the point's side matches keep: outside (squared distance from the axis > radius^2)
    // XOR keep == 0.
    __forceinline int Bit(const float* p, unsigned int keep) const
    {
        float dx = p[0] - cx;
        float dy = p[1] - cy;
        float dz = p[2] - cz;
        float t = (az * dz + ay * dy) + ax * dx;
        float rx = ax * t - dx;
        float ry = ay * t - dy;
        float rz = az * t - dz;
        float d2 = (rz * rz + ry * ry) + rx * rx;
        return ((radiusSq <= d2 && d2 != radiusSq) == keep) ? 1 : 0;
    }
};
struct CylinderClipper {
    char pad0[8];
    int      mode;                                      // +8
    Cylinder cyl;                                       // +0xc
    unsigned int keep;                                  // +0x28: which side the bit marks
    void Run(Mesh* mesh, Job* job, UShortVec_s0079_bfa0* out, Out* clip);
};
static __forceinline void PushRaw3(UShortVec_s0079_bfa0* v, const IndexStream* ib, uint i)
{
    v->push_back(ib->ReadU16(i));
    v->push_back(ib->ReadU16(i + 1));
    v->push_back(ib->ReadU16(i + 2));
}
// ---- items of slice s0079bfa0 end

// ---- items of slice s0079c960 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t g_bitMask[];   // 0x0140f544: low-bit masks, indexed by bit count
struct Packed {
  int unk0;
  char* data;
  uint16_t bits;
  uint16_t stride;
  int pad;
};
struct VertexElement {     // 0x20 bytes
  int a, b, c, d;
  Packed packed;
};
struct RemapEntry { short a; short packedIndex; };
struct Stream_s0079_c960 {            // 0x8c bytes
  int pad0;
  char* data;              // +4
  uint16_t bits;           // +8
  uint16_t stride;         // +0xa
  int pad0c, pad10;
  const RemapEntry* remapTab; // +0x14: 4-byte entries, short at +2 selects a Packed in remapBegin
  uint32_t pad18[11];
  Packed* remapBegin;      // +0x44
  Packed* remapEnd;        // +0x48
  uint32_t pad4c[0x10];
};
struct Mesh_s0079_c960 {
  int pad0, pad4;
  VertexElement* elemBegin;  // +8
  VertexElement* elemEnd;    // +0xc
  int pad10, pad14, pad18;
  Stream_s0079_c960* streams;           // +0x1c
};
struct TriRange {
  int pad0;
  int stream;                // +4
  int start;                 // +8
  int end;                   // +0xc
};
struct UShortVec_s0079_c960 {
  uint16_t* mpBegin;
  uint16_t* mpEnd;
  uint16_t* mpCapacity;
  int pad[2];
  void __thiscall DoInsertValue(uint16_t* pos, const uint16_t& v);   // 0x006f5bc0
  inline void push_back(uint16_t value) {
    if (mpEnd < mpCapacity)
      ::new ((void*)mpEnd++) uint16_t(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
struct NewVertex {
  int a, b, c;
  float t;
};
struct ClipOut {
  int pad0;
  NewVertex* vBegin;         // +4
  NewVertex* vEnd;           // +8
  NewVertex* vCap;           // +0xc
  int pad10, pad14;
  UShortVec_s0079_c960* indexSets;      // +0x18, stride 0x14
  int pad1c[4];
  int pad2c;
  int curSet;                // +0x30
  void __thiscall Pass(int stream, int v);                          // 0x0079b4b0
  void __thiscall Edge(int stream, int a, int b, float t);          // 0x0079b520
};
struct Sphere {
  float c[3];
  float r2;
  float __thiscall RayHit(const float* a, const float* b);          // 0x00799b50
};
int FindElement(Mesh_s0079_c960* m, int a, int b, int c, int d);                // 0x0071ddc0 (cdecl)
struct Clipper {
  int pad0, pad4;
  int mode;                  // +8
  Sphere sphere;             // +0xc
  int keepOutside;           // +0x1c
  void __thiscall Run(Mesh_s0079_c960* mesh, TriRange* range, UShortVec_s0079_c960* out, ClipOut* co);
};
static inline int Far(const Sphere& s, const float* p) {
  float dx = p[0] - s.c[0];
  float dy = p[1] - s.c[1];
  float dz = p[2] - s.c[2];
  return ((dz * dz + dy * dy) + dx * dx) > s.r2;
}
static inline uint32_t Fetch(const Packed* p, uint32_t i) {
  return *(uint32_t*)(p->data + p->stride * i) & g_bitMask[p->bits];
}
static inline uint16_t Fetch16(const Stream_s0079_c960* s, int i) {
  return *(uint16_t*)(s->data + s->stride * i) & (uint16_t)g_bitMask[s->bits];
}
// ---- items of slice s0079c960 end

// ---- items of slice s0079d190 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct UShortVec_s0079_d190 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mAllocator;
    void DoInsertValue(uint16_t* pos, const uint16_t& v);       // 0x006f5bc0
    void push_back(const uint16_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint16_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct UShortVecRec_s0079_d190 : UShortVec_s0079_d190 {
    int mExtra;
};
struct Rec16_s0079_d190 {          // vertex/edge origin record
    int   mSub;
    int   mA;
    int   mB;
    float mT;
};
struct Rec16Vec_s0079_d190 {
    Rec16_s0079_d190* mpBegin;
    Rec16_s0079_d190* mpEnd;
    Rec16_s0079_d190* mpCapacity;
};
struct SplitCtx_s0079_d190 {
    void*         mpParent;     // +0
    Rec16Vec_s0079_d190      mVerts;       // +4
    int           pad10[2];
    UShortVecRec_s0079_d190* mpIndexSets;  // +0x18
    int           pad1c[5];
    int           mCurIdx;      // +0x30 current index set
    void AddIndex(uint16_t v);                            // 0x0079b590
    int VertexCount() const { return (int)(mVerts.mpEnd - mVerts.mpBegin); }
    void AddIndexInline(uint16_t v) { mpIndexSets[mCurIdx].push_back(v); }
};
struct IndexBuf_s0079_d190 {                       // 0x8c-byte index buffer description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[2];
    char*    mpRemapSel;                // +0x14
    int      pad18[11];
    Remap*   mpRemapBegin;              // +0x44
    Remap*   mpRemapEnd;                // +0x48
    int      pad4c[(0x8c - 0x4c) / 4];
};
struct VertStream_s0079_d190 {                     // 0x20-byte vertex stream description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[5];
};
struct SplitModel_s0079_d190 {
    int         pad[2];
    VertStream_s0079_d190* mpStreams;              // +8
    int         pad0c[4];
    IndexBuf_s0079_d190*   mpIndexBufs;            // +0x1c
};
extern int __cdecl FindStream(SplitModel_s0079_d190* model, int a, int b, int c, int d);    // 0x0071ddc0
static inline uint16_t FetchIndex16_s0079_d190(const IndexBuf_s0079_d190* ib, int i)
{
    return *(uint16_t*)(ib->mStride * i + ib->mpData) & (uint16_t)g_IndexMask[ib->mFormat];
}
struct SplitPlane2 {
    int     pad0[2];
    int     mMode;          // +8: 0 keep straddlers above, 1 below, 2 by majority, 3 cut
    PlaneEq mEq;            // +0xc
    void SplitTriangles(SplitModel_s0079_d190* model, SplitRange* rng, UShortVec_s0079_d190* above, UShortVec_s0079_d190* below,
                        SplitCtx_s0079_d190* ctxAbove, SplitCtx_s0079_d190* ctxBelow);
};
// ---- items of slice s0079d190 end

// ---- items of slice s0079dce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct UShortVec_s0079_dce0 {
    ushort* mpBegin; ushort* mpEnd; ushort* mpCap;
    void DoInsert(ushort* pos, const ushort* val);      // 0x6f5bc0
    void push_back(ushort v) {
        ushort tmp = v;
        if (mpEnd < mpCap) {
            ushort* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsert(mpEnd, &tmp);
        }
    }
};
struct Out_s0079_dce0 {                                            // clip output builder
    char pad0[4];
    VertRecord* f4;                                     // +4: vertex records begin
    VertRecord* f8;                                     // +8: vertex records end
    char pad1[0x18 - 0xc];
    char* vecs;                                         // +0x18: 0x14-byte ushort vectors
    char pad2[0x30 - 0x1c];
    int  cur;                                           // +0x30
    void AddVert(void* src, int idx);                   // 0x79b4b0
    void AddLerp(void* src, int i, int j, float t);     // 0x79b520
    void AddTri(int idx);                               // 0x79b590
    UShortVec_s0079_dce0* IdxVec() { return (UShortVec_s0079_dce0*)(vecs + cur * 0x14); }
};
struct Job_s0079_dce0 {
    char pad0[4];
    void* src;                                          // +4
    int  start;                                         // +8
    int  end;                                           // +0xc
};
struct Cylinder_s0079_dce0 {
    float cx, cy, cz;                                   // +0x0: a point on the axis
    float ax, ay, az;                                   // +0xc: unit axis direction
    float radiusSq;                                     // +0x18
    float Intersect(const float* a, const float* b);    // 0x7999a0 (x87 return): crossing parameter on a->b

    // Squared distance of p from the axis, compared with the radius.
    bool IsOutside(const float* p) const
    {
        float dx = p[0] - cx;
        float dy = p[1] - cy;
        float dz = p[2] - cz;
        float t = (az * dz + ay * dy) + ax * dx;
        float rx = ax * t - dx;
        float ry = ay * t - dy;
        float rz = az * t - dz;
        return (rz * rz + ry * ry) + rx * rx > radiusSq;
    }
};
struct CylinderSlicer {
    char pad0[8];
    int      mode;                                      // +8
    Cylinder_s0079_dce0 cyl;                                       // +0xc
    void Run(Mesh* mesh, Job_s0079_dce0* job, UShortVec_s0079_dce0* vecAllOut, UShortVec_s0079_dce0* vecAllIn, Out_s0079_dce0* out6, Out_s0079_dce0* out7);
};
// ---- items of slice s0079dce0 end

// ---- items of slice s0079e950 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void operator_delete__(void* p);
struct UShortVec_s0079_e950 {
    ushort* mpBegin; ushort* mpEnd; ushort* mpCap;
    void DoInsert(ushort* pos, const ushort* val);      // 0x6f5bc0
    void push_back(ushort v) {
        ushort tmp = v;
        if (mpEnd < mpCap) {
            ushort* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsert(mpEnd, &tmp);
        }
    }
};
struct Out_s0079_e950 {                                            // clip output builder
    char pad0[4];
    int  f4, f8;                                        // +4 / +8 : 16-byte records begin / end
    char pad1[0x18 - 0xc];
    char* vecs;                                         // +0x18: 0x14-byte ushort vectors
    char pad2[0x30 - 0x1c];
    int  cur;                                           // +0x30
    void AddVert(void* src, int idx);                   // 0x79b4b0
    void AddLerp(void* src, int i, int j, float t);     // 0x79b520
    void AddTri(int idx);                               // 0x79b590
    UShortVec_s0079_e950* IdxVec() { return (UShortVec_s0079_e950*)(vecs + cur * 0x14); }
};
struct Job_s0079_e950 {
    char pad0[4];
    void* src;                                          // +4
    int  start;                                         // +8
    int  end;                                           // +0xc
};
struct Vec3C {
    float x, y, z;
    float Intersect(const float* a, const float* b);    // 0x799b50 (x87 return)
};
struct Slicer {
    char pad0[8];
    int   mode;                                         // +8
    Vec3C center;                                       // +0xc
    float radiusSq;                                     // +0x18
    void Run(Mesh* mesh, Job_s0079_e950* job, UShortVec_s0079_e950* vecAllOut, UShortVec_s0079_e950* vecAllIn, Out_s0079_e950* out6, Out_s0079_e950* out7);
};
struct RefCounted { int vtbl; int refCount; };
struct RefElem {                                        // 8 bytes
    RefCounted* p;
    int x;
    void CopyFrom(const RefElem& o) {                   // copy-construct with addref
        p = o.p;
        if (p)
            _InterlockedExchangeAdd((long*)&p->refCount, 1);
        x = o.x;
    }
    RefElem& Assign(const RefElem& o);                  // 0x8dee30
};
void ReleaseAndClear(RefVec* v);  // 0x0079f7b0 (defined below; used by a stub's inline body)
struct RefVec {
    RefElem* mpBegin; RefElem* mpEnd; RefElem* mpCap;
    void DoInsertValue(RefElem* pos, const RefElem& val);   // 0x79f4e0
    RefVec& Assign(const RefVec& rhs);                      // 0x79f640
    void ReleaseAndClear();                                 // 0x79f7b0 (free function form below)
    RefElem* DoAllocateCopy(uint n, RefElem* first, RefElem* last);   // 0x799d60
    void DestroyRange(RefElem* first, RefElem* last);       // 0x8dede0
};
struct PtrFixedVec64 {
    void** mpBegin; void** mpEnd; void** mpCap; void** fixed;
    void* buf[64];
    PtrFixedVec64() { mpBegin = buf; mpEnd = buf; mpCap = buf + 64; fixed = buf; }
    ~PtrFixedVec64() {
        if (mpBegin && mpBegin != fixed)
            operator_delete__(mpBegin);
    }
    void DoInsert(void** pos, void* const* val);  // 0x006c1570
};
// ---- items of slice s0079e950 end

// Class/type names shared with the callers so the decorated symbols match.  These mirror the local
// definitions in SPEngine/SPGraphicsModelInstance.cpp and SPGonzago/_at_00b40000.cpp; only the name
// matters here (bodies reach the data through casts), one canonical definition lives in each caller.
struct cBoundTransform { uint8_t mFlags; char mPad01[3]; float mOffset[3]; float mScale; float mRotation[3][3]; };
struct cBoundTransformB { uint8_t mFlags; char mPad01[3]; float mOffset[3]; float mScale; float mRotation[3][3]; };
struct cResSlot { void* mpObj; void* mpDispatch; void* mpAux; void Reset(); void Commit(); };
struct Vec4f { float x, y, z, w; };

#include <xmmintrin.h>
struct Matrix_7965c0 {
    __m128 x, y, z, w;
    void SetIdentity()
    {
        x = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
        _mm_store_ps((float*)&y, _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f));
        _mm_store_ps((float*)&z, _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f));
        _mm_store_ps((float*)&w, _mm_setzero_ps());
    }
    static Matrix_7965c0 Identity()
    {
        Matrix_7965c0 m;
        m.SetIdentity();
        return m;
    }
};
struct Pose_7965c0 {
    Matrix_7965c0 mA;
    Matrix_7965c0 mB;
    int m80;
    int m84;
    void (*m88)();
    int m8c;
    int m90;
    bool m94;
};
// @ 0x007965c0
int *__fastcall FUN_007965c0(int *pPose)
{
    Pose_7965c0* p = (Pose_7965c0*)pPose;
    p->mA.SetIdentity();
    p->mB.SetIdentity();
    p->m80 = 0;
    p->m84 = 0;
    p->m88 = NoOp;
    p->m8c = 0;
    p->m90 = 0;
    p->m94 = false;
    return pPose;
}

// @ 0x00796650
void SetGlobalCellId(void *pHandle)
{
    if (pHandle != 0) {
        DAT_01634370 = ((CellAccessor*)pHandle)->Get(&DAT_01634374);
        return;
    }
    DAT_01634370 = 0;
    return;
}

// @ 0x00796680
void SetGlobalTriple(void *callback, void *userData, void *filterId)
{
    DAT_01634378 = (int)callback;
    gBoneCallbackUserData = (int)userData;
    gBoneCallbackFilter = (int)filterId;
    return;
}

// @ 0x007966a0
void cResSlot::Reset()
{
    float *pDst;
    int count;
    int pObj = (int)this;

    count = *(int *)(*(int *)(pObj + 0xc) + 0xc);
    pDst = *(float **)(*(int *)(pObj + 8));
    operator_new__(pDst, 0, count * 0x30);
    if (0 < count) {
        do {
            pDst[0] = 1.0f;
            pDst[5] = 1.0f;
            pDst[10] = 1.0f;
            pDst = pDst + 12;
            count = count - 1;
        } while (count != 0);
    }
    return;
}

// @ 0x007966f0
// Each row is (x, y, z, x): the scaled rotation rows, then the offset.
void BuildTransformA(cBoundTransformB *pT)
{
    float s = pT->mScale;
    float r00 = pT->mRotation[0][0] * s, r01 = pT->mRotation[0][1] * s, r02 = pT->mRotation[0][2] * s;
    float r10 = pT->mRotation[1][0] * s, r11 = pT->mRotation[1][1] * s, r12 = pT->mRotation[1][2] * s;
    float r20 = pT->mRotation[2][0] * s, r21 = pT->mRotation[2][1] * s, r22 = pT->mRotation[2][2] * s;
    float x = pT->mOffset[0], y = pT->mOffset[1], z = pT->mOffset[2];
    __m128* pDst = (__m128*)gPoseTransform;
    pDst[0] = _mm_set_ps(r00, r02, r01, r00);
    pDst[1] = _mm_set_ps(r10, r12, r11, r10);
    pDst[2] = _mm_set_ps(r20, r22, r21, r20);
    pDst[3] = _mm_set_ps(x, z, y, x);
}

// @ 0x00796800
void BuildTransformB(cBoundTransform *pT)
{
    float s = pT->mScale;
    float r00 = pT->mRotation[0][0] * s, r01 = pT->mRotation[0][1] * s, r02 = pT->mRotation[0][2] * s;
    float r10 = pT->mRotation[1][0] * s, r11 = pT->mRotation[1][1] * s, r12 = pT->mRotation[1][2] * s;
    float r20 = pT->mRotation[2][0] * s, r21 = pT->mRotation[2][1] * s, r22 = pT->mRotation[2][2] * s;
    float x = pT->mOffset[0], y = pT->mOffset[1], z = pT->mOffset[2];
    __m128* pDst = (__m128*)gExtraPoseTransform;
    pDst[0] = _mm_set_ps(r00, r02, r01, r00);
    gHasExtraPoseTransform = 1;
    pDst[1] = _mm_set_ps(r10, r12, r11, r10);
    pDst[2] = _mm_set_ps(r20, r22, r21, r20);
    pDst[3] = _mm_set_ps(x, z, y, x);
}

// Row-vector SSE math of the bone transforms (what rw::math::vpu inlines here): the w lane of a row is not used.
struct BoneVector {
    __m128 v;
    BoneVector() {}
    BoneVector(const __m128& o) { v = o; }
    BoneVector(const BoneVector& o) { v = o.v; }
    BoneVector(float x, float y, float z) { v = _mm_set_ps(x, z, y, x); }
    BoneVector(const __m128& x, const __m128& y, const __m128& z) { v = _mm_shuffle_ps(_mm_shuffle_ps(x, y, 0x10), z, 0x28); }
    BoneVector& operator=(const BoneVector& o) { v = o.v; return *this; }
    BoneVector& operator=(const __m128& o) { v = o; return *this; }
    operator const __m128&() const { return v; }
};
// Three rows of rotation and scale, then the translation row.
struct BoneMatrix {
    BoneVector x, y, z, w;
    BoneMatrix() {}
    BoneMatrix(const BoneVector& a, const BoneVector& b, const BoneVector& c, const BoneVector& d) : x(a), y(b), z(c), w(d) {}
    BoneMatrix(const BoneMatrix& o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; w.v = o.w.v; }
    BoneMatrix& operator=(const BoneMatrix& o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; w.v = o.w.v; return *this; }
};
struct BoneScale {
    float x, y, z;
    BoneScale() {}
    BoneScale(const BoneScale& o) : x(o.x), y(o.y), z(o.z) {}
};
// One bone of an animation frame.
struct BonePose {
    __m128 rotation;    // +0x00 quaternion
    float position[3];  // +0x10
    BoneScale scale;    // +0x1c
};
struct SkeletonPose { char pad00[0x10]; int mPoseSize; unsigned int mBoneCount; };  // +0x10, +0x14
struct BoneHierarchy { const unsigned int* mpStackOps; int pad04; const int* mpIds; };  // +0x00, +0x08
struct SkinConstants { float m[12]; };  // a 3x4 matrix in shader order (column vectors)
struct BoneMatrixArray { const BoneMatrix* mpBegin; };
struct SkinConstantArray { SkinConstants* mpBegin; };
enum { kBoneSet = 0, kBonePop = 1, kBonePush = 2, kBoneStackDepth = 64 };
typedef const BonePose* (__thiscall* GetBonePoseProc)(const SkeletonPose*, unsigned int);
typedef void (__cdecl* BoneCallback)(int boneId, BoneMatrix* bone, BoneScale* scale, int userData);

__forceinline BoneVector SplatX(const BoneVector& v) { return _mm_shuffle_ps(v.v, v.v, 0x00); }
__forceinline BoneVector SplatY(const BoneVector& v) { return _mm_shuffle_ps(v.v, v.v, 0x55); }
__forceinline BoneVector SplatZ(const BoneVector& v) { return _mm_shuffle_ps(v.v, v.v, 0xaa); }
__forceinline BoneVector SplatW(const BoneVector& v) { return _mm_shuffle_ps(v.v, v.v, 0xff); }
__forceinline float LaneX(__m128 v) { union { __m128 q; float f[4]; } u; u.q = v; return u.f[0]; }
__forceinline float LaneY(__m128 v) { union { __m128 q; float f[4]; } u; u.q = v; return u.f[1]; }
__forceinline float LaneZ(__m128 v) { union { __m128 q; float f[4]; } u; u.q = v; return u.f[2]; }
__forceinline BoneVector operator*(const BoneVector& a, const BoneVector& b) { return _mm_mul_ps(a.v, b.v); }
__forceinline BoneVector operator+(const BoneVector& a, const BoneVector& b) { return _mm_add_ps(a.v, b.v); }
__forceinline BoneVector Yzx(const BoneVector& v) { return _mm_shuffle_ps(v.v, v.v, 0x09); }
__forceinline BoneVector Zxy(const BoneVector& v) { return _mm_shuffle_ps(v.v, v.v, 0x12); }
__forceinline BoneVector operator-(const BoneVector& a, const BoneVector& b) { return _mm_sub_ps(a.v, b.v); }

// a * b for affine matrices (the last column is 0, 0, 0, 1).
__forceinline BoneMatrix Multiply(const BoneMatrix& a, const BoneMatrix& b)
{
    BoneMatrix o;
    const BoneVector one(_mm_set1_ps(1.0f));
    o.x.v = (SplatX(a.x) * b.x + SplatY(a.x) * b.y + SplatZ(a.x) * b.z).v;
    o.y.v = (SplatX(a.y) * b.x + SplatY(a.y) * b.y + SplatZ(a.y) * b.z).v;
    o.z.v = (SplatX(a.z) * b.x + SplatY(a.z) * b.y + SplatZ(a.z) * b.z).v;
    o.w.v = (SplatX(a.w) * b.x + SplatY(a.w) * b.y + SplatZ(a.w) * b.z + one * b.w).v;
    return o;
}
// Each row starts as zero and gets one lane from the scale.
__forceinline BoneMatrix ScaleMatrix(const __m128& scale)
{
    const __m128 zero = _mm_setzero_ps();
    __m128 rowX = zero;
    __m128& x = rowX; const __m128 oldX = x; x = _mm_shuffle_ps(oldX, scale, 0x05); x = _mm_shuffle_ps(x, oldX, 0xe2);
    __m128 rowY = zero;
    __m128& y = rowY; const __m128 oldY = y; y = _mm_shuffle_ps(oldY, scale, 0x50); y = _mm_shuffle_ps(y, oldY, 0xe8);
    __m128 rowZ = zero;
    __m128& z = rowZ; const __m128 oldZ = z; z = _mm_shuffle_ps(oldZ, scale, 0xaf); z = _mm_shuffle_ps(oldZ, z, 0x24);
    return BoneMatrix(rowX, rowY, rowZ, zero);
}
__forceinline BoneMatrix TranslationMatrix(const __m128 position)
{
    const __m128 zero = _mm_setzero_ps();
    const __m128 one = _mm_set1_ps(1.0f);
    BoneMatrix o;
    o.w.v = position;
    __m128 rowX = zero;
    __m128& x = rowX; const __m128 oldX = x; x = _mm_shuffle_ps(oldX, one, 0x05); x = _mm_shuffle_ps(x, oldX, 0xe2);
    __m128 rowY = zero;
    __m128& y = rowY; const __m128 oldY = y; y = _mm_shuffle_ps(oldY, one, 0x50); y = _mm_shuffle_ps(y, oldY, 0xe8);
    __m128 rowZ = zero;
    __m128& z = rowZ; const __m128 oldZ = z; z = _mm_shuffle_ps(oldZ, one, 0xaf); z = _mm_shuffle_ps(oldZ, z, 0x24);
    o.x.v = rowX;
    o.y.v = rowY;
    o.z.v = rowZ;
    return o;
}
// The rotation of a unit quaternion, then a translation row.
__forceinline BoneMatrix RotationMatrix(const __m128& rotation, const __m128 position)
{
    BoneMatrix o;
    const __m128 zero = _mm_setzero_ps();
    const __m128 half = _mm_set1_ps(0.5f);
    __m128 q = _mm_mul_ps(_mm_set1_ps(1.41421354f), rotation);             // sqrt(2) * rotation
    __m128 squares = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(zero, q), q), half);  // 0.5 - q * q
    __m128 pairs = _mm_mul_ps(_mm_shuffle_ps(q, q, 0x09), q);              // (yx, zy, xz)
    __m128 turns = _mm_mul_ps(SplatW(q), _mm_shuffle_ps(q, q, 0x12));      // (wz, wx, wy)
    __m128 sum = _mm_add_ps(turns, pairs);
    __m128 difference = _mm_sub_ps(pairs, turns);
    __m128 diagonal = _mm_add_ps(_mm_shuffle_ps(squares, squares, 0x09), squares);  // 1 - 2 * (a * a + b * b)
    o.x = _mm_shuffle_ps(_mm_shuffle_ps(diagonal, sum, 0x01), difference, 0x28);
    o.y = _mm_shuffle_ps(_mm_shuffle_ps(difference, diagonal, 0x20), sum, 0x18);
    o.z = _mm_shuffle_ps(_mm_shuffle_ps(sum, difference, 0x12), diagonal, 0x08);
    o.w = position;
    return o;
}
__forceinline BoneVector Reciprocal(const BoneVector& s)
{
    return BoneVector(_mm_set1_ps(1.0f / LaneX(s.v)), _mm_set1_ps(1.0f / LaneY(s.v)), _mm_set1_ps(1.0f / LaneZ(s.v)));
}

// Bones that are adjusted at run time: plain float vectors and quaternion products.
struct BoneVector3 {
    float x, y, z;
    BoneVector3() {}
    BoneVector3(const BoneVector3& o) : x(o.x), y(o.y), z(o.z) {}
    BoneVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
__forceinline BoneVector3 operator+(const BoneVector3& a, const BoneVector3& b) { BoneVector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
__forceinline BoneVector3 operator*(const BoneVector3& a, const BoneVector3& b) { const BoneVector3 r(a.x * b.x, a.y * b.y, a.z * b.z); return r; }
__forceinline BoneVector3 Invert(const BoneVector3& s) { BoneVector3 r; r.x = 1.0f / s.x; r.y = 1.0f / s.y; r.z = 1.0f / s.z; return r; }
__forceinline BoneVector3 ToVector3(const __m128& v) { BoneVector3 r; r.x = LaneX(v); r.y = LaneY(v); r.z = LaneZ(v); return r; }
__forceinline BoneMatrix ScaleMatrix(const BoneVector3& s)
{
    return ScaleMatrix(BoneVector(s.x, s.y, s.z));
}
// The two frame layouts, told apart by SkeletonPose::mPoseSize.
struct ScaledBonePose {
    BoneVector rotation;   // +0x00 quaternion
    BoneVector3 position;  // +0x10
    BoneVector3 scale;     // +0x1c
    float unknown28;
    float unknown2c;
};
struct RigidBonePose {
    __m128 rotation;
    __m128 position;
};
struct BoneAdjustment {
    BoneVector3 position;       // +0x00 added to the position of the frame
    __m128 rotation;            // +0x10
    BoneVector3 scale;          // +0x20
    BoneVector3 positionScale;  // +0x2c
    bool hasTransform;          // +0x38
    BoneVector3 translation;    // +0x3c
    BoneMatrix transform;       // +0x50
    BoneVector3 transformScale; // +0x90
};
typedef void (__cdecl* AdjustedBoneCallback)(int boneId, BoneMatrix* bone, BoneVector3* scale, int userData);
// The vector part of a quaternion.
__forceinline BoneVector Xyz(const BoneVector& q)
{
    const __m128 xy = _mm_shuffle_ps(q.v, q.v, 0x10);
    return _mm_shuffle_ps(xy, q.v, 0x28);
}
__forceinline BoneVector Cross(const BoneVector& a, const BoneVector& b)
{
    const BoneVector left = Zxy(b) * Yzx(a);
    const BoneVector right = Yzx(b) * Zxy(a);
    return left - right;
}
__forceinline BoneVector Dot(const BoneVector& a, const BoneVector& b)
{
    const BoneVector p = b * a;
    return SplatX(BoneVector(_mm_shuffle_ps(p.v, p.v, 0x02)) + BoneVector(_mm_shuffle_ps(p.v, p.v, 0x01)) + p);
}
// A vector whose lanes are read back as floats.
struct LaneVector {
    union { __m128 q; float f[4]; };
    __forceinline LaneVector(const __m128& a) { q = a; }
};
__forceinline BoneVector Splat(float s) { return _mm_set1_ps(s); }
__forceinline __m128 PackQuaternion(const BoneVector& x, const BoneVector& y, const BoneVector& z, const BoneVector& w)
{
    const __m128 xy = _mm_shuffle_ps(x.v, y.v, 0x10);
    const __m128 zw = _mm_shuffle_ps(z.v, w.v, 0x32);
    return _mm_shuffle_ps(xy, zw, 0x88);
}
// The quaternion product a * b.
__forceinline __m128 MultiplyRotation(const __m128& a, const __m128& b)
{
    const BoneVector av = Xyz(a);
    const BoneVector bv = Xyz(b);
    LaneVector xyz((Splat(b.m128_f32[3]) * av + Splat(a.m128_f32[3]) * bv + BoneVector(Cross(av, bv))).v);
    const __m128 w = _mm_sub_ps((SplatW(a) * SplatW(b)).v, Dot(av, bv));
    return PackQuaternion(Splat(xyz.f[0]), Splat(xyz.f[1]), Splat(xyz.f[2]), w);
}

// @ 0x00796910
// FUN_00796ed0 for skeletons without scale: the frame is a rotation and a position only.
int FUN_00796910(const BoneMatrixArray* bindMatrices, const BoneHierarchy* bones, const SkeletonPose* pose,
                 const SkinConstantArray* output, const BoneMatrix* root, const BoneMatrix* post)
{
    BoneMatrix bone;
    BoneMatrix temp;
    BoneMatrix stack[kBoneStackDepth];
    SkinConstants* dst = output->mpBegin;
    BoneMatrix* top = stack + 1;
    BoneMatrix parent = *root;
    const unsigned int count = pose->mBoneCount;
    for (unsigned int i = 0; i < count; ++i, ++dst) {
        const GetBonePoseProc getBonePose = (GetBonePoseProc)FUN_011fda50;
        const BonePose& frame = *getBonePose(pose, i);
        bone = Multiply(RotationMatrix(frame.rotation, _mm_load_ps(frame.position)), parent);

        const int* ids = bones->mpIds;
        const int id = ids[i];
        if (gBoneCallbackFilter == -1 || gBoneCallbackFilter == id)
            ((BoneCallback)DAT_01634378)(id, &bone, 0, gBoneCallbackUserData);

        temp = Multiply(bindMatrices->mpBegin[i], bone);
        if (post)
            temp = Multiply(*post, temp);

        dst->m[0] = LaneX(temp.x);
        dst->m[4] = LaneY(temp.x);
        dst->m[8] = LaneZ(temp.x);
        dst->m[1] = LaneX(temp.y);
        dst->m[5] = LaneY(temp.y);
        dst->m[9] = LaneZ(temp.y);
        dst->m[2] = LaneX(temp.z);
        dst->m[6] = LaneY(temp.z);
        dst->m[10] = LaneZ(temp.z);
        dst->m[3] = LaneX(temp.w);
        dst->m[7] = LaneY(temp.w);
        dst->m[11] = LaneZ(temp.w);

        const unsigned int stackOp = bones->mpStackOps[i] & 3;
        switch (stackOp) {
        case kBonePush:
            *top++ = parent;
            parent = bone;
            break;
        case kBoneSet:
            parent = bone;
            break;
        case kBonePop:
            parent = *--top;
            break;
        }
    }
    return 1;
}

// @ 0x00796ed0
// Walks the bones of a pose, keeps the parent transforms on a stack and writes one 3x4 skinning matrix per bone.
// A parent's scale is undone (invScale) before the child's translation, so scale is not inherited.
int FUN_00796ed0(const BoneMatrixArray* bindMatrices, const BoneHierarchy* bones, const SkeletonPose* pose,
                 const SkinConstantArray* output, const BoneMatrix* root, const BoneMatrix* post)
{
    BoneMatrix bone;
    BoneMatrix temp;
    BoneMatrix stack[kBoneStackDepth];
    BoneVector scaleStack[kBoneStackDepth];
    SkinConstants* dst = output->mpBegin;
    BoneMatrix parent = *root;
    BoneMatrix* top = stack + 1;
    BoneVector* scaleTop = scaleStack + 1;
    BoneVector invScale(1.0f, 1.0f, 1.0f);
    const unsigned int count = pose->mBoneCount;
    for (unsigned int i = 0; i < count; ++i, ++dst) {
        const BonePose& frame = *((GetBonePoseProc)FUN_011fda50)(pose, i);
        BoneScale scale = frame.scale;
        bone = ScaleMatrix(BoneVector(scale.x, scale.y, scale.z));
        temp = Multiply(bone, RotationMatrix(frame.rotation, _mm_setzero_ps()));
        bone = Multiply(temp, ScaleMatrix(invScale));
        __m128 position;
        _mm_store_ps(position.m128_f32, _mm_set_ps(frame.position[0], frame.position[2], frame.position[1], frame.position[0]));
        temp = Multiply(bone, TranslationMatrix(position));
        bone = Multiply(temp, parent);

        const int id = bones->mpIds[i];
        if (gBoneCallbackFilter == -1 || gBoneCallbackFilter == id)
            ((BoneCallback)DAT_01634378)(id, &bone, &scale, gBoneCallbackUserData);

        temp = Multiply(bindMatrices->mpBegin[i], bone);
        if (post)
            temp = Multiply(*post, temp);

        dst->m[0] = LaneX(temp.x);
        dst->m[4] = LaneY(temp.x);
        dst->m[8] = LaneZ(temp.x);
        dst->m[1] = LaneX(temp.y);
        dst->m[5] = LaneY(temp.y);
        dst->m[9] = LaneZ(temp.y);
        dst->m[2] = LaneX(temp.z);
        dst->m[6] = LaneY(temp.z);
        dst->m[10] = LaneZ(temp.z);
        dst->m[3] = LaneX(temp.w);
        dst->m[7] = LaneY(temp.w);
        dst->m[11] = LaneZ(temp.w);

        switch (bones->mpStackOps[i] & 3) {
        case kBonePush:
            *top++ = parent;
            parent = bone;
            *scaleTop++ = invScale;
            invScale = Reciprocal(BoneVector(scale.x, scale.y, scale.z));
            break;
        case kBoneSet:
            parent = bone;
            invScale = Reciprocal(BoneVector(scale.x, scale.y, scale.z));
            break;
        case kBonePop:
            parent = *--top;
            invScale = *--scaleTop;
            break;
        }
    }
    return 1;
}

// @ 0x00797a20
// FUN_00796ed0 with an adjustment per bone, and optionally a transform between its position and translation.
int FUN_00797a20(const BoneMatrixArray* bindMatrices, const BoneHierarchy* bones, const SkeletonPose* pose,
                 const SkinConstantArray* output, const BoneMatrix* root, const BoneMatrix* post,
                 const BoneAdjustment* adjustments, int adjustmentCount)
{
    BoneMatrix bone;
    BoneMatrix temp;
    ScaledBonePose frame;
    BoneVector3 scaleStack[kBoneStackDepth];
    BoneMatrix stack[kBoneStackDepth];
    BoneMatrix parent = *root;
    int depth = 1;
    const SkinConstantArray& constants = *output;
    SkinConstants* const begin = constants.mpBegin;
    BoneVector3 invScale(1.0f, 1.0f, 1.0f);
    const int count = pose->mBoneCount;
    for (int i = 0; i < count; ++i) {
        const int poseSize = pose->mPoseSize;
        if (poseSize == sizeof(ScaledBonePose)) {
            frame = *(const ScaledBonePose*)((GetBonePoseProc)FUN_011fda50)(pose, i);
        } else {
            const RigidBonePose& rigid = *(const RigidBonePose*)((GetBonePoseProc)FUN_011fda50)(pose, i);
            const __m128& rotation = rigid.rotation;
            frame.rotation = rotation;
            const __m128 position = rigid.position;
            frame.position = ToVector3(position);
            frame.scale = BoneVector3(1.0f, 1.0f, 1.0f);
        }
        const BoneAdjustment* const entry = adjustments + i;
        const BoneAdjustment& adjustment = *entry;
        frame.rotation = MultiplyRotation(frame.rotation, adjustment.rotation);
        frame.position = adjustment.position + frame.position;
        frame.scale = frame.scale * adjustment.scale;

        temp = ScaleMatrix(frame.scale);
        temp = Multiply(temp, RotationMatrix(frame.rotation, _mm_setzero_ps()));
        const bool hasTransform = adjustment.hasTransform;
        if (hasTransform) {
            const BoneVector3& s = adjustment.transformScale;
            temp = Multiply(temp, ScaleMatrix(BoneVector(s.x, s.y, s.z)));
            __m128 position;
            _mm_store_ps(position.m128_f32, _mm_set_ps(frame.position.x, frame.position.z, frame.position.y, frame.position.x));
            temp = Multiply(temp, TranslationMatrix(position));
            temp = Multiply(temp, adjustment.transform);
            temp = Multiply(temp, ScaleMatrix(BoneVector(invScale.x, invScale.y, invScale.z)));
            const BoneVector3& t = adjustment.translation;
            temp = Multiply(temp, TranslationMatrix(BoneVector(t.x, t.y, t.z)));
        } else {
            temp = Multiply(temp, ScaleMatrix(BoneVector(invScale.x, invScale.y, invScale.z)));
            const BoneVector3 t = frame.position * adjustment.positionScale;
            temp = Multiply(temp, TranslationMatrix(BoneVector(t.x, t.y, t.z)));
        }
        bone = Multiply(temp, parent);

        const int* ids = bones->mpIds;
        const int& boneId = ids[i];
        const int id = boneId;
        const AdjustedBoneCallback callback = (AdjustedBoneCallback)DAT_01634378;
        if (gBoneCallbackFilter == -1 || gBoneCallbackFilter == id) {
            const int userData = gBoneCallbackUserData;
            callback(id, &bone, &frame.scale, userData);
        }

        const BoneVector3 nextInvScale = Invert(frame.scale);
        temp = Multiply(bindMatrices->mpBegin[i], bone);
        if (post)
            temp = Multiply(*post, temp);

        const unsigned int* stackOps = bones->mpStackOps;
        begin[i].m[0] = LaneX(temp.x);
        begin[i].m[1] = LaneX(temp.y);
        begin[i].m[2] = LaneX(temp.z);
        begin[i].m[3] = LaneX(temp.w);
        begin[i].m[4] = LaneY(temp.x);
        begin[i].m[5] = LaneY(temp.y);
        begin[i].m[6] = LaneY(temp.z);
        begin[i].m[7] = LaneY(temp.w);
        begin[i].m[8] = LaneZ(temp.x);
        begin[i].m[9] = LaneZ(temp.y);
        begin[i].m[10] = LaneZ(temp.z);
        begin[i].m[11] = LaneZ(temp.w);

        const unsigned int stackOp = stackOps[i] & 3;
        switch (stackOp) {
        case kBonePush:
            stack[depth] = parent;
            scaleStack[depth++] = invScale;
            parent = bone;
            invScale = nextInvScale;
            break;
        case kBoneSet:
            parent = bone;
            invScale = nextInvScale;
            break;
        case kBonePop:
            parent = stack[--depth];
            invScale = scaleStack[depth];
            break;
        }
    }
    return 1;
}

// @ 0x00798d30
void FUN_00798d30(int pPoseOverride, int *pJob)
{
    int pSkeleton;
    char *pExtraMatrix;

    if (pPoseOverride == 0) {
        pPoseOverride = pJob[2];
    }
    pExtraMatrix = (char *)0x0;
    if (gHasExtraPoseTransform != 0) {
        pExtraMatrix = (char *)gExtraPoseTransform;
    }
    pSkeleton = *pJob;
    if (DAT_01634370 == 0) {
        if (*(int *)(pSkeleton + 0x10) == 0x30) {
            FUN_00796ed0((const BoneMatrixArray *)pJob[4], (const BoneHierarchy *)pJob[3],
                         (const SkeletonPose *)pSkeleton, (const SkinConstantArray *)pPoseOverride,
                         (const BoneMatrix *)gPoseTransform, (const BoneMatrix *)pExtraMatrix);
        } else {
            FUN_00796910((const BoneMatrixArray *)pJob[4], (const BoneHierarchy *)pJob[3],
                         (const SkeletonPose *)pSkeleton, (const SkinConstantArray *)pPoseOverride,
                         (const BoneMatrix *)gPoseTransform, (const BoneMatrix *)pExtraMatrix);
        }
    } else {
        FUN_00797a20((const BoneMatrixArray *)pJob[4], (const BoneHierarchy *)pJob[3],
                     (const SkeletonPose *)pSkeleton, (const SkinConstantArray *)pPoseOverride,
                     (const BoneMatrix *)gPoseTransform, (const BoneMatrix *)pExtraMatrix,
                     (const BoneAdjustment *)DAT_01634370, DAT_01634374);
    }
    gHasExtraPoseTransform = 0;
    DAT_01634370 = 0;
    DAT_01634374 = 0;
    gBoneCallbackUserData = 0;
    gBoneCallbackFilter = 0;
    gPoseTransform[0] = 1.0f;
    gPoseTransform[1] = 0.0f;
    gPoseTransform[2] = 0.0f;
    gPoseTransform[3] = 0.0f;
    gPoseTransform[4] = 0.0f;
    gPoseTransform[5] = 1.0f;
    gPoseTransform[6] = 0.0f;
    gPoseTransform[7] = 0.0f;
    gPoseTransform[8] = 0.0f;
    gPoseTransform[9] = 0.0f;
    gPoseTransform[10] = 1.0f;
    gPoseTransform[11] = 0.0f;
    gPoseTransform[12] = 0.0f;
    gPoseTransform[13] = 0.0f;
    gPoseTransform[14] = 0.0f;
    gPoseTransform[15] = 0.0f;
    DAT_01634378 = (int)&NoOp;
    return;
}

// ---- items of slice s00799cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
const char *const ALLOC_PATH =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
extern float DAT_01634510;
extern float DAT_01634514;
extern float DAT_01634518;
extern float DAT_01634650[9];
extern int FUN_00f473a0(...);
extern void __stdcall FUN_01023030(void *begin, void *end);
extern void FUN_00799290(int **, int *, int *, int *);
extern void FUN_007992e0(int *, int *, int *);
extern int FUN_008def80(...);
extern int FUN_0079a5a0(int, int);
extern int FUN_0079a630(int, int);
extern int V_13ef094;
extern int V_140f580;
extern int V_140f588;
extern int V_140f58c;

struct SplitSource {
    unsigned int flags;
    float    offset[3];
    float    scale;
    float    matrix[9];
};
struct SplitState {
    unsigned int flags;
    unsigned char orientFlags;
    unsigned char pad05[3];
    float    position[3];
    float    scaleFactor;
    float    matrix[9];
    unsigned short mask;
    unsigned short count;
    float    outPosition[3];
    float    outScale;
    float    outMatrix[9];
    SplitState * __thiscall combine(const SplitSource *src);
};
struct SplitElem20Vector {
    void *mBegin;
    void *mEnd;
    void *mCapacityEnd;
    void * __thiscall reserve(unsigned int count);
};
struct SplitElem8Vector {
    void *mBegin;
    void *mEnd;
    void *mCapacityEnd;
    void * __thiscall reserve(unsigned int count);
};
struct SharedObject {
    void **mVtable;
    int mRefCount;
};
struct SplitInner {
    SharedObject *mOwner;
    SharedObject *mList;
    unsigned int pad08[4];
    void *mBufferBegin;
    void *mBufferEnd;
    void *mBufferCapacityEnd;
    unsigned int pad24[7];
    void __thiscall destroy();
};
struct AtomicSharedObject {
    virtual ~AtomicSharedObject();
    long mRefCount;
    __forceinline int Release() {
        int count = _InterlockedDecrement(&mRefCount);
        if (count == 0) {
            _InterlockedExchange(&mRefCount, 1);
            delete this;
        }
        return count;
    }
};
struct SharedReference {
    AtomicSharedObject* mpObject;
    __forceinline ~SharedReference() {
        if (mpObject)
            mpObject->Release();
    }
};
struct SplitRecordBuffer {
    void* mBegin;
    void* mEnd;
    void* mCapacity;
    void DestroyRange(void* first, void* last); // 0x01023030
    __forceinline void destroy();
};
struct SplitRecord {
    SharedReference mOwner;
    SharedReference mResource;
    SplitInner mInner;
    SplitRecordBuffer mBuffer;
    ~SplitRecord();
};
static __forceinline void ReleaseShared(SharedObject *object)
{
    if (object == 0) {
        return;
    }
    int refs = object->mRefCount;
    object->mRefCount = refs - 1;
    if (refs == 1) {
        object->mRefCount = 1;
        ((void (__thiscall *)(SharedObject *, int))object->mVtable[0])(object, 1);
    }
}
static __forceinline void FreeDebugBlock(void *block)
{
    if ((block != 0) && (((const int *)block)[-1] != 0)) {
        operator delete[](block);
    }
}
struct Pair8_a9d0 { int mA, mB; };
struct PairIter_a9d0 {
    Pair8_a9d0* mpNode;
    PairIter_a9d0() : mpNode(0) {}
    explicit PairIter_a9d0(Pair8_a9d0* const& x) : mpNode(x) {}
    Pair8_a9d0* base() const { return mpNode; }
};
struct false_type_a9d0 {};
PairIter_a9d0 UninitializedCopyImpl_a9d0(PairIter_a9d0 first, PairIter_a9d0 last, PairIter_a9d0 dest, false_type_a9d0);  // 0x00799290
__forceinline Pair8_a9d0* UninitializedCopyPtr_a9d0(Pair8_a9d0* first, Pair8_a9d0* last, Pair8_a9d0* dest)
{
    false_type_a9d0 tag;
    const PairIter_a9d0 i(UninitializedCopyImpl_a9d0(PairIter_a9d0(first), PairIter_a9d0(last), PairIter_a9d0(dest), tag));
    return i.base();
}
struct VecBase_a9d0 {
    Pair8_a9d0* mpBegin;
    Pair8_a9d0* mpEnd;
    Pair8_a9d0* mpCapacity;
    int mAllocator[2];
    __forceinline VecBase_a9d0(unsigned n)
    {
        mpBegin = n ? (Pair8_a9d0*)FUN_00f473a0(n * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct Vec_a9d0 : VecBase_a9d0 {
    __forceinline Vec_a9d0(const Vec_a9d0& x) : VecBase_a9d0((unsigned)(x.mpEnd - x.mpBegin))
    {
        mpEnd = UninitializedCopyPtr_a9d0(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct VecIter_a9d0 {
    Vec_a9d0* mpNode;
    Vec_a9d0& operator*() const { return *mpNode; }
    VecIter_a9d0& operator++() { ++mpNode; return *this; }
};
// ---- items of slice s00799cc0 end

struct VCtor16 { VCtor16 *c0(int *); };

// 0x0079a710 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct RecTag_79b020 {};
template <typename It> struct RecGenIter_79b020 {
    It mIterator;
    RecGenIter_79b020() : mIterator(It()) {}
    explicit RecGenIter_79b020(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
RecGenIter_79b020<UShortVecRec*> __cdecl RecUninitCopy_79b020(RecGenIter_79b020<const UShortVecRec*> first, RecGenIter_79b020<const UShortVecRec*> last,
                                                            RecGenIter_79b020<UShortVecRec*> result, RecTag_79b020 tag);
static __forceinline UShortVecRec* RecUninitCopyNoTag_79b020(const UShortVecRec* first, const UShortVecRec* last, UShortVecRec* result)
{
    RecTag_79b020 tag;
    const RecGenIter_79b020<UShortVecRec*> i(RecUninitCopy_79b020(RecGenIter_79b020<const UShortVecRec*>(first), RecGenIter_79b020<const UShortVecRec*>(last),
                                                                 RecGenIter_79b020<UShortVecRec*>(result), tag));
    return i.base();
}
void* GfxAllocAligned_79b020(size_t n, size_t alignment, size_t offset, int flags);
struct GfxAlloc_79b020 {
    void* allocate(size_t n, int flags = 0) { return operator new[](n, "Graphics", flags, 0, EASTL_ALLOC_FILE, 0xd1); }
    void* allocate(size_t n, size_t alignment, size_t offset, int flags = 0) { return GfxAllocAligned_79b020(n, alignment, offset, flags); }
};
// eastl::allocate_memory.
static __forceinline void* AllocateMemory_79b020(GfxAlloc_79b020& a, size_t n, size_t alignment, size_t alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
// eastl::VectorBase(n, allocator), inline here.
struct RecVecBase_79b020 {
    UShortVecRec* mpBegin;
    UShortVecRec* mpEnd;
    UShortVecRec* mpCapacity;
    RecVecBase_79b020(unsigned n)
    {
        GfxAlloc_79b020 a;
        mpBegin = n ? (UShortVecRec*)AllocateMemory_79b020(a, n * sizeof(UShortVecRec), 4, 0) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~RecVecBase_79b020() { DoFree(mpBegin); }
};
struct RecVec_79b020 : RecVecBase_79b020 {
    RecVec_79b020(const RecVec_79b020& x);
};
struct UShortVecRecView {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mExtra0;
    int       mExtra1;

    __forceinline UShortVecRecView(const UShortVecRecView& x)
    {
        int n = (int)(x.mpEnd - x.mpBegin);
        uint16_t* p = n ? (uint16_t*)DoAlloc(n * 2) : 0;
        mpBegin = p;
        mpEnd = p;
        mpCapacity = p + n;
        int bytes = (int)((char*)x.mpEnd - (char*)x.mpBegin);
        mpEnd = (uint16_t*)memcpy(p, x.mpBegin, bytes) + (bytes >> 1);
    }
};

struct UShortVecRecIter {
    UShortVecRecView* p;
    UShortVecRecIter(UShortVecRecView* q) : p(q) {}
    UShortVecRecIter(const UShortVecRecIter& o) : p(o.p) {}
    UShortVecRecView& operator*() const { return *p; }
    UShortVecRecIter& operator++() { ++p; return *this; }
    bool operator!=(const UShortVecRecIter& o) const { return p != o.p; }
};

void __stdcall DestroyRecs(UShortVecRec* first, UShortVecRec* last);  // moved to SPGraphicsSplitModel.cpp

namespace port_0079b150_local {
struct Allocator_79b150 { int mnData[2]; };
template <typename T> struct GenericIterator_79b150 {
    T mIterator;
    explicit GenericIterator_79b150(T p) : mIterator(p) {}
    GenericIterator_79b150(const GenericIterator_79b150& x) : mIterator(x.mIterator) {}
    T base() const { return mIterator; }
};
static inline GenericIterator_79b150<unsigned short*> CopyItems_79b150(GenericIterator_79b150<const unsigned short*> first, GenericIterator_79b150<const unsigned short*> last, GenericIterator_79b150<unsigned short*> result)
{
    return GenericIterator_79b150<unsigned short*>((unsigned short*)memcpy(result.mIterator, first.mIterator, (size_t)((uintptr_t)last.mIterator - (uintptr_t)first.mIterator)) + (last.mIterator - first.mIterator));
}
static inline unsigned short* uninitialized_copy_79b150(const unsigned short* first, const unsigned short* last, unsigned short* result)
{
    return CopyItems_79b150(GenericIterator_79b150<const unsigned short*>(first), GenericIterator_79b150<const unsigned short*>(last), GenericIterator_79b150<unsigned short*>(result)).mIterator;
}
}

struct VCtor_79a5a0 { VCtor_79a5a0 *c0(int *); VCtor_79a5a0 *c1(int *); VCtor_79a5a0 *c2(int *); VCtor_79a5a0 *c3(int *); VCtor_79a5a0 *c4(int *); };
struct VCtor16_79a5a0 { VCtor16_79a5a0 *c0(int *); };
int FUN_0079a5a0(int param_1, int param_2);  // moved to SPGraphicsSplitModel.cpp

int FUN_0079a630(int param_1, int param_2);  // moved to SPGraphicsSplitModel.cpp

// @ 0x0079aeb0
__forceinline void SplitRecordBuffer::destroy()
{
    DestroyRange(mBegin, mEnd);
    FreeDebugBlock(mBegin);
}
SplitRecord::~SplitRecord()
{
    mBuffer.destroy();
    mInner.destroy();
}

struct Resource_0079f7b0;
struct ResourceSlot_0079f7b0 {
    Resource_0079f7b0* mpResource;
    explicit ResourceSlot_0079f7b0(Resource_0079f7b0* resource) : mpResource(resource) {}
};
inline void* operator new(size_t, ResourceSlot_0079f7b0* where) throw() { return where; }
struct ResourceStorage_0079f7b0 {
    void DoInsertValue(Resource_0079f7b0** position, Resource_0079f7b0* const& value);   // 0x006c1570
};
template <int kCount>
struct ResourceArray_0079f7b0 {
    Resource_0079f7b0** mpBegin;   // +0x00
    Resource_0079f7b0** mpEnd;   // +0x04
    Resource_0079f7b0** mpCapacity;   // +0x08
    unsigned int mnAllocator;   // +0x0c
    Resource_0079f7b0** mpPoolBegin;   // +0x10
    unsigned int mnPad14;
    Resource_0079f7b0* mBuffer[kCount];   // +0x18
    ResourceArray_0079f7b0() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + kCount;
    }
    ~ResourceArray_0079f7b0()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void push_back(Resource_0079f7b0* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((ResourceSlot_0079f7b0*)mpEnd++) ResourceSlot_0079f7b0(value);
        else
            ((ResourceStorage_0079f7b0*)this)->DoInsertValue(mpEnd, value);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Entry_0079f7b0 {
    Resource_0079f7b0* mpResource;
    int mnValue;
};
struct EntryVector_0079f7b0 {
    Entry_0079f7b0* mpBegin;
    Entry_0079f7b0* mpEnd;
    Entry_0079f7b0* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    Entry_0079f7b0& operator[](int index) { return mpBegin[index]; }
    static Entry_0079f7b0* CopyElements(Entry_0079f7b0* first, Entry_0079f7b0* last, Entry_0079f7b0* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(Entry_0079f7b0* first, Entry_0079f7b0* last)
    {
        for (; first < last; ++first)
            first->~Entry_0079f7b0();
    }
    __forceinline Entry_0079f7b0* erase(Entry_0079f7b0* first, Entry_0079f7b0* last)
    {
        Entry_0079f7b0* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
void ReleaseAndClear(RefVec* v);  // moved to SPGraphicsSplitModel.cpp

// globals this file uses, with the values the game starts with
uint32_t g_IndexMask[5] = { 0x34000000u, 255, 65535, 0xffffffu, 0xffffffffu };  // 0x0140f544
