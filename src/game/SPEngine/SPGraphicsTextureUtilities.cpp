#include "vector_copy.h"
// src/game/SPEngine/SPGraphicsTextureUtilities.cpp -- retail SPGraphicsTextureUtilities.obj
// Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "game/typedefs.h"
#include <intrin.h>
#include <math.h>
#include <mmintrin.h>
#include <new>
#include <string.h>
#include <xmmintrin.h>

#include "EA/AutoRefCount.h"
#include "EA/RefCountTemplate.h"
#include "EA/COM/IUnknown32.h"
#include "EA/IO/FileStream.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/RectT.h"
#include "SP/cTextureInstance.h"
#include "eastl/vector.h"

namespace EA {
template <>
class RefCountTemplate<int> {
 public:
  RefCountTemplate() : mRefCount(0) {}
  virtual ~RefCountTemplate() {}
  int AddRef();
  int Release();
  int mRefCount;
};
}  // namespace EA

namespace eastl {
template <>
struct VectorBase<EA::AutoRefCount<SP::cTextureInstance>, sp_vector_allocator> {
 public:
  VectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  EA::AutoRefCount<SP::cTextureInstance>* mpBegin;
  EA::AutoRefCount<SP::cTextureInstance>* mpEnd;
  EA::AutoRefCount<SP::cTextureInstance>* mpCapacity;
  vector_allocator_slot<sp_vector_allocator, sizeof(sp_vector_allocator)> mAllocatorSlot;
};
}  // namespace eastl

#include "SP/cTexturePreload.h"
#include "SP/cJob.h"
#include "SP/cDXTCompressJobData.h"
#include "SP/cImageDataRaw.h"
#include "SP/cIRTTManager.h"
#include "SP/cRenderTargetRectID.h"
struct VecBase {  // defined in SPEngine/SPGraphicsMaterialManager.cpp
    void DestroyRange(void**, void**);  // 0x0070f520
};
struct PageRecord;
PageRecord* CopyPageRecords(PageRecord*, PageRecord*, PageRecord*);  // 0x0076de80
struct Endpoint;
void CopyEndpointRange(Endpoint*, Endpoint*, Endpoint const*);  // 0x007af620
struct cJob;
struct Fun8ee0Ret { void* p; };
extern "C" void __cdecl FUN_004e8ee0(Fun8ee0Ret*, void**, void**, void**, VectorCopy::Tag);  // 0x004e8ee0
extern "C" void FUN_006b47a0(cJob*) throw(...);  // 0x006b47a0
struct IRefCounted;
extern "C" IRefCounted** CopyPtrs_0042f530(IRefCounted**, IRefCounted**, IRefCounted**) throw(...);  // 0x0042f530
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
void** CopyRefPtrRange(void**, void**, void**);  // 0x006f43e0

extern "C" void* memcpy(void* dst, const void* src, unsigned int n);
#pragma intrinsic(memcpy)

// -----------------------------------------------------------------------------
// External retail callees and globals (with retail VAs)
// -----------------------------------------------------------------------------

extern const uint32_t g_alphaIndexTable[8];                                     // @ 0x0153bcec
static const __m64 kMaskRGB = { 0x0000000000ffffffULL };                          // @ 0x0140fbd0
static const __m64 kThird = { 0x5555555555555555ULL };                            // @ 0x0140fbc8

void __cdecl EASTLFree(void* p);                                                // @ 0x00f47380
// Retail passes c0 in ecx and c1 in eax (an LTCG register convention no MSVC keyword spells); the body in
// slice s007acbb0 takes them as its first two cdecl arguments, so this passes the same values on the stack.
extern "C" uint32_t trymapblock(uint32_t c0, uint32_t c1, uint32_t* map, const uint32_t* pixels,
                                uint32_t best); // @ 0x007ad810
struct ITextureFactory;
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
__forceinline ITextureFactory* GetTexFactory() { return (ITextureFactory*)SP::TextureManager(); }
struct IPropMgr;
bool __cdecl GetPropArray(void* list, unsigned id, int* count, char** data);    // 0x006a0ae0
void __cdecl MemMove(void* dst, void* src, int bytes);                          // @ 0x00f46b30
void __cdecl eadxt(void* dst, const void* src, int stride, int count, int mode, int quality); // @ 0x007af490
void __cdecl MoveNodes2(void* first, void* last, void* dst);
void* __cdecl MoveNodes(void* first, void* last, void* dst);
extern "C" void* __cdecl UninitCopyPageRecords(void* it, void* first, void* last, void* dst, void* pos);  // @ 0x0076de20
extern "C" void FillEndpointRange(Endpoint* dest, uint32_t n, const Endpoint* src) throw(...);  // @ 0x007af670 (declared again below at its definition)
void __cdecl DoInsertValue(void* dst, void* src, unsigned size);                // @ 0x011e0744
bool __cdecl FinishRowJobCallback();                                            // @ 0x007ae910
bool __cdecl UploadTextureCallback();                                           // @ 0x007b0020
bool __cdecl CompressDXTCallback();                                             // @ 0x007b0030
bool __cdecl StepMipmapCallback();                                              // @ 0x007b03d0

// -----------------------------------------------------------------------------
// Clean unified types
// -----------------------------------------------------------------------------

template <class T>
class RefPtr {
public:
    T* mpObject;
    RefPtr(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};

template <class T>
struct RcPtr {
    T* p;
    RcPtr() : p(0) {}
    RcPtr(T* q) : p(q) { if (p) p->AddRef(); }
    RcPtr(const RcPtr& o) : p(o.p) { if (p) p->AddRef(); }
    ~RcPtr() { if (p) p->Release(); }
    RcPtr& operator=(T* q) {
        T* old = p;
        if (q != old) {
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset() { T* t = p; if (t) { p = 0; t->Release(); } }
};

template <class T>
struct AutoRC {
    T* p;
    AutoRC(T* q) : p(q) { if (p) p->AddRef(); }
    ~AutoRC() { if (p) p->Release(); }
};

struct SpVectorAlloc {
    const char* mpName;
    uint32_t mFlags;
};

template <class T>
class EastlVector {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    SpVectorAlloc mAllocator;
    T* DoAllocate(uint32_t n) {
        return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0;
    }
    void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    void reserve(uint32_t n);
};

// DXT / Surface helpers
class Span {
public:
    __declspec(noinline) Span* Init(int x, int y, int dx, int dy, int extra);        // @ 0x007ae920
    int mX, mY, mXEnd, mYEnd, mExtra, mM1, mM2;
    uint8_t mFlag;
};

class InnerData {
public:
    char mPad00[0x1c];
    uint8_t mFlag;                                              // +0x1c
};

class FlagHolder {
public:
    uint8_t IsSet();                                            // @ 0x007ae960
    InnerData* mpData;                                          // +0x00
};

class DxtBase1 { public: virtual void v1(); virtual ~DxtBase1() {} };
class DxtBase2 { public: virtual void v2(); virtual ~DxtBase2() {} };
class DxtRefCount {
public:
    long mCount;
    DxtRefCount() { _InterlockedExchange((volatile long*)&mCount, 0); }
};
struct IRel1 { virtual void v0(); virtual void Release(); };
struct IRel2 { virtual void v0(); virtual void v1(); virtual void Release(); };
template <class T> struct RelPtr {
    T* mp;
    RelPtr() {}
    RelPtr(int) : mp(0) {}
    ~RelPtr() { if (mp) mp->Release(); }
};

class DxtSurface : public DxtBase1, public DxtBase2, public DxtRefCount {
public:
    RelPtr<IRel1> mC;                                           // +0x0c
    int m10;                                                    // +0x10
    RelPtr<IRel2> m14;                                          // +0x14
    int m18, m1c, m20, m24;
    DxtSurface();                                               // @ 0x007ae9f0
};

class DxtSurfaceEx : public DxtBase1, public DxtBase2, public DxtRefCount {
public:
    RelPtr<IRel1> mC;                                           // +0x0c
    RelPtr<IRel1> m10;                                          // +0x10
    int m14[4];                                                 // +0x14
    RelPtr<IRel2> m24;                                          // +0x24
    DxtSurfaceEx();
};
DxtSurfaceEx::DxtSurfaceEx() { mC.mp = 0; m10.mp = 0; m24.mp = 0; }

struct Endpoint {
    int v[7];
    uint8_t c;
};

union DxtColor {
    uint32_t u;
    struct { uint8_t b, g, r, a; } c;
};
struct Rgb565 {
    uint8_t b, g, r, pad;
};
#define RGB888TO565(x) (((((x) >> 3) & 0x1f0000 | (x) & 0xfc00) >> 2 | (x) & 0xf8) >> 3)
#define CLAMP0(x)      ((x) < 0 ? 0 : (x))
#define MIN(a, b)      ((a) < (b) ? (a) : (b))
#define MAX(a, b)      ((a) > (b) ? (a) : (b))

struct EndpointColors {
    uint32_t v[2];
    uint32_t findendpoints(const uint32_t* pixels, uint32_t* out0, uint32_t* out1, int alpha, int quality); // @ 0x007aeab0
};

struct IDxtWriter {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13();
    virtual void Write(const void* data, int size);             // +0x38
};
struct IDxtStream {
    virtual void s0(); virtual void s1();
    virtual void Release();                                     // +0x08
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual IDxtWriter* GetWriter();                            // +0x18
    virtual void s7(); virtual void s8();
    virtual void Close();                                       // +0x24
};
struct IDxtStreamMgr {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
    virtual void m12();
    virtual bool Open(const EA::ResourceMan::Key* key, IDxtStream** out, int a, int b, int c, int d); // +0x34
};
template <class T> struct StreamRef {
    T* mp;
    StreamRef() : mp(0) {}
    ~StreamRef() { if (mp) mp->Release(); }
};
class DxtImage {
public:
    char mPad00[0xc];
    SP::cImageDataRaw** mpMipBegin;                             // +0x0c
    SP::cImageDataRaw** mpMipEnd;                               // +0x10
    char mPad14[0xc];
    IDxtStreamMgr* mpMgr;                                       // +0x20
    EA::ResourceMan::Key mKey;                                  // +0x24
    uint32_t mFormat;                                           // +0x30
    int mBlockBytes;                                            // +0x34
    int mPixelBytes;                                            // +0x38
    bool WriteStream(int unused);                               // @ 0x007af720
};

// Job / Compress / Preload types
inline int ReleaseViaJob(void* p) { return ((SP::cJob*)p)->Release(); }
int SP::cTexturePreload::Release() { return ReleaseViaJob(this); }
int EA::COM::IUnknown32::Release() { return ReleaseViaJob(this); }
int EA::COM::IRefCount::Release() { return ReleaseViaJob(this); }

struct IRc { virtual int AddRef(); virtual int Release() { return ReleaseViaJob(this); } };
struct ICom { virtual int Query(); virtual int AddRef(); virtual int Release(); };
struct AtomicLong {
    volatile long v;
    AtomicLong() { _InterlockedExchange(&v, 0); }
};
struct RcTpl {
    virtual int AddRef();
    virtual int Release() { return ReleaseViaJob(this); }
    AtomicLong mRefCount;
};

struct CJob {
    void* mpCallback;                                           // +0x00
    void* mpCallbackData;                                       // +0x04
    void* mpExtraObject;                                        // +0x08
    char* mpDebugName;                                          // +0x0c
    int mPriority;                                              // +0x10
    int mStatus;                                                // +0x14
    unsigned mThreadAffinity;                                   // +0x18
    int mSlot;                                                  // +0x1c
    void* mpReturn;                                             // +0x20
    void* mpCleanup;                                            // +0x24
    void Attach(void* d);                                       // 0x0068f9b0
    void GetStatus() const;                                     // @ 0x006909b0
    __forceinline void Wait() { ((SP::cJob*)this)->Wait(); }
};

inline SP::cJob* RealJob(CJob* job) { return (SP::cJob*)job; }

struct AutoJob {
    CJob* p;
    AutoJob() : p(0) {}
    ~AutoJob() { if (p) ((SP::cJob*)p)->Release(); }
    void Reset() {
        if (p) {
            CJob* old = p;
            p = 0;
            ((SP::cJob*)old)->Release();
        }
    }
    CJob* Detach() { CJob* job = p; p = 0; return job; }        // gives up the reference
};
inline void SetCallback(CJob* job, void* callback, void* data) { job->mpCallback = callback; job->mpCallbackData = data; }

struct Sched {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual bool Acquire(AutoJob* out);                         // +0x10
};
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }  // 0x0068f4d0
__forceinline Sched* GetSched() { return (Sched*)SP::GetJobManager(); }

struct IMsg {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void v6(void*, void*, int, int);                    // +0x18
};

struct Elem { char mPad[0x28]; unsigned char* data; };
struct VecObj { char mPad[0xc]; Elem** begin; Elem** end; };

struct cRowJobData {
    char mPad[0xc];
    VecObj* mP;                                                 // +0x0c
    int mMsgId;                                                 // +0x10
    int mMsgArg;                                                // +0x14
    bool mFlag18;                                               // +0x18
    bool StepDown(CJob* job);                                   // @ 0x007afae0
    bool StepUp(CJob* job);                                     // @ 0x007b01d0
};

struct C00d0 { int f0, f1, f2, f3, f4, f5, f6, f7; C00d0(); };
struct RefVec {
    void* b; void* e; void* c;
    RefVec() { b = 0; e = 0; c = 0; }
    ~RefVec();                                                 // @ 0x00a23920
};
struct B0 { virtual int AddRef(); virtual int Release() { return ReleaseViaJob(this); } virtual int Query(); };
struct B1 { virtual int AddRef(); virtual int Release() { return ReleaseViaJob(this); } };
struct B1Ref : B1 {
    volatile long mRef;
    B1Ref() { _InterlockedExchange(&mRef, 0); }
};
class BakeSprites : public RefVec, public B0, public B1Ref {
public:
    BakeSprites();
    virtual ~BakeSprites();
};
BakeSprites::~BakeSprites() {}

struct ImageVectorRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~ImageVectorRefCount() {}
};
class C0130 : public RefVec, public ImageVectorRefCount,
              public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
public:
    virtual ~C0130();
};
struct IEditorResource { virtual int AddRef(); virtual int Release(); };
struct IRefCounted { virtual int AddRef(); virtual int Release(); int mRef; };
struct DObj : IEditorResource, IRefCounted {};
class __declspec(novtable) C0160 : public C0130 {
public:
    char mPad18[8];
    IEditorResource* mObj;                                      // +0x20
    virtual ~C0160();
};
struct ImageVector : public RefVec, public ImageVectorRefCount,
                     public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
    virtual ~ImageVector() {}
    ImageVector* ScalarDelete(unsigned int flags);              // @ 0x007b03e0
};

