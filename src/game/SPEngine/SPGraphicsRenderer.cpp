// src/game/SPEngine/SPGraphicsRenderer.cpp
// Object file: SPEngine/SPGraphicsRenderer.obj.
// Canonical headers under src/game/include are used where retail layout matches.
// Note: SP/cRenderer.h has a retail-vs-dev layout shift (+8B at mMutex +0x20->+0x28, +16B from
// mViewers +0x6c->+0x7c onward); RendererImpl models the retail layout.

#include "game/types.h"
#include <intrin.h>
#include <new>
#include <stddef.h>

#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "SP/cILayer.h"
#include "SP/cLayerInfo.h"
#include "SP/cRenderStats.h"
#include "SP/cRenderer.h"
#include "SP/cRenderJobInfo.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "EA/Messaging/IMessageRC.h"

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

// Retail globals & imports
extern int* g_DeviceGlobal;        // @ 0x0162f9c8
extern int* g_PaintDevice;         // @ 0x016f89d0
extern int* g_D3D9DeviceB;         // @ 0x016f89c8
extern int* g_D3D9DeviceC;         // @ 0x016f89d0
extern int* g_D3D9State;           // @ 0x016f89c8
extern int* g_DevCaps;             // @ 0x016fa39c
extern int  g_DevCapsDword;        // @ 0x016f9448
extern int* g_AppProperties;       // @ 0x015fd918
extern int  g_ScreenW;             // @ 0x0171244c
extern int  g_ScreenH;             // @ 0x01712450
extern int sRenderJobId;                // @ 0x0162fc64
extern const unsigned int kTimeoutNone; // @ 0x0140dca0 (EA::Thread::kTimeoutNone)

extern "C" __declspec(dllimport) void* __stdcall CreateDCA(const char*, const char*, const char*, void*);
extern "C" __declspec(dllimport) int   __stdcall GetDeviceCaps(void*, int);
extern "C" __declspec(dllimport) int   __stdcall DeleteDC(void*);
extern "C" __declspec(dllimport) int   __stdcall QueryPerformanceCounter(__int64*); // @ 0x13cc2b8

struct MONITORINFO { unsigned int cbSize; long rc[4]; long rcWork[4]; unsigned int dwFlags; };
struct MONITORINFOEXA : MONITORINFO { char szDevice[32]; };
extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoA(void*, MONITORINFO*); // @ user32

// External retail callees
extern "C" void  __cdecl D3D9AdapterInfo_GetAdapterString(int);                      // @ 0x011f8310
extern "C" void  __cdecl EAThreadSleep(unsigned int* t);                             // @ 0x00921df0
extern "C" float __cdecl CIpow_stub(float, float);                                   // @ 0x011e08f0
extern "C" int   __cdecl SetBoolProperty(int, int);                                  // @ 0x006a17e0
extern "C" int   __cdecl StateCacheReset();                                          // @ 0x011fd770
extern "C" void* __cdecl EASTL_allocator_allocate(unsigned n, const char* name, int a, int b,
                                                  const char* file, int line);       // @ 0x00f473a0
extern "C" void  __cdecl EASTL_deallocate(void* p);                                  // @ 0x00f47380
extern "C" void* __cdecl memset(void*, int, size_t);
extern "C" void* __cdecl operator_new(unsigned int size, int align, const char* name);
extern "C" void  __cdecl operator_delete_(void* p);

static const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

extern int   GetDeviceReady();                                                       // @ 0x011f8160
extern int   GetAdapterCount();                                                      // @ 0x011f8300
extern void  GetFormats(unsigned int* out, int count);                               // @ 0x011f8a40
extern void* SP_MessageServer();                                                     // @ 0x0067dcc0
extern void  ReleaseDevice();                                                        // @ 0x011f81d0
extern float ScreenAspectRatio(int);                                                 // @ 0x0075d9e0
struct PropertyData {
    char   pad00[0x12];
    short  mType;                                                                    // +0x12
    float* GetFloat();                                                               // @ 0x0041ea70
    bool*  GetBool();                                                                // @ 0x0041e920
};
extern void  Canvas_GetRect(int*, int*);                                             // @ 0x008d2f30
extern int*  SP_Canvas();                                                            // @ 0x0067dcf0
extern void  ConstructElemArray(void* a, void* b, void* c, void* d, unsigned n);     // @ 0x0075ef80

struct D3DCAPS9;
extern D3DCAPS9* DevCapsManager_GetD3DCAPS9();                                       // @ 0x011f8af0

struct SPAllocPool {
    void* LockedAligned(unsigned int size, int a, int b, int c,
                        int d, int e, int f, int g);                                 // @ 0x00928a30
    void Free(void* elem);                                                           // @ 0x009276c0
};
extern SPAllocPool* g_pAllocPool;                                                    // @ 0x016c8b44

struct AdapterSet { void* p; unsigned int a, b, c; };
extern void* GetAdapterInfo(AdapterSet* set, int count);                             // @ 0x011f88c0
struct LightFormat { unsigned int a, b; ~LightFormat() {} };                         // empty dtor (0x00c2e4e0)

namespace SP {
void  __cdecl ResetGlobalState();                                                    // @ 0x007618e0
void* __cdecl SP_AppSystem();                                                        // @ 0x0067dd00
void  __cdecl ClearJobList(void* list);
void  __cdecl CloseArena();
void  __cdecl DevStop1();
void  __cdecl DevStop2();
void  __cdecl DevStop3();
void  __cdecl timeEndPeriod_(int);
void  __cdecl copy_layers(cLayerInfo* first, cLayerInfo* last, cLayerInfo* dest);    // @ 0x0075f4a0
void  __cdecl EA_Free(void* p) throw();                                              // @ 0x00f47380
void  __cdecl ShaderDataSet(unsigned short id, void* v, char force);                 // @ 0x00777ae0
struct Raster;
void  __cdecl ShowRaster(Raster* r);                                                 // @ 0x011f8120
void  __cdecl RestoreVertexShader();                                                 // @ 0x011f81d0
extern Raster* g_defaultCameraRaster;                                                // @ 0x015d0838
extern unsigned g_renderThreadId;                                                    // @ 0x01600778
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
    virtual void __stdcall f020(); virtual void __stdcall SetGammaRamp(unsigned swapChain, unsigned flags, const void* ramp);  // +0x54
    virtual void __stdcall f022(); virtual void __stdcall f023();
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
    virtual void Post(int id, EA::Messaging::IMessageRC* message, int b);   // +0x14
    virtual void PostEx(int id, EA::Messaging::IMessageRC* message, int a, int b);     // +0x18
};

