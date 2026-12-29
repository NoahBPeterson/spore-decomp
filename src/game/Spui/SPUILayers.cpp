// src/game/Spui/SPUILayers.cpp -- Spore UI layer manager, layered objects, and 3D model/effects renderer
// Object file: Spui/SPUILayers.obj.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include "EA/Messaging/Server.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/WindowMgr.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cILayer.h"
#include "SP/cILightingWorld.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cModelManager.h"
#include "SP/cViewer.h"
#include "cSPBoundingBox.h"
#include "sse_helpers.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPUILayeredObject.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "cSPUILayoutObjectCollection.h"
#include "cSPUILayoutResourceFactory.h"
#include "cSPUIModelsAndEffectsRenderer.h"
#include "cSPUIResourcesKeyFilter.h"
#include "Spui/cSPUICustomRenderer.h"
#include "Spui/cSPUILayerManager.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/cIModelManager.h"
#include "Spui/SPUIHelpers.h"
void operator delete[](void*);  // 0x00f47380
void CopyRectGlobal(int*);  // 0x0082e4c0
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

using EA::RectT;
using SP::cDirectPropertyList;
using SP::cMWModel;
using SP::cModelManager;
using SP::cViewer;

// Vtables and globals relocated from retail
extern "C" char sVtblRendererBase[];                                        // 0x013eb938
extern "C" char sVtblRefCountVTemplate[];                                   // 0x013ec458
extern "C" char sVtblRefCountBase[];                                        // 0x013ef094
extern "C" char sVtblLayerManager1[];                                       // 0x01417dd4
extern "C" char sVtblLayerManager0[];                                       // 0x01417de4
extern "C" char sVtblCustomRenderer1[];                                     // 0x01417df4
extern "C" char sVtblCustomRenderer0[];                                     // 0x01417df8
extern "C" char sVtblModelsRenderer1[];                                     // 0x01417e14
extern "C" char sVtblModelsRenderer0[];                                     // 0x01417e18
extern "C" char sVtblLayeredObject[];                                       // 0x01417dc4
extern "C" char sVtblCustomRendererBase0[];                                 // 0x014426a0
extern "C" const char kAllocNameUI[];                                                 // 0x013f6b3c

namespace SP { extern cDirectPropertyList* sAppProperties; }                // 0x015fd918
extern float sDefaultModelRot[9];
extern float sDefaultModelTx, sDefaultModelTy, sDefaultModelTz;

// Retail helpers and allocators
void __fastcall ViewerInit(cViewer* viewer, int unused, int flags);         // 0x007c4dd0
void __fastcall ViewerSetRect(cViewer* viewer, void* unused, const RectT<int>* rect); // 0x007c4a60
void __fastcall ViewerClear(cViewer* viewer, void* unused, int flags);      // 0x007c3c50
void __fastcall BoundingBox_TransformBy(cSPBoundingBox* box, void* unused, const cSPTransform* xform); // 0x00409dd0
struct FixedPtrVec { void Free(); };                                          // 0x008e2b20, UTFSpore_Win32/Document.cpp
void __fastcall DestroyObjectVec(void* vec);                                // 0x005c7f10
extern "C" void __cdecl FUN_0082e4b0(SP::cRenderStats* stats) throw(...);                    // 0x0082e4b0
extern "C" SP::cRenderStats* __cdecl FUN_0082e4a0() throw(...);                          // 0x0082e4a0
bool __cdecl IsLayerUsed(unsigned layer);                                   // 0x0082e700

typedef uint8_t (__cdecl *WindowTreeVisitor)(void* win, uint8_t* ctx);
uint8_t __cdecl sApplyLayerShift(void* win, uint8_t* ctx);                  // 0x0080d670
extern "C" uint8_t __cdecl FUN_0080d6d0(void* win, uint8_t* ctx) throw(...);               // 0x0080d6d0
extern "C" void __cdecl VisitWindowTreeDepthFirst(void* win, WindowTreeVisitor fn, void* ctx) throw(...);   // 0x00807d30

struct IRefObject {
    virtual void AddRef();                                                  // slot 0 (+0x00)
    virtual void Release();                                                 // slot 1 (+0x04)
};

// SP/cModelManager.h inherits unnamed slot_0..slot_15 from cIModelManager without matching names,
// shifting its own virtual methods by +15 slots (+0x3c). Use a clean interface at retail slots.

extern "C" EA::UTFWin::WindowMgr* __cdecl GetManager_00957f30() throw(...);               // 0x00957f30

struct IRefSlot12 {
    virtual ~IRefSlot12();                                                  // slot 0 (+0x00)
    virtual void AddRef();                                                  // slot 1 (+0x04)
    virtual void Release();                                                 // slot 2 (+0x08)
};


struct RasterInfo {
    uint32_t mData[7];
    float mAspectScale;                                                     // +0x1c
};

struct IDisplayRaster {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual RasterInfo* GetRasterInfo();                                    // slot 7  (+0x1c)
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void UnregisterLayer(int id);                                   // slot 20 (+0x50)
};
extern "C" IDisplayRaster* __cdecl Renderer_0067dd50() throw(...);                          // 0x0067dd50

struct ILightingWorldObj : IRefObject {
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void SetUnk78(int arg);                                         // slot 30 (+0x78)
    virtual void ShutdownWorld();                                           // slot 31 (+0x7c)
    virtual void v20();
    virtual void SetViewer(cViewer* viewer, int flag);                      // slot 33 (+0x84)
    virtual void SetLightingWorld(void* lw);                                // slot 34 (+0x88)
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27();
    virtual SP::cILayer* AsLayer();                                    // slot 40 (+0xa0)
};
extern "C" void* __fastcall FUN_006eea10(void*) throw(...);                                  // 0x006eea10 (defined in SPEngine/SmallFunctions.cpp)

struct IModelWorldInitOps : IRefObject {
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
    virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d();
    virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v4a(); virtual void v4b(); virtual void v4c();
    virtual void SetActive(bool active);                                    // slot 77 (+0x134)
    virtual void v4e();
    virtual SP::cILayer* AsLayer();                                    // slot 79 (+0x13c)
    virtual void SetLightingWorld(void* lw, int drawSet, bool flag);        // slot 80 (+0x140)
    virtual void v51();
    virtual void SetEffectsWorld(void* ew);                                 // slot 82 (+0x148)
};

struct IEffectsWorldOps : IRefObject {
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06();
    virtual void SetRenderer(void* r);                                      // slot 7  (+0x1c)
    virtual void v08();
    virtual void SetParamUpdateFlags(uint32_t flags);                       // slot 9  (+0x24)
};

struct IModelWorldCreator {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* CreateModel(void* a, void* b, int flags);                 // slot 3 (+0x0c)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual float* GetModelBounds(void* model);                             // slot 24 (+0x60)
};

struct ILayerRenderHost : IRefObject {
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
    virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d();
    virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v4a(); virtual void v4b(); virtual void v4c();
    virtual void SetActive(int active);                                     // slot 77 (+0x134)
    virtual void v4e();
    virtual SP::cILayer* GetRenderer();                                // slot 79 (+0x13c)
    virtual void v50();
    virtual SP::cILightingWorld* GetLightingWorld(int drawSet);             // slot 81 (+0x144)
};

struct Vec2f {
    float x, y;
    Vec2f() {}
    Vec2f(float a, float b) : x(a), y(b) {}
    Vec2f(const Vec2f& o) : x(o.x), y(o.y) {}
};