struct ImgTex {
    int mFormat;                                                // +0x00
    char mPad4[8];
    unsigned short mWidth;                                      // +0x0c
    unsigned short mHeight;                                     // +0x0e
    int Lock(int mode, int zero, int* out);                     // @ 0x011ef750
    void Unlock(int* buf);                                      // @ 0x011ef880
    void SetMipLevelData(void* data, int level);                // @ 0x011f0270
};
struct ImgObj {
    ImgTex* mTex;                                               // +0x00
    unsigned mFlags;                                            // +0x04
    volatile long mRef;                                         // +0x08
    void AddRef() { _InterlockedIncrement(&mRef); }
    void Release() {
        _InterlockedDecrement(&mRef);
        if (_InterlockedExchangeAdd(&mRef, 0) < 1)
            _InterlockedIncrement(&mRef);
        else
            _InterlockedExchangeAdd(&mRef, 0);
    }
};
struct ImgRef {
    ImgObj* p;
    ImgRef(ImgObj* q) : p(q) { if (p) p->AddRef(); }
    ~ImgRef() { if (p) p->Release(); }
};
struct ITextureFactory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void* v7(EA::ResourceMan::Key k, int z);            // +0x1c
    virtual void* v8(int, int);                                 // +0x20
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(ImgObj* o);                                // +0x34
    virtual void v14();
    virtual ImgObj* CreateTexture(int a, int b, int width, int height, int mipCount, int usage, uint32_t format,
                                  int flags);                   // +0x3c
};

class DxtJobData : public IRc, public DxtBase2, public DxtRefCount {
public:
    RcPtr<SP::cImageDataRaw> mSource;                           // +0x0c
    RcPtr<SP::cImageDataRaw> mOutput;                           // +0x10
    int mMode;                                                  // +0x14
    int mQuality;                                               // +0x18
    int mBlockSize;                                             // +0x1c
    unsigned mMessageID;                                        // +0x20
    RcPtr<ICom> mMessage;                                       // +0x24
    int DXTCompressRow(int row);
    bool RunJob(CJob* job);
};

