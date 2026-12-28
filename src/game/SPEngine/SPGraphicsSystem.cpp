// src/game/SPEngine/SPGraphicsSystem.cpp -- migrated from slice(s) s007a51d0, s007a41c0, s007a7210, s007a7d50, s007a62c0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <new>
#include <math.h>
#include <stdlib.h>
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIRenderer.h"
#include "SP/cDebugDraw.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cGameModelResource.h"
#include "SP/cGraphicsSystem.h"
#include "SP/cIGraphicsSystem.h"
#include "SP/cIRTTManager.h"
#include "SP/cIRenderer.h"
#include "SP/cPropertyList.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cStaticBuffer.h"
#include "SP/cStaticBufferDraw.h"
#include "SP/cTextRenderer.h"
#include "EA/Text/TextStyle.h"
#include "SP/cTextureInstance.h"
#include "SP/cShadowWorld.h"
#include "SPEngine/GraphicsSystemCallees.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/cViewer.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/ActiveState.h"
#include "cSPVector3.h"
#include "eastl/string.h"
void operator delete[](void*);  // 0x00f47380
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj**, RCObj**, RCObj**) throw(...);  // 0x00ac97a0
void FUN_007a4320();  // 0x007a4320
void DestroyEffectsRendererSystem();  // 0x006efc10
namespace SP { void FlushCache(int); }  // 0x006ad7c0
void RegisterBufferCheats();  // 0x006e1010
bool RegisterModelResource(void*, unsigned int, unsigned int);  // 0x00754310

#pragma intrinsic(_InterlockedExchangeAdd)

using EA::AutoRefCount;
using rw::graphics::CompiledState;
using SP::cDebugDraw;
using SP::cDirectPropertyList;
using SP::cGameModelResource;
using SP::cGraphicsSystem;
using SP::cIGraphicsSystem;
using SP::cIRTTManager;
using SP::cPropertyList;
using SP::cRenderTargetRectID;
using SP::cTextRenderer;
using SP::cTextureInstance;
using SP::cViewer;

extern "C" long  _InterlockedExchangeAdd(volatile long* addend, long value);
extern "C" void* VectorDoInsertValue(void* dest, void* position, unsigned int bytes);
extern "C" void  VectorErase(void*, void*, void*);                 // eastl::vector<...>::erase
struct RefVec { ~RefVec(); };                                     // 0x00a23920
struct ARC;
struct FilterVec { void push_back(const ARC&); };                 // 0x007a6ac0
extern "C" void  ReleaseAutoRefElement(void*);                     // 0x00576620
namespace port_006f1770 { struct EffectsRenderer { bool ClearAll(); }; }  // 0x006f2620
extern "C" void  DestroyShadowWorld();                             // 0x00782b00
extern "C" __declspec(noinline) void  ShutdownGraphicsSubsystems();                     // 0x007a8360
extern "C" void  ShutdownTextureSubsystems();                      // 0x006ddc90
void FUN_007c3910() throw();
static __forceinline void ShutdownMaterialSubsystems() { FUN_007c3910(); }  // 0x007c3910
extern "C" void  FUN_0067df60(int) throw(...);                      // 0x0067df60
extern "C" void  FUN_0067df70(int) throw(...);               // 0x0067df70
extern "C" void  FUN_0067df80(int) throw(...);                // 0x0067df80
extern "C" void  FUN_0067df90(int) throw(...);                  // 0x0067df90
extern "C" void  FUN_0067dfa0(int) throw(...);               // 0x0067dfa0
extern "C" void  FUN_0067dfb0(int) throw(...);                    // 0x0067dfb0
extern "C" void  FUN_0067dfc0(int) throw(...);              // 0x0067dfc0
extern "C" void  FUN_0067dfd0(int) throw(...);                   // 0x0067dfd0
extern "C" void  FUN_0067e010(int) throw(...);              // 0x0067e010
extern "C" void  FUN_0067e020(int) throw(...);               // 0x0067e020
extern "C" void  FUN_0067dfe0(void*) throw(...);               // 0x0067dfe0
extern "C" void* SP_MovieSystem() throw(...);                               // 0x0067de10
namespace SP { class cTextureManager; cTextureManager* TextureManager(); cIGraphicsSystem* GraphicsSystem(); }  // 0x0067dd60, 0x0067dd40
extern "C" int   TryGetUIntProperty(void* props, int key, int* out);
extern "C" void* CreateDefaultRenderer();                          // 0x0075fb90
struct D3DCaps9_007a49e0 {
    unsigned int DeviceType;     // +0x00
    unsigned int AdapterOrdinal; // +0x04
};

struct IDirect3D9_007a49e0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual int __stdcall CheckDeviceFormat(unsigned int Adapter, unsigned int DeviceType,
        unsigned int AdapterFormat, unsigned int Usage, unsigned int RType, unsigned int CheckFormat); // +0x28
    virtual void v11();
    virtual int __stdcall CheckDepthStencilMatch(unsigned int Adapter, unsigned int DeviceType,
        unsigned int AdapterFormat, unsigned int RenderTargetFormat, unsigned int DepthStencilFormat); // +0x30
};

extern "C" D3DCaps9_007a49e0* __cdecl GetD3DCaps9();               // 0x011f8af0
extern IDirect3D9_007a49e0* g_D3D9;                                // 0x016f89c8
unsigned int g_D3D9AdapterFormat = 0;                           // 0x01712458
unsigned int g_D3D9DepthStencilFormat = 0;                      // 0x016f8bc4
namespace SP { extern cDirectPropertyList* sAppProperties; }        // 0x015fd918
using SP::sAppProperties;
int sBufferTexturePropertyKeys[4] = { 108483576, 108483581, 108483585, 108483588 };
extern char      g_VtblGraphicsSystemIGraphics[];
extern char      g_VtblGraphicsSystemRefCount[];
extern char      g_VtblRefCountBase[];

void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

struct RectID {
    int mPageID;
    int mAllocID;
};

struct BufferRect {
    int mAllocID;
    int mPageID;
};

inline void ReleaseRefCount(void* p, int rcOffset = 8)
{
    if (p) {
        volatile long* rc = (volatile long*)((char*)p + rcOffset);
        _InterlockedExchangeAdd(rc, -1);
        long cur = _InterlockedExchangeAdd(rc, 0);
        if (cur < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}

template <typename T>
class ScopedRef {
public:
    T* mpObject;
    ScopedRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ScopedRef() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    T* get() const { return mpObject; }
};

struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject*); };  // 0x00576650
struct TextureHandle {
    cTextureInstance* mpObject;
    __forceinline void* SetImageResource(void* resource) { return &(*(cAtomicRefPtr*)this = (cAtomicRefObject*)resource); }
    void Release() {
        cTextureInstance* inst = mpObject;
        if (inst == 0)
            return;
        mpObject = 0;
        if (_InterlockedDecrement((volatile long*)&inst->mRefCount) < 1)
            _InterlockedIncrement((volatile long*)&inst->mRefCount);
    }
};

struct DirectPropertyView {
};

struct LazyBuffer {
    void* mpValue;
    unsigned int mFlags;
};

struct BufferManagerVtbl {
    virtual void vb00(); virtual void vb01(); virtual void vb02(); virtual void vb03();
    virtual void vb04(); virtual void vb05(); virtual void vb06(); virtual void vb07();
    virtual void vb08(); virtual void vb09(); virtual void vb10(); virtual void vb11();
    virtual void vb12();
    virtual void CreateBuffer(void* pBuffer); // +0x34
};

struct InnerObject {
    virtual void i00();
    virtual void i01();
};

struct RefTarget {
    unsigned int mField00;
    unsigned int mField04;
    InnerObject mInner;
};

struct cObjectRef {
    RefTarget* mpObject;
    void Flush();
};

struct RenderTargetManager {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual RectID* CreateRenderTarget(RectID* out, int width, int height, int format, int flags, int key, int extra); // +0x10
    virtual void ReleaseRenderTarget(int pageID, int allocID); // +0x14
    virtual void* GetRenderTargetRaster(int pageID, int allocID); // +0x18 (cIRTTManager::GetRTRaster)
    virtual void* GetRenderTargetImage(int pageID, int allocID); // +0x1c
    virtual void pv8(); virtual void pv9(); virtual void pv10(); virtual void pv11();
    virtual void pv12(); virtual void pv13(); virtual void pv14(); virtual void pv15();
    virtual void pv16(); virtual void pv17();
    virtual void SetRenderTargetName(int pageID, int allocID, const char* name); // +0x48
};

struct RTTResultManager {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0c();
    virtual RectID* CreateRenderTarget(RectID* result, int width, int height, int format, int flags, int key, int extra);
    virtual void ReleaseRenderTarget(RectID rect);
    virtual void* GetRenderTargetRaster(RectID rect); // +0x18
    virtual void* GetRenderTargetImage(RectID rect);
    virtual void unusedIndex8(); virtual void unusedIndex9(); virtual void unusedIndex10();
    virtual void unusedIndex11(); virtual void unusedIndex12(); virtual void unusedIndex13();
    virtual void unusedIndex14(); virtual void unusedIndex15(); virtual void unusedIndex16();
    virtual void unusedIndex17();
    virtual void SetRenderTargetName(RectID rect, const char* name);
};

struct RenderService {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void pv8(); virtual void pv9(); virtual void pv10(); virtual void pv11();
    virtual void pv12();
    virtual void UpdateRenderer(int delta); // +0x34
    virtual void pv14(); virtual void pv15(); virtual void pv16(); virtual void pv17();
    virtual void pv18(); virtual void pv19(); virtual void pv20(); virtual void pv21();
    virtual void pv22(); virtual void pv23(); virtual void pv24(); virtual void pv25();
    virtual void pv26(); virtual void pv27(); virtual void pv28(); virtual void pv29();
    virtual void pv30(); virtual void pv31();
    virtual void UpdateEffects(int delta); // +0x80
};

struct RendererServiceVtbl {
    virtual void vr00(); virtual void vr01(); virtual void vr02(); virtual void vr03();
    virtual void vr04(); virtual void vr05(); virtual void vr06(); virtual void vr07();
    virtual void vr08(); virtual void vr09(); virtual void vr10(); virtual void vr11();
    virtual void vr12(); virtual void vr13(); virtual void vr14(); virtual void vr15();
    virtual void vr16(); virtual void vr17(); virtual void vr18(); virtual void vr19();
    virtual void vr20();
    virtual void RendererPreShutdown(); // +0x54
};

struct ViewportExtent {
    unsigned short mWidth;
    unsigned short mHeight;
    unsigned short mWidth2;
    unsigned short mHeight2;
};

struct ViewportInfo {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6();
    virtual ViewportExtent* GetExtent(); // +0x1c
};
extern "C" ViewportInfo* Renderer_0067dd50() throw(...); // 0x0067dd50

struct DebugDrawState {
    unsigned char mHeader[0x174];
    float mDebugRadius;    // +0x174
    float mDebugNear;      // +0x178
    float mDebugFar;       // +0x17c
    float mDebugRange;     // +0x180
    float mDebugDistance;  // +0x184
    unsigned char mTail[8];
};
extern "C" void __fastcall UpdateDebugDraw(DebugDrawState* self); // 0x007a4e40

struct AppViewerAccess {
    unsigned char mHeader[0x58];
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
    virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21();
    virtual cViewer* GetCameraViewer(); // +0x58
};
// SP::App() (0x0067dd10) is declared in SP/Accessor.h and returns SP::cIApp*.

// Retail cGraphicsSystem layout (extends past dev/relaid SP/cGraphicsSystem.h 0x168 to 0x194,
// with retail Anim/Edit GIF export textures shifting trailing rect IDs and mBakeTextureSize to +0x170).
namespace SP {
struct AppDirectProps {
    static DirectPropertyView* sInstance;
};

class cGraphicsSystemRetail {
public:
    virtual void vg00(); virtual void vg01(); virtual void vg02(); virtual void vg03();
    virtual void vg04(); virtual void vg05(); virtual void vg06(); virtual void vg07();
    virtual void vg08();
    virtual void CreateBakeBuffer(int index); // +0x24
    virtual void vg10(); virtual void vg11();
    virtual void ReleaseSelf(); // +0x30

    void* mField04;                       // +0x004
    void* mField08;                       // +0x008
    bool mInitialized;                    // +0x00c
    unsigned char mReserved0d[3];         // +0x00d
    RenderService* mRenderer;             // +0x010
    void* mTextureManager;                // +0x014
    RenderTargetManager* mRTTManager;     // +0x018
    void* mThumbnailManager;              // +0x01c
    void* mMaterialManager;               // +0x020
    void* mLightingManager;               // +0x024
    void* mModelManager;                  // +0x028
    void* mDebugDraw;                     // +0x02c
    void* mFilterChainRenderer;           // +0x030
    void* mEffectsResources;              // +0x034
    RenderService* mEffectsRenderer;      // +0x038
    void* mShadowWorld;                   // +0x03c
    void* mBuiltinBegin;                  // +0x040
    void* mBuiltinEnd;                    // +0x044
    void* mBuiltinCap;                    // +0x048
    void* mBuiltinAlloc;                  // +0x04c
    void* mField50;                       // +0x050
    TextureHandle mSplatterTexture;       // +0x054
    TextureHandle mAnimGifExportTexture;  // +0x058
    TextureHandle mEditGifExportTexture;  // +0x05c
    TextureHandle mBakeInfoTexture;       // +0x060
    TextureHandle mNMapSpecTexture;       // +0x064
    TextureHandle mAOTexture;             // +0x068
    TextureHandle mFinalBakedTexture;     // +0x06c
    TextureHandle mSmallFinalBakedTexture;// +0x070
    TextureHandle mShadowBlurTexture;     // +0x074
    TextureHandle mShadowTexture;         // +0x078
    TextureHandle mDepthTexture;          // +0x07c
    void* mCapturedCubemapTexture;        // +0x080
    TextureHandle mSnapshotTexture;       // +0x084
    LazyBuffer* mLazyBufferObject;        // +0x084? (aliased in s007a41c0)
};
} // namespace SP

