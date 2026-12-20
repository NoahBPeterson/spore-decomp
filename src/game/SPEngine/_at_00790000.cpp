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
extern int (*DAT_01634378_s0079_6910)(...);
typedef float* (__thiscall* FrameAtProc)(void*, unsigned int);
// ---- items of slice s00796910 end

// ---- items of slice s00796ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int (*DAT_01634378_s0079_6ed0)(...);
// ---- items of slice s00796ed0 end

// ---- items of slice s00797a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int (*DAT_01634378_s0079_7a20)(...);
// ---- items of slice s00797a20 end

// ---- items of slice s00798d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int DAT_01634370;
extern int DAT_01634374;
extern int __cdecl FUN_00796910(int *, int *, int, int *, float *, float *);
extern int __cdecl FUN_00796ed0(int *, int *, int, int *, float *, float *);
extern int __cdecl FUN_00797a20(int *, int *, int, int *, float *, float *, int);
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
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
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
extern void __cdecl UninitCopyRecs(UShortVecRec** out, UShortVecRec* first, UShortVecRec* last, UShortVecRec* dest, const void* extra);   // 0x0079a710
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
static inline float distSq(const float* p, const Vec3C& c)
{
    float dy = p[1] - c.y;
    float dx = p[0] - c.x;
    float dz = p[2] - c.z;
    return (dy * dy + dx * dx) + dz * dz;
}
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
};
// ---- items of slice s0079e950 end

// Class/type names shared with the callers so the decorated symbols match.  These mirror the local
// definitions in SPEngine/SPGraphicsModelInstance.cpp and SPGonzago/_at_00b40000.cpp; only the name
// matters here (bodies reach the data through casts), one canonical definition lives in each caller.
struct cBoundTransform { uint8_t mFlags; char mPad01[0xf]; float mScale; char mPad14[0x2c]; };
struct cBoundTransformB { uint8_t mFlags; char mPad01[0xf]; float mScale; char mPad14[0x24]; };
struct cResSlot { void* mpObj; void* mpDispatch; void* mpAux; void Reset(); void Commit(); };
struct Vec4f { float x, y, z, w; };

