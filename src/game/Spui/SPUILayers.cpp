// src/game/Spui/SPUILayers.cpp -- Spore UI layer manager, layered objects, and 3D model/effects renderer
// Object file: Spui/SPUILayers.obj.  Each function keeps its '// @ 0xVA' marker.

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
#include "cSPTransform.h"
#include "cSPUILayeredObject.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "cSPUILayoutObjectCollection.h"
#include "cSPUILayoutResourceFactory.h"
#include "cSPUIModelsAndEffectsRenderer.h"
#include "cSPUIResourcesKeyFilter.h"
#include "Spui/cSPUICustomRenderer.h"
#include "Spui/cSPUILayerManager.h"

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
extern "C" char sUiAllocTag[];                                              // 0x013f6b3c
extern "C" char sUiAllocFile[];                                             // 0x013ebb38
extern "C" char sUiLayerModelWorldName[];                                   // 0x01417e34
extern "C" char sUiLayeredObjectName[];                                     // 0x01417e48

extern cDirectPropertyList* sAppProperties;                                 // 0x015fd918
extern float sDefaultModelRot[9];                                           // 0x0164ce30
extern float sDefaultModelTx;                                               // 0x0164cd08
extern float sDefaultModelTy;                                               // 0x0164cd0c
extern float sDefaultModelTz;                                               // 0x0164cd10
extern float sModelOne;                                                     // 0x01485720

// Retail helpers and allocators
void* __cdecl GameAlloc(size_t size, const char* name, int a, int b, int c, int d); // 0x00f473a0
// Same allocator with the allocator-tag file name and line retail passes from EASTL's allocator.h
void* __cdecl GameAlloc(size_t size, const char* name, int a, int b, const char* file, int line); // 0x00f473a0
void __cdecl GameFree(void* ptr);                                           // 0x00f47380
void __fastcall ViewerCtor(cViewer* viewer);                                // 0x007c3f70
void __fastcall ViewerShutdown(cViewer* viewer);                            // 0x007c3ba0
void __fastcall ViewerDtor(cViewer* viewer);                                // 0x007c4000
void __fastcall ViewerInit(cViewer* viewer, int unused, int flags);         // 0x007c4dd0
void __fastcall ViewerSetRect(cViewer* viewer, void* unused, const RectT<int>* rect); // 0x007c4a60
void __fastcall ViewerSetAspect(cViewer* viewer, void* unused, float aspect); // 0x007c4b50
void __fastcall ViewerClear(cViewer* viewer, void* unused, int flags);      // 0x007c3c50
void __fastcall ViewerSetViewport(cViewer* viewer, void* unused, int x, int y, int w, int h); // 0x007c5310
void __fastcall ViewerSetFov(cViewer* viewer, void* unused, float fov);     // 0x007c53d0
void __fastcall ViewerSetNearFar(cViewer* viewer, void* unused, float d);   // 0x007c4ba0
void __fastcall ViewerSnapshot(cViewer* viewer, void* unused, cSPTransform* state); // 0x007c40f0
void __fastcall ViewerSubmit(cViewer* viewer, void* unused, cSPTransform* state);   // 0x007c4d00
void __cdecl TransformInit(cSPTransform* state);                            // 0x00409930
void __fastcall BoundingBox_TransformBy(cSPBoundingBox* box, void* unused, const cSPTransform* xform); // 0x00409dd0
void __fastcall DestroyFixedLayerVec(void* vec);                            // 0x008e2b20
void __fastcall DestroyObjectVec(void* vec);                                // 0x005c7f10
void __cdecl SetLayerDrawStateA(SP::cRenderStats* stats);                    // 0x0082e4b0
void __cdecl SetLayerDrawStateB(const cViewer* const* viewers);              // 0x0082e4c0
SP::cRenderStats* __cdecl GetDefaultDrawContext();                          // 0x0082e4a0
uint8_t __cdecl IsWindowVisibleInTree(void* win);                           // 0x008050b0
void __cdecl GetMainWindowArea(RectT<float>* outRect);                      // 0x00805ea0
bool __cdecl IsLayerUsed(unsigned layer);                                   // 0x0082e700

typedef uint8_t (__cdecl *WindowTreeVisitor)(void* win, uint8_t* ctx);
uint8_t __cdecl sApplyLayerShift(void* win, uint8_t* ctx);                  // 0x0080d670
uint8_t __cdecl sCollectLayerBounds(void* win, uint8_t* ctx);               // 0x0080d6d0
void __cdecl VisitWindowTree(void* win, WindowTreeVisitor fn, void* ctx);   // 0x00807d30

