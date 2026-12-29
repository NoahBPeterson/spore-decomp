// src/game/SPEngine/SPGraphicsRenderer.cpp
// Object file: SPEngine/SPGraphicsRenderer.obj.
// Canonical headers under src/game/include are used where retail layout matches.
// Note: SP/cRenderer.h has a retail-vs-dev layout shift (+8B at mMutex +0x20->+0x28, +16B from
// mViewers +0x6c->+0x7c onward); RendererImpl models the retail layout.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include "sse_helpers.h"
#include <new>
#include <stddef.h>

#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "SP/cILayer.h"
#include "SP/cLayerInfo.h"
#include "SP/cRenderStats.h"
#include "SP/cRenderer.h"
#include "EA/Messaging/IMessageRC.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Variant.h"
#include "rw/oldanimation/Controller.h"
#include "rw/BaseResourceDescriptor.h"
#include "rw/ResourceDescriptor.h"
#include "rw/graphics/D3D9AdapterInfo.h"
#include "rw/graphics/Device.h"
// Same out-of-class definition as SPAppConfigManager.cpp.
inline rw::Resource::Resource(void* const& p) {
    for (int i = 0; i < 4; ++i) m_baseResources[i] = 0;
    m_baseResources[0] = p;
}
#include "SP/cJob.h"
#include "SP/MeshDataFunctions.h"
struct MemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
void operator delete[](void*);  // 0x00f47380
void** CopyRefPtrRange(void**, void**, void**);  // 0x006f43e0
struct Elem12;
Elem12* FUN_0077fb10(Elem12*, Elem12*, Elem12*);  // 0x0077fb10
bool GetCursorPosition(int*, int*);  // 0x008d2f30
void FUN_00777ae0(unsigned short, void*, char);  // 0x00777ae0

#pragma intrinsic(_InterlockedExchangeAdd)
#pragma function(memset)

using EA::Stopwatch;
using EA::Thread::Mutex;
using SP::cILayer;
using SP::cLayerInfo;
using SP::cRenderStats;

// Retail inlines these "dev only" cLayerInfo members (rule 6).
inline SP::cLayerInfo::cLayerInfo(SP::cILayer* layer, unsigned int layerNumber, unsigned int flags, unsigned int infoFlags)
    : mLayer(layer), mLayerNumber(layerNumber), mLayerFlags(flags), mInfoFlags(infoFlags), mTimeMS(0.0f)
{
}
inline SP::cLayerInfo::~cLayerInfo()
{
}

// Retail inlines this "dev only" cRenderStats member as a zero fill (rule 6).
inline SP::cRenderStats::cRenderStats()
{
    mMsPerFrame = 0; mFPS = 0; mSmoothedMsPerFrame = 0; mSmoothedFPS = 0; mRenderTime = 0;
    mLayers = 0; mJobs = 0; mJobsQueued = 0; mVertices = 0; mIndices = 0; mPrimitives = 0;
}

// Retail globals & imports
int* g_DeviceGlobal;               // @ 0x0162f9c8
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;   // @ 0x016f89d0
extern int* g_D3D9DeviceB;         // @ 0x016f89c8
extern int* g_D3D9State;           // @ 0x016f89c8
extern int* g_DevCaps;             // @ 0x016fa39c
int  g_DevCapsDword;               // @ 0x016f9448
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // @ 0x015fd918
extern int  g_ScreenW;             // @ 0x0171244c
extern int  g_ScreenH;             // @ 0x01712450
extern const unsigned int kTimeoutNone; // @ 0x0140dca0 (EA::Thread::kTimeoutNone)

extern "C" __declspec(dllimport) void* __stdcall CreateDCA(const char*, const char*, const char*, void*);
extern "C" __declspec(dllimport) int   __stdcall GetDeviceCaps(void*, int);
extern "C" __declspec(dllimport) int   __stdcall DeleteDC(void*);
extern "C" __declspec(dllimport) int   __stdcall QueryPerformanceCounter(__int64*); // @ 0x13cc2b8

struct MONITORINFO { unsigned int cbSize; long rc[4]; long rcWork[4]; unsigned int dwFlags; };
extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoA(void*, MONITORINFO*); // @ user32

// External retail callees
extern "C" void  __cdecl D3D9AdapterInfo_GetAdapterString(int);                      // @ 0x011f8310
namespace EA { namespace Thread { void __cdecl ThreadSleep(unsigned int const& milliseconds); } } // @ 0x00921df0
extern "C" float __cdecl CIpow_stub(float, float);                                   // @ 0x011e08f0
extern int __cdecl StateCacheReset();                                                // @ 0x011fd770
extern "C" void* __cdecl memset(void*, int, size_t);

static const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

extern int   GetDeviceReady();                                                       // @ 0x011f8160
extern void  ReleaseDevice();                                                        // @ 0x011f81d0
extern float ScreenAspectRatio(int);                                                 // @ 0x0075d9e0
extern bool  Property_GetBool();                                                     // @ 0x0041e920
extern int*  SP_Canvas();                                                            // @ 0x0067dcf0
extern void  ConstructElemArray(void* a, void* b, void* c, void* d, unsigned n); // @ 0x0075ef80

struct D3DCAPS9;
extern D3DCAPS9* DevCapsManager_GetD3DCAPS9();                                       // @ 0x011f8af0

struct SPAllocPool {
    void* LockedAligned(unsigned int size, int a, int b, int c,
                        int d, int e, int f, int g);                                 // @ 0x00928a30
};
extern SPAllocPool* g_pAllocPool;                                                    // @ 0x016c8b44


void  __cdecl ShowRaster(int raster);                                                // @ 0x011f8120

namespace SP {
void  __cdecl ResetGlobalState();                                                    // @ 0x007618e0
struct Raster;
void  __cdecl RestoreVertexShader();                                                 // @ 0x011f81d0
extern Raster* g_defaultCameraRaster;                                                // @ 0x015d0838
unsigned g_renderThreadId;                                                           // @ 0x01600778
extern char g_shaderActiveState[0x40];                                               // @ 0x016f65a8
extern char g_shaderDirtyBits[0x57];                                                 // @ 0x016f67a8
extern char g_shaderStack[0x40];                                                     // @ 0x016f68a8
} // namespace SP

// ---- Local & Supporting Types ----

struct IPaintDevice {
    virtual void __stdcall f000(); virtual void __stdcall f001(); virtual void __stdcall f002(); virtual void __stdcall f003();
    virtual void __stdcall f004(); virtual void __stdcall f005(); virtual void __stdcall f006(); virtual void __stdcall f007();
    virtual void __stdcall f008(); virtual void __stdcall f009(); virtual void __stdcall f010(); virtual void __stdcall f011();
    virtual void __stdcall f012(); virtual void __stdcall f013(); virtual void __stdcall f014(); virtual void __stdcall f015();
    virtual void __stdcall f016(); virtual void __stdcall f017(); virtual void __stdcall f018(); virtual void __stdcall f019();
    virtual void __stdcall f020(); virtual void __stdcall f021(); virtual void __stdcall f022(); virtual void __stdcall f023();
    virtual void __stdcall f024(); virtual void __stdcall f025(); virtual void __stdcall f026(); virtual void __stdcall f027();
    virtual void __stdcall f028(); virtual void __stdcall f029(); virtual void __stdcall f030(); virtual void __stdcall f031();
    virtual void __stdcall f032(); virtual void __stdcall f033(); virtual void __stdcall f034(); virtual void __stdcall f035();
    virtual void __stdcall f036(); virtual void __stdcall f037(); virtual void __stdcall f038(); virtual void __stdcall f039();
    virtual void __stdcall f040(); virtual void __stdcall f041(); virtual void __stdcall f042(); virtual void __stdcall f043();
    virtual void __stdcall f044(); virtual void __stdcall f045(); virtual void __stdcall f046(); virtual void __stdcall f047();
    virtual void __stdcall f048(); virtual void __stdcall f049(); virtual void __stdcall f050(); virtual void __stdcall f051();
    virtual void __stdcall f052(); virtual void __stdcall f053(); virtual void __stdcall f054(); virtual void __stdcall f055();
    virtual void __stdcall f056(); virtual void __stdcall f057(); virtual void __stdcall f058(); virtual void __stdcall f059();
    virtual void __stdcall f060(); virtual void __stdcall f061(); virtual void __stdcall f062(); virtual void __stdcall f063();
    virtual void __stdcall f064(); virtual void __stdcall f065(); virtual void __stdcall f066(); virtual void __stdcall f067();
    virtual void __stdcall f068(); virtual void __stdcall f069(); virtual void __stdcall f070(); virtual void __stdcall f071();
    virtual void __stdcall f072(); virtual void __stdcall f073(); virtual void __stdcall f074(); virtual void __stdcall f075();
    virtual void __stdcall f076(); virtual void __stdcall f077(); virtual void __stdcall f078(); virtual void __stdcall f079();
    virtual void __stdcall f080(); virtual void __stdcall f081(); virtual void __stdcall f082(); virtual void __stdcall f083();
    virtual void __stdcall f084(); virtual void __stdcall f085(); virtual void __stdcall f086(); virtual void __stdcall f087();
    virtual void __stdcall f088(); virtual void __stdcall f089(); virtual void __stdcall f090(); virtual void __stdcall f091();
    virtual void __stdcall f092(); virtual void __stdcall f093(); virtual void __stdcall f094(); virtual void __stdcall f095();
    virtual void __stdcall f096(); virtual void __stdcall f097(); virtual void __stdcall f098(); virtual void __stdcall f099();
    virtual void __stdcall f100(); virtual void __stdcall f101(); virtual void __stdcall f102(); virtual void __stdcall f103();
    virtual void __stdcall f104(); virtual void __stdcall f105(); virtual void __stdcall f106(); virtual void __stdcall f107();
    virtual void __stdcall f108(); virtual void __stdcall f109(); virtual void __stdcall f110(); virtual void __stdcall f111();
    virtual void __stdcall f112(); virtual void __stdcall f113(); virtual void __stdcall f114(); virtual void __stdcall f115();
    virtual void __stdcall f116(); virtual void __stdcall f117();
    virtual long __stdcall GetResource(int kind, void* out); // +0x1d8
};

struct IMessageServer {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void Post(int id, int a, int b);                 // +0x14
};

struct ICanvas {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void GetRect(int* r);                            // +0x3c
    virtual void SetRect(int x, int y, int width, int height, int adapter);   // +0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void SetFullScreen(bool fullScreen, int width, int height);       // +0x58
};

struct ScreenPoint { int x, y; ScreenPoint() : x(0), y(0) {} };

struct RNode {
    virtual void AddRef();
    virtual void Release();
};

struct Elem {
    RNode* p;
    int    b;
    int    c;
    int    d;
    float  f;
    Elem* Copy(Elem* src);
};

struct RenderJob {
    RenderJob*   next;
    RenderJob*   prev;
    RNode*       obj;
    int          mReserved0c;
    unsigned int id;
};

struct RenderJobLinks {
    RenderJobLinks* next;
    RenderJobLinks* prev;
    void Unlink() {
        RenderJobLinks* previous = prev;
        _ReadWriteBarrier();
        RenderJobLinks* following = next;
        previous->next = following;
        next->prev = prev;
    }
};

struct ScopedRendererLock {
    Mutex* mMutex;
    ScopedRendererLock(Mutex* m) : mMutex(m) { mMutex->Lock(kTimeoutNone); }
    ~ScopedRendererLock() { mMutex->Unlock(); }
};