struct RefIface { virtual void AddRef(); virtual void Release(); };
struct RefElem {
    RefIface* p;
    RefElem(const RefElem& o) : p(o.p) { if (p) p->AddRef(); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct RefIt {
    RefElem* p;
    RefIt(RefElem* q) : p(q) {}
    RefElem& operator*() const { return *p; }
    RefIt& operator++() { ++p; return *this; }
    bool operator!=(const RefIt& o) const { return p != o.p; }
};

void** __cdecl ApplyCopyLoop8ee0(void** out, void** first, void** last, void** dst, void* extra); // 0x004e8ee0

struct T20 {
    int a, b, c, d, e, AllocRect, g;
    char h;
    T20() {}
    T20(const T20& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), AllocRect(o.AllocRect), g(o.g), h(o.h) {}
    T20& operator=(const T20& o) { a=o.a; b=o.b; c=o.c; d=o.d; e=o.e; AllocRect=o.AllocRect; g=o.g; h=o.h; return *this; }
};
struct T20It { T20* mpCurrent; T20It() : mpCurrent(0) {} };
struct T20Tag {};
extern "C" T20It T20UninitCopyImpl(const T20* first, const T20* last, T20* dest, T20Tag);   // 0x0076de20
extern "C" void T20UninitFillNImpl(T20* dest, unsigned n, const T20* value, T20Tag);        // 0x007af670
static __forceinline T20* T20UninitCopy(T20* first, T20* last, T20* dest)
{
    T20Tag tag;
    const T20It it(T20UninitCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void T20UninitFillN(T20* dest, unsigned n, const T20* value)
{
    T20Tag tag;
    T20UninitFillNImpl(dest, n, value, tag);
}
struct UVec {
    unsigned* b; unsigned* e; unsigned* c;
    // noalias: Reap's code needs cl to know that v's address is not kept (in the original, probably a visible template body)
    __declspec(noalias) void DoInsertValue(unsigned* pos, const unsigned& v);   // @ 0x004558a0
    void reserve(unsigned n);                                    // @ 0x004e0880
    void push_back(const unsigned& v) {
        unsigned* p = e;
        if (p < c) { e = p + 1; if (p) *p = v; }
        else DoInsertValue(p, v);
    }
    void push_val(unsigned v) {
        unsigned* p = e;
        if (p < c) { e = p + 1; if (p) *p = v; }
        else DoInsertValue(p, v);
    }
};
struct PVec {
    void** b; void** e;
    void DestroyRange(void** first, void** last);
};
struct C20Obj {
    T20* begin; T20* end; T20* cap;                             // +0x00
    PVec v0;                                                    // +0x0c
    UVec fv;                                                    // +0x14
    PVec v2;                                                    // +0x20
    void grow(T20* pos, const T20& v);                          // @ 0x007b0a70
    void InsertN(T20* pos, unsigned n, const T20* v);           // @ 0x007b0be0
    void Reap(int idx);                                         // @ 0x007b0e60
    void push_back(const T20& v);                               // @ 0x007b0f40
    void AddNode(int a, int b);                                 // @ 0x007b0fa0
    void resize(int n);                                         // @ 0x007b1040
    int Alloc();                                                // @ 0x007b10a0
    void clear();                                               // @ 0x007b1950
    void Reserve(int n);
};

struct CopyTag {};
void** __cdecl DoCopy4(void** first, void** last, void** dst);
void** __cdecl CopyRefRange4(void*** out, void** first, void** last, void** dst, CopyTag tag);
struct C4 {
    void** begin; void** end; void** cap;
    void** DoRealloc(unsigned n, void** first, void** last);
    void DestroyRange(void** first, void** last);
    void assign(void** first, void** last, void* tag);          // @ 0x007b0da0
};

struct Img : IRc { uint32_t mPad[6]; int mWidth; int mHeight; int mFormat; void* mData; };
struct ImgA : Img { ImgA(int w, int h); };
struct ImgB : Img { ImgB(int w, int h); };
struct ImgVec { Img** b; Img** e; };
struct MipVec {
    RcPtr<Img>* b; RcPtr<Img>* e; RcPtr<Img>* c;
    MipVec() : b(0), e(0), c(0) {}
    void resize(unsigned n);                                    // @ 0x00421bf0
};
struct MipChain : MipVec, IRc, RcTpl {
    uint32_t mPad[2];
    virtual int AddRef();
    virtual int Release() { return ReleaseViaJob(this); }
};
struct DxtData : IRc, RcTpl {
    RcPtr<MipChain> chain;                                      // +0x0c
    int mMessage;                                               // +0x10
    RcPtr<ICom> mHandler;                                       // +0x14
    char mFlag;                                                 // +0x18
    DxtData() { chain.p = 0; mHandler.p = 0; }
    virtual int AddRef();
    virtual int Release() { return ReleaseViaJob(this); }
};
struct VecDst {                                                 // a vector of reference-counted pointers
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void** Grow(unsigned n, void** first, void** last); // 0x007b0370
    void DestroyRange(void** first, void** last); // 0x00b007f0
    void** Assign(MipVec* other);                               // @ 0x007b0980
};
struct Owner { void* vt0; IRc sub; };
struct TexVec : C4 { TexVec() { begin = 0; end = 0; cap = 0; } };
struct TexData : TexVec, IRc, RcTpl {
    uint32_t mPad[2];
    Owner* mOwner;                                              // +0x20
    int mSize[3];                                               // +0x24
    int mFmt; int mBlockBytes; int mBytesPerPixel;              // +0x30
    TexData() { mOwner = 0; mSize[0] = 0; mSize[1] = 0; mSize[2] = 0; }
    bool Upload(int flag);                                      // @ 0x007af720
    virtual int AddRef();
    virtual int Release() { return ReleaseViaJob(this); }
};

struct PageInfo {
    void helper(int, void*, void*);
    void AllocRect(void* a, void* b);                                   // @ 0x007b1e70
};
struct W1da0 {
    __forceinline void Handler(void* r);                        // @ 0x007b1af0
    void AllocRect(EA::ResourceMan::Key* p);                            // @ 0x007b1da0
};

struct IPropList { virtual void v0(); virtual void Release(); };
struct PropListRef {
    IPropList* p;
    PropListRef() : p(0) {}
    ~PropListRef() { if (p) p->Release(); }
    void reset() { if (p) { IPropList* q = p; p = 0; q->Release(); } }
};
struct IPropMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(unsigned grp, unsigned inst, PropListRef* out); // +0x2c
};
struct PropKey { unsigned group, x, inst; };

struct TexRefVec {
    RefPtr<SP::cTextureInstance>* mpBegin;
    RefPtr<SP::cTextureInstance>* mpEnd;
    RefPtr<SP::cTextureInstance>* mpCap;
    void DoInsertValue(RefPtr<SP::cTextureInstance>* pos, const RefPtr<SP::cTextureInstance>* v);
    void push_back(SP::cTextureInstance* raw, const RefPtr<SP::cTextureInstance>& v) {
        if (mpEnd < mpCap) {
            RefPtr<SP::cTextureInstance>* d = mpEnd;
            mpEnd = d + 1;
            if (d) {
                d->mpObject = raw;
                raw->AddRef();
            }
        } else {
            DoInsertValue(mpEnd, &v);
        }
    }
};
struct TexPreload {
    char mPad0[0xc];
    TexRefVec mQueue;                                           // +0x0c
    char mPad1[8];
    TexRefVec mReady;                                           // +0x20
    bool MoveReady();                                           // @ 0x007b19c0
    __declspec(noinline) void Push(SP::cTextureInstance* t);    // @ 0x007b1af0
    void PreloadTextureList(void* list);                        // @ 0x007b1de0
    void PreloadTextureList(PropKey* key);                      // @ 0x007b1e90
};

struct PackNode {
    EA::RectT<int> mRect;
    int unk;
    int c1, c2;
    unsigned char used; char mPad[3];
    int Width() const { return mRect.mRight - mRect.mLeft; }
    int Height() const { return mRect.mBottom - mRect.mTop; }
    void Set(Span*);                                            // @ 0x0076d9a0
};
struct PackTree {
    PackNode* nodes;
    int Alloc();                                                // @ 0x007b10a0
    int Place(int idx, int w, int h);                           // @ 0x007b1bb0
};

// Inline DXT helpers
struct DxtColorBlock {
    uint16_t mColor0;
    uint16_t mColor1;
    uint32_t mIndices;
};
static __forceinline void AccWeighted(uint8_t& dest, int srcByte, int weight)
{
    int v = srcByte * weight + 0x80;
    uint8_t add = (uint8_t)(((unsigned)(v >> 8) + (unsigned)v) >> 8);
    dest = (uint8_t)(dest + add);
}

inline void* operator new(size_t size, const char* pName, int flags, unsigned dbg, const char* file, int line)
{
    return operator new[]((uint32_t)size, pName, flags, (int)dbg, file, line);
}
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

// Forward declarations of internal functions
void DownsampleAlpha2x2(uint8_t* dest, int destStride, uint8_t* src, int srcStride, int width, int height); // @ 0x007ace40
void DownsampleAlphaRow(uint8_t* dest, int destStride, uint8_t* src, int srcStride, int rows); // @ 0x007aceb0
void DownsampleRgba2x2(uint32_t* dest, int destStride, uint32_t* src, int srcStride, int width, int height); // @ 0x007acef0
void DownsampleRgbaRow(uint32_t* dest, int destStride, uint32_t* src, int srcStride, int rows); // @ 0x007acfa0
bool PremultiplyAlphaDownsample(SP::cImageDataRaw* params, SP::cImageDataRaw* image); // @ 0x007ad0c0
bool DownsampleSurface(SP::cImageDataRaw* dst, SP::cImageDataRaw* src); // @ 0x007acfe0
uint32_t MapPixelTransparent(uint32_t pixel, uint32_t* outIndex, uint32_t* colors); // @ 0x007ad400
uint32_t TryMapPixel(uint32_t pixel, uint32_t* colors);         // @ 0x007ad610
uint32_t MapPixelRedBlue(uint32_t pix, const uint32_t* pal);    // @ 0x007ad760
uint32_t TryMapBlockFast(const uint32_t* px, uint32_t c0, uint32_t c1, int limit); // @ 0x007ad950
void MapBlock(const uint32_t* src, uint8_t* dst, uint32_t c0, uint32_t c1, int mode); // @ 0x007ada40
void MapDXTBlock(const uint32_t* src, DxtColorBlock* dst, uint32_t cB, uint32_t cA); // @ 0x007adcf0
uint32_t MapRedBlock(const uint32_t* src, uint32_t raw0, uint32_t raw1); // @ 0x007ade70
uint32_t MapRedBlueBlock(const uint32_t* src, uint32_t raw0, uint32_t raw1); // @ 0x007ae0b0
void CopyEndpointRange(Endpoint* first, Endpoint* last, const Endpoint* val); // @ 0x007af620
extern "C" void FillEndpointRange(Endpoint* dest, uint32_t n, const Endpoint* src) throw(...); // @ 0x007af670
bool CreateDXTCompressJob(SP::cImageDataRaw* src, int mode, int quality, CJob** out); // @ 0x007b0430
extern "C" bool CompressImageToDXT(SP::cImageDataRaw* src, SP::cImageDataRaw** out, int mode, int quality, unsigned msgId, ICom* handler) throw(...); // @ 0x007b06c0
bool CreateMipmapChainJob(Img* img, CJob** out, char flag);     // @ 0x007b13b0
bool BuildMipmapChain(Img* image, VecDst* outImages, void* message, ICom* handler); // @ 0x007b1830

// -----------------------------------------------------------------------------
// Function definitions
// -----------------------------------------------------------------------------

template <class T> inline void EastlDestruct(T*, T*) {}
template <class T> inline T* EastlCopyMemcpy(T* first, T* last, T* result)
{
    return (T*)((last - first) * sizeof(T) + (char*)memcpy(result, first, (char*)last - (char*)first));
}
template <class T> inline T* EastlUninitCopyPtr(T* first, T* last, T* result)
{
    const bool bA = true;
    T* p = EastlCopyMemcpy(first, last, result);
    const bool bB = true;
    return p;
}

// @ 0x004e0880
template <class T> void EastlVector<T>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoAllocate(n);
        EastlUninitCopyPtr(mpBegin, mpEnd, pNewData);
        EastlDestruct(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
template void EastlVector<RefPtr<SP::cTextureInstance> >::reserve(uint32_t);

// @ 0x007ace40
void DownsampleAlpha2x2(uint8_t* dest, int destStride, uint8_t* src, int srcStride, int width, int height)
{
    uint8_t* s2 = src + srcStride;
    uint8_t* d = dest;
    int step = (srcStride - width) * 2;
    destStride -= width;
    do {
        int n = width;
        do {
            *d = (uint8_t)((src[1] + s2[1] + s2[0] + src[0] + 2) >> 2);
            d++;
            src += 2;
            s2 += 2;
        } while (--n);
        d += destStride;
        src += step;
        s2 += step;
    } while (--height);
}

// @ 0x007aceb0
void DownsampleAlphaRow(uint8_t* dest, int destStride, uint8_t* src, int srcStride, int rows)
{
    int n = rows;
    uint8_t* d = dest;
    uint8_t* s2 = src + srcStride;
    int step = srcStride * 2;
    do {
        *d = (uint8_t)((src[0] + s2[0] + 1) >> 1);
        d += destStride;
        src += step;
        s2 += step;
    } while (--n);
}

// Per-channel average of two RGBA pixels, rounding up, without unpacking.
inline uint32_t AverageRgba(uint32_t a, uint32_t b)
{
    return (a | b) - (((a ^ b) >> 1) & 0x7f7f7f7f);
}
// @ 0x007acef0
void DownsampleRgba2x2(uint32_t* dest, int destStride, uint32_t* src, int srcStride, int width, int height)
{
    uint32_t* d = dest;
    uint32_t* s2 = (uint32_t*)((char*)src + srcStride);
    // From here on the strides are the distances from the end of one row to the start of the next.
    srcStride = (srcStride - width * 4) * 2;
    destStride -= width * 4;
    do {
        int n = width;
        do {
            *d = AverageRgba(AverageRgba(s2[1], s2[0]), AverageRgba(src[1], src[0]));
            d++;
            src += 2;
            s2 += 2;
        } while (--n);
        d = (uint32_t*)((char*)d + destStride);
        src = (uint32_t*)((char*)src + srcStride);
        s2 = (uint32_t*)((char*)s2 + srcStride);
    } while (--height);
}

// @ 0x007acfa0
void DownsampleRgbaRow(uint32_t* dest, int destStride, uint32_t* src, int srcStride, int rows)
{
    uint32_t* d = dest;
    uint32_t* s2 = (uint32_t*)((char*)src + srcStride);
    int step = srcStride * 2;
    do {
        uint32_t a = *src;
        uint32_t b = *s2;
        *d = (b | a) - (((b ^ a) >> 1) & 0x7f7f7f7f);
        d = (uint32_t*)((char*)d + destStride);
        src = (uint32_t*)((char*)src + step);
        s2 = (uint32_t*)((char*)s2 + step);
    } while (--rows);
}
void DownsampleAlpha2x2(unsigned char *, int, unsigned char *, int, int, int);
void DownsampleAlphaRow(unsigned char *, int, unsigned char *, int, int);
void DownsampleRgba2x2(unsigned int *, int, unsigned int *, int, int, int);
void DownsampleRgbaRow(unsigned int *, int, unsigned int *, int, int);
namespace SP { struct cImageDataRaw; }
bool DownsampleSurface(SP::cImageDataRaw *, SP::cImageDataRaw *);
struct Endpoint;
Endpoint * MoveEndpointRange(Endpoint *, Endpoint *, Endpoint *);
Endpoint * CopyBackwardEndpointRange(Endpoint *, Endpoint *, Endpoint *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x007acfe0
bool DownsampleSurface(SP::cImageDataRaw* dst, SP::cImageDataRaw* src)
{
    int t1009, t1010, t1011;
    bool t1015;
    int t1002 = *(int*)((char*)src + 28);
    int t1006 = *(int*)((char*)dst + 28);
    int t1007 = t1002 + t1002;
    if (!((t1006 == t1007 || !(t1006 != 1 || ((int)(*(int*)((char*)src + 28))) != t1006)) && (t1009 = (int)(*(int*)((char*)src + 32)), t1010 = (int)(*(int*)((char*)dst + 32)), t1011 = (int)(t1009 + t1009), (t1010 == t1011 || (t1010 == 1 && t1009 == t1010))))) {
        t1015 = false;
        return t1015;
    }
    if (*(int*)((char*)dst + 36) != *(int*)((char*)src + 36)) {
        t1015 = false;
        return t1015;
    }
    int t1018 = ((int)(*(int*)((char*)src + 28)));
    if (((int)(*(int*)((char*)dst + 36))) == 2) {
        int t1019 = t1006 + t1006;
        int t1020 = t1018 + t1018;
        t1006 = t1019 + t1019;
        t1018 = t1020 + t1020;
    }
    if (*(int*)((char*)dst + 32) == 1) {
        t1006 = 0;
    }
    switch ((unsigned int)(((int)(*(int*)((char*)dst + 36))))) {
      default:
        t1015 = false;
        return t1015;
      case 2:
        if (*(int*)((char*)dst + 28) > 1) {
            DownsampleRgba2x2((unsigned int *)(((int)(*(int*)((char*)src + 40)))), (int)t1018, (unsigned int *)(((int)(*(int*)((char*)dst + 40)))), (int)t1006, (int)t1002, (int)t1009);
            return true;
        }
        DownsampleRgbaRow((unsigned int *)(((int)(*(int*)((char*)src + 40)))), (int)t1018, (unsigned int *)(((int)(*(int*)((char*)dst + 40)))), (int)t1006, (int)t1009);
        return true;
      case 1:
        if (*(int*)((char*)dst + 28) > 1) {
            DownsampleAlpha2x2((unsigned char *)(((int)(*(int*)((char*)src + 40)))), (int)t1018, (unsigned char *)(((int)(*(int*)((char*)dst + 40)))), (int)t1006, (int)t1002, (int)t1009);
            return true;
        }
        DownsampleAlphaRow((unsigned char *)(((int)(*(int*)((char*)src + 40)))), (int)t1018, (unsigned char *)(((int)(*(int*)((char*)dst + 40)))), (int)t1006, (int)t1009);
        return true;
    }
}

// @ 0x007ad0c0
bool PremultiplyAlphaDownsample(SP::cImageDataRaw* params, SP::cImageDataRaw* image)
{
    if (params->mFormat != 2)
        return false;
    int nRows = params->mHeight;
    int nCols = params->mWidth;
    if (nRows <= 0)
        return true;
    uint8_t* pSrc = params->mData;
    uint8_t* pDst = image->mData;
    int rowBytes = image->mWidth * 4;
    uint8_t* pFirst = pSrc + 2;
    for (int y = 0; y < nRows; ++y) {
        uint8_t* pA = pDst + 2 * rowBytes * y;
        uint8_t* pB = pDst + rowBytes + 2 * rowBytes * y;
        uint8_t* pS = pFirst + 4 * nCols * y;
        for (int x = 0; x < nCols; ++x) {
            int s0 = pS[-2];
            int s1 = pS[-1];
            int s2 = pS[0];
            uint8_t* pA0 = pA + 8 * x;
            uint8_t* pB0 = pB + 8 * x;
            int w = 0xff - pA0[3];
            AccWeighted(pA0[0], s0, w); AccWeighted(pA0[1], s1, w); AccWeighted(pA0[2], s2, w);
            w = 0xff - pA0[7];
            AccWeighted(pA0[4], s0, w); AccWeighted(pA0[5], s1, w); AccWeighted(pA0[6], s2, w);
            w = 0xff - pB0[3];
            AccWeighted(pB0[0], s0, w); AccWeighted(pB0[1], s1, w); AccWeighted(pB0[2], s2, w);
            w = 0xff - pB0[7];
            AccWeighted(pB0[4], s0, w); AccWeighted(pB0[5], s1, w); AccWeighted(pB0[6], s2, w);
            pS += 4;
        }
    }
    return true;
}

// @ 0x007ad400
uint32_t MapPixelTransparent(uint32_t pixel, uint32_t* outIndex, uint32_t* colors)
{
    uint32_t pa = (pixel >> 24) & 0xff, pr = (pixel >> 16) & 0xff;
    uint32_t pg = (pixel >> 8) & 0xff, pb = pixel & 0xff;
    uint32_t best = 0x7fffffff;
    uint32_t index = 0;
    for (int i = 0; i < 4; i++) {
        uint32_t c = colors[i];
        int da = (int)((c >> 24) & 0xff) - (int)pa;
        int dr = (int)((c >> 16) & 0xff) - (int)pr;
        int dg = (int)((c >> 8) & 0xff) - (int)pg;
        int db = (int)(c & 0xff) - (int)pb;
        uint32_t err = (uint32_t)(da * da + dr * dr + dg * dg + db * db);
        if ((int)err < (int)best) { best = err; index = (uint32_t)i; }
    }
    *outIndex = index;
    return best;
}

static inline uint32_t ColorDistance(uint32_t pixel, uint32_t color)
{
    int dr = (int)((pixel >> 16) & 0xff) - (int)((color >> 16) & 0xff);
    int dg = (int)((pixel >> 8) & 0xff) - (int)((color >> 8) & 0xff);
    int db = (int)(pixel & 0xff) - (int)(color & 0xff);
    return (uint32_t)(dr * dr + dg * dg + db * db);
}

// @ 0x007ad610
uint32_t TryMapPixel(uint32_t pixel, uint32_t* colors)
{
    uint32_t best = ColorDistance(pixel, colors[0]);
    for (int i = 1; i < 4; i++) {
        uint32_t distance = ColorDistance(pixel, colors[i]);
        if (distance < best)
            best = distance;
    }
    return best;
}

// @ 0x007ad760
static inline int RedOf(uint32_t color) { return color & 0xff; }
static inline int BlueOf(uint32_t color) { return (color >> 16) & 0xff; }
uint32_t MapPixelRedBlue(uint32_t pixel, const uint32_t* colors)
{
    uint32_t best = 0x7fffffff;
    for (int i = 0; i < 4; i++) {
        int dr = RedOf(pixel) - RedOf(colors[i]);
        int db = BlueOf(pixel) - BlueOf(colors[i]);
        uint32_t distance = (uint32_t)(dr * dr + db * db);
        if (distance < best)
            best = distance;
    }
    return best;
}

// Expand a 565 endpoint to 888 with the low bits replicated (used by the block mapper).
static __forceinline uint32_t Expand565_s007ad810(uint32_t c)
{
    uint8_t r5 = (uint8_t)((c >> 11) << 3);
    uint32_t r = (c >> 13 & 7) | r5 | 0xffffff00u;
    uint8_t g6 = (uint8_t)((c >> 5) << 2);
    uint32_t rg = (r << 8) | (c >> 9 & 3) | g6;
    uint8_t b5 = (uint8_t)(c << 3);
    return (rg << 8) | (c >> 2 & 7) | b5;
}

// @ 0x007ad810
// Original: LTCG custom register ABI (c0 in eax, c1 in ecx; trymappixel takes the pixel in eax).
// Written here with an all-stack cdecl signature, so the bytes cannot match; behaviour is the same.
// The cache is a 256-entry array of keys preceded by a count in the first dword.
extern "C" uint32_t trymapblock(uint32_t c0, uint32_t c1, uint32_t* map, const uint32_t* pixels, uint32_t threshold)
{
    uint32_t key = c1 << 16 | c0;
    int n = (int)map[0];
    int i = 0;
    if (0 < n) {
        do {
            if (map[1 + i] == key)
                return 0x7fffffff;
            i++;
        } while (i < (int)map[0]);
        n = (int)map[0];
    }
    if (n < 0x100) {
        map[1 + n] = key;
        map[0]++;
    }
    __declspec(align(8)) uint32_t colors[2];
    colors[0] = Expand565_s007ad810(c1);
    colors[1] = Expand565_s007ad810(c0);
    uint32_t err = 0;
    int a = 0;
    do {
        int b = 0;
        do {
            err += TryMapPixel(*pixels, colors);
            if (threshold < err)
                return err;
            b++;
            pixels++;
        } while (b < 4);
        a++;
    } while (a < 4);
    return err;
}

// Sum of the two 32-bit lanes of a pmaddwd result.
static inline uint32_t LaneSum(__m64 d)
{
    return _mm_cvtsi64_si32(d) + _mm_cvtsi64_si32(_mm_unpackhi_pi32(d, d));
}

// @ 0x007ad950
// Retail is hand-written MMX (cmovb, no emms): the colour error of every other pixel, from the last one back,
// against the two endpoints and the two one-third points, stopping once the signed total reaches limit.
uint32_t TryMapBlockFast(const uint32_t* px, uint32_t c0, uint32_t c1, int limit)
{
    __m64 zero = _mm_setzero_si64();
    __m64 e1 = _mm_unpacklo_pi8(_mm_cvtsi32_si64(c1), zero);
    __m64 e0 = _mm_unpacklo_pi8(_mm_cvtsi32_si64(c0), zero);
    __m64 m1 = _mm_mulhi_pi16(_mm_add_pi16(_mm_add_pi16(_mm_shuffle_pi16(e1, 0xe4), e1), e0), kThird);
    __m64 m0 = _mm_mulhi_pi16(_mm_add_pi16(_mm_add_pi16(_mm_shuffle_pi16(e0, 0xe4), e1), e0), kThird);
    int total = 0;
    int i = 15;
    do {
        __m64 p = _mm_unpacklo_pi8(_mm_and_si64(_mm_cvtsi32_si64(px[i]), kMaskRGB), zero);
        __m64 d1 = _mm_sub_pi16(p, e1);
        __m64 d0 = _mm_sub_pi16(p, e0);
        d1 = _mm_madd_pi16(d1, d1);
        d0 = _mm_madd_pi16(d0, d0);
        uint32_t best = LaneSum(d1);
        uint32_t err = LaneSum(d0);
        if (err < best)
            best = err;
        __m64 dm1 = _mm_sub_pi16(p, m1);
        __m64 dm0 = _mm_sub_pi16(p, m0);
        dm1 = _mm_madd_pi16(dm1, dm1);
        dm0 = _mm_madd_pi16(dm0, dm0);
        err = LaneSum(dm1);
        if (err < best)
            best = err;
        err = LaneSum(dm0);
        if (err < best)
            best = err;
        total += best;
        if (total >= limit)
            break;
        i -= 2;
    } while (i >= 0);
    return total;
}

// Palette helpers of the block mappers: MapBlock (0x007ada40), MapRedBlock (0x007ade70) and MapRedBlueBlock (0x007ae0b0).
static __forceinline uint8_t ER_007ada40(uint32_t c){ uint8_t t=(uint8_t)(c>>11); t=(uint8_t)(t<<3); return (uint8_t)(((c>>13)&7)|t); }
static __forceinline uint8_t EG_007ada40(uint32_t c){ uint8_t t=(uint8_t)(c>>5); t=(uint8_t)(t<<2); return (uint8_t)(((c>>9)&3)|t); }
static __forceinline uint8_t EB_007ada40(uint32_t c){ uint8_t t=(uint8_t)c; t=(uint8_t)(t<<3); return (uint8_t)(((c>>2)&7)|t); }
static __forceinline uint32_t Expand565_007ada40(uint32_t c)
{
    uint32_t r = ER_007ada40(c);
    uint32_t g = EG_007ada40(c);
    uint32_t b = EB_007ada40(c);
    return ((((0xffffffffu << 8) | r) << 8 | g) << 8) | b;
}
static __forceinline void BuildPalette_007ada40(uint32_t* pal, uint32_t c0, uint32_t c1, uint32_t raw0, uint32_t raw1)
{
    pal[0] = c0;
    pal[1] = c1;
    if (raw0 > raw1) {
        uint32_t r0 = (uint8_t)(c0 >> 16);
        uint32_t r1 = (uint8_t)(c1 >> 16);
        uint32_t g0 = (uint8_t)(c0 >> 8);
        uint32_t g1 = (uint8_t)(c1 >> 8);
        uint32_t b0 = (uint8_t)c0;
        uint32_t b1 = (uint8_t)c1;
        uint32_t t = (0xffffff00u | ((r1 + r0 * 2) / 3)) << 8;
        t |= ((g1 + g0 * 2) / 3) & 0xff;
        t <<= 8;
        t |= ((b1 + b0 * 2) / 3) & 0xff;
        pal[2] = t;
        uint32_t u = (0xffffff00u | ((r0 + r1 * 2) / 3)) << 8;
        u |= ((g0 + g1 * 2) / 3) & 0xff;
        u <<= 8;
        u |= ((b0 + b1 * 2) / 3) & 0xff;
        pal[3] = u;
    } else {
        pal[2] = ((((c1 & 0xfefefe) + (c0 & 0xfefefe)) >> 1) + (c1 & c0 & 0x10101)) | 0xff000000u;
        pal[3] = 0;
    }
}
// @ 0x007ad2e0 ?MapPixelOpaque_7ad2e0@@YAIIPBIPAH@Z
static __declspec(noinline) uint32_t MapPixelOpaque_7ad2e0(uint32_t pix, const uint32_t* pal, int* idx)
{
    int dr = (int)((pal[0] >> 16) & 0xff) - (int)((pal[1] >> 16) & 0xff);
    int dg = (int)((pal[0] >> 8) & 0xff) - (int)((pal[1] >> 8) & 0xff);
    int db = (int)(pal[0] & 0xff) - (int)(pal[1] & 0xff);
    int er = ((int)((pal[1] >> 16) & 0xff) - (int)((pix >> 16) & 0xff)) * 3;
    int eg = ((int)((pal[1] >> 8) & 0xff) - (int)((pix >> 8) & 0xff)) * 3;
    int eb = ((int)(pal[1] & 0xff) - (int)(pix & 0xff)) * 3;
    int best = eb * eb + eg * eg + er * er;
    int index = 1;
    er += dr; eg += dg; eb += db;
    int err = eb * eb + eg * eg + er * er;
    if (err < best) { best = err; index = 3; }
    er += dr; eg += dg; eb += db;
    err = eb * eb + eg * eg + er * er;
    if (err < best) { best = err; index = 2; }
    er += dr; eg += dg; eb += db;
    err = eb * eb + eg * eg + er * er;
    if (err < best) { best = err; index = 0; }
    *idx = index;
    return (uint32_t)best / 9;
}

// @ 0x007ada40
// DXT1 colour block from two RGB565 endpoints: mode 0 builds the four-colour (or three-colour and transparent)
// palette and maps each pixel with alpha; any other mode maps the opaque pixels against the endpoints alone.
void MapBlock(const uint32_t* src, uint8_t* dst, uint32_t c0, uint32_t c1, int mode)
{
    uint32_t pal[4];
    pal[0] = Expand565_007ada40(c0);
    pal[1] = Expand565_007ada40(c1);
    dst[0] = c0;
    dst[2] = c1;
    dst[1] = c0 >> 8;
    dst[3] = c1 >> 8;
    const uint32_t* p = src;
    if (mode == 0) {
        BuildPalette_007ada40(pal, pal[0], pal[1], c0, c1);
        for (int row = 0; row < 4; row++) {
            uint32_t bits = 0;
            for (int k = 0; k < 8; k += 2) {
                uint32_t idx = 0;
                MapPixelTransparent(*p, &idx, pal);
                bits |= idx << k;
                p++;
            }
            dst[4 + row] = bits;
        }
    } else {
        for (int row = 0; row < 4; row++) {
            uint32_t bits = 0;
            for (int k = 0; k < 8; k += 2) {
                int idx = 0;
                MapPixelOpaque_7ad2e0(*p, pal, &idx);
                bits |= idx << k;
                p++;
            }
            dst[4 + row] = bits;
        }
    }
}

// @ 0x007adcf0
// Retail is hand-written MMX (cmovb): the endpoints go into the block as RGB565 (cA first); a block whose first
// endpoint is not above the second gets all-zero indices, else each pixel takes the nearest of the four colours.
void MapDXTBlock(const uint32_t* src, DxtColorBlock* dst, uint32_t cB, uint32_t cA)
{
    uint32_t a565 = ((cA >> 8) & 0xf800) | ((cA >> 5) & 0x7e0) | ((cA >> 3) & 0x1f);
    uint32_t b565 = ((cB >> 8) & 0xf800) | ((cB >> 5) & 0x7e0) | ((cB >> 3) & 0x1f);
    dst->mColor0 = (uint16_t)a565;
    dst->mColor1 = (uint16_t)b565;
    if ((uint16_t)a565 <= (uint16_t)b565) {
        dst->mIndices = 0;
        return;
    }
    __m64 zero = _mm_setzero_si64();
    __m64 m0 = _mm_unpacklo_pi8(_mm_and_si64(_mm_cvtsi32_si64(cA), kMaskRGB), zero);
    __m64 m1 = _mm_unpacklo_pi8(_mm_and_si64(_mm_cvtsi32_si64(cB), kMaskRGB), zero);
    __m64 m2 = _mm_mulhi_pi16(_mm_add_pi16(_mm_add_pi16(_mm_shuffle_pi16(m0, 0xe4), m0), m1), kThird);
    __m64 m3 = _mm_mulhi_pi16(_mm_add_pi16(_mm_add_pi16(_mm_shuffle_pi16(m1, 0xe4), m0), m1), kThird);
    uint32_t result = 0;
    for (int i = 15; i >= 0; i--) {
        __m64 p = _mm_unpacklo_pi8(_mm_and_si64(_mm_cvtsi32_si64(src[i]), kMaskRGB), zero);
        __m64 d0 = _mm_sub_pi16(p, m0);
        __m64 d1 = _mm_sub_pi16(p, m1);
        d0 = _mm_madd_pi16(d0, d0);
        d1 = _mm_madd_pi16(d1, d1);
        uint32_t best = LaneSum(d0) * 4;
        uint32_t err = (LaneSum(d1) * 4) | 1;
        if (err < best)
            best = err;
        __m64 d2 = _mm_sub_pi16(p, m2);
        __m64 d3 = _mm_sub_pi16(p, m3);
        d2 = _mm_madd_pi16(d2, d2);
        d3 = _mm_madd_pi16(d3, d3);
        err = (LaneSum(d2) * 4) | 2;
        if (err < best)
            best = err;
        err = (LaneSum(d3) * 4) | 3;
        if (err < best)
            best = err;
        result = (result << 2) | (best & 3);
    }
    dst->mIndices = result;
}

// @ 0x007ade70
uint32_t MapRedBlock(const uint32_t* src, uint32_t raw0, uint32_t raw1)
{
    uint32_t pal[4];
    uint32_t color0 = Expand565_007ada40(raw0);
    uint32_t color1 = Expand565_007ada40(raw1);
    BuildPalette_007ada40(pal, color0, color1, raw0, raw1);
    uint32_t total = 0;
    for (int i = 0; i < 16; i++) {
        int red = ((const uint8_t*)&src[i])[2];
        uint32_t best = 0x7fffffff;
        for (int j = 0; j < 4; j++) {
            int dr = red - (int)(pal[j] & 0xff);
            uint32_t e = (uint32_t)(dr * dr);
            if (e < best) best = e;
        }
        total += best;
    }
    return total;
}

// @ 0x007ae0b0
uint32_t MapRedBlueBlock(const uint32_t* src, uint32_t raw0, uint32_t raw1)
{
    uint32_t pal[4];
    uint32_t color0 = Expand565_007ada40(raw0);
    uint32_t color1 = Expand565_007ada40(raw1);
    BuildPalette_007ada40(pal, color0, color1, raw0, raw1);
    uint32_t total = 0;
    for (int i = 0; i < 16; i++)
        total += MapPixelRedBlue(src[i], pal);
    return total;
}

// @ 0x007ae2a0
static void RefineMinMaxColors(const uint32_t* px, uint32_t* out)
{
    int buf1[5];
    int t1246;
    int t19;
    int n1 = *(int*)(int)px;
    int n2 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)n1 >> 3) & 2031616) | (n1 & 64512)) >> 2) | (n1 & 248)) >> 3;
    int n3 = (unsigned int)n2 >> 11;
    unsigned char n4 = (unsigned char)n3 + (unsigned char)n3;
    unsigned char n5 = n4 + n4;
    int n6 = (unsigned int)n2 >> 5;
    unsigned char n7 = (unsigned char)n6 + (unsigned char)n6;
    unsigned char n8 = n2;
    unsigned char n9 = n8 + n8;
    unsigned char n10 = n9 + n9;
    *&buf1[0] = ((((((unsigned char)(n5 + n5) << 8) | (unsigned char)(n7 + n7)) << 8) | (unsigned char)(n10 + n10)) & 16777215) | (((((int)((unsigned int)n2 >> 13) & 7) << 8) | ((int)((unsigned int)n2 >> 9) & 3)) << 8) | ((int)((unsigned int)n2 >> 2) & 7);
    int n11 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)(int)px + 8) >> 3) & 2031616) | (*(int*)((char*)(int)px + 8) & 64512)) >> 2) | (*(int*)((char*)(int)px + 8) & 248)) >> 3;
    int n12 = (unsigned int)n11 >> 11;
    unsigned char n13 = (unsigned char)n12 + (unsigned char)n12;
    unsigned char n14 = n13 + n13;
    int n15 = (unsigned int)n11 >> 5;
    unsigned char n16 = (unsigned char)n15 + (unsigned char)n15;
    unsigned char n17 = n11;
    unsigned char n18 = n17 + n17;
    unsigned char n19 = n18 + n18;
    *&buf1[1] = ((((((unsigned char)(n14 + n14) << 8) | (unsigned char)(n16 + n16)) << 8) | (unsigned char)(n19 + n19)) & 16777215) | (((((int)((unsigned int)n11 >> 13) & 7) << 8) | ((int)((unsigned int)n11 >> 9) & 3)) << 8) | ((int)((unsigned int)n11 >> 2) & 7);
    int n20 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)(int)px + 0x14) >> 3) & 2031616) | (*(int*)((char*)(int)px + 0x14) & 64512)) >> 2) | (*(int*)((char*)(int)px + 0x14) & 248)) >> 3;
    int n21 = (unsigned int)n20 >> 11;
    unsigned char n22 = (unsigned char)n21 + (unsigned char)n21;
    unsigned char n23 = n22 + n22;
    int n24 = (unsigned int)n20 >> 5;
    unsigned char n25 = (unsigned char)n24 + (unsigned char)n24;
    unsigned char n26 = n20;
    unsigned char n27 = n26 + n26;
    unsigned char n28 = n27 + n27;
    *&buf1[2] = ((((((unsigned char)(n23 + n23) << 8) | (unsigned char)(n25 + n25)) << 8) | (unsigned char)(n28 + n28)) & 16777215) | (((((int)((unsigned int)n20 >> 13) & 7) << 8) | ((int)((unsigned int)n20 >> 9) & 3)) << 8) | ((int)((unsigned int)n20 >> 2) & 7);
    int n29 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)(int)px + 0x2c) >> 3) & 2031616) | (*(int*)((char*)(int)px + 0x2c) & 64512)) >> 2) | (*(int*)((char*)(int)px + 0x2c) & 248)) >> 3;
    int n30 = (unsigned int)n29 >> 11;
    unsigned char n31 = (unsigned char)n30 + (unsigned char)n30;
    unsigned char n32 = n31 + n31;
    int n33 = (unsigned int)n29 >> 5;
    unsigned char n34 = (unsigned char)n33 + (unsigned char)n33;
    unsigned char n35 = n29;
    unsigned char n36 = n35 + n35;
    unsigned char n37 = n36 + n36;
    *&buf1[3] = ((((((unsigned char)(n32 + n32) << 8) | (unsigned char)(n34 + n34)) << 8) | (unsigned char)(n37 + n37)) & 16777215) | (((((int)((unsigned int)n29 >> 13) & 7) << 8) | ((int)((unsigned int)n29 >> 9) & 3)) << 8) | ((int)((unsigned int)n29 >> 2) & 7);
    int n38 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)(int)px + 0x34) >> 3) & 2031616) | (*(int*)((char*)(int)px + 0x34) & 64512)) >> 2) | (*(int*)((char*)(int)px + 0x34) & 248)) >> 3;
    int n39 = (unsigned int)n38 >> 11;
    unsigned char n40 = (unsigned char)n39 + (unsigned char)n39;
    unsigned char n41 = n40 + n40;
    int n42 = (unsigned int)n38 >> 5;
    unsigned char n43 = (unsigned char)n42 + (unsigned char)n42;
    unsigned char n44 = n38;
    unsigned char n45 = n44 + n44;
    unsigned char n46 = n45 + n45;
    *&buf1[4] = ((((((unsigned char)(n41 + n41) << 8) | (unsigned char)(n43 + n43)) << 8) | (unsigned char)(n46 + n46)) & 16777215) | (((((int)((unsigned int)n38 >> 13) & 7) << 8) | ((int)((unsigned int)n38 >> 9) & 3)) << 8) | ((int)((unsigned int)n38 >> 2) & 7);
    int r1 = TryMapBlockFast((const uint32_t*)px, *(int*)out & 16777215, *(int*)((char*)out + 4) & 16777215, 2147483647);
    if ((unsigned int)r1 > 8) {
        t1246 = 0;
        do {
            t19 = 0;
            int n47 = *(int*)((char*)&buf1 + t1246 * 4);
            do {
                int n48 = *(int*)((char*)&buf1 + t19 * 4);
                if ((unsigned int)n47 < (unsigned int)n48) {
                    int r2 = TryMapBlockFast((const uint32_t*)px, n47, n48, r1);
                    if ((unsigned int)r2 < (unsigned int)r1) {
                        r1 = r2;
                        *(int*)out = n47;
                        *(int*)((char*)out + 4) = n48;
                        if ((unsigned int)r2 <= 8) {
                            return;
                        }
                    }
                }
                ++t19;
            } while (t19 < 5);
            ++t1246;
        } while (t1246 < 5);
    }
}