// @ 0x007965c0
int *__fastcall FUN_007965c0(int *pPose)
{
    float *p = (float *)pPose;
    int i;
    for (i = 0; i < 32; ++i) {
        p[i] = 0.0f;
    }
    p[0] = 1.0f;
    p[5] = 1.0f;
    p[10] = 1.0f;
    p[16] = 1.0f;
    p[21] = 1.0f;
    p[26] = 1.0f;
    pPose[0x20] = 0;
    pPose[0x21] = 0;
    pPose[0x22] = 0xc2e4e0;
    pPose[0x23] = 0;
    pPose[0x24] = 0;
    *(char *)(pPose + 0x25) = 0;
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
void BuildTransformA(cBoundTransformB *pT)
{
    int pMatrix = (int)pT;
    float s = *(float *)(pMatrix + 0x10);
    float *m = (float *)pMatrix;
    gPoseTransform[0] = m[5] * s;
    gPoseTransform[4] = m[8] * s;
    gPoseTransform[8] = m[11] * s;
    gPoseTransform[1] = m[6] * s;
    gPoseTransform[2] = m[7] * s;
    gPoseTransform[3] = gPoseTransform[0];
    gPoseTransform[5] = m[9] * s;
    gPoseTransform[6] = m[10] * s;
    gPoseTransform[7] = gPoseTransform[4];
    gPoseTransform[9] = m[12] * s;
    gPoseTransform[10] = m[13] * s;
    gPoseTransform[11] = gPoseTransform[8];
    gPoseTransform[12] = m[1];
    gPoseTransform[13] = m[2];
    gPoseTransform[14] = m[3];
    gPoseTransform[15] = m[1];
    return;
}

// @ 0x00796800
void BuildTransformB(cBoundTransform *pT)
{
    int pMatrix = (int)pT;
    float s = *(float *)(pMatrix + 0x10);
    float *m = (float *)pMatrix;
    gExtraPoseTransform[0] = m[5] * s;
    gExtraPoseTransform[4] = m[8] * s;
    gExtraPoseTransform[8] = m[11] * s;
    gExtraPoseTransform[1] = m[6] * s;
    gExtraPoseTransform[2] = m[7] * s;
    gExtraPoseTransform[3] = gExtraPoseTransform[0];
    gHasExtraPoseTransform = 1;
    gExtraPoseTransform[5] = m[9] * s;
    gExtraPoseTransform[6] = m[10] * s;
    gExtraPoseTransform[7] = gExtraPoseTransform[4];
    gExtraPoseTransform[9] = m[12] * s;
    gExtraPoseTransform[10] = m[13] * s;
    gExtraPoseTransform[11] = gExtraPoseTransform[8];
    gExtraPoseTransform[12] = m[1];
    gExtraPoseTransform[13] = m[2];
    gExtraPoseTransform[14] = m[3];
    gExtraPoseTransform[15] = m[1];
    return;
}

// @ 0x00796910
int FUN_00796910(int *pBindMats,int *pBoneInfo,int pPose,int *ppOut,float *pRootMat,float *pPostMat)
{
  int boneByteOffset;
  float curMat[16];
  float boneMat[16];
  float row2Part[4];
  float oneVec[4];
  float row1[4];
  float row2[4];
  float deadRow2[4];
  float row0[4];
  float trans[4];
  float deadRow1[4];
  float deadTrans[4];
  float deadRow1b[4];
  float deadTrans2[4];
  float deadRow0[4];
  float zeroVec[4];
  float sqrt2Vec[4];
  float halfVec[4];
  float deadRow0b[4];
  float deadRow2b[4];
  float deadRow2c[4];
  float matStack[1061];  // matrix push/pop stack; sized so the frame is retail's 0x11e4 bytes
  float *pStackNext;
  unsigned int boneCount;
  int boneFlags;
  unsigned int stackOp;
  float *pStackTop;
  float *pOut;
  unsigned int boneIndex;
  
  pOut = (float *)*ppOut;
  curMat[0] = *pRootMat;
  curMat[1] = pRootMat[1];
  curMat[2] = pRootMat[2];
  curMat[3] = pRootMat[3];
  curMat[4] = pRootMat[4];
  curMat[5] = pRootMat[5];
  curMat[6] = pRootMat[6];
  curMat[7] = pRootMat[7];
  curMat[8] = pRootMat[8];
  curMat[9] = pRootMat[9];
  curMat[10] = pRootMat[10];
  curMat[11] = pRootMat[0xb];
  curMat[12] = pRootMat[0xc];
  curMat[13] = pRootMat[0xd];
  curMat[14] = pRootMat[0xe];
  curMat[15] = pRootMat[0xf];
  boneCount = *(unsigned int *)(pPose + 0x14);
  boneIndex = 0;
  if (boneCount != 0) {
    sqrt2Vec[0] = 1.4142135;
    sqrt2Vec[1] = 1.4142135;
    sqrt2Vec[2] = 1.4142135;
    sqrt2Vec[3] = 1.4142135;
    zeroVec[0] = 0.0;
    zeroVec[1] = 0.0;
    zeroVec[2] = 0.0;
    zeroVec[3] = 0.0;
    halfVec[0] = 0.5;
    halfVec[1] = 0.5;
    halfVec[2] = 0.5;
    halfVec[3] = 0.5;
    oneVec[0] = 1.0;
    oneVec[1] = 1.0;
    oneVec[2] = 1.0;
    oneVec[3] = 1.0;
    boneByteOffset = 0;
    pStackTop = matStack + 75;
    do {
      float *pBone = ((FrameAtProc)FUN_011fda50)((void*)pPose, boneIndex);
      float qx = sqrt2Vec[0] * pBone[0];
      float qy = sqrt2Vec[1] * pBone[1];
      float qz = sqrt2Vec[2] * pBone[2];
      float qw = sqrt2Vec[3] * pBone[3];
      float diagX = (zeroVec[0] - qx) * qx + halfVec[0];
      float diagY = (zeroVec[1] - qy) * qy + halfVec[1];
      float diagZ = (zeroVec[2] - qz) * qz + halfVec[2];
      float rot01 = qw * qz + qy * qx;
      float rot12 = qw * qx + qz * qy;
      float rot20 = qw * qy + qx * qz;
      float rot10 = qy * qx - qw * qz;
      float rot21 = qz * qy - qw * qx;
      float rot02 = qx * qz - qw * qy;
      float rot22 = diagY + diagX;
      float rot00 = diagZ + diagY;
      float rot11 = diagX + diagZ;
      float tx = pBone[4];
      float ty = pBone[5];
      float tz = pBone[6];
      boneMat[0] = (rot01 * curMat[4] + rot00 * curMat[0]) + rot02 * curMat[8];
      boneMat[1] = (rot01 * curMat[5] + rot00 * curMat[1]) + rot02 * curMat[9];
      boneMat[2] = (rot01 * curMat[6] + rot00 * curMat[2]) + rot02 * curMat[10];
      boneMat[3] = (rot01 * curMat[7] + rot00 * curMat[3]) + rot02 * curMat[11];
      boneMat[4] = (rot11 * curMat[4] + rot10 * curMat[0]) + rot12 * curMat[8];
      boneMat[5] = (rot11 * curMat[5] + rot10 * curMat[1]) + rot12 * curMat[9];
      boneMat[6] = (rot11 * curMat[6] + rot10 * curMat[2]) + rot12 * curMat[10];
      boneMat[7] = (rot11 * curMat[7] + rot10 * curMat[3]) + rot12 * curMat[11];
      boneMat[8] = (rot21 * curMat[4] + rot20 * curMat[0]) + rot22 * curMat[8];
      boneMat[9] = (rot21 * curMat[5] + rot20 * curMat[1]) + rot22 * curMat[9];
      boneMat[10] = (rot21 * curMat[6] + rot20 * curMat[2]) + rot22 * curMat[10];
      boneMat[11] = (rot21 * curMat[7] + rot20 * curMat[3]) + rot22 * curMat[11];
      boneMat[12] = ((ty * curMat[4] + tx * curMat[0]) + tz * curMat[8]) +
                    curMat[12] * oneVec[0];
      boneMat[13] = ((ty * curMat[5] + tx * curMat[1]) + tz * curMat[9]) +
                    curMat[13] * oneVec[1];
      boneMat[14] = ((ty * curMat[6] + tx * curMat[2]) + tz * curMat[10]) +
                    curMat[14] * oneVec[2];
      boneMat[15] = ((ty * curMat[7] + tx * curMat[3]) + tz * curMat[11]) +
                    curMat[15] * oneVec[3];
      boneFlags = *(int *)(pBoneInfo[2] + boneIndex * 4);
      if ((gBoneCallbackFilter == -1) || (gBoneCallbackFilter == boneFlags)) {
        (*DAT_01634378_s0079_6910)(boneFlags,&boneMat[0],0,gBoneCallbackUserData);
      }
      float *pBind = (float *)(*pBindMats + boneByteOffset);
      float b00 = pBind[0];
      float b01 = pBind[1];
      float b02 = pBind[2];
      float b12 = pBind[6];
      float b10 = pBind[4];
      float w00 = (b00 * boneMat[0] + b01 * boneMat[4]) + b02 * boneMat[8];
      float w01 = (b00 * boneMat[1] + b01 * boneMat[5]) + b02 * boneMat[9];
      float w02 = (b00 * boneMat[2] + b01 * boneMat[6]) + b02 * boneMat[10];
      float w03 = (b00 * boneMat[3] + b01 * boneMat[7]) + b02 * boneMat[11];
      float b11 = pBind[5];
      float b21 = pBind[9];
      float b22 = pBind[10];
      float w10 = (b10 * boneMat[0] + b11 * boneMat[4]) + b12 * boneMat[8];
      float w11 = (b10 * boneMat[1] + b11 * boneMat[5]) + b12 * boneMat[9];
      float w12 = (b10 * boneMat[2] + b11 * boneMat[6]) + b12 * boneMat[10];
      float w13 = (b10 * boneMat[3] + b11 * boneMat[7]) + b12 * boneMat[11];
      float b20 = pBind[8];
      float b30 = pBind[0xc];
      float b31 = pBind[0xd];
      float w20 = (b20 * boneMat[0] + b21 * boneMat[4]) + b22 * boneMat[8];
      float w21 = (b20 * boneMat[1] + b21 * boneMat[5]) + b22 * boneMat[9];
      float w22 = (b20 * boneMat[2] + b21 * boneMat[6]) + b22 * boneMat[10];
      float w23 = (b20 * boneMat[3] + b21 * boneMat[7]) + b22 * boneMat[11];
      float b32 = pBind[0xe];
      trans[0] = ((b30 * boneMat[0] + b31 * boneMat[4]) + b32 * boneMat[8]) +
                    boneMat[12] * oneVec[0];
      trans[1] = ((b30 * boneMat[1] + b31 * boneMat[5]) + b32 * boneMat[9]) +
                    boneMat[13] * oneVec[1];
      trans[2] = ((b30 * boneMat[2] + b31 * boneMat[6]) + b32 * boneMat[10]) +
                    boneMat[14] * oneVec[2];
      trans[3] = ((b30 * boneMat[3] + b31 * boneMat[7]) + b32 * boneMat[11]) +
                    boneMat[15] * oneVec[3];
      row0[0] = w00;
      row0[1] = w01;
      row0[2] = w02;
      row0[3] = w03;
      row1[0] = w10;
      row1[1] = w11;
      row1[2] = w12;
      row1[3] = w13;
      row2[0] = w20;
      row2[1] = w21;
      row2[2] = w22;
      row2[3] = w23;
      if (pPostMat != (float *)0x0) {
        float p00 = pPostMat[0];
        float p01 = pPostMat[1];
        float p02 = pPostMat[2];
        float p10 = pPostMat[4];
        float p12 = pPostMat[6];
        row0[0] = (p01 * w10 + p00 * w00) + p02 * w20;
        row0[1] = (p01 * w11 + p00 * w01) + p02 * w21;
        row0[2] = (p01 * w12 + p00 * w02) + p02 * w22;
        row0[3] = (p01 * w13 + p00 * w03) + p02 * w23;
        float p11 = pPostMat[5];
        float p21 = pPostMat[9];
        float p20 = pPostMat[8];
        row1[0] = (p11 * w10 + p10 * w00) + p12 * w20;
        row1[1] = (p11 * w11 + p10 * w01) + p12 * w21;
        row1[2] = (p11 * w12 + p10 * w02) + p12 * w22;
        row1[3] = (p11 * w13 + p10 * w03) + p12 * w23;
        row2Part[0] = p21 * w10 + p20 * w00;
        row2Part[1] = p21 * w11 + p20 * w01;
        row2Part[2] = p21 * w12 + p20 * w02;
        row2Part[3] = p21 * w13 + p20 * w03;
        float p22 = pPostMat[10];
        row2[0] = row2Part[0] + p22 * w20;
        row2[1] = row2Part[1] + p22 * w21;
        row2[2] = row2Part[2] + p22 * w22;
        row2[3] = row2Part[3] + p22 * w23;
        float p31 = pPostMat[0xd];
        float p30 = pPostMat[0xc];
        float p32 = pPostMat[0xe];
        trans[0] = ((p31 * w10 + p30 * w00) + p32 * w20) +
                      trans[0] * oneVec[0];
        trans[1] = ((p31 * w11 + p30 * w01) + p32 * w21) +
                      trans[1] * oneVec[1];
        trans[2] = ((p31 * w12 + p30 * w02) + p32 * w22) +
                      trans[2] * oneVec[2];
        trans[3] = ((p31 * w13 + p30 * w03) + p32 * w23) +
                      trans[3] * oneVec[3];
        deadRow2c[0] = row2[0];
        deadRow2c[1] = row2[1];
        deadRow2c[2] = row2[2];
        deadRow2c[3] = row2[3];
      }
      boneFlags = *pBoneInfo;
      pOut[8] = row0[2];
      pOut[1] = row1[0];
      pOut[5] = row1[1];
      pOut[9] = row1[2];
      pOut[2] = row2[0];
      pOut[6] = row2[1];
      pOut[10] = row2[2];
      pOut[3] = trans[0];
      *pOut = row0[0];
      pOut[7] = trans[1];
      pOut[4] = row0[1];
      pOut[0xb] = trans[2];
      stackOp = *(unsigned int *)(boneFlags + boneIndex * 4) & 3;
      pStackNext = pStackTop;
      if (stackOp == 2) {
        *pStackTop = curMat[0];
        pStackTop[1] = curMat[1];
        pStackTop[2] = curMat[2];
        pStackTop[3] = curMat[3];
        pStackTop[4] = curMat[4];
        pStackTop[5] = curMat[5];
        pStackTop[6] = curMat[6];
        pStackTop[7] = curMat[7];
        pStackTop[8] = curMat[8];
        pStackTop[9] = curMat[9];
        pStackTop[10] = curMat[10];
        pStackTop[0xb] = curMat[11];
        pStackNext = pStackTop + 0x10;
        pStackTop[0xc] = curMat[12];
        pStackTop[0xd] = curMat[13];
        pStackTop[0xe] = curMat[14];
        pStackTop[0xf] = curMat[15];
      }
      if (stackOp == 0 || stackOp == 2) {
        curMat[0] = boneMat[0];
        curMat[1] = boneMat[1];
        curMat[2] = boneMat[2];
        curMat[3] = boneMat[3];
        curMat[4] = boneMat[4];
        curMat[5] = boneMat[5];
        curMat[6] = boneMat[6];
        curMat[7] = boneMat[7];
        curMat[8] = boneMat[8];
        curMat[9] = boneMat[9];
        curMat[10] = boneMat[10];
        curMat[11] = boneMat[11];
        curMat[12] = boneMat[12];
        curMat[13] = boneMat[13];
        curMat[14] = boneMat[14];
        curMat[15] = boneMat[15];
      }
      else if (stackOp == 1) {
        curMat[0] = pStackTop[-0x10];
        curMat[1] = pStackTop[-0xf];
        curMat[2] = pStackTop[-0xe];
        curMat[3] = pStackTop[-0xd];
        pStackNext = pStackTop + -0x10;
        curMat[4] = pStackTop[-0xc];
        curMat[5] = pStackTop[-0xb];
        curMat[6] = pStackTop[-10];
        curMat[7] = pStackTop[-9];
        curMat[8] = pStackTop[-8];
        curMat[9] = pStackTop[-7];
        curMat[10] = pStackTop[-6];
        curMat[11] = pStackTop[-5];
        curMat[12] = pStackTop[-4];
        curMat[13] = pStackTop[-3];
        curMat[14] = pStackTop[-2];
        curMat[15] = pStackTop[-1];
      }
      boneByteOffset = boneByteOffset + 0x40;
      boneIndex = boneIndex + 1;
      pOut = pOut + 0xc;
      pStackTop = pStackNext;
      deadRow2[0] = row2[0];
      deadRow2[1] = row2[1];
      deadRow2[2] = row2[2];
      deadRow2[3] = row2[3];
      deadRow1[0] = row1[0];
      deadRow1[1] = row1[1];
      deadRow1[2] = row1[2];
      deadRow1[3] = row1[3];
      deadTrans[0] = trans[0];
      deadTrans[1] = trans[1];
      deadTrans[2] = trans[2];
      deadTrans[3] = trans[3];
      deadRow1b[0] = row1[0];
      deadRow1b[1] = row1[1];
      deadRow1b[2] = row1[2];
      deadRow1b[3] = row1[3];
      deadTrans2[0] = trans[0];
      deadTrans2[1] = trans[1];
      deadTrans2[2] = trans[2];
      deadTrans2[3] = trans[3];
      deadRow0[0] = row0[0];
      deadRow0[1] = row0[1];
      deadRow0[2] = row0[2];
      deadRow0[3] = row0[3];
      deadRow0b[0] = row0[0];
      deadRow0b[1] = row0[1];
      deadRow0b[2] = row0[2];
      deadRow0b[3] = row0[3];
      deadRow2b[0] = row2[0];
      deadRow2b[1] = row2[1];
      deadRow2b[2] = row2[2];
      deadRow2b[3] = row2[3];
    } while (boneIndex < boneCount);
  }
  return 1;
}

// @ 0x00796ed0
int FUN_00796ed0(int *pBaseMatrices,int *pBoneData,int pAnimFrames,int *ppOutput,float *pParentMatrix,float *pPostMatrix)
{
  int iBoneInfo;
  float *pFrame;
  unsigned int stackOp;
  float *pMatrixStackTop;
  float *pOutMatrices;
  unsigned int boneIndex;
  float xRow0;
  float xRow1;
  float xRow2;
  float wTerm;
  float xScaled1;
  float xScaled2;
  float yScaled0;
  float yScaled1;
  float yRow0;
  float sumYZ;
  float yRow1;
  float zTerm;
  float yRow2;
  float zRow0;
  float zRow1;
  float xScaled0;
  float zRow2;
  float *pInverseStackTop;
  int baseMatrixOffset;
  float frameScaleX;
  float frameScaleY;
  float frameScaleZ;
  float vecOne0;
  float vecOne1;
  float vecOne2;
  float vecOne3;
  unsigned int boneCount;
  float worldMat0;
  float worldMat1;
  float worldMat2;
  float worldMat3;
  float worldMat4;
  float worldMat5;
  float worldMat6;
  float worldMat7;
  float worldMat8;
  float worldMat9;
  float worldMat10;
  float worldMat11;
  float worldMat12;
  float worldMat13;
  float worldMat14;
  float worldMat15;
  float frameRotX;
  float frameRotY;
  float frameRotZ;
  float frameRotZCopy;
  float parentMat0;
  float parentMat1;
  float parentMat2;
  float parentMat3;
  float parentMat4;
  float parentMat5;
  float parentMat6;
  float parentMat7;
  float parentMat8;
  float parentMat9;
  float parentMat10;
  float parentMat11;
  float parentMat12;
  float parentMat13;
  float parentMat14;
  float parentMat15;
  float invScale0;
  float invScale1;
  float invScale2;
  float invScale3;
  float skinRow20;
  float skinRow21;
  float skinRow22;
  float skinRow23;
  float deadC0;
  float deadC1;
  float deadC2;
  float deadC3;
  float deadB0;
  float deadB1;
  float deadB2;
  float deadB3;
  float skinRow00;
  float skinRow01;
  float skinRow02;
  float skinRow03;
  float deadA0;
  float deadA1;
  float deadA2;
  float deadA3;
  float skinRow10;
  float skinRow11;
  float skinRow12;
  float skinRow13;
  float deadF0;
  float deadF1;
  float deadF2;
  float deadF3;
  float tailA0;
  float tailA1;
  float tailA2;
  float tailA3;
  float deadE0;
  float deadE1;
  float deadE2;
  float deadE3;
  float vecZero0;
  float vecZero1;
  float vecZero2;
  float vecZero3;
  float deadD0;
  float deadD1;
  float deadD2;
  float deadD3;
  float skinRow30;
  float skinRow31;
  float skinRow32;
  float skinRow33;
  float vecSqrt20;
  float vecSqrt21;
  float vecSqrt22;
  float vecSqrt23;
  float tailB0;
  float tailB1;
  float tailB2;
  float tailB3;
  float vecHalf0;
  float vecHalf1;
  float vecHalf2;
  int vecHalf3;
  float tailC0;
  float tailC1;
  float tailC2;
  float tailC3;
  float tailD0;
  float tailD1;
  float tailD2;
  float tailD3;
  float tailE0;
  float tailE1;
  float tailE2;
  float tailE3;
  float tailF0;
  float tailF1;
  float tailF2;
  float tailF3;
  float tailG0;
  float tailG1;
  float tailG2;
  float tailG3;
  float tailH0;
  float tailH1;
  float tailH2;
  float tailH3;
  float rotRowA0;
  float rotRowA1;
  float rotRowA2;
  float rotRowA3;
  float rotRowB0;
  float rotRowB1;
  float rotRowB2;
  float rotRowB3;
  float extraRow00;
  float extraRow01;
  float extraRow02;
  float extraRow03;
  float extraRow10;
  float extraRow11;
  float extraRow12;
  float extraRow13;
  float extraRow20;
  float extraRow21;
  float extraRow22;
  float extraRow23;
  float accRowA0;
  float accRowA1;
  float accRowA2;
  float accRowA3;
  float accRowB0;
  float accRowB1;
  float accRowB2;
  float accRowB3;
  float tmpRow0;
  float tmpRow1;
  float tmpRow2;
  float tmpRow3;
  struct CacheInverse {
    float guard[32];
    float data[268];
  } cacheInverse;
  struct CacheMatrix {
    float guard[128];
    float data[1007];
  } cacheMatrix;
  int entryMarker;
  
  entryMarker = 0x796ee0;
  pOutMatrices = (float *)*ppOutput;
  parentMat0 = *pParentMatrix;
  parentMat1 = pParentMatrix[1];
  parentMat2 = pParentMatrix[2];
  parentMat3 = pParentMatrix[3];
  parentMat4 = pParentMatrix[4];
  parentMat5 = pParentMatrix[5];
  parentMat6 = pParentMatrix[6];
  parentMat7 = pParentMatrix[7];
  parentMat8 = pParentMatrix[8];
  parentMat9 = pParentMatrix[9];
  parentMat10 = pParentMatrix[10];
  parentMat11 = pParentMatrix[0xb];
  parentMat12 = pParentMatrix[0xc];
  parentMat13 = pParentMatrix[0xd];
  parentMat14 = pParentMatrix[0xe];
  parentMat15 = pParentMatrix[0xf];
  boneCount = *(unsigned int *)(pAnimFrames + 0x14);
  boneIndex = 0;
  {
    unsigned int fill = 0xCCCCCCCCu;
    for (int i = 0; i < 32; i++) ((unsigned int *)cacheInverse.guard)[i] = fill;
    for (int i = 0; i < 128; i++) ((unsigned int *)cacheMatrix.guard)[i] = fill;
  }
  pInverseStackTop = cacheInverse.data;
  invScale0 = 1.0;
  invScale1 = 1.0;
  invScale2 = 1.0;
  invScale3 = 1.0;
  if (boneCount != 0) {
    vecSqrt20 = 1.4142135;
    vecSqrt21 = 1.4142135;
    vecSqrt22 = 1.4142135;
    vecSqrt23 = 1.4142135;
    vecHalf0 = 0.5;
    vecHalf1 = 0.5;
    vecHalf2 = 0.5;
    vecHalf3 = 0x3f000000;
    vecZero0 = 0.0;
    vecZero1 = 0.0;
    vecZero2 = 0.0;
    vecZero3 = 0.0;
    vecOne0 = 1.0;
    vecOne1 = 1.0;
    vecOne2 = 1.0;
    vecOne3 = 1.0;
    baseMatrixOffset = 0;
    pMatrixStackTop = cacheMatrix.data;
    do {
      typedef float *(__thiscall *FrameAtFn)(void *, unsigned int);
      pFrame = ((FrameAtFn)FUN_011fda50)((void *)pAnimFrames, boneIndex);
      frameScaleX = pFrame[7];
      frameScaleY = pFrame[8];
      frameScaleZ = pFrame[9];
      xRow0 = vecSqrt20 * *pFrame;
      xRow1 = vecSqrt21 * pFrame[1];
      xRow2 = vecSqrt22 * pFrame[2];
      wTerm = vecSqrt23 * pFrame[3];
      rotRowA1 = (vecZero0 - xRow0) * xRow0 + vecHalf0;
      sumYZ = (vecZero1 - xRow1) * xRow1 + vecHalf1;
      zTerm = (vecZero2 - xRow2) * xRow2 + vecHalf2;
      rotRowA3 = wTerm * xRow2 + xRow1 * xRow0;
      rotRowA2 = wTerm * xRow0 + xRow2 * xRow1;
      rotRowB0 = wTerm * xRow1 + xRow0 * xRow2;
      rotRowA0 = xRow1 * xRow0 - wTerm * xRow2;
      rotRowB1 = xRow2 * xRow1 - wTerm * xRow0;
      xScaled0 = xRow0 * xRow2 - wTerm * xRow1;
      rotRowB2 = sumYZ + rotRowA1;
      sumYZ = zTerm + sumYZ;
      rotRowA1 = rotRowA1 + zTerm;
      xRow0 = (frameScaleX * sumYZ + vecZero1 * rotRowA0) + vecZero2 * rotRowB0;
      xRow1 = (frameScaleX * rotRowA3 + vecZero1 * rotRowA1) + vecZero2 * rotRowB1;
      xRow2 = (frameScaleX * xScaled0 + vecZero1 * rotRowA2) + vecZero2 * rotRowB2;
      yRow0 = (vecZero0 * sumYZ + frameScaleY * rotRowA0) + vecZero2 * rotRowB0;
      yRow1 = (vecZero0 * rotRowA3 + frameScaleY * rotRowA1) + vecZero2 * rotRowB1;
      yRow2 = (vecZero0 * xScaled0 + frameScaleY * rotRowA2) + vecZero2 * rotRowB2;
      zRow0 = (vecZero0 * sumYZ + vecZero1 * rotRowA0) + frameScaleZ * rotRowB0;
      zRow1 = (vecZero0 * rotRowA3 + vecZero1 * rotRowA1) + frameScaleZ * rotRowB1;
      zRow2 = (vecZero0 * xScaled0 + vecZero1 * rotRowA2) + frameScaleZ * rotRowB2;
      wTerm = ((vecZero0 * sumYZ + vecZero1 * rotRowA0) + vecZero2 * rotRowB0) +
               vecOne0 * vecZero0;
      sumYZ = ((vecZero0 * rotRowA3 + vecZero1 * rotRowA1) + vecZero2 * rotRowB1)
               + vecOne1 * vecZero1;
      zTerm = ((vecZero0 * xScaled0 + vecZero1 * rotRowA2) + vecZero2 * rotRowB2) +
               vecOne2 * vecZero2;
      xScaled0 = (xRow1 * vecZero0 + xRow0 * invScale0) + xRow2 * vecZero0;
      xScaled1 = (xRow1 * invScale1 + xRow0 * vecZero1) + xRow2 * vecZero1;
      xScaled2 = (xRow1 * vecZero2 + xRow0 * vecZero2) + xRow2 * invScale2;
      yScaled0 = (yRow1 * vecZero0 + yRow0 * invScale0) + yRow2 * vecZero0;
      yScaled1 = (yRow1 * invScale1 + yRow0 * vecZero1) + yRow2 * vecZero1;
      yRow0 = (yRow1 * vecZero2 + yRow0 * vecZero2) + yRow2 * invScale2;
      tmpRow0 = (zRow1 * vecZero0 + zRow0 * invScale0) + zRow2 * vecZero0;
      tmpRow1 = (zRow1 * invScale1 + zRow0 * vecZero1) + zRow2 * vecZero1;
      tmpRow2 = (zRow1 * vecZero2 + zRow0 * vecZero2) + zRow2 * invScale2;
      tmpRow3 = (zRow1 * vecZero3 + zRow0 * vecZero3) + zRow2 * vecZero3;
      xRow0 = ((sumYZ * vecZero0 + wTerm * invScale0) + zTerm * vecZero0) +
              vecOne0 * vecZero0;
      xRow1 = ((sumYZ * invScale1 + wTerm * vecZero1) + zTerm * vecZero1) +
              vecOne1 * vecZero1;
      xRow2 = ((sumYZ * vecZero2 + wTerm * vecZero2) + zTerm * invScale2) +
              vecOne2 * vecZero2;
      frameRotZCopy = pFrame[4];
      frameRotX = pFrame[4];
      frameRotY = pFrame[5];
      frameRotZ = pFrame[6];
      yRow1 = (xScaled1 * vecZero0 + xScaled0 * vecOne0) + xScaled2 * vecZero0;
      yRow2 = (xScaled1 * vecOne1 + xScaled0 * vecZero1) + xScaled2 * vecZero1;
      zRow0 = (xScaled1 * vecZero2 + xScaled0 * vecZero2) + xScaled2 * vecOne2;
      zTerm = (yScaled1 * vecZero0 + yScaled0 * vecOne0) + yRow0 * vecZero0;
      xScaled0 = (yScaled1 * vecOne1 + yScaled0 * vecZero1) + yRow0 * vecZero1;
      xScaled1 = (yScaled1 * vecZero2 + yScaled0 * vecZero2) + yRow0 * vecOne2;
      xScaled2 = (tmpRow1 * vecZero0 + tmpRow0 * vecOne0) + tmpRow2 * vecZero0;
      yScaled0 = (tmpRow1 * vecOne1 + tmpRow0 * vecZero1) + tmpRow2 * vecZero1;
      yScaled1 = (tmpRow1 * vecZero2 + tmpRow0 * vecZero2) + tmpRow2 * vecOne2;
      wTerm = ((xRow1 * vecZero0 + xRow0 * vecOne0) + xRow2 * vecZero0) +
               vecOne0 * frameRotX;
      sumYZ = ((xRow1 * vecOne1 + xRow0 * vecZero1) + xRow2 * vecZero1) +
               vecOne1 * frameRotY;
      xRow0 = ((xRow1 * vecZero2 + xRow0 * vecZero2) + xRow2 * vecOne2) +
              vecOne2 * frameRotZ;
      worldMat0 = (yRow2 * parentMat4 + yRow1 * parentMat0) + zRow0 * parentMat8;
      worldMat1 = (yRow2 * parentMat5 + yRow1 * parentMat1) + zRow0 * parentMat9;
      worldMat2 = (yRow2 * parentMat6 + yRow1 * parentMat2) + zRow0 * parentMat10;
      worldMat3 = (yRow2 * parentMat7 + yRow1 * parentMat3) + zRow0 * parentMat11;
      worldMat4 = (xScaled0 * parentMat4 + zTerm * parentMat0) + xScaled1 * parentMat8;
      worldMat5 = (xScaled0 * parentMat5 + zTerm * parentMat1) + xScaled1 * parentMat9;
      worldMat6 = (xScaled0 * parentMat6 + zTerm * parentMat2) + xScaled1 * parentMat10;
      worldMat7 = (xScaled0 * parentMat7 + zTerm * parentMat3) + xScaled1 * parentMat11;
      worldMat8 = (yScaled0 * parentMat4 + xScaled2 * parentMat0) + yScaled1 * parentMat8;
      worldMat9 = (yScaled0 * parentMat5 + xScaled2 * parentMat1) + yScaled1 * parentMat9;
      worldMat10 = (yScaled0 * parentMat6 + xScaled2 * parentMat2) + yScaled1 * parentMat10;
      worldMat11 = (yScaled0 * parentMat7 + xScaled2 * parentMat3) + yScaled1 * parentMat11;
      worldMat12 = ((sumYZ * parentMat4 + wTerm * parentMat0) + xRow0 * parentMat8) +
                   vecOne0 * parentMat12;
      worldMat13 = ((sumYZ * parentMat5 + wTerm * parentMat1) + xRow0 * parentMat9) +
                    vecOne1 * parentMat13;
      worldMat14 = ((sumYZ * parentMat6 + wTerm * parentMat2) + xRow0 * parentMat10) +
                    vecOne2 * parentMat14;
      worldMat15 = ((sumYZ * parentMat7 + wTerm * parentMat3) + xRow0 * parentMat11) +
                    vecOne3 * parentMat15;
      iBoneInfo = *(int *)(pBoneData[2] + boneIndex * 4);
      rotRowB3 = rotRowB2;
      if ((gBoneCallbackFilter == -1) || (gBoneCallbackFilter == iBoneInfo)) {
        (*DAT_01634378_s0079_6ed0)(iBoneInfo,&worldMat0,&frameScaleX,gBoneCallbackUserData);
      }
      pFrame = (float *)(*pBaseMatrices + baseMatrixOffset);
      xRow0 = *pFrame;
      xRow1 = pFrame[1];
      xRow2 = pFrame[2];
      wTerm = pFrame[5];
      skinRow00 = (xRow1 * worldMat4 + xRow0 * worldMat0) + xRow2 * worldMat8;
      skinRow01 = (xRow1 * worldMat5 + xRow0 * worldMat1) + xRow2 * worldMat9;
      skinRow02 = (xRow1 * worldMat6 + xRow0 * worldMat2) + xRow2 * worldMat10;
      skinRow03 = (xRow1 * worldMat7 + xRow0 * worldMat3) + xRow2 * worldMat11;
      xRow0 = pFrame[4];
      xRow1 = pFrame[6];
      xRow2 = pFrame[8];
      accRowA0 = (wTerm * worldMat4 + xRow0 * worldMat0) + xRow1 * worldMat8;
      accRowA1 = (wTerm * worldMat5 + xRow0 * worldMat1) + xRow1 * worldMat9;
      accRowA2 = (wTerm * worldMat6 + xRow0 * worldMat2) + xRow1 * worldMat10;
      accRowA3 = (wTerm * worldMat7 + xRow0 * worldMat3) + xRow1 * worldMat11;
      xRow0 = pFrame[9];
      xRow1 = pFrame[10];
      wTerm = pFrame[0xc];
      accRowB0 = (xRow0 * worldMat4 + xRow2 * worldMat0) + xRow1 * worldMat8;
      accRowB1 = (xRow0 * worldMat5 + xRow2 * worldMat1) + xRow1 * worldMat9;
      accRowB2 = (xRow0 * worldMat6 + xRow2 * worldMat2) + xRow1 * worldMat10;
      accRowB3 = (xRow0 * worldMat7 + xRow2 * worldMat3) + xRow1 * worldMat11;
      xRow0 = pFrame[0xd];
      xRow1 = pFrame[0xe];
      skinRow30 = ((xRow0 * worldMat4 + wTerm * worldMat0) + xRow1 * worldMat8) +
                    vecOne0 * worldMat12;
      skinRow31 = ((xRow0 * worldMat5 + wTerm * worldMat1) + xRow1 * worldMat9) +
                    vecOne1 * worldMat13;
      skinRow32 = ((xRow0 * worldMat6 + wTerm * worldMat2) + xRow1 * worldMat10) +
                    vecOne2 * worldMat14;
      skinRow33 = ((xRow0 * worldMat7 + wTerm * worldMat3) + xRow1 * worldMat11) +
                    vecOne3 * worldMat15;
      skinRow10 = accRowA0;
      skinRow11 = accRowA1;
      skinRow12 = accRowA2;
      skinRow13 = accRowA3;
      skinRow20 = accRowB0;
      skinRow21 = accRowB1;
      skinRow22 = accRowB2;
      skinRow23 = accRowB3;
      if (pPostMatrix != (float *)0x0) {
        xRow0 = *pPostMatrix;
        xRow1 = pPostMatrix[1];
        xRow2 = pPostMatrix[2];
        extraRow00 = (xRow1 * accRowA0 + xRow0 * skinRow00) + xRow2 * accRowB0;
        extraRow01 = (xRow1 * accRowA1 + xRow0 * skinRow01) + xRow2 * accRowB1;
        extraRow02 = (xRow1 * accRowA2 + xRow0 * skinRow02) + xRow2 * accRowB2;
        extraRow03 = (xRow1 * accRowA3 + xRow0 * skinRow03) + xRow2 * accRowB3;
        xRow0 = pPostMatrix[5];
        xRow1 = pPostMatrix[4];
        xRow2 = pPostMatrix[6];
        extraRow10 = (xRow0 * accRowA0 + xRow1 * skinRow00) + xRow2 * accRowB0;
        extraRow11 = (xRow0 * accRowA1 + xRow1 * skinRow01) + xRow2 * accRowB1;
        extraRow12 = (xRow0 * accRowA2 + xRow1 * skinRow02) + xRow2 * accRowB2;
        extraRow13 = (xRow0 * accRowA3 + xRow1 * skinRow03) + xRow2 * accRowB3;
        xRow0 = pPostMatrix[9];
        xRow1 = pPostMatrix[8];
        xRow2 = pPostMatrix[10];
        extraRow20 = (xRow0 * accRowA0 + xRow1 * skinRow00) + xRow2 * accRowB0;
        extraRow21 = (xRow0 * accRowA1 + xRow1 * skinRow01) + xRow2 * accRowB1;
        extraRow22 = (xRow0 * accRowA2 + xRow1 * skinRow02) + xRow2 * accRowB2;
        extraRow23 = (xRow0 * accRowA3 + xRow1 * skinRow03) + xRow2 * accRowB3;
        xRow0 = pPostMatrix[0xd];
        xRow1 = pPostMatrix[0xc];
        xRow2 = pPostMatrix[0xe];
        skinRow30 = ((xRow0 * accRowA0 + xRow1 * skinRow00) + xRow2 * accRowB0) +
                      vecOne0 * skinRow30;
        skinRow31 = ((xRow0 * accRowA1 + xRow1 * skinRow01) + xRow2 * accRowB1) +
                      vecOne1 * skinRow31;
        skinRow32 = ((xRow0 * accRowA2 + xRow1 * skinRow02) + xRow2 * accRowB2) +
                      vecOne2 * skinRow32;
        skinRow33 = ((xRow0 * accRowA3 + xRow1 * skinRow03) + xRow2 * accRowB3) +
                      vecOne3 * skinRow33;
        skinRow00 = extraRow00;
        skinRow01 = extraRow01;
        skinRow02 = extraRow02;
        skinRow03 = extraRow03;
        skinRow10 = extraRow10;
        skinRow11 = extraRow11;
        skinRow12 = extraRow12;
        skinRow13 = extraRow13;
        skinRow20 = extraRow20;
        skinRow21 = extraRow21;
        skinRow22 = extraRow22;
        skinRow23 = extraRow23;
      }
      iBoneInfo = *pBoneData;
      pOutMatrices[8] = skinRow02;
      pOutMatrices[1] = skinRow10;
      pOutMatrices[5] = skinRow11;
      pOutMatrices[9] = skinRow12;
      pOutMatrices[2] = skinRow20;
      pOutMatrices[6] = skinRow21;
      pOutMatrices[10] = skinRow22;
      pOutMatrices[3] = skinRow30;
      *pOutMatrices = skinRow00;
      pOutMatrices[7] = skinRow31;
      pOutMatrices[4] = skinRow01;
      pOutMatrices[0xb] = skinRow32;
      stackOp = *(unsigned int *)(iBoneInfo + boneIndex * 4) & 3;
      if (stackOp == 2) {
            pMatrixStackTop[8] = parentMat8;
            pMatrixStackTop[9] = parentMat9;
            pMatrixStackTop[10] = parentMat10;
            pMatrixStackTop[0xb] = parentMat11;
            pMatrixStackTop[0xc] = parentMat12;
            pMatrixStackTop[0xd] = parentMat13;
            pMatrixStackTop[0xe] = parentMat14;
            pMatrixStackTop[0xf] = parentMat15;
            *pMatrixStackTop = parentMat0;
            pMatrixStackTop[1] = parentMat1;
            pMatrixStackTop[2] = parentMat2;
            pMatrixStackTop[3] = parentMat3;
            pMatrixStackTop[4] = parentMat4;
            pMatrixStackTop[5] = parentMat5;
            pMatrixStackTop[6] = parentMat6;
            pMatrixStackTop[7] = parentMat7;
            *pInverseStackTop = invScale0;
            pInverseStackTop[1] = invScale1;
            pInverseStackTop[2] = invScale2;
            pInverseStackTop[3] = invScale3;
            pMatrixStackTop = pMatrixStackTop + 0x10;
            pInverseStackTop = pInverseStackTop + 4;
            deadA0 = frameScaleX;
            deadA1 = frameScaleY;
            deadA2 = frameScaleZ;
            deadA3 = frameScaleX;
            deadB0 = frameScaleX;
            deadB1 = frameScaleY;
            deadB2 = frameScaleZ;
            deadB3 = frameScaleX;
            deadC0 = frameScaleX;
            deadC1 = frameScaleY;
            deadC2 = frameScaleZ;
            deadC3 = frameScaleX;
      }
      if (stackOp == 0) {
          deadD0 = frameScaleX;
          deadD1 = frameScaleY;
          deadD2 = frameScaleZ;
          deadD3 = frameScaleX;
          deadE0 = frameScaleX;
          deadE1 = frameScaleY;
          deadE2 = frameScaleZ;
          deadE3 = frameScaleX;
          deadF0 = frameScaleX;
          deadF1 = frameScaleY;
          deadF2 = frameScaleZ;
          deadF3 = frameScaleX;
      }
      if (stackOp == 0 || stackOp == 2) {
          parentMat15 = worldMat15;
          parentMat14 = worldMat14;
          parentMat13 = worldMat13;
          parentMat12 = worldMat12;
          parentMat11 = worldMat11;
          parentMat10 = worldMat10;
          parentMat9 = worldMat9;
          parentMat8 = worldMat8;
          parentMat7 = worldMat7;
          parentMat6 = worldMat6;
          parentMat5 = worldMat5;
          parentMat4 = worldMat4;
          parentMat3 = worldMat3;
          parentMat2 = worldMat2;
          parentMat1 = worldMat1;
          parentMat0 = worldMat0;
          invScale1 = 1.0 / frameScaleY;
          invScale0 = 1.0 / frameScaleX;
          invScale2 = 1.0 / frameScaleZ;
          pFrame = pMatrixStackTop;
          invScale3 = invScale2;
      } else if (stackOp == 1) {
        parentMat0 = pMatrixStackTop[-0x10];
        parentMat1 = pMatrixStackTop[-0xf];
        parentMat2 = pMatrixStackTop[-0xe];
        parentMat3 = pMatrixStackTop[-0xd];
        pFrame = pMatrixStackTop + -0x10;
        parentMat4 = pMatrixStackTop[-0xc];
        parentMat5 = pMatrixStackTop[-0xb];
        parentMat6 = pMatrixStackTop[-10];
        parentMat7 = pMatrixStackTop[-9];
        parentMat8 = pMatrixStackTop[-8];
        parentMat9 = pMatrixStackTop[-7];
        parentMat10 = pMatrixStackTop[-6];
        parentMat11 = pMatrixStackTop[-5];
        parentMat12 = pMatrixStackTop[-4];
        parentMat13 = pMatrixStackTop[-3];
        parentMat14 = pMatrixStackTop[-2];
        parentMat15 = pMatrixStackTop[-1];
        invScale0 = pInverseStackTop[-4];
        invScale1 = pInverseStackTop[-3];
        invScale2 = pInverseStackTop[-2];
        invScale3 = pInverseStackTop[-1];
        pInverseStackTop = pInverseStackTop + -4;
      } else {
        pFrame = pMatrixStackTop;
      }
      baseMatrixOffset = baseMatrixOffset + 0x40;
      boneIndex = boneIndex + 1;
      pOutMatrices = pOutMatrices + 0xc;
      pMatrixStackTop = pFrame;
      tailA0 = skinRow10;
      tailA1 = skinRow11;
      tailA2 = skinRow12;
      tailA3 = skinRow13;
      tailB0 = skinRow30;
      tailB1 = skinRow31;
      tailB2 = skinRow32;
      tailB3 = skinRow33;
      tailC0 = skinRow00;
      tailC1 = skinRow01;
      tailC2 = skinRow02;
      tailC3 = skinRow03;
      tailD0 = skinRow30;
      tailD1 = skinRow31;
      tailD2 = skinRow32;
      tailD3 = skinRow33;
      tailE0 = skinRow20;
      tailE1 = skinRow21;
      tailE2 = skinRow22;
      tailE3 = skinRow23;
      tailF0 = skinRow00;
      tailF1 = skinRow01;
      tailF2 = skinRow02;
      tailF3 = skinRow03;
      tailG0 = skinRow20;
      tailG1 = skinRow21;
      tailG2 = skinRow22;
      tailG3 = skinRow23;
      tailH0 = skinRow10;
      tailH1 = skinRow11;
      tailH2 = skinRow12;
      tailH3 = skinRow13;
    } while (boneIndex < boneCount);
  }
  return 1;
}

// @ 0x00797a20
int FUN_00797a20(int *pPoseBase,int *pItemTables,int pJob,int *pOutput,float *pRootMatrix,float *pPostMatrix, int pSkeleton)
{
  int tableEntry;
  float postRow1X;
  float postRow1Y;
  float *nextScaleStack;
  unsigned int stackOp;
  float *scaleStack;
  float *outMatrix;
  float *matrixStack;
  float *nextMatrixStack;
  float scaledQuatX;
  float srcQuatX;
  float scaledQuatY;
  float srcQuatY;
  float scaledQuatZ;
  float srcQuatZ;
  float srcQuatW;
  float offsetQuatX;
  float offsetQuatY;
  float offsetQuatZ;
  float crossAccX;
  float poseRow2Z;
  float rowAccX;
  float rowAccY;
  float rowAccZ;
  float invScaleX;
  float invScaleY;
  float invScaleZ;
  int itemIndex;
  float *boneInfo;
  int poseByteOffset;
  float boneXformPosX;
  float boneXformPosY;
  float boneXformPosZ;
  float boneXformScaleX;
  float boneXformScaleY;
  float boneXformScaleZ;
  float boneXformExtraA;
  float boneXformExtraB;
  float scaleCopyX;
  float scaleCopyY;
  float scaleCopyZ;
  int unitBits0;
  int unitBits1;
  int unitBits2;
  float posCopyX;
  float posCopyY;
  float posCopyZ;
  int itemCount;
  float curWorldM00;
  float curWorldM01;
  float curWorldM02;
  float curWorldM03;
  float curWorldM04;
  float curWorldM05;
  float curWorldM06;
  float curWorldM07;
  float curWorldM08;
  float curWorldM09;
  float curWorldM10;
  float curWorldM11;
  float curWorldM12;
  float curWorldM13;
  float curWorldM14;
  float curWorldM15;
  float boneWorldM00;
  float boneWorldM01;
  float boneWorldM02;
  float boneWorldM03;
  float boneWorldM04;
  float boneWorldM05;
  float boneWorldM06;
  float boneWorldM07;
  float boneWorldM08;
  float boneWorldM09;
  float boneWorldM10;
  float boneWorldM11;
  float boneWorldM12;
  float boneWorldM13;
  float boneWorldM14;
  float boneWorldM15;
  float splatX;
  float splatY;
  float splatZ;
  float splatW;
  float rotQuatX;
  float rotQuatY;
  float rotQuatZ;
  float rotQuatW;
  float onesX;
  float onesY;
  float onesZ;
  float onesW;
  float rotRow1X;
  float rotRow1Y;
  float rotRow1Z;
  float rotRow1W;
  float rotRow2X;
  float rotRow2Y;
  float rotRow2Z;
  float rotRow2W;
  float finalRow1X;
  float finalRow1Y;
  float finalRow1Z;
  float finalRow1W;
  float posCopyBX;
  float posCopyBY;
  float posCopyBZ;
  float posCopyBW;
  float tailVecX;
  float tailVecY;
  float tailVecZ;
  float tailVecW;
  float zerosX;
  float zerosY;
  float zerosZ;
  float zerosW;
  float finalRow0X;
  float finalRow0Y;
  float finalRow0Z;
  float finalRow0W;
  float sqrt2X;
  float sqrt2Y;
  float sqrt2Z;
  float sqrt2W;
  float finalRow2X;
  float finalRow2Y;
  float finalRow2Z;
  float finalRow2W;
  float halvesX;
  float halvesY;
  float halvesZ;
  int halfBits;
  float copyRow0AX;
  float copyRow0AY;
  float copyRow0AZ;
  float copyRow0AW;
  float copyRow2AX;
  float copyRow2AY;
  float copyRow2AZ;
  float copyRow2AW;
  float finalRow3X;
  float finalRow3Y;
  float finalRow3Z;
  float finalRow3W;
  float copyRow3AX;
  float copyRow3AY;
  float copyRow3AZ;
  float copyRow3AW;
  float posCopyCX;
  float posCopyCY;
  float posCopyCZ;
  float posCopyCW;
  float copyRow1AX;
  float copyRow1AY;
  float copyRow1AZ;
  float copyRow1AW;
  float posCopyDX;
  float posCopyDY;
  float posCopyDZ;
  float posCopyDW;
  float copyRow0BX;
  float copyRow0BY;
  float copyRow0BZ;
  float copyRow0BW;
  float copyRow3BX;
  float copyRow3BY;
  float copyRow3BZ;
  float copyRow3BW;
  float copyRow2BX;
  float copyRow2BY;
  float copyRow2BZ;
  float copyRow2BW;
  float copyRow1BX;
  float copyRow1BY;
  float copyRow1BZ;
  float copyRow1BW;
  float localRowAX;
  float localRowAY;
  float localRowAZ;
  float localRowAW;
  float localRowBX;
  float localRowBY;
  float localRowBZ;
  float localRowBW;
  float scaledRowAX;
  float scaledRowAY;
  float scaledRowAZ;
  float scaledRowAW;
  float scaledRowBX;
  float scaledRowBY;
  float scaledRowBZ;
  float scaledRowBW;
  float parentRowAX;
  float parentRowAY;
  float parentRowAZ;
  float parentRowAW;
  float parentRowBX;
  float parentRowBY;
  float parentRowBZ;
  float parentRowBW;
  float scaledRowCX;
  float scaledRowCY;
  float scaledRowCZ;
  float scaledRowCW;
  float scaledRowDX;
  float scaledRowDY;
  float scaledRowDZ;
  float scaledRowDW;
  float outRowAX;
  float outRowAY;
  float outRowAZ;
  float outRowAW;
  float outRowBX;
  float outRowBY;
  float outRowBZ;
  float outRowBW;
  float outRowCX;
  float outRowCY;
  float outRowCZ;
  float outRowCW;
  float outRowDX;
  float outRowDY;
  float outRowDZ;
  float outRowDW;
  float paramRowAX;
  float paramRowAY;
  float paramRowAZ;
  float paramRowAW;
  float paramRowBX;
  float paramRowBY;
  float paramRowBZ;
  float paramRowBW;
  float crossVecX;
  float crossVecY;
  float crossVecZ;
  float crossVecW;
  float rowTmpX;
  float rowTmpY;
  float rowTmpZ;
  float rowTmpW;
  float scaleStackBuf [205];
  float matrixStackBuf [1007];
  int entryMarker;
  
  entryMarker = 0x797a30;
  curWorldM00 = *pRootMatrix;
  curWorldM01 = pRootMatrix[1];
  curWorldM02 = pRootMatrix[2];
  curWorldM03 = pRootMatrix[3];
  itemCount = *(int *)(pJob + 0x14);
  curWorldM04 = pRootMatrix[4];
  curWorldM05 = pRootMatrix[5];
  curWorldM06 = pRootMatrix[6];
  curWorldM07 = pRootMatrix[7];
  curWorldM08 = pRootMatrix[8];
  curWorldM09 = pRootMatrix[9];
  curWorldM10 = pRootMatrix[10];
  curWorldM11 = pRootMatrix[0xb];
  curWorldM12 = pRootMatrix[0xc];
  curWorldM13 = pRootMatrix[0xd];
  curWorldM14 = pRootMatrix[0xe];
  curWorldM15 = pRootMatrix[0xf];
  invScaleX = 1.0;
  invScaleY = 1.0;
  invScaleZ = 1.0;
  itemIndex = 0;
  if (0 < itemCount) {
    sqrt2X = 1.4142135;
    sqrt2Y = 1.4142135;
    sqrt2Z = 1.4142135;
    sqrt2W = 1.4142135;
    outMatrix = (float *)(*pOutput + 8);
    halvesX = 0.5;
    halvesY = 0.5;
    halvesZ = 0.5;
    halfBits = 0x3f000000;
    boneInfo = (float *)(pSkeleton + 0x24);
    zerosX = 0.0;
    zerosY = 0.0;
    zerosZ = 0.0;
    zerosW = 0.0;
    onesX = 1.0;
    onesY = 1.0;
    onesZ = 1.0;
    onesW = 1.0;
    poseByteOffset = 0;
    scaleStack = scaleStackBuf;
    matrixStack = matrixStackBuf;
    do {
      if (*(int *)(pJob + 0x10) == 0x30) {
        nextScaleStack = (float *)FUN_011fda50(itemIndex);
        srcQuatX = *nextScaleStack;
        srcQuatY = nextScaleStack[1];
        srcQuatZ = nextScaleStack[2];
        srcQuatW = nextScaleStack[3];
        boneXformPosX = nextScaleStack[4];
        boneXformPosY = nextScaleStack[5];
        boneXformPosZ = nextScaleStack[6];
        boneXformScaleX = nextScaleStack[7];
        boneXformScaleY = nextScaleStack[8];
        boneXformScaleZ = nextScaleStack[9];
        boneXformExtraA = nextScaleStack[10];
        boneXformExtraB = nextScaleStack[0xb];
      }
      else {
        nextScaleStack = (float *)FUN_011fda50(itemIndex);
        srcQuatX = *nextScaleStack;
        srcQuatY = nextScaleStack[1];
        srcQuatZ = nextScaleStack[2];
        srcQuatW = nextScaleStack[3];
        boneXformPosX = nextScaleStack[4];
        boneXformPosY = nextScaleStack[5];
        boneXformPosZ = nextScaleStack[6];
        posCopyBW = nextScaleStack[7];
        unitBits0 = 0x3f800000;
        unitBits1 = 0x3f800000;
        unitBits2 = 0x3f800000;
        boneXformScaleX = 1.0;
        boneXformScaleY = 1.0;
        boneXformScaleZ = 1.0;
        posCopyX = boneXformPosX;
        posCopyY = boneXformPosY;
        posCopyZ = boneXformPosZ;
        posCopyBX = boneXformPosX;
        posCopyBY = boneXformPosY;
        posCopyBZ = boneXformPosZ;
        posCopyCX = boneXformPosX;
        posCopyCY = boneXformPosY;
        posCopyCZ = boneXformPosZ;
        posCopyCW = posCopyBW;
        posCopyDX = boneXformPosX;
        posCopyDY = boneXformPosY;
        posCopyDZ = boneXformPosZ;
        posCopyDW = posCopyBW;
      }
      offsetQuatX = boneInfo[-5];
      offsetQuatY = boneInfo[-4];
      offsetQuatZ = boneInfo[-3];
      scaledQuatX = boneInfo[-2];
      rotQuatX = (offsetQuatZ * srcQuatY - offsetQuatY * srcQuatZ) + (scaledQuatX * srcQuatX + srcQuatW * offsetQuatX);
      rotQuatY = (offsetQuatX * srcQuatZ - offsetQuatZ * srcQuatX) + (scaledQuatX * srcQuatY + srcQuatW * offsetQuatY);
      rotQuatZ = (offsetQuatY * srcQuatX - offsetQuatX * srcQuatY) + (scaledQuatX * srcQuatZ + srcQuatW * offsetQuatZ);
      rotQuatW = (offsetQuatX * srcQuatX - offsetQuatX * srcQuatX) + (scaledQuatX * srcQuatX + srcQuatW * offsetQuatX);
      boneXformScaleZ = boneInfo[1] * boneXformScaleZ;
      boneXformScaleX = boneInfo[-1] * boneXformScaleX;
      boneXformScaleY = boneXformScaleY * *boneInfo;
      scaledQuatX = sqrt2X * rotQuatX;
      scaledQuatY = sqrt2Y * rotQuatY;
      scaledQuatZ = sqrt2Z * rotQuatZ;
      srcQuatZ = sqrt2W *
               (srcQuatW * boneInfo[-2] - ((offsetQuatZ * srcQuatZ + offsetQuatY * srcQuatY) + offsetQuatX * srcQuatX));
      srcQuatW = (zerosX - scaledQuatX) * scaledQuatX + halvesX;
      offsetQuatX = (zerosY - scaledQuatY) * scaledQuatY + halvesY;
      offsetQuatY = (zerosZ - scaledQuatZ) * scaledQuatZ + halvesZ;
      srcQuatX = srcQuatZ * scaledQuatZ + scaledQuatY * scaledQuatX;
      srcQuatY = srcQuatZ * scaledQuatX + scaledQuatZ * scaledQuatY;
      crossVecX = srcQuatZ * scaledQuatY + scaledQuatX * scaledQuatZ;
      crossAccX = scaledQuatY * scaledQuatX - srcQuatZ * scaledQuatZ;
      crossVecY = scaledQuatZ * scaledQuatY - srcQuatZ * scaledQuatX;
      scaledQuatY = scaledQuatX * scaledQuatZ - srcQuatZ * scaledQuatY;
      crossVecZ = offsetQuatX + srcQuatW;
      offsetQuatX = offsetQuatY + offsetQuatX;
      srcQuatW = srcQuatW + offsetQuatY;
      scaledQuatX = (boneXformScaleX * offsetQuatX + zerosY * crossAccX) + zerosZ * crossVecX;
      offsetQuatY = (boneXformScaleX * srcQuatX + zerosY * srcQuatW) + zerosZ * crossVecY;
      offsetQuatZ = (boneXformScaleX * scaledQuatY + zerosY * srcQuatY) + zerosZ * crossVecZ;
      rotRow1X = (zerosX * offsetQuatX + boneXformScaleY * crossAccX) + zerosZ * crossVecX;
      rotRow1Y = (zerosX * srcQuatX + boneXformScaleY * srcQuatW) + zerosZ * crossVecY;
      rotRow1Z = (zerosX * scaledQuatY + boneXformScaleY * srcQuatY) + zerosZ * crossVecZ;
      rotRow1W = (zerosX * crossAccX + boneXformScaleY * srcQuatX) + zerosZ * crossVecZ;
      rotRow2X = (zerosX * offsetQuatX + zerosY * crossAccX) + boneXformScaleZ * crossVecX;
      rotRow2Y = (zerosX * srcQuatX + zerosY * srcQuatW) + boneXformScaleZ * crossVecY;
      rotRow2Z = (zerosX * scaledQuatY + zerosY * srcQuatY) + boneXformScaleZ * crossVecZ;
      rotRow2W = (zerosX * crossAccX + zerosY * srcQuatX) + boneXformScaleZ * crossVecZ;
      srcQuatZ = ((zerosY * crossAccX + zerosX * offsetQuatX) + zerosZ * crossVecX) +
               zerosX * onesX;
      srcQuatX = ((zerosY * srcQuatW + zerosX * srcQuatX) + zerosZ * crossVecY) +
               zerosY * onesY;
      srcQuatY = ((zerosY * srcQuatY + zerosX * scaledQuatY) + zerosZ * crossVecZ) +
               zerosZ * onesZ;
      if (*(char *)(boneInfo + 5) == '\0') {
        srcQuatW = (offsetQuatY * zerosX + scaledQuatX * invScaleX) + offsetQuatZ * zerosX;
        offsetQuatX = (offsetQuatY * invScaleY + scaledQuatX * zerosY) + offsetQuatZ * zerosY;
        scaledQuatX = (offsetQuatY * zerosZ + scaledQuatX * zerosZ) + offsetQuatZ * invScaleZ;
        scaledRowCX = (rotRow1Y * zerosX + rotRow1X * invScaleX) + rotRow1Z * zerosX
        ;
        scaledRowCY = (rotRow1Y * invScaleY + rotRow1X * zerosY) +
                      rotRow1Z * zerosY;
        scaledRowCZ = (rotRow1Y * zerosZ + rotRow1X * zerosZ) +
                      rotRow1Z * invScaleZ;
        scaledRowCW = (rotRow1Y * zerosW + rotRow1X * zerosW) +
                      rotRow1Z * zerosW;
        scaledRowDX = (rotRow2Y * zerosX + rotRow2X * invScaleX) + rotRow2Z * zerosX
        ;
        scaledRowDY = (rotRow2Y * invScaleY + rotRow2X * zerosY) +
                      rotRow2Z * zerosY;
        scaledRowDZ = (rotRow2Y * zerosZ + rotRow2X * zerosZ) +
                      rotRow2Z * invScaleZ;
        scaledRowDW = (rotRow2Y * zerosW + rotRow2X * zerosW) +
                      rotRow2Z * zerosW;
        scaledQuatY = ((srcQuatX * zerosX + srcQuatZ * invScaleX) + srcQuatY * zerosX) +
                 zerosX * onesX;
        scaledQuatZ = ((srcQuatX * invScaleY + srcQuatZ * zerosY) + srcQuatY * zerosY) +
                 zerosY * onesY;
        crossAccX = ((srcQuatX * zerosZ + srcQuatZ * zerosZ) + srcQuatY * invScaleZ) +
                 zerosZ * onesZ;
        rowAccX = (offsetQuatX * zerosX + srcQuatW * onesX) + scaledQuatX * zerosX;
        rowAccY = (offsetQuatX * onesY + srcQuatW * zerosY) + scaledQuatX * zerosY;
        rowAccZ = (offsetQuatX * zerosZ + srcQuatW * zerosZ) + scaledQuatX * onesZ;
        srcQuatX = (scaledRowCY * zerosX + scaledRowCX * onesX) + scaledRowCZ * zerosX;
        srcQuatY = (scaledRowCY * onesY + scaledRowCX * zerosY) + scaledRowCZ * zerosY;
        srcQuatZ = (scaledRowCY * zerosZ + scaledRowCX * zerosZ) + scaledRowCZ * onesZ;
        outRowAW = (scaledRowCY * zerosW + scaledRowCX * zerosW) +
                      scaledRowCZ * zerosW;
        srcQuatW = (scaledRowDY * zerosX + scaledRowDX * onesX) + scaledRowDZ * zerosX;
        offsetQuatX = (scaledRowDY * onesY + scaledRowDX * zerosY) + scaledRowDZ * zerosY;
        offsetQuatZ = (scaledRowDY * zerosZ + scaledRowDX * zerosZ) + scaledRowDZ * onesZ;
        outRowBW = (scaledRowDY * zerosW + scaledRowDX * zerosW) +
                      scaledRowDZ * zerosW;
        scaledQuatX = ((scaledQuatZ * zerosX + scaledQuatY * onesX) + crossAccX * zerosX) +
                 (boneInfo[2] * (boneInfo[-9] + boneXformPosX)) * onesX;
        offsetQuatY = ((scaledQuatZ * onesY + scaledQuatY * zerosY) + crossAccX * zerosY) +
                 (boneInfo[3] * (boneInfo[-8] + boneXformPosY)) * onesY;
        scaledQuatY = ((scaledQuatZ * zerosZ + scaledQuatY * zerosZ) + crossAccX * onesZ) +
                 (boneInfo[4] * (boneInfo[-7] + boneXformPosZ)) * onesZ;
        outRowAX = srcQuatX;
        outRowAY = srcQuatY;
        outRowAZ = srcQuatZ;
        outRowBX = srcQuatW;
        outRowBY = offsetQuatX;
        outRowBZ = offsetQuatZ;
      }
      else {
        srcQuatW = boneInfo[0x1b];
        offsetQuatX = boneInfo[0x1d];
        scaledQuatY = boneInfo[0x1c];
        scaledQuatZ = (offsetQuatY * zerosX + scaledQuatX * srcQuatW) + offsetQuatZ * zerosX;
        crossAccX = (offsetQuatY * scaledQuatY + scaledQuatX * zerosY) + offsetQuatZ * zerosY;
        scaledQuatX = (offsetQuatY * zerosZ + scaledQuatX * zerosZ) + offsetQuatZ * offsetQuatX;
        localRowAX = (rotRow1Y * zerosX + rotRow1X * srcQuatW) + rotRow1Z * zerosX;
        localRowAY = (rotRow1Y * scaledQuatY + rotRow1X * zerosY) + rotRow1Z * zerosY;
        localRowAZ = (rotRow1Y * zerosZ + rotRow1X * zerosZ) + rotRow1Z * offsetQuatX;
        localRowAW = (rotRow1Y * zerosW + rotRow1X * zerosW) +
                      rotRow1Z * zerosW;
        localRowBX = (rotRow2Y * zerosX + rotRow2X * srcQuatW) + rotRow2Z * zerosX;
        localRowBY = (rotRow2Y * scaledQuatY + rotRow2X * zerosY) + rotRow2Z * zerosY;
        localRowBZ = (rotRow2Y * zerosZ + rotRow2X * zerosZ) + rotRow2Z * offsetQuatX;
        localRowBW = (rotRow2Y * zerosW + rotRow2X * zerosW) +
                      rotRow2Z * zerosW;
        offsetQuatY = ((srcQuatX * zerosX + srcQuatZ * srcQuatW) + srcQuatY * zerosX) +
                 zerosX * onesX;
        offsetQuatZ = ((srcQuatX * scaledQuatY + srcQuatZ * zerosY) + srcQuatY * zerosY) +
                 zerosY * onesY;
        offsetQuatX = ((srcQuatX * zerosZ + srcQuatZ * zerosZ) + srcQuatY * offsetQuatX) +
                 zerosZ * onesZ;
        rowAccX = (crossAccX * zerosX + scaledQuatZ * onesX) + scaledQuatX * zerosX;
        rowAccY = (crossAccX * onesY + scaledQuatZ * zerosY) + scaledQuatX * zerosY;
        splatX = (crossAccX * zerosZ + scaledQuatZ * zerosZ) + scaledQuatX * onesZ;
        scaledQuatY = (localRowAY * zerosX + localRowAX * onesX) + localRowAZ * zerosX;
        scaledQuatZ = (localRowAY * onesY + localRowAX * zerosY) + localRowAZ * zerosY;
        crossAccX = (localRowAY * zerosZ + localRowAX * zerosZ) + localRowAZ * onesZ;
        tailVecX = zerosX;
        tailVecY = zerosY;
        tailVecZ = onesZ;
        tailVecW = zerosW;
        rowTmpX = (localRowBY * zerosX + localRowBX * onesX) + localRowBZ * zerosX
        ;
        rowTmpY = (localRowBY * onesY + localRowBX * zerosY) +
                      localRowBZ * zerosY;
        rowTmpZ = (localRowBY * zerosZ + localRowBX * zerosZ) +
                      localRowBZ * onesZ;
        rowTmpW = (localRowBY * zerosW + localRowBX * zerosW) +
                      localRowBZ * zerosW;
        srcQuatX = boneInfo[0xf];
        srcQuatY = boneInfo[0x10];
        srcQuatZ = boneInfo[0x11];
        srcQuatW = ((offsetQuatZ * zerosX + offsetQuatY * onesX) + offsetQuatX * zerosX) +
                 (boneInfo[-9] + boneXformPosX) * onesX;
        scaledQuatX = ((offsetQuatZ * onesY + offsetQuatY * zerosY) + offsetQuatX * zerosY) +
                 (boneInfo[-8] + boneXformPosY) * onesY;
        offsetQuatX = ((offsetQuatZ * zerosZ + offsetQuatY * zerosZ) + offsetQuatX * onesZ) +
                 (boneInfo[-7] + boneXformPosZ) * onesZ;
        offsetQuatY = (rowAccX * boneInfo[0xb] + rowAccY * srcQuatX) + splatX * boneInfo[0x13];
        offsetQuatZ = (rowAccX * boneInfo[0xc] + rowAccY * srcQuatY) + splatX * boneInfo[0x14];
        rowAccX = (rowAccX * boneInfo[0xd] + rowAccY * srcQuatZ) + splatX * boneInfo[0x15];
        parentRowAX = (scaledQuatY * boneInfo[0xb] + scaledQuatZ * srcQuatX) + crossAccX * boneInfo[0x13];
        parentRowAY = (scaledQuatY * boneInfo[0xc] + scaledQuatZ * srcQuatY) + crossAccX * boneInfo[0x14];
        parentRowAZ = (scaledQuatY * boneInfo[0xd] + scaledQuatZ * srcQuatZ) + crossAccX * boneInfo[0x15];
        parentRowAW = (scaledQuatY * boneInfo[0xe] + scaledQuatZ * boneInfo[0x12]) +
                      crossAccX * boneInfo[0x16];
        parentRowBX = (rowTmpX * boneInfo[0xb] + rowTmpY * srcQuatX) +
                     rowTmpZ * boneInfo[0x13];
        parentRowBY = (rowTmpX * boneInfo[0xc] + rowTmpY * srcQuatY) +
                      rowTmpZ * boneInfo[0x14];
        parentRowBZ = (rowTmpX * boneInfo[0xd] + rowTmpY * srcQuatZ) +
                      rowTmpZ * boneInfo[0x15];
        parentRowBW = (rowTmpX * boneInfo[0xe] + rowTmpY * boneInfo[0x12]) +
                      rowTmpZ * boneInfo[0x16];
        srcQuatX = ((srcQuatW * boneInfo[0xb] + scaledQuatX * srcQuatX) + offsetQuatX * boneInfo[0x13]) +
                 boneInfo[0x17] * onesX;
        srcQuatY = ((srcQuatW * boneInfo[0xc] + scaledQuatX * srcQuatY) + offsetQuatX * boneInfo[0x14]) +
                 boneInfo[0x18] * onesY;
        srcQuatZ = ((srcQuatW * boneInfo[0xd] + scaledQuatX * srcQuatZ) + offsetQuatX * boneInfo[0x15]) +
                 boneInfo[0x19] * onesZ;
        srcQuatW = (offsetQuatZ * zerosX + offsetQuatY * invScaleX) + rowAccX * zerosX;
        scaledQuatX = (offsetQuatZ * invScaleY + offsetQuatY * zerosY) + rowAccX * zerosY;
        offsetQuatX = (offsetQuatZ * zerosZ + offsetQuatY * zerosZ) + rowAccX * invScaleZ;
        scaledRowAX = (parentRowAY * zerosX + parentRowAX * invScaleX) + parentRowAZ * zerosX
        ;
        scaledRowAY = (parentRowAY * invScaleY + parentRowAX * zerosY) +
                      parentRowAZ * zerosY;
        scaledRowAZ = (parentRowAY * zerosZ + parentRowAX * zerosZ) +
                      parentRowAZ * invScaleZ;
        scaledRowAW = (parentRowAY * zerosW + parentRowAX * zerosW) +
                      parentRowAZ * zerosW;
        scaledRowBX = (parentRowBY * zerosX + parentRowBX * invScaleX) + parentRowBZ * zerosX
        ;
        scaledRowBY = (parentRowBY * invScaleY + parentRowBX * zerosY) +
                      parentRowBZ * zerosY;
        scaledRowBZ = (parentRowBY * zerosZ + parentRowBX * zerosZ) +
                      parentRowBZ * invScaleZ;
        scaledRowBW = (parentRowBY * zerosW + parentRowBX * zerosW) +
                      parentRowBZ * zerosW;
        scaledQuatY = ((srcQuatY * zerosX + srcQuatX * invScaleX) + srcQuatZ * zerosX) +
                 zerosX * onesX;
        scaledQuatZ = ((srcQuatY * invScaleY + srcQuatX * zerosY) + srcQuatZ * zerosY) +
                 zerosY * onesY;
        crossAccX = ((srcQuatY * zerosZ + srcQuatX * zerosZ) + srcQuatZ * invScaleZ) +
                 zerosZ * onesZ;
        rowAccX = (scaledQuatX * zerosX + srcQuatW * onesX) + offsetQuatX * zerosX;
        rowAccY = (scaledQuatX * onesY + srcQuatW * zerosY) + offsetQuatX * zerosY;
        rowAccZ = (scaledQuatX * zerosZ + srcQuatW * zerosZ) + offsetQuatX * onesZ;
        srcQuatX = (scaledRowAY * zerosX + scaledRowAX * onesX) + scaledRowAZ * zerosX;
        srcQuatY = (scaledRowAY * onesY + scaledRowAX * zerosY) + scaledRowAZ * zerosY;
        srcQuatZ = (scaledRowAY * zerosZ + scaledRowAX * zerosZ) + scaledRowAZ * onesZ;
        outRowCW = (scaledRowAY * zerosW + scaledRowAX * zerosW) +
                      scaledRowAZ * zerosW;
        srcQuatW = (scaledRowBY * zerosX + scaledRowBX * onesX) + scaledRowBZ * zerosX;
        offsetQuatX = (scaledRowBY * onesY + scaledRowBX * zerosY) + scaledRowBZ * zerosY;
        offsetQuatZ = (scaledRowBY * zerosZ + scaledRowBX * zerosZ) + scaledRowBZ * onesZ;
        outRowDW = (scaledRowBY * zerosW + scaledRowBX * zerosW) +
                      scaledRowBZ * zerosW;
        scaledQuatX = ((scaledQuatZ * zerosX + scaledQuatY * onesX) + crossAccX * zerosX) +
                 boneInfo[6] * onesX;
        offsetQuatY = ((scaledQuatZ * onesY + scaledQuatY * zerosY) + crossAccX * zerosY) +
                 boneInfo[7] * onesY;
        scaledQuatY = ((scaledQuatZ * zerosZ + scaledQuatY * zerosZ) + crossAccX * onesZ) +
                 boneInfo[8] * onesZ;
        splatY = splatX;
        splatZ = splatX;
        splatW = splatX;
        outRowCX = srcQuatX;
        outRowCY = srcQuatY;
        outRowCZ = srcQuatZ;
        outRowDX = srcQuatW;
        outRowDY = offsetQuatX;
        outRowDZ = offsetQuatZ;
      }
      boneWorldM00 = (rowAccY * curWorldM04 + rowAccX * curWorldM00) + rowAccZ * curWorldM08;
      boneWorldM01 = (rowAccY * curWorldM05 + rowAccX * curWorldM01) + rowAccZ * curWorldM09;
      boneWorldM02 = (rowAccY * curWorldM06 + rowAccX * curWorldM02) + rowAccZ * curWorldM10;
      boneWorldM03 = (rowAccY * curWorldM07 + rowAccX * curWorldM03) + rowAccZ * curWorldM11;
      boneWorldM04 = (srcQuatY * curWorldM04 + srcQuatX * curWorldM00) + srcQuatZ * curWorldM08;
      boneWorldM05 = (srcQuatY * curWorldM05 + srcQuatX * curWorldM01) + srcQuatZ * curWorldM09;
      boneWorldM06 = (srcQuatY * curWorldM06 + srcQuatX * curWorldM02) + srcQuatZ * curWorldM10;
      boneWorldM07 = (srcQuatY * curWorldM07 + srcQuatX * curWorldM03) + srcQuatZ * curWorldM11;
      boneWorldM08 = (offsetQuatX * curWorldM04 + srcQuatW * curWorldM00) + offsetQuatZ * curWorldM08;
      boneWorldM09 = (offsetQuatX * curWorldM05 + srcQuatW * curWorldM01) + offsetQuatZ * curWorldM09;
      boneWorldM10 = (offsetQuatX * curWorldM06 + srcQuatW * curWorldM02) + offsetQuatZ * curWorldM10;
      boneWorldM11 = (offsetQuatX * curWorldM07 + srcQuatW * curWorldM03) + offsetQuatZ * curWorldM11;
      boneWorldM12 = ((offsetQuatY * curWorldM04 + scaledQuatX * curWorldM00) + scaledQuatY * curWorldM08) +
                   curWorldM12 * onesX;
      boneWorldM13 = ((offsetQuatY * curWorldM05 + scaledQuatX * curWorldM01) + scaledQuatY * curWorldM09) +
                    curWorldM13 * onesY;
      boneWorldM14 = ((offsetQuatY * curWorldM06 + scaledQuatX * curWorldM02) + scaledQuatY * curWorldM10) +
                    curWorldM14 * onesZ;
      boneWorldM15 = ((offsetQuatY * curWorldM07 + scaledQuatX * curWorldM03) + scaledQuatY * curWorldM11) +
                    curWorldM15 * onesW;
      tableEntry = *(int *)(pItemTables[2] + itemIndex * 4);
      scaleCopyX = boneXformScaleX;
      scaleCopyY = boneXformScaleY;
      scaleCopyZ = boneXformScaleZ;
      crossVecW = crossVecZ;
      if ((gBoneCallbackFilter == -1) || (gBoneCallbackFilter == tableEntry)) {
        (*DAT_01634378_s0079_7a20)(tableEntry,&boneWorldM00,&boneXformScaleX,gBoneCallbackUserData);
      }
      nextScaleStack = (float *)(*pPoseBase + poseByteOffset);
      srcQuatX = nextScaleStack[6];
      srcQuatY = *nextScaleStack;
      srcQuatZ = nextScaleStack[1];
      srcQuatW = nextScaleStack[2];
      scaledQuatX = nextScaleStack[4];
      offsetQuatX = (srcQuatZ * boneWorldM04 + srcQuatY * boneWorldM00) + srcQuatW * boneWorldM08;
      offsetQuatY = (srcQuatZ * boneWorldM05 + srcQuatY * boneWorldM01) + srcQuatW * boneWorldM09;
      offsetQuatZ = (srcQuatZ * boneWorldM06 + srcQuatY * boneWorldM02) + srcQuatW * boneWorldM10;
      scaledQuatY = (srcQuatZ * boneWorldM07 + srcQuatY * boneWorldM03) + srcQuatW * boneWorldM11;
      srcQuatY = nextScaleStack[5];
      srcQuatZ = nextScaleStack[9];
      scaledQuatZ = (srcQuatY * boneWorldM04 + scaledQuatX * boneWorldM00) + srcQuatX * boneWorldM08;
      crossAccX = (srcQuatY * boneWorldM05 + scaledQuatX * boneWorldM01) + srcQuatX * boneWorldM09;
      rowAccX = (srcQuatY * boneWorldM06 + scaledQuatX * boneWorldM02) + srcQuatX * boneWorldM10;
      scaledQuatX = (srcQuatY * boneWorldM07 + scaledQuatX * boneWorldM03) + srcQuatX * boneWorldM11;
      srcQuatX = nextScaleStack[8];
      srcQuatY = nextScaleStack[10];
      srcQuatW = nextScaleStack[0xd];
      rowAccY = (srcQuatZ * boneWorldM04 + srcQuatX * boneWorldM00) + srcQuatY * boneWorldM08;
      rowAccZ = (srcQuatZ * boneWorldM05 + srcQuatX * boneWorldM01) + srcQuatY * boneWorldM09;
      poseRow2Z = (srcQuatZ * boneWorldM06 + srcQuatX * boneWorldM02) + srcQuatY * boneWorldM10;
      srcQuatZ = (srcQuatZ * boneWorldM07 + srcQuatX * boneWorldM03) + srcQuatY * boneWorldM11;
      srcQuatX = nextScaleStack[0xc];
      srcQuatY = nextScaleStack[0xe];
      finalRow3X = ((srcQuatW * boneWorldM04 + srcQuatX * boneWorldM00) + srcQuatY * boneWorldM08) +
                    boneWorldM12 * onesX;
      finalRow3Y = ((srcQuatW * boneWorldM05 + srcQuatX * boneWorldM01) + srcQuatY * boneWorldM09) +
                    boneWorldM13 * onesY;
      finalRow3Z = ((srcQuatW * boneWorldM06 + srcQuatX * boneWorldM02) + srcQuatY * boneWorldM10) +
                    boneWorldM14 * onesZ;
      finalRow3W = ((srcQuatW * boneWorldM07 + srcQuatX * boneWorldM03) + srcQuatY * boneWorldM11) +
                    boneWorldM15 * onesW;
      finalRow0X = offsetQuatX;
      finalRow0Y = offsetQuatY;
      finalRow0Z = offsetQuatZ;
      finalRow0W = scaledQuatY;
      finalRow1X = scaledQuatZ;
      finalRow1Y = crossAccX;
      finalRow1Z = rowAccX;
      finalRow1W = scaledQuatX;
      finalRow2X = rowAccY;
      finalRow2Y = rowAccZ;
      finalRow2Z = poseRow2Z;
      finalRow2W = srcQuatZ;
      if (pPostMatrix != (float *)0x0) {
        srcQuatX = *pPostMatrix;
        srcQuatY = pPostMatrix[1];
        srcQuatW = pPostMatrix[2];
        postRow1X = pPostMatrix[4];
        postRow1Y = pPostMatrix[5];
        finalRow0X = (srcQuatX * offsetQuatX + srcQuatY * scaledQuatZ) + srcQuatW * rowAccY;
        finalRow0Y = (srcQuatX * offsetQuatY + srcQuatY * crossAccX) + srcQuatW * rowAccZ;
        finalRow0Z = (srcQuatX * offsetQuatZ + srcQuatY * rowAccX) + srcQuatW * poseRow2Z;
        finalRow0W = (srcQuatX * scaledQuatY + srcQuatY * scaledQuatX) + srcQuatW * srcQuatZ;
        srcQuatX = pPostMatrix[6];
        finalRow1X = (postRow1X * offsetQuatX + postRow1Y * scaledQuatZ) + srcQuatX * rowAccY;
        finalRow1Y = (postRow1X * offsetQuatY + postRow1Y * crossAccX) + srcQuatX * rowAccZ;
        finalRow1Z = (postRow1X * offsetQuatZ + postRow1Y * rowAccX) + srcQuatX * poseRow2Z;
        finalRow1W = (postRow1X * scaledQuatY + postRow1Y * scaledQuatX) + srcQuatX * srcQuatZ;
        srcQuatX = pPostMatrix[8];
        srcQuatY = pPostMatrix[9];
        srcQuatW = pPostMatrix[10];
        finalRow2X = (srcQuatX * offsetQuatX + srcQuatY * scaledQuatZ) + srcQuatW * rowAccY;
        finalRow2Y = (srcQuatX * offsetQuatY + srcQuatY * crossAccX) + srcQuatW * rowAccZ;
        finalRow2Z = (srcQuatX * offsetQuatZ + srcQuatY * rowAccX) + srcQuatW * poseRow2Z;
        finalRow2W = (srcQuatX * scaledQuatY + srcQuatY * scaledQuatX) + srcQuatW * srcQuatZ;
        srcQuatX = pPostMatrix[0xc];
        srcQuatY = pPostMatrix[0xd];
        srcQuatW = pPostMatrix[0xe];
        finalRow3X = ((srcQuatX * offsetQuatX + srcQuatY * scaledQuatZ) + srcQuatW * rowAccY) +
                      finalRow3X * onesX;
        finalRow3Y = ((srcQuatX * offsetQuatY + srcQuatY * crossAccX) + srcQuatW * rowAccZ) +
                      finalRow3Y * onesY;
        finalRow3Z = ((srcQuatX * offsetQuatZ + srcQuatY * rowAccX) + srcQuatW * poseRow2Z) +
                      finalRow3Z * onesZ;
        finalRow3W = ((srcQuatX * scaledQuatY + srcQuatY * scaledQuatX) + srcQuatW * srcQuatZ) +
                      finalRow3W * onesW;
        paramRowAX = finalRow1X;
        paramRowAY = finalRow1Y;
        paramRowAZ = finalRow1Z;
        paramRowAW = finalRow1W;
        paramRowBX = finalRow2X;
        paramRowBY = finalRow2Y;
        paramRowBZ = finalRow2Z;
        paramRowBW = finalRow2W;
      }
      tableEntry = *pItemTables;
      outMatrix[-2] = finalRow0X;
      outMatrix[-1] = finalRow1X;
      *outMatrix = finalRow2X;
      outMatrix[1] = finalRow3X;
      outMatrix[2] = finalRow0Y;
      outMatrix[3] = finalRow1Y;
      outMatrix[4] = finalRow2Y;
      outMatrix[5] = finalRow3Y;
      outMatrix[6] = finalRow0Z;
      outMatrix[7] = finalRow1Z;
      outMatrix[8] = finalRow2Z;
      outMatrix[9] = finalRow3Z;
      stackOp = *(unsigned int *)(tableEntry + itemIndex * 4) & 3;
      if (stackOp == 2) {
        *matrixStack = curWorldM00;
        matrixStack[1] = curWorldM01;
        matrixStack[2] = curWorldM02;
        matrixStack[3] = curWorldM03;
        *scaleStack = invScaleX;
        matrixStack[4] = curWorldM04;
        matrixStack[5] = curWorldM05;
        matrixStack[6] = curWorldM06;
        matrixStack[7] = curWorldM07;
        scaleStack[1] = invScaleY;
        matrixStack[8] = curWorldM08;
        matrixStack[9] = curWorldM09;
        matrixStack[10] = curWorldM10;
        matrixStack[0xb] = curWorldM11;
        matrixStack[0xc] = curWorldM12;
        matrixStack[0xd] = curWorldM13;
        matrixStack[0xe] = curWorldM14;
        matrixStack[0xf] = curWorldM15;
        scaleStack[2] = invScaleZ;
        matrixStack = matrixStack + 0x10;
        scaleStack = scaleStack + 3;
      }
      if (stackOp == 0 || stackOp == 2) {
        curWorldM00 = boneWorldM00;
        curWorldM01 = boneWorldM01;
        curWorldM02 = boneWorldM02;
        curWorldM03 = boneWorldM03;
        curWorldM04 = boneWorldM04;
        curWorldM05 = boneWorldM05;
        curWorldM06 = boneWorldM06;
        curWorldM07 = boneWorldM07;
        curWorldM08 = boneWorldM08;
        curWorldM09 = boneWorldM09;
        curWorldM10 = boneWorldM10;
        curWorldM11 = boneWorldM11;
        nextScaleStack = scaleStack;
        nextMatrixStack = matrixStack;
        invScaleX = 1.0 / boneXformScaleX;
        invScaleY = 1.0 / boneXformScaleY;
        invScaleZ = 1.0 / boneXformScaleZ;
        curWorldM12 = boneWorldM12;
        curWorldM13 = boneWorldM13;
        curWorldM14 = boneWorldM14;
        curWorldM15 = boneWorldM15;
      }
      else if (stackOp == 1) {
        curWorldM00 = matrixStack[-0x10];
        curWorldM01 = matrixStack[-0xf];
        curWorldM02 = matrixStack[-0xe];
        curWorldM03 = matrixStack[-0xd];
        invScaleX = scaleStack[-3];
        nextMatrixStack = matrixStack + -0x10;
        nextScaleStack = scaleStack + -3;
        curWorldM04 = matrixStack[-0xc];
        curWorldM05 = matrixStack[-0xb];
        curWorldM06 = matrixStack[-10];
        curWorldM07 = matrixStack[-9];
        invScaleY = scaleStack[-2];
        curWorldM08 = matrixStack[-8];
        curWorldM09 = matrixStack[-7];
        curWorldM10 = matrixStack[-6];
        curWorldM11 = matrixStack[-5];
        curWorldM12 = matrixStack[-4];
        curWorldM13 = matrixStack[-3];
        curWorldM14 = matrixStack[-2];
        curWorldM15 = matrixStack[-1];
        invScaleZ = scaleStack[-1];
      }
      else {
        nextScaleStack = scaleStack;
        nextMatrixStack = matrixStack;
      }
      poseByteOffset = poseByteOffset + 0x40;
      itemIndex = itemIndex + 1;
      boneInfo = boneInfo + 0x28;
      outMatrix = outMatrix + 0xc;
      scaleStack = nextScaleStack;
      matrixStack = nextMatrixStack;
      copyRow0AX = finalRow0X;
      copyRow0AY = finalRow0Y;
      copyRow0AZ = finalRow0Z;
      copyRow0AW = finalRow0W;
      copyRow2AX = finalRow2X;
      copyRow2AY = finalRow2Y;
      copyRow2AZ = finalRow2Z;
      copyRow2AW = finalRow2W;
      copyRow3AX = finalRow3X;
      copyRow3AY = finalRow3Y;
      copyRow3AZ = finalRow3Z;
      copyRow3AW = finalRow3W;
      copyRow1AX = finalRow1X;
      copyRow1AY = finalRow1Y;
      copyRow1AZ = finalRow1Z;
      copyRow1AW = finalRow1W;
      copyRow0BX = finalRow0X;
      copyRow0BY = finalRow0Y;
      copyRow0BZ = finalRow0Z;
      copyRow0BW = finalRow0W;
      copyRow3BX = finalRow3X;
      copyRow3BY = finalRow3Y;
      copyRow3BZ = finalRow3Z;
      copyRow3BW = finalRow3W;
      copyRow2BX = finalRow2X;
      copyRow2BY = finalRow2Y;
      copyRow2BZ = finalRow2Z;
      copyRow2BW = finalRow2W;
      copyRow1BX = finalRow1X;
      copyRow1BY = finalRow1Y;
      copyRow1BZ = finalRow1Z;
      copyRow1BW = finalRow1W;
    } while (itemIndex < itemCount);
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
            FUN_00796ed0((int *)pJob[4], (int *)pJob[3], pSkeleton, (int *)pPoseOverride,
                         gPoseTransform, (float *)pExtraMatrix);
        } else {
            FUN_00796910((int *)pJob[4], (int *)pJob[3], pSkeleton, (int *)pPoseOverride,
                         gPoseTransform, (float *)pExtraMatrix);
        }
    } else {
        FUN_00797a20((int *)pJob[4], (int *)pJob[3], pSkeleton, (int *)pPoseOverride,
                     gPoseTransform, (float *)pExtraMatrix, DAT_01634370);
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
    DAT_01634378_s0079_8d30 = (int (*)(...)) & NoOp;
    return;
}

// @ 0x007990e0
void Mgr::Notify(int param)
{
    VObj **ppObserver;

    ppObserver = mpBegin;
    if (ppObserver != mpEnd) {
        do {
            (*ppObserver)->f1(param);
            ppObserver = ppObserver + 1;
        } while (ppObserver != mpEnd);
    }
    return;
}

// @ 0x00799320
Vec4f *QuatNormalize(Vec4f *pDst, Vec4f *pSrc)
{
    float *dst = (float *)pDst;
    float *src = (float *)pSrc;
    float invLength = (float)(1.0 / sqrt(((double)src[0] * src[0] + (double)src[1] * src[1]) +
                                     ((double)src[2] * src[2] + (double)src[3] * src[3])));
    *dst = src[0] * invLength;
    dst[1] = src[1] * invLength;
    dst[2] = invLength * src[2];
    dst[3] = invLength * src[3];
    return pDst;
}

// @ 0x007997f0
VCtor *VCtor::c0(const float *pSrc)
{
    mpVtbl = &V_13ebc60;
    mRefCount = 0;
    mDataSize = 4;
    mData[0] = pSrc[0];
    mData[1] = pSrc[1];
    mData[2] = pSrc[2];
    mData[3] = pSrc[3];
    _ReadWriteBarrier();
    mpVtbl = &V_140f558;
    mFlag = 1;
    return this;
}

// @ 0x00799840
AllocThing* AllocThing::alloc(size_t count, int)
{
    mpBegin = count ? static_cast<uint16_t*>(operator new[](
        count * sizeof(*mpBegin), g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1)) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + count;
    return this;
}

// @ 0x007998a0
long double PlaneQ::IntersectRay(float *pStart, float *pEnd)
{
    return ((long double)d -
            ((long double)x * (long double)*pStart +
            ((long double)y * (long double)pStart[1] + (long double)z * (long double)pStart[2]))) /
            ((long double)z * (long double)(pEnd[2] - pStart[2]) +
            ((long double)y * (long double)(pEnd[1] - pStart[1]) +
            (long double)x * (long double)(*pEnd - *pStart)));
}

// @ 0x00799940
VCtor *VCtor::c1(const float *pSrc)
{
    mpVtbl = &V_13ebc60;
    mRefCount = 0;
    mDataSize = 4;
    mData[0] = pSrc[0];
    mData[1] = pSrc[1];
    mData[2] = pSrc[2];
    mData[3] = pSrc[3];
    mData4[0] = pSrc[4];
    mData4[1] = pSrc[5];
    mData4[2] = pSrc[6];
    _ReadWriteBarrier();
    mpVtbl = &V_140f560;
    mFlagLong = 1;
    return this;
}

// @ 0x007999a0
long double CylinderQ::Intersect(float *pStart, float *pEnd)
{
    float dx0 = *pStart - ox;
    float dy0 = pStart[1] - oy;
    float dz0 = pStart[2] - oz;
    float dx1 = *pEnd - ox;
    float dy1 = pEnd[1] - oy;
    float dz1 = pEnd[2] - oz;
    float along0 = (dz * dz0 + dy * dy0) + dx * dx0;
    float along1 = (dz * dz1 + dy * dy1) + dx * dx1;
    float perpZ0 = (dz0 - dz * along0);
    float perpY0 = (dy0 - dy * along0);
    float perpX0 = (dx0 - dx * along0);
    double dist0 = ABS(sqrt((double)perpX0 * perpX0 + (double)perpY0 * perpY0 + (double)perpZ0 * perpZ0) -
                       sqrt((double)radiusSq));
    float perpZ1 = (dz1 - dz * along1);
    float perpY1 = (dy1 - dy * along1);
    float perpX1 = (dx1 - along1 * dx);
    return (long double)dist0 /
           (ABS(sqrt((double)perpZ1 * perpZ1 + (double)perpY1 * perpY1 + (double)perpX1 * perpX1) -
                sqrt((double)radiusSq)) + (double)dist0);
}

// @ 0x00799b00
VCtor *VCtor::c2(const float *pSrc)
{
    mpVtbl = &V_13ebc60;
    mRefCount = 0;
    mDataSize = 4;
    mData[0] = pSrc[0];
    mData[1] = pSrc[1];
    mData[2] = pSrc[2];
    mData[3] = pSrc[3];
    _ReadWriteBarrier();
    mpVtbl = &V_140f568;
    mFlag = 1;
    return this;
}

// @ 0x00799b50
long double RayQ::IntersectRay(float *pStart, float *pEnd)
{
    float dirZ = pEnd[2] - pStart[2];
    float dirX = *pEnd - *pStart;
    float dirY = pEnd[1] - pStart[1];
    float relZ = pStart[2] - oz;
    float relX = *pStart - ox;
    float relY = pStart[1] - oy;
    long double invLen = (long double)1 / sqrt((long double)((long double)dirY * dirY +
                          ((long double)dirX * dirX + (long double)dirZ * dirZ)));
    long double proj = (long double)(((relZ * dirZ + relX * dirX) + relY * dirY) * (float)invLen);
    return (-proj - sqrt(proj * proj -
                         (((long double)relX * relX + ((long double)relY * relY +
                         (long double)relZ * relZ)) - (long double)radiusSq))) * invLen;
}

// @ 0x00799c30
VCtor *VCtor::c3(const float *pSrc)
{
    mpVtbl = &V_13ebc60;
    mRefCount = 0;
    mDataSize = 4;
    mData[0] = pSrc[0];
    mData[1] = pSrc[1];
    mData[2] = pSrc[2];
    mData[3] = pSrc[3];
    _ReadWriteBarrier();
    mpVtbl = &V_140f570;
    return this;
}

// @ 0x00799c70
VCtor *VCtor::c4(const float *pSrc)
{
    mpVtbl = &V_13ebc60;
    mRefCount = 0;
    mDataSize = 4;
    mData[0] = pSrc[0];
    mData[1] = pSrc[1];
    mData[2] = pSrc[2];
    mData[3] = pSrc[3];
    mData4[0] = pSrc[4];
    mData4[1] = pSrc[5];
    mData4[2] = pSrc[6];
    _ReadWriteBarrier();
    mpVtbl = &V_140f578;
    return this;
}

// ---- items of slice s00799cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
const char *const ALLOC_PATH =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
extern float DAT_01634510;
extern float DAT_01634514;
extern float DAT_01634518;
extern float DAT_01634650[9];
extern int FUN_00f473a0(...);
extern void FUN_00f47380(void *block);
extern int FUN_011e0744(...);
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
        FUN_00f47380(block);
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

// @ 0x00799cc0
VCtor16 *VCtor16::c0(int *param_2)
{
    int *param_1 = (int *)this;
    param_1[0] = (int)&V_13ebc60;
    param_1[1] = 0;
    param_1[2] = 4;
    *(float *)(param_1 + 3) = *(float *)param_2;
    *(float *)(param_1 + 4) = *(float *)(param_2 + 1);
    *(float *)(param_1 + 5) = *(float *)(param_2 + 2);
    *(float *)(param_1 + 6) = *(float *)(param_2 + 3);
    _ReadWriteBarrier();
    param_1[0] = (int)&V_140f580;
    return this;
}

// @ 0x0079a0d0
SplitState *SplitState::combine(const SplitSource *src)
{
    const float *mat = matrix;
    const float *srcMat = src->matrix;
    float product[9];
    int i;
    for (i = 0; i != 9; i = i + 1) {
        outMatrix[i] = DAT_01634650[i];
    }
    outScale = 1.0f;
    outPosition[0] = DAT_01634510;
    outPosition[1] = DAT_01634514;
    outPosition[2] = DAT_01634518;
    count = 0;
    mask = 0;
    outScale = src->scale;
    count = count + 1;
    if ((flags & 1) != 0) {
        outScale = scaleFactor * outScale;
        mask = mask | 1;
        count = count + 1;
    }
    if ((orientFlags & 4) != 0) {
        outPosition[0] = position[0];
        outPosition[1] = position[1];
        outPosition[2] = position[2];
        mask = mask | 4;
        count = count + 1;
    }
    if (((flags & 2) != 0) && ((src->flags & 4) != 0)) {
        outPosition[0] = outPosition[0] + src->offset[0];
        outPosition[1] = src->offset[1] + outPosition[1];
        outPosition[2] = src->offset[2] + outPosition[2];
        mask = mask | 4;
        count = count + 1;
    }
    if ((orientFlags & 2) == 0) {
        if ((src->flags & 2) == 0) {
            return this;
        }
        mat = srcMat;
    } else if ((src->flags & 2) == 0) {
        mat = matrix;
    } else {
        // retail multiplies with scalar SSE: (a0*b0 + a1*b1) + a2*b2, so the rounding of the
        // source's per-column products is reproduced only with the _mm_*_ss intrinsics.
        for (i = 0; i != 3; i = i + 1) {
            __m128 c0 = _mm_set_ss(srcMat[i]);
            __m128 c1 = _mm_set_ss(srcMat[3 + i]);
            __m128 c2 = _mm_set_ss(srcMat[6 + i]);
            for (int row = 0; row != 3; row = row + 1) {
                __m128 p = _mm_mul_ss(c0, _mm_set_ss(matrix[row * 3]));
                p = _mm_add_ss(p, _mm_mul_ss(c1, _mm_set_ss(matrix[row * 3 + 1])));
                p = _mm_add_ss(p, _mm_mul_ss(c2, _mm_set_ss(matrix[row * 3 + 2])));
                product[row * 3 + i] = _mm_cvtss_f32(p);
            }
        }
        mat = product;
    }
    for (i = 0; i != 9; i = i + 1) {
        outMatrix[i] = mat[i];
    }
    mask = mask | 2;
    count = count + 1;
    return this;
}

// @ 0x0079a4f0
void *SplitElem20Vector::reserve(unsigned int count)
{
    unsigned int capacity = (unsigned int)(((char *)mCapacityEnd - (char *)mBegin) / 20);
    if (capacity >= count) {
        return (void *)capacity;
    }
    char *fresh = 0;
    if (count != 0) {
        fresh = (char *)FUN_00f473a0(count * 20, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
    }
    FUN_011e0744(fresh, mBegin, (int)((char *)mEnd - (char *)mBegin));
    // retail re-reads the storage after the copy: a source pointer that aliases the vector
    // itself makes the copy move the object, not just its elements
    FreeDebugBlock(mBegin);
    unsigned int used = (unsigned int)(((char *)mEnd - (char *)mBegin) / 20);
    mBegin = fresh;
    mEnd = fresh + used * 20;
    mCapacityEnd = fresh + count * 20;
    return mCapacityEnd;
}

// @ 0x0079a5a0
int FUN_0079a5a0(int param_1, int param_2)
{
    int iVar1;
    switch (param_1) {
    case 0:
        iVar1 = FUN_00f473a0(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c3((const float *)param_2);
        break;
    case 1:
        iVar1 = FUN_00f473a0(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor16 *)iVar1)->c0((int *)param_2);
        break;
    case 2:
        iVar1 = FUN_00f473a0(0x28, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c4((const float *)param_2);
        break;
    }
    return 0;
}

// @ 0x0079a630
int FUN_0079a630(int param_1, int param_2)
{
    int iVar1;
    switch (param_1) {
    case 0:
        iVar1 = FUN_00f473a0(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c0((const float *)param_2);
        break;
    case 1:
        iVar1 = FUN_00f473a0(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c2((const float *)param_2);
        break;
    case 2:
        iVar1 = FUN_00f473a0(0x2c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c1((const float *)param_2);
        break;
    }
    return 0;
}

// @ 0x0079a710
int *FUN_0079a710(int *param_1, int *param_2, int *param_3, int param_4)
{
    int *piVar1;
    *param_1 = param_4;
    for (; param_2 != param_3; param_2 = param_2 + 5) {
        piVar1 = (int *)*param_1;
        if (piVar1 != 0) {
            int iVar3 = (param_2[1] - *param_2) >> 3;
            int iVar2;
            if (iVar3 == 0) iVar2 = 0;
            else iVar2 = FUN_00f473a0(iVar3 * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
            *piVar1 = iVar2;
            piVar1[1] = iVar2;
            piVar1[2] = iVar2 + iVar3 * 8;
            int local_18 = 0;
            FUN_00799290((int **)&local_18, (int *)*param_2, (int *)param_2[1], (int *)iVar2);
            piVar1[1] = local_18;
        }
        *param_1 = *param_1 + 0x14;
    }
    return param_1;
}

// @ 0x0079a9d0  (eastl::uninitialized_fill_n of vector copies)
void FUN_0079a9d0(VecIter_a9d0 first, unsigned n, const Vec_a9d0& value)
{
    VecIter_a9d0 currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new((void*)&*currentDest) Vec_a9d0(value);
}

// @ 0x0079ab90
void FUN_0079ab90(int param_1, int param_2, int param_3, int param_4)
{
    int iVar1;
    iVar1 = 0;
    switch (param_1 - iVar1) {
    case 0:
        iVar1 = FUN_0079a630(param_2, param_3);
        break;
    case 1:
        iVar1 = FUN_0079a630(param_2, param_3);
        switch (param_2) {
        case 0:
            *(int *)(iVar1 + 0x1c) = 0;
            break;
        case 1:
            *(int *)(iVar1 + 0x1c) = 0;
            break;
        case 2:
            *(int *)(iVar1 + 0x28) = 0;
            break;
        }
        break;
    case 2:
        iVar1 = FUN_0079a5a0(param_2, param_3);
        break;
    default:
        break;
    }
    if (iVar1 != 0) {
        *(int *)(iVar1 + 8) = param_4;
    }
    return;
}

// @ 0x0079ac10
int *FUN_0079ac10(int param_1, int param_2)
{
    int *puVar1 = (int *)FUN_00f473a0(0x28, "Graphics", 0, 0, 0, 0);
    if (puVar1 != 0) {
        *(volatile int *)&puVar1[1] = (int)&V_13ef094;
        puVar1[2] = 0;
        puVar1[0] = (int)&V_140f58c;
        puVar1[1] = (int)&V_140f588;
        puVar1[3] = param_1;
        if (param_1 != 0) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[9] = param_2;
        if (param_2 != 0) {
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        return puVar1;
    }
    return 0;
}

// @ 0x0079ac70
void SplitInner::destroy()
{
    SplitInner *const self = this;
    FUN_01023030(mBufferBegin, mBufferEnd);
    FreeDebugBlock(mBufferBegin);
    FreeDebugBlock(mList);
    ReleaseShared(mOwner);
    (void)self;
}

// @ 0x0079ae60
int __stdcall FUN_0079ae60(int param_1, void *param_2, int param_3)
{
    int _Dst;
    if (param_1 != 0) {
        _Dst = FUN_00f473a0(param_1 * 2, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
    } else {
        _Dst = 0;
    }
    FUN_011e0744(_Dst, param_2, param_3 - (int)param_2);
    return _Dst;
}

__forceinline void SplitRecordBuffer::destroy()
{
    DestroyRange(mBegin, mEnd);
    FreeDebugBlock(mBegin);
}

// @ 0x0079aeb0
SplitRecord::~SplitRecord()
{
    mBuffer.destroy();
    mInner.destroy();
}

// @ 0x0079af80
void *SplitElem8Vector::reserve(unsigned int count)
{
    // retail shifts the byte difference (8-byte elements) instead of dividing, so a garbage
    // storage range (capacity end below begin) rounds towards -inf
    unsigned int capacity = (unsigned int)((int)((char *)mCapacityEnd - (char *)mBegin) >> 3);
    if (count <= capacity) {
        return (void *)count;
    }
    char *fresh = count != 0 ? (char *)FUN_00f473a0(count * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1) : 0;
    char *end = (char *)mEnd;
    char *begin = (char *)mBegin;
    FUN_007992e0((int *)begin, (int *)end, (int *)fresh);
    FUN_008def80(begin, end, fresh);
    // retail re-reads the storage after the copy: a source pointer that aliases the vector
    // itself makes the copy move the object, not just its elements
    FreeDebugBlock(mBegin);
    unsigned int used = (unsigned int)((int)((char *)mEnd - (char *)mBegin) >> 3);
    mBegin = fresh;
    mEnd = fresh + used * 8;
    mCapacityEnd = fresh + count * 8;
    return mEnd;                // retail leaves the new end pointer in eax on this path
}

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
// @ 0x0079b020
// eastl::vector<UShortVecRec>'s copy constructor.
RecVec_79b020::RecVec_79b020(const RecVec_79b020& x)
    : RecVecBase_79b020((unsigned)(x.mpEnd - x.mpBegin))
{
    mpEnd = RecUninitCopyNoTag_79b020(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x0079b0d0
void __stdcall DestroyRecs(UShortVecRec* first, UShortVecRec* last)
{
    for (; first < last; ++first)
        first->~UShortVecRec();
}

// @ 0x0079b150
UShortVecDst* UShortVecDst::Assign(const UShortVecSrc& x)
{
    DoCreate(x.mpEnd - x.mpBegin, (void*)&x.mAllocState);
    uint16_t* result = mpBegin;
    const uint16_t* last = x.mpEnd;
    const uint16_t* first = x.mpBegin;
    uint16_t* e = (uint16_t*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
    mpEnd = e;
    return this;
}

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

// @ 0x0079b1c0
UShortVecRecIter __cdecl UninitCopyRecs2(UShortVecRecIter first, UShortVecRecIter last, UShortVecRecIter dest)
{
    UShortVecRecIter cur(dest);
    for (; first != last; ++first, ++cur) {
        new ((void*)&*cur) UShortVecRecView(*first);
    }
    return cur;
}

// @ 0x0079b2a0
void __cdecl UninitFillRecs(UShortVecRecIter dest, unsigned n, const UShortVecRec& x)
{
    UShortVecRecIter cur(dest);
    for (; n > 0; --n, ++cur) {
        new ((void*)&*cur) UShortVecRecView(*(const UShortVecRecView*)&x);
    }
}

// @ 0x0079b4b0
void SplitCtx::AddVertex(int sub, int i)
{
    mVerts.push_back(Rec16(sub, i, 0, 0.0f));
}

// @ 0x0079b520
void SplitCtx::AddEdge(int sub, int i, int j, float t)
{
    mVerts.push_back(Rec16(sub, i, j, t));
}

// @ 0x0079b590
void SplitCtx::AddIndex(uint16_t v)
{
    mpIndexSets[mCur.mIdx].push_back(v);
}

// @ 0x0079b5d0
void SplitCtx::FinishGroup()
{
    UShortVec& set = mpIndexSets[mCur.mIdx];
    mCur.mSize = (int)(set.mpEnd - set.mpBegin);
    if (mCur.mLimit < mCur.mSize)
        mpParent->mGroups.push_back(mCur);
}

// @ 0x0079b630
void SplitOuter::Flush(int a, int idx, int unused0, int unused1, int extra)
{
    mCtx.FinishGroup();
    UShortVec& set = mpSets[idx];
    mCur.mSize = set.mpEnd - set.mpBegin;
    if (mCur.mLimit < mCur.mSize) {
        mCur.mA = a;
        mCur.mIdx = idx;
        mCur.mExtra = extra;
        mpParent->mGroups.push_back(mCur);
    }
}

// @ 0x0079b6b0
void __cdecl CompileSplitModelElement(PairVec* out, SubmeshRef* ref)
{
    PtrVec meshes;
    meshes.mpBegin = 0;
    meshes.mpEnd = 0;
    meshes.mpCapacity = 0;
    meshes.reserve(((ModelHdr*)ref->mpModel)->mRecords.size());
    BuildMeshRenderware(ref->mpModel, 0, &meshes, 0, 0, 0, 0, 0, -1);
    int count = meshes.mpEnd - meshes.mpBegin;
    for (int i = 0; i < count; ++i) {
        PairRec r;
        r.mA = meshes.mpBegin[i];
        r.mB = ref->mVal;
        if (out->mpEnd < out->mpCapacity) {
            PairRec* p = out->mpEnd;
            out->mpEnd = p + 1;
            if (p) *p = r;
        } else
            out->DoInsertValue(out->mpEnd, r);
    }
}

// @ 0x0079b7b0
void SplitPlane::SplitTriangles(SplitModel* model, SplitRange* rng, UShortVec* out, SplitCtx* ctx)
{
    int streamSel = FindStream(model, 1, 0, 3, 0xe);
    VertStream* vs = (VertStream*)((char*)model->mpStreams + streamSel * 0x20 + 0x10);
    IndexBuf* ib = model->mpIndexBufs + rng->mSub;
    int i = rng->mStart;
    if (i >= rng->mEnd)
        return;
    do {
        uint32_t i0, i1, i2;
        if (ib->mpRemapBegin == ib->mpRemapEnd) {
            uint32_t mask = g_IndexMask[ib->mFormat];
            uint32_t stride = ib->mStride;
            i0 = *(uint32_t*)(stride * i + ib->mpData) & mask;
            i1 = *(uint32_t*)(stride * (i + 1) + ib->mpData) & mask;
            i2 = *(uint32_t*)(stride * (i + 2) + ib->mpData) & mask;
        } else {
            uint32_t mask = g_IndexMask[ib->mFormat];
            const Remap* r = (const Remap*)((char*)ib->mpRemapBegin + *(int16_t*)(ib->mpRemapSel + 2 + streamSel * 4) * 0x10);
            uint32_t stride = ib->mStride;
            i0 = *(uint32_t*)((*(uint32_t*)(stride * i + ib->mpData) & mask) * r->mStride + r->mpData) & g_IndexMask[r->mFormat];
            i1 = *(uint32_t*)((*(uint32_t*)(stride * (i + 1) + ib->mpData) & mask) * r->mStride + r->mpData) & g_IndexMask[r->mFormat];
            i2 = *(uint32_t*)((*(uint32_t*)(stride * (i + 2) + ib->mpData) & mask) * r->mStride + r->mpData) & g_IndexMask[r->mFormat];
        }
        const float* v0 = (const float*)(vs->mStride * i0 + vs->mpData);
        const float* v1 = (const float*)(vs->mStride * i1 + vs->mpData);
        const float* v2 = (const float*)(vs->mStride * i2 + vs->mpData);
        int s0 = ((mEq.z * v0[2] + mEq.y * v0[1] + mEq.x * v0[0]) > mEq.d) == mSide;
        int s1 = ((mEq.z * v1[2] + mEq.y * v1[1] + mEq.x * v1[0]) > mEq.d) == mSide;
        int s2 = ((mEq.z * v2[2] + mEq.y * v2[1] + mEq.x * v2[0]) > mEq.d) == mSide;
        int sum = s1 + s2 + s0;
        bool emit = false;
        if (sum % 3 == 0) {
            emit = s0 != sum % 3;
        } else switch (mMode) {
        case 0:
            emit = true;
            break;
        case 2:
            emit = sum > 1;
            break;
        case 3: {
            int sub = rng->mSub;
            uint32_t base = (uint32_t)(ctx->mVerts.mpEnd - ctx->mVerts.mpBegin);
            uint16_t b16 = (uint16_t)base;
            if (s0 == 0) {
                if (s1 == 0) {
                    ctx->AddEdge(sub, i + 2, i, mEq.Intersect(v2, v0));
                    ctx->AddEdge(sub, i + 2, i + 1, mEq.Intersect(v2, v1));
                    ctx->AddVertex(sub, i + 2);
                } else {
                    ctx->AddEdge(sub, i + 1, i, mEq.Intersect(v1, v0));
                    ctx->AddVertex(sub, i + 1);
                    if (s2 == 0) {
                        ctx->AddEdge(sub, i + 1, i + 2, mEq.Intersect(v1, v2));
                    } else {
                        ctx->AddVertex(sub, i + 2);
                        ctx->AddEdge(sub, i + 2, i, mEq.Intersect(v2, v0));
                    }
                }
            } else {
                ctx->AddVertex(sub, i);
                if (s1 == 0) {
                    ctx->AddEdge(sub, i, i + 1, mEq.Intersect(v0, v1));
                    if (s2 != 0) {
                        ctx->AddEdge(sub, i + 2, i + 1, mEq.Intersect(v2, v1));
                        ctx->AddVertex(sub, i + 2);
                    } else {
                        ctx->AddEdge(sub, i, i + 2, mEq.Intersect(v0, v2));
                    }
                } else {
                    ctx->AddVertex(sub, i + 1);
                    ctx->AddEdge(sub, i + 1, i + 2, mEq.Intersect(v1, v2));
                    ctx->AddEdge(sub, i, i + 2, mEq.Intersect(v0, v2));
                }
            }
            ctx->AddIndex(b16);
            ctx->AddIndex((uint16_t)(base + 1));
            ctx->AddIndex((uint16_t)(base + 2));
            if (sum > 1) {
                ctx->AddIndex(b16);
                ctx->AddIndex((uint16_t)(base + 2));
                ctx->AddIndex((uint16_t)(base + 3));
            }
            break;
        }
        default:
            break;
        }
        if (emit) {
            uint16_t first = FetchIndex16(ib, i);
            out->push_back(first);
            out->push_back(FetchIndex16(ib, i + 1));
            out->push_back(FetchIndex16(ib, i + 2));
        }
        i += 3;
    } while (i < rng->mEnd);
}

// @ 0x0079bfa0
void CylinderClipper::Run(Mesh* mesh, Job* job, UShortVec_s0079_bfa0* out, Out* clip)
{
    int sidx = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDPosition, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    IndexStream* ib = (IndexStream*)(mesh->indexStreams + job->stream * 0x8c);
    Stream* vs = (Stream*)(mesh->streams + sidx * 0x20 + 0x10);
    int sIdx = job->stream;

    if (job->start < job->end) {
        int a = job->start;
        do {
            int b = a + 1;
            int c = a + 2;
            uint ia, ib_, ic;
            if (ib->remapBegin == ib->remapEnd) {
                ia = ib->Read(a);
                ib_ = ib->Read(b);
                ic = ib->Read(c);
            } else {
                Stream* rm = (Stream*)((char*)ib->remapBegin + *(short*)(ib->table + sidx * 4 + 2) * 0x10);
                ia = rm->Read(ib->Read(a));
                ib_ = rm->Read(ib->Read(b));
                ic = rm->Read(ib->Read(c));
            }
            const float* pA = (const float*)(vs->data + vs->stride * ia);
            const float* pB = (const float*)(vs->data + vs->stride * ib_);
            const float* pC = (const float*)(vs->data + vs->stride * ic);
            int bA = cyl.Bit(pA, keep);
            int bB = cyl.Bit(pB, keep);
            int bC = cyl.Bit(pC, keep);
            int sum = bA + bB + bC;

            if (sum == (sum / 3) * 3) {
                // all bits clear (0) or all set (3): only the all-set triangles are copied
                if (bA != sum % 3)
                    PushRaw3(out, ib, a);
            } else {
                switch (mode) {
                case 0:
                    PushRaw3(out, ib, a);
                    break;
                case 1:
                    break;
                case 2:
                    if (sum > 1)
                        PushRaw3(out, ib, a);
                    break;
                case 3: {
                    uint n = (uint)(clip->f8 - clip->f4) & 0xffff;
                    if (bA == 0) {
                        if (bB == 0) {
                            ((SplitCtx*)clip)->AddEdge(sIdx, c, a, cyl.Intersect(pC, pA));
                            ((SplitCtx*)clip)->AddEdge(sIdx, c, b, cyl.Intersect(pC, pB));
                            ((SplitCtx*)clip)->AddVertex(sIdx, c);
                        } else {
                            ((SplitCtx*)clip)->AddEdge(sIdx, b, a, cyl.Intersect(pB, pA));
                            ((SplitCtx*)clip)->AddVertex(sIdx, b);
                            if (bC == 0) {
                                ((SplitCtx*)clip)->AddEdge(sIdx, b, c, cyl.Intersect(pB, pC));
                            } else {
                                ((SplitCtx*)clip)->AddVertex(sIdx, c);
                                ((SplitCtx*)clip)->AddEdge(sIdx, c, a, cyl.Intersect(pC, pA));
                            }
                        }
                    } else {
                        ((SplitCtx*)clip)->AddVertex(sIdx, a);
                        if (bB == 0) {
                            ((SplitCtx*)clip)->AddEdge(sIdx, a, b, cyl.Intersect(pA, pB));
                            if (bC != 0) {
                                ((SplitCtx*)clip)->AddEdge(sIdx, c, b, cyl.Intersect(pC, pB));
                                ((SplitCtx*)clip)->AddVertex(sIdx, c);
                            } else {
                                ((SplitCtx*)clip)->AddEdge(sIdx, a, c, cyl.Intersect(pA, pC));
                            }
                        } else {
                            ((SplitCtx*)clip)->AddVertex(sIdx, b);
                            ((SplitCtx*)clip)->AddEdge(sIdx, b, c, cyl.Intersect(pB, pC));
                            ((SplitCtx*)clip)->AddEdge(sIdx, a, c, cyl.Intersect(pA, pC));
                        }
                    }
                    UShortVec_s0079_bfa0* iv = clip->IdxVec();
                    iv->push_back(n);
                    iv->push_back(n + 1);
                    iv->push_back(n + 2);
                    if (sum > 1) {
                        iv = clip->IdxVec();
                        iv->push_back(n);
                        iv->push_back(n + 2);
                        iv->push_back(n + 3);
                    }
                    break;
                }
                }
            }
            a += 3;
        } while (a < job->end);
    }
}

// @ 0x0079c960
void __thiscall Clipper::Run(Mesh_s0079_c960* mesh, TriRange* range, UShortVec_s0079_c960* out, ClipOut* co)
{
  int e = FindElement(mesh, 1, 0, 3, 14);
  Packed* pos = &mesh->elemBegin[e].packed;
  Stream_s0079_c960* s = &mesh->streams[range->stream];
  for (int i = range->start; i < range->end; i += 3) {
    uint32_t i0, i1, i2;
    if (s->remapBegin == s->remapEnd) {
      uint32_t m = g_bitMask[s->bits];
      i0 = *(uint32_t*)(s->data + s->stride * i) & m;
      i1 = *(uint32_t*)(s->data + s->stride * (i + 1)) & m;
      i2 = *(uint32_t*)(s->data + s->stride * (i + 2)) & m;
    } else {
      uint32_t m = g_bitMask[s->bits];
      const Packed* r = &s->remapBegin[s->remapTab[e].packedIndex];
      i0 = Fetch(r, *(uint32_t*)(s->data + s->stride * i) & m);
      i1 = Fetch(r, *(uint32_t*)(s->data + s->stride * (i + 1)) & m);
      i2 = Fetch(r, *(uint32_t*)(s->data + s->stride * (i + 2)) & m);
    }
    const float* p0 = (const float*)(pos->data + pos->stride * i0);
    const float* p1 = (const float*)(pos->data + pos->stride * i1);
    const float* p2 = (const float*)(pos->data + pos->stride * i2);
    int n0 = Far(sphere, p0) == keepOutside;
    int n1 = Far(sphere, p1) == keepOutside;
    int n2 = Far(sphere, p2) == keepOutside;
    int sum = n1 + n2 + n0;
    bool emit;
    if (sum == (sum / 3) * 3) {
      if (n0 == sum % 3) continue;
      emit = true;
    } else if (mode == 0) {
      emit = true;
    } else if (mode == 2) {
      if (!(sum > 1)) continue;
      emit = true;
    } else if (mode == 3) {
      int count = co->vEnd - co->vBegin;
      uint16_t base = count;
      int st = range->stream;
      if (n0 == 0) {
        if (n1 == 0) {
          ((SplitCtx*)co)->AddEdge(st, i + 2, i, sphere.RayHit(p2, p0));
          ((SplitCtx*)co)->AddEdge(st, i + 2, i + 1, sphere.RayHit(p2, p1));
          ((SplitCtx*)co)->AddVertex(st, i + 2);
        } else {
          ((SplitCtx*)co)->AddEdge(st, i + 1, i, sphere.RayHit(p1, p0));
          ((SplitCtx*)co)->AddVertex(st, i + 1);
          if (n2 == 0) {
            ((SplitCtx*)co)->AddEdge(st, i + 1, i + 2, sphere.RayHit(p1, p2));
          } else {
            ((SplitCtx*)co)->AddVertex(st, i + 2);
            ((SplitCtx*)co)->AddEdge(st, i + 2, i, sphere.RayHit(p2, p0));
          }
        }
      } else {
        ((SplitCtx*)co)->AddVertex(st, i);
        if (n1 == 0) {
          ((SplitCtx*)co)->AddEdge(st, i, i + 1, sphere.RayHit(p0, p1));
          if (n2 != 0) {
            ((SplitCtx*)co)->AddEdge(st, i + 2, i + 1, sphere.RayHit(p2, p1));
            ((SplitCtx*)co)->AddVertex(st, i + 2);
          } else {
            ((SplitCtx*)co)->AddEdge(st, i, i + 2, sphere.RayHit(p0, p2));
          }
        } else {
          ((SplitCtx*)co)->AddVertex(st, i + 1);
          ((SplitCtx*)co)->AddEdge(st, i + 1, i + 2, sphere.RayHit(p1, p2));
          ((SplitCtx*)co)->AddEdge(st, i, i + 2, sphere.RayHit(p0, p2));
        }
      }
      UShortVec_s0079_c960* v = &co->indexSets[co->curSet];
      uint16_t a = base;
      v->push_back(a);
      uint16_t b = count + 1;
      co->indexSets[co->curSet].push_back(b);
      uint16_t c = count + 2;
      co->indexSets[co->curSet].push_back(c);
      if (sum > 1) {
        co->indexSets[co->curSet].push_back(a);
        co->indexSets[co->curSet].push_back(c);
        uint16_t d = count + 3;
        co->indexSets[co->curSet].push_back(d);
      }
      continue;
    } else {
      continue;
    }
    if (emit) {
      uint16_t v0 = Fetch16(s, i);
      out->push_back(v0);
      uint16_t v1 = Fetch16(s, i + 1);
      out->push_back(v1);
      uint16_t v2 = Fetch16(s, i + 2);
      out->push_back(v2);
    }
  }
}

// @ 0x0079d190
void SplitPlane2::SplitTriangles(SplitModel_s0079_d190* model, SplitRange* rng, UShortVec_s0079_d190* above, UShortVec_s0079_d190* below, SplitCtx_s0079_d190* ctxAbove, SplitCtx_s0079_d190* ctxBelow)
{
    int streamSel = FindStream(model, 1, 0, 3, 0xe);
    IndexBuf_s0079_d190* ib = model->mpIndexBufs + rng->mSub;
    VertStream_s0079_d190* vs = (VertStream_s0079_d190*)((char*)model->mpStreams + streamSel * 0x20 + 0x10);
    for (int i = rng->mStart; i < rng->mEnd; i += 3) {
        uint32_t i0, i1, i2;
        if (ib->mpRemapBegin == ib->mpRemapEnd) {
            uint32_t mask = g_IndexMask[ib->mFormat];
            uint32_t stride = ib->mStride;
            i0 = *(uint32_t*)(stride * i + ib->mpData) & mask;
            i1 = *(uint32_t*)(stride * (i + 1) + ib->mpData) & mask;
            i2 = *(uint32_t*)(stride * (i + 2) + ib->mpData) & mask;
        } else {
            const Remap* r = (const Remap*)((char*)ib->mpRemapBegin + *(int16_t*)(ib->mpRemapSel + 2 + streamSel * 4) * 0x10);
            uint32_t stride = ib->mStride;
            uint32_t mask = g_IndexMask[ib->mFormat];
            i0 = *(uint32_t*)((*(uint32_t*)(stride * i + ib->mpData) & mask) * r->mStride + r->mpData) & g_IndexMask[r->mFormat];
            i1 = *(uint32_t*)((*(uint32_t*)(stride * (i + 1) + ib->mpData) & mask) * r->mStride + r->mpData) & g_IndexMask[r->mFormat];
            i2 = *(uint32_t*)((*(uint32_t*)(stride * (i + 2) + ib->mpData) & mask) * r->mStride + r->mpData) & g_IndexMask[r->mFormat];
        }
        const float* v0 = (const float*)(vs->mStride * i0 + vs->mpData);
        const float* v1 = (const float*)(vs->mStride * i1 + vs->mpData);
        const float* v2 = (const float*)(vs->mStride * i2 + vs->mpData);
        int s0 = (mEq.z * v0[2] + mEq.y * v0[1] + mEq.x * v0[0]) > mEq.d;
        int s1 = (mEq.z * v1[2] + mEq.y * v1[1] + mEq.x * v1[0]) > mEq.d;
        int s2 = (mEq.z * v2[2] + mEq.y * v2[1] + mEq.x * v2[0]) > mEq.d;
        int sum = s2 + s1 + s0;
        UShortVec_s0079_d190* whole = 0;
        if (sum % 3 == 0) {
            // whole triangle on one side
            whole = (s0 == sum % 3) ? below : above;
        } else switch (mMode) {
        case 0:
            whole = above;
            break;
        case 1:
            whole = below;
            break;
        case 2: {
            UShortVec_s0079_d190* dst = sum > 1 ? above : below;
            ((cVecU16*)dst)->push_back(FetchIndex16_s0079_d190(ib, i));
            ((cVecU16*)dst)->push_back(FetchIndex16_s0079_d190(ib, i + 1));
            ((cVecU16*)dst)->push_back(FetchIndex16_s0079_d190(ib, i + 2));
            break;
        }
        case 3: {
            int baseA = ctxAbove->VertexCount();
            int baseB = ctxBelow->VertexCount();
            if (s0 != 0) {
                ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i);
                if (s1 != 0) {
                    float t12 = mEq.Intersect(v1, v2);
                    float t02 = mEq.Intersect(v0, v2);
                    ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 1);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 1, i + 2, t12);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i, i + 2, t02);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i, 1.0f - t02);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i + 1, 1.0f - t12);
                    ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 2);
                } else {
                    float t01 = mEq.Intersect(v0, v1);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i, i + 1, t01);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 1, i, 1.0f - t01);
                    ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 1);
                    if (s2 != 0) {
                        float t21 = mEq.Intersect(v2, v1);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i + 1, t21);
                        ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 2);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 1, i + 2, 1.0f - t21);
                    } else {
                        float t02 = mEq.Intersect(v0, v2);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i, i + 2, t02);
                        ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 2);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i, 1.0f - t02);
                    }
                }
            } else {
                ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i);
                if (s1 != 0) {
                    float t10 = mEq.Intersect(v1, v0);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 1, i, t10);
                    ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 1);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i, i + 1, 1.0f - t10);
                    if (s2 != 0) {
                        float t20 = mEq.Intersect(v2, v0);
                        ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 2);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i, t20);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i, i + 2, 1.0f - t20);
                    } else {
                        float t12 = mEq.Intersect(v1, v2);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 1, i + 2, t12);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i + 1, 1.0f - t12);
                        ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 2);
                    }
                } else {
                    float t20 = mEq.Intersect(v2, v0);
                    float t21 = mEq.Intersect(v2, v1);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i, t20);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i + 1, t21);
                    ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 2);
                    ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 1);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 1, i + 2, 1.0f - t21);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i, i + 2, 1.0f - t20);
                }
            }
            ctxAbove->AddIndexInline((uint16_t)baseA);
            ctxAbove->AddIndexInline((uint16_t)(baseA + 1));
            ctxAbove->AddIndexInline((uint16_t)(baseA + 2));
            ctxBelow->AddIndexInline((uint16_t)baseB);
            ctxBelow->AddIndexInline((uint16_t)(baseB + 1));
            ctxBelow->AddIndexInline((uint16_t)(baseB + 2));
            // the side holding two original vertices is a quad: add its second triangle
            SplitCtx_s0079_d190* quad = ctxBelow;
            int base = baseB;
            if (sum > 1) {
                base = baseA;
                quad = ctxAbove;
            }
            quad->AddIndex((uint16_t)base);
            quad->AddIndex((uint16_t)(base + 2));
            quad->AddIndex((uint16_t)(base + 3));
            break;
        }
        default:
            break;
        }
        if (whole) {
            whole->push_back(FetchIndex16_s0079_d190(ib, i));
            whole->push_back(FetchIndex16_s0079_d190(ib, i + 1));
            whole->push_back(FetchIndex16_s0079_d190(ib, i + 2));
        }
    }
}

