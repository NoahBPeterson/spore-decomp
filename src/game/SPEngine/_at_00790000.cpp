// src/game/SPEngine/_at_00790000.cpp -- migrated from slice(s) s0079e950, s0079dce0, s0079d190, s0079c960, s0079bfa0, s0079b020, s00798d30, s00797a20, s00796ed0, s00796910, s00795ec0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00790000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern float DAT_016342f0[16];
extern float DAT_01634330[16];
extern unsigned char DAT_01634384;
extern void *operator_new__(void *, int, unsigned int);
#include <math.h>
#include <string.h>
#include <intrin.h>
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "_at_00790000/refvec_fwd.h"
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s00795ec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int DAT_01634370;
int DAT_01634374;
int DAT_01634378;
int DAT_0163437c;
int DAT_01634380;
extern float DAT_016342f0[16];
extern float DAT_01634330[16];
extern unsigned char DAT_01634384;
extern void *operator_new__(void *, int, unsigned int);
struct StubHandle {
    int __thiscall Method(int *);
};
// ---- items of slice s00795ec0 end

// ---- items of slice s00796910 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int DAT_0163437c;
extern int DAT_01634380;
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
extern void __cdecl FUN_00796910(int *, int *, int, int, float *, char *);
extern void __cdecl FUN_00796ed0();
extern void __cdecl FUN_00797a20(int *, int *, int, int, float *, char *, int, int);
extern int V_13ebc60;
extern int V_140f558;
extern int V_140f560;
extern int V_140f568;
extern int V_140f570;
extern int V_140f578;
extern "C" void* EASTL_allocator_allocate(size_t size, const char* name, int flags,
                                         int debugFlags, const char* file, int line);
extern "C" const char g_013eb8a4[];
extern "C" const char g_013ebb38[];
extern void __cdecl FUN_00c2e4e0();   // 0x00c2e4e0 default transform-notify callback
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
extern void  __cdecl EASTL_free(void* p);                                                                       // 0x00f47380
extern uint32_t g_IndexMask[];          // 0x0140f544: mask per index-format code
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern void* __cdecl EASTL_allocate(size_t size, const char* name, int a, int b, const char* file, int line);  // 0x00f473a0
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
static inline void* DoAlloc(size_t n)
{
    return EASTL_allocate(n, "Graphics", 0, 0, EASTL_ALLOC_FILE, 0xd1);
}
static inline void DoFree(void* p)
{
    if (p && ((int*)p)[-1] != 0) EASTL_free(p);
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
extern void __cdecl CompileToRwMeshes(void* model, int, PtrVec* out, int, int, int, int, int, int);   // 0x0072b630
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
extern "C" int FUN_0071ddc0(Mesh* m, int a, int b, int c, int d);   // find vertex stream (position)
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
    void push_back_call(const uint16_t& v);                     // 0x006f66a0 (out-of-line push_back)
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
    void AddVertex(int sub, int i);                       // 0x0079b4b0
    void AddEdge(int sub, int i, int j, float t);         // 0x0079b520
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
void FUN_00762d70(int n, void** items);
struct PtrFixedVec64 {
    void** mpBegin; void** mpEnd; void** mpCap; void** fixed;
    void* buf[64];
    PtrFixedVec64() { mpBegin = buf; mpEnd = buf; mpCap = buf + 64; fixed = buf; }
    ~PtrFixedVec64() {
        if (mpBegin && mpBegin != fixed)
            operator_delete__(mpBegin);
    }
    void DoInsert(void** pos, void* const* val);        // 0x6c1570
};
// ---- items of slice s0079e950 end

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
void FUN_00796650(StubHandle *pHandle)
{
    if (pHandle != 0) {
        DAT_01634370 = pHandle->Method(&DAT_01634374);
        return;
    }
    DAT_01634370 = 0;
    return;
}

// @ 0x00796680
void FUN_00796680(int callback, int userData, int filterId)
{
    DAT_01634378 = callback;
    DAT_0163437c = userData;
    DAT_01634380 = filterId;
    return;
}

// @ 0x007966a0
void __fastcall FUN_007966a0(int pObj)
{
    float *pDst;
    int count;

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
void FUN_007966f0(int pMatrix)
{
    float s = *(float *)(pMatrix + 0x10);
    float *m = (float *)pMatrix;
    DAT_016342f0[0] = m[5] * s;
    DAT_016342f0[4] = m[8] * s;
    DAT_016342f0[8] = m[11] * s;
    DAT_016342f0[1] = m[6] * s;
    DAT_016342f0[2] = m[7] * s;
    DAT_016342f0[3] = DAT_016342f0[0];
    DAT_016342f0[5] = m[9] * s;
    DAT_016342f0[6] = m[10] * s;
    DAT_016342f0[7] = DAT_016342f0[4];
    DAT_016342f0[9] = m[12] * s;
    DAT_016342f0[10] = m[13] * s;
    DAT_016342f0[11] = DAT_016342f0[8];
    DAT_016342f0[12] = m[1];
    DAT_016342f0[13] = m[2];
    DAT_016342f0[14] = m[3];
    DAT_016342f0[15] = m[1];
    return;
}

// @ 0x00796800
void FUN_00796800(int pMatrix)
{
    float s = *(float *)(pMatrix + 0x10);
    float *m = (float *)pMatrix;
    DAT_01634330[0] = m[5] * s;
    DAT_01634330[4] = m[8] * s;
    DAT_01634330[8] = m[11] * s;
    DAT_01634330[1] = m[6] * s;
    DAT_01634330[2] = m[7] * s;
    DAT_01634330[3] = DAT_01634330[0];
    DAT_01634384 = 1;
    DAT_01634330[5] = m[9] * s;
    DAT_01634330[6] = m[10] * s;
    DAT_01634330[7] = DAT_01634330[4];
    DAT_01634330[9] = m[12] * s;
    DAT_01634330[10] = m[13] * s;
    DAT_01634330[11] = DAT_01634330[8];
    DAT_01634330[12] = m[1];
    DAT_01634330[13] = m[2];
    DAT_01634330[14] = m[3];
    DAT_01634330[15] = m[1];
    return;
}

// @ 0x00796910
int FUN_00796910(int *pBoneMatrices,int *pOutputs,int pSkeleton,int *pRootBuffer,float *pViewMatrix,float *pExtraMatrix)
{
  unsigned int boneCount;
  int iVar2;
  float fVar3;
  float *pfVar4;
  unsigned int boneFlag;
  float *pfVar6;
  float *pfVar7;
  unsigned int boneIndex;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int matrixByteOffset;
  float viewRow0X;
  float viewRow0Y;
  float viewRow0Z;
  float viewRow0W;
  float viewRow1X;
  float viewRow1Y;
  float viewRow1Z;
  float viewRow1W;
  float viewRow2X;
  float viewRow2Y;
  float viewRow4X;
  float viewRow2W;
  float viewRow3X;
  float viewRow3Y;
  float viewRow3Z;
  float viewRow3W;
  float boneRow0X;
  float boneRow0Y;
  float boneRow0Z;
  float boneRow0W;
  float boneRow1X;
  float boneRow1Y;
  float boneRow1Z;
  float boneRow1W;
  float boneRow2X;
  float boneRow2Y;
  float boneRow2Z;
  float boneRow2W;
  float boneRow3X;
  float boneRow3Y;
  float boneRow3Z;
  float boneRow3W;
  float fStack_1160;
  float fStack_115c;
  float fStack_1158;
  float fStack_1154;
  float oneX;
  float oneY;
  float oneZ;
  float oneW;
  float fStack_1140;
  float fStack_113c;
  float fStack_1138;
  float fStack_1134;
  float fStack_1130;
  float fStack_112c;
  float fStack_1128;
  float fStack_1124;
  float fStack_1120;
  float fStack_111c;
  float fStack_1118;
  float fStack_1114;
  float fStack_1110;
  float fStack_110c;
  float fStack_1108;
  float fStack_1104;
  float fStack_1100;
  float fStack_10fc;
  float fStack_10f8;
  float fStack_10f4;
  float fStack_10f0;
  float fStack_10ec;
  float fStack_10e8;
  float fStack_10e4;
  float fStack_10e0;
  float fStack_10dc;
  float fStack_10d8;
  float fStack_10d4;
  float fStack_10d0;
  float fStack_10cc;
  float fStack_10c8;
  float fStack_10c4;
  float fStack_10c0;
  float fStack_10bc;
  float fStack_10b8;
  float fStack_10b4;
  float fStack_10b0;
  float fStack_10ac;
  float fStack_10a8;
  float fStack_10a4;
  float zeroX;
  float zeroY;
  float zeroZ;
  int zeroW;
  float sqrt2X;
  float sqrt2Y;
  float sqrt2Z;
  float sqrt2W;
  float halfX;
  float halfY;
  float halfZ;
  int halfW;
  float fStack_1070;
  float fStack_106c;
  float fStack_1068;
  float fStack_1064;
  float fStack_1060;
  float fStack_105c;
  float fStack_1058;
  float fStack_1054;
  float fStack_1030;
  float fStack_102c;
  float fStack_1028;
  float fStack_1024;
  float spill4 [1007];
  int uStack_14;
  
  uStack_14 = 0x796920;
  pfVar7 = (float *)*pRootBuffer;
  viewRow0X = *pViewMatrix;
  viewRow0Y = pViewMatrix[1];
  viewRow0Z = pViewMatrix[2];
  viewRow0W = pViewMatrix[3];
  viewRow1X = pViewMatrix[4];
  viewRow1Y = pViewMatrix[5];
  viewRow1Z = pViewMatrix[6];
  viewRow1W = pViewMatrix[7];
  viewRow2X = pViewMatrix[8];
  viewRow2Y = pViewMatrix[9];
  viewRow4X = pViewMatrix[10];
  viewRow2W = pViewMatrix[0xb];
  viewRow3X = pViewMatrix[0xc];
  viewRow3Y = pViewMatrix[0xd];
  viewRow3Z = pViewMatrix[0xe];
  viewRow3W = pViewMatrix[0xf];
  boneCount = *(unsigned int *)(pSkeleton + 0x14);
  boneIndex = 0;
  if (boneCount != 0) {
    sqrt2X = 1.4142135;
    sqrt2Y = 1.4142135;
    sqrt2Z = 1.4142135;
    sqrt2W = 1.4142135;
    zeroX = 0.0;
    zeroY = 0.0;
    zeroZ = 0.0;
    zeroW = 0;
    halfX = 0.5;
    halfY = 0.5;
    halfZ = 0.5;
    halfW = 0x3f000000;
    oneX = 1.0;
    oneY = 1.0;
    oneZ = 1.0;
    oneW = 1.0;
    matrixByteOffset = 0;
    pfVar6 = spill4 + 75;
    do {
      pfVar4 = ((FrameAtProc)FUN_011fda50)((void*)pSkeleton, boneIndex);
      fVar9 = sqrt2X * *pfVar4;
      fVar10 = sqrt2Y * pfVar4[1];
      fVar11 = sqrt2Z * pfVar4[2];
      fVar12 = sqrt2W * pfVar4[3];
      fVar13 = (zeroX - fVar9) * fVar9 + halfX;
      fVar14 = (zeroY - fVar10) * fVar10 + halfY;
      fVar15 = (zeroZ - fVar11) * fVar11 + halfZ;
      fVar16 = fVar12 * fVar11 + fVar10 * fVar9;
      fVar18 = fVar12 * fVar9 + fVar11 * fVar10;
      fVar20 = fVar12 * fVar10 + fVar9 * fVar11;
      fVar22 = fVar10 * fVar9 - fVar12 * fVar11;
      fVar23 = fVar11 * fVar10 - fVar12 * fVar9;
      fVar12 = fVar9 * fVar11 - fVar12 * fVar10;
      fVar24 = fVar14 + fVar13;
      fVar14 = fVar15 + fVar14;
      fVar13 = fVar13 + fVar15;
      fVar9 = pfVar4[4];
      fVar10 = pfVar4[5];
      fVar11 = pfVar4[6];
      boneRow0X = (fVar16 * viewRow1X + fVar14 * viewRow0X) + fVar12 * viewRow2X;
      boneRow0Y = (fVar16 * viewRow1Y + fVar14 * viewRow0Y) + fVar12 * viewRow2Y;
      boneRow0Z = (fVar16 * viewRow1Z + fVar14 * viewRow0Z) + fVar12 * viewRow4X;
      boneRow0W = (fVar16 * viewRow1W + fVar14 * viewRow0W) + fVar12 * viewRow2W;
      boneRow1X = (fVar13 * viewRow1X + fVar22 * viewRow0X) + fVar18 * viewRow2X;
      boneRow1Y = (fVar13 * viewRow1Y + fVar22 * viewRow0Y) + fVar18 * viewRow2Y;
      boneRow1Z = (fVar13 * viewRow1Z + fVar22 * viewRow0Z) + fVar18 * viewRow4X;
      boneRow1W = (fVar13 * viewRow1W + fVar22 * viewRow0W) + fVar18 * viewRow2W;
      boneRow2X = (fVar23 * viewRow1X + fVar20 * viewRow0X) + fVar24 * viewRow2X;
      boneRow2Y = (fVar23 * viewRow1Y + fVar20 * viewRow0Y) + fVar24 * viewRow2Y;
      boneRow2Z = (fVar23 * viewRow1Z + fVar20 * viewRow0Z) + fVar24 * viewRow4X;
      boneRow2W = (fVar23 * viewRow1W + fVar20 * viewRow0W) + fVar24 * viewRow2W;
      boneRow3X = ((fVar10 * viewRow1X + fVar9 * viewRow0X) + fVar11 * viewRow2X) +
                   viewRow3X * oneX;
      boneRow3Y = ((fVar10 * viewRow1Y + fVar9 * viewRow0Y) + fVar11 * viewRow2Y) +
                    viewRow3Y * oneY;
      boneRow3Z = ((fVar10 * viewRow1Z + fVar9 * viewRow0Z) + fVar11 * viewRow4X) +
                    viewRow3Z * oneZ;
      boneRow3W = ((fVar10 * viewRow1W + fVar9 * viewRow0W) + fVar11 * viewRow2W) +
                    viewRow3W * oneW;
      iVar2 = *(int *)(pOutputs[2] + boneIndex * 4);
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar2)) {
        (*DAT_01634378_s0079_6910)(iVar2,&boneRow0X,0,DAT_0163437c);
      }
      pfVar4 = (float *)(*pBoneMatrices + matrixByteOffset);
      fVar9 = *pfVar4;
      fVar10 = pfVar4[1];
      fVar11 = pfVar4[2];
      fVar12 = pfVar4[6];
      fVar13 = pfVar4[4];
      fVar14 = (fVar9 * boneRow0X + fVar10 * boneRow1X) + fVar11 * boneRow2X;
      fVar15 = (fVar9 * boneRow0Y + fVar10 * boneRow1Y) + fVar11 * boneRow2Y;
      fVar16 = (fVar9 * boneRow0Z + fVar10 * boneRow1Z) + fVar11 * boneRow2Z;
      fVar18 = (fVar9 * boneRow0W + fVar10 * boneRow1W) + fVar11 * boneRow2W;
      fVar9 = pfVar4[5];
      fVar10 = pfVar4[9];
      fVar11 = pfVar4[10];
      fVar20 = (fVar13 * boneRow0X + fVar9 * boneRow1X) + fVar12 * boneRow2X;
      fVar22 = (fVar13 * boneRow0Y + fVar9 * boneRow1Y) + fVar12 * boneRow2Y;
      fVar23 = (fVar13 * boneRow0Z + fVar9 * boneRow1Z) + fVar12 * boneRow2Z;
      fVar24 = (fVar13 * boneRow0W + fVar9 * boneRow1W) + fVar12 * boneRow2W;
      fVar9 = pfVar4[8];
      fVar12 = pfVar4[0xc];
      fVar13 = pfVar4[0xd];
      fVar17 = (fVar9 * boneRow0X + fVar10 * boneRow1X) + fVar11 * boneRow2X;
      fVar19 = (fVar9 * boneRow0Y + fVar10 * boneRow1Y) + fVar11 * boneRow2Y;
      fVar21 = (fVar9 * boneRow0Z + fVar10 * boneRow1Z) + fVar11 * boneRow2Z;
      fVar10 = (fVar9 * boneRow0W + fVar10 * boneRow1W) + fVar11 * boneRow2W;
      fVar9 = pfVar4[0xe];
      fStack_1100 = ((fVar12 * boneRow0X + fVar13 * boneRow1X) + fVar9 * boneRow2X) +
                    boneRow3X * oneX;
      fStack_10fc = ((fVar12 * boneRow0Y + fVar13 * boneRow1Y) + fVar9 * boneRow2Y) +
                    boneRow3Y * oneY;
      fStack_10f8 = ((fVar12 * boneRow0Z + fVar13 * boneRow1Z) + fVar9 * boneRow2Z) +
                    boneRow3Z * oneZ;
      fStack_10f4 = ((fVar12 * boneRow0W + fVar13 * boneRow1W) + fVar9 * boneRow2W) +
                    boneRow3W * oneW;
      fStack_1110 = fVar14;
      fStack_110c = fVar15;
      fStack_1108 = fVar16;
      fStack_1104 = fVar18;
      fStack_1140 = fVar20;
      fStack_113c = fVar22;
      fStack_1138 = fVar23;
      fStack_1134 = fVar24;
      fStack_1130 = fVar17;
      fStack_112c = fVar19;
      fStack_1128 = fVar21;
      fStack_1124 = fVar10;
      if (pExtraMatrix != (float *)0x0) {
        fVar9 = *pExtraMatrix;
        fVar11 = pExtraMatrix[1];
        fVar12 = pExtraMatrix[2];
        fVar13 = pExtraMatrix[4];
        fVar3 = pExtraMatrix[6];
        fStack_1110 = (fVar11 * fVar20 + fVar9 * fVar14) + fVar12 * fVar17;
        fStack_110c = (fVar11 * fVar22 + fVar9 * fVar15) + fVar12 * fVar19;
        fStack_1108 = (fVar11 * fVar23 + fVar9 * fVar16) + fVar12 * fVar21;
        fStack_1104 = (fVar11 * fVar24 + fVar9 * fVar18) + fVar12 * fVar10;
        fVar9 = pExtraMatrix[5];
        fVar11 = pExtraMatrix[9];
        fVar12 = pExtraMatrix[8];
        fStack_1140 = (fVar9 * fVar20 + fVar13 * fVar14) + fVar3 * fVar17;
        fStack_113c = (fVar9 * fVar22 + fVar13 * fVar15) + fVar3 * fVar19;
        fStack_1138 = (fVar9 * fVar23 + fVar13 * fVar16) + fVar3 * fVar21;
        fStack_1134 = (fVar9 * fVar24 + fVar13 * fVar18) + fVar3 * fVar10;
        fStack_1160 = fVar11 * fVar20 + fVar12 * fVar14;
        fStack_115c = fVar11 * fVar22 + fVar12 * fVar15;
        fStack_1158 = fVar11 * fVar23 + fVar12 * fVar16;
        fStack_1154 = fVar11 * fVar24 + fVar12 * fVar18;
        fVar9 = pExtraMatrix[10];
        fStack_1130 = fStack_1160 + fVar9 * fVar17;
        fStack_112c = fStack_115c + fVar9 * fVar19;
        fStack_1128 = fStack_1158 + fVar9 * fVar21;
        fStack_1124 = fStack_1154 + fVar9 * fVar10;
        fVar9 = pExtraMatrix[0xd];
        fVar11 = pExtraMatrix[0xc];
        fVar12 = pExtraMatrix[0xe];
        fStack_1100 = ((fVar9 * fVar20 + fVar11 * fVar14) + fVar12 * fVar17) +
                      fStack_1100 * oneX;
        fStack_10fc = ((fVar9 * fVar22 + fVar11 * fVar15) + fVar12 * fVar19) +
                      fStack_10fc * oneY;
        fStack_10f8 = ((fVar9 * fVar23 + fVar11 * fVar16) + fVar12 * fVar21) +
                      fStack_10f8 * oneZ;
        fStack_10f4 = ((fVar9 * fVar24 + fVar11 * fVar18) + fVar12 * fVar10) +
                      fStack_10f4 * oneW;
        fStack_1030 = fStack_1130;
        fStack_102c = fStack_112c;
        fStack_1028 = fStack_1128;
        fStack_1024 = fStack_1124;
      }
      iVar2 = *pOutputs;
      pfVar7[8] = fStack_1108;
      pfVar7[1] = fStack_1140;
      pfVar7[5] = fStack_113c;
      pfVar7[9] = fStack_1138;
      pfVar7[2] = fStack_1130;
      pfVar7[6] = fStack_112c;
      pfVar7[10] = fStack_1128;
      pfVar7[3] = fStack_1100;
      *pfVar7 = fStack_1110;
      pfVar7[7] = fStack_10fc;
      pfVar7[4] = fStack_110c;
      pfVar7[0xb] = fStack_10f8;
      boneFlag = *(unsigned int *)(iVar2 + boneIndex * 4) & 3;
      pfVar4 = pfVar6;
      if (boneFlag == 0) {
        viewRow0X = boneRow0X;
        viewRow0Y = boneRow0Y;
        viewRow0Z = boneRow0Z;
        viewRow0W = boneRow0W;
        viewRow1X = boneRow1X;
        viewRow1Y = boneRow1Y;
        viewRow1Z = boneRow1Z;
        viewRow1W = boneRow1W;
        viewRow2X = boneRow2X;
        viewRow2Y = boneRow2Y;
        viewRow4X = boneRow2Z;
        viewRow2W = boneRow2W;
        viewRow3X = boneRow3X;
        viewRow3Y = boneRow3Y;
        viewRow3Z = boneRow3Z;
        viewRow3W = boneRow3W;
      }
      else if (boneFlag == 1) {
        viewRow0X = pfVar6[-0x10];
        viewRow0Y = pfVar6[-0xf];
        viewRow0Z = pfVar6[-0xe];
        viewRow0W = pfVar6[-0xd];
        pfVar4 = pfVar6 + -0x10;
        viewRow1X = pfVar6[-0xc];
        viewRow1Y = pfVar6[-0xb];
        viewRow1Z = pfVar6[-10];
        viewRow1W = pfVar6[-9];
        viewRow2X = pfVar6[-8];
        viewRow2Y = pfVar6[-7];
        viewRow4X = pfVar6[-6];
        viewRow2W = pfVar6[-5];
        viewRow3X = pfVar6[-4];
        viewRow3Y = pfVar6[-3];
        viewRow3Z = pfVar6[-2];
        viewRow3W = pfVar6[-1];
      }
      else if (boneFlag == 2) {
        *pfVar6 = viewRow0X;
        pfVar6[1] = viewRow0Y;
        pfVar6[2] = viewRow0Z;
        pfVar6[3] = viewRow0W;
        pfVar6[4] = viewRow1X;
        pfVar6[5] = viewRow1Y;
        pfVar6[6] = viewRow1Z;
        pfVar6[7] = viewRow1W;
        pfVar6[8] = viewRow2X;
        pfVar6[9] = viewRow2Y;
        pfVar6[10] = viewRow4X;
        pfVar6[0xb] = viewRow2W;
        pfVar4 = pfVar6 + 0x10;
        pfVar6[0xc] = viewRow3X;
        pfVar6[0xd] = viewRow3Y;
        pfVar6[0xe] = viewRow3Z;
        pfVar6[0xf] = viewRow3W;
        viewRow0X = boneRow0X;
        viewRow0Y = boneRow0Y;
        viewRow0Z = boneRow0Z;
        viewRow0W = boneRow0W;
        viewRow1X = boneRow1X;
        viewRow1Y = boneRow1Y;
        viewRow1Z = boneRow1Z;
        viewRow1W = boneRow1W;
        viewRow2X = boneRow2X;
        viewRow2Y = boneRow2Y;
        viewRow4X = boneRow2Z;
        viewRow2W = boneRow2W;
        viewRow3X = boneRow3X;
        viewRow3Y = boneRow3Y;
        viewRow3Z = boneRow3Z;
        viewRow3W = boneRow3W;
      }
      matrixByteOffset = matrixByteOffset + 0x40;
      boneIndex = boneIndex + 1;
      pfVar7 = pfVar7 + 0xc;
      pfVar6 = pfVar4;
      fStack_1120 = fStack_1130;
      fStack_111c = fStack_112c;
      fStack_1118 = fStack_1128;
      fStack_1114 = fStack_1124;
      fStack_10f0 = fStack_1140;
      fStack_10ec = fStack_113c;
      fStack_10e8 = fStack_1138;
      fStack_10e4 = fStack_1134;
      fStack_10e0 = fStack_1100;
      fStack_10dc = fStack_10fc;
      fStack_10d8 = fStack_10f8;
      fStack_10d4 = fStack_10f4;
      fStack_10d0 = fStack_1140;
      fStack_10cc = fStack_113c;
      fStack_10c8 = fStack_1138;
      fStack_10c4 = fStack_1134;
      fStack_10c0 = fStack_1100;
      fStack_10bc = fStack_10fc;
      fStack_10b8 = fStack_10f8;
      fStack_10b4 = fStack_10f4;
      fStack_10b0 = fStack_1110;
      fStack_10ac = fStack_110c;
      fStack_10a8 = fStack_1108;
      fStack_10a4 = fStack_1104;
      fStack_1070 = fStack_1110;
      fStack_106c = fStack_110c;
      fStack_1068 = fStack_1108;
      fStack_1064 = fStack_1104;
      fStack_1060 = fStack_1130;
      fStack_105c = fStack_112c;
      fStack_1058 = fStack_1128;
      fStack_1054 = fStack_1124;
    } while (boneIndex < boneCount);
  }
  return 1;
}