struct RectID_007a4b10 {
    int mPageID;
    int mAllocID;
    RectID_007a4b10() : mPageID(0), mAllocID(-1) {}
    RectID_007a4b10(int p, int a) : mPageID(p), mAllocID(a) {}
    RectID_007a4b10(const RectID& r) : mPageID(r.mPageID), mAllocID(r.mAllocID) {}
};

// Members of retail's cGraphicsSystem whose destructors the compiler inlines into ~cGraphicsSystem (0x007a62c0).
struct DtorReleasable { virtual void dr0(); virtual void Release(); };            // slot 1
struct DtorReleasableB1 { virtual void dr0(); int mPad; };                         // 8 bytes, then the releasable base
struct DtorReleasableB2 { virtual void dr0(); virtual void Release(); };
struct DtorShadowWorld : DtorReleasableB1, DtorReleasableB2 {};                    // released through its base at +8
template <class T> struct OwnedMember {
    T* mp;
    ~OwnedMember() { if (mp) ((DtorReleasable*)mp)->Release(); }
    OwnedMember& operator=(T* p) { mp = p; return *this; }
    OwnedMember& operator=(int) { mp = 0; return *this; }
    operator bool() const { return mp != 0; }
    T* operator->() const { return mp; }
    template <class U> operator U*() const { return (U*)mp; }
};
struct OwnedShadowWorld {
    DtorShadowWorld* mp;
    ~OwnedShadowWorld() { if (mp) ((DtorReleasableB2*)mp)->Release(); }
    OwnedShadowWorld& operator=(int) { mp = 0; return *this; }
    operator bool() const { return mp != 0; }
    template <class U> operator U*() const { return (U*)mp; }
};
struct BuiltinModelVec {
    void* mBegin;
    void* mEnd;
    void* mCap;
    ~BuiltinModelVec() { Destroy(); }
    void clear() { ((void(__thiscall*)(void*, void*, void*))VectorErase)(this, mBegin, mEnd); }
    __forceinline void Destroy() { ((RefVec*)this)->~RefVec(); }
};
__forceinline long RcAtomicAdd(volatile long* p, long v) { return _InterlockedExchangeAdd(p, v); }
struct RcMember {
    cTextureInstance* mp;
    ~RcMember() {
        if (mp) {
            volatile long* rc = (volatile long*)&mp->mRefCount;
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedIncrement(rc);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }
    operator void*&() { return (void*&)mp; }
    operator bool() const { return mp != 0; }
    template <class U> operator U*() const { return (U*)mp; }
};

// Clean retail cGraphicsSystem layout for the 0x007a4a60..0x007a5a20 / 0x007a62c0..0x007a6b40 methods
class cGraphicsSystemViewIFace {
public:
    virtual void vg00(); virtual void vg01(); virtual void vg02(); virtual void vg03();
    virtual void vg04(); virtual void vg05(); virtual void vg06(); virtual void vg07();
    virtual void vg08();
    virtual void CreateBakeBuffer(int index); // +0x24
    virtual void vg10(); virtual void vg11();
    virtual void ReleaseSelf(); // +0x30
};
class cGraphicsSystemViewRefBase {
public:
    cGraphicsSystemViewRefBase() : mField08(0) {}          // 0x13ec458
    virtual void rb0();
    ~cGraphicsSystemViewRefBase() {}
    unsigned int mField08;                // +0x008
};
class cGraphicsSystemView : public cGraphicsSystemViewIFace, public cGraphicsSystemViewRefBase {
public:
    bool mInitialized;                    // +0x00c
    unsigned char mReserved0d[3];         // +0x00d
    OwnedMember<RendererServiceVtbl> mRenderer;       // +0x010
    OwnedMember<void> mTextureManager;                // +0x014
    OwnedMember<cIRTTManager> mRTTManager;            // +0x018
    OwnedMember<void> mThumbnailManager;              // +0x01c
    OwnedMember<void> mMaterialManager;               // +0x020
    OwnedMember<void> mLightingManager;               // +0x024
    OwnedMember<void> mModelManager;                  // +0x028
    void* mDebugDraw;                     // +0x02c
    OwnedMember<void> mFilterChainRenderer;           // +0x030
    OwnedMember<void> mEffectsResources;              // +0x034
    OwnedMember<void> mEffectsRenderer;               // +0x038
    OwnedShadowWorld mShadowWorld;                   // +0x03c
    BuiltinModelVec mBuiltin;             // +0x040
    unsigned int mField4c;                // +0x04c
    void* mSplatterTexture;               // +0x050
    RcMember mGIFExportTexture;              // +0x054
    RcMember mBakeInfoTexture;               // +0x058
    RcMember mNMapSpecTexture;               // +0x05c
    RcMember mAOTexture;                     // +0x060
    RcMember mFinalBakedTexture;             // +0x064
    RcMember mSmallFinalBakedTexture;        // +0x068
    RcMember mShadowBlurTexture;             // +0x06c
    RcMember mShadowTexture;                 // +0x070
    RcMember mDepthTexture;                  // +0x074
    RcMember mCapturedCubemapTexture;        // +0x078
    RcMember mCameraSnapshotTexture;         // +0x07c
    void* mCameraSnapshotZTexture;        // +0x080
    RcMember mLazyBufferObject;              // +0x084
    void* mField88;                       // +0x088
    RcMember mBakeBuffers[2];             // +0x08c
    RcMember mField94;                    // +0x094
    RcMember mField98;                    // +0x098
    void* mEffectsBuffers[4];             // +0x09c
    RectID mEffectsBufferRectIDs[4];      // +0x0ac
    unsigned char mByteFlags[4];          // +0x0cc
    RectID mSplatterTextureRectID;        // +0x0d0
    RectID mGIFExportRectID;              // +0x0d8
    RectID mBakeInfoTextureRectID;        // +0x0e0
    RectID mNMapSpecTextureRectID;        // +0x0e8
    RectID mFinalBakedTextureRectID;      // +0x0f0
    RectID mSmallFinalBakedTextureRectID; // +0x0f8
    RectID mShadowBlurTextureRectID;      // +0x100
    RectID mShadowTextureRectID;          // +0x108
    RectID mDOFTextureRectID;             // +0x110
    RectID mNDotLTextureRectID;           // +0x118
    RectID mDepthTextureRectID;           // +0x120
    RectID mCameraSnapshotRectID;         // +0x128
    RectID mCurrentCubemapFaceRectID;     // +0x130
    RectID mBakeBufferRectIDs[6];         // +0x138
    unsigned int mField168[2];            // +0x168
    unsigned short mDebugParam;           // +0x170
    unsigned short mField172;             // +0x172
    float mDebugRadius;                   // +0x174
    float mDebugNear;                     // +0x178
    float mDebugFar;                      // +0x17c
    float mDebugRange;                    // +0x180
    float mDebugDistance;                 // +0x184
    unsigned char mShowDebug;             // +0x188
    unsigned char mReserved189[7];        // +0x189
    unsigned char mDebugFlushState;       // +0x190
    unsigned char mReserved191[3];        // +0x191

    void SetDebugParam(unsigned short v);
    unsigned int ShouldShowDebug();
    void SetDebugRange(float range, float distance, float nearPlane, float farPlane);
    RectID_007a4b10 GetRectID(unsigned int id);
    void GetCurrentCubemapFaceRectID(unsigned int* out);
    void SetCurrentCubemapFaceRectID(const unsigned int* in);
    unsigned char GetByteFlag(unsigned int i);
    void SetByteFlag(unsigned int i, unsigned char v);
    bool PreShutdown();
    void RecycleEffectsBuffers();
    void* GetLazyBuffer();
    void GetBakeBuffer(unsigned int* out, int index);
    void UpdateManagers(float param1, float param2);   // SP::cGraphicsSystem::UpdateManagers(float, float)
    void RecycleBakingRTTs();                 // 0x007a5020
    void ReleaseRTT(void*& texture, const RectID& rect);
    void InitBufferTexture(int index);
    void* GetBufferTexture(int index, char skipSync);
    void GetBufferRectID(int index, BufferRect* out, char skipSync);
    bool Shutdown();
    ~cGraphicsSystemView();
};

void cGraphicsSystemView::ReleaseRTT(void*& texture, const RectID& rect)
{
    if (texture != 0) {
        ((RenderTargetManager*)mRTTManager)->ReleaseRenderTarget(rect.mPageID, rect.mAllocID);
        void* const dead = texture;
        if (dead != 0) {
            texture = 0;
            volatile long* const rc = (volatile long*)((char*)dead + 8);
            _InterlockedExchange(rc, *rc - 1);
            if (*rc < 1) {
                _InterlockedExchange(rc, *rc + 1);
            }
        }
    }
}

static void ReleaseTexture(cGraphicsSystemView* self, void*& field, RectID& rect, int rcOffset)
{
    if (field) {
        ((RenderTargetManager*)self->mRTTManager)->ReleaseRenderTarget(rect.mPageID, rect.mAllocID);
        if (field) {
            void* p = field;
            field = 0;
            ReleaseRefCount(p, rcOffset);
        }
    }
}

// Retail 0x007a51d0..0x007a6010 view (with AnimGif/EditGif split at +0x58/+0x5c and mBakeTextureSize at +0x170)
namespace SP {
struct BakeBufferHandle : TextureHandle {
    BakeBufferHandle() { mpObject = 0; }      // 0x00743b50
    ~BakeBufferHandle() { Release(); }        // 0x00576620
};
struct BakeReleasable { virtual void v0(); virtual void Release(); };
template <class T> struct BakeOwned {
    T* mp;
    BakeOwned() : mp(0) {}
    ~BakeOwned() { if (mp) ((BakeReleasable*)mp)->Release(); }
    BakeOwned& operator=(T* p) { mp = p; return *this; }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};
struct BakeRectID : RectID {
    BakeRectID() { mPageID = -1; mAllocID = -1; }
    BakeRectID& operator=(const RectID& r) { mPageID = r.mPageID; mAllocID = r.mAllocID; return *this; }
};
class cIGraphicsSystemBakeBase {
public:
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void pv8(); virtual void pv9(); virtual void pv10(); virtual void pv11();
    virtual void ReleaseSelf(); // +0x30
};
class cContentValidationSummarizerBakeBase {
public:
    cContentValidationSummarizerBakeBase() : mField08(0) {}   // 0x13ec458
    virtual ~cContentValidationSummarizerBakeBase() {}
    void* mField08;
};
class cGraphicsSystemBakeView : public cIGraphicsSystemBakeBase, public cContentValidationSummarizerBakeBase {
public:
    bool mField0c;
    unsigned char mReserved0d[3];
    BakeOwned<RenderService> mRenderer;
    BakeOwned<void> mField14;
    BakeOwned<RTTResultManager> mRTTManager;
    BakeOwned<void> mField1c;
    BakeOwned<void> mField20;
    BakeOwned<void> mField24;
    BakeOwned<void> mField28;
    BakeOwned<void> mField2c;
    BakeOwned<void> mField30;
    BakeOwned<void> mField34;
    BakeOwned<RenderService> mEffectsRenderer;
    void* mField3c;
    void* mField40;
    void* mField44;
    void* mField48;
    void* mField4c;
    void* mField50;

    BakeBufferHandle mSplatterTexture;
    BakeBufferHandle mAnimGifExportTexture;
    BakeBufferHandle mEditGifExportTexture;
    BakeBufferHandle mBakeInfoTexture;
    BakeBufferHandle mNMapSpecTexture;
    BakeBufferHandle mAOTexture;
    BakeBufferHandle mFinalBakedTexture;
    BakeBufferHandle mSmallFinalBakedTexture;
    BakeBufferHandle mShadowBlurTexture;
    BakeBufferHandle mShadowTexture;
    BakeBufferHandle mDepthTexture;
    BakeBufferHandle mField80;
    BakeBufferHandle mSnapshotTexture;
    void* mField88;
    BakeBufferHandle mBakeBuffers[2];
    BakeBufferHandle mLargeThumbnailTexture;
    BakeBufferHandle mThumbnailBoundsTexture;
    void* mBakeBufferRasters[4];

    BakeRectID mFieldAc;
    BakeRectID mFieldB4;
    BakeRectID mFieldBc;
    BakeRectID mFieldC4;
    union {
        int mTextureFlags;
        bool mTextureFlagBytes[4];
    };
    BakeRectID mAOTextureRectID;
    BakeRectID mSplatterTextureRectID;
    BakeRectID mAnimGifExportRectID;
    BakeRectID mEditGifExportRectID;
    BakeRectID mBakeInfoRectID;
    BakeRectID mNMapSpecRectID;
    BakeRectID mFinalBakedRectID;
    BakeRectID mSmallFinalBakedRectID;
    BakeRectID mShadowBlurRectID;
    BakeRectID mShadowRectID;
    BakeRectID mField120;
    BakeRectID mField128;
    BakeRectID mDepthRectID;
    BakeRectID mSnapshotRectID;
    BakeRectID mField140;
    BakeRectID mBakeBufferRectIDs[2];
    BakeRectID mLargeThumbnailRectID;
    BakeRectID mThumbnailBoundsRectID;

    bool mField168;
    bool mField169;
    bool mField16a;
    unsigned char mReserved16b;
    int mField16c;
    unsigned short mField170;
    unsigned char mReserved172[2];
    float mField174;
    float mField178;
    float mField17c;
    float mField180;
    float mField184;
    bool mField188;
    unsigned char mReserved189[3];
    int mField18c;
    bool mField190;

    cGraphicsSystemBakeView();