namespace SP {

struct LayerVector {
    void clear() { erase(mpBegin, mpEnd); }
    cLayerInfo* mpBegin;
    cLayerInfo* mpEnd;
    cLayerInfo* mpCapacity;
    void erase(cLayerInfo* first, cLayerInfo* last);                                        // @ 0x0075fc00
    void DoInsertValue(cLayerInfo* position, const cLayerInfo& value);                      // @ 0x0075fc70
    void DoAssignFromIterator(cLayerInfo* first, cLayerInfo* last, unsigned int tag);       // @ 0x0075fe50
    cLayerInfo* insert(cLayerInfo* position, const cLayerInfo& value);                      // @ 0x00760030
};

struct cIRenderLayer {
    virtual void AddRef();
    virtual void Release();
    virtual void s2();
    virtual void Render(unsigned int flags, unsigned int layerNumber, void* viewers, cRenderStats* stats);
};

struct RenderJobEntry {
    cIRenderLayer* mLayer;
    int            mPriority;
    unsigned int   mID;
    int mCost;
    unsigned int mFlags;
    bool mPostMessages;
    unsigned int mStartMessageID;
    EA::Messaging::IMessageRC* mStartMessage;
    unsigned int mEndMessageID;
    EA::Messaging::IMessageRC* mEndMessage;
    cViewer* mOverrideViewers[4];
};

struct RenderJobNode {
    RenderJobNode* mpNext;
    RenderJobNode* mpPrev;
    RenderJobEntry mValue;
};

struct RenderJobList {
    RenderJobNode* mpNext;
    RenderJobNode* mpPrev;
    RenderJobList() { mpNext = (RenderJobNode*)this; mpPrev = (RenderJobNode*)this; }
    ~RenderJobList() { clear(); }
    void clear() {
        RenderJobNode* pNode = mpNext;
        while (pNode != (RenderJobNode*)this) {
            RenderJobNode* pTemp = pNode;
            pNode = pNode->mpNext;
            cIRenderLayer* layer = pTemp->mValue.mLayer;
            if (layer) layer->Release();
            operator delete[](pTemp);
        }
    }
    int size() const {
        int n = 0;
        for (const RenderJobNode* p = mpNext; p != (const RenderJobNode*)this; p = p->mpNext) ++n;
        return n;
    }
    void pop_front() {
        RenderJobNode* pNode = mpNext;
        pNode->mpPrev->mpNext = pNode->mpNext;
        pNode->mpNext->mpPrev = pNode->mpPrev;
        cIRenderLayer* layer = pNode->mValue.mLayer;
        if (layer) layer->Release();
        operator delete[](pNode);
    }
    void splice(RenderJobNode* position, RenderJobList& x) {
        if ((RenderJobNode*)&x != x.mpNext) {
            RenderJobNode* first = x.mpNext;
            RenderJobNode* last = (RenderJobNode*)&x;
            last->mpPrev->mpNext = position;
            first->mpPrev->mpNext = last;
            position->mpPrev->mpNext = first;
            RenderJobNode* pTemp = position->mpPrev;
            position->mpPrev = last->mpPrev;
            last->mpPrev = first->mpPrev;
            first->mpPrev = pTemp;
        }
    }
};

struct RenderJobNodeBaseInl {
    RenderJobNode* mpNext;
    RenderJobNode* mpPrev;
    struct Pair { RenderJobNode* a; RenderJobNode* b; };
    RenderJobNodeBaseInl() { *(Pair*)this = Pair(); }
};
struct RenderJobListInl : public RenderJobNodeBaseInl {
    int mAllocator;
    RenderJobListInl() { mpNext = (RenderJobNode*)this; mpPrev = (RenderJobNode*)this; }
    ~RenderJobListInl() { clear(); }
    void clear() {
        RenderJobNode* pNode = mpNext;
        while (pNode != (RenderJobNode*)this) {
            RenderJobNode* pTemp = pNode;
            pNode = pNode->mpNext;
            cIRenderLayer* layer = pTemp->mValue.mLayer;
            if (layer) layer->Release();
            operator delete[](pTemp);
        }
    }
    int size() const {
        int n = 0;
        for (const RenderJobNode* p = mpNext; p != (const RenderJobNode*)this; p = p->mpNext) ++n;
        return n;
    }
    void pop_front() {
        RenderJobNode* pNode = mpNext;
        pNode->mpPrev->mpNext = pNode->mpNext;
        pNode->mpNext->mpPrev = pNode->mpPrev;
        cIRenderLayer* layer = pNode->mValue.mLayer;
        if (layer) layer->Release();
        operator delete[](pNode);
    }
    struct iterator {
        RenderJobNode* mpNode;
        iterator(RenderJobNode* n) : mpNode(n) {}
    };
    struct const_iterator {
        RenderJobNode* mpNode;
        const_iterator(RenderJobNode* n) : mpNode(n) {}
        const_iterator(const iterator& x) : mpNode(x.mpNode) {}
    };
    iterator begin() { return iterator(mpNext); }
    void splice(const_iterator pos, RenderJobListInl& x) {
        RenderJobNode* position = pos.mpNode;
        if (x.mpNext != (RenderJobNode*)&x) {
            RenderJobNode* first = x.mpNext;
            RenderJobNode* last = (RenderJobNode*)&x;
            last->mpPrev->mpNext = position;
            first->mpPrev->mpNext = last;
            position->mpPrev->mpNext = first;
            RenderJobNode* pTemp = position->mpPrev;
            position->mpPrev = last->mpPrev;
            last->mpPrev = first->mpPrev;
            first->mpPrev = pTemp;
        }
    }
};

extern "C" void __cdecl ListUnlink(int* a, int* b); // @ 0x0075d8d0

struct RefObj {
    virtual void AddRef();
    virtual void Release();
};

struct RefTriple {
    RefObj* p;
    int a, b;
    RefTriple* operator=(const RefTriple& o); // @ 0x00760b50
};

RefTriple* RefTriple::operator=(const RefTriple& o)
{
    RefObj* old = p;
    RefObj* src = o.p;
    if (src != old) {
        if (src) src->AddRef();
        p = src;
        if (old) old->Release();
    }
    a = o.a;
    b = o.b;
    return this;
}

struct RefCountedAt8 {
    virtual void r0();
    int r1;
    int mRefCount;
    void AddRef();
    void Release();
};

struct Elem3 {
    RefCountedAt8* p;
    void* a;
    void* b;
};

void   __cdecl destroy_range(Elem3* first, Elem3* last);                                 // 0x00760b10

struct PtrVec {
    RefCountedAt8** mpBegin;
    RefCountedAt8** mpEnd;
    RefCountedAt8** mpCapacity;
    RefCountedAt8** erase(RefCountedAt8** position); // @ 0x00760c40
};

struct Vec3 {
    Elem3* mpBegin;
    Elem3* mpEnd;
    Elem3* mpCapacity;
    Elem3* insert(Elem3* position, const Elem3& value); // @ 0x00760ca0
};

RefCountedAt8** PtrVec::erase(RefCountedAt8** position)
{
    if (position + 1 < mpEnd)
        CopyRefPtrRange((void**)(position + 1), (void**)mpEnd, (void**)position);
    mpEnd = mpEnd - 1;
    RefCountedAt8* p = *mpEnd;
    if (p) {
        volatile long* rc = (volatile long*)((char*)p + 8);
        _InterlockedExchangeAdd(rc, -1);
        if (_InterlockedExchangeAdd(rc, 0) < 1) {
            _InterlockedExchangeAdd(rc, 1);
            return position;
        }
    }
    return position;
}

Elem3* Vec3::insert(Elem3* position, const Elem3& value)
{
    if (mpEnd != mpCapacity) {
        Elem3* end = mpEnd;
        if (position < end) {
            Elem3* p = end;
            while (p != position) {
                Elem3* prev = p - 1;
                p->p = prev->p;
                if (p->p) p->p->AddRef();
                p->a = prev->a;
                p->b = prev->b;
                p = prev;
            }
        }
        *position = value;
        if (position->p) position->p->AddRef();
        mpEnd = end + 1;
        return position;
    }
    int count = (int)(mpEnd - mpBegin);
    int cap = (count == 0) ? 1 : count * 2;
    Elem3* newBuf = cap ? (Elem3*)operator new[](cap * 0xc, "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
    Elem3* newPos = (Elem3*)FUN_0077fb10((Elem12*)newBuf, (Elem12*)position, 0);
    destroy_range(newBuf, position);
    if (newPos) { *newPos = value; if (newPos->p) newPos->p->AddRef(); }
    Elem3* newEnd = (Elem3*)FUN_0077fb10((Elem12*)position, (Elem12*)mpEnd, (Elem12*)(newPos + 1));
    destroy_range(position, mpEnd);
    if (mpBegin && *(int*)((char*)mpBegin - 4) != 0) operator delete[](mpBegin);
    mpEnd = newEnd;
    mpBegin = newBuf;
    mpCapacity = newBuf + cap;
    return newPos;
}

__forceinline void ResetRenderPassState(void* dbgData)
{
    ResetGlobalState();
    memset(g_shaderActiveState, 0, 0x40);
    memset(g_shaderDirtyBits, 0, 0x57);
    memset(g_shaderStack, 0, 0x40);
    FUN_00777ae0(0x24e, dbgData, 0);
}

} // namespace SP

// Unified retail layout for cRenderer (accounts for retail +8B shift at mMutex and +16B shift from mViewers onward)
struct RendererBase0 {
    void*       mVtable0;                // +0x00
    void*       mVtable4;                // +0x04
    int         mRefCount;               // +0x08
    bool        mInitialized;            // +0x0c
    bool        mDeviceStarted;          // +0x0d
    char        mReserved0e[2];
    int         mRenderJobBudget;        // +0x10
    int         mDefaultRenderJobBudget; // +0x14
    bool        mDumpShaderData;         // +0x18
    bool        mDisableFill;            // +0x19
    bool        mFlushGPUPipeline;       // +0x1a
    bool        mShaderStateDirty;       // +0x1b
    bool        mDeviceReadyLatch;       // +0x1c
    char        mReserved1d[3];
};
struct RendererBase1 {
    void*       mArenaMem;               // +0x20
    int         mReserved24;
    Mutex       mMutex;                  // +0x28
    void*       mMessageServer;          // +0x58
    int         mScreenW;                // +0x5c
    int         mScreenH;                // +0x60
    int         mCursorX;                // +0x64
    int         mCursorY;                // +0x68
    bool        mHasCanvas;              // +0x6c
    char        mReserved6d[3];
    int         mScreenId;               // +0x70
    float       mAspectRatio;            // +0x74
    float       mPixelAspectRatio;       // +0x78
    void*       mViewers[4];             // +0x7c
    SP::LayerVector mLayers;             // +0x8c
    char        mLayerStorage[0x324 - 0x98]; // +0x98..+0x323
    SP::RenderJobList mPostRenderJobs;   // +0x324
    int               mPostJobAlloc;     // +0x32c
    SP::RenderJobList mPreRenderJobs;    // +0x330
    int               mPreJobAlloc;      // +0x338
    void*       mFrameViewers[4];        // +0x33c
    SP::LayerVector mFrameLayers;        // +0x34c
    void* DbgPtr1() { return (char*)this + (0x648 - 0x20); }
};
struct RendererBase2 {
    char        mFrameLayerStorage[0x5e8 - 0x358]; // +0x358..+0x5e7
    Stopwatch   mTimer;                  // +0x5e8
    float       mLastFrameMS;            // +0x600
    float       mSmoothedLastFrameMS;    // +0x604
    cRenderStats mStats;                 // +0x608
    bool        mFPSStatsAdded;          // +0x634
    bool        mShowRenderStats;        // +0x635
    bool        mIsPerfHUDActive;        // +0x636
    char        mTail[0x648 - 0x637];    // +0x637..+0x647
    char        mDebugData[0xc];         // +0x648
    unsigned int mActiveLayerId;         // +0x654
};
struct RendererImpl : public RendererBase0, public RendererBase1, public RendererBase2 {