// @ 0x007ae5b0
static __declspec(noinline) void PackAlpha4BitBlock(const uint8_t* src, uint8_t* dst, int stride)
{
    const uint8_t* p = src;
    for (int i = 0; i < 4; i++) {
        dst[i * 2] = (p[7] & 0xf0) | (p[3] >> 4);
        dst[i * 2 + 1] = (p[0xf] & 0xf0) | (p[0xb] >> 4);
        p += stride;
    }
}

// Stand-in caller: keeps the file-local helper above and its register arguments.
void PackAlpha4Bits(const uint8_t* src, uint8_t* dst, int stride)
{
    PackAlpha4BitBlock(src, dst, stride);
}


// @ 0x007ae660
void InterpolatedAlphaBlock(int hi, int lo, const uint8_t* src, uint8_t* dst)
{
    dst[0] = (uint8_t)hi;
    dst[1] = (uint8_t)lo;
    if (hi - lo == 0) {
        *(uint32_t*)(dst + 2) = 0;
        *(uint16_t*)(dst + 6) = 0;
        return;
    }
    uint32_t scale = 0x7ffffffu / (uint32_t)(hi - lo);
    uint32_t rows[4];
    for (int r = 0; r < 4; r++) {
        uint32_t v = 0;
        for (int c = 3; c >= 0; c--) {
            uint32_t a = src[r * 16 + c * 4 + 3];
            uint32_t t = g_alphaIndexTable[((a - (uint32_t)lo) * scale) >> 24];
            v = (v << 3) | t;
        }
        rows[r] = v;
    }
    uint32_t lo24 = rows[0] | (rows[1] << 12);
    dst[2] = (uint8_t)lo24;
    dst[3] = (uint8_t)(lo24 >> 8);
    dst[4] = (uint8_t)(lo24 >> 16);
    uint32_t hi24 = rows[2] | (rows[3] << 12);
    dst[5] = (uint8_t)hi24;
    dst[6] = (uint8_t)(hi24 >> 8);
    dst[7] = (uint8_t)(hi24 >> 16);
}