struct ICanvas {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void GetRect(int* r);                            // +0x3c
    virtual void SetPlacement(int top, int left, int width, int height, int fullscreen);   // +0x40
    virtual bool v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void SetMode(int fullscreen, int width, int height);                           // +0x58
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
    cLayerInfo* mpBegin;
    cLayerInfo* mpEnd;
    cLayerInfo* mpCapacity;
    unsigned int mAllocatorReserved;     // +0x0c
    cLayerInfo* mpInlineBuffer;          // +0x10  the fixed-vector storage the allocator hands out first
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
    cRenderJobInfo mInfo;       // +0x0c  (mLength is the job's cost against the frame budget)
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
    RenderJobNode* CreateNode(const RenderJobEntry& src);   // 0x0075e750
    ~RenderJobList() { clear(); }
    void clear() {
        RenderJobNode* pNode = mpNext;
        while (pNode != (RenderJobNode*)this) {
            RenderJobNode* pTemp = pNode;
            pNode = pNode->mpNext;
            cIRenderLayer* layer = pTemp->mValue.mLayer;
            if (layer) layer->Release();
            EA_Free(pTemp);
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
        EA_Free(pNode);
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

void __cdecl SwapRenderJobLists(RenderJobList* a, RenderJobList* b); // @ 0x0075d8d0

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

Elem3* __cdecl move_elems2(Elem3* dest, Elem3* last, Elem3* src);                          // @ 0x0077fb10
void   __cdecl destroy_range(Elem3* first, Elem3* last);                                 // @ 0x00760b10
void   __cdecl move_ptrs(RefCountedAt8** dest, RefCountedAt8** last, RefCountedAt8** src); // @ 0x006f43e0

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
        move_ptrs(position + 1, mpEnd, position);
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
    Elem3* newBuf = cap ? (Elem3*)operator_new(cap * 0xc, 0, "Graphics") : 0;
    Elem3* newPos = move_elems2(newBuf, position, 0);
    destroy_range(newBuf, position);
    if (newPos) { *newPos = value; if (newPos->p) newPos->p->AddRef(); }
    Elem3* newEnd = move_elems2(position, mpEnd, newPos + 1);
    destroy_range(position, mpEnd);
    if (mpBegin && *(int*)((char*)mpBegin - 4) != 0) operator_delete_(mpBegin);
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
    ShaderDataSet(0x24e, dbgData, 0);
}

} // namespace SP

// SP::cDirectPropertyList as the renderer uses it
struct IAppProps {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void SetProperty(unsigned int id, EA::Variant& value);                   // +0x14
    virtual void v18();
    virtual bool HasProperty(unsigned int id);                                       // +0x1c
    virtual void v20();
    virtual bool GetProperty(unsigned int id, const EA::Variant** out);              // +0x24
    bool GetBool(unsigned int id) const;                                             // 0x006a25a0
    int  GetInt(unsigned int id) const;                                              // 0x006a2660
};
extern IAppProps* g_pAppProps;                                                       // 0x015fd918

struct VariantBoolSetter {
    EA::Variant& SetBool(const bool& v);                                             // 0x00422e20
};
struct VariantFloatReader {
    const float* Get() const;                                                        // 0x004e4230
};
extern const float gDefaultFloat;                                                    // 0x015d9c6c

// SP::cPropertyInfo<float>: a float that follows one property of a property list
struct PropertyInfoFloat {
    float mValue;                       // +0x00
    SP::cPropertyList* mpList;          // +0x04
    unsigned int mPropertyID;           // +0x08
    unsigned int mModCount;             // +0x0c
    PropertyInfoFloat(SP::cPropertyList* list, unsigned int id, float value);        // 0x0075ee10
    bool Ready();                                                                    // 0x0075e620
    void Step(SP::cPropertyList* list);                                              // 0x0075e6d0
};

// the rw::graphics device parameter block (retail 0x01712444, 15 dwords)
struct RwDeviceParams {
    int mQuality;        // +0x00
    int mMultisample;    // +0x04
    int mWidth;          // +0x08
    int mHeight;         // +0x0c
    int mField10;        // +0x10
    int mField14;        // +0x14
    int mField18;        // +0x18
    int mField1c;        // +0x1c
    int mField20;        // +0x20
    int mWindowed;       // +0x24
    int mField28;        // +0x28
    int mField2c;        // +0x2c
    int mField30;        // +0x30
    int mField34;        // +0x34
    int mField38;        // +0x38
};
extern RwDeviceParams g_rwDeviceParams;                                              // 0x01712444

struct DeviceSlot {                 // one 0x20-byte entry of the device state table
    int mId;                        // +0x00
    int mField04;
    unsigned char mDirtyA;          // +0x08
    unsigned char mDirtyB;          // +0x09
    unsigned short mReserved0a;
    int mField0c, mField10, mField14, mField18, mField1c;
};
extern DeviceSlot g_deviceSlots[0x800];                                              // 0x016fa5e8

extern unsigned int gSamplerStateDirty[17];                                          // 0x016f9530
extern unsigned int gSamplerState[17][14];                                           // 0x016f9fc8
extern unsigned int g_16fa38c;                                                       // 0x016fa38c
extern unsigned int g_16f9248;                                                       // 0x016f9248
extern unsigned char g_16fa3bd;                                                      // 0x016fa3bd

struct IMaterialManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual void BeginReset();     // +0x68
    virtual void EndReset();       // +0x6c
};
IMaterialManager* __cdecl SP_MaterialManager();      // 0x0067dd70
void* __cdecl SchedulerLock();                       // 0x00689590
void  __cdecl SchedulerUnlock(void* token);          // 0x00689560
void  __cdecl DeviceStop();                          // 0x011f7f10
void  __cdecl DeviceReset(RwDeviceParams* p);        // 0x011f7fd0
int   __cdecl DeviceStartInternal(RwDeviceParams* p);// 0x011f8680
extern int g_renderParam0;                           // 0x015d07c0
extern int g_renderParam1;                           // 0x015d07c4
void  __cdecl DeviceGetDesktopMode(int* out);        // 0x011f8270
void  __cdecl DeviceShutdownD3D();                   // 0x011f7fa0
void  __cdecl DeviceSetCanvas(void* device);         // 0x011f8110
void  __cdecl DeviceGetDefaultParameters(int which); // 0x011f8340
void  __cdecl DeviceSetCallbackA(void (*fn)());      // 0x011f8240
void  __cdecl DeviceSetCallbackB(void (*fn)());      // 0x011f8250
void  __cdecl DeviceSetCallbackC(void (*fn)());      // 0x011f8260
bool  __cdecl cRenderer_InitShaders();               // 0x0075dca0
bool  __cdecl MergeLocalLights(int adapterIdx, int w, int h, int fmt);   // 0x0075dd30
void  __cdecl DeviceLost();                          // 0x0075d930
void  __cdecl DeviceRelease();                       // 0x0075d950
void  __cdecl PaintSystemInit();                     // 0x0075d990
void  __stdcall BuildPaletteTable(float gamma);      // 0x0075dc20

// Unified retail layout for cRenderer (accounts for retail +8B shift at mMutex and +16B shift from mViewers onward)
struct RendererImpl {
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
    void*       mArenaMem;               // +0x20
    int         mReserved24;
    Mutex       mMutex;                  // +0x28
    IMessageServer* mMessageServer;      // +0x58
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
    char        mLayerStorage[0x324 - 0xa0]; // +0xa0..+0x323
    SP::RenderJobList mPostRenderJobs;   // +0x324
    int               mPostJobAlloc;     // +0x32c
    SP::RenderJobList mPreRenderJobs;    // +0x330
    int               mPreJobAlloc;      // +0x338
    void*       mFrameViewers[4];        // +0x33c
    SP::LayerVector mFrameLayers;        // +0x34c
    char        mFrameLayerStorage[0x5e8 - 0x360]; // +0x360..+0x5e7
    Stopwatch   mTimer;                  // +0x5e8
    float       mLastFrameMS;            // +0x600
    float       mSmoothedLastFrameMS;    // +0x604
    cRenderStats mStats;                 // +0x608
    bool        mFPSStatsAdded;          // +0x634
    bool        mShowRenderStats;        // +0x635
    bool        mIsPerfHUDActive;        // +0x636
    char        mReserved637;
    PropertyInfoFloat mGamma;            // +0x638
    char        mDebugData[0xc];         // +0x648
    unsigned int mActiveLayerId;         // +0x654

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
    int   BuildRenderTree(char refresh, int w, int h, int budget);    // @ 0x0075e900
    void  InitShaderGlobals(int unused);                             // @ 0x0075eca0
    bool  Start(int width, int height, unsigned char windowed, int unused);   // @ 0x0075f030
    unsigned int AddPostRenderJob(SP::cILayer* layer, int priority, const SP::cRenderJobInfo& info);   // @ 0x0075f510
    unsigned int AddPreRenderJob(SP::cILayer* layer, int priority, const SP::cRenderJobInfo& info);    // @ 0x0075f640
    bool  RemovePostRenderJob(unsigned int id);                      // @ 0x0075f8a0
    bool  RemovePreRenderJob(unsigned int id);                       // @ 0x0075f900
    bool  ClearLayer(unsigned int layerNumber);                      // @ 0x0075ff50
    bool  Shutdown();                                                // @ 0x007600d0
    void  SetLayer(cILayer* layer, unsigned int layerNumber, unsigned int flags); // @ 0x007602a0
    void  ClearAllLayers();                                          // @ 0x007603e0
    void  Render(unsigned int flags);                                // @ 0x00760450
};