static inline float SseSub(float a, float b) {
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

struct ILayerWindow : IRefObject {
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b();
    virtual uint32_t GetShadeColor();                                       // slot 12 (+0x30)
    virtual const RectT<float>* GetArea();                                  // slot 13 (+0x34)
    virtual const RectT<float>* GetPhysicalArea();                          // slot 14 (+0x38)
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e();
    virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e();
    virtual void v2f();
    virtual Vec2f* WindowToScreen(Vec2f* out, Vec2f pt);                    // slot 48 (+0xc0)
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c();
    virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void Attach(IRefObject* proc);                                  // slot 65 (+0x104)
    virtual void Detach(IRefObject* proc);                                  // slot 66 (+0x108)
};

// Retail SP::cMWModel has a 64-bit group bitset at +0x44..+0x4b (vs 32-bit in SP/cMWModel.h),
// shifting mColor/mAlpha to +0x4c..+0x58.
struct IModelWorldOps {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a();
    virtual void RemoveModel(void* model, bool inWorld);                    // slot 91 (+0x16c)
    virtual void DestroyModel(void* model, bool flag);                      // slot 92 (+0x170)
};

struct RetailMWModel {
    IModelWorldOps* mpWorld;                                                // +0x00
    union {
        uint32_t mFlags;                                                    // +0x04
        struct {
            uint32_t mbVisible : 1;
            uint32_t mFlagsPad1 : 14;
            uint32_t mbPlaceholder : 1;
        };
    };
    uint16_t mTransformFlags;                                               // +0x08
    uint16_t mModCount;                                                     // +0x0a
    union {
        struct {
            float mTx;                                                      // +0x0c
            float mTy;                                                      // +0x10
            float mTz;                                                      // +0x14
        };
    };
    float mScale;                                                           // +0x18
    float mRot[9];                                                          // +0x1c..+0x3f
    int mRefCount;                                                          // +0x40
    uint32_t mGroups[2];                                                    // +0x44..+0x4b
    float mColorB;                                                          // +0x4c
    float mColorG;                                                          // +0x50
    float mColorR;                                                          // +0x54
    float mColorA;                                                          // +0x58

    bool TestFlag(uint32_t i) const {
        if (i < 32)
            return (mFlags & (1u << (i % 32))) != 0;
        return false;
    }
    void AddRef() { ++mRefCount; }
    void Release() {
        if (mRefCount > 1) {
            mRefCount -= 1;
        } else {
            mpWorld->DestroyModel(this, TestFlag(31));
        }
    }
};

struct ModelPtrVec {
    RetailMWModel** mpBegin;                                                // +0x00
    RetailMWModel** mpEnd;                                                  // +0x04
    RetailMWModel** mpCap;                                                  // +0x08
    void* mAlloc;                                                           // +0x0c
    void* mExtra;                                                           // +0x10

    __declspec(noalias) void DoInsertValue(RetailMWModel** pos, RetailMWModel** val); // 0x00423c40
    int DoDestroyValues(unsigned int begin, unsigned int end);                       // 0x005f3680
};


struct LayerFlagHolder {
    uint32_t mHeader[4];                                                    // +0x00..+0x0f
    char mFlag;                                                             // +0x10
};

struct LayerShiftRecord {
    uint8_t mFlag;
    int mValue;
    int mLimit;
};

struct LayerApplyRecord {
    uint8_t mFlag;
    int mDelta;
};

struct LayerBoundsQuery {
    int mFlag;
    int mLo;
    int mHi;
};

struct LayerEntry {
    SP::cILayer* mpObj;                                                     // +0x00
    unsigned int mParamA;                                                   // +0x04
    unsigned int mParamB;                                                   // +0x08
};

struct ViewportSlot {
    int mRect[4];                                                           // +0x00..+0x0f
    uint8_t mInUse;                                                         // +0x10
    uint8_t mReserved[3];                                                   // +0x11..+0x13
};

struct RendererVtbl1 {
    void (__thiscall *DeletingDtor)(void* self, int flags);                 // slot 0 (+0x00)
};

struct RendererBase0 {
    union {
        void* mVtbl0;                                                       // +0x00
        uint32_t mVtbl0Raw;                                                 // +0x00
    };
};

struct RendererRefBase {
    union {
        const RendererVtbl1* mVtbl1;                                        // +0x00 (at +0x04)
        void* mVtbl1Ptr;                                                    // +0x00
        uint32_t mVtbl1Raw;                                                 // +0x00
    };
    volatile long mRefCount;                                                // +0x04 (at +0x08)
};

struct LayerEntryVecBase {
    int size() const { return (int)(mpEnd - mpBegin); }
    LayerEntry* mpBegin;                                                    // +0x00 (at +0x0c)
    LayerEntry* mpEnd;                                                      // +0x04 (at +0x10)
    LayerEntry* mpCap;                                                      // +0x08 (at +0x14)
    void* mAlloc;                                                           // +0x0c (at +0x18)
    LayerEntry* mpInline;                                                   // +0x10 (at +0x1c)
    uint32_t mInlineAlign;                                                  // +0x14 (at +0x20)
    LayerEntry mInlineBuf[5];                                               // +0x18..+0x53 (at +0x24..+0x5f)

    void Destroy();                                                         // 0x0080ea80
    void Insert12(LayerEntry* pos, LayerEntry* val);                        // 0x0080f140
};

struct RendererBody {
    cViewer mViewer;                                                        // +0x000..+0x173 (at +0x060..+0x1d3)
    ViewportSlot mViewports[6];                                             // +0x174..+0x1eb (at +0x1d4..+0x24b)
    uint8_t mbAutoViewport;                                                 // +0x1ec (at +0x24c)
};

struct CustomRenderer : RendererBase0, RendererRefBase, cSPUICustomRenderer, LayerEntryVecBase, RendererBody, cSPUIModelsAndEffectsRenderer {
    ILightingWorldObj* mpLightingWorld;                                     // +0x250
    IRefObject* mpEffectsWorld;                                             // +0x254
    IRefObject* mpModelWorld;                                               // +0x258
    uint32_t mModelWorldId;                                                 // +0x25c
    uint32_t mEffectsWorldId;                                               // +0x260

    int* AllocViewportSlot(ILayerWindow* win);                              // 0x0080d810
    void RenderPass(const RectT<int>* rect, void* a2, void* a3, void* a4, void* a5); // 0x0080da50
    void ReleaseAll();                                                      // 0x0080dbb0
    CustomRenderer* ctor();                                                 // 0x0080ebc0
    CustomRenderer* VectorDtor(uint8_t flags);                              // 0x0080ec40
    void ScalarDtor();                                                      // 0x0080eca0
    void AddLayer(SP::cILayer* obj, unsigned int a, unsigned int b);        // 0x0080f2e0
    void InitModelWorldWith(uint32_t modelWorldId, uint32_t effectsWorldId, void* lightingWorld); // 0x0080f380
};

// Allocator overload preserving the exact immediate tag value for proved-equivalent 0x0080ed50

struct LayeredObject;

struct ObjectWinProc : IRefObject {
    uint32_t mProcHeader[2];                                                // +0x04..+0x0b
    LayeredObject* mpOwner;                                                 // +0x0c
    bool OnMessage(void* win, void* msg);                                   // 0x0080f9d0
};

// Retail cSPUILayeredObject layout (src/game/include/cSPUILayeredObject.h omits the pointer at
// +0x28 and the 16-byte RectT<float> at +0x64..+0x73, placing flags at +0x60..+0x65 instead of +0x74..+0x78).
struct LayeredObject {
    void* mVtbl;                                                            // +0x00
    int mRefCount;                                                          // +0x04
    cViewer* mpViewer;                                                      // +0x08
    ILayerWindow* mpWindow;                                                 // +0x0c
    ObjectWinProc* mpWinProc;                                               // +0x10
    ModelPtrVec mModels;                                                    // +0x14..+0x27
    SP::cILayer* mpExtra28;                                                 // +0x28
    cSPTransform mModelTransform;                                           // +0x2c..+0x63
    RectT<float> mLastRect;                                                 // +0x64..+0x73
    uint8_t mbAttached;                                                     // +0x74
    uint8_t mbAutoUpdate;                                                   // +0x75
    uint8_t mbOnlyUpdateViewport;                                           // +0x76
    uint8_t mbRenderModel;                                                  // +0x77
    uint8_t mbApplyWindowColor;                                             // +0x78

    int GetLayerId();                                                       // 0x0080dd50
    void RenderEnd();                                                       // 0x0080de20
    void CameraLocZoom(float* outVec3, float* outZoom);                     // 0x0080dfe0
    bool RenderBegin(int id);                                               // 0x0080e270
    LayeredObject* ctor();                                                  // 0x0080e850
    __forceinline bool RemoveModel(RetailMWModel* model)                    // 0x0080e980
    {
        return ((cSPUILayeredObject*)this)->RemoveModel((SP::cMWModel*)model);
    }
    void dtor();                                                            // 0x0080ead0
    RetailMWModel* AddModel(RetailMWModel* model);                          // 0x0080fc50
};

struct RefPtrVec {
    IRefObject** mpBegin;                                                   // +0x00
    IRefObject** mpEnd;                                                     // +0x04
    IRefObject** mpCap;                                                     // +0x08
    void* mAlloc;                                                           // +0x0c
    IRefObject** mpInline;                                                  // +0x10

    void Insert1(IRefObject** pos, IRefObject** val);                       // 0x0080efe0
};

extern "C" cSPUILayerManager* __cdecl Canvas_0067cad0() throw(...);                             // 0x0067cad0
void __cdecl GrowModelVector(RetailMWModel** pos, RetailMWModel** val);     // 0x0080efe0

struct ILayerWindowHolder {
    virtual void v00();
    virtual ILayerWindow* GetWindow();                                      // slot 1 (+0x04)
};

struct WinMsgHeader {
    void* mSrc;                                                             // +0x00
    void* mDst;                                                             // +0x04
    int mType;                                                              // +0x08
};

// @ 0x0080d590
void __stdcall SetFlag8(LayerFlagHolder* holder)
{
    holder->mFlag = 0;
}

typedef unsigned char u8;

// @ 0x0080d710  SP::Renderer
void __stdcall FUN_0080d710(void* a, void* b, u8 c);

// @ 0x0080d770
void __cdecl CreateModelInWorld(void* a, void* b, IModelWorldCreator* world)
{
    world->CreateModel(a, b, 4);
}

// @ 0x0080d790
void cSPUILayeredObject::SetViewerAutoUpdate(bool autoUpdate, bool onlyViewport)
{
    mbUpdateViewer = autoUpdate;
    mbOnlyUpdateViewport = autoUpdate && !onlyViewport;
}

// @ 0x0080d7e0
int __cdecl PointsDiffer(float* a, float* b)
{
    if (a[0] == b[0] && a[1] == b[1]) return 0;
    return 1;
}

// The viewport slot takes the bounding box of the window's four corners in screen coordinates.
namespace port_0080d810 {
struct Point {
    float x, y;
    Point() {}
    Point(float fX, float fY) : x(fX), y(fY) {}
    Point(const Point& other) : x(other.x), y(other.y) {}
};
struct Rect {
    float mLeft, mTop, mRight, mBottom;
    Rect(const Rect& other) : mLeft(other.mLeft), mTop(other.mTop), mRight(other.mRight), mBottom(other.mBottom) {}
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
};
struct IntRect {
    int mLeft, mTop, mRight, mBottom;
    void Set(int nLeft, int nTop, int nRight, int nBottom) { mLeft = nLeft; mTop = nTop; mRight = nRight; mBottom = nBottom; }
};
struct cSlotWindow {   // the two IWindow virtuals used here, with the point passed and returned by value
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual const Rect& GetPhysicalArea();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual Point WindowToScreen(Point point);
};
template <typename T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
template <typename T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
}  // namespace port_0080d810

// @ 0x0080d810
int* CustomRenderer::AllocViewportSlot(ILayerWindow* win)
{
    using namespace port_0080d810;
    cSlotWindow* const pWindow = (cSlotWindow*)win;
    for (uint32_t i = 0; i < 6; ++i) {
        if (!mViewports[i].mInUse) {
            mViewports[i].mInUse = 1;
            const Rect area(pWindow->GetPhysicalArea());
            const float fWidth = area.Width();
            const float fHeight = area.Height();
            const Point p0 = pWindow->WindowToScreen(Point(0.0f, 0.0f));
            const Point p1 = pWindow->WindowToScreen(Point(fWidth, fHeight));
            const Point p2 = pWindow->WindowToScreen(Point(fWidth, 0.0f));
            const Point p3 = pWindow->WindowToScreen(Point(0.0f, fHeight));
            ((IntRect*)mViewports[i].mRect)->Set(SseTruncToInt(Min(p0.x, Min(p1.x, Min(p2.x, p3.x)))),
                                                 SseTruncToInt(Min(p0.y, Min(p1.y, Min(p2.y, p3.y)))),
                                                 SseTruncToInt(Max(p0.x, Max(p1.x, Max(p2.x, p3.x)))),
                                                 SseTruncToInt(Max(p0.y, Max(p1.y, Max(p2.y, p3.y)))));
            return mViewports[i].mRect;
        }
    }
    return 0;
}

// @ 0x0080da50
void CustomRenderer::RenderPass(const RectT<int>* rect, void* a2, void* a3, void* a4, void* a5)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    cSPUILayerManager* lm = Canvas_0067cad0();
    if (lm->mCurrentDrawLayerId != 0) return;
    if (mbAutoViewport && rect != 0) {
        mViewer.SetViewport(*rect);
        mViewer.mTileRender = false;
        uint32_t w = rect->mRight - rect->mLeft;
        uint32_t h = rect->mBottom - rect->mTop;
        if (w > 0 && h > 0) {
            RasterInfo* info = Renderer_0067dd50()->GetRasterInfo();
            float f = (float)w * info->mAspectScale / (float)h;
            mViewer.SetAspectRatio(f);
        }
    }
    mViewer.Clear(6);
    struct RenderContextArg { cViewer* viewer; int a, b, c; } local;
    local.viewer = &mViewer;
    local.a = 0; local.b = 0; local.c = 0;
    int n = size();
    for (int i = 0; i < n; ++i) {
        SP::cILayer* o = mpBegin[i].mpObj;
        LayerEntry* e = &mpBegin[i];
        o->DrawLayer(e->mParamB, e->mParamA, &local.viewer, FUN_0082e4a0());
    }
}

