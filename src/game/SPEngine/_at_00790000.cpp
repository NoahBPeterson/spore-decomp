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
int FUN_00796910(int *param_1,int *param_2,int param_3,int *param_4,float *param_5,float *param_6)
{
  unsigned int uVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  unsigned int uVar5;
  float *pfVar6;
  float *pfVar7;
  unsigned int uVar8;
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
  int local_11e8;
  float local_11e0;
  float fStack_11dc;
  float fStack_11d8;
  float fStack_11d4;
  float local_11d0;
  float fStack_11cc;
  float fStack_11c8;
  float fStack_11c4;
  float local_11c0;
  float fStack_11bc;
  float fStack_11b8;
  float fStack_11b4;
  float local_11b0;
  float fStack_11ac;
  float fStack_11a8;
  float fStack_11a4;
  float local_11a0;
  float fStack_119c;
  float fStack_1198;
  float fStack_1194;
  float local_1190;
  float fStack_118c;
  float fStack_1188;
  float fStack_1184;
  float local_1180;
  float fStack_117c;
  float fStack_1178;
  float fStack_1174;
  float local_1170;
  float fStack_116c;
  float fStack_1168;
  float fStack_1164;
  float fStack_1160;
  float fStack_115c;
  float fStack_1158;
  float fStack_1154;
  float local_1150;
  float fStack_114c;
  float fStack_1148;
  float fStack_1144;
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
  float local_10a0;
  float fStack_109c;
  float fStack_1098;
  int uStack_1094;
  float local_1090;
  float fStack_108c;
  float fStack_1088;
  float fStack_1084;
  float local_1080;
  float fStack_107c;
  float fStack_1078;
  int uStack_1074;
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
  float local_fd0 [1007];
  int uStack_14;
  
  uStack_14 = 0x796920;
  pfVar7 = (float *)*param_4;
  local_11e0 = *param_5;
  fStack_11dc = param_5[1];
  fStack_11d8 = param_5[2];
  fStack_11d4 = param_5[3];
  local_11d0 = param_5[4];
  fStack_11cc = param_5[5];
  fStack_11c8 = param_5[6];
  fStack_11c4 = param_5[7];
  local_11c0 = param_5[8];
  fStack_11bc = param_5[9];
  fStack_11b8 = param_5[10];
  fStack_11b4 = param_5[0xb];
  local_11b0 = param_5[0xc];
  fStack_11ac = param_5[0xd];
  fStack_11a8 = param_5[0xe];
  fStack_11a4 = param_5[0xf];
  uVar1 = *(unsigned int *)(param_3 + 0x14);
  uVar8 = 0;
  if (uVar1 != 0) {
    local_1090 = 1.4142135;
    fStack_108c = 1.4142135;
    fStack_1088 = 1.4142135;
    fStack_1084 = 1.4142135;
    local_10a0 = 0.0;
    fStack_109c = 0.0;
    fStack_1098 = 0.0;
    uStack_1094 = 0;
    local_1080 = 0.5;
    fStack_107c = 0.5;
    fStack_1078 = 0.5;
    uStack_1074 = 0x3f000000;
    local_1150 = 1.0;
    fStack_114c = 1.0;
    fStack_1148 = 1.0;
    fStack_1144 = 1.0;
    local_11e8 = 0;
    pfVar6 = local_fd0 + 75;
    do {
      pfVar4 = ((FrameAtProc)FUN_011fda50)((void*)param_3, uVar8);
      fVar9 = local_1090 * *pfVar4;
      fVar10 = fStack_108c * pfVar4[1];
      fVar11 = fStack_1088 * pfVar4[2];
      fVar12 = fStack_1084 * pfVar4[3];
      fVar13 = (local_10a0 - fVar9) * fVar9 + local_1080;
      fVar14 = (fStack_109c - fVar10) * fVar10 + fStack_107c;
      fVar15 = (fStack_1098 - fVar11) * fVar11 + fStack_1078;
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
      local_11a0 = (fVar16 * local_11d0 + fVar14 * local_11e0) + fVar12 * local_11c0;
      fStack_119c = (fVar16 * fStack_11cc + fVar14 * fStack_11dc) + fVar12 * fStack_11bc;
      fStack_1198 = (fVar16 * fStack_11c8 + fVar14 * fStack_11d8) + fVar12 * fStack_11b8;
      fStack_1194 = (fVar16 * fStack_11c4 + fVar14 * fStack_11d4) + fVar12 * fStack_11b4;
      local_1190 = (fVar13 * local_11d0 + fVar22 * local_11e0) + fVar18 * local_11c0;
      fStack_118c = (fVar13 * fStack_11cc + fVar22 * fStack_11dc) + fVar18 * fStack_11bc;
      fStack_1188 = (fVar13 * fStack_11c8 + fVar22 * fStack_11d8) + fVar18 * fStack_11b8;
      fStack_1184 = (fVar13 * fStack_11c4 + fVar22 * fStack_11d4) + fVar18 * fStack_11b4;
      local_1180 = (fVar23 * local_11d0 + fVar20 * local_11e0) + fVar24 * local_11c0;
      fStack_117c = (fVar23 * fStack_11cc + fVar20 * fStack_11dc) + fVar24 * fStack_11bc;
      fStack_1178 = (fVar23 * fStack_11c8 + fVar20 * fStack_11d8) + fVar24 * fStack_11b8;
      fStack_1174 = (fVar23 * fStack_11c4 + fVar20 * fStack_11d4) + fVar24 * fStack_11b4;
      local_1170 = ((fVar10 * local_11d0 + fVar9 * local_11e0) + fVar11 * local_11c0) +
                   local_11b0 * local_1150;
      fStack_116c = ((fVar10 * fStack_11cc + fVar9 * fStack_11dc) + fVar11 * fStack_11bc) +
                    fStack_11ac * fStack_114c;
      fStack_1168 = ((fVar10 * fStack_11c8 + fVar9 * fStack_11d8) + fVar11 * fStack_11b8) +
                    fStack_11a8 * fStack_1148;
      fStack_1164 = ((fVar10 * fStack_11c4 + fVar9 * fStack_11d4) + fVar11 * fStack_11b4) +
                    fStack_11a4 * fStack_1144;
      iVar2 = *(int *)(param_2[2] + uVar8 * 4);
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar2)) {
        (*DAT_01634378_s0079_6910)(iVar2,&local_11a0,0,DAT_0163437c);
      }
      pfVar4 = (float *)(*param_1 + local_11e8);
      fVar9 = *pfVar4;
      fVar10 = pfVar4[1];
      fVar11 = pfVar4[2];
      fVar12 = pfVar4[6];
      fVar13 = pfVar4[4];
      fVar14 = (fVar9 * local_11a0 + fVar10 * local_1190) + fVar11 * local_1180;
      fVar15 = (fVar9 * fStack_119c + fVar10 * fStack_118c) + fVar11 * fStack_117c;
      fVar16 = (fVar9 * fStack_1198 + fVar10 * fStack_1188) + fVar11 * fStack_1178;
      fVar18 = (fVar9 * fStack_1194 + fVar10 * fStack_1184) + fVar11 * fStack_1174;
      fVar9 = pfVar4[5];
      fVar10 = pfVar4[9];
      fVar11 = pfVar4[10];
      fVar20 = (fVar13 * local_11a0 + fVar9 * local_1190) + fVar12 * local_1180;
      fVar22 = (fVar13 * fStack_119c + fVar9 * fStack_118c) + fVar12 * fStack_117c;
      fVar23 = (fVar13 * fStack_1198 + fVar9 * fStack_1188) + fVar12 * fStack_1178;
      fVar24 = (fVar13 * fStack_1194 + fVar9 * fStack_1184) + fVar12 * fStack_1174;
      fVar9 = pfVar4[8];
      fVar12 = pfVar4[0xc];
      fVar13 = pfVar4[0xd];
      fVar17 = (fVar9 * local_11a0 + fVar10 * local_1190) + fVar11 * local_1180;
      fVar19 = (fVar9 * fStack_119c + fVar10 * fStack_118c) + fVar11 * fStack_117c;
      fVar21 = (fVar9 * fStack_1198 + fVar10 * fStack_1188) + fVar11 * fStack_1178;
      fVar10 = (fVar9 * fStack_1194 + fVar10 * fStack_1184) + fVar11 * fStack_1174;
      fVar9 = pfVar4[0xe];
      fStack_1100 = ((fVar12 * local_11a0 + fVar13 * local_1190) + fVar9 * local_1180) +
                    local_1170 * local_1150;
      fStack_10fc = ((fVar12 * fStack_119c + fVar13 * fStack_118c) + fVar9 * fStack_117c) +
                    fStack_116c * fStack_114c;
      fStack_10f8 = ((fVar12 * fStack_1198 + fVar13 * fStack_1188) + fVar9 * fStack_1178) +
                    fStack_1168 * fStack_1148;
      fStack_10f4 = ((fVar12 * fStack_1194 + fVar13 * fStack_1184) + fVar9 * fStack_1174) +
                    fStack_1164 * fStack_1144;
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
      if (param_6 != (float *)0x0) {
        fVar9 = *param_6;
        fVar11 = param_6[1];
        fVar12 = param_6[2];
        fVar13 = param_6[4];
        fVar3 = param_6[6];
        fStack_1110 = (fVar11 * fVar20 + fVar9 * fVar14) + fVar12 * fVar17;
        fStack_110c = (fVar11 * fVar22 + fVar9 * fVar15) + fVar12 * fVar19;
        fStack_1108 = (fVar11 * fVar23 + fVar9 * fVar16) + fVar12 * fVar21;
        fStack_1104 = (fVar11 * fVar24 + fVar9 * fVar18) + fVar12 * fVar10;
        fVar9 = param_6[5];
        fVar11 = param_6[9];
        fVar12 = param_6[8];
        fStack_1140 = (fVar9 * fVar20 + fVar13 * fVar14) + fVar3 * fVar17;
        fStack_113c = (fVar9 * fVar22 + fVar13 * fVar15) + fVar3 * fVar19;
        fStack_1138 = (fVar9 * fVar23 + fVar13 * fVar16) + fVar3 * fVar21;
        fStack_1134 = (fVar9 * fVar24 + fVar13 * fVar18) + fVar3 * fVar10;
        fStack_1160 = fVar11 * fVar20 + fVar12 * fVar14;
        fStack_115c = fVar11 * fVar22 + fVar12 * fVar15;
        fStack_1158 = fVar11 * fVar23 + fVar12 * fVar16;
        fStack_1154 = fVar11 * fVar24 + fVar12 * fVar18;
        fVar9 = param_6[10];
        fStack_1130 = fStack_1160 + fVar9 * fVar17;
        fStack_112c = fStack_115c + fVar9 * fVar19;
        fStack_1128 = fStack_1158 + fVar9 * fVar21;
        fStack_1124 = fStack_1154 + fVar9 * fVar10;
        fVar9 = param_6[0xd];
        fVar11 = param_6[0xc];
        fVar12 = param_6[0xe];
        fStack_1100 = ((fVar9 * fVar20 + fVar11 * fVar14) + fVar12 * fVar17) +
                      fStack_1100 * local_1150;
        fStack_10fc = ((fVar9 * fVar22 + fVar11 * fVar15) + fVar12 * fVar19) +
                      fStack_10fc * fStack_114c;
        fStack_10f8 = ((fVar9 * fVar23 + fVar11 * fVar16) + fVar12 * fVar21) +
                      fStack_10f8 * fStack_1148;
        fStack_10f4 = ((fVar9 * fVar24 + fVar11 * fVar18) + fVar12 * fVar10) +
                      fStack_10f4 * fStack_1144;
        fStack_1030 = fStack_1130;
        fStack_102c = fStack_112c;
        fStack_1028 = fStack_1128;
        fStack_1024 = fStack_1124;
      }
      iVar2 = *param_2;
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
      uVar5 = *(unsigned int *)(iVar2 + uVar8 * 4) & 3;
      pfVar4 = pfVar6;
      if (uVar5 == 0) {
LAB_00796e53:
        local_11e0 = local_11a0;
        fStack_11dc = fStack_119c;
        fStack_11d8 = fStack_1198;
        fStack_11d4 = fStack_1194;
        local_11d0 = local_1190;
        fStack_11cc = fStack_118c;
        fStack_11c8 = fStack_1188;
        fStack_11c4 = fStack_1184;
        local_11c0 = local_1180;
        fStack_11bc = fStack_117c;
        fStack_11b8 = fStack_1178;
        fStack_11b4 = fStack_1174;
        local_11b0 = local_1170;
        fStack_11ac = fStack_116c;
        fStack_11a8 = fStack_1168;
        fStack_11a4 = fStack_1164;
      }
      else if (uVar5 == 1) {
        local_11e0 = pfVar6[-0x10];
        fStack_11dc = pfVar6[-0xf];
        fStack_11d8 = pfVar6[-0xe];
        fStack_11d4 = pfVar6[-0xd];
        pfVar4 = pfVar6 + -0x10;
        local_11d0 = pfVar6[-0xc];
        fStack_11cc = pfVar6[-0xb];
        fStack_11c8 = pfVar6[-10];
        fStack_11c4 = pfVar6[-9];
        local_11c0 = pfVar6[-8];
        fStack_11bc = pfVar6[-7];
        fStack_11b8 = pfVar6[-6];
        fStack_11b4 = pfVar6[-5];
        local_11b0 = pfVar6[-4];
        fStack_11ac = pfVar6[-3];
        fStack_11a8 = pfVar6[-2];
        fStack_11a4 = pfVar6[-1];
      }
      else if (uVar5 == 2) {
        *pfVar6 = local_11e0;
        pfVar6[1] = fStack_11dc;
        pfVar6[2] = fStack_11d8;
        pfVar6[3] = fStack_11d4;
        pfVar6[4] = local_11d0;
        pfVar6[5] = fStack_11cc;
        pfVar6[6] = fStack_11c8;
        pfVar6[7] = fStack_11c4;
        pfVar6[8] = local_11c0;
        pfVar6[9] = fStack_11bc;
        pfVar6[10] = fStack_11b8;
        pfVar6[0xb] = fStack_11b4;
        pfVar4 = pfVar6 + 0x10;
        pfVar6[0xc] = local_11b0;
        pfVar6[0xd] = fStack_11ac;
        pfVar6[0xe] = fStack_11a8;
        pfVar6[0xf] = fStack_11a4;
        goto LAB_00796e53;
      }
      local_11e8 = local_11e8 + 0x40;
      uVar8 = uVar8 + 1;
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
    } while (uVar8 < uVar1);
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
  float qx;
  float qy;
  float qz;
  float qw;
  float diagY;
  float diagZ;
  float rotXZ;
  float pairYZ;
  float xRow0;
  float xRow1;
  float xRow2;
  float yRow0;
  float yRow1;
  float yRow2;
  float zRow0;
  float zRow1;
  float zRow2;
  float tRow0;
  float tRow1;
  float tRow2;
  float xScaled0;
  float xScaled1;
  float xScaled2;
  float yScaled0;
  float yScaled1;
  float yScaled2;
  float tScaled0;
  float tScaled1;
  float tScaled2;
  float pX0;
  float pX1;
  float pX2;
  float pY0;
  float pY1;
  float pY2;
  float pZ0;
  float pZ1;
  float pZ2;
  float pT0;
  float pT1;
  float pT2;
  float frame0;
  float frame1;
  float frame2;
  float frame4;
  float frame5;
  float frame6;
  float frame8;
  float frame9;
  float frame10;
  float frame12;
  float frame13;
  float frame14;
  float post0;
  float post1;
  float post2;
  float post4;
  float post5;
  float post6;
  float post8;
  float post9;
  float post10;
  float post12;
  float post13;
  float post14;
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
      qx = vecSqrt20 * *pFrame;
      qy = vecSqrt21 * pFrame[1];
      qz = vecSqrt22 * pFrame[2];
      qw = vecSqrt23 * pFrame[3];
      rotRowA1 = (vecZero0 - qx) * qx + vecHalf0;
      diagY = (vecZero1 - qy) * qy + vecHalf1;
      diagZ = (vecZero2 - qz) * qz + vecHalf2;
      rotRowA3 = qw * qz + qy * qx;
      rotRowA2 = qw * qx + qz * qy;
      rotRowB0 = qw * qy + qx * qz;
      rotRowA0 = qy * qx - qw * qz;
      rotRowB1 = qz * qy - qw * qx;
      rotXZ = qx * qz - qw * qy;
      rotRowB2 = diagY + rotRowA1;
      pairYZ = diagZ + pairYZ;
      rotRowA1 = rotRowA1 + diagZ;
      xRow0 = (frameScaleX * pairYZ + vecZero1 * rotRowA0) + vecZero2 * rotRowB0;
      xRow1 = (frameScaleX * rotRowA3 + vecZero1 * rotRowA1) + vecZero2 * rotRowB1;
      xRow2 = (frameScaleX * rotXZ + vecZero1 * rotRowA2) + vecZero2 * rotRowB2;
      yRow0 = (vecZero0 * pairYZ + frameScaleY * rotRowA0) + vecZero2 * rotRowB0;
      yRow1 = (vecZero0 * rotRowA3 + frameScaleY * rotRowA1) + vecZero2 * rotRowB1;
      yRow2 = (vecZero0 * rotXZ + frameScaleY * rotRowA2) + vecZero2 * rotRowB2;
      zRow0 = (vecZero0 * pairYZ + vecZero1 * rotRowA0) + frameScaleZ * rotRowB0;
      zRow1 = (vecZero0 * rotRowA3 + vecZero1 * rotRowA1) + frameScaleZ * rotRowB1;
      zRow2 = (vecZero0 * rotXZ + vecZero1 * rotRowA2) + frameScaleZ * rotRowB2;
      tRow0 = ((vecZero0 * pairYZ + vecZero1 * rotRowA0) + vecZero2 * rotRowB0) +
               vecOne0 * vecZero0;
      tRow1 = ((vecZero0 * rotRowA3 + vecZero1 * rotRowA1) + vecZero2 * rotRowB1)
               + vecOne1 * vecZero1;
      tRow2 = ((vecZero0 * rotXZ + vecZero1 * rotRowA2) + vecZero2 * rotRowB2) +
               vecOne2 * vecZero2;
      xScaled0 = (xRow1 * vecZero0 + xRow0 * invScale0) + xRow2 * vecZero0;
      xScaled1 = (xRow1 * invScale1 + xRow0 * vecZero1) + xRow2 * vecZero1;
      xScaled2 = (xRow1 * vecZero2 + xRow0 * vecZero2) + xRow2 * invScale2;
      yScaled0 = (yRow1 * vecZero0 + yRow0 * invScale0) + yRow2 * vecZero0;
      yScaled1 = (yRow1 * invScale1 + yRow0 * vecZero1) + yRow2 * vecZero1;
      yScaled2 = (yRow1 * vecZero2 + yRow0 * vecZero2) + yRow2 * invScale2;
      tmpRow0 = (zRow1 * vecZero0 + zRow0 * invScale0) + zRow2 * vecZero0;
      tmpRow1 = (zRow1 * invScale1 + zRow0 * vecZero1) + zRow2 * vecZero1;
      tmpRow2 = (zRow1 * vecZero2 + zRow0 * vecZero2) + zRow2 * invScale2;
      tmpRow3 = (zRow1 * vecZero3 + zRow0 * vecZero3) + zRow2 * vecZero3;
      tScaled0 = ((tRow1 * vecZero0 + tRow0 * invScale0) + tRow2 * vecZero0) +
              vecOne0 * vecZero0;
      tScaled1 = ((tRow1 * invScale1 + tRow0 * vecZero1) + tRow2 * vecZero1) +
              vecOne1 * vecZero1;
      tScaled2 = ((tRow1 * vecZero2 + tRow0 * vecZero2) + tRow2 * invScale2) +
              vecOne2 * vecZero2;
      frameRotZCopy = pFrame[4];
      frameRotX = pFrame[4];
      frameRotY = pFrame[5];
      frameRotZ = pFrame[6];
      pX0 = (xScaled1 * vecZero0 + xScaled0 * vecOne0) + xScaled2 * vecZero0;
      pX1 = (xScaled1 * vecOne1 + xScaled0 * vecZero1) + xScaled2 * vecZero1;
      pX2 = (xScaled1 * vecZero2 + xScaled0 * vecZero2) + xScaled2 * vecOne2;
      pY0 = (yScaled1 * vecZero0 + yScaled0 * vecOne0) + yScaled2 * vecZero0;
      pY1 = (yScaled1 * vecOne1 + yScaled0 * vecZero1) + yScaled2 * vecZero1;
      pY2 = (yScaled1 * vecZero2 + yScaled0 * vecZero2) + yScaled2 * vecOne2;
      pZ0 = (tmpRow1 * vecZero0 + tmpRow0 * vecOne0) + tmpRow2 * vecZero0;
      pZ1 = (tmpRow1 * vecOne1 + tmpRow0 * vecZero1) + tmpRow2 * vecZero1;
      pZ2 = (tmpRow1 * vecZero2 + tmpRow0 * vecZero2) + tmpRow2 * vecOne2;
      pT0 = ((tScaled1 * vecZero0 + tScaled0 * vecOne0) + tScaled2 * vecZero0) +
               vecOne0 * frameRotX;
      pT1 = ((tScaled1 * vecOne1 + tScaled0 * vecZero1) + tScaled2 * vecZero1) +
               vecOne1 * frameRotY;
      pT2 = ((tScaled1 * vecZero2 + tScaled0 * vecZero2) + tScaled2 * vecOne2) +
              vecOne2 * frameRotZ;
      worldMat0 = (pX1 * parentMat4 + pX0 * parentMat0) + pX2 * parentMat8;
      worldMat1 = (pX1 * parentMat5 + pX0 * parentMat1) + pX2 * parentMat9;
      worldMat2 = (pX1 * parentMat6 + pX0 * parentMat2) + pX2 * parentMat10;
      worldMat3 = (pX1 * parentMat7 + pX0 * parentMat3) + pX2 * parentMat11;
      worldMat4 = (pY1 * parentMat4 + pY0 * parentMat0) + pY2 * parentMat8;
      worldMat5 = (pY1 * parentMat5 + pY0 * parentMat1) + pY2 * parentMat9;
      worldMat6 = (pY1 * parentMat6 + pY0 * parentMat2) + pY2 * parentMat10;
      worldMat7 = (pY1 * parentMat7 + pY0 * parentMat3) + pY2 * parentMat11;
      worldMat8 = (pZ1 * parentMat4 + pZ0 * parentMat0) + pZ2 * parentMat8;
      worldMat9 = (pZ1 * parentMat5 + pZ0 * parentMat1) + pZ2 * parentMat9;
      worldMat10 = (pZ1 * parentMat6 + pZ0 * parentMat2) + pZ2 * parentMat10;
      worldMat11 = (pZ1 * parentMat7 + pZ0 * parentMat3) + pZ2 * parentMat11;
      worldMat12 = ((pT1 * parentMat4 + pT0 * parentMat0) + pT2 * parentMat8) +
                   vecOne0 * parentMat12;
      worldMat13 = ((pT1 * parentMat5 + pT0 * parentMat1) + pT2 * parentMat9) +
                    vecOne1 * parentMat13;
      worldMat14 = ((pT1 * parentMat6 + pT0 * parentMat2) + pT2 * parentMat10) +
                    vecOne2 * parentMat14;
      worldMat15 = ((pT1 * parentMat7 + pT0 * parentMat3) + pT2 * parentMat11) +
                    vecOne3 * parentMat15;
      iBoneInfo = *(int *)(pBoneData[2] + boneIndex * 4);
      rotRowB3 = rotRowB2;
      if ((DAT_01634380 == -1) || (DAT_01634380 == iBoneInfo)) {
        (*DAT_01634378_s0079_6ed0)(iBoneInfo,&worldMat0,&frameScaleX,DAT_0163437c);
      }
      pFrame = (float *)(*pBaseMatrices + baseMatrixOffset);
      frame0 = *pFrame;
      frame1 = pFrame[1];
      frame2 = pFrame[2];
      frame5 = pFrame[5];
      skinRow00 = (frame1 * worldMat4 + frame0 * worldMat0) + frame2 * worldMat8;
      skinRow01 = (frame1 * worldMat5 + frame0 * worldMat1) + frame2 * worldMat9;
      skinRow02 = (frame1 * worldMat6 + frame0 * worldMat2) + frame2 * worldMat10;
      skinRow03 = (frame1 * worldMat7 + frame0 * worldMat3) + frame2 * worldMat11;
      frame4 = pFrame[4];
      frame6 = pFrame[6];
      frame8 = pFrame[8];
      accRowA0 = (frame5 * worldMat4 + frame4 * worldMat0) + frame6 * worldMat8;
      accRowA1 = (frame5 * worldMat5 + frame4 * worldMat1) + frame6 * worldMat9;
      accRowA2 = (frame5 * worldMat6 + frame4 * worldMat2) + frame6 * worldMat10;
      accRowA3 = (frame5 * worldMat7 + frame4 * worldMat3) + frame6 * worldMat11;
      frame9 = pFrame[9];
      frame10 = pFrame[10];
      frame12 = pFrame[0xc];
      accRowB0 = (frame9 * worldMat4 + frame8 * worldMat0) + frame10 * worldMat8;
      accRowB1 = (frame9 * worldMat5 + frame8 * worldMat1) + frame10 * worldMat9;
      accRowB2 = (frame9 * worldMat6 + frame8 * worldMat2) + frame10 * worldMat10;
      accRowB3 = (frame9 * worldMat7 + frame8 * worldMat3) + frame10 * worldMat11;
      frame13 = pFrame[0xd];
      frame14 = pFrame[0xe];
      skinRow30 = ((frame13 * worldMat4 + frame12 * worldMat0) + frame14 * worldMat8) +
                    vecOne0 * worldMat12;
      skinRow31 = ((frame13 * worldMat5 + frame12 * worldMat1) + frame14 * worldMat9) +
                    vecOne1 * worldMat13;
      skinRow32 = ((frame13 * worldMat6 + frame12 * worldMat2) + frame14 * worldMat10) +
                    vecOne2 * worldMat14;
      skinRow33 = ((frame13 * worldMat7 + frame12 * worldMat3) + frame14 * worldMat11) +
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
        post0 = *pPostMatrix;
        post1 = pPostMatrix[1];
        post2 = pPostMatrix[2];
        extraRow00 = (post1 * accRowA0 + post0 * skinRow00) + post2 * accRowB0;
        extraRow01 = (post1 * accRowA1 + post0 * skinRow01) + post2 * accRowB1;
        extraRow02 = (post1 * accRowA2 + post0 * skinRow02) + post2 * accRowB2;
        extraRow03 = (post1 * accRowA3 + post0 * skinRow03) + post2 * accRowB3;
        post5 = pPostMatrix[5];
        post4 = pPostMatrix[4];
        post6 = pPostMatrix[6];
        extraRow10 = (post5 * accRowA0 + post4 * skinRow00) + post6 * accRowB0;
        extraRow11 = (post5 * accRowA1 + post4 * skinRow01) + post6 * accRowB1;
        extraRow12 = (post5 * accRowA2 + post4 * skinRow02) + post6 * accRowB2;
        extraRow13 = (post5 * accRowA3 + post4 * skinRow03) + post6 * accRowB3;
        post9 = pPostMatrix[9];
        post8 = pPostMatrix[8];
        post10 = pPostMatrix[10];
        extraRow20 = (post9 * accRowA0 + post8 * skinRow00) + post10 * accRowB0;
        extraRow21 = (post9 * accRowA1 + post8 * skinRow01) + post10 * accRowB1;
        extraRow22 = (post9 * accRowA2 + post8 * skinRow02) + post10 * accRowB2;
        extraRow23 = (post9 * accRowA3 + post8 * skinRow03) + post10 * accRowB3;
        post13 = pPostMatrix[0xd];
        post12 = pPostMatrix[0xc];
        post14 = pPostMatrix[0xe];
        skinRow30 = ((post13 * accRowA0 + post12 * skinRow00) + post14 * accRowB0) +
                      vecOne0 * skinRow30;
        skinRow31 = ((post13 * accRowA1 + post12 * skinRow01) + post14 * accRowB1) +
                      vecOne1 * skinRow31;
        skinRow32 = ((post13 * accRowA2 + post12 * skinRow02) + post14 * accRowB2) +
                      vecOne2 * skinRow32;
        skinRow33 = ((post13 * accRowA3 + post12 * skinRow03) + post14 * accRowB3) +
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
int FUN_00797a20(int *param_1,int *param_2,int param_3,int *param_4,float *param_5,float *param_6, int param_7)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  unsigned int uVar5;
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
  int local_1824;
  float *local_17f0;
  int local_17e0;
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
  int local_1774;
  float local_1770;
  float fStack_176c;
  float fStack_1768;
  float fStack_1764;
  float local_1760;
  float fStack_175c;
  float fStack_1758;
  float fStack_1754;
  float local_1750;
  float fStack_174c;
  float fStack_1748;
  float fStack_1744;
  float local_1740;
  float fStack_173c;
  float fStack_1738;
  float fStack_1734;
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
  float local_16d0;
  float fStack_16cc;
  float fStack_16c8;
  float fStack_16c4;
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
  float local_1650;
  float fStack_164c;
  float fStack_1648;
  float fStack_1644;
  float fStack_1640;
  float fStack_163c;
  float fStack_1638;
  float fStack_1634;
  float local_1630;
  float fStack_162c;
  float fStack_1628;
  float fStack_1624;
  float fStack_1620;
  float fStack_161c;
  float fStack_1618;
  float fStack_1614;
  float local_1610;
  float fStack_160c;
  float fStack_1608;
  int uStack_1604;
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
  float local_1304 [205];
  float local_fd0 [1007];
  int uStack_14;
  
  uStack_14 = 0x797a30;
  local_1770 = *param_5;
  fStack_176c = param_5[1];
  fStack_1768 = param_5[2];
  fStack_1764 = param_5[3];
  local_1774 = *(int *)(param_3 + 0x14);
  local_1760 = param_5[4];
  fStack_175c = param_5[5];
  fStack_1758 = param_5[6];
  fStack_1754 = param_5[7];
  local_1750 = param_5[8];
  fStack_174c = param_5[9];
  fStack_1748 = param_5[10];
  fStack_1744 = param_5[0xb];
  local_1740 = param_5[0xc];
  fStack_173c = param_5[0xd];
  fStack_1738 = param_5[0xe];
  fStack_1734 = param_5[0xf];
  local_1830 = 1.0;
  local_182c = 1.0;
  local_1828 = 1.0;
  local_1824 = 0;
  if (0 < local_1774) {
    local_1630 = 1.4142135;
    fStack_162c = 1.4142135;
    fStack_1628 = 1.4142135;
    fStack_1624 = 1.4142135;
    pfVar7 = (float *)(*param_4 + 8);
    local_1610 = 0.5;
    fStack_160c = 0.5;
    fStack_1608 = 0.5;
    uStack_1604 = 0x3f000000;
    local_17f0 = (float *)(param_7 + 0x24);
    local_1650 = 0.0;
    fStack_164c = 0.0;
    fStack_1648 = 0.0;
    fStack_1644 = 0.0;
    local_16d0 = 1.0;
    fStack_16cc = 1.0;
    fStack_16c8 = 1.0;
    fStack_16c4 = 1.0;
    local_17e0 = 0;
    pfVar6 = local_1304;
    pfVar8 = local_fd0;
    do {
      if (*(int *)(param_3 + 0x10) == 0x30) {
        pfVar4 = (float *)FUN_011fda50(local_1824);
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
        pfVar4 = (float *)FUN_011fda50(local_1824);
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
      fVar10 = local_1630 * local_16e0;
      fVar12 = fStack_162c * fStack_16dc;
      fVar14 = fStack_1628 * fStack_16d8;
      fVar15 = fStack_1624 *
               (fVar16 * local_17f0[-2] - ((fVar19 * fVar15 + fVar18 * fVar13) + fVar17 * fVar11));
      fVar16 = (local_1650 - fVar10) * fVar10 + local_1610;
      fVar17 = (fStack_164c - fVar12) * fVar12 + fStack_160c;
      fVar18 = (fStack_1648 - fVar14) * fVar14 + fStack_1608;
      fVar11 = fVar15 * fVar14 + fVar12 * fVar10;
      fVar13 = fVar15 * fVar10 + fVar14 * fVar12;
      local_1370 = fVar15 * fVar12 + fVar10 * fVar14;
      fVar20 = fVar12 * fVar10 - fVar15 * fVar14;
      fStack_136c = fVar14 * fVar12 - fVar15 * fVar10;
      fVar12 = fVar10 * fVar14 - fVar15 * fVar12;
      fStack_1368 = fVar17 + fVar16;
      fVar17 = fVar18 + fVar17;
      fVar16 = fVar16 + fVar18;
      fVar10 = (local_17b4 * fVar17 + fStack_164c * fVar20) + fStack_1648 * local_1370;
      fVar18 = (local_17b4 * fVar11 + fStack_164c * fVar16) + fStack_1648 * fStack_136c;
      fVar19 = (local_17b4 * fVar12 + fStack_164c * fVar13) + fStack_1648 * fStack_1368;
      local_16b0 = (local_1650 * fVar17 + local_17b0 * fVar20) + fStack_1648 * local_1370;
      fStack_16ac = (local_1650 * fVar11 + local_17b0 * fVar16) + fStack_1648 * fStack_136c;
      fStack_16a8 = (local_1650 * fVar12 + local_17b0 * fVar13) + fStack_1648 * fStack_1368;
      fStack_16a4 = (local_1650 * fVar20 + local_17b0 * fVar11) + fStack_1648 * fStack_1368;
      local_16a0 = (local_1650 * fVar17 + fStack_164c * fVar20) + local_17ac * local_1370;
      fStack_169c = (local_1650 * fVar11 + fStack_164c * fVar16) + local_17ac * fStack_136c;
      fStack_1698 = (local_1650 * fVar12 + fStack_164c * fVar13) + local_17ac * fStack_1368;
      fStack_1694 = (local_1650 * fVar20 + fStack_164c * fVar11) + local_17ac * fStack_1368;
      fVar15 = ((fStack_164c * fVar20 + local_1650 * fVar17) + fStack_1648 * local_1370) +
               local_1650 * local_16d0;
      fVar11 = ((fStack_164c * fVar16 + local_1650 * fVar11) + fStack_1648 * fStack_136c) +
               fStack_164c * fStack_16cc;
      fVar13 = ((fStack_164c * fVar13 + local_1650 * fVar12) + fStack_1648 * fStack_1368) +
               fStack_1648 * fStack_16c8;
      if (*(char *)(local_17f0 + 5) == '\0') {
        fVar16 = (fVar18 * local_1650 + fVar10 * local_1830) + fVar19 * local_1650;
        fVar17 = (fVar18 * local_182c + fVar10 * fStack_164c) + fVar19 * fStack_164c;
        fVar10 = (fVar18 * fStack_1648 + fVar10 * fStack_1648) + fVar19 * local_1828;
        local_1480 = (fStack_16ac * local_1650 + local_16b0 * local_1830) + fStack_16a8 * local_1650
        ;
        fStack_147c = (fStack_16ac * local_182c + local_16b0 * fStack_164c) +
                      fStack_16a8 * fStack_164c;
        fStack_1478 = (fStack_16ac * fStack_1648 + local_16b0 * fStack_1648) +
                      fStack_16a8 * local_1828;
        fStack_1474 = (fStack_16ac * fStack_1644 + local_16b0 * fStack_1644) +
                      fStack_16a8 * fStack_1644;
        local_1470 = (fStack_169c * local_1650 + local_16a0 * local_1830) + fStack_1698 * local_1650
        ;
        fStack_146c = (fStack_169c * local_182c + local_16a0 * fStack_164c) +
                      fStack_1698 * fStack_164c;
        fStack_1468 = (fStack_169c * fStack_1648 + local_16a0 * fStack_1648) +
                      fStack_1698 * local_1828;
        fStack_1464 = (fStack_169c * fStack_1644 + local_16a0 * fStack_1644) +
                      fStack_1698 * fStack_1644;
        fVar12 = ((fVar11 * local_1650 + fVar15 * local_1830) + fVar13 * local_1650) +
                 local_1650 * local_16d0;
        fVar14 = ((fVar11 * local_182c + fVar15 * fStack_164c) + fVar13 * fStack_164c) +
                 fStack_164c * fStack_16cc;
        fVar20 = ((fVar11 * fStack_1648 + fVar15 * fStack_1648) + fVar13 * local_1828) +
                 fStack_1648 * fStack_16c8;
        fVar22 = (fVar17 * local_1650 + fVar16 * local_16d0) + fVar10 * local_1650;
        fVar23 = (fVar17 * fStack_16cc + fVar16 * fStack_164c) + fVar10 * fStack_164c;
        fVar24 = (fVar17 * fStack_1648 + fVar16 * fStack_1648) + fVar10 * fStack_16c8;
        fVar11 = (fStack_147c * local_1650 + local_1480 * local_16d0) + fStack_1478 * local_1650;
        fVar13 = (fStack_147c * fStack_16cc + local_1480 * fStack_164c) + fStack_1478 * fStack_164c;
        fVar15 = (fStack_147c * fStack_1648 + local_1480 * fStack_1648) + fStack_1478 * fStack_16c8;
        fStack_1434 = (fStack_147c * fStack_1644 + local_1480 * fStack_1644) +
                      fStack_1478 * fStack_1644;
        fVar16 = (fStack_146c * local_1650 + local_1470 * local_16d0) + fStack_1468 * local_1650;
        fVar17 = (fStack_146c * fStack_16cc + local_1470 * fStack_164c) + fStack_1468 * fStack_164c;
        fVar19 = (fStack_146c * fStack_1648 + local_1470 * fStack_1648) + fStack_1468 * fStack_16c8;
        fStack_1424 = (fStack_146c * fStack_1644 + local_1470 * fStack_1644) +
                      fStack_1468 * fStack_1644;
        fVar10 = ((fVar14 * local_1650 + fVar12 * local_16d0) + fVar20 * local_1650) +
                 (local_17f0[2] * (local_17f0[-9] + local_17c0)) * local_16d0;
        fVar18 = ((fVar14 * fStack_16cc + fVar12 * fStack_164c) + fVar20 * fStack_164c) +
                 (local_17f0[3] * (local_17f0[-8] + local_17bc)) * fStack_16cc;
        fVar12 = ((fVar14 * fStack_1648 + fVar12 * fStack_1648) + fVar20 * fStack_16c8) +
                 (local_17f0[4] * (local_17f0[-7] + local_17b8)) * fStack_16c8;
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
        fVar14 = (fVar18 * local_1650 + fVar10 * fVar16) + fVar19 * local_1650;
        fVar20 = (fVar18 * fVar12 + fVar10 * fStack_164c) + fVar19 * fStack_164c;
        fVar10 = (fVar18 * fStack_1648 + fVar10 * fStack_1648) + fVar19 * fVar17;
        local_1540 = (fStack_16ac * local_1650 + local_16b0 * fVar16) + fStack_16a8 * local_1650;
        fStack_153c = (fStack_16ac * fVar12 + local_16b0 * fStack_164c) + fStack_16a8 * fStack_164c;
        fStack_1538 = (fStack_16ac * fStack_1648 + local_16b0 * fStack_1648) + fStack_16a8 * fVar17;
        fStack_1534 = (fStack_16ac * fStack_1644 + local_16b0 * fStack_1644) +
                      fStack_16a8 * fStack_1644;
        local_1530 = (fStack_169c * local_1650 + local_16a0 * fVar16) + fStack_1698 * local_1650;
        fStack_152c = (fStack_169c * fVar12 + local_16a0 * fStack_164c) + fStack_1698 * fStack_164c;
        fStack_1528 = (fStack_169c * fStack_1648 + local_16a0 * fStack_1648) + fStack_1698 * fVar17;
        fStack_1524 = (fStack_169c * fStack_1644 + local_16a0 * fStack_1644) +
                      fStack_1698 * fStack_1644;
        fVar18 = ((fVar11 * local_1650 + fVar15 * fVar16) + fVar13 * local_1650) +
                 local_1650 * local_16d0;
        fVar19 = ((fVar11 * fVar12 + fVar15 * fStack_164c) + fVar13 * fStack_164c) +
                 fStack_164c * fStack_16cc;
        fVar17 = ((fVar11 * fStack_1648 + fVar15 * fStack_1648) + fVar13 * fVar17) +
                 fStack_1648 * fStack_16c8;
        fVar22 = (fVar20 * local_1650 + fVar14 * local_16d0) + fVar10 * local_1650;
        fVar23 = (fVar20 * fStack_16cc + fVar14 * fStack_164c) + fVar10 * fStack_164c;
        local_16f0 = (fVar20 * fStack_1648 + fVar14 * fStack_1648) + fVar10 * fStack_16c8;
        fVar12 = (fStack_153c * local_1650 + local_1540 * local_16d0) + fStack_1538 * local_1650;
        fVar14 = (fStack_153c * fStack_16cc + local_1540 * fStack_164c) + fStack_1538 * fStack_164c;
        fVar20 = (fStack_153c * fStack_1648 + local_1540 * fStack_1648) + fStack_1538 * fStack_16c8;
        local_1660 = local_1650;
        fStack_165c = fStack_164c;
        fStack_1658 = fStack_16c8;
        fStack_1654 = fStack_1644;
        local_1330 = (fStack_152c * local_1650 + local_1530 * local_16d0) + fStack_1528 * local_1650
        ;
        fStack_132c = (fStack_152c * fStack_16cc + local_1530 * fStack_164c) +
                      fStack_1528 * fStack_164c;
        fStack_1328 = (fStack_152c * fStack_1648 + local_1530 * fStack_1648) +
                      fStack_1528 * fStack_16c8;
        fStack_1324 = (fStack_152c * fStack_1644 + local_1530 * fStack_1644) +
                      fStack_1528 * fStack_1644;
        fVar11 = local_17f0[0xf];
        fVar13 = local_17f0[0x10];
        fVar15 = local_17f0[0x11];
        fVar16 = ((fVar19 * local_1650 + fVar18 * local_16d0) + fVar17 * local_1650) +
                 (local_17f0[-9] + local_17c0) * local_16d0;
        fVar10 = ((fVar19 * fStack_16cc + fVar18 * fStack_164c) + fVar17 * fStack_164c) +
                 (local_17f0[-8] + local_17bc) * fStack_16cc;
        fVar17 = ((fVar19 * fStack_1648 + fVar18 * fStack_1648) + fVar17 * fStack_16c8) +
                 (local_17f0[-7] + local_17b8) * fStack_16c8;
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
                 local_17f0[0x17] * local_16d0;
        fVar13 = ((fVar16 * local_17f0[0xc] + fVar10 * fVar13) + fVar17 * local_17f0[0x14]) +
                 local_17f0[0x18] * fStack_16cc;
        fVar15 = ((fVar16 * local_17f0[0xd] + fVar10 * fVar15) + fVar17 * local_17f0[0x15]) +
                 local_17f0[0x19] * fStack_16c8;
        fVar16 = (fVar19 * local_1650 + fVar18 * local_1830) + fVar22 * local_1650;
        fVar10 = (fVar19 * local_182c + fVar18 * fStack_164c) + fVar22 * fStack_164c;
        fVar17 = (fVar19 * fStack_1648 + fVar18 * fStack_1648) + fVar22 * local_1828;
        local_1500 = (fStack_14bc * local_1650 + local_14c0 * local_1830) + fStack_14b8 * local_1650
        ;
        fStack_14fc = (fStack_14bc * local_182c + local_14c0 * fStack_164c) +
                      fStack_14b8 * fStack_164c;
        fStack_14f8 = (fStack_14bc * fStack_1648 + local_14c0 * fStack_1648) +
                      fStack_14b8 * local_1828;
        fStack_14f4 = (fStack_14bc * fStack_1644 + local_14c0 * fStack_1644) +
                      fStack_14b8 * fStack_1644;
        local_14f0 = (fStack_14ac * local_1650 + local_14b0 * local_1830) + fStack_14a8 * local_1650
        ;
        fStack_14ec = (fStack_14ac * local_182c + local_14b0 * fStack_164c) +
                      fStack_14a8 * fStack_164c;
        fStack_14e8 = (fStack_14ac * fStack_1648 + local_14b0 * fStack_1648) +
                      fStack_14a8 * local_1828;
        fStack_14e4 = (fStack_14ac * fStack_1644 + local_14b0 * fStack_1644) +
                      fStack_14a8 * fStack_1644;
        fVar12 = ((fVar13 * local_1650 + fVar11 * local_1830) + fVar15 * local_1650) +
                 local_1650 * local_16d0;
        fVar14 = ((fVar13 * local_182c + fVar11 * fStack_164c) + fVar15 * fStack_164c) +
                 fStack_164c * fStack_16cc;
        fVar20 = ((fVar13 * fStack_1648 + fVar11 * fStack_1648) + fVar15 * local_1828) +
                 fStack_1648 * fStack_16c8;
        fVar22 = (fVar10 * local_1650 + fVar16 * local_16d0) + fVar17 * local_1650;
        fVar23 = (fVar10 * fStack_16cc + fVar16 * fStack_164c) + fVar17 * fStack_164c;
        fVar24 = (fVar10 * fStack_1648 + fVar16 * fStack_1648) + fVar17 * fStack_16c8;
        fVar11 = (fStack_14fc * local_1650 + local_1500 * local_16d0) + fStack_14f8 * local_1650;
        fVar13 = (fStack_14fc * fStack_16cc + local_1500 * fStack_164c) + fStack_14f8 * fStack_164c;
        fVar15 = (fStack_14fc * fStack_1648 + local_1500 * fStack_1648) + fStack_14f8 * fStack_16c8;
        fStack_13f4 = (fStack_14fc * fStack_1644 + local_1500 * fStack_1644) +
                      fStack_14f8 * fStack_1644;
        fVar16 = (fStack_14ec * local_1650 + local_14f0 * local_16d0) + fStack_14e8 * local_1650;
        fVar17 = (fStack_14ec * fStack_16cc + local_14f0 * fStack_164c) + fStack_14e8 * fStack_164c;
        fVar19 = (fStack_14ec * fStack_1648 + local_14f0 * fStack_1648) + fStack_14e8 * fStack_16c8;
        fStack_13e4 = (fStack_14ec * fStack_1644 + local_14f0 * fStack_1644) +
                      fStack_14e8 * fStack_1644;
        fVar10 = ((fVar14 * local_1650 + fVar12 * local_16d0) + fVar20 * local_1650) +
                 local_17f0[6] * local_16d0;
        fVar18 = ((fVar14 * fStack_16cc + fVar12 * fStack_164c) + fVar20 * fStack_164c) +
                 local_17f0[7] * fStack_16cc;
        fVar12 = ((fVar14 * fStack_1648 + fVar12 * fStack_1648) + fVar20 * fStack_16c8) +
                 local_17f0[8] * fStack_16c8;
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
      local_1730 = (fVar23 * local_1760 + fVar22 * local_1770) + fVar24 * local_1750;
      fStack_172c = (fVar23 * fStack_175c + fVar22 * fStack_176c) + fVar24 * fStack_174c;
      fStack_1728 = (fVar23 * fStack_1758 + fVar22 * fStack_1768) + fVar24 * fStack_1748;
      fStack_1724 = (fVar23 * fStack_1754 + fVar22 * fStack_1764) + fVar24 * fStack_1744;
      local_1720 = (fVar13 * local_1760 + fVar11 * local_1770) + fVar15 * local_1750;
      fStack_171c = (fVar13 * fStack_175c + fVar11 * fStack_176c) + fVar15 * fStack_174c;
      fStack_1718 = (fVar13 * fStack_1758 + fVar11 * fStack_1768) + fVar15 * fStack_1748;
      fStack_1714 = (fVar13 * fStack_1754 + fVar11 * fStack_1764) + fVar15 * fStack_1744;
      local_1710 = (fVar17 * local_1760 + fVar16 * local_1770) + fVar19 * local_1750;
      fStack_170c = (fVar17 * fStack_175c + fVar16 * fStack_176c) + fVar19 * fStack_174c;
      fStack_1708 = (fVar17 * fStack_1758 + fVar16 * fStack_1768) + fVar19 * fStack_1748;
      fStack_1704 = (fVar17 * fStack_1754 + fVar16 * fStack_1764) + fVar19 * fStack_1744;
      local_1700 = ((fVar18 * local_1760 + fVar10 * local_1770) + fVar12 * local_1750) +
                   local_1740 * local_16d0;
      fStack_16fc = ((fVar18 * fStack_175c + fVar10 * fStack_176c) + fVar12 * fStack_174c) +
                    fStack_173c * fStack_16cc;
      fStack_16f8 = ((fVar18 * fStack_1758 + fVar10 * fStack_1768) + fVar12 * fStack_1748) +
                    fStack_1738 * fStack_16c8;
      fStack_16f4 = ((fVar18 * fStack_1754 + fVar10 * fStack_1764) + fVar12 * fStack_1744) +
                    fStack_1734 * fStack_16c4;
      iVar1 = *(int *)(param_2[2] + local_1824 * 4);
      local_1798 = local_17b4;
      local_1794 = local_17b0;
      local_1790 = local_17ac;
      fStack_1364 = fStack_1368;
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar1)) {
        (*DAT_01634378_s0079_7a20)(iVar1,&local_1730,&local_17b4,DAT_0163437c);
      }
      pfVar4 = (float *)(*param_1 + local_17e0);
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
                    local_1700 * local_16d0;
      fStack_15dc = ((fVar16 * fStack_171c + fVar11 * fStack_172c) + fVar13 * fStack_170c) +
                    fStack_16fc * fStack_16cc;
      fStack_15d8 = ((fVar16 * fStack_1718 + fVar11 * fStack_1728) + fVar13 * fStack_1708) +
                    fStack_16f8 * fStack_16c8;
      fStack_15d4 = ((fVar16 * fStack_1714 + fVar11 * fStack_1724) + fVar13 * fStack_1704) +
                    fStack_16f4 * fStack_16c4;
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
      if (param_6 != (float *)0x0) {
        fVar11 = *param_6;
        fVar13 = param_6[1];
        fVar16 = param_6[2];
        fVar2 = param_6[4];
        fVar3 = param_6[5];
        fStack_1640 = (fVar11 * fVar17 + fVar13 * fVar14) + fVar16 * fVar23;
        fStack_163c = (fVar11 * fVar18 + fVar13 * fVar20) + fVar16 * fVar24;
        fStack_1638 = (fVar11 * fVar19 + fVar13 * fVar22) + fVar16 * fVar21;
        fStack_1634 = (fVar11 * fVar12 + fVar13 * fVar10) + fVar16 * fVar15;
        fVar11 = param_6[6];
        fStack_1680 = (fVar2 * fVar17 + fVar3 * fVar14) + fVar11 * fVar23;
        fStack_167c = (fVar2 * fVar18 + fVar3 * fVar20) + fVar11 * fVar24;
        fStack_1678 = (fVar2 * fVar19 + fVar3 * fVar22) + fVar11 * fVar21;
        fStack_1674 = (fVar2 * fVar12 + fVar3 * fVar10) + fVar11 * fVar15;
        fVar11 = param_6[8];
        fVar13 = param_6[9];
        fVar16 = param_6[10];
        fStack_1620 = (fVar11 * fVar17 + fVar13 * fVar14) + fVar16 * fVar23;
        fStack_161c = (fVar11 * fVar18 + fVar13 * fVar20) + fVar16 * fVar24;
        fStack_1618 = (fVar11 * fVar19 + fVar13 * fVar22) + fVar16 * fVar21;
        fStack_1614 = (fVar11 * fVar12 + fVar13 * fVar10) + fVar16 * fVar15;
        fVar11 = param_6[0xc];
        fVar13 = param_6[0xd];
        fVar16 = param_6[0xe];
        fStack_15e0 = ((fVar11 * fVar17 + fVar13 * fVar14) + fVar16 * fVar23) +
                      fStack_15e0 * local_16d0;
        fStack_15dc = ((fVar11 * fVar18 + fVar13 * fVar20) + fVar16 * fVar24) +
                      fStack_15dc * fStack_16cc;
        fStack_15d8 = ((fVar11 * fVar19 + fVar13 * fVar22) + fVar16 * fVar21) +
                      fStack_15d8 * fStack_16c8;
        fStack_15d4 = ((fVar11 * fVar12 + fVar13 * fVar10) + fVar16 * fVar15) +
                      fStack_15d4 * fStack_16c4;
        fStack_13c0 = fStack_1680;
        fStack_13bc = fStack_167c;
        fStack_13b8 = fStack_1678;
        fStack_13b4 = fStack_1674;
        fStack_13b0 = fStack_1620;
        fStack_13ac = fStack_161c;
        fStack_13a8 = fStack_1618;
        fStack_13a4 = fStack_1614;
      }
      iVar1 = *param_2;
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
      uVar5 = *(unsigned int *)(iVar1 + local_1824 * 4) & 3;
      if (uVar5 == 0) {
LAB_00798c60:
        local_1770 = local_1730;
        fStack_176c = fStack_172c;
        fStack_1768 = fStack_1728;
        fStack_1764 = fStack_1724;
        local_1760 = local_1720;
        fStack_175c = fStack_171c;
        fStack_1758 = fStack_1718;
        fStack_1754 = fStack_1714;
        local_1750 = local_1710;
        fStack_174c = fStack_170c;
        fStack_1748 = fStack_1708;
        fStack_1744 = fStack_1704;
        pfVar4 = pfVar6;
        pfVar9 = pfVar8;
        local_1830 = 1.0 / local_17b4;
        local_182c = 1.0 / local_17b0;
        local_1828 = 1.0 / local_17ac;
        local_1740 = local_1700;
        fStack_173c = fStack_16fc;
        fStack_1738 = fStack_16f8;
        fStack_1734 = fStack_16f4;
      }
      else if (uVar5 == 1) {
        local_1770 = pfVar8[-0x10];
        fStack_176c = pfVar8[-0xf];
        fStack_1768 = pfVar8[-0xe];
        fStack_1764 = pfVar8[-0xd];
        local_1830 = pfVar6[-3];
        pfVar9 = pfVar8 + -0x10;
        pfVar4 = pfVar6 + -3;
        local_1760 = pfVar8[-0xc];
        fStack_175c = pfVar8[-0xb];
        fStack_1758 = pfVar8[-10];
        fStack_1754 = pfVar8[-9];
        local_182c = pfVar6[-2];
        local_1750 = pfVar8[-8];
        fStack_174c = pfVar8[-7];
        fStack_1748 = pfVar8[-6];
        fStack_1744 = pfVar8[-5];
        local_1740 = pfVar8[-4];
        fStack_173c = pfVar8[-3];
        fStack_1738 = pfVar8[-2];
        fStack_1734 = pfVar8[-1];
        local_1828 = pfVar6[-1];
      }
      else {
        pfVar4 = pfVar6;
        pfVar9 = pfVar8;
        if (uVar5 == 2) {
          *pfVar8 = local_1770;
          pfVar8[1] = fStack_176c;
          pfVar8[2] = fStack_1768;
          pfVar8[3] = fStack_1764;
          *pfVar6 = local_1830;
          pfVar8[4] = local_1760;
          pfVar8[5] = fStack_175c;
          pfVar8[6] = fStack_1758;
          pfVar8[7] = fStack_1754;
          pfVar6[1] = local_182c;
          pfVar8[8] = local_1750;
          pfVar8[9] = fStack_174c;
          pfVar8[10] = fStack_1748;
          pfVar8[0xb] = fStack_1744;
          pfVar8[0xc] = local_1740;
          pfVar8[0xd] = fStack_173c;
          pfVar8[0xe] = fStack_1738;
          pfVar8[0xf] = fStack_1734;
          pfVar6[2] = local_1828;
          pfVar8 = pfVar8 + 0x10;
          pfVar6 = pfVar6 + 3;
          goto LAB_00798c60;
        }
      }
      local_17e0 = local_17e0 + 0x40;
      local_1824 = local_1824 + 1;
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
    } while (local_1824 < local_1774);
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
    DoCreate(x.mpEnd - x.mpBegin, (void*)&x.mAllocState);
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
    CompileToRwMeshes(ref->mpModel, 0, &meshes, 0, 0, 0, 0, 0, -1);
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

// @ 0x0079f7b0
void ReleaseAndClear(RefVec* v)
{
    PtrFixedVec64 held;
    int n = v->mpEnd - v->mpBegin;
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
    FUN_00762d70(held.mpEnd - held.mpBegin, held.mpBegin);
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
