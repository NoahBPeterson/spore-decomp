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
struct Mgr { void Notify(int param); };
struct VCtor { VCtor *c0(int *); VCtor *c1(int *); VCtor *c2(int *); VCtor *c3(int *); VCtor *c4(int *); };
struct PlaneQ { float x, y, z, d; long double IntersectRay(float *param_2, float *param_3); };
struct CylinderQ { float ox, oy, oz, dx, dy, dz, radiusSq; long double Intersect(float *param_2, float *param_3); };
struct RayQ { float ox, oy, oz, radiusSq; long double IntersectRay(float *param_2, float *param_3); };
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
int *__fastcall FUN_007965c0(int *param_1)
{
    float *p = (float *)param_1;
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
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0xc2e4e0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    *(char *)(param_1 + 0x25) = 0;
    return param_1;
}

// @ 0x00796650
void FUN_00796650(StubHandle *param_1)
{
    if (param_1 != 0) {
        DAT_01634370 = param_1->Method(&DAT_01634374);
        return;
    }
    DAT_01634370 = 0;
    return;
}

// @ 0x00796680
void FUN_00796680(int param_1, int param_2, int param_3)
{
    DAT_01634378 = param_1;
    DAT_0163437c = param_2;
    DAT_01634380 = param_3;
    return;
}

// @ 0x007966a0
void __fastcall FUN_007966a0(int param_1)
{
    float *pDst;
    int iVar1;

    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
    pDst = *(float **)(*(int *)(param_1 + 8));
    operator_new__(pDst, 0, iVar1 * 0x30);
    if (0 < iVar1) {
        do {
            pDst[0] = 1.0f;
            pDst[5] = 1.0f;
            pDst[10] = 1.0f;
            pDst = pDst + 12;
            iVar1 = iVar1 - 1;
        } while (iVar1 != 0);
    }
    return;
}