__forceinline cLayerInfo* FindLayerEntry(cLayerInfo* p, cLayerInfo* e, unsigned id)
{
    while (p != e && id > p->mLayerNumber)
        ++p;
    return p;
}

// ---- externs for the render subsystem / globals / constructor bodies (retail addresses in comments)
extern "C" void  __cdecl R13_011f0820();   // 0x011f0820
extern "C" void  __cdecl R13_011ed9e0();   // 0x011ed9e0
extern "C" void  __cdecl R13_011fa2a0();   // 0x011fa2a0
extern "C" void  __cdecl R13_011f4250();   // 0x011f4250
extern "C" void  __cdecl R13_006c12a0();   // 0x006c12a0
extern "C" void  __cdecl R13_011fa280();   // 0x011fa280
extern "C" void  __cdecl R13_011f3480();   // 0x011f3480
extern "C" void  __cdecl R13_011f38c0();   // 0x011f38c0
extern "C" void  __cdecl R13_011f4e70();   // 0x011f4e70
extern "C" void  __cdecl R13_011f51b0();   // 0x011f51b0
extern "C" void  __cdecl R13_011f9540();   // 0x011f9540
extern "C" void  __cdecl R13_011fa210();   // 0x011fa210
extern "C" void  __cdecl R13_01205800();   // 0x01205800
extern "C" void  __cdecl R13_01200900();   // 0x01200900
extern "C" void  __cdecl R13_012010a0();   // 0x012010a0
extern "C" void  __cdecl R13_011fd950();   // 0x011fd950
extern "C" void  __cdecl R13_01201010();   // 0x01201010
extern "C" void  __cdecl R13_01200f60();   // 0x01200f60
extern "C" void  __cdecl R13_01200a70();   // 0x01200a70
extern "C" void  __cdecl R13_011fe710();   // 0x011fe710
extern "C" void  __cdecl R13_007c56e0();   // 0x007c56e0
extern "C" void  __cdecl R13_007c5720();   // 0x007c5720
extern "C" void  __cdecl R13_007c57c0();   // 0x007c57c0
extern "C" void  __cdecl R13_01200920();   // 0x01200920
extern "C" void  __cdecl R13_012010c0();   // 0x012010c0
extern "C" void  __cdecl R13_011fd970();   // 0x011fd970
extern "C" void  __cdecl R13_01200a90();   // 0x01200a90
extern "C" void  __cdecl R13_007c5700();   // 0x007c5700
extern "C" void  __cdecl R13_007c5740();   // 0x007c5740
extern "C" void  __cdecl R13_01201030();   // 0x01201030
extern "C" void* __cdecl R13_AtomTable();                 // 0x011e3100
extern "C" void  __cdecl R13_ArenaOpen(void* mem, unsigned size, void* atoms);   // 0x011e4130
extern "C" void  __cdecl R13_ArenaClose();                // 0x011e43c0
struct ArenaTypeHooks { void* mF0; void* mF4; void* mF8; void* mFc; };
extern "C" ArenaTypeHooks* __cdecl R13_ArenaType(int id); // 0x011e22c0
extern "C" void  __cdecl R13_01205740();   // 0x01205740
extern "C" void  __cdecl R13_012056a0();   // 0x012056a0
extern "C" void  __cdecl R13_012056f0();   // 0x012056f0
extern "C" void  __cdecl R13_0075b830();   // 0x0075b830
extern "C" void  __cdecl R13_011ff9f0(void* p);           // 0x011ff9f0
extern "C" ArenaTypeHooks* __cdecl R13_011ffa40(int x);   // 0x011ffa40
extern "C" char g_15d09c4[];               // 0x015d09c4
extern "C" char g_15d09ac[];               // 0x015d09ac
extern "C" void  __cdecl R13_005d60f0();   // 0x005d60f0
extern "C" void  __cdecl R13_00900b10();   // 0x00900b10
extern "C" void  __cdecl R13_00f47410();   // 0x00f47410
extern "C" void  __cdecl R13_0075d920();   // 0x0075d920
extern "C" void  __cdecl R13_011f8ae0(void* cb);          // 0x011f8ae0
extern "C" int   __cdecl R13_DeviceInitialize();          // 0x011f84b0
extern "C" void  __cdecl R13_012057a0();   // 0x012057a0
extern "C" int   __cdecl R13_TryGetUInt(int* props, unsigned id, unsigned* out);  // 0x00410370
extern "C" void* __cdecl R13_MessageServer();             // 0x0067dcc0
extern "C" void  __cdecl R13_006926f0(void* p);           // 0x006926f0
extern "C" __declspec(dllimport) unsigned int __stdcall timeBeginPeriod(unsigned int);  // winmm
extern "C" void* g_16f4ae4;                // 0x016f4ae4
extern "C" void* g_16f4ae8;                // 0x016f4ae8
extern "C" void* g_16f4aec;                // 0x016f4aec
extern "C" char g_140dce8[];               // 0x0140dce8
extern "C" char g_140dce4[];               // 0x0140dce4
extern "C" char g_13ef094[];               // 0x013ef094
extern "C" char g_13eb938[];               // 0x013eb938
extern "C" float g_13eb1bc;                // 0x013eb1bc
struct R13_StopwatchStart { void Start(); };              // 0x00435480 (Stopwatch::Start, called as a plain member)
struct R13_JobListErase { void Erase(); };                // 0x0075f3f0
struct R13_LayerVecView {                                 // fixed_vector header: begin, end, capacity, pad, inline buffer
    SP::RefObj** mpBegin;
    SP::RefObj** mpEnd;
    void* mpCapacity;
    void* mPad0c;
    void* mpInline;
    void Destroy();                                       // 0x0075eda0
};
struct R13_DbgNodeInit { void Init(int* props, unsigned id, float v); };   // 0x0075ee10

// ---- Functions ----

// @ 0x0075d8d0
void ListUnlink(int* a, int* b)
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

// @ 0x0075d930
void DeviceLost()
{
    ((IMessageServer*)SP_MessageServer())->Post(0x44edd9a, 0, 0);
}

// @ 0x0075d950
void DeviceRelease()
{
    int* g = g_DeviceGlobal;
    if (g != 0) {
        ((void(__stdcall*)(void*))(*(void***)g)[2])(g);
        g_DeviceGlobal = 0;
    }
    ((IMessageServer*)SP_MessageServer())->Post(0x44edd9b, 0, 0);
}

// @ 0x0075d990
void PaintSystemInit()
{
    if (((IPaintDevice*)g_PaintDevice)->GetResource(8, 0) >= 0)
        ((IPaintDevice*)g_PaintDevice)->GetResource(8, &g_DeviceGlobal);
    ((IMessageServer*)SP_MessageServer())->Post(0x44edd9c, 0, 0);
}