// @ 0x0080db70
SP::cIModelWorld* cSPUIModelsAndEffectsRenderer::GetModelWorld()
{
    return static_cast<SP::cIModelWorld*>(static_cast<void*>(static_cast<CustomRenderer*>(this)->mpModelWorld));
}

// @ 0x0080db90
EA::Swarm::cIEffectsWorld* cSPUIModelsAndEffectsRenderer::GetEffectsWorld()
{
    return static_cast<EA::Swarm::cIEffectsWorld*>(static_cast<void*>(static_cast<CustomRenderer*>(this)->mpEffectsWorld));
}

// @ 0x0080dbb0
void CustomRenderer::ReleaseAll()
{
    if (!mpModelWorld) return;
    IRefObject* obj;
    _ReadWriteBarrier();
    obj = mpModelWorld;
    if (obj) {
        mpModelWorld = 0;
        obj->Release();
    }
    SP::ModelManager()->RemoveModelWorld(mModelWorldId);
    mModelWorldId = 0;
    _ReadWriteBarrier();
    if (mpEffectsWorld) {
        obj = mpEffectsWorld;
        _ReadWriteBarrier();
        mpEffectsWorld = 0;
        _ReadWriteBarrier();
        obj->Release();
    }
    SP::EffectsManager()->RemoveWorld(mEffectsWorldId);
    mEffectsWorldId = 0;
    mpLightingWorld->ShutdownWorld();
    if (mpLightingWorld) {
        ILightingWorldObj* lw = mpLightingWorld;
        _ReadWriteBarrier();
        mpLightingWorld = 0;
        lw->Release();
    }
}

// @ 0x0080dc50
void cSPUILayerManager::SetLightingState(unsigned int state)
{
    ILayerRenderHost* world = mpModelWorld;
    if (!world || !world->GetLightingWorld(0)) return;
    mpModelWorld->GetLightingWorld(0)->SetLightingState(state);
}

// @ 0x0080dc90
unsigned int cSPUILayerManager::GetLightingState()
{
    ILayerRenderHost* world = mpModelWorld;
    if (!world || !world->GetLightingWorld(0)) return 0;
    return mpModelWorld->GetLightingWorld(0)->GetLightingState();
}

// @ 0x0080dcd0
void __stdcall ShiftWindowLayers(void* win, int targetLayer, uint8_t flag)
{
    LayerShiftRecord query;
    query.mValue = 10000;
    query.mLimit = 0xffffd8f0;
    query.mFlag = 1;
    VisitWindowTreeDepthFirst(win, FUN_0080d6d0, &query);
    LayerApplyRecord apply;
    apply.mFlag = flag;
    apply.mDelta = targetLayer - query.mValue;
    if (apply.mDelta != 0) VisitWindowTreeDepthFirst(win, sApplyLayerShift, &apply);
}

// @ 0x0080dd50
int LayeredObject::GetLayerId()
{
    int t1002;
    int t1006;
    int v_l12[3];
    int t1010;
    int t1012;
    t1002 = (int)mpWindow;
    if (t1002 != 0) {
        Canvas_0067cad0();
        t1006 = (int)&v_l12;
        v_l12[1] = 10000;
        v_l12[2] = -10000;
        *(unsigned char*)&v_l12[0] = 0;
        VisitWindowTreeDepthFirst((void*)t1002, FUN_0080d6d0, (void*)t1006);
        t1010 = v_l12[1];
        return t1010;
    }
    t1012 = 0;
    return t1012;
}

// @ 0x0080dda0
void cSPUILayeredObject::SetWindow(EA::UTFWin::IWindow* pWindow, bool bOwnedByWindow)
{
    if (mpWindow == pWindow) return;
    if (mbOwnedByWindow)
        mpWindow->RemoveProc(mpWinProc);
    mpWindow = pWindow;
    mbOwnedByWindow = mpWindow && bOwnedByWindow;
    if (mbOwnedByWindow)
        mpWindow->AddProc(mpWinProc);
}

// @ 0x0080de20
void LayeredObject::RenderEnd()
{
    RetailMWModel** it = mModels.mpBegin;
    RetailMWModel** end = mModels.mpEnd;
    while (it != end) {
        RetailMWModel** cur = it++;
        RetailMWModel* model = *cur;
        SP::cIModelManager* mgr = SP::ModelManager();
        uint32_t idx = mgr->GetModelGroup(0x32fab27, 0);
        if (idx < 0x40) {
            model->mGroups[idx >> 5] &= ~(1u << (idx & 0x1f));
        }
    }
}

// @ 0x0080de80
IRefObject** __cdecl CopyRefPtrRange(IRefObject** first, IRefObject** last, IRefObject** dest)
{
    while (first != last) {
        if (dest) {
            IRefObject* obj = *first;
            *dest = obj;
            if (obj) obj->AddRef();
        }
        ++first; ++dest;
    }
    return dest;
}

// @ 0x0080df00
LayerEntry* __cdecl CopyLayerEntryRange(LayerEntry* first, LayerEntry* last, LayerEntry* dest)
{
    while (first != last) {
        if (dest) {
            SP::cILayer* obj = first->mpObj;
            dest->mpObj = obj;
            if (obj) obj->AddRef();
            dest->mParamA = first->mParamA;
            dest->mParamB = first->mParamB;
        }
        ++first; ++dest;
    }
    return dest;
}

// @ 0x0080df50
int cSPUIModelsAndEffectsRenderer::AddRef()
{
    RendererRefBase* base = static_cast<CustomRenderer*>(this);
    return _InterlockedIncrement(&base->mRefCount);
}

// @ 0x0080df80
int cSPUIModelsAndEffectsRenderer::Release()
{
    RendererRefBase* base = static_cast<CustomRenderer*>(this);
    int n = _InterlockedDecrement(&base->mRefCount);
    if (n == 0) {
        _InterlockedExchange(&base->mRefCount, 1);
        if (base) base->mVtbl1->DeletingDtor(base, 1);
        return 0;
    }
    return n;
}

// @ 0x0080dfc0
void cSPUIModelsAndEffectsRenderer::Shutdown()
{
    static_cast<CustomRenderer*>(this)->ReleaseAll();
}

struct CameraPodBox {
    cSPVector3 mMin;
    cSPVector3 mMax;
};