    bool InitSplatterTexture();
    bool InitAnimGifExportTexture();
    bool InitEditGifExportTexture();
    bool InitAOTexture();
    bool InitBakeInfoTexture();
    bool InitNMapSpecTexture();
    bool InitFinalBakedTexture();
    bool InitSmallFinalBakedTexture();
    bool InitDepthTexture();
    bool InitShadowTexture();
    bool InitShadowBlurTexture();
    bool InitSnapshotTexture();
    bool InitLargeThumbnailTexture();
    bool InitThumbnailBoundsTexture();
    void InitBakeBuffer(int index);
    void RecycleBakeBuffers();
    void UpdateRendering(int delta);
    void ReleaseGifExportTextures();
};
} // namespace SP

// Mesh builder helpers for 0x007a7210 (CreateBuiltinModels)
namespace SP {
class cMeshData;
class cIMeshBuilder {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void v02() = 0; virtual void v03() = 0; virtual void v04() = 0; virtual void v05() = 0;
    virtual void v06() = 0; virtual void v07() = 0; virtual void v08() = 0; virtual void v09() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
    virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0;
    virtual void v22() = 0; virtual void v23() = 0; virtual void v24() = 0; virtual void v25() = 0;
    virtual void v26() = 0; virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0;
    virtual void v30() = 0; virtual void v31() = 0; virtual void v32() = 0; virtual void v33() = 0;
    virtual void v34() = 0; virtual void v35() = 0; virtual void v36() = 0; virtual void v37() = 0;
    virtual void v38() = 0; virtual void v39() = 0; virtual void v40() = 0; virtual void v41() = 0;
    virtual void v42() = 0;
    virtual cMeshData* GetMeshData() = 0; // +0xac
};
struct BuiltinVec3 {
    float x, y, z;
    BuiltinVec3() {}
    BuiltinVec3(float a, float b, float c) : x(a), y(b), z(c) {}
    BuiltinVec3 operator-() const { return BuiltinVec3(-x, -y, -z); }
};

cIMeshBuilder* CreateMeshBuilder();                                                  // 0x00715de0
extern "C" void CreateBoxMesh(cIMeshBuilder* mb, const BuiltinVec3& vmin, const BuiltinVec3& vmax) throw(...); // 0x0071cde0
extern "C" void SimCmd_exec_c900(cIMeshBuilder* mb) throw(...);                                             // 0x0071c900
extern "C" void CreateDiscMesh(cIMeshBuilder* mb, float radius, int segments) throw(...);                 // 0x0071c9e0
extern "C" void CreateQuadMesh(cIMeshBuilder* mb, const BuiltinVec3& vmin, const BuiltinVec3& vmax) throw(...); // 0x0071cc20
extern "C" void EmitSphere(cIMeshBuilder* mb, float a, float b, int c, int d, int e, int f) throw(...); // 0x0071d550
extern "C" void EmitDisc(cIMeshBuilder* mb, float a, float b, int c, int d) throw(...);           // 0x0071d960
extern "C" void SP_CreateArrowheadMesh(cIMeshBuilder* mb, float size) throw(...);                             // 0x0071d0d0
void CreateMesh_d2f0(cIMeshBuilder* mb, float size);                                 // 0x0071d2f0
extern "C" void BuildMeshFromModel(cMeshData* data, cGameModelResource* model, int a, int b) throw(...);      // 0x0072c0a0
extern "C" const BuiltinVec3 kOneVector;                                                // 0x0153b70c

struct BuiltinModelVector {
    ScopedRef<cGameModelResource>* mpBegin;
    ScopedRef<cGameModelResource>* mpEnd;
    ScopedRef<cGameModelResource>* mpCapacity;
    uint32_t mAllocator;

    void reserve(unsigned int n);                                                    // 0x007658f0
    __forceinline void push_back(const ScopedRef<cGameModelResource>& value) { ((::FilterVec*)this)->push_back((const ::ARC&)value); }
    ScopedRef<cGameModelResource>& back() { return *(mpEnd - 1); }
};

class cGraphicsSystemModelBuilder {
public:
    uint32_t mHeader[0x40 / 4];
    BuiltinModelVector mBuiltinModels; // +0x40

    void CreateBuiltinModels();
    void AddBuiltinModel(cIMeshBuilder* mb, uint32_t instanceID);
};

static const uint32_t kBuiltinModelGroup = 0xd94352ed;

__forceinline void cGraphicsSystemModelBuilder::AddBuiltinModel(cIMeshBuilder* mb, uint32_t instanceID)
{
    {
        cGameModelResource* model = new ("Graphics", 0, 0, 0, 0) cGameModelResource();
        mBuiltinModels.push_back(model);
    }
    BuildMeshFromModel(mb->GetMeshData(), mBuiltinModels.back(), -1, 0);
    RegisterModelResource(mBuiltinModels.back(), instanceID, kBuiltinModelGroup);
}
} // namespace SP

typedef AutoRefCount<cGameModelResource> ModelElem;

struct ModelVector {
    ModelElem* mpBegin;
    ModelElem* mpEnd;
    ModelElem* mpCapacity;
    void InsertAt(void* position, void* value);
};

struct BakeTextureKeyManager {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a();
    virtual EA::ResourceMan::Key GetKeyFromTexture(void* texture); // +0x2c
};

struct BakeRectGraphics {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
    virtual void slot0c(); virtual void slot0d(); virtual void slot0e(); virtual void slot0f();
    virtual void slot10(); virtual void slot11(); virtual void slot12(); virtual void slot13();
    virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot1a(); virtual void slot1b();
    virtual void slot1c(); virtual void slot1d(); virtual void slot1e(); virtual void slot1f();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot2a();
    virtual void GetNMapSpecRectID(RectID& rect);
    virtual void GetBakeInfoRectID(RectID& rect);
    virtual void GetFinalBakedRectID(RectID& rect);
    virtual void GetGIFExportRectID(RectID& rect);
    virtual void GetSmallFinalBakedRectID(RectID& rect);
    unsigned char mHeader04[0x10];
    BakeTextureKeyManager* mTextureManager;
    RenderTargetManager* mRTTManager;
};

// @ 0x007a49e0
bool __cdecl CheckD3D9FormatSupport(unsigned int format)
{
    int hr = g_D3D9->CheckDeviceFormat(GetD3DCaps9()->AdapterOrdinal, GetD3DCaps9()->DeviceType, g_D3D9AdapterFormat, 1, 3, format);
    if (hr >= 0) {
        hr = g_D3D9->CheckDepthStencilMatch(GetD3DCaps9()->AdapterOrdinal, GetD3DCaps9()->DeviceType, g_D3D9AdapterFormat, format, g_D3D9DepthStencilFormat);
        if (hr >= 0)
            return true;
    }
    return false;
}

// @ 0x007a4a60
void cGraphicsSystemView::SetDebugParam(unsigned short v)
{
    mDebugParam = v;
}

// @ 0x007a4a80
unsigned int cGraphicsSystemView::ShouldShowDebug()
{
    if (mShowDebug != 0) {
        if (sAppProperties->BoolProp(0x64574abu))
            return 1;
    }
    return 0;
}

// @ 0x007a4ac0
void cGraphicsSystemView::SetDebugRange(float range, float distance, float nearPlane, float farPlane)
{
    mDebugFar = farPlane;
    mDebugNear = nearPlane;
    mDebugDistance = distance;
    mDebugRange = range;
}

// @ 0x007a4b10
RectID_007a4b10 cGraphicsSystemView::GetRectID(unsigned int id)
{
    int page, alloc;
    if (id == 1) {
        page = mGIFExportRectID.mPageID;
        alloc = mGIFExportRectID.mAllocID;
    } else if (id == 0) {
        page = mSplatterTextureRectID.mPageID;
        alloc = mSplatterTextureRectID.mAllocID;
    } else if (id == 3) {
        page = mSmallFinalBakedTextureRectID.mPageID;
        alloc = mSmallFinalBakedTextureRectID.mAllocID;
    } else if (id == 4) {
        page = mFinalBakedTextureRectID.mPageID;
        alloc = mFinalBakedTextureRectID.mAllocID;
    } else {
        alloc = -1;
        page = 0;
    }
    return RectID_007a4b10(page, alloc);
}

// @ 0x007a4bb0
void cGraphicsSystemView::GetCurrentCubemapFaceRectID(unsigned int* out)
{
    out[0] = mBakeBufferRectIDs[1].mPageID;
    out[1] = mBakeBufferRectIDs[1].mAllocID;
}

// @ 0x007a4be0
void cGraphicsSystemView::SetCurrentCubemapFaceRectID(const unsigned int* in)
{
    mBakeBufferRectIDs[1].mPageID = in[0];
    mBakeBufferRectIDs[1].mAllocID = in[1];
}

// @ 0x007a4c00
unsigned char cGraphicsSystemView::GetByteFlag(unsigned int i)
{
    return mByteFlags[i];
}

// @ 0x007a4c10
void cGraphicsSystemView::SetByteFlag(unsigned int i, unsigned char v)
{
    mByteFlags[i] = v;
}

// @ 0x007a4c90
void cObjectRef::Flush()
{
    RefTarget* const p = mpObject;
    if (p)
        p->mInner.i01();
}

struct il2c_vc0_s007a4cb0 { virtual void s0(); };
struct il2c_vc1_s007a4cb0 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s007a4cb0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(); };
struct il2c_vc3_s007a4cb0 { virtual void s0(); virtual int s1(); };
struct C_0075fb90_s007a4cb0 { int FUN_0075fb90(); }; // CreateDefaultRenderer 0x0075fb90

// @ 0x007a4cb0
extern "C" bool __fastcall FUN_007a4cb0(char* self, int edx_unused)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1018;
    int t1022;
    int t1027;
    int t1028;
    bool t1034;
    int t1036;
    bool t1043;
    t1004 = (int)((int)(self));
    t1007 = (int)((C_0075fb90_s007a4cb0*)((int)(self)))->FUN_0075fb90();
    t1008 = (int)(*(int*)((char*)(t1004) + 16));
    t1009 = (int)(t1007);
    if (t1009 != t1008) {
        if (t1009 != (int)0) {
            t1012 = (int)(t1009);
            ((il2c_vc0_s007a4cb0*)(t1012))->s0();
        }
        *(int*)((char*)(t1004) + 16) = (int)(t1009);
        if (t1008 != (int)0) {
            t1018 = (int)(t1008);
            ((il2c_vc1_s007a4cb0*)(t1018))->s1();
        }
    }
    t1022 = (int)(*(int*)((char*)(t1004) + 16));
    t1027 = (int)((il2c_vc2_s007a4cb0*)(t1022))->s3();
    if ((unsigned char)(t1027) != (unsigned char)0) {
        t1028 = (int)(*(int*)((char*)(t1004) + 16));
        FUN_0067df60((unsigned int)(t1028));
        t1034 = true;
        return (bool)(t1034);
    }
    t1036 = (int)(*(int*)((char*)(t1004) + 16));
    if (t1036 != (int)0) {
        *(int*)((char*)(t1004) + 16) = (int)((int)0);
        t1027 = (int)((il2c_vc3_s007a4cb0*)(t1036))->s1();
    }
    t1043 = false;
    return (bool)(t1043);
}

// @ 0x007a4d20
bool cGraphicsSystemView::PreShutdown()
{
    RendererServiceVtbl* const r = mRenderer;
    if (r)
        r->RendererPreShutdown();
    return true;
}

// @ 0x007a4d40
void cGraphicsSystemView::RecycleEffectsBuffers()
{
    for (int i = 0; i < 4; ++i) {
        if (mEffectsBuffers[i] != 0) {
            ((RenderTargetManager*)mRTTManager)->ReleaseRenderTarget(
                mEffectsBufferRectIDs[i].mPageID, mEffectsBufferRectIDs[i].mAllocID);
            mEffectsBuffers[i] = 0;
        }
    }
}

struct ILightMgr_7a4d90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Update(int ms); };
struct IMgr5_7a4d90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Update(); };
struct IModelMgr_7a4d90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Update(float a, float b); };
// @ 0x007a4d90
void cGraphicsSystemView::UpdateManagers(float param1, float param2)
{
    bool flag = *(int*)(*(int*)((char*)sAppProperties + 0x3c) + 0x130) != 0;
    if (mDebugFlushState != (unsigned char)flag) {
        mDebugFlushState = (unsigned char)flag;
        SP::FlushCache(4);
        SP::FlushCache(5);
        SP::FlushCache(9);
        SP::FlushCache(10);
    }
    if (mLightingManager)
        ((ILightMgr_7a4d90*)mLightingManager)->Update(SseRoundToInt(param2 * 1000.0f));   // retail rounds (cvtss2si), not truncates
    if (mTextureManager)
        ((IMgr5_7a4d90*)mTextureManager)->Update();
    if (mMaterialManager)
        ((IMgr5_7a4d90*)mMaterialManager)->Update();
    if (mModelManager)
        ((IModelMgr_7a4d90*)mModelManager)->Update(param1, param2);
}

// @ 0x007a4e40
void __fastcall UpdateDebugDraw(DebugDrawState* self)
{
    float pos[3];
    ((AppViewerAccess*)SP::App())->GetCameraViewer()->GetCameraLocationInfo((cSPVector3*)pos, 0, 0, 0);
    const float lo = 0.0f;
    const float hi = 1.0f;

    const float dist = (float)sqrt(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]);
    float t = (dist - self->mDebugDistance) / (self->mDebugRange - self->mDebugDistance);
    t = SseClamp(t, lo, hi);
    self->mDebugRadius = (self->mDebugNear - self->mDebugFar) * t + self->mDebugFar;
}

// @ 0x007a4ef0
void* cGraphicsSystemView::GetLazyBuffer()
{
    LazyBuffer* const b = (LazyBuffer*)mLazyBufferObject;
    if ((b->mFlags & 1) == 0) {
        BufferManagerVtbl* const mgr = (BufferManagerVtbl*)SP::TextureManager();
        mgr->CreateBuffer(b);
    }
    return b->mpValue;
}

// @ 0x007a4f10
void cGraphicsSystemView::GetBakeBuffer(unsigned int* out, int index)
{
    if (mBakeBuffers[index].mp == 0)
        CreateBakeBuffer(index);
    out[0] = mBakeBufferRectIDs[index + 2].mPageID;
    out[1] = mBakeBufferRectIDs[index + 2].mAllocID;
}