// @ 0x0075d9e0
float ScreenAspectRatio(float fallbackAspect)
{
    float result = 0.0f;
    MONITORINFOEXA mi;
    void* device = (void*)g_D3D9DeviceB;
    void* vt = *(void**)device;
    void* mon = ((void*(__stdcall*)(void*, unsigned))((void**)vt)[0x3c / 4])(device, *(unsigned*)&fallbackAspect);
    mi.cbSize = 0x48;
    GetMonitorInfoA(mon, &mi);
    void* dc = CreateDCA(mi.szDevice, mi.szDevice, 0, 0);
    if (dc != 0) {
        int x = GetDeviceCaps(dc, 4);
        int y = GetDeviceCaps(dc, 6);
        result = (float)x / (float)y;
        DeleteDC(dc);
    }
    return result;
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
                EAThreadSleep(&t);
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

// @ 0x0075dc20
void __stdcall BuildPaletteTable(float gamma)
{
    unsigned short table[3 * 256];
    for (int i = 0; i < 0x100; i++) {
        float v = CIpow_stub((float)i * (1.0f / 255.0f), gamma) * 65535.0f;
        unsigned short u = (unsigned short)(int)v;
        table[i] = u;
        table[256 + i] = u;
        table[512 + i] = u;
    }
    ((IPaintDevice*)g_PaintDevice)->SetGammaRamp(0, 0, table);
}

struct AppProps_75dca0 {
    void SetBoolProperty(unsigned int id, bool value); // @ 0x006a17e0
};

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
    ((AppProps_75dca0*)g_AppProperties)->SetBoolProperty(0x668d4fa1, instancing);
    bool ok = StateCacheReset() != 0;
    return ok;
}

// @ 0x0075dd30
bool MergeLocalLights(int adapterIdx, int w, int h, int fmt)
{
    int count = GetAdapterCount();
    if (adapterIdx < 0 || adapterIdx >= count)
        return false;

    LightFormat info[4];
    GetFormats((unsigned int*)info, count);

    AdapterSet set;
    set.p = g_pAllocPool->LockedAligned(info[0].a, (int)info[0].b, 0, 0, 0, 0, 0, 0);
    set.a = 0;
    set.b = 0;
    set.c = 0;

    char* base = (char*)GetAdapterInfo(&set, count) + adapterIdx * 0x44;
    bool found = false;
    unsigned int n = *(unsigned int*)(base + 0x10);
    if (n != 0) {
        char* mode = base + 0x14;
        unsigned int c = n;
        do {
            int type = *(int*)mode;
            if (type == 0x15 || type == 0x16 || type == 0x21) {
                unsigned int m = *(unsigned int*)(mode + 4);
                if (m != 0) {
                    int* res = *(int**)(mode + 8);
                    for (unsigned int i = 0; i < m; i++, res += 4) {
                        if (res[0] == w && res[1] == h && res[2] == fmt) {
                            found = true;
                            break;
                        }
                    }
                }
            }
            mode += 0xc;
        } while (--c);
    }

    g_pAllocPool->Free(set.p);
    return found;
}

extern "C" const float g_1485378;  // 0.0f, the constant retail compares against
extern "C" const float g_1485720;  // 1.0f

// @ 0x0075de80
void RendererImpl::RenderSettings(char useProps)
{
    int* props = g_AppProperties;
    if (useProps) {
        bool hasAspect = false;
        if (props != 0) {
            PropertyData* prop;
            bool ok = ((bool(__thiscall*)(void*, int, PropertyData**))(*(void***)props)[0x24 / 4])(props, 0xc3b4b152, &prop);
            if (ok && prop->mType == 0xd) {
                float f = *prop->GetFloat();
                if (f > g_1485378) {
                    mAspectRatio = f;
                    hasAspect = true;
                }
            }
        }
        if (!hasAspect)
            mAspectRatio = ScreenAspectRatio(mScreenId);
    }
    if (props != 0) {
        PropertyData* prop;
        bool ok = ((bool(__thiscall*)(void*, int, PropertyData**))(*(void***)props)[0x24 / 4])(props, 0x54d9bc3, &prop);
        if (ok && prop->mType == 1) {
            if (*prop->GetBool() && mHasCanvas && mAspectRatio > g_1485378) {
                mPixelAspectRatio = mAspectRatio / ((float)mScreenW / (float)mScreenH);
                return;
            }
        }
    }
    mPixelAspectRatio = g_1485720;
}