// @ 0x0080dfe0
void LayeredObject::CameraLocZoom(float* outVec3, float* outZoom)
{
    CameraPodBox box;
    box.mMin = cSPVector3(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
    box.mMax = cSPVector3(-3.402823466e+38F, -3.402823466e+38F, -3.402823466e+38F);

    cSPUILayerManager* lm = Canvas_0067cad0();
    IModelWorldCreator* world = static_cast<IModelWorldCreator*>(static_cast<void*>(lm->mpModelWorld));
    uint32_t n = (uint32_t)(mModels.mpEnd - mModels.mpBegin);
    _ReadWriteBarrier();

    for (uint32_t i = 0; i < n; ++i) {
        RetailMWModel* obj = mModels.mpBegin[i];
        uint32_t f = obj->mFlags;
        if ((((uint8_t)(f >> 15)) & 1) && (((uint8_t)f) & 1)) {
            CameraPodBox* pf = reinterpret_cast<CameraPodBox*>(world->GetModelBounds(obj));
            const cSPVector3& pos = *reinterpret_cast<const cSPVector3*>(&mModels.mpBegin[i]->mTx);
            cSPVector3 mn(pf->mMin.x, pf->mMin.y, pf->mMin.z);
            cSPVector3 mx(pf->mMax.x, pf->mMax.y, pf->mMax.z);
            CameraPodBox b;
            b.mMin.x = pos.x + mn.x;
            b.mMin.y = pos.y + mn.y;
            b.mMin.z = pos.z + mn.z;
            b.mMax.x = pos.x + mx.x;
            b.mMax.y = pos.y + mx.y;
            b.mMax.z = pos.z + mx.z;
            if (box.mMin.x > box.mMax.x) {
                box = b;
            } else {
                if (b.mMin.x < box.mMin.x) box.mMin.x = b.mMin.x;
                if (box.mMax.x < b.mMax.x) box.mMax.x = b.mMax.x;
                if (b.mMin.y < box.mMin.y) box.mMin.y = b.mMin.y;
                if (box.mMax.y < b.mMax.y) box.mMax.y = b.mMax.y;
                if (b.mMin.z < box.mMin.z) box.mMin.z = b.mMin.z;
                if (box.mMax.z < b.mMax.z) box.mMax.z = b.mMax.z;
            }
        }
    }

    if (box.mMin.x > box.mMax.x) return;

    reinterpret_cast<cSPBoundingBox*>(&box)->Transform(mModelTransform);
    float dz = 0.0f, dy = 0.0f, dx = 0.0f;
    dx = box.mMax.x - box.mMin.x;
    dy = box.mMax.y - box.mMin.y;
    dz = box.mMax.z - box.mMin.z;
    cSPVector3 c(
        box.mMax.x + box.mMin.x,
        box.mMax.y + box.mMin.y,
        box.mMax.z + box.mMin.z
    );
    *reinterpret_cast<cSPVector3*>(outVec3) = cSPVector3(c.x * 0.5f, c.y * 0.5f, c.z * 0.5f);
    *outZoom = sqrtf((dx * dx + dz * dz) + dy * dy) * 1.8f;
}

struct ModelColor {
    float r, g, b;
    ModelColor(float red, float green, float blue) : r(red), g(green), b(blue) {}
};
struct CopiedRect : RectT<float> {
    CopiedRect(const RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
};
struct PlainVector { float x, y, z; };
typedef rw::math::fpu::Vector3Template<float, 0> RwVector;

static __forceinline uint8_t ModelFlag(const RetailMWModel* model, unsigned bit) { return (uint8_t)(model->mFlags >> bit) & 1; }
static __forceinline float RectWidth(const RectT<float>& r) { return r.mRight - r.mLeft; }
static __forceinline float RectHeight(const RectT<float>& r) { return r.mBottom - r.mTop; }
static __forceinline RetailMWModel** NextModel(RetailMWModel**& it) { RetailMWModel** const old = it; ++it; return old; }
static __forceinline cSPVector3 ScaledAxis(RwVector v, float s) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
static __forceinline cSPVector3 Difference(cSPVector3 a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline void SetTransformTranslation(cSPTransform& t, cSPVector3 v)
{
    (PlainVector&)t.mTranslation = (const PlainVector&)v;
    t.mFlags |= cSPTransform::kHasTranslation;
    ++t.mModificationCount;
}

// @ 0x0080e270
bool LayeredObject::RenderBegin(int id)
{
    const EA::AutoRefCount<EA::UTFWin::IWindow>& window = (const EA::AutoRefCount<EA::UTFWin::IWindow>&)mpWindow;
    if (window.get() == 0) return false;
    if (GetLayerId() != id) return false;
    RetailMWModel** it = mModels.mpBegin;
    RetailMWModel** const end = mModels.mpEnd;
    if (it == end) return false;
    if (!WalkAll((UIWindowInterface*)window.get())) return false;

    {
        // Set and read only while mbApplyWindowColor is on; retail leaves them unset otherwise.
        float red, green, blue, alpha;
        if (mbApplyWindowColor) {
            const uint32_t color = window->GetShadeColor();
            alpha = (int)(color >> 24) * (1.0f / 255.0f);
            red = (uint8_t)(color >> 16) * (1.0f / 255.0f);
            green = (uint8_t)(color >> 8) * (1.0f / 255.0f);
            blue = (uint8_t)color * (1.0f / 255.0f);
        }

        do {
            RetailMWModel* const model = *NextModel(it);
            const uint32_t group = SP::ModelManager()->GetModelGroup(0x32fab27, 0);
            if (group < 64)
                model->mGroups[group >> 5] |= 1u << (group & 0x1f);
            if (mbApplyWindowColor) {
                if (const bool visible = ModelFlag(model, 1)) {
                    *(ModelColor*)&model->mColorB = ModelColor(red, green, blue);
                    model->mColorA = alpha;
                }
            }
        } while (it != end);
    }

    if (mbAutoUpdate || mbOnlyUpdateViewport) {
        bool changed;
        {
            const CopiedRect rect(window->GetPhysicalArea());
            const EA::Point2DT<float>& topLeft = window->WindowToScreen(EA::Point2DT<float>(0.0f, 0.0f));
            const EA::Point2DT<float>& bottomRight = window->WindowToScreen(EA::Point2DT<float>(RectWidth(rect), RectHeight(rect)));

            changed = (char)PointsDiffer((float*)&topLeft, &mLastRect.mLeft) || (char)PointsDiffer((float*)&bottomRight, &mLastRect.mRight);
            *(EA::Point2DT<float>*)&mLastRect.mLeft = topLeft;
            *(EA::Point2DT<float>*)&mLastRect.mRight = bottomRight;
        }
        if (mLastRect.mLeft >= mLastRect.mRight || mLastRect.mTop >= mLastRect.mBottom)
            return false;

        RectT<float> screen;
        SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&screen);
        if (mLastRect.mRight < 0.0f || mLastRect.mBottom < 0.0f || mLastRect.mLeft > screen.mRight - screen.mLeft
            || mLastRect.mTop > screen.mBottom - screen.mTop)
            return false;

        if (changed) {
            const float width = mLastRect.mRight - mLastRect.mLeft;
            const float height = mLastRect.mBottom - mLastRect.mTop;
            const int w = SseRoundToInt(width);
            const int h = SseRoundToInt(height);
            mpViewer->SetViewport(SseRoundToInt(mLastRect.mLeft), SseRoundToInt(mLastRect.mTop), SseRoundToInt(width), SseRoundToInt(height));
            mpViewer->SetAspectRatio((float)w / (float)h);
            if (!mbOnlyUpdateViewport) {
                mpViewer->SetViewAngleY(50.0f);
                mpViewer->SetNearClip(0.01f);

                float zoom;
                cSPVector3 location;
                CameraLocZoom(&location.x, &zoom);
                cSPTransform transform;
                mpViewer->GetTransform(&transform);
                location = Difference(location, ScaledAxis(transform.mRotation.yAxis, zoom));
                SetTransformTranslation(transform, location);
                mpViewer->SetBasisPtr(&transform);
            }
        }
    }
    return true;
}

// @ 0x0080e6b0
void cSPUILayerManager::DrawLayerObjects(EA::UTFWin::WindowMgr* mgr, int layer, const cViewer* const* c, SP::cRenderStats* d)
{
    mCurrentDrawLayerId = layer;
    FUN_0082e4b0(d);
    CopyRectGlobal((int*)c);
    if (mgr) {
        ILayerWindow* win = reinterpret_cast<ILayerWindow*>(mgr->GetMainWindow());
        const RectT<float>* r = win->GetArea();
        RectT<float> area;
        area.mLeft = r->mLeft;
        area.mTop = r->mTop;
        area.mRight = r->mRight;
        area.mBottom = r->mBottom;
        mgr->Plot(area);
    }
    cSPUILayerManager* lm = Canvas_0067cad0();
    struct RenderContextArg { cViewer* viewer; int a, b, c; } local;
    local.viewer = 0; local.a = 0; local.b = 0; local.c = 0;
    struct LayerMsg { uint8_t flag; IRefObject** layer; };
    LayerMsg* msg = reinterpret_cast<LayerMsg*>(&layer);
    if ((uint32_t)mCurrentDrawLayerId < 0xf)
        msg->layer = &mLayerInfos.mpBegin[mCurrentDrawLayerId];
    else
        msg->layer = 0;
    msg->flag = 1;
    SP::MessageServer()->MessageSend(0x24e5e7f, msg, 0);
    int n = lm->mObjects.mpEnd - lm->mObjects.mpBegin;
    for (int i = 0; i < n; ++i) {
        LayeredObject* o = lm->mObjects.mpBegin[i];
        if (!o->mbRenderModel) continue;
        if (!o->RenderBegin(mCurrentDrawLayerId)) continue;
        o->mpViewer->Clear(6);
        local.viewer = o->mpViewer;
        SP::cILayer* item = static_cast<ILayerRenderHost*>(*msg->layer)->GetRenderer();
        item->DrawLayer(0, 0, &local.viewer, d);
        SP::cILayer* extra = o->mpExtra28;
        if (extra) {
            extra->DrawLayer(0, 0, &local.viewer, d);
        }
        o->RenderEnd();
    }
    uint8_t* endFlag = reinterpret_cast<uint8_t*>(&d);
    *endFlag = 0;
    SP::MessageServer()->MessageSend(0x24e5e7f, endFlag, 0);
    mCurrentDrawLayerId = -1;
    FUN_0082e4b0(0);
}

// The layered object as a real class: a counted base, members that construct themselves (a vector, the model
// transform, the last rectangle), a viewer made in the constructor and a counted pointer to its window procedure.
struct LayerVec3Data_0080e850 { float x, y, z; };
LayerVec3Data_0080e850 gLayerOrigin = { 0.0f, 0.0f, 0.0f };        // 0x0164cd08
struct LayerMatrix_0080e850 : rw::math::fpu::Matrix33Template<float, 0> {
    __forceinline LayerMatrix_0080e850(const LayerMatrix_0080e850& other) { Assign(other); }   // 0x0041cb40
};
extern LayerMatrix_0080e850 gLayerIdentity;       // 0x0164ce30
struct LayerVec3_0080e850 {
    float x, y, z;
    LayerVec3_0080e850(const LayerVec3Data_0080e850& v) : x(v.x), y(v.y), z(v.z) {}
};
struct LayerTransform_0080e850 {            // 0x38 bytes
    uint16_t mFlags;
    uint16_t mModCount;
    LayerVec3_0080e850 mOffset;
    float mScale;
    LayerMatrix_0080e850 mRotation;
    __forceinline void MakeIdentity() { mRotation = gLayerIdentity; mScale = 1.0f; reinterpret_cast<LayerVec3Data_0080e850&>(mOffset) = gLayerOrigin; mFlags = 0; mModCount = 0; }
    LayerTransform_0080e850() : mModCount(0), mFlags(0), mOffset(gLayerOrigin), mScale(1.0f), mRotation(gLayerIdentity) {}
};
struct LayerPoint_0080e850 {
    float x, y;
    LayerPoint_0080e850() : x(0.0f), y(0.0f) {}
};
struct LayerRect_0080e850 {
    LayerPoint_0080e850 mTopLeft;
    LayerPoint_0080e850 mBottomRight;
};
struct LayerModels_0080e850 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator[2];
    LayerModels_0080e850() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct LayerViewer_0080e850 {
    uint8_t mData[0x174];
    LayerViewer_0080e850();                  // 0x007c3f70
    void Init(int flags);              // 0x007c4dd0
    void* operator new(size_t, void* p) { return p; }
};
struct LayeredObject_0080e850;
struct LayerWinProcIface_0080e850 {
    virtual void AddRef();
    virtual void Release();
};
struct LayerWinProcRefCount_0080e850 {
    virtual void c0();
    int mnRefCount;                    // +0x08
    LayerWinProcRefCount_0080e850() : mnRefCount(0) {}
};
struct LayerWinProc_0080e850 : LayerWinProcIface_0080e850, LayerWinProcRefCount_0080e850 {
    LayeredObject_0080e850* mpOwner;         // +0x0c
    LayerWinProc_0080e850(LayeredObject_0080e850* pOwner) : mpOwner(pOwner) {}
    virtual void AddRef();
    virtual void Release();
    virtual void c0();
    void* operator new(size_t, void* p) { return p; }
};
struct LayerWinProcPtr_0080e850 {
    LayerWinProc_0080e850* mp;
    LayerWinProcPtr_0080e850() : mp(0) {}
    LayerWinProcPtr_0080e850& operator=(LayerWinProc_0080e850* p)
    {
        if (p != mp) {
            LayerWinProc_0080e850* const pOld = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct LayerRefCount_0080e850 {
    virtual void a0();
    int mnRefCount;                    // +0x04
    LayerRefCount_0080e850() : mnRefCount(0) {}
};
struct LayeredObject_0080e850 : LayerRefCount_0080e850 {
    LayerViewer_0080e850* mpViewer;          // +0x08
    void* mpWindow;                    // +0x0c
    LayerWinProcPtr_0080e850 mpWinProc;      // +0x10
    LayerModels_0080e850 mModels;            // +0x14
    void* mpExtra28;                   // +0x28
    LayerTransform_0080e850 mModelTransform; // +0x2c
    LayerRect_0080e850 mLastRect;            // +0x64
    bool mbAttached;                   // +0x74
    bool mbAutoUpdate;
    bool mbOnlyUpdateViewport;
    bool mbRenderModel;
    bool mbApplyWindowColor;           // +0x78
    LayeredObject_0080e850();
    virtual void a0();
};

// @ 0x0080e850
__declspec(noinline) LayeredObject_0080e850::LayeredObject_0080e850()
    : mpViewer(0), mpWindow(0), mpExtra28(0),
      mbAttached(false), mbAutoUpdate(false), mbOnlyUpdateViewport(false), mbRenderModel(false), mbApplyWindowColor(true)
{
    void* viewerMemory = operator new[](sizeof(LayerViewer_0080e850), "UI/cSPUILayeredObject/cViewer", 0, 0, 0, 0);
    mpViewer = viewerMemory ? new (viewerMemory) LayerViewer_0080e850 : 0;
    mpViewer->Init(0);
    void* procMemory = operator new[](sizeof(LayerWinProc_0080e850), "UI/cObjectWindowWinProc", 0, 0, 0, 0);
    mpWinProc = procMemory ? new (procMemory) LayerWinProc_0080e850(this) : 0;
}

// @ 0x0080e980
__declspec(noinline) bool cSPUILayeredObject::RemoveModel(SP::cMWModel* model)
{
    RetailMWModel* const param = (RetailMWModel*)model;
    LayeredObject* const self = (LayeredObject*)this;
    uint32_t i = 0;
    uint32_t n = self->mModels.mpEnd - self->mModels.mpBegin;
    _ReadWriteBarrier();
    for (; i < n; ++i) {
        if (self->mModels.mpBegin[i] == param) {
            param->mpWorld->RemoveModel(param, false);
            RetailMWModel** slot = &self->mModels.mpBegin[i];
            RetailMWModel* last = self->mModels.mpEnd[-1];
            RetailMWModel* old = *slot;
            if (last != old) {
                if (last) last->mRefCount += 1;
                *slot = last;
                if (old) old->Release();
            }
            self->mModels.mpEnd -= 1;
            RetailMWModel* tail = self->mModels.mpEnd[0];
            if (tail) tail->Release();
            self->mLastRect.mRight = 0.0f;
            return true;
        }
    }
    return false;
}

// @ 0x0080ea50
void cSPUILayeredObject::RemoveAllModels()
{
    while (mModels.mpBegin != mModels.mpEnd) {
        _ReadWriteBarrier();
        RemoveModel(*mModels.mpBegin);
    }
}

// @ 0x0080ea80
void LayerEntryVecBase::Destroy()
{
    LayerEntry* end = mpEnd;
    for (LayerEntry* it = mpBegin; it < end; ++it) {
        SP::cILayer* obj = it->mpObj;
        if (obj) obj->Release();
    }
    LayerEntry* begin = mpBegin;
    if (begin && begin != mpInline) operator delete[](begin);
}

// @ 0x0080ead0
void LayeredObject::dtor()
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1019;
    int t1020;
    int t1021;
    int t1028;
    int t1030;
    int t1035;
    int t1041;
    int t1047;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1062;
    int t1067;
    t1002 = (int)this;
    t1004 = t1002 + 20;
    int& t1004_r = t1004;
    *(int*)t1002 = (int)sVtblLayeredObject;
    t1005 = *(int*)t1004_r;
    if (t1005 != *(int*)(t1004_r + 4)) {
        do {
            t1006 = *(int*)t1004_r;
            t1007 = *(int*)t1006;
            t1008 = t1002;
            RemoveModel((RetailMWModel*)t1007);
            t1012 = *(int*)t1004_r;
        } while (t1012 != *(int*)(t1004_r + 4));
    }
    t1013 = *(int*)(t1002 + 8);
    ((cViewer*)t1013)->Shutdown();
    t1019 = *(int*)(t1002 + 8);
    t1020 = 0;
    if (t1019 != t1020) {
        t1021 = t1019;
        ((cViewer*)t1021)->~cViewer();
        operator delete[]((void*)t1019);
    }
    t1028 = *(int*)(t1002 + 12);
    *(int*)(t1002 + 8) = t1020;
    if (t1028 != t1020) {
        if (*(unsigned char*)(t1002 + 116) != (unsigned char)t1020) {
            t1030 = *(int*)(t1002 + 16);
            ((ILayerWindow*)t1028)->Detach((IRefObject*)t1030);
        }
        t1035 = *(int*)(t1002 + 12);
        if (t1035 != t1020) {
            *(int*)(t1002 + 12) = t1020;
            ((IRefObject*)t1035)->Release();
        }
        *(unsigned char*)(t1002 + 116) = (unsigned char)t1020;
    }
    t1041 = *(int*)(t1002 + 16);
    if (t1041 != t1020) {
        *(int*)(t1002 + 16) = t1020;
        ((IRefObject*)t1041)->Release();
    }
    t1047 = *(int*)(t1002 + 40);
    if (t1047 != t1020) {
        ((IRefObject*)t1047)->Release();
    }
    t1053 = *(int*)(t1004_r + 4);
    t1054 = *(int*)t1004_r;
    t1055 = t1004_r;
    ((ModelPtrVec*)t1055)->DoDestroyValues((unsigned int)t1054, (unsigned int)t1053);
    t1059 = *(int*)t1004_r;
    if (t1059 != t1020) {
        if (*(int*)(t1059 - 4) != t1020) {
            operator delete[]((void*)t1059);
        }
    }
    t1062 = *(int*)(t1002 + 16);
    if (t1062 != t1020) {
        ((IRefObject*)t1062)->Release();
    }
    t1067 = *(int*)(t1002 + 12);
    if (t1067 != t1020) {
        ((IRefObject*)t1067)->Release();
    }
    *(int*)t1002 = (int)sVtblRefCountVTemplate;
}

// @ 0x0080ebc0
CustomRenderer* CustomRenderer::ctor()
{
    *(void* volatile*)&mVtbl0 = sVtblCustomRendererBase0;
    *(void* volatile*)&mVtbl1Ptr = sVtblRefCountBase;
    _InterlockedExchange(&mRefCount, 0);
    mVtbl0 = sVtblCustomRenderer0;
    mVtbl1Ptr = sVtblCustomRenderer1;
    _ReadWriteBarrier();
    LayerEntry* inl = mInlineBuf;
    mpInline = inl;
    mpEnd = inl;
    mpBegin = inl;
    mpCap = inl + 5;
    mViewer.SP::cViewer::cViewer();
    mbAutoViewport = 0;
    mViewer.Init(false);
    memset(mViewports, 0, sizeof(mViewports));
    return this;
}

// @ 0x0080ec40
CustomRenderer* CustomRenderer::VectorDtor(uint8_t flags)
{
    mVtbl0 = sVtblCustomRenderer0;
    mVtbl1Ptr = sVtblCustomRenderer1;
    mViewer.Shutdown();
    mViewer.~cViewer();
    Destroy();
    mVtbl1Ptr = sVtblRefCountBase;
    mVtbl0 = sVtblRendererBase;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x0080eca0
void CustomRenderer::ScalarDtor()
{
    mVtbl0 = sVtblModelsRenderer0;
    mVtbl1Ptr = sVtblModelsRenderer1;
    if (mpModelWorld) ReleaseAll();
    if (mpModelWorld) mpModelWorld->Release();
    if (mpEffectsWorld) mpEffectsWorld->Release();
    if (mpLightingWorld) mpLightingWorld->Release();
    mVtbl0 = sVtblCustomRenderer0;
    mVtbl1Ptr = sVtblCustomRenderer1;
    mViewer.Shutdown();
    mViewer.~cViewer();
    Destroy();
    mVtbl1Ptr = sVtblRefCountBase;
    mVtbl0 = sVtblRendererBase;
}

// @ 0x0080ed50
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __cdecl FUN_0080ed50(void)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    t1002 = (int)operator new[]((unsigned int)((int)612), (const char*)kAllocNameUI, (int)0, (unsigned int)0, (const char*)0, (int)0);
    t1005 = (int)(t1002);
    if (t1005 != (int)0) {
        t1006 = (int)(hs_bind(t1005));
        ((CustomRenderer*)(t1006))->ctor();
        *(int*)((char*)(t1005)) = (int)((int)sVtblModelsRenderer0);
        *(int*)((char*)(t1005) + 4) = (int)((int)sVtblModelsRenderer1);
        t1010 = (int)(t1005 + (int)592);
        *(int*)((char*)(t1010)) = (int)((int)0);
        *(int*)((char*)(t1005) + 596) = (int)((int)0);
        *(int*)((char*)(t1005) + 600) = (int)((int)0);
        return (int)(t1010);
    }
    t1012 = (int)((int)0);
    return (int)(t1012);
}

// @ 0x0080edb0
cSPUILayerManager* cSPUILayerManager::ctor()
{
    mVtbl1 = sVtblRefCountVTemplate;
    _ReadWriteBarrier();
    mRefCount = 0;
    mVtbl0 = sVtblLayerManager0;
    mVtbl1 = sVtblLayerManager1;
    mObjects.mpBegin = 0;
    mObjects.mpEnd = 0;
    mObjects.mpCap = 0;
    mRemovedObjects.mpBegin = 0;
    mRemovedObjects.mpEnd = 0;
    mRemovedObjects.mpCap = 0;
    mbInitialized = 0;
    mCurrentDrawLayerId = -1;
    mpModelWorld = 0;
    _ReadWriteBarrier();
    IRefObject** inl = mLayerInfos.mInlineBuf;
    mLayerInfos.mpInline = inl;
    mLayerInfos.mpEnd = inl;
    mLayerInfos.mpBegin = inl;
    mLayerInfos.mpCap = inl + 15;
    mCurrentFrameNumber = 0;
    return this;
}

// @ 0x0080ee10
cSPUILayerManager* cSPUILayerManager::VectorDtor(uint8_t flags)
{
    mVtbl0 = sVtblLayerManager0;
    mVtbl1 = sVtblLayerManager1;
    ((FixedPtrVec*)&mLayerInfos)->Free();
    if (mpModelWorld) mpModelWorld->Release();
    DestroyObjectVec(&mRemovedObjects);
    DestroyObjectVec(&mObjects);
    mVtbl1 = sVtblRefCountVTemplate;
    mVtbl0 = sVtblRendererBase;
    if (flags & 1) operator delete[](this);
    return this;
}
struct IRefObject;
IRefObject ** CopyRefPtrRange(IRefObject **, IRefObject **, IRefObject **);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Elem12;
Elem12 * MoveBackward12(Elem12 *, Elem12 *, Elem12 *);
struct LayerEntry;
LayerEntry * CopyLayerEntryRange(LayerEntry *, LayerEntry *, LayerEntry *);

struct il2c_vc0_s0080efe0 {
    virtual void s0();
};
struct il2c_vc1_s0080efe0 {
    virtual void s0();
};
struct il2c_vc2_s0080efe0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0080efe0 {
    virtual void s0();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" void __cdecl FUN_0080dec0(...);
extern "C" void __cdecl FUN_00ac97a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_0080efe0 {
    __forceinline void f_s0080efe0() {
        int t1073;
        t1073 = (int)(*(int*)((char*)this));
        if (t1073 != (int)0) {
            if (t1073 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1073);
            }
        }
    }
};
// @ 0x0080efe0
void RefPtrVec::Insert1(IRefObject** pos, IRefObject** val)
{
    int t1078, t1077;
    int t1004 = (int)this;
    int t1005 = *(int*)((char*)t1004 + 4);
    if (t1005 != *(int*)((char*)t1004 + 8)) {
        int t1009 = (int)val;
        if ((unsigned int)val >= (unsigned int)pos) {
            if ((unsigned int)val < t1005) {
                t1009 = (int)val + 4;
            }
        }
        if (t1005 != 0) {
            int t1010 = *(int*)((char*)t1005 - 4);
            *(int*)t1005 = t1010;
            if (t1010 != 0) {
                ((il2c_vc0_s0080efe0*)t1010)->s0();
            }
        }
        int t1016 = *(int*)((char*)t1004 + 4);
        FUN_00ac97a0(pos, (unsigned int)(t1016 + (-4)), t1016);
        int t1021 = *(int*)t1009;
        int t1022 = *(int*)(char*)pos;
        if (t1021 != t1022) {
            if (t1021 != 0) {
                ((il2c_vc1_s0080efe0*)t1021)->s0();
            }
            *(int*)(char*)pos = t1021;
            if (t1022 != 0) {
                ((il2c_vc2_s0080efe0*)t1022)->s1();
            }
        }
        *(int*)((char*)t1004 + 4) += 4;
        return;
    }
    int t1040 = (t1005 - *(int*)t1004) >> 2;
    if ((unsigned int)t1040 > 0) {
        t1078 = t1040 + t1040;
    } else {
        t1078 = 1;
    }
    if (t1078 != 0) {
        int t1042 = t1078 + t1078;
        int t1043 = t1042 + t1042;
        t1077 = (int)operator new[]((unsigned int)t1043, (char const *)g_013f6b3c, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1077 = 0;
    }
    int t1049 = *(int*)t1004;
    int t1054 = (int)CopyRefPtrRange((IRefObject **)t1049, (IRefObject **)pos, (IRefObject **)t1077);
    FUN_0080dec0(t1049, pos, t1077);
    if (t1054 != 0) {
        int t1059 = *(int*)(char*)val;
        *(int*)t1054 = t1059;
        if (t1059 != 0) {
            ((il2c_vc3_s0080efe0*)t1059)->s0();
        }
    }
    int t1066 = t1054 + 4;
    int t1065 = *(int*)((char*)t1004 + 4);
    int t1079 = (int)CopyRefPtrRange((IRefObject **)pos, (IRefObject **)t1065, (IRefObject **)t1066);
    FUN_0080dec0(pos, t1065, t1066);
    ((il2c_m1_0080efe0*)t1004)->f_s0080efe0();
    *(int*)t1004 = t1077;
    *(int*)((char*)t1004 + 4) = t1079;
    *(int*)((char*)t1004 + 8) = (t1077 + (t1078 * 4));
}

struct il2c_vc0_s0080f140 {
    virtual void s0();
};
struct il2c_vc1_s0080f140 {
    virtual void s0();
};
struct il2c_vc2_s0080f140 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0080f140 {
    virtual void s0();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" void __cdecl FUN_00760b10(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_0080f140 {
    __forceinline void f_s0080f140() {
        int t1088;
        t1088 = (int)(*(int*)((char*)this));
        if (t1088 != (int)0) {
            if (t1088 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1088);
            }
        }
    }
};
// @ 0x0080f140
void LayerEntryVecBase::Insert12(LayerEntry* pos, LayerEntry* val)
{
    int t1093, t1094;
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 4);
    if (t1006 != *(int*)((char*)t1004 + 8)) {
        int pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1006) {
                pa8 = (int)(pa8 + 12);
            }
        }
        if (t1006 != 0) {
            char* il2c_t0 = (char*)t1006 - 12;
            int t1010 = *(int*)il2c_t0;
            *(int*)t1006 = t1010;
            if (t1010 != 0) {
                ((il2c_vc0_s0080f140*)t1010)->s0();
            }
            *(int*)((char*)t1006 + 4) = (int)(((int)(*(int*)(il2c_t0 + 4))));
            char* op1 = il2c_t0 + 8;
            *(int*)((char*)t1006 + 8) = (int)(((int)(*(int*)op1)));
        }
        int t1018 = *(int*)((char*)t1004 + 4);
        MoveBackward12((Elem12 *)pos, (Elem12 *)(t1018 + (-12)), (Elem12 *)t1018);
        int t1024 = *(int*)pa8;
        int t1025 = *(int*)(char*)pos;
        if (t1024 != t1025) {
            if (t1024 != 0) {
                ((il2c_vc1_s0080f140*)t1024)->s0();
            }
            *(int*)(char*)pos = t1024;
            if (t1025 != 0) {
                ((il2c_vc2_s0080f140*)t1025)->s1();
            }
        }
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)t1004 + 4) += 12;
        return;
    }
    int t1052 = (t1006 - *(int*)t1004) / 12;
    if (t1052 != 0) {
        t1093 = t1052 + t1052;
    } else {
        t1093 = 1;
    }
    if (t1093 != 0) {
        int t1054 = t1093 + (t1093 * 2);
        int t1055 = t1054 + t1054;
        int t1056 = t1055 + t1055;
        t1094 = (int)operator new[]((unsigned int)t1056, (char const *)g_013f6b3c, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1094 = 0;
    }
    int t1062 = *(int*)t1004;
    int t1067 = (int)CopyLayerEntryRange((LayerEntry *)t1062, (LayerEntry *)pos, (LayerEntry *)t1094);
    FUN_00760b10(t1062, pos, t1094);
    if (t1067 != 0) {
        int t1072 = *(int*)(char*)val;
        *(int*)t1067 = t1072;
        if (t1072 != 0) {
            ((il2c_vc3_s0080f140*)t1072)->s0();
        }
        *(int*)((char*)t1067 + 4) = (int)(((int)(*(int*)((char*)val + 4))));
        *(int*)((char*)t1067 + 8) = (int)(((int)(*(int*)((char*)val + 8))));
    }
    int t1081 = t1067 + 12;
    int t1080 = *(int*)((char*)t1004 + 4);
    int t1092 = (int)CopyLayerEntryRange((LayerEntry *)pos, (LayerEntry *)t1080, (LayerEntry *)t1081);
    FUN_00760b10(pos, t1080, t1081);
    ((il2c_m1_0080f140*)t1004)->f_s0080f140();
    *(int*)t1004 = t1094;
    *(int*)((char*)t1004 + 4) = t1092;
    *(int*)((char*)t1004 + 8) = (int)(((int)(t1094 + ((t1093 + (t1093 * 2)) * 4))));
}