// @ 0x00796ed0
int FUN_00796ed0(int *pBoneMatrices,int *pOutputs,int pSkeleton,int *pRootBuffer,float *pViewMatrix,float *pExtraMatrix)
{
  int iVar1;
  float *pfVar2;
  unsigned int boneFlag;
  float *pfVar4;
  float *pfVar5;
  unsigned int boneIndex;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float *local_1734;
  int matrixByteOffset;
  float local_172c;
  float local_1728;
  float local_1724;
  float local_1720;
  float fStack_171c;
  float fStack_1718;
  float fStack_1714;
  unsigned int boneCount;
  float local_1700;
  float fStack_16fc;
  float fStack_16f8;
  float fStack_16f4;
  float local_16f0;
  float fStack_16ec;
  float fStack_16e8;
  float fStack_16e4;
  float local_16e0;
  float fStack_16dc;
  float fStack_16d8;
  float fStack_16d4;
  float local_16d0;
  float fStack_16cc;
  float fStack_16c8;
  float fStack_16c4;
  float local_16c0;
  float fStack_16bc;
  float fStack_16b8;
  float fStack_16b4;
  float viewRow0X;
  float viewRow0Y;
  float viewRow0Z;
  float viewRow0W;
  float viewRow1X;
  float viewRow1Y;
  float viewRow1Z;
  float viewRow1W;
  float viewRow2X;
  float viewRow2Y;
  float viewRow4X;
  float viewRow2W;
  float viewRow3X;
  float viewRow3Y;
  float viewRow3Z;
  float viewRow3W;
  float local_1670;
  float fStack_166c;
  float fStack_1668;
  float fStack_1664;
  float fStack_1660;
  float fStack_165c;
  float fStack_1658;
  float fStack_1654;
  float fStack_1650;
  float fStack_164c;
  float fStack_1648;
  float fStack_1644;
  float fStack_1640;
  float fStack_163c;
  float fStack_1638;
  float fStack_1634;
  float fStack_1630;
  float fStack_162c;
  float fStack_1628;
  float fStack_1624;
  float fStack_1620;
  float fStack_161c;
  float fStack_1618;
  float fStack_1614;
  float fStack_1610;
  float fStack_160c;
  float fStack_1608;
  float fStack_1604;
  float fStack_1600;
  float fStack_15fc;
  float fStack_15f8;
  float fStack_15f4;
  float fStack_15f0;
  float fStack_15ec;
  float fStack_15e8;
  float fStack_15e4;
  float fStack_15e0;
  float fStack_15dc;
  float fStack_15d8;
  float fStack_15d4;
  float zeroX;
  float zeroY;
  float zeroZ;
  float zeroW;
  float fStack_15c0;
  float fStack_15bc;
  float fStack_15b8;
  float fStack_15b4;
  float fStack_15b0;
  float fStack_15ac;
  float fStack_15a8;
  float fStack_15a4;
  float sqrt2X;
  float sqrt2Y;
  float sqrt2Z;
  float sqrt2W;
  float fStack_1590;
  float fStack_158c;
  float fStack_1588;
  float fStack_1584;
  float halfX;
  float halfY;
  float halfZ;
  int halfW;
  float fStack_1570;
  float fStack_156c;
  float fStack_1568;
  float fStack_1564;
  float fStack_1560;
  float fStack_155c;
  float fStack_1558;
  float fStack_1554;
  float fStack_1550;
  float fStack_154c;
  float fStack_1548;
  float fStack_1544;
  float fStack_1540;
  float fStack_153c;
  float fStack_1538;
  float fStack_1534;
  float fStack_1530;
  float fStack_152c;
  float fStack_1528;
  float fStack_1524;
  float fStack_1520;
  float fStack_151c;
  float fStack_1518;
  float fStack_1514;
  float local_1500;
  float fStack_14fc;
  float fStack_14f8;
  float fStack_14f4;
  float local_14f0;
  float fStack_14ec;
  float fStack_14e8;
  float fStack_14e4;
  float fStack_14d0;
  float fStack_14cc;
  float fStack_14c8;
  float fStack_14c4;
  float fStack_14c0;
  float fStack_14bc;
  float fStack_14b8;
  float fStack_14b4;
  float fStack_14b0;
  float fStack_14ac;
  float fStack_14a8;
  float fStack_14a4;
  float fStack_1480;
  float fStack_147c;
  float fStack_1478;
  float fStack_1474;
  float fStack_1470;
  float fStack_146c;
  float fStack_1468;
  float fStack_1464;
  float local_1430;
  float fStack_142c;
  float fStack_1428;
  float fStack_1424;
  struct CacheInverse {
    float guard[32];
    float data[268];
  } cacheInverse;
  struct CacheMatrix {
    float guard[128];
    float data[1007];
  } cacheMatrix;
  int uStack_14;
  
  uStack_14 = 0x796ee0;
  pfVar5 = (float *)*pRootBuffer;
  viewRow0X = *pViewMatrix;
  viewRow0Y = pViewMatrix[1];
  viewRow0Z = pViewMatrix[2];
  viewRow0W = pViewMatrix[3];
  viewRow1X = pViewMatrix[4];
  viewRow1Y = pViewMatrix[5];
  viewRow1Z = pViewMatrix[6];
  viewRow1W = pViewMatrix[7];
  viewRow2X = pViewMatrix[8];
  viewRow2Y = pViewMatrix[9];
  viewRow4X = pViewMatrix[10];
  viewRow2W = pViewMatrix[0xb];
  viewRow3X = pViewMatrix[0xc];
  viewRow3Y = pViewMatrix[0xd];
  viewRow3Z = pViewMatrix[0xe];
  viewRow3W = pViewMatrix[0xf];
  boneCount = *(unsigned int *)(pSkeleton + 0x14);
  boneIndex = 0;
  {
    unsigned int fill = 0xCCCCCCCCu;
    for (int i = 0; i < 32; i++) ((unsigned int *)cacheInverse.guard)[i] = fill;
    for (int i = 0; i < 128; i++) ((unsigned int *)cacheMatrix.guard)[i] = fill;
  }
  local_1734 = cacheInverse.data;
  local_1670 = 1.0;
  fStack_166c = 1.0;
  fStack_1668 = 1.0;
  fStack_1664 = 1.0;
  if (boneCount != 0) {
    sqrt2X = 1.4142135;
    sqrt2Y = 1.4142135;
    sqrt2Z = 1.4142135;
    sqrt2W = 1.4142135;
    halfX = 0.5;
    halfY = 0.5;
    halfZ = 0.5;
    halfW = 0x3f000000;
    zeroX = 0.0;
    zeroY = 0.0;
    zeroZ = 0.0;
    zeroW = 0.0;
    local_1720 = 1.0;
    fStack_171c = 1.0;
    fStack_1718 = 1.0;
    fStack_1714 = 1.0;
    matrixByteOffset = 0;
    pfVar4 = cacheMatrix.data;
    do {
      typedef float *(__thiscall *FrameAtFn)(void *, unsigned int);
      pfVar2 = ((FrameAtFn)FUN_011fda50)((void *)pSkeleton, boneIndex);
      local_172c = pfVar2[7];
      local_1728 = pfVar2[8];
      local_1724 = pfVar2[9];
      fVar7 = sqrt2X * *pfVar2;
      fVar8 = sqrt2Y * pfVar2[1];
      fVar9 = sqrt2Z * pfVar2[2];
      fVar10 = sqrt2W * pfVar2[3];
      fStack_14fc = (zeroX - fVar7) * fVar7 + halfX;
      fVar16 = (zeroY - fVar8) * fVar8 + halfY;
      fVar18 = (zeroZ - fVar9) * fVar9 + halfZ;
      fStack_14f4 = fVar10 * fVar9 + fVar8 * fVar7;
      fStack_14f8 = fVar10 * fVar7 + fVar9 * fVar8;
      local_14f0 = fVar10 * fVar8 + fVar7 * fVar9;
      local_1500 = fVar8 * fVar7 - fVar10 * fVar9;
      fStack_14ec = fVar9 * fVar8 - fVar10 * fVar7;
      fVar22 = fVar7 * fVar9 - fVar10 * fVar8;
      fStack_14e8 = fVar16 + fStack_14fc;
      fVar16 = fVar18 + fVar16;
      fStack_14fc = fStack_14fc + fVar18;
      fVar7 = (local_172c * fVar16 + zeroY * local_1500) + zeroZ * local_14f0;
      fVar8 = (local_172c * fStack_14f4 + zeroY * fStack_14fc) + zeroZ * fStack_14ec;
      fVar9 = (local_172c * fVar22 + zeroY * fStack_14f8) + zeroZ * fStack_14e8;
      fVar15 = (zeroX * fVar16 + local_1728 * local_1500) + zeroZ * local_14f0;
      fVar17 = (zeroX * fStack_14f4 + local_1728 * fStack_14fc) + zeroZ * fStack_14ec;
      fVar19 = (zeroX * fVar22 + local_1728 * fStack_14f8) + zeroZ * fStack_14e8;
      fVar20 = (zeroX * fVar16 + zeroY * local_1500) + local_1724 * local_14f0;
      fVar21 = (zeroX * fStack_14f4 + zeroY * fStack_14fc) + local_1724 * fStack_14ec;
      fVar23 = (zeroX * fVar22 + zeroY * fStack_14f8) + local_1724 * fStack_14e8;
      fVar10 = ((zeroX * fVar16 + zeroY * local_1500) + zeroZ * local_14f0) +
               local_1720 * zeroX;
      fVar16 = ((zeroX * fStack_14f4 + zeroY * fStack_14fc) + zeroZ * fStack_14ec)
               + fStack_171c * zeroY;
      fVar18 = ((zeroX * fVar22 + zeroY * fStack_14f8) + zeroZ * fStack_14e8) +
               fStack_1718 * zeroZ;
      fVar22 = (fVar8 * zeroX + fVar7 * local_1670) + fVar9 * zeroX;
      fVar11 = (fVar8 * fStack_166c + fVar7 * zeroY) + fVar9 * zeroY;
      fVar12 = (fVar8 * zeroZ + fVar7 * zeroZ) + fVar9 * fStack_1668;
      fVar13 = (fVar17 * zeroX + fVar15 * local_1670) + fVar19 * zeroX;
      fVar14 = (fVar17 * fStack_166c + fVar15 * zeroY) + fVar19 * zeroY;
      fVar15 = (fVar17 * zeroZ + fVar15 * zeroZ) + fVar19 * fStack_1668;
      local_1430 = (fVar21 * zeroX + fVar20 * local_1670) + fVar23 * zeroX;
      fStack_142c = (fVar21 * fStack_166c + fVar20 * zeroY) + fVar23 * zeroY;
      fStack_1428 = (fVar21 * zeroZ + fVar20 * zeroZ) + fVar23 * fStack_1668;
      fStack_1424 = (fVar21 * zeroW + fVar20 * zeroW) + fVar23 * zeroW;
      fVar7 = ((fVar16 * zeroX + fVar10 * local_1670) + fVar18 * zeroX) +
              local_1720 * zeroX;
      fVar8 = ((fVar16 * fStack_166c + fVar10 * zeroY) + fVar18 * zeroY) +
              fStack_171c * zeroY;
      fVar9 = ((fVar16 * zeroZ + fVar10 * zeroZ) + fVar18 * fStack_1668) +
              fStack_1718 * zeroZ;
      fStack_16b4 = pfVar2[4];
      local_16c0 = pfVar2[4];
      fStack_16bc = pfVar2[5];
      fStack_16b8 = pfVar2[6];
      fVar17 = (fVar11 * zeroX + fVar22 * local_1720) + fVar12 * zeroX;
      fVar19 = (fVar11 * fStack_171c + fVar22 * zeroY) + fVar12 * zeroY;
      fVar20 = (fVar11 * zeroZ + fVar22 * zeroZ) + fVar12 * fStack_1718;
      fVar18 = (fVar14 * zeroX + fVar13 * local_1720) + fVar15 * zeroX;
      fVar22 = (fVar14 * fStack_171c + fVar13 * zeroY) + fVar15 * zeroY;
      fVar11 = (fVar14 * zeroZ + fVar13 * zeroZ) + fVar15 * fStack_1718;
      fVar12 = (fStack_142c * zeroX + local_1430 * local_1720) + fStack_1428 * zeroX;
      fVar13 = (fStack_142c * fStack_171c + local_1430 * zeroY) + fStack_1428 * zeroY;
      fVar14 = (fStack_142c * zeroZ + local_1430 * zeroZ) + fStack_1428 * fStack_1718;
      fVar10 = ((fVar8 * zeroX + fVar7 * local_1720) + fVar9 * zeroX) +
               local_1720 * local_16c0;
      fVar16 = ((fVar8 * fStack_171c + fVar7 * zeroY) + fVar9 * zeroY) +
               fStack_171c * fStack_16bc;
      fVar7 = ((fVar8 * zeroZ + fVar7 * zeroZ) + fVar9 * fStack_1718) +
              fStack_1718 * fStack_16b8;
      local_1700 = (fVar19 * viewRow1X + fVar17 * viewRow0X) + fVar20 * viewRow2X;
      fStack_16fc = (fVar19 * viewRow1Y + fVar17 * viewRow0Y) + fVar20 * viewRow2Y;
      fStack_16f8 = (fVar19 * viewRow1Z + fVar17 * viewRow0Z) + fVar20 * viewRow4X;
      fStack_16f4 = (fVar19 * viewRow1W + fVar17 * viewRow0W) + fVar20 * viewRow2W;
      local_16f0 = (fVar22 * viewRow1X + fVar18 * viewRow0X) + fVar11 * viewRow2X;
      fStack_16ec = (fVar22 * viewRow1Y + fVar18 * viewRow0Y) + fVar11 * viewRow2Y;
      fStack_16e8 = (fVar22 * viewRow1Z + fVar18 * viewRow0Z) + fVar11 * viewRow4X;
      fStack_16e4 = (fVar22 * viewRow1W + fVar18 * viewRow0W) + fVar11 * viewRow2W;
      local_16e0 = (fVar13 * viewRow1X + fVar12 * viewRow0X) + fVar14 * viewRow2X;
      fStack_16dc = (fVar13 * viewRow1Y + fVar12 * viewRow0Y) + fVar14 * viewRow2Y;
      fStack_16d8 = (fVar13 * viewRow1Z + fVar12 * viewRow0Z) + fVar14 * viewRow4X;
      fStack_16d4 = (fVar13 * viewRow1W + fVar12 * viewRow0W) + fVar14 * viewRow2W;
      local_16d0 = ((fVar16 * viewRow1X + fVar10 * viewRow0X) + fVar7 * viewRow2X) +
                   local_1720 * viewRow3X;
      fStack_16cc = ((fVar16 * viewRow1Y + fVar10 * viewRow0Y) + fVar7 * viewRow2Y) +
                    fStack_171c * viewRow3Y;
      fStack_16c8 = ((fVar16 * viewRow1Z + fVar10 * viewRow0Z) + fVar7 * viewRow4X) +
                    fStack_1718 * viewRow3Z;
      fStack_16c4 = ((fVar16 * viewRow1W + fVar10 * viewRow0W) + fVar7 * viewRow2W) +
                    fStack_1714 * viewRow3W;
      iVar1 = *(int *)(pOutputs[2] + boneIndex * 4);
      fStack_14e4 = fStack_14e8;
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar1)) {
        (*DAT_01634378_s0079_6ed0)(iVar1,&local_1700,&local_172c,DAT_0163437c);
      }
      pfVar2 = (float *)(*pBoneMatrices + matrixByteOffset);
      fVar7 = *pfVar2;
      fVar8 = pfVar2[1];
      fVar9 = pfVar2[2];
      fVar10 = pfVar2[5];
      fStack_1630 = (fVar8 * local_16f0 + fVar7 * local_1700) + fVar9 * local_16e0;
      fStack_162c = (fVar8 * fStack_16ec + fVar7 * fStack_16fc) + fVar9 * fStack_16dc;
      fStack_1628 = (fVar8 * fStack_16e8 + fVar7 * fStack_16f8) + fVar9 * fStack_16d8;
      fStack_1624 = (fVar8 * fStack_16e4 + fVar7 * fStack_16f4) + fVar9 * fStack_16d4;
      fVar7 = pfVar2[4];
      fVar8 = pfVar2[6];
      fVar9 = pfVar2[8];
      fStack_1480 = (fVar10 * local_16f0 + fVar7 * local_1700) + fVar8 * local_16e0;
      fStack_147c = (fVar10 * fStack_16ec + fVar7 * fStack_16fc) + fVar8 * fStack_16dc;
      fStack_1478 = (fVar10 * fStack_16e8 + fVar7 * fStack_16f8) + fVar8 * fStack_16d8;
      fStack_1474 = (fVar10 * fStack_16e4 + fVar7 * fStack_16f4) + fVar8 * fStack_16d4;
      fVar7 = pfVar2[9];
      fVar8 = pfVar2[10];
      fVar10 = pfVar2[0xc];
      fStack_1470 = (fVar7 * local_16f0 + fVar9 * local_1700) + fVar8 * local_16e0;
      fStack_146c = (fVar7 * fStack_16ec + fVar9 * fStack_16fc) + fVar8 * fStack_16dc;
      fStack_1468 = (fVar7 * fStack_16e8 + fVar9 * fStack_16f8) + fVar8 * fStack_16d8;
      fStack_1464 = (fVar7 * fStack_16e4 + fVar9 * fStack_16f4) + fVar8 * fStack_16d4;
      fVar7 = pfVar2[0xd];
      fVar8 = pfVar2[0xe];
      fStack_15b0 = ((fVar7 * local_16f0 + fVar10 * local_1700) + fVar8 * local_16e0) +
                    local_1720 * local_16d0;
      fStack_15ac = ((fVar7 * fStack_16ec + fVar10 * fStack_16fc) + fVar8 * fStack_16dc) +
                    fStack_171c * fStack_16cc;
      fStack_15a8 = ((fVar7 * fStack_16e8 + fVar10 * fStack_16f8) + fVar8 * fStack_16d8) +
                    fStack_1718 * fStack_16c8;
      fStack_15a4 = ((fVar7 * fStack_16e4 + fVar10 * fStack_16f4) + fVar8 * fStack_16d4) +
                    fStack_1714 * fStack_16c4;
      fStack_1610 = fStack_1480;
      fStack_160c = fStack_147c;
      fStack_1608 = fStack_1478;
      fStack_1604 = fStack_1474;
      fStack_1660 = fStack_1470;
      fStack_165c = fStack_146c;
      fStack_1658 = fStack_1468;
      fStack_1654 = fStack_1464;
      if (pExtraMatrix != (float *)0x0) {
        fVar7 = *pExtraMatrix;
        fVar8 = pExtraMatrix[1];
        fVar9 = pExtraMatrix[2];
        fStack_14d0 = (fVar8 * fStack_1480 + fVar7 * fStack_1630) + fVar9 * fStack_1470;
        fStack_14cc = (fVar8 * fStack_147c + fVar7 * fStack_162c) + fVar9 * fStack_146c;
        fStack_14c8 = (fVar8 * fStack_1478 + fVar7 * fStack_1628) + fVar9 * fStack_1468;
        fStack_14c4 = (fVar8 * fStack_1474 + fVar7 * fStack_1624) + fVar9 * fStack_1464;
        fVar7 = pExtraMatrix[5];
        fVar8 = pExtraMatrix[4];
        fVar9 = pExtraMatrix[6];
        fStack_14c0 = (fVar7 * fStack_1480 + fVar8 * fStack_1630) + fVar9 * fStack_1470;
        fStack_14bc = (fVar7 * fStack_147c + fVar8 * fStack_162c) + fVar9 * fStack_146c;
        fStack_14b8 = (fVar7 * fStack_1478 + fVar8 * fStack_1628) + fVar9 * fStack_1468;
        fStack_14b4 = (fVar7 * fStack_1474 + fVar8 * fStack_1624) + fVar9 * fStack_1464;
        fVar7 = pExtraMatrix[9];
        fVar8 = pExtraMatrix[8];
        fVar9 = pExtraMatrix[10];
        fStack_14b0 = (fVar7 * fStack_1480 + fVar8 * fStack_1630) + fVar9 * fStack_1470;
        fStack_14ac = (fVar7 * fStack_147c + fVar8 * fStack_162c) + fVar9 * fStack_146c;
        fStack_14a8 = (fVar7 * fStack_1478 + fVar8 * fStack_1628) + fVar9 * fStack_1468;
        fStack_14a4 = (fVar7 * fStack_1474 + fVar8 * fStack_1624) + fVar9 * fStack_1464;
        fVar7 = pExtraMatrix[0xd];
        fVar8 = pExtraMatrix[0xc];
        fVar9 = pExtraMatrix[0xe];
        fStack_15b0 = ((fVar7 * fStack_1480 + fVar8 * fStack_1630) + fVar9 * fStack_1470) +
                      local_1720 * fStack_15b0;
        fStack_15ac = ((fVar7 * fStack_147c + fVar8 * fStack_162c) + fVar9 * fStack_146c) +
                      fStack_171c * fStack_15ac;
        fStack_15a8 = ((fVar7 * fStack_1478 + fVar8 * fStack_1628) + fVar9 * fStack_1468) +
                      fStack_1718 * fStack_15a8;
        fStack_15a4 = ((fVar7 * fStack_1474 + fVar8 * fStack_1624) + fVar9 * fStack_1464) +
                      fStack_1714 * fStack_15a4;
        fStack_1630 = fStack_14d0;
        fStack_162c = fStack_14cc;
        fStack_1628 = fStack_14c8;
        fStack_1624 = fStack_14c4;
        fStack_1610 = fStack_14c0;
        fStack_160c = fStack_14bc;
        fStack_1608 = fStack_14b8;
        fStack_1604 = fStack_14b4;
        fStack_1660 = fStack_14b0;
        fStack_165c = fStack_14ac;
        fStack_1658 = fStack_14a8;
        fStack_1654 = fStack_14a4;
      }
      iVar1 = *pOutputs;
      pfVar5[8] = fStack_1628;
      pfVar5[1] = fStack_1610;
      pfVar5[5] = fStack_160c;
      pfVar5[9] = fStack_1608;
      pfVar5[2] = fStack_1660;
      pfVar5[6] = fStack_165c;
      pfVar5[10] = fStack_1658;
      pfVar5[3] = fStack_15b0;
      *pfVar5 = fStack_1630;
      pfVar5[7] = fStack_15ac;
      pfVar5[4] = fStack_162c;
      pfVar5[0xb] = fStack_15a8;
      boneFlag = *(unsigned int *)(iVar1 + boneIndex * 4) & 3;
      if (boneFlag == 0) {
        fStack_15c0 = local_172c;
        fStack_15bc = local_1728;
        fStack_15b8 = local_1724;
        fStack_15b4 = local_172c;
        fStack_15e0 = local_172c;
        fStack_15dc = local_1728;
        fStack_15d8 = local_1724;
        fStack_15d4 = local_172c;
        fStack_1600 = local_172c;
        fStack_15fc = local_1728;
        fStack_15f8 = local_1724;
        fStack_15f4 = local_172c;
        viewRow3W = fStack_16c4;
        viewRow3Z = fStack_16c8;
        viewRow3Y = fStack_16cc;
        viewRow3X = local_16d0;
        viewRow2W = fStack_16d4;
        viewRow4X = fStack_16d8;
        viewRow2Y = fStack_16dc;
        viewRow2X = local_16e0;
        viewRow1W = fStack_16e4;
        viewRow1Z = fStack_16e8;
        viewRow1Y = fStack_16ec;
        viewRow1X = local_16f0;
        viewRow0W = fStack_16f4;
        viewRow0Z = fStack_16f8;
        viewRow0Y = fStack_16fc;
        viewRow0X = local_1700;
        fStack_166c = 1.0 / local_1728;
        local_1670 = 1.0 / local_172c;
        fStack_1668 = 1.0 / local_1724;
        pfVar2 = pfVar4;
        fStack_1664 = fStack_1668;
      }
      else if (boneFlag == 1) {
        viewRow0X = pfVar4[-0x10];
        viewRow0Y = pfVar4[-0xf];
        viewRow0Z = pfVar4[-0xe];
        viewRow0W = pfVar4[-0xd];
        pfVar2 = pfVar4 + -0x10;
        viewRow1X = pfVar4[-0xc];
        viewRow1Y = pfVar4[-0xb];
        viewRow1Z = pfVar4[-10];
        viewRow1W = pfVar4[-9];
        viewRow2X = pfVar4[-8];
        viewRow2Y = pfVar4[-7];
        viewRow4X = pfVar4[-6];
        viewRow2W = pfVar4[-5];
        viewRow3X = pfVar4[-4];
        viewRow3Y = pfVar4[-3];
        viewRow3Z = pfVar4[-2];
        viewRow3W = pfVar4[-1];
        local_1670 = local_1734[-4];
        fStack_166c = local_1734[-3];
        fStack_1668 = local_1734[-2];
        fStack_1664 = local_1734[-1];
        local_1734 = local_1734 + -4;
      }
      else {
        pfVar2 = pfVar4;
        if (boneFlag == 2) {
          pfVar4[8] = viewRow2X;
          pfVar4[9] = viewRow2Y;
          pfVar4[10] = viewRow4X;
          pfVar4[0xb] = viewRow2W;
          pfVar4[0xc] = viewRow3X;
          pfVar4[0xd] = viewRow3Y;
          pfVar4[0xe] = viewRow3Z;
          pfVar4[0xf] = viewRow3W;
          *pfVar4 = viewRow0X;
          pfVar4[1] = viewRow0Y;
          pfVar4[2] = viewRow0Z;
          pfVar4[3] = viewRow0W;
          pfVar4[4] = viewRow1X;
          pfVar4[5] = viewRow1Y;
          pfVar4[6] = viewRow1Z;
          pfVar4[7] = viewRow1W;
          *local_1734 = local_1670;
          local_1734[1] = fStack_166c;
          local_1734[2] = fStack_1668;
          local_1734[3] = fStack_1664;
          pfVar4 = pfVar4 + 0x10;
          local_1734 = local_1734 + 4;
          fStack_1620 = local_172c;
          fStack_161c = local_1728;
          fStack_1618 = local_1724;
          fStack_1614 = local_172c;
          fStack_1640 = local_172c;
          fStack_163c = local_1728;
          fStack_1638 = local_1724;
          fStack_1634 = local_172c;
          fStack_1650 = local_172c;
          fStack_164c = local_1728;
          fStack_1648 = local_1724;
          fStack_1644 = local_172c;
          viewRow3W = fStack_16c4;
          viewRow3Z = fStack_16c8;
          viewRow3Y = fStack_16cc;
          viewRow3X = local_16d0;
          viewRow2W = fStack_16d4;
          viewRow4X = fStack_16d8;
          viewRow2Y = fStack_16dc;
          viewRow2X = local_16e0;
          viewRow1W = fStack_16e4;
          viewRow1Z = fStack_16e8;
          viewRow1Y = fStack_16ec;
          viewRow1X = local_16f0;
          viewRow0W = fStack_16f4;
          viewRow0Z = fStack_16f8;
          viewRow0Y = fStack_16fc;
          viewRow0X = local_1700;
          fStack_166c = 1.0 / local_1728;
          local_1670 = 1.0 / local_172c;
          fStack_1668 = 1.0 / local_1724;
          pfVar2 = pfVar4;
          fStack_1664 = fStack_1668;
        }
      }
      matrixByteOffset = matrixByteOffset + 0x40;
      boneIndex = boneIndex + 1;
      pfVar5 = pfVar5 + 0xc;
      pfVar4 = pfVar2;
      fStack_15f0 = fStack_1610;
      fStack_15ec = fStack_160c;
      fStack_15e8 = fStack_1608;
      fStack_15e4 = fStack_1604;
      fStack_1590 = fStack_15b0;
      fStack_158c = fStack_15ac;
      fStack_1588 = fStack_15a8;
      fStack_1584 = fStack_15a4;
      fStack_1570 = fStack_1630;
      fStack_156c = fStack_162c;
      fStack_1568 = fStack_1628;
      fStack_1564 = fStack_1624;
      fStack_1560 = fStack_15b0;
      fStack_155c = fStack_15ac;
      fStack_1558 = fStack_15a8;
      fStack_1554 = fStack_15a4;
      fStack_1550 = fStack_1660;
      fStack_154c = fStack_165c;
      fStack_1548 = fStack_1658;
      fStack_1544 = fStack_1654;
      fStack_1540 = fStack_1630;
      fStack_153c = fStack_162c;
      fStack_1538 = fStack_1628;
      fStack_1534 = fStack_1624;
      fStack_1530 = fStack_1660;
      fStack_152c = fStack_165c;
      fStack_1528 = fStack_1658;
      fStack_1524 = fStack_1654;
      fStack_1520 = fStack_1610;
      fStack_151c = fStack_160c;
      fStack_1518 = fStack_1608;
      fStack_1514 = fStack_1604;
    } while (boneIndex < boneCount);
  }
  return 1;
}

