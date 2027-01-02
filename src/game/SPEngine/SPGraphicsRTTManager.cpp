// src/game/SPEngine/SPGraphicsRTTManager.cpp -- migrated from slice(s) s0076ed30, s0076db40, s0076cc00 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsRTTManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "assign_vector_range.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cViewer.h"
#include "cSPVector2.h"
#include "SP/cRenderTargetRectID.h"
#include "rw/core/arena/Arena.h"
#include "rw/graphics/Raster.h"
#include <xmmintrin.h>
#include "SP/Accessor.h"
void operator delete[](void*);  // 0x00f47380
struct C20Obj {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void AddNode(int, int);  // 0x007b0fa0
    void Reap(int);  // 0x007b0e60
};
void* CopyBigRecRange2(void*, void*, void*);  // 0x0076e900
void* CopyBigRecRangeBack(void*, void*, void*);  // 0x0076e9b0

using EA::ArgScript::cArgumentSpec;
using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::ArgScript::cIParser;
using SP::cDirectPropertyList;
using rw::graphics::Raster;

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_IHandlerRC[];                    // 0x013eb384
extern "C" char vtbl_PaintSystem[];                   // 0x013eb394
extern "C" char vtbl_cContentValidationSummarizer[];  // 0x013ec458
extern "C" char g_140e2d0[];                          // 0x0140e2d0 "RTTDump"
extern "C" char g_140e2d8[];                          // 0x0140e2d8 "RTT"
extern "C" char g_140e374[];
extern "C" char g_140e384[];
extern "C" char g_140e398[];

extern "C" long  __cdecl _InterlockedExchange(long volatile* p, long v);
extern "C" long  _InterlockedExchangeAdd(volatile long* Addend, long Value);
extern "C" long  _InterlockedIncrement(volatile long* Addend);
extern "C" long  _InterlockedDecrement(volatile long* Addend);
extern "C" void  _ReadWriteBarrier(void);
#pragma intrinsic(_InterlockedExchange, _InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement, _ReadWriteBarrier)

extern "C" const float g_kBytesToMB;  // 0x0140e4b0 = 9.536743e-07f
static const char* const kAllocH =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

inline void* operator new(unsigned int, void* p) { return p; }
inline void  operator delete(void*, void*) {}
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f47410

namespace EA {
namespace ArgScript {
void Output(cIParser* parser, const char* fmt, ...);
}
}

namespace SP {
extern cDirectPropertyList* sAppProperties;  // 0x015fd918
}

namespace rw {
namespace graphics {
class RasterReceiver {
public:
    unsigned int D3D9GetMipLevelSize(unsigned char level);  // 0x011f0000
    int FillSpriteTexture(void* dst, unsigned int rowHint, unsigned char level);  // 0x011f0440
};
}
}

Raster* g_defaultCameraRaster;   // 0x015d0838
Raster* g_defaultZBufferRaster;  // 0x015d083c

struct PageRecord {
    int a[7];
    unsigned char b;
    PageRecord() {}
    PageRecord(const PageRecord& o) {
        for (int i = 0; i < 7; ++i) a[i] = o.a[i];
        b = o.b;
    }
    PageRecord& operator=(const PageRecord& o) {
        for (int i = 0; i < 7; ++i) a[i] = o.a[i];
        b = o.b;
        return *this;
    }
};

struct SpVec {
    char* mBegin; char* mEnd; char* mCap;
    void DeallocateSelf();  // 0x0076e1e0
};
struct VecElem { int mHead; SpVec v; int mTail[4]; };
void __stdcall FreeElemArray(VecElem* first, VecElem* last);  // 0x0076e430