// @ 0x007a4f50
void __fastcall GetBakeBufferKey(BakeRectGraphics* graphics, unsigned, unsigned which, EA::ResourceMan::Key* key)
{
    RectID rect = { -1, -1 };
    if (which == 0)
        graphics->GetBakeInfoRectID(rect);
    else if (which == 1)
        graphics->GetNMapSpecRectID(rect);
    else if (which == 2)
        graphics->GetSmallFinalBakedRectID(rect);
    else if (which == 4)
        graphics->GetGIFExportRectID(rect);
    else if (which == 3)
        graphics->GetFinalBakedRectID(rect);
    RenderTargetManager* rtt = graphics->mRTTManager;
    BakeTextureKeyManager* textures = graphics->mTextureManager;
    struct KeyResult { unsigned mInstance, mType, mGroup; };
    typedef KeyResult* (__thiscall* GetTextureKey)(BakeTextureKeyManager*, KeyResult*, void*);
    GetTextureKey& getKey = (*(GetTextureKey**)textures)[0x2c / 4];
    KeyResult temporary;
    const KeyResult* result = getKey(textures, &temporary, rtt->GetRenderTargetImage(rect.mPageID, rect.mAllocID));
    key->mInstance = result->mInstance;
    key->mType = result->mType;
    key->mGroup = result->mGroup;
}

struct IRenderTargets_s007a5020 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void ReleaseRenderTarget(int page, int alloc);
};
struct IViewReset_s007a5020 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Reset();
};
// drops one of the view's render targets: hand it back to the manager, then release the texture's count
__forceinline void RecycleTarget_s007a5020(int view, int textureOffset, int rectOffset)
{
    if (*(int*)(view + textureOffset) != 0) {
        (*(IRenderTargets_s007a5020**)(view + 24))->ReleaseRenderTarget(*(int*)(view + rectOffset), *(int*)(view + rectOffset + 4));
        int texture = *(int*)(view + textureOffset);
        if (texture != 0) {
            int count = texture + 8;
            *(int*)(view + textureOffset) = 0;
            _InterlockedDecrement((long volatile*)count);
            if ((int)_InterlockedExchangeAdd((long volatile*)count, 0) < 1)
                _InterlockedIncrement((long volatile*)count);
            else
                _InterlockedExchangeAdd((long volatile*)count, 0);
        }
    }
}
// @ 0x007a5020
void cGraphicsSystemView::RecycleBakingRTTs()
{
    int view = (int)this;
    RecycleTarget_s007a5020(view, 84, 216);
    RecycleTarget_s007a5020(view, 108, 256);
    RecycleTarget_s007a5020(view, 96, 240);
    RecycleTarget_s007a5020(view, 100, 248);
    RecycleTarget_s007a5020(view, 112, 264);
    ((IViewReset_s007a5020*)this)->Reset();
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s007a51d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1_s007a51d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc2_s007a51d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
};
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x007a51d0
namespace SP {
void cGraphicsSystemBakeView::ReleaseGifExportTextures()
{
    int t1014, t1016, t1019, t1021, t1034, t1036, t1039, t1041;
    int t1002 = (int)this;
    if (*(int*)((char*)t1002 + 88) != 0) {
        ((il2c_vc0_s007a51d0*)(((int)(*(int*)((char*)t1002 + 24)))))->s5((int)(((int)(*(int*)((char*)t1002 + 224)))), (int)(((int)(*(int*)((char*)t1002 + 228)))));
        int t1011 = *(int*)((char*)t1002 + 88);
        if (t1011 != 0) {
            int t1012 = t1011 + 8;
            *(int*)((char*)t1002 + 88) = 0;
            _InterlockedDecrement((long volatile*)(t1012));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1012), 0)) < 1) {
                _InterlockedIncrement((long volatile*)(t1012));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1012), 0);
            }
        }
    }
    if (*(int*)((char*)t1002 + 92) != 0) {
        ((il2c_vc1_s007a51d0*)(((int)(*(int*)((char*)t1002 + 24)))))->s5((int)(((int)(*(int*)((char*)t1002 + 232)))), (int)(((int)(*(int*)((char*)t1002 + 236)))));
        int t1031 = *(int*)((char*)t1002 + 92);
        if (t1031 != 0) {
            int t1032 = t1031 + 8;
            *(int*)((char*)t1002 + 92) = 0;
            _InterlockedDecrement((long volatile*)(t1032));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1032), 0)) < 1) {
                _InterlockedIncrement((long volatile*)(t1032));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1032), 0);
            }
        }
    }
    ((il2c_vc2_s007a51d0*)t1002)->s12();
}

// @ 0x007a5290
void cGraphicsSystemBakeView::UpdateRendering(int delta)
{
    if (mRenderer != 0)
        mRenderer->UpdateRenderer(delta);
    if (mEffectsRenderer != 0)
        mEffectsRenderer->UpdateEffects(delta);
    if (mField188) {
        if (sAppProperties->BoolProp(0x64574ab))
            UpdateDebugDraw((DebugDrawState*)this);
    }
    mTextureFlags = 0x01010101;
}