// @ 0x007ae840
void ExtractAlphaMinMaxMMX(const uint8_t* src, int stride, __m64* copy, uint32_t* out)
{
    const uint8_t* p = src;
    __m64 r0 = *(const __m64*)p;
    __m64 r1 = *(const __m64*)(p + 8);
    copy[0] = r0; copy[1] = r1;
    __m64 mn = _mm_min_pu8(r0, r1);
    __m64 mx = _mm_max_pu8(r1, r0);
    p += stride;
    __m64 r2 = *(const __m64*)p;
    __m64 r3 = *(const __m64*)(p + 8);
    copy[2] = r2; copy[3] = r3;
    mn = _mm_min_pu8(mn, r2); mx = _mm_max_pu8(mx, r2);
    mn = _mm_min_pu8(mn, r3); mx = _mm_max_pu8(mx, r3);
    p += stride;
    __m64 r4 = *(const __m64*)p;
    __m64 r5 = *(const __m64*)(p + 8);
    copy[4] = r4; copy[5] = r5;
    mn = _mm_min_pu8(mn, r4); mx = _mm_max_pu8(mx, r4);
    mn = _mm_min_pu8(mn, r5); mx = _mm_max_pu8(mx, r5);
    __m64 r6 = *(const __m64*)(p + stride);
    __m64 r7 = *(const __m64*)(p + stride + 8);
    copy[6] = r6; copy[7] = r7;
    mn = _mm_min_pu8(mn, r6); mx = _mm_max_pu8(mx, r6);
    mn = _mm_min_pu8(mn, r7); mx = _mm_max_pu8(mx, r7);
    __m64 mn2 = _mm_srli_si64(mn, 32);
    __m64 mx2 = _mm_srli_si64(mx, 32);
    mn = _mm_min_pu8(mn, mn2);
    mx = _mm_max_pu8(mx, mx2);
    out[0] = (uint32_t)_mm_cvtsi64_si32(mn);
    out[1] = (uint32_t)_mm_cvtsi64_si32(mx);
}

// @ 0x007ae920
Span* Span::Init(int x, int y, int dx, int dy, int extra)
{
    mX = x;
    mY = y;
    mXEnd = x + dx;
    mYEnd = y + dy;
    mExtra = extra;
    mM1 = -1;
    mM2 = -1;
    mFlag = 0;
    return this;
}

// @ 0x007ae960
uint8_t FlagHolder::IsSet()
{
    return mpData->mFlag;
}

// @ 0x007ae980
#pragma auto_inline(off)
void DestroyDxtSurface(DxtSurface* p)
{
    p->~DxtSurface();
}

// @ 0x007ae9f0
DxtSurface::DxtSurface()
: mC(0), m10(0), m24(0)
{}

// @ 0x007aea30
#pragma auto_inline(off)
void DestroyDxtSurfaceEx(DxtSurfaceEx* p)
{
    p->~DxtSurfaceEx();
}
#pragma auto_inline(on)

// @ 0x007aeab0
// findendpoints' single exit: an opaque block (no alpha, first colour's alpha below 0x80) keeps e0 <= e1.
static inline uint32_t StoreEndpoints(uint32_t e0, uint32_t e1, int alpha, uint8_t alpha0, uint32_t* out0,
                                      uint32_t* out1, uint32_t best)
{
    if (!alpha && alpha0 < 0x80 && e0 > e1) {
        uint32_t t = e0;
        e0 = e1;
        e1 = t;
    }
    *out0 = e0;
    *out1 = e1;
    return best;
}

uint32_t EndpointColors::findendpoints(const uint32_t* pixels, uint32_t* out0, uint32_t* out1, int alpha, int quality)
{
    const uint32_t* colors = v;
    DxtColor c0, c1;
    uint32_t map[257];
    c0.u = colors[0];
    c1.u = colors[1];
    map[0] = 0;

    uint32_t thresh = 4;
    if (quality >= 40) thresh = 3;
    if (quality >= 60) thresh = 1;
    if (quality >= 70) thresh = 0;

    uint32_t e0 = RGB888TO565(c1.u);
    uint32_t e1 = RGB888TO565(c0.u);
    uint32_t best = 0x7fffffff;

    if (quality >= 5) {
        best = trymapblock(e0, e1, map, pixels, best);
        if (best > thresh) {
            if (quality < 10) {
                uint32_t err = trymapblock(e1, e0, map, pixels, best);
                if (err < best) {
                    uint32_t t = e0;
                    best = err;
                    e0 = e1;
                    e1 = t;
                }
            } else {
                for (int i = 0; i < 16; ++i) {
                    uint32_t a = RGB888TO565(pixels[i]);
                    for (int j = 0; j < 16; ++j) {
                        uint32_t b = RGB888TO565(pixels[j]);
                        if (a > b) {
                            uint32_t err = trymapblock(a, b, map, pixels, best);
                            if (err < best) {
                                best = err;
                                e0 = a;
                                e1 = b;
                                if (err <= thresh)
                                    return StoreEndpoints(e0, e1, alpha, c0.c.a, out0, out1, best);
                            }
                        }
                    }
                }
            }
        }
    }

    if (quality > 10) {
        uint8_t lo8r = (uint8_t)CLAMP0((int)c0.c.r * 2 - (int)c1.c.r);
        uint8_t lo8g = (uint8_t)CLAMP0((int)c0.c.g * 2 - (int)c1.c.g);
        uint8_t lo8b = (uint8_t)CLAMP0((int)c0.c.b * 2 - (int)c1.c.b);
        int x;
        uint8_t hi8r, hi8g, hi8b;
        x = (int)c1.c.r * 2 - (int)c0.c.r; hi8r = x > 0xff ? 0xff : (uint8_t)x;
        x = (int)c1.c.g * 2 - (int)c0.c.g; hi8g = x > 0xff ? 0xff : (uint8_t)x;
        x = (int)c1.c.b * 2 - (int)c0.c.b; hi8b = x > 0xff ? 0xff : (uint8_t)x;

        Rgb565 lo, hi;
        lo.r = (uint8_t)CLAMP0((int)(lo8r >> 3) - 1);
        lo.g = (uint8_t)CLAMP0((int)(lo8g >> 2) - 1);
        lo.b = (uint8_t)CLAMP0((int)(lo8b >> 3) - 1);
        x = (hi8r >> 3) + 2; hi.r = x > 0x1f ? 0x1f : (uint8_t)x;
        x = (hi8g >> 2) + 2; hi.g = x > 0x3f ? 0x3f : (uint8_t)x;
        x = (hi8b >> 3) + 2; hi.b = x > 0x1f ? 0x1f : (uint8_t)x;

        Rgb565 lo0, hi0, lo1, hi1;
        if (quality >= 100) {
            lo0 = lo; lo1 = lo; hi0 = hi; hi1 = hi;
        } else {
            uint32_t dn = quality / 50;
            uint32_t up = quality / 40 + 1;
            uint32_t r = (e0 >> 11) & 0x1f, g = (e0 >> 5) & 0x3f, b = e0 & 0x1f;
            lo0.r = (uint8_t)MAX((uint32_t)lo.r, r - dn);
            lo0.g = (uint8_t)MAX((uint32_t)lo.g, g - dn);
            lo0.b = (uint8_t)MAX((uint32_t)lo.b, b - dn);
            hi0.r = (uint8_t)MIN(MIN((uint32_t)hi.r, r + up), 0x1fu);
            hi0.g = (uint8_t)MIN(MIN((uint32_t)hi.g, g + up), 0x3fu);
            hi0.b = (uint8_t)MIN(MIN((uint32_t)hi.b, b + up), 0x1fu);

            r = (e1 >> 11) & 0x1f; g = (e1 >> 5) & 0x3f; b = e1 & 0x1f;
            lo1.r = (uint8_t)MAX((uint32_t)lo.r, r - dn);
            lo1.g = (uint8_t)MAX((uint32_t)lo.g, g - dn);
            lo1.b = (uint8_t)MAX((uint32_t)lo.b, b - dn);
            hi1.r = (uint8_t)MIN(MIN((uint32_t)hi.r, r + up), 0x1fu);
            hi1.g = (uint8_t)MIN(MIN((uint32_t)hi.g, g + up), 0x3fu);
            hi1.b = (uint8_t)MIN(MIN((uint32_t)hi.b, b + up), 0x1fu);
        }

        if (quality >= 20) {
            for (uint32_t r = lo0.r; r <= hi0.r; ++r)
                for (uint32_t b = lo0.b; b <= hi0.b; ++b)
                    for (uint32_t g = lo0.g; g <= hi0.g; ++g) {
                        uint32_t c = ((r << 6 | g) << 5) | b;
                        if (c > e1) {
                            uint32_t err = trymapblock(c, e1, map, pixels, best);
                            if (err < best) {
                                best = err;
                                e0 = c;
                                if (err <= thresh)
                                    return StoreEndpoints(e0, e1, alpha, c0.c.a, out0, out1, best);
                            }
                        }
                    }
        }

        if (quality >= 25) {
            for (uint32_t r = lo1.r; r <= hi1.r; ++r)
                for (uint32_t b = lo1.b; b <= hi1.b; ++b)
                    for (uint32_t g = lo1.g; g <= hi1.g; ++g) {
                        uint32_t c = ((r << 6 | g) << 5) | b;
                        if (e0 > c) {
                            uint32_t err = trymapblock(e0, c, map, pixels, best);
                            if (err < best) {
                                best = err;
                                e1 = c;
                                if (err <= thresh)
                                    return StoreEndpoints(e0, e1, alpha, c0.c.a, out0, out1, best);
                            }
                        }
                    }
        }

        if (quality >= 30) {
            for (uint32_t r0 = lo0.r; r0 <= hi0.r; ++r0)
                for (uint32_t r1 = lo1.r; r1 <= hi1.r; ++r1) {
                    if (!(r0 > r1 || quality >= 50))
                        continue;
                    if (MapRedBlock(pixels, r0, r1) >= best)
                        continue;
                    for (uint32_t b0 = lo0.b; b0 <= hi0.b; ++b0)
                        for (uint32_t b1 = lo1.b; b1 <= hi1.b; ++b1) {
                            uint32_t err = MapRedBlueBlock(pixels, b0 | r0 << 11, r1 << 11 | b1);
                            if (err < best) {
                                for (uint32_t g0 = lo0.g; g0 <= hi0.g; ++g0) {
                                    uint32_t ca = ((r0 << 6 | g0) << 5) | b0;
                                    for (uint32_t g1 = lo1.g; g1 <= hi1.g; ++g1) {
                                        uint32_t cb = ((r1 << 6 | g1) << 5) | b1;
                                        if (ca > cb || quality >= 60) {
                                            uint32_t e = trymapblock(ca, cb, map, pixels, best);
                                            if (e < best) {
                                                best = e;
                                                e0 = ca;
                                                e1 = cb;
                                                if (e <= thresh)
                                                    return StoreEndpoints(e0, e1, alpha, c0.c.a, out0, out1, best);
                                            } else if (e - best > 16) {
                                                ++g1;
                                            }
                                        }
                                    }
                                }
                            } else if (err - best > 0x1000) {
                                ++b1;
                            }
                        }
                }
        }
    }

    return StoreEndpoints(e0, e1, alpha, c0.c.a, out0, out1, best);
}