// @ 0x007966f0
void FUN_007966f0(int param_1)
{
    float s = *(float *)(param_1 + 0x10);
    float *m = (float *)param_1;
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
void FUN_00796800(int param_1)
{
    float s = *(float *)(param_1 + 0x10);
    float *m = (float *)param_1;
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
  unsigned int uWord1;
  int word2;
  float elem3;
  float *pElem4;
  unsigned int uWord5;
  float *pElem6;
  float *pElem7;
  unsigned int uWord8;
  float elem9;
  float elem10;
  float elem11;
  float elem12;
  float elem13;
  float elem14;
  float elem15;
  float elem16;
  float elem17;
  float elem18;
  float elem19;
  float elem20;
  float elem21;
  float elem22;
  float elem23;
  float elem24;
  int iSpill1;
  float vec1X;
  float vec1Y;
  float vec1Z;
  float vec1W;
  float vec2X;
  float vec2Y;
  float vec2Z;
  float vec2W;
  float vec3X;
  float vec3Y;
  float vec3Z;
  float vec3W;
  float vec4X;
  float vec4Y;
  float vec4Z;
  float vec4W;
  float vec5X;
  float vec5Y;
  float vec5Z;
  float vec5W;
  float vec6X;
  float vec6Y;
  float vec6Z;
  float vec6W;
  float vec7X;
  float vec7Y;
  float vec7Z;
  float vec7W;
  float vec8X;
  float vec8Y;
  float vec8Z;
  float vec8W;
  float vec9X;
  float vec9Y;
  float vec9Z;
  float vec9W;
  float vec10X;
  float vec10Y;
  float vec10Z;
  float vec10W;
  float vec11X;
  float vec11Y;
  float vec11Z;
  float vec11W;
  float vec12X;
  float vec12Y;
  float vec12Z;
  float vec12W;
  float vec13X;
  float vec13Y;
  float vec13Z;
  float vec13W;
  float vec14X;
  float vec14Y;
  float vec14Z;
  float vec14W;
  float vec15X;
  float vec15Y;
  float vec15Z;
  float vec15W;
  float vec16X;
  float vec16Y;
  float vec16Z;
  float vec16W;
  float vec17X;
  float vec17Y;
  float vec17Z;
  float vec17W;
  float vec18X;
  float vec18Y;
  float vec18Z;
  float vec18W;
  float vec19X;
  float vec19Y;
  float vec19Z;
  float vec19W;
  float vec20X;
  float vec20Y;
  float vec20Z;
  float vec20W;
  float vec21X;
  float vec21Y;
  float vec21Z;
  int iSpill2;
  float vec22X;
  float vec22Y;
  float vec22Z;
  float vec22W;
  float vec23X;
  float vec23Y;
  float vec23Z;
  int iSpill3;
  float vec24X;
  float vec24Y;
  float vec24Z;
  float vec24W;
  float vec25X;
  float vec25Y;
  float vec25Z;
  float vec25W;
  float vec26X;
  float vec26Y;
  float vec26Z;
  float vec26W;
  float spill4 [1007];
  int iSpill5;
  
  iSpill5 = 0x796920;
  pElem7 = (float *)*pRootBuffer;
  vec1X = *pViewMatrix;
  vec1Y = pViewMatrix[1];
  vec1Z = pViewMatrix[2];
  vec1W = pViewMatrix[3];
  vec2X = pViewMatrix[4];
  vec2Y = pViewMatrix[5];
  vec2Z = pViewMatrix[6];
  vec2W = pViewMatrix[7];
  vec3X = pViewMatrix[8];
  vec3Y = pViewMatrix[9];
  vec3Z = pViewMatrix[10];
  vec3W = pViewMatrix[0xb];
  vec4X = pViewMatrix[0xc];
  vec4Y = pViewMatrix[0xd];
  vec4Z = pViewMatrix[0xe];
  vec4W = pViewMatrix[0xf];
  uWord1 = *(unsigned int *)(pSkeleton + 0x14);
  uWord8 = 0;
  if (uWord1 != 0) {
    vec22X = 1.4142135;
    vec22Y = 1.4142135;
    vec22Z = 1.4142135;
    vec22W = 1.4142135;
    vec21X = 0.0;
    vec21Y = 0.0;
    vec21Z = 0.0;
    iSpill2 = 0;
    vec23X = 0.5;
    vec23Y = 0.5;
    vec23Z = 0.5;
    iSpill3 = 0x3f000000;
    vec10X = 1.0;
    vec10Y = 1.0;
    vec10Z = 1.0;
    vec10W = 1.0;
    iSpill1 = 0;
    pElem6 = spill4 + 75;
    do {
      pElem4 = ((FrameAtProc)FUN_011fda50)((void*)pSkeleton, uWord8);
      elem9 = vec22X * *pElem4;
      elem10 = vec22Y * pElem4[1];
      elem11 = vec22Z * pElem4[2];
      elem12 = vec22W * pElem4[3];
      elem13 = (vec21X - elem9) * elem9 + vec23X;
      elem14 = (vec21Y - elem10) * elem10 + vec23Y;
      elem15 = (vec21Z - elem11) * elem11 + vec23Z;
      elem16 = elem12 * elem11 + elem10 * elem9;
      elem18 = elem12 * elem9 + elem11 * elem10;
      elem20 = elem12 * elem10 + elem9 * elem11;
      elem22 = elem10 * elem9 - elem12 * elem11;
      elem23 = elem11 * elem10 - elem12 * elem9;
      elem12 = elem9 * elem11 - elem12 * elem10;
      elem24 = elem14 + elem13;
      elem14 = elem15 + elem14;
      elem13 = elem13 + elem15;
      elem9 = pElem4[4];
      elem10 = pElem4[5];
      elem11 = pElem4[6];
      vec5X = (elem16 * vec2X + elem14 * vec1X) + elem12 * vec3X;
      vec5Y = (elem16 * vec2Y + elem14 * vec1Y) + elem12 * vec3Y;
      vec5Z = (elem16 * vec2Z + elem14 * vec1Z) + elem12 * vec3Z;
      vec5W = (elem16 * vec2W + elem14 * vec1W) + elem12 * vec3W;
      vec6X = (elem13 * vec2X + elem22 * vec1X) + elem18 * vec3X;
      vec6Y = (elem13 * vec2Y + elem22 * vec1Y) + elem18 * vec3Y;
      vec6Z = (elem13 * vec2Z + elem22 * vec1Z) + elem18 * vec3Z;
      vec6W = (elem13 * vec2W + elem22 * vec1W) + elem18 * vec3W;
      vec7X = (elem23 * vec2X + elem20 * vec1X) + elem24 * vec3X;
      vec7Y = (elem23 * vec2Y + elem20 * vec1Y) + elem24 * vec3Y;
      vec7Z = (elem23 * vec2Z + elem20 * vec1Z) + elem24 * vec3Z;
      vec7W = (elem23 * vec2W + elem20 * vec1W) + elem24 * vec3W;
      vec8X = ((elem10 * vec2X + elem9 * vec1X) + elem11 * vec3X) +
                   vec4X * vec10X;
      vec8Y = ((elem10 * vec2Y + elem9 * vec1Y) + elem11 * vec3Y) +
                    vec4Y * vec10Y;
      vec8Z = ((elem10 * vec2Z + elem9 * vec1Z) + elem11 * vec3Z) +
                    vec4Z * vec10Z;
      vec8W = ((elem10 * vec2W + elem9 * vec1W) + elem11 * vec3W) +
                    vec4W * vec10W;
      word2 = *(int *)(pOutputs[2] + uWord8 * 4);
      if ((DAT_01634380 == -1) || (DAT_01634380 == word2)) {
        (*DAT_01634378_s0079_6910)(word2,&vec5X,0,DAT_0163437c);
      }
      pElem4 = (float *)(*pBoneMatrices + iSpill1);
      elem9 = *pElem4;
      elem10 = pElem4[1];
      elem11 = pElem4[2];
      elem12 = pElem4[6];
      elem13 = pElem4[4];
      elem14 = (elem9 * vec5X + elem10 * vec6X) + elem11 * vec7X;
      elem15 = (elem9 * vec5Y + elem10 * vec6Y) + elem11 * vec7Y;
      elem16 = (elem9 * vec5Z + elem10 * vec6Z) + elem11 * vec7Z;
      elem18 = (elem9 * vec5W + elem10 * vec6W) + elem11 * vec7W;
      elem9 = pElem4[5];
      elem10 = pElem4[9];
      elem11 = pElem4[10];
      elem20 = (elem13 * vec5X + elem9 * vec6X) + elem12 * vec7X;
      elem22 = (elem13 * vec5Y + elem9 * vec6Y) + elem12 * vec7Y;
      elem23 = (elem13 * vec5Z + elem9 * vec6Z) + elem12 * vec7Z;
      elem24 = (elem13 * vec5W + elem9 * vec6W) + elem12 * vec7W;
      elem9 = pElem4[8];
      elem12 = pElem4[0xc];
      elem13 = pElem4[0xd];
      elem17 = (elem9 * vec5X + elem10 * vec6X) + elem11 * vec7X;
      elem19 = (elem9 * vec5Y + elem10 * vec6Y) + elem11 * vec7Y;
      elem21 = (elem9 * vec5Z + elem10 * vec6Z) + elem11 * vec7Z;
      elem10 = (elem9 * vec5W + elem10 * vec6W) + elem11 * vec7W;
      elem9 = pElem4[0xe];
      vec15X = ((elem12 * vec5X + elem13 * vec6X) + elem9 * vec7X) +
                    vec8X * vec10X;
      vec15Y = ((elem12 * vec5Y + elem13 * vec6Y) + elem9 * vec7Y) +
                    vec8Y * vec10Y;
      vec15Z = ((elem12 * vec5Z + elem13 * vec6Z) + elem9 * vec7Z) +
                    vec8Z * vec10Z;
      vec15W = ((elem12 * vec5W + elem13 * vec6W) + elem9 * vec7W) +
                    vec8W * vec10W;
      vec14X = elem14;
      vec14Y = elem15;
      vec14Z = elem16;
      vec14W = elem18;
      vec11X = elem20;
      vec11Y = elem22;
      vec11Z = elem23;
      vec11W = elem24;
      vec12X = elem17;
      vec12Y = elem19;
      vec12Z = elem21;
      vec12W = elem10;
      if (pExtraMatrix != (float *)0x0) {
        elem9 = *pExtraMatrix;
        elem11 = pExtraMatrix[1];
        elem12 = pExtraMatrix[2];
        elem13 = pExtraMatrix[4];
        elem3 = pExtraMatrix[6];
        vec14X = (elem11 * elem20 + elem9 * elem14) + elem12 * elem17;
        vec14Y = (elem11 * elem22 + elem9 * elem15) + elem12 * elem19;
        vec14Z = (elem11 * elem23 + elem9 * elem16) + elem12 * elem21;
        vec14W = (elem11 * elem24 + elem9 * elem18) + elem12 * elem10;
        elem9 = pExtraMatrix[5];
        elem11 = pExtraMatrix[9];
        elem12 = pExtraMatrix[8];
        vec11X = (elem9 * elem20 + elem13 * elem14) + elem3 * elem17;
        vec11Y = (elem9 * elem22 + elem13 * elem15) + elem3 * elem19;
        vec11Z = (elem9 * elem23 + elem13 * elem16) + elem3 * elem21;
        vec11W = (elem9 * elem24 + elem13 * elem18) + elem3 * elem10;
        vec9X = elem11 * elem20 + elem12 * elem14;
        vec9Y = elem11 * elem22 + elem12 * elem15;
        vec9Z = elem11 * elem23 + elem12 * elem16;
        vec9W = elem11 * elem24 + elem12 * elem18;
        elem9 = pExtraMatrix[10];
        vec12X = vec9X + elem9 * elem17;
        vec12Y = vec9Y + elem9 * elem19;
        vec12Z = vec9Z + elem9 * elem21;
        vec12W = vec9W + elem9 * elem10;
        elem9 = pExtraMatrix[0xd];
        elem11 = pExtraMatrix[0xc];
        elem12 = pExtraMatrix[0xe];
        vec15X = ((elem9 * elem20 + elem11 * elem14) + elem12 * elem17) +
                      vec15X * vec10X;
        vec15Y = ((elem9 * elem22 + elem11 * elem15) + elem12 * elem19) +
                      vec15Y * vec10Y;
        vec15Z = ((elem9 * elem23 + elem11 * elem16) + elem12 * elem21) +
                      vec15Z * vec10Z;
        vec15W = ((elem9 * elem24 + elem11 * elem18) + elem12 * elem10) +
                      vec15W * vec10W;
        vec26X = vec12X;
        vec26Y = vec12Y;
        vec26Z = vec12Z;
        vec26W = vec12W;
      }
      word2 = *pOutputs;
      pElem7[8] = vec14Z;
      pElem7[1] = vec11X;
      pElem7[5] = vec11Y;
      pElem7[9] = vec11Z;
      pElem7[2] = vec12X;
      pElem7[6] = vec12Y;
      pElem7[10] = vec12Z;
      pElem7[3] = vec15X;
      *pElem7 = vec14X;
      pElem7[7] = vec15Y;
      pElem7[4] = vec14Y;
      pElem7[0xb] = vec15Z;
      uWord5 = *(unsigned int *)(word2 + uWord8 * 4) & 3;
      pElem4 = pElem6;
      if (uWord5 == 0) {
        vec1X = vec5X;
        vec1Y = vec5Y;
        vec1Z = vec5Z;
        vec1W = vec5W;
        vec2X = vec6X;
        vec2Y = vec6Y;
        vec2Z = vec6Z;
        vec2W = vec6W;
        vec3X = vec7X;
        vec3Y = vec7Y;
        vec3Z = vec7Z;
        vec3W = vec7W;
        vec4X = vec8X;
        vec4Y = vec8Y;
        vec4Z = vec8Z;
        vec4W = vec8W;
      }
      else if (uWord5 == 1) {
        vec1X = pElem6[-0x10];
        vec1Y = pElem6[-0xf];
        vec1Z = pElem6[-0xe];
        vec1W = pElem6[-0xd];
        pElem4 = pElem6 + -0x10;
        vec2X = pElem6[-0xc];
        vec2Y = pElem6[-0xb];
        vec2Z = pElem6[-10];
        vec2W = pElem6[-9];
        vec3X = pElem6[-8];
        vec3Y = pElem6[-7];
        vec3Z = pElem6[-6];
        vec3W = pElem6[-5];
        vec4X = pElem6[-4];
        vec4Y = pElem6[-3];
        vec4Z = pElem6[-2];
        vec4W = pElem6[-1];
      }
      else if (uWord5 == 2) {
        *pElem6 = vec1X;
        pElem6[1] = vec1Y;
        pElem6[2] = vec1Z;
        pElem6[3] = vec1W;
        pElem6[4] = vec2X;
        pElem6[5] = vec2Y;
        pElem6[6] = vec2Z;
        pElem6[7] = vec2W;
        pElem6[8] = vec3X;
        pElem6[9] = vec3Y;
        pElem6[10] = vec3Z;
        pElem6[0xb] = vec3W;
        pElem4 = pElem6 + 0x10;
        pElem6[0xc] = vec4X;
        pElem6[0xd] = vec4Y;
        pElem6[0xe] = vec4Z;
        pElem6[0xf] = vec4W;
        vec1X = vec5X;
        vec1Y = vec5Y;
        vec1Z = vec5Z;
        vec1W = vec5W;
        vec2X = vec6X;
        vec2Y = vec6Y;
        vec2Z = vec6Z;
        vec2W = vec6W;
        vec3X = vec7X;
        vec3Y = vec7Y;
        vec3Z = vec7Z;
        vec3W = vec7W;
        vec4X = vec8X;
        vec4Y = vec8Y;
        vec4Z = vec8Z;
        vec4W = vec8W;
      }
      iSpill1 = iSpill1 + 0x40;
      uWord8 = uWord8 + 1;
      pElem7 = pElem7 + 0xc;
      pElem6 = pElem4;
      vec13X = vec12X;
      vec13Y = vec12Y;
      vec13Z = vec12Z;
      vec13W = vec12W;
      vec16X = vec11X;
      vec16Y = vec11Y;
      vec16Z = vec11Z;
      vec16W = vec11W;
      vec17X = vec15X;
      vec17Y = vec15Y;
      vec17Z = vec15Z;
      vec17W = vec15W;
      vec18X = vec11X;
      vec18Y = vec11Y;
      vec18Z = vec11Z;
      vec18W = vec11W;
      vec19X = vec15X;
      vec19Y = vec15Y;
      vec19Z = vec15Z;
      vec19W = vec15W;
      vec20X = vec14X;
      vec20Y = vec14Y;
      vec20Z = vec14Z;
      vec20W = vec14W;
      vec24X = vec14X;
      vec24Y = vec14Y;
      vec24Z = vec14Z;
      vec24W = vec14W;
      vec25X = vec12X;
      vec25Y = vec12Y;
      vec25Z = vec12Z;
      vec25W = vec12W;
    } while (uWord8 < uWord1);
  }
  return 1;
}

// @ 0x00796ed0
int FUN_00796ed0(int *pBoneMatrices,int *pOutputs,int pSkeleton,int *pRootBuffer,float *pViewMatrix,float *pExtraMatrix)
{
  int word1;
  float *pElem2;
  unsigned int uWord3;
  float *pElem4;
  float *pElem5;
  unsigned int uWord6;
  float elem7;
  float elem8;
  float elem9;
  float elem10;
  float elem11;
  float elem12;
  float elem13;
  float elem14;
  float elem15;
  float elem16;
  float elem17;
  float elem18;
  float elem19;
  float elem20;
  float elem21;
  float elem22;
  float elem23;
  float *pSpill1;
  int iSpill2;
  float vec1X;
  float vec1Y;
  float vec1Z;
  float vec1W;
  float vec2X;
  float vec2Y;
  float vec2Z;
  unsigned int uSpill3;
  float vec3X;
  float vec3Y;
  float vec3Z;
  float vec3W;
  float vec4X;
  float vec4Y;
  float vec4Z;
  float vec4W;
  float vec5X;
  float vec5Y;
  float vec5Z;
  float vec5W;
  float vec6X;
  float vec6Y;
  float vec6Z;
  float vec6W;
  float vec7X;
  float vec7Y;
  float vec7Z;
  float vec7W;
  float vec8X;
  float vec8Y;
  float vec8Z;
  float vec8W;
  float vec9X;
  float vec9Y;
  float vec9Z;
  float vec9W;
  float vec10X;
  float vec10Y;
  float vec10Z;
  float vec10W;
  float vec11X;
  float vec11Y;
  float vec11Z;
  float vec11W;
  float vec12X;
  float vec12Y;
  float vec12Z;
  float vec12W;
  float vec13X;
  float vec13Y;
  float vec13Z;
  float vec13W;
  float vec14X;
  float vec14Y;
  float vec14Z;
  float vec14W;
  float vec15X;
  float vec15Y;
  float vec15Z;
  float vec15W;
  float vec16X;
  float vec16Y;
  float vec16Z;
  float vec16W;
  float vec17X;
  float vec17Y;
  float vec17Z;
  float vec17W;
  float vec18X;
  float vec18Y;
  float vec18Z;
  float vec18W;
  float vec19X;
  float vec19Y;
  float vec19Z;
  float vec19W;
  float vec20X;
  float vec20Y;
  float vec20Z;
  float vec20W;
  float vec21X;
  float vec21Y;
  float vec21Z;
  float vec21W;
  float vec22X;
  float vec22Y;
  float vec22Z;
  float vec22W;
  float vec23X;
  float vec23Y;
  float vec23Z;
  float vec23W;
  float vec24X;
  float vec24Y;
  float vec24Z;
  float vec24W;
  float vec25X;
  float vec25Y;
  float vec25Z;
  float vec25W;
  float vec26X;
  float vec26Y;
  float vec26Z;
  float vec26W;
  float vec27X;
  float vec27Y;
  float vec27Z;
  int iSpill4;
  float vec28X;
  float vec28Y;
  float vec28Z;
  float vec28W;
  float vec29X;
  float vec29Y;
  float vec29Z;
  float vec29W;
  float vec30X;
  float vec30Y;
  float vec30Z;
  float vec30W;
  float vec31X;
  float vec31Y;
  float vec31Z;
  float vec31W;
  float vec32X;
  float vec32Y;
  float vec32Z;
  float vec32W;
  float vec33X;
  float vec33Y;
  float vec33Z;
  float vec33W;
  float vec34X;
  float vec34Y;
  float vec34Z;
  float vec34W;
  float vec35X;
  float vec35Y;
  float vec35Z;
  float vec35W;
  float vec36X;
  float vec36Y;
  float vec36Z;
  float vec36W;
  float vec37X;
  float vec37Y;
  float vec37Z;
  float vec37W;
  float vec38X;
  float vec38Y;
  float vec38Z;
  float vec38W;
  float vec39X;
  float vec39Y;
  float vec39Z;
  float vec39W;
  float vec40X;
  float vec40Y;
  float vec40Z;
  float vec40W;
  float vec41X;
  float vec41Y;
  float vec41Z;
  float vec41W;
  struct CacheInverse {
    float guard[32];
    float data[268];
  } cacheInverse;
  struct CacheMatrix {
    float guard[128];
    float data[1007];
  } cacheMatrix;
  int iSpill5;
  
  iSpill5 = 0x796ee0;
  pElem5 = (float *)*pRootBuffer;
  vec8X = *pViewMatrix;
  vec8Y = pViewMatrix[1];
  vec8Z = pViewMatrix[2];
  vec8W = pViewMatrix[3];
  vec9X = pViewMatrix[4];
  vec9Y = pViewMatrix[5];
  vec9Z = pViewMatrix[6];
  vec9W = pViewMatrix[7];
  vec10X = pViewMatrix[8];
  vec10Y = pViewMatrix[9];
  vec10Z = pViewMatrix[10];
  vec10W = pViewMatrix[0xb];
  vec11X = pViewMatrix[0xc];
  vec11Y = pViewMatrix[0xd];
  vec11Z = pViewMatrix[0xe];
  vec11W = pViewMatrix[0xf];
  uSpill3 = *(unsigned int *)(pSkeleton + 0x14);
  uWord6 = 0;
  {
    unsigned int fill = 0xCCCCCCCCu;
    for (int i = 0; i < 32; i++) ((unsigned int *)cacheInverse.guard)[i] = fill;
    for (int i = 0; i < 128; i++) ((unsigned int *)cacheMatrix.guard)[i] = fill;
  }
  pSpill1 = cacheInverse.data;
  vec12X = 1.0;
  vec12Y = 1.0;
  vec12Z = 1.0;
  vec12W = 1.0;
  if (uSpill3 != 0) {
    vec25X = 1.4142135;
    vec25Y = 1.4142135;
    vec25Z = 1.4142135;
    vec25W = 1.4142135;
    vec27X = 0.5;
    vec27Y = 0.5;
    vec27Z = 0.5;
    iSpill4 = 0x3f000000;
    vec22X = 0.0;
    vec22Y = 0.0;
    vec22Z = 0.0;
    vec22W = 0.0;
    vec1W = 1.0;
    vec2X = 1.0;
    vec2Y = 1.0;
    vec2Z = 1.0;
    iSpill2 = 0;
    pElem4 = cacheMatrix.data;
    do {
      typedef float *(__thiscall *FrameAtFn)(void *, unsigned int);
      pElem2 = ((FrameAtFn)FUN_011fda50)((void *)pSkeleton, uWord6);
      vec1X = pElem2[7];
      vec1Y = pElem2[8];
      vec1Z = pElem2[9];
      elem7 = vec25X * *pElem2;
      elem8 = vec25Y * pElem2[1];
      elem9 = vec25Z * pElem2[2];
      elem10 = vec25W * pElem2[3];
      vec34Y = (vec22X - elem7) * elem7 + vec27X;
      elem16 = (vec22Y - elem8) * elem8 + vec27Y;
      elem18 = (vec22Z - elem9) * elem9 + vec27Z;
      vec34W = elem10 * elem9 + elem8 * elem7;
      vec34Z = elem10 * elem7 + elem9 * elem8;
      vec35X = elem10 * elem8 + elem7 * elem9;
      vec34X = elem8 * elem7 - elem10 * elem9;
      vec35Y = elem9 * elem8 - elem10 * elem7;
      elem22 = elem7 * elem9 - elem10 * elem8;
      vec35Z = elem16 + vec34Y;
      elem16 = elem18 + elem16;
      vec34Y = vec34Y + elem18;
      elem7 = (vec1X * elem16 + vec22Y * vec34X) + vec22Z * vec35X;
      elem8 = (vec1X * vec34W + vec22Y * vec34Y) + vec22Z * vec35Y;
      elem9 = (vec1X * elem22 + vec22Y * vec34Z) + vec22Z * vec35Z;
      elem15 = (vec22X * elem16 + vec1Y * vec34X) + vec22Z * vec35X;
      elem17 = (vec22X * vec34W + vec1Y * vec34Y) + vec22Z * vec35Y;
      elem19 = (vec22X * elem22 + vec1Y * vec34Z) + vec22Z * vec35Z;
      elem20 = (vec22X * elem16 + vec22Y * vec34X) + vec1Z * vec35X;
      elem21 = (vec22X * vec34W + vec22Y * vec34Y) + vec1Z * vec35Y;
      elem23 = (vec22X * elem22 + vec22Y * vec34Z) + vec1Z * vec35Z;
      elem10 = ((vec22X * elem16 + vec22Y * vec34X) + vec22Z * vec35X) +
               vec1W * vec22X;
      elem16 = ((vec22X * vec34W + vec22Y * vec34Y) + vec22Z * vec35Y)
               + vec2X * vec22Y;
      elem18 = ((vec22X * elem22 + vec22Y * vec34Z) + vec22Z * vec35Z) +
               vec2Y * vec22Z;
      elem22 = (elem8 * vec22X + elem7 * vec12X) + elem9 * vec22X;
      elem11 = (elem8 * vec12Y + elem7 * vec22Y) + elem9 * vec22Y;
      elem12 = (elem8 * vec22Z + elem7 * vec22Z) + elem9 * vec12Z;
      elem13 = (elem17 * vec22X + elem15 * vec12X) + elem19 * vec22X;
      elem14 = (elem17 * vec12Y + elem15 * vec22Y) + elem19 * vec22Y;
      elem15 = (elem17 * vec22Z + elem15 * vec22Z) + elem19 * vec12Z;
      vec41X = (elem21 * vec22X + elem20 * vec12X) + elem23 * vec22X;
      vec41Y = (elem21 * vec12Y + elem20 * vec22Y) + elem23 * vec22Y;
      vec41Z = (elem21 * vec22Z + elem20 * vec22Z) + elem23 * vec12Z;
      vec41W = (elem21 * vec22W + elem20 * vec22W) + elem23 * vec22W;
      elem7 = ((elem16 * vec22X + elem10 * vec12X) + elem18 * vec22X) +
              vec1W * vec22X;
      elem8 = ((elem16 * vec12Y + elem10 * vec22Y) + elem18 * vec22Y) +
              vec2X * vec22Y;
      elem9 = ((elem16 * vec22Z + elem10 * vec22Z) + elem18 * vec12Z) +
              vec2Y * vec22Z;
      vec7W = pElem2[4];
      vec7X = pElem2[4];
      vec7Y = pElem2[5];
      vec7Z = pElem2[6];
      elem17 = (elem11 * vec22X + elem22 * vec1W) + elem12 * vec22X;
      elem19 = (elem11 * vec2X + elem22 * vec22Y) + elem12 * vec22Y;
      elem20 = (elem11 * vec22Z + elem22 * vec22Z) + elem12 * vec2Y;
      elem18 = (elem14 * vec22X + elem13 * vec1W) + elem15 * vec22X;
      elem22 = (elem14 * vec2X + elem13 * vec22Y) + elem15 * vec22Y;
      elem11 = (elem14 * vec22Z + elem13 * vec22Z) + elem15 * vec2Y;
      elem12 = (vec41Y * vec22X + vec41X * vec1W) + vec41Z * vec22X;
      elem13 = (vec41Y * vec2X + vec41X * vec22Y) + vec41Z * vec22Y;
      elem14 = (vec41Y * vec22Z + vec41X * vec22Z) + vec41Z * vec2Y;
      elem10 = ((elem8 * vec22X + elem7 * vec1W) + elem9 * vec22X) +
               vec1W * vec7X;
      elem16 = ((elem8 * vec2X + elem7 * vec22Y) + elem9 * vec22Y) +
               vec2X * vec7Y;
      elem7 = ((elem8 * vec22Z + elem7 * vec22Z) + elem9 * vec2Y) +
              vec2Y * vec7Z;
      vec3X = (elem19 * vec9X + elem17 * vec8X) + elem20 * vec10X;
      vec3Y = (elem19 * vec9Y + elem17 * vec8Y) + elem20 * vec10Y;
      vec3Z = (elem19 * vec9Z + elem17 * vec8Z) + elem20 * vec10Z;
      vec3W = (elem19 * vec9W + elem17 * vec8W) + elem20 * vec10W;
      vec4X = (elem22 * vec9X + elem18 * vec8X) + elem11 * vec10X;
      vec4Y = (elem22 * vec9Y + elem18 * vec8Y) + elem11 * vec10Y;
      vec4Z = (elem22 * vec9Z + elem18 * vec8Z) + elem11 * vec10Z;
      vec4W = (elem22 * vec9W + elem18 * vec8W) + elem11 * vec10W;
      vec5X = (elem13 * vec9X + elem12 * vec8X) + elem14 * vec10X;
      vec5Y = (elem13 * vec9Y + elem12 * vec8Y) + elem14 * vec10Y;
      vec5Z = (elem13 * vec9Z + elem12 * vec8Z) + elem14 * vec10Z;
      vec5W = (elem13 * vec9W + elem12 * vec8W) + elem14 * vec10W;
      vec6X = ((elem16 * vec9X + elem10 * vec8X) + elem7 * vec10X) +
                   vec1W * vec11X;
      vec6Y = ((elem16 * vec9Y + elem10 * vec8Y) + elem7 * vec10Y) +
                    vec2X * vec11Y;
      vec6Z = ((elem16 * vec9Z + elem10 * vec8Z) + elem7 * vec10Z) +
                    vec2Y * vec11Z;
      vec6W = ((elem16 * vec9W + elem10 * vec8W) + elem7 * vec10W) +
                    vec2Z * vec11W;
      word1 = *(int *)(pOutputs[2] + uWord6 * 4);
      vec35W = vec35Z;
      if ((DAT_01634380 == -1) || (DAT_01634380 == word1)) {
        (*DAT_01634378_s0079_6ed0)(word1,&vec3X,&vec1X,DAT_0163437c);
      }
      pElem2 = (float *)(*pBoneMatrices + iSpill2);
      elem7 = *pElem2;
      elem8 = pElem2[1];
      elem9 = pElem2[2];
      elem10 = pElem2[5];
      vec16X = (elem8 * vec4X + elem7 * vec3X) + elem9 * vec5X;
      vec16Y = (elem8 * vec4Y + elem7 * vec3Y) + elem9 * vec5Y;
      vec16Z = (elem8 * vec4Z + elem7 * vec3Z) + elem9 * vec5Z;
      vec16W = (elem8 * vec4W + elem7 * vec3W) + elem9 * vec5W;
      elem7 = pElem2[4];
      elem8 = pElem2[6];
      elem9 = pElem2[8];
      vec39X = (elem10 * vec4X + elem7 * vec3X) + elem8 * vec5X;
      vec39Y = (elem10 * vec4Y + elem7 * vec3Y) + elem8 * vec5Y;
      vec39Z = (elem10 * vec4Z + elem7 * vec3Z) + elem8 * vec5Z;
      vec39W = (elem10 * vec4W + elem7 * vec3W) + elem8 * vec5W;
      elem7 = pElem2[9];
      elem8 = pElem2[10];
      elem10 = pElem2[0xc];
      vec40X = (elem7 * vec4X + elem9 * vec3X) + elem8 * vec5X;
      vec40Y = (elem7 * vec4Y + elem9 * vec3Y) + elem8 * vec5Y;
      vec40Z = (elem7 * vec4Z + elem9 * vec3Z) + elem8 * vec5Z;
      vec40W = (elem7 * vec4W + elem9 * vec3W) + elem8 * vec5W;
      elem7 = pElem2[0xd];
      elem8 = pElem2[0xe];
      vec24X = ((elem7 * vec4X + elem10 * vec3X) + elem8 * vec5X) +
                    vec1W * vec6X;
      vec24Y = ((elem7 * vec4Y + elem10 * vec3Y) + elem8 * vec5Y) +
                    vec2X * vec6Y;
      vec24Z = ((elem7 * vec4Z + elem10 * vec3Z) + elem8 * vec5Z) +
                    vec2Y * vec6Z;
      vec24W = ((elem7 * vec4W + elem10 * vec3W) + elem8 * vec5W) +
                    vec2Z * vec6W;
      vec18X = vec39X;
      vec18Y = vec39Y;
      vec18Z = vec39Z;
      vec18W = vec39W;
      vec13X = vec40X;
      vec13Y = vec40Y;
      vec13Z = vec40Z;
      vec13W = vec40W;
      if (pExtraMatrix != (float *)0x0) {
        elem7 = *pExtraMatrix;
        elem8 = pExtraMatrix[1];
        elem9 = pExtraMatrix[2];
        vec36X = (elem8 * vec39X + elem7 * vec16X) + elem9 * vec40X;
        vec36Y = (elem8 * vec39Y + elem7 * vec16Y) + elem9 * vec40Y;
        vec36Z = (elem8 * vec39Z + elem7 * vec16Z) + elem9 * vec40Z;
        vec36W = (elem8 * vec39W + elem7 * vec16W) + elem9 * vec40W;
        elem7 = pExtraMatrix[5];
        elem8 = pExtraMatrix[4];
        elem9 = pExtraMatrix[6];
        vec37X = (elem7 * vec39X + elem8 * vec16X) + elem9 * vec40X;
        vec37Y = (elem7 * vec39Y + elem8 * vec16Y) + elem9 * vec40Y;
        vec37Z = (elem7 * vec39Z + elem8 * vec16Z) + elem9 * vec40Z;
        vec37W = (elem7 * vec39W + elem8 * vec16W) + elem9 * vec40W;
        elem7 = pExtraMatrix[9];
        elem8 = pExtraMatrix[8];
        elem9 = pExtraMatrix[10];
        vec38X = (elem7 * vec39X + elem8 * vec16X) + elem9 * vec40X;
        vec38Y = (elem7 * vec39Y + elem8 * vec16Y) + elem9 * vec40Y;
        vec38Z = (elem7 * vec39Z + elem8 * vec16Z) + elem9 * vec40Z;
        vec38W = (elem7 * vec39W + elem8 * vec16W) + elem9 * vec40W;
        elem7 = pExtraMatrix[0xd];
        elem8 = pExtraMatrix[0xc];
        elem9 = pExtraMatrix[0xe];
        vec24X = ((elem7 * vec39X + elem8 * vec16X) + elem9 * vec40X) +
                      vec1W * vec24X;
        vec24Y = ((elem7 * vec39Y + elem8 * vec16Y) + elem9 * vec40Y) +
                      vec2X * vec24Y;
        vec24Z = ((elem7 * vec39Z + elem8 * vec16Z) + elem9 * vec40Z) +
                      vec2Y * vec24Z;
        vec24W = ((elem7 * vec39W + elem8 * vec16W) + elem9 * vec40W) +
                      vec2Z * vec24W;
        vec16X = vec36X;
        vec16Y = vec36Y;
        vec16Z = vec36Z;
        vec16W = vec36W;
        vec18X = vec37X;
        vec18Y = vec37Y;
        vec18Z = vec37Z;
        vec18W = vec37W;
        vec13X = vec38X;
        vec13Y = vec38Y;
        vec13Z = vec38Z;
        vec13W = vec38W;
      }
      word1 = *pOutputs;
      pElem5[8] = vec16Z;
      pElem5[1] = vec18X;
      pElem5[5] = vec18Y;
      pElem5[9] = vec18Z;
      pElem5[2] = vec13X;
      pElem5[6] = vec13Y;
      pElem5[10] = vec13Z;
      pElem5[3] = vec24X;
      *pElem5 = vec16X;
      pElem5[7] = vec24Y;
      pElem5[4] = vec16Y;
      pElem5[0xb] = vec24Z;
      uWord3 = *(unsigned int *)(word1 + uWord6 * 4) & 3;
      if (uWord3 == 0) {
        vec23X = vec1X;
        vec23Y = vec1Y;
        vec23Z = vec1Z;
        vec23W = vec1X;
        vec21X = vec1X;
        vec21Y = vec1Y;
        vec21Z = vec1Z;
        vec21W = vec1X;
        vec19X = vec1X;
        vec19Y = vec1Y;
        vec19Z = vec1Z;
        vec19W = vec1X;
        vec11W = vec6W;
        vec11Z = vec6Z;
        vec11Y = vec6Y;
        vec11X = vec6X;
        vec10W = vec5W;
        vec10Z = vec5Z;
        vec10Y = vec5Y;
        vec10X = vec5X;
        vec9W = vec4W;
        vec9Z = vec4Z;
        vec9Y = vec4Y;
        vec9X = vec4X;
        vec8W = vec3W;
        vec8Z = vec3Z;
        vec8Y = vec3Y;
        vec8X = vec3X;
        vec12Y = 1.0 / vec1Y;
        vec12X = 1.0 / vec1X;
        vec12Z = 1.0 / vec1Z;
        pElem2 = pElem4;
        vec12W = vec12Z;
      }
      else if (uWord3 == 1) {
        vec8X = pElem4[-0x10];
        vec8Y = pElem4[-0xf];
        vec8Z = pElem4[-0xe];
        vec8W = pElem4[-0xd];
        pElem2 = pElem4 + -0x10;
        vec9X = pElem4[-0xc];
        vec9Y = pElem4[-0xb];
        vec9Z = pElem4[-10];
        vec9W = pElem4[-9];
        vec10X = pElem4[-8];
        vec10Y = pElem4[-7];
        vec10Z = pElem4[-6];
        vec10W = pElem4[-5];
        vec11X = pElem4[-4];
        vec11Y = pElem4[-3];
        vec11Z = pElem4[-2];
        vec11W = pElem4[-1];
        vec12X = pSpill1[-4];
        vec12Y = pSpill1[-3];
        vec12Z = pSpill1[-2];
        vec12W = pSpill1[-1];
        pSpill1 = pSpill1 + -4;
      }
      else {
        pElem2 = pElem4;
        if (uWord3 == 2) {
          pElem4[8] = vec10X;
          pElem4[9] = vec10Y;
          pElem4[10] = vec10Z;
          pElem4[0xb] = vec10W;
          pElem4[0xc] = vec11X;
          pElem4[0xd] = vec11Y;
          pElem4[0xe] = vec11Z;
          pElem4[0xf] = vec11W;
          *pElem4 = vec8X;
          pElem4[1] = vec8Y;
          pElem4[2] = vec8Z;
          pElem4[3] = vec8W;
          pElem4[4] = vec9X;
          pElem4[5] = vec9Y;
          pElem4[6] = vec9Z;
          pElem4[7] = vec9W;
          *pSpill1 = vec12X;
          pSpill1[1] = vec12Y;
          pSpill1[2] = vec12Z;
          pSpill1[3] = vec12W;
          pElem4 = pElem4 + 0x10;
          pSpill1 = pSpill1 + 4;
          vec17X = vec1X;
          vec17Y = vec1Y;
          vec17Z = vec1Z;
          vec17W = vec1X;
          vec15X = vec1X;
          vec15Y = vec1Y;
          vec15Z = vec1Z;
          vec15W = vec1X;
          vec14X = vec1X;
          vec14Y = vec1Y;
          vec14Z = vec1Z;
          vec14W = vec1X;
          vec11W = vec6W;
          vec11Z = vec6Z;
          vec11Y = vec6Y;
          vec11X = vec6X;
          vec10W = vec5W;
          vec10Z = vec5Z;
          vec10Y = vec5Y;
          vec10X = vec5X;
          vec9W = vec4W;
          vec9Z = vec4Z;
          vec9Y = vec4Y;
          vec9X = vec4X;
          vec8W = vec3W;
          vec8Z = vec3Z;
          vec8Y = vec3Y;
          vec8X = vec3X;
          vec12Y = 1.0 / vec1Y;
          vec12X = 1.0 / vec1X;
          vec12Z = 1.0 / vec1Z;
          pElem2 = pElem4;
          vec12W = vec12Z;
        }
      }
      iSpill2 = iSpill2 + 0x40;
      uWord6 = uWord6 + 1;
      pElem5 = pElem5 + 0xc;
      pElem4 = pElem2;
      vec20X = vec18X;
      vec20Y = vec18Y;
      vec20Z = vec18Z;
      vec20W = vec18W;
      vec26X = vec24X;
      vec26Y = vec24Y;
      vec26Z = vec24Z;
      vec26W = vec24W;
      vec28X = vec16X;
      vec28Y = vec16Y;
      vec28Z = vec16Z;
      vec28W = vec16W;
      vec29X = vec24X;
      vec29Y = vec24Y;
      vec29Z = vec24Z;
      vec29W = vec24W;
      vec30X = vec13X;
      vec30Y = vec13Y;
      vec30Z = vec13Z;
      vec30W = vec13W;
      vec31X = vec16X;
      vec31Y = vec16Y;
      vec31Z = vec16Z;
      vec31W = vec16W;
      vec32X = vec13X;
      vec32Y = vec13Y;
      vec32Z = vec13Z;
      vec32W = vec13W;
      vec33X = vec18X;
      vec33Y = vec18Y;
      vec33Z = vec18Z;
      vec33W = vec18W;
    } while (uWord6 < uSpill3);
  }
  return 1;
}

// @ 0x00797a20
int FUN_00797a20(int *pBoneMatrices,int *pOutputs,int pSkeleton,int *pRootBuffer,float *pViewMatrix,float *pExtraMatrix, int pBlendInfo)
{
  int word1;
  float elem2;
  float elem3;
  float *pElem4;
  unsigned int uWord5;
  float *pElem6;
  float *pElem7;
  float *pElem8;
  float *pElem9;
  float elem10;
  float elem11;
  float elem12;
  float elem13;
  float elem14;
  float elem15;
  float elem16;
  float elem17;
  float elem18;
  float elem19;
  float elem20;
  float elem21;
  float elem22;
  float elem23;
  float elem24;
  float vec1X;
  float vec1Y;
  float vec1Z;
  int iSpill1;
  float *pSpill2;
  int iSpill3;
  float vec2X;
  float vec2Y;
  float vec2Z;
  float vec2W;
  float vec3X;
  float vec3Y;
  float vec3Z;
  float vec3W;
  float vec4X;
  float vec4Y;
  float vec4Z;
  int iSpill4;
  int iSpill5;
  int iSpill6;
  float vec5X;
  float vec5Y;
  float vec5Z;
  int iSpill7;
  float vec6X;
  float vec6Y;
  float vec6Z;
  float vec6W;
  float vec7X;
  float vec7Y;
  float vec7Z;
  float vec7W;
  float vec8X;
  float vec8Y;
  float vec8Z;
  float vec8W;
  float vec9X;
  float vec9Y;
  float vec9Z;
  float vec9W;
  float vec10X;
  float vec10Y;
  float vec10Z;
  float vec10W;
  float vec11X;
  float vec11Y;
  float vec11Z;
  float vec11W;
  float vec12X;
  float vec12Y;
  float vec12Z;
  float vec12W;
  float vec13X;
  float vec13Y;
  float vec13Z;
  float vec13W;
  float vec14X;
  float vec14Y;
  float vec14Z;
  float vec14W;
  float vec15X;
  float vec15Y;
  float vec15Z;
  float vec15W;
  float vec16X;
  float vec16Y;
  float vec16Z;
  float vec16W;
  float vec17X;
  float vec17Y;
  float vec17Z;
  float vec17W;
  float vec18X;
  float vec18Y;
  float vec18Z;
  float vec18W;
  float vec19X;
  float vec19Y;
  float vec19Z;
  float vec19W;
  float vec20X;
  float vec20Y;
  float vec20Z;
  float vec20W;
  float vec21X;
  float vec21Y;
  float vec21Z;
  float vec21W;
  float vec22X;
  float vec22Y;
  float vec22Z;
  float vec22W;
  float vec23X;
  float vec23Y;
  float vec23Z;
  float vec23W;
  float vec24X;
  float vec24Y;
  float vec24Z;
  float vec24W;
  float vec25X;
  float vec25Y;
  float vec25Z;
  float vec25W;
  float vec26X;
  float vec26Y;
  float vec26Z;
  int iSpill8;
  float vec27X;
  float vec27Y;
  float vec27Z;
  float vec27W;
  float vec28X;
  float vec28Y;
  float vec28Z;
  float vec28W;
  float vec29X;
  float vec29Y;
  float vec29Z;
  float vec29W;
  float vec30X;
  float vec30Y;
  float vec30Z;
  float vec30W;
  float vec31X;
  float vec31Y;
  float vec31Z;
  float vec31W;
  float vec32X;
  float vec32Y;
  float vec32Z;
  float vec32W;
  float vec33X;
  float vec33Y;
  float vec33Z;
  float vec33W;
  float vec34X;
  float vec34Y;
  float vec34Z;
  float vec34W;
  float vec35X;
  float vec35Y;
  float vec35Z;
  float vec35W;
  float vec36X;
  float vec36Y;
  float vec36Z;
  float vec36W;
  float vec37X;
  float vec37Y;
  float vec37Z;
  float vec37W;
  float vec38X;
  float vec38Y;
  float vec38Z;
  float vec38W;
  float vec39X;
  float vec39Y;
  float vec39Z;
  float vec39W;
  float vec40X;
  float vec40Y;
  float vec40Z;
  float vec40W;
  float vec41X;
  float vec41Y;
  float vec41Z;
  float vec41W;
  float vec42X;
  float vec42Y;
  float vec42Z;
  float vec42W;
  float vec43X;
  float vec43Y;
  float vec43Z;
  float vec43W;
  float vec44X;
  float vec44Y;
  float vec44Z;
  float vec44W;
  float vec45X;
  float vec45Y;
  float vec45Z;
  float vec45W;
  float vec46X;
  float vec46Y;
  float vec46Z;
  float vec46W;
  float vec47X;
  float vec47Y;
  float vec47Z;
  float vec47W;
  float vec48X;
  float vec48Y;
  float vec48Z;
  float vec48W;
  float vec49X;
  float vec49Y;
  float vec49Z;
  float vec49W;
  float vec50X;
  float vec50Y;
  float vec50Z;
  float vec50W;
  float vec51X;
  float vec51Y;
  float vec51Z;
  float vec51W;
  float vec52X;
  float vec52Y;
  float vec52Z;
  float vec52W;
  float vec53X;
  float vec53Y;
  float vec53Z;
  float vec53W;
  float spill9 [205];
  float spill10 [1007];
  int iSpill11;
  
  iSpill11 = 0x797a30;
  vec6X = *pViewMatrix;
  vec6Y = pViewMatrix[1];
  vec6Z = pViewMatrix[2];
  vec6W = pViewMatrix[3];
  iSpill7 = *(int *)(pSkeleton + 0x14);
  vec7X = pViewMatrix[4];
  vec7Y = pViewMatrix[5];
  vec7Z = pViewMatrix[6];
  vec7W = pViewMatrix[7];
  vec8X = pViewMatrix[8];
  vec8Y = pViewMatrix[9];
  vec8Z = pViewMatrix[10];
  vec8W = pViewMatrix[0xb];
  vec9X = pViewMatrix[0xc];
  vec9Y = pViewMatrix[0xd];
  vec9Z = pViewMatrix[0xe];
  vec9W = pViewMatrix[0xf];
  vec1X = 1.0;
  vec1Y = 1.0;
  vec1Z = 1.0;
  iSpill1 = 0;
  if (0 < iSpill7) {
    vec24X = 1.4142135;
    vec24Y = 1.4142135;
    vec24Z = 1.4142135;
    vec24W = 1.4142135;
    pElem7 = (float *)(*pRootBuffer + 8);
    vec26X = 0.5;
    vec26Y = 0.5;
    vec26Z = 0.5;
    iSpill8 = 0x3f000000;
    pSpill2 = (float *)(pBlendInfo + 0x24);
    vec22X = 0.0;
    vec22Y = 0.0;
    vec22Z = 0.0;
    vec22W = 0.0;
    vec16X = 1.0;
    vec16Y = 1.0;
    vec16Z = 1.0;
    vec16W = 1.0;
    iSpill3 = 0;
    pElem6 = spill9;
    pElem8 = spill10;
    do {
      if (*(int *)(pSkeleton + 0x10) == 0x30) {
        pElem4 = (float *)FUN_011fda50(iSpill1);
        elem11 = *pElem4;
        elem13 = pElem4[1];
        elem15 = pElem4[2];
        elem16 = pElem4[3];
        vec2X = pElem4[4];
        vec2Y = pElem4[5];
        vec2Z = pElem4[6];
        vec2W = pElem4[7];
        vec3X = pElem4[8];
        vec3Y = pElem4[9];
        vec3Z = pElem4[10];
        vec3W = pElem4[0xb];
      }
      else {
        pElem4 = (float *)FUN_011fda50(iSpill1);
        elem11 = *pElem4;
        elem13 = pElem4[1];
        elem15 = pElem4[2];
        elem16 = pElem4[3];
        vec2X = pElem4[4];
        vec2Y = pElem4[5];
        vec2Z = pElem4[6];
        vec20W = pElem4[7];
        iSpill4 = 0x3f800000;
        iSpill5 = 0x3f800000;
        iSpill6 = 0x3f800000;
        vec2W = 1.0;
        vec3X = 1.0;
        vec3Y = 1.0;
        vec5X = vec2X;
        vec5Y = vec2Y;
        vec5Z = vec2Z;
        vec20X = vec2X;
        vec20Y = vec2Y;
        vec20Z = vec2Z;
        vec31X = vec2X;
        vec31Y = vec2Y;
        vec31Z = vec2Z;
        vec31W = vec20W;
        vec33X = vec2X;
        vec33Y = vec2Y;
        vec33Z = vec2Z;
        vec33W = vec20W;
      }
      elem17 = pSpill2[-5];
      elem18 = pSpill2[-4];
      elem19 = pSpill2[-3];
      elem10 = pSpill2[-2];
      vec15X = (elem19 * elem13 - elem18 * elem15) + (elem10 * elem11 + elem16 * elem17);
      vec15Y = (elem17 * elem15 - elem19 * elem11) + (elem10 * elem13 + elem16 * elem18);
      vec15Z = (elem18 * elem11 - elem17 * elem13) + (elem10 * elem15 + elem16 * elem19);
      vec15W = (elem17 * elem11 - elem17 * elem11) + (elem10 * elem11 + elem16 * elem17);
      vec3Y = pSpill2[1] * vec3Y;
      vec2W = pSpill2[-1] * vec2W;
      vec3X = vec3X * *pSpill2;
      elem10 = vec24X * vec15X;
      elem12 = vec24Y * vec15Y;
      elem14 = vec24Z * vec15Z;
      elem15 = vec24W *
               (elem16 * pSpill2[-2] - ((elem19 * elem15 + elem18 * elem13) + elem17 * elem11));
      elem16 = (vec22X - elem10) * elem10 + vec26X;
      elem17 = (vec22Y - elem12) * elem12 + vec26Y;
      elem18 = (vec22Z - elem14) * elem14 + vec26Z;
      elem11 = elem15 * elem14 + elem12 * elem10;
      elem13 = elem15 * elem10 + elem14 * elem12;
      vec52X = elem15 * elem12 + elem10 * elem14;
      elem20 = elem12 * elem10 - elem15 * elem14;
      vec52Y = elem14 * elem12 - elem15 * elem10;
      elem12 = elem10 * elem14 - elem15 * elem12;
      vec52Z = elem17 + elem16;
      elem17 = elem18 + elem17;
      elem16 = elem16 + elem18;
      elem10 = (vec2W * elem17 + vec22Y * elem20) + vec22Z * vec52X;
      elem18 = (vec2W * elem11 + vec22Y * elem16) + vec22Z * vec52Y;
      elem19 = (vec2W * elem12 + vec22Y * elem13) + vec22Z * vec52Z;
      vec17X = (vec22X * elem17 + vec3X * elem20) + vec22Z * vec52X;
      vec17Y = (vec22X * elem11 + vec3X * elem16) + vec22Z * vec52Y;
      vec17Z = (vec22X * elem12 + vec3X * elem13) + vec22Z * vec52Z;
      vec17W = (vec22X * elem20 + vec3X * elem11) + vec22Z * vec52Z;
      vec18X = (vec22X * elem17 + vec22Y * elem20) + vec3Y * vec52X;
      vec18Y = (vec22X * elem11 + vec22Y * elem16) + vec3Y * vec52Y;
      vec18Z = (vec22X * elem12 + vec22Y * elem13) + vec3Y * vec52Z;
      vec18W = (vec22X * elem20 + vec22Y * elem11) + vec3Y * vec52Z;
      elem15 = ((vec22Y * elem20 + vec22X * elem17) + vec22Z * vec52X) +
               vec22X * vec16X;
      elem11 = ((vec22Y * elem16 + vec22X * elem11) + vec22Z * vec52Y) +
               vec22Y * vec16Y;
      elem13 = ((vec22Y * elem13 + vec22X * elem12) + vec22Z * vec52Z) +
               vec22Z * vec16Z;
      if (*(char *)(pSpill2 + 5) == '\0') {
        elem16 = (elem18 * vec22X + elem10 * vec1X) + elem19 * vec22X;
        elem17 = (elem18 * vec1Y + elem10 * vec22Y) + elem19 * vec22Y;
        elem10 = (elem18 * vec22Z + elem10 * vec22Z) + elem19 * vec1Z;
        vec44X = (vec17Y * vec22X + vec17X * vec1X) + vec17Z * vec22X
        ;
        vec44Y = (vec17Y * vec1Y + vec17X * vec22Y) +
                      vec17Z * vec22Y;
        vec44Z = (vec17Y * vec22Z + vec17X * vec22Z) +
                      vec17Z * vec1Z;
        vec44W = (vec17Y * vec22W + vec17X * vec22W) +
                      vec17Z * vec22W;
        vec45X = (vec18Y * vec22X + vec18X * vec1X) + vec18Z * vec22X
        ;
        vec45Y = (vec18Y * vec1Y + vec18X * vec22Y) +
                      vec18Z * vec22Y;
        vec45Z = (vec18Y * vec22Z + vec18X * vec22Z) +
                      vec18Z * vec1Z;
        vec45W = (vec18Y * vec22W + vec18X * vec22W) +
                      vec18Z * vec22W;
        elem12 = ((elem11 * vec22X + elem15 * vec1X) + elem13 * vec22X) +
                 vec22X * vec16X;
        elem14 = ((elem11 * vec1Y + elem15 * vec22Y) + elem13 * vec22Y) +
                 vec22Y * vec16Y;
        elem20 = ((elem11 * vec22Z + elem15 * vec22Z) + elem13 * vec1Z) +
                 vec22Z * vec16Z;
        elem22 = (elem17 * vec22X + elem16 * vec16X) + elem10 * vec22X;
        elem23 = (elem17 * vec16Y + elem16 * vec22Y) + elem10 * vec22Y;
        elem24 = (elem17 * vec22Z + elem16 * vec22Z) + elem10 * vec16Z;
        elem11 = (vec44Y * vec22X + vec44X * vec16X) + vec44Z * vec22X;
        elem13 = (vec44Y * vec16Y + vec44X * vec22Y) + vec44Z * vec22Y;
        elem15 = (vec44Y * vec22Z + vec44X * vec22Z) + vec44Z * vec16Z;
        vec46W = (vec44Y * vec22W + vec44X * vec22W) +
                      vec44Z * vec22W;
        elem16 = (vec45Y * vec22X + vec45X * vec16X) + vec45Z * vec22X;
        elem17 = (vec45Y * vec16Y + vec45X * vec22Y) + vec45Z * vec22Y;
        elem19 = (vec45Y * vec22Z + vec45X * vec22Z) + vec45Z * vec16Z;
        vec47W = (vec45Y * vec22W + vec45X * vec22W) +
                      vec45Z * vec22W;
        elem10 = ((elem14 * vec22X + elem12 * vec16X) + elem20 * vec22X) +
                 (pSpill2[2] * (pSpill2[-9] + vec2X)) * vec16X;
        elem18 = ((elem14 * vec16Y + elem12 * vec22Y) + elem20 * vec22Y) +
                 (pSpill2[3] * (pSpill2[-8] + vec2Y)) * vec16Y;
        elem12 = ((elem14 * vec22Z + elem12 * vec22Z) + elem20 * vec16Z) +
                 (pSpill2[4] * (pSpill2[-7] + vec2Z)) * vec16Z;
        vec46X = elem11;
        vec46Y = elem13;
        vec46Z = elem15;
        vec47X = elem16;
        vec47Y = elem17;
        vec47Z = elem19;
      }
      else {
        elem16 = pSpill2[0x1b];
        elem17 = pSpill2[0x1d];
        elem12 = pSpill2[0x1c];
        elem14 = (elem18 * vec22X + elem10 * elem16) + elem19 * vec22X;
        elem20 = (elem18 * elem12 + elem10 * vec22Y) + elem19 * vec22Y;
        elem10 = (elem18 * vec22Z + elem10 * vec22Z) + elem19 * elem17;
        vec38X = (vec17Y * vec22X + vec17X * elem16) + vec17Z * vec22X;
        vec38Y = (vec17Y * elem12 + vec17X * vec22Y) + vec17Z * vec22Y;
        vec38Z = (vec17Y * vec22Z + vec17X * vec22Z) + vec17Z * elem17;
        vec38W = (vec17Y * vec22W + vec17X * vec22W) +
                      vec17Z * vec22W;
        vec39X = (vec18Y * vec22X + vec18X * elem16) + vec18Z * vec22X;
        vec39Y = (vec18Y * elem12 + vec18X * vec22Y) + vec18Z * vec22Y;
        vec39Z = (vec18Y * vec22Z + vec18X * vec22Z) + vec18Z * elem17;
        vec39W = (vec18Y * vec22W + vec18X * vec22W) +
                      vec18Z * vec22W;
        elem18 = ((elem11 * vec22X + elem15 * elem16) + elem13 * vec22X) +
                 vec22X * vec16X;
        elem19 = ((elem11 * elem12 + elem15 * vec22Y) + elem13 * vec22Y) +
                 vec22Y * vec16Y;
        elem17 = ((elem11 * vec22Z + elem15 * vec22Z) + elem13 * elem17) +
                 vec22Z * vec16Z;
        elem22 = (elem20 * vec22X + elem14 * vec16X) + elem10 * vec22X;
        elem23 = (elem20 * vec16Y + elem14 * vec22Y) + elem10 * vec22Y;
        vec14X = (elem20 * vec22Z + elem14 * vec22Z) + elem10 * vec16Z;
        elem12 = (vec38Y * vec22X + vec38X * vec16X) + vec38Z * vec22X;
        elem14 = (vec38Y * vec16Y + vec38X * vec22Y) + vec38Z * vec22Y;
        elem20 = (vec38Y * vec22Z + vec38X * vec22Z) + vec38Z * vec16Z;
        vec21X = vec22X;
        vec21Y = vec22Y;
        vec21Z = vec16Z;
        vec21W = vec22W;
        vec53X = (vec39Y * vec22X + vec39X * vec16X) + vec39Z * vec22X
        ;
        vec53Y = (vec39Y * vec16Y + vec39X * vec22Y) +
                      vec39Z * vec22Y;
        vec53Z = (vec39Y * vec22Z + vec39X * vec22Z) +
                      vec39Z * vec16Z;
        vec53W = (vec39Y * vec22W + vec39X * vec22W) +
                      vec39Z * vec22W;
        elem11 = pSpill2[0xf];
        elem13 = pSpill2[0x10];
        elem15 = pSpill2[0x11];
        elem16 = ((elem19 * vec22X + elem18 * vec16X) + elem17 * vec22X) +
                 (pSpill2[-9] + vec2X) * vec16X;
        elem10 = ((elem19 * vec16Y + elem18 * vec22Y) + elem17 * vec22Y) +
                 (pSpill2[-8] + vec2Y) * vec16Y;
        elem17 = ((elem19 * vec22Z + elem18 * vec22Z) + elem17 * vec16Z) +
                 (pSpill2[-7] + vec2Z) * vec16Z;
        elem18 = (elem22 * pSpill2[0xb] + elem23 * elem11) + vec14X * pSpill2[0x13];
        elem19 = (elem22 * pSpill2[0xc] + elem23 * elem13) + vec14X * pSpill2[0x14];
        elem22 = (elem22 * pSpill2[0xd] + elem23 * elem15) + vec14X * pSpill2[0x15];
        vec42X = (elem12 * pSpill2[0xb] + elem14 * elem11) + elem20 * pSpill2[0x13];
        vec42Y = (elem12 * pSpill2[0xc] + elem14 * elem13) + elem20 * pSpill2[0x14];
        vec42Z = (elem12 * pSpill2[0xd] + elem14 * elem15) + elem20 * pSpill2[0x15];
        vec42W = (elem12 * pSpill2[0xe] + elem14 * pSpill2[0x12]) +
                      elem20 * pSpill2[0x16];
        vec43X = (vec53X * pSpill2[0xb] + vec53Y * elem11) +
                     vec53Z * pSpill2[0x13];
        vec43Y = (vec53X * pSpill2[0xc] + vec53Y * elem13) +
                      vec53Z * pSpill2[0x14];
        vec43Z = (vec53X * pSpill2[0xd] + vec53Y * elem15) +
                      vec53Z * pSpill2[0x15];
        vec43W = (vec53X * pSpill2[0xe] + vec53Y * pSpill2[0x12]) +
                      vec53Z * pSpill2[0x16];
        elem11 = ((elem16 * pSpill2[0xb] + elem10 * elem11) + elem17 * pSpill2[0x13]) +
                 pSpill2[0x17] * vec16X;
        elem13 = ((elem16 * pSpill2[0xc] + elem10 * elem13) + elem17 * pSpill2[0x14]) +
                 pSpill2[0x18] * vec16Y;
        elem15 = ((elem16 * pSpill2[0xd] + elem10 * elem15) + elem17 * pSpill2[0x15]) +
                 pSpill2[0x19] * vec16Z;
        elem16 = (elem19 * vec22X + elem18 * vec1X) + elem22 * vec22X;
        elem10 = (elem19 * vec1Y + elem18 * vec22Y) + elem22 * vec22Y;
        elem17 = (elem19 * vec22Z + elem18 * vec22Z) + elem22 * vec1Z;
        vec40X = (vec42Y * vec22X + vec42X * vec1X) + vec42Z * vec22X
        ;
        vec40Y = (vec42Y * vec1Y + vec42X * vec22Y) +
                      vec42Z * vec22Y;
        vec40Z = (vec42Y * vec22Z + vec42X * vec22Z) +
                      vec42Z * vec1Z;
        vec40W = (vec42Y * vec22W + vec42X * vec22W) +
                      vec42Z * vec22W;
        vec41X = (vec43Y * vec22X + vec43X * vec1X) + vec43Z * vec22X
        ;
        vec41Y = (vec43Y * vec1Y + vec43X * vec22Y) +
                      vec43Z * vec22Y;
        vec41Z = (vec43Y * vec22Z + vec43X * vec22Z) +
                      vec43Z * vec1Z;
        vec41W = (vec43Y * vec22W + vec43X * vec22W) +
                      vec43Z * vec22W;
        elem12 = ((elem13 * vec22X + elem11 * vec1X) + elem15 * vec22X) +
                 vec22X * vec16X;
        elem14 = ((elem13 * vec1Y + elem11 * vec22Y) + elem15 * vec22Y) +
                 vec22Y * vec16Y;
        elem20 = ((elem13 * vec22Z + elem11 * vec22Z) + elem15 * vec1Z) +
                 vec22Z * vec16Z;
        elem22 = (elem10 * vec22X + elem16 * vec16X) + elem17 * vec22X;
        elem23 = (elem10 * vec16Y + elem16 * vec22Y) + elem17 * vec22Y;
        elem24 = (elem10 * vec22Z + elem16 * vec22Z) + elem17 * vec16Z;
        elem11 = (vec40Y * vec22X + vec40X * vec16X) + vec40Z * vec22X;
        elem13 = (vec40Y * vec16Y + vec40X * vec22Y) + vec40Z * vec22Y;
        elem15 = (vec40Y * vec22Z + vec40X * vec22Z) + vec40Z * vec16Z;
        vec48W = (vec40Y * vec22W + vec40X * vec22W) +
                      vec40Z * vec22W;
        elem16 = (vec41Y * vec22X + vec41X * vec16X) + vec41Z * vec22X;
        elem17 = (vec41Y * vec16Y + vec41X * vec22Y) + vec41Z * vec22Y;
        elem19 = (vec41Y * vec22Z + vec41X * vec22Z) + vec41Z * vec16Z;
        vec49W = (vec41Y * vec22W + vec41X * vec22W) +
                      vec41Z * vec22W;
        elem10 = ((elem14 * vec22X + elem12 * vec16X) + elem20 * vec22X) +
                 pSpill2[6] * vec16X;
        elem18 = ((elem14 * vec16Y + elem12 * vec22Y) + elem20 * vec22Y) +
                 pSpill2[7] * vec16Y;
        elem12 = ((elem14 * vec22Z + elem12 * vec22Z) + elem20 * vec16Z) +
                 pSpill2[8] * vec16Z;
        vec14Y = vec14X;
        vec14Z = vec14X;
        vec14W = vec14X;
        vec48X = elem11;
        vec48Y = elem13;
        vec48Z = elem15;
        vec49X = elem16;
        vec49Y = elem17;
        vec49Z = elem19;
      }
      vec10X = (elem23 * vec7X + elem22 * vec6X) + elem24 * vec8X;
      vec10Y = (elem23 * vec7Y + elem22 * vec6Y) + elem24 * vec8Y;
      vec10Z = (elem23 * vec7Z + elem22 * vec6Z) + elem24 * vec8Z;
      vec10W = (elem23 * vec7W + elem22 * vec6W) + elem24 * vec8W;
      vec11X = (elem13 * vec7X + elem11 * vec6X) + elem15 * vec8X;
      vec11Y = (elem13 * vec7Y + elem11 * vec6Y) + elem15 * vec8Y;
      vec11Z = (elem13 * vec7Z + elem11 * vec6Z) + elem15 * vec8Z;
      vec11W = (elem13 * vec7W + elem11 * vec6W) + elem15 * vec8W;
      vec12X = (elem17 * vec7X + elem16 * vec6X) + elem19 * vec8X;
      vec12Y = (elem17 * vec7Y + elem16 * vec6Y) + elem19 * vec8Y;
      vec12Z = (elem17 * vec7Z + elem16 * vec6Z) + elem19 * vec8Z;
      vec12W = (elem17 * vec7W + elem16 * vec6W) + elem19 * vec8W;
      vec13X = ((elem18 * vec7X + elem10 * vec6X) + elem12 * vec8X) +
                   vec9X * vec16X;
      vec13Y = ((elem18 * vec7Y + elem10 * vec6Y) + elem12 * vec8Y) +
                    vec9Y * vec16Y;
      vec13Z = ((elem18 * vec7Z + elem10 * vec6Z) + elem12 * vec8Z) +
                    vec9Z * vec16Z;
      vec13W = ((elem18 * vec7W + elem10 * vec6W) + elem12 * vec8W) +
                    vec9W * vec16W;
      word1 = *(int *)(pOutputs[2] + iSpill1 * 4);
      vec4X = vec2W;
      vec4Y = vec3X;
      vec4Z = vec3Y;
      vec52W = vec52Z;
      if ((DAT_01634380 == -1) || (DAT_01634380 == word1)) {
        (*DAT_01634378_s0079_7a20)(word1,&vec10X,&vec2W,DAT_0163437c);
      }
      pElem4 = (float *)(*pBoneMatrices + iSpill3);
      elem11 = pElem4[6];
      elem13 = *pElem4;
      elem15 = pElem4[1];
      elem16 = pElem4[2];
      elem10 = pElem4[4];
      elem17 = (elem15 * vec11X + elem13 * vec10X) + elem16 * vec12X;
      elem18 = (elem15 * vec11Y + elem13 * vec10Y) + elem16 * vec12Y;
      elem19 = (elem15 * vec11Z + elem13 * vec10Z) + elem16 * vec12Z;
      elem12 = (elem15 * vec11W + elem13 * vec10W) + elem16 * vec12W;
      elem13 = pElem4[5];
      elem15 = pElem4[9];
      elem14 = (elem13 * vec11X + elem10 * vec10X) + elem11 * vec12X;
      elem20 = (elem13 * vec11Y + elem10 * vec10Y) + elem11 * vec12Y;
      elem22 = (elem13 * vec11Z + elem10 * vec10Z) + elem11 * vec12Z;
      elem10 = (elem13 * vec11W + elem10 * vec10W) + elem11 * vec12W;
      elem11 = pElem4[8];
      elem13 = pElem4[10];
      elem16 = pElem4[0xd];
      elem23 = (elem15 * vec11X + elem11 * vec10X) + elem13 * vec12X;
      elem24 = (elem15 * vec11Y + elem11 * vec10Y) + elem13 * vec12Y;
      elem21 = (elem15 * vec11Z + elem11 * vec10Z) + elem13 * vec12Z;
      elem15 = (elem15 * vec11W + elem11 * vec10W) + elem13 * vec12W;
      elem11 = pElem4[0xc];
      elem13 = pElem4[0xe];
      vec29X = ((elem16 * vec11X + elem11 * vec10X) + elem13 * vec12X) +
                    vec13X * vec16X;
      vec29Y = ((elem16 * vec11Y + elem11 * vec10Y) + elem13 * vec12Y) +
                    vec13Y * vec16Y;
      vec29Z = ((elem16 * vec11Z + elem11 * vec10Z) + elem13 * vec12Z) +
                    vec13Z * vec16Z;
      vec29W = ((elem16 * vec11W + elem11 * vec10W) + elem13 * vec12W) +
                    vec13W * vec16W;
      vec23X = elem17;
      vec23Y = elem18;
      vec23Z = elem19;
      vec23W = elem12;
      vec19X = elem14;
      vec19Y = elem20;
      vec19Z = elem22;
      vec19W = elem10;
      vec25X = elem23;
      vec25Y = elem24;
      vec25Z = elem21;
      vec25W = elem15;
      if (pExtraMatrix != (float *)0x0) {
        elem11 = *pExtraMatrix;
        elem13 = pExtraMatrix[1];
        elem16 = pExtraMatrix[2];
        elem2 = pExtraMatrix[4];
        elem3 = pExtraMatrix[5];
        vec23X = (elem11 * elem17 + elem13 * elem14) + elem16 * elem23;
        vec23Y = (elem11 * elem18 + elem13 * elem20) + elem16 * elem24;
        vec23Z = (elem11 * elem19 + elem13 * elem22) + elem16 * elem21;
        vec23W = (elem11 * elem12 + elem13 * elem10) + elem16 * elem15;
        elem11 = pExtraMatrix[6];
        vec19X = (elem2 * elem17 + elem3 * elem14) + elem11 * elem23;
        vec19Y = (elem2 * elem18 + elem3 * elem20) + elem11 * elem24;
        vec19Z = (elem2 * elem19 + elem3 * elem22) + elem11 * elem21;
        vec19W = (elem2 * elem12 + elem3 * elem10) + elem11 * elem15;
        elem11 = pExtraMatrix[8];
        elem13 = pExtraMatrix[9];
        elem16 = pExtraMatrix[10];
        vec25X = (elem11 * elem17 + elem13 * elem14) + elem16 * elem23;
        vec25Y = (elem11 * elem18 + elem13 * elem20) + elem16 * elem24;
        vec25Z = (elem11 * elem19 + elem13 * elem22) + elem16 * elem21;
        vec25W = (elem11 * elem12 + elem13 * elem10) + elem16 * elem15;
        elem11 = pExtraMatrix[0xc];
        elem13 = pExtraMatrix[0xd];
        elem16 = pExtraMatrix[0xe];
        vec29X = ((elem11 * elem17 + elem13 * elem14) + elem16 * elem23) +
                      vec29X * vec16X;
        vec29Y = ((elem11 * elem18 + elem13 * elem20) + elem16 * elem24) +
                      vec29Y * vec16Y;
        vec29Z = ((elem11 * elem19 + elem13 * elem22) + elem16 * elem21) +
                      vec29Z * vec16Z;
        vec29W = ((elem11 * elem12 + elem13 * elem10) + elem16 * elem15) +
                      vec29W * vec16W;
        vec50X = vec19X;
        vec50Y = vec19Y;
        vec50Z = vec19Z;
        vec50W = vec19W;
        vec51X = vec25X;
        vec51Y = vec25Y;
        vec51Z = vec25Z;
        vec51W = vec25W;
      }
      word1 = *pOutputs;
      pElem7[-2] = vec23X;
      pElem7[-1] = vec19X;
      *pElem7 = vec25X;
      pElem7[1] = vec29X;
      pElem7[2] = vec23Y;
      pElem7[3] = vec19Y;
      pElem7[4] = vec25Y;
      pElem7[5] = vec29Y;
      pElem7[6] = vec23Z;
      pElem7[7] = vec19Z;
      pElem7[8] = vec25Z;
      pElem7[9] = vec29Z;
      uWord5 = *(unsigned int *)(word1 + iSpill1 * 4) & 3;
      if (uWord5 == 0) {
        vec6X = vec10X;
        vec6Y = vec10Y;
        vec6Z = vec10Z;
        vec6W = vec10W;
        vec7X = vec11X;
        vec7Y = vec11Y;
        vec7Z = vec11Z;
        vec7W = vec11W;
        vec8X = vec12X;
        vec8Y = vec12Y;
        vec8Z = vec12Z;
        vec8W = vec12W;
        pElem4 = pElem6;
        pElem9 = pElem8;
        vec1X = 1.0 / vec2W;
        vec1Y = 1.0 / vec3X;
        vec1Z = 1.0 / vec3Y;
        vec9X = vec13X;
        vec9Y = vec13Y;
        vec9Z = vec13Z;
        vec9W = vec13W;
      }
      else if (uWord5 == 1) {
        vec6X = pElem8[-0x10];
        vec6Y = pElem8[-0xf];
        vec6Z = pElem8[-0xe];
        vec6W = pElem8[-0xd];
        vec1X = pElem6[-3];
        pElem9 = pElem8 + -0x10;
        pElem4 = pElem6 + -3;
        vec7X = pElem8[-0xc];
        vec7Y = pElem8[-0xb];
        vec7Z = pElem8[-10];
        vec7W = pElem8[-9];
        vec1Y = pElem6[-2];
        vec8X = pElem8[-8];
        vec8Y = pElem8[-7];
        vec8Z = pElem8[-6];
        vec8W = pElem8[-5];
        vec9X = pElem8[-4];
        vec9Y = pElem8[-3];
        vec9Z = pElem8[-2];
        vec9W = pElem8[-1];
        vec1Z = pElem6[-1];
      }
      else {
        pElem4 = pElem6;
        pElem9 = pElem8;
        if (uWord5 == 2) {
          *pElem8 = vec6X;
          pElem8[1] = vec6Y;
          pElem8[2] = vec6Z;
          pElem8[3] = vec6W;
          *pElem6 = vec1X;
          pElem8[4] = vec7X;
          pElem8[5] = vec7Y;
          pElem8[6] = vec7Z;
          pElem8[7] = vec7W;
          pElem6[1] = vec1Y;
          pElem8[8] = vec8X;
          pElem8[9] = vec8Y;
          pElem8[10] = vec8Z;
          pElem8[0xb] = vec8W;
          pElem8[0xc] = vec9X;
          pElem8[0xd] = vec9Y;
          pElem8[0xe] = vec9Z;
          pElem8[0xf] = vec9W;
          pElem6[2] = vec1Z;
          pElem8 = pElem8 + 0x10;
          pElem6 = pElem6 + 3;
          vec6X = vec10X;
          vec6Y = vec10Y;
          vec6Z = vec10Z;
          vec6W = vec10W;
          vec7X = vec11X;
          vec7Y = vec11Y;
          vec7Z = vec11Z;
          vec7W = vec11W;
          vec8X = vec12X;
          vec8Y = vec12Y;
          vec8Z = vec12Z;
          vec8W = vec12W;
          pElem4 = pElem6;
          pElem9 = pElem8;
          vec1X = 1.0 / vec2W;
          vec1Y = 1.0 / vec3X;
          vec1Z = 1.0 / vec3Y;
          vec9X = vec13X;
          vec9Y = vec13Y;
          vec9Z = vec13Z;
          vec9W = vec13W;
        }
      }
      iSpill3 = iSpill3 + 0x40;
      iSpill1 = iSpill1 + 1;
      pSpill2 = pSpill2 + 0x28;
      pElem7 = pElem7 + 0xc;
      pElem6 = pElem4;
      pElem8 = pElem9;
      vec27X = vec23X;
      vec27Y = vec23Y;
      vec27Z = vec23Z;
      vec27W = vec23W;
      vec28X = vec25X;
      vec28Y = vec25Y;
      vec28Z = vec25Z;
      vec28W = vec25W;
      vec30X = vec29X;
      vec30Y = vec29Y;
      vec30Z = vec29Z;
      vec30W = vec29W;
      vec32X = vec19X;
      vec32Y = vec19Y;
      vec32Z = vec19Z;
      vec32W = vec19W;
      vec34X = vec23X;
      vec34Y = vec23Y;
      vec34Z = vec23Z;
      vec34W = vec23W;
      vec35X = vec29X;
      vec35Y = vec29Y;
      vec35Z = vec29Z;
      vec35W = vec29W;
      vec36X = vec25X;
      vec36Y = vec25Y;
      vec36Z = vec25Z;
      vec36W = vec25W;
      vec37X = vec19X;
      vec37Y = vec19Y;
      vec37Z = vec19Z;
      vec37W = vec19W;
    } while (iSpill1 < iSpill7);
  }
  return 1;
}

// @ 0x00798d30
void FUN_00798d30(int param_1, int *param_2)
{
    int iVar1;
    char *puVar2;

    if (param_1 == 0) {
        param_1 = param_2[2];
    }
    puVar2 = (char *)0x0;
    if (DAT_01634384 != 0) {
        puVar2 = (char *)DAT_01634330;
    }
    iVar1 = *param_2;
    if (DAT_01634370 == 0) {
        if (*(int *)(iVar1 + 0x10) == 0x30) {
            FUN_00796ed0();
        } else {
            FUN_00796910((int *)param_2[4], (int *)param_2[3], iVar1, param_1,
                         DAT_016342f0, puVar2);
        }
    } else {
        FUN_00797a20((int *)param_2[4], (int *)param_2[3], iVar1, param_1,
                     DAT_016342f0, puVar2, DAT_01634370, DAT_01634374);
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
    VObj **puVar1;

    puVar1 = *(VObj ***)((char *)this + 0xc);
    if (puVar1 != *(VObj ***)((char *)this + 0x10)) {
        do {
            (*puVar1)->f1(param);
            puVar1 = puVar1 + 1;
        } while (puVar1 != *(VObj ***)((char *)this + 0x10));
    }
    return;
}

// @ 0x00799320
void FUN_00799320(float *param_1, float *param_2)
{
    float fVar5 = (float)(1.0 / sqrt(((double)param_2[0] * param_2[0] + (double)param_2[1] * param_2[1]) +
                                     ((double)param_2[2] * param_2[2] + (double)param_2[3] * param_2[3])));
    *param_1 = param_2[0] * fVar5;
    param_1[1] = param_2[1] * fVar5;
    param_1[2] = fVar5 * param_2[2];
    param_1[3] = fVar5 * param_2[3];
    return;
}

// @ 0x007997f0
VCtor *VCtor::c0(int *param_2)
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
    param_1[0] = (int)&V_140f558;
    param_1[7] = 1;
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
long double PlaneQ::IntersectRay(float *param_2, float *param_3)
{
    return ((long double)d -
            ((long double)x * (long double)*param_2 +
            ((long double)y * (long double)param_2[1] + (long double)z * (long double)param_2[2]))) /
            ((long double)z * (long double)(param_3[2] - param_2[2]) +
            ((long double)y * (long double)(param_3[1] - param_2[1]) +
            (long double)x * (long double)(*param_3 - *param_2)));
}

// @ 0x00799940
VCtor *VCtor::c1(int *param_2)
{
    int *param_1 = (int *)this;
    param_1[0] = (int)&V_13ebc60;
    param_1[1] = 0;
    param_1[2] = 4;
    *(float *)(param_1 + 3) = *(float *)param_2;
    *(float *)(param_1 + 4) = *(float *)(param_2 + 1);
    *(float *)(param_1 + 5) = *(float *)(param_2 + 2);
    *(float *)(param_1 + 6) = *(float *)(param_2 + 3);
    *(float *)(param_1 + 7) = *(float *)(param_2 + 4);
    *(float *)(param_1 + 8) = *(float *)(param_2 + 5);
    *(float *)(param_1 + 9) = *(float *)(param_2 + 6);
    _ReadWriteBarrier();
    param_1[0] = (int)&V_140f560;
    param_1[10] = 1;
    return this;
}

// @ 0x007999a0
long double CylinderQ::Intersect(float *param_2, float *param_3)
{
    float fVar7 = *param_2 - ox;
    float fVar8 = param_2[1] - oy;
    float fVar9 = param_2[2] - oz;
    float fVar10 = *param_3 - ox;
    float fVar11 = param_3[1] - oy;
    float fVar12 = param_3[2] - oz;
    float fVar5 = (dz * fVar9 + dy * fVar8) + dx * fVar7;
    float fVar6 = (dz * fVar12 + dy * fVar11) + dx * fVar10;
    float fVar1 = (fVar9 - dz * fVar5);
    float fVar2 = (fVar8 - dy * fVar5);
    float fVar3 = (fVar7 - dx * fVar5);
    double dVar1 = ABS(sqrt((double)fVar3 * fVar3 + (double)fVar2 * fVar2 + (double)fVar1 * fVar1) -
                       sqrt((double)radiusSq));
    float fVar4 = (fVar12 - dz * fVar6);
    float fVar13 = (fVar11 - dy * fVar6);
    float fVar14 = (fVar10 - fVar6 * dx);
    return (long double)dVar1 /
           (ABS(sqrt((double)fVar4 * fVar4 + (double)fVar13 * fVar13 + (double)fVar14 * fVar14) -
                sqrt((double)radiusSq)) + (double)dVar1);
}

// @ 0x00799b00
VCtor *VCtor::c2(int *param_2)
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
    param_1[0] = (int)&V_140f568;
    param_1[7] = 1;
    return this;
}

// @ 0x00799b50
long double RayQ::IntersectRay(float *param_2, float *param_3)
{
    float fVar11 = param_3[2] - param_2[2];
    float fVar9 = *param_3 - *param_2;
    float fVar10 = param_3[1] - param_2[1];
    float fVar6 = param_2[2] - oz;
    float fVar7 = *param_2 - ox;
    float fVar8 = param_2[1] - oy;
    long double fVar5 = (long double)1 / sqrt((long double)((long double)fVar10 * fVar10 +
                          ((long double)fVar9 * fVar9 + (long double)fVar11 * fVar11)));
    long double fVar1 = (long double)(((fVar6 * fVar11 + fVar7 * fVar9) + fVar8 * fVar10) * (float)fVar5);
    return (-fVar1 - sqrt(fVar1 * fVar1 -
                         (((long double)fVar7 * fVar7 + ((long double)fVar8 * fVar8 +
                         (long double)fVar6 * fVar6)) - (long double)radiusSq))) * fVar5;
}

// @ 0x00799c30
VCtor *VCtor::c3(int *param_2)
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
    param_1[0] = (int)&V_140f570;
    return this;
}

// @ 0x00799c70
VCtor *VCtor::c4(int *param_2)
{
    int *param_1 = (int *)this;
    param_1[0] = (int)&V_13ebc60;
    param_1[1] = 0;
    param_1[2] = 4;
    *(float *)(param_1 + 3) = *(float *)param_2;
    *(float *)(param_1 + 4) = *(float *)(param_2 + 1);
    *(float *)(param_1 + 5) = *(float *)(param_2 + 2);
    *(float *)(param_1 + 6) = *(float *)(param_2 + 3);
    *(float *)(param_1 + 7) = *(float *)(param_2 + 4);
    *(float *)(param_1 + 8) = *(float *)(param_2 + 5);
    *(float *)(param_1 + 9) = *(float *)(param_2 + 6);
    _ReadWriteBarrier();
    param_1[0] = (int)&V_140f578;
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