// @ 0x0079dce0
void CylinderSlicer::Run(Mesh* mesh, Job_s0079_dce0* job, UShortVec_s0079_dce0* vecAllOut, UShortVec_s0079_dce0* vecAllIn, Out_s0079_dce0* out6, Out_s0079_dce0* out7)
{
    int sidx = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDPosition, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    IndexStream* ib = (IndexStream*)(mesh->indexStreams + *(int*)((char*)job + 4) * 0x8c);
    Stream* vs = (Stream*)(mesh->streams + sidx * 0x20 + 0x10);

    for (int a = job->start; a < job->end; a += 3) {
        int b = a + 1;
        int c = a + 2;
        uint ia, ib_, ic;
        if (ib->remapBegin != ib->remapEnd) {
            Stream* rm = (Stream*)((char*)ib->remapBegin + *(short*)(ib->table + sidx * 4 + 2) * 0x10);
            ia = rm->Read(ib->Read(a));
            ib_ = rm->Read(ib->Read(b));
            ic = rm->Read(ib->Read(c));
        } else {
            ia = ib->Read(a);
            ib_ = ib->Read(b);
            ic = ib->Read(c);
        }
        const float* pA = (const float*)(vs->data + vs->stride * ia);
        const float* pB = (const float*)(vs->data + vs->stride * ib_);
        const float* pC = (const float*)(vs->data + vs->stride * ic);
        int fA = cyl.IsOutside(pA) ? 1 : 0;
        int fB = cyl.IsOutside(pB) ? 1 : 0;
        int fC = cyl.IsOutside(pC) ? 1 : 0;
        int sum = fC + fB + fA;

        if (sum == (sum / 3) * 3) {
            // all inside (0) or all outside (3): copy the triangle's indices
            UShortVec_s0079_dce0* v = (fA == sum % 3) ? vecAllIn : vecAllOut;
            v->push_back(ib->ReadU16(a));
            v->push_back(ib->ReadU16(b));
            v->push_back(ib->ReadU16(c));
        } else {
            switch (mode) {
            case 0:
                vecAllOut->push_back(ib->ReadU16(a));
                vecAllOut->push_back(ib->ReadU16(b));
                vecAllOut->push_back(ib->ReadU16(c));
                break;
            case 1:
                vecAllIn->push_back(ib->ReadU16(a));
                vecAllIn->push_back(ib->ReadU16(b));
                vecAllIn->push_back(ib->ReadU16(c));
                break;
            case 2: {
                ushort va = ib->ReadU16(a);
                UShortVec_s0079_dce0* v;
                if (sum > 1) {
                    ((::cVecU16*)vecAllOut)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllOut;
                } else {
                    ((::cVecU16*)vecAllIn)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllIn;
                }
                ushort vb = ib->ReadU16(b);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vb)));
                ushort vc = ib->ReadU16(c);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vc)));
                break;
            }
            case 3: {
                int n6 = out6->f8 - out6->f4;
                int n7 = out7->f8 - out7->f4;
                if (fA != 0) {
                    out6->AddVert(job->src, a);
                    if (fB != 0) {
                        float t1 = cyl.Intersect(pB, pC);
                        float t2 = cyl.Intersect(pA, pC);
                        out6->AddVert(job->src, b);
                        out6->AddLerp(job->src, b, c, t1);
                        out6->AddLerp(job->src, a, c, t2);
                        out7->AddLerp(job->src, c, a, 1.0f - t2);
                        out7->AddLerp(job->src, c, b, 1.0f - t1);
                        out7->AddVert(job->src, c);
                    } else {
                        float t = cyl.Intersect(pA, pB);
                        out6->AddLerp(job->src, a, b, t);
                        out7->AddLerp(job->src, b, a, 1.0f - t);
                        out7->AddVert(job->src, b);
                        if (fC != 0) {
                            float tt = cyl.Intersect(pC, pB);
                            out6->AddLerp(job->src, c, b, tt);
                            out6->AddVert(job->src, c);
                            out7->AddLerp(job->src, b, c, 1.0f - tt);
                        } else {
                            float tt = cyl.Intersect(pA, pC);
                            out6->AddLerp(job->src, a, c, tt);
                            out7->AddVert(job->src, c);
                            out7->AddLerp(job->src, c, a, 1.0f - tt);
                        }
                    }
                } else {
                    out7->AddVert(job->src, a);
                    if (fB != 0) {
                        float u = cyl.Intersect(pB, pA);
                        out6->AddLerp(job->src, b, a, u);
                        out6->AddVert(job->src, b);
                        out7->AddLerp(job->src, a, b, 1.0f - u);
                        if (fC != 0) {
                            float w = cyl.Intersect(pC, pA);
                            out6->AddVert(job->src, c);
                            out6->AddLerp(job->src, c, a, w);
                            out7->AddLerp(job->src, a, c, 1.0f - w);
                        } else {
                            float z = cyl.Intersect(pB, pC);
                            out6->AddLerp(job->src, b, c, z);
                            out7->AddLerp(job->src, c, b, 1.0f - z);
                            out7->AddVert(job->src, c);
                        }
                    } else {
                        float p = cyl.Intersect(pC, pA);
                        float q = cyl.Intersect(pC, pB);
                        out6->AddLerp(job->src, c, a, p);
                        out6->AddLerp(job->src, c, b, q);
                        out6->AddVert(job->src, c);
                        out7->AddVert(job->src, b);
                        out7->AddLerp(job->src, b, c, 1.0f - q);
                        out7->AddLerp(job->src, a, c, 1.0f - p);
                    }
                }
                UShortVec_s0079_dce0* i6 = out6->IdxVec();
                i6->push_back(n6);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 1);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 2);
                UShortVec_s0079_dce0* i7 = out7->IdxVec();
                i7->push_back(n7);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 1);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 2);
                Out_s0079_dce0* t = out7;
                int base = n7;
                if (sum > 1) {
                    base = n6;
                    t = out6;
                }
                t->AddTri(base);
                t->AddTri(base + 2);
                t->AddTri(base + 3);
                break;
            }
            }
        }
    }
}