// @ 0x007af5d0
Endpoint* MoveEndpointRange(Endpoint* first, Endpoint* last, Endpoint* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest) {
            dest->v[0] = first->v[0];
            dest->v[1] = first->v[1];
            dest->v[2] = first->v[2];
            dest->v[3] = first->v[3];
            dest->v[4] = first->v[4];
            dest->v[5] = first->v[5];
            dest->v[6] = first->v[6];
            dest->c = first->c;
        }
    }
    return dest;
}

// @ 0x007af620
void CopyEndpointRange(Endpoint* first, Endpoint* last, const Endpoint* src)
{
    for (; first != last; ++first) {
        first->v[0] = src->v[0];
        first->v[1] = src->v[1];
        first->v[2] = src->v[2];
        first->v[3] = src->v[3];
        first->v[4] = src->v[4];
        first->v[5] = src->v[5];
        first->v[6] = src->v[6];
        first->c    = src->c;
    }
}

// @ 0x007af670
extern "C" void FillEndpointRange(Endpoint* dest, uint32_t n, const Endpoint* src) throw(...)
{
    Endpoint* d = dest;
    while (n > 0) {
        if (d != 0) {
            d->v[0] = src->v[0];
            d->v[1] = src->v[1];
            d->v[2] = src->v[2];
            d->v[3] = src->v[3];
            d->v[4] = src->v[4];
            d->v[5] = src->v[5];
            d->v[6] = src->v[6];
            d->c    = src->c;
        }
        --n;
        ++d;
    }
}

// @ 0x007af6d0
Endpoint* CopyBackwardEndpointRange(Endpoint* first, Endpoint* last, Endpoint* dest)
{
    while (last != first) {
        --last;
        --dest;
        dest->v[0] = last->v[0];
        dest->v[1] = last->v[1];
        dest->v[2] = last->v[2];
        dest->v[3] = last->v[3];
        dest->v[4] = last->v[4];
        dest->v[5] = last->v[5];
        dest->v[6] = last->v[6];
        dest->c = last->c;
    }
    return dest;
}

// @ 0x007af490
// eadxt: compress `nblocks` 4x4 blocks of 32-bit pixels (rows `stride` bytes apart) into DXT blocks.
// flags: 0x100 = DXT3 explicit alpha, 0x200 = DXT5 interpolated alpha, nonzero = punch-through/alpha
// mapping; quality < 10 uses the fast endpoint mapper, otherwise the endpoint search.
void __cdecl eadxt(void* dstVoid, const void* srcVoid, int stride, int count, int mode, int quality)
{
    uint8_t* dst = (uint8_t*)dstVoid;
    const uint8_t* src = (const uint8_t*)srcVoid;
    uint32_t flags = (uint32_t)mode;
    for (int i = 0; i < count; ++i) {
        uint32_t block[16];
        EndpointColors mm;
        ExtractAlphaMinMaxMMX(src, stride, (__m64*)block, mm.v);
        if (flags & 0x100) {
            PackAlpha4BitBlock((const uint8_t*)block, dst, 0x10);
            dst += 8;
        } else if (flags & 0x200) {
            InterpolatedAlphaBlock((int)(mm.v[1] >> 24), (int)(mm.v[0] >> 24), (const uint8_t*)block, dst);
            dst += 8;
        }
        if (quality < 10 && flags != 0) {
            if (quality >= 5 && ((mm.v[1] - mm.v[0]) & 0xf8f8f8) != 0)
                RefineMinMaxColors(block, mm.v);
            MapDXTBlock(block, (DxtColorBlock*)dst, mm.v[0], mm.v[1]);
        } else {
            uint32_t e0, e1;
            mm.findendpoints(block, &e0, &e1, (int)flags, quality);
            MapBlock(block, dst, e0, e1, (int)flags);
        }
        src += 0x10;
        dst += 8;
    }
}

struct MipRef_007af720 {
    SP::cImageDataRaw* mpObject;
    SP::cImageDataRaw* operator->() const { return mpObject; }
    operator SP::cImageDataRaw*() const { return mpObject; }
    SP::cImageDataRaw* get() const { return mpObject; }
};
struct MipVector_007af720 {
    MipRef_007af720* mpBegin;
    MipRef_007af720* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    MipRef_007af720& operator[](int i) { return mpBegin[i]; }
};
struct DxtHeader_007af720 {
    int mVersion;
    int mWidth;
    int mHeight;
    int mMipCount;
    int mAlignment;
    int mFormat;
};
// @ 0x007af720
bool DxtImage::WriteStream(int unused)
{
    (void)unused;
    StreamRef<IDxtStream> stream;
    if (mpMgr->Open(&mKey, &stream.mp, 2, 2, 1, 0)) {
        IDxtWriter* w = stream.mp->GetWriter();
        int n = (*(MipVector_007af720*)&mpMipBegin).size();
        DxtHeader_007af720 header;
        header.mVersion = 1;
        header.mWidth = (*(MipVector_007af720*)&mpMipBegin)[0]->mWidth;
        header.mHeight = (*(MipVector_007af720*)&mpMipBegin)[0]->mHeight;
        header.mMipCount = n;
        header.mAlignment = 8;
        header.mFormat = mFormat;
        w->Write(&header, 0x18);
        for (int i = 0; i < n; ++i) {
            SP::cImageDataRaw* mip = mpMipBegin[i];
            int size;
            if (mBlockBytes != 0)
                size = ((mip->mHeight + 3) / 4) * ((mip->mWidth + 3) / 4) * mBlockBytes;
            else
                size = mip->mHeight * mip->mWidth * mPixelBytes;
            w->Write(&size, 4);
            w->Write(mip->mData, size);
        }
        stream.mp->Close();
        return true;
    }
    return false;
}

// @ 0x007af8b0
extern "C" bool CopyAlphaChannelToGrayscale(ImgRef a, ImgRef b) throw(...)
{
    if (a.p) {
        if (b.p) {
            ImgObj* oa = a.p;
            if (!(oa->mFlags & 1)) GetTexFactory()->v13(oa);
            ImgTex* ta = oa->mTex;
            ImgObj* ob = b.p;
            if (!(ob->mFlags & 1)) GetTexFactory()->v13(ob);
            ImgTex* tb = ob->mTex;
            if (ta && tb) {
                unsigned short w = ta->mWidth;
                unsigned short h = ta->mHeight;
                if (w == tb->mWidth && h == tb->mHeight && ta->mFormat == 0x15 && tb->mFormat == 0x1c) {
                    int dstBuf[7];
                    int srcBuf[7];
                    if (tb->Lock(2, 0, dstBuf)) {
                        if (ta->Lock(1, 0, srcBuf)) {
                            unsigned char* dst = (unsigned char*)dstBuf[0];
                            const unsigned char* src = (const unsigned char*)srcBuf[0];
                            for (int y = 0; y < h; ++y) {
                                for (int x = 0; x < w; ++x)
                                    dst[(h - 1 - y) * w + x] = src[((h - 1 - y) * w + x) * 4 + 3];
                            }
                            ta->Unlock(srcBuf);
                        }
                        tb->Unlock(dstBuf);
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

// @ 0x007afae0
bool cRowJobData::StepDown(CJob* job)
{
    int slot = job->mSlot;
    PremultiplyAlphaDownsample((SP::cImageDataRaw*)mP->begin[slot], (SP::cImageDataRaw*)mP->begin[slot - 1]);
    if (--slot == 0) {
        void* oldCln = job->mpCleanup;
        void* oldRet = job->mpReturn;
        job->mpReturn = mP;
        job->mpCleanup = (void*)slot;
        if (oldCln)
            ((void (__cdecl*)(void*))oldCln)(oldRet);
        if (mMsgId) {
            IMsg* s = (IMsg*)SP::MessageServer();
            s->v6((void*)mMsgId, (void*)mMsgArg, 0, 0);
        }
        return true;
    }
    job->mSlot = slot;
    return RealJob(job)->Continuation((bool (__cdecl *)(SP::cJob &, void *))&FinishRowJobCallback, this);
}

// @ 0x007afb70
// Compresses the four-row strip at row: the whole blocks in one eadxt call, then the last block of a width that is
// not a multiple of 4 (columns past the end repeat the row's last pixel). The strip at the bottom of an image whose
// height is not a multiple of 4 is encoded one block at a time. Returns the rows consumed.
int DxtJobData::DXTCompressRow(int row)
{
    SP::cImageDataRaw* src = mSource.p;
    SP::cImageDataRaw* out = mOutput.p;
    int blocksW = (src->mWidth + 3) >> 2;
    __declspec(align(8)) int block[16];
    if (row + 3 < src->mHeight) {
        int rem = src->mWidth & 3;
        int nBlocks = blocksW;
        if (rem != 0)
            nBlocks = blocksW - 1;
        if (nBlocks > 0)
            eadxt(out->mData + (row >> 2) * mBlockSize * blocksW, (const int*)src->mData + src->mWidth * row, src->mWidth * 4,
                  nBlocks, mMode, mQuality);
        if (rem != 0) {
            int x = nBlocks * 4;
            const int* rowp = (const int*)src->mData + src->mWidth * row;
            int* bp = block;
            for (int y = 4; y != 0; y--) {
                bp[0] = x < src->mWidth ? rowp[x] : rowp[src->mWidth - 1];
                bp[1] = x + 1 < src->mWidth ? rowp[x + 1] : rowp[src->mWidth - 1];
                bp[2] = x + 2 < src->mWidth ? rowp[x + 2] : rowp[src->mWidth - 1];
                bp[3] = x + 3 < src->mWidth ? rowp[x + 3] : rowp[src->mWidth - 1];
                bp += 4;
                rowp += src->mWidth;
            }
            eadxt(out->mData + ((row >> 2) * blocksW + nBlocks) * mBlockSize, block, 0x10, 1, mMode, mQuality);
        }
        return 4;
    }
    if (row >= src->mHeight)
        return 0;
    if (blocksW > 0) {
        int dstBlock = (row >> 2) * blocksW;
        int x = 0;
        for (int n = blocksW; n != 0; n--) {
            const int* rowp = (const int*)src->mData + src->mWidth * row;
            int* bp = block;
            int y = 0;
            do {
                bp[0] = x < src->mWidth ? rowp[x] : rowp[src->mWidth - 1];
                bp[1] = x + 1 < src->mWidth ? rowp[x + 1] : rowp[src->mWidth - 1];
                bp[2] = x + 2 < src->mWidth ? rowp[x + 2] : rowp[src->mWidth - 1];
                bp[3] = x + 3 < src->mWidth ? rowp[x + 3] : rowp[src->mWidth - 1];
                if (++y < src->mHeight)
                    rowp += src->mWidth;
                bp += 4;
            } while (y < 4);
            eadxt(out->mData + mBlockSize * dstBlock, block, 0x10, 1, mMode, mQuality);
            dstBlock++;
            x += 4;
        }
    }
    return src->mHeight - row;
}

// @ 0x007afe10
// One slice of the compression job: strips until the work budget (fewer columns at high quality) runs out, then
// the job continues; after the last strip the output becomes the job's return value and the message is sent.
bool DxtJobData::RunJob(CJob* job)
{
    int row = job->mSlot;
    int limit = mQuality < 10 ? 0x600 : 0x100;
    int work = 0;
    while (work < limit) {
        row += DXTCompressRow(row);
        if (row >= mSource.p->mHeight) {
            void* oldCln = job->mpCleanup;
            void* oldRet = job->mpReturn;
            job->mpReturn = mOutput.p;
            job->mpCleanup = 0;
            if (oldCln)
                ((void (__cdecl*)(void*))oldCln)(oldRet);
            if (mMessageID) {
                IMsg* s = (IMsg*)SP::MessageServer();
                s->v6((void*)mMessageID, mMessage.p, 0, 0);
            }
            return true;
        }
        work += mSource.p->mWidth >> 2;
    }
    job->mSlot = row;
    return RealJob(job)->Continuation((bool (__cdecl *)(SP::cJob &, void *))&CompressDXTCallback, this);
}

// @ 0x007aff00
// Creates a texture for a mip chain of raw images (format 2, or DXT1, DXT3 or DXT5) and gives each level's data to
// its raster.
extern "C" bool WriteImageDataAsTexture(ImgVec* images, int a, int b, ImgObj** out) throw(...)
{
    Img* first = images->b[0];
    uint32_t format;
    if (first->mFormat == 2)
        format = 0x15;
    else if (first->mFormat == 4)
        format = 0x31545844;
    else if (first->mFormat == 5)
        format = 0x33545844;
    else if (first->mFormat == 6)
        format = 0x35545844;
    else
        return false;
    ITextureFactory* fac = GetTexFactory();
    int mips = (int)(images->e - images->b);
    ImgRef tex(fac->CreateTexture(a, b, first->mWidth, first->mHeight, mips, 8, format, 0));
    if (!tex.p)
        return false;
    if ((tex.p->mFlags & 1) == 0)
        GetTexFactory()->v13(tex.p);
    ImgTex* raster = tex.p->mTex;
    for (uint32_t i = 0; i < (uint32_t)(images->e - images->b); i++)
        raster->SetMipLevelData(images->b[i]->mData, (int)i);
    *out = tex.p;
    tex.p = 0;
    return true;
}

// @ 0x007b0040
RefIt RefUninitCopy(RefIt first, RefIt last, RefIt dest)
{
    RefIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) RefElem(*first);
    return result;
}

// @ 0x007b00d0
C00d0::C00d0()
{ f0 = 0; f1 = 0; f2 = 0; f5 = 0; f6 = 0; f7 = 0; }

// @ 0x007b00f0
BakeSprites::BakeSprites() {}

// @ 0x007b0130
C0130::~C0130()
{}

// @ 0x007b0160
C0160::~C0160()
{
    if (mObj)
        static_cast<IRefCounted*>(static_cast<DObj*>(mObj))->Release();
}

extern "C" void __cdecl FUN_007ae910(...);
extern "C" void __cdecl FUN_007b03d0(...);
struct il2c_vc0_s007b01d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x007b01d0
bool cRowJobData::StepUp(CJob* job)
{
    char* il2c_v0;
    char* il2c_mp1 = (char*)job + 28;
    int t1008 = *(int*)il2c_mp1;
    int t1010 = *(int*)((char*)mP + 12) + (t1008 * 4);
    DownsampleSurface((SP::cImageDataRaw *)((unsigned int)*(int*)((char*)t1010 - 4)), (SP::cImageDataRaw *)(((int)(*(int*)t1010))));
    il2c_v0 = (char*)mP + 12;
    t1008 = t1008 + 1;
    if (t1008 >= ((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2)) {
        if (mFlag18 != 0) {
            int t1022 = *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)mP + 12)))) + t1008*4 - 4)))) + 40);
            int t1026 = 255 - ((int)(*(unsigned char*)((char*)t1022 + 3)));
            int t1028 = (unsigned char)(*(unsigned char*)t1022) * t1026;
            t1028 = t1028 - (-128);
            int t1038 = (unsigned char)(*(unsigned char*)((char*)t1022 + 1)) * t1026;
            *(unsigned char*)t1022 = (unsigned char)(unsigned char)((unsigned char)(((t1028 >> 8) + t1028) >> 8) + (unsigned char)(*(unsigned char*)t1022));
            t1038 = t1038 - (-128);
            unsigned char t1044 = (unsigned char)((unsigned char)(((t1038 >> 8) + t1038) >> 8) + (unsigned char)(*(unsigned char*)((char*)t1022 + 1)));
            int t1047 = (unsigned char)(*(unsigned char*)((char*)t1022 + 2)) * t1026;
            *(unsigned char*)((char*)t1022 + 1) = (unsigned char)t1044;
            t1047 = t1047 - (-128);
            unsigned char t1053 = (unsigned char)((unsigned char)(((t1047 >> 8) + t1047) >> 8) + (unsigned char)(*(unsigned char*)((char*)t1022 + 2)));
            *(unsigned char*)((char*)t1022 + 2) = (unsigned char)t1053;
            return (bool)((unsigned char)((bool)((SP::cJob*)job)->Continuation((bool (__cdecl*)(SP::cJob&, void*))&FUN_007ae910, this)));
        }
        int t1062 = *(int*)(il2c_mp1 + 8);
        int t1063 = *(int*)(il2c_mp1 + 4);
        *(int*)(il2c_mp1 + 4) = (int)mP;
        *(int*)(il2c_mp1 + 8) = 0;
        if (t1062 != 0) {
            ((void (__cdecl*)(int))(t1062))(t1063);
        }
        if ((int)mMsgId != 0) {
            ((il2c_vc0_s007b01d0*)FUN_0067dcc0())->s6((int)mMsgId, (int)mMsgArg, 0, 0);
        }
        return true;
    }
    *(int*)il2c_mp1 = t1008;
    return (bool)((unsigned char)((bool)((SP::cJob*)job)->Continuation((bool (__cdecl*)(SP::cJob&, void*))&FUN_007b03d0, this)));
}