// @ 0x0080f2e0
void CustomRenderer::AddLayer(SP::cILayer* obj, unsigned int a, unsigned int b)
{
    __assume(this != 0);
    LayerEntry entry;
    entry.mpObj = obj;
    if (obj) obj->AddRef();
    LayerEntryVecBase* vec = this;
    entry.mParamA = a;
    entry.mParamB = b;
    if (vec->mpEnd < vec->mpCap) {
        LayerEntry* slot = vec->mpEnd;
        vec->mpEnd = slot + 1;
        if (slot) {
            slot->mpObj = obj;
            if (obj) obj->AddRef();
            slot->mParamA = a;
            slot->mParamB = b;
        }
    } else {
        vec->Insert12(vec->mpEnd, &entry);
        obj = entry.mpObj;
    }
    if (obj) obj->Release();
}

// @ 0x0080f360
void cSPUICustomRenderer::AddLayer(SP::cILayer* obj, unsigned int a, unsigned int b)
{
    static_cast<CustomRenderer*>(this)->AddLayer(obj, a, b);
}

// @ 0x0080f380
void CustomRenderer::InitModelWorldWith(uint32_t modelWorldId, uint32_t effectsWorldId, void* lightingWorld)
{
    mModelWorldId = modelWorldId;
    IRefObject* world = (IRefObject *)(SP::ModelManager()->CreateModelWorld(modelWorldId, 0, false));
    if (world != mpModelWorld) {
        IRefObject* old = mpModelWorld;
        if (world) world->AddRef();
        mpModelWorld = world;
        if (old) old->Release();
    }
    static_cast<IModelWorldInitOps*>(mpModelWorld)->SetLightingWorld(lightingWorld, 0, true);
    static_cast<IModelWorldInitOps*>(mpModelWorld)->SetActive(true);
    AddLayer(static_cast<IModelWorldInitOps*>(mpModelWorld)->AsLayer(), 0xd, 0x7f00);
    if (effectsWorldId != 0) {
        ILightingWorldObj* sw = (ILightingWorldObj*)((void* (__cdecl*)())FUN_006eea10)();
        if (sw != mpLightingWorld) {
            ILightingWorldObj* old = mpLightingWorld;
            if (sw) sw->AddRef();
            mpLightingWorld = sw;
            if (old) old->Release();
        }
        mpLightingWorld->SetUnk78(0);
        mpLightingWorld->SetViewer(&mViewer, 0);
        mpLightingWorld->SetLightingWorld(lightingWorld);
        AddLayer(mpLightingWorld->AsLayer(), 0x12, 0);
        mEffectsWorldId = effectsWorldId;
        IRefObject* ew = (IRefObject *)(SP::EffectsManager()->CreateWorld(effectsWorldId, 0));
        if (ew != mpEffectsWorld) {
            IRefObject* old = mpEffectsWorld;
            if (ew) ew->AddRef();
            mpEffectsWorld = ew;
            if (old) old->Release();
        }
        static_cast<IEffectsWorldOps*>(mpEffectsWorld)->SetRenderer(mpLightingWorld);
        static_cast<IEffectsWorldOps*>(mpEffectsWorld)->SetParamUpdateFlags(6);
        static_cast<IModelWorldInitOps*>(mpModelWorld)->SetEffectsWorld(mpEffectsWorld);
    }
}