// @ 0x007a52f0
bool cGraphicsSystemBakeView::InitSplatterTexture()
{
    int dim = mField170;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, dim, dim, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "SplatterRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mSplatterTexture.SetImageResource(image);
        mSplatterTextureRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5370
bool cGraphicsSystemBakeView::InitAnimGifExportTexture()
{
    int w = sAppProperties->GetIntProperty(0x5893ed4);
    int h = sAppProperties->GetIntProperty(0x5893ee8);
    int size = h * w;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, size, size, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "AnimGIFExportRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mAnimGifExportTexture.SetImageResource(image);
        mAnimGifExportRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5410
bool cGraphicsSystemBakeView::InitEditGifExportTexture()
{
    int w = sAppProperties->GetIntProperty(0x5893ed4);
    int h = sAppProperties->GetIntProperty(0x5893ee8);
    int size = h * w;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, size, size, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "EditGIFExportRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mEditGifExportTexture.SetImageResource(image);
        mEditGifExportRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a54b0
bool cGraphicsSystemBakeView::InitAOTexture()
{
    int dim = mField170;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, dim, dim, 0x15, 0, 0xba595d5d, 0);
    mRTTManager->SetRenderTargetName(rect, "AORTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mAOTexture.SetImageResource(image);
        mAOTextureRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5530
bool cGraphicsSystemBakeView::InitBakeInfoTexture()
{
    int dim = mField170;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, dim, dim, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "BakeInfoRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mBakeInfoTexture.SetImageResource(image);
        mBakeInfoRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a55b0
bool cGraphicsSystemBakeView::InitNMapSpecTexture()
{
    int dim = mField170;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, dim, dim, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "NMapSpecRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mNMapSpecTexture.SetImageResource(image);
        mNMapSpecRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5630
bool cGraphicsSystemBakeView::InitFinalBakedTexture()
{
    int dim = mField170;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, dim, dim, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "FinalBakedRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mFinalBakedTexture.SetImageResource(image);
        mFinalBakedRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a56b0
bool cGraphicsSystemBakeView::InitSmallFinalBakedTexture()
{
    int dim = mField170 >> 1;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, dim, dim, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "SmallFinalBakedRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mSmallFinalBakedTexture.SetImageResource(image);
        mSmallFinalBakedRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5730
bool cGraphicsSystemBakeView::InitDepthTexture()
{
    ViewportExtent* extent = Renderer_0067dd50()->GetExtent();
    unsigned short width = extent->mWidth;
    unsigned short height = extent->mWidth2;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, width, height, 0x15, 0, 0x9b304161, 0);
    mRTTManager->SetRenderTargetName(rect, "DepthTexture");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mDepthTexture.SetImageResource(image);
        mDepthRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a57d0
bool cGraphicsSystemBakeView::InitShadowTexture()
{
    Renderer_0067dd50()->GetExtent();
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, 0x200, 0x200, 0x15, 8, 0xf19d8d5, 0);
    mRTTManager->SetRenderTargetName(rect, "ShadowRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mShadowTexture.SetImageResource(image);
        mShadowRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5860
bool cGraphicsSystemBakeView::InitShadowBlurTexture()
{
    ViewportExtent* extent = Renderer_0067dd50()->GetExtent();
    unsigned short width = extent->mWidth;
    unsigned short height = extent->mWidth2;
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, width, height, 0x15, 9, 0xfd9802c7, 0);
    mRTTManager->SetRenderTargetName(rect, "ShadowBlurTexture");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mShadowBlurTexture.SetImageResource(image);
        mShadowBlurRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5900
bool cGraphicsSystemBakeView::InitSnapshotTexture()
{
    int* extent = (int*)Renderer_0067dd50()->GetExtent();
    int width = extent[0];
    int height = extent[1];
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, width, height, 0x15, 9, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "CameraSnapshot");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mSnapshotTexture.SetImageResource(image);
        mSnapshotRectID = rect;
    }
    return mSnapshotTexture.mpObject ? true : false;
}

// @ 0x007a5990
bool cGraphicsSystemBakeView::InitLargeThumbnailTexture()
{
    int dim = sAppProperties->GetIntProperty(0x8649077);
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, dim, dim, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "LargeThumbnailRTT");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mLargeThumbnailTexture.SetImageResource(image);
        mLargeThumbnailRectID = rect;
        return true;
    }
    return false;
}

// @ 0x007a5a20
bool cGraphicsSystemBakeView::InitThumbnailBoundsTexture()
{
    RectID tmp;
    RectID rect = *mRTTManager->CreateRenderTarget(&tmp, 0x40, 0x40, 0x15, 0, 0xffffffff, 0);
    mRTTManager->SetRenderTargetName(rect, "ThumbnailBoundsRect");
    if (rect.mAllocID != -1) {
        void* image = mRTTManager->GetRenderTargetImage(rect);
        mThumbnailBoundsTexture.SetImageResource(image);
        mThumbnailBoundsRectID = rect;
        return true;
    }
    return false;
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s007a5ef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x007a5ef0
void cGraphicsSystemBakeView::RecycleBakeBuffers()
{
    int t1006 = (int)this + 140;
    int t1007 = (int)this + 328;
    int t1008 = 2;
    do {
        if (*(int*)((char*)t1006 + 16) != 0) {
            ((il2c_vc0_s007a5ef0*)(((int)(*(int*)((char*)this + 24)))))->s5((int)(((int)(*(int*)t1007))), (int)(((int)(*(int*)((char*)t1007 + 4)))));
            int t1017 = *(int*)t1006;
            if (t1017 != 0) {
                int t1018 = t1017 + 8;
                *(int*)t1006 = 0;
                _InterlockedDecrement((long volatile*)(t1018));
                if (((int)_InterlockedExchangeAdd((long volatile*)(t1018), (long)(0))) < 1) {
                    _InterlockedIncrement((long volatile*)(t1018));
                } else {
                    _InterlockedExchangeAdd((long volatile*)(t1018), (long)(0));
                }
            }
        }
        t1007 = t1007 + 8;
        t1006 = t1006 + 4;
        t1008 = t1008 - 1;
    } while (t1008 != 0);
}

// @ 0x007a5f70
void cGraphicsSystemBakeView::InitBakeBuffer(int index)
{
    if (mBakeBuffers[index].mpObject == 0) {
        int dimension = mField170;
        RectID temporary;
        RectID rect = *mRTTManager->CreateRenderTarget(
            &temporary, dimension, dimension, 0x15, 0, -1, 0);
        mRTTManager->SetRenderTargetName(rect, "BakeBuffers");
        if (rect.mPageID != -1) {
            void* image = mRTTManager->GetRenderTargetImage(rect);
            mBakeBuffers[index].SetImageResource(image);
            mBakeBufferRectIDs[index] = rect;
        }
    }
}

// @ 0x007a6010
cGraphicsSystemBakeView::cGraphicsSystemBakeView()
    : mField0c(false), mField88(0), mField3c(0), mField40(0), mField44(0), mField48(0), mField16c(-1)
{
    mField168 = false;
    mField169 = false;
    mField16a = false;
    mField170 = 0x100;
    mField174 = 200.0f;
    mField178 = 1000.0f;
    mField17c = 50.0f;
    mField180 = 5000.0f;
    mField184 = 10.0f;
    mField188 = false;
    mField18c = 0;
    mField190 = false;

    for (unsigned i = 0; i < 4; ++i) {
        mBakeBufferRasters[i] = 0;
        mTextureFlagBytes[i] = true;
    }
}
} // namespace SP

// @ 0x007a62c0
cGraphicsSystemView::~cGraphicsSystemView()
{
}

// An empty eastl::string8 local (retail 0x007a66c0 builds one around the render-target creation).
extern char gEmptyStringStorage; // 0x01667bac
struct EmptyLocalString8 : eastl::string8 {
    EmptyLocalString8() {
        mpBegin = &gEmptyStringStorage;
        mpEnd = &gEmptyStringStorage;
        mpCapacity = &gEmptyStringStorage + 1;
    }
    ~EmptyLocalString8() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete(mpBegin);
    }
};

// @ 0x007a66c0
void cGraphicsSystemView::InitBufferTexture(int index)
{
    if (mEffectsBuffers[index] != 0)
        return;

    int n = 1;
    int divisor = n;
    if ((unsigned)index <= 3) {
        TryGetUIntProperty(sAppProperties, sBufferTexturePropertyKeys[index], &n);
        divisor = n;
    }

    int* extent = (int*)Renderer_0067dd50()->GetExtent();
    unsigned short w = (unsigned short)(extent[0] / divisor);
    unsigned short h = (unsigned short)(extent[1] / divisor);

    EmptyLocalString8 unused;
    RectID tmp;
    RectID rect = *reinterpret_cast<RTTResultManager*>(mRTTManager.mp)->CreateRenderTarget(&tmp, w, h, 0x15, 0, -1, 0);
    reinterpret_cast<RTTResultManager*>(mRTTManager.mp)->SetRenderTargetName(rect, "EffectsBuffers");

    if (rect.mPageID != -1) {
        mEffectsBuffers[index] = reinterpret_cast<RTTResultManager*>(mRTTManager.mp)->GetRenderTargetRaster(rect);
        mEffectsBufferRectIDs[index] = rect;
    }
}

// @ 0x007a6870
void* cGraphicsSystemView::GetBufferTexture(int index, char skipSync)
{
    if (skipSync == 0) {
        void* sys = SP::GraphicsSystem();
        ((void(__thiscall*)(void*, int, int))((*(void***)sys)[0x90 / 4]))(sys, index, 0);
    }
    if (mEffectsBuffers[index] == 0)
        InitBufferTexture(index);
    return mEffectsBuffers[index];
}

// @ 0x007a68c0
void cGraphicsSystemView::GetBufferRectID(int index, BufferRect* out, char skipSync)
{
    if (skipSync == 0)
        ((void(__thiscall*)(void*, int, int))(*(void***)this)[0x90 / 4])(this, index, 0);
    if (mEffectsBuffers[index] == 0)
        InitBufferTexture(index);
    out->mAllocID = mEffectsBufferRectIDs[index].mPageID;
    out->mPageID  = mEffectsBufferRectIDs[index].mAllocID;
}

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // @ 0x007a6910 helper (Relocate)

// @ 0x007a6910
void ModelVector::InsertAt(void* position, void* value)
{
    ModelElem* pos = (ModelElem*)position;
    const ModelElem* pv = (const ModelElem*)value;
    if (mpEnd != mpCapacity) {
        const ModelElem* pValue = pv;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) ModelElem(*(mpEnd - 1));
        FUN_00ac97a0((RCObj**)pos, (RCObj**)(mpEnd - 1), (RCObj**)mpEnd);
        *pos = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPreviousSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        ModelElem* pNewData;
        if (nNewSize) {
            const unsigned int nBytes = nNewSize * sizeof(ModelElem);
            pNewData = (ModelElem*)operator new[](nBytes, "ArgScript", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        } else {
            pNewData = 0;
        }
        const unsigned int nBefore = (unsigned int)((char*)pos - (char*)mpBegin);
        ModelElem* pNewEnd = (ModelElem*)memcpy(pNewData, mpBegin, nBefore) + nBefore / sizeof(ModelElem);
        ::new ((void*)pNewEnd) ModelElem(*pv);
        ++pNewEnd;
        const unsigned int nAfter = (unsigned int)((char*)mpEnd - (char*)pos);
        pNewEnd = (ModelElem*)memcpy(pNewEnd, pos, nAfter) + nAfter / sizeof(ModelElem);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// local forced-inline copy of ReleaseTexture for Shutdown
static __forceinline void ReleaseTextureInl(cGraphicsSystemView* self, RcMember& field, RectID& rect)
{
    if (field.mp) {
        ((RenderTargetManager*)self->mRTTManager)->ReleaseRenderTarget(rect.mPageID, rect.mAllocID);
        cTextureInstance* p = field.mp;
        if (p) {
            volatile long* rc = (volatile long*)&p->mRefCount;
            field.mp = 0;
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedIncrement(rc);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }
}

// @ 0x007a6b40
bool cGraphicsSystemView::Shutdown()
{
    if (mInitialized) {
        mInitialized = false;
        mBuiltin.clear();

        if (mThumbnailManager) {
            FUN_0067dfc0(0);
            ((void(__thiscall*)(void*))((*(void***)mThumbnailManager)[0x10 / 4]))(mThumbnailManager);
            void* p = mThumbnailManager;
            if (p) { mThumbnailManager = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
        }
        if (mModelManager) {
            FUN_0067df90(0);
            ((void(__thiscall*)(void*))((*(void***)mModelManager)[0x10 / 4]))(mModelManager);
            void* p = mModelManager;
            if (p) { mModelManager = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
        }
        if (mFilterChainRenderer) {
            ((void(__thiscall*)(void*))((*(void***)mFilterChainRenderer)[0x14 / 4]))(mFilterChainRenderer);
            void* p = mFilterChainRenderer;
            if (p) { mFilterChainRenderer = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
        }
        if (mEffectsRenderer) {
            ((void(__thiscall*)(void*))((*(void***)mEffectsRenderer)[0x7c / 4]))(mEffectsRenderer);
            void* p = mEffectsRenderer;
            if (p) { mEffectsRenderer = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
            FUN_0067e020(0);
        }
        DestroyEffectsRendererSystem();
        if (mEffectsResources) {
            ((port_006f1770::EffectsRenderer*)mEffectsResources)->ClearAll();
            void* p = mEffectsResources;
            if (p) { mEffectsResources = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
            FUN_0067e010(0);
        }
        if (mLightingManager) {
            FUN_0067dfa0(0);
            ((void(__thiscall*)(void*))((*(void***)mLightingManager)[0x10 / 4]))(mLightingManager);
            void* p = mLightingManager;
            if (p) { mLightingManager = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
        }
        if (mMaterialManager) {
            FUN_0067df70(0);
            ((void(__thiscall*)(void*))((*(void***)mMaterialManager)[0x10 / 4]))(mMaterialManager);
            void* p = mMaterialManager;
            if (p) { mMaterialManager = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
        }
        if (mShadowWorld) {
            FUN_0067dfd0(0);
            ((void(__thiscall*)(void*))DestroyShadowWorld)(mShadowWorld);
            DtorShadowWorld* p = mShadowWorld.mp;
            if (p) {
                p = (DtorShadowWorld*)((char*)p + 8);
                mShadowWorld = 0;
                ((DtorReleasable*)p)->Release();
            }
        }

        ReleaseTextureInl(this, mGIFExportTexture, mGIFExportRectID);
        ReleaseTextureInl(this, mSmallFinalBakedTexture, mSplatterTextureRectID);
        ReleaseTextureInl(this, mAOTexture, mFinalBakedTextureRectID);
        ReleaseTextureInl(this, mFinalBakedTexture, mSmallFinalBakedTextureRectID);
        ReleaseTextureInl(this, mShadowBlurTexture, mShadowBlurTextureRectID);
        ReleaseTextureInl(this, mDepthTexture, mDOFTextureRectID);
        ReleaseTextureInl(this, mCapturedCubemapTexture, mNDotLTextureRectID);

        {
            void** __restrict b = mEffectsBuffers;
            RectID* __restrict r = mEffectsBufferRectIDs;
            int n = 4;
            do {
                if (*b) {
                    ((RenderTargetManager*)mRTTManager)->ReleaseRenderTarget(r->mPageID, r->mAllocID);
                    if (n > 1) {
                        *b = 0;
                    } else if (n > 2) {
                        *b = 0;
                    } else if (n > 3) {
                        *b = 0;
                    } else {
                        *b = 0;
                    }
                }
                ++b;
                ++r;
            } while (--n);
        }

        ReleaseTextureInl(this, mCameraSnapshotTexture, mCurrentCubemapFaceRectID);
        if (mCameraSnapshotZTexture) mCameraSnapshotZTexture = 0;
        if (mField88)                mField88 = 0;
        ReleaseTextureInl(this, mLazyBufferObject, mBakeBufferRectIDs[0]);
        ReleaseTextureInl(this, mBakeInfoTexture, mBakeInfoTextureRectID);
        ReleaseTextureInl(this, mNMapSpecTexture, mNMapSpecTextureRectID);
        ReleaseTextureInl(this, mShadowTexture, mShadowTextureRectID);

        if (mRTTManager) {
            FUN_0067dfb0(0);
            ((void(__thiscall*)(void*))((*(void***)mRTTManager)[0x0c / 4]))(mRTTManager);
            void* p = mRTTManager;
            if (p) { mRTTManager = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
        }
        ShutdownGraphicsSubsystems();
        if (mTextureManager) {
            FUN_0067df80(0);
            ((void(__thiscall*)(void*))((*(void***)mTextureManager)[0x10 / 4]))(mTextureManager);
            void* p = mTextureManager;
            if (p) { mTextureManager = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
        }
        RegisterBufferCheats();
        FUN_007a4320();
        ShutdownTextureSubsystems();
        ShutdownMaterialSubsystems();

        for (int i = 3; i != 0; --i) {
            if (i > 1) {
                void* rm = SP::ResourceManager();
                ((void(__thiscall*)(void*, int, int))((*(void***)rm)[0x70 / 4]))(rm, 0, 0);
            } else if (i > 2) {
                void* rm = SP::ResourceManager();
                ((void(__thiscall*)(void*, int, int))((*(void***)rm)[0x70 / 4]))(rm, 0, 0);
            } else {
                void* rm = SP::ResourceManager();
                ((void(__thiscall*)(void*, int, int))((*(void***)rm)[0x70 / 4]))(rm, 0, 0);
            }
        }
    }

    if (mRenderer) {
        FUN_0067df60(0);
        ((void(__thiscall*)(void*))((*(void***)mRenderer)[0x10 / 4]))(mRenderer);
        void* p = mRenderer;
        if (p) { mRenderer = 0; ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
    }

    void* rm = SP::ResourceManager();
    void* res = ((void* (__thiscall*)(void*, unsigned int, int))((*(void***)rm)[0x48 / 4]))
        (rm, 0x2f4e681b, -1);
    if (res != 0 &&
        ((int (__thiscall*)(void*))((*(void***)res)[0x18 / 4]))(res) == (int)0xaf4ffa27) {
        void* rm2 = SP::ResourceManager();
        ((void(__thiscall*)(void*, int, void*, int))((*(void***)rm2)[0x44 / 4]))(rm2, 0, res, 0);
    }
    void* rm3 = SP::ResourceManager();
    void* res2 = ((void* (__thiscall*)(void*, unsigned int, int))((*(void***)rm3)[0x48 / 4]))
        (rm3, 0x3e421ed, -1);
    if (res2 != 0 &&
        ((int (__thiscall*)(void*))((*(void***)res2)[0x18 / 4]))(res2) == 0x5f10581) {
        void* rm4 = SP::ResourceManager();
        ((void (__thiscall*)(void*, int, void*, int))((*(void***)rm4)[0x44 / 4]))(rm4, 0, res2, 0);
    }
    return true;
}

// @ 0x007a7210
namespace SP {
void cGraphicsSystemModelBuilder::CreateBuiltinModels()
{
    mBuiltinModels.reserve(16);

    ScopedRef<cIMeshBuilder> mb(CreateMeshBuilder());

    {
        BuiltinVec3 boxMin(-0.1f, -0.1f, -0.1f);
        BuiltinVec3 boxMax(0.1f, 0.1f, 0.1f);
        CreateBoxMesh(mb, boxMin, boxMax);
    }
    AddBuiltinModel(mb, 0x1565205f);

    SimCmd_exec_c900(mb);
    AddBuiltinModel(mb, 0x2ebcd6a6);

    CreateDiscMesh(mb, 1.0f, 10);
    AddBuiltinModel(mb, 0xcf571b4e);

    CreateDiscMesh(mb, 1.0f, 64);
    AddBuiltinModel(mb, 0xcd672bca);

    CreateQuadMesh(mb, BuiltinVec3(-1.0f, -1.0f, 0.0f), BuiltinVec3(1.0f, 1.0f, 0.0f));
    AddBuiltinModel(mb, 0xf24b36e0);

    CreateBoxMesh(mb, -kOneVector, kOneVector);
    AddBuiltinModel(mb, 0x2099b900);

    EmitSphere(mb, 1.0f, 4.0f, 10, 2, 2, 0);
    AddBuiltinModel(mb, 0xc7862c87);

    EmitDisc(mb, 1.0f, 4.0f, 1, 10);
    AddBuiltinModel(mb, 0xddc5a098);

    SP_CreateArrowheadMesh(mb, 1.0f);
    AddBuiltinModel(mb, 0x7990c40a);

    CreateMesh_d2f0(mb, 1.0f);
    AddBuiltinModel(mb, 0xafa8492a);

    CreateDiscMesh(mb, 1.0f, 16);
    AddBuiltinModel(mb, 0xd622470c);

    CreateDiscMesh(mb, 1.0f, 32);
    AddBuiltinModel(mb, 0xd622470f);

    CreateDiscMesh(mb, 1.0f, 48);
    AddBuiltinModel(mb, 0xd622470e);

    CreateDiscMesh(mb, 1.0f, 64);
    AddBuiltinModel(mb, 0xd6224709);

    CreateDiscMesh(mb, 1.0f, 96);
    AddBuiltinModel(mb, 0xd6224708);
}
} // namespace SP

// cTextRenderer's generated header (SP/cTextRenderer.h) carries the development-build
// layout; the retail functions below use the retail layout recovered in slice s007a7d50.
// Stand-in names carry the slice address so they stay distinct from the header's class.
#include <wchar.h>

extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
__declspec(dllimport) int wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
__declspec(dllimport) wchar_t* wcsncpy(wchar_t*, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
extern "C" void* FUN_00885ad0(int);
extern "C" void* FUN_00885bd0_GetStyleManager(int);
unsigned int* Memset32(unsigned int*, unsigned int, int) throw();     // 0x0092cb00

struct StyleManagerStub_s007a7d50 { void GetStyle(int style, void* out); };
struct LayoutSettingsStub_s007a7d50 { LayoutSettingsStub_s007a7d50* AssignFrom(const LayoutSettingsStub_s007a7d50* other); };  // 0x0089d300

struct ObjDevice_s007a7d50 {
    int acquire_011ef750(int mode, int unused, void* data);
    bool release_011ef880(void* data);
};
struct PtrPair_s007a7d50 { void free_0070f520(void* begin, void* end); };
struct GlyphCacheObj_s007a7d50 {
    void init_0088ae10(void* arg);
    void dtor_0088b450();
};
extern "C" char VT_TextRenderWareObject[];

struct LayoutObj_s007a7d50 {
    void dtor_00890560();                            // 0x00890560
};

struct TextRenderWare_s007a7d50 {
    char pad000[0xa000];
    LayoutObj_s007a7d50 mLayout;                     // +0xa000
    char pad_a37c[0xa37c - 0xa000 - sizeof(LayoutObj_s007a7d50)];
    void* mTexture;                                  // +0xa37c
    void* mDevice;                                   // +0xa380
};

struct TextStyleStub_s007a7d50 {
    wchar_t mFontName[32];     // +0x00 (terminator at +0x3e = index 31)
    char pad040[0x200 - 0x40];
    float mFontSize;           // +0x200
    char pad204[0x214 - 0x204];
    int   mField214;           // +0x214
    char pad218[0x224 - 0x218];
    unsigned int mColor;       // +0x224
};

struct cTextRenderer_s007a7d50 {
    void* mBuffer0;                                  // +0x000
    void* mBuffer1;                                  // +0x004
    int   mField08;                                  // +0x008
    bool  mInitialized;                              // +0x00c
    char  pad00d[3];
    TextRenderWare_s007a7d50* mRenderImpl;           // +0x010
    void* mLayout;                                   // +0x014
    TextStyleStub_s007a7d50* mTextStyle;             // +0x018
    bool  mStyleChanged;                             // +0x01c
    char  pad01d[0x168 - 0x01d];
    char  mCriticalSection[24];                      // +0x168

    cTextRenderer_s007a7d50* CtorBody();             // 0x007a8390
    void SetStyle(int style);                        // 0x007a82a0
    void SetStyleScale(float f);                     // 0x007a82d0
    __declspec(noinline) void EnsureBuffers();       // 0x007a8310
    __declspec(noinline) void Init();                // 0x007a84d0
    void Release();                                  // 0x007a8530
    void SetFontName(const wchar_t* name);           // 0x007a8550
    void SetFontSize(float size);                    // 0x007a85a0
    void SetColor(const float* rgb);                 // 0x007a85e0
    bool AllocDevice(void* obj);                     // 0x007a8660 (nonmatching)
    bool FreeDevice(void* obj);                      // 0x007a8700
    ~cTextRenderer_s007a7d50();                      // 0x007a8790
};

namespace EA { namespace Text {
class FontServer;
class Layout {
public:
    Layout();                                        // 0x00890f50
    void SetLayoutFonts(const TextStyle*, Layout*, FontServer*);   // 0x0088ffa0
    char pad000[0x37c];
};
} }
struct TextRenderImpl_s007a8390 {                    // 0xa384 bytes
    char pad000[0xa000];
    EA::Text::Layout mLayout;                        // +0xa000
    void* pad_a37c[2];
};

static __forceinline int Scale255_s007a7d50(float v) { return SseRoundToInt(v * 255.0f); }

// @ 0x007a82a0
void cTextRenderer_s007a7d50::SetStyle(int style)
{
    void* mgr = FUN_00885bd0_GetStyleManager(1);
    if (mgr != 0) {
        ((StyleManagerStub_s007a7d50*)mgr)->GetStyle(style, this->mTextStyle);
        this->mStyleChanged = true;
    }
}

// @ 0x007a82d0
void cTextRenderer_s007a7d50::SetStyleScale(float f)
{
    ((unsigned char*)&this->mTextStyle->mColor)[3] = 0;
    this->mTextStyle->mColor |= SseRoundToInt(f * 255.0f) << 0x18;
}

// @ 0x007a8310
void cTextRenderer_s007a7d50::EnsureBuffers()
{
    this->mField08 = 0;
    if (this->mBuffer0 == 0) {
        this->mBuffer0 = ::operator new[](0x14000, "Graphics", 0, 0, 0, 0);
        this->mBuffer1 = ::operator new[](0x2000, "Graphics", 0, 0, 0, 0);
    }
}

// @ 0x007a8360
void ShutdownGraphicsSubsystems()
{
    void* p = SP_MovieSystem();
    if (p) {
        FUN_0067dfe0(0);
        ((void(__thiscall*)(void*))((*(void***)p)[0x0c / 4]))(p);
    }
}

// @ 0x007a84d0
void cTextRenderer_s007a7d50::Init()
{
    if (!this->mInitialized) {
        TextRenderWare_s007a7d50* r = this->mRenderImpl;
        this->mInitialized = true;
        void* mat = SP::MaterialManager();
        unsigned int h = EA::Hash::FNV1_String8("generic2D", 0x811c9dc5, 1);
        void* tex = ((void* (__thiscall*)(void*, unsigned int))((*(void***)mat)[0x28 / 4]))(mat, h);
        *(void**)((char*)r + 0xa380) = tex;
        *(void**)((char*)r + 0xa37c) = SP_MovieSystem();
        void* ls = FUN_00885ad0(1);
        ((LayoutSettingsStub_s007a7d50*)this->mLayout)->AssignFrom((const LayoutSettingsStub_s007a7d50*)ls);
    }
}

// @ 0x007a8390  SP::cTextRenderer::cTextRenderer
cTextRenderer_s007a7d50* cTextRenderer_s007a7d50::CtorBody()
{
    cTextRenderer_s007a7d50* self = this;
    self->mInitialized = false;
    TextRenderImpl_s007a8390* impl = new ("Graphics", 0, 0, 0, 0) TextRenderImpl_s007a8390();
    self->mRenderImpl = (TextRenderWare_s007a7d50*)impl;
    EA::Text::Layout* layout = new ("Graphics", 0, 0, 0, 0) EA::Text::Layout();
    self->mLayout = layout;
    EA::Text::TextStyle* style = new ("Graphics", 0, 0, 0, 0) EA::Text::TextStyle();
    self->mTextStyle = (TextStyleStub_s007a7d50*)style;
    self->mStyleChanged = true;

    const wchar_t* src = L"Arial";
    wchar_t* dst = self->mTextStyle->mFontName;
    while ((*dst++ = *src++) != 0) { }

    self->mTextStyle->mFontSize = 12.0f;
    self->mTextStyle->mField214 = 1;
    self->mTextStyle->mColor = 0xffffffff;
    self->mField08 = -1;
    self->mBuffer0 = 0;
    self->mBuffer1 = 0;
    return self;
}

// @ 0x012133a0 __unwindfunclet$?CtorBody@cTextRenderer_s007a7d50@@QAEPAU1@XZ$0
// (the unwind funclet the compiler emits for the function at 0x007a8390)

// @ 0x007a8530
void cTextRenderer_s007a7d50::Release()
{
    if (this->mInitialized) {
        this->mInitialized = false;
        TextRenderWare_s007a7d50* r = this->mRenderImpl;
        r->mDevice = 0;
        r->mTexture = 0;
    }
}

// @ 0x007a8550
void cTextRenderer_s007a7d50::SetFontName(const wchar_t* name)
{
    if (!this->mInitialized)
        Init();
    if (wcsncmp(this->mTextStyle->mFontName, name, 0x1f) != 0) {
        wcsncpy(this->mTextStyle->mFontName, name, 0x1f);
        this->mTextStyle->mFontName[0x1f] = 0;
        this->mStyleChanged = true;
    }
}

// @ 0x007a85a0
void cTextRenderer_s007a7d50::SetFontSize(float size)
{
    if (!this->mInitialized)
        Init();
    if (this->mTextStyle->mFontSize != size) {
        this->mStyleChanged = true;
        this->mTextStyle->mFontSize = size;
    }
}

// @ 0x007a85e0
void cTextRenderer_s007a7d50::SetColor(const float* rgb)
{
    this->mTextStyle->mColor &= 0xff000000;
    this->mTextStyle->mColor |= Scale255_s007a7d50(rgb[0]) << 0x10;
    this->mTextStyle->mColor |= Scale255_s007a7d50(rgb[1]) << 0x08;
    this->mTextStyle->mColor |= Scale255_s007a7d50(rgb[2]);
}

// scoped critical-section guard: the ctor stores the section and enters it, the dtor leaves it.
// Retail keeps the dtor out of line (0x00609e40) for the unwind funclet and inlines it on the
// normal exits, which is what puts the C++ EH frame around AllocDevice and FreeDevice.
namespace EA { namespace Thread {
class AutoFutex_s007a8700 {
public:
    void* mpFutex;
    AutoFutex_s007a8700(void* futex) : mpFutex(futex) { EnterCriticalSection(mpFutex); }
    ~AutoFutex_s007a8700() { LeaveCriticalSection(mpFutex); }
};
}}

// @ 0x007a8660
bool cTextRenderer_s007a7d50::AllocDevice(void* obj)
{
    EA::Thread::AutoFutex_s007a8700 lock(this->mCriticalSection);
    if (*(int*)((char*)obj + 0x38) == 0) {
        void** data = (void**)((char*)obj + 8);
        void* dev = *(void**)((char*)obj + 0x34);
        if (((ObjDevice_s007a7d50*)dev)->acquire_011ef750(2, 0, data)) {
            *(void**)((char*)obj + 0x38) = data[0];
            *(void**)((char*)obj + 0x3c) = data[3];
            EnterCriticalSection(this->mCriticalSection);
            return true;
        }
    }
    return false;
}

// @ 0x007a8700
bool cTextRenderer_s007a7d50::FreeDevice(void* obj)
{
    EA::Thread::AutoFutex_s007a8700 lock(this->mCriticalSection);
    if (*(int*)((char*)obj + 0x38) != 0) {
        ((ObjDevice_s007a7d50*)*(void**)((char*)obj + 0x34))->release_011ef880((char*)obj + 8);
        *(void**)((char*)obj + 0x38) = 0;
        LeaveCriticalSection(this->mCriticalSection);
        return true;
    }
    return false;
}

// @ 0x007a8790
cTextRenderer_s007a7d50::~cTextRenderer_s007a7d50()
{
    if (mInitialized) {
        TextRenderWare_s007a7d50* r = mRenderImpl;
        r->mDevice = 0;
        r->mTexture = 0;
    }
    EASTL_allocator_deallocate(mBuffer0);
    EASTL_allocator_deallocate(mBuffer1);
    TextRenderWare_s007a7d50* impl = mRenderImpl;
    if (impl) {
        impl->mLayout.dtor_00890560();
        EASTL_allocator_deallocate(impl);
    }
    void* layout = mLayout;
    if (layout) {
        ((LayoutObj_s007a7d50*)layout)->dtor_00890560();
        EASTL_allocator_deallocate(layout);
    }
    EASTL_allocator_deallocate(mTextStyle);
}

// @ 0x007a8810
struct RenderObj1a8_s007a7d50 {
    void* vtbl;                 // +0x00
    char pad004[0x190 - 4];
    void* mBegin;               // +0x190
    void* mEnd;                 // +0x194
    void* mCap;                 // +0x198
    char pad19c[0x1a8 - 0x19c];
    static __forceinline void* operator new(unsigned size, const char* name, int flags, unsigned debugFlags,
                              const char* file, int line)
    { return ::operator new[](size, name, flags, debugFlags, file, line); }
    static void operator delete(void* p, const char* name, int flags, unsigned debugFlags,
                                const char* file, int line); // 0x00f47410
    void init_0088ae10(void* arg);
    RenderObj1a8_s007a7d50()
    {
        init_0088ae10(0);
        vtbl = (void*)&VT_TextRenderWareObject;
        mBegin = 0;
        mEnd = 0;
        mCap = 0;
    }
};

void* FUN_007a8810()
{
    RenderObj1a8_s007a7d50* p = new ("Graphics", 0, 0, 0, 0) RenderObj1a8_s007a7d50();
    ((void(__thiscall*)(void*, int, int))((*(void***)p)[0x10 / 4]))(p, 2, 1);
    ((void(__thiscall*)(void*, int, int))((*(void***)p)[0x08 / 4]))(p, 1, 0);
    return ((void* (__cdecl*)(void*))FUN_0067dfe0)(p);
}

// What cGraphicsSystem::Init starts: the managers behind their interfaces, and the objects it creates.
struct IStartupRefCounted {
    virtual int AddRef();                                                 // +0x00
    virtual int Release();                                                // +0x04
};
struct IStartupManager : IStartupRefCounted {
    virtual void v02();                                                   // +0x08
    virtual void v03();                                                   // +0x0c
};
struct IStartupResourceManager {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
    virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
    virtual void r08(); virtual void r09(); virtual void r10(); virtual void r11();
    virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15();
    virtual void r16();
    virtual void RegisterFactory(int add, void* factory, int priority);   // +0x44
};
struct IStartupRenderer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void AddRenderObject(void* object, int a, int b);             // +0x4c
};

namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }             // 0x0067dcd0
struct StartupZoneObject {
    static void* operator new(unsigned int size, const char* name, int flags, int debugFlags, const char* file, int line)
    { return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line); }
    static void operator delete(void* p, const char* name, int flags, int debugFlags, const char* file, int line);
};
struct GraphicsResourceFactoryCtor : StartupZoneObject {
    char mData[0x0c];
    GraphicsResourceFactoryCtor();                                        // 0x007654f0
};
struct RDer : StartupZoneObject {
    char mData[0x08];
    RDer();                                                               // 0x00704d80
};

void FUN_007c3a80();                                                      // 0x007c3a80
void FUN_006ddf80();                                                      // 0x006ddf80
void FUN_007a41c0();                                                      // 0x007a41c0
void CreateBufferCheats();                                                // 0x006e10a0
void CreateEffectsRendererSystem();                                       // 0x006efb90
IStartupManager* FUN_007ac410();                                          // 0x007ac410
struct Obj2c;
Obj2c* CreateObj2c();                                                     // 0x0076e610
IStartupManager* FUN_00713c40();                                          // 0x00713c40
IStartupManager* FUN_0070a040();                                          // 0x0070a040
IStartupManager* FUN_0074fe70();                                          // 0x0074fe70
IStartupManager* FUN_007b6af0();                                          // 0x007b6af0
extern int sCameraFormats_153b69c[4];                                     // 0x0153b69c

struct FilterChain_006f8d40 : IStartupRefCounted {
    virtual void v02();
    virtual void v03();
    virtual void Initialize();                                            // +0x10
    FilterChain_006f8d40();                                               // 0x006f8d40
    char mData[0x228 - 0x04];
};
namespace port_006f2710 {
struct cEffectsResources31b0 : IStartupRefCounted {
    cEffectsResources31b0();                                              // 0x006f31b0
    char mData[0xc8 - 0x04];
};
}
struct cEffectsRendererMain : IStartupRefCounted {
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void SetRenderLevel(int level);                               // +0x78
    cEffectsRendererMain();                                               // 0x006ee1f0
    char mData[0x388 - 0x04];
};
struct ShadowWorldPrimary { virtual void v00(); int mPad; };
namespace s00781d60 {
struct ShadowWorld : ShadowWorldPrimary, IStartupRefCounted {   // the reference count's vtable is at +0x08
    ShadowWorld();                                                    // 0x00781d60
    char mData[0x228 - 0x0c];
};
}
typedef s00781d60::ShadowWorld ShadowWorldObject;

// A small reference-counted object that the renderer takes.
extern char g_vt13ef094[];                                                // 0x013ef094
extern char g_vt140b778[];                                                // 0x0140b778
extern char g_vt14188c0[];                                                // 0x014188c0
struct StartupRenderObject {
    void* mVtbl0;                                                         // +0x00
    void* volatile mVtbl4;                                                // +0x04
    int mRefCount;                                                        // +0x08
    StartupRenderObject()
    {
        mVtbl4 = g_vt13ef094;
        mRefCount = 0;
        mVtbl0 = g_vt140b778;
        mVtbl4 = g_vt14188c0;
    }
};

template <typename T>
struct StartupRef {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    StartupRef& operator=(T* object)
    {
        T* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct StartupTextureRef {
    void* mpTexture;
    void Clear()
    {
        if (mpTexture) {
            void* const texture = mpTexture;
            mpTexture = 0;
            volatile long* const count = (volatile long*)((char*)texture + 8);
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedIncrement(count);
            else
                _InterlockedExchangeAdd(count, 0);
        }
    }
};

// cGraphicsSystem's members that Init uses, in the retail layout.
struct cGraphicsSystemStartupView {
    void* mVtbl0;                                                         // +0x000
    void* mVtbl4;                                                         // +0x004
    int mField08;                                                         // +0x008
    bool mInitialized;                                                    // +0x00c
    IStartupRenderer* mRenderer;                                          // +0x010
    StartupRef<IStartupManager> mTextureManager;                          // +0x014
    StartupRef<IStartupManager> mRTTManager;                              // +0x018
    StartupRef<IStartupManager> mThumbnailManager;                        // +0x01c
    StartupRef<IStartupManager> mMaterialManager;                         // +0x020
    StartupRef<IStartupManager> mLightingManager;                         // +0x024
    StartupRef<IStartupManager> mModelManager;                            // +0x028
    void* mDebugDraw;                                                     // +0x02c
    StartupRef<FilterChain_006f8d40> mFilterChainRenderer;                // +0x030
    StartupRef<port_006f2710::cEffectsResources31b0> mEffectsResources;   // +0x034
    StartupRef<cEffectsRendererMain> mEffectsRenderer;                    // +0x038
    StartupRef<ShadowWorldObject> mShadowWorld;                       // +0x03c
    char pad040[0x80 - 0x40];
    void* mCameraSnapshotZTexture;                                        // +0x080
    char pad084[0x8c - 0x84];
    StartupTextureRef mBakeBuffers[2];                                    // +0x08c
    char pad094[0x9c - 0x94];
    void* mBufferTextures[4];                                             // +0x09c
    char pad0ac[0x16c - 0xac];
    int mCameraSnapshotFormat;                                            // +0x16c
    char pad170[0x190 - 0x170];
    bool mDebugFlushState;                                                // +0x190

    bool Init();
};

// Creates the graphics managers, publishes each one, and picks the format for camera snapshots.
// @ 0x007a7d50
bool cGraphicsSystemStartupView::Init()
{
    mInitialized = true;

    ((IStartupResourceManager*)SP::ResourceManager())->RegisterFactory(1, new ("Graphics", 0, 0, 0, 0) GraphicsResourceFactoryCtor(), 0);
    ((IStartupResourceManager*)SP::ResourceManager())->RegisterFactory(1, new ("Graphics", 0, 0, 0, 0) RDer(), 0);

    FUN_007c3a80();
    FUN_006ddf80();
    FUN_007a41c0();
    CreateBufferCheats();

    mTextureManager = FUN_007ac410();
    mTextureManager->v03();
    FUN_0067df80((int)(IStartupManager*)mTextureManager);

    FUN_007a8810();
    mRTTManager = (IStartupManager*)CreateObj2c();
    mRTTManager->v02();
    FUN_0067dfb0((int)(IStartupManager*)mRTTManager);

    mMaterialManager = FUN_00713c40();
    mMaterialManager->v03();
    FUN_0067df70((int)(IStartupManager*)mMaterialManager);

    mLightingManager = FUN_0070a040();
    mLightingManager->v03();
    FUN_0067dfa0((int)(IStartupManager*)mLightingManager);

    mModelManager = FUN_0074fe70();
    mModelManager->v03();
    FUN_0067df90((int)(IStartupManager*)mModelManager);

    ((SP::cGraphicsSystemModelBuilder*)this)->CreateBuiltinModels();

    mThumbnailManager = FUN_007b6af0();
    mThumbnailManager->v03();
    FUN_0067dfc0((int)(IStartupManager*)mThumbnailManager);

    mFilterChainRenderer = new ("App", 0, 0, 0, 0) FilterChain_006f8d40();
    mFilterChainRenderer->Initialize();

    mEffectsResources = new ("App", 0, 0, 0, 0) port_006f2710::cEffectsResources31b0();
    ((cEffectsResources*)(port_006f2710::cEffectsResources31b0*)mEffectsResources)->ResourceInfoInit();
    FUN_0067e010((int)(port_006f2710::cEffectsResources31b0*)mEffectsResources);

    CreateEffectsRendererSystem();

    mEffectsRenderer = new ("App", 0, 0, 0, 0) cEffectsRendererMain();
    mEffectsRenderer->SetRenderLevel(0x1f);
    FUN_0067e020((int)(cEffectsRendererMain*)mEffectsRenderer);

    mShadowWorld = new ("App", 0, 0, 0, 0) ShadowWorldObject();
    ((SP::cShadowWorld*)(ShadowWorldObject*)mShadowWorld)->Update();
    FUN_0067dfd0((int)(IStartupRefCounted*)(ShadowWorldObject*)mShadowWorld);

    mRenderer->AddRenderObject(new ("App", 0, 0, 0, 0) StartupRenderObject(), 0, 0);

    mBufferTextures[0] = 0;
    mBufferTextures[1] = 0;
    mBufferTextures[2] = 0;
    mBufferTextures[3] = 0;

    ((SP::cGraphicsSystemBakeView*)this)->InitShadowTexture();
    ((SP::cGraphicsSystemBakeView*)this)->InitSnapshotTexture();
    for (unsigned int i = 0; i < 4; ++i)
        ((cGraphicsSystemView*)this)->InitBufferTexture(i);

    mCameraSnapshotZTexture = 0;
    for (int i = 0; i < 2; ++i)
        mBakeBuffers[i].Clear();

    mCameraSnapshotFormat = -1;
    for (unsigned int i = 0; i < 4; ++i) {
        if (CheckD3D9FormatSupport(sCameraFormats_153b69c[i])) {
            mCameraSnapshotFormat = sCameraFormats_153b69c[i];
            break;
        }
    }

    mDebugFlushState = *(int*)(*(char**)((char*)sAppProperties + 0x3c) + 0x130) != 0;
    return true;
}

// ---- items of slice s007a7d50 begin (text glyph helpers; TODO(rewrite): local stubs, replace by canonical classes)
struct VecBase {
  void* mpBegin;                      // +0x00
  void* mpEnd;                        // +0x04
  void* mpCapacity;                   // +0x08
  void* mAllocator;                   // +0x0c
    void DestroyRange(void**, void**);  // 0x0070f520
};
extern "C" const char kEastlAllocFile[]; // 0x013ebb38 EASTL/allocator.h path
extern "C" void  FUN_00c50ad0(void*, void*, void*);
extern "C" void* uninitialized_copy_Rec20(void*, void*, void*) throw(...);  // 0x00951bb0 uninitialized_copy of 0x14-byte records
struct PtrPair {                                // 0x190/0x194 pair owner (eastl vector-like)
};
namespace RT { class GlyphCache { public: virtual ~GlyphCache(); }; }  // 0x0088b450
struct GlyphCacheObj {                          // the 0x1a8-byte object the factory allocates
    void init_0088ae10(void* arg);
    __forceinline void dtor_0088b450() { ((RT::GlyphCache*)this)->RT::GlyphCache::~GlyphCache(); }
};
struct TextRenderWare {
    char pad000[0xa384];
    void* ScalarDelete(unsigned char flags); // 007a88b0
};
struct GlyphVec {
    void* begin;    // +0
    void* end;      // +4
    void* cap;      // +8
    void* mAllocatorState;  // +0x0c
    void* mInline;  // +0x10 (the fixed buffer the vector must not free)
    __declspec(noinline) void InsertAt(void* position, void* value);  // 0x007a8910
};
// ---- items of slice s007a7d50 end

// @ 0x007a88b0
void* TextRenderWare::ScalarDelete(unsigned char flags)
{
    TextRenderWare* self = this;
    PtrPair* pair = (PtrPair*)((char*)self + 0x190);
    ((VecBase*)pair)->DestroyRange((void**)(*(void**)((char*)self + 0x190)), (void**)(*(void**)((char*)self + 0x194)));
    void* p = *(void**)((char*)self + 0x190);
    if (p && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    ((GlyphCacheObj*)self)->dtor_0088b450();
    if (flags & 1)
        operator delete[](self);
    return self;
}

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct il2c_m1_007a8910 {
    __forceinline void f_s007a8910() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            if (t1061 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1061);
            }
        }
    }
};
// @ 0x007a8910
void GlyphVec::InsertAt(void* position, void* value)
{
    int t1036, t1043;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 20);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 20;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00c50ad0)(position, (unsigned int)(t1013 + (-20)), t1013);
        *(int*)(char*)position = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)position + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)position + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)position + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)t1003 + 4) += 20;
        return;
    }
    int t1035 = (t1004 - *(int*)t1003) / 20;
    if (t1035 != 0) {
        t1036 = t1035 + t1035;
    } else {
        t1036 = 1;
    }
    if (t1036 != 0) {
        int t1037 = t1036 + (t1036 * 4);
        int t1038 = t1037 + t1037;
        int t1039 = t1038 + t1038;
        t1043 = (int)operator new[]((unsigned int)t1039, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1043 = 0;
    }
    int t1045 = *(int*)t1003;
    int t1046 = (int)uninitialized_copy_Rec20((void*)t1045, (void*)position, (void*)t1043);
    if (t1046 != 0) {
        *(int*)t1046 = (int)(((int)(*(int*)(char*)value)));
        *(int*)((char*)t1046 + 4) = (int)(((int)(*(int*)((char*)value + 4))));
        *(int*)((char*)t1046 + 8) = (int)(((int)(*(int*)((char*)value + 8))));
        *(int*)((char*)t1046 + 12) = (int)(((int)(*(int*)((char*)value + 12))));
        *(int*)((char*)t1046 + 16) = *(int*)((char*)value + 16);
    }
    int t1055 = *(int*)((char*)t1003 + 4);
    int t1060 = (int)uninitialized_copy_Rec20((void*)position, (void*)t1055, (void*)(t1046 + 20));
    ((il2c_m1_007a8910*)t1003)->f_s007a8910();
    *(int*)t1003 = t1043;
    *(int*)((char*)t1003 + 4) = t1060;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1043 + (((int)(t1036 + (t1036 * 4))) * 4))));
}

// ---- items of slice s007a8a50 begin (DrawGlyphs; TODO(rewrite): local stubs, replace by canonical classes)
void SetPrimitive(int a, int b);                                            // 0x006ddde0
extern "C" int FUN_006dde90(int, int, int, int) throw(...);                // 0x006dde90
void FUN_006ddee0();                                                        // 0x006ddee0

namespace DrawGlyphsImpl {

struct TextureInfo {                         // EA::Text::TextureInfo
    char pad[0x34];
    unsigned int mTexture;                   // +0x34
};

struct GlyphTextureInfo {                    // EA::Text::GlyphTextureInfo (0x14)
    TextureInfo* mpTextureInfo;
    float mX1, mY1, mX2, mY2;
};

struct GlyphBitmap {                         // EA::Text::Font::GlyphBitmap
    unsigned int mnWidth;                    // +0x00
    unsigned int mnHeight;                   // +0x04
    char pad08[0x14];
    void* mpData;                            // +0x1c
    unsigned int mBitmapFormat;              // +0x20
    unsigned int mnStride;                   // +0x24
};

struct Font {                                // EA::Text::Font
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool RenderGlyphBitmap(const GlyphBitmap** ppBitmap, unsigned int glyphId,
                                   unsigned int renderFlags, float fXFraction, float fYFraction);  // +0x50
    virtual void DoneGlyphBitmap(const GlyphBitmap* pBitmap);                                        // +0x54
};

struct GlyphDisplayEntry {                   // EA::Text::GlyphDisplayEntry (0x28)
    Font* mpFont;                            // +0x00
    float mfPenX, mfPenY;                    // +0x04
    float mfX1, mfY1, mfX2, mfY2;            // +0x0c
    float mfAdvance;                         // +0x1c
    unsigned int mGLA;                       // +0x20
    unsigned short mGlyphId;                 // +0x24
    unsigned short mPad26;
};

struct GlyphCache {                          // EA::Text::GlyphCache_RenderWare
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual bool GetGlyphTextureInfo(Font* pFont, unsigned int glyphId, GlyphTextureInfo& info) const;  // +0x14
    virtual void v18();
    virtual bool AddGlyphTexture(Font* pFont, unsigned int glyphId, const void* pSourceData,
                                 unsigned int nSourceSizeX, unsigned int nSourceSizeY,
                                 unsigned int nSourceStride, unsigned int nSourceFormat,
                                 GlyphTextureInfo& info);                                              // +0x1c
    virtual void v20(); virtual void v24();
    virtual TextureInfo* GetTextureInfo(unsigned int nTextureIndex);                                   // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual bool BeginUpdate(TextureInfo* pTextureInfo);                                               // +0x40
    virtual bool EndUpdate(TextureInfo* pTextureInfo);                                                 // +0x44
};

// CompiledState comes from rw/graphics/CompiledState.h (using declaration above).

struct Vertex {                              // 24-byte dynamic vertex
    float x, y, z;
    unsigned int color;
    float u, v;
};

struct VertexLock {                          // zero-initialised lock record (0x2c bytes)
    float f[5];
    unsigned int d[6];
    VertexLock()
    {
        for (int i = 0; i < 5; ++i) f[i] = 0.0f;
        for (int i = 0; i < 6; ++i) d[i] = 0;
    }
};

// eastl::fixed_vector<GlyphTextureInfo, 256, true> (overflow allowed)
struct GlyphVector {
    GlyphTextureInfo* mpBegin;
    GlyphTextureInfo* mpEnd;
    GlyphTextureInfo* mpCapacity;
    unsigned int mAllocator;
    GlyphTextureInfo* mpPoolBegin;           // +0x10
    unsigned int mPad14;
    GlyphTextureInfo mBuffer[256];           // +0x18

    GlyphVector() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + 256), mpPoolBegin(mBuffer) {}
    ~GlyphVector() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    __forceinline void DoInsertValue(GlyphTextureInfo* position, const GlyphTextureInfo& value)
    { ((GlyphVec*)this)->InsertAt(position, (void*)&value); }
    GlyphTextureInfo& push_back()
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) GlyphTextureInfo();
        } else {
            DoInsertValue(mpEnd, GlyphTextureInfo());
        }
        return *(mpEnd - 1);
    }
    __forceinline void erase_front(GlyphTextureInfo* last)
    {
        GlyphTextureInfo* first = mpBegin;
        if (first != last) {
            GlyphTextureInfo* dst = first;
            for (GlyphTextureInfo* src = last; src != mpEnd; ++src, ++dst)
                *dst = *src;
            mpEnd -= (last - first);
        }
    }
};

struct AppPropertiesInner { char pad[0x110]; int mField110; };
struct AppProperties { char pad[0x3c]; AppPropertiesInner* mpInner; };

void SetTransform(const __m128* pRows, int nRows);                          // 0x005291f0 (cdecl)
static __forceinline int LockVertices(int nBytes, Vertex** ppVertices, int* pStride, VertexLock* pLock)
{ return ::FUN_006dde90(nBytes, (int)ppVertices, (int)pStride, (int)pLock); }  // 0x006dde90
static __forceinline void CommitVertices() { ::FUN_006ddee0(); }             // 0x006ddee0
void UnlockVertices(VertexLock* pLock);                                     // 0x006ddef0 (cdecl)
unsigned int gRasterDelta = 0;                                              // 0x016f8b00

struct Render_RenderWare {
    char pad000[0xa37c];
    GlyphCache* mpGlyphCache;                // +0xa37c
    CompiledState** mppCompiledState;        // +0xa380
    __declspec(noinline) int DrawGlyphs(const GlyphDisplayEntry* pGDEArray, unsigned int nGDECount, const unsigned int* pColorArray, bool bPerGlyphColor);   // 0x007a8a50
};

// @ 0x007a8a50  EA::Text::Render_RenderWare::DrawGlyphs (1569 bytes, __thiscall ret 0x10)
//
// Draws an array of glyph display entries.  Every glyph is looked up in the glyph cache (rendered
// into a cache texture through the font on a miss); consecutive glyphs that share a cache texture
// are batched, and each batch is written as quads (4 vertices of 24 bytes) into the RenderWare
// dynamic vertex buffer.  Flags for this function: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
int Render_RenderWare::DrawGlyphs(const GlyphDisplayEntry* pGDEArray, unsigned int nGDECount, const unsigned int* pColorArray, bool bPerGlyphColor)
{
    if (nGDECount) {
        GlyphVector glyphArray;
        unsigned int color = pColorArray[0];
        unsigned int nColorIndex = 0;
        TextureInfo* pCurrentTexture = 0;
        float fOffset = (((AppProperties*)SP::sAppProperties)->mpInner->mField110 != 0) ? 0.5f : 0.0f;

        VertexLock lock;
        __m128 rows[4];
        rows[0] = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
        rows[1] = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
        rows[2] = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        rows[3] = _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f);
        SetTransform(rows, 4);

        const GlyphDisplayEntry* pEnd = pGDEArray + nGDECount;
        const GlyphDisplayEntry* pBatchBegin = pGDEArray;
        for (const GlyphDisplayEntry* pGDE = pGDEArray; pGDE < pEnd; ++pGDE) {
            const GlyphDisplayEntry* pNext = pGDE + 1;
            GlyphTextureInfo* pInfo = &glyphArray.push_back();

            if (!mpGlyphCache->GetGlyphTextureInfo(pGDE->mpFont, pGDE->mGlyphId, *pInfo)) {
                const GlyphBitmap* pBitmap;
                if (pGDE->mpFont->RenderGlyphBitmap(&pBitmap, pGDE->mGlyphId, 0, 0.0f, 0.0f)) {
                    GlyphCache* pCache = mpGlyphCache;
                    pCache->BeginUpdate(pCache->GetTextureInfo(0));
                    mpGlyphCache->AddGlyphTexture(pGDE->mpFont, pGDE->mGlyphId, pBitmap->mpData,
                                                  pBitmap->mnWidth, pBitmap->mnHeight, pBitmap->mnStride,
                                                  pBitmap->mBitmapFormat, *pInfo);
                    pCache = mpGlyphCache;
                    pCache->EndUpdate(pCache->GetTextureInfo(0));
                    pGDE->mpFont->DoneGlyphBitmap(pBitmap);
                }
            }

            TextureInfo* pTexture = pInfo->mpTextureInfo;
            bool bNewTexture = (pCurrentTexture != 0 && pCurrentTexture != pTexture);
            const GlyphDisplayEntry* pBatchEnd = pGDE;
            bool bLast = (pNext == pEnd);
            if (bLast)
                pBatchEnd = pNext;

            if (bNewTexture || bLast) {
                int nGlyphs = (int)(pBatchEnd - pBatchBegin);
                pCurrentTexture = pTexture;
                (*mppCompiledState)->Dispatch();
                rw::graphics::ActiveState::SetTexture(0, (const rw::graphics::Raster*)pTexture->mTexture);
                gRasterDelta |= 1;
                SetPrimitive(3, 2);

                int nDone = 0;
                const GlyphTextureInfo* pCached = glyphArray.mpBegin;
                while (nDone < nGlyphs) {
                    Vertex* pVertex;
                    int nStride;
                    int nVerts = LockVertices((nGlyphs - nDone) * 4, (Vertex**)&pVertex, &nStride, &lock);
                    int nQuads = nVerts / 4;
                    if (nQuads == 0 || nStride != 0x18)
                        break;
                    const GlyphDisplayEntry* pQuadEnd = pBatchBegin + nQuads;
                    for (; pBatchBegin != pQuadEnd; ++pBatchBegin, ++pCached) {
                        if (bPerGlyphColor)
                            color = pColorArray[nColorIndex++];
                        pVertex[0].x = (float)(int)pBatchBegin->mfX1 - fOffset;
                        pVertex[0].y = (float)(int)pBatchBegin->mfY1 - fOffset;
                        pVertex[0].z = 0.0f;
                        pVertex[0].color = color;
                        pVertex[0].u = pCached->mX1;
                        pVertex[0].v = pCached->mY1;
                        pVertex[1].x = (float)(int)pBatchBegin->mfX2 - fOffset;
                        pVertex[1].y = (float)(int)pBatchBegin->mfY1 - fOffset;
                        pVertex[1].z = 0.0f;
                        pVertex[1].color = color;
                        pVertex[1].u = pCached->mX2;
                        pVertex[1].v = pCached->mY1;
                        pVertex[2].x = (float)(int)pBatchBegin->mfX2 - fOffset;
                        pVertex[2].y = (float)(int)pBatchBegin->mfY2 - fOffset;
                        pVertex[2].z = 0.0f;
                        pVertex[2].color = color;
                        pVertex[2].u = pCached->mX2;
                        pVertex[2].v = pCached->mY2;
                        pVertex[3].x = (float)(int)pBatchBegin->mfX1 - fOffset;
                        pVertex[3].y = (float)(int)pBatchBegin->mfY2 - fOffset;
                        pVertex[3].z = 0.0f;
                        pVertex[3].color = color;
                        pVertex[3].u = pCached->mX1;
                        pVertex[3].v = pCached->mY2;
                        pVertex += 4;
                    }
                    CommitVertices();
                    nDone += nQuads;
                }
                UnlockVertices(&lock);
                glyphArray.erase_front(glyphArray.mpBegin + nDone);
            }
        }
    }
    return 0;
}

}  // namespace DrawGlyphsImpl
// ---- items of slice s007a8a50 end