    void  SetViewer(int idx, void* viewer);                          // @ 0x0075daa0
    void* GetRenderStats(int idx);                                   // @ 0x0075dad0
    void  GetRenderStatsCopy(int* out);                              // @ 0x0075db70
    void  BoostRenderJobBudget(int v);                               // @ 0x0075dbb0
    bool  CheckDeviceReady();                                        // @ 0x0075dbe0
    void  RenderSettings(char useProps);                             // @ 0x0075de80
    void  UpdateCursorPosition();                                    // @ 0x0075df60
    void  SubRender(int a, int lo, int hi, void* extra, char flag, unsigned orbits); // @ 0x0075dff0
    void* Layer(unsigned id);                                        // @ 0x0075e090
    unsigned SetInfoFlags(unsigned id, unsigned f);                  // @ 0x0075e130
    unsigned ClearInfoFlags(unsigned id, unsigned f);                // @ 0x0075e1e0
    unsigned GetInfoFlags(unsigned id);                              // @ 0x0075e290
    int   NumLayers();                                               // @ 0x0075e330
    void* LayerInfoAt(int idx);                                      // @ 0x0075e370
    void* LayerInfoAtIndex(int idx);                                 // @ 0x0075e3b0
    void  ExecuteJob(SP::RenderJobEntry* job, cRenderStats* stats);  // @ 0x0075e3f0
    bool  RemovePostRenderJob(unsigned int id);                      // @ 0x0075f8a0
    bool  RemovePreRenderJob(unsigned int id);                       // @ 0x0075f900
    bool  ClearLayer(unsigned int layerNumber);                      // @ 0x0075ff50
    bool  InitArenaSystem();                                         // @ 0x0075e4f0
    void  InitShaderGlobals(int unused);                             // @ 0x0075eca0
    bool  RegisterRenderProperties(int width, int height, int fullScreen, int unused); // @ 0x0075f030
    bool  InitGraphics();                                            // retail inlines it
    void  ShutdownArenaSystem();                                     // retail inlines it
    bool  Init();                                                    // @ 0x0075e830
    bool  Shutdown();                                                // @ 0x007600d0
    void  SetLayer(cILayer* layer, unsigned int layerNumber, unsigned int flags); // @ 0x007602a0
    void  ClearAllLayers();                                          // @ 0x007603e0
    void  Render(unsigned int flags);                                // @ 0x00760450
    void  SetDisplayMode(bool fullScreen, int width, int height, int adapter); // @ 0x0075e900
};

__forceinline cLayerInfo* FindLayerEntry(cLayerInfo* p, cLayerInfo* e, unsigned id)
{
    while (p != e && id > p->mLayerNumber)
        ++p;
    return p;
}

// ---- Functions ----

// @ 0x0075d8d0
extern "C" void ListUnlink(int* a, int* b) throw(...)
{
    int v0 = a[0];
    int v1 = a[1];
    a[0] = b[0];
    a[1] = b[1];
    b[1] = v1;
    b[0] = v0;
    if ((int*)a[0] == b) {
        a[1] = (int)a;
        a[0] = (int)a;
    } else {
        *(int**)a[1] = a;
        *(int**)(a[0] + 4) = a;
    }
    if ((int*)b[0] == a) {
        b[1] = (int)b;
        b[0] = (int)b;
        return;
    }
    *(int**)b[1] = b;
    *(int**)(b[0] + 4) = b;
}

// Declarations the functions below use (from _at_00750000.cpp).
typedef void (*FactoryFn)(void*);

extern FactoryFn GetFactory();

// @ 0x0075d920
void CallFactory(void* arg)
{
    GetFactory()(arg);
}

// @ 0x0075d930
void DeviceLost()
{
    ((IMessageServer*)SP::MessageServer())->Post(0x44edd9a, 0, 0);
}

// @ 0x0075d950
void DeviceRelease()
{
    int* g = g_DeviceGlobal;
    if (g != 0) {
        ((void(__stdcall*)(void*))(*(void***)g)[2])(g);
        g_DeviceGlobal = 0;
    }
    ((IMessageServer*)SP::MessageServer())->Post(0x44edd9b, 0, 0);
}

// @ 0x0075d990
void PaintSystemInit()
{
    if (((IPaintDevice*)g_d3dDevice)->GetResource(8, 0) >= 0)
        ((IPaintDevice*)g_d3dDevice)->GetResource(8, &g_DeviceGlobal);
    ((IMessageServer*)SP::MessageServer())->Post(0x44edd9c, 0, 0);
}
void * FUN_011ffa40(void *);
void RegisterArenaReadCallbacks();
void RegFF0000C();
void RegFF0000();
void RegFF0001C();
void RegFF0001();
void RegFF0002C();
namespace rw { namespace core { namespace arena { void * ArenaTypeRegGetType(int); } } }
namespace rw { namespace core { namespace arena { struct AtomTableRoot; } } }
rw::core::arena::AtomTableRoot * AtomTableSingleton();
void rwArenaOpen(unsigned int, unsigned int, unsigned int);
void RegisterMeshCompiledStateLinkArenaRead();
int RegisterState(void *);
void * FUN_011ffa40(void *);
namespace rw { namespace graphics { struct IndexDescriptor { static void RegisterArenaReadCallbacks(); }; } }

struct il2c_fr0_s0075d9e0 {
    int v_l72;
    char pad0[36];
    int v_l32[8];
};
extern "C" unsigned char g_013cc054[];
extern "C" unsigned char g_013cc058[];
extern "C" unsigned char g_013cc05c[];
extern "C" unsigned char g_013cc6a4[];
extern "C" unsigned char g_016f89c8[];
// @ 0x0075d9e0
float ScreenAspectRatio(float fallbackAspect)
{
    il2c_fr0_s0075d9e0 fr0;
    int t1000 = (int)(*(int*)g_016f89c8);
    float v_l80 = (float)0;
    int t1007 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)t1000))) + 60)))(t1000, (unsigned int)((int)((*(int*)&fallbackAspect))));
    fr0.v_l72 = 72;
    ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc6a4))(t1007, (unsigned int)((int)&fr0.v_l72));
    int t1014 = (int)&fr0.v_l32;
    int t1016 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc05c))(t1014, t1014, 0, 0);
    int t1019 = t1016;
    if (t1019 != 0) {
        int t1021 = (int)(*(int*)g_013cc058);
        int t1022 = (int)((int (__stdcall*)(unsigned int, unsigned int))(t1021))(t1019, 4);
        v_l80 = (float)t1022 / (float)(int)((int (__stdcall*)(unsigned int, unsigned int))(t1021))(t1019, 6);
        t1016 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc054))((unsigned int)(t1019));
    }
    return v_l80;
}

// @ 0x0075da90
void __stdcall GetDisplayName(int adapterIndex)
{
    D3D9AdapterInfo_GetAdapterString(adapterIndex);
    _ReadWriteBarrier();
}

// @ 0x0075daa0
void RendererImpl::SetViewer(int idx, void* viewer)
{
    mMutex.Lock(kTimeoutNone);
    mViewers[idx] = viewer;
    mMutex.Unlock();
}

// @ 0x0075dad0
void* RendererImpl::GetRenderStats(int idx)
{
    mMutex.Lock(kTimeoutNone);
    void* r = mViewers[idx];
    mMutex.Unlock();
    return r;
}

// @ 0x0075db00
void __stdcall RendererFlush(bool noSleep)
{
    int* d = g_DeviceGlobal;
    if (d != 0) {
        ((void(__stdcall*)(void*, int))(*(void***)d)[0x18 / 4])(d, 1);
        while (((int(__stdcall*)(void*, int, int, int))(*(void***)g_DeviceGlobal)[0x1c / 4])(g_DeviceGlobal, 0, 0, 1) == 1) {
            if (!noSleep) {
                unsigned int t = 0;
                EA::Thread::ThreadSleep(t);
            }
        }
    }
}

// @ 0x0075db70
void RendererImpl::GetRenderStatsCopy(int* out)
{
    mMutex.Lock(kTimeoutNone);
    __movsd((unsigned long*)out, (const unsigned long*)&mStats, 0xb);
    mMutex.Unlock();
}

// @ 0x0075dbb0
void RendererImpl::BoostRenderJobBudget(int budget)
{
    mMutex.Lock(kTimeoutNone);
    mRenderJobBudget = budget;
    mMutex.Unlock();
}

// @ 0x0075dbe0
bool RendererImpl::CheckDeviceReady()
{
    bool r = true;
    if (!mShaderStateDirty) {
        r = GetDeviceReady() != 0;
        if (mDeviceReadyLatch)
            mShaderStateDirty = true;
    }
    return r;
}

// @ 0x0075dc10
void SP::cRenderer::slot_35()
{
    RendererImpl* self = (RendererImpl*)this;
    if (!self->mShaderStateDirty)
        ReleaseDevice();
}

struct cGammaRamp_0075dc20 {
    unsigned short red[256];
    unsigned short green[256];
    unsigned short blue[256];
};
struct cD3DDevice_0075dc20 {
    virtual void __stdcall v00();
    virtual void __stdcall v04();
    virtual void __stdcall v08();
    virtual void __stdcall v0c();
    virtual void __stdcall v10();
    virtual void __stdcall v14();
    virtual void __stdcall v18();
    virtual void __stdcall v1c();
    virtual void __stdcall v20();
    virtual void __stdcall v24();
    virtual void __stdcall v28();
    virtual void __stdcall v2c();
    virtual void __stdcall v30();
    virtual void __stdcall v34();
    virtual void __stdcall v38();
    virtual void __stdcall v3c();
    virtual void __stdcall v40();
    virtual void __stdcall v44();
    virtual void __stdcall v48();
    virtual void __stdcall v4c();
    virtual void __stdcall v50();
    virtual void __stdcall SetGammaRamp(unsigned int swapChain, unsigned int flags, const cGammaRamp_0075dc20* ramp);  // +0x54
};
// @ 0x0075dc20
void __stdcall BuildPaletteTable(float gamma)
{
    cGammaRamp_0075dc20 ramp;
    for (int i = 0; i < 256; i++) {
        unsigned short v = (unsigned short)SseRoundToInt((float)pow((float)i * (1.0f / 255.0f), gamma) * 65535.0f);
        ramp.green[i] = ramp.blue[i] = ramp.red[i] = v;
    }
    ((cD3DDevice_0075dc20*)g_d3dDevice)->SetGammaRamp(0, 0, &ramp);
}


struct ID3D9_75dca0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual int __stdcall CheckDeviceFormat(unsigned int adapter, int devType, int adapterFmt,
                                            unsigned int usage, int rtype, int checkFmt); // +0x28
};

// @ 0x0075dca0
bool cRenderer_InitShaders()
{
    int caps = (int)DevCapsManager_GetD3DCAPS9();
    bool instancing = false;
    if (*(unsigned int*)(caps + 0xc4) >= 0xfffe0300u) {
        instancing = true;
    } else if (((ID3D9_75dca0*)g_D3D9State)->CheckDeviceFormat(0, 1, 0x16, 0, 1, 0x54534e49) == 0) {
        g_DevCaps = (int*)((int)g_DevCaps | 0x80000);
        g_DevCapsDword = 0x54534e49;
        instancing = true;
    }
    if ((*(unsigned char*)(caps + 0xd4) & 1) == 0)
        instancing = false;
    SP::sAppProperties->SetBoolProperty(0x668d4fa1, instancing);
    bool ok = StateCacheReset() != 0;
    return ok;
}

// @ 0x0075dd30
bool MergeLocalLights(int adapterIdx, int width, int height, int refreshRate)
{
    using rw::graphics::D3D9AdapterInfo;

    int numAdapters = D3D9AdapterInfo::GetNumAdapters();
    if (adapterIdx < 0 || adapterIdx >= numAdapters)
        return false;

    rw::ResourceDescriptor desc = D3D9AdapterInfo::GetResourceDescriptor(numAdapters);
    rw::Resource resource(g_pAllocPool->LockedAligned(desc.m_baseResourceDescriptors[0].m_size,
        desc.m_baseResourceDescriptors[0].m_alignment, 0, 0, 0, 0, 0, 0));
    const D3D9AdapterInfo* info = D3D9AdapterInfo::Initialize(resource, numAdapters);

    bool found = false;
    for (unsigned int i = 0; i < info[adapterIdx].numDisplayFormats; ++i) {
        const D3D9AdapterInfo::D3D9DisplayFormat& format = info[adapterIdx].displayFormat[i];
        if (format.format == D3DFMT_A8R8G8B8 || format.format == D3DFMT_X8R8G8B8 || format.format == D3DFMT_X8B8G8R8) {
            for (unsigned int j = 0; j < format.numModes; ++j) {
                if (format.modes[j].Width == width && format.modes[j].Height == height
                    && format.modes[j].RefreshRate == refreshRate) {
                    found = true;
                    break;
                }
            }
        }
    }

    ((::MemPool*)g_pAllocPool)->Release((int)resource.m_baseResources[0]);
    return found;
}