// Material/vector vtables and the reference-release helper used by the lifted destructor.
extern "C" unsigned char g_013eb938[];                                       // @ 0x013eb938
extern "C" unsigned char g_013ef094[];                                       // @ 0x013ef094
extern "C" unsigned char g_0140fc28[];                                       // @ 0x0140fc28
extern "C" unsigned char g_0140fc2c[];                                       // @ 0x0140fc2c

// @ 0x007b02f0
extern "C" void __fastcall FUN_007b02f0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)32);
    *(int*)((char*)(t1002)) = (int)((int)g_0140fc2c);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0140fc28);
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1004);
    ((VecBase*)(t1007))->DestroyRange((void**)(t1006), (void**)(t1005));
    t1011 = (int)(*(int*)((char*)(t1004)));
    if (t1011 != (int)0) {
        if ((int)*(int*)((char*)(t1011) - 4) != (int)0) {
            operator delete[]((void*)(t1011));
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 16));
    t1016 = (int)(*(int*)((char*)(t1002) + 12));
    t1017 = (int)(t1002 + (int)12);
    t1018 = (int)(t1017);
    ((VecBase*)(t1018))->DestroyRange((void**)(t1016), (void**)(t1015));
    t1022 = (int)(*(int*)((char*)(t1017)));
    if (t1022 != (int)0) {
        if ((int)*(int*)((char*)(t1022) - 4) != (int)0) {
            operator delete[]((void*)(t1022));
        }
    }
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013ef094);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}

// @ 0x007b03e0
ImageVector* ImageVector::ScalarDelete(unsigned int flags)
{
    this->ImageVector::~ImageVector();
    if (flags & 1)
        EASTLFree(this);
    return this;
}

// The empty image, out of line in retail (0x00704b30). Its body is visible here, so cl knows that it cannot throw and
// gives the `new` below no cleanup state.
inline SP::cIImageData::cIImageData() {}
SP::cImageDataRaw::cImageDataRaw() : mWidth(0), mHeight(0), mFormat(kUnknown), mData(0) {}

// @ 0x007b0430
bool CreateDXTCompressJob(SP::cImageDataRaw* src, int mode, int quality, CJob** out)
{
    if (src->mFormat != 2)
        return false;
    int blockBytes;
    int extra;
    switch (mode) {
    case 4:  extra = 0;     blockBytes = 8;    break;
    case 5:  extra = 0x100; blockBytes = 0x10; break;
    case 6:  extra = 0x200; blockBytes = 0x10; break;
    default: return false;
    }

    AutoJob job;
    Sched* s = GetSched();
    job.Reset();
    if (s->Acquire(&job)) {
        const int blocksWide = (src->mWidth + 3) >> 2;
        const int blockCount = blocksWide * ((src->mHeight + 3) >> 2);
        AutoRC<SP::cImageDataRaw> image(new ("Graphics", 0, 0, 0, 0) SP::cImageDataRaw);
        image.p->mWidth = src->mWidth;
        image.p->mHeight = src->mHeight;
        image.p->mFormat = (SP::cIImageData::tFormatType)mode;
        image.p->mData = new ("Graphics", 0, 0, 0, 0) unsigned char[blockCount * blockBytes];

        AutoRC<DxtJobData> data(new ("Graphics", 0, 0, 0, 0) DxtJobData);
        data.p->mSource = src;
        data.p->mOutput = image.p;
        data.p->mMode = extra;
        data.p->mQuality = quality;
        data.p->mBlockSize = blockBytes;
        data.p->mMessageID = 0;
        data.p->mMessage.Reset();
        job.p->Attach(data.p);
        job.p->mSlot = 0;
        SetCallback(job.p, (void*)&CompressDXTCallback, data.p);
        *out = job.Detach();
        return true;
    }
    return false;
}

// @ 0x007b06c0
extern "C" bool CompressImageToDXT(SP::cImageDataRaw* src, SP::cImageDataRaw** out, int mode, int quality, unsigned msgId, ICom* handler) throw(...)
{
    AutoJob job;
    if (!CreateDXTCompressJob(src, mode, quality, &job.p))
        return false;
    DxtJobData* rec = static_cast<DxtJobData*>(job.p->mpExtraObject);
    rec->mMessageID = msgId;
    rec->mMessage = handler;
    SP::cImageDataRaw* img = rec->mOutput.p;
    *out = img;
    img->AddRef();
    ((SP::cJob*)job.p)->Resume();
    if (msgId == 0) {
        job.p->Wait();
        return job.p->mpReturn == rec->mOutput.p;
    }
    return true;
}

// @ 0x007b07e0
SP::cTexturePreload::cTexturePreload(int n)
{
    if (n >= 0) {
        ((EastlVector<RefPtr<SP::cTextureInstance> >*)&mComplete)->reserve(n);
        ((EastlVector<RefPtr<SP::cTextureInstance> >*)&mInProgress)->reserve(n);
    }
}

// @ 0x007b0980
void** VecDst::Assign(MipVec* other)
{

    if ((void*)other != this) {
        const unsigned n = (void**)other->e - (void**)other->b;
        if (n > unsigned(mpCapacity - mpBegin)) {
            void** data = Grow(n, (void**)other->b, (void**)other->e);
            DestroyRange(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                EASTLFree(mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            CopyPtrs_0042f530((IRefCounted**)((void**)other->b), (IRefCounted**)((void**)other->b + (mpEnd - mpBegin)), (IRefCounted**)mpBegin);
            void** dest = mpEnd;
            void** last = (void**)other->e;
            void** first = (void**)other->b + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            Fun8ee0Ret result;
            FUN_004e8ee0(&result, first, last, dest, VectorCopy::Tag());
        } else {
            void** tail = (void**)CopyPtrs_0042f530((IRefCounted**)((void**)other->b), (IRefCounted**)((void**)other->e), (IRefCounted**)mpBegin);
            DestroyRange(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return (void**)this;
}

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct il2c_m1_007b0a70 {
    __forceinline void f_s007b0a70() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                operator delete[]((void *)t1062);
            }
        }
    }
};
// @ 0x007b0a70
void C20Obj::grow(T20* pos, const T20& v)
{
    int t1034, t1040;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&v;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 32);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 32;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            *(int*)((char*)t1004 + 20) = (int)(((int)(*(int*)(il2c_s1 + 20))));
            *(int*)((char*)t1004 + 24) = (int)(((int)(*(int*)(il2c_s1 + 24))));
            *(unsigned char*)((char*)t1004 + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 28))));
        }
        int t1016 = *(int*)((char*)t1003 + 4);
        CopyBackwardEndpointRange((Endpoint *)pos, (Endpoint *)(t1016 + (-32)), (Endpoint *)t1016);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)pos + 24) = (int)(((int)(*(int*)((char*)pa8 + 24))));
        *(unsigned char*)((char*)pos + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 28))));
        *(int*)((char*)t1003 + 4) += 32;
        return;
    }
    int t1033 = (t1004 - *(int*)t1003) >> 5;
    if ((unsigned int)t1033 > 0) {
        t1034 = t1033 + t1033;
    } else {
        t1034 = 1;
    }
    if (t1034 != 0) {
        int t1035 = t1034;
        int t1037 = (int)operator new[]((unsigned int)(t1035 * 32), (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
        t1040 = t1037;
    } else {
        t1040 = 0;
    }
    int t1044 = (int)MoveEndpointRange((Endpoint *)(((int)(*(int*)t1003))), (Endpoint *)pos, (Endpoint *)t1040);
    if (t1044 != 0) {
        *(int*)t1044 = (int)(((int)(*(int*)((char*)&v))));
        *(int*)((char*)t1044 + 4) = (int)(((int)(*(int*)((char*)&v + 4))));
        *(int*)((char*)t1044 + 8) = (int)(((int)(*(int*)((char*)&v + 8))));
        *(int*)((char*)t1044 + 12) = (int)(((int)(*(int*)((char*)&v + 12))));
        *(int*)((char*)t1044 + 16) = (int)(((int)(*(int*)((char*)&v + 16))));
        *(int*)((char*)t1044 + 20) = (int)(((int)(*(int*)((char*)&v + 20))));
        *(int*)((char*)t1044 + 24) = (int)(((int)(*(int*)((char*)&v + 24))));
        *(unsigned char*)((char*)t1044 + 28) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)&v + 28));
    }
    int t1056 = *(int*)((char*)t1003 + 4);
    int t1061 = (int)MoveEndpointRange((Endpoint *)pos, (Endpoint *)t1056, (Endpoint *)(t1044 + 32));
    ((il2c_m1_007b0a70*)t1003)->f_s007b0a70();
    *(int*)((char*)t1003 + 4) = t1061;
    *(int*)((char*)t1003 + 8) = ((t1034 * 32) + t1040);
    *(int*)t1003 = t1040;
}