// SP::cTextRenderer glyph-run helpers (slice s007a8a50).  The retail renderer owns a
// DrawGlyphs method at vtable offset 0 and a font runner at mFont; the glyph-display
// entries are 0x28 bytes and the colour array is packed by FUN_0092cb00_Memset32.
struct DrawGlyphsImpl_s007a8a50 {
    struct GlyphDisplayEntry {
        void* mpFont;                            // +0x00
        float mfPenX, mfPenY;                    // +0x04
        float mfX1, mfY1, mfX2, mfY2;            // +0x0c
        float mfAdvance;                         // +0x1c
        unsigned int mGLA;                       // +0x20
        unsigned short mGlyphId;                 // +0x24
        unsigned short mPad26;
    };
    struct Render_RenderWare {
        char pad000[0xa37c];
        void* mpGlyphCache;                      // +0xa37c
        void* mppCompiledState;                  // +0xa380
        __forceinline int DrawGlyphs(const GlyphDisplayEntry* pGDEArray, unsigned int nGDECount,
                                     const unsigned int* pColorArray, bool bPerGlyphColor)
        {
            return ((DrawGlyphsImpl::Render_RenderWare*)this)->DrawGlyphs(
                (const DrawGlyphsImpl::GlyphDisplayEntry*)pGDEArray, nGDECount, pColorArray, bPerGlyphColor);
        }
    };
};
namespace EA { namespace Text {
struct TextStyle;
class FontServer;
}}