// @ 0x0075df60
void RendererImpl::UpdateCursorPosition()
{
    ScreenPoint pt;
    Canvas_GetRect(&pt.x, &pt.y);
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
    unsigned skip = flag ? 0x10000u : 0u;
    for (cLayerInfo* p = mFrameLayers.mpBegin; p != mFrameLayers.mpEnd; ++p) {
        int n = (int)p->mLayerNumber;
        if ((lo < 0 || lo <= n) && (hi < 0 || n <= hi) && (p->mInfoFlags & 1)) {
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
void RendererImpl::ExecuteJob(SP::RenderJobEntry* job, cRenderStats* stats)
{
    IMessageServer* server = mMessageServer;
    const SP::cRenderJobInfo& info = job->mInfo;
    if (info.mStartMessageID && server) {
        if (info.mPostMessages)
            server->PostEx(info.mStartMessageID, info.mStartMessage, 0, 0);
        else
            server->Post(info.mStartMessageID, info.mStartMessage, 0);
        info.mStartMessage->Release();
    }
    int rect[4];
    for (int i = 0; i < 4; ++i)
        rect[i] = info.mOverrideViewers[i] ? (int)info.mOverrideViewers[i] : (int)mFrameViewers[i];
    job->mLayer->Render(info.mFlags, 0x80000000u, rect, stats);
    if (info.mEndMessageID && server) {
        if (info.mPostMessages)
            server->PostEx(info.mEndMessageID, info.mEndMessage, 0, 0);
        else
            server->Post(info.mEndMessageID, info.mEndMessage, 0);
        info.mEndMessage->Release();
    }
    ++stats->mJobs;
}

// @ 0x0075e4f0
bool RendererImpl::InitRenderSubsystem()
{
    mArenaMem = g_pAllocPool->LockedAligned(0x400, 0x10, 0, 0, 0, 0, 0, 0);
    R13_ArenaOpen(mArenaMem, 0x400, R13_AtomTable());
    R13_011f0820();
    R13_011ed9e0();
    R13_011fa2a0();
    R13_011f4250();
    R13_006c12a0();
    R13_011fa280();
    R13_011f3480();
    R13_011f38c0();
    R13_011f4e70();
    R13_011f51b0();
    R13_011f9540();
    R13_011fa210();
    R13_01205800();
    R13_01205800();
    ArenaTypeHooks* t = R13_ArenaType(0x80003);
    t->mFc = (void*)R13_01205740;
    R13_01200900();
    R13_012010a0();
    R13_011fd950();
    R13_01201010();
    R13_01200f60();
    R13_01200a70();
    R13_011fe710();
    R13_011ff9f0(g_15d09c4);
    R13_011ff9f0(g_15d09ac);
    ArenaTypeHooks* u = R13_011ffa40(1);
    u->mF4 = (void*)R13_0075b830;
    R13_007c56e0();
    R13_007c5720();
    R13_007c57c0();
    R13_01200920();
    R13_012010c0();
    R13_011fd970();
    R13_01200a90();
    R13_007c5700();
    R13_007c5740();
    R13_01201030();
    ArenaTypeHooks* v = R13_ArenaType(0x80003);
    v->mF4 = (void*)R13_012056a0;
    v->mF8 = (void*)R13_012056f0;
    return true;
}


// @ 0x0075e620
bool PropertyInfoFloat::Ready()
{
    SP::cPropertyList* list = mpList;
    if (!list)
        return false;
    SP::cPropertyList* parent = list->mParent.mpObject;
    unsigned int current = list->mModificationCount + (parent ? parent->GetModificationCount() : 0);
    if (mModCount == current)
        return false;
    mModCount = list->mModificationCount + (parent ? parent->GetModificationCount() : 0);
    const EA::Variant* value;
    if (!list->GetProperty(mPropertyID, &value))
        return false;
    float f = *((const VariantFloatReader*)value)->Get();
    if (mValue == f)
        return false;
    mValue = f;
    return true;
}

// @ 0x0075e6d0
void PropertyInfoFloat::Step(SP::cPropertyList* list)
{
    const EA::Variant* value;
    if (list->GetProperty(mPropertyID, &value)) {
        const float* src;
        if (value->mTypeId == EA::Variant::kTypeFloat || value->mTypeId == EA::Variant::kTypeVoid) {
            if (value->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
                src = (const float*)value->mPointer.mpData;
            else
                src = value->mTypeId != 0 ? &value->mFloat : 0;
        } else {
            src = &gDefaultFloat;
        }
        mValue = *src;
    }
    SP::cPropertyList* mine = mpList;
    SP::cPropertyList* parent = mine->mParent.mpObject;
    mModCount = mine->mModificationCount + (parent ? parent->GetModificationCount() : 0);
}

// @ 0x0075e750
SP::RenderJobNode* SP::RenderJobList::CreateNode(const SP::RenderJobEntry& src)
{
    SP::RenderJobNode* node = (SP::RenderJobNode*)EASTL_allocator_allocate(0x40, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    if (node) {
        SP::RenderJobEntry* entry = &node->mValue;
        entry->mLayer = src.mLayer;
        if (src.mLayer)
            src.mLayer->AddRef();
        entry->mPriority = src.mPriority;
        entry->mID = src.mID;
        entry->mInfo = src.mInfo;
    }
    return node;
}

// @ 0x0075e830
bool RendererImpl::InitRenderGlobals()
{
    if (mInitialized)
        return false;

    g_16f4ae4 = (void*)R13_005d60f0;
    g_16f4ae8 = (void*)R13_00900b10;
    g_16f4aec = (void*)R13_00f47410;

    if (!InitRenderSubsystem())
        return false;

    R13_011f8ae0((void*)R13_0075d920);
    if (R13_DeviceInitialize() != 0) {
        R13_012057a0();
        mInitialized = true;
        R13_TryGetUInt(g_AppProperties, 0x2a82464, (unsigned*)&mRenderJobBudget);
        mDefaultRenderJobBudget = mRenderJobBudget;
        mMessageServer = R13_MessageServer();
        R13_006926f0((void*)__readfsdword(0x18));
        timeBeginPeriod(1);
        reinterpret_cast<R13_StopwatchStart*>(&mTimer)->Start();
        return true;
    }
    if (mArenaMem) {
        R13_ArenaClose();
        g_pAllocPool->Free(mArenaMem);
        mArenaMem = 0;
    }
    return false;
}


// @ 0x0075e900
int RendererImpl::BuildRenderTree(char refresh, int w, int h, int budget)
{
    RwDeviceParams params = g_rwDeviceParams;
    if (w < 0)
        w = params.mWidth;
    if (h < 0)
        h = params.mHeight;
    if (budget < 0)
        budget = params.mQuality;

    int previous = g_pAppProps->GetInt(0xd77e98);
    bool useRefresh = g_pAppProps->GetBool(0x5dd4647) || refresh != 0;

    int desktop[4];
    DeviceGetDesktopMode(desktop);

    bool windowedBefore = params.mWindowed != 0;
    if (useRefresh) {
        if (!MergeLocalLights(budget, w, h, previous))
            useRefresh = false;
    } else if (windowedBefore) {
        if (desktop[0] < w || desktop[1] < h)
            return 0;
    }

    bool sizeChanged = params.mWidth != w || params.mHeight != h;
    params.mWindowed = useRefresh ? 1 : 0;
    params.mWidth = w;
    params.mHeight = h;
    params.mField10 = previous;

    if (!mIsPerfHUDActive && budget >= 0 && params.mQuality != budget) {
        params.mQuality = budget;
        IMaterialManager* materials = SP_MaterialManager();
        struct SavedSlot { int mField04, mField0c, mField10, mField14, mField18, mField1c; };
        SavedSlot saved[0x800];
        if (materials) {
            materials->BeginReset();
            for (int i = 0; i < 0x800; ++i) {
                saved[i].mField04 = g_deviceSlots[i].mField04;
                saved[i].mField0c = g_deviceSlots[i].mField0c;
                saved[i].mField10 = g_deviceSlots[i].mField10;
                saved[i].mField14 = g_deviceSlots[i].mField14;
                saved[i].mField18 = g_deviceSlots[i].mField18;
                saved[i].mField1c = g_deviceSlots[i].mField1c;
            }
        }
        DeviceStop();
        g_rwDeviceParams = params;
        DeviceStartInternal(&params);
        if (materials) {
            for (int i = 0; i < 0x800; ++i) {
                g_deviceSlots[i].mId = (short)i;
                g_deviceSlots[i].mField04 = saved[i].mField04;
                g_deviceSlots[i].mField1c = saved[i].mField1c;
                g_deviceSlots[i].mField10 = saved[i].mField10;
                g_deviceSlots[i].mField14 = saved[i].mField14;
                g_deviceSlots[i].mField18 = saved[i].mField18;
                g_deviceSlots[i].mDirtyA = 0;
                g_deviceSlots[i].mDirtyB = 0;
            }
            materials->EndReset();
        }
    } else {
        void* token = SchedulerLock();
        DeviceReset(&params);
        SchedulerUnlock(token);
    }

    mScreenW = w;
    mScreenH = h;
    mHasCanvas = useRefresh;

    float ratio = 1.0f;
    if (g_pAppProps) {
        const EA::Variant* prop;
        if (g_pAppProps->GetProperty(0x54d9bc3, &prop) && prop->mTypeId == EA::Variant::kTypeBool) {
            const char* flag = (prop->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
                                   ? (const char*)prop->mPointer.mpData : (const char*)prop;
            if (*flag != 0 && mHasCanvas && mAspectRatio > 0.0f)
                ratio = mAspectRatio / ((float)mScreenW / (float)mScreenH);
        }
    }
    mPixelAspectRatio = ratio;

    ICanvas* canvas = (ICanvas*)SP_Canvas();
    canvas->SetMode(useRefresh, params.mWidth, params.mHeight);
    int top, left;
    if (useRefresh) {
        top = 0;
        left = 0;
    } else {
        if (!windowedBefore && !sizeChanged)
            return 0;
        if (w < desktop[0] && h < desktop[1]) {
            top = 0x7fffffff;
            left = 0x7fffffff;
        } else {
            top = 10;
            left = 0x28;
        }
    }
    canvas->SetPlacement(top, left, w, h, useRefresh);
    return 0;
}

// @ 0x0075eca0
void RendererImpl::InitShaderGlobals(int)
{
    mScreenW = g_rwDeviceParams.mWidth;
    mScreenH = g_rwDeviceParams.mHeight;
    ((void(__thiscall*)(RendererImpl*))(*(void***)this)[0x38 / 4])(this);
    if (mGamma.Ready())
        BuildPaletteTable(mGamma.mValue);
    unsigned char hardwareShadows = (unsigned char)g_pAppProps->GetBool(0x5c9621f);
    g_16fa3bd = hardwareShadows;
    unsigned int mode = hardwareShadows ? 8 : 1;
    for (int i = 0; i < 17; ++i) {
        gSamplerStateDirty[i] |= 0x200;
        gSamplerState[i][10] = mode;
    }
    g_16fa38c |= 0x80000;
    g_16f9248 = 0;
}

// @ 0x0075ed50
void* CopyRenderNode(void* dst, void* src)
{
    (void)src; return dst; // partial placeholder
}

// @ 0x0075eda0
void R13_LayerVecView::Destroy()
{
    for (SP::RefObj** p = mpBegin; p < mpEnd; p += 5) {
        if (*p)
            (*p)->Release();
    }
    if (mpBegin && mpBegin != mpInline)
        EASTL_deallocate(mpBegin);
}


// @ 0x0075ee10
PropertyInfoFloat::PropertyInfoFloat(SP::cPropertyList* list, unsigned int id, float value)
    : mValue(value), mpList(list), mPropertyID(id), mModCount(0)
{
    if (list) {
        list->AddRef();
        Step(list);
    }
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

// @ 0x0075eed0
void* CopyElemRange(void* first, void* last, void* dest)
{
    Elem* f = (Elem*)first;
    Elem* l = (Elem*)last;
    Elem* d = (Elem*)dest;
    for (; f != l; ++f, ++d) {
        if (d) {
            RNode* p = f->p;
            d->p = p;
            if (p)
                p->AddRef();
            d->b = f->b;
            d->c = f->c;
            d->d = f->d;
            d->f = f->f;
        }
    }
    return d;
}


// @ 0x0075ef80
void* ConstructElemArrayImpl(void* pDst, void* first, void* last, void* mem)
{
    Elem** pd = (Elem**)pDst;
    Elem* f = (Elem*)first;
    Elem* l = (Elem*)last;
    *pd = (Elem*)mem;
    while (f != l) {
        Elem* d = *pd;
        if (d) {
            RNode* p = f->p;
            d->p = p;
            if (p)
                p->AddRef();
            d->b = f->b;
            d->c = f->c;
            d->d = f->d;
            d->f = f->f;
        }
        *pd += 1;
        ++f;
    }
    return pd;
}


// @ 0x0075f030
bool RendererImpl::Start(int width, int height, unsigned char windowed, int)
{
    IAppProps* props = g_pAppProps;

    // renderer tuning properties, kept in two globals
    if (props->HasProperty(0xc8ba45aa))
        g_renderParam0 = props->GetInt(0xc8ba45aa);
    if (props->HasProperty(0x97541329))
        g_renderParam1 = props->GetInt(0x97541329);
    if (props->HasProperty(0x1d48bf8f))
        g_renderParam0 = props->GetInt(0x1d48bf8f);
    if (props->HasProperty(0x53c20f30))
        g_renderParam1 = props->GetInt(0x53c20f30);

    // feature flag 0xd77e97 defaults to true; when it is absent the default is written back
    char feature97 = 1;
    if (props->HasProperty(0xd77e97)) {
        feature97 = props->GetBool(0xd77e97) ? 1 : 0;
    } else {
        EA::Variant value;
        bool enabled = true;
        ((VariantBoolSetter*)&value)->SetBool(enabled);
        props->SetProperty(0xd77e97, value);
    }

    int quality = 0;
    int extra = 0;
    char flag9a = 0, flag9b = 0, flag9c = 0, flag9d = 0, flag9e = 0;
    if (props->HasProperty(0xd77e99)) {
        quality = props->GetInt(0xd77e98);
        props->GetInt(0xd77e99);
        flag9a = props->GetBool(0xd77e9a) ? 0 : 1;
        flag9b = props->GetBool(0xd77e9b) ? 1 : 0;
        flag9c = props->GetBool(0xd77e9c) ? 1 : 0;
        flag9d = props->GetBool(0xd77e9d) ? 1 : 0;
        flag9e = props->GetBool(0xd77e9e) ? 1 : 0;
        extra = props->GetInt(0x5c97448);
    }

    // bring up the rw::graphics device
    void* canvas = SP_Canvas();
    DeviceSetCanvas(*(void**)(*(int*)canvas + 0x94));
    DeviceGetDefaultParameters(2);

    RwDeviceParams params;
    params.mQuality = quality;
    params.mMultisample = (flag9a == 0 ? 1 : 0) + 1;
    params.mWidth = width;
    params.mHeight = height;
    params.mField10 = 0x3c;
    params.mField14 = 0x16;
    params.mField18 = 0x15;
    params.mField1c = 0x4b;
    params.mField20 = feature97;
    params.mWindowed = windowed;
    params.mField28 = flag9b == 0 ? 1 : 0;
    params.mField2c = flag9c == 0 ? 1 : 0;
    params.mField30 = flag9d == 0 ? 1 : 0;
    params.mField34 = flag9e == 0 ? 1 : 0;
    params.mField38 = extra;

    DeviceSetCallbackA((void (*)())&DeviceLost);
    DeviceSetCallbackB((void (*)())&DeviceRelease);
    DeviceSetCallbackC((void (*)())&PaintSystemInit);

    void* token = SchedulerLock();
    g_rwDeviceParams = params;
    bool started = DeviceStartInternal(&params) != 0;
    mDeviceStarted = started;
    SchedulerUnlock(token);
    if (!started) {
        DeviceShutdownD3D();
        return false;
    }

    mScreenW = g_rwDeviceParams.mWidth;
    mScreenH = g_rwDeviceParams.mHeight;
    mHasCanvas = windowed != 0;
    RenderSettings(1);

    mGamma.Ready();
    if (mGamma.mValue != 1.0f) {
        mGamma.Ready();
        BuildPaletteTable(mGamma.mValue);
    }
    return cRenderer_InitShaders();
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
Elem* CopyForward(Elem* first, Elem* last, Elem* dest)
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
unsigned int RendererImpl::AddPostRenderJob(SP::cILayer* layer, int priority, const SP::cRenderJobInfo& info)
{
    SP::RenderJobEntry job;
    job.mLayer = 0;
    if (layer) {
        layer->AddRef();
        job.mLayer = (SP::cIRenderLayer*)layer;
    }
    job.mPriority = priority;
    job.mID = sRenderJobId++;
    job.mInfo = info;
    if (info.mStartMessage)
        info.mStartMessage->AddRef();
    if (info.mEndMessage)
        info.mEndMessage->AddRef();
    {
        ScopedRendererLock lock(&mMutex);
        SP::RenderJobNode* node = mPostRenderJobs.CreateNode(job);
        node->mpNext = (SP::RenderJobNode*)&mPostRenderJobs;
        node->mpPrev = mPostRenderJobs.mpPrev;
        mPostRenderJobs.mpPrev->mpNext = node;
        mPostRenderJobs.mpPrev = node;
    }
    if (job.mLayer)
        job.mLayer->Release();
    return job.mID;
}

// @ 0x0075f640
unsigned int RendererImpl::AddPreRenderJob(SP::cILayer* layer, int priority, const SP::cRenderJobInfo& info)
{
    SP::RenderJobEntry job;
    job.mLayer = 0;
    if (layer) {
        layer->AddRef();
        job.mLayer = (SP::cIRenderLayer*)layer;
    }
    job.mPriority = priority;
    job.mID = sRenderJobId++;
    job.mInfo = info;
    if (info.mStartMessage)
        info.mStartMessage->AddRef();
    if (info.mEndMessage)
        info.mEndMessage->AddRef();
    {
        ScopedRendererLock lock(&mMutex);
        SP::RenderJobNode* node = mPreRenderJobs.CreateNode(job);
        node->mpNext = (SP::RenderJobNode*)&mPreRenderJobs;
        node->mpPrev = mPreRenderJobs.mpPrev;
        mPreRenderJobs.mpPrev->mpNext = node;
        mPreRenderJobs.mpPrev = node;
    }
    if (job.mLayer)
        job.mLayer->Release();
    return job.mID;
}

// @ 0x0075f770
void* __stdcall AllocElemArray(unsigned count, void* dst, void* src)
{
    void* mem = count ? EASTL_allocator_allocate(count * 0x14, "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
    _ReadWriteBarrier();
    ConstructElemArray(&count, dst, src, mem, count);
    return mem;
}

// @ 0x0075f7e0
void RendererImpl::DestroyRenderJobList()
{
    mVtable0 = g_140dce8;
    mVtable4 = g_140dce4;
    SP::RefObj* dbg = *(SP::RefObj**)((char*)this + 0x63c);
    if (dbg)
        dbg->Release();
    ((R13_LayerVecView*)((char*)this + 0x34c))->Destroy();
    ((R13_JobListErase*)&mPreRenderJobs)->Erase();
    ((R13_JobListErase*)&mPostRenderJobs)->Erase();
    ((R13_LayerVecView*)((char*)this + 0x8c))->Destroy();
    mMutex.~Mutex();
    mVtable4 = g_13ef094;
    mVtable0 = g_13eb938;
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
            EASTL_deallocate(target);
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
            EASTL_deallocate(target);
            return true;
        }
        n = n->next;
    }
    return false;
}

// @ 0x0075f960
void* RendererImpl::RenderJobListCtor()
{
    struct View {                        // retail layout of the regions RendererImpl does not model
        char pad0[0x8c];
        void* mFixedBegin;               // +0x8c
        void* mFixedEnd;                 // +0x90
        void* mFixedCap;                 // +0x94
        void* mFixedPad;                 // +0x98
        void* mFixedInline;              // +0x9c
        char pada0[0x4];
        char mBuf[0x280];                // +0xa4
        char pad324[0x34c - 0x324];
        void* mFrameBegin;               // +0x34c
        void* mFrameEnd;                 // +0x350
        void* mFrameCap;                 // +0x354
        void* mFramePad;                 // +0x358
        void* mFrameInline;              // +0x35c
        char pad360[4];
        char mFrameBuf[0x280];           // +0x364
    };
    View* v = (View*)this;
    mVtable4 = g_13ef094;
    mRefCount = 0;
    mVtable0 = g_140dce8;
    mVtable4 = g_140dce4;
    mInitialized = false;
    mDeviceStarted = false;
    mRenderJobBudget = 5;
    mDefaultRenderJobBudget = 5;
    mDumpShaderData = false;
    mDisableFill = false;
    mFlushGPUPipeline = false;
    mShaderStateDirty = false;
    mDeviceReadyLatch = false;
    mArenaMem = 0;
    new (&mMutex) Mutex(0, true);
    mMessageServer = 0;
    mScreenW = 0;
    mScreenH = 0;
    mCursorX = 0;
    mCursorY = 0;
    mHasCanvas = false;
    mScreenId = 0;
    mAspectRatio = 0;
    mPixelAspectRatio = 0;
    v->mFixedInline = v->mBuf;
    v->mFixedEnd = v->mBuf;
    v->mFixedBegin = v->mBuf;
    v->mFixedCap = v->mBuf + 0x280;
    mPostRenderJobs.mpNext = (SP::RenderJobNode*)&mPostRenderJobs;
    mPostRenderJobs.mpPrev = (SP::RenderJobNode*)&mPostRenderJobs;
    mPreRenderJobs.mpNext = (SP::RenderJobNode*)&mPreRenderJobs;
    mPreRenderJobs.mpPrev = (SP::RenderJobNode*)&mPreRenderJobs;
    v->mFrameInline = v->mFrameBuf;
    v->mFrameEnd = v->mFrameBuf;
    v->mFrameBegin = v->mFrameBuf;
    v->mFrameCap = v->mFrameBuf + 0x280;
    new (&mTimer) Stopwatch(4, false);
    mLastFrameMS = 0.0f;
    mSmoothedLastFrameMS = 0.0f;
    mStats.mMsPerFrame = 0.0f;
    mStats.mFPS = 0.0f;
    mStats.mSmoothedMsPerFrame = 0.0f;
    mStats.mSmoothedFPS = 0.0f;
    mStats.mRenderTime = 0.0f;
    mStats.mLayers = 0;
    mStats.mJobs = 0;
    mStats.mJobsQueued = 0;
    mStats.mVertices = 0;
    mStats.mIndices = 0;
    mStats.mPrimitives = 0;
    *((char*)this + 0x634) = 0;
    *((char*)this + 0x635) = 0;
    *((char*)this + 0x636) = 0;
    ((R13_DbgNodeInit*)((char*)this + 0x638))->Init(g_AppProperties, 0x48e2cb7, 1.0f);
    *(int*)((char*)this + 0x64c) = 0;
    *(int*)((char*)this + 0x654) = 0;
    *(int*)((char*)this + 0x658) = 0;
    *(int*)((char*)this + 0x65c) = 0;
    *(float*)((char*)this + 0x650) = g_13eb1bc;
    *(int*)((char*)this + 0x648) = 0;
    mScreenW = 0;
    mScreenH = 0;
    mCursorX = 0;
    mCursorY = 0;
    mHasCanvas = false;
    mScreenId = 0;
    mAspectRatio = 0;
    mPixelAspectRatio = 0;
    mViewers[0] = 0;
    mViewers[1] = 0;
    mViewers[2] = 0;
    mViewers[3] = 0;
    mFrameViewers[0] = 0;
    mFrameViewers[1] = 0;
    mFrameViewers[2] = 0;
    mFrameViewers[3] = 0;
    return this;
}

// @ 0x0075fc70
void SP::LayerVector::DoInsertValue(cLayerInfo* position, const cLayerInfo& value)
{
    cLayerInfo* end = mpEnd;
    if (end != mpCapacity) {
        const cLayerInfo* source = &value;
        if (position <= source && source < end)
            ++source;                                  // the value moves up with the shifted elements
        if (end)
            ::new (end) cLayerInfo(end[-1]);
        cLayerInfo* from = end - 1;
        cLayerInfo* to = end;
        while (from != position) {
            --from;
            --to;
            *to = *from;
        }
        *position = *source;
        mpEnd = end + 1;
        return;
    }
    unsigned int size = (unsigned int)(end - mpBegin);
    unsigned int newCapacity = size ? size * 2 : 1;
    cLayerInfo* newData = newCapacity ? (cLayerInfo*)EASTL_allocator_allocate(newCapacity * sizeof(cLayerInfo), "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
    cLayerInfo* out = newData;
    for (cLayerInfo* it = mpBegin; it != position; ++it, ++out)
        ::new (out) cLayerInfo(*it);
    cLayerInfo* inserted = out;
    if (inserted)
        ::new (inserted) cLayerInfo(value);
    ++out;
    for (cLayerInfo* it = position; it != mpEnd; ++it, ++out)
        ::new (out) cLayerInfo(*it);
    for (cLayerInfo* it = mpBegin; it != mpEnd; ++it)
        it->~cLayerInfo();
    if (mpBegin && mpBegin != mpInlineBuffer)
        EASTL_deallocate(mpBegin);
    mpEnd = out;
    mpBegin = newData;
    mpCapacity = newData + newCapacity;
}

// @ 0x0075fe50
void SP::LayerVector::DoAssignFromIterator(cLayerInfo* first, cLayerInfo* last, unsigned int)
{
    unsigned int count = (unsigned int)(last - first);
    if ((unsigned int)(mpCapacity - mpBegin) < count) {
        cLayerInfo* newData = count ? (cLayerInfo*)EASTL_allocator_allocate(count * sizeof(cLayerInfo), "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
        cLayerInfo* out = newData;
        for (cLayerInfo* it = first; it != last; ++it, ++out)
            ::new (out) cLayerInfo(*it);
        for (cLayerInfo* it = mpBegin; it != mpEnd; ++it)
            it->~cLayerInfo();
        if (mpBegin && mpBegin != mpInlineBuffer)
            EASTL_deallocate(mpBegin);
        mpBegin = newData;
        mpEnd = newData + count;
        mpCapacity = newData + count;
        return;
    }
    unsigned int have = (unsigned int)(mpEnd - mpBegin);
    if (count <= have) {
        cLayerInfo* dest = mpBegin;
        for (cLayerInfo* it = first; it != last; ++it, ++dest)
            *dest = *it;
        for (cLayerInfo* it = dest; it != mpEnd; ++it)
            it->~cLayerInfo();
        mpEnd = dest;
        return;
    }
    cLayerInfo* middle = first + have;
    cLayerInfo* dest = mpBegin;
    for (cLayerInfo* it = first; it != middle; ++it, ++dest)
        *dest = *it;
    cLayerInfo* out = mpEnd;
    for (cLayerInfo* it = middle; it != last; ++it, ++out)
        ::new (out) cLayerInfo(*it);
    mpEnd = out;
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
            SP::copy_layers(it + 1, mLayers.mpEnd, it);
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

// @ 0x007600d0
bool RendererImpl::Shutdown()
{
    if (!mInitialized) return false;
    mInitialized = false;
    ScopedRendererLock lock(&mMutex);
    mViewers[0] = 0;
    mViewers[1] = 0;
    mViewers[2] = 0;
    mViewers[3] = 0;
    mLayers.erase(mLayers.mpBegin, mLayers.mpEnd);
    mFrameViewers[0] = 0;
    mFrameViewers[1] = 0;
    mFrameViewers[2] = 0;
    mFrameViewers[3] = 0;
    mFrameLayers.erase(mFrameLayers.mpBegin, mFrameLayers.mpEnd);
    SP::ClearJobList(&mPreRenderJobs);
    SP::ClearJobList(&mPostRenderJobs);
    if (mDeviceStarted) {
        SP::DevStop1();
        if (mDeviceStarted) {
            SP::DevStop2();
            mDeviceStarted = false;
            SP::DevStop3();
        }
    }
    if (mArenaMem) {
        SP::CloseArena();
        mArenaMem = 0;
    }
    mMessageServer = 0;
    SP::timeEndPeriod_(1);
    return true;
}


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
        if (!(*(bool(__thiscall**)(void*))(*(void***)c)[0x44 / 4])(c))
            return;
    }
    SP::RenderJobList preJobs;
    SP::RenderJobList postJobs;
    int budget;
    {
        ScopedRendererLock lock(&mMutex);
        if (!mViewers[0])
            return;
        mFrameViewers[0] = mViewers[0];
        mFrameViewers[1] = mViewers[1];
        mFrameViewers[2] = mViewers[2];
        mFrameViewers[3] = mViewers[3];
        if (&mFrameLayers != &mLayers) {
            mFrameLayers.erase(mFrameLayers.mpBegin, mFrameLayers.mpEnd);
            mFrameLayers.DoAssignFromIterator(mLayers.mpBegin, mLayers.mpEnd, flags);
        }
        SP::SwapRenderJobLists(&preJobs, &mPreRenderJobs);
        SP::SwapRenderJobLists(&postJobs, &mPostRenderJobs);
        budget = mRenderJobBudget;
    }
    {
        void* app = SP::SP_AppSystem();
        if ((*(bool(__thiscall**)(void*))(*(void***)app)[0x44 / 4])(app)) {
            int def = mDefaultRenderJobBudget * 3;
            if (budget < def)
                budget = def;
        }
    }
    bool onRenderThread = (SP::g_renderThreadId == __readfsdword(0x18));
    cRenderStats stats;
    memset(&stats, 0, sizeof(stats));
    stats.mJobsQueued = postJobs.size() + preJobs.size();
    if (mShaderStateDirty) {
        SP::RestoreVertexShader();
        mShaderStateDirty = false;
    }
    SP::ShowRaster(SP::g_defaultCameraRaster);
    if ((*(bool(__thiscall**)(void*))(*(void***)this)[0x88 / 4])(this)) {
        SP::ResetRenderPassState(mDebugData);
        int done = 0;
        while (preJobs.mpNext != (SP::RenderJobNode*)&preJobs && done < budget) {
            SP::RenderJobEntry* job = &preJobs.mpNext->mValue;
            ExecuteJob(job, &stats);
            done += job->mInfo.mLength;
            preJobs.pop_front();
        }
        SP::ResetRenderPassState(mDebugData);
        unsigned int mask = 0x10001, want = 1;
        if (!onRenderThread) {
            mask = 0x10005;
            want = 5;
        }
        cLayerInfo* sel = mFrameLayers.mpBegin;
        for (cLayerInfo* p = mFrameLayers.mpBegin; p != mFrameLayers.mpEnd; ++p)
            if (p->mInfoFlags & 2) sel = p;
        if (sel != mFrameLayers.mpEnd) {
            for (cLayerInfo* p = sel; p != mFrameLayers.mpEnd; ++p) {
                if ((p->mInfoFlags & mask) == want) {
                    unsigned int id = p->mLayerNumber;
                    mActiveLayerId = id;
                    SP::ResetGlobalState();
                    ((SP::cIRenderLayer*)p->mLayer.get())->Render(p->mLayerFlags | flags, id, mFrameViewers, &stats);
                    ++stats.mLayers;
                }
                p->mInfoFlags &= 0xfffeffff;
            }
        }
        SP::ResetRenderPassState(mDebugData);
        done = 0;
        while (postJobs.mpNext != (SP::RenderJobNode*)&postJobs && done < budget) {
            SP::RenderJobEntry* job = &postJobs.mpNext->mValue;
            ExecuteJob(job, &stats);
            done += job->mInfo.mLength;
            postJobs.pop_front();
        }
        mDumpShaderData = false;
        (*(void(__thiscall**)(void*))(*(void***)this)[0x8c / 4])(this);
    }
    float ms = (float)mTimer.GetElapsedTime();
    mLastFrameMS = ms;
    mSmoothedLastFrameMS = mSmoothedLastFrameMS * 0.9f + ms * 0.1f;
    mTimer.Restart();
    stats.mMsPerFrame = mLastFrameMS;
    stats.mSmoothedMsPerFrame = mSmoothedLastFrameMS;
    stats.mFPS = 1000.0f / stats.mMsPerFrame;
    stats.mSmoothedFPS = 1000.0f / stats.mSmoothedMsPerFrame;
    mMutex.Lock(kTimeoutNone);
    mStats = stats;
    mPreRenderJobs.splice(mPreRenderJobs.mpNext, preJobs);
    mPostRenderJobs.splice(mPostRenderJobs.mpNext, postJobs);
    mRenderJobBudget = mDefaultRenderJobBudget;
    mMutex.Unlock();
    mFrameLayers.erase(mFrameLayers.mpBegin, mFrameLayers.mpEnd);
}