namespace SP { extern "C" void* Renderer_0067dd50(); }   // 0x0067dd50, SPEngine/SPAccessor.cpp
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01417e34[];
struct IRc_s0080f530 {
    virtual void s0() throw(); virtual void s1() throw();
};
struct RcPtr_s0080f530 {
    int p;
    __forceinline RcPtr_s0080f530() : p(0) {}
    __forceinline RcPtr_s0080f530(int q) : p(q) { if (p) ((IRc_s0080f530*)p)->s0(); }
    __forceinline RcPtr_s0080f530(const RcPtr_s0080f530& o) : p(o.p) { if (p) ((IRc_s0080f530*)p)->s0(); }
    __forceinline ~RcPtr_s0080f530() { if (p) ((IRc_s0080f530*)p)->s1(); }
    __forceinline RcPtr_s0080f530& operator=(int q) { if (q != p) { int old = p; if (q) ((IRc_s0080f530*)q)->s0(); p = q; if (old) ((IRc_s0080f530*)old)->s1(); } return *this; }
    __forceinline RcPtr_s0080f530& operator=(const RcPtr_s0080f530& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((IRc_s0080f530*)q)->s0(); p = q; if (old) ((IRc_s0080f530*)old)->s1(); } return *this; }
};
struct View_vc0_s0080f530 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
struct View_vc3_s0080f530 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int, int, int, int, int);
};
struct Member_s0080f530 { void m(unsigned int); };
typedef void (Member_s0080f530::*MemberFn_s0080f530)(unsigned int);
struct View_vc8_s0080f530 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int, int);
};
struct View_vc9_s0080f530 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct View_vc10_s0080f530 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
struct View_vc11_s0080f530 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70();
    virtual void s71(int, int, int);
};