struct IRefObject {
    virtual void AddRef();                                                  // slot 0 (+0x00)
    virtual void Release();                                                 // slot 1 (+0x04)
};

// SP/cModelManager.h inherits unnamed slot_0..slot_15 from cIModelManager without matching names,
// shifting its own virtual methods by +15 slots (+0x3c). Use a clean interface at retail slots.
struct IModelMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
    virtual IRefObject* CreateModelWorld(uint32_t id, const char* name, bool flag); // slot 5  (+0x14)
    virtual void RemoveModelWorld(uint32_t id);                             // slot 6  (+0x18)
    virtual void v07(); virtual void v08(); virtual void v09();
    virtual uint32_t GetModelGroup(uint32_t id, const char* name);          // slot 10 (+0x28)
};

extern EA::UTFWin::WindowMgr* __cdecl EA_UTFWin_GetManager();               // 0x00957f30
extern EA::Messaging::Server* __cdecl SP_MessageServer();                   // 0x0067dcc0
extern IModelMgr* __cdecl SP_ModelManager();                                // 0x0067dd80

struct IRefSlot12 {
    virtual ~IRefSlot12();                                                  // slot 0 (+0x00)
    virtual void AddRef();                                                  // slot 1 (+0x04)
    virtual void Release();                                                 // slot 2 (+0x08)
};

struct IEffectsWorldMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual IRefObject* CreateEffectsWorld(uint32_t id, const char* name);  // slot 19 (+0x4c)
    virtual void RemoveEffectsWorld(uint32_t id);                           // slot 20 (+0x50)
};
extern IEffectsWorldMgr* __cdecl SP_EffectsManager();                       // 0x0067ddd0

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
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void RegisterLayer(void* layer, int id, int flag);              // slot 19 (+0x4c)
    virtual void UnregisterLayer(int id);                                   // slot 20 (+0x50)
};
extern IDisplayRaster* __cdecl SP_DisplayRaster();                          // 0x0067dd50

struct ILightingManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void* GetLightingWorld(uint32_t id, int a, uint32_t b, int c, int d, int e); // slot 6 (+0x18)
};
extern ILightingManager* __cdecl SP_LightingManager();                      // 0x0067dd90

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
extern ILightingWorldObj* __cdecl SP_CreateSwarmRenderer();                 // 0x006eea10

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
    virtual void v46();
    virtual void SetGroupMasks(uint32_t* a, uint32_t* b, int c);            // slot 71 (+0x11c)
    virtual void v48(); virtual void v49();
    virtual void v4a(); virtual void v4b(); virtual void v4c();
    virtual void SetActive(int active);                                     // slot 77 (+0x134)
    virtual void v4e();
    virtual SP::cILayer* GetRenderer();                                // slot 79 (+0x13c)
    virtual void SetLightingWorld1(void* lw);                              // slot 80 (+0x140)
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
CustomRenderer* __cdecl AllocCustomRenderer(size_t size, uint32_t tagAddr, int a, int b, int c, int d); // 0x00f473a0

struct LayeredObject;