// @ 0x007b0be0
void C20Obj::InsertN(T20* pos, unsigned n, const T20* v)
{
    if (n <= (unsigned)(cap - end)) {
        if (n > 0) {
            const T20 tmp = *v;
            const unsigned after = (unsigned)(end - pos);
            T20* const e2 = end;
            if (n < after) {
                T20UninitCopy(e2 - n, e2, e2);
                end += n;
                MoveNodes2(pos, e2 - n, e2);
                CopyEndpointRange((Endpoint*)pos, (Endpoint*)(pos + n), (Endpoint const*)&tmp);
            } else {
                T20UninitFillN(e2, n - after, &tmp);
                end += n - after;
                T20UninitCopy(pos, e2, end);
                end += after;
                CopyEndpointRange((Endpoint*)pos, (Endpoint*)e2, (Endpoint const*)&tmp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(end - begin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T20* const p = nNewSize ? (T20*)operator new[](nNewSize * sizeof(T20), "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T20* q = (T20*)MoveNodes(begin, pos, p);
        T20UninitFillN(q, n, v);
        T20* ne = (T20*)MoveNodes(pos, end, q + n);
        if (begin && ((int*)begin)[-1])
            EASTLFree(begin);
        begin = p;
        end = ne;
        cap = p + nNewSize;
    }
}

// @ 0x007b0da0
void C4::assign(void** first, void** last, void* tag)
{
    (void)tag;
    int n = (int)(last - first);
    if ((unsigned)n > (unsigned)(cap - begin)) {
        void** p = DoRealloc(n, first, last);
        DestroyRange(begin, end);
        if (begin && ((int*)begin)[-1])
            EASTLFree(begin);
        begin = p;
        end = begin + n;
        cap = end;
    } else if ((unsigned)n <= (unsigned)(end - begin)) {
        void** ne = DoCopy4(first, last, begin);
        DestroyRange(ne, end);
        end = ne;
    } else {
        int cur = (int)(end - begin);
        void** mid = first + cur;
        DoCopy4(first, mid, begin);
        void** out;
        CopyTag tag2;
        CopyRefRange4(&out, mid, last, end, tag2);
        end = out;
    }
}

// @ 0x007b0e60
void C20Obj::Reap(int idx)
{
    begin[idx].h = 0;
    idx = begin[idx].e;
    while (idx >= 0) {
        unsigned a = begin[idx].AllocRect;
        unsigned b = begin[idx].g;
        if (begin[a].AllocRect >= 0) return;
        if (begin[a].h) return;
        if (begin[b].AllocRect >= 0) return;
        if (begin[b].h) return;
        begin[idx].AllocRect = -1;
        begin[idx].g = -1;
        fv.push_back(a);
        fv.push_back(b);
        idx = begin[idx].e;
    }
}

// @ 0x007b0f40
void C20Obj::push_back(const T20& v)
{
    T20* p = end;
    if (p < cap) {
        end = p + 1;
        if (p) *p = v;
    } else {
        grow(p, v);
    }
}

// @ 0x007b0fa0
void C20Obj::AddNode(int a, int b)
{
    T20* b0 = begin;
    T20* e0 = end;
    CopyPageRecords((PageRecord*)e0, (PageRecord*)e0, (PageRecord*)b0);
    end -= (e0 - b0);
    UVec* AllocRect = &fv;
    unsigned* fe = AllocRect->e;
    unsigned* fb = AllocRect->b;
    MemMove(fb, fe, (char*)AllocRect->e - (char*)fe);
    AllocRect->e -= (fe - fb);
    Reserve(16);
    ((EastlVector<RefPtr<SP::cTextureInstance> >*)AllocRect)->reserve(16);
    T20 t;
    t.a = 0; t.b = 0; t.c = a; t.d = b; t.e = -1; t.AllocRect = -1; t.g = -1; t.h = 0;
    push_back(t);
}

// @ 0x007b1040
void C20Obj::resize(int n)
{
    T20* e = end;
    unsigned cnt = (unsigned)(e - begin);
    if ((unsigned)n > cnt) {
        T20 tmp;
        InsertN(e, (unsigned)(n - cnt), &tmp);
    } else {
        T20* ne = begin + n;
        CopyPageRecords((PageRecord*)e, (PageRecord*)e, (PageRecord*)ne);
        end -= (e - ne);
    }
}

// @ 0x007b10a0
int C20Obj::Alloc()
{
    if (((int)(*(int*)((char*)this + 20))) != *(int*)((char*)this + 24)) {
        int t1003 = *(int*)((char*)(((int)(*(volatile int*)((char*)this + 24)))) - 4);
        *(int*)((char*)this + 24) += (-4);
        return t1003;
    }
    int t1007 = ((int)((int)end - (int)begin)) >> 5;
    ((C20Obj*)this)->resize((int)(((int)(t1007 + 1))));
    return t1007;
}

struct RangeTag_007b10d0 { RangeTag_007b10d0() {} };      // an empty tag passed by value
struct ImageRefs_007b10d0 {
    void AssignRange(void** first, void** last, RangeTag_007b10d0 tag);   // 0x007b0da0
    void Assign(void** first, void** last) { AssignRange(first, last, RangeTag_007b10d0()); }
};
struct TextureView_007b10d0 {
    char mReserved[0x0c];
    ImageRefs_007b10d0 mImages;        // +0x0c
};
inline ImageRefs_007b10d0& TextureImages_007b10d0(TexData* data) { return *(ImageRefs_007b10d0*)((char*)data + 0x0c); }
struct ImageRef_007b10d0 {
    Img* mpObject;
    Img* operator->() const { return mpObject; }
    operator Img*() const { return mpObject; }
    Img* get() const { return mpObject; }
};
struct ImageVector_007b10d0 {
    ImageRef_007b10d0* mpBegin;
    ImageRef_007b10d0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    ImageRef_007b10d0& operator[](int i) { return mpBegin[i]; }
    ImageRef_007b10d0& front() { return *mpBegin; }
};
// @ 0x007b10d0
extern "C" bool SP_RegisterImagesAsTexture(ImgVec* images, int* size, Owner* owner, bool async) throw(...)
{
    ImageVector_007b10d0& levels = *(ImageVector_007b10d0*)images;
    const int n = levels.size();
    Img* const first = levels[0].get();
    if (first->mWidth != first->mHeight || (first->mWidth & (first->mWidth - 1)) != 0)
        return false;
    for (int i = 1; i < n; ++i) {
        Img* cur = levels[i];
        Img* prev = levels[i - 1];
        if (cur->mFormat != prev->mFormat || cur->mWidth != prev->mWidth / 2 || cur->mHeight != prev->mHeight / 2)
            return false;
    }
    int bpp = 0, blockBytes = 0, fmt = 0;
    switch (first->mFormat) {
    case 1: fmt = 0x1c; bpp = 1; break;
    case 2: fmt = 0x15; bpp = 4; break;
    case 4: fmt = 0x31545844; blockBytes = 8; break;
    case 5: fmt = 0x33545844; blockBytes = 16; break;
    case 6: fmt = 0x35545844; blockBytes = 16; break;
    default: return false;
    }
    AutoRC<TexData> h(new ("Graphics", 0, 0, 0, 0) TexData);
    ((TextureView_007b10d0*)h.p)->mImages.Assign((void**)images->b, (void**)images->e);
    {
        Owner* old = h.p->mOwner;
        if (owner != old) {
            if (owner) owner->sub.AddRef();
            h.p->mOwner = owner;
            if (old) old->sub.Release();
        }
    }
    h.p->mSize[0] = size[0];
    h.p->mSize[1] = size[1];
    h.p->mSize[2] = size[2];
    h.p->mFmt = fmt;
    h.p->mBlockBytes = blockBytes;
    h.p->mBytesPerPixel = bpp;
    bool result = false;
    if (async) {
        AutoJob job;
        Sched* s = GetSched();
        if (job.p) {
            CJob* old = job.p;
            job.p = 0;
            ((SP::cJob*)old)->Release();
        }
        if (s->Acquire(&job)) {
            job.p->Attach(h.p);
            SetCallback(job.p, (void*)&UploadTextureCallback, h.p);
            job.p->mThreadAffinity = 4;
            FUN_006b47a0((cJob*)job.p);
            ((SP::cJob*)job.p)->Resume();
            result = true;
        }
    } else {
        result = ((DxtImage*)h.p)->WriteStream(0);
    }
    return result;
}

// @ 0x007b13b0
bool CreateMipmapChainJob(Img* img, CJob** out, char flag)
{
    int size = img->mWidth;
    if (img->mWidth != img->mHeight || (img->mWidth & (img->mWidth - 1)) != 0)
        return false;
    if ((flag != 0 || img->mFormat != 1) && img->mFormat != 2)
        return false;
    int mips = 0;
    for (int t = size; t != 0; t >>= 1)
        ++mips;
    AutoJob job;
    Sched* s = GetSched();
    job.Reset();
    if (s->Acquire(&job)) {
        AutoRC<MipChain> list(new ("Graphics", 0, 0, 0, 0) MipChain);
        list.p->resize(mips);
        list.p->b[0] = img;
        for (int i = 1; i < mips; ++i) {
            Img* src = list.p->b[i - 1].p;
            if (img->mFormat == 1)
                list.p->b[i] = new ("Graphics", 0, 0, 0, 0) ImgA(src->mWidth / 2, src->mHeight / 2);
            else
                list.p->b[i] = new ("Graphics", 0, 0, 0, 0) ImgB(src->mWidth / 2, src->mHeight / 2);
        }
        AutoRC<DxtData> data(new ("Graphics", 0, 0, 0, 0) DxtData);
        data.p->chain = list.p;
        data.p->mMessage = 0;
        data.p->mHandler.Reset();
        data.p->mFlag = flag;
        job.p->Attach(data.p);
        job.p->mSlot = 1;
        SetCallback(job.p, (void*)&StepMipmapCallback, data.p);
        job.p->mThreadAffinity = 1;
        *out = job.Detach();
        return true;
    }
    return false;
}

// @ 0x007b1710
bool SP_DXTCompress(Img* image, VecDst* outImages, void* message, ICom* handler)
{
    AutoJob job;
    if (!CreateMipmapChainJob(image, &job.p, 0))
        return false;
    DxtData* d = (DxtData*)job.p->mpExtraObject;
    d->mMessage = (int)message;
    d->mHandler = handler;
    MipVec* v = d->chain.p;
    outImages->Assign(v);
    ((SP::cJob*)job.p)->Resume();
    if (!message) {
        job.p->Wait();
        void* r = job.p->mpReturn;
        return r == d->chain.p;
    }
    return true;
}

// @ 0x007b1830
bool BuildMipmapChain(Img* image, VecDst* outImages, void* message, ICom* handler)
{
    AutoJob job;
    if (!CreateMipmapChainJob(image, &job.p, 1))
        return false;
    DxtData* d = (DxtData*)job.p->mpExtraObject;
    d->mMessage = (int)message;
    d->mHandler = handler;
    MipVec* v = d->chain.p;
    outImages->Assign(v);
    ((SP::cJob*)job.p)->Resume();
    if (!message) {
        job.p->Wait();
        void* r = job.p->mpReturn;
        return r == d->chain.p;
    }
    return true;
}

// @ 0x007b1950
void C20Obj::clear()
{
    void** b1 = v0.b;
    void** e1 = v0.e;
    PVec* p = &v0;
    void** r = CopyRefPtrRange(e1, e1, b1);
    ((VecBase*)p)->DestroyRange(r, p->e);
    p->e -= (e1 - b1);
    void** e2 = v2.e;
    p = &v2;
    void** b2 = p->b;
    r = CopyRefPtrRange(e2, e2, b2);
    ((VecBase*)p)->DestroyRange(r, p->e);
    p->e -= (e2 - b2);
}

struct PreloadTexture_007b19c0 {
    void* mpVtable;   // +0x00
    unsigned int mnFlags;   // +0x04
    volatile long mnRefCount;   // +0x08
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1)
            _InterlockedIncrement(&mnRefCount);
        else
            _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct TextureRefPtr {
    PreloadTexture_007b19c0* mpObject;
    explicit TextureRefPtr(PreloadTexture_007b19c0* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    TextureRefPtr(const TextureRefPtr& other) : mpObject(other.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~TextureRefPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
};
inline void* operator new(size_t, TextureRefPtr* where) throw() { return where; }
struct RefPtrVec {
    TextureRefPtr* mpBegin;   // +0x00
    TextureRefPtr* mpEnd;   // +0x04
    TextureRefPtr* mpCapacity;   // +0x08
    unsigned int mAllocator[2];   // +0x0c
    __declspec(noalias) void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
    bool empty() const { return mpBegin == mpEnd; }
    TextureRefPtr& back() { return *(mpEnd - 1); }
    void push_back(const TextureRefPtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) TextureRefPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void push_back(PreloadTexture_007b19c0* raw, const TextureRefPtr& v)
    {
        if (mpEnd < mpCapacity) {
            TextureRefPtr* d = mpEnd;
            mpEnd = d + 1;
            if (d) {
                d->mpObject = raw;
                raw->AddRef();
            }
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void pop_back()
    {
        --mpEnd;
        mpEnd->~TextureRefPtr();
    }
};
struct Preloader_007b19c0 {
    char mPad00[0xc];
    RefPtrVec mQueue;   // +0x0c
    RefPtrVec mReady;   // +0x20
};
// @ 0x007b19c0
bool TexPreload::MoveReady()
{
    Preloader_007b19c0* const self = (Preloader_007b19c0*)this;
    while (!self->mQueue.empty()) {
        PreloadTexture_007b19c0* const object = self->mQueue.back().mpObject;
        if (!(object->mnFlags & 1))
            return false;
        self->mReady.push_back(TextureRefPtr(object));
        self->mQueue.pop_back();
    }
    return true;
}

// @ 0x007b1af0
void TexPreload::Push(SP::cTextureInstance* raw)
{
    PreloadTexture_007b19c0* const object = (PreloadTexture_007b19c0*)raw;
    if (object) {
        TextureRefPtr t(object);
        ((Preloader_007b19c0*)this)->mQueue.push_back(object, t);
    }
}

// @ 0x007b1bb0
int PackTree::Place(int idx, int w, int h)
{
    if (nodes[idx].Width() < w || nodes[idx].Height() < h)
        return -1;
    if (nodes[idx].c1 >= 0) {
        PackNode* n = &nodes[idx];
        int r = Place(n->c1, w, h);
        if (r < 0) {
            n = &nodes[idx];
            r = Place(n->c2, w, h);
        }
        return r;
    }
    if (nodes[idx].used)
        return -1;
    if (nodes[idx].Width() == w && nodes[idx].Height() == h) {
        nodes[idx].used = 1;
        return idx;
    }
    int a = Alloc();
    int b = Alloc();
    nodes[idx].c1 = a;
    nodes[idx].c2 = b;
    int dw = nodes[idx].Width() - w;
    int dh = nodes[idx].Height() - h;
    if (dw > dh) {
        Span sp;
        nodes[a].Set(sp.Init(nodes[idx].mRect.mLeft, nodes[idx].mRect.mTop, w, nodes[idx].Height(), idx));
        nodes[b].Set(sp.Init(nodes[idx].mRect.mLeft + w, nodes[idx].mRect.mTop, dw, nodes[idx].Height(), idx));
    } else {
        Span sp;
        nodes[a].Set(sp.Init(nodes[idx].mRect.mLeft, nodes[idx].mRect.mTop, nodes[idx].Width(), h, idx));
        nodes[b].Set(sp.Init(nodes[idx].mRect.mLeft, nodes[idx].mRect.mTop + h, nodes[idx].Width(), dh, idx));
    }
    return Place(nodes[idx].c1, w, h);
}

__forceinline void W1da0::Handler(void* r) { ((TexPreload*)this)->Push((SP::cTextureInstance*)r); }

// @ 0x007b1da0
void W1da0::AllocRect(EA::ResourceMan::Key* p)
{
    ITextureFactory* fac = GetTexFactory();
    Handler(fac->v7(*p, 0));
}

// @ 0x007b1de0
void TexPreload::PreloadTextureList(void* list)
{
    char* data = 0;
    int count = 0;
    if (GetPropArray(list, 0x85155a0c, &count, &data)) {
        int off = 0;
        for (int i = 0; i < count; i++) {
            EA::ResourceMan::Key* e = (EA::ResourceMan::Key*)(data + off);
            ITextureFactory* fac = GetTexFactory();
            Push((SP::cTextureInstance*)fac->v7(*e, 0));
            off += 12;
        }
    }
}

// @ 0x007b1e70
void PageInfo::AllocRect(void* a, void* b)
{ helper(0, a, b); }

// @ 0x007b1e90
void TexPreload::PreloadTextureList(PropKey* key)
{
    unsigned id = key->inst;
    if (id == 0x40464100) id = 0x40464200;
    PropListRef list;
    IPropMgr* mgr = (IPropMgr*)SP::PropertyManager();
    list.reset();
    if (mgr->GetPropertyList(key->group, id, &list))
        PreloadTextureList((void*)list.p);
}

// @ 0x01214650 __unwindfunclet$?CreateMipmapChainJob@@YA_NPAUImg@@PAPAUCJob@@D@Z$0
// (the unwind funclet the compiler emits for the function at 0x007b13b0)