struct Record_0076e670 {
    int mData[8];
};
struct EmptyTag_0076e670 {};
struct RecordIterator_0076e670 {
    Record_0076e670* mpItem;
    explicit RecordIterator_0076e670(Record_0076e670* const& item) : mpItem(item) {}
    Record_0076e670* base() const { return mpItem; }
};
RecordIterator_0076e670 CopyRecords_0076e670(RecordIterator_0076e670 first, RecordIterator_0076e670 last, RecordIterator_0076e670 destination, EmptyTag_0076e670 tag);   // 0x0076de20
static __forceinline Record_0076e670* CopyRange_0076e670(Record_0076e670* first, Record_0076e670* last, Record_0076e670* destination)
{
    EmptyTag_0076e670 tag;
    const RecordIterator_0076e670 end(CopyRecords_0076e670(RecordIterator_0076e670(first), RecordIterator_0076e670(last), RecordIterator_0076e670(destination), tag));
    return end.base();
}
struct RecordVector_0076e670 {
    Record_0076e670* mpBegin;   // +0x00
    Record_0076e670* mpEnd;   // +0x04
    Record_0076e670* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    void Create(unsigned int count, const int* allocator);   // 0x0076e200
    RecordVector_0076e670& Assign(const RecordVector_0076e670& src);   // 0x0076e4b0
    Record_0076e670* AllocateAndCopy(unsigned n, Record_0076e670* first, Record_0076e670* last);   // 0x0076e260
    RecordVector_0076e670(const RecordVector_0076e670& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        Create(count, other.mAllocator);
        Record_0076e670* const end = CopyRange_0076e670(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~RecordVector_0076e670();
};
static __forceinline int* CopyValues_0076e670(const int* first, const int* last, int* destination)
{
    return (int*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct FloatVec {
    int* mpBegin;   // +0x00
    int* mpEnd;   // +0x04
    int* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    void Create(unsigned int count, const int* allocator);   // 0x004aa350
    FloatVec(const FloatVec& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        Create(count, other.mAllocator);
        int* const end = CopyValues_0076e670(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~FloatVec();
    FloatVec& operator=(const FloatVec& src);   // 0x0050d4e0
};
struct BigRecBase {
    RecordVector_0076e670 mRecords;  // +0x00
    FloatVec mFloats;                // +0x14
    __declspec(noinline) BigRecBase(const BigRecBase& other);  // 0x0076e670
    __forceinline BigRecBase& operator=(const BigRecBase& o) {
        mRecords.Assign(o.mRecords);
        mFloats = o.mFloats;
        return *this;
    }
};

struct RefObj8 {
    void* vt[2];
    volatile long mRefCount;
};

struct BigRef {
    RefObj8* p;
    __forceinline BigRef(const BigRef& o) : p(o.p) {
        if (p) _InterlockedIncrement(&p->mRefCount);
    }
    __forceinline ~BigRef() {
        if (p) {
            volatile long* rc = &p->mRefCount;
            _InterlockedExchangeAdd(rc, -1);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedIncrement(rc);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }
    __forceinline BigRef& operator=(const BigRef& o) {
        RefObj8* nv = o.p;
        RefObj8* ov = p;
        if (nv != ov) {
            if (nv) _InterlockedIncrement(&nv->mRefCount);
            p = nv;
            if (ov) {
                volatile long* rc = &ov->mRefCount;
                _InterlockedExchangeAdd(rc, -1);
                if (_InterlockedExchangeAdd(rc, 0) < 1)
                    _InterlockedIncrement(rc);
                else
                    _InterlockedExchangeAdd(rc, 0);
            }
        }
        return *this;
    }
};

struct BigRec : BigRecBase {
    int f28, f2c, f30, f34;
    BigRef mRef;
    __forceinline BigRec(const BigRec& o)
        : BigRecBase(o), f28(o.f28), f2c(o.f2c), f30(o.f30), f34(o.f34), mRef(o.mRef) {}
    __forceinline BigRec& operator=(const BigRec& o) {
        BigRecBase::operator=(o);
        f28 = o.f28; f2c = o.f2c; f30 = o.f30; f34 = o.f34;
        mRef = o.mRef;
        return *this;
    }
};

struct cAtomicRefObject;
struct cAtomicRefPtr { void* mRes; cAtomicRefPtr& operator=(cAtomicRefObject* res); };  // 0x00576650

struct PageInfo {
    void* mData;        // +0x00
    void* mDataEnd;     // +0x04
    void* mDataCap;     // +0x08
    int mAlloc0[2];     // +0x0c
    void* mFloats;      // +0x14
    void* mFloatsEnd;   // +0x18
    void* mFloatsCap;   // +0x1c
    int mAlloc1[2];     // +0x20
    int mC;             // +0x28 (depth/type)
    int mA;             // +0x2c (width)
    int mB;             // +0x30 (height)
    int mRefCount;      // +0x34
    void* mTexture;     // +0x38
    int AllocRect(void* a, void* b);  // 0x007b1e70
};

struct Rec3c {
    void* m00;
    int m04, m08, m0c, m10;
    void* m14;
    int m18, m1c, m20, m24, m28, m2c, m30, m34;
    void* mTexture;  // +0x38
    void DestroyOne();  // 0x0076e2c0
};

struct RecVec {
    Rec3c* mBegin;
    Rec3c* mEnd;
    void DestroyValues(Rec3c* first, Rec3c* last);  // 0x0076e3b0
};

struct BigRec3c : BigRecBase {
    __declspec(noinline) BigRec3c(BigRec3c* src);  // 0x0076e750
    void Assign(const BigRec3c* src) { mRecords.Assign(src->mRecords); }
    int f28, f2c, f30, f34;            // +0x28
    cAtomicRefPtr ref;                      // +0x38
};

struct BigRec2 {
    SpVec v00;          // +0x00
    int mAlloc0;        // +0x0c
    SpVec v10;          // +0x10
    int mAlloc1;        // +0x1c
    VecElem* mElemBeg;  // +0x20
    VecElem* mElemEnd;  // +0x24
    int mTail[4];       // +0x28
};

struct BigVec {
    BigRec3c* mBegin; BigRec3c* mEnd; BigRec3c* mCap;
    void Insert(BigRec3c* position, BigRec3c* value);  // 0x0076edf0
};

struct FlagHolder { uint8_t IsSet(); };   // 0x007ae960
struct PageVec {
    PageInfo* mBegin;
    PageInfo* mEnd;
    PageInfo* mCap;
    int size() const { return (int)(mEnd - mBegin); }
    PageInfo& operator[](int i) { return mBegin[i]; }
    __forceinline bool empty() const { return mBegin == mEnd; }
    PageInfo* erase(PageInfo* first, PageInfo* last);              // 0x0076ed90
    void AppendPage(void* rec);                                    // 0x0076efd0
};

struct RTTTexRef {
    Raster* mRaster;     // +0
    unsigned mFlags;     // +4, bit 0 = raster resolved
};

struct IRTTResolver {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void Resolve(RTTTexRef* t);  // +0x34
    virtual void s14();
    virtual void* CreateRaster(int id, int type, int w, int h, int a, int fmt, int depth, int c);  // +0x3c
};

struct IRTTMgrLock {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Lock();                 // +0x1c
    virtual void* v08(); virtual void* v09(); virtual void* v0a(); virtual void* v0b();
    virtual void* v0c(); virtual void* v0d(); virtual void* v0e(); virtual void* v0f();
    virtual void* v10(); virtual void* v11(); virtual void* v12(); virtual void* v13();
    virtual void* v14(); virtual void* v15(); virtual void* v16(); virtual void* v17();
    virtual void* v18(); virtual void* v19(); virtual void* v1a(); virtual void* v1b();
    virtual void* v1c(); virtual void* v1d();
    virtual void AddJob(void* job);      // +0x78
};

struct IIDGenerator {
    virtual void v00();
    virtual void Generate(int* key, int group, int a, int b, int type, int c);  // +0x04
};

struct CursorObj {
    virtual void* v0(); virtual void* v1(); virtual void* v2(); virtual void* v3();
    virtual void* v4(); virtual void* v5(); virtual void* v6(); virtual void* v7();
};

namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
static __forceinline IRTTResolver* GetRTTResolver() { return (IRTTResolver*)SP::TextureManager(); }
extern "C" IRTTMgrLock* __cdecl Renderer_0067dd50() throw(...);             // 0x0067dd50 (SP::Renderer_0067dd50)
extern "C" IIDGenerator* __cdecl IDGenerator_0067de60() throw(...);           // 0x0067de60
struct CaptureJobMsg;
// the 0x18-byte rect-clear job object cRTTManager::CaptureJob builds
struct RectClearJob {
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    virtual void v2(); virtual void v3();
    virtual void* MakeJob(int slot, CaptureJobMsg* m);  // +0x10
    void Init(void* arg);                               // 0x0076d8e0 (SP::cRectClearJob::Init)
};
// the 0x18-byte reference holder that carries the job into the manager
struct RectClearHolder {
    virtual void v0();
    virtual void AddRef();                              // +0x04
    virtual void Release();                             // +0x08
};

struct RTTBase0_s0076f210 { virtual void b0(); };                     // +0x00 vptr
struct RTTListener_s0076f210 { virtual void l0(); char mField08[8]; }; // +0x04 vptr, mField08 +0x08
struct RTTRect { int mPage; int mSlot; };
struct cRTTManager : RTTBase0_s0076f210, RTTListener_s0076f210 {
    bool mInitialized;            // +0x10
    int32_t mDefaultResolution;   // +0x14
    PageVec mTexturePages;        // +0x18

    PageVec& GetPages() { return mTexturePages; }
    uint16_t GetPageWidth(uint16_t i) { return (uint16_t)mTexturePages[i].mA; }
    uint16_t GetPageHeight(uint16_t i) { return (uint16_t)mTexturePages[i].mB; }
    uint16_t GetPageType(uint16_t i) { return (uint16_t)mTexturePages[i].mC; }
    uint16_t GetPageRefCount(uint16_t i) { return (uint16_t)mTexturePages[i].mRefCount; }
    uint8_t IsPageUsed(uint16_t i) { return ((FlagHolder*)&mTexturePages[i])->IsSet(); }

    bool ReleasePage(int index, void* arg);                                  // 0x0076d9e0
    void* GetTextureHandle(int i, int);                                      // 0x0076db40
    void* GetTexture(int i, int reserved);                                   // 0x0076dbb0
    bool GetRect(int i, int sub, int* out);                                  // 0x0076dc00
    bool GetRectSizes(int i, int sub, int* a, int* b, int* c, int* d);       // 0x0076dc70
    bool GetAB(int i, int reserved, int* a, int* b);                         // 0x0076dcf0
    bool FillSprite(int i, int a, int b);                                    // 0x0076dd60
    bool FindPage(int a, int b, int c, int* out);                            // 0x0076ddb0
    __declspec(noinline) void CaptureJob(int* out);                          // 0x0076dee0
    bool GetScaledRect(int i, int sub, float* a, float* b);                  // 0x0076e040
    bool AllocateNewPage(int pageId, int w, int h, int depth, void* page);   // 0x0076e110
    bool RTTCheatInit();                                                     // 0x0076f050
    bool Shutdown();                                                         // 0x0076f210
    RTTRect RTTBigJob(int width, int height, int format, uint32_t flags, int pageId, int border);  // 0x0076f280
};

struct E28 {
    int32_t a0, a4;
    float f8, fc, f10, f14;
    uint8_t b18, b19;
    uint8_t pad1a[2];
    int32_t i1c, i20, i24;
};
struct E28Vec { E28* mBegin; E28* mEnd; E28* mCap; };

struct PrepOut {
    uint32_t m00[16];
    uint32_t m40;
    uint32_t m44[13];
    uint32_t m78, m7c, m80, m84;
    float m88, m8c;
};

struct JobItem { uint32_t m0; uint8_t mFlags; };
struct SceneRec3c { uint32_t mWords[14]; JobItem* mItem; };

struct PrepOwner {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8();
    virtual void Prepare(SP::cRenderTargetRectID rect, unsigned short* o0, unsigned short* o1,
                         unsigned short* o2, unsigned short* o3);  // +0x24
};

struct SnapshotWrap {
    void* m00[3];
    SP::cViewer* mSystem;                      // +0x0c
    SP::cRenderTargetRectID mRenderTargetRect; // +0x10
    SceneRec3c* mSceneArray;      // +0x18
    int32_t m1c[13];
    int32_t mField50;             // +0x50
    int32_t m54[5];
    uint8_t mField68;             // +0x68
    int32_t m6c;
    void* mField70;               // +0x70
    int32_t m74[3];
    void* mField80;               // +0x80
    void* mField84;               // +0x84
    E28Vec mJobs;                 // +0x88

    void Teardown(int a, int b, int c, int d);                              // 0x0076d970
    void Effects_PrepareRender(SP::cRenderTargetRectID rect, PrepOut* out, bool flag);  // 0x0076da50
};

struct Holder { void* m00[3]; SP::cViewer* mSub; };

struct SomeObj3 {
    void* mVtbl[6];
    RecVec mRecs;  // +0x18
    void Destroy();  // 0x0076e5c0
};

struct Obj2c {
    void* vt0; void* vt4; void* vt8;
    int mRefCount;
    char mFlag;
    int mSize;
    int f18, f1c, f20;
};

struct CObj18 {
    void* vt; void* f4; int f8, fc, f10, f14;
    void RectClearJob_Init(void* arg);   // 0x0076d8e0 (SP::cRectClearJob::Init, thiscall)
};
struct CaptureJobMsg {
    int f00, f04;
    char f08;
    int f0c, f10, f14;
    void* f18;
    int f1c, f20, f24, f28;
};

struct Vec20 { void Construct(int count, void* tag); };  // 0x0076e200
struct VecF  { void Construct(int count, void* tag); };  // 0x004aa350

struct Cheat {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void RemoveProperty(const char* name);  // +0x1c
};
struct MsgSrv {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void AddListener(void* listener, int tag);  // +0x20
    virtual void v9(); virtual void v10();
    virtual void Send(RTTListener_s0076f210* base, int id, int val);  // +0x2c
};

struct RTTPageHolder {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void Release();  // +0x3c
};

struct cRTTCheat : cCommandBase {
    int mField0c;            // +0x0c
    cArgumentSpec mSpec;     // +0x10
    cRTTManager* mManager;   // +0xd8
    cRTTCheat(cRTTManager* manager);  // 0x0076ea60
    virtual void Execute(cArguments* args);  // 0x0076eb00
};

int __cdecl RasterFormatSize(int width, int height, int format);  // 0x0076d820
__declspec(noinline) int __cdecl CopyBigRecRange(BigRec* first, BigRec* last, BigRec* out);  // 0x0076e840
__declspec(noinline) Rec3c* __cdecl DestroyRecRange(Rec3c* first, Rec3c* last, Rec3c* out);  // 0x0076e320
static __forceinline BigRec3c* CopyBigRecRange(BigRec3c* first, BigRec3c* last, BigRec3c* out)
{ return (BigRec3c*)CopyBigRecRange((BigRec*)first, (BigRec*)last, (BigRec*)out); }
static __forceinline void DestroyRecRange(BigRec3c* first, BigRec3c* last, BigRec3c* out)
{ DestroyRecRange((Rec3c*)first, (Rec3c*)last, (Rec3c*)out); }

// @ 0x0076d820
int __cdecl RasterFormatSize(int width, int height, int format)
{
    int mult = 0;
    switch (format) {
    case 0x1a:
    case 0x6f:
        mult = 2;
        break;
    case 0x1c:
        mult = 1;
        break;
    case 0x15:
    case 0x16:
    case 0x70:
    case 0x72:
        mult = 4;
        break;
    }
    return mult * width * height;
}

struct JobInterface_0076dee0 {
    virtual int AddRef() = 0;
    virtual int Release();
    virtual void Slot08();
    virtual void Slot0c();
    virtual unsigned int GetId();   // +0x10
};
struct Counted_0076dee0 {
    int mnRefCount;                // +0x08
    Counted_0076dee0() : mnRefCount(0) {}
    virtual ~Counted_0076dee0() {}
};
struct ClearJob_0076dee0 : JobInterface_0076dee0, Counted_0076dee0 {
    SP::cViewer* mpTarget;         // +0x0c
    SP::cRenderTargetRectID mRect; // +0x10
    ClearJob_0076dee0() : mpTarget(0) { mRect.mPageID = -1; mRect.mAllocID = -1; }
    virtual ~ClearJob_0076dee0();
    virtual int AddRef();
    __declspec(noinline) void Initialize(int* rect);   // 0x0076d8e0 (SP::cRectClearJob::Init)
};
// @ 0x0076d8e0
void ClearJob_0076dee0::Initialize(int* rect)
{
    SP::cViewer* v = new("Graphics", 0, 0, 0, 0) SP::cViewer();
    mpTarget = v;
    v->Init(false);
    mRect.mPageID = rect[0];
    mRect.mAllocID = rect[1];
}

// @ 0x0076d970
void SnapshotWrap::Teardown(int, int, int, int)
{
    if (mSystem != 0) {
        mSystem->SetRenderTarget(mRenderTargetRect, true);
        mSystem->Clear(7);
    }
}

// @ 0x0076d9a0
PageRecord* __fastcall CopyCtorPageRecord(PageRecord* self, int /*unused*/, const PageRecord& o)
{
    for (int i = 0; i < 7; ++i) self->a[i] = o.a[i];
    self->b = o.b;
    return self;
}

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x0076d9e0
bool cRTTManager::ReleasePage(int index, void* arg)
{
    bool t1034;
    if ((int)(hs_bind(index)) >= 0) {
        if ((int)index < ((((int)(*(int*)((char*)this + 28))) - *(int*)((char*)this + 24)) / 60)) {
            int t1019 = ((int)(*(volatile int*)((char*)this + 24))) + ((int)(((int)(((int)index * 16) - (int)index)) * 4));
            if (*(int*)((char*)t1019 + 52) <= 0) {
                t1034 = false;
                return t1034;
            }
            ((C20Obj*)t1019)->Reap((int)arg);
            int t1026 = (int)index;
            *(int*)((char*)(((int)(*(int*)((char*)this + 24)))) + (((int)((t1026 * 16) - (int)index)))*4 + 52) -= 1;
        } else {
            t1034 = false;
            return t1034;
        }
    } else {
        t1034 = false;
        return t1034;
    }
    return true;
}

// @ 0x0076da50
void SnapshotWrap::Effects_PrepareRender(SP::cRenderTargetRectID rect, PrepOut* out, bool flag)
{
    JobItem* item = mSceneArray[rect.mPageID].mItem;
    if ((item->mFlags & 1) == 0) {
        GetRTTResolver()->Resolve((RTTTexRef*)item);
    }
    out->m40 = item->m0;
    if (flag) {
        unsigned short q0, q1, q2, q3;
        ((PrepOwner*)this)->Prepare(rect, &q0, &q1, &q2, &q3);
        out->m78 = q0;
        out->m7c = q1;
        out->m80 = q2;
        out->m84 = q3;
        out->m88 = 0.0f;
        out->m8c = 1.0f;
    }
}

// @ 0x0076db00
bool __stdcall OnCaptureMessage(int msgId, void* payload)
{
    if (msgId == 0x3d037f1) {
        Holder* h = (Holder*)*(void**)((char*)payload + 8);
        SP::cViewer* sub = h->mSub;
        if (sub != 0) {
            ((SP::cViewer*)sub)->Shutdown();
            sub = h->mSub;
            if (sub != 0) {
                sub->~cViewer();
                operator delete[](sub);
            }
        }
        return true;
    }
    return false;
}

// @ 0x0076db40
void* cRTTManager::GetTextureHandle(int i, int)
{
    if (i < 0 || i >= mTexturePages.size()) return 0;
    const PageInfo& page = mTexturePages[i];
    if (page.mRefCount <= 0) return 0;
    RTTTexRef* t = (RTTTexRef*)page.mTexture;
    if (!(t->mFlags & 1))
        GetRTTResolver()->Resolve(t);
    return t->mRaster;
}

struct il2c_vr_s0076dbb0 { __forceinline int d4_s0076dbb0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s0076dbb0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x0076dbb0
void* cRTTManager::GetTexture(int i, int)
{
    int t1004;
    if ((int)i >= 0) {
        if ((int)i < ((((il2c_vr_s0076dbb0*)((char*)this + 24))->d4_s0076dbb0()) / 60)) {
            int t1019 = *(int*)((char*)this + 24) + ((((int)i * 16) - (int)i) * 4);
            if (*(int*)((char*)t1019 + 52) > 0) {
                return (void*)*(int*)((char*)t1019 + 56);
            }
        }
    }
    return (void*)0;
}

struct SpriteRect { int left, top, right, bottom; SpriteRect() {} SpriteRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {} SpriteRect& operator=(const SpriteRect& x) { left = x.left; top = x.top; right = x.right; bottom = x.bottom; return *this; } };
struct SpriteSlot { SpriteRect mRect; int mPad10[4]; };   // 0x20 bytes

// @ 0x0076dc00
bool cRTTManager::GetRect(int i, int sub, int* out)
{
    if (i >= 0 && i < mTexturePages.size()) {
        const PageInfo& page = mTexturePages[i];
        if (page.mRefCount > 0) {
            const SpriteRect& r = ((const SpriteSlot*)page.mData)[sub].mRect; SpriteRect& o = *(SpriteRect*)out; o = SpriteRect(r.left, r.top, r.right, r.bottom);
            return true;
        }
    }
    return false;
}

struct il2c_vr_s0076dc70 { __forceinline int d4_s0076dc70() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s0076dc70() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x0076dc70
bool cRTTManager::GetRectSizes(int i, int sub, int* a, int* b, int* c, int* d)
{
    int t1004;
    if ((int)i >= 0) {
        if ((int)i < ((((il2c_vr_s0076dc70*)((char*)this + 24))->d4_s0076dc70()) / 60)) {
            int t1018 = *(int*)((char*)this + 24) + ((((int)i * 16) - (int)i) * 4);
            if (*(int*)((char*)t1018 + 52) > 0) {
                int t1022 = ((int)sub * 32) + *(int*)t1018;
                int t1023 = *(int*)t1022;
                int t1024 = *(int*)((char*)t1022 + 4);
                int t1025 = *(int*)((char*)t1022 + 8);
                int t1026 = *(int*)((char*)t1022 + 12);
                *(int*)(char*)a = t1023;
                *(int*)(char*)b = t1024;
                *(int*)(char*)c = (t1025 - t1023);
                *(int*)(char*)d = (t1026 - t1024);
                return true;
            }
        }
    }
    return false;
}

// @ 0x0076dcf0
bool cRTTManager::GetAB(int i, int, int* a, int* b)
{
    if ((int)i >= 0) {
        int t1013 = (*(int*)((char*)this + 28) - *(int*)((char*)this + 24)) / 60;
        if ((int)i < t1013) {
            int t1019 = (((int)i * 16) - (int)i) * 4;
            int t1020 = ((int)(*(int*)((char*)this + 24))) + t1019;
            if (*(int*)((char*)(((int)(((int)(*(int*)((char*)this + 24))) + t1019))) + 52) > 0) {
                *(int*)(char*)a = (int)(((int)(*(int*)((char*)t1020 + 44))));
                *(int*)(char*)b = (int)(((int)(*(int*)((char*)t1019 + ((int)(*(int*)((char*)this + 24))) + 48))));
                return true;
            }
        }
    }
    return false;
}

// @ 0x0076dd60
bool cRTTManager::FillSprite(int i, int a, int b)
{
    RTTTexRef* t = (RTTTexRef*)mTexturePages.mBegin[i].mTexture;
    if (!(t->mFlags & 1))
        GetRTTResolver()->Resolve(t);
    Raster* r = t->mRaster;
    ((rw::graphics::RasterReceiver*)r)->FillSpriteTexture((void*)b, ((rw::graphics::RasterReceiver*)r)->D3D9GetMipLevelSize(0), 0);
    return true;
}

struct il2c_vr_s0076ddb0 { __forceinline int d4_s0076ddb0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s0076ddb0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x0076ddb0
bool cRTTManager::FindPage(int a, int b, int c, int* out)
{
    int t1003;
    int t1012 = (((il2c_vr_s0076ddb0*)((char*)this + 24))->d4_s0076ddb0()) / 60;
    int t1014 = 0;
    if (t1012 != 0) {
        int t1019 = ((int)(*(int*)((char*)this + 24))) + 44;
        do {
            if (*(int*)((char*)t1019 + 8) == 0 && (*(int*)t1019 == (int)a && (*(int*)((char*)t1019 + 4) == (int)b && *(int*)((char*)t1019 - 4) == (int)c))) {
                *(int*)(char*)out = t1014;
                return true;
            }
            t1014 = t1014 + 1;
            t1019 = t1019 + 60;
        } while ((unsigned int)t1014 < t1012);
    }
    return false;
}

struct il2c_it { int p; };
struct il2c_rv { int p; il2c_rv(int q) : p(q) {} };
// @ 0x0076de20
extern "C" il2c_rv __cdecl UninitCopyPageRecords(il2c_it a8, il2c_it a12, int a16) throw(...)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    unsigned char t1011;
    il2c_rv il2c_r(a16);
    if (a8.p != (int)(a12.p)) {
        do {
            if (il2c_r.p != (int)0) {
                int il2c_t = il2c_r.p;
                int il2c_s = a8.p;
                t1004 = (int)(*(int*)((char*)(il2c_s)));
                *(int*)((char*)(il2c_t)) = (int)(t1004);
                t1005 = (int)(*(int*)((char*)(il2c_s) + 4));
                *(int*)((char*)(il2c_t) + 4) = (int)(t1005);
                t1006 = (int)(*(int*)((char*)(il2c_s) + 8));
                *(int*)((char*)(il2c_t) + 8) = (int)(t1006);
                t1007 = (int)(*(int*)((char*)(il2c_s) + 12));
                *(int*)((char*)(il2c_t) + 12) = (int)(t1007);
                t1008 = (int)(*(int*)((char*)(il2c_s) + 16));
                *(int*)((char*)(il2c_t) + 16) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(il2c_s) + 20));
                *(int*)((char*)(il2c_t) + 20) = (int)(t1009);
                t1010 = (int)(*(int*)((char*)(il2c_s) + 24));
                *(int*)((char*)(il2c_t) + 24) = (int)(t1010);
                t1011 = (unsigned char)(*(unsigned char*)((char*)(il2c_s) + 28));
                *(unsigned char*)((char*)(il2c_t) + 28) = (unsigned char)(t1011);
            }
            a8.p = (int)(a8.p + (int)32);
            il2c_r.p = (int)(il2c_r.p + (int)32);
        } while (a8.p != (int)(a12.p));
    }
    return il2c_r;
}

// @ 0x0076de80
PageRecord* __cdecl CopyPageRecords(PageRecord* first, PageRecord* last, PageRecord* out)
{
    for (; first != last; ++first, ++out)
        *out = *first;
    return out;
}

struct AtomicInt_0076dee0 {
    volatile long mnValue;
    AtomicInt_0076dee0() { _InterlockedExchange(&mnValue, 0); }
};
struct HolderData_0076dee0 {
    void* mpJob;                   // +0x08
    int mField0c;
    int mField10;
    int mField14;
    HolderData_0076dee0() : mField10(0) {}
    void SetJob(void* job) { mpJob = job; }
};
struct HolderInterface_0076dee0 {
    virtual ~HolderInterface_0076dee0() {}
    virtual int AddRef();
    virtual int Release();
    AtomicInt_0076dee0 mnRefCount;        // +0x04
};
struct Holder_0076dee0 : HolderData_0076dee0, HolderInterface_0076dee0 {
    virtual ~Holder_0076dee0();
};
template <class T> struct Ref_0076dee0 {
    T* mpObject;
    Ref_0076dee0(T* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~Ref_0076dee0()
    {
        if (mpObject)
            mpObject->Release();
    }
    T* operator->() const { return mpObject; }
};
struct JobMessage_0076dee0 {
    int mKind;                     // +0x00
    int mField04;
    bool mField08;
    int mField0c;
    int mField10;
    unsigned int mId;              // +0x14
    Holder_0076dee0* mpHolder;            // +0x18
    int mField1c;
    int mField20;
    int mField24;
    int mField28;
    JobMessage_0076dee0() : mKind(1), mField04(0), mField0c(0), mField10(0), mId(0), mpHolder(0), mField1c(0), mField20(0), mField24(0), mField28(0) { mField08 = false; }
};
struct JobSink_0076dee0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74();
    virtual int Post(unsigned int id, int zero, JobMessage_0076dee0* request);   // +0x78
};
// @ 0x0076dee0
void cRTTManager::CaptureJob(int* out)
{
    Ref_0076dee0<ClearJob_0076dee0> job(new (operator new[](0x18, "Graphics", 0, 0, 0, 0)) ClearJob_0076dee0);
    job->Initialize(out);
    Ref_0076dee0<Holder_0076dee0> holder(new (operator new[](0x18, "Graphics", 0, 0, 0, 0)) Holder_0076dee0);
    holder->SetJob(job.mpObject);
    JobMessage_0076dee0 message;
    message.mpHolder = holder.mpObject;
    message.mId = 0x3d037f1;
    ((JobSink_0076dee0*)Renderer_0067dd50())->Post(job->GetId(), 0, &message);
}

inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }
static inline cSPVector2 operator/(const cSPVector2& v, const float& divisor)
{
    const float scale = 1.0f / divisor;
    return cSPVector2(v.x * scale, v.y * scale);
}

// The rectangle's corners in texture coordinates: the first pair over the page's width, the second over its height.
// @ 0x0076e040
bool cRTTManager::GetScaledRect(int i, int sub, float* a, float* b)
{
    if (i >= 0 && i < mTexturePages.size()) {
        const PageInfo& page = mTexturePages[i];
        if (page.mRefCount > 0) {
            const SpriteRect rect = ((const SpriteSlot*)page.mData)[sub].mRect;
            const cSPVector2 first = cSPVector2(rect.left, rect.top) / (float)page.mA;
            a[0] = first.x;
            a[1] = first.y;
            const cSPVector2 second = cSPVector2(rect.right, rect.bottom) / (float)page.mB;
            b[0] = second.x;
            b[1] = second.y;
            return true;
        }
    }
    return false;
}

// @ 0x0076e110
bool cRTTManager::AllocateNewPage(int pageId, int w, int h, int depth, void* page)
{
    Renderer_0067dd50()->Lock();

    IRTTResolver* resolver = GetRTTResolver();
    int buf[3];
    buf[0] = pageId;
    buf[1] = 0;
    buf[2] = 0x40002a00;
    if (pageId == -1)
        IDGenerator_0067de60()->Generate(buf, 0x2f4e681c, 0, 0, 0x2a, 0);
    void* res = resolver->CreateRaster(buf[0], buf[2], w, h, 1, 9, depth, 0);
    if (res != 0) {
        PageInfo* pg = (PageInfo*)page;
        *(cAtomicRefPtr*)&pg->mTexture = (cAtomicRefObject*)res;
        pg->mC = depth;
        pg->mRefCount = 0;
        pg->mA = w;
        pg->mB = h;
        ((C20Obj*)pg)->AddNode(w, h);
        return true;
    }
    return false;
}

// @ 0x0076e1e0
void SpVec::DeallocateSelf()
{
    if ((mCap - mBegin) > 1 && mBegin)
        operator delete[](mBegin);
}

// @ 0x0076e2c0
void Rec3c::DestroyOne()
{
    if (mTexture) {
        volatile long* rc = (volatile long*)((char*)mTexture + 8);
        _InterlockedDecrement(rc);
        if (_InterlockedExchangeAdd(rc, 0) < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
    void* p = m14;
    if (p && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    p = m00;
    if (p && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
}

// @ 0x0076e320
Rec3c* __cdecl DestroyRecRange(Rec3c* first, Rec3c* last, Rec3c* out)
{
    if (first != last) {
        do {
            first->DestroyOne();
            ++first;
            ++out;
        } while (first != last);
    }
    return out;
}

// @ 0x0076e3b0
void RecVec::DestroyValues(Rec3c* first, Rec3c* last)
{
    for (; first < last; ++first)
        first->DestroyOne();
}

// @ 0x0076e430
void __stdcall FreeElemArray(VecElem* first, VecElem* last)
{
    for (; first < last; first += 1) {
        if ((first->v.mCap - first->v.mBegin) > 1 && first->v.mBegin)
            operator delete[](first->v.mBegin);
    }
}

typedef VectorCopy::CopyIterator<Record_0076e670> RecordCopyIterator;
typedef RecordCopyIterator (__cdecl* ConstructRecords)(RecordCopyIterator, RecordCopyIterator, RecordCopyIterator, VectorCopy::Tag);
typedef Record_0076e670* (__cdecl* CopyRecordRange)(Record_0076e670*, Record_0076e670*, Record_0076e670*);
// @ 0x0076e4b0
RecordVector_0076e670& RecordVector_0076e670::Assign(const RecordVector_0076e670& src)
{
    return VectorCopy::assign(*this, src, &RecordVector_0076e670::AllocateAndCopy, reinterpret_cast<CopyRecordRange>(CopyPageRecords),
                              reinterpret_cast<ConstructRecords>(UninitCopyPageRecords), operator delete[]);
}

// @ 0x0076e5c0
void SomeObj3::Destroy()
{
    RecVec& recs = mRecs;
    mVtbl[0] = (void*)g_140e398;
    mVtbl[1] = (void*)g_140e384;
    mVtbl[2] = (void*)g_140e374;
    _ReadWriteBarrier();
    recs.DestroyValues(recs.mBegin, recs.mEnd);
    if (recs.mBegin && *(int*)((char*)recs.mBegin - 4) != 0)
        operator delete[](recs.mBegin);
    mVtbl[2] = (void*)vtbl_cContentValidationSummarizer;
    mVtbl[1] = (void*)vtbl_PaintSystem;
}

// @ 0x0076e610
Obj2c* __cdecl CreateObj2c()
{
    volatile Obj2c* p = (volatile Obj2c*)operator new[](0x2c, "Graphics", 0, 0, 0, 0);
    if (p) {
        p->vt4 = (void*)vtbl_IHandlerRC;
        p->mRefCount = 0;
        p->vt8 = (void*)vtbl_cContentValidationSummarizer;
        p->mFlag = 0;
        p->vt0 = (void*)g_140e398;
        p->vt4 = (void*)g_140e384;
        p->vt8 = (void*)g_140e374;
        p->mSize = 0x200;
        p->f18 = 0;
        p->f1c = 0;
        p->f20 = 0;
        return (Obj2c*)p;
    }
    return 0;
}

// @ 0x0076e670
BigRecBase::BigRecBase(const BigRecBase& other)
    : mRecords(other.mRecords), mFloats(other.mFloats)
{
}

// @ 0x0076e750
BigRec3c::BigRec3c(BigRec3c* src)
    : BigRecBase(*src)
{
    BigRec3c* s = src;
    BigRec3c* t = this;
    t->f28 = s->f28;
    t->f2c = s->f2c;
    t->f30 = s->f30;
    t->f34 = s->f34;
    void* r = *(void**)&s->ref;
    *(void**)&t->ref = r;
    if (r != 0)
        _InterlockedIncrement((volatile long*)((char*)r + 8));
}

// @ 0x0076e7a0
void __stdcall DestroyBigRecArray(BigRec2* first, BigRec2* last)
{
    for (; first < last; ++first) {
        VecElem* e = first->mElemEnd;
        VecElem* b = first->mElemBeg;
        for (; b < e; b += 1) {
            if ((b->v.mCap - b->v.mBegin) > 1 && b->v.mBegin)
                operator delete[](b->v.mBegin);
        }
        if (first->mElemBeg && *(int*)((char*)first->mElemBeg - 4) != 0)
            operator delete[](first->mElemBeg);
        SpVec* v = &first->v10;
        if ((v->mCap - v->mBegin) > 1 && v->mBegin)
            operator delete[](v->mBegin);
        v = &first->v00;
        if ((v->mCap - v->mBegin) > 1 && v->mBegin)
            operator delete[](v->mBegin);
    }
}

// @ 0x0076e840
int __cdecl CopyBigRecRange(BigRec* first, BigRec* last, BigRec* out)
{
    for (; first != last; ++first, ++out)
        ::new (out) BigRec(*first);
    return (int)(size_t)out;
}

#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x0076e900
void* __cdecl CopyBigRecRange2(void* first_, void* last_, void* out_)
{
    int t1023, t1027, t1029, t1032, t1034, t1036;
    if ((*(int*)&first_) != (int)last_) {
        do {
            ((RecordVector_0076e670*)out_)->Assign(*(const RecordVector_0076e670*)first_);
            ((FloatVec*)(((int)((*(int*)&out_) + 20))))->operator=(*(FloatVec const*)(((int)((*(int*)&first_) + 20))));
            *(int*)((char*)((*(int*)&out_)) + 40) = (int)(((int)(*(int*)((char*)((*(int*)&first_)) + 40))));
            *(int*)((char*)((*(int*)&out_)) + 44) = (int)(((int)(*(int*)((char*)((*(int*)&first_)) + 44))));
            *(int*)((char*)((*(int*)&out_)) + 48) = (int)(((int)(*(int*)((char*)((*(int*)&first_)) + 48))));
            *(int*)((char*)((*(int*)&out_)) + 52) = (int)(((int)(*(int*)((char*)((*(int*)&first_)) + 52))));
            int t1020 = *(int*)((char*)((*(int*)&first_)) + 56);
            int t1021 = *(int*)((char*)((*(int*)&out_)) + 56);
            if (t1020 != t1021) {
                if (t1020 != 0) {
                    _InterlockedIncrement((long volatile*)(((int)(t1020 + 8))));
                }
                *(int*)((char*)((*(int*)&out_)) + 56) = t1020;
                if (t1021 != 0) {
                    int t1025 = t1021 + 8;
                    _InterlockedDecrement((long volatile*)(t1025));
                    if (((int)_InterlockedExchangeAdd((long volatile*)(t1025), 0)) < 1) {
                        _InterlockedIncrement((long volatile*)(t1025));
                    } else {
                        _InterlockedExchangeAdd((long volatile*)(t1025), 0);
                    }
                }
            }
            (*(int*)&first_) = (int)((*(int*)&first_) + 60);
            (*(int*)&out_) = (int)((*(int*)&out_) + 60);
        } while ((*(int*)&first_) != (int)last_);
    }
    return (void*)((int)((*(int*)&out_)));
}

#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_0050d4e0_s0076e9b0 { void FUN_0050d4e0(unsigned int); };
// @ 0x0076e9b0
void* __cdecl CopyBigRecRangeBack(void* first_, void* last_, void* out_)
{
    int t1023, t1027, t1029, t1032, t1034, t1036;
    if ((*(int*)&last_) != (int)first_) {
        do {
            (*(int*)&last_) = (int)((*(int*)&last_) - 60);
            (*(int*)&out_) = (int)((*(int*)&out_) - 60);
            ((RecordVector_0076e670*)out_)->Assign(*(const RecordVector_0076e670*)last_);
            ((FloatVec*)((C_0050d4e0_s0076e9b0*)(((int)((*(int*)&out_) + 20)))))->operator=(*(FloatVec const*)(((int)((*(int*)&last_) + 20))));
            *(int*)((char*)((*(int*)&out_)) + 40) = (int)(((int)(*(int*)((char*)((*(int*)&last_)) + 40))));
            *(int*)((char*)((*(int*)&out_)) + 44) = (int)(((int)(*(int*)((char*)((*(int*)&last_)) + 44))));
            *(int*)((char*)((*(int*)&out_)) + 48) = (int)(((int)(*(int*)((char*)((*(int*)&last_)) + 48))));
            *(int*)((char*)((*(int*)&out_)) + 52) = (int)(((int)(*(int*)((char*)((*(int*)&last_)) + 52))));
            int t1020 = *(int*)((char*)((*(int*)&last_)) + 56);
            int t1021 = *(int*)((char*)((*(int*)&out_)) + 56);
            if (t1020 != t1021) {
                if (t1020 != 0) {
                    _InterlockedIncrement((long volatile*)(((int)(t1020 + 8))));
                }
                *(int*)((char*)((*(int*)&out_)) + 56) = t1020;
                if (t1021 != 0) {
                    int t1025 = t1021 + 8;
                    _InterlockedDecrement((long volatile*)(t1025));
                    if (((int)_InterlockedExchangeAdd((long volatile*)(t1025), 0)) < 1) {
                        _InterlockedIncrement((long volatile*)(t1025));
                    } else {
                        _InterlockedExchangeAdd((long volatile*)(t1025), 0);
                    }
                }
            }
        } while ((*(int*)&last_) != (int)first_);
    }
    return (void*)((int)((*(int*)&out_)));
}

// @ 0x0076ea60
cRTTCheat::cRTTCheat(cRTTManager* manager) : mSpec(true)
{
    mManager = manager;
    mSpec.ConstructSpec(
        "Controls the render target manager",
        "-list^", 0,
        "List currently allocated pages",
        "-dump^", 1,
        "Dump all the render target textures in memory", 0);
}

inline bool cArgumentSpec::Flag(unsigned int bit) const { return (mFlags >> bit) & 1; }

// @ 0x0076eb00
void cRTTCheat::Execute(cArguments* args)
{
    mSpec.Parse(args, mParser);
    if (mSpec.Flag(0)) {
        EA::ArgScript::Output(mParser, "%d render target pages allocated:\n", (uint16_t)mManager->GetPages().size());

        const int count = (uint16_t)mManager->GetPages().size();
        int total = 0;
        int freed = 0;
        Raster* raster = g_defaultCameraRaster;
        if (raster) {
            const unsigned size = ((rw::graphics::RasterReceiver*)raster)->D3D9GetMipLevelSize(0);
            total = size;
            EA::ArgScript::Output(mParser,
                " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n",
                "MainColor", 0, raster->m_width, raster->m_height, raster->m_format,
                1, 1, (size + 0x3ff) / 1024);
        }
        raster = g_defaultZBufferRaster;
        if (raster) {
            const unsigned size = ((rw::graphics::RasterReceiver*)raster)->D3D9GetMipLevelSize(0);
            total += size;
            EA::ArgScript::Output(mParser,
                " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n",
                "MainDepth", 0, raster->m_width, raster->m_height, raster->m_format,
                1, 1, (size + 0x3ff) / 1024);
        }
        for (int i = 0; i < count; ++i) {
            const int size = RasterFormatSize(mManager->GetPageWidth(i), mManager->GetPageHeight(i), mManager->GetPageType(i));
            total += size;
            if (mManager->GetPageRefCount(i) == 0)
                freed += size;
            const uint8_t used = mManager->IsPageUsed(i);
            EA::ArgScript::Output(mParser,
                " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n",
                0, i, mManager->GetPageWidth(i), mManager->GetPageHeight(i), mManager->GetPageType(i),
                mManager->GetPageRefCount(i), used, (size + 0x3ff) / 1024);
        }
        EA::ArgScript::Output(mParser, "Total RTT pages: %1.1f MB freed: %1.1f MB\n",
            total * g_kBytesToMB, freed * g_kBytesToMB);
    }
    if (mSpec.Flag(1))
        ((RTTPageHolder*)mManager)->Release();
}

// @ 0x0076ed30 ??_GcRTTCheat@@UAEPAXI@Z

// @ 0x0076ed90
PageInfo* PageVec::erase(PageInfo* first, PageInfo* last)
{
    PageInfo* newEnd = (PageInfo*)CopyBigRecRange2(last, mEnd, first);
    ((RecVec*)this)->DestroyValues((Rec3c*)newEnd, (Rec3c*)mEnd);
    mEnd -= last - first;
    return first;
}

static BigRec3c* DoAllocate(uint32_t n) {
    if (n) {
        uint32_t bytes = n * sizeof(BigRec3c);
        return (BigRec3c*)operator new[](bytes, "Graphics", 0, 0, kAllocH, 0xd1);
    }
    return 0;
}
// @ 0x0076edf0
void BigVec::Insert(BigRec3c* position, BigRec3c* value)
{
    if (mEnd != mCap) {
        BigRec3c* v = value;
        if (v >= position && v < mEnd)
            ++v;
        value = v;
        new (mEnd) BigRec3c(mEnd - 1);
        CopyBigRecRangeBack(position, mEnd - 1, mEnd);
        position->Assign(value);
        position->mFloats = value->mFloats;
        position->f28 = value->f28;
        position->f2c = value->f2c;
        position->f30 = value->f30;
        position->f34 = value->f34;
        position->ref = (cAtomicRefObject*)value->ref.mRes;
        ++mEnd;
        return;
    }
    int count = (int)(mEnd - mBegin);
    int newCap;
    if (count)
        newCap = count * 2;
    else
        newCap = 1;
    BigRec3c* pNew = DoAllocate(newCap);
    BigRec3c* first = mBegin;
    BigRec3c* mid;
    {
        BigRec3c* r = CopyBigRecRange(first, position, pNew);
        DestroyRecRange(first, position, pNew);
        mid = r;
    }
    new (mid) BigRec3c(value);
    BigRec3c* last = mEnd;
    BigRec3c* newEnd = CopyBigRecRange(position, last, mid + 1);
    DestroyRecRange(position, last, mid + 1);
    if (mBegin && *(int*)((char*)mBegin - 4) != 0)
        operator delete[](mBegin);
    mEnd = newEnd;
    mBegin = pNew;
    mCap = pNew + newCap;
}

extern char gEmptyString;                 // 0x01667bac
struct RTTName {                          // eastl::string8
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    RTTName() : mpBegin(&gEmptyString), mpEnd(&gEmptyString), mpCapacity(&gEmptyString + 1) {}
    ~RTTName() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }   // 0x00530670
};
struct C00d0 {                            // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void* f00;
    int   f04, f08, f0c, f10;
    void* f14;
    int   f18, f1c, f20, f24;
    C00d0();                              // 0x007b00d0
};
struct RTTPageRecord : C00d0 {            // a texture page as AppendPage copies it (0x3c bytes)
    int f28, f2c, f30, f34;
    RefObj8* mTexture;                    // +0x38
    RTTPageRecord() : mTexture(0) {}
    __forceinline ~RTTPageRecord()        // 0x0076e2c0
    {
        if (mTexture) {
            volatile long* const rc = &mTexture->mRefCount;
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedExchangeAdd(rc, 1);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
        if (f14 && ((int*)f14)[-1] != 0)
            operator delete[](f14);
        if (f00 && ((int*)f00)[-1] != 0)
            operator delete[](f00);
    }
};

struct ScreenSize { int mWidth, mHeight; };
struct ScreenSizeSource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual const ScreenSize& GetScreenSize();   // +0x1c
};
struct RTTRec3c : C00d0 {            // a texture page before it is in the list (0x3c bytes)
    int f28, f2c, f30, mRefCount;
    RefObj8* mTexture;                    // +0x38
    RTTRec3c() : mTexture(0) {}
    ~RTTRec3c() throw();                  // 0x0076e2c0
};

// @ 0x0076f050
bool cRTTManager::RTTCheatInit()
{
    if (!mInitialized) {
        mInitialized = true;
        SP::cDirectPropertyList* const props = SP::sAppProperties;
        const int size = props->HasProperty(0x1132287) ? props->GetIntProperty(0x1132287) : 0x400;
        int count = props->HasProperty(0x11322a0) ? props->GetIntProperty(0x11322a0) : 2;
        RTTName name;
        for (int i = 0; i < count; ++i) {
            RTTPageRecord page;
            AllocateNewPage(-1, size, size, 0x15, &page);
            mTexturePages.AppendPage(&page);
        }
        Cheat* const cheats = (Cheat*)SP::CheatManager();
        if (cheats)
            new ("Graphics", 0, 0, 0, 0) cRTTCheat(this);
        MsgSrv* const server = (MsgSrv*)SP::MessageServer();
        if (server)
            server->AddListener((RTTListener_s0076f210*)this, 0x3d037f1);
        return true;
    }
    return false;
}

// @ 0x0076f210
bool cRTTManager::Shutdown()
{
    if (mInitialized) {
        PageVec* pages = &mTexturePages;
        mInitialized = false;
        pages->erase(pages->mBegin, pages->mEnd);
        Cheat* cheat = (Cheat*)SP::CheatManager();
        if (cheat) {
            cheat->RemoveProperty(g_140e2d8);
            cheat->RemoveProperty(g_140e2d0);
        }
        MsgSrv* srv = (MsgSrv*)SP::MessageServer();
        if (srv)
            srv->Send(this, 0x3d037f1, 0xffffd8f1);
        return true;
    }
    return false;
}

// @ 0x0076f280
// Gives a rectangle of a shared render target: on a page that has room (flags 2: pages of the screen's size, 4: 0x400
// square ones), else on a page of just this size, else on a new page. Flag 1 has it cleared, 8 asks for a new page.
RTTRect cRTTManager::RTTBigJob(int width, int height, int format, uint32_t flags, int pageId, int border)
{
    bool share = false;
    bool clear = false;
    const uint32_t screenPage = flags & 2;
    if (screenPage)
        share = true;
    const uint32_t squarePage = flags & 4;
    if (squarePage)
        share = true;
    if (flags & 1)
        clear = true;
    PageVec& pages = mTexturePages;
    RTTRect rect;
    rect.mPage = 0;
    rect.mSlot = -1;
    const int numPages = !mTexturePages.empty() ? mTexturePages.size() : 0;
    if (share) {
        for (; rect.mPage < numPages; ++rect.mPage) {
            PageInfo& page = pages[rect.mPage];
            bool fits;
            if (page.mC < 0 || page.mC == format || (format == 0x16 && page.mC == 0x15))
                fits = true;
            else
                fits = false;
            const ScreenSize& screen = ((ScreenSizeSource*)Renderer_0067dd50())->GetScreenSize();
            if ((uint16_t)screenPage)
                fits = fits && page.mA == screen.mWidth && page.mB == screen.mHeight;
            else if ((uint16_t)squarePage)
                fits = fits && page.mA == 0x400 && page.mB == 0x400;
            if (fits) {
                rect.mSlot = page.AllocRect((void*)(width + border * 2), (void*)(height + border * 2));
                if (rect.mSlot != -1) {
                    ++page.mRefCount;
                    break;
                }
            }
        }
    }
    if (rect.mSlot == -1) {
        rect.mPage = -1;
        int index;
        if (!(flags & 8) && FindPage(width, height, format, &index)) {
            PageInfo& page = pages[index];
            rect.mSlot = page.AllocRect((void*)width, (void*)height);
            rect.mPage = index;
            page.mRefCount = 1;
            if (clear)
                CaptureJob(&rect.mPage);
            return rect;
        }
        {
            RTTRec3c page;
            if (AllocateNewPage(pageId, width, height, format, &page)) {
                rect.mSlot = ((PageInfo&)page).AllocRect((void*)width, (void*)height);
                if (rect.mSlot != -1) {
                    rect.mPage = (int)(pages.mEnd - pages.mBegin);
                    ++page.mRefCount;
                }
                pages.AppendPage(&page);
                if (clear)
                    CaptureJob(&rect.mPage);
            }
        }
    }
    return rect;
}

// Globals this file owns
extern "C" char g_140e2d0[] = "RTTDump";   // 0x0140e2d0
extern "C" char g_140e2d8[] = "RTT";       // 0x0140e2d8

// @ 0x01213630 __unwindfunclet$?RTTCheatInit@cRTTManager@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x0076f050)