struct FontRunner_s007a8a50 {
    int  MakeGlyphRun(const unsigned short* s, unsigned n, float x, float y,
                      void* font, void* dest);          // 0x0088f860
    __forceinline void Reset(void* a, void* b, void* c)
    { ((EA::Text::Layout*)this)->SetLayoutFonts((const EA::Text::TextStyle*)a, (EA::Text::Layout*)b, (EA::Text::FontServer*)c); }
};

struct cTextRenderer_s007a8a50 {
    unsigned char* mGlyphRuns;      // +0x0000
    unsigned int*  mColors;         // +0x0004
    int            mNumRuns;        // +0x0008
    unsigned char  mInitialised;    // +0x000c
    char  pad0d[3];
    DrawGlyphsImpl_s007a8a50::Render_RenderWare* mRenderer;   // +0x0010
    FontRunner_s007a8a50* mFont;                              // +0x0014
    unsigned char* mStyle;                                    // +0x0018
    unsigned char  mStyleDirty;                               // +0x001c

    void AddGlyphRun(const unsigned short* s, unsigned n, float x, float y); // 0x007a9080
    void DrawString(float x, float y, const unsigned short* s);              // 0x007a91b0
    __forceinline void EnsureBuffers() { ((cTextRenderer_s007a7d50*)this)->EnsureBuffers(); }
    __forceinline void Init() { ((cTextRenderer_s007a7d50*)this)->Init(); }
};