struct ObjectWinProc : IRefObject {
    uint32_t mProcHeader[2];                                                // +0x04..+0x0b
    LayeredObject* mpOwner;                                                 // +0x0c
    uint32_t OnMessage(void* win, void* msg);                               // 0x0080f9d0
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
    bool RemoveModel(RetailMWModel* model);                                 // 0x0080e980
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

extern cSPUILayerManager* __cdecl SP_LayerManager();                             // 0x0067cad0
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

// @ 0x0080d810
int* CustomRenderer::AllocViewportSlot(ILayerWindow* win)
{
    uint32_t i = 0;
    for (; i < 6; ++i)
        if (mViewports[i].mInUse == 0) break;
    if (i == 6) return 0;
    mViewports[i].mInUse = 1;

    const RectT<float>* r = win->GetPhysicalArea();
    float w = SseSub(r->mRight, r->mLeft);
    float h = SseSub(r->mBottom, r->mTop);

    Vec2f p0, p1, p2, p3;
    win->WindowToScreen(&p0, Vec2f(0.0f, 0.0f));
    win->WindowToScreen(&p1, Vec2f(w, h));
    win->WindowToScreen(&p2, Vec2f(w, 0.0f));
    win->WindowToScreen(&p3, Vec2f(0.0f, h));

    const float& maxY1 = p3.y > p2.y ? p3.y : p2.y;
    const float& maxY2 = maxY1 > p1.y ? maxY1 : p1.y;
    const float& maxY = maxY2 > p0.y ? maxY2 : p0.y;
    const float& maxX1 = p3.x > p2.x ? p3.x : p2.x;
    const float& maxX2 = maxX1 > p1.x ? maxX1 : p1.x;
    const float& maxX = maxX2 > p0.x ? maxX2 : p0.x;
    const float& minY1 = p2.y > p3.y ? p3.y : p2.y;
    const float& minY2 = p1.y > minY1 ? minY1 : p1.y;
    const float& minY = p0.y > minY2 ? minY2 : p0.y;
    const float& minX1 = p2.x > p3.x ? p3.x : p2.x;
    const float& minX2 = p1.x > minX1 ? minX1 : p1.x;
    const float& minX = p0.x > minX2 ? minX2 : p0.x;

    int* rect = mViewports[i].mRect;
    rect[0] = minX;
    rect[1] = minY;
    rect[2] = maxX;
    rect[3] = maxY;
    return rect;
}

// @ 0x0080da50
void CustomRenderer::RenderPass(const RectT<int>* rect, void* a2, void* a3, void* a4, void* a5)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    cSPUILayerManager* lm = SP_LayerManager();
    if (lm->mCurrentDrawLayerId != 0) return;
    if (mbAutoViewport && rect != 0) {
        mViewer.SetViewport(*rect);
        mViewer.mTileRender = false;
        uint32_t w = rect->mRight - rect->mLeft;
        uint32_t h = rect->mBottom - rect->mTop;
        if (w > 0 && h > 0) {
            RasterInfo* info = SP_DisplayRaster()->GetRasterInfo();
            float f = (float)w * info->mAspectScale / (float)h;
            mViewer.SetAspectRatio(f);
        }
    }
    mViewer.Clear(6);
    struct RenderContextArg { cViewer* viewer; int a, b, c; } local;
    local.viewer = &mViewer;
    local.a = 0; local.b = 0; local.c = 0;
    int i;
    int n = mpEnd - mpBegin;
    for (i = 0; i < n; ++i) {
        SP::cILayer* o = mpBegin[i].mpObj;
        LayerEntry* e = &mpBegin[i];
        o->DrawLayer(e->mParamB, e->mParamA, &local.viewer, GetDefaultDrawContext());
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
    SP_ModelManager()->RemoveModelWorld(mModelWorldId);
    mModelWorldId = 0;
    _ReadWriteBarrier();
    if (mpEffectsWorld) {
        obj = mpEffectsWorld;
        _ReadWriteBarrier();
        mpEffectsWorld = 0;
        _ReadWriteBarrier();
        obj->Release();
    }
    SP_EffectsManager()->RemoveEffectsWorld(mEffectsWorldId);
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
    VisitWindowTree(win, sCollectLayerBounds, &query);
    LayerApplyRecord apply;
    apply.mFlag = flag;
    apply.mDelta = targetLayer - query.mValue;
    if (apply.mDelta != 0) VisitWindowTree(win, sApplyLayerShift, &apply);
}

// 0x0080dd50: not byte-exact; the byte-exact version is the lifted one in match/slices/s0080dd50/s0080dd50.cpp
int LayeredObject::GetLayerId()
{
    if (!mpWindow) return 0;
    SP_LayerManager();
    LayerBoundsQuery local;
    local.mFlag = 0;
    local.mLo = 10000;
    local.mHi = -10000;
    VisitWindowTree(mpWindow, sCollectLayerBounds, &local);
    return local.mLo;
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
        IModelMgr* mgr = SP_ModelManager();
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

LayerEntry* __cdecl MoveLayerEntriesBackward(LayerEntry* first, LayerEntry* last, LayerEntry* destEnd); // 0x00780a50
void __cdecl DestroyLayerEntryRange(LayerEntry* first, LayerEntry* last, LayerEntry* dest);              // 0x00760b10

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

    cSPUILayerManager* lm = SP_LayerManager();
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

// @ 0x0080e270
bool LayeredObject::RenderBegin(int id)
{
    if (!mpWindow) return false;
    if (GetLayerId() != id) return false;
    RetailMWModel** it = mModels.mpBegin;
    RetailMWModel** end = mModels.mpEnd;
    if (it == end) return false;
    if (!IsWindowVisibleInTree(mpWindow)) return false;

    float cb = 0.0f, cg = 0.0f, cr = 0.0f, ca = 0.0f;
    if (mbApplyWindowColor) {
        uint32_t c = mpWindow->GetShadeColor();
        const float k = 0.0039215689f;
        cb = ((c >> 16) & 0xff) * k;
        cg = ((c >> 8) & 0xff) * k;
        cr = (c & 0xff) * k;
        ca = (c >> 24) * k;
    }

    for (; it != end; ++it) {
        RetailMWModel* obj = *it;
        uint32_t idx = SP_ModelManager()->GetModelGroup(0x32fab27, 0);
        if (idx < 0x40) {
            obj->mGroups[idx >> 5] |= 1u << (idx & 0x1f);
        }
        if (mbApplyWindowColor) {
            if (obj->mFlags & 2) {
                obj->mColorB = cb;
                obj->mColorG = cg;
                obj->mColorR = cr;
                obj->mColorA = ca;
            }
        }
    }

    if (!mbAutoUpdate && !mbOnlyUpdateViewport) return true;

    const RectT<float>* wr = mpWindow->GetPhysicalArea();
    float rx0 = wr->mLeft, ry0 = wr->mTop, rx1 = wr->mRight, ry1 = wr->mBottom;

    Vec2f p0, p1;
    mpWindow->WindowToScreen(&p0, Vec2f(0.0f, 0.0f));
    mpWindow->WindowToScreen(&p1, Vec2f(rx1 - rx0, ry1 - ry0));

    bool changed = PointsDiffer(&p0.x, &mLastRect.mLeft) != 0
                || PointsDiffer(&p1.x, &mLastRect.mRight) != 0;

    mLastRect.mLeft = p0.x;
    mLastRect.mTop = p0.y;
    mLastRect.mRight = p1.x;
    mLastRect.mBottom = p1.y;
    if (mLastRect.mLeft >= mLastRect.mRight) return false;
    if (mLastRect.mTop >= mLastRect.mBottom) return false;

    RectT<float> vp;
    GetMainWindowArea(&vp);
    if (0.0f > mLastRect.mRight) return false;
    if (0.0f > mLastRect.mBottom) return false;
    if (mLastRect.mLeft > vp.mRight - vp.mLeft) return false;
    if (mLastRect.mTop > vp.mBottom - vp.mTop) return false;

    if (!changed) return true;

    int iw = mLastRect.mRight - mLastRect.mLeft;
    int ih = mLastRect.mBottom - mLastRect.mTop;
    int ix = mLastRect.mLeft;
    int iy = mLastRect.mTop;

    ViewerSetViewport(mpViewer, 0, ix, iy, iw, ih);
    float fw = iw;
    float fh = ih;
    ViewerSetAspect(mpViewer, 0, fw / fh);
    if (mbOnlyUpdateViewport) return true;

    ViewerSetFov(mpViewer, 0, 50.0f);
    ViewerSetNearFar(mpViewer, 0, 0.01f);

    float camPos[3];
    float zoom;
    CameraLocZoom(camPos, &zoom);

    cSPTransform cs;
    TransformInit(&cs);
    ViewerSnapshot(mpViewer, 0, &cs);
    cs.mFlags |= 4;
    ++cs.mModificationCount;
    cs.mTranslation.x = camPos[0] - zoom * cs.mRotation.yAxis.x;
    cs.mTranslation.y = camPos[1] - zoom * cs.mRotation.yAxis.y;
    cs.mTranslation.z = camPos[2] - zoom * cs.mRotation.yAxis.z;
    ViewerSubmit(mpViewer, 0, &cs);
    return true;
}

// @ 0x0080e6b0
void cSPUILayerManager::DrawLayerObjects(EA::UTFWin::WindowMgr* mgr, int layer, const cViewer* const* c, SP::cRenderStats* d)
{
    mCurrentDrawLayerId = layer;
    SetLayerDrawStateA(d);
    SetLayerDrawStateB(c);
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
    cSPUILayerManager* lm = SP_LayerManager();
    struct RenderContextArg { cViewer* viewer; int a, b, c; } local;
    local.viewer = 0; local.a = 0; local.b = 0; local.c = 0;
    struct LayerMsg { uint8_t flag; IRefObject** layer; };
    LayerMsg* msg = reinterpret_cast<LayerMsg*>(&layer);
    if ((uint32_t)mCurrentDrawLayerId < 0xf)
        msg->layer = &mLayerInfos.mpBegin[mCurrentDrawLayerId];
    else
        msg->layer = 0;
    msg->flag = 1;
    SP_MessageServer()->MessageSend(0x24e5e7f, msg, 0);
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
    SP_MessageServer()->MessageSend(0x24e5e7f, endFlag, 0);
    mCurrentDrawLayerId = -1;
    SetLayerDrawStateA(0);
}

// @ 0x0080e850
LayeredObject* LayeredObject::ctor()
{
    mRefCount = 0;
    mVtbl = sVtblLayeredObject;
    mpViewer = 0;
    mpWindow = 0;
    mpWinProc = 0;
    mModels.mpBegin = 0;
    mModels.mpEnd = 0;
    mModels.mpCap = 0;
    mpExtra28 = 0;
    mModelTransform.mModificationCount = 0;
    mModelTransform.mFlags = 0;
    mModelTransform.mTranslation.x = 0.0f;
    mModelTransform.mTranslation.y = 0.0f;
    mModelTransform.mTranslation.z = 0.0f;
    mModelTransform.mScale = 1.0f;
    mLastRect.mLeft = 0.0f;
    mLastRect.mTop = 0.0f;
    mLastRect.mRight = 0.0f;
    mLastRect.mBottom = 0.0f;
    mbAttached = 0;
    mbAutoUpdate = 0;
    mbOnlyUpdateViewport = 0;
    mbRenderModel = 0;
    mbApplyWindowColor = 1;
    mpViewer = static_cast<cViewer*>(GameAlloc(sizeof(cViewer), "UI/cSPUILayeredObject/cViewer", 0, 0, 0, 0));
    if (mpViewer) ViewerCtor(mpViewer);
    ViewerInit(mpViewer, 0, 0);
    ObjectWinProc* wp = static_cast<ObjectWinProc*>(GameAlloc(sizeof(ObjectWinProc), "UI/cObjectWindowWinProc", 0, 0, 0, 0));
    if (wp) {
        wp->mpOwner = this;
    }
    mpWinProc = wp;
    return this;
}

// @ 0x0080e980
bool LayeredObject::RemoveModel(RetailMWModel* param)
{
    uint32_t i = 0;
    uint32_t n = mModels.mpEnd - mModels.mpBegin;
    _ReadWriteBarrier();
    for (; i < n; ++i) {
        if (mModels.mpBegin[i] == param) {
            param->mpWorld->RemoveModel(param, false);
            RetailMWModel** slot = &mModels.mpBegin[i];
            RetailMWModel* last = mModels.mpEnd[-1];
            RetailMWModel* old = *slot;
            if (last != old) {
                if (last) last->mRefCount += 1;
                *slot = last;
                if (old) old->Release();
            }
            mModels.mpEnd -= 1;
            RetailMWModel* tail = mModels.mpEnd[0];
            if (tail) tail->Release();
            mLastRect.mRight = 0.0f;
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
    if (begin && begin != mpInline) GameFree(begin);
}

// 0x0080ead0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0080ead0/s0080ead0.cpp
void LayeredObject::dtor()
{
    mVtbl = sVtblLayeredObject;
    while (mModels.mpBegin != mModels.mpEnd) RemoveModel(*mModels.mpBegin);
    ViewerShutdown(mpViewer);
    if (mpViewer) {
        ViewerDtor(mpViewer);
        GameFree(mpViewer);
    }
    mpViewer = 0;
    if (mpWindow) {
        if (mbAttached) mpWindow->Detach(mpWinProc);
        ILayerWindow* w = mpWindow;
        if (w) { mpWindow = 0; w->Release(); }
        mbAttached = 0;
    }
    if (mpWinProc) {
        ObjectWinProc* wp = mpWinProc;
        mpWinProc = 0;
        wp->Release();
    }
    if (mpExtra28) mpExtra28->Release();
    if (mModels.mpBegin) GameFree(mModels.mpBegin);
    if (mpWinProc) mpWinProc->Release();
    if (mpWindow) mpWindow->Release();
    mVtbl = sVtblRefCountVTemplate;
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
    ViewerCtor(&mViewer);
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
    ViewerShutdown(&mViewer);
    ViewerDtor(&mViewer);
    Destroy();
    mVtbl1Ptr = sVtblRefCountBase;
    mVtbl0 = sVtblRendererBase;
    if (flags & 1) GameFree(this);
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
    ViewerShutdown(&mViewer);
    ViewerDtor(&mViewer);
    Destroy();
    mVtbl1Ptr = sVtblRefCountBase;
    mVtbl0 = sVtblRendererBase;
}

// 0x0080ed50 (byte-exact lifted version: match/slices/s0080ed50/s0080ed50.cpp)
cSPUIModelsAndEffectsRenderer* __cdecl CreateModelsAndEffectsRenderer()
{
    CustomRenderer* p = AllocCustomRenderer(0x264, 0x13f6b3c, 0, 0, 0, 0);
    if (!p) return 0;
    p->ctor();
    p->mVtbl0Raw = 0x1417e18;
    p->mVtbl1Raw = 0x1417e14;
    p->mpLightingWorld = 0;
    p->mpEffectsWorld = 0;
    p->mpModelWorld = 0;
    return static_cast<cSPUIModelsAndEffectsRenderer*>(p);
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
    DestroyFixedLayerVec(&mLayerInfos);
    if (mpModelWorld) mpModelWorld->Release();
    DestroyObjectVec(&mRemovedObjects);
    DestroyObjectVec(&mObjects);
    mVtbl1 = sVtblRefCountVTemplate;
    mVtbl0 = sVtblRendererBase;
    if (flags & 1) GameFree(this);
    return this;
}

// @ 0x0080efe0
void RefPtrVec::Insert1(IRefObject** pos, IRefObject** val)
{
    if (mpEnd != mpCap) {
        IRefObject** end = mpEnd;
        IRefObject** src = val;
        if (mpBegin <= pos && pos < end) src = pos + 1;
        if (end) {
            IRefObject* obj = end[-1];
            *end = obj;
            if (obj) obj->AddRef();
        }
        for (IRefObject** p = end - 1; p > pos; --p) p[0] = p[-1];
        IRefObject* nextVal = *src;
        IRefObject* oldVal = *pos;
        if (nextVal != oldVal) {
            if (nextVal) nextVal->AddRef();
            *pos = nextVal;
            if (oldVal) oldVal->Release();
        }
        mpEnd += 1;
        return;
    }
    uint32_t n = mpEnd - mpBegin;
    uint32_t nc = n ? n * 2 : 1;
    IRefObject** mem = nc ? static_cast<IRefObject**>(GameAlloc(nc * 4, sUiAllocTag, 0, 0, 0, 0)) : 0;
    mpBegin = mem;
    mpEnd = mpBegin;
    mpCap = mem + nc;
}

// @ 0x0080f140
void LayerEntryVecBase::Insert12(LayerEntry* pos, LayerEntry* val)
{
    if (mpEnd != mpCap) {
        LayerEntry* end = mpEnd;
        LayerEntry* src = val;
        if (val >= pos && val < end) src = val + 1;
        if (end) {
            SP::cILayer* obj = end[-1].mpObj;
            end->mpObj = obj;
            if (obj) obj->AddRef();
            end->mParamA = end[-1].mParamA;
            end->mParamB = end[-1].mParamB;
        }
        MoveLayerEntriesBackward(pos, mpEnd - 1, mpEnd);
        SP::cILayer* newObj = src->mpObj;
        SP::cILayer* oldObj = pos->mpObj;
        if (newObj != oldObj) {
            if (newObj) newObj->AddRef();
            pos->mpObj = newObj;
            if (oldObj) oldObj->Release();
        }
        pos->mParamA = src->mParamA;
        pos->mParamB = src->mParamB;
        mpEnd += 1;
        return;
    }
    uint32_t n = mpEnd - mpBegin;
    uint32_t nc = n ? n * 2 : 1;
    LayerEntry* mem = nc ? static_cast<LayerEntry*>(GameAlloc(nc * sizeof(LayerEntry), sUiAllocTag, 0, 0, sUiAllocFile, 0xd1)) : 0;
    LayerEntry* mid = CopyLayerEntryRange(mpBegin, pos, mem);
    DestroyLayerEntryRange(mpBegin, pos, mem);
    if (mid) {
        SP::cILayer* obj = val->mpObj;
        mid->mpObj = obj;
        if (obj) obj->AddRef();
        mid->mParamA = val->mParamA;
        mid->mParamB = val->mParamB;
    }
    LayerEntry* newEnd = CopyLayerEntryRange(pos, mpEnd, mid + 1);
    DestroyLayerEntryRange(pos, mpEnd, mid + 1);
    if (mpBegin && mpBegin != mpInline) GameFree(mpBegin);
    mpEnd = newEnd;
    mpBegin = mem;
    mpCap = mem + nc;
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
    IRefObject* world = SP_ModelManager()->CreateModelWorld(modelWorldId, 0, false);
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
        ILightingWorldObj* sw = SP_CreateSwarmRenderer();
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
        IRefObject* ew = SP_EffectsManager()->CreateEffectsWorld(effectsWorldId, 0);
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

// @ 0x0080f530
bool cSPUILayerManager::Init()
{
    if (mbInitialized) return true;
    mbInitialized = 1;

    IRefObject* world = SP_ModelManager()->CreateModelWorld(0x032fab08, sUiLayerModelWorldName, false);
    ILayerRenderHost* newWorld = static_cast<ILayerRenderHost*>(world);
    ILayerRenderHost* oldWorld = mpModelWorld;
    if (newWorld != oldWorld) {
        if (newWorld) newWorld->AddRef();
        mpModelWorld = newWorld;
        if (oldWorld) oldWorld->Release();
    }

    ILayerRenderHost* host = mpModelWorld;
    host->SetLightingWorld1(SP_LightingManager()->GetLightingWorld(0x04a497e9, 0, 0x934d9760, 0, 0, 1));

    for (int i = 15; i != 0; --i) {
        IRefObject* nullRef = 0;
        if (mLayerInfos.mpEnd < mLayerInfos.mpCap) {
            IRefObject** slot = mLayerInfos.mpEnd;
            mLayerInfos.mpEnd = slot + 1;
            if (slot) *slot = 0;
        } else {
            reinterpret_cast<RefPtrVec*>(&mLayerInfos)->Insert1(mLayerInfos.mpEnd, &nullRef);
            if (nullRef) nullRef->Release();
        }
        IRefObject** last = mLayerInfos.mpEnd - 1;
        IRefObject* want = mpModelWorld;
        IRefObject* old = *last;
        if (want != old) {
            if (want) want->AddRef();
            *last = want;
            if (old) old->Release();
        }
    }

    if (static_cast<uint32_t>(mObjects.mpCap - mObjects.mpBegin) < 0x20) {
        LayeredObject** mem = static_cast<LayeredObject**>(GameAlloc(0x80, sUiAllocTag, 0, 0, sUiAllocFile, 0xd1));
        memcpy(mem, mObjects.mpBegin, reinterpret_cast<char*>(mObjects.mpEnd) - reinterpret_cast<char*>(mObjects.mpBegin));
        if (mObjects.mpBegin && reinterpret_cast<uint32_t*>(mObjects.mpBegin)[-1] != 0)
            GameFree(mObjects.mpBegin);
        uint32_t count = mObjects.mpEnd - mObjects.mpBegin;
        mObjects.mpBegin = mem;
        mObjects.mpEnd = mem + count;
        mObjects.mpCap = mem + 0x20;
    }

    SP_DisplayRaster()->RegisterLayer(this, 0x1e, 0);
    mpModelWorld->SetActive(1);

    uint32_t mask[4] = { 0, 0, 0, 0 };
    uint32_t bit = SP_ModelManager()->GetModelGroup(0x032fab27, 0);
    if (bit < 0x40)
        mask[bit >> 5] |= 1u << (bit & 0x1f);
    mpModelWorld->SetGroupMasks(&mask[0], &mask[2], 0);
    return true;
}

// @ 0x0080f730
cSPUILayeredObject* cSPUILayerManager::CreateObject()
{
    LayeredObject* obj = static_cast<LayeredObject*>(GameAlloc(0x7c, sUiLayeredObjectName, 0, 0, 0, 0));
    if (obj)
        obj = obj->ctor();
    LayeredObject* local = obj;
    IRefSlot12* ref = static_cast<IRefSlot12*>(static_cast<void*>(local));
    if (ref) ref->AddRef();
    if (mObjects.mpEnd < mObjects.mpCap) {
        LayeredObject** slot = mObjects.mpEnd;
        mObjects.mpEnd = slot + 1;
        if (slot) {
            *slot = obj;
            if (obj) static_cast<IRefSlot12*>(static_cast<void*>(obj))->AddRef();
        }
    } else {
        mObjects.PushGrow(mObjects.mpEnd, &local);
    }
    if (local) static_cast<IRefSlot12*>(static_cast<void*>(local))->Release();
    return reinterpret_cast<cSPUILayeredObject*>(obj);
}

// @ 0x0080f7c0
bool cSPUILayerManager::RemoveObject(LayeredObject* obj)
{
    uint32_t n = mObjects.mpEnd - mObjects.mpBegin;
    LayeredObject** slot = 0;
    for (uint32_t i = 0; i < n; ++i) {
        LayeredObject** cur = &mObjects.mpBegin[i];
        if (*cur != obj) continue;
        slot = cur;
        LayeredObject* tmp = obj;
        IRefSlot12* tmpRef = static_cast<IRefSlot12*>(static_cast<void*>(tmp));
        if (tmpRef) tmpRef->AddRef();
        if (mRemovedObjects.mpEnd < mRemovedObjects.mpCap) {
            LayeredObject** dst = mRemovedObjects.mpEnd;
            mRemovedObjects.mpEnd = dst + 1;
            if (dst) {
                *dst = obj;
                if (obj) static_cast<IRefSlot12*>(static_cast<void*>(obj))->AddRef();
            }
        } else {
            mRemovedObjects.PushGrow(mRemovedObjects.mpEnd, &tmp);
            obj = tmp;
        }
        if (tmp) static_cast<IRefSlot12*>(static_cast<void*>(tmp))->Release();
        if (obj->mpWindow) {
            if (obj->mbAttached) obj->mpWindow->Detach(obj->mpWinProc);
            ILayerWindow* w = obj->mpWindow;
            if (w) { obj->mpWindow = 0; w->Release(); }
            obj->mbAttached = 0;
        }
        uint32_t idx = slot - mObjects.mpBegin;
        LayeredObject* last = mObjects.mpEnd[-1];
        LayeredObject* old = mObjects.mpBegin[idx];
        if (last != old) {
            if (last) static_cast<IRefSlot12*>(static_cast<void*>(last))->AddRef();
            mObjects.mpBegin[idx] = last;
            if (old) static_cast<IRefSlot12*>(static_cast<void*>(old))->Release();
        }
        --mObjects.mpEnd;
        LayeredObject* tail = *mObjects.mpEnd;
        if (tail) static_cast<IRefSlot12*>(static_cast<void*>(tail))->Release();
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
    EA::UTFWin::WindowMgr* mgr = EA_UTFWin_GetManager();
    if (!mgr) return;
    cDirectPropertyList* props = sAppProperties;
    if (props) {
        if (props->mDirectProps[2] == 0) return;
    }
    if (mCurrentFrameNumber == 0) {
        mCurrentFrameNumber = 1;
    } else if (mCurrentFrameNumber == 1) {
        if (SP_MessageServer())
            SP_MessageServer()->MessageSend(0x0366b9aa, 0, 0);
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
uint32_t ObjectWinProc::OnMessage(void* win, void* msg)
{
    WinMsgHeader* header = static_cast<WinMsgHeader*>(msg);
    if (header->mType == 0x12) {
        LayeredObject* obj = mpOwner;
        if (obj && obj->mpWindow == win && obj->mbAttached) {
            cSPUILayerManager* lm = SP_LayerManager();
            lm->RemoveObject(obj);
        }
    }
    return 0;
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
        SP_DisplayRaster()->UnregisterLayer(0x1e);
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
        SP_ModelManager()->RemoveModelWorld(0x032fab08);
        mbInitialized = 0;
    }
    return true;
}

// @ 0x0080fac0
SP::cMWModel* cSPUILayeredObject::AddModel(unsigned int instanceID, unsigned int groupID,
                                           SP::cMWModel* (__cdecl* pCreateModel)(unsigned int, unsigned int, SP::cIModelWorld*))
{
    LayeredObject* self = reinterpret_cast<LayeredObject*>(this);
    cSPUILayerManager* lm = SP_LayerManager();
    IRefObject** picked;
    if (self->mpWindow) {
        SP_LayerManager();
        LayerBoundsQuery query;
        query.mFlag = 0;
        query.mLo = 0x2710;
        query.mHi = -0x2710;
        VisitWindowTree(self->mpWindow, sCollectLayerBounds, &query);
        picked = static_cast<uint32_t>(query.mLo) < 0xf ? lm->mLayerInfos.mpBegin + query.mLo : 0;
    } else {
        picked = lm->mLayerInfos.mpBegin;
    }
    typedef RetailMWModel* (__cdecl* CreateFn)(unsigned int, unsigned int, void*);
    CreateFn create = pCreateModel ? reinterpret_cast<CreateFn>(pCreateModel) : reinterpret_cast<CreateFn>(CreateModelInWorld);
    RetailMWModel* m = create(instanceID, groupID, *picked);
    if (m) {
        m->mRefCount++;
        memcpy(m->mRot, sDefaultModelRot, sizeof(m->mRot));
        m->mScale = sModelOne;
        m->mTx = sDefaultModelTx;
        m->mTy = sDefaultModelTy;
        m->mTz = sDefaultModelTz;
        m->mTransformFlags = 0;
        m->mModCount = 0;
        uint32_t grp = SP_ModelManager()->GetModelGroup(0x032fab27, 0);
        if (grp < 0x40)
            m->mGroups[grp >> 5] &= ~(1u << (grp & 0x1f));
        RetailMWModel** dst = self->mModels.mpEnd;
        if (dst < self->mModels.mpCap) {
            self->mModels.mpEnd = dst + 1;
            if (dst) {
                *dst = m;
                m->mRefCount++;
            }
        } else {
            self->mModels.DoInsertValue(dst, &m);
        }
        self->mbRenderModel = 1;
        self->mLastRect.mRight = 0.0f;
        if (m) {
            if (m->mRefCount > 1)
                m->mRefCount -= 1;
            else
                m->mpWorld->DestroyModel(m, m->TestFlag(31));
        }
    }
    return reinterpret_cast<SP::cMWModel*>(m);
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
        uint32_t grp = SP_ModelManager()->GetModelGroup(0x032fab27, 0);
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