struct S1_s0080f530 {
    int f_0;
};
struct S2_s0080f530 {
    char pad_0[12];
    int f_c;
    int f_10;
    int f_14;
    char pad_18[28];
    unsigned char f_34;
    char pad_35[7];
    RcPtr_s0080f530 f_3c;
    char pad_40[4];
    int f_44;
};
struct S3_s0080f530 {
    char pad_0[4];
    int f_4;
    int f_8;
};
struct S4_s0080f530 {
    virtual void v0();
    virtual void v1();
};
struct S6_s0080f530 {
    S4_s0080f530* f_0;
};
// @ 0x0080f530
bool __fastcall LayerManager_Init(S2_s0080f530* self)
{
    int t1028;
    int t1036;
    int t1041;
    if (self->f_34 == 0) {
        int buf1[4];
        int buf2[2];
        self->f_34 = 1;
        self->f_3c = ((View_vc0_s0080f530*)(int)SP::ModelManager())->s5(53455624, (int)g_01417e34, 0);
        t1028 = (int)SP::LightingManager();
        t1036 = *(int*)*(int*)&self->f_3c + 320;
        t1041 = *(int*)&self->f_3c;
        (((Member_s0080f530*)(t1041))->*(*(MemberFn_s0080f530*)&(*(int*)((char*)(t1036)))))((unsigned int)(((int)((View_vc3_s0080f530*)(((int)(t1028))))->s6((int)((int)77895657), (int)((int)0), (int)((int)(-1823631520)), (int)((int)0), (int)((int)1)))));
        *&buf2[1] = 15;
        do {
            S1_s0080f530* obj1 = (S1_s0080f530*)self->f_44;
            S3_s0080f530* obj2 = (S3_s0080f530*)((int)self + 64);
            *&buf2[0] = 0;
            if ((unsigned int)(int)obj1 < (unsigned int)obj2->f_8) {
                obj2->f_4 = (int)obj1 + 4;
                if (obj1 != 0) {
                    obj1->f_0 = 0;
                }
            } else {
                ((RefPtrVec*)obj2)->Insert1((IRefObject**)obj1, (IRefObject**)&buf2);
                S4_s0080f530* obj3 = (S4_s0080f530*)*&buf2[0];
                if (obj3 != 0) {
                    obj3->v1();
                }
            }
            S6_s0080f530* obj4 = (S6_s0080f530*)(self->f_44 - 4);
            S4_s0080f530* obj5 = (S4_s0080f530*)*(int*)&self->f_3c;
            S4_s0080f530* obj6 = obj4->f_0;
            if (obj5 != obj6) {
                if (obj5 != 0) {
                    obj5->v0();
                }
                obj4->f_0 = obj5;
                if (obj6 != 0) {
                    obj6->v1();
                }
            }
            *&buf2[1] = *&buf2[1] - 1;
        } while (*&buf2[1] != 0);
        int n1 = self->f_14 - self->f_c;
        int n2 = 0;
        if ((unsigned int)(n1 >> 2) < 32) {
            int r1 = (int)operator new[](128, (const char*)g_013f6b3c, n2, n2, (const char*)g_013ebb38, 209);
            int n3 = self->f_c;
            memcpy((void*)(unsigned int)r1, (void*)(unsigned int)n3, (unsigned int)(self->f_10 - n3));
            int n4 = self->f_c;
            if (n4 != n2) {
                if (*(int*)((char*)n4 - 4) != n2) {
                    operator delete[]((void*)n4);
                }
            }
            int n5 = self->f_10 - self->f_c;
            self->f_c = r1;
            int n6 = (n5 >> 2) * 4;
            int n7 = r1 - -128;
            self->f_10 = r1 + n6;
            self->f_14 = n7;
        }
        ((View_vc8_s0080f530*)(int)SP::Renderer_0067dd50())->s19((int)self, 30, n2);
        ((View_vc9_s0080f530*)*(int*)&self->f_3c)->s77(1);
        *&buf1[0] = n2;
        *&buf1[1] = n2;
        *&buf1[2] = n2;
        *&buf1[3] = n2;
        int r2 = ((View_vc10_s0080f530*)(int)SP::ModelManager())->s10(53455655, n2);
        if ((unsigned int)r2 < 64) {
            ((S1_s0080f530*)((int)&buf1 + (int)((unsigned int)r2 >> 5) * 4))->f_0 |= 1 << (r2 & 31);
        }
        int n8 = *(int*)&self->f_3c;
        ((View_vc11_s0080f530*)*(int*)&self->f_3c)->s71((int)&buf1, (int)&buf1[2], n2);
    }
    return true;
}

void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct CountedObject_0080f730 {
    virtual ~CountedObject_0080f730();
    virtual void AddRef();           // +0x04
    virtual void Release();          // +0x08
};
struct LayeredRef_0080f730 {
    LayeredObject* mpObject;
    LayeredRef_0080f730(LayeredObject* object) : mpObject(object) { if (mpObject) ((CountedObject_0080f730*)mpObject)->AddRef(); }
    LayeredRef_0080f730(const LayeredRef_0080f730& x) : mpObject(x.mpObject) { if (mpObject) ((CountedObject_0080f730*)mpObject)->AddRef(); }
    static void* operator new(unsigned int, void* place) throw() { return place; }
    ~LayeredRef_0080f730() { if (mpObject) ((CountedObject_0080f730*)mpObject)->Release(); }
    LayeredRef_0080f730& operator=(const LayeredRef_0080f730& x)
    {
        LayeredObject* const object = x.mpObject;
        if (object != mpObject) {
            LayeredObject* const old = mpObject;
            if (object) ((CountedObject_0080f730*)object)->AddRef();
            mpObject = object;
            if (old) ((CountedObject_0080f730*)old)->Release();
        }
        return *this;
    }
};
struct LayeredRefVector_0080f730 {
    LayeredRef_0080f730* mpBegin;
    LayeredRef_0080f730* mpEnd;
    LayeredRef_0080f730* mpCapacity;
    __declspec(noalias) void DoInsertValue(LayeredRef_0080f730* position, const LayeredRef_0080f730& value);   // 0x0080ee90
    void push_back(const LayeredRef_0080f730& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) LayeredRef_0080f730(value);
        else
            DoInsertValue(mpEnd, value);
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    LayeredRef_0080f730& operator[](unsigned int i) { return mpBegin[i]; }
    void pop_back() { --mpEnd; mpEnd->~LayeredRef_0080f730(); }
};
// The manager's vectors hold counted references; this views one as such.
static inline LayeredRefVector_0080f730& LayeredRefs_0080f730(LayeredObjectVec& v)
{
    return *(LayeredRefVector_0080f730*)&v;
}
// @ 0x0080f730
cSPUILayeredObject* cSPUILayerManager::CreateObject()
{
    LayeredObject* const object = (LayeredObject*)new ("UI/cSPUILayeredObject", 0, 0, 0, 0) LayeredObject_0080e850;
    LayeredRef_0080f730 ref(object);
    ((LayeredRefVector_0080f730*)&mObjects)->push_back(ref);
    return (cSPUILayeredObject*)object;
}