// @ 0x00797a20
int FUN_00797a20(int *pBoneMatrices,int *pOutputs,int pSkeleton,int *pRootBuffer,float *pViewMatrix,float *pExtraMatrix, int pBlendInfo)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  unsigned int boneFlag;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_1830;
  float local_182c;
  float local_1828;
  int boneIndex;
  float *local_17f0;
  int matrixByteOffset;
  float local_17c0;
  float local_17bc;
  float local_17b8;
  float local_17b4;
  float local_17b0;
  float local_17ac;
  float local_17a8;
  float local_17a4;
  float local_1798;
  float local_1794;
  float local_1790;
  int uStack_178c;
  int uStack_1788;
  int uStack_1784;
  float fStack_1780;
  float fStack_177c;
  float fStack_1778;
  int boneCount;
  float viewRow0X;
  float viewRow0Y;
  float viewRow0Z;
  float viewRow0W;
  float viewRow1X;
  float viewRow1Y;
  float viewRow1Z;
  float viewRow1W;
  float viewRow2X;
  float viewRow2Y;
  float viewRow4X;
  float viewRow2W;
  float viewRow3X;
  float viewRow3Y;
  float viewRow3Z;
  float viewRow3W;
  float local_1730;
  float fStack_172c;
  float fStack_1728;
  float fStack_1724;
  float local_1720;
  float fStack_171c;
  float fStack_1718;
  float fStack_1714;
  float local_1710;
  float fStack_170c;
  float fStack_1708;
  float fStack_1704;
  float local_1700;
  float fStack_16fc;
  float fStack_16f8;
  float fStack_16f4;
  float local_16f0;
  float fStack_16ec;
  float fStack_16e8;
  float fStack_16e4;
  float local_16e0;
  float fStack_16dc;
  float fStack_16d8;
  float fStack_16d4;
  float oneX;
  float oneY;
  float oneZ;
  float oneW;
  float local_16b0;
  float fStack_16ac;
  float fStack_16a8;
  float fStack_16a4;
  float local_16a0;
  float fStack_169c;
  float fStack_1698;
  float fStack_1694;
  float fStack_1680;
  float fStack_167c;
  float fStack_1678;
  float fStack_1674;
  float fStack_1670;
  float fStack_166c;
  float fStack_1668;
  float fStack_1664;
  float local_1660;
  float fStack_165c;
  float fStack_1658;
  float fStack_1654;
  float zeroX;
  float zeroY;
  float zeroZ;
  float zeroW;
  float fStack_1640;
  float fStack_163c;
  float fStack_1638;
  float fStack_1634;
  float sqrt2X;
  float sqrt2Y;
  float sqrt2Z;
  float sqrt2W;
  float fStack_1620;
  float fStack_161c;
  float fStack_1618;
  float fStack_1614;
  float halfX;
  float halfY;
  float halfZ;
  int halfW;
  float fStack_1600;
  float fStack_15fc;
  float fStack_15f8;
  float fStack_15f4;
  float fStack_15f0;
  float fStack_15ec;
  float fStack_15e8;
  float fStack_15e4;
  float fStack_15e0;
  float fStack_15dc;
  float fStack_15d8;
  float fStack_15d4;
  float fStack_15d0;
  float fStack_15cc;
  float fStack_15c8;
  float fStack_15c4;
  float fStack_15c0;
  float fStack_15bc;
  float fStack_15b8;
  float fStack_15b4;
  float fStack_15b0;
  float fStack_15ac;
  float fStack_15a8;
  float fStack_15a4;
  float fStack_15a0;
  float fStack_159c;
  float fStack_1598;
  float fStack_1594;
  float fStack_1590;
  float fStack_158c;
  float fStack_1588;
  float fStack_1584;
  float fStack_1580;
  float fStack_157c;
  float fStack_1578;
  float fStack_1574;
  float fStack_1570;
  float fStack_156c;
  float fStack_1568;
  float fStack_1564;
  float fStack_1560;
  float fStack_155c;
  float fStack_1558;
  float fStack_1554;
  float local_1540;
  float fStack_153c;
  float fStack_1538;
  float fStack_1534;
  float local_1530;
  float fStack_152c;
  float fStack_1528;
  float fStack_1524;
  float local_1500;
  float fStack_14fc;
  float fStack_14f8;
  float fStack_14f4;
  float local_14f0;
  float fStack_14ec;
  float fStack_14e8;
  float fStack_14e4;
  float local_14c0;
  float fStack_14bc;
  float fStack_14b8;
  float fStack_14b4;
  float local_14b0;
  float fStack_14ac;
  float fStack_14a8;
  float fStack_14a4;
  float local_1480;
  float fStack_147c;
  float fStack_1478;
  float fStack_1474;
  float local_1470;
  float fStack_146c;
  float fStack_1468;
  float fStack_1464;
  float local_1440;
  float fStack_143c;
  float fStack_1438;
  float fStack_1434;
  float local_1430;
  float fStack_142c;
  float fStack_1428;
  float fStack_1424;
  float local_1400;
  float fStack_13fc;
  float fStack_13f8;
  float fStack_13f4;
  float local_13f0;
  float fStack_13ec;
  float fStack_13e8;
  float fStack_13e4;
  float fStack_13c0;
  float fStack_13bc;
  float fStack_13b8;
  float fStack_13b4;
  float fStack_13b0;
  float fStack_13ac;
  float fStack_13a8;
  float fStack_13a4;
  float local_1370;
  float fStack_136c;
  float fStack_1368;
  float fStack_1364;
  float local_1330;
  float fStack_132c;
  float fStack_1328;
  float fStack_1324;
  float spill9 [205];
  float spill10 [1007];
  int uStack_14;
  
  uStack_14 = 0x797a30;
  viewRow0X = *pViewMatrix;
  viewRow0Y = pViewMatrix[1];
  viewRow0Z = pViewMatrix[2];
  viewRow0W = pViewMatrix[3];
  boneCount = *(int *)(pSkeleton + 0x14);
  viewRow1X = pViewMatrix[4];
  viewRow1Y = pViewMatrix[5];
  viewRow1Z = pViewMatrix[6];
  viewRow1W = pViewMatrix[7];
  viewRow2X = pViewMatrix[8];
  viewRow2Y = pViewMatrix[9];
  viewRow4X = pViewMatrix[10];
  viewRow2W = pViewMatrix[0xb];
  viewRow3X = pViewMatrix[0xc];
  viewRow3Y = pViewMatrix[0xd];
  viewRow3Z = pViewMatrix[0xe];
  viewRow3W = pViewMatrix[0xf];
  local_1830 = 1.0;
  local_182c = 1.0;
  local_1828 = 1.0;
  boneIndex = 0;
  if (0 < boneCount) {
    sqrt2X = 1.4142135;
    sqrt2Y = 1.4142135;
    sqrt2Z = 1.4142135;
    sqrt2W = 1.4142135;
    pfVar7 = (float *)(*pRootBuffer + 8);
    halfX = 0.5;
    halfY = 0.5;
    halfZ = 0.5;
    halfW = 0x3f000000;
    local_17f0 = (float *)(pBlendInfo + 0x24);
    zeroX = 0.0;
    zeroY = 0.0;
    zeroZ = 0.0;
    zeroW = 0.0;
    oneX = 1.0;
    oneY = 1.0;
    oneZ = 1.0;
    oneW = 1.0;
    matrixByteOffset = 0;
    pfVar6 = spill9;
    pfVar8 = spill10;
    do {
      if (*(int *)(pSkeleton + 0x10) == 0x30) {
        pfVar4 = (float *)FUN_011fda50(boneIndex);
        fVar11 = *pfVar4;
        fVar13 = pfVar4[1];
        fVar15 = pfVar4[2];
        fVar16 = pfVar4[3];
        local_17c0 = pfVar4[4];
        local_17bc = pfVar4[5];
        local_17b8 = pfVar4[6];
        local_17b4 = pfVar4[7];
        local_17b0 = pfVar4[8];
        local_17ac = pfVar4[9];
        local_17a8 = pfVar4[10];
        local_17a4 = pfVar4[0xb];
      }
      else {
        pfVar4 = (float *)FUN_011fda50(boneIndex);
        fVar11 = *pfVar4;
        fVar13 = pfVar4[1];
        fVar15 = pfVar4[2];
        fVar16 = pfVar4[3];
        local_17c0 = pfVar4[4];
        local_17bc = pfVar4[5];
        local_17b8 = pfVar4[6];
        fStack_1664 = pfVar4[7];
        uStack_178c = 0x3f800000;
        uStack_1788 = 0x3f800000;
        uStack_1784 = 0x3f800000;
        local_17b4 = 1.0;
        local_17b0 = 1.0;
        local_17ac = 1.0;
        fStack_1780 = local_17c0;
        fStack_177c = local_17bc;
        fStack_1778 = local_17b8;
        fStack_1670 = local_17c0;
        fStack_166c = local_17bc;
        fStack_1668 = local_17b8;
        fStack_15c0 = local_17c0;
        fStack_15bc = local_17bc;
        fStack_15b8 = local_17b8;
        fStack_15b4 = fStack_1664;
        fStack_15a0 = local_17c0;
        fStack_159c = local_17bc;
        fStack_1598 = local_17b8;
        fStack_1594 = fStack_1664;
      }
      fVar17 = local_17f0[-5];
      fVar18 = local_17f0[-4];
      fVar19 = local_17f0[-3];
      fVar10 = local_17f0[-2];
      local_16e0 = (fVar19 * fVar13 - fVar18 * fVar15) + (fVar10 * fVar11 + fVar16 * fVar17);
      fStack_16dc = (fVar17 * fVar15 - fVar19 * fVar11) + (fVar10 * fVar13 + fVar16 * fVar18);
      fStack_16d8 = (fVar18 * fVar11 - fVar17 * fVar13) + (fVar10 * fVar15 + fVar16 * fVar19);
      fStack_16d4 = (fVar17 * fVar11 - fVar17 * fVar11) + (fVar10 * fVar11 + fVar16 * fVar17);
      local_17ac = local_17f0[1] * local_17ac;
      local_17b4 = local_17f0[-1] * local_17b4;
      local_17b0 = local_17b0 * *local_17f0;
      fVar10 = sqrt2X * local_16e0;
      fVar12 = sqrt2Y * fStack_16dc;
      fVar14 = sqrt2Z * fStack_16d8;
      fVar15 = sqrt2W *
               (fVar16 * local_17f0[-2] - ((fVar19 * fVar15 + fVar18 * fVar13) + fVar17 * fVar11));
      fVar16 = (zeroX - fVar10) * fVar10 + halfX;
      fVar17 = (zeroY - fVar12) * fVar12 + halfY;
      fVar18 = (zeroZ - fVar14) * fVar14 + halfZ;
      fVar11 = fVar15 * fVar14 + fVar12 * fVar10;
      fVar13 = fVar15 * fVar10 + fVar14 * fVar12;
      local_1370 = fVar15 * fVar12 + fVar10 * fVar14;
      fVar20 = fVar12 * fVar10 - fVar15 * fVar14;
      fStack_136c = fVar14 * fVar12 - fVar15 * fVar10;
      fVar12 = fVar10 * fVar14 - fVar15 * fVar12;
      fStack_1368 = fVar17 + fVar16;
      fVar17 = fVar18 + fVar17;
      fVar16 = fVar16 + fVar18;
      fVar10 = (local_17b4 * fVar17 + zeroY * fVar20) + zeroZ * local_1370;
      fVar18 = (local_17b4 * fVar11 + zeroY * fVar16) + zeroZ * fStack_136c;
      fVar19 = (local_17b4 * fVar12 + zeroY * fVar13) + zeroZ * fStack_1368;
      local_16b0 = (zeroX * fVar17 + local_17b0 * fVar20) + zeroZ * local_1370;
      fStack_16ac = (zeroX * fVar11 + local_17b0 * fVar16) + zeroZ * fStack_136c;
      fStack_16a8 = (zeroX * fVar12 + local_17b0 * fVar13) + zeroZ * fStack_1368;
      fStack_16a4 = (zeroX * fVar20 + local_17b0 * fVar11) + zeroZ * fStack_1368;
      local_16a0 = (zeroX * fVar17 + zeroY * fVar20) + local_17ac * local_1370;
      fStack_169c = (zeroX * fVar11 + zeroY * fVar16) + local_17ac * fStack_136c;
      fStack_1698 = (zeroX * fVar12 + zeroY * fVar13) + local_17ac * fStack_1368;
      fStack_1694 = (zeroX * fVar20 + zeroY * fVar11) + local_17ac * fStack_1368;
      fVar15 = ((zeroY * fVar20 + zeroX * fVar17) + zeroZ * local_1370) +
               zeroX * oneX;
      fVar11 = ((zeroY * fVar16 + zeroX * fVar11) + zeroZ * fStack_136c) +
               zeroY * oneY;
      fVar13 = ((zeroY * fVar13 + zeroX * fVar12) + zeroZ * fStack_1368) +
               zeroZ * oneZ;
      if (*(char *)(local_17f0 + 5) == '\0') {
        fVar16 = (fVar18 * zeroX + fVar10 * local_1830) + fVar19 * zeroX;
        fVar17 = (fVar18 * local_182c + fVar10 * zeroY) + fVar19 * zeroY;
        fVar10 = (fVar18 * zeroZ + fVar10 * zeroZ) + fVar19 * local_1828;
        local_1480 = (fStack_16ac * zeroX + local_16b0 * local_1830) + fStack_16a8 * zeroX
        ;
        fStack_147c = (fStack_16ac * local_182c + local_16b0 * zeroY) +
                      fStack_16a8 * zeroY;
        fStack_1478 = (fStack_16ac * zeroZ + local_16b0 * zeroZ) +
                      fStack_16a8 * local_1828;
        fStack_1474 = (fStack_16ac * zeroW + local_16b0 * zeroW) +
                      fStack_16a8 * zeroW;
        local_1470 = (fStack_169c * zeroX + local_16a0 * local_1830) + fStack_1698 * zeroX
        ;
        fStack_146c = (fStack_169c * local_182c + local_16a0 * zeroY) +
                      fStack_1698 * zeroY;
        fStack_1468 = (fStack_169c * zeroZ + local_16a0 * zeroZ) +
                      fStack_1698 * local_1828;
        fStack_1464 = (fStack_169c * zeroW + local_16a0 * zeroW) +
                      fStack_1698 * zeroW;
        fVar12 = ((fVar11 * zeroX + fVar15 * local_1830) + fVar13 * zeroX) +
                 zeroX * oneX;
        fVar14 = ((fVar11 * local_182c + fVar15 * zeroY) + fVar13 * zeroY) +
                 zeroY * oneY;
        fVar20 = ((fVar11 * zeroZ + fVar15 * zeroZ) + fVar13 * local_1828) +
                 zeroZ * oneZ;
        fVar22 = (fVar17 * zeroX + fVar16 * oneX) + fVar10 * zeroX;
        fVar23 = (fVar17 * oneY + fVar16 * zeroY) + fVar10 * zeroY;
        fVar24 = (fVar17 * zeroZ + fVar16 * zeroZ) + fVar10 * oneZ;
        fVar11 = (fStack_147c * zeroX + local_1480 * oneX) + fStack_1478 * zeroX;
        fVar13 = (fStack_147c * oneY + local_1480 * zeroY) + fStack_1478 * zeroY;
        fVar15 = (fStack_147c * zeroZ + local_1480 * zeroZ) + fStack_1478 * oneZ;
        fStack_1434 = (fStack_147c * zeroW + local_1480 * zeroW) +
                      fStack_1478 * zeroW;
        fVar16 = (fStack_146c * zeroX + local_1470 * oneX) + fStack_1468 * zeroX;
        fVar17 = (fStack_146c * oneY + local_1470 * zeroY) + fStack_1468 * zeroY;
        fVar19 = (fStack_146c * zeroZ + local_1470 * zeroZ) + fStack_1468 * oneZ;
        fStack_1424 = (fStack_146c * zeroW + local_1470 * zeroW) +
                      fStack_1468 * zeroW;
        fVar10 = ((fVar14 * zeroX + fVar12 * oneX) + fVar20 * zeroX) +
                 (local_17f0[2] * (local_17f0[-9] + local_17c0)) * oneX;
        fVar18 = ((fVar14 * oneY + fVar12 * zeroY) + fVar20 * zeroY) +
                 (local_17f0[3] * (local_17f0[-8] + local_17bc)) * oneY;
        fVar12 = ((fVar14 * zeroZ + fVar12 * zeroZ) + fVar20 * oneZ) +
                 (local_17f0[4] * (local_17f0[-7] + local_17b8)) * oneZ;
        local_1440 = fVar11;
        fStack_143c = fVar13;
        fStack_1438 = fVar15;
        local_1430 = fVar16;
        fStack_142c = fVar17;
        fStack_1428 = fVar19;
      }
      else {
        fVar16 = local_17f0[0x1b];
        fVar17 = local_17f0[0x1d];
        fVar12 = local_17f0[0x1c];
        fVar14 = (fVar18 * zeroX + fVar10 * fVar16) + fVar19 * zeroX;
        fVar20 = (fVar18 * fVar12 + fVar10 * zeroY) + fVar19 * zeroY;
        fVar10 = (fVar18 * zeroZ + fVar10 * zeroZ) + fVar19 * fVar17;
        local_1540 = (fStack_16ac * zeroX + local_16b0 * fVar16) + fStack_16a8 * zeroX;
        fStack_153c = (fStack_16ac * fVar12 + local_16b0 * zeroY) + fStack_16a8 * zeroY;
        fStack_1538 = (fStack_16ac * zeroZ + local_16b0 * zeroZ) + fStack_16a8 * fVar17;
        fStack_1534 = (fStack_16ac * zeroW + local_16b0 * zeroW) +
                      fStack_16a8 * zeroW;
        local_1530 = (fStack_169c * zeroX + local_16a0 * fVar16) + fStack_1698 * zeroX;
        fStack_152c = (fStack_169c * fVar12 + local_16a0 * zeroY) + fStack_1698 * zeroY;
        fStack_1528 = (fStack_169c * zeroZ + local_16a0 * zeroZ) + fStack_1698 * fVar17;
        fStack_1524 = (fStack_169c * zeroW + local_16a0 * zeroW) +
                      fStack_1698 * zeroW;
        fVar18 = ((fVar11 * zeroX + fVar15 * fVar16) + fVar13 * zeroX) +
                 zeroX * oneX;
        fVar19 = ((fVar11 * fVar12 + fVar15 * zeroY) + fVar13 * zeroY) +
                 zeroY * oneY;
        fVar17 = ((fVar11 * zeroZ + fVar15 * zeroZ) + fVar13 * fVar17) +
                 zeroZ * oneZ;
        fVar22 = (fVar20 * zeroX + fVar14 * oneX) + fVar10 * zeroX;
        fVar23 = (fVar20 * oneY + fVar14 * zeroY) + fVar10 * zeroY;
        local_16f0 = (fVar20 * zeroZ + fVar14 * zeroZ) + fVar10 * oneZ;
        fVar12 = (fStack_153c * zeroX + local_1540 * oneX) + fStack_1538 * zeroX;
        fVar14 = (fStack_153c * oneY + local_1540 * zeroY) + fStack_1538 * zeroY;
        fVar20 = (fStack_153c * zeroZ + local_1540 * zeroZ) + fStack_1538 * oneZ;
        local_1660 = zeroX;
        fStack_165c = zeroY;
        fStack_1658 = oneZ;
        fStack_1654 = zeroW;
        local_1330 = (fStack_152c * zeroX + local_1530 * oneX) + fStack_1528 * zeroX
        ;
        fStack_132c = (fStack_152c * oneY + local_1530 * zeroY) +
                      fStack_1528 * zeroY;
        fStack_1328 = (fStack_152c * zeroZ + local_1530 * zeroZ) +
                      fStack_1528 * oneZ;
        fStack_1324 = (fStack_152c * zeroW + local_1530 * zeroW) +
                      fStack_1528 * zeroW;
        fVar11 = local_17f0[0xf];
        fVar13 = local_17f0[0x10];
        fVar15 = local_17f0[0x11];
        fVar16 = ((fVar19 * zeroX + fVar18 * oneX) + fVar17 * zeroX) +
                 (local_17f0[-9] + local_17c0) * oneX;
        fVar10 = ((fVar19 * oneY + fVar18 * zeroY) + fVar17 * zeroY) +
                 (local_17f0[-8] + local_17bc) * oneY;
        fVar17 = ((fVar19 * zeroZ + fVar18 * zeroZ) + fVar17 * oneZ) +
                 (local_17f0[-7] + local_17b8) * oneZ;
        fVar18 = (fVar22 * local_17f0[0xb] + fVar23 * fVar11) + local_16f0 * local_17f0[0x13];
        fVar19 = (fVar22 * local_17f0[0xc] + fVar23 * fVar13) + local_16f0 * local_17f0[0x14];
        fVar22 = (fVar22 * local_17f0[0xd] + fVar23 * fVar15) + local_16f0 * local_17f0[0x15];
        local_14c0 = (fVar12 * local_17f0[0xb] + fVar14 * fVar11) + fVar20 * local_17f0[0x13];
        fStack_14bc = (fVar12 * local_17f0[0xc] + fVar14 * fVar13) + fVar20 * local_17f0[0x14];
        fStack_14b8 = (fVar12 * local_17f0[0xd] + fVar14 * fVar15) + fVar20 * local_17f0[0x15];
        fStack_14b4 = (fVar12 * local_17f0[0xe] + fVar14 * local_17f0[0x12]) +
                      fVar20 * local_17f0[0x16];
        local_14b0 = (local_1330 * local_17f0[0xb] + fStack_132c * fVar11) +
                     fStack_1328 * local_17f0[0x13];
        fStack_14ac = (local_1330 * local_17f0[0xc] + fStack_132c * fVar13) +
                      fStack_1328 * local_17f0[0x14];
        fStack_14a8 = (local_1330 * local_17f0[0xd] + fStack_132c * fVar15) +
                      fStack_1328 * local_17f0[0x15];
        fStack_14a4 = (local_1330 * local_17f0[0xe] + fStack_132c * local_17f0[0x12]) +
                      fStack_1328 * local_17f0[0x16];
        fVar11 = ((fVar16 * local_17f0[0xb] + fVar10 * fVar11) + fVar17 * local_17f0[0x13]) +
                 local_17f0[0x17] * oneX;
        fVar13 = ((fVar16 * local_17f0[0xc] + fVar10 * fVar13) + fVar17 * local_17f0[0x14]) +
                 local_17f0[0x18] * oneY;
        fVar15 = ((fVar16 * local_17f0[0xd] + fVar10 * fVar15) + fVar17 * local_17f0[0x15]) +
                 local_17f0[0x19] * oneZ;
        fVar16 = (fVar19 * zeroX + fVar18 * local_1830) + fVar22 * zeroX;
        fVar10 = (fVar19 * local_182c + fVar18 * zeroY) + fVar22 * zeroY;
        fVar17 = (fVar19 * zeroZ + fVar18 * zeroZ) + fVar22 * local_1828;
        local_1500 = (fStack_14bc * zeroX + local_14c0 * local_1830) + fStack_14b8 * zeroX
        ;
        fStack_14fc = (fStack_14bc * local_182c + local_14c0 * zeroY) +
                      fStack_14b8 * zeroY;
        fStack_14f8 = (fStack_14bc * zeroZ + local_14c0 * zeroZ) +
                      fStack_14b8 * local_1828;
        fStack_14f4 = (fStack_14bc * zeroW + local_14c0 * zeroW) +
                      fStack_14b8 * zeroW;
        local_14f0 = (fStack_14ac * zeroX + local_14b0 * local_1830) + fStack_14a8 * zeroX
        ;
        fStack_14ec = (fStack_14ac * local_182c + local_14b0 * zeroY) +
                      fStack_14a8 * zeroY;
        fStack_14e8 = (fStack_14ac * zeroZ + local_14b0 * zeroZ) +
                      fStack_14a8 * local_1828;
        fStack_14e4 = (fStack_14ac * zeroW + local_14b0 * zeroW) +
                      fStack_14a8 * zeroW;
        fVar12 = ((fVar13 * zeroX + fVar11 * local_1830) + fVar15 * zeroX) +
                 zeroX * oneX;
        fVar14 = ((fVar13 * local_182c + fVar11 * zeroY) + fVar15 * zeroY) +
                 zeroY * oneY;
        fVar20 = ((fVar13 * zeroZ + fVar11 * zeroZ) + fVar15 * local_1828) +
                 zeroZ * oneZ;
        fVar22 = (fVar10 * zeroX + fVar16 * oneX) + fVar17 * zeroX;
        fVar23 = (fVar10 * oneY + fVar16 * zeroY) + fVar17 * zeroY;
        fVar24 = (fVar10 * zeroZ + fVar16 * zeroZ) + fVar17 * oneZ;
        fVar11 = (fStack_14fc * zeroX + local_1500 * oneX) + fStack_14f8 * zeroX;
        fVar13 = (fStack_14fc * oneY + local_1500 * zeroY) + fStack_14f8 * zeroY;
        fVar15 = (fStack_14fc * zeroZ + local_1500 * zeroZ) + fStack_14f8 * oneZ;
        fStack_13f4 = (fStack_14fc * zeroW + local_1500 * zeroW) +
                      fStack_14f8 * zeroW;
        fVar16 = (fStack_14ec * zeroX + local_14f0 * oneX) + fStack_14e8 * zeroX;
        fVar17 = (fStack_14ec * oneY + local_14f0 * zeroY) + fStack_14e8 * zeroY;
        fVar19 = (fStack_14ec * zeroZ + local_14f0 * zeroZ) + fStack_14e8 * oneZ;
        fStack_13e4 = (fStack_14ec * zeroW + local_14f0 * zeroW) +
                      fStack_14e8 * zeroW;
        fVar10 = ((fVar14 * zeroX + fVar12 * oneX) + fVar20 * zeroX) +
                 local_17f0[6] * oneX;
        fVar18 = ((fVar14 * oneY + fVar12 * zeroY) + fVar20 * zeroY) +
                 local_17f0[7] * oneY;
        fVar12 = ((fVar14 * zeroZ + fVar12 * zeroZ) + fVar20 * oneZ) +
                 local_17f0[8] * oneZ;
        fStack_16ec = local_16f0;
        fStack_16e8 = local_16f0;
        fStack_16e4 = local_16f0;
        local_1400 = fVar11;
        fStack_13fc = fVar13;
        fStack_13f8 = fVar15;
        local_13f0 = fVar16;
        fStack_13ec = fVar17;
        fStack_13e8 = fVar19;
      }
      local_1730 = (fVar23 * viewRow1X + fVar22 * viewRow0X) + fVar24 * viewRow2X;
      fStack_172c = (fVar23 * viewRow1Y + fVar22 * viewRow0Y) + fVar24 * viewRow2Y;
      fStack_1728 = (fVar23 * viewRow1Z + fVar22 * viewRow0Z) + fVar24 * viewRow4X;
      fStack_1724 = (fVar23 * viewRow1W + fVar22 * viewRow0W) + fVar24 * viewRow2W;
      local_1720 = (fVar13 * viewRow1X + fVar11 * viewRow0X) + fVar15 * viewRow2X;
      fStack_171c = (fVar13 * viewRow1Y + fVar11 * viewRow0Y) + fVar15 * viewRow2Y;
      fStack_1718 = (fVar13 * viewRow1Z + fVar11 * viewRow0Z) + fVar15 * viewRow4X;
      fStack_1714 = (fVar13 * viewRow1W + fVar11 * viewRow0W) + fVar15 * viewRow2W;
      local_1710 = (fVar17 * viewRow1X + fVar16 * viewRow0X) + fVar19 * viewRow2X;
      fStack_170c = (fVar17 * viewRow1Y + fVar16 * viewRow0Y) + fVar19 * viewRow2Y;
      fStack_1708 = (fVar17 * viewRow1Z + fVar16 * viewRow0Z) + fVar19 * viewRow4X;
      fStack_1704 = (fVar17 * viewRow1W + fVar16 * viewRow0W) + fVar19 * viewRow2W;
      local_1700 = ((fVar18 * viewRow1X + fVar10 * viewRow0X) + fVar12 * viewRow2X) +
                   viewRow3X * oneX;
      fStack_16fc = ((fVar18 * viewRow1Y + fVar10 * viewRow0Y) + fVar12 * viewRow2Y) +
                    viewRow3Y * oneY;
      fStack_16f8 = ((fVar18 * viewRow1Z + fVar10 * viewRow0Z) + fVar12 * viewRow4X) +
                    viewRow3Z * oneZ;
      fStack_16f4 = ((fVar18 * viewRow1W + fVar10 * viewRow0W) + fVar12 * viewRow2W) +
                    viewRow3W * oneW;
      iVar1 = *(int *)(pOutputs[2] + boneIndex * 4);
      local_1798 = local_17b4;
      local_1794 = local_17b0;
      local_1790 = local_17ac;
      fStack_1364 = fStack_1368;
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar1)) {
        (*DAT_01634378_s0079_7a20)(iVar1,&local_1730,&local_17b4,DAT_0163437c);
      }
      pfVar4 = (float *)(*pBoneMatrices + matrixByteOffset);
      fVar11 = pfVar4[6];
      fVar13 = *pfVar4;
      fVar15 = pfVar4[1];
      fVar16 = pfVar4[2];
      fVar10 = pfVar4[4];
      fVar17 = (fVar15 * local_1720 + fVar13 * local_1730) + fVar16 * local_1710;
      fVar18 = (fVar15 * fStack_171c + fVar13 * fStack_172c) + fVar16 * fStack_170c;
      fVar19 = (fVar15 * fStack_1718 + fVar13 * fStack_1728) + fVar16 * fStack_1708;
      fVar12 = (fVar15 * fStack_1714 + fVar13 * fStack_1724) + fVar16 * fStack_1704;
      fVar13 = pfVar4[5];
      fVar15 = pfVar4[9];
      fVar14 = (fVar13 * local_1720 + fVar10 * local_1730) + fVar11 * local_1710;
      fVar20 = (fVar13 * fStack_171c + fVar10 * fStack_172c) + fVar11 * fStack_170c;
      fVar22 = (fVar13 * fStack_1718 + fVar10 * fStack_1728) + fVar11 * fStack_1708;
      fVar10 = (fVar13 * fStack_1714 + fVar10 * fStack_1724) + fVar11 * fStack_1704;
      fVar11 = pfVar4[8];
      fVar13 = pfVar4[10];
      fVar16 = pfVar4[0xd];
      fVar23 = (fVar15 * local_1720 + fVar11 * local_1730) + fVar13 * local_1710;
      fVar24 = (fVar15 * fStack_171c + fVar11 * fStack_172c) + fVar13 * fStack_170c;
      fVar21 = (fVar15 * fStack_1718 + fVar11 * fStack_1728) + fVar13 * fStack_1708;
      fVar15 = (fVar15 * fStack_1714 + fVar11 * fStack_1724) + fVar13 * fStack_1704;
      fVar11 = pfVar4[0xc];
      fVar13 = pfVar4[0xe];
      fStack_15e0 = ((fVar16 * local_1720 + fVar11 * local_1730) + fVar13 * local_1710) +
                    local_1700 * oneX;
      fStack_15dc = ((fVar16 * fStack_171c + fVar11 * fStack_172c) + fVar13 * fStack_170c) +
                    fStack_16fc * oneY;
      fStack_15d8 = ((fVar16 * fStack_1718 + fVar11 * fStack_1728) + fVar13 * fStack_1708) +
                    fStack_16f8 * oneZ;
      fStack_15d4 = ((fVar16 * fStack_1714 + fVar11 * fStack_1724) + fVar13 * fStack_1704) +
                    fStack_16f4 * oneW;
      fStack_1640 = fVar17;
      fStack_163c = fVar18;
      fStack_1638 = fVar19;
      fStack_1634 = fVar12;
      fStack_1680 = fVar14;
      fStack_167c = fVar20;
      fStack_1678 = fVar22;
      fStack_1674 = fVar10;
      fStack_1620 = fVar23;
      fStack_161c = fVar24;
      fStack_1618 = fVar21;
      fStack_1614 = fVar15;
      if (pExtraMatrix != (float *)0x0) {
        fVar11 = *pExtraMatrix;
        fVar13 = pExtraMatrix[1];
        fVar16 = pExtraMatrix[2];
        fVar2 = pExtraMatrix[4];
        fVar3 = pExtraMatrix[5];
        fStack_1640 = (fVar11 * fVar17 + fVar13 * fVar14) + fVar16 * fVar23;
        fStack_163c = (fVar11 * fVar18 + fVar13 * fVar20) + fVar16 * fVar24;
        fStack_1638 = (fVar11 * fVar19 + fVar13 * fVar22) + fVar16 * fVar21;
        fStack_1634 = (fVar11 * fVar12 + fVar13 * fVar10) + fVar16 * fVar15;
        fVar11 = pExtraMatrix[6];
        fStack_1680 = (fVar2 * fVar17 + fVar3 * fVar14) + fVar11 * fVar23;
        fStack_167c = (fVar2 * fVar18 + fVar3 * fVar20) + fVar11 * fVar24;
        fStack_1678 = (fVar2 * fVar19 + fVar3 * fVar22) + fVar11 * fVar21;
        fStack_1674 = (fVar2 * fVar12 + fVar3 * fVar10) + fVar11 * fVar15;
        fVar11 = pExtraMatrix[8];
        fVar13 = pExtraMatrix[9];
        fVar16 = pExtraMatrix[10];
        fStack_1620 = (fVar11 * fVar17 + fVar13 * fVar14) + fVar16 * fVar23;
        fStack_161c = (fVar11 * fVar18 + fVar13 * fVar20) + fVar16 * fVar24;
        fStack_1618 = (fVar11 * fVar19 + fVar13 * fVar22) + fVar16 * fVar21;
        fStack_1614 = (fVar11 * fVar12 + fVar13 * fVar10) + fVar16 * fVar15;
        fVar11 = pExtraMatrix[0xc];
        fVar13 = pExtraMatrix[0xd];
        fVar16 = pExtraMatrix[0xe];
        fStack_15e0 = ((fVar11 * fVar17 + fVar13 * fVar14) + fVar16 * fVar23) +
                      fStack_15e0 * oneX;
        fStack_15dc = ((fVar11 * fVar18 + fVar13 * fVar20) + fVar16 * fVar24) +
                      fStack_15dc * oneY;
        fStack_15d8 = ((fVar11 * fVar19 + fVar13 * fVar22) + fVar16 * fVar21) +
                      fStack_15d8 * oneZ;
        fStack_15d4 = ((fVar11 * fVar12 + fVar13 * fVar10) + fVar16 * fVar15) +
                      fStack_15d4 * oneW;
        fStack_13c0 = fStack_1680;
        fStack_13bc = fStack_167c;
        fStack_13b8 = fStack_1678;
        fStack_13b4 = fStack_1674;
        fStack_13b0 = fStack_1620;
        fStack_13ac = fStack_161c;
        fStack_13a8 = fStack_1618;
        fStack_13a4 = fStack_1614;
      }
      iVar1 = *pOutputs;
      pfVar7[-2] = fStack_1640;
      pfVar7[-1] = fStack_1680;
      *pfVar7 = fStack_1620;
      pfVar7[1] = fStack_15e0;
      pfVar7[2] = fStack_163c;
      pfVar7[3] = fStack_167c;
      pfVar7[4] = fStack_161c;
      pfVar7[5] = fStack_15dc;
      pfVar7[6] = fStack_1638;
      pfVar7[7] = fStack_1678;
      pfVar7[8] = fStack_1618;
      pfVar7[9] = fStack_15d8;
      boneFlag = *(unsigned int *)(iVar1 + boneIndex * 4) & 3;
      if (boneFlag == 0) {
        viewRow0X = local_1730;
        viewRow0Y = fStack_172c;
        viewRow0Z = fStack_1728;
        viewRow0W = fStack_1724;
        viewRow1X = local_1720;
        viewRow1Y = fStack_171c;
        viewRow1Z = fStack_1718;
        viewRow1W = fStack_1714;
        viewRow2X = local_1710;
        viewRow2Y = fStack_170c;
        viewRow4X = fStack_1708;
        viewRow2W = fStack_1704;
        pfVar4 = pfVar6;
        pfVar9 = pfVar8;
        local_1830 = 1.0 / local_17b4;
        local_182c = 1.0 / local_17b0;
        local_1828 = 1.0 / local_17ac;
        viewRow3X = local_1700;
        viewRow3Y = fStack_16fc;
        viewRow3Z = fStack_16f8;
        viewRow3W = fStack_16f4;
      }
      else if (boneFlag == 1) {
        viewRow0X = pfVar8[-0x10];
        viewRow0Y = pfVar8[-0xf];
        viewRow0Z = pfVar8[-0xe];
        viewRow0W = pfVar8[-0xd];
        local_1830 = pfVar6[-3];
        pfVar9 = pfVar8 + -0x10;
        pfVar4 = pfVar6 + -3;
        viewRow1X = pfVar8[-0xc];
        viewRow1Y = pfVar8[-0xb];
        viewRow1Z = pfVar8[-10];
        viewRow1W = pfVar8[-9];
        local_182c = pfVar6[-2];
        viewRow2X = pfVar8[-8];
        viewRow2Y = pfVar8[-7];
        viewRow4X = pfVar8[-6];
        viewRow2W = pfVar8[-5];
        viewRow3X = pfVar8[-4];
        viewRow3Y = pfVar8[-3];
        viewRow3Z = pfVar8[-2];
        viewRow3W = pfVar8[-1];
        local_1828 = pfVar6[-1];
      }
      else {
        pfVar4 = pfVar6;
        pfVar9 = pfVar8;
        if (boneFlag == 2) {
          *pfVar8 = viewRow0X;
          pfVar8[1] = viewRow0Y;
          pfVar8[2] = viewRow0Z;
          pfVar8[3] = viewRow0W;
          *pfVar6 = local_1830;
          pfVar8[4] = viewRow1X;
          pfVar8[5] = viewRow1Y;
          pfVar8[6] = viewRow1Z;
          pfVar8[7] = viewRow1W;
          pfVar6[1] = local_182c;
          pfVar8[8] = viewRow2X;
          pfVar8[9] = viewRow2Y;
          pfVar8[10] = viewRow4X;
          pfVar8[0xb] = viewRow2W;
          pfVar8[0xc] = viewRow3X;
          pfVar8[0xd] = viewRow3Y;
          pfVar8[0xe] = viewRow3Z;
          pfVar8[0xf] = viewRow3W;
          pfVar6[2] = local_1828;
          pfVar8 = pfVar8 + 0x10;
          pfVar6 = pfVar6 + 3;
          viewRow0X = local_1730;
          viewRow0Y = fStack_172c;
          viewRow0Z = fStack_1728;
          viewRow0W = fStack_1724;
          viewRow1X = local_1720;
          viewRow1Y = fStack_171c;
          viewRow1Z = fStack_1718;
          viewRow1W = fStack_1714;
          viewRow2X = local_1710;
          viewRow2Y = fStack_170c;
          viewRow4X = fStack_1708;
          viewRow2W = fStack_1704;
          pfVar4 = pfVar6;
          pfVar9 = pfVar8;
          local_1830 = 1.0 / local_17b4;
          local_182c = 1.0 / local_17b0;
          local_1828 = 1.0 / local_17ac;
          viewRow3X = local_1700;
          viewRow3Y = fStack_16fc;
          viewRow3Z = fStack_16f8;
          viewRow3W = fStack_16f4;
        }
      }
      matrixByteOffset = matrixByteOffset + 0x40;
      boneIndex = boneIndex + 1;
      local_17f0 = local_17f0 + 0x28;
      pfVar7 = pfVar7 + 0xc;
      pfVar6 = pfVar4;
      pfVar8 = pfVar9;
      fStack_1600 = fStack_1640;
      fStack_15fc = fStack_163c;
      fStack_15f8 = fStack_1638;
      fStack_15f4 = fStack_1634;
      fStack_15f0 = fStack_1620;
      fStack_15ec = fStack_161c;
      fStack_15e8 = fStack_1618;
      fStack_15e4 = fStack_1614;
      fStack_15d0 = fStack_15e0;
      fStack_15cc = fStack_15dc;
      fStack_15c8 = fStack_15d8;
      fStack_15c4 = fStack_15d4;
      fStack_15b0 = fStack_1680;
      fStack_15ac = fStack_167c;
      fStack_15a8 = fStack_1678;
      fStack_15a4 = fStack_1674;
      fStack_1590 = fStack_1640;
      fStack_158c = fStack_163c;
      fStack_1588 = fStack_1638;
      fStack_1584 = fStack_1634;
      fStack_1580 = fStack_15e0;
      fStack_157c = fStack_15dc;
      fStack_1578 = fStack_15d8;
      fStack_1574 = fStack_15d4;
      fStack_1570 = fStack_1620;
      fStack_156c = fStack_161c;
      fStack_1568 = fStack_1618;
      fStack_1564 = fStack_1614;
      fStack_1560 = fStack_1680;
      fStack_155c = fStack_167c;
      fStack_1558 = fStack_1678;
      fStack_1554 = fStack_1674;
    } while (boneIndex < boneCount);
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
    if (DAT_01634384 != 0) {
        pExtraMatrix = (char *)DAT_01634330;
    }
    pSkeleton = *pJob;
    if (DAT_01634370 == 0) {
        if (*(int *)(pSkeleton + 0x10) == 0x30) {
            FUN_00796ed0();
        } else {
            FUN_00796910((int *)pJob[4], (int *)pJob[3], pSkeleton, pPoseOverride,
                         DAT_016342f0, pExtraMatrix);
        }
    } else {
        FUN_00797a20((int *)pJob[4], (int *)pJob[3], pSkeleton, pPoseOverride,
                     DAT_016342f0, pExtraMatrix, DAT_01634370, DAT_01634374);
    }
    DAT_01634384 = 0;
    DAT_01634370 = 0;
    DAT_01634374 = 0;
    DAT_0163437c = 0;
    DAT_01634380 = 0;
    DAT_016342f0[0] = 1.0f;
    DAT_016342f0[1] = 0.0f;
    DAT_016342f0[2] = 0.0f;
    DAT_016342f0[3] = 0.0f;
    DAT_016342f0[4] = 0.0f;
    DAT_016342f0[5] = 1.0f;
    DAT_016342f0[6] = 0.0f;
    DAT_016342f0[7] = 0.0f;
    DAT_016342f0[8] = 0.0f;
    DAT_016342f0[9] = 0.0f;
    DAT_016342f0[10] = 1.0f;
    DAT_016342f0[11] = 0.0f;
    DAT_016342f0[12] = 0.0f;
    DAT_016342f0[13] = 0.0f;
    DAT_016342f0[14] = 0.0f;
    DAT_016342f0[15] = 0.0f;
    DAT_01634378_s0079_8d30 = (int (*)(...)) & FUN_00c2e4e0;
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
void FUN_00799320(float *pDst, float *pSrc)
{
    float invLength = (float)(1.0 / sqrt(((double)pSrc[0] * pSrc[0] + (double)pSrc[1] * pSrc[1]) +
                                     ((double)pSrc[2] * pSrc[2] + (double)pSrc[3] * pSrc[3])));
    *pDst = pSrc[0] * invLength;
    pDst[1] = pSrc[1] * invLength;
    pDst[2] = invLength * pSrc[2];
    pDst[3] = invLength * pSrc[3];
    return;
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
    mpBegin = count ? static_cast<uint16_t*>(EASTL_allocator_allocate(
        count * sizeof(*mpBegin), g_013eb8a4, 0, 0, g_013ebb38, 0xd1)) : 0;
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

// @ 0x0079b020
RecVec::RecVec(const RecVec& x)
{
    int n = (int)(x.mpEnd - x.mpBegin);
    UShortVecRec* p = n ? (UShortVecRec*)DoAlloc(n * 0x14) : 0;
    mpBegin = p;
    mpEnd = p;
    mpCapacity = p + n;
    UShortVecRec* res = 0;
    UninitCopyRecs(&res, x.mpBegin, x.mpEnd, p, &x);
    mpEnd = res;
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
    DoCreate((int)(x.mpEnd - x.mpBegin), (void*)&x.mAllocState);
    uint16_t* result = mpBegin;
    const uint16_t* last = x.mpEnd;
    const uint16_t* first = x.mpBegin;
    mpEnd = (uint16_t*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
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
    mCur.mSize = (int)(set.mpEnd - set.mpBegin);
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
    CompileToRwMeshes(ref->mpModel, 0, &meshes, 0, 0, 0, 0, 0, -1);
    int count = (int)(meshes.mpEnd - meshes.mpBegin);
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
        uint16_t first;
        if (sum % 3 == 0) {
            if (s0 == sum % 3)
                goto next;
            first = FetchIndex16(ib, i);
            goto emit;
        }
        switch (mMode) {
        case 0:
            first = FetchIndex16(ib, i);
            goto emit;
        case 2:
            if (sum > 1) {
                first = FetchIndex16(ib, i);
                goto emit;
            }
            goto next;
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
            goto next;
        }
        default:
            goto next;
        }
    emit:
        out->push_back(first);
        out->push_back(FetchIndex16(ib, i + 1));
        out->push_back(FetchIndex16(ib, i + 2));
    next:
        i += 3;
    } while (i < rng->mEnd);
}