// @ 0x007a9080
void cTextRenderer_s007a8a50::AddGlyphRun(const unsigned short* s, unsigned n, float x, float y)
{
    if (n > 0x800)
        return;

    if (mNumRuns + n > 0x800) {
        if (mNumRuns > 0)
            mRenderer->DrawGlyphs((const DrawGlyphsImpl_s007a8a50::GlyphDisplayEntry*)mGlyphRuns,
                                  (unsigned int)mNumRuns, mColors, true);
        mNumRuns = -1;
        EnsureBuffers();
    }

    void* font = (void*)*(int*)(*(int*)((char*)mFont + 0x1c) + 0x10);
    int nMade = mFont->MakeGlyphRun(s, n, x, y, font, (char*)mGlyphRuns + mNumRuns * 0x28);
    Memset32((unsigned int*)((char*)mColors + mNumRuns * 4),
                          *(unsigned int*)((char*)mStyle + 0x224), nMade);
    mNumRuns += nMade;
}

// ---- items of slice s007a8a50 begin (texture list owner; TODO(rewrite): local stubs, replace by canonical classes)
struct TextureItemVector {
    int** mpBegin;               // +0x00
    int** mpEnd;                 // +0x04
    int size() const { return (int)(mpEnd - mpBegin); }
    void erase(int** pos);       // 0x00760c40
};
struct TextureManagerV {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
    virtual void v12();
    virtual void Load(int* texture);   // +0x34
};
struct TextureListOwner {
    uint32_t pad000[0x190 / 4];   // +0x000
    TextureItemVector mItems;     // +0x190
    bool FindAndErase(int* obj);  // 007a9130
};
// ---- items of slice s007a8a50 end

// @ 0x007a9130
bool TextureListOwner::FindAndErase(int* obj)
{
    int key = *(int*)((char*)obj + 0x34);
    if (key != 0) {
        int count = mItems.size();
        for (int i = 0; i < count; ++i) {
            int* p = mItems.mpBegin[i];
            if ((*(unsigned char*)((char*)p + 4) & 1) == 0)
                ((TextureManagerV*)SP::TextureManager())->Load(p);
            if (*p == key) {
                mItems.erase(&mItems.mpBegin[i]);
                return true;
            }
        }
    }
    return false;
}

// @ 0x007a91b0
void cTextRenderer_s007a8a50::DrawString(float x, float y, const unsigned short* s)
{
    if (!mInitialised)
        Init();
    if (mStyleDirty) {
        mFont->Reset(mStyle, 0, 0);
        mStyleDirty = 0;
    }
    if (mNumRuns >= 0) {
        AddGlyphRun(s, wcslen((const wchar_t*)s), x, y);
    } else {
        unsigned n = wcslen((const wchar_t*)s);
        void* font = (void*)*(int*)(*(int*)((char*)mFont + 0x1c) + 0x10);
        DrawGlyphsImpl_s007a8a50::Render_RenderWare* renderer = mRenderer;
        char* style = (char*)mStyle;
        int nMade = ((FontRunner_s007a8a50*)((char*)renderer + 0xa000))->MakeGlyphRun(
                        s, n, x, y, font, (void*)renderer);
        renderer->DrawGlyphs((const DrawGlyphsImpl_s007a8a50::GlyphDisplayEntry*)renderer, (unsigned int)nMade,
                             (const unsigned int*)(style + 0x224), false);
    }
}