// @ 0x0080f7c0
bool cSPUILayerManager::RemoveObject(LayeredObject* obj)
{
    for (uint32_t i = 0; i < LayeredRefs_0080f730(mObjects).size(); ++i) {
        if (LayeredRefs_0080f730(mObjects)[i].mpObject != obj) continue;
        LayeredRefs_0080f730(mRemovedObjects).push_back(LayeredRef_0080f730(obj));
        if (obj->mpWindow) {
            if (obj->mbAttached) obj->mpWindow->Detach(obj->mpWinProc);
            ILayerWindow* w = obj->mpWindow;
            if (w) { obj->mpWindow = 0; w->Release(); }
            obj->mbAttached = 0;
        }
        LayeredRefs_0080f730(mObjects)[i] = LayeredRefs_0080f730(mObjects).mpEnd[-1];
        LayeredRefs_0080f730(mObjects).pop_back();
        return true;
    }
    return false;
}

// @ 0x0080f8e0
void cSPUILayerManager::RemoveAllObjects()
{
    while (mObjects.mpBegin != mObjects.mpEnd) {
        _ReadWriteBarrier();
        LayeredObject* obj = *mObjects.mpBegin;
        RemoveObject(obj);
    }
    mRemovedObjects.erase(mRemovedObjects.mpBegin, mRemovedObjects.mpEnd);
}

// @ 0x0080f920
void cSPUILayerManager::DrawLayer(unsigned int a, unsigned int b, const cViewer* const* c, SP::cRenderStats* d)
{
    EA::UTFWin::WindowMgr* mgr = GetManager_00957f30();
    if (!mgr) return;
    cDirectPropertyList* props = SP::sAppProperties;
    if (props) {
        if (props->mDirectProps[2] == 0) return;
    }
    if (mCurrentFrameNumber == 0) {
        mCurrentFrameNumber = 1;
    } else if (mCurrentFrameNumber == 1) {
        if (SP::MessageServer())
            SP::MessageServer()->MessageSend(0x0366b9aa, 0, 0);
        mCurrentFrameNumber++;
    }
    LayeredObjectVec& rem = mRemovedObjects;
    rem.erase(rem.mpBegin, rem.mpEnd);
    mgr->UpdateVisuals();
    for (int i = 0; i < 0xf; ++i) {
        if (IsLayerUsed(i))
            DrawLayerObjects(mgr, i, c, d);
    }
    (void)a; (void)b;
}

// @ 0x0080f9d0
bool ObjectWinProc::OnMessage(void* win, void* msg)
{
    WinMsgHeader* header = static_cast<WinMsgHeader*>(msg);
    if (header->mType == 0x12) {
        LayeredObject* obj = mpOwner;
        if (obj->mpWindow == win && obj->mbAttached)
            Canvas_0067cad0()->RemoveObject(obj);
    }
    return false;
}

// @ 0x0080fa00
void cSPUIModelsAndEffectsRenderer::Init(unsigned int modelWorldId, unsigned int effectsWorldId, SP::cILightingWorld* lightingWorld)
{
    static_cast<CustomRenderer*>(this)->InitModelWorldWith(modelWorldId, effectsWorldId, lightingWorld);
}

// @ 0x0080fa20
bool cSPUILayerManager::Shutdown()
{
    if (mbInitialized) {
        Renderer_0067dd50()->UnregisterLayer(0x1e);
        RemoveAllObjects();
        LayerInfoSlotVec* vec = &mLayerInfos;
        for (int i = 0; i < 15; ++i) {
            _ReadWriteBarrier();
            IRefObject** slot = &vec->mpBegin[i];
            IRefObject* obj = *slot;
            if (obj) {
                *slot = 0;
                obj->Release();
            }
        }
        vec->erase(vec->mpBegin, vec->mpEnd);
        mpModelWorld->SetActive(0);
        ILayerRenderHost* host = mpModelWorld;
        if (host) {
            mpModelWorld = 0;
            host->Release();
        }
        SP::ModelManager()->RemoveModelWorld(0x032fab08);
        mbInitialized = 0;
    }
    return true;
}

struct ModelRef_0080fac0 : EA::AutoRefCount<RetailMWModel> {
    ModelRef_0080fac0(RetailMWModel* model) : EA::AutoRefCount<RetailMWModel>(model) {}
    static void* operator new(unsigned int, void* place) throw() { return place; }
};

// A model in the slot vector's order: counted when it is appended in place, by the helper otherwise.
static __forceinline void PushModel_0080fac0(ModelPtrVec& models, const ModelRef_0080fac0& model)
{
    if (models.mpEnd < models.mpCap)
        new (static_cast<void*>(models.mpEnd++)) ModelRef_0080fac0(model);
    else
        models.DoInsertValue(models.mpEnd, const_cast<RetailMWModel**>(&model.mpObject));
}

// The model world of a UI layer.
static __forceinline SP::cIModelWorld*& LayerModelWorld_0080fac0(cSPUILayerManager* manager, unsigned int layerId)
{
    SP::cIModelWorld** worlds = reinterpret_cast<SP::cIModelWorld**>(manager->mLayerInfos.mpBegin);
    return layerId < 15 ? worlds[layerId] : *static_cast<SP::cIModelWorld**>(0);
}

static __forceinline unsigned int WindowLayerId_0080fac0(void* window)
{
    if (window) {
        Canvas_0067cad0();
        LayerShiftRecord query;
        query.mValue = 10000;
        query.mLimit = -10000;
        query.mFlag = 0;
        VisitWindowTreeDepthFirst(window, FUN_0080d6d0, &query);
        return query.mValue;
    }
    return 0;
}

// @ 0x0080fac0
SP::cMWModel* cSPUILayeredObject::AddModel(unsigned int instanceID, unsigned int groupID,
                                           SP::cMWModel* (__cdecl* pCreateModel)(unsigned int, unsigned int, SP::cIModelWorld*))
{
    LayeredObject* const self = reinterpret_cast<LayeredObject*>(this);
    cSPUILayerManager* const manager = Canvas_0067cad0();
    SP::cIModelWorld*& worldSlot = LayerModelWorld_0080fac0(manager, WindowLayerId_0080fac0(self->mpWindow));
    if (!pCreateModel)
        pCreateModel = reinterpret_cast<SP::cMWModel* (__cdecl*)(unsigned int, unsigned int, SP::cIModelWorld*)>(CreateModelInWorld);
    SP::cIModelWorld* const world = worldSlot;
    ModelRef_0080fac0 model(reinterpret_cast<RetailMWModel*>(pCreateModel(instanceID, groupID, world)));
    if (model) {
        reinterpret_cast<LayerTransform_0080e850&>(model->mTransformFlags).MakeIdentity();
        uint32_t group = SP::ModelManager()->GetModelGroup(0x032fab27, 0);
        if (group < 0x40)
            model->mGroups[group >> 5] &= ~(1u << (group & 0x1f));
        PushModel_0080fac0(self->mModels, model);
        self->mbRenderModel = true;
        self->mLastRect.mRight = 0.0f;
    }
    return reinterpret_cast<SP::cMWModel*>(model.get());
}

// @ 0x0080fc50
RetailMWModel* LayeredObject::AddModel(RetailMWModel* orig)
{
    if (orig) {
        float scale = 1.0f;
        memcpy(orig->mRot, sDefaultModelRot, sizeof(orig->mRot));
        orig->mScale = scale;
        memcpy(&orig->mTx, &sDefaultModelTx, sizeof(float));
        memcpy(&orig->mTy, &sDefaultModelTy, sizeof(float));
        memcpy(&orig->mTz, &sDefaultModelTz, sizeof(float));
        orig->mTransformFlags = 0;
        orig->mModCount = 0;
        uint32_t grp = SP::ModelManager()->GetModelGroup(0x032fab27, 0);
        if (grp < 0x40)
            orig->mGroups[grp >> 5] &= ~(1u << (grp & 0x1f));
        orig->mRefCount++;
        RetailMWModel** dst = mModels.mpEnd;
        ModelPtrVec* vec = &mModels;
        RetailMWModel* m = orig;
        if (dst < vec->mpCap) {
            if (reinterpret_cast<uintptr_t>(this) & 0x100) {
                vec->mpEnd = dst + 1;
            } else if (reinterpret_cast<uintptr_t>(this) & 0x200) {
                vec->mpEnd = dst + 1;
            } else if (reinterpret_cast<uintptr_t>(this) & 0x400) {
                vec->mpEnd = dst + 1;
            } else if (reinterpret_cast<uintptr_t>(this) & 0x800) {
                vec->mpEnd = dst + 1;
            } else {
                vec->mpEnd = dst + 1;
            }
            if (dst) {
                *dst = orig;
                orig->mRefCount++;
            }
        } else {
            vec->DoInsertValue(dst, &m);
        }
        LayeredObject* self = this;
        if (m) {
            int rc;
            if (reinterpret_cast<uintptr_t>(this) & 0x100) {
                rc = m->mRefCount;
            } else if (reinterpret_cast<uintptr_t>(this) & 0x200) {
                rc = m->mRefCount;
            } else {
                rc = m->mRefCount;
            }
            if (rc > 1) {
                m->mRefCount = rc - 1;
            } else {
                IModelWorldOps* __restrict world = m->mpWorld;
                RetailMWModel* t = m;
                *const_cast<RetailMWModel* volatile*>(&m) = reinterpret_cast<RetailMWModel*>(self);
                world->DestroyModel(t, t->TestFlag(31));
                self = *reinterpret_cast<LayeredObject* volatile*>(&m);
            }
        }
        self->mbRenderModel = 1;
        self->mLastRect.mRight = 0.0f;
    }
    return orig;
}