struct il2c_vc0_s0075de80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s0075de80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_015fd918[];
struct C_0041e920_s0075de80 { int FUN_0041e920(); };
extern "C" float __cdecl FUN_0075d9e0(...);
// @ 0x0075de80
void RendererImpl::RenderSettings(char useProps)
{
    int t1013;
    int t1001 = (int)(*(int*)g_015fd918);
    int t1004 = (int)this;
    if ((unsigned char)((*(int*)&useProps)) != 0) {
        do {
            if (t1001 != 0) {
                if ((unsigned char)((int)((il2c_vc0_s0075de80*)t1001)->s9((int)((-1011568302)), (int)((int)((int)&(*(int*)&useProps))))) != (unsigned char)0) {
                    int t1012 = (int)((*(int*)&useProps));
                    if (*(unsigned short*)((char*)t1012 + 18) == 13) {
                        t1013 = (int)((EA::Variant*)t1012)->GetFloat();
                        float t1016 = *(float*)t1013;
                        if (t1016 > (float)(0.0f)) {
                            mAspectRatio = (float)t1016;
                            break;
                        }
                    }
                }
            }
            mAspectRatio = (float)(float)FUN_0075d9e0(mScreenId);
        } while (0);
    }
    if (t1001 != 0) {
        t1013 = (int)((il2c_vc1_s0075de80*)t1001)->s9(88972227, (int)((int)((int)&(*(int*)&useProps))));
        if ((unsigned char)t1013 != (unsigned char)0) {
            int t1026 = (int)((*(int*)&useProps));
            if (*(unsigned short*)((char*)t1026 + 18) == 1) {
                t1013 = (int)((C_0041e920_s0075de80*)t1026)->FUN_0041e920();
                if (*(unsigned char*)t1013 != 0) {
                    if (mHasCanvas != 0) {
                        if (mAspectRatio > (float)(0.0f)) {
                            float t1031 = mScreenH;
                            mPixelAspectRatio = (float)(mAspectRatio / (mScreenW / t1031));
                            return;
                        }
                    }
                }
            }
        }
    }
    mPixelAspectRatio = (float)(float)(1.0f);
}

// @ 0x0075df60
void RendererImpl::UpdateCursorPosition()
{
    ScreenPoint pt;
    GetCursorPosition(&pt.x, &pt.y);
    int r[4];
    ((ICanvas*)SP_Canvas())->GetRect(r);
    pt.x -= r[0];
    pt.y -= r[1];
    int w = r[2] - r[0];
    int h = r[3] - r[1];
    if (w > 0 && h > 0) {
        mCursorX = (g_ScreenW * pt.x) / w;
        mCursorY = (g_ScreenH * pt.y) / h;
    }
}

// @ 0x0075dff0
void RendererImpl::SubRender(int a, int lo, int hi, void* extra, char flag, unsigned orbits)
{
    if (extra == 0)
        extra = mFrameViewers;
    unsigned skip = (unsigned char)flag ? 0x10000u : 0u;
    for (cLayerInfo* p = mFrameLayers.mpBegin; p != mFrameLayers.mpEnd; ++p) {
        int n = (int)p->mLayerNumber;
        if ((lo < 0 || lo <= n) && (hi < 0 || hi >= n) && (p->mInfoFlags & 1)) {
            ((SP::cIRenderLayer*)p->mLayer.get())->Render(p->mLayerFlags | orbits, (unsigned)n, extra, (cRenderStats*)a);
            p->mInfoFlags |= skip;
        }
    }
}

// @ 0x0075e090
void* RendererImpl::Layer(unsigned id)
{
    ScopedRendererLock lock(&mMutex);
    cLayerInfo* b = mLayers.mpBegin;
    cLayerInfo* e = mLayers.mpEnd;
    cLayerInfo* p = FindLayerEntry(b, e, id);
    if (p == mLayers.mpEnd || id != p->mLayerNumber)
        return 0;
    return p->mLayer.get();
}

// @ 0x0075e130
unsigned RendererImpl::SetInfoFlags(unsigned id, unsigned f)
{
    ScopedRendererLock lock(&mMutex);
    cLayerInfo* b = mLayers.mpBegin;
    cLayerInfo* e = mLayers.mpEnd;
    cLayerInfo* p = FindLayerEntry(b, e, id);
    if (p == mLayers.mpEnd || id != p->mLayerNumber)
        return 0;
    unsigned old = p->mInfoFlags;
    p->mInfoFlags = old | f;
    return old;
}

// @ 0x0075e1e0
unsigned RendererImpl::ClearInfoFlags(unsigned id, unsigned f)
{
    ScopedRendererLock lock(&mMutex);
    cLayerInfo* b = mLayers.mpBegin;
    cLayerInfo* e = mLayers.mpEnd;
    cLayerInfo* p = FindLayerEntry(b, e, id);
    if (p == mLayers.mpEnd || id != p->mLayerNumber)
        return 0;
    unsigned old = p->mInfoFlags;
    p->mInfoFlags = old & ~f;
    return old;
}

// @ 0x0075e290
unsigned RendererImpl::GetInfoFlags(unsigned id)
{
    ScopedRendererLock lock(&mMutex);
    cLayerInfo* b = mLayers.mpBegin;
    cLayerInfo* e = mLayers.mpEnd;
    cLayerInfo* p = FindLayerEntry(b, e, id);
    if (p == mLayers.mpEnd || id != p->mLayerNumber)
        return 0;
    return p->mInfoFlags;
}

// @ 0x0075e330
int RendererImpl::NumLayers()
{
    mMutex.Lock(kTimeoutNone);
    int n = (int)(mLayers.mpEnd - mLayers.mpBegin);
    mMutex.Unlock();
    return n;
}

// @ 0x0075e370
void* RendererImpl::LayerInfoAt(int idx)
{
    mMutex.Lock(kTimeoutNone);
    void* r = mLayers.mpBegin[idx].mLayer.get();
    mMutex.Unlock();
    return r;
}

// @ 0x0075e3b0
void* RendererImpl::LayerInfoAtIndex(int idx)
{
    mMutex.Lock(kTimeoutNone);
    void* r = &mLayers.mpBegin[idx];
    void*& rRef = r;
    mMutex.Unlock();
    return rRef;
}

// @ 0x0075e3f0
int RenderLayerInfo(int a, int b)
{
    return a + b; // partial placeholder
}

