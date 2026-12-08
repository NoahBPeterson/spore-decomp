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
int FUN_00796ed0(int *param_1,int *param_2,int param_3,int *param_4,float *param_5,float *param_6)
{
  int iVar1;
  float *pfVar2;
  unsigned int uVar3;
  float *pfVar4;
  float *pfVar5;
  unsigned int uVar6;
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
  int local_1730;
  float local_172c;
  float local_1728;
  float local_1724;
  float local_1720;
  float fStack_171c;
  float fStack_1718;
  float fStack_1714;
  unsigned int local_1704;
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
  float local_16b0;
  float fStack_16ac;
  float fStack_16a8;
  float fStack_16a4;
  float local_16a0;
  float fStack_169c;
  float fStack_1698;
  float fStack_1694;
  float local_1690;
  float fStack_168c;
  float fStack_1688;
  float fStack_1684;
  float local_1680;
  float fStack_167c;
  float fStack_1678;
  float fStack_1674;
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
  float local_15d0;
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
  float local_15a0;
  float fStack_159c;
  float fStack_1598;
  float fStack_1594;
  float fStack_1590;
  float fStack_158c;
  float fStack_1588;
  float fStack_1584;
  float local_1580;
  float fStack_157c;
  float fStack_1578;
  int uStack_1574;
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
  pfVar5 = (float *)*param_4;
  local_16b0 = *param_5;
  fStack_16ac = param_5[1];
  fStack_16a8 = param_5[2];
  fStack_16a4 = param_5[3];
  local_16a0 = param_5[4];
  fStack_169c = param_5[5];
  fStack_1698 = param_5[6];
  fStack_1694 = param_5[7];
  local_1690 = param_5[8];
  fStack_168c = param_5[9];
  fStack_1688 = param_5[10];
  fStack_1684 = param_5[0xb];
  local_1680 = param_5[0xc];
  fStack_167c = param_5[0xd];
  fStack_1678 = param_5[0xe];
  fStack_1674 = param_5[0xf];
  local_1704 = *(unsigned int *)(param_3 + 0x14);
  uVar6 = 0;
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
  if (local_1704 != 0) {
    local_15a0 = 1.4142135;
    fStack_159c = 1.4142135;
    fStack_1598 = 1.4142135;
    fStack_1594 = 1.4142135;
    local_1580 = 0.5;
    fStack_157c = 0.5;
    fStack_1578 = 0.5;
    uStack_1574 = 0x3f000000;
    local_15d0 = 0.0;
    fStack_15cc = 0.0;
    fStack_15c8 = 0.0;
    fStack_15c4 = 0.0;
    local_1720 = 1.0;
    fStack_171c = 1.0;
    fStack_1718 = 1.0;
    fStack_1714 = 1.0;
    local_1730 = 0;
    pfVar4 = cacheMatrix.data;
    do {
      typedef float *(__thiscall *FrameAtFn)(void *, unsigned int);
      pfVar2 = ((FrameAtFn)FUN_011fda50)((void *)param_3, uVar6);
      local_172c = pfVar2[7];
      local_1728 = pfVar2[8];
      local_1724 = pfVar2[9];
      fVar7 = local_15a0 * *pfVar2;
      fVar8 = fStack_159c * pfVar2[1];
      fVar9 = fStack_1598 * pfVar2[2];
      fVar10 = fStack_1594 * pfVar2[3];
      fStack_14fc = (local_15d0 - fVar7) * fVar7 + local_1580;
      fVar16 = (fStack_15cc - fVar8) * fVar8 + fStack_157c;
      fVar18 = (fStack_15c8 - fVar9) * fVar9 + fStack_1578;
      fStack_14f4 = fVar10 * fVar9 + fVar8 * fVar7;
      fStack_14f8 = fVar10 * fVar7 + fVar9 * fVar8;
      local_14f0 = fVar10 * fVar8 + fVar7 * fVar9;
      local_1500 = fVar8 * fVar7 - fVar10 * fVar9;
      fStack_14ec = fVar9 * fVar8 - fVar10 * fVar7;
      fVar22 = fVar7 * fVar9 - fVar10 * fVar8;
      fStack_14e8 = fVar16 + fStack_14fc;
      fVar16 = fVar18 + fVar16;
      fStack_14fc = fStack_14fc + fVar18;
      fVar7 = (local_172c * fVar16 + fStack_15cc * local_1500) + fStack_15c8 * local_14f0;
      fVar8 = (local_172c * fStack_14f4 + fStack_15cc * fStack_14fc) + fStack_15c8 * fStack_14ec;
      fVar9 = (local_172c * fVar22 + fStack_15cc * fStack_14f8) + fStack_15c8 * fStack_14e8;
      fVar15 = (local_15d0 * fVar16 + local_1728 * local_1500) + fStack_15c8 * local_14f0;
      fVar17 = (local_15d0 * fStack_14f4 + local_1728 * fStack_14fc) + fStack_15c8 * fStack_14ec;
      fVar19 = (local_15d0 * fVar22 + local_1728 * fStack_14f8) + fStack_15c8 * fStack_14e8;
      fVar20 = (local_15d0 * fVar16 + fStack_15cc * local_1500) + local_1724 * local_14f0;
      fVar21 = (local_15d0 * fStack_14f4 + fStack_15cc * fStack_14fc) + local_1724 * fStack_14ec;
      fVar23 = (local_15d0 * fVar22 + fStack_15cc * fStack_14f8) + local_1724 * fStack_14e8;
      fVar10 = ((local_15d0 * fVar16 + fStack_15cc * local_1500) + fStack_15c8 * local_14f0) +
               local_1720 * local_15d0;
      fVar16 = ((local_15d0 * fStack_14f4 + fStack_15cc * fStack_14fc) + fStack_15c8 * fStack_14ec)
               + fStack_171c * fStack_15cc;
      fVar18 = ((local_15d0 * fVar22 + fStack_15cc * fStack_14f8) + fStack_15c8 * fStack_14e8) +
               fStack_1718 * fStack_15c8;
      fVar22 = (fVar8 * local_15d0 + fVar7 * local_1670) + fVar9 * local_15d0;
      fVar11 = (fVar8 * fStack_166c + fVar7 * fStack_15cc) + fVar9 * fStack_15cc;
      fVar12 = (fVar8 * fStack_15c8 + fVar7 * fStack_15c8) + fVar9 * fStack_1668;
      fVar13 = (fVar17 * local_15d0 + fVar15 * local_1670) + fVar19 * local_15d0;
      fVar14 = (fVar17 * fStack_166c + fVar15 * fStack_15cc) + fVar19 * fStack_15cc;
      fVar15 = (fVar17 * fStack_15c8 + fVar15 * fStack_15c8) + fVar19 * fStack_1668;
      local_1430 = (fVar21 * local_15d0 + fVar20 * local_1670) + fVar23 * local_15d0;
      fStack_142c = (fVar21 * fStack_166c + fVar20 * fStack_15cc) + fVar23 * fStack_15cc;
      fStack_1428 = (fVar21 * fStack_15c8 + fVar20 * fStack_15c8) + fVar23 * fStack_1668;
      fStack_1424 = (fVar21 * fStack_15c4 + fVar20 * fStack_15c4) + fVar23 * fStack_15c4;
      fVar7 = ((fVar16 * local_15d0 + fVar10 * local_1670) + fVar18 * local_15d0) +
              local_1720 * local_15d0;
      fVar8 = ((fVar16 * fStack_166c + fVar10 * fStack_15cc) + fVar18 * fStack_15cc) +
              fStack_171c * fStack_15cc;
      fVar9 = ((fVar16 * fStack_15c8 + fVar10 * fStack_15c8) + fVar18 * fStack_1668) +
              fStack_1718 * fStack_15c8;
      fStack_16b4 = pfVar2[4];
      local_16c0 = pfVar2[4];
      fStack_16bc = pfVar2[5];
      fStack_16b8 = pfVar2[6];
      fVar17 = (fVar11 * local_15d0 + fVar22 * local_1720) + fVar12 * local_15d0;
      fVar19 = (fVar11 * fStack_171c + fVar22 * fStack_15cc) + fVar12 * fStack_15cc;
      fVar20 = (fVar11 * fStack_15c8 + fVar22 * fStack_15c8) + fVar12 * fStack_1718;
      fVar18 = (fVar14 * local_15d0 + fVar13 * local_1720) + fVar15 * local_15d0;
      fVar22 = (fVar14 * fStack_171c + fVar13 * fStack_15cc) + fVar15 * fStack_15cc;
      fVar11 = (fVar14 * fStack_15c8 + fVar13 * fStack_15c8) + fVar15 * fStack_1718;
      fVar12 = (fStack_142c * local_15d0 + local_1430 * local_1720) + fStack_1428 * local_15d0;
      fVar13 = (fStack_142c * fStack_171c + local_1430 * fStack_15cc) + fStack_1428 * fStack_15cc;
      fVar14 = (fStack_142c * fStack_15c8 + local_1430 * fStack_15c8) + fStack_1428 * fStack_1718;
      fVar10 = ((fVar8 * local_15d0 + fVar7 * local_1720) + fVar9 * local_15d0) +
               local_1720 * local_16c0;
      fVar16 = ((fVar8 * fStack_171c + fVar7 * fStack_15cc) + fVar9 * fStack_15cc) +
               fStack_171c * fStack_16bc;
      fVar7 = ((fVar8 * fStack_15c8 + fVar7 * fStack_15c8) + fVar9 * fStack_1718) +
              fStack_1718 * fStack_16b8;
      local_1700 = (fVar19 * local_16a0 + fVar17 * local_16b0) + fVar20 * local_1690;
      fStack_16fc = (fVar19 * fStack_169c + fVar17 * fStack_16ac) + fVar20 * fStack_168c;
      fStack_16f8 = (fVar19 * fStack_1698 + fVar17 * fStack_16a8) + fVar20 * fStack_1688;
      fStack_16f4 = (fVar19 * fStack_1694 + fVar17 * fStack_16a4) + fVar20 * fStack_1684;
      local_16f0 = (fVar22 * local_16a0 + fVar18 * local_16b0) + fVar11 * local_1690;
      fStack_16ec = (fVar22 * fStack_169c + fVar18 * fStack_16ac) + fVar11 * fStack_168c;
      fStack_16e8 = (fVar22 * fStack_1698 + fVar18 * fStack_16a8) + fVar11 * fStack_1688;
      fStack_16e4 = (fVar22 * fStack_1694 + fVar18 * fStack_16a4) + fVar11 * fStack_1684;
      local_16e0 = (fVar13 * local_16a0 + fVar12 * local_16b0) + fVar14 * local_1690;
      fStack_16dc = (fVar13 * fStack_169c + fVar12 * fStack_16ac) + fVar14 * fStack_168c;
      fStack_16d8 = (fVar13 * fStack_1698 + fVar12 * fStack_16a8) + fVar14 * fStack_1688;
      fStack_16d4 = (fVar13 * fStack_1694 + fVar12 * fStack_16a4) + fVar14 * fStack_1684;
      local_16d0 = ((fVar16 * local_16a0 + fVar10 * local_16b0) + fVar7 * local_1690) +
                   local_1720 * local_1680;
      fStack_16cc = ((fVar16 * fStack_169c + fVar10 * fStack_16ac) + fVar7 * fStack_168c) +
                    fStack_171c * fStack_167c;
      fStack_16c8 = ((fVar16 * fStack_1698 + fVar10 * fStack_16a8) + fVar7 * fStack_1688) +
                    fStack_1718 * fStack_1678;
      fStack_16c4 = ((fVar16 * fStack_1694 + fVar10 * fStack_16a4) + fVar7 * fStack_1684) +
                    fStack_1714 * fStack_1674;
      iVar1 = *(int *)(param_2[2] + uVar6 * 4);
      fStack_14e4 = fStack_14e8;
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar1)) {
        (*DAT_01634378_s0079_6ed0)(iVar1,&local_1700,&local_172c,DAT_0163437c);
      }
      pfVar2 = (float *)(*param_1 + local_1730);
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
      if (param_6 != (float *)0x0) {
        fVar7 = *param_6;
        fVar8 = param_6[1];
        fVar9 = param_6[2];
        fStack_14d0 = (fVar8 * fStack_1480 + fVar7 * fStack_1630) + fVar9 * fStack_1470;
        fStack_14cc = (fVar8 * fStack_147c + fVar7 * fStack_162c) + fVar9 * fStack_146c;
        fStack_14c8 = (fVar8 * fStack_1478 + fVar7 * fStack_1628) + fVar9 * fStack_1468;
        fStack_14c4 = (fVar8 * fStack_1474 + fVar7 * fStack_1624) + fVar9 * fStack_1464;
        fVar7 = param_6[5];
        fVar8 = param_6[4];
        fVar9 = param_6[6];
        fStack_14c0 = (fVar7 * fStack_1480 + fVar8 * fStack_1630) + fVar9 * fStack_1470;
        fStack_14bc = (fVar7 * fStack_147c + fVar8 * fStack_162c) + fVar9 * fStack_146c;
        fStack_14b8 = (fVar7 * fStack_1478 + fVar8 * fStack_1628) + fVar9 * fStack_1468;
        fStack_14b4 = (fVar7 * fStack_1474 + fVar8 * fStack_1624) + fVar9 * fStack_1464;
        fVar7 = param_6[9];
        fVar8 = param_6[8];
        fVar9 = param_6[10];
        fStack_14b0 = (fVar7 * fStack_1480 + fVar8 * fStack_1630) + fVar9 * fStack_1470;
        fStack_14ac = (fVar7 * fStack_147c + fVar8 * fStack_162c) + fVar9 * fStack_146c;
        fStack_14a8 = (fVar7 * fStack_1478 + fVar8 * fStack_1628) + fVar9 * fStack_1468;
        fStack_14a4 = (fVar7 * fStack_1474 + fVar8 * fStack_1624) + fVar9 * fStack_1464;
        fVar7 = param_6[0xd];
        fVar8 = param_6[0xc];
        fVar9 = param_6[0xe];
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
      iVar1 = *param_2;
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
      uVar3 = *(unsigned int *)(iVar1 + uVar6 * 4) & 3;
      if (uVar3 == 0) {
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
LAB_007979e3:
        fStack_1674 = fStack_16c4;
        fStack_1678 = fStack_16c8;
        fStack_167c = fStack_16cc;
        local_1680 = local_16d0;
        fStack_1684 = fStack_16d4;
        fStack_1688 = fStack_16d8;
        fStack_168c = fStack_16dc;
        local_1690 = local_16e0;
        fStack_1694 = fStack_16e4;
        fStack_1698 = fStack_16e8;
        fStack_169c = fStack_16ec;
        local_16a0 = local_16f0;
        fStack_16a4 = fStack_16f4;
        fStack_16a8 = fStack_16f8;
        fStack_16ac = fStack_16fc;
        local_16b0 = local_1700;
        fStack_166c = 1.0 / local_1728;
        local_1670 = 1.0 / local_172c;
        fStack_1668 = 1.0 / local_1724;
        pfVar2 = pfVar4;
        fStack_1664 = fStack_1668;
      }
      else if (uVar3 == 1) {
        local_16b0 = pfVar4[-0x10];
        fStack_16ac = pfVar4[-0xf];
        fStack_16a8 = pfVar4[-0xe];
        fStack_16a4 = pfVar4[-0xd];
        pfVar2 = pfVar4 + -0x10;
        local_16a0 = pfVar4[-0xc];
        fStack_169c = pfVar4[-0xb];
        fStack_1698 = pfVar4[-10];
        fStack_1694 = pfVar4[-9];
        local_1690 = pfVar4[-8];
        fStack_168c = pfVar4[-7];
        fStack_1688 = pfVar4[-6];
        fStack_1684 = pfVar4[-5];
        local_1680 = pfVar4[-4];
        fStack_167c = pfVar4[-3];
        fStack_1678 = pfVar4[-2];
        fStack_1674 = pfVar4[-1];
        local_1670 = local_1734[-4];
        fStack_166c = local_1734[-3];
        fStack_1668 = local_1734[-2];
        fStack_1664 = local_1734[-1];
        local_1734 = local_1734 + -4;
      }
      else {
        pfVar2 = pfVar4;
        if (uVar3 == 2) {
          pfVar4[8] = local_1690;
          pfVar4[9] = fStack_168c;
          pfVar4[10] = fStack_1688;
          pfVar4[0xb] = fStack_1684;
          pfVar4[0xc] = local_1680;
          pfVar4[0xd] = fStack_167c;
          pfVar4[0xe] = fStack_1678;
          pfVar4[0xf] = fStack_1674;
          *pfVar4 = local_16b0;
          pfVar4[1] = fStack_16ac;
          pfVar4[2] = fStack_16a8;
          pfVar4[3] = fStack_16a4;
          pfVar4[4] = local_16a0;
          pfVar4[5] = fStack_169c;
          pfVar4[6] = fStack_1698;
          pfVar4[7] = fStack_1694;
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
          goto LAB_007979e3;
        }
      }
      local_1730 = local_1730 + 0x40;
      uVar6 = uVar6 + 1;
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
    } while (uVar6 < local_1704);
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
      if ((DAT_01634380 == -1) || (DAT_01634380 == tableEntry)) {
        (*DAT_01634378_s0079_7a20)(tableEntry,&boneWorldM00,&boneXformScaleX,DAT_0163437c);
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