// @ 0x0079e950
void Slicer::Run(Mesh* mesh, Job_s0079_e950* job, UShortVec_s0079_e950* vecAllOut, UShortVec_s0079_e950* vecAllIn, Out_s0079_e950* out6, Out_s0079_e950* out7)
{
    int sidx = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDPosition, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    IndexStream* ib = (IndexStream*)(mesh->indexStreams + *(int*)((char*)job + 4) * 0x8c);
    Stream* vs = (Stream*)(mesh->streams + sidx * 0x20 + 0x10);

    for (int a = job->start; a < job->end; a += 3) {
        int b = a + 1;
        int c = a + 2;
        uint ia, ib_, ic;
        if (ib->remapBegin == ib->remapEnd) {
            ia = ib->Read(a);
            ib_ = ib->Read(b);
            ic = ib->Read(c);
        } else {
            Stream* rm = (Stream*)((char*)ib->remapBegin + *(short*)(ib->table + sidx * 4 + 2) * 0x10);
            ia = rm->Read(ib->Read(a));
            ib_ = rm->Read(ib->Read(b));
            ic = rm->Read(ib->Read(c));
        }
        const float* pA = (const float*)(vs->data + vs->stride * ia);
        const float* pB = (const float*)(vs->data + vs->stride * ib_);
        const float* pC = (const float*)(vs->data + vs->stride * ic);
        int fA = distSq(pA, center) > radiusSq ? 1 : 0;
        int fB = distSq(pB, center) > radiusSq ? 1 : 0;
        int fC = distSq(pC, center) > radiusSq ? 1 : 0;
        int sum = fC + fB + fA;

        if (sum == (sum / 3) * 3) {
            // all inside (0) or all outside (3): copy the triangle's indices
            UShortVec_s0079_e950* v = (fA == sum % 3) ? vecAllIn : vecAllOut;
            v->push_back(ib->ReadU16(a));
            v->push_back(ib->ReadU16(b));
            v->push_back(ib->ReadU16(c));
        } else {
            switch (mode) {
            case 0:
                vecAllOut->push_back(ib->ReadU16(a));
                vecAllOut->push_back(ib->ReadU16(b));
                vecAllOut->push_back(ib->ReadU16(c));
                break;
            case 1:
                vecAllIn->push_back(ib->ReadU16(a));
                vecAllIn->push_back(ib->ReadU16(b));
                vecAllIn->push_back(ib->ReadU16(c));
                break;
            case 2: {
                ushort va = ib->ReadU16(a);
                UShortVec_s0079_e950* v;
                if (sum > 1) {
                    ((::cVecU16*)vecAllOut)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllOut;
                } else {
                    ((::cVecU16*)vecAllIn)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllIn;
                }
                ushort vb = ib->ReadU16(b);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vb)));
                ushort vc = ib->ReadU16(c);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vc)));
                break;
            }
            case 3: {
                uint n6 = (uint)(out6->f8 - out6->f4) >> 4;
                uint n7 = (uint)(out7->f8 - out7->f4) >> 4;
                void* src = job->src;
                Out_s0079_e950* tail7 = out7;
                if (fA == 0) {
                    out7->AddVert(src, a);
                    if (fB == 0) {
                        float p = center.Intersect(pC, pA);
                        float q = center.Intersect(pC, pB);
                        out6->AddLerp(src, c, a, p);
                        out6->AddLerp(src, c, b, q);
                        out6->AddVert(src, c);
                        out7->AddVert(src, b);
                        out7->AddLerp(src, b, c, 1.0f - q);
                        out7->AddLerp(src, a, c, 1.0f - p);
                    } else {
                        float u = center.Intersect(pB, pA);
                        out6->AddLerp(src, b, a, u);
                        out6->AddVert(src, b);
                        out7->AddLerp(src, a, b, 1.0f - u);
                        if (fC == 0) {
                            float z = center.Intersect(pB, pC);
                            out6->AddLerp(src, b, c, z);
                            out7->AddLerp(src, c, b, 1.0f - z);
                            out7->AddVert(src, c);
                        } else {
                            float w = center.Intersect(pC, pA);
                            out6->AddVert(src, c);
                            out6->AddLerp(src, c, a, w);
                            out7->AddLerp(src, a, c, 1.0f - w);
                        }
                    }
                } else {
                    out6->AddVert(src, a);
                    if (fB == 0) {
                        float t = center.Intersect(pA, pB);
                        out6->AddLerp(src, a, b, t);
                        out7->AddLerp(src, b, a, 1.0f - t);
                        out7->AddVert(src, b);
                        if (fC == 0) {
                            float tt = center.Intersect(pA, pC);
                            out6->AddLerp(src, a, c, tt);
                            out7->AddVert(src, c);
                            out7->AddLerp(src, c, a, 1.0f - tt);
                        } else {
                            float tt = center.Intersect(pC, pB);
                            out6->AddLerp(src, c, b, tt);
                            out6->AddVert(src, c);
                            out7->AddLerp(src, b, c, 1.0f - tt);
                        }
                    } else {
                        float t1 = center.Intersect(pB, pC);
                        float t2 = center.Intersect(pA, pC);
                        out6->AddVert(src, b);
                        out6->AddLerp(src, b, c, t1);
                        out6->AddLerp(src, a, c, t2);
                        out7->AddLerp(src, c, a, 1.0f - t2);
                        out7->AddLerp(src, c, b, 1.0f - t1);
                        out7->AddVert(src, c);
                    }
                }
                (void)tail7;
                UShortVec_s0079_e950* i6 = out6->IdxVec();
                i6->push_back(n6);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 1);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 2);
                UShortVec_s0079_e950* i7 = out7->IdxVec();
                i7->push_back(n7);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 1);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 2);
                Out_s0079_e950* t = out7;
                uint base = n7;
                if (sum > 1) {
                    base = n6;
                    t = out6;
                }
                t->AddTri(base);
                t->AddTri(base + 2);
                t->AddTri(base + 3);
                break;
            }
            }
        }
    }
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
// @ 0x0079f7b0
void ReleaseAndClear(RefVec* v)
{
    EntryVector_0079f7b0& entries = *(EntryVector_0079f7b0*)v;
    ResourceArray_0079f7b0<64> resources;
    const int count = entries.size();
    for (int i = 0; i < count; ++i) {
        if (entries[i].mpResource) {
            resources.push_back(entries[i].mpResource);
            entries[i].mpResource = 0;
        }
    }
    TeardownLightArrays(resources.size(), (void**)resources.mpBegin);
    entries.clear();
}

// globals this file uses, with the values the game starts with
uint32_t g_IndexMask[5] = { 0x34000000u, 255, 65535, 0xffffffu, 0xffffffffu };  // 0x0140f544