// @ 0x0079bfa0
void CylinderClipper::Run(Mesh* mesh, Job* job, UShortVec_s0079_bfa0* out, Out* clip)
{
    int sidx = FUN_0071ddc0(mesh, 1, 0, 3, 0xe);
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
                            clip->AddLerp(sIdx, c, a, cyl.Intersect(pC, pA));
                            clip->AddLerp(sIdx, c, b, cyl.Intersect(pC, pB));
                            clip->AddVert(sIdx, c);
                        } else {
                            clip->AddLerp(sIdx, b, a, cyl.Intersect(pB, pA));
                            clip->AddVert(sIdx, b);
                            if (bC == 0) {
                                clip->AddLerp(sIdx, b, c, cyl.Intersect(pB, pC));
                            } else {
                                clip->AddVert(sIdx, c);
                                clip->AddLerp(sIdx, c, a, cyl.Intersect(pC, pA));
                            }
                        }
                    } else {
                        clip->AddVert(sIdx, a);
                        if (bB == 0) {
                            clip->AddLerp(sIdx, a, b, cyl.Intersect(pA, pB));
                            if (bC != 0) {
                                clip->AddLerp(sIdx, c, b, cyl.Intersect(pC, pB));
                                clip->AddVert(sIdx, c);
                            } else {
                                clip->AddLerp(sIdx, a, c, cyl.Intersect(pA, pC));
                            }
                        } else {
                            clip->AddVert(sIdx, b);
                            clip->AddLerp(sIdx, b, c, cyl.Intersect(pB, pC));
                            clip->AddLerp(sIdx, a, c, cyl.Intersect(pA, pC));
                        }
                    }
                    UShortVec_s0079_bfa0* iv = clip->IdxVec();
                    iv->push_back((ushort)n);
                    iv->push_back((ushort)(n + 1));
                    iv->push_back((ushort)(n + 2));
                    if (sum > 1) {
                        iv = clip->IdxVec();
                        iv->push_back((ushort)n);
                        iv->push_back((ushort)(n + 2));
                        iv->push_back((ushort)(n + 3));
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
      int count = (int)(co->vEnd - co->vBegin);
      uint16_t base = (uint16_t)count;
      int st = range->stream;
      if (n0 == 0) {
        if (n1 == 0) {
          co->Edge(st, i + 2, i, sphere.RayHit(p2, p0));
          co->Edge(st, i + 2, i + 1, sphere.RayHit(p2, p1));
          co->Pass(st, i + 2);
        } else {
          co->Edge(st, i + 1, i, sphere.RayHit(p1, p0));
          co->Pass(st, i + 1);
          if (n2 == 0) {
            co->Edge(st, i + 1, i + 2, sphere.RayHit(p1, p2));
          } else {
            co->Pass(st, i + 2);
            co->Edge(st, i + 2, i, sphere.RayHit(p2, p0));
          }
        }
      } else {
        co->Pass(st, i);
        if (n1 == 0) {
          co->Edge(st, i, i + 1, sphere.RayHit(p0, p1));
          if (n2 != 0) {
            co->Edge(st, i + 2, i + 1, sphere.RayHit(p2, p1));
            co->Pass(st, i + 2);
          } else {
            co->Edge(st, i, i + 2, sphere.RayHit(p0, p2));
          }
        } else {
          co->Pass(st, i + 1);
          co->Edge(st, i + 1, i + 2, sphere.RayHit(p1, p2));
          co->Edge(st, i, i + 2, sphere.RayHit(p0, p2));
        }
      }
      UShortVec_s0079_c960* v = &co->indexSets[co->curSet];
      uint16_t a = base;
      v->push_back(a);
      uint16_t b = (uint16_t)(count + 1);
      co->indexSets[co->curSet].push_back(b);
      uint16_t c = (uint16_t)(count + 2);
      co->indexSets[co->curSet].push_back(c);
      if (sum > 1) {
        co->indexSets[co->curSet].push_back(a);
        co->indexSets[co->curSet].push_back(c);
        uint16_t d = (uint16_t)(count + 3);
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
        if (sum % 3 == 0) {
            // whole triangle on one side
            if (s0 == sum % 3)
                goto emitBelow;
            goto emitAbove;
        }
        switch (mMode) {
        case 0:
            goto emitAbove;
        case 1:
            goto emitBelow;
        case 2: {
            UShortVec_s0079_d190* dst = sum > 1 ? above : below;
            dst->push_back_call(FetchIndex16_s0079_d190(ib, i));
            dst->push_back_call(FetchIndex16_s0079_d190(ib, i + 1));
            dst->push_back_call(FetchIndex16_s0079_d190(ib, i + 2));
            continue;
        }
        case 3: {
            int baseA = ctxAbove->VertexCount();
            int baseB = ctxBelow->VertexCount();
            if (s0 != 0) {
                ctxAbove->AddVertex(rng->mSub, i);
                if (s1 != 0) {
                    float t12 = mEq.Intersect(v1, v2);
                    float t02 = mEq.Intersect(v0, v2);
                    ctxAbove->AddVertex(rng->mSub, i + 1);
                    ctxAbove->AddEdge(rng->mSub, i + 1, i + 2, t12);
                    ctxAbove->AddEdge(rng->mSub, i, i + 2, t02);
                    ctxBelow->AddEdge(rng->mSub, i + 2, i, 1.0f - t02);
                    ctxBelow->AddEdge(rng->mSub, i + 2, i + 1, 1.0f - t12);
                    ctxBelow->AddVertex(rng->mSub, i + 2);
                } else {
                    float t01 = mEq.Intersect(v0, v1);
                    ctxAbove->AddEdge(rng->mSub, i, i + 1, t01);
                    ctxBelow->AddEdge(rng->mSub, i + 1, i, 1.0f - t01);
                    ctxBelow->AddVertex(rng->mSub, i + 1);
                    if (s2 != 0) {
                        float t21 = mEq.Intersect(v2, v1);
                        ctxAbove->AddEdge(rng->mSub, i + 2, i + 1, t21);
                        ctxAbove->AddVertex(rng->mSub, i + 2);
                        ctxBelow->AddEdge(rng->mSub, i + 1, i + 2, 1.0f - t21);
                    } else {
                        float t02 = mEq.Intersect(v0, v2);
                        ctxAbove->AddEdge(rng->mSub, i, i + 2, t02);
                        ctxBelow->AddVertex(rng->mSub, i + 2);
                        ctxBelow->AddEdge(rng->mSub, i + 2, i, 1.0f - t02);
                    }
                }
            } else {
                ctxBelow->AddVertex(rng->mSub, i);
                if (s1 != 0) {
                    float t10 = mEq.Intersect(v1, v0);
                    ctxAbove->AddEdge(rng->mSub, i + 1, i, t10);
                    ctxAbove->AddVertex(rng->mSub, i + 1);
                    ctxBelow->AddEdge(rng->mSub, i, i + 1, 1.0f - t10);
                    if (s2 != 0) {
                        float t20 = mEq.Intersect(v2, v0);
                        ctxAbove->AddVertex(rng->mSub, i + 2);
                        ctxAbove->AddEdge(rng->mSub, i + 2, i, t20);
                        ctxBelow->AddEdge(rng->mSub, i, i + 2, 1.0f - t20);
                    } else {
                        float t12 = mEq.Intersect(v1, v2);
                        ctxAbove->AddEdge(rng->mSub, i + 1, i + 2, t12);
                        ctxBelow->AddEdge(rng->mSub, i + 2, i + 1, 1.0f - t12);
                        ctxBelow->AddVertex(rng->mSub, i + 2);
                    }
                } else {
                    float t20 = mEq.Intersect(v2, v0);
                    float t21 = mEq.Intersect(v2, v1);
                    ctxAbove->AddEdge(rng->mSub, i + 2, i, t20);
                    ctxAbove->AddEdge(rng->mSub, i + 2, i + 1, t21);
                    ctxAbove->AddVertex(rng->mSub, i + 2);
                    ctxBelow->AddVertex(rng->mSub, i + 1);
                    ctxBelow->AddEdge(rng->mSub, i + 1, i + 2, 1.0f - t21);
                    ctxBelow->AddEdge(rng->mSub, i, i + 2, 1.0f - t20);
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
            continue;
        }
        default:
            continue;
        }
    emitAbove:
        above->push_back(FetchIndex16_s0079_d190(ib, i));
        above->push_back(FetchIndex16_s0079_d190(ib, i + 1));
        above->push_back(FetchIndex16_s0079_d190(ib, i + 2));
        continue;
    emitBelow:
        below->push_back(FetchIndex16_s0079_d190(ib, i));
        below->push_back(FetchIndex16_s0079_d190(ib, i + 1));
        below->push_back(FetchIndex16_s0079_d190(ib, i + 2));
    }
}

// @ 0x0079dce0
void CylinderSlicer::Run(Mesh* mesh, Job_s0079_dce0* job, UShortVec_s0079_dce0* vecAllOut, UShortVec_s0079_dce0* vecAllIn, Out_s0079_dce0* out6, Out_s0079_dce0* out7)
{
    int sidx = FUN_0071ddc0(mesh, 1, 0, 3, 0xe);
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
                    vecAllOut->PushBackOOL(&va);
                    v = vecAllOut;
                } else {
                    vecAllIn->PushBackOOL(&va);
                    v = vecAllIn;
                }
                ushort vb = ib->ReadU16(b);
                v->PushBackOOL(&vb);
                ushort vc = ib->ReadU16(c);
                v->PushBackOOL(&vc);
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
                i6->push_back((ushort)n6);
                i6 = out6->IdxVec();
                i6->push_back((ushort)(n6 + 1));
                i6 = out6->IdxVec();
                i6->push_back((ushort)(n6 + 2));
                UShortVec_s0079_dce0* i7 = out7->IdxVec();
                i7->push_back((ushort)n7);
                i7 = out7->IdxVec();
                i7->push_back((ushort)(n7 + 1));
                i7 = out7->IdxVec();
                i7->push_back((ushort)(n7 + 2));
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
    int sidx = FUN_0071ddc0(mesh, 1, 0, 3, 0xe);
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
                    vecAllOut->PushBackOOL(&va);
                    v = vecAllOut;
                } else {
                    vecAllIn->PushBackOOL(&va);
                    v = vecAllIn;
                }
                ushort vb = ib->ReadU16(b);
                v->PushBackOOL(&vb);
                ushort vc = ib->ReadU16(c);
                v->PushBackOOL(&vc);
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
                i6->push_back((ushort)n6);
                i6 = out6->IdxVec();
                i6->push_back((ushort)(n6 + 1));
                i6 = out6->IdxVec();
                i6->push_back((ushort)(n6 + 2));
                UShortVec_s0079_e950* i7 = out7->IdxVec();
                i7->push_back((ushort)n7);
                i7 = out7->IdxVec();
                i7->push_back((ushort)(n7 + 1));
                i7 = out7->IdxVec();
                i7->push_back((ushort)(n7 + 2));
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

// @ 0x0079f7b0
void ReleaseAndClear(RefVec* v)
{
    PtrFixedVec64 held;
    int n = (int)(v->mpEnd - v->mpBegin);
    for (int i = 0; i < n; i++) {
        if (v->mpBegin[i].p != 0) {
            if (held.mpEnd < held.mpCap) {
                void** s = held.mpEnd++;
                if (s)
                    *s = (void*)v->mpBegin[i].p;
            } else {
                held.DoInsert(held.mpEnd, (void* const*)&v->mpBegin[i].p);
            }
            v->mpBegin[i].p = 0;
        }
    }
    FUN_00762d70((int)(held.mpEnd - held.mpBegin), held.mpBegin);
    // inlined vector::erase(begin(), end()): copy [end, end) down, then end -= count
    RefElem* first = v->mpBegin;
    RefElem* last = v->mpEnd;
    RefElem* d = first;
    for (RefElem* s = last; s != last; ++s, ++d) {
        d->p = s->p;
        d->x = s->x;
    }
    v->mpEnd -= (last - first);
}