struct KeyInfo;
struct KeyFlags;
void __cdecl InterpolateKeyframes(float* out, char** keys, int timeOffset, float t, KeyInfo* info, KeyFlags* flags);   // SPEngine/SPGraphicsMultiBlender.cpp
void FUN_012056a0(int a, int b);   // RenderWare/_at_01200000.cpp
extern "C" void __cdecl FUN_012056f0(...);
int FUN_01205740(int a, int b);
extern "C" unsigned char g_015d09ac[];
extern "C" unsigned char g_015d09c4[];
extern "C" unsigned char g_016c8b44[];
struct C_00928a30_s0075e4f0 { int FUN_00928a30(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_011ed9e0(...);
extern "C" void __cdecl FUN_011f0820(...);
extern "C" void __cdecl FUN_011f3480(...);
extern "C" void __cdecl FUN_011f38c0(...);
extern "C" void __cdecl FUN_011f4250(...);
extern "C" void __cdecl FUN_011f51b0(...);
extern "C" void __cdecl FUN_011f9540(...);
extern "C" void __cdecl FUN_011fa210(...);
extern "C" void __cdecl FUN_011fa2a0(...);
extern "C" void __cdecl FUN_011fd950(...);
extern "C" void __cdecl FUN_011fd970(...);
extern "C" void __cdecl FUN_011fe710(...);
extern "C" int __cdecl FUN_011ffa40(...);
extern "C" void __cdecl FUN_01200900(...);
extern "C" void __cdecl FUN_01200920(...);
extern "C" void __cdecl FUN_01200a70(...);
extern "C" void __cdecl FUN_01200a90(...);
extern "C" void __cdecl FUN_01200f60(...);
extern "C" void __cdecl FUN_01201010(...);
extern "C" void __cdecl FUN_01201030(...);
extern "C" void __cdecl FUN_012010a0(...);
extern "C" void __cdecl FUN_012010c0(...);
extern "C" void __cdecl FUN_01205800(...);
// @ 0x0075e4f0
__declspec(noinline) bool RendererImpl::InitArenaSystem()
{
    int t1002 = (int)this;
    int t1003 = (int)(*(int*)g_016c8b44);
    int t1004 = (int)((C_00928a30_s0075e4f0*)t1003)->FUN_00928a30(1024, 16, 0, 0, 0, 0, 0, 0);
    *(int*)&mArenaMem = t1004;
    rwArenaOpen((unsigned int)(*(int*)&mArenaMem), 1024, (unsigned int)((unsigned int)(int)AtomTableSingleton()));
    FUN_011f0820();
    FUN_011ed9e0();
    FUN_011fa2a0();
    FUN_011f4250();
    RegisterArenaReadCallbacks();
    RegisterMeshCompiledStateLinkArenaRead();
    FUN_011f3480();
    FUN_011f38c0();
    rw::graphics::IndexDescriptor::RegisterArenaReadCallbacks();
    FUN_011f51b0();
    FUN_011f9540();
    FUN_011fa210();
    FUN_01205800();
    FUN_01205800();
    *(int*)((char*)(int)rw::core::arena::ArenaTypeRegGetType(524291) + 12) = (int)((int)&FUN_01205740);
    FUN_01200900();
    FUN_012010a0();
    FUN_011fd950();
    FUN_01201010();
    FUN_01200f60();
    FUN_01200a70();
    FUN_011fe710();
    RegisterState((void *)g_015d09c4);
    RegisterState((void *)g_015d09ac);
    *(int*)((char*)(int)FUN_011ffa40((void *)((void *)1)) + 4) = (int)((int)&InterpolateKeyframes);
    RegFF0000C();
    RegFF0001C();
    RegFF0002C();
    FUN_01200920();
    FUN_012010c0();
    FUN_011fd970();
    FUN_01200a90();
    RegFF0000();
    RegFF0001();
    FUN_01201030();
    int t1119 = (int)rw::core::arena::ArenaTypeRegGetType(524291);
    *(int*)((char*)t1119 + 4) = (int)((int)&FUN_012056a0);
    *(int*)((char*)t1119 + 8) = (int)((int)&FUN_012056f0);
    return true;
}


// a list node of 0x40 bytes; its value starts with a counted reference and is copy-constructed in place
struct IRenderRef_0075e750 { virtual void AddRef(); virtual void Release(); };
struct RenderRef_0075e750 {
    IRenderRef_0075e750* mpObject;
    RenderRef_0075e750(const RenderRef_0075e750& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RenderRef_0075e750();
};
struct RenderWords_0075e750 { int w[11]; };
struct RenderValue_0075e750 {
    RenderRef_0075e750 mRef; int mA; int mB; RenderWords_0075e750 mRest;
    RenderValue_0075e750(const RenderValue_0075e750& x) : mRef(x.mRef), mA(x.mA), mB(x.mB), mRest(x.mRest) {}
    static void* operator new(unsigned int, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};
struct RenderNode_0075e750 { void* mpNext; void* mpPrev; char mValue[0x38]; };   // value at +0x08

// @ 0x0075e750 ?CreateRenderNode_0075e750@@YGPAURenderNode_0075e750@@ABURenderValue_0075e750@@@Z
RenderNode_0075e750* __stdcall CreateRenderNode_0075e750(const RenderValue_0075e750& value)
{
    RenderNode_0075e750* const node = (RenderNode_0075e750*)operator new[](0x40, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new ((void*)&node->mValue) RenderValue_0075e750(value);
    return node;
}

extern "C" void* LoadResource_005d60f0(void* size, void* align) throw(...);          // 0x005d60f0, the game's malloc
extern "C" void FUN_00900b10(void* p, unsigned int size) throw(...);                 // 0x00900b10, its realloc
void f_47410(void* p, void* pContext);                                               // 0x00f47410, its free
extern void* g_pfnIndexBuffer;                                                       // 0x016f4ae4, RenderWare's malloc hook
extern void* g_rwReallocFn;                                                          // 0x016f4ae8
extern void* g_pfnFree;                                                              // 0x016f4aec
extern void __cdecl FUN_011f8ae0(void (*pCallback)(void*));                          // 0x011f8ae0
extern int  __cdecl FUN_011f84b0();                                                  // 0x011f84b0, create the device object
extern int  __cdecl FUN_012057a0();                                                  // 0x012057a0
extern void __cdecl FUN_006926f0(void* pThreadBlock);                                // 0x006926f0
extern void __cdecl rwArenaClose();                                                  // 0x011e43c0
extern "C" bool TryGetUIntProperty(void* pList, unsigned int id, unsigned int* pValue) throw(...);   // 0x00410370
extern "C" __declspec(dllimport) unsigned int __stdcall timeBeginPeriod(unsigned int);
extern "C" __declspec(dllimport) unsigned int __stdcall timeEndPeriod(unsigned int);
void FUN_011fb220();
void FUN_011f7f10();
void FUN_011f7fa0();

inline bool RendererImpl::InitGraphics()
{
    FUN_011f8ae0(CallFactory);
    if (!FUN_011f84b0())
        return false;
    FUN_012057a0();
    return true;
}

inline void RendererImpl::ShutdownArenaSystem()
{
    if (mArenaMem) {
        rwArenaClose();
        ((::MemPool*)g_pAllocPool)->Release((int)mArenaMem);
        mArenaMem = 0;
    }
}

// @ 0x0075e830   hand RenderWare the game's allocator, open the device and set up the renderer's defaults
bool RendererImpl::Init()
{
    if (mInitialized)
        return false;
    g_pfnIndexBuffer = (void*)LoadResource_005d60f0;
    g_rwReallocFn = (void*)FUN_00900b10;
    g_pfnFree = (void*)f_47410;
    if (!InitArenaSystem())
        return false;
    if (!InitGraphics()) {
        ShutdownArenaSystem();
        return false;
    }
    mInitialized = true;
    TryGetUIntProperty(SP::sAppProperties, 0x2a82464, (unsigned int*)&mRenderJobBudget);
    mDefaultRenderJobBudget = mRenderJobBudget;
    mMessageServer = SP::MessageServer();
    FUN_006926f0((void*)__readfsdword(0x18));
    timeBeginPeriod(1);
    mTimer.Start();
    return true;
}

typedef rw::graphics::Device::Parameters DeviceParameters;
extern int g_params[15];                                             // 0x01712444, the device's DeviceParameters
struct DispMode { int a, b, c, d; };                                 // width, height, refresh rate, format
DispMode __cdecl D3D9GetDesktopDisplayMode();                        // 0x011f8270
int __cdecl FUN_011f8680(int* p);                                    // 0x011f8680, Device::StartInternal
class Device { public: static int Reset(int* p); };                  // 0x011f7fd0
extern "C" int __cdecl FUN_00689590();                               // 0x00689590, the x87 exceptions that are on
extern "C" void __cdecl FUN_00689560(int exceptions);                // 0x00689560, turns them on again
struct ShaderDef_s011f3f20 {
    unsigned short m_id;              // +0x00
    int            f04;               // +0x04
    bool           f08;               // +0x08
    bool           f09;               // +0x09
    int            f0c, p10, p14, p18, p1c;   // +0x0c
};
extern ShaderDef_s011f3f20 g_shaderDefs[2048];                       // 0x016fa5e8
struct MaterialShaders {                                             // SP::cMaterialManager
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual void ReleaseShaders();                                   // +0x68, 0x0070e4e0
    virtual void RestoreShaders();                                   // +0x6c, 0x0070e5e0
};
static __forceinline void SaveShaderDef(unsigned short id, ShaderDef_s011f3f20& saved)
{
    saved.f04 = g_shaderDefs[id].f04;
    saved.f0c = g_shaderDefs[id].f0c;
    saved.p10 = g_shaderDefs[id].p10;
    saved.p14 = g_shaderDefs[id].p14;
    saved.p18 = g_shaderDefs[id].p18;
    saved.p1c = g_shaderDefs[id].p1c;
}
static __forceinline void RestoreShaderDef(unsigned short id, const ShaderDef_s011f3f20& saved)
{
    g_shaderDefs[id].m_id = id;
    g_shaderDefs[id].f04 = saved.f04;
    g_shaderDefs[id].p1c = saved.p1c;
    g_shaderDefs[id].p10 = saved.p10;
    g_shaderDefs[id].p14 = saved.p14;
    g_shaderDefs[id].f08 = false;
    g_shaderDefs[id].f09 = false;
    g_shaderDefs[id].p18 = saved.p18;
}
struct VariantView { void* mpData; int m04[3]; unsigned short mnFlags, mnType; };   // EA::Variant
static __forceinline bool GetBoolProperty(SP::cDirectPropertyList* list, unsigned int id)
{
    VariantView* value;
    if (list && ((bool (__thiscall*)(void*, unsigned int, VariantView**))(*(void***)list)[0x24 / 4])(list, id, &value) && value->mnType == 1)
        return *(const bool*)((value->mnFlags & 0x30) ? value->mpData : value);
    return false;
}

// @ 0x0075e900
// Changes the resolution, the screen or between a window and the full screen; a negative value keeps what is set.
void RendererImpl::SetDisplayMode(bool fullScreen, int width, int height, int adapter)
{
    DeviceParameters params = *(const DeviceParameters*)g_params;
    width = width < 0 ? params.width : width;
    if (height < 0)
        height = params.height;
    if (adapter < 0)
        adapter = params.adapter;
    const int refreshRate = SP::sAppProperties->GetIntProperty(0xd77e98);
    fullScreen = SP::sAppProperties->BoolProp(0x5dd4647) || fullScreen;
    const DispMode desktop = D3D9GetDesktopDisplayMode();
    if (fullScreen) {
        if (!MergeLocalLights(adapter, width, height, refreshRate))
            fullScreen = false;
    } else if (params.fullScreen) {
        if (width > desktop.a || height > desktop.b)
            return;
    }
    const bool wasFullScreen = params.fullScreen != 0;
    const bool resized = params.width != width || params.height != height;
    params.fullScreen = fullScreen;
    params.width = width;
    params.height = height;
    params.refreshRate = refreshRate;
    if (!mIsPerfHUDActive && adapter >= 0 && params.adapter != adapter) {
        params.adapter = adapter;
        MaterialShaders* const materials = (MaterialShaders*)SP::MaterialManager();
        ShaderDef_s011f3f20 saved[2048];
        if (materials) {
            materials->ReleaseShaders();
            for (unsigned int i = 0; i < 2048; ++i)
                SaveShaderDef((unsigned short)i, saved[i]);
        }
        FUN_011f7f10();
        *(DeviceParameters*)g_params = params;
        FUN_011f8680((int*)&params);
        if (materials) {
            for (unsigned int i = 0; i < 2048; ++i)
                RestoreShaderDef((unsigned short)i, saved[i]);
            materials->RestoreShaders();
        }
    } else {
        const int exceptions = FUN_00689590();
        Device::Reset((int*)&params);
        FUN_00689560(exceptions);
    }
    mScreenW = width;
    mScreenH = height;
    mHasCanvas = fullScreen;
    if (GetBoolProperty(SP::sAppProperties, 0x54d9bc3) && mHasCanvas && mAspectRatio > 0.0f)
        mPixelAspectRatio = mAspectRatio / ((float)mScreenW / (float)mScreenH);
    else
        mPixelAspectRatio = 1.0f;
    ICanvas* const canvas = (ICanvas*)SP_Canvas();
    canvas->SetFullScreen(fullScreen, params.width, params.height);
    if (fullScreen)
        canvas->SetRect(0, 0, width, height, adapter);
    else if (wasFullScreen || resized) {
        if (width < desktop.a && height < desktop.b)
            canvas->SetRect(0x7fffffff, 0x7fffffff, width, height, adapter);
        else
            canvas->SetRect(10, 40, width, height, adapter);
    }
}


struct RenderNode {
    SP::RefObj* mpObject;
    int mData[3];
    float mWeight;
    ~RenderNode() { if (mpObject) mpObject->Release(); }
};
struct RenderNodeStorage {
    RenderNode* mpBegin;
    RenderNode* mpEnd;
    RenderNode* mpCapacity;
    unsigned int mAllocator;
    RenderNode* mpBuffer;
    ~RenderNodeStorage() {
        if (mpBegin && mpBegin != mpBuffer)
            operator delete[](mpBegin);
    }
};
struct RenderNodeArray : RenderNodeStorage {
    ~RenderNodeArray();
};

// @ 0x0075eda0
RenderNodeArray::~RenderNodeArray()
{
    RenderNode* end = mpEnd;
    for (RenderNode* node = mpBegin; node < end; ++node)
        node->~RenderNode();
}

// cPropertyInfo<float>: a float value watched on a property list (held by intrusive_ptr).
struct cFloatPropListTarget {
    virtual void AddRef();
    virtual void Release();
};
struct cFloatPropListRef {
    cFloatPropListTarget* mpObject;
    cFloatPropListRef(cFloatPropListTarget* p) : mpObject(p)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~cFloatPropListRef()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct cFloatPropertyInfo {
    float mValue;                          // +0x00
    cFloatPropListRef mpList;              // +0x04
    uint32_t mPropertyID;                  // +0x08
    int mModCount;                         // +0x0c
    cFloatPropertyInfo(cFloatPropListTarget* pList, uint32_t propertyID, float value);
    void Attach(cFloatPropListTarget* pList);   // 0x0075e6d0
    bool FUN_0075e620();                        // re-reads the value when the list has changed
};

struct Property_004e4230 {                      // SPBake/_at_004e4230.cpp
    float* Get();                               // 0x004e4230
};

// @ 0x0075e620
bool cFloatPropertyInfo::FUN_0075e620()
{
    SP::cPropertyList* const list = (SP::cPropertyList*)mpList.mpObject;
    if (list != 0) {
        int parentCount = list->mParent ? list->mParent->GetModificationCount() : 0;
        if (mModCount != list->mModificationCount + parentCount) {
            int parentCount2 = list->mParent ? list->mParent->GetModificationCount() : 0;
            mModCount = list->mModificationCount + parentCount2;
            const EA::Variant* value;
            if (list->GetProperty(mPropertyID, &value)) {
                float* p = ((Property_004e4230*)value)->Get();
                float f = *p;
                if (mValue != f) {
                    mValue = f;
                    return true;
                }
            }
        }
    }
    return false;
}

extern "C" unsigned char g_015d9c6c[];
// @ 0x0075e6d0
void cFloatPropertyInfo::Attach(cFloatPropListTarget* pList)
{
    if (((SP::cPropertyList*)pList)->GetProperty(mPropertyID, (const EA::Variant**)&pList)) {
        EA::Variant* value = (EA::Variant*)pList;
        unsigned short type = value->mTypeId;
        const float* p;
        do {
            if (type == 13 || type == 16) {
                if (value->mFlags & 0x30) {
                    p = *(const float**)value;
                    break;
                }
                p = (const float*)(type ? (int)value : 0);
                break;
            }
            p = (const float*)g_015d9c6c;
        } while (0);
        mValue = *p;
    }
    SP::cPropertyList* list = (SP::cPropertyList*)mpList.mpObject;
    int parentCount = list->mParent ? list->mParent->GetModificationCount() : 0;
    mModCount = list->mModificationCount + parentCount;
}

extern "C" unsigned char g_textureCaps;          // 0x016fa3bd
extern unsigned int g_16f9530[17];
extern "C" char g_016f9574[];
extern "C" char g_016f9ff0[];
extern "C" char g_16fa38c[20];
extern "C" char g_016f9248[];
struct ShaderGlobalsOwner_0075eca0 {   // RendererImpl's primary vtable, slot 14
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Refresh();
};
// @ 0x0075eca0
void RendererImpl::InitShaderGlobals(int unused)
{
    int params[15];
    memcpy(params, g_params, sizeof(params));
    int width = params[2];
    int height = params[3];
    *(int*)((char*)this + 92) = width;
    *(int*)((char*)this + 96) = height;
    ((ShaderGlobalsOwner_0075eca0*)this)->Refresh();
    cFloatPropertyInfo* gamma = (cFloatPropertyInfo*)((char*)this + 1592);
    if (gamma->FUN_0075e620())
        ((void (__thiscall*)(void*, float))&BuildPaletteTable)(this, gamma->mValue);
    unsigned char caps = (unsigned char)SP::sAppProperties->BoolProp(0x5c9621f);
    int count = caps ? 8 : 1;
    g_textureCaps = caps;
    unsigned* slot = (unsigned*)g_016f9ff0;
    int* dirty = (int*)g_16f9530;
    do {
        *dirty |= 512;
        *slot = count;
        dirty++;
        slot += 14;
    } while ((int)dirty < (int)g_016f9574);
    *(int*)g_16fa38c |= 524288;
    *(int*)g_016f9248 = 0;
}

struct PropertiesView_0075f030 {   // SP::cDirectPropertyList's vtable
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void SetProperty(int id, int value); virtual void s6(); virtual int HasProperty(int id);
};
struct CanvasView_0075f030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();
    virtual int s37();
};
namespace SP { class ICanvas; ICanvas* Canvas(); }   // 0x0067dcf0
struct VariantAccess_0075f030 : EA::Variant { using EA::Variant::Destruct; };
template <> EA::Variant& EA::Variant::operator=<bool>(const bool& v);   // 0x00422e20
extern "C" void __fastcall FUN_011f8340(char* self, int edx_unused, int a4);
void __cdecl FUN_011f8110(...);
void __cdecl FUN_011f8240(...);
void __cdecl FUN_011f8250(...);
void __cdecl FUN_011f8260(...);
extern "C" unsigned char g_015d07c0[];
extern "C" unsigned char g_015d07c4[];
void __cdecl FUN_00d77e97(...);
void __cdecl FUN_00d77e98(...);
void __cdecl FUN_00d77e99(...);
void __cdecl FUN_00d77e9a(...);
void __cdecl FUN_00d77e9b(...);
void __cdecl FUN_00d77e9c(...);
void __cdecl FUN_00d77e9d(...);
void __cdecl FUN_00d77e9e(...);
void il2c_release_0075f030();
struct EhState_0075f030 { __forceinline ~EhState_0075f030() { int x = 0; if (x) il2c_release_0075f030(); } };
// @ 0x0075f030
bool RendererImpl::RegisterRenderProperties(int width, int height, int fullScreen, int unused)
{
    int t1004;
    unsigned char v_l165;
    unsigned char v_l164;
    unsigned char v_l163;
    unsigned char v_l162;
    int v_l156;
    int t1012;
    int v_l160;
    int t1013;
    int t1017;
    int t1023;
    int t1027;
    int t1033;
    int t1037;
    int t1043;
    int t1047;
    int t1053;
    int t1057;
    unsigned char t1060;
    int t1062;
    int t1064;
    int v_l152[5];
    int t1070;
    unsigned char t31;
    int t1075;
    int t1082;
    int t1086;
    int t1090;
    int t1094;
    unsigned char t44;
    int t1098;
    int t1102;
    int t1106;
    unsigned char t1110;
    int t1111;
    unsigned char v_l161;
    int t1115;
    int t1118;
    int t1124;
    int t1130;
    int v_l132[15];
    int t1135;
    unsigned char t1138;
    int t1140;
    int t1141;
    unsigned char t1142;
    int t1145;
    unsigned char t1147;
    unsigned char t1149;
    int t1159;
    int t1163;
    int t1165;
    int t1170;
    unsigned char t1173;
    bool t1180;
    int t1183;
    int v_l72[15];
    unsigned char t1187;
    int t1188;
    int t1189;
    int t1194;
    float t1199;
    int t1210;
    t1004 = (int)((int)(*(int*)g_015fd918));
    v_l165 = (unsigned char)((int)1);
    v_l164 = (unsigned char)((int)1);
    v_l163 = (unsigned char)((int)1);
    v_l162 = (unsigned char)((int)0);
    v_l156 = (int)((int)(0));
    t1012 = (int)((int)(0) + (int)60);
    v_l160 = (int)((int)1);
    t1013 = (int)((PropertiesView_0075f030*)(t1004))->HasProperty((int)((int)(-927316566)));
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1017 = (int)((SP::cDirectPropertyList*)(t1004))->GetIntProperty((unsigned int)((int)(-927316566)));
        *(int*)g_015d07c0 = (int)(t1017);
    }
    t1023 = (int)((PropertiesView_0075f030*)(t1004))->HasProperty((int)((int)(-1756097751)));
    if ((unsigned char)(t1023) != (unsigned char)0) {
        t1027 = (int)((SP::cDirectPropertyList*)(t1004))->GetIntProperty((unsigned int)((int)(-1756097751)));
        *(int*)g_015d07c4 = (int)(t1027);
    }
    t1033 = (int)((PropertiesView_0075f030*)(t1004))->HasProperty((int)((int)491306895));
    if ((unsigned char)(t1033) != (unsigned char)0) {
        t1037 = (int)((SP::cDirectPropertyList*)(t1004))->GetIntProperty((unsigned int)((int)491306895));
        *(int*)g_015d07c0 = (int)(t1037);
    }
    t1043 = (int)((PropertiesView_0075f030*)(t1004))->HasProperty((int)((int)1405226800));
    if ((unsigned char)(t1043) != (unsigned char)0) {
        t1047 = (int)((SP::cDirectPropertyList*)(t1004))->GetIntProperty((unsigned int)((int)1405226800));
        *(int*)g_015d07c4 = (int)(t1047);
    }
    t1053 = (int)((PropertiesView_0075f030*)(t1004))->HasProperty((int)((int)&FUN_00d77e97));
    if ((unsigned char)(t1053) != (unsigned char)0) {
        t1057 = (int)((SP::cDirectPropertyList*)(t1004))->BoolProp((unsigned int)((int)&FUN_00d77e97));
        v_l165 = (unsigned char)((unsigned char)(t1057));
    } else {
        t1060 = (unsigned char)((unsigned char)(fullScreen));
        v_l165 = (unsigned char)(t1060);
        t1062 = (int)((int)&v_l165);
        (*(unsigned short*)&v_l152[4]) = (unsigned short)((unsigned short)((int)(0)));
        t1064 = (int)((int)&v_l152);
        (*(unsigned short*)((char*)&v_l152[0] + 18)) = (unsigned short)((unsigned short)((int)(0)));
        ((EA::Variant*)t1064)->operator=<bool>(*(const bool*)t1062);
        {
            EhState_0075f030 e0_0;
            t1070 = (int)((int)&v_l152);
            ((PropertiesView_0075f030*)(t1004))->SetProperty((int)((int)&FUN_00d77e97), (int)(t1070));
        }
        t31 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l152[4])) & (unsigned char)4);
        if (t31 != (unsigned char)0) {
            t1075 = (int)((int)&v_l152);
            ((VariantAccess_0075f030*)t1075)->Destruct(false);
        }
    }
    t1082 = (int)((PropertiesView_0075f030*)(t1004))->HasProperty((int)((int)&FUN_00d77e99));
    if ((unsigned char)(t1082) != (unsigned char)0) {
        t1086 = (int)((SP::cDirectPropertyList*)(t1004))->GetIntProperty((unsigned int)((int)&FUN_00d77e98));
        t1012 = (int)(t1086);
        t1090 = (int)((SP::cDirectPropertyList*)(t1004))->GetIntProperty((unsigned int)((int)&FUN_00d77e99));
        v_l156 = (int)(t1090);
        t1094 = (int)((SP::cDirectPropertyList*)(t1004))->BoolProp((unsigned int)((int)&FUN_00d77e9a));
        t44 = (unsigned char)((int)((unsigned char)(t1094)) == (int)((int)0));
        v_l164 = (unsigned char)(t44);
        t1098 = (int)((SP::cDirectPropertyList*)(t1004))->BoolProp((unsigned int)((int)&FUN_00d77e9b));
        v_l163 = (unsigned char)((unsigned char)(t1098));
        t1102 = (int)((SP::cDirectPropertyList*)(t1004))->BoolProp((unsigned int)((int)&FUN_00d77e9c));
        v_l162 = (unsigned char)((unsigned char)(t1102));
        t1106 = (int)((SP::cDirectPropertyList*)(t1004))->BoolProp((unsigned int)((int)&FUN_00d77e9d));
        t1110 = (unsigned char)((unsigned char)(t1106));
        t1111 = (int)((SP::cDirectPropertyList*)(t1004))->BoolProp((unsigned int)((int)&FUN_00d77e9e));
        v_l161 = (unsigned char)((unsigned char)(t1111));
        t1115 = (int)((SP::cDirectPropertyList*)(t1004))->GetIntProperty((unsigned int)((int)97088584));
        v_l160 = (int)(t1115);
        if (t1110 != (unsigned char)0 || v_l161 != t1110) {
            v_l163 = (unsigned char)((int)0);
            if (v_l161 != (unsigned char)0) {
                v_l164 = (unsigned char)((int)0);
            }
        }
    }
    t1118 = (int)SP::Canvas();
    t1124 = (int)((CanvasView_0075f030*)(t1118))->s37();
    FUN_011f8110((unsigned int)(t1124));
    t1130 = (int)((int)&v_l132);
    ((void (__thiscall*)(int, int))&FUN_011f8340)(t1130, 2);
    t1135 = (int)(v_l156);
    (*(int*)&v_l132[2]) = (int)((int)(width));
    (*(int*)&v_l132[3]) = (int)((int)(height));
    (*(int*)&v_l132[0]) = (int)(t1135);
    t1138 = (unsigned char)((int)(v_l164) == (int)((unsigned char)((int)(0))));
    t1140 = (int)((unsigned char)(fullScreen));
    (*(int*)&v_l132[4]) = (int)(t1012);
    t1141 = (int)((int)(t1138) + (int)1);
    (*(int*)&v_l132[1]) = (int)(t1141);
    t1142 = (unsigned char)((int)(v_l165) != (int)((unsigned char)((int)(0))));
    (*(int*)&v_l132[5]) = (int)((int)22);
    (*(int*)&v_l132[6]) = (int)((int)21);
    (*(int*)&v_l132[7]) = (int)((int)75);
    (*(int*)&v_l132[9]) = (int)(t1140);
    switch ((unsigned int)((int)(t1142))) {
      case 1:
        (*(int*)&v_l132[8]) = (int)((int)1);
        break;
      case 0:
        (*(int*)&v_l132[8]) = (int)((int)0);
    }
    t1145 = (int)(v_l160);
    t1147 = (unsigned char)((int)(v_l162) == (int)((unsigned char)((int)(0))));
    (*(int*)&v_l132[14]) = (int)(t1145);
    t1149 = (unsigned char)((int)(v_l163) == (int)((unsigned char)((int)(0))));
    (*(int*)&v_l132[12]) = (int)((int)(t1147));
    (*(int*)&v_l132[11]) = (int)((int)(t1149));
    FUN_011f8240((unsigned int)((int)&DeviceLost));
    FUN_011f8250((unsigned int)((int)&DeviceRelease));
    FUN_011f8260((unsigned int)((int)&PaintSystemInit));
    t1159 = (int)FUN_00689590();
    t1163 = (int)((int)&v_l132);
    t1165 = (int)((int)&v_l132);
    memcpy((void*)g_params, (const void*)(t1165), (unsigned int)((int)60));
    t1170 = (int)FUN_011f8680((int*)t1163);
    t1173 = (unsigned char)((int)(t1170) != (int)((int)0));
    *(unsigned char*)((char*)((int)this) + 13) = (unsigned char)(t1173);
    FUN_00689560((unsigned int)(t1159));
    if ((unsigned char)*(unsigned char*)((char*)((int)this) + 13) == (unsigned char)0) {
        ::FUN_011f7fa0();
        t1180 = false;
    } else {
        t1183 = (int)((int)&v_l72);
        memcpy((void*)(t1183), (const void*)g_params, (unsigned int)((int)60));
        t1187 = (unsigned char)((unsigned char)(fullScreen));
        t1188 = (int)((*(int*)&v_l72[2]));
        t1189 = (int)((*(int*)&v_l72[3]));
        *(int*)((char*)((int)this) + 92) = (int)(t1188);
        *(int*)((char*)((int)this) + 96) = (int)(t1189);
        *(unsigned char*)((char*)((int)this) + 108) = (unsigned char)(t1187);
        RenderSettings(1);
        t1194 = (int)((int)this + (int)1592);
        ((cFloatPropertyInfo*)t1194)->FUN_0075e620();
        t1199 = (float)(*(float*)((char*)(t1194)));
        if (!(t1199 == (float)(1.0f))) {
            ((cFloatPropertyInfo*)t1194)->FUN_0075e620();
            ((void (__thiscall*)(void*, float))&BuildPaletteTable)(this, (float)(*(float*)((char*)(t1194))));
        }
        t1210 = (int)((int (__thiscall*)(void*))&cRenderer_InitShaders)(this);
        t1180 = ((int)((unsigned char)(t1210)) != (int)((int)0));
    }
    return t1180;
}

// SPTerrain/SPTerrainSystem.cpp calls 0x0075e620 by this name.
bool RenderStageReady(int self)
{
    return ((cFloatPropertyInfo*)self)->FUN_0075e620();
}

// @ 0x0075ee10
cFloatPropertyInfo::cFloatPropertyInfo(cFloatPropListTarget* pList, uint32_t propertyID, float value)
    : mValue(value), mpList(pList), mPropertyID(propertyID), mModCount(0)
{
    if (pList)
        Attach(pList);
}

// @ 0x0075ee90
Elem* Elem::Copy(Elem* src)
{
    Elem* dst = this;
    RNode* node = src->p;
    dst->p = node;
    if (node != 0)
        node->AddRef();
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->f = src->f;
    return dst;
}

// uninitialized_copy over 20-byte elements that start with a counted reference
struct RefElement_0075ef80 {
    void* mObj; int mA; int mB; int mC; float mD;
    __forceinline RefElement_0075ef80(const RefElement_0075ef80& o)
    {
        mObj = o.mObj;
        if (mObj != 0)
            (**(void(__thiscall***)(void*))mObj)(mObj);
        mA = o.mA;
        mB = o.mB;
        mC = o.mC;
        mD = o.mD;
    }
    static void* operator new(unsigned, void* p) { return p; }
    static void operator delete(void*, void*) {}
};

// @ 0x0075eed0
RefElement_0075ef80* CopyElemRange(RefElement_0075ef80* first, RefElement_0075ef80* last, RefElement_0075ef80* dst)
{
    for (; first != last; ++first, ++dst)
        ::new ((void*)dst) RefElement_0075ef80(*first);
    return dst;
}
template <class T> struct RefElementIter_0075ef80 {
    T* mIterator;
    __forceinline RefElementIter_0075ef80(const RefElementIter_0075ef80& x) : mIterator(x.mIterator) {}
    __forceinline RefElementIter_0075ef80& operator++() { ++mIterator; return *this; }
    __forceinline bool operator!=(const RefElementIter_0075ef80& x) const { return mIterator != x.mIterator; }
    __forceinline T& operator*() const { return *mIterator; }
};

// @ 0x0075ef80 ?UninitCopyRefs_0075ef80@@YA?AU?$RefElementIter_0075ef80@URefElement_0075ef80@@@@U?$RefElementIter_0075ef80@$$CBURefElement_0075ef80@@@@0U1@@Z
RefElementIter_0075ef80<RefElement_0075ef80> __cdecl UninitCopyRefs_0075ef80(RefElementIter_0075ef80<const RefElement_0075ef80> first, RefElementIter_0075ef80<const RefElement_0075ef80> last, RefElementIter_0075ef80<RefElement_0075ef80> dest)
{
    RefElementIter_0075ef80<RefElement_0075ef80> current(dest);
    for (; first != last; ++first, ++current)
        new ((void*)&*current) RefElement_0075ef80(*first);
    return current;
}

// Declarations the functions below use (from _at_00750000.cpp).
// ---- items of slice s0075f020 ----
void FUN_0075eda0();

// ---- items of slice s0075f7d0 ----
struct RenderJobList {
    void* erase(void* pos);          // 0x0075f3f0
    void* erase_thunk(void* pos);    // 0x0075f7d0
};

// @ 0x0075f020
void FUN_0075f020()
{
    FUN_0075eda0();
}


// @ 0x0075f430
Elem* CopyBackward(Elem* first, Elem* last, Elem* dest)
{
    if (last != first) {
        do {
            last--;
            dest--;
            RNode* np = last->p;
            RNode* dp = dest->p;
            if (np != dp) {
                if (np != 0)
                    np->AddRef();
                dest->p = np;
                if (dp != 0)
                    dp->Release();
            }
            dest->b = last->b;
            dest->c = last->c;
            dest->d = last->d;
            dest->f = last->f;
        } while (last != first);
    }
    return dest;
}

// @ 0x0075f4a0
extern "C" Elem* CopyForward_0075f4a0(Elem* first, Elem* last, Elem* dest) throw(...)
{
    if (first != last) {
        do {
            RNode* np = first->p;
            RNode* dp = dest->p;
            if (np != dp) {
                if (np != 0)
                    np->AddRef();
                dest->p = np;
                if (dp != 0)
                    dp->Release();
            }
            dest->b = first->b;
            dest->c = first->c;
            dest->d = first->d;
            dest->f = first->f;
            first++;
            dest++;
        } while (first != last);
    }
    return dest;
}

// @ 0x0075f510
bool AddPostRenderJob(void* a, void* b, void* c)
{
    (void)b; (void)c; return a != 0; // partial placeholder
}

// @ 0x0075f640
bool AddPreRenderJob(void* a, void* b, void* c)
{
    (void)b; (void)c; return a != 0; // partial placeholder
}

// @ 0x0075f770
void* __stdcall AllocElemArray(unsigned count, void* dst, void* src)
{
    void* mem = count ? operator new[](count * 0x14, "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
    _ReadWriteBarrier();
    ConstructElemArray(&count, dst, src, mem, count);
    return mem;
}

// @ 0x0075f7d0
void* RenderJobList::erase_thunk(void* pos)
{
    return erase(pos);
}

#pragma intrinsic(memset)
// The renderer as its constructor and destructor see it.
struct IRendererRoot {                         // SP::cIRenderer
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IRendererRoot() {}
};
struct RendererRefCount {                      // EA::RefCountTemplate<int>
    int mRefCount;
    RendererRefCount() : mRefCount(0) {}
    virtual ~RendererRefCount() {}
};
struct RendererScreenInfo {                    // SP::cScreenInfo
    int mWords[8];
    RendererScreenInfo() { memset(this, 0, sizeof(*this)); }
};
struct RendererStats {                         // SP::cRenderStats
    float mTimes[5];
    int   mCounts[6];
    RendererStats()
    {
        mTimes[0] = 0.0f; mTimes[1] = 0.0f; mTimes[2] = 0.0f; mTimes[3] = 0.0f; mTimes[4] = 0.0f;
        mCounts[0] = 0; mCounts[1] = 0; mCounts[2] = 0; mCounts[3] = 0; mCounts[4] = 0; mCounts[5] = 0;
    }
};
struct RendererDebugInfo {                     // SP::cShaderDataDebugPSInfo
    unsigned mDebugInfo;
    float    mMaxValue;
    unsigned mLayer;
    unsigned mNumVertices;
    unsigned mNumIndices;
    RendererDebugInfo() : mDebugInfo(0), mMaxValue(-1.0f), mLayer(0), mNumVertices(0), mNumIndices(0) {}
};
struct RendererLayers : RenderNodeArray {
    char mMore[0x298 - sizeof(RenderNodeArray)];
    RendererLayers()
    {
        *(void**)((char*)this + 0x10) = (char*)this + 0x18;
        mpEnd = (RenderNode*)((char*)this + 0x18);
        mpBegin = (RenderNode*)((char*)this + 0x18);
        mpCapacity = mpBegin + 32;
    }
};
struct list_0075f3f0 { void clear_0075f3f0(); };                        // 0x0075f3f0
struct RendererJobs {
    void* mpNext;
    void* mpPrev;
    int mAllocator;
    RendererJobs() { mpNext = this; mpPrev = this; }
    ~RendererJobs() { ((list_0075f3f0*)this)->clear_0075f3f0(); }
};
struct RendererObject : IRendererRoot, RendererRefCount {
    bool               mInitialized;           // +0x0c
    bool               mDeviceStarted;         // +0x0d
    int                mRenderJobBudget;       // +0x10
    int                mDefaultRenderJobBudget;// +0x14
    bool               mDumpShaderData;        // +0x18
    bool               mDisableFill;           // +0x19
    bool               mFlushGPUPipeline;      // +0x1a
    bool               mShaderStateDirty;      // +0x1b
    bool               mDeviceReadyLatch;      // +0x1c
    void*              mArenaMem;              // +0x20
    int                mReserved24;
    Mutex              mMutex;                 // +0x28
    void*              mMessageServer;         // +0x58
    RendererScreenInfo mScreenInfo;            // +0x5c
    void*              mViewers[4];            // +0x7c
    RendererLayers     mLayers;                // +0x8c
    RendererJobs       mPostRenderJobs;        // +0x324
    RendererJobs       mPreRenderJobs;         // +0x330
    void*              mFrameViewers[4];       // +0x33c
    RendererLayers     mFrameLayers;           // +0x34c
    int                mReserved5e4;
    Stopwatch          mTimer;                 // +0x5e8
    float              mLastFrameMS;           // +0x600
    float              mSmoothedLastFrameMS;   // +0x604
    RendererStats      mRenderStats;           // +0x608
    bool               mFPSStatsAdded;         // +0x634
    bool               mShowRenderStats;       // +0x635
    bool               mIsPerfHUDActive;       // +0x636
    cFloatPropertyInfo mGamma;                 // +0x638
    unsigned           mAppFlags;              // +0x648
    RendererDebugInfo  mDebug;                 // +0x64c

    RendererObject();                          // 0x0075f960
    virtual ~RendererObject();                 // 0x0075f7e0
};

// @ 0x0075f7e0
RendererObject::~RendererObject()
{
}

// @ 0x0075f8a0
bool RendererImpl::RemovePostRenderJob(unsigned int id)
{
    RenderJob* sentinel = (RenderJob*)&mPostRenderJobs;
    RenderJob* n = sentinel->next;
    while (n != sentinel) {
        if (n->id == id) {
            n = n->next;
            RenderJob* target = n->prev;
            reinterpret_cast<RenderJobLinks*>(target)->Unlink();
            RNode* object = target->obj;
            if (object) object->Release();
            operator delete[](target);
            return true;
        }
        n = n->next;
    }
    return false;
}

// @ 0x0075f900
bool RendererImpl::RemovePreRenderJob(unsigned int id)
{
    RenderJob* sentinel = (RenderJob*)&mPreRenderJobs;
    RenderJob* n = sentinel->next;
    while (n != sentinel) {
        if (n->id == id) {
            n = n->next;
            RenderJob* target = n->prev;
            reinterpret_cast<RenderJobLinks*>(target)->Unlink();
            RNode* object = target->obj;
            if (object) object->Release();
            operator delete[](target);
            return true;
        }
        n = n->next;
    }
    return false;
}

// @ 0x0075f960
RendererObject::RendererObject()
    : mInitialized(false), mDeviceStarted(false), mRenderJobBudget(5), mDefaultRenderJobBudget(5),
      mDumpShaderData(false), mDisableFill(false), mFlushGPUPipeline(false), mShaderStateDirty(false),
      mDeviceReadyLatch(false), mArenaMem(0), mMessageServer(0), mTimer(4, false),
      mLastFrameMS(0.0f), mSmoothedLastFrameMS(0.0f), mFPSStatsAdded(false), mShowRenderStats(false),
      mIsPerfHUDActive(false), mGamma((cFloatPropListTarget*)SP::sAppProperties, 0x48e2cb7, 1.0f)
{
    mAppFlags = 0;
    memset(&mScreenInfo, 0, sizeof(mScreenInfo));
    memset(mViewers, 0, sizeof(mViewers));
    for (int i = 0; i < 4; ++i)
        mFrameViewers[i] = 0;
}

#pragma function(memset)

// @ 0x0075fc70
void* InsertElemN(void* self, void* pos, unsigned n, void* v)
{
    (void)pos; (void)n; (void)v; return self; // partial placeholder
}

// @ 0x0075fe50
void* ResizeElemArray(void* self, unsigned a, unsigned b, void* c)
{
    (void)a; (void)b; (void)c; return self; // partial placeholder
}

// @ 0x0075ff50
bool RendererImpl::ClearLayer(unsigned int layerNumber)
{
    ScopedRendererLock lock(&mMutex);
    cLayerInfo* it = mLayers.mpBegin;
    cLayerInfo* last = mLayers.mpEnd;
    unsigned int n = layerNumber;
    while (it != last && n > it->mLayerNumber)
        ++it;
    if (it != mLayers.mpEnd && n == it->mLayerNumber) {
        _ReadWriteBarrier();
        if (it + 1 < mLayers.mpEnd)
            CopyForward_0075f4a0((Elem*)(it + 1), (Elem*)mLayers.mpEnd, (Elem*)it);
        --mLayers.mpEnd;
        cLayerInfo* e = mLayers.mpEnd;
        if (e->mLayer.get()) e->mLayer.get()->Release();
        return true;
    }
    return false;
}

// @ 0x00760030
namespace SP {
cLayerInfo* LayerVector::insert(cLayerInfo* position, const cLayerInfo& value)
{
    int idx = (int)(position - mpBegin);
    if (position == mpEnd && mpEnd != mpCapacity) {
        ::new (mpEnd++) cLayerInfo(value);
    } else {
        DoInsertValue(position, value);
    }
    return mpBegin + idx;
}
} // namespace SP

#pragma intrinsic(memset)
// @ 0x007600d0
bool RendererImpl::Shutdown()
{
    if (mInitialized) {
        mInitialized = false;
        ScopedRendererLock lock(&mMutex);
        memset(mViewers, 0, sizeof(mViewers));
        mLayers.clear();
        memset(mFrameViewers, 0, sizeof(mFrameViewers));
        mFrameLayers.clear();
        while (mPreRenderJobs.mpNext != (SP::RenderJobNode*)&mPreRenderJobs) {
            SP::RenderJobEntry& job = mPreRenderJobs.mpNext->mValue;
            if (job.mStartMessage)
                job.mStartMessage->Release();
            if (job.mEndMessage)
                job.mEndMessage->Release();
            mPreRenderJobs.pop_front();
        }
        while (mPostRenderJobs.mpNext != (SP::RenderJobNode*)&mPostRenderJobs) {
            SP::RenderJobEntry& job = mPostRenderJobs.mpNext->mValue;
            if (job.mStartMessage)
                job.mStartMessage->Release();
            if (job.mEndMessage)
                job.mEndMessage->Release();
            mPostRenderJobs.pop_front();
        }
        if (mDeviceStarted) {
            FUN_011fb220();
            if (mDeviceStarted) {
                FUN_011f7f10();
                mDeviceStarted = false;
                FUN_011f7fa0();
            }
        }
        ShutdownArenaSystem();
        mMessageServer = 0;
        timeEndPeriod(1);
        return true;
    }
    return false;
}
#pragma function(memset)

// @ 0x0075ed50
SP::cLayerInfo& SP::cLayerInfo::operator=(const SP::cLayerInfo& o)
{
    SP::cILayer* old = mLayer.mpObject;
    SP::cILayer* src = o.mLayer.mpObject;
    if (src != old) {
        if (src) src->AddRef();
        mLayer.mpObject = src;
        if (old) old->Release();
    }
    mLayerNumber = o.mLayerNumber;
    mLayerFlags = o.mLayerFlags;
    mInfoFlags = o.mInfoFlags;
    mTimeMS = o.mTimeMS;
    return *this;
}

// Retail inlines EA::Stopwatch::Restart (0x00571e80, defined in SPAStar.cpp) into Render.
static __forceinline void RestartStopwatch(EA::Stopwatch& sw)
{
    if (sw.mnUnits == 1) {
        sw.mnStartTime = __rdtsc();
    } else {
        __int64 t;
        QueryPerformanceCounter(&t);
        sw.mnStartTime = (unsigned __int64)t;
    }
    sw.mnTotalElapsedTime = 0;
}

// @ 0x007602a0
void RendererImpl::SetLayer(cILayer* layer, unsigned int layerNumber, unsigned int flags)
{
    ScopedRendererLock lock(&mMutex);
    cLayerInfo* it = mLayers.mpBegin;
    cLayerInfo* last = mLayers.mpEnd;
    if (it != last) {
        do {
            if (layerNumber <= it->mLayerNumber) break;
            ++it;
        } while (it != last);
        _ReadWriteBarrier();
    }
    if (it != last && layerNumber == it->mLayerNumber) {
        *it = cLayerInfo(layer, layerNumber, flags, 1);
    } else {
        mLayers.insert(it, cLayerInfo(layer, layerNumber, flags, 1));
    }
}

// @ 0x007603e0
void RendererImpl::ClearAllLayers()
{
    ScopedRendererLock lock(&mMutex);
    mLayers.erase(mLayers.mpBegin, mLayers.mpEnd);
}

// @ 0x00760450
void RendererImpl::Render(unsigned int flags)
{
    if (mHasCanvas && SP_Canvas()) {
        void* c = SP_Canvas();
        if (!(*(bool(__thiscall**)(void*))(*(char**)c + 0x44))(c))
            return;
    }
    SP::RenderJobListInl preJobs;
    SP::RenderJobListInl postJobs;
    int budget;
    SP::LayerVector* fl;
    {
        ScopedRendererLock lock(&mMutex);
        if (!mViewers[0])
            return;
        struct V4 { void* v[4]; };
        *(V4*)mFrameViewers = *(V4*)mViewers;
        fl = &mFrameLayers;
        SP::LayerVector& ml = mLayers;
        if (fl != &ml) {
            fl->erase(fl->mpBegin, fl->mpEnd);
            cLayerInfo* last = ml.mpEnd;
            cLayerInfo* first = ml.mpBegin;
            fl->DoAssignFromIterator(first, last, flags);
        }
        SP::ListUnlink((int*)&preJobs, (int*)&mPreRenderJobs);
        SP::ListUnlink((int*)&postJobs, (int*)&mPostRenderJobs);
        budget = mRenderJobBudget;
    }
    {
        void* app = SP::AppSystem();
        if ((*(bool(__thiscall**)(void*))(*(char**)app + 0x44))(app)) {
            int def = mDefaultRenderJobBudget * 3;
            if (budget < def)
                budget = def;
        }
    }
    unsigned long threadId = __readfsdword(0x18);
    bool onRenderThread = (SP::g_renderThreadId == threadId);
    cRenderStats stats;
    stats.mJobsQueued = preJobs.size() + postJobs.size();
    if (mShaderStateDirty) {
        SP::RestoreVertexShader();
        mShaderStateDirty = false;
    }
    ShowRaster((int)SP::g_defaultCameraRaster);
    if ((*(bool(__thiscall**)(void*))(*(char**)this + 0x88))(this)) {
        SP::ResetRenderPassState(mDebugData);
        int done = 0;
        while (preJobs.mpNext != (SP::RenderJobNode*)&preJobs && done < budget) {
            SP::RenderJobEntry* job = &preJobs.mpNext->mValue;
            ExecuteJob(job, &stats);
            done += job->mCost;
            preJobs.pop_front();
        }
        SP::ResetGlobalState();
        memset(SP::g_shaderActiveState, 0, 0x40);
        memset(SP::g_shaderDirtyBits, 0, 0x57);
        memset(SP::g_shaderStack, 0, 0x40);
        void* debugData = mDebugData;
        FUN_00777ae0(0x24e, debugData, 0);
        unsigned int mask = 0x10001, want = 1;
        if (!onRenderThread) {
            mask = 0x10005;
            want = 5;
        }
        cLayerInfo* sel = fl->mpBegin;
        for (cLayerInfo* p = fl->mpBegin; p != mFrameLayers.mpEnd; ++p)
            if (p->mInfoFlags & 2) sel = p;
        if (sel != mFrameLayers.mpEnd) {
            cLayerInfo* end = mFrameLayers.mpEnd;
            for (cLayerInfo* p = sel; p != end; end = mFrameLayers.mpEnd) {
                if ((p->mInfoFlags & mask) == want) {
                    unsigned int id = p->mLayerNumber;
                    mActiveLayerId = id;
                    SP::ResetGlobalState();
                    unsigned int lf = p->mLayerFlags | flags;
                    ((SP::cIRenderLayer*)p->mLayer.get())->Render(lf, id, mFrameViewers, &stats);
                    ++stats.mLayers;
                }
                p->mInfoFlags &= 0xfffeffff;
                ++p;
            }
        }
        SP::ResetGlobalState();
        memset(SP::g_shaderActiveState, 0, 0x40);
        memset(SP::g_shaderDirtyBits, 0, 0x57);
        memset(SP::g_shaderStack, 0, 0x40);
        void* debugData2 = mDebugData;
        FUN_00777ae0(0x24e, debugData2, 0);
        done = 0;
        while (postJobs.mpNext != (SP::RenderJobNode*)&postJobs && done < budget) {
            SP::RenderJobEntry* job = &postJobs.mpNext->mValue;
            ExecuteJob(job, &stats);
            done += job->mCost;
            postJobs.pop_front();
        }
        mDumpShaderData = false;
        ((SP::cRenderer*)this)->slot_35();
    }
    Stopwatch& timer = mTimer;
    mLastFrameMS = (float)timer.GetElapsedTimeCycles() * timer.mfStopwatchCyclesToUnitsCoefficient;
    mSmoothedLastFrameMS = mLastFrameMS * 0.1f + mSmoothedLastFrameMS * 0.9f;
    RestartStopwatch(timer);
    stats.mMsPerFrame = mLastFrameMS;
    stats.mSmoothedMsPerFrame = mSmoothedLastFrameMS;
    stats.mFPS = 1000.0f / stats.mMsPerFrame;
    stats.mSmoothedFPS = 1000.0f / stats.mSmoothedMsPerFrame;
    mMutex.Lock(kTimeoutNone);
    mStats = stats;
    ((SP::RenderJobListInl*)&mPreRenderJobs)->splice(((SP::RenderJobListInl*)&mPreRenderJobs)->begin(), preJobs);
    ((SP::RenderJobListInl*)&mPostRenderJobs)->splice(((SP::RenderJobListInl*)&mPostRenderJobs)->begin(), postJobs);
    mRenderJobBudget = mDefaultRenderJobBudget;
    mMutex.Unlock();
    fl->erase(fl->mpBegin, fl->mpEnd);
}

// The list of layers one viewer draws (SP::cLayerGroup): a layer interface, a reference count and a vector of layers.
struct Base1_s760c00 { virtual void a0() = 0; };
struct Base2_s760c00 { virtual void b0() = 0; int mRefCount; Base2_s760c00() : mRefCount(0) {} };
struct Poly2_s760c00 : Base1_s760c00, Base2_s760c00 {
    int x, y, z;
    Poly2_s760c00();
    virtual void a0();
    virtual void b0();
    int mAllocator[2];
};
// @ 0x00760c00
Poly2_s760c00::Poly2_s760c00() : x(0), y(0), z(0) {}
