// src/game/SPEngine/SPGraphicsThumbnailManager.cpp -- migrated from slice(s) s007c13f0, s007ba350, s007b7530, s007c1c10, s007c0780, s007bfaa0, s007bedb0, s007bde20, s007bced0, s007bbf80, s007bb670, s007b97d0, s007b87f0, s007b7ac0, s007b6570, s007b55f0, s007b49f0, s007b3a70, s007b29a0, s007b19c0, s00572580 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsThumbnailManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// Keep the inline helpers optimized in the build that groups the two unwind blocks.
#pragma optimize("gt", on)
#include "SP/Accessor.h"
#include <stddef.h>
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
#include "game/types.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include <new>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <intrin.h>
#include "SP/cThumbnailManager.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cPropertyManager.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cFrustumCull.h"
#include "SPGonzago/GonzagoPhysicsHelpers.h"
#include "SP/cViewer.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include <float.h>
#include "SP/cPropertyList.h"
#include "SP/cCellBackgroundDrawLayer.h"
#include "SP/cTextureInstance.h"
#include "SP/cIThumbnailManager.h"
#include "EA/ArgScript/cIParser.h"
#include "SP/cIRTTManager.h"
#include "SP/MathUtilities.h"
#include "SP/cRenderer.h"
#include "SP/cTextureManager.h"
#include "SP/cILayer.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "rw/graphics/Raster.h"
using rw::graphics::Raster;
using SP::cRenderTargetRectID;
typedef SP::cRenderTargetRectID RectID;
#include "EA/Messaging/IHandler.h"
#include "EA/Thread/AtomicInt.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef SP::cThumbnailManager::cGameThumbJobInfo cGameThumbJobInfo;
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIPropertyManager.h"
#include "EA/Messaging/Server.h"
#include "rw/graphics/GlobalState.h"
#include "SP/GonzagoSystems.h"
#include "SP/cIModelManager.h"
#include "eastl/wide_string.h"
#include "EA/ResourceMan/Manager.h"
extern wchar_t gEmptyString16[];
extern "C" void* const kRefCountBaseVtbl[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern "C" char g_13ec458[];
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }
extern float const g_13ec4b8;
namespace SP { void* ThumbnailManager(); }
namespace SP { extern "C" cIGraphicsSystem* GraphicsSystem_0067dda0(); }
namespace SP {
extern "C" void* Renderer_0067dd50();
// SP::Renderer(), seen through the interface a caller uses
template <class T> inline T* Renderer() { return static_cast<T*>(Renderer_0067dd50()); }
}
void FUN_00777ae0(unsigned short, void*, char);
extern int gRS_Mode;
extern const float kFloatHundredth;
extern "C" unsigned int g_16f9218;
void pushShaderDataNull();
void FUN_00777c10();  // 0x00777c10
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
using EA::Messaging::IHandlerRC;
using EA::Messaging::IHandler;
using SP::cIThumbnailManager;

// ---- items of slice s00572580 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct UintArray {
    uint32_t mData[1];
    uint32_t* At(int i);
    UintArray* Self();
};
// @ 0x00572590
UintArray* UintArray::Self()
{ return this; }
// ---- items of slice s00572580 end

// ---- items of slice s007b19c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IMsg {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void v5(void*,int,int);                 // +0x14
};
struct W27a0 {
    char pad[0x82];
    unsigned char m82;                              // +0x82
    char pad2[0x15];
    int m98, m9c, ma0, ma4;
    void f(int, int, int, int);
};
struct W27e0 {
    char pad[0x83];
    unsigned char m83;                              // +0x83
    int m84, m88, m8c, m90, m94;
    void f(int, int, int, int, int);
};
struct Pair { int x, y; };
struct W2820 {
    char pad[0xac];
    Pair a, b, c, d;                                // +0xac .. +0xc8
    float f;                                        // +0xcc
    void set(Pair*, Pair*, Pair*, Pair*, float);
};
struct IObj2 { virtual int AddRef(); virtual int Release(); };
struct B2890 { virtual int AddRef(); virtual int Release(); ~B2890() {} };
struct D2890Ref {
    IObj2* mp;
    ~D2890Ref() { if (mp) mp->Release(); }
};
struct D2890 : B2890 {
    char pad[0xc];
    D2890Ref mObj;                                  // +0x10
    virtual int AddRef();
    virtual ~D2890();
};
struct B2900 { virtual int AddRef(); virtual int Release(); ~B2900() { *(void**)this = &(*(void**)kRefCountBaseVtbl); } };
struct D2900 : B2900 {
    char pad[0x20];
    void* mObj;                                     // +0x24
    virtual int AddRef();
    virtual ~D2900();
};
struct Node2900 { char pad[0xc]; unsigned char mFlag; };   // +0xc
struct P2970 { char pad[8]; Node2900* mNode; char pad2[4]; void* mArg; };
// ---- items of slice s007b19c0 end

// ---- items of slice s007b29a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropHandle {
    char pad[0x10];
    unsigned char flags;                            // +0x10
    unsigned short type;                            // +0x12
    int* GetInt();                                  // 0x0041E990 __thiscall
};
int* PropHandle::GetInt()
{
    return ((const ::EA::Variant*)this)->GetInt();
}
struct PropList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual bool v9(int hash, PropHandle** out);    // +0x24
};
struct W3a30 {
    char pad[0x3c];
    void set(int idx, float* v);
};
struct W39d0 {
    char pad[0x70];
    int m70;                                        // +0x70
    int m74;                                        // +0x74
    unsigned char m78;                              // +0x78
    void f();
};
// ---- items of slice s007b29a0 end

// ---- items of slice s007b3a70 begin
extern int   g_renderFlags;      // 0x16fa38c
extern float g_halfTexelOffsetX; // 0x016077c4
extern float g_halfTexelOffsetY; // 0x016077c8
extern float const kOne;              // 0x01485720 (1.0f)
extern unsigned g_vertexColorWhite; // 0xffffffff
struct EmbeddedState {
    char pad[0x10];
    unsigned char m_hardStateDirty;   // +0x10
    void SetRaster(int index, Raster* r);
    void Dispatch();
};
struct cViewer {
    void Copy(int a, int b, int c);
    void SetView(int* rect, bool b);
    void SetRects(int x, int y, int w, int h);
    bool Check();
    void AddRect(char* p);
    void SetMode(int mode);
    void End();
};
struct DrawList {
    void Init();
    void Add(int index, float a, float b, float c, float d);
};
struct ITextureProvider {
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual Raster* GetRaster(int a, int b);                                  // +0x18
    virtual void slot_7();
    virtual void slot_8();
    virtual void GetQuad(int a, int b, float* p0, float* p1,
                         float* p2, float* p3);                               // +0x24
};
struct IMaterialMgr {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3();
    virtual void slot_4(); virtual void slot_5(); virtual void slot_6(); virtual void slot_7();
    virtual void slot_8(); virtual void slot_9();
    virtual void* GetMaterial(int id);                                        // +0x28
};
void  BeginThumbRenderPass(); // 0x00761dc0
void* MaterialManager();
bool  AllocDynamicVertices(int primType, int count, void** out, void* state); // 0x006ddcc0
void  DrawDynamicVertices(int primType, int stats); // 0x006ddd10
int   GetRenderDevice();      // 0x011f1120
void  GlobalState_D3D9Sync();
struct cShowTexturesLayer {
    char pad00[0xc];
    unsigned m_materialId;        // +0xc
    int   m_texId0;               // +0x10
    int   m_texId1;               // +0x14
    Raster* m_srcRaster;          // +0x18
    int   m_destX;                // +0x1c
    int   m_destY;                // +0x20
    int   m_vecBegin;             // +0x24
    int   m_vecEnd;               // +0x28
    char  pad2c[0x38 - 0x2c];
    cViewer* m_viewer;            // +0x38
    float m_params[16];           // +0x3c
    char  pad7c[0x82 - 0x7c];
    bool  m_b82;                  // +0x82
    bool  m_b83;                  // +0x83
    unsigned short m_w84;         // +0x84
    unsigned short m_w88;         // +0x88
    unsigned short m_w8c;         // +0x8c
    unsigned short m_w90;         // +0x90
    int   m_quadrant;             // +0x94
    char  m_rect98[0x10];         // +0x98
    bool  m_ba8;                  // +0xa8
    float m_srcQuad[8];           // +0xac
    float m_inset;                // +0xcc
    float m_angle;                // +0xd0
    float m_tx;                   // +0xd4
    float m_ty;                   // +0xd8
    float m_sx;                   // +0xdc
    float m_sy;                   // +0xe0

    void DrawLayer(int a1, int a2, int* a3, int a4);
};
// ---- items of slice s007b3a70 end

// ---- items of slice s007b49f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Bounds6 {
    Vector3 mn;
    Vector3 mx;
    void Expand(const Vector3* p, int n, int stride);
};
struct IItem {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void* Get();
};
struct IOut {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void Run(int a, int b, int c, int d);
};
struct ItemList {
    char pad0[0xc];
    IItem** begin;      // +0xc
    IItem** end;        // +0x10
    void Fn(int a, int b, int c, int d);
};
// ---- items of slice s007b49f0 end

// ---- items of slice s007b55f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_defaultPosX;   // 0x01635648
    extern float g_defaultPosY; // 0x0163564c
    extern float g_defaultPosZ; // 0x01635650
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
void* operator new(unsigned int, const char*, int, int, int, int);   // 0x00f473a0
enum NoUnwindNew { kNoUnwindNew };
static __forceinline void* operator new(unsigned int n, const char* name, int a, int b, int c, int d, NoUnwindNew)
{ return operator new(n, name, a, b, c, d); }
namespace SP {
static __forceinline cThumbnailManager::cJobPostFilter* NewJobPostFilter()
{ return new ("Graphics", 0, 0, 0, 0, kNoUnwindNew) cThumbnailManager::cJobPostFilter(); }
}
struct TargetBase {
    rw::graphics::Raster* tex;                    // +0
    uint32_t flags;                     // +4
};
static __forceinline long DecAndGet(volatile long* p)
{
    _InterlockedExchangeAdd(p, -1);
    return _InterlockedExchangeAdd(p, 0);
}
struct RcBase {
    volatile long rc;
    void AddRef() { _InterlockedExchangeAdd(&rc, 1); }
    void Release()
    {
        long v = DecAndGet(&rc);
        if (v < 1)
            _InterlockedExchangeAdd(&rc, 1);
        else
            _InterlockedExchangeAdd(&rc, 0);
    }
};
struct TargetObj : TargetBase, RcBase {
};
typedef rw::graphics::Raster Tex;
struct AutoTarget {
    TargetObj* p;
    AutoTarget(TargetObj* o) : p(o) { if (o) static_cast<RcBase*>(o)->AddRef(); }
    ~AutoTarget() { static_cast<RcBase*>(p)->Release(); }
};
struct TargetFactory {              // FUN_0067dd60
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Register(TargetObj* o);                                    // +0x34
    virtual void v14();
    virtual TargetObj* Create(int a, int b, int c, int d, int e, int f, int g, int h); // +0x3c
};
struct SizeSource {                 // FUN_0067ddb0
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void GetSize(int* wh);                                          // +0x18
};
struct Blitter {                    // FUN_0067dda0
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void MeasureSomething(Pair wh, int* o0, int* o1, int* o2, int* o3); // +0x24
    virtual void v10();
    virtual void v11();
    virtual void Blit(int a, int b, int c);                                 // +0x30
};
struct RtParams {
    char pad0[0x0c];
    int f0c, f10;
    int pad14;
    int f18, f1c, f20, f24;
};
struct RtJobA {
    char pad0[0x30];
    RtParams* p;                    // +0x30
    void Run();
};
struct RtJobB {
    char pad0[0x18];
    RtParams* p;                    // +0x18
    void Run();
};
static __forceinline void UploadTargetA(TargetObj* obj)
{
    rw::graphics::Raster::Locked info;
    Tex* t = obj->tex;
    if (t->Lock(2, 0, info)) {
        int wh[2];
        wh[0] = -1;
        wh[1] = -1;
        ((SizeSource*)::SP::ThumbnailManager())->GetSize(wh);
        ((Blitter*)::SP::GraphicsSystem_0067dda0())->Blit(wh[0], wh[1], (int)info.pixelData);
        if (!(obj->flags & 1))
            ((TargetFactory*)::SP::TextureManager())->Register(obj);
        obj->tex->Unlock(info);
    }
}
static __forceinline void UploadTargetB(TargetObj* obj)
{
    Tex* t = obj->tex;
    rw::graphics::Raster::Locked info;
    if (t->Lock(2, 0, info)) {
        int wh[2];
        wh[0] = -1;
        wh[1] = -1;
        ((SizeSource*)::SP::ThumbnailManager())->GetSize(wh);
        ((Blitter*)::SP::GraphicsSystem_0067dda0())->Blit(wh[0], wh[1], (int)info.pixelData);
        t->Unlock(info);
    }
}
struct RefHolder {
    char pad0[8];
    TargetObj* p;                   // +8
};
struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};
struct IJobBase {                   // primary base of JobInfo (vptr at +0)
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual int GetId();                                    // +0x10 (slot 4)
};
struct CVSBase {                    // vptr at +4, refcount at +8
    virtual void cv0();
    int rc8;
    CVSBase() { rc8 = 0; }
};
struct JobInfo : IJobBase, CVSBase {    // 0x1c bytes, "Graphics" heap
    bool bound;                                             // +0xc
    IRefObj* owner;                                         // +0x10
    int arg14;                                              // +0x14
    int arg18;                                              // +0x18
    JobInfo() { bound = false; owner = 0; }
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual int GetId();
    virtual void cv0();
};
struct MsgAtomic {
    volatile long v;
    MsgAtomic(long value) { _InterlockedExchange(&v, value); }
};
struct MsgBase {
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
    MsgAtomic rc;                   // +4
    MsgBase() : rc(0) {}
};
struct JobMsgData {                 // the payload: constructed first, laid out after the interface
    JobInfo* job;                   // +8
    int pad0c;
    int arg10;                      // +0x10
    JobMsgData() { arg10 = 0; }
    void Set(JobInfo* j, int a) { job = j; arg10 = a; }
};
struct JobMsg : JobMsgData, MsgBase {   // 0x18 bytes
    int pad14;
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
};
struct MsgBuf {
    int a;
    int b;
    char flag;
    int d, e;
    int tag;
    JobMsg* msg;
    int g, h, i, j;
};
struct SinkObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void Post(int id, int zero, void* msg);         // +0x78
};
inline SinkObj* GetSink() { return ::SP::Renderer<SinkObj>(); }  // 0x0067dd50
template <class T> struct SmartP {
    T* p;
    SmartP(T* x) : p(x) { if (p) p->AddRef(); }
    ~SmartP() { if (p) p->Release(); }
    T* operator->() const { return p; }
};
#define FLT_BIG 3.402823466e+38f
struct Vector3_s007b_55f0 {
    float x, y, z;
    Vector3_s007b_55f0() {}
    Vector3_s007b_55f0(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Bounds6_s007b_55f0 {
    Vector3_s007b_55f0 mn;
    Vector3_s007b_55f0 mx;
    Bounds6_s007b_55f0() { mn = Vector3_s007b_55f0(FLT_BIG, FLT_BIG, FLT_BIG); mx = Vector3_s007b_55f0(-FLT_BIG, -FLT_BIG, -FLT_BIG); }
    void Expand(const Vector3_s007b_55f0* p, int n, int stride);       // 007b4c10 0x007b4c10
};
struct MeshGeom {
    int count;                      // +0x10
    const Vector3_s007b_55f0* verts;           // +0x14
    char pad8[2];
    unsigned short stride;          // +0x1a
};
struct MeshEntry {                  // 0x20 bytes
    char pad0[0x10];
    MeshGeom geom;
    char pad1c[4];
};
struct MeshObj {
    char pad0[8];
    MeshEntry* entries;             // +8
};
struct MeshVec {
    MeshObj** begin;
    MeshObj** end;
};
int __cdecl FindEntry(MeshObj* o, int a, int b, int c, int d);   // 0071ddc0
struct FrameRect {
    float offX, offY;
    float padX, padY;
    FrameRect(float ox, float oy, float px, float py) : offX(ox), offY(oy), padX(px), padY(py) {}
    FrameRect& operator=(const FrameRect& r) { offX = r.offX; offY = r.offY; padX = r.padX; padY = r.padY; return *this; }
};
struct ViewParams {
    char pad0[0x3c];
    float offX;                     // +0x3c
    float offY;                     // +0x40
    float padX;                     // +0x44
    float padY;                     // +0x48
    float scale;                    // +0x4c
    float sx, sy;                   // +0x50, +0x54
    float z;                        // +0x58
};
struct ViewNode {
    char pad0[0x0c];
    ViewParams** params;            // +0xc
};
struct FrameScene {
    char pad0[8];
    Pair wh;                        // +8
    ViewNode* node;                 // +0x10
    char pad14[0x08];
    TargetObj* target;              // +0x1c
    float fitSize;                  // +0x20
    float fitAspect;                // +0x24
};
struct FrameJob {
    char pad0[0x18];
    int a18, b1c;                   // +0x18, +0x1c
    char pad20[4];
    int h;                          // +0x24
    int w;                          // +0x28
    unsigned char* data;            // +0x2c  (RGBA, 4 bytes per pixel)
    FrameScene* sc;                 // +0x30
    void Fit();
    void FitAspect();
    void FinishRender();                             // 0x007b2e10
};
struct Matrix3 {
    Vector3_s007b_55f0 row0, row1, row2;
    Matrix3& Assign(const Matrix3& m);          // 0041cb40
};
Matrix3& Matrix3::Assign(const Matrix3& m)
{
    ((::rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(
        *(const ::rw::math::fpu::Matrix33Template<float, 0>*)&m);
    return *this;
}
namespace SP {
struct FrustumBuilder { void Build(const void* view); };                                        // 0x006ffe00
}
struct XForm {                      // transform block: flags, change counter, position, scale, basis
    unsigned short flags;           // +0
    unsigned short rev;             // +2
    Vector3_s007b_55f0 pos;                    // +4
    float scale;                    // +0x10
    Matrix3 m;                      // +0x14

};
struct cFrustumCull {
    unsigned int data[0x3c];
    void Setup(const float* viewProj) { reinterpret_cast<SP::FrustumBuilder*>(this)->Build(viewProj); }  // 006ffe00
    unsigned FrustumTestSphere(const float* a, const float* b, int c);   // 00700120
};
typedef ::SP::cViewer FitViewer;
struct FitScene {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void Attach(int zero, FitViewer* v);            // +0x20
};
struct FitDevice {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12();
    virtual bool Select(int target);                        // +0x34
    virtual FitScene* GetScene();                           // +0x38
    virtual int GetCurrent();                               // +0x3c
};
struct FitApp {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual FitDevice* GetDevice();                         // +0x50
};
extern const Matrix3 g_identityBasis;       // 01635788
struct Mat16 { float m[16]; };
    void* operator new(unsigned int, char*, int, int, int, int); // 0x00f473a0
// ---- items of slice s007b55f0 end

// ---- items of slice s007b6570 begin
extern float const kOne;              // 0x01485720
extern float g_1485720;
int g_16f8b10[16];
extern int g_16f8c70[16];
float kMaxFitIterations = 5000.0f;                                // 0x0140f7ac
struct Tgt3; struct Tgt3Q; struct Tgt3P; typedef ::SP::cViewer cViewer_s007b_6570;
struct GfxA {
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void f57(int* out);
};
struct GfxB {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void f6(int* out);
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void f22(int* a, int* b, int c, float d);
    virtual void v17();
    virtual void v18();
    virtual void f25(int a, int b, int c, int d, int e);
};
struct FitScene_s007b_6570 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void Attach(int zero, cViewer_s007b_6570* v);
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void s19();
};
struct FitDevice_s007b_6570 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual int f7();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual bool Select(int target);
    virtual FitScene_s007b_6570* GetScene();
    virtual int GetCurrent();
};
struct App {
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual FitDevice_s007b_6570* f20();
};
struct Mgr67dd50 {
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void f30(void* self, int z, void* st);
};
struct Tgt3 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void f3(int a, int b, int c, int d);
};
struct SlotObj {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual Tgt3* f4();
};
struct Tgt3P {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void f3(int a, void* p, int c, int d);
};
struct Obj79 {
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual Tgt3Q* f79();
};
struct Tgt3Q {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void f3(int a, int b, void* p, int d);
};
struct Obj0c {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void f3(int a, int b, void* p, int d);
};
struct ViewerRef { int viewer; int z0, z1, z2; };      // {viewer,0,0,0} context handed to job callbacks
typedef ::SP::cViewer cViewer_s007b_6570;

inline Mgr67dd50* Mgr_67dd50() { return ::SP::Renderer<Mgr67dd50>(); }  // 0x0067dd50
struct AtomicInt32 {
    volatile long mn;
    void Set(long v) { _InterlockedExchange(&mn, v); }
};
struct MsgHdr {
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt32 mRefCount;     // +0x04
    int f8;
    int fc;
    int f10;
    int f14;
    MsgHdr() : f10(0) {}
};
struct MsgBase_s007b_6570 : MsgHdr {
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
    MsgBase_s007b_6570() { volatile long* p = &mRefCount.mn; _InterlockedExchange(p, 0); }
};
struct Msg : MsgBase_s007b_6570 {
    Msg() {}
    virtual void s0();
};
struct MsgRef {
    Msg* p;
    MsgRef(Msg* x) : p(x) { if (p) ((void(__thiscall*)(Msg*))(*(void***)p)[1])(p); }
    ~MsgRef() { p->Release(); }
};
struct Obj14 { char pad[0xc]; Obj0c* o; };
struct ThumbA {
    char pad[0x10];
    cViewer_s007b_6570* viewer;     // +0x10
    Obj14*   p14;        // +0x14

    void Run6570(int a1, int a2, int* a3, int a4);
};
struct ThumbB {
    char pad0[0xc];
    cViewer_s007b_6570* viewerA;     // +0x0c
    cViewer_s007b_6570* viewerB;     // +0x10
    int      m14[16];     // +0x14
    int      m54[16];     // +0x54
    int      r94[2];      // +0x94
    int      r9c[2];      // +0x9c
    char     pada4[4];
    Obj79*   oa8;         // +0xa8
    char     padac[0x14];
    GfxB*    oc0;         // +0xc0
    char     padc4[0x14];
    bool     bd8;         // +0xd8
    void Fn3820(cViewer_s007b_6570* v, int* r, int a);    // 0x7b3820
    void Run6730(int a1, int a2, int a3, int a4);
};
struct ThumbC {
    char pad0[0x108c];
    cViewer_s007b_6570* viewer;    // +0x108c
    char pad1[0x10f4 - 0x1090];
    int      raster[2]; // +0x10f4
    ThumbC*  next;      // +0x10fc
    void Fn49f0(int a, int b, ViewerRef* c, int d);   // 0x7b49f0
    void Run68f0(int flag, int a2, int a3, int a4, int a5);
};
struct JobStatus {
    int  one;
    int  zero;
    char flag;
    int  z[8];
};
struct ThumbD {
    char pad0[0xc];
    SlotObj** begin;   // +0x0c
    SlotObj** end;     // +0x10
    char pad1[0x10];
    int count;         // +0x24 ... (+0x14..+0x23 above)
    int index;         // +0x28
    int msgId;         // +0x2c
    int msgArg;        // +0x30
    void Fn49f0(int a, int b, int c, int d);   // 0x7b49f0
    void Run6980(int a, int b, int c, int d);
};
struct ItemList2 {
    char pad0[0x20];
    IItem** begin;      // +0x20
    IItem** end;        // +0x24
    __declspec(noinline) void Other();
    void Fn(int a, int b, int c, int d);
};
struct IRef2 { virtual void s0(); virtual void s1(); virtual void Release2(); };
struct VBase {
    IRef2** mBegin;
    IRef2** mEnd;
    ~VBase() {
        if (mBegin && ((int*)mBegin)[-1])
            operator delete[](mBegin);
    }
};
struct ReleaseRefVector : VBase {
    ~ReleaseRefVector();
};
static inline void DestroyRange(IRef2** first, IRef2** last)
{
    for (; first < last; ++first)
        if (*first) (*first)->Release2();
}
struct IRef1 { virtual void s0(); virtual void Release1(); };
struct RefP1 {
    IRef1* p;
    ~RefP1() { if (p) p->Release1(); }
};
struct Str16 {
    unsigned short* mBegin;
    unsigned short* mEnd;
    unsigned short* mCap;
    ~Str16() {
        if ((((int)mCap - (int)mBegin) & ~1) > 2 && mBegin)
            operator delete[](mBegin);
    }
};
struct Base0 {
    virtual ~Base0() {}
};
struct AbilityA : Base0 {
    char  pad[0x40 - 4];
    RefP1 m40;        // +0x40
    Str16 m44;        // +0x44
    char  pad50[4];
    RefP1 m54;        // +0x54
    ~AbilityA();
};
struct AtomicLong {
    volatile long mn;
    long Add(long v) { return _InterlockedExchangeAdd(&mn, v); }
};
static inline long AtomicAdd(volatile long* p, long v) { return _InterlockedExchangeAdd(p, v); }
struct RcObj { char pad[8]; AtomicLong rc; };
struct AtomicPtr {
    RcObj* p;
    ~AtomicPtr() {
        if (p) {
            AtomicLong* c = &p->rc;
            _InterlockedDecrement(&c->mn);
            long v = c->Add(0);
            if (v < 1) c->Add(1);
            else c->Add(0);
        }
    }
};
struct AbilityB : Base0 {
    char      pad[4];
    AtomicPtr m8;     // +0x08
    char      padc[4];
    RefP1     m10;    // +0x10
    char      pad14[4];
    char*     mBegin; // +0x18
    char*     mEnd;
    char*     mCap;   // +0x20
    ~AbilityB();
};
struct FitVec3 {
    float x, y, z;
    FitVec3() {}
    FitVec3(float a, float b, float c) : x(a), y(b), z(c) {}
    FitVec3 operator+(const FitVec3& b) const { return FitVec3(x + b.x, y + b.y, z + b.z); }
    FitVec3 operator-(const FitVec3& b) const { return FitVec3(x - b.x, y - b.y, z - b.z); }
    FitVec3 operator*(float s) const { return FitVec3(x * s, y * s, z * s); }
    FitVec3& operator+=(const FitVec3& b) { x += b.x; y += b.y; z += b.z; return *this; }
};
struct FitMatrix3 {
    FitVec3 row0, row1, row2;
    FitMatrix3& Assign(const FitMatrix3& m);          // 0x41cb40
};
FitMatrix3& FitMatrix3::Assign(const FitMatrix3& m)
{
    ((::rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(
        *(const ::rw::math::fpu::Matrix33Template<float, 0>*)&m);
    return *this;
}
struct XForm2 {                                     // flags, change counter, position, scale, basis
    unsigned short flags;                             // +0
    unsigned short rev;                               // +2
    FitVec3 pos;                                      // +4
    float scale;                                      // +0x10
    FitMatrix3 m;                                     // +0x14
    void PreRotateY(float a);                         // 0x6baa70
};
struct FitFrustumCull {
    char data[0xf0];
    void Setup(const float* viewProj) { reinterpret_cast<SP::FrustumBuilder*>(this)->Build(viewProj); }  // 0x6ffe00
    unsigned FrustumTestSphere(const float* a, const float* b, int c); // 0x700120
};
struct SphV {
    float x, y, z;
    SphV() {}
    SphV(const SphV& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Sphere6 { SphV c; SphV e; };
struct SphereVec { Sphere6* begin; Sphere6* end; };
extern const FitMatrix3 g_identityBasisFit;           // 0x1635788
// cSPTransform as the frustum fit constructs it: the identity, with the basis copied row by row.
struct FitViewTransform : public XForm2 {
    __forceinline FitViewTransform()
    {
        flags = 0;
        rev = 0;
        pos.x = g_defaultPosX;
        pos.y = g_defaultPosY;
        pos.z = g_defaultPosZ;
        scale = kOne;
        m.row0 = FitVec3(g_identityBasisFit.row0.x, g_identityBasisFit.row0.y, g_identityBasisFit.row0.z);
        m.row1 = FitVec3(g_identityBasisFit.row1.x, g_identityBasisFit.row1.y, g_identityBasisFit.row1.z);
        m.row2 = FitVec3(g_identityBasisFit.row2.x, g_identityBasisFit.row2.y, g_identityBasisFit.row2.z);
    }
    const FitVec3& GetPos() const { return pos; }
    void SetPos(const FitVec3& p) { flags |= 4; rev++; pos = FitVec3(p.x, p.y, p.z); }
};
struct FitJob {
    char FitBoundsToFrustum(SphereVec* v, cViewer_s007b_6570* vw, const float* c, const float* off, float* fov);
    void RunFitCamera(SphereVec* v, cViewer_s007b_6570* vw, int target, const float* c, float k, float yaw);
};
// ---- items of slice s007b6570 end

// ---- items of slice s007b7ac0 begin
float g_Pi = 3.1415927f;                          // 0x0153c158
uint32_t g_shaderData223 = 0;            // 0x016f6e34
float g_OneOver180 = 0.0055555557f;                  // 0x0140ffcc
#pragma intrinsic(_InterlockedExchange)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct RenderVec3 {
    float x, y, z;
    RenderVec3() {}
    RenderVec3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    RenderVec3(const RenderVec3& v) : x(v.x), y(v.y), z(v.z) {}
    RenderVec3 Cross(const RenderVec3& b) const
    {
        return RenderVec3(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x);
    }
};
struct RenderMatrix3 {
    RenderVec3 row0, row1, row2;
};
struct RenderXForm {
    unsigned short flags;           // +0
    unsigned short rev;             // +2
    RenderVec3 pos;                 // +4
    float scale;                    // +0x10
    RenderMatrix3 m;                // +0x14
};
struct __declspec(align(16)) RenderRwMatrix {
    RenderVec3 right; uint32_t flags;
    RenderVec3 up;    uint32_t reserved1;
    RenderVec3 at;    uint32_t reserved2;
    RenderVec3 pos;   uint32_t reserved3;
};
extern const RenderMatrix3 g_identityBasisRender; // 0x01635788
extern const RenderVec3 g_defaultPos;             // 0x01635648
inline float DegreesToRadians(float degrees) { return degrees * g_Pi * g_OneOver180; }
void SphericalFromCartesian(RenderVec3 pos, float* theta, float* phi, float* radius); // 0x007b2600
typedef ::SP::cViewer RenderViewer7ac0;
struct RenderInfo {
    RenderViewer7ac0* viewer;
    int a, b, c;
};
struct RenderLayer {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2();
    virtual void Render(int p1, int p2, RenderInfo* info, int p4);      // +0x0c
};
struct ThumbSettings {
    uint32_t reserved00[4];
    RenderLayer* mpRenderer;        // +0x10
    int mMode;                      // +0x14
    // The assumption makes cl read mMode again for each test, as the original does.
    __forceinline bool IsMode(int mode) const { __assume(this != 0); return mMode == mode; }
};
struct IRasterSource {              // 0x0067dd40
    PV8 PV8 PV8 PV8 PV8 PV8 PV
    virtual void GetCaptureRaster(int* handle);                          // +0xc4
    PV4 PV2 PV
    virtual void GetTargetRaster(int* handle);                           // +0xe4
};
struct ICapture {                   // 0x0067ddb0
    PV4 PV2
    virtual void GetSize(int* wh);                                       // +0x18
    PV8 PV4 PV2
    virtual void CaptureTile(RenderViewer7ac0* v, int* target, int* source, int p4, float alpha); // +0x54
    virtual void Capture(int* source, int* target, int p4, float alpha); // +0x58
};
struct IBlitter {                   // 0x0067dda0
    PV8 PV
    virtual void MeasureSomething(int w, int h, int* o0, int* o1, int* o2, int* o3); // +0x24
};
struct ThumbMessageData {                       // the payload: constructed first, laid out after the interface
    RenderViewer7ac0* mpViewer;     // +8
    int reserved0c;
    int m10;                        // +0x10
    int reserved14;
    ThumbMessageData() { m10 = 0; }
    void SetViewer(RenderViewer7ac0* viewer) { mpViewer = viewer; }
};
struct ThumbMessage : ThumbMessageData, MsgBase {     // 0x18 bytes
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
};
struct IRenderMessageServer {
    PV4 PV
    virtual void PostMessage(uint32_t id, ThumbMessage* msg, int zero);  // +0x14
};
IRenderMessageServer* MessageServer(); // 0x0067dcc0

IRenderMessageServer* MessageServer()
{
    return (IRenderMessageServer*)::SP::MessageServer();
}
struct RenderProperty {
    uint32_t data[4];
    uint8_t flags;                  // +0x10
    uint8_t reserved11;
    unsigned short type;            // +0x12
    __forceinline const float* Items() const
    {
        if (flags & 0x30)
            return *reinterpret_cast<float* const*>(this);
        return type ? reinterpret_cast<const float*>(this) : 0;
    }
};
struct RenderPropertyList {
    PV8 PV2
    virtual RenderProperty* GetProperty(uint32_t id);                    // +0x28
    int GetIntProperty(uint32_t id);                                     // 0x006a2660
};
int RenderPropertyList::GetIntProperty(uint32_t id)
{
    return ((const ::SP::cDirectPropertyList*)this)->GetIntProperty(id);
}
struct cRenderThumbnailMgr {
    uint32_t reserved00[4];
    RenderViewer7ac0* mpViewer;     // +0x10
    ThumbSettings* mpSettings;      // +0x14

    __declspec(noinline) void FinishSingle();                                                 // 0x007b35a0
    __declspec(noinline) void FinishTiled(int tileSize);                                      // 0x007b3630
    void Render(int p1, int p2, const RenderInfo* ri, int p4);
};
// ---- items of slice s007b7ac0 end

// ---- items of slice s007b87f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_1410024[];
extern void* g_vtbl_1410014[];
extern void* g_vtbl_13ec458[];
extern void* g_vtbl_13eb938[];
#pragma float_control(precise, off, push)
#pragma float_control(pop)
void operator delete[](void*);   // 0x00f47380
struct Pair2 { int a, b; };
struct RawVec {
    Pair2* begin;
    Pair2* end;
    Pair2* cap;
    void push_back(Pair2* p);
    void DoInsertValue(Pair2* pos, Pair2* p);   // out-of-line vector grow (006ec390)
};
struct VecPair {
    char pad0[0x24];
    RawVec v;                           // +0x24
    void Push(Pair2* p);
};
void RawVec::push_back(Pair2* p)
{
    Pair2* e = end;
    if (e < cap) {
        end = e + 1;
        if (e)
            *e = *p;
    } else {
        DoInsertValue(e, p);
    }
}
struct PostFilterVec {
    void* b; void* e; void* c;
    void erase(void* first, void* last);   // 00d018d0
    void* begin() { return b; }
    void* end() { return e; }
    bool empty() const { return b == e; }
    void clear() { erase(begin(), end()); }
};
struct cJobPostFilter {
    virtual void v0();
    virtual void Release();             // vtbl+4
    char pad0[0x18 - 4];
    int* m_p18;                         // +0x18
    char pad1[0x24 - 0x1c];
    PostFilterVec m_vec;                // +0x24
    char pad2[0x38 - 0x30];
    SP::cViewer* m_viewer;           // +0x38
    char pad3[0x80 - 0x3c];
    bool m_flag;                        // +0x80
    bool m_b81;                         // +0x81
    void Shutdown();
    void Init(bool b81);
    void Init(int a, const int* p, const int* q, bool b81);
};
typedef unsigned int uint;
void operator delete(void*, const char*, int, int, int, int);
struct RefVec_s007b_87f0 {  // 0041eb80 = ~RefVector
    void* b;
    void* e;
    void* c;
    void Destroy();
};
struct IRel { virtual void v0(); virtual void Release(); };
// the destructor's view of cFilterRes: two bases (vtables 0x13eb938 / 0x13ec458 restored on exit), two released
// references at +0xa4 / +0xa8 and the reference vector at +0xac, destroyed by its out-of-line destructor
struct cFilterResBase0 { virtual void Slot0(); ~cFilterResBase0() {} };
struct cFilterResBase1 { virtual void Slot0(); ~cFilterResBase1() {} };
struct cFilterResRef {
    IRel* mp;
    ~cFilterResRef() { if (mp) mp->Release(); }
};
struct cFilterResVec { void* mBegin; void* mEnd; void* mCap; ~cFilterResVec(); };
struct cFilterResObj : cFilterResBase0, cFilterResBase1 {
    int m08, m0c, m10;
    char pad14[0x94 - 0x14];
    int m94, m98, m9c, ma0;
    cFilterResRef ma4;                  // +0xa4
    cFilterResRef ma8;                  // +0xa8
    cFilterResVec mac;                  // +0xac
    ~cFilterResObj();
};
struct cFilterRes {
    void** vtbl0;                       // +0
    void** vtbl1;                       // +4
    int m08, m0c, m10;
    char pad14[0x94 - 0x14];
    int m94, m98, m9c, ma0;             // -1
    IRel* ma4;                          // +0xa4
    IRel* ma8;                          // +0xa8
    RefVec_s007b_87f0 mac;                         // +0xac..0xb7
    char padb8[0xc0 - 0xb8];
    int mc0;
    char mc4;
    char padc5[0xd8 - 0xc5];
    char md8;
    cFilterRes* Ctor();
};
typedef ::SP::cViewer cViewer_s007b_87f0;
static __forceinline cViewer_s007b_87f0* NewViewer()
{
    return new ("Graphics", 0, 0, 0, 0) cViewer_s007b_87f0();
}
struct IRC2 { virtual void AddRef(); virtual void Release(); };
struct ARC {
    IRC2* p;
    ARC(IRC2* q) : p(q) { if (p) p->AddRef(); }
    ~ARC() { if (p) p->Release(); }
};
struct FilterRef {
    cJobPostFilter* mpObject;
    void reset() { cJobPostFilter* p = mpObject; if (p) { mpObject = 0; p->Release(); } }
};
struct FilterVec {
    FilterRef* mpBegin;
    FilterRef* mpEnd;
    FilterRef* mpCap;
    FilterRef& operator[](uint i) { return mpBegin[i]; }
    void clear() { erase(mpBegin, mpEnd); }
    bool empty() const { return mpBegin == mpEnd; }
    uint size() const { return (uint)(mpEnd - mpBegin); }
    void push_back(const ARC& v);                                // 007a6ac0
    void erase(FilterRef* first, FilterRef* last);   // eastl::vector<AutoRefCount<..>>::erase
};
struct cFilterChainJob {
    char pad0[0xc];
    FilterVec mFilters;                 // +0xc
    char pad18[0x20 - 0x18];   // allocator
    bool mInitialized;                  // +0x20
    void Shutdown();
    int  AddFilter(IRel* p);
};
struct CaptureCam {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    int pad[2];
    float radius;                       // +0xc
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct CapBox {
    Vec3 mn;
    Vec3 mx;
    void MakeEmpty() {
        mn = Vec3(FLT_MAX, FLT_MAX, FLT_MAX);
        mx = Vec3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    }
    void Inflate(float r) {
        mn.x -= r; mn.y -= r; mn.z -= r;
        mx.x += r; mx.y += r; mx.z += r;
    }
};
struct CapBoxVec {
    CapBox* b; CapBox* e; CapBox* c;
    int mAllocatorSlot[2];
    CapBoxVec() : b(0), e(0), c(0) {}
    __declspec(noalias) void DoInsertValue(CapBox* pos, const CapBox* v);  // 00424010
    void push_back(const CapBox& v) {
        if (e < c) { *e = v; ++e; }
        else DoInsertValue(e, &v);
    }
    ~CapBoxVec() { if (b && ((int*)b)[-1]) operator delete[](b); }
};
struct IPlanetLightingMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void GetSunDir(Vec3& out);                                     // +0x24
};
struct IPlanetThumbMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void FrameBBoxes(CapBoxVec& boxes, cViewer_s007b_87f0* v, unsigned int key, const Vec3& origin, float fov, float yaw); // +0x50
};
struct cPlanetCapture {
    char pad0[0xc];
    bool mInit;                         // +0xc
    char pad1[3];
    cViewer_s007b_87f0* mViewer;                   // +0x10
    EA::AutoRefCount<CaptureCam> mCam;             // +0x14
    void Setup(CaptureCam* cam);
};
struct cImageObj {
    virtual void AddRef();
    virtual void Release();
    int mRefCount;                      // +0x04
    EA::ResourceMan::Key mKey;          // +0x08
};
inline void* GetRTTManager() { return ::SP::GraphicsSystem_0067dda0(); }  // 0x0067dda0
extern "C" char WriteTextureAsyncFallback(void*, void*, struct IResProv*, struct Key3*);   // 0x006b4b60
struct cCSAJobInfo;
struct IModelWorld;
struct cCSAThumbnailJob {
    char pad0[0x10];
    IModelWorld* mModelWorld;           // +0x10
    IModelWorld* mBackgroundModelWorld; // +0x14
    SP::cViewer* mViewer;               // +0x18
    SP::cViewer* mFilterViewer;         // +0x1c
    EA::AutoRefCount<cCSAJobInfo> mInfo;   // +0x20
    void RenderLargeTiledImage(int a0, int a1, int* a2, int a3);
};
// ---- items of slice s007b87f0 end

// ---- items of slice s007b97d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct TerrainFilter {
    virtual void slot0();
    virtual void Release();             // vtable +4
    void InnerTeardown() { reinterpret_cast<cJobPostFilter*>(this)->Shutdown(); }  // 007b9620
};
struct TerrainMgr {
    char pad0[0x10d1];
    bool m_terrainFilterInitialized;    // +0x10d1
    TerrainFilter* m_filter0;           // +0x10d4
    TerrainFilter* m_filter1;           // +0x10d8
    TerrainFilter* m_filter2;           // +0x10dc
    SP::cViewer* m_viewer;                   // +0x10e0
    void Teardown();
};
// ---- items of slice s007b97d0 end

// ---- items of slice s007bb670 begin
struct AmbOccThumb {
    char reserved[0xc];
    int  m0c;                // +0xc
    int  m10;                // +0x10
    char reserved2[0x94];
    EA::AutoRefCount<SP::cIModelWorld> mModelWorld;  // +0xa8
    char reserved3[0x18];
    bool mActive;            // +0xc4
    void Shutdown()
    {
        if (mActive) {
            mModelWorld.Reset();
            m0c = 0;
            m10 = 0;
            mActive = false;
        }
    }
};
struct AmbOccDoneMsg {
    void* vtbl;
    int mRefCount;
    int mPassIndex;          // +0x08
    int reserved0c;
    int mUserData;           // +0x10
    int reserved14;
    int mPassCount;          // +0x18
    int reserved1c;
    int mGatherAllocID;      // +0x20
    int reserved24;
    int mGatherPageID;       // +0x28
    int reserved2c;
    int mPropListID;         // +0x30
};
struct AmbOccMessageData {      // the payload: constructed first, laid out after the interface
    int  mUserData;          // +8
    int  reserved0c;         // +0xc
    int  mGatherAllocID;     // +0x10
    int  reserved14;
    int  mGatherPageID;      // +0x18
    int  reserved1c;
    int  mPropListID;        // +0x20
    int  reserved24;
    int  mField28;           // +0x28
    int  reserved2c;
    AmbOccMessageData() { mField28 = 0; }
    void SetInt(int index, int value) { (&mUserData)[2 * index] = value; }   // 8-byte data slots
};
struct AmbOccBehaviorMessage : AmbOccMessageData, MsgBase {
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
};
struct AmbOccMessageServer {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3(); virtual void slot_4();
    virtual void Send(int id, AmbOccBehaviorMessage* msg, int a); // +0x14
};
struct AmbOccThumbnailMgr {
    char reserved[0x10c8];
    EA::AutoRefCount<SP::cMWModel> mSkinModel;  // +0x10c8
    char reserved2[0x10fc - 0x10cc];
    EA::AutoRefCount<cFilterChainJob> mFilterChain;  // +0x10fc
    EA::AutoRefCount<AmbOccThumb> mThumbs[1024];    // +0x1100

    void AmbOccDone(AmbOccDoneMsg* msg); // 0x007bbde0
};
// ---- items of slice s007bb670 end

// ---- items of slice s007bbf80 begin
extern float g_defaultFloat;                                   // 0x15d1168
template <class T>
struct ScopedRef {
    T* mpObject;
    ScopedRef(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~ScopedRef() { if (mpObject) mpObject->Release(); }
    void reset() { T* t = mpObject; if (t) { mpObject = 0; t->Release(); } }
    ScopedRef& operator=(T* p) {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
struct DilateProperty {
    uint32_t v;
    uint8_t  reserved04[0xc];
    uint8_t  flags;          // +0x10
    uint8_t  reserved11;
    uint16_t type;           // +0x12
};
static inline float DilatePropGetFloat(DilateProperty* p) {
    float* r;
    uint16_t t = p->type;
    if (t == 0xd || t == 0x10) {
        if (p->flags & 0x30)
            r = *reinterpret_cast<float**>(p);
        else
            r = reinterpret_cast<float*>(t != 0 ? p : 0);
    } else {
        r = &g_defaultFloat;
    }
    return *r;
}
struct DilatePropertyList {
    virtual int AddRef();
    virtual int Release();
    virtual void slot_2(); virtual void slot_3(); virtual void slot_4(); virtual void slot_5();
    virtual void slot_6(); virtual void slot_7(); virtual void slot_8(); virtual void slot_9();
    virtual DilateProperty* GetProperty(uint32_t id);          // slot 10 (+0x28)
};
struct DilatePostMsg;
struct DilateFilterChain;
struct IDilateLayerMgr {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3(); virtual void slot_4();
    virtual void slot_5(); virtual void slot_6(); virtual void slot_7(); virtual void slot_8(); virtual void slot_9();
    virtual void slot_10(); virtual void slot_11(); virtual void slot_12(); virtual void slot_13(); virtual void slot_14();
    virtual void slot_15(); virtual void slot_16(); virtual void slot_17(); virtual void slot_18(); virtual void slot_19();
    virtual void slot_20(); virtual void slot_21(); virtual void slot_22(); virtual void slot_23(); virtual void slot_24();
    virtual void slot_25(); virtual void slot_26(); virtual void slot_27(); virtual void slot_28(); virtual void slot_29();
    virtual void Post(DilateFilterChain* sender, int a, DilatePostMsg* msg); // slot 30 (+0x78)
};
inline IDilateLayerMgr* GetDilateLayerMgr() { return ::SP::Renderer<IDilateLayerMgr>(); }  // 0x0067dd50
struct IDilateRttMgr {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3(); virtual void slot_4();
    virtual void slot_5(); virtual void slot_6(); virtual void slot_7(); virtual void slot_8(); virtual void slot_9();
    virtual void slot_10(); virtual void slot_11(); virtual void slot_12(); virtual void slot_13(); virtual void slot_14();
    virtual void slot_15(); virtual void slot_16(); virtual void slot_17(); virtual void slot_18(); virtual void slot_19();
    virtual void slot_20(); virtual void slot_21(); virtual void slot_22(); virtual void slot_23(); virtual void slot_24();
    virtual void slot_25(); virtual void slot_26(); virtual void slot_27(); virtual void slot_28(); virtual void slot_29();
    virtual void slot_30(); virtual void slot_31(); virtual void slot_32(); virtual void slot_33(); virtual void slot_34();
    virtual void slot_35(); virtual void slot_36(); virtual void slot_37(); virtual void slot_38(); virtual void slot_39();
    virtual void slot_40(); virtual void slot_41(); virtual void slot_42();
    virtual void GetRectAC(SP::cRenderTargetRectID* out);       // slot 43 (+0xac)
    virtual void GetRectB0(SP::cRenderTargetRectID* out);       // slot 44 (+0xb0)
    virtual void slot_45(); virtual void slot_46(); virtual void slot_47(); virtual void slot_48(); virtual void slot_49();
    virtual void GetRectC8(SP::cRenderTargetRectID* out);       // slot 50 (+0xc8)
    virtual void slot_51(); virtual void slot_52(); virtual void slot_53(); virtual void slot_54(); virtual void slot_55();
    virtual void GetRectE0(SP::cRenderTargetRectID* out, int index); // slot 56 (+0xe0)
};
struct DilateChainBaseA {
    virtual int AddRef();
    virtual int Release();
};
struct DilateChainBaseB {
    virtual void slot_0();
    virtual void slot_1();
    int mRefCount;
    DilateChainBaseB() { mRefCount = 0; }
};
struct DilateFilterChain : DilateChainBaseA, DilateChainBaseB {
    int mVecBegin, mVecEnd, mVecCap, mAlloc0, mAlloc1;
    uint8_t mStarted;
    int m24, m28, m2c, m30;
    DilateFilterChain() {
        mVecBegin = 0; mVecEnd = 0; mVecCap = 0;
        mStarted = 0;
        m24 = 0; m28 = 0; m2c = 0; m30 = 0;
    }
    void AddJob(struct DilatePostFilter* job) {
        reinterpret_cast<cFilterChainJob*>(this)->AddFilter(reinterpret_cast<IRel*>(job));
    }
};
struct DilateRectVec {
    SP::cRenderTargetRectID* mpBegin;
    SP::cRenderTargetRectID* mpEnd;
    SP::cRenderTargetRectID* mpCapacity;
    void DoInsertValue(SP::cRenderTargetRectID* pPosition, const SP::cRenderTargetRectID& val); // 0x6ec390
    void push_back(const SP::cRenderTargetRectID& v) {
        SP::cRenderTargetRectID* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p) { p->mPageID = v.mPageID; p->mAllocID = v.mAllocID; }
        } else {
            DoInsertValue(p, v);
        }
    }
};
struct DilatePostFilter {
    virtual int AddRef();
    virtual int Release();
    uint32_t mRefCountV[2];
    uint32_t mMaterialId;                                      // +0x0c
    SP::cRenderTargetRectID mSrcRectID;                        // +0x10
    uint32_t mSrcRaster;                                       // +0x18
    SP::cRenderTargetRectID mDestRectID;                       // +0x1c
    DilateRectVec mAdditionalRectIDs;                          // +0x24
    uint32_t mAllocRest[3];
    float mCustomParams[16];                                   // +0x3c
    uint32_t mCallNumber;                                      // +0x7c
    uint8_t mInitialized, mDumpTexture, mClearBeforeDraw, mOverrideViewport;
    uint32_t mViewport[4];
    int mQuadrant;
    cSPColorRGBA mClearColor;                                  // +0x98
    uint32_t mTail[15];
    void ClearBeforeDraw(cSPColorRGBA color) { mClearBeforeDraw = true; mClearColor = color; }
    void SetParams(int index, float x, float y, float z, float w) {
        float* values = mCustomParams + index * 4;
        values[0] = x; values[1] = y; values[2] = z; values[3] = w;
    }
    DilatePostFilter();                                        // 0x7b8550
    void Connect(uint32_t id, SP::cRenderTargetRectID* a, SP::cRenderTargetRectID* b, int flag) {
        reinterpret_cast<cJobPostFilter*>(this)->Init((int)id, (const int*)a, (const int*)b, flag != 0);
    }
    void Init(int flag) {
        reinterpret_cast<cJobPostFilter*>(this)->Init(flag != 0);
    }
};
struct DilateBehaviorMessageHdr {
    virtual void slot_0();
    virtual int AddRef();
    virtual int Release();
    volatile long mRef;
    uint32_t mUserData;                                        // +0x08
    uint32_t reserved0c;
    uint32_t mChainPtr;                                        // +0x10
    uint32_t reserved14;
    uint32_t mField18;
    uint32_t mField1c;
    DilateBehaviorMessageHdr() { mField18 = 0; }
};
struct DilateBehaviorMessageBase : DilateBehaviorMessageHdr {
    virtual void slot_0();
    virtual int AddRef();
    virtual int Release();
    DilateBehaviorMessageBase() { volatile long* p = &mRef; _InterlockedExchange(p, 0); }
};
struct DilateBehaviorMessage : DilateBehaviorMessageBase {
    virtual void slot_0();
    DilateBehaviorMessage() {}
};
struct DilatePostMsg {
    int kind;
    int a;
    uint8_t b;
    int c, d;
    uint32_t id;
    DilateBehaviorMessage* data;
    int e, f, g, h;
    DilatePostMsg(DilateBehaviorMessage* bm) {
        a = 0; c = 0; d = 0;
        e = 0; f = 0; g = 0; h = 0;
        b = 0;
        kind = 1;
        data = bm;
        id = 0x21d752f;
    }
};
struct DilateReq {
    uint32_t reserved0[2];
    uint32_t mUserData;                                        // +0x08
    uint32_t reserved0c;
    uint32_t mSrcAllocID;                                      // +0x10
    uint32_t reserved14;
    uint32_t mSrcPageID;                                       // +0x18
    uint32_t reserved1c;
    uint32_t mPropListID;                                      // +0x20
};
struct DilateThumbnailMgr {
    uint8_t reserved0[0x10bc];
    bool    mMultiplyDiffuseWithAO;                            // +0x10bc
    void DilateStart(DilateReq* req);                          // 0x007bbf80
};
// ---- items of slice s007bbf80 end

// ---- items of slice s007bced0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
namespace EA {
namespace Thread {
        class AtomicInt_s007b_ced0 { public:
            volatile long mValue;
            long GetValue() const { return _InterlockedExchangeAdd((long*)&mValue, 0); }
            long Increment() { return _InterlockedIncrement((long*)&mValue); }
            long Decrement() { return _InterlockedDecrement((long*)&mValue); }
        };
}
}
namespace EA {
    template <typename T> class RefCountTemplate_s007b_ced0 { public:
        virtual ~RefCountTemplate_s007b_ced0() {}
        virtual int AddRef() { return mRefCount++ + 1; }
        virtual int Release() { int n = mRefCount - 1; mRefCount = n; if (n == 0) { mRefCount = 1; delete this; } return n; }
        T mRefCount;
    };
}
namespace EA {
    template <typename T> class AutoRefCount_s007b_ced0 { public:
        T* mpObject;
        AutoRefCount_s007b_ced0(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
        ~AutoRefCount_s007b_ced0() { if (mpObject) mpObject->Release(); }
        T* operator->() const { return mpObject; }
        operator T*() const { return mpObject; }
        AutoRefCount_s007b_ced0& operator=(T* pObject) {
            if (pObject != mpObject) {
                T* const pTemp = mpObject;
                if (pObject) pObject->AddRef();
                mpObject = pObject;
                if (pTemp) pTemp->Release();
            }
            return *this;
        }
    };
}
struct cJobPostFilter_s007b_ced0;
struct DrawCtx;
struct Vec4_s007b_ced0 {
    float x, y, z, w;
    Vec4_s007b_ced0() {}
    Vec4_s007b_ced0(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    void Set(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
};
struct cChainBaseA { virtual int AddRef(); virtual int Release(); };
struct cChainBaseB {
    virtual void b0();
    virtual void b1();
    int mRefCount;
    cChainBaseB() { mRefCount = 0; }
};
struct cFilterChainJob_s007b_ced0 : cChainBaseA, cChainBaseB {
    cJobPostFilter_s007b_ced0** mFilterBegin;                 // +0x0c  mFilters (eastl::vector<AutoRefCount<cJobPostFilter>>)
    cJobPostFilter_s007b_ced0** mFilterEnd;                   // +0x10
    cJobPostFilter_s007b_ced0** mFilterCapacity;              // +0x14
    int m18, m1c;
    unsigned char mInitialized;                    // +0x20
    int m24, m28, m2c, m30;
    cFilterChainJob_s007b_ced0() {
        mFilterBegin = 0; mFilterEnd = 0; mFilterCapacity = 0;
        mInitialized = 0;
        m24 = 0; m28 = 0; m2c = 0; m30 = 0;
    }
    void AddFilter(cJobPostFilter_s007b_ced0* pFilter)       // 0x007b9750
    {
        ((::cFilterChainJob*)this)->AddFilter((::IRel*)pFilter);
    }
    void DrawLayer(int a0, int layer, DrawCtx* ctx, int a3);   // 0x007b49f0
    void Shutdown()                                // 0x007b96d0
    {
        ((::cFilterChainJob*)this)->Shutdown();
    }
};
struct cTextureInstance {                          // refcount at +8, non-virtual
    void* mRaster;                                 // +0x00
    unsigned char mFlags;                          // +0x04
    char pad[3];
    EA::Thread::AtomicInt_s007b_ced0 mRefCount;               // +0x08
    void AddRef() { mRefCount.Increment(); }
    void Release() {
        mRefCount.Decrement();
        if (mRefCount.GetValue() < 1)
            mRefCount.Increment();
        else
            mRefCount.GetValue();
    }
};
typedef ::SP::cViewer cViewer_s007b_ced0;
struct DrawCtx {                                   // argument 3 of DrawLayer
    cViewer_s007b_ced0* viewer;
    int a, b, c;
};
struct ILayerDraw {                                // world->GetLayerDraw()
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Draw(int a0, int layer, DrawCtx* ctx, int a3);   // +0xc
};
struct cPaletteJobInfo : EA::RefCountTemplate_s007b_ced0<int> {
    int mRectId0;                                  // +0x08
    int mRectId1;                                  // +0x0c
    EA::AutoRefCount_s007b_ced0<cFilterChainJob_s007b_ced0> mPostProcessLayer;   // +0x10
    unsigned mCameraId;                            // +0x14
    unsigned mWidth;                               // +0x18
    unsigned mHeight;                              // +0x1c
    unsigned mInstance;                            // +0x20
    unsigned mGroup;                               // +0x24
    bool mUseImageSpaceFraming;                    // +0x28
    void Shutdown();
};
struct cEditorJobInfo : EA::RefCountTemplate_s007b_ced0<int> {
    int mRectId0;                                  // +0x08
    int mRectId1;                                  // +0x0c
    EA::AutoRefCount_s007b_ced0<cFilterChainJob_s007b_ced0> mPostProcessLayer;   // +0x10
    unsigned mWidth;                               // +0x14
    unsigned mHeight;                              // +0x18
    EA::AutoRefCount_s007b_ced0<cTextureInstance> mThumbnailTex;      // +0x1c
    void Shutdown();
};
struct cCSAJobInfo : EA::RefCountTemplate_s007b_ced0<int> {
    RectID mLargeRectId;                           // +0x08
    RectID mSmallRectId;                           // +0x10
    RectID mAntiAliasRectId;                       // +0x18
    unsigned mResLarge;                            // +0x20
    unsigned mResSmall;                            // +0x24
    unsigned mNumTiles;                            // +0x28
    unsigned mPhotoId;                             // +0x2c
    unsigned mGroup;                               // +0x30
    char pad34[0x40 - 0x34];
    EA::AutoRefCount_s007b_ced0<cFilterChainJob_s007b_ced0> mPostProcessLayer;   // +0x40
    eastl::string16 mName;                         // +0x44
    EA::AutoRefCount_s007b_ced0<ILayerDraw> mExtraLayer;      // +0x54
    void Shutdown();
};
struct cPaletteThumbnailJob {
    char pad0[0xc];
    bool mInitialized;                             // +0x0c
    void* mModelWorld;                             // +0x10
    cViewer_s007b_ced0* mViewer;                              // +0x14
    int mBounds[2];                                // +0x18
    unsigned mTextureSize;                         // +0x20
    int mBoundsTextureWidth;                       // +0x24
    int mBoundsTextureHeight;                      // +0x28
    unsigned char* mTempPixelData;                 // +0x2c
    EA::AutoRefCount_s007b_ced0<cPaletteJobInfo> mInfo;       // +0x30
    void Shutdown();
};
struct cEditorThumbnailJob {
    char pad0[0xc];
    bool mInitialized;                             // +0x0c
    void* mModelWorld;                             // +0x10
    cViewer_s007b_ced0* mViewer;                              // +0x14
    int mBounds[2];                                // +0x18
    unsigned mTextureSize;                         // +0x20
    int mBoundsTextureWidth;                       // +0x24
    int mBoundsTextureHeight;                      // +0x28
    unsigned char* mTempPixelData;                 // +0x2c
    EA::AutoRefCount_s007b_ced0<cEditorJobInfo> mInfo;        // +0x30
    void Shutdown();
};
struct IModelWorld {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual ILayerDraw* GetLayerDraw();            // +0x13c
};
struct cCSAThumbnailJob_s007b_ced0 {
    char pad0[0xc];
    bool mInitialized;                             // +0x0c
    IModelWorld* mModelWorld;                      // +0x10
    IModelWorld* mBackgroundModelWorld;            // +0x14
    cViewer_s007b_ced0* mViewer;                              // +0x18
    cViewer_s007b_ced0* mFilterViewer;                        // +0x1c
    EA::AutoRefCount_s007b_ced0<cCSAJobInfo> mInfo;           // +0x20
    void Shutdown();  // 0x007bd6b0 (cCSAThumbnailJob::Shutdown)
    void DrawLayer(int a0, int layer, DrawCtx* ctx, int a3);          // 0x007bd750

    void RenderLargeTiledImage(int a0, int layer, DrawCtx* ctx, int a3) { reinterpret_cast<cCSAThumbnailJob*>(this)->RenderLargeTiledImage(a0, layer, reinterpret_cast<int*>(ctx), a3); }  // 0x007b8cb0
};
struct cGameThumbnailJob {
    char pad0[0xc];
    bool mInitialized;                             // +0x0c
    void* mModelWorld;                             // +0x10
    cViewer_s007b_ced0* mViewer;                              // +0x14
    EA::AutoRefCount_s007b_ced0<cGameThumbJobInfo> mInfo;     // +0x18
    void Shutdown();
};
struct Obj90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct DilateMsg {
    char pad[8];
    int m8;                                        // +0x08
    int mc;                                        // +0x0c
    cFilterChainJob_s007b_ced0* mJob;                         // +0x10
};
struct cThumbnailManager_s007b_ced0 {
    char pad[0x10d0];
    bool mCurrentlyCapturingAO;                    // +0x10d0

    void DilateWithoutAODone(DilateMsg *msg);  // 0x007bd4c0 (cThumbnailManager::DilateWithoutAODone)
    void DilateWithoutAOStart(struct DilateReq_s007b_ced0* req);                // 0x007bced0
};
void operator delete(void* p);                                                         // 0x00f47380
struct IMgr_s007b_ced0 {                                                  // 0x0067dd50
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
    virtual int* GetScreenSize();                              // +0x1c: {width, height}
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
    virtual void DrawTarget(int a3, int w, int h, DrawCtx* c, int one, int zero);   // +0x40
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
    virtual void Post(void* sender, int a, void* msg);         // +0x78
};
inline IMgr_s007b_ced0* GetMgr_s007b_ced0() { return ::SP::Renderer<IMgr_s007b_ced0>(); }  // 0x0067dd50
struct IRtt_s007b_ced0 {                                                  // 0x0067dd40
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
    virtual void GetRectAC(RectID* out);                       // +0xac
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
    virtual void GetRectE0(RectID* out, int index);            // +0xe0
};
struct cJobPostFilter_s007b_ced0 {
    virtual int AddRef();                          // +0x00
    virtual int Release();                         // +0x04
    virtual void v2();
    virtual void Draw(int a0, int layer, DrawCtx* ctx, int a3);   // +0x0c
    unsigned mRefCountV[2];                        // +0x04 RefCountVTemplate
    unsigned mMaterialId;                          // +0x0c
    RectID mSrcRectID;                             // +0x10
    unsigned mSrcRaster;                           // +0x18
    RectID mDestRectID;                            // +0x1c
    struct RectVec {                               // eastl::vector<cRenderTargetRectID>, +0x24
        RectID* mpBegin;
        RectID* mpEnd;
        RectID* mpCapacity;
        void DoInsertValue(RectID* position, const RectID& value);   // 0x006ec390
        void push_back(const RectID& v) {
            RectID* p = mpEnd;
            if (p < mpCapacity) {
                mpEnd = p + 1;
                if (p) *p = v;
            } else {
                DoInsertValue(p, v);
            }
        }
        static RectID* copy(RectID* first, RectID* last, RectID* result) {
            for (; first != last; ++result, ++first)
                *result = *first;
            return result;
        }
        static void destruct(RectID* first, RectID* last) {
            for (; first != last; ++first)
                first->~RectID();
        }
        void erase(RectID* first, RectID* last) {
            RectID* itEnd = copy(last, mpEnd, first);
            destruct(itEnd, mpEnd);
            mpEnd -= (last - first);
        }
        RectID* begin() { return mpBegin; }
        RectID* end() { return mpEnd; }
        bool empty() const { return mpBegin == mpEnd; }
        void clear() { erase(begin(), end()); }
    } mAdditionalRectIDs;
    unsigned pad30[2];                             // +0x30
    cViewer_s007b_ced0* mViewer;                              // +0x38
    Vec4_s007b_ced0 mCustomParams[4];                         // +0x3c
    unsigned pad7c[1];
    bool mInitialized;                             // +0x80
    bool mDumpTexture;                             // +0x81
    bool mClearBeforeDraw;                         // +0x82
    bool mOverrideViewport;                        // +0x83
    int mView[4];                                  // +0x84
    int mQuadrant;                                 // +0x94
    Vec4_s007b_ced0 mClearColor;                              // +0x98
    bool mPreSetViewport;                          // +0xa8
    char padA9[0xe4 - 0xa9];

    cJobPostFilter_s007b_ced0() throw();                      // 0x007b8550
    void Initialize(int flags);                    // 0x007b9420
    void InitBlur(int taps, const RectID& src, const RectID& dest, bool dumpTexture)   // 0x007b9510
    {
        ((::cJobPostFilter*)this)->Init(taps, (const int*)&src, (const int*)&dest, dumpTexture);
    }
    void SetClearColor(Vec4_s007b_ced0 c) { mClearBeforeDraw = true; mClearColor = c; }     // 0x007b27a0
    void Shutdown()
    {
        if (mInitialized) {
            if (mViewer) {
                mViewer->Shutdown();
                cViewer_s007b_ced0* v = mViewer;
                if (v) {
                    v->~cViewer();
                    operator delete(v);
                }
                mViewer = 0;
            }
            if (mSrcRaster)
                mSrcRaster = 0;
            if (!mAdditionalRectIDs.empty())
                mAdditionalRectIDs.clear();
            mInitialized = false;
        }
    }
};
struct DilateReq_s007b_ced0 {
    unsigned pad0[2];
    unsigned f08;
    unsigned pad0c;
    unsigned f10;
    unsigned pad14;
    unsigned f18;
};
typedef EA::AutoRefCount_s007b_ced0<cJobPostFilter_s007b_ced0> FilterPtr;
// ---- items of slice s007bced0 end

// ---- items of slice s007bde20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_fFltMax;      // [0x140fd1c]
extern const float gNegFltMax;   // [0x13f51ac]
float g_fVecX = 0.0f;  // 0x01635640
    extern float g_fVecY; // 0x01635644
void* operator new(size_t size, const char* name, int a, int b, int c, int d);
struct Vec3_s007b_de20 { float x, y, z; Vec3_s007b_de20(const float& a, const float& b, const float& c) { x = a; y = b; z = c; } Vec3_s007b_de20() {} };
typedef ::SP::cViewer cViewer_s007b_de20;
struct cMessageServer
{
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void UnregisterHandler(IHandler* handler, unsigned msgID, int priority);  // slot 11
};
struct cModelManager
{
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5();
    virtual void UnregisterModelType(unsigned id);  // slot 6
};
struct cSporeManager1  // FUN_0067dd40's return value
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Flush();  // slot 13 (0x34)
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56();
    virtual void GetHandle(int* out2);  // slot 57 (0xe4)
};
template <class T> struct RefPtrL  // an AutoRefCount-style local
{
    T* p;
    RefPtrL(T* q) : p(q) { if (p) p->AddRef(); }
    ~RefPtrL() { if (p) p->Release(); }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
struct cRCVirt { virtual void v0(); virtual void Release(); virtual void Release2(); };  // slots 1, 2
struct cFilterChainJob_s007b_de20;
struct cFilterChainJob_s007b_de20 : cRCVirt
{
    uint32_t pad[(0x60 - 4) / 4];           // up to +0x60
    cFilterChainJob_s007b_de20* mChain;                // +0x60 (non-null -> Shutdown)
    uint32_t pad2[(0x78 - 0x64) / 4];       // to +0x78
    bool mInitialized;                      // +0x78
    uint8_t pad3[3];
    uint32_t pad4[(0x90 - 0x7c) / 4];       // to +0x90
    cRCVirt* mEffect;                       // +0x90 (release via slot 2)
    void Shutdown();              // 0x7b96d0
};
struct cAmbOccJob : cRCVirt
{
    uint32_t pad0[2];                       // +4 .. +0xc
    int m0c, m10;
    uint32_t pad[(0xa8 - 0x14) / 4];        // up to +0xa8
    cRCVirt* mHandle;                       // +0xa8
    uint32_t pad2[(0xc4 - 0xac) / 4];
    bool mActive;                           // +0xc4
};
struct cTimelineJob : cRCVirt
{
    uint32_t pad[(0x34 - 4) / 4];           // up to +0x34
    cViewer_s007b_de20* mViewer;                       // +0x34
    uint32_t pad2[(0x40 - 0x38) / 4];
    bool mActive;                           // +0x40
};
struct cTextureInstance_s007b_de20 { uint32_t pad[2]; volatile long mnRefCount; };  // refcount at +8
static inline void ReleaseTexture(cTextureInstance_s007b_de20*& slot)
{
    if (slot != 0 && slot != 0)
    {
        volatile long* rc = &slot->mnRefCount;
        slot = 0;
        _InterlockedExchangeAdd(rc, -1);
        long n = _InterlockedExchangeAdd(rc, 0);
        if (n < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}
struct cRTTManager
{
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4();
    virtual void ReleaseRect(cRenderTargetRectID id);  // slot 5
};
struct cThumbTarget;
struct cPaletteRequest;
struct cPaletteImageRequest;
class cThumbnailManager_s007b_de20 : public cIThumbnailManager, public IHandler
{
public:
    int mnRefCount;                              // +0x08
    uint32_t pad0c[(0x64 - 0xc) / 4];            // +0x0c .. +0x64
    cTextureInstance_s007b_de20* mTimelineCellBg;           // +0x64
    cTextureInstance_s007b_de20* mTimelineCreatureBg;       // +0x68
    cTextureInstance_s007b_de20* mTimelineTribeBg;          // +0x6c
    cTextureInstance_s007b_de20* mTimelineCivBg;            // +0x70
    cTextureInstance_s007b_de20* mTimelineSpaceBg;          // +0x74
    cViewer_s007b_de20* mSplatterViewer;                    // +0x78
    cViewer_s007b_de20* mBakeInfoSplatterViewer;            // +0x7c
    cViewer_s007b_de20* mNMapSpecSplatterViewer;            // +0x80
    cViewer_s007b_de20* mDilateViewer;                      // +0x84
    cViewer_s007b_de20* mAmbOccShadowViewers[1024];         // +0x88
    cViewer_s007b_de20* mAmbOccSplatterViewer;              // +0x1088
    cViewer_s007b_de20* mAmbOccGatherViewer;                // +0x108c
    void* mLargeBufferTexture;                   // +0x1090
    cRenderTargetRectID mLargeBufferTextureRectID;  // +0x1094
    uint32_t pad109c[(0x10b4 - 0x109c) / 4];
    cRTTManager* mRTTMgr;                        // +0x10b4
    uint32_t pad10b8[(0x10e4 - 0x10b8) / 4];
    cFilterChainJob_s007b_de20* mPostFilter0;               // +0x10e4
    cFilterChainJob_s007b_de20* mPostFilter1;               // +0x10e8
    cFilterChainJob_s007b_de20* mPostFilter2;               // +0x10ec
    uint32_t pad10f0[(0x10fc - 0x10f0) / 4];
    cFilterChainJob_s007b_de20* mAOPostProcessLayer;        // +0x10fc
    cAmbOccJob* mAmbOccRenderJob[1024];          // +0x1100
    cTimelineJob* mTimelineJobs[3];              // +0x2100

    bool Shutdown();                                                       // 0x7bde20
    __declspec(noinline) void SetupThumbnailRTTs(unsigned a, int b);                            // 0x7b26a0
    void SetupRTTs(unsigned size) { SetupThumbnailRTTs(size, 1); }
    void CapturePaletteThumbnail(SP::cIModelWorld* ctx, cPaletteRequest* req);  // 0x7be430
    void CapturePaletteImageThumbnail(SP::cIModelWorld* ctx, cPaletteImageRequest* req);  // 0x7bea00
    void FUN_007b9e80() { reinterpret_cast<TerrainMgr*>(this)->Teardown(); }  // 0x7b9e80
};
static inline void ReleaseJob(cFilterChainJob_s007b_de20*& slot)
{
    cFilterChainJob_s007b_de20* j = slot;
    if (j)
    {
        slot = 0;
        j->Release();
    }
}
static inline void ShutdownFilter(cFilterChainJob_s007b_de20*& slot)
{
    cFilterChainJob_s007b_de20* f = slot;
    if (f)
    {
        if (f->mInitialized)
        {
            if (f->mChain)
                f->mChain->Shutdown();
            cRCVirt* e = f->mEffect;
            if (e)
            {
                f->mEffect = 0;
                e->Release2();
            }
            f->mInitialized = false;
        }
        ReleaseJob(slot);
    }
}
bool cThumbnailManager_s007b_de20::Shutdown()
{
    SP::ModelManager()->RemoveModelWorld(0x247d6adu);
    cMessageServer* ms = (cMessageServer *)SP::EventLog();
    if (ms)
    {
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x1c913db, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x1c91270, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x212c1ee, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x21d7528, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x31e09b4, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x21d752f, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x50b834d, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x5221305, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x5fadac4, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x5fc2c38, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x7b240a0, -10000);
        ms->UnregisterHandler(static_cast<IHandler*>(this), 0x238de9c, -10000);
    }
    ((cSporeManager1*)::SP::GraphicsSystem())->Flush();

    if (mSplatterViewer)
    {
        mSplatterViewer->Shutdown();
        delete mSplatterViewer;
        mSplatterViewer = 0;
    }
    if (mBakeInfoSplatterViewer)
    {
        mBakeInfoSplatterViewer->Shutdown();
        delete mBakeInfoSplatterViewer;
        mBakeInfoSplatterViewer = 0;
    }
    if (mNMapSpecSplatterViewer)
    {
        mNMapSpecSplatterViewer->Shutdown();
        delete mNMapSpecSplatterViewer;
        mNMapSpecSplatterViewer = 0;
    }
    if (mDilateViewer)
    {
        mDilateViewer->Shutdown();
        delete mDilateViewer;
        mDilateViewer = 0;
    }
    if (mAmbOccSplatterViewer)
    {
        mAmbOccSplatterViewer->Shutdown();
        delete mAmbOccSplatterViewer;
        mAmbOccSplatterViewer = 0;
    }
    if (mAmbOccGatherViewer)
    {
        mAmbOccGatherViewer->Shutdown();
        delete mAmbOccGatherViewer;
        mAmbOccGatherViewer = 0;
    }
    if (mLargeBufferTexture)
    {
        mRTTMgr->ReleaseRect(mLargeBufferTextureRectID);
        mLargeBufferTexture = 0;
    }

    for (int i = 0; i < 1024; i++)
    {
        if (mAmbOccShadowViewers[i])
        {
            mAmbOccShadowViewers[i]->Shutdown();
            delete mAmbOccShadowViewers[i];
            mAmbOccShadowViewers[i] = 0;
        }
        cAmbOccJob* job = mAmbOccRenderJob[i];
        if (job)
        {
            if (job->mActive)
            {
                cRCVirt* h = job->mHandle;
                if (h)
                {
                    job->mHandle = 0;
                    h->Release();
                }
                job->m0c = 0;
                job->m10 = 0;
                job->mActive = false;
            }
            cAmbOccJob* j2 = mAmbOccRenderJob[i];
            if (j2)
            {
                mAmbOccRenderJob[i] = 0;
                j2->Release();
            }
        }
    }

    if (mAOPostProcessLayer)
    {
        mAOPostProcessLayer->Shutdown();
        ReleaseJob(mAOPostProcessLayer);
    }

    ShutdownFilter(mPostFilter0);
    ShutdownFilter(mPostFilter1);
    ShutdownFilter(mPostFilter2);

    ReleaseTexture(mTimelineCellBg);
    ReleaseTexture(mTimelineCreatureBg);
    ReleaseTexture(mTimelineTribeBg);
    ReleaseTexture(mTimelineCivBg);
    ReleaseTexture(mTimelineSpaceBg);

    for (int i = 0; i < 3; i++)
    {
        cTimelineJob* tj = mTimelineJobs[i];
        if (tj)
        {
            if (tj->mActive)
            {
                if (tj->mViewer)
                {
                    tj->mViewer->Shutdown();
                    delete tj->mViewer;
                    tj->mViewer = 0;
                }
                tj->mActive = false;
            }
            cTimelineJob* t2 = mTimelineJobs[i];
            if (t2)
            {
                mTimelineJobs[i] = 0;
                t2->Release();
            }
        }
    }

    FUN_007b9e80();
    return true;
}
struct cThumbRef { virtual int AddRef(); virtual int Release(); };
struct cThumbBase2 { virtual void sb0(); int m08; cThumbBase2() : m08(0) {} };  // second base (vptr +4, field +8)
struct cThumbJobMsgEvent
{
    int a;        // +0
    int b;        // +4
    bool c;       // +8
    int d;        // +0xc
    int e;        // +0x10
    unsigned id;  // +0x14
    void* data;   // +0x18
    int f, g, h, i;
};
struct cThumbJobA : cThumbRef, cThumbBase2
{
    virtual void j2(); virtual void j3();
    virtual void* Queue(int zero, cThumbJobMsgEvent* ev);  // slot 4
    bool m0c;
    cThumbRef* m10;
    SP::cViewer* m14;
    int m18, m1c;           // render target rect id
    int mSize, mWidth, mHeight;
    void* m2c;
    cThumbTarget* m30;
    cThumbJobA();
    void Run(void* arg1, cViewer_s007b_de20* world, cThumbTarget* tgt);  // 0x7b2ab0
};
cThumbJobA::cThumbJobA() : m0c(false), m10(0), m18(-1), m1c(-1), m2c(0), m30(0) {}
struct cThumbJobB : cThumbRef, cThumbBase2
{
    virtual void j2(); virtual void j3();
    virtual void* Queue(int zero, cThumbJobMsgEvent* ev);  // slot 4
    bool m0c;
    cThumbRef* m10;
    SP::cViewer* m14;
    int m18, m1c;           // render target rect id
    int mSize, mWidth, mHeight;
    void* m2c;
    cThumbTarget* m30;
    cThumbJobB();
    void Run(void* arg1, cViewer_s007b_de20* world, cThumbTarget* tgt);  // 0x7b2ca0
};
cThumbJobB::cThumbJobB() : m0c(false), m10(0), m18(-1), m1c(-1), m2c(0), m30(0) {}
struct BBox3 { Vec3_s007b_de20 mn, mx; };
// ---- items of slice s007bde20 end

// ---- items of slice s007bedb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct DoneMsg {
    char pad0[8];
    int m8;                                                    // +0x08
    char pad1[4];
    int m10;                                                   // +0x10
    char pad2[4];
    void* mJob;                                                // +0x18
};
extern const wchar_t g_thumbNameFmt[];                           // 0x013f5c04
struct RectID_s007b_edb0 { int mPageID; int mAllocID; bool IsValid() const { return mAllocID != -1; } };
struct cRTTManager_s007b_edb0;
struct cBESplatterJob_007bf720;
struct cThumbEffect_s007b_edb0;
struct Ref1;
struct CSARequest;
struct CSAThumbnailInfo;
struct Ref0;
struct CaptureDoneMsg;
struct cPaletteThumbnailJob_s007b_edb0 { void Shutdown(); };
struct cEditorThumbnailJob_s007b_edb0  { void Shutdown(); };
struct cCSAThumbnailJob_s007b_edb0     { void Shutdown(); };
struct cGameThumbnailJob_s007b_edb0    { void Shutdown(); };
struct RTTFree {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    __forceinline void FreeIfValid(const RectID_s007b_edb0& rect) {
        if (rect.IsValid()) {
            _ReadWriteBarrier();
            Free(rect.mPageID, rect.mAllocID);
        }
    }
    virtual void Free(int page, int alloc);                   // +0x14
};
struct DoneMsg_s007b_edb0 {
    char pad0[8];
    int m8;                                                    // +0x08
    char pad1[4];
    int m10;                                                   // +0x10
    char pad2[4];
    void* mJob;                                                // +0x18
};
struct Vec2f { float x, y; Vec2f(float a, float b) : x(a), y(b) {} };
struct cThumbnailManager_s007b_edb0 {
    char pad0[0x14];
    RectID_s007b_edb0 mThumbRectID;                                       // +0x14
    RectID_s007b_edb0 mBlurThumbRectID1;                                  // +0x1c
    RectID_s007b_edb0 mBlurThumbRectID2;                                  // +0x24
    RectID_s007b_edb0 mTempThumbnailBuffer;                               // +0x2c
    RectID_s007b_edb0 mCSALargeRectID;                                    // +0x34
    RectID_s007b_edb0 mCSASmallRectID;                                    // +0x3c
    RectID_s007b_edb0 mCSAAntiAliasRectID;                                // +0x44
    char pad4c[0x10b4 - 0x4c];
    cRTTManager_s007b_edb0* mRTTMgr;                                      // +0x10b4
    char pad10b8[0x10e4 - 0x10b8];
    EA::AutoRefCount<cBESplatterJob_007bf720> mDiffuseSplatterJob;        // +0x10e4
    EA::AutoRefCount<cBESplatterJob_007bf720> mBakeInfoSplatterJob;       // +0x10e8
    EA::AutoRefCount<cBESplatterJob_007bf720> mNMapSpecSplatterJob;       // +0x10ec

    void ThumbnailDone(DoneMsg_s007b_edb0* msg);  // 0x007bf610 (cThumbnailManager::ThumbnailDone)
    void CaptureCSAPhotos(SP::cIModelWorld* world, SP::cIModelWorld* background, Ref0* extraLayer, CSAThumbnailInfo* req);   // 0x007bedb0
    void SetupCSARTTs(SP::cIModelWorld* world, CSARequest* req);   // 0x007bf300
    void SplatterDone(CaptureDoneMsg* msg);                    // 0x007bf720
    void SetupThumbnailRTTs(int a, char b) { reinterpret_cast<cThumbnailManager_s007b_de20*>(this)->SetupThumbnailRTTs(a, b); }  // 0x007b26a0
    void InitPostProcessEffect(int type, cThumbEffect_s007b_edb0* chain, bool enable, bool alt,
                               Vec2f v, float f)              // 0x007ba350
    {
        ((::SP::cThumbnailManager*)this)->InitPostProcessEffect(type, (::SP::cThumbnailManager::cFilterChainJob*)chain, enable, alt, ::cSPVector2(v.x, v.y), f);
    }
};
struct Vec4f { float x, y, z, w; Vec4f(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct ScreenDims { int width, height; };
struct cRTTManager_s007b_edb0 {
virtual void r0();
virtual void r1();
virtual void r2();
virtual void r3();
    virtual RectID_s007b_edb0 AllocateRTT(int w, int h, int fmt, int a, int b, int c);   // +0x10
    virtual void r5();                                                        // +0x14
    virtual void* GetRaster(int page, int alloc);                             // +0x18
virtual void r7();
virtual void r8();
virtual void r9();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
virtual void r17();
    virtual void RegisterRTT(RectID_s007b_edb0 id, const char* name);         // +0x48
};
struct cSporeManager2_s007b_edb0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
    virtual ScreenDims* GetDims();                                  // +0x1c, slot 7
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
    virtual void Dispatch(void* handle);                            // +0x78, slot 30
};
struct cRenderer {
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
    PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56)
    virtual void GetCurrentRenderTarget(RectID_s007b_edb0* out);               // +0xe4, slot 57
#undef PV
};
inline cSporeManager2_s007b_edb0* GetSporeManager2() { return ::SP::Renderer<cSporeManager2_s007b_edb0>(); }  // 0x0067dd50
struct Ref0 { virtual int AddRef(); virtual int Release(); };
struct Ref1 { virtual void rDummy(); virtual int AddRef(); virtual int Release(); };
struct Base2 { virtual void bDummy(); };    // secondary vptr at +4
struct WString16 { void* begin; void* end; void* capEnd; };
void __fastcall FUN_007bdde0(void* p);                    // SP::cThumbnailManager::cBESplatterJob::Shutdown
struct cBESplatterJob_007bf720 : Ref1 {                   // the mesh splatter job
    char pad04[0x60 - 4];
    EA::AutoRefCount<cFilterChainJob> mPostProcessLayer;  // +0x60
    char pad64[0x78 - 0x64];
    bool mInitialized;                                    // +0x78
    char pad79[0x90 - 0x79];
    EA::AutoRefCount<AmbOccBehaviorMessage> mMessage;     // +0x90
    virtual void f3();                                    // +0x0c
    virtual int GetId();                                  // +0x10
    void Shutdown()
    {
        if (mInitialized) {
            if (mPostProcessLayer)
                mPostProcessLayer->Shutdown();
            mMessage.Reset();
            mInitialized = false;
        }
    }
};
struct cThumbJob : Ref1 {
    int m04;                                      // +0x04
    int m08, m0c, m10, m14, m18, m1c;             // +0x08 rect ids
    int m20, m24, m28;                            // +0x20
    int m2c, m30, m34, m38;                       // +0x2c
    bool m3c;                                     // +0x3c
    char pad3d[3];
    Ref0* m40;                                    // +0x40
    WString16 mName;                              // +0x44
    int m50;                                      // +0x50
    void* m54;                                    // +0x54
    cThumbJob() : m04(0), m08(-1), m0c(-1), m10(-1), m14(-1), m18(-1), m1c(-1),
                  m20(0), m24(0), m28(0), m2c(0), m30(0), m34(0), m38(0), m3c(false),
                  m40(0), m50(0), m54(0)
    { mName.begin = gEmptyString16; mName.end = gEmptyString16; mName.capEnd = gEmptyString16 + 2; }
};
struct cThumbEffect_s007b_edb0 : Ref0, Base2 {
virtual void e2();
virtual void e3();
    virtual void* Queue(int zero, cThumbJobMsgEvent* ev);         // +0x10, slot 4
    int m08;                                      // +0x08
    int m0c, m10, m14;                            // +0x0c
    bool m20;                                     // +0x20
    char pad21[3];
    int m24, m28, m2c, m30;                       // +0x24
    cThumbEffect_s007b_edb0() : m08(0), m0c(0), m10(0), m14(0), m20(false), m24(0), m28(0), m2c(0), m30(0) {}
    void Run(void* req, int w, cThumbJob* job);   // 0x007b2f40
    __declspec(noinline) void Run2(void* req, cThumbJob* job);         // 0x007b31f0
};
struct cPostJob : Ref0, Base2 {
virtual void p2();
virtual void p3();
    virtual void* Queue(int zero, cThumbJobMsgEvent* ev);         // +0x10, slot 4
    int m08;                                      // +0x08
    bool m0c;                                     // +0x0c
    char pad0d[3];
    int m10, m14;                                 // +0x10
    int m18, m1c;                                 // +0x18
    int m20;                                      // +0x20
    cPostJob() : m08(0), m0c(false), m10(0), m14(0), m18(0), m1c(0), m20(0) {}
    void Run(void* req, int w, cThumbJob* job);   // 0x007b2f40
};
struct CSARequest {
    int m00, m04;
    unsigned m08;        // +0x08 (long dimension, clamped to 1024)
    int m0c;             // +0x0c
    int m10;             // +0x10 notify id
    int m14;             // +0x14 create the post-process chain / takes the next dimension
    int m18, m1c, m20, m24;
    int m28, m2c, m30, m34;   // +0x28 name arguments
};
struct CaptureDoneMsg {
    int m00, m04;
    int m08;             // +0x08 notify id
    int m0c, m10, m14;
    int m18;             // +0x18 status (1 = success, 2 = ...)
    int m1c;
    int m20;             // +0x20 job type (0/1/2)
};
// ---- items of slice s007bedb0 end

// ---- items of slice s007bfaa0 begin
KeyPair* __cdecl LowerBound(KeyPair* first, KeyPair* last, const KeyPair& key);                    // 0x0042dd00
namespace mig_s00426430 { struct SortedVector { int* InsertHint(int* position, const int* pair); }; }  // 0x00426cc0
extern uint32_t g_softStateDirty;                      // 0x16f9528
extern int32_t  gTransformType;                       // 0x16f96a0
extern void*    g_currentTransform;                    // 0x16fa380
extern __declspec(align(16)) float g_transformBuffer[16]; // 0x16fa4f0
extern uint32_t g_renderStateDirty;                    // 0x16fa38c
static __forceinline void SetBlendMode(int mode) { rw::graphics::GlobalState::SetBlendMode(static_cast<rw::graphics::BlendMode>(mode)); }  // 0x011f1340
extern "C" void __fastcall PushShaderDataState(void* state); // 0x007789d0
extern "C" void StreamMeshToRw(void*, void*, void*, void*, int, void*); // 0x0072ace0
inline void* GetCursorManager() { return ::SP::Renderer<void>(); }  // 0x0067dd50
namespace SP {
struct IntMap {                                        // sorted vector of key/value pairs, 0x18 bytes
    KeyPair* mpBegin;
    KeyPair* mpEnd;
    KeyPair* mpCapacity;
    int mReserved0c[3];
    // 0x004210f0, a template member in the original: the caller's code shows that cl saw it leaves `key` alone.
    __declspec(noinline) int& operator[](const int& key)
    {
        const KeyPair wanted = { key, 0 };
        KeyPair* pair = ::LowerBound(mpBegin, mpEnd, wanted);
        if (pair == mpEnd || wanted.mKey < pair->mKey)
            pair = reinterpret_cast<KeyPair*>(reinterpret_cast<mig_s00426430::SortedVector*>(this)->InsertHint(&pair->mKey, &wanted.mKey));
        return pair->mValue;
    }
};
typedef ::SP::cViewer RenderViewer;
struct MeshStreamEntry {                               // 0x38 bytes
    int   mField00;                                    // +0x00
    RenderVec3 mTranslation;                           // +0x04
    float mScale;                                      // +0x10
    RenderVec3 mMatrix[3];                             // +0x14
};
typedef ::ItemList ItemListRef;
struct LayerDesc {                                     // 0x2c bytes
    int      mFlags;                                   // +0x00
    int      mField04;                                 // +0x04
    bool     mbField08;                                // +0x08
    int      mField0C;                                 // +0x0c
    int      mField10;                                 // +0x10
    uint32_t mDoneMessageID;                           // +0x14
    void*    mpDoneMessage;                            // +0x18
    int      mField1C;                                 // +0x1c
    int      mField20;                                 // +0x20
    int      mField24;                                 // +0x24
    int      mField28;                                 // +0x28
    LayerDesc()
        : mFlags(1), mField04(0), mbField08(true), mField0C(0), mField10(0), mDoneMessageID(0), mpDoneMessage(0),
          mField1C(0), mField20(0), mField24(0), mField28(0) {}
};
struct LayerQueue {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03(); virtual void r04(); virtual void r05();
    virtual void r06(); virtual void r07(); virtual void r08(); virtual void r09(); virtual void r10(); virtual void r11();
    virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17();
    virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23();
    virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27(); virtual void r28(); virtual void r29();
    virtual void AddLayer(void* layer, int flags, const LayerDesc* desc);   // +0x78
};
struct MeshMap { float mRows[6]; };                    // 0x18 bytes
struct MeshMapRange {
    MeshMap* mpBegin;
    MeshMap* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    MeshMap& operator[](int n) { return *(mpBegin + n); }
};
struct __declspec(align(16)) MeshRows {                // a mesh's transform as rows of four floats
    RenderVec3 right; float reserved0c;
    RenderVec3 up;    float reserved1c;
    RenderVec3 at;    float reserved2c;
    RenderVec3 pos;   float reserved3c;
};
struct cTestScript {
    char              reserved00[0x0c];
    void**            mMeshBegin;                      // +0x0c
    void**            mMeshEnd;                        // +0x10
    char              reserved14[0x0c];
    void**            mpShaderStates;                  // +0x20
    char              reserved24[0x10];
    IntMap            mMap34;                          // +0x34
    MeshMapRange      mMaps;                           // +0x4c
    char              reserved54[0x0c];
    ItemListRef*      mpItemList;                      // +0x60
    RectID            mRect64;                         // +0x64
    RenderViewer*     mpViewer;                        // +0x6c
    int               mIndex70;                        // +0x70
    int               mCount74;                        // +0x74
    char              reserved78[4];
    MeshStreamEntry*  mpEntries;                       // +0x7c
    char              reserved80[0x10];
    void*             mpMessage;                       // +0x90
    void HandleMessage(void* a, void* b, void* c, void* stats);
};
}
namespace AO {
__declspec(align(16)) struct CameraMatrix { cSPVector4 mUp, mRight, mBack, mPosition; };
extern const cSPVector3 kAODirections[];                       // 0x0155BBD8
typedef ::SP::cViewer cAOViewer;
}
namespace AO {
struct IRenderTargetManager {
virtual void r00();
virtual void r01();
virtual void r02();
virtual void r03();
virtual void r04();
virtual void r05();
virtual void r06();
virtual void r07();
virtual void r08();
    virtual void SetFlag(int on);                               // +0x24
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
virtual void r17();
virtual void r18();
virtual void r19();
virtual void r20();
virtual void r21();
virtual void r22();
virtual void r23();
virtual void r24();
virtual void r25();
virtual void r26();
virtual void r27();
virtual void r28();
virtual void r29();
virtual void r30();
virtual void r31();
virtual void r32();
virtual void r33();
virtual void r34();
virtual void r35();
virtual void r36();
virtual void r37();
virtual void r38();
virtual void r39();
virtual void r40();
virtual void r41();
virtual void r42();
virtual void r43();
    virtual void AllocRect(RectID* rect);                       // +0xB0
virtual void r45();
virtual void r46();
virtual void r47();
virtual void r48();
virtual void r49();
virtual void r50();
virtual void r51();
    virtual void SelectRect(RectID* rect);                      // +0xD0
virtual void r53();
virtual void r54();
virtual void r55();
    virtual void FreeRect(RectID* rect, bool b);                // +0xE0
virtual void r57();
virtual void r58();
virtual void r59();
    virtual void SetTarget(int a);                              // +0xF0
};
}
namespace AO {
inline IRenderTargetManager* RenderTargetManager() { return reinterpret_cast<IRenderTargetManager*>(::SP::GraphicsSystem()); }  // 0x0067DD40
}
namespace AO {
struct LayerInfo;
struct ILayerManager {
virtual void l00();
virtual void l01();
virtual void l02();
virtual void l03();
virtual void l04();
virtual void l05();
virtual void l06();
virtual void l07();
virtual void l08();
virtual void l09();
virtual void l10();
virtual void l11();
virtual void l12();
virtual void l13();
virtual void l14();
virtual void l15();
virtual void l16();
virtual void l17();
virtual void l18();
virtual void l19();
virtual void l20();
virtual void l21();
virtual void l22();
virtual void l23();
virtual void l24();
virtual void l25();
virtual void l26();
virtual void l27();
virtual void l28();
virtual void l29();
    virtual void AddLayer(void* layer, int flags, const LayerInfo* info); // +0x78
};
}
namespace AO {
inline ILayerManager* LayerManager() { return ::SP::Renderer<ILayerManager>(); }  // 0x0067dd50
}
namespace AO {
struct PropertyList {
    virtual void slot_00();
    virtual int Release();                                     // +0x04
    virtual void slot_02(); virtual void slot_03(); virtual void slot_04();
    virtual void slot_05(); virtual void slot_06();
    virtual bool HasProperty(uint32_t id);                     // +0x1C
    virtual void slot_08(); virtual void slot_09();
    virtual EA::Variant* GetProperty(uint32_t id);                // +0x28
};
struct PropertyListPtr {
    PropertyList* mpObject;
    PropertyListPtr() : mpObject(0) {}
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    PropertyListPtr& operator=(PropertyList* p)
    {
        if (p != mpObject) {
            PropertyList* const old = mpObject;
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    PropertyList* operator->() const { return mpObject; }
};
struct IPropManager {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06(); virtual void slot_07();
    virtual void slot_08(); virtual void slot_09(); virtual void slot_10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst); // +0x2C
};
IPropManager* PropertyManager();                               // 0x0067DE30

IPropManager* PropertyManager()
{
    return (IPropManager*)::SP::PropertyManager();
}
struct IModel;
struct IModelWorld {
    virtual int AddRef(); virtual int Release(); virtual void slot_02();
    virtual IModel* CreateModel(uint32_t instanceID, uint32_t groupID, int flags); // +0x0C
};
struct ModelPtr {
    IModel* mpObject;
    ModelPtr& operator=(IModel* p);                            // 0x00478DB0
};
class cJobPostFilter {
public:
    virtual int AddRef();                                      // +0x00
    virtual int Release();                                     // +0x04
    cJobPostFilter();                                          // 0x007B8550
    void Init(int materialID, RectID* src, RectID* dst, int raster); // 0x007B9510
    char reserved04[0x3c - 0x04];
    float mCustomParams[8];                                    // +0x3C
    char reserved5c[0xe4 - 0x5c];
};
struct cFilterChainJob {
    char reserved0[0x20];
    bool mbActive;                                             // +0x20
    char reserved21[7];
    int mFilterIndex;                                          // +0x28
    void AddFilter(cJobPostFilter* filter)                     // 0x007B9750
    {
        ((::cFilterChainJob*)this)->AddFilter((::IRel*)filter);
    }
    void Start() { if (!mbActive) { mbActive = true; mFilterIndex = 0; } }
};
struct cPassMessageFields {
    virtual ~cPassMessageFields();
    virtual int AddRef();                                      // +0x04
    virtual int Release();                                     // +0x08
    volatile long mnRefCount;                                  // +0x04
    int mPassIndex;     int reserved0c;                        // +0x08
    int mUserData;      int reserved14;                        // +0x10
    int mPassCount;     int reserved1c;                        // +0x18
    int mGatherAllocID; int reserved24;                        // +0x20
    int mGatherPageID;  int reserved2c;                        // +0x28
    int mPropListID;    int reserved34;                        // +0x30
    int mField38;       int reserved3c;                        // +0x38
    cPassMessageFields() { mField38 = 0; }
};
struct cMessageBase : cPassMessageFields {
    virtual ~cMessageBase();
    cMessageBase() { volatile long* const pRefCount = &mnRefCount; _InterlockedExchange(pRefCount, 0); }
};
struct cAOPassMessage : cMessageBase {
    cAOPassMessage() {}
    ~cAOPassMessage();
};
struct LayerInfo {
    int mFlags;                                                // +0x00
    int mField04;                                              // +0x04
    bool mbField08;                                            // +0x08
    int mField0C;                                              // +0x0C
    int mField10;                                              // +0x10
    uint32_t mDoneMessageID;                                   // +0x14
    cMessageBase* mpDoneMessage;                               // +0x18
    int mField1C, mField20, mField24, mField28;                // +0x1C
};
struct cMeshDataRef {                                          // the reference count part of cMeshData
    virtual int AddRef();
    virtual int Release();
};
// eastl::vector<EA::AutoRefCount<cMeshData>, eastl::sp_vector_allocator>. The two members called out of line have their
// bodies here, as the template header has them: cl knows from them that a call leaves the vector alone.
struct MeshVectorBase {
    cMeshDataRef** mpBegin;
    cMeshDataRef** mpEnd;
    cMeshDataRef** mpCapacity;
    int mAllocator[2];
    MeshVectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~MeshVectorBase() { if (mpBegin) Free(mpBegin); }
    static void Free(void* p);
};
struct MeshVector : MeshVectorBase {
    MeshVector() {}
    ~MeshVector() { DestroyRange(mpBegin, mpEnd); }
    __declspec(noinline) void DestroyRange(cMeshDataRef** first, cMeshDataRef** last) // 0x004243E0
    {
        for (; first < last; ++first)
            if (*first) (*first)->Release();
    }
    __declspec(noinline) MeshVector& operator=(const MeshVector& other)               // 0x0041EBE0
    {
        if (this != &other) DoAssign(other.mpBegin, other.mpEnd);
        return *this;
    }
    void DoAssign(cMeshDataRef** first, cMeshDataRef** last);
};
struct cAmbOccJob {                                            // SP::cThumbnailManager::cAmbOccJob
    virtual int AddRef(); virtual int Release(); virtual void slot_02(); virtual void slot_03();
    virtual void* AsLayer();                                   // +0x10
    void Init(IModelWorld* world, const MeshVector& meshes, cAOViewer* shadowViewer, cAOViewer* splatterViewer,
              RectID* shadowRect, RectID* gatherRect, int passIndex, bool streamToRW); // 0x007BF9C0

    void* mCountedBase;                                        // +0x04
    int mnRefCount;                                            // +0x08
    cAOViewer* mAOShadowMapViewer;                             // +0x0C
    cAOViewer* mAOSplatterViewer;                              // +0x10
    float mRetailMatrix014[16];                                // +0x14
    float mRetailMatrix054[16];                                // +0x54
    RectID mAOShadowMapRectID;                                 // +0x94
    RectID mAOSplatterRectID;                                  // +0x9C
    void* mShadowLayer;                                        // +0xA4
    EA::AutoRefCount<IModelWorld> mModelWorld;                 // +0xA8
    MeshVector mMeshes;                                        // +0xAC
    unsigned int mAOPassIndex;                                 // +0xC0
    bool mInitialized;                                         // +0xC4
    float mAOShadowShaderData[4];                              // +0xC8
    bool mStreamToRW;                                          // +0xD8
};
struct cThumbnailManagerAO {
    char reserved0[0x88];
    cAOViewer* mAmbOccShadowViewers[1024];                     // +0x88
    cAOViewer* mAmbOccSplatterViewer;                          // +0x1088
    cAOViewer* mAmbOccGatherViewer;                            // +0x108C
    char reserved1090[0x10bc - 0x1090];
    bool mMultiplyDiffuseWithAO;                               // +0x10BC
    char reserved10bd[0x10c4 - 0x10bd];
    EA::AutoRefCount<IModelWorld> mAOModelWorld;               // +0x10C4
    ModelPtr mSkinModel;                                       // +0x10C8
    int mSplatInProgress;                                      // +0x10CC
    bool mCurrentlyCapturingAO;                                // +0x10D0
    char reserved10d1[0x10f4 - 0x10d1];
    RectID mAOGatherRectID;                                    // +0x10F4
    cFilterChainJob* mAOPostProcessLayer;                      // +0x10FC
    EA::AutoRefCount<cAmbOccJob> mAmbOccRenderJob[1024];       // +0x1100

    __declspec(noalias) void MeshBoundingSphere(MeshVector* meshes, cSPVector3* outCenter, float* outRadius); // 0x007B5C80
    void ComputeBoundingSphere(IModelWorld* world, cSPVector3* outCenter, float* outRadius); // 0x007B87F0
    bool CaptureAmbientOcclusionB(RectID* shadowRect, IModelWorld* world, MeshVector* meshes, int userData,
                                  uint32_t propListID, bool useMeshes); // 0x007BFEE0
    bool CaptureAmbientOcclusion(uint32_t instanceID, uint32_t groupID, const struct BoundingBox& bbox,
                                 int userData, uint32_t propListID, int target); // 0x007C0780
};
struct BoundingBox { cSPVector3 mMin; cSPVector3 mMax; };
}
inline void* operator new(size_t size, const char* name, int a, int b, int c, int d)
{
    return ::operator new[](size, name, a, b, (const char*)c, d);
}
// ---- items of slice s007bfaa0 end

// ---- items of slice s007c0780 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct DoneMsg;
struct cThumbnailManagerBase { virtual void v0(); };
struct cThumbnailManager_s007c_0780 : cThumbnailManagerBase, IHandlerRC {
    void PaletteJobInfo_Shutdown(cPaletteJobInfo* pInfo);
    __declspec(noinline) void TimelineJobDone();             // 0x007b29a0
    void FUN_007b2970(P2970* p);
    __declspec(noinline) void FUN_007b77a0(void* arg);
};
struct EditorResBase {
    virtual void v0();
    virtual void v1();
    virtual ~EditorResBase() {}
};
struct RefCountVBase {
    virtual int AddRef();
    virtual int Release();
    int mnRefCount;
    RefCountVBase() : mnRefCount(0) {}
    virtual ~RefCountVBase() {}
};
struct RefVec_s007c_0780 {                     // dtor out of line (0x41eb80)
    void* mpBegin; void* mpEnd; void* mpCapacity; unsigned mA0, mA1;
    RefVec_s007c_0780() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RefVec_s007c_0780();
};
struct Elem24Vec {                  // dtor out of line (0x421230)
    void* mpBegin; void* mpEnd; void* mpCapacity; unsigned mA0, mA1;
    Elem24Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Elem24Vec();
};
struct FreeVec {                    // inlined dtor: free the buffer
    void* mpBegin; void* mpEnd; void* mpCapacity; unsigned mA0, mA1;
    FreeVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~FreeVec() throw() { if (mpBegin) operator delete[](mpBegin); }
};
struct PoolVec {                    // inlined dtor: free non-pool blocks only
    void* mpBegin; void* mpEnd; void* mpCapacity; unsigned mA0, mA1;
    PoolVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PoolVec() throw() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct IPtr60 { virtual void s0(); virtual void s1(); };
struct IPtr90 { virtual void s0(); virtual void s1(); virtual void s2(); };
struct AutoPtr60 { IPtr60* p; AutoPtr60() : p(0) {} ~AutoPtr60() { if (p) p->s1(); } };
struct AutoPtr90 { IPtr90* p; AutoPtr90() : p(0) {} ~AutoPtr90() { if (p) p->s2(); } };
struct ContentValidationSummarizer : EditorResBase, RefCountVBase {
    RefVec_s007c_0780 mRefs1;      // +0x0c
    RefVec_s007c_0780 mRefs2;      // +0x20
    FreeVec mFree34;    // +0x34
    int m48;            // +0x48
    Elem24Vec mElems;   // +0x4c
    AutoPtr60 m60;      // +0x60
    int m64;
    int m68;
    int m6c;
    int m70;
    int m74;
    char m78;
    PoolVec m7c;        // +0x7c
    AutoPtr90 m90;      // +0x90
    ContentValidationSummarizer();
    virtual ~ContentValidationSummarizer();
};
// ---- items of slice s007c0780 end

// ---- items of slice s007c1c10 begin
namespace SPL {
struct Mat3 { float m[9]; void Assign(const void* src); };      // 0x0041CB40 (thiscall, ret 4)
void Mat3::Assign(const void* src)
{
    ((::rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(
        *(const ::rw::math::fpu::Matrix33Template<float, 0>*)src);
}
extern const float kMat3Src[9];                                  // 0x01635788


struct Xform {
    unsigned short mFlags;
    unsigned short mCount;
    float mPos[3];
    float mScale;
    Mat3 mBasis;
    Xform()
    {
        mFlags = 0;
        mCount = 0;
        mPos[0] = g_defaultPosX;
        mPos[1] = g_defaultPosY;
        mPos[2] = g_defaultPosZ;
        mScale = kOne;
        mBasis.Assign(kMat3Src);
    }
};
struct XformSource { void GetXform(Xform* out); };              // 0x007C40F0 (thiscall, ret 4)
struct IScene {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06();
    virtual XformSource* GetTransform();                        // +0x1C
    virtual void slot_08(); virtual void slot_09(); virtual void slot_10();
    virtual void SetMode(int mode);                             // +0x2C
};
struct IApp {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06(); virtual void slot_07();
    virtual void slot_08(); virtual void slot_09(); virtual void slot_10(); virtual void slot_11();
    virtual void slot_12(); virtual void slot_13(); virtual void slot_14(); virtual void slot_15();
    virtual void slot_16(); virtual void slot_17(); virtual void slot_18(); virtual void slot_19();
    virtual IScene* GetScene();                                 // +0x50
};
IApp* App();                                                    // 0x0067DD10

IApp* App()
{
    return (IApp*)::SP::App();
}
struct IRenderTargetManager {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06(); virtual void slot_07();
    virtual void slot_08();
    virtual void SetFlag(int on);                               // +0x24
    virtual void slot_10(); virtual void slot_11(); virtual void slot_12(); virtual void slot_13();
    virtual void slot_14(); virtual void slot_15(); virtual void slot_16(); virtual void slot_17();
    virtual void slot_18(); virtual void slot_19(); virtual void slot_20(); virtual void slot_21();
    virtual void slot_22(); virtual void slot_23(); virtual void slot_24(); virtual void slot_25();
    virtual void slot_26(); virtual void slot_27(); virtual void slot_28(); virtual void slot_29();
    virtual void slot_30(); virtual void slot_31(); virtual void slot_32(); virtual void slot_33();
    virtual void slot_34(); virtual void slot_35(); virtual void slot_36(); virtual void slot_37();
    virtual void slot_38(); virtual void slot_39(); virtual void slot_40(); virtual void slot_41();
    virtual void slot_42(); virtual void slot_43(); virtual void slot_44(); virtual void slot_45();
    virtual void slot_46(); virtual void slot_47(); virtual void slot_48(); virtual void slot_49();
    virtual void slot_50(); virtual void slot_51(); virtual void slot_52(); virtual void slot_53();
    virtual void slot_54(); virtual void slot_55();
    virtual void FreeRect(SP::cRenderTargetRectID* rect, bool b); // +0xE0
};
inline IRenderTargetManager* RenderTargetManager() { return reinterpret_cast<IRenderTargetManager*>(::SP::GraphicsSystem()); }  // 0x0067DD40
struct LayerInfo {
    int mFlags;                                                 // +0x00
    int mField04;                                               // +0x04
    bool mbField08;                                             // +0x08
    int mField0C;                                               // +0x0C
    int mField10;                                               // +0x10
    unsigned int mDoneMessageID;                                // +0x14
    void* mpDoneMessage;                                        // +0x18
    int mField1C, mField20, mField24, mField28;                 // +0x1C
    LayerInfo()
    {
        mFlags = 1;
        mField04 = 0;
        mbField08 = true;
        mField0C = 0;
        mField10 = 0;
        mDoneMessageID = 0;
        mpDoneMessage = 0;
        mField1C = 0;
        mField20 = 0;
        mField24 = 0;
        mField28 = 0;
    }
};
struct ILayerManager {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06(); virtual void slot_07();
    virtual void slot_08(); virtual void slot_09(); virtual void slot_10(); virtual void slot_11();
    virtual void slot_12(); virtual void slot_13(); virtual void slot_14(); virtual void slot_15();
    virtual void slot_16(); virtual void slot_17(); virtual void slot_18(); virtual void slot_19();
    virtual void slot_20(); virtual void slot_21(); virtual void slot_22(); virtual void slot_23();
    virtual void slot_24(); virtual void slot_25(); virtual void slot_26(); virtual void slot_27();
    virtual void slot_28(); virtual void slot_29();
    virtual void AddLayer(void* layer, int flags, const LayerInfo* info); // +0x78
};
inline ILayerManager* LayerManager() { return ::SP::Renderer<ILayerManager>(); }  // 0x0067dd50
class cSplatJobPostFilter {
public:
    virtual int AddRef();                                       // +0x00
    virtual int Release();                                      // +0x04
    cSplatJobPostFilter() throw();                              // 0x007B8550
    void Init(int materialID, const SP::cRenderTargetRectID* src, const SP::cRenderTargetRectID* dst, int raster); // 0x007B9510
    char reserved04[0xe4 - 0x04];
};
struct SplatFilterPtr {
    cSplatJobPostFilter* mpObject;
    SplatFilterPtr(cSplatJobPostFilter* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~SplatFilterPtr() { if (mpObject) mpObject->Release(); }
};
struct cSplatLayer { virtual int AddRef(); virtual int Release(); virtual void slot_2(); };
struct RefCountVTemplateInt {
    virtual void slot_0();
    int mnRefCount;                                             // +0x08
    RefCountVTemplateInt() : mnRefCount(0) {}
};
struct cSplatFilterChainJob : cSplatLayer, RefCountVTemplateInt {
    void* mFilters[3];                                          // +0x0C
    int mAllocator;                                             // +0x18
    int reserved1c;
    bool mbActive;                                              // +0x20
    int reserved24;
    int mFilterIndex;                                           // +0x28
    int reserved2c, reserved30;
    cSplatFilterChainJob()
    {
        mFilters[0] = 0;
        mFilters[1] = 0;
        mFilters[2] = 0;
        mbActive = false;
        reserved24 = 0;
        mFilterIndex = 0;
        reserved2c = 0;
        reserved30 = 0;
    }
    void Start() { if (!mbActive) { mbActive = true; mFilterIndex = 0; } }
    void AddFilter(cSplatJobPostFilter* filter)                 // 0x007B9750
    {
        ((::cFilterChainJob*)this)->AddFilter((::IRel*)filter);
    }
};
struct ChainPtr {
    cSplatFilterChainJob* mpObject;
    ChainPtr(cSplatFilterChainJob* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ChainPtr() { if (mpObject) mpObject->Release(); }
};
struct RefBaseA22 {
    virtual ~RefBaseA22();
    virtual int AddRef();                                       // +0x04
    virtual int Release();                                      // +0x08
    volatile long mnRefCount;                                   // +0x04
    RefBaseA22() { _InterlockedExchange(&mnRefCount, 0); }
};
// The data part is constructed before the counted base, which cl still places at +0.
struct DrvDataBA22 {
    int mField08, reserved0c;                                   // +0x08
    int mField10, reserved14;                                   // +0x10
    int mField18, reserved1c;                                   // +0x18
    int mField20, reserved24;                                   // +0x20
    int mField28, reserved2c;                                   // +0x28
    DrvDataBA22() : mField28(0) {}
};
struct DrvBA22 : DrvDataBA22, RefBaseA22 {
    virtual ~DrvBA22();
};
struct DrvPtr {
    RefBaseA22* mpObject;
    DrvPtr& operator=(RefBaseA22* p)
    {
        if (p != mpObject) {
            RefBaseA22* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct cSplatJob {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void* GetLayer();                                   // +0x10
    char reserved04[0x90 - 0x04];
    DrvPtr mEffect;                                             // +0x90
    void Reset();                                               // 0x007B39D0
    void Init(int c1, int c2, int c3, int c4, int c5, const SP::cRenderTargetRectID* c6, SP::cViewer* viewer, int c8,
              cSplatFilterChainJob* chain);                     // 0x007C1B70 (ret 0x24)
};
struct SplatJobPtr {
    cSplatJob* mpObject;
    cSplatJob* operator->() const { return mpObject; }
    operator cSplatJob*() const { return mpObject; }
};
struct cThumbnailManagerSplat {
    char reserved0[0x78];
    SP::cViewer* mSplatterViewer;                              // +0x78
    SP::cViewer* mBakeInfoSplatterViewer;                      // +0x7C
    SP::cViewer* mNMapSpecSplatterViewer;                      // +0x80
    char reserved84[0x10e4 - 0x84];
    SplatJobPtr mJob0;                                           // +0x10E4
    SplatJobPtr mJob1;                                           // +0x10E8
    SplatJobPtr mJob2;                                           // +0x10EC

    void SetupSplat(int a1, const SP::cRenderTargetRectID* a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9,
                    const SP::cRenderTargetRectID* a10, const SP::cRenderTargetRectID* a11, int a12);
};
}
// ---- items of slice s007c1c10 end

// ---- items of slice s007ba350 begin
inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }
struct RectVecPush {
    SP::cRenderTargetRectID* mpBegin;
    SP::cRenderTargetRectID* mpEnd;
    SP::cRenderTargetRectID* mpCapacity;
    void DoInsertValue(SP::cRenderTargetRectID* pos, const SP::cRenderTargetRectID& val); // 0x006ec390
    void push_back(const SP::cRenderTargetRectID& v) {
        SP::cRenderTargetRectID* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p) { *p = v; }
        } else {
            DoInsertValue(p, v);
        }
    }
};
namespace SP {
inline void cThumbnailManager::cJobPostFilter::ClearBeforeDraw(cSPColorRGBA c) { mClearBeforeDraw = true; mClearColor = c; }
inline void cThumbnailManager::cJobPostFilter::AddAdditionalRaster(const cRenderTargetRectID& id) { reinterpret_cast<RectVecPush*>(&mAdditionalRectIDs)->push_back(id); }
__declspec(noinline) void cThumbnailManager::cJobPostFilter::SetCustomParamV(unsigned int idx, const cSPVector4& v)
{
    int o = (int)idx * 4;
    mCustomParams[o + 0] = v.x;
    mCustomParams[o + 1] = v.y;
    mCustomParams[o + 2] = v.z;
    mCustomParams[o + 3] = v.w;
}
__declspec(noinline) void cThumbnailManager::cJobPostFilter::SetBlurParams(const cSPVector2& a, const cSPVector2& b, const cSPVector2& c, const cSPVector2& d, float strength)
{
    mBlurParams[0] = a.x; mBlurParams[1] = a.y;
    mBlurParams[2] = b.x; mBlurParams[3] = b.y;
    mBlurParams[4] = c.x; mBlurParams[5] = c.y;
    mBlurParams[6] = d.x; mBlurParams[7] = d.y;
    mBlurParams[8] = strength;
}
__declspec(noinline) void cThumbnailManager::cJobPostFilter::SetOverrideViewport(int x, int y, int w, int h, int q)
{
    mViewX = x; mViewY = y; mViewW = w; mOverrideViewport = true; mViewH = h; mQuadrant = q;
}
struct GraphicsSystemSlot57 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56();
    virtual void GetCurrentRenderTarget(cRenderTargetRectID* out);             // +0xe4 (slot 57)
};
static inline void Renderer_GetCurrentRenderTarget(cRenderer* r, cRenderTargetRectID* out)
{
    reinterpret_cast<GraphicsSystemSlot57*>(r)->GetCurrentRenderTarget(out);
}
}
// ---- items of slice s007ba350 end

// ---- items of slice s007c13f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SPL {
struct RefVectorA {
    void* mpBegin;          // +0x00
    void* mpEnd;            // +0x04
    void* mpCapacity;       // +0x08
    int   mAlloc0;          // +0x0c
    int   mAlloc1;          // +0x10
    RefVectorA& operator=(const RefVectorA& rhs);   // 0x0041EBE0
};
}
namespace SPL {
struct RefVectorB {
    void* mpBegin;          // +0x00
    void* mpEnd;            // +0x04
    void* mpCapacity;       // +0x08
    int   mAlloc0;          // +0x0c
    int   mAlloc1;          // +0x10
    RefVectorB& operator=(const RefVectorB& rhs);   // 0x0041EBE0
};
}
namespace SPL {
struct Elem24Vector {
    void* mpBegin;          // +0x00
    void* mpEnd;            // +0x04
    void* mpCapacity;       // +0x08
    int   mAlloc0;          // +0x0c
    int   mAlloc1;          // +0x10
    Elem24Vector& operator=(const Elem24Vector& rhs);   // 0x00421290
};
}
namespace SPL {
struct XformVector {
    void* mpBegin;          // +0x00
    void* mpEnd;            // +0x04
    void* mpCapacity;       // +0x08
    int   mAlloc0;          // +0x0c
    int   mAlloc1;          // +0x10
    XformVector& operator=(const XformVector& rhs);     // 0x0041E0D0
};
}
namespace SPL {
struct SplatParams {
    struct IntPairVector_s00568d10 {
        void* mpBegin;      // +0x00
        void* mpEnd;        // +0x04
        void* mpCapacity;   // +0x08
        int   mAlloc0;      // +0x0c
        int   mAlloc1;      // +0x10
        IntPairVector_s00568d10& operator=(const IntPairVector_s00568d10& rhs);                     // 0x004269B0
    } mVec;                 // +0x00
    bool mFlag;             // +0x14
};
}
namespace SPL {
struct RectID_s007c_13f0 {
    int mPageID;            // +0x00
    int mAllocID;           // +0x04
};
}
namespace SPL {
struct FilterChainJob {
    virtual int AddRef();   // +0x00
    virtual int Release();  // +0x04
};
}
namespace SPL {
struct ChainRef {
    FilterChainJob* mpObject;                               // +0x00
    ChainRef& operator=(FilterChainJob* p)
    {
        if (p != mpObject) {
            FilterChainJob* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
}
namespace SPL {
struct cSplatJob_s007c_13f0 {
    virtual void j00();                                     // +0x00
    virtual void j01();
    virtual void j02();
    virtual void j03();
    virtual void* GetLayer(int a, void* info);              // +0x10
    char pad04[0x0c - 0x04];                                // +0x04
    RefVectorA  mMeshes;                                    // +0x0c
    RefVectorB  mMaterials;                                 // +0x20
    SplatParams mParams;                                    // +0x34
    Elem24Vector mElem24;                                   // +0x4c
    ChainRef    mChain;                                     // +0x60
    RectID_s007c_13f0      mRect;                                      // +0x64
    void*       mViewer;                                    // +0x6c
    void*       mField70;                                   // +0x70
    char pad74[0x7c - 0x74];                                // +0x74
    XformVector mXforms;                                    // +0x7c

    // 0x007C1B70 (thiscall, ret 0x24)
    void Init(const RefVectorA& a0, void* a1, const RefVectorB& a2, const SplatParams& a3,
              const Elem24Vector& a4, const RectID_s007c_13f0* a5, void* a6, const XformVector& a7,
              FilterChainJob* a8);
};
}
namespace SPL {
struct RefCountedInline {
    void* mpVtable;                 // +0x00
    int   mField04;                 // +0x04
    volatile long mnRefCount;       // +0x08
    void AddRef()
    {
        _InterlockedIncrement(&mnRefCount);
    }
    void Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0L) < 1)
            _InterlockedIncrement(&mnRefCount);
        else
            _InterlockedExchangeAdd(&mnRefCount, 0L);
    }
};
}
namespace SPL {
template<class T> struct AutoRefCount_s007c_13f0 {
    T* mpObject;                                            // +0x00
    AutoRefCount_s007c_13f0& operator=(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
}
namespace SPL {
template<class T> struct AutoRefCountInline {
    T* mpObject;                                            // +0x00
    AutoRefCountInline& operator=(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
}
namespace SPL {
struct IModelWorld_s007c_13f0 {
    virtual int AddRef();                                   // +0x00
    virtual int Release();                                  // +0x04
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
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
virtual void v63();
virtual void v64();
virtual void v65();
virtual void v66();
virtual void v67();
virtual void v68();
virtual void v69();
virtual void v70();
virtual void v71();
virtual void v72();
    virtual void SetSplatMode(int a, int b, int c);         // +0x124
virtual void v74();
virtual void v75();
virtual void v76();
    virtual void SetSplatFlags(int a);                      // +0x134
};
}
namespace SPL {
struct IModelManager {
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
    virtual IModelWorld_s007c_13f0* CreateWorld(unsigned int name, int flags, int options);   // +0x14
};
}
namespace SPL {
struct IMessageServer_s007c_13f0 {
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
    virtual void Subscribe(void* handler, unsigned int message);       // +0x20
};
}
namespace SPL {
IModelManager* ModelManager();          // 0x0067DD80
IModelManager* ModelManager()
{
    return (IModelManager*)::SP::ModelManager();
}
}
namespace SPL {
typedef IMessageServer_s007c_13f0* MsgServerPtr;
MsgServerPtr MessageServer_s007c_13f0()        // 0x0067DCC0
{
    return (MsgServerPtr)::SP::MessageServer();
}
}
namespace SPL {
inline void* GetRTTManager() { return ::SP::GraphicsSystem_0067dda0(); }  // 0x0067dda0
}
namespace SPL {
struct IHandlerPrimary {
    virtual int AddRef();               // +0x00
    virtual int Release();              // +0x04
virtual void h02();
virtual void h03();
};
}
namespace SPL {
struct RefCountVTemplateInt_s007c_13f0 {
    virtual void Destroy(int);          // +0x00
    long mnRefCount;                   // +0x04
    RefCountVTemplateInt_s007c_13f0() : mnRefCount(0) {}
};
}
namespace SPL {
struct cAmbOccDoneHandler : IHandlerPrimary, RefCountVTemplateInt_s007c_13f0 {
    int  mField0c;                      // +0x0c
    int  mField10;                      // +0x10
    int  mField14;                      // +0x14
    char pad18[0x20 - 0x18];            // +0x18
    bool mbField20;                     // +0x20
    int  mField24;                      // +0x24
    int  mField28;                      // +0x28
    int  mField2c;                      // +0x2c
    int  mField30;                      // +0x30
    cAmbOccDoneHandler()
        : mField0c(0), mField10(0), mField14(0), mbField20(false),
          mField24(0), mField28(0), mField2c(0), mField30(0) {}
};
}
namespace SPL {
struct cTimelineJobHandler : IHandlerPrimary, RefCountVTemplateInt_s007c_13f0 {
    int  mField0c;                      // +0x0c
    int  mField10;                      // +0x10
    int  mField14;                      // +0x14
    char pad18[0x20 - 0x18];            // +0x18
    int  mField20;                      // +0x20
    int  mField24;                      // +0x24
    int  mField28;                      // +0x28
    char pad2c[0x38 - 0x2c];            // +0x2c
    int  mField38;                      // +0x38
    int  mField3c;                      // +0x3c
    bool mbField40;                     // +0x40
    char pad44[0x54 - 0x44];            // +0x44
    cTimelineJobHandler()
        : mField0c(0), mField10(0), mField14(0), mField20(0), mField24(0), mField28(0)
    {
        // Keep the unset IDs after the initial run of zeroed fields.
        _ReadWriteBarrier();
        mField38 = -1;
        mField3c = -1;
        mbField40 = false;
    }
};
}
namespace SPL {
struct cThumbnailManager_s007c_13f0 {
    void* mpVtable;                                     // +0x00
    char  mHandlerSink[4];                              // +0x04  (this+4 for MessageServer)
    char  pad08[0x64 - 0x08];                           // +0x08
    AutoRefCountInline<RefCountedInline> mTimelineCellBg;    // +0x64
    AutoRefCountInline<RefCountedInline> mTimelineCreatureBg;  // +0x68
    AutoRefCountInline<RefCountedInline> mTimelineTribeBg;      // +0x6c
    AutoRefCountInline<RefCountedInline> mTimelineCivBg;        // +0x70
    AutoRefCountInline<RefCountedInline> mTimelineSpaceBg;      // +0x74
    SP::cViewer* mSplatterViewer;                           // +0x78
    SP::cViewer* mBakeInfoSplatterViewer;                   // +0x7c
    SP::cViewer* mNMapSpecSplatterViewer;                   // +0x80
    SP::cViewer* mDilateViewer;                             // +0x84
    SP::cViewer* mAmbOccShadowViewers[0x400];               // +0x88
    SP::cViewer* mAmbOccSplatterViewer;                     // +0x1088
    SP::cViewer* mAmbOccGatherViewer;                       // +0x108c
    char  pad1090[0x109c - 0x1090];                     // +0x1090
    void* mWatermarkRaster;                             // +0x109c
    void* mScreenshotRaster;                            // +0x10a0
    char  pad10a4[0x10b4 - 0x10a4];                     // +0x10a4
    void* mRTTMgr;                                      // +0x10b4
    char  pad10b8[0x10c4 - 0x10b8];                     // +0x10b8
    AutoRefCount_s007c_13f0<IModelWorld_s007c_13f0> mAOModelWorld;            // +0x10c4
    char  pad10c8[0x10e4 - 0x10c8];                     // +0x10c8
    AutoRefCount_s007c_13f0<cThumbRef> mDiffuseSplatterJob;    // +0x10e4
    AutoRefCount_s007c_13f0<cThumbRef> mBakeInfoSplatterJob;   // +0x10e8
    AutoRefCount_s007c_13f0<cThumbRef> mNMapSpecSplatterJob;   // +0x10ec
    char  pad10f0[0x10fc - 0x10f0];                     // +0x10f0
    AutoRefCount_s007c_13f0<cAmbOccDoneHandler> mAODoneHandler;    // +0x10fc
    AutoRefCount_s007c_13f0<cThumbRef> mAmbOccRenderJobs[0x400];  // +0x1100
    AutoRefCount_s007c_13f0<cTimelineJobHandler> mTimelineJobs[3]; // +0x2100

    void Finalize() { reinterpret_cast<SP::cThumbnailManager*>(this)->TerrainBlurFilterInit(); }  // 0x007B9B00
    bool Initialize();                                  // 0x007C13F0
};
}
// ---- items of slice s007c13f0 end

// @ 0x005725a0
struct Sub24 { int v; void f(); };
void Sub24::f() { v = (int)g_13ec458; }

// @ 0x007b2600
void SphericalFromCartesian(RenderVec3 pos, float* theta, float* phi, float* radius)
{
    float xy = pos.y * pos.y + pos.x * pos.x;
    const float epsilon = 1e-8f;
    float r = sqrtf(xy + pos.z * pos.z) + epsilon;
    *radius = r;
    float z = pos.z;
    pos.z = sqrtf(xy) + epsilon;
    *theta = acosf(z / r);
    if (pos.x >= 0.0f)
        *phi = asinf(pos.y / pos.z);
    else
        *phi = 3.1415927f - asinf(pos.y / pos.z);
}

// @ 0x007b2680
void SP::cThumbnailManager::GetThumbRectID(SP::cRenderTargetRectID & out)
{
    out.mPageID = mThumbRectID.mPageID;
    out.mAllocID = mThumbRectID.mAllocID;
}
struct RefHolder;
void __fastcall RefHolder_Reset(RefHolder *);

struct il2c_vc0_s007b26a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc1_s007b26a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc2_s007b26a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc3_s007b26a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc4_s007b26a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc5_s007b26a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc6_s007b26a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};
extern "C" unsigned char g_0140fd88[];
extern "C" unsigned char g_0140fd98[];
// @ 0x007b26a0
void cThumbnailManager_s007b_de20::SetupThumbnailRTTs(unsigned a4, int a8)
{
    int v_l8[2];
    if ((unsigned char)a8 != (unsigned char)0) {
        int t1010 = (int)((il2c_vc0_s007b26a0*)(*(int*)&mRTTMgr))->s4((int)((int)((int)&v_l8)), (int)a4, (int)a4, 21, 0, (int)((-1)), 0);
        *(int*)((char*)this + 28) = *(int*)t1010;
        *(int*)((char*)this + 32) = *(int*)((char*)t1010 + 4);
        ((il2c_vc1_s007b26a0*)(*(int*)&mRTTMgr))->s18((int)((int)(*(int*)t1010)), (int)((int)(*(int*)((char*)t1010 + 4))), (int)g_0140fd98);
        int t1027 = (int)((il2c_vc2_s007b26a0*)(*(int*)&mRTTMgr))->s4((int)((int)((int)&v_l8)), (int)a4, (int)a4, 21, 0, (int)((-1)), 0);
        *(int*)((char*)this + 36) = *(int*)t1027;
        *(int*)((char*)this + 40) = *(int*)((char*)t1027 + 4);
        ((il2c_vc3_s007b26a0*)(*(int*)&mRTTMgr))->s18((int)((int)(*(int*)t1027)), (int)((int)(*(int*)((char*)t1027 + 4))), (int)g_0140fd98);
    }
    int t1045 = (int)((il2c_vc4_s007b26a0*)(*(int*)&mRTTMgr))->s4((int)((int)((int)&v_l8)), (int)a4, (int)a4, 21, 0, (int)((-1)), 0);
    *(int*)((char*)this + 20) = *(int*)t1045;
    *(int*)((char*)this + 24) = *(int*)((char*)t1045 + 4);
    ((il2c_vc5_s007b26a0*)(*(int*)&mRTTMgr))->s18((int)((int)(*(int*)t1045)), (int)((int)(*(int*)((char*)t1045 + 4))), (int)g_0140fd88);
    int t1063 = (int)((il2c_vc6_s007b26a0*)(*(int*)&mRTTMgr))->s6((int)((int)(*(int*)((char*)this + 20))), (int)((int)(*(int*)((char*)this + 24))));
    *(int*)((char*)this + 16) = t1063;
}  // stub: the barrier keeps callers' calls

// @ 0x007b27a0
void W27a0::f(int a, int b, int c, int d)
{
    m98 = a; m9c = b; ma0 = c; m82 = 1; ma4 = d;
}

// @ 0x007b27e0
void W27e0::f(int a, int b, int c, int d, int e)
{
    m84 = a; m88 = b; m8c = c; m83 = 1; m90 = d; m94 = e;
}

// @ 0x007b2820
void W2820::set(Pair* pa, Pair* pb, Pair* pc, Pair* pd, float v)
{
    a.x = pa->x; a.y = pa->y;
    b.x = pb->x; b.y = pb->y;
    c.x = pc->x; c.y = pc->y;
    d.x = pd->x; d.y = pd->y;
    f = v;
}

// @ 0x007b2890
D2890::~D2890()
{
}

// @ 0x007b2900
D2900::~D2900()
{ if (mObj) ((IObj2*)mObj)->Release(); }

// @ 0x007b2970
void cThumbnailManager_s007c_0780::FUN_007b2970(P2970* p)
{
    Node2900* node = p->mNode;
    void* arg = p->mArg;
    IMsg* s = (IMsg*)SP::MessageServer();
    s->v5(arg, 0, 0);
    if (node->mFlag)
        node->mFlag = 0;
}

// @ 0x007b29a0
void cThumbnailManager_s007c_0780::TimelineJobDone()
{
    SP::cThumbnailManager* mgr = reinterpret_cast<SP::cThumbnailManager*>(this);
    for (int i = 0; i < 3; i++) {
        mgr->mRTTMgr->ReleaseRect(mgr->mTimelineRectID[i]);
        SP::cThumbnailManager::cTimelineJob* job = mgr->mTimelineJobs[i];
        if (job->mInitialized) {
            if (job->mViewer) {
                job->mViewer->Shutdown();
                delete job->mViewer;
                job->mViewer = 0;
            }
            job->mInitialized = false;
        }
    }
}

struct cThumbTarget {
    virtual void t0();
    virtual int AddRef();
    virtual int Release();
    char pad04[0x24];
    bool mbWantPixels;               // +0x28
};
template <class T> static __forceinline void AssignRef_s007b2ab0(T*& slot, T* p)
{
    T* old = slot;
    if (p != old) {
        if (p) p->AddRef();
        slot = p;
        if (old) old->Release();
    }
}
// the render-system slot that hands out the current target's rect id (FUN_0067dd40)
struct GraphicsSystem_s007b2ab0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57();
    virtual void GetCurrentRectID(void* rect);      // +0xe8
};
static __forceinline SP::cIRTTManager* RTTManager_s007b2ab0()
{ return reinterpret_cast<SP::cIRTTManager*>(::SP::GraphicsSystem_0067dda0()); }

// @ 0x007b2ab0
void cThumbJobA::Run(void* arg1, cViewer_s007b_de20* world, cThumbTarget* tgt)
{
    if (m0c)
        return;
    m14 = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
    m14->Init(false);
    m14->Copy(world, false, false);
    AssignRef_s007b2ab0(m10, static_cast<cThumbRef*>(arg1));
    if (tgt->mbWantPixels) {
        reinterpret_cast<GraphicsSystem_s007b2ab0*>(::SP::GraphicsSystem())->GetCurrentRectID(&m18);
        SP::cRenderTargetRectID* rect = reinterpret_cast<SP::cRenderTargetRectID*>(&m18);
        int x, y;
        RTTManager_s007b2ab0()->GetRectXYWH(*rect, x, y, mWidth, mHeight);
        rw::graphics::Raster* raster = RTTManager_s007b2ab0()->GetRTRaster(*rect);
        int size = (raster->GetDepth() >> 3) * mWidth * mHeight;
        mSize = size;
        m2c = operator new(size, "Graphics", 0, 0, 0, 0);
    }
    AssignRef_s007b2ab0(m30, tgt);
    m0c = true;
}

// @ 0x007b2ca0
void cThumbJobB::Run(void* arg1, cViewer_s007b_de20* world, cThumbTarget* tgt)
{
    if (m0c)
        return;
    AssignRef_s007b2ab0(m10, static_cast<cThumbRef*>(arg1));
    m14 = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
    m14->Init(false);
    m14->Copy(world, false, false);
    reinterpret_cast<GraphicsSystem_s007b2ab0*>(::SP::GraphicsSystem())->GetCurrentRectID(&m18);
    SP::cRenderTargetRectID* rect = reinterpret_cast<SP::cRenderTargetRectID*>(&m18);
    int x, y;
    RTTManager_s007b2ab0()->GetRectXYWH(*rect, x, y, mWidth, mHeight);
    rw::graphics::Raster* raster = RTTManager_s007b2ab0()->GetRTRaster(*rect);
    int size = (raster->GetDepth() >> 3) * mWidth * mHeight;
    mSize = size;
    m2c = operator new(size, "Graphics", 0, 0, 0, 0);
    m0c = true;
    AssignRef_s007b2ab0(m30, tgt);
}

// FrameJob's finish: copy the scene's raster back through the render-target manager.
// @ 0x007b2e10
void FrameJob::FinishRender()
{
    TargetObj* obj = sc->target;
    if (!(obj->flags & 1))
        ((TargetFactory*)::SP::TextureManager())->Register(obj);
    UploadTargetB(obj);
}

struct ResBaseA_s007b2eb0 { virtual ~ResBaseA_s007b2eb0() {} };
struct ResBaseB_s007b2eb0 { virtual ~ResBaseB_s007b2eb0() {} int mnRefCount; };
template <class T> struct AutoRefC_s007b2eb0 { T* p; ~AutoRefC_s007b2eb0() { if (p) p->Release(); } };
struct cThumbResA : ResBaseA_s007b2eb0, ResBaseB_s007b2eb0 {
    int m0c;                                            // +0x0c
    AutoRefC_s007b2eb0<cThumbRef> m10;                  // +0x10
    AutoRefC_s007b2eb0<cThumbRef> m14;                  // +0x14
    int pad18, pad1c;
    AutoRefC_s007b2eb0<cThumbTarget> m20;               // +0x20
    virtual ~cThumbResA();
};
// @ 0x007b2eb0
cThumbResA::~cThumbResA() {}

// @ 0x007b2f40
void cPostJob::Run(void* req, int w, cThumbJob* job)
{
    if (m0c)
        return;
    SP::cViewer*& viewer = *reinterpret_cast<SP::cViewer**>(&m18);
    viewer = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
    viewer->Init(false);
    AssignRef_s007b2ab0(*reinterpret_cast<cThumbRef**>(&m10), static_cast<cThumbRef*>(req));
    AssignRef_s007b2ab0(*reinterpret_cast<cThumbRef**>(&m14), reinterpret_cast<cThumbRef*>(w));
    m0c = true;
    AssignRef_s007b2ab0(*reinterpret_cast<cThumbTarget**>(&m20), reinterpret_cast<cThumbTarget*>(job));
    SP::cViewer*& background = *reinterpret_cast<SP::cViewer**>(&m1c);
    background = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
    background->Init(false);
}

#include "sse_helpers.h"
struct ScreenSize_007b3090 { int mnWidth; int mnHeight; };
struct Renderer_007b3090 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual const ScreenSize_007b3090* GetScreenInfo();   // +0x1c
};
struct Texture_007b3090 {
    Tex* mpRaster;
    unsigned char mFlags;            // +0x04
};
struct TextureManager_007b3090 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Stall(Texture_007b3090* texture);   // +0x34
    virtual void Slot38();
    virtual Texture_007b3090* CreateTexture(int group, int id, unsigned int width, int height, int levels, int format, int usage, int flags);   // +0x3c
};
struct TargetManager_007b3090 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void ReadPixels(int page, int id, void* data);   // +0x30
};
inline Renderer_007b3090* GetRenderer_007b3090() { return ::SP::Renderer<Renderer_007b3090>(); }  // 0x0067dd50
struct ThumbnailInfo_007b3090 {
    char mPad00[0x10];
    int mnPage;                      // +0x10
    int mnAllocation;                // +0x14
    char mPad18[0xc];
    unsigned int mnWidth;            // +0x24
    char mPad28[0xc];
    int mnInstance;                  // +0x34
    int mnGroup;                     // +0x38
};
struct ThumbnailJob_007b3090 {
    char mPad00[0x20];
    ThumbnailInfo_007b3090* mpInfo;         // +0x20
    void Finish();
};
// @ 0x007b3090
void ThumbnailJob_007b3090::Finish()
{
    const ScreenSize_007b3090* const screen = GetRenderer_007b3090()->GetScreenInfo();
    const int height = SseRoundToInt((float)screen->mnHeight / (float)screen->mnWidth * (float)mpInfo->mnWidth);
    Texture_007b3090* const texture = ((TextureManager_007b3090*)::SP::TextureManager())->CreateTexture(mpInfo->mnGroup, mpInfo->mnInstance, mpInfo->mnWidth, height, 1, 8, 0x15, 8);
    if (!(texture->mFlags & 1))
        ((TextureManager_007b3090*)::SP::TextureManager())->Stall(texture);
    rw::graphics::Raster::Locked locked;
    Tex* const raster = texture->mpRaster;
    if (raster->Lock(2, 0, locked)) {
        ((TargetManager_007b3090*)::SP::GraphicsSystem_0067dda0())->ReadPixels(mpInfo->mnPage, mpInfo->mnAllocation, locked.pixelData);
        if (!(texture->mFlags & 1))
            ((TextureManager_007b3090*)::SP::TextureManager())->Stall(texture);
        texture->mpRaster->Unlock(locked);
    }
}
struct CaptureJob_s007b31f0 {
    char pad00[0x0c];
    bool mbInitialized;              // +0x0c
    cThumbRef* m10;                  // +0x10
    SP::cViewer* mViewer;            // +0x14
    cThumbTarget* mTarget;           // +0x18
};
// @ 0x007b31f0
void cThumbEffect_s007b_edb0::Run2(void* req, cThumbJob* job)
{
    CaptureJob_s007b31f0* self = reinterpret_cast<CaptureJob_s007b31f0*>(this);
    if (self->mbInitialized)
        return;
    self->mViewer = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
    self->mViewer->Init(false);
    AssignRef_s007b2ab0(self->m10, static_cast<cThumbRef*>(req));
    self->mbInitialized = true;
    AssignRef_s007b2ab0(self->mTarget, reinterpret_cast<cThumbTarget*>(job));
}

struct cThumbResB : ResBaseA_s007b2eb0, ResBaseB_s007b2eb0 {
    int m0c;                                            // +0x0c
    AutoRefC_s007b2eb0<cThumbRef> m10;                  // +0x10
    virtual ~cThumbResB();
};
// @ 0x007b32e0
cThumbResB::~cThumbResB() {}

namespace SP { float const* DefaultColor(); }   // 0x006bb610, SPGonzago/SPLinkAccessors.cpp
struct IProps_s007b3340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void* GetProperty(int id);                                   // 0x28
};
struct IGraphics_s007b3340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void GetTargetB(int* rectID);                                // 0xc4
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void GetTargetA(int* rectID);                                // 0xe4
};
struct IRtt_s007b3340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void GetRect(int a, int b, int* x, int* y, int* w, int* h);  // 0x24
};
struct IThumbs_s007b3340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void Render(int viewer, int* srcRect, int* dstRect, int a, float alpha);   // 0x54
};
struct ICanvas_s007b3340 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Draw(int a, int b, int* rect, int c); };
struct ITarget_s007b3340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78();
    virtual ICanvas_s007b3340* GetCanvas();                              // 0x13c
};

// @ 0x007b3340
void __fastcall FUN_007b3340(char* self, int /*edx unused*/, int a4, int a8, int* rect, int a16)
{
    struct Frame {
        int dstX;
        int dstY;
        int dstW;
        int dstH;
        int dstID[2];
        int srcID[2];
        int color[3];
        float alpha;
        int drawRect[4];
    } f;
    int columns = SP::sAppProperties->GetIntProperty(92880616);
    int cellSize = SP::sAppProperties->GetIntProperty(92880596);
    char* prop = (char*)((IProps_s007b3340*)SP::sAppProperties)->GetProperty(97699147);
    float const* value;
    int type = *(unsigned short*)(prop + 18);
    do {
        if ((unsigned short)type != 52) {
            if ((unsigned short)type != 16) {
                value = ((float const* (__thiscall*)(void*))&SP::DefaultColor)(prop);
                break;
            }
        }
        unsigned char flags = (unsigned char)(*(unsigned char*)(prop + 16) & 48);
        if (flags != 0)
            value = *(float const**)prop;
        else
            value = (float const*)(((int)(unsigned short)type != 0) ? (int)prop : 0);
    } while (0);
    *(float*)&f.color[0] = value[0];
    *(float*)&f.color[1] = value[1];
    *(float*)&f.color[2] = value[2];
    int none = -1;
    f.alpha = value[3];
    f.srcID[0] = none;
    f.srcID[1] = none;
    ((IGraphics_s007b3340*)SP::GraphicsSystem())->GetTargetA(f.srcID);
    (*(SP::cViewer**)(self + 20))->SetRenderTarget(*(RectID*)f.srcID, true);
    (*(SP::cViewer**)(self + 20))->SetClearColor(*(cSPColorRGBA*)f.color);
    (*(SP::cViewer**)(self + 20))->Clear(7);
    int viewer = *(int*)(self + 20);
    int r1 = rect[1];
    f.drawRect[0] = viewer;
    int r2 = rect[2];
    int& r2Ref = r2;
    int r3 = rect[3];
    f.drawRect[1] = r1;
    int target = *(int*)(self + 16);
    f.drawRect[3] = r3;
    f.drawRect[2] = r2Ref;
    ((ITarget_s007b3340*)target)->GetCanvas()->Draw(a4, a8, f.drawRect, a16);
    f.dstID[0] = none;
    f.dstID[1] = none;
    ((IGraphics_s007b3340*)SP::GraphicsSystem())->GetTargetB(f.dstID);
    (*(SP::cViewer**)(self + 20))->SetRenderTarget(*(RectID*)f.dstID, true);
    ((IRtt_s007b3340*)SP::GraphicsSystem_0067dda0())->GetRect(f.dstID[0], f.dstID[1], &f.dstX, &f.dstY, &f.dstW, &f.dstH);
    unsigned int index = *(unsigned int*)(self + 24);
    unsigned int row = index / (unsigned int)columns;
    unsigned int column = index % (unsigned int)columns;
    SP::cViewer* view = *(SP::cViewer**)(self + 20);
    f.dstW = cellSize;
    f.dstH = cellSize;
    int y = (int)row * cellSize;
    int x = (int)column * cellSize;
    f.dstX = x;
    f.dstY = y;
    typedef void (SP::cViewer::*ViewportFn)(int, int, int, int);
    void (SP::cViewer::*setViewport)(unsigned short, unsigned short, unsigned short, unsigned short) = &SP::cViewer::SetViewport;
    (view->*reinterpret_cast<ViewportFn>(setViewport))(x, y, cellSize, cellSize);
    ((IThumbs_s007b3340*)SP::ThumbnailManager())->Render(*(int*)(self + 20), f.srcID, f.dstID, a16, f.alpha);
}

struct JobCtx_s007b35a0 {
    int m0, m4;
    TargetObj* mpTarget;             // +0x08
};
// @ 0x007b35a0
void cRenderThumbnailMgr::FinishSingle()
{
    TargetObj* obj = reinterpret_cast<JobCtx_s007b35a0*>(mpSettings)->mpTarget;
    if (!(obj->flags & 1))
        ((TargetFactory*)::SP::TextureManager())->Register(obj);
    UploadTargetB(obj);
}

struct JobCtx_s007b3630 {
    char pad00[0x18];
    const char* mpName;              // +0x18
};
struct PropHandle_s007b3630 {
    char pad[0x10];
    unsigned char flags;             // +0x10
    unsigned short type;             // +0x12
};
struct PropList_s007b3630 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual PropHandle_s007b3630* GetProperty(int hash);       // +0x28
};
struct BitmapSrc;
bool WriteAnimatedCSAGIF(BitmapSrc* bmp, unsigned scale, const char* name, const unsigned* order, unsigned nFrames, float delay, bool padEnd, bool sendMsg);   // 0x007c3410
// @ 0x007b3630
void cRenderThumbnailMgr::FinishTiled(int tileSize)
{
    SP::cRenderTargetRectID rect;
    reinterpret_cast<IRasterSource*>(::SP::GraphicsSystem())->GetCaptureRaster(&rect.mPageID);
    PropHandle_s007b3630* h = reinterpret_cast<PropList_s007b3630*>(::SP::sAppProperties)->GetProperty(0x69710d4);
    float* value;
    if (h->type == 0xd || h->type == 0x10) {
        if (h->flags & 0x30)
            value = (float*)*(void**)h;
        else
            value = (float*)(h->type ? (void*)h : 0);
    } else {
        value = &g_defaultFloat;
    }
    float delay = *value;
    SP::cIRTTManager* rttMgr = RTTManager_s007b2ab0();
    const char* name = reinterpret_cast<JobCtx_s007b3630*>(mpSettings)->mpName;
    unsigned scale = tileSize;
    WriteAnimatedCSAGIF(reinterpret_cast<BitmapSrc*>(rttMgr->GetRTRaster(rect)), scale, name, 0, 0x24, delay, false, false);
}

struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject* p); };   // 0x00576650
struct RenderTargetID_007b7530 { int mPage, mAllocation; };
struct RenderTargetManager_007b7530 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual RenderTargetID_007b7530* Create(RenderTargetID_007b7530* out, int width, int height, int format, int levels, int a, int b);   // +0x10
    virtual void Slot14();
    virtual void* GetRaster(RenderTargetID_007b7530 id);                   // +0x18
    virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c();
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44();
    virtual void SetName(RenderTargetID_007b7530 id, const char* name);    // +0x48
};
struct ThumbnailOutputCount_007b7530 {         // constructed first, laid out after the interface
    int           mRefCount;                   // +0x04
    ThumbnailOutputCount_007b7530() : mRefCount(0) {}
};
struct IThumbnailOutput_007b7530 {
    virtual void Slot0() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct ThumbnailOutput_007b7530 : ThumbnailOutputCount_007b7530, IThumbnailOutput_007b7530 {   // what ThumbnailOutputJob's destructor takes apart
    void*         mTexture;                    // +0x08
    IRefObj*      mModelWorld;                 // +0x0c
    int           mField10;                    // +0x10
    int           mSize;                       // +0x14
    ThumbnailOutput_007b7530() : mTexture(0), mModelWorld(0) {}
    void SetModelWorld(IRefObj* world)
    {
        IRefObj* const old = mModelWorld;
        if (world != old) {
            if (world)
                world->AddRef();
            mModelWorld = world;
            if (old)
                old->Release();
        }
    }
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
struct TimelineJob_007b7530 : IJobBase, CVSBase {
    bool          mInitialized;                // +0x0c
    SP::cViewer*  mViewer;                     // +0x10
    ThumbnailOutput_007b7530* mOutput;         // +0x14
    IRefObj*      mCallback;                   // +0x18
    TimelineJob_007b7530() : mInitialized(false), mViewer(0), mOutput(0), mCallback(0) {}
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual int GetId();
    virtual void cv0();
    void Init(ThumbnailOutput_007b7530* output);                           // 0x007b3760
};
struct TimelineMessageData_007b7530 {          // the payload: constructed first, laid out after the interface
    TimelineJob_007b7530* mJob;         // +0x08
    int           mField0c;
    int           mPriority;                   // +0x10
    int           mField14;
    int           mField18;                    // +0x18
    int           mField1c;
    TimelineMessageData_007b7530() { mField18 = 0; }
    void SetJob(TimelineJob_007b7530* job) { mJob = job; }
    void SetPriority(int priority) { mPriority = priority; }
};
struct TimelineMessage_007b7530 : TimelineMessageData_007b7530, MsgBase {
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
};
struct TimelineRequest_007b7530 {
    char          pad00[8];
    int           mField08;                    // +0x08
    int           mSize;                       // +0x0c
    IRefObj*      mModelWorld;                 // +0x10
    cAtomicRefObject* mTexture;                // +0x14
    int           mPriority;                   // +0x18
};
struct ThumbnailTargetOwner_007b7530 {         // the part of SP::cThumbnailManager this needs
    char          pad00[0x10];
    void*         mRaster;                     // +0x10
    RenderTargetID_007b7530 mTarget;           // +0x14
    char          pad1c[0x10b4 - 0x1c];
    RenderTargetManager_007b7530* mTargets;    // +0x10b4
    void StartJob(const TimelineRequest_007b7530* request);                // 0x007b7530
};

// @ 0x007b3760
void TimelineJob_007b7530::Init(ThumbnailOutput_007b7530* output)
{
    if (!mInitialized) {
        ThumbnailOutput_007b7530* const old = mOutput;
        if (output != old) {
            if (output)
                output->AddRef();
            mOutput = output;
            if (old)
                old->Release();
        }
        mViewer = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
        mViewer->Init(false);
        mViewer->SetAspectRatio(1.0f);
        mInitialized = true;
    }
}

struct IdentityRows {
    __m128 xAxis, yAxis, zAxis, wAxis;
    IdentityRows& operator=(const IdentityRows& o) { xAxis = o.xAxis; yAxis = o.yAxis; zAxis = o.zAxis; wAxis = o.wAxis; return *this; }
    void SetIdentity()
    {
        xAxis = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
        yAxis = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
        zAxis = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        wAxis = _mm_setzero_ps();
    }
};

// Render-state setters: depth test on is D3DCMP_LESSEQUAL (4), off is D3DCMP_ALWAYS (8).
static __forceinline void SetZTest(bool enable)
{
    g_renderStateDirty |= 0x10000;
    if (enable)
        gRS_Mode = 4;
    else
        gRS_Mode = 8;
}
static __forceinline void SetZWrite(unsigned int enable)
{
    g_renderStateDirty |= 0x80;
    g_16f9218 = enable;
}

// @ 0x007b3820
void SP::cThumbnailManager::cAmbOccJob::DrawAOMeshes(SP::cViewer* pViewer, const SP::cRenderTargetRectID& rectID, SP::cRenderStats* pStats)
{
    if (mMeshes.mpBegin == mMeshes.mpEnd)
        return;

    g_softStateDirty |= 1;
    gTransformType = 4;
    g_currentTransform = g_transformBuffer;
    IdentityRows identity;
    identity.SetIdentity();
    reinterpret_cast<IdentityRows&>(g_transformBuffer) = identity;

    const int blendMode = rw::graphics::GlobalState::GetBlendMode();
    SetBlendMode(0x10002);
    const unsigned int zTest = gRS_Mode == 4;
    const unsigned int zWrite = g_16f9218;
    SetZTest(false);
    SetZWrite(0);

    pushShaderDataNull();
    SP::RenderViewer* const viewer = pViewer;
    viewer->SetRenderTarget(*(SP::cRenderTargetRectID*)const_cast<SP::cRenderTargetRectID*>(&rectID), true);
    if (viewer->BeginUpdate()) {
        viewer->Clear(7);
        for (unsigned int i = 0; i < mMeshes.size(); ++i)
            StreamMeshToRw(mMeshes.mpBegin[i].mpObject, pStats, 0, 0, 0, 0);
        viewer->EndUpdate();
    }
    FUN_00777c10();
    SetBlendMode(blendMode);
    SetZTest(zTest != 0);
    SetZWrite(zWrite);
}

// @ 0x007b39d0
void W39d0::f()
{
    if (m78)
        return;
    m78 = 1;
    m74 = 0x10;
    PropList* p = reinterpret_cast<PropList*&>(::SP::sAppProperties);
    if (p) {
        PropHandle* h;
        if (p->v9(0x67c8be6, &h) && h->type == 9)
            m74 = *h->GetInt();
    }
    m70 = 0;
}

// @ 0x007b3a30
void W3a30::set(int idx, float* v)
{
    char* b = (char*)this;
    float* p = (float*)(b + 0x3c);
    int o = idx*4;
    p[o + 0] = v[0];
    *(float*)(b + (idx + 4) * 0x10) = v[1];
    p[o + 2] = v[2];
    p[o + 3] = v[3];
}

// @ 0x007b3a70
void cShowTexturesLayer::DrawLayer(int layerIndex, int flags, int* viewerPtr, int renderStats)
{
    (void)layerIndex; (void)flags;
    m_viewer->Copy(*viewerPtr, 1, 0);

    bool simpleView = (!m_b83 && !m_ba8);
    m_viewer->SetView(&m_destX, simpleView);

    ITextureProvider* texProvider = reinterpret_cast<ITextureProvider*>(((int)::SP::GraphicsSystem_0067dda0()));

    if (m_b83)
        m_viewer->SetRects(m_w84, m_w88, m_w8c, m_w90);

    if (!m_viewer->Check())
        return;

    BeginThumbRenderPass();
    if (m_b82) {
        m_viewer->AddRect(m_rect98);
        m_viewer->SetMode(7);
    }

    IMaterialMgr* matMgr = static_cast<IMaterialMgr*>(MaterialManager());
    void* mat = matMgr->GetMaterial(static_cast<int>(m_materialId));
    EmbeddedState* embeddedState = *reinterpret_cast<EmbeddedState**>(static_cast<char*>(mat) + 4);

    Raster* srcRaster = 0;
    float qx = 0.0f, qy = 0.0f, qw = 0.0f, qh = 0.0f;
    float quadW = 0.0f, quadH = 0.0f, lastY = 0.0f;
    float tmpY = 0.0f, tmpTy = 0.0f, tmpSy = 0.0f, lastX = 0.0f;

    // ---- select the source raster and the base quad -------------------------
    {
        bool setupParams = false;
        if (m_srcRaster == 0) {
            srcRaster = texProvider->GetRaster(m_texId0, m_texId1);
            texProvider->GetQuad(m_texId0, m_texId1, &qx, &qy, &qw, &qh);
            if (srcRaster != 0 && (embeddedState->m_hardStateDirty & 1)) {
                embeddedState->SetRaster(0, srcRaster);
                float unused0 = 0.0f;
                texProvider->GetQuad(m_texId0, m_texId1, &unused0, &qx, &qy, &qw);
                tmpY = qy;
                lastX = qx;
                setupParams = true;
            }
        } else if (embeddedState->m_hardStateDirty & 1) {
            embeddedState->SetRaster(0, m_srcRaster);
            tmpY = static_cast<float>(m_srcRaster->m_height);
            lastX = static_cast<float>(m_srcRaster->m_width);
            setupParams = true;
        }
        if (setupParams) {
            quadW = static_cast<float>(static_cast<int>(lastX));
            quadH = static_cast<float>(static_cast<int>(tmpY));
            DrawList dl;
            dl.Init();
            dl.Add(0, m_params[0], m_params[1], m_params[2], m_params[3]);
            dl.Add(1, m_params[4], m_params[5], m_params[6], m_params[7]);
            dl.Add(2, quadW, quadH, 1.0f / quadW, 1.0f / quadH);
            dl.Add(3, m_params[12], m_params[13], m_params[14], m_params[15]);
        }
    }

    // ---- additional rect ids -------------------------------------------------
    if (m_vecBegin != m_vecEnd) {
        int count = (m_vecEnd - m_vecBegin) >> 3;
        if (static_cast<unsigned>(count - 1) < 4u) {
            for (unsigned short idx = 0; static_cast<unsigned>(idx) < static_cast<unsigned>(count); ++idx) {
                int* rectEntry = reinterpret_cast<int*>(m_vecBegin + idx * 8);
                Raster* addRaster = texProvider->GetRaster(rectEntry[0], rectEntry[1]);
                if (addRaster != 0)
                    embeddedState->SetRaster(static_cast<int>(idx) + 1, addRaster);
            }
        }
    }

    g_renderFlags |= 0x10080;
    int savedTexStage = g_16f9218;
    int savedBlendMode = gRS_Mode;
    g_16f9218 = 0;
    gRS_Mode = 8;
    embeddedState->Dispatch();
    GlobalState_D3D9Sync();

    int renderDev = GetRenderDevice();
    unsigned short targetW = *reinterpret_cast<unsigned short*>(*reinterpret_cast<int*>(renderDev + 0x40) + 0xc);
    renderDev = GetRenderDevice();
    unsigned short targetH = *reinterpret_cast<unsigned short*>(*reinterpret_cast<int*>(renderDev + 0x40) + 0xe);

    float* verts = 0;
    char stateBuf[264];
    if (AllocDynamicVertices(2, 4, reinterpret_cast<void**>(&verts), stateBuf)) {
        float targetWf = static_cast<float>(targetW);
        float targetHf = static_cast<float>(targetH);
        if (!m_b83) {
            if (m_angle == 0.0f && m_tx == 0.0f && m_ty == 0.0f &&
                m_sx == kOne && m_sy == kOne) {
                verts[0] = (m_srcQuad[0] - 1.0f) - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[1] = 0.0f;
                verts[2] = (m_srcQuad[1] - 1.0f) - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[6] = (m_srcQuad[2] + 1.0f) - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[7] = 0.0f;
                verts[8] = (m_srcQuad[3] - 1.0f) - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[12] = ((m_srcQuad[4] + 1.0f) - m_inset) - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[13] = 0.0f;
                verts[14] = (m_srcQuad[5] + 1.0f) - (g_halfTexelOffsetY * 2.0f) / targetHf;
                lastX = ((m_srcQuad[6] + m_inset) - 1.0f) - (g_halfTexelOffsetX * 2.0f) / targetWf;
                lastY = (m_srcQuad[7] + 1.0f) - (g_halfTexelOffsetY * 2.0f) / targetHf;
            } else {
                float sinAngle = static_cast<float>(sin(m_angle));
                float cosAngle = static_cast<float>(cos(m_angle));
                float invW = 1.0f / targetWf;
                float invH = 1.0f / targetHf;
                float x0 = m_srcQuad[0] - 1.0f;
                float y0 = m_srcQuad[1] - 1.0f;
                float x1 = m_srcQuad[2] + 1.0f;
                float y1 = m_srcQuad[3] - 1.0f;
                float x2 = (m_srcQuad[4] + 1.0f) - m_inset;
                float y2 = m_srcQuad[5] + 1.0f;
                float x3 = (m_srcQuad[6] + m_inset) - 1.0f;
                float y3 = m_srcQuad[7] + 1.0f;

                verts[0] = ((x0 * cosAngle - y0 * sinAngle) + m_tx * invW) * m_sx - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[1] = 0.0f;
                verts[2] = ((y0 * cosAngle + x0 * sinAngle) + m_ty * invH) * m_sy - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[6] = ((cosAngle * x1 - sinAngle * y1) + m_tx * invW) * m_sx - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[7] = 0.0f;
                verts[8] = ((cosAngle * y1 + sinAngle * x1) + m_ty * invH) * m_sy - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[12] = ((cosAngle * x2 - sinAngle * y2) + m_tx * invW) * m_sx - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[13] = 0.0f;
                verts[14] = ((cosAngle * y2 + sinAngle * x2) + m_ty * invH) * m_sy - (g_halfTexelOffsetY * 2.0f) / targetHf;
                lastX = ((cosAngle * x3 - sinAngle * y3) + m_tx * invW) * m_sx - (g_halfTexelOffsetX * 2.0f) / targetWf;
                lastY = ((cosAngle * y3 + sinAngle * x3) + m_ty * invH) * m_sy - (g_halfTexelOffsetY * 2.0f) / targetHf;
            }
            verts[18] = lastX;
            verts[19] = 0.0f;
            verts[20] = lastY;
        } else {
            int q = m_quadrant;
            if (q == 1 || q == 3) {
                float edgeX = (q == 1) ? -0.03f : 0.97f;
                verts[0] = -0.97f - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[1] = 0.0f;
                verts[2] = 0.0399f - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[6] = edgeX - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[7] = 0.0f;
                verts[8] = 0.0399f - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[12] = edgeX - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[13] = 0.0f;
                verts[14] = 0.9601f - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[18] = -0.97f - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[19] = 0.0f;
                verts[20] = 0.9601f - (g_halfTexelOffsetY * 2.0f) / targetHf;
            } else if (q == 2 || q == 4) {
                float topY = (q == 2) ? -0.9202f : 0.0399f;
                float botY = (q == 2) ? 0.9202f : 0.9601f;
                verts[0] = -0.97f - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[1] = 0.0f;
                verts[2] = topY - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[6] = -0.03f - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[7] = 0.0f;
                verts[8] = topY - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[12] = -0.03f - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[13] = 0.0f;
                verts[14] = botY - (g_halfTexelOffsetY * 2.0f) / targetHf;
                verts[18] = -0.97f - (g_halfTexelOffsetX * 2.0f) / targetWf;
                verts[19] = 0.0f;
                verts[20] = botY - (g_halfTexelOffsetY * 2.0f) / targetHf;
            }
        }

        union { unsigned u; float f; } whiteColor;
        whiteColor.u = g_vertexColorWhite;
        verts[3]  = whiteColor.f;
        verts[4]  = 0.0f;
        verts[5]  = 1.0f;
        verts[9]  = whiteColor.f;
        verts[10] = 1.0f;
        verts[11] = 1.0f;
        verts[15] = whiteColor.f;
        verts[16] = 1.0f;
        verts[17] = 0.0f;
        verts[21] = whiteColor.f;
        verts[22] = 0.0f;
        verts[23] = 0.0f;
        DrawDynamicVertices(3, renderStats);
    }

    g_renderFlags |= 0x10080;
    g_16f9218 = savedTexStage;
    gRS_Mode = savedBlendMode;
    m_viewer->End();
}

// @ 0x007b49f0
void ItemList::Fn(int a, int b, int c, int d)
{
    int n = end - begin;
    for (unsigned i = 0; i < n; i++) {
        IItem* item = begin[i];
        IOut* out = (IOut*)item->Get();
        out->Run(a, b, c, d);
    }
}

struct BlitJobOwner_s007b4a50 {
    char pad00[8];
    int mMode;                       // +0x08
};
struct BlitJob_s007b4a50 {
    char pad00[0x0c];
    BlitJobOwner_s007b4a50** mppOwner;   // +0x0c
    char pad10[0x38 - 0x10];
    int mPage, mAllocation;          // +0x38
    char pad40[4];
    int m44, m48, m4c, m50;          // +0x44
};
// @ 0x007b4a50
void ItemList2::Other()
{
    BlitJob_s007b4a50* self = reinterpret_cast<BlitJob_s007b4a50*>(this);
    int mode = (*self->mppOwner)->mMode;
    int src = self->m44;
    if (mode == 1)
        src = self->m48;
    else if (mode == 2)
        src = self->m4c;

    TargetObj* obj = ((TargetFactory*)::SP::TextureManager())->Create(src, self->m50, 0xc8, 0x96, 1, 0x208, 0x15, 8);
    if (!(obj->flags & 1))
        ((TargetFactory*)::SP::TextureManager())->Register(obj);

    rw::graphics::Raster::Locked info;
    Tex* tex = obj->tex;
    if (tex->Lock(2, 0, info)) {
        ((Blitter*)::SP::GraphicsSystem_0067dda0())->Blit(self->mPage, self->mAllocation, (int)info.pixelData);
        if (!(obj->flags & 1))
            ((TargetFactory*)::SP::TextureManager())->Register(obj);
        obj->tex->Unlock(info);
    }
}

// the thumbnail manager's three outline segments (+0x10d4/+0x10d8/+0x10dc) and their draw call
struct ThumbPoint_7b4b10 { int x, y; };
struct ThumbSegment_7b4b10 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int Draw(int a, int b, const void* style, int arg);  // +0x0c
    int pad04[3];
    ThumbPoint_7b4b10 from;   // +0x10
    int pad18;
    ThumbPoint_7b4b10 to;     // +0x1c
};

// @ 0x007b4b10
// Draws the triangle a-b-c as three segments when the outline is enabled (+0x10d1).
void __fastcall DrawThumbTriangle(char* mgr, int /*edx*/, const ThumbPoint_7b4b10* a,
                                  const ThumbPoint_7b4b10* b, const ThumbPoint_7b4b10* c, int arg)
{
    if (*(unsigned char*)(mgr + 0x10d1) != 0) {
        int style[4];
        style[0] = *(int*)(mgr + 0x10e0);
        style[1] = 0;
        style[2] = 0;
        style[3] = 0;
        (*(ThumbSegment_7b4b10**)(mgr + 0x10d4))->from = *a;
        (*(ThumbSegment_7b4b10**)(mgr + 0x10d4))->to = *b;
        (*(ThumbSegment_7b4b10**)(mgr + 0x10d4))->Draw(0, 0, style, arg);
        (*(ThumbSegment_7b4b10**)(mgr + 0x10d8))->from = *b;
        (*(ThumbSegment_7b4b10**)(mgr + 0x10d8))->to = *c;
        (*(ThumbSegment_7b4b10**)(mgr + 0x10d8))->Draw(0, 0, style, arg);
        (*(ThumbSegment_7b4b10**)(mgr + 0x10dc))->from = *c;
        (*(ThumbSegment_7b4b10**)(mgr + 0x10dc))->to = *a;
        (*(ThumbSegment_7b4b10**)(mgr + 0x10dc))->Draw(0, 0, style, arg);
    }
}

// @ 0x007b4c10
void Bounds6::Expand(const Vector3* p, int n, int stride)
{
    n = n - 1;
    if (n >= 0) {
        do {
            if (mn.x > mx.x) {
                mn = *p;
                mx = *p;
            } else {
                if (mn.x > p->x) mn.x = p->x; else if (p->x > mx.x) mx.x = p->x;
                if (mn.y > p->y) mn.y = p->y; else if (p->y > mx.y) mx.y = p->y;
                if (mn.z > p->z) mn.z = p->z; else if (p->z > mx.z) mx.z = p->z;
            }
            p = (const Vector3*)((const char*)p + stride);
            n = n - 1;
        } while (n >= 0);
    }
}

struct ThumbnailTargetRef {
    TargetObj* target;
    ~ThumbnailTargetRef() {
        if (target) {
            volatile long* const count = &target->rc;
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedExchangeAdd(count, 1);
            else
                _InterlockedExchangeAdd(count, 0);
        }
    }
};
struct ThumbnailLayerJob : Base0 {
    Vector3 position;
    RefP1 layer;
    unsigned int dimensions[2];
    ThumbnailTargetRef target;
    ~ThumbnailLayerJob();
};
struct ThumbnailOutputJob : Base0 {
    unsigned int flags;
    ThumbnailTargetRef target;
    RefP1 output;
    ~ThumbnailOutputJob();
};

// @ 0x007b4cd0
ThumbnailLayerJob::~ThumbnailLayerJob()
{
}

// @ 0x007b4d70
ThumbnailOutputJob::~ThumbnailOutputJob()
{
}

// an image job that owns a copy of 32-bit pixels
struct AtomicCount_007b4e10 { volatile long mValue; AtomicCount_007b4e10() { _InterlockedExchange(&mValue, 0); } };
struct JobBase_007b4e10 {                // vtable 0x013ebcdc
    AtomicCount_007b4e10 mRefCount;      // +0x04
    void* mWords[4];                     // +0x08
    JobBase_007b4e10() { mWords[0] = 0; mWords[1] = 0; mWords[2] = 0; mWords[3] = 0; }
    virtual void v0();
};
struct ImageSource_007b4e10 {            // vtable 0x01453eac
    int mWidth; int mHeight; int mFormat; void* mpPixels;   // +0x1c
    ImageSource_007b4e10(int width, int height) : mWidth(width), mHeight(height), mFormat(-1), mpPixels(0) {}
    virtual void Release();
    virtual void* GetPixels();
};
struct ImageJob_007b4e10 : JobBase_007b4e10, ImageSource_007b4e10 {   // vtables 0x013ebca4, 0x013ebcb8
    ImageJob_007b4e10(int width, int height) : ImageSource_007b4e10(width, height) {}
    virtual ~ImageJob_007b4e10();           // 0x007043d0, frees the pixels
};
struct PixelJob_007b4e10 : ImageJob_007b4e10 {   // vtables 0x0140fef4, 0x013ebcb8
    int mA; int mB; bool mbOwned;           // +0x2c
    PixelJob_007b4e10(int width, int height, const void* pixels, int a, int b);
    virtual void v0();
    virtual void* GetPixels();
};

// @ 0x007b4e10
PixelJob_007b4e10::PixelJob_007b4e10(int width, int height, const void* pixels, int a, int b) : ImageJob_007b4e10(width, height)
{
    const unsigned int size = width * height * 4;
    mpPixels = operator new[](size, "Graphics", 0, 0, 0, 0);
    memcpy(mpPixels, pixels, size);
    mA = a;
    mB = b;
    mbOwned = true;
}

inline SP::cIThumbnailManager::cIThumbnailManager() {}
inline EA::Messaging::IHandler::IHandler() {}
inline EA::Messaging::IHandlerRC::IHandlerRC() {}
// @ 0x007b4ee0
SP::cThumbnailManager::cThumbnailManager()
    : mLargeBufferTexture(0),
      mMultiplyDiffuseWithAO(false),
      mSplatInProgress(0),
      mCurrentlyCapturingAO(false),
      mTerrainFilterInitialized(false),
      mAmbOccTextureCount(0),
      mAOTimer(EA::Stopwatch::kUnitsSeconds, false)
{
}

inline SP::cIThumbnailManager::~cIThumbnailManager() {}
inline EA::Messaging::IHandler::~IHandler() {}
inline EA::Messaging::IHandlerRC::~IHandlerRC() {}

inline int SP::cMWObject::Release()
{
    if (mRefCount > 1)
        return --mRefCount;
    const bool bGroup = ((reinterpret_cast<const unsigned int*>(mFlags)[0] >> 31) & 1) != 0;
    reinterpret_cast<nSPCreatureAnim::RetailModelWorld*>(mWorld)->DestroyModel(static_cast<SP::cMWModel*>(this), bGroup);
    return 0;
}

// Texture instances stay allocated: a count that would drop below one goes back up to one.
inline int SP::cTextureInstance::Release()
{
    volatile long* const pRefCount = reinterpret_cast<volatile long*>(&mRefCount);
    _InterlockedDecrement(pRefCount);
    if (_InterlockedExchangeAdd(pRefCount, 0) < 1)
        return _InterlockedIncrement(pRefCount);
    return _InterlockedExchangeAdd(pRefCount, 0);
}

// @ 0x007b5090
SP::cThumbnailManager::~cThumbnailManager()
{}

static inline Vector3_s007b_55f0 Add(const Vector3_s007b_55f0& a, const Vector3_s007b_55f0& b) { return Vector3_s007b_55f0(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3_s007b_55f0 Sub(const Vector3_s007b_55f0& a, const Vector3_s007b_55f0& b) { return Vector3_s007b_55f0(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3_s007b_55f0 Scale(const Vector3_s007b_55f0& v, float s) { return Vector3_s007b_55f0(v.x * s, v.y * s, v.z * s); }
static inline void SetVec(Vector3_s007b_55f0& d, const Vector3_s007b_55f0& v) { d.x = v.x; d.y = v.y; d.z = v.z; }
static inline Vector3_s007b_55f0 Negate(const Vector3_s007b_55f0& v) { return Vector3_s007b_55f0(-v.x, -v.y, -v.z); }

// @ 0x007b5320
void SP::cThumbnailManager::FrameBoundingBoxPalette(const cSPBoundingBox& captureBounds, SP::cViewer* pViewer, unsigned int cameraID,
                                                    float zoomValue, int thumbType, float aspectRatio)
{
    const Bounds6_s007b_55f0& bounds = reinterpret_cast<const Bounds6_s007b_55f0&>(captureBounds);
    FitViewer* const viewer = reinterpret_cast<FitViewer*>(pViewer);
    if (!viewer)
        return;
    FitDevice* cameras = ((FitApp*)::SP::App())->GetDevice();
    int previousID = cameras->GetCurrent();
    if (!cameras->Select(cameraID))
        return;
    viewer->SetAspectRatio(aspectRatio);
    cameras->GetScene()->Attach(0, viewer);
    cameras->Select(previousID);
    XForm camXForm;
    camXForm.flags = 0;
    camXForm.rev = 0;
    camXForm.pos.x = g_defaultPosX;
    camXForm.pos.y = g_defaultPosY;
    camXForm.pos.z = g_defaultPosZ;
    camXForm.scale = 1.0f;
    camXForm.m.Assign(g_identityBasis);
    viewer->GetTransform((cSPTransform*)&camXForm);
    Vector3_s007b_55f0 camPos = camXForm.pos;
    Matrix3 camRot;
    camRot.Assign(camXForm.m);
    float inv = sqrtf(camRot.row1.z * camRot.row1.z + camRot.row1.y * camRot.row1.y + camRot.row1.x * camRot.row1.x + 1e-8f);
    inv = 1.0f / inv;
    Vector3_s007b_55f0 camAt(camRot.row1.x * inv, camRot.row1.y * inv, camRot.row1.z * inv);
    viewer->SetAspectRatio(aspectRatio);
    viewer->SetViewAngleY(50.0f);
    viewer->SetNearClip(0.01f);
    const Vector3_s007b_55f0 size = Sub(bounds.mx, bounds.mn);
    const float diagonal = sqrtf(size.x * size.x + size.y * size.y + size.z * size.z);
    const float camZoom = diagonal * zoomValue;
    const Vector3_s007b_55f0 center = Scale(Add(bounds.mn, bounds.mx), 0.5f);
    if (thumbType == 9)
        SetVec(camPos, Negate(camAt));
    else
        SetVec(camPos, Sub(center, Scale(camAt, camZoom)));
    camXForm.flags |= 4;
    camXForm.rev++;
    camXForm.pos = camPos;
    viewer->SetBasisPtr(&camXForm);
}

static inline void SetTranslation(XForm& camera, const Vector3_s007b_55f0& position)
{
    camera.pos = position;
    camera.flags |= 4;
    ++camera.rev;
}
// @ 0x007b55f0
// Turns the viewer by yaw and backs it off along its view axis until the bounds fit in its frustum.
void __stdcall FitViewerToBounds(const float* pBounds, FitViewer* viewer, int target, float yaw)
{
    if (!viewer)
        return;
    FitDevice* const device = ((FitApp*)::SP::App())->GetDevice();
    const int previous = device->GetCurrent();
    if (!device->Select(target))
        return;
    viewer->SetAspectRatio(1.0f);
    device->GetScene()->Attach(0, viewer);
    device->Select(previous);

    XForm camera;
    camera.flags = 0;
    camera.rev = 0;
    camera.pos.x = g_defaultPosX;
    camera.pos.y = g_defaultPosY;
    camera.pos.z = g_defaultPosZ;
    camera.scale = 1.0f;
    camera.m.Assign(g_identityBasis);
    viewer->GetTransform((cSPTransform*)&camera);
    reinterpret_cast<XForm2&>(camera).PreRotateY(yaw);
    Vector3_s007b_55f0 position = camera.pos;
    Matrix3 rotation;
    rotation.Assign(camera.m);
    float inverse = sqrtf(rotation.row1.z * rotation.row1.z + rotation.row1.y * rotation.row1.y + rotation.row1.x * rotation.row1.x + 1e-8f);
    inverse = 1.0f / inverse;
    const Vector3_s007b_55f0 axis(rotation.row1.x * inverse, rotation.row1.y * inverse, rotation.row1.z * inverse);
    viewer->SetAspectRatio(1.0f);
    viewer->SetViewAngleY(50.0f);
    viewer->SetNearClip(0.01f);

    const Bounds6_s007b_55f0& bounds = reinterpret_cast<const Bounds6_s007b_55f0&>(*pBounds);
    const Vector3_s007b_55f0 size = Sub(bounds.mx, bounds.mn);
    float distance = sqrtf(size.y * size.y + (size.z * size.z + size.x * size.x)) * 0.5f;
    const Vector3_s007b_55f0 center = Scale(Add(bounds.mx, bounds.mn), 0.5f);
    SetVec(position, Sub(center, Scale(axis, distance)));
    SetTranslation(camera, position);
    viewer->SetBasisPtr(&camera);
    for (unsigned int i = 0; i < 5000; ++i) {
        const Mat16 view = *(const Mat16*)&viewer->mWorldToClipTransform;
        cFrustumCull cull;
        cull.Setup(view.m);
        const unsigned int planes = cull.FrustumTestSphere(pBounds, pBounds + 3, 0);
        if (planes & 0xc0)
            return;
        const bool outside0 = !(planes & 1);
        const bool outside1 = !((planes >> 1) & 1);
        const bool outside2 = !((planes >> 2) & 1);
        const bool outside3 = !((planes >> 3) & 1);
        const bool outside4 = !((planes >> 4) & 1);
        const bool outside5 = !((planes >> 5) & 1);
        if ((outside0 && outside1) || (outside2 && outside3)) {
            distance *= 1.01f;
            SetVec(position, Sub(center, Scale(axis, distance)));
            SetTranslation(camera, position);
            viewer->SetBasisPtr(&camera);
        } else if (!outside4 && !outside5 && (outside0 || outside1 || outside2 || outside3)) {
            if (outside0)
                SetVec(position, Sub(position, Vector3_s007b_55f0(0.1f, 0.0f, 0.0f)));
            else if (outside1)
                SetVec(position, Add(position, Vector3_s007b_55f0(0.1f, 0.0f, 0.0f)));
            if (outside2)
                SetVec(position, Sub(position, Vector3_s007b_55f0(0.0f, 0.1f, 0.0f)));
            else if (outside3)
                SetVec(position, Add(position, Vector3_s007b_55f0(0.0f, 0.1f, 0.0f)));
            SetTranslation(camera, position);
            viewer->SetBasisPtr(&camera);
        }
    }
}

// @ 0x007b5ad0
void __stdcall PostRenderJob(IRefObj* owner, int arg14, int arg18, int tagv, int arg10)
{
    SmartP<JobInfo> job(new ("Graphics", 0, 0, 0, 0) JobInfo);
    if (!job->bound) {
        job->arg14 = arg14;
        IRefObj* old = job->owner;
        if (owner != old) {
            if (owner)
                owner->AddRef();
            job->owner = owner;
            if (old)
                old->Release();
        }
        job->bound = true;
        job->arg18 = arg18;
    }
    MsgBuf mb;
    mb.a = 1;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    {
        SmartP<JobMsg> m(new ("Graphics", 0, 0, 0, 0) JobMsg);
        m->Set(job.p, arg10);
        mb.flag = 0;
        mb.msg = m.p;
        mb.tag = 0x5fadac4;
        mb.b = tagv;
        GetSink()->Post(job->GetId(), 0, &mb);
    }
}

// Scale(), assigning y first: the order MeshBoundingSphere's stores were compiled from.
static inline Vector3_s007b_55f0 ScaledYFirst(const Vector3_s007b_55f0& v, float s)
{
    Vector3_s007b_55f0 r;
    r.y = v.y * s;
    r.x = v.x * s;
    r.z = v.z * s;
    return r;
}

// @ 0x007b5c80
void __stdcall MeshBoundingSphere(MeshVec* v, Vector3_s007b_55f0* outCenter, float* outRadius)
{
    Bounds6_s007b_55f0 b;
    int n = v->end - v->begin;
    for (int i = 0; i < n; i++) {
        MeshObj* o = v->begin[i];
        int idx = FindEntry(o, 1, -1, 3, 0xe);
        if (idx >= 0) {
            const MeshGeom& g = v->begin[i]->entries[idx].geom;
            b.Expand(g.verts, g.count, g.stride);
        }
    }
    if (b.mn.x > b.mx.x)
        return;
    Vector3_s007b_55f0 d = Sub(b.mx, b.mn);
    *outCenter = ScaledYFirst(Add(b.mn, b.mx), 0.5f);
    *outRadius = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z) * 0.5f + 1.0f;
}

// @ 0x007b5e20
void FrameJob::Fit()
{
    ((Blitter*)::SP::GraphicsSystem_0067dda0())->Blit(a18, b1c, (int)data);
    int minJ = w;
    int minI = h;
    int maxJ = 0;
    int maxI = 0;
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (data[(i * w + j) * 4 + 3]) {
                if (j < minI) minI = j;
                if (j > maxI) maxI = j;
                if (i < minJ) minJ = i;
                if (i > maxJ) maxJ = i;
            }
        }
    }
    int o0, o1, o2, o3;
    ((Blitter*)::SP::GraphicsSystem_0067dda0())->MeasureSomething(sc->wh, &o0, &o1, &o2, &o3);
    float dI = fabsf((float)maxI - (float)minI);
    float dJ = fabsf((float)minJ - (float)maxJ);
    float scale;
    if (dI > dJ)
        scale = (float)h / dI;
    else
        scale = (float)w / dJ;
    scale *= 0.8f;
    float px = ((float)h - scale * dI) * 0.5f;
    float py = ((float)w - scale * dJ) * 0.5f;
    float inv = 1.0f / (float)h;
    float offX = (float)minI * inv;
    float offY = (float)minJ * inv;
    float padX = px * inv * 0.75f;
    float padY = py * inv * 0.75f;
    FrameScene* s = sc;
    ViewParams* p = *s->node->params;
    (FrameRect&)p->offX = FrameRect(offX, offY, padX, padY);
    p->sx = 1.2f;
    p->sy = 1.2f;
    p->scale = scale;
    p->z = 0.0f;
}

struct TargetRef_007b63b0 {
    TargetObj* p;
    static __forceinline volatile long* Count(TargetObj* o) { return reinterpret_cast<volatile long*>(reinterpret_cast<char*>(o) + 8); }
    TargetRef_007b63b0(TargetObj* o) : p(o) { if (o) _InterlockedIncrement(Count(o)); }
    ~TargetRef_007b63b0() { _InterlockedExchangeAdd(Count(p), -1); if (_InterlockedExchangeAdd(Count(p), 0) < 1) _InterlockedExchangeAdd(Count(p), 1); else _InterlockedExchangeAdd(Count(p), 0); }
};
// @ 0x007b6010
void RtJobA::Run()
{
    TargetFactory* f = ((TargetFactory*)::SP::TextureManager());
    TargetObj* obj = f->Create(p->f20, p->f24, p->f18, p->f1c, 1, 0x208, 0x15, 8);
    TargetRef_007b63b0 ref(obj);
    if (!(obj->flags & 1))
        ((TargetFactory*)::SP::TextureManager())->Register(obj);
    UploadTargetA(obj);
}

// @ 0x007b6160
void FrameJob::FitAspect()
{
    ((Blitter*)::SP::GraphicsSystem_0067dda0())->Blit(a18, b1c, (int)data);
    int minJ = w;
    int minI = h;
    int maxJ = 0;
    int maxI = 0;
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (data[(i * w + j) * 4 + 3]) {
                if (j < minI) minI = j;
                if (j > maxI) maxI = j;
                if (i < minJ) minJ = i;
                if (i > maxJ) maxJ = i;
            }
        }
    }
    int o0, o1, o2, o3;
    ((Blitter*)::SP::GraphicsSystem_0067dda0())->MeasureSomething(sc->wh, &o0, &o1, &o2, &o3);
    FrameScene* s = sc;
    float dI = fabsf((float)maxI - (float)minI);
    float dJ = fabsf((float)minJ - (float)maxJ);
    float scale;
    if (dI > dJ)
        scale = (s->fitSize / dI) * (float)h;
    else
        scale = (s->fitSize / dJ) * (float)w;
    float py = ((float)w - scale * dJ) * 0.5f;
    float px = ((float)h - scale * dI) * 0.5f;
    float inv = 1.0f / (float)h;
    float offX = (float)minI * inv;
    float offY = (float)minJ * inv;
    float padX = px * inv * 0.75f;
    float padY = py * inv * 0.75f;
    if (dI > dJ)
        padY += s->fitAspect * inv * py;
    ViewParams* p = *s->node->params;
    (FrameRect&)p->offX = FrameRect(offX, offY, padX, padY);
    p->sx = 1.2f;
    p->sy = 1.2f;
    p->scale = scale;
    p->z = 0.0f;
}

// @ 0x007b63b0
void RtJobB::Run()
{
    TargetFactory* f = ((TargetFactory*)::SP::TextureManager());
    TargetObj* obj = f->Create(p->f10, p->f0c, p->f1c, p->f20, 1, 0x208, 0x15, 8);
    TargetRef_007b63b0 ref(obj);
    if (!(obj->flags & 1))
        ((TargetFactory*)::SP::TextureManager())->Register(obj);
    UploadTargetB(obj);
}

// @ 0x007b64f0
void __fastcall RefHolder_Reset(RefHolder* h)
{    if (h->p) {
        _ReadWriteBarrier();
        TargetObj* o = h->p;
        if (o) {
            volatile long* rc = &static_cast<RcBase*>(o)->rc;
            h->p = 0;
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedExchangeAdd(rc, 1);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }
}

// @ 0x007b6570
void ThumbA::Run6570(int a1, int a2, int* a3, int a4)
{    viewer->Copy((const SP::cViewer*)*a3, 0, 0);
    viewer->SetAspectRatio(1.0f);
    MsgRef mr(new("Graphics", 0, 0, 0, 0) Msg());
    Msg* m = mr.p;
    int a[2] = { -1, -1 };
    ((GfxA*)::SP::GraphicsSystem())->f57(a);
    int b[2] = { -1, -1 };
    ((GfxB*)::SP::ThumbnailManager())->f6(b);
    viewer->SetRenderTarget(*(SP::cRenderTargetRectID*)a, true);
    float col[4] = { 0.0f, 0.0f, 0.0f, g_1485720 };
    viewer->SetClearColor(*(cSPColorRGBA*)col);
    viewer->Clear(7);
    m->f8 = ((struct App*)::SP::App())->f20()->f7();
    SP::MessageServer()->MessageSend(0x12d74a2, m, 0);
    Obj14* p = p14;
    ViewerRef ctx = { (int)viewer, 0, 0, 0 };
    p->o->f3(a1, a2, &ctx, a4);
    ((GfxB*)::SP::ThumbnailManager())->f22(a, b, a4, 1.0f);
    reinterpret_cast<cRenderThumbnailMgr*>(this)->FinishSingle();
}

// @ 0x007b6730
void ThumbB::Run6730(int a1, int a2, int a3, int a4)
{
    {
        int rect[4] = { 0, 0, 0x200, 0x200 };
        viewerA->SetViewport(*(EA::RectT<int>*)rect);
    }
    if (viewerA->BeginUpdate()) {
        memcpy(m14, g_16f8b10, sizeof(m14));
        memcpy(m54, g_16f8c70, sizeof(m54));
        FUN_00777ae0(0x20a, m14, 1);
        FUN_00777ae0(0x20b, m54, 1);
        viewerA->EndUpdate();
    }
    GfxB* g = ((GfxB*)::SP::ThumbnailManager());
    ::SP::GraphicsSystem_0067dda0();
    if (bd8) {
        Fn3820(viewerA, r94, a4);
    } else {
        viewerA->SetRenderTarget(*(SP::cRenderTargetRectID*)r94, true);
        viewerA->Clear(7);
        ViewerRef ctx = { (int)viewerA, 0, 0, 0 };
        oa8->f79()->f3(1, a2, &ctx, a4);
    }
    if (bd8) {
        Fn3820(viewerB, r9c, a4);
    } else {
        viewerB->SetRenderTarget(*(SP::cRenderTargetRectID*)r9c, true);
        viewerB->Clear(7);
        ViewerRef ctx = { (int)viewerB, 0, 0, 0 };
        oa8->f79()->f3(a1, a2, &ctx, a4);
    }
    FUN_00777ae0(0x20a, 0, 0);
    FUN_00777ae0(0x20b, 0, 0);
    g->f25((int)oc0, a1, a2, a3, a4);
}

// @ 0x007b68f0
void ThumbC::Run68f0(int flag, int a2, int a3, int a4, int a5)
{
    viewer->SetRenderTarget(*(SP::cRenderTargetRectID*)raster, true);
    if (flag == 0)
        viewer->Clear(7);
    ViewerRef ctx = { (int)viewer, 0, 0, 0 };
    next->Fn49f0(a2, a3, &ctx, a5);
}

// @ 0x007b6980
void ThumbD::Run6980(int a, int b, int c, int d)
{
    int lim = count;
    if (lim == 0) {
        Fn49f0(a, b, c, d);
        return;
    }
    int n = (int)(end - begin);
    int idx = index;
    lim += idx;
    if (lim > n) lim = n;
    for (int i = idx; i < lim; i++)
        begin[i]->f4()->f3(a, b, c, d);
    if (lim < n) {
        index = lim;
        Mgr67dd50* m = Mgr_67dd50();
        JobStatus st;
        st.zero = 0;
        for (int k = 0; k < 8; k++) st.z[k] = 0;
        st.one = 1;
        st.flag = 1;
        m->f30(this, 0, &st);
        return;
    }
    if (msgArg != 0)
        SP::MessageServer()->MessagePost(msgId, (EA::Messaging::IMessageRC *)msgArg, 0, 0);
}

// @ 0x007b6a90
void ItemList2::Fn(int a, int b, int c, int d)
{
    IItem**& first = begin;
    if (begin != end) {
        IItem** p = first;
        _ReadWriteBarrier();
        int n = *(IItem** volatile*)&end - p;
        for (unsigned i = 0; i < (unsigned)n; i++) {
            IItem* item = first[i];
            IOut* out = (IOut*)item->Get();
            out->Run(a, b, c, d);
        }
    }
    Other();
}

// @ 0x007b6b60
ReleaseRefVector::~ReleaseRefVector()
{
    DestroyRange(mBegin, mEnd);
}

// @ 0x007b6bd0
AbilityA::~AbilityA()
{}

// @ 0x007b6c70
AbilityB::~AbilityB()
{
    if (mCap - mBegin > 1 && mBegin)
        operator delete[](mBegin);
}

// @ 0x007b6d50
char FitJob::FitBoundsToFrustum(SphereVec* v, cViewer_s007b_6570* vw, const float* c, const float* off, float* fov)
{
    (void)c;
    const FitVec3& offset = *reinterpret_cast<const FitVec3*>(off);
    const float viewAngle = *fov;
    vw->SetViewAngleY(viewAngle);
    {
        FitFrustumCull cull;
        const Mat16 viewProj = *reinterpret_cast<Mat16*>(&vw->mWorldToClipTransform);
        cull.Setup(viewProj.m);
        int i = 0;
        const int count = static_cast<int>(v->end - v->begin);
        for (; i < count; i++) {
            const Sphere6 bounds(v->begin[i]);
            if (!(cull.FrustumTestSphere(&bounds.c.x, &bounds.e.x, 0) & 0x80)) {
                FitViewTransform xf;
                vw->GetTransform((cSPTransform*)&xf);
                xf.SetPos(xf.pos - offset);
                vw->SetBasisPtr(&xf);
                return 0;
            }
        }
    }
    vw->SetViewAngleY(viewAngle * 0.9f);
    FitFrustumCull cull;
    const Mat16 viewProj = *reinterpret_cast<Mat16*>(&vw->mWorldToClipTransform);
    cull.Setup(viewProj.m);
    const int count = static_cast<int>(v->end - v->begin);
    bool all = true;
    for (int i = 0; i < count; i++) {
        const Sphere6 bounds(v->begin[i]);
        if (!(cull.FrustumTestSphere(&bounds.c.x, &bounds.e.x, 0) & 0x80))
            all = false;
    }
    if (all) {
        FitViewTransform xf;
        vw->GetTransform((cSPTransform*)&xf);
        const FitVec3 half = offset * 0.5f;
        xf.SetPos(FitVec3(xf.GetPos().x + half.x, xf.GetPos().y + half.y, xf.GetPos().z + half.z));
        vw->SetBasisPtr(&xf);
        return 0;
    }
    return 1;
}

struct FitVecWords { int x, y, z; };
// cSPTransform as the camera fit constructs it: the identity, with the basis copied out of line.
struct FitTransform : public XForm2 {
    __forceinline FitTransform()
    {
        flags = 0;
        rev = 0;
        pos.x = g_defaultPosX;
        pos.y = g_defaultPosY;
        pos.z = g_defaultPosZ;
        scale = 1.0f;
        m.Assign(g_identityBasisFit);
    }
};
static __forceinline FitVec3 FitNormalize(const FitVec3& v)
{
    float length = v.x * v.x;
    length += v.y * v.y;
    length += v.z * v.z;
    const float inverse = 1.0f / sqrtf(length + 1e-8f);
    return v * inverse;
}
static __forceinline FitVec3 UpAxis(const FitMatrix3& matrix) {
    FitMatrix3 basis;
    basis.Assign(matrix);
    return FitNormalize(basis.row1);
}

// @ 0x007b7270
void FitJob::RunFitCamera(SphereVec* v, cViewer_s007b_6570* vw, int target, const float* c, float k, float yaw)
{
    if (!vw)
        return;
    FitDevice_s007b_6570* dev = ((struct App*)::SP::App())->f20();
    {
        FitTransform identity;
        vw->SetBasisPtr(&identity);
    }
    if (target) {
        int prev = dev->GetCurrent();
        if (!dev->Select(target))
            return;
        vw->SetAspectRatio(1.0f);
        dev->GetScene()->Attach(0, vw);
        dev->Select(prev);
    } else {
        vw->SetAspectRatio(1.0f);
        dev->GetScene()->Attach(0, vw);
    }
    FitTransform camera;
    vw->GetTransform((cSPTransform*)&camera);
    camera.PreRotateY(yaw);
    *(FitVecWords*)&camera.pos = *(const FitVecWords*)c;
    camera.flags |= 4;
    camera.rev++;
    vw->SetBasisPtr(&camera);
    const FitVec3 offset = UpAxis(camera.m) * (k * 0.010000001f);
    dev->GetScene()->s19();
    vw->SetAspectRatio(1.0f);
    float fov = vw->GetFieldOfView();
    vw->SetNearClip(kFloatHundredth);
    int i = 0;
    do {
        if (FitBoundsToFrustum(v, vw, c, &offset.x, &fov))
            break;
        i++;
    } while (static_cast<float>(i) < kMaxFitIterations);
    vw->SetViewAngleY(fov);
}

// @ 0x007b7530
// Makes the thumbnail's render target and hands the renderer a job that fills it.
void ThumbnailTargetOwner_007b7530::StartJob(const TimelineRequest_007b7530* request)
{
    SmartP<TimelineJob_007b7530> job(new ("Graphics", 0, 0, 0, 0) TimelineJob_007b7530);
    RenderTargetID_007b7530 id;
    mTarget = *mTargets->Create(&id, request->mSize, request->mSize, 0x15, 0, -1, 0);
    mTargets->SetName(mTarget, "ThumbnailRTT");
    mRaster = mTargets->GetRaster(mTarget);

    SmartP<ThumbnailOutput_007b7530> output(new ("Graphics", 0, 0, 0, 0) ThumbnailOutput_007b7530);
    output->SetModelWorld(request->mModelWorld);
    cAtomicRefPtr& texture = *(cAtomicRefPtr*)&output->mTexture;
    texture = request->mTexture;
    output->mField10 = request->mField08;
    output->mSize = request->mSize;
    job->Init(output.p);

    MsgBuf mb;
    mb.a = 1;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    {
        SmartP<TimelineMessage_007b7530> message(new ("Graphics", 0, 0, 0, 0) TimelineMessage_007b7530);
        message->SetJob(job.p);
        message->SetPriority(request->mPriority);
        mb.flag = 0;
        mb.msg = (JobMsg*)message.p;
        mb.tag = 0x7b240a0;
        GetSink()->Post(job->GetId(), 0, &mb);
    }
}

struct il2c_vc0_s007b77a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1_s007b77a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" void* GraphicsSystem_0067dda0();
// @ 0x007b77a0
void cThumbnailManager_s007c_0780::FUN_007b77a0(void* a4)
{
    int t1003 = *(int*)((char*)a4 + 8);
    if (*(unsigned char*)((char*)t1003 + 12) != 0) {
        int t1006 = *(int*)((char*)t1003 + 16);
        if (t1006 != 0) {
            ((SP::cViewer*)t1006)->Shutdown();
            int t1011 = *(int*)((char*)t1003 + 16);
            if (t1011 != 0) {
                ((SP::cViewer*)t1011)->SP::cViewer::~cViewer();
                operator delete[]((void *)t1011);
            }
            *(int*)((char*)t1003 + 16) = 0;
        }
        int t1020 = *(int*)((char*)t1003 + 20);
        if (t1020 != 0) {
            RefHolder_Reset((RefHolder *)t1020);
        }
        *(unsigned char*)((char*)t1003 + 12) = 0;
    }
    int t1024 = (int)GraphicsSystem_0067dda0();
    if (*(int*)((char*)this + 24) != (-1)) {
        int t1027 = *(volatile int*)((char*)this + 24);
        ((il2c_vc0_s007b77a0*)t1024)->s5(*(int*)((char*)this + 20), t1027);
    }
    int t1036 = *(int*)((char*)a4 + 16);
    ((il2c_vc1_s007b77a0*)FUN_0067dcc0())->s5(t1036, 0, 0);
}  // stub: the barrier keeps callers' calls

// the frame job: a viewer and the model world it draws, with the render context at +0x30
struct FrameRender_s007b7830 {
    char pad00[0x10];
    SP::cIModelWorld* mpWorld;                  // +0x10
    SP::cViewer* mpViewer;                      // +0x14
    SP::cRenderTargetRectID mRaster;            // +0x18
    char pad20[0x10];
    struct Scene {
        char pad00[0x08];
        SP::cRenderTargetRectID mRaster;        // +0x08
        ItemList* mpItems;                      // +0x10
        char pad14[0x14];
        bool mSecondPass;                       // +0x28
        char pad29[3];
        int mType;                              // +0x2c
    }* mpScene;                                 // +0x30
    void RunTiles(int a, int b, int unused, int d);
    void RunAspect(int a, int b, int unused, int d);
};

// @ 0x007b7830
void FrameRender_s007b7830::RunTiles(int a, int b, int, int d)
{
    mpViewer->SetRenderTarget(mpScene->mRaster, true);
    mpViewer->Clear(7);
    if (mpScene->mType == 9)
        mpViewer->SetRenderType(0xf, 0);
    const SP::cViewer* viewers[4] = { mpViewer, 0, 0, 0 };
    mpWorld->AsLayer()->DrawLayer(a, b, viewers, (SP::cRenderStats*)d);
    if (mpScene->mSecondPass) {
        mpViewer->SetRenderTarget(mRaster, true);
        mpViewer->Clear(7);
        mpWorld->AsLayer()->DrawLayer(a, b, viewers, (SP::cRenderStats*)d);
        reinterpret_cast<FrameJob*>(this)->Fit();
    }
    mpScene->mpItems->Fn(a, b, (int)viewers, d);
    reinterpret_cast<RtJobA*>(this)->Run();
}

// @ 0x007b7920
void FrameRender_s007b7830::RunAspect(int a, int b, int, int d)
{
    unsigned saved = *(volatile unsigned*)&g_shaderData223;
    FUN_00777ae0(0x223, 0, 1);
    mpViewer->SetRenderTarget(mpScene->mRaster, true);
    mpViewer->Clear(7);
    const SP::cViewer* viewers[4] = { mpViewer, 0, 0, 0 };
    mpWorld->AsLayer()->DrawLayer(a, b, viewers, (SP::cRenderStats*)d);
    mpViewer->SetRenderTarget(mRaster, true);
    mpViewer->Clear(7);
    mpWorld->AsLayer()->DrawLayer(a, b, viewers, (SP::cRenderStats*)d);
    reinterpret_cast<FrameJob*>(this)->FitAspect();
    mpScene->mpItems->Fn(a, b, (int)viewers, d);
    FUN_00777ae0(0x223, (void*)saved, 1);
    reinterpret_cast<FrameJob*>(this)->FinishRender();
}

struct FrameCopy_s007b7a20 {
    char pad00[0x10];
    SP::cIModelWorld* mpWorld;                  // +0x10
    SP::cViewer* mpViewer;                      // +0x14
    struct Context {
        char pad00[0x14];
        SP::cRenderTargetRectID mRaster;        // +0x14
        char pad1c[8];
        ItemList* mpItems;                      // +0x24
    }* mpContext;                               // +0x18
    void RunCopy(int a, int b, SP::cViewer** src, int d);
};

// @ 0x007b7a20
void FrameCopy_s007b7a20::RunCopy(int a, int b, SP::cViewer** src, int d)
{
    mpViewer->Copy(*src, false, false);
    mpViewer->SetRenderTarget(mpContext->mRaster, true);
    mpViewer->Clear(7);
    const SP::cViewer* viewers[4] = { mpViewer, 0, 0, 0 };
    mpWorld->AsLayer()->DrawLayer(a, b, viewers, (SP::cRenderStats*)d);
    mpContext->mpItems->Fn(a, b, (int)viewers, d);
    reinterpret_cast<RtJobB*>(this)->Run();
}

static __forceinline const float* ColorValue(const RenderProperty* p)
{
    if (p->type == 0x34 || p->type == 0x10)
        return p->Items();
    return SP::DefaultColor();
}
static __forceinline RenderVec3 FromSpherical(float theta, float phi, float radius)
{
    RenderVec3 v;
    v.x = (float)(sin(theta) * cos(phi) * radius);
    v.y = (float)(sin(theta) * sin(phi) * radius);
    v.z = (float)(cos(theta) * radius);
    return v;
}
// A vector argument copied from z to x: the order in which the original loads the axis below.
struct ZFirstVec3 : RenderVec3 {
    __forceinline ZFirstVec3(const RenderVec3& v) { z = v.z; y = v.y; x = v.x; }
};
static __forceinline RenderVec3 Scale(const RenderVec3& v, float s) { return RenderVec3(v.x * s, v.y * s, v.z * s); }
static __forceinline RenderVec3 Normalize(RenderVec3 v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    const float inverse = 1.0f / length;
    return Scale(v, inverse);
}
static __forceinline RenderVec3 NormalizeAxis(ZFirstVec3 v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    const float inverse = 1.0f / length;
    return Scale(v, inverse);
}
// SphericalFromCartesian (0x007b2600) with the vector argument pushed one coordinate at a time.
typedef void (*SphericalFromCoordinates)(float x, float y, float z, float* theta, float* phi, float* radius);
static __forceinline RenderVec3 Cross(const RenderVec3& a, const RenderVec3& b)
{
    return RenderVec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline RenderVec3 Negate(const RenderVec3& v) { return RenderVec3(-v.x, -v.y, -v.z); }

// @ 0x007b7ac0
void cRenderThumbnailMgr::Render(int p1, int p2, const RenderInfo* ri, int p4)
{
    uint32_t savedShaderData = g_shaderData223;
    FUN_00777ae0(0x223, 0, 1);
    ThumbMessage* const rawMsg = new ("Graphics", 0, 0, 0, 0) ThumbMessage;
    SmartP<ThumbMessage> msg(rawMsg);

    if (mpSettings->IsMode(0)) {
        int target[2];
        target[0] = -1;
        target[1] = -1;
        ((IRasterSource*)::SP::GraphicsSystem())->GetTargetRaster(target);
        int source[2];
        source[0] = -1;
        source[1] = -1;
        ((ICapture*)::SP::ThumbnailManager())->GetSize(source);
        mpViewer->SetRenderTarget(*(SP::cRenderTargetRectID*)target, true);
        mpViewer->Clear(7);
        rawMsg->SetViewer(mpViewer);
        MessageServer()->PostMessage(0x12d74a2, rawMsg, 0);
        RenderInfo info;
        info.viewer = mpViewer;
        info.a = 0;
        info.b = 0;
        info.c = 0;
        const ThumbSettings* const settings = mpSettings;
        settings->mpRenderer->Render(p1, p2, &info, p4);
        ((ICapture*)::SP::ThumbnailManager())->Capture(target, source, p4, 0.0f);
        FinishSingle();
    } else if (mpSettings->IsMode(1)) {
        int tilesPerRow = ::SP::sAppProperties->GetIntProperty(0x5893ee8);
        int tileSize = ::SP::sAppProperties->GetIntProperty(0x5893ed4);
        unsigned int tileCount = tilesPerRow * tilesPerRow;
        const float* bg = ColorValue((const RenderProperty*)&::SP::sAppProperties->GetProperty(0x5d2c54b));
        cSPVector4 color;
        color.x = bg[0];
        color.y = bg[1];
        color.z = bg[2];
        color.w = 1.0f;
        int tileRaster[2];
        tileRaster[0] = -1;
        tileRaster[1] = -1;
        ((IRasterSource*)::SP::GraphicsSystem())->GetTargetRaster(tileRaster);
        int captureRaster[2];
        captureRaster[0] = -1;
        captureRaster[1] = -1;
        ((IRasterSource*)::SP::GraphicsSystem())->GetCaptureRaster(captureRaster);
        float step = DegreesToRadians(0.0055555557f / static_cast<float>(tileCount));

        for (unsigned int i = 0; i < tileCount; i++) {
            mpViewer->SetRenderTarget(*(SP::cRenderTargetRectID*)tileRaster, true);
            mpViewer->SetClearColor(*(cSPColorRGBA*)&color);
            mpViewer->SetNearClip(10.0f);
            mpViewer->SetFarClip(10000.0f);
            mpViewer->Clear(7);

            bool b4f4edc94 = ::SP::sAppProperties->BoolProp(0x4f4edc94);
            bool bddca437d = ::SP::sAppProperties->BoolProp(0xddca437d);
            bool bab73e4f9 = ::SP::sAppProperties->BoolProp(0xab73e4f9);
            bool b5016cc22 = ::SP::sAppProperties->BoolProp(0x5016cc22);
            bool b5dee2437 = ::SP::sAppProperties->BoolProp(0x5dee2437);
            bool b05a3dc9e = ::SP::sAppProperties->BoolProp(0x5a3dc9e);
            ::SP::sAppProperties->SetBoolProperty(0x4f4edc94, false);

            rawMsg->SetViewer(mpViewer);
            MessageServer()->PostMessage(0x12d74a2, rawMsg, 0);

            RenderInfo info;
            info.viewer = mpViewer;
            info.a = ri->a;
            info.b = ri->b;
            info.c = ri->c;
            ::SP::sAppProperties->SetBoolProperty(0xddca437d, true);
            ::SP::sAppProperties->SetBoolProperty(0xab73e4f9, false);
            ::SP::sAppProperties->SetBoolProperty(0x5016cc22, false);
            ::SP::sAppProperties->SetBoolProperty(0x5dee2437, false);
            ::SP::sAppProperties->SetBoolProperty(0x5a3dc9e, false);
            const ThumbSettings* settings = mpSettings;
            settings->mpRenderer->Render(p1, p2, &info, p4);
            ::SP::sAppProperties->SetBoolProperty(0xddca437d, bddca437d);
            ::SP::sAppProperties->SetBoolProperty(0xab73e4f9, bab73e4f9);
            ::SP::sAppProperties->SetBoolProperty(0x5016cc22, b5016cc22);
            ::SP::sAppProperties->SetBoolProperty(0x5dee2437, b5dee2437);
            ::SP::sAppProperties->SetBoolProperty(0x5a3dc9e, b05a3dc9e);
            settings = mpSettings;
            settings->mpRenderer->Render(p1, p2, &info, p4);
            ::SP::sAppProperties->SetBoolProperty(0x4f4edc94, b4f4edc94);

            mpViewer->SetRenderTarget(*(SP::cRenderTargetRectID*)captureRaster, true);
            int x, y, w, h;
            ((IBlitter*)::SP::GraphicsSystem_0067dda0())->MeasureSomething(captureRaster[0], captureRaster[1], &x, &y, &w, &h);
            x = (i % tilesPerRow) * tileSize;
            y = (i / tilesPerRow) * tileSize;
            w = tileSize;
            h = tileSize;
            mpViewer->SetViewport(static_cast<unsigned short>(x), static_cast<unsigned short>(y),
                                          static_cast<unsigned short>(w), static_cast<unsigned short>(h));
            mpViewer->SetClearColor(*(cSPColorRGBA*)&color);
            mpViewer->Clear(7);
            ((ICapture*)::SP::ThumbnailManager())->CaptureTile(mpViewer, tileRaster, captureRaster, p4, color.w);

            RenderXForm xf;
            xf.flags = 0;
            xf.rev = 0;
            xf.pos.x = g_defaultPos.x;
            xf.pos.y = g_defaultPos.y;
            xf.pos.z = g_defaultPos.z;
            xf.scale = 1.0f;
            xf.m.row0 = RenderVec3(g_identityBasisRender.row0);
            xf.m.row1 = RenderVec3(g_identityBasisRender.row1);
            xf.m.row2 = RenderVec3(g_identityBasisRender.row2);
            mpViewer->GetTransform((cSPTransform*)&xf);

            float theta, phi, radius;
            reinterpret_cast<SphericalFromCoordinates>(&SphericalFromCartesian)(xf.pos.x, xf.pos.y, xf.pos.z, &theta, &phi, &radius);
            phi += step;
            RenderVec3 pos;
            pos = FromSpherical(theta, phi, radius);
            xf.pos = pos;
            xf.flags |= 4;
            xf.rev++;
            mpViewer->SetBasisPtr(&xf);

            const RenderVec3& dir = Normalize(pos);
            rw::math::fpu::Vector3Template<float, 0> axis;
            const RenderVec3 up = NormalizeAxis((const RenderVec3&)*SP::FindOrthoVector(&axis, (const rw::math::fpu::Vector3Template<float, 0>&)dir));
            const RenderVec3 side = Normalize(Cross(up, dir));
            const RenderVec3& back = Negate(dir);
            RenderRwMatrix camera;
            camera.right.x = up.x;
            camera.right.y = up.y;
            camera.right.z = up.z;
            camera.up.x = side.x;
            camera.up.y = side.y;
            camera.up.z = side.z;
            camera.at.x = back.x;
            camera.at.y = back.y;
            camera.at.z = back.z;
            camera.pos.x = pos.x;
            camera.pos.y = pos.y;
            camera.pos.z = pos.z;
            mpViewer->SetCameraToWorldFromBasis((float*)&camera);
        }
        FinishTiled(tileSize);
    }
    FUN_00777ae0(0x223, (void*)(savedShaderData), 1);
}

inline SP::cILayer::cILayer() {}
inline SP::cILayer::~cILayer() {}
namespace eastl {
template <> __forceinline vector<SP::cRenderTargetRectID, sp_vector_allocator>::~vector()
{
    if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1])
        operator delete(mpBegin);
}
}
// @ 0x007b8550
__declspec(noinline) SP::cThumbnailManager::cJobPostFilter::cJobPostFilter()
    : EA::RefCountVTemplate<int>(0),
      mSrcRaster(0)
{
    mAdditionalRectIDs.mpBegin = 0;
    mAdditionalRectIDs.mpEnd = 0;
    mAdditionalRectIDs.mpCapacity = 0;
    mViewer = 0;
    mCallNumber = 0;
    mInitialized = false;
    mDumpTexture = false;
    mClearBeforeDraw = false;
    mOverrideViewport = false;
    mPreSetViewport = false;
    mBlurParams[0] = g_fVecX;
    mBlurParams[1] = g_fVecY;
    mBlurParams[2] = g_fVecX;
    mBlurParams[3] = g_fVecY;
    mBlurParams[4] = g_fVecX;
    mBlurParams[5] = g_fVecY;
    mBlurParams[6] = g_fVecX;
    mBlurParams[7] = g_fVecY;
    mBlurParams[8] = 0.0f;
    mBlurParams[9] = 0.0f;
    mBlurParams[10] = g_fVecX;
    mBlurParams[11] = g_fVecY;
    mBlurParams[12] = 1.0f;
    mBlurParams[13] = 1.0f;
}

// @ 0x007b8680 (scalar deleting destructor)
__forceinline SP::cThumbnailManager::cJobPostFilter::~cJobPostFilter() {}

// Two-vtable objects destroyed by the next two functions (class names not known).
struct RefVec { ~RefVec(); char mStorage[4]; };   // 0x00a23920, SPAudio/AudioSystem.cpp
struct IReleasedAt30_s007b8700 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct ThumbPrimary_s007b8700 { virtual void v0(); __forceinline ~ThumbPrimary_s007b8700() {} };
struct ThumbSecondary_s007b8700 { virtual void v1(); char pad[4]; __forceinline ~ThumbSecondary_s007b8700() {} };
struct ThumbObject_s007b8700 : public ThumbPrimary_s007b8700, public ThumbSecondary_s007b8700 {
    virtual void v0();
    virtual void v1();
    RefVec mRefs;                                  // +0x0c
    char mPad10[0x30 - 0x10];
    IReleasedAt30_s007b8700* mpReleased;           // +0x30
    ~ThumbObject_s007b8700();
};
// @ 0x007b8700
ThumbObject_s007b8700::~ThumbObject_s007b8700()
{
    if (mpReleased != 0)
        mpReleased->Release();
}

struct ThumbPrimary_s007b8780 { virtual void v0(); __forceinline ~ThumbPrimary_s007b8780() {} };
struct ThumbSecondary_s007b8780 { virtual void v1(); char pad[4]; __forceinline ~ThumbSecondary_s007b8780() {} };
struct ThumbObject_s007b8780 : public ThumbPrimary_s007b8780, public ThumbSecondary_s007b8780 {
    virtual void v0();
    virtual void v1();
    ReleaseRefVector mItems;                       // +0x0c
    ~ThumbObject_s007b8780();
};
// @ 0x007b8780
ThumbObject_s007b8780::~ThumbObject_s007b8780()
{
    ((RefVec*)((char*)this + 0x20))->~RefVec();
}

namespace AO {
// The models that FindModels returns: eastl::fixed_vector with its constructor and destructor.
struct ModelFixedVector : public eastl::fixed_vector<SP::cMWModel*, 16, 1> {
    ModelFixedVector() { mpPoolBegin = mBuffer; mpBegin = mpEnd = mBuffer; mpCapacity = mBuffer + 16; }
    SP::cMWModel*& operator[](uint32_t i) { return mpBegin[i]; }
    ~ModelFixedVector() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
};
inline cSPVector3 Add(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 Subtract(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 Scale(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline float Length(const cSPVector3& v) { return (float)sqrt(v.x * v.x + (v.y * v.y + v.z * v.z)); }
inline bool IsEmpty(const BoundingBox& box) { return box.mMin.x > box.mMax.x; }
__forceinline void AddBoundingBox(BoundingBox& box, const BoundingBox& other)
{
    if (IsEmpty(box)) {
        box = other;
    } else {
        if (box.mMin.x > other.mMin.x) box.mMin.x = other.mMin.x;
        if (other.mMax.x > box.mMax.x) box.mMax.x = other.mMax.x;
        if (box.mMin.y > other.mMin.y) box.mMin.y = other.mMin.y;
        if (other.mMax.y > box.mMax.y) box.mMax.y = other.mMax.y;
        if (box.mMin.z > other.mMin.z) box.mMin.z = other.mMin.z;
        if (other.mMax.z > box.mMax.z) box.mMax.z = other.mMax.z;
    }
}

// @ 0x007b87f0
void cThumbnailManagerAO::ComputeBoundingSphere(IModelWorld* world, cSPVector3* outCenter, float* outRadius)
{
    SP::cIModelWorld* modelWorld = (SP::cIModelWorld*)world;
    ModelFixedVector models;
    bool found;
    {
        SP::cMWPickInfo pickInfo(SP::cMWPickInfo::kLevelBoundingSphere, 0);
        found = modelWorld->FindModels(&models, pickInfo);
    }
    if (found) {
        BoundingBox bounds;
        bounds.mMin = cSPVector3(FLT_MAX, FLT_MAX, FLT_MAX);
        bounds.mMax = cSPVector3(-FLT_MAX, -FLT_MAX, -FLT_MAX);
        for (uint32_t i = 0, count = models.size(); i < count; ++i) {
            const uint32_t flags = *(const uint32_t*)models[i]->mFlags;
            const bool flag15 = ((flags >> 15) & 1) != 0;
            const bool flag0 = (flags & 1) != 0;
            if (flag15 && flag0) {
                BoundingBox box = (const BoundingBox&)modelWorld->StallGetBoundingBox(models[i]);
                const cSPVector3& position = models[i]->mTransform.mTranslation;
                box.mMin.x = position.x + box.mMin.x;
                box.mMin.y = position.y + box.mMin.y;
                box.mMin.z = position.z + box.mMin.z;
                box.mMax.x = position.x + box.mMax.x;
                box.mMax.y = position.y + box.mMax.y;
                box.mMax.z = position.z + box.mMax.z;
                AddBoundingBox(bounds, box);
            }
        }
        if (!IsEmpty(bounds)) {
            *outCenter = Scale(Add(bounds.mMax, bounds.mMin), 0.5f);
            *outRadius = Length(Subtract(bounds.mMax, bounds.mMin)) * 0.5f + 1.0f;
        }
    }
}
}  // namespace AO

struct Object_007b8b30 {
    virtual ~Object_007b8b30();
};
struct Counted_007b8b30 {
    int mnRefCount;   // +0x08
    Counted_007b8b30() : mnRefCount(0) {}
    virtual ~Counted_007b8b30() {}
};
struct Target_007b8b30 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_007b8b30 {
    Target_007b8b30* mpObject;
    Ref_007b8b30(Target_007b8b30* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_007b8b30()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Vector_007b8b30 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mAllocator[2];
    Vector_007b8b30() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vector_007b8b30();
};
struct FilterPointer {   // starts at zero and releases nothing: retail's constructor has no cleanup for it
    void* mpObject;
    FilterPointer() : mpObject(0) {}
};
struct FilterResource_007b8b30 : Object_007b8b30, Counted_007b8b30 {
    FilterPointer mc;   // +0x0c
    FilterPointer m10;   // +0x10
    char pad14[0x80];   // +0x14
    int m94;   // +0x94
    int m98;   // +0x98
    int m9c;   // +0x9c
    int ma0;   // +0xa0
    Ref_007b8b30 ma4;   // +0xa4
    Ref_007b8b30 ma8;   // +0xa8
    Vector_007b8b30 mac;   // +0xac
    FilterPointer mc0;   // +0xc0
    bool mc4;   // +0xc4
    char padc5[0x13];   // +0xc5
    bool md8;   // +0xd8
    FilterResource_007b8b30();
    virtual ~FilterResource_007b8b30();
};
// @ 0x007b8b30
FilterResource_007b8b30::FilterResource_007b8b30()
    : m94(-1),
      m98(-1),
      m9c(-1),
      ma0(-1),
      mc4(false),
      md8(false)
{
}

// @ 0x007b8be0
cFilterResObj::~cFilterResObj()
{
}

// @ 0x007b8cb0
void cCSAThumbnailJob::RenderLargeTiledImage(int a0, int a1, int* a2, int a3)
{
    mViewer->Copy(reinterpret_cast<DrawCtx*>(a2)->viewer, 0, 0);
    mViewer->SetClearColor((const cSPColorRGBA&)Vec4_s007b_ced0(0.0f, 0.0f, 0.0f, 0.0f));
    unsigned numTiles = mInfo->mNumTiles;
    float v1, v2;
    mViewer->GetViewWindow(&v1, &v2);
    float scale = 1.0f / (float)numTiles;
    v1 *= scale;
    v2 *= scale;
    mViewer->SetViewWindow(v1, v2);

    int x, y, w, h;
    RTTManager_s007b2ab0()->GetRectXYWH((const SP::cRenderTargetRectID&)mInfo->mLargeRectId, x, y, w, h);
    int bytesPerPixel = RTTManager_s007b2ab0()->GetRTRaster((const SP::cRenderTargetRectID&)mInfo->mLargeRectId)->GetDepth() >> 3;
    int tileSize = bytesPerPixel * w * h;
    int imageSize = tileSize * numTiles * numTiles;
    char* pixels = new ("Graphics", 0, 0, 0, 0) char[imageSize];
    char* tilePixels = new ("Graphics", 0, 0, 0, 0) char[tileSize];

    for (unsigned i = 0; i < numTiles; i++) {
        float rowF = (float)(numTiles - 1) - (float)i * 2.0f;
        for (unsigned j = 0; j < numTiles; j++) {
            float colF = -((float)(numTiles - 1) - (float)j * 2.0f);
            mViewer->SetViewOffset(rowF * v1, colF * v2);
            mViewer->SetRenderTarget((const SP::cRenderTargetRectID&)mInfo->mLargeRectId, true);
            mViewer->Clear(7);
            DrawCtx c;
            c.viewer = mViewer;
            c.a = 0;
            c.b = 0;
            c.c = 0;
            mBackgroundModelWorld->GetLayerDraw()->Draw(a0, a1, &c, a3);
            mModelWorld->GetLayerDraw()->Draw(a0, a1, &c, a3);
            if (mInfo->mExtraLayer)
                mInfo->mExtraLayer->Draw(a0, a1, &c, a3);
            GetMgr_s007b_ced0()->DrawTarget(a3, 0x12, 0x12, &c, 1, 0);
            if (i == numTiles - 1 && j == numTiles - 1 && mInfo->mPostProcessLayer) {
                cJobPostFilter_s007b_ced0* first = *mInfo->mPostProcessLayer->mFilterBegin;
                first->mDestRectID = mInfo->mLargeRectId;
                mInfo->mPostProcessLayer->DrawLayer(a0, a1, &c, a3);
            }
            RTTManager_s007b2ab0()->ExtractPixels((const SP::cRenderTargetRectID&)mInfo->mLargeRectId, tilePixels);
            char* src = tilePixels;
            char* dst = pixels + (j * h * numTiles + i) * bytesPerPixel * w;
            int rowSize = bytesPerPixel * w;
            int stride = rowSize * numTiles;
            for (int k = 0; k < h; k++) {
                memcpy(dst, src, rowSize);
                src += rowSize;
                dst += stride;
            }
        }
    }

    int width = w * numTiles;
    int height = h * numTiles;
    EA::AutoRefCount<cImageObj> image(reinterpret_cast<cImageObj*>(new ("Graphics", 0, 0, 0, 0) PixelJob_007b4e10(width, height, pixels, mInfo->mPhotoId, 0x417b3a7)));
    unsigned __int64 photoId = mInfo->mPhotoId;
    EA::ResourceMan::Key key(photoId, mInfo->mGroup, 0x41602b00);
    image->mKey = key;

    void* saveArea = SP_GetSaveArea(0x11ac196);
    EA::ResourceMan::Manager* resourceManager = ::SP::ResourceManager();
    eastl::wide_string name;
    name.sprintf(L"CRE_%s-%08x_ful.png", mInfo->mName.c_str(), mInfo->mPhotoId);
    resourceManager->SetKeyName(key, name.c_str());
    WriteTextureAsyncFallback(image, saveArea, 0, reinterpret_cast<struct Key3*>(&key));
    delete[] pixels;
    delete[] tilePixels;
}

// @ 0x007b91f0
void cPlanetCapture::Setup(CaptureCam* cam)
{
    if (mInit)
        return;
    mCam = cam;
    mViewer = NewViewer();
    mViewer->Init(0);
    mInit = true;

    CapBox bb;
    bb.MakeEmpty();
    bb.Inflate(mCam->radius);

    CapBoxVec boxes;
    boxes.push_back(bb);

    unsigned int key = EA::Hash::FNV1_String8("PlanetCapture", 0x811c9dc5u, 1);
    Vec3 sun;
    ((IPlanetLightingMgr*)SP::LightingManager())->GetSunDir(sun);

    float yaw = atan2f(sun.y, sun.x);
    ((IPlanetThumbMgr*)SP::ThumbnailManager())->FrameBBoxes(boxes, mViewer, key, Vec3(0.0f, 0.0f, 0.0f), 30.0f, yaw);
}

// @ 0x007b9420
void cJobPostFilter::Init(bool b)
{
    if (m_flag)
        return;
    cViewer_s007b_87f0* v = NewViewer();
    m_viewer = v;
    v->Init(0);
    m_viewer->SetDepthRaster(0);
    m_b81 = b;
    if (!m_vec.empty())
        m_vec.clear();
    int* z = (int*)((char*)this + 0x3c);
    for (int i = 0; i < 16; i++) z[i] = 0;
    m_flag = true;
}

void SP::cThumbnailManager::cJobPostFilter::Init(bool b)
{
    ((::cJobPostFilter*)this)->Init(b);
}

// @ 0x007b9510
void cJobPostFilter::Init(int a, const int* p, const int* q, bool b)
{
    if (m_flag)
        return;
    cViewer_s007b_87f0* v = NewViewer();
    m_viewer = v;
    v->Init(0);
    m_viewer->SetDepthRaster(0);
    int* me = (int*)this;
    me[3] = a;
    me[4] = p[0];
    me[5] = p[1];
    me[7] = q[0];
    me[8] = q[1];
    if (!m_vec.empty())
        m_vec.clear();
    int* z = (int*)((char*)this + 0x3c);
    for (int i = 0; i < 16; i++) z[i] = 0;
    m_b81 = b;
    m_flag = true;
}

void SP::cThumbnailManager::cJobPostFilter::Init(unsigned int a, SP::cRenderTargetRectID const& src, SP::cRenderTargetRectID const& dst, bool b)
{
    ((::cJobPostFilter*)this)->Init(a, &src.mPageID, &dst.mPageID, b);
}

// @ 0x007b9620
void cJobPostFilter::Shutdown()
{
    if (!m_flag)
        return;
    if (m_viewer) {
        m_viewer->Shutdown();
        SP::cViewer* v = m_viewer;
        if (v) {
            v->~cViewer();
            operator delete[](v);
        }
        m_viewer = 0;
    }
    if (m_p18)
        m_p18 = 0;
    if (!m_vec.empty())
        m_vec.clear();
    m_flag = false;
}

// @ 0x007b9690
void VecPair::Push(Pair2* p)
{
    v.push_back(p);
}

// @ 0x007b96d0
void cFilterChainJob::Shutdown()
{
    if (!mInitialized)
        return;
    if (!mFilters.empty()) {
        uint n = mFilters.size();
        for (uint i = 0; i < n; i++) {
            mFilters[i].mpObject->Shutdown();
            mFilters[i].reset();
        }
        mFilters.clear();
    }
    mInitialized = false;
}

void SP::cThumbnailManager::cFilterChainJob::Shutdown()
{
    ((::cFilterChainJob*)this)->Shutdown();
}

// @ 0x007b9750
int cFilterChainJob::AddFilter(IRel* p)
{
    {
        ARC tmp((IRC2*)p);
        mFilters.push_back(tmp);
    }
    return (int)mFilters.size() - 1;
}

unsigned int SP::cThumbnailManager::cFilterChainJob::AddFilter(SP::cThumbnailManager::cJobPostFilter* filter)
{
    return ((::cFilterChainJob*)this)->AddFilter((::IRel*)filter);
}

static __forceinline void SetCustomParams(SP::cThumbnailManager::cJobPostFilter* pFilter, int index, float x, float y, float z, float w)
{
    pFilter->mCustomParams[index * 4 + 0] = x;
    pFilter->mCustomParams[index * 4 + 1] = y;
    pFilter->mCustomParams[index * 4 + 2] = z;
    pFilter->mCustomParams[index * 4 + 3] = w;
}

namespace SP {
inline void cThumbnailManager::cJobPostFilter::SetMaterialId(unsigned int id) { mMaterialId = id; }
inline void cThumbnailManager::cJobPostFilter::SetSrcRaster(const cRenderTargetRectID& id) { mSrcRectID = id; }
inline void cThumbnailManager::cJobPostFilter::SetDestRaster(const cRenderTargetRectID& id) { mDestRectID = id; }
}  // namespace SP

// Holds one filter for the length of a draw; Release() lets go of it early, as the retail functions below do.
struct ScopedPostFilter {
    SP::cThumbnailManager::cJobPostFilter* mpFilter;
    ScopedPostFilter(SP::cThumbnailManager::cJobPostFilter* pFilter) : mpFilter(pFilter) { if (pFilter) pFilter->AddRef(); }
    ~ScopedPostFilter() { if (mpFilter) mpFilter->Release(); }
    SP::cThumbnailManager::cJobPostFilter* operator->() const { return mpFilter; }
    void Release() { SP::cThumbnailManager::cJobPostFilter* const pFilter = mpFilter; mpFilter = 0; pFilter->Release(); }
};

// The viewers a layer is drawn for (cILayer::DrawLayer takes them as an array).
struct LayerViewers {
    SP::cViewer* mpViewers[4];
    LayerViewers(SP::cViewer* pViewer) { mpViewers[0] = pViewer; mpViewers[1] = 0; mpViewers[2] = 0; mpViewers[3] = 0; }
};

// @ 0x007b9990
void partial_007b9990(void)
{}

// @ 0x007b9e80
void TerrainMgr::Teardown()
{
    if (!m_terrainFilterInitialized)
        return;
    m_viewer->Shutdown();
    SP::cViewer* v = m_viewer;
    if (v) {
        v->~cViewer();
        operator delete[](v);
    }
    m_viewer = 0;
    m_filter0->InnerTeardown();
    TerrainFilter* p0 = m_filter0;
    if (p0) {
        m_filter0 = 0;
        p0->Release();
    }
    m_filter1->InnerTeardown();
    TerrainFilter* p1 = m_filter1;
    if (p1) {
        m_filter1 = 0;
        p1->Release();
    }
    m_filter2->InnerTeardown();
    TerrainFilter* p2 = m_filter2;
    if (p2) {
        m_filter2 = 0;
        p2->Release();
    }
    m_terrainFilterInitialized = false;
}

// @ 0x007b9f30
void partial_007b9f30(void)
{}

// The thumbnail manager's planet picture: the request, the picture's settings and the job that renders it.
struct PlanetCaptureRequest_007ba0b0 {
    char          pad00[8];
    float         mRadius;                     // +0x08
    int           mSize;                       // +0x0c
    IRefObj*      mModelWorld;                 // +0x10
    cAtomicRefObject* mTexture;                // +0x14
    eastl::string8 mName;                      // +0x18
    int           mPriority;                   // +0x28
};
struct PlanetCaptureOutput_007ba0b0 : ThumbnailOutputCount_007b7530, IThumbnailOutput_007b7530 {
    void*         mTexture;                    // +0x08
    float         mRadius;                     // +0x0c
    IRefObj*      mModelWorld;                 // +0x10
    int           mSize;                       // +0x14
    eastl::string8 mName;                      // +0x18
    static void Empty(eastl::string8& s) { s.mpBegin = (char*)gEmptyString16; s.mpEnd = (char*)gEmptyString16; s.mpCapacity = (char*)gEmptyString16 + 1; }
    PlanetCaptureOutput_007ba0b0() : mTexture(0), mModelWorld(0) { Empty(mName); }
    void SetModelWorld(IRefObj* world)
    {
        IRefObj* const old = mModelWorld;
        if (world != old) {
            if (world)
                world->AddRef();
            mModelWorld = world;
            if (old)
                old->Release();
        }
    }
    void SetName(const eastl::string8& name)
    {
        if (&name != &mName)
            mName.assign(name.mpBegin, name.mpEnd);
    }
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
struct PlanetCaptureJob_007ba0b0 : IJobBase, CVSBase {
    bool          mInitialized;                // +0x0c
    SP::cViewer*  mViewer;                     // +0x10
    PlanetCaptureOutput_007ba0b0* mOutput;     // +0x14
    IRefObj*      mCallback;                   // +0x18
    PlanetCaptureJob_007ba0b0() : mInitialized(false), mViewer(0), mOutput(0), mCallback(0) {}
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual int GetId();
    virtual void cv0();
};
struct ThumbnailCaptureOwner_007ba0b0 {        // the part of SP::cThumbnailManager this needs
    char          pad00[0x10];
    void*         mRaster;                     // +0x10
    RenderTargetID_007b7530 mTarget;           // +0x14
    char          pad1c[0x10b4 - 0x1c];
    RenderTargetManager_007b7530* mTargets;    // +0x10b4
    void StartCapture(const PlanetCaptureRequest_007ba0b0* request, int size);   // 0x007ba0b0
};
// @ 0x007ba0b0
void ThumbnailCaptureOwner_007ba0b0::StartCapture(const PlanetCaptureRequest_007ba0b0* request, int size)
{
    SmartP<PlanetCaptureJob_007ba0b0> job(new ("Graphics", 0, 0, 0, 0) PlanetCaptureJob_007ba0b0);
    RenderTargetID_007b7530 id;
    mTarget = *mTargets->Create(&id, size, size, 0x15, 0, -1, 0);
    mTargets->SetName(mTarget, "ThumbnailRTT");
    mRaster = mTargets->GetRaster(mTarget);

    SmartP<PlanetCaptureOutput_007ba0b0> output(new ("Graphics", 0, 0, 0, 0) PlanetCaptureOutput_007ba0b0);
    output->SetModelWorld(request->mModelWorld);
    output->mRadius = request->mRadius;
    cAtomicRefPtr& texture = *(cAtomicRefPtr*)&output->mTexture;
    texture = request->mTexture;
    output->mSize = request->mSize;
    output->SetName(request->mName);
    ((cPlanetCapture*)job.p)->Setup((CaptureCam*)output.p);

    MsgBuf mb;
    mb.a = 1;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    {
        SmartP<TimelineMessage_007b7530> message(new ("Graphics", 0, 0, 0, 0) TimelineMessage_007b7530);
        message->SetJob((TimelineJob_007b7530*)job.p);
        message->SetPriority(request->mPriority);
        mb.flag = 0;
        mb.msg = (JobMsg*)message.p;
        mb.tag = 0x5fc2c38;
        GetSink()->Post(job->GetId(), 0, &mb);
    }
}

namespace SP {
// A post filter, allocated through 0x00f473a0 and constructed in place (0x007b8550). Retail inlines this at each of
// 0x007ba350's 15 sites with no EH state around the constructor; a `new ("Graphics", ...)` expression here would get
// one, because this file declares the matching six-argument operator delete.
// NewJobPostFilter() moved above operator delete declaration so no EH unwind state is emitted.

// The filters are held as EA::AutoRefCount holds them (AddRef on construction, out of line at 0x00572660 where the
// compiler does not inline it; Release at scope exit). EA/AutoRefCount.h declares neither, so this file's
// AutoRefCount-style RefPtrL holds them.
typedef RefPtrL<cThumbnailManager::cJobPostFilter> JobPostFilterRef;

// cJobPostFilter's blur setter, a thiscall member at 0x007b2820. SP/cThumbnailManager.h declares neither it nor the
// blur fields it stores (+0xac to +0xcc; the header's size is 0xac, retail allocates 0xe4).

// @ 0x007ba350
void cThumbnailManager::InitPostProcessEffect(unsigned int type, cFilterChainJob* pChain, bool enable, bool alt, cSPVector2 blurOffset, float blurStrength)
{
    cRenderTargetRectID srcRect;

    if (type == 6 || type == 7 || type == 8 || type == 9) {
        if (!enable)
            return;
        Renderer_GetCurrentRenderTarget(((cRenderer*)::SP::GraphicsSystem()), &srcRect);

        JobPostFilterRef filter(NewJobPostFilter());
        filter->Init(false);
        if (alt) {
            filter->mMaterialId = 0x88549f64;
            filter->mSrcRectID = srcRect;
            if (type == 7)
                filter->mDestRectID = mThumbRectID;
            else
                filter->mDestRectID = mBlurThumbRectID1;
            filter->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            filter->mCustomParams[0] = 1.2f;
            filter->mCustomParams[1] = 1.0f;
            filter->mCustomParams[2] = 0.0f;
            filter->mCustomParams[3] = 1.0f;
            filter->mCustomParams[4] = 0.0f;
            filter->mCustomParams[5] = 1.0f;
            filter->mCustomParams[6] = 1.0f;
            filter->mCustomParams[7] = 0.0f;
        } else {
            filter->mMaterialId = 0x0fa800f3;
            filter->mSrcRectID = srcRect;
            if (type == 7)
                filter->mDestRectID = mThumbRectID;
            else
                filter->mDestRectID = mBlurThumbRectID1;
            filter->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            filter->mCustomParams[0] = 1.0f;
            filter->mCustomParams[1] = 1.0f;
            filter->mCustomParams[2] = 1.0f;
            filter->mCustomParams[3] = 1.0f;
            filter->mCustomParams[4] = 0.0f;
            filter->mCustomParams[5] = 1.2f;
            filter->mCustomParams[6] = 1.2f;
            filter->mCustomParams[7] = 0.0f;
        }
        filter->mCustomParams[15] = 0.0f;
        filter->mCustomParams[14] = 0.0f;
        filter->mCustomParams[13] = 0.0f;
        filter->mCustomParams[12] = 0.0f;
        pChain->AddFilter(filter);

        if (type == 6) {
            JobPostFilterRef blurH(NewJobPostFilter());
            JobPostFilterRef blurV(NewJobPostFilter());
            JobPostFilterRef combine(NewJobPostFilter());

            blurH->Init(100, mBlurThumbRectID1, mThumbRectID, false);
            blurH->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            blurV->Init(100, mThumbRectID, mBlurThumbRectID2, false);
            blurV->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            blurH->mCustomParams[0] = 1.0f;
            blurH->mCustomParams[1] = -1.0f;
            blurH->mCustomParams[2] = -1.0f;
            blurH->mCustomParams[3] = 0.0f;
            float* pBlurV = blurV->mCustomParams;
            pBlurV[0] = 1.0f;
            pBlurV[1] = -1.0f;
            pBlurV[2] = 1.0f;
            pBlurV[3] = 0.0f;

            combine->Init(false);
            combine->mMaterialId = 0xad3dd399;
            combine->mSrcRectID = mBlurThumbRectID1;
            combine->AddAdditionalRaster(mBlurThumbRectID2);
            Raster* thumbRaster = mThumbRaster;
            int w = thumbRaster->m_width;
            int h = thumbRaster->m_height;
            float invW = 1.0f / static_cast<float>(w);
            float invH = 1.0f / static_cast<float>(h);
            combine->mCustomParams[0] = invW;
            combine->mCustomParams[2] = 0.0f;
            combine->mCustomParams[3] = 0.0f;
            combine->mCustomParams[1] = invH;
            combine->mDestRectID = mThumbRectID;
            combine->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));

            pChain->AddFilter(blurH);
            pChain->AddFilter(blurV);
            pChain->AddFilter(combine);
        } else if (type == 8) {
            JobPostFilterRef blur(NewJobPostFilter());
            JobPostFilterRef combine(NewJobPostFilter());

            blur->Init(false);
            blur->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            blur->mMaterialId = 0x2a4a174c;
            blur->mSrcRectID = mBlurThumbRectID1;
            Raster* thumbRaster = mThumbRaster;
            int w = thumbRaster->m_width;
            int h = thumbRaster->m_height;
            float invW = 1.0f / static_cast<float>(w);
            float invH = 1.0f / static_cast<float>(h);
            float* pBlur = blur->mCustomParams;
            pBlur[2] = 0.0f;
            pBlur[3] = 0.0f;
            pBlur[0] = invW;
            pBlur[1] = invH;
            blur->mDestRectID = mBlurThumbRectID2;
            cSPVector2 offset(blurOffset.x * -0.2f, blurOffset.y * -0.2f);
            blur->SetBlurParams(offset, offset, blurOffset, blurOffset, blurStrength);

            combine->Init(false);
            combine->mMaterialId = 0xda76c2bf;
            combine->mSrcRectID = mBlurThumbRectID1;
            combine->mDestRectID = mThumbRectID;
            combine->AddAdditionalRaster(mBlurThumbRectID2);
            combine->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));

            pChain->AddFilter(blur);
            pChain->AddFilter(combine);
        }
    } else if (type == 1) {
        JobPostFilterRef filter(NewJobPostFilter());
        cTextureInstance* pTexture = ::SP::TextureManager()->GetTexture(0x918c362c, 0x40607300, static_cast<cITextureManager::tUseFlags>(0));
        if (pTexture) {
            rw::graphics::Raster* pRaster = pTexture->GetRasterForRender();
            filter->Init(false);
            filter->mMaterialId = 0xf515ba42;
            filter->mSrcRaster = pRaster;
            cRenderTargetRectID& dstRect = filter->mDestRectID;
            dstRect = mThumbRectID;
            filter->SetCustomParamV(0, cSPVector4(6.0f, 6.0f, 5.0f, 5.0f));
            filter->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            pChain->AddFilter(filter);
        }
    } else if (type == 2) {
        JobPostFilterRef filter(NewJobPostFilter());
        filter->Init(false);
        filter->mMaterialId = 0x46;
        filter->mSrcRectID = mThumbRectID;
        filter->mDestRectID = mThumbRectID;
        filter->SetCustomParamV(0, cSPVector4(0.8f, 0.5f, 0.3f, 1.0f));
        filter->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
        pChain->AddFilter(filter);
    } else if (type == 5) {
        int x, y, width, height;
        mRTTMgr->GetRectXYWH(mThumbRectID, x, y, width, height);
        int halfWidth = width / 2;
        int halfHeight = height / 2;

        mRTTMgr->SetDebugName(mBlurThumbRectID1 = mRTTMgr->AllocateRect(halfWidth, halfHeight, 0x15, 0, -1, 0), "ThumbnailThresholdRTT1");
        mRTTMgr->SetDebugName(mBlurThumbRectID2 = mRTTMgr->AllocateRect(halfWidth, halfHeight, 0x15, 0, -1, 0), "ThumbnailThresholdRTT2");
        mRTTMgr->SetDebugName(mTempThumbnailBuffer = mRTTMgr->AllocateRect(width, height, 0x15, 0, -1, 0), "ThumbnailFullsizeTemp");

        JobPostFilterRef threshold1(NewJobPostFilter());
        threshold1->Init(false);
        threshold1->mMaterialId = 0x5b6fc7d2;
        threshold1->mSrcRectID = mThumbRectID;
        threshold1->mDestRectID = mBlurThumbRectID1;
        threshold1->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));

        JobPostFilterRef threshold2(NewJobPostFilter());
        threshold2->Init(false);
        threshold2->mMaterialId = 0x5b6fc7d1;
        threshold2->mSrcRectID = mThumbRectID;
        threshold2->mDestRectID = mBlurThumbRectID2;
        threshold2->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));

        JobPostFilterRef quad1(NewJobPostFilter());
        JobPostFilterRef quad2(NewJobPostFilter());
        JobPostFilterRef quad3(NewJobPostFilter());
        JobPostFilterRef quad4(NewJobPostFilter());
        JobPostFilterRef copyBack(NewJobPostFilter());

        quad1->Init(false);
        quad1->mMaterialId = 0x050c0e26;
        quad1->AddAdditionalRaster(mBlurThumbRectID1);
        quad1->AddAdditionalRaster(mBlurThumbRectID2);
        quad1->mSrcRectID = mThumbRectID;
        quad1->mDestRectID = mTempThumbnailBuffer;
        quad1->SetOverrideViewport(0, 0, halfWidth, halfHeight, 1);
        quad1->SetCustomParamV(0, cSPVector4(0.9453125f, 0.76171875f, 0.30078125f, 0.0f));
        quad1->SetCustomParamV(1, cSPVector4(0.5234375f, 0.7109375f, 0.7265625f, 0.0f));
        quad1->SetCustomParamV(3, cSPVector4(0.9296875f, 0.83203125f, 0.8046875f, 0.0f));
        quad1->ClearBeforeDraw(cSPColorRGBA(1.0f, 1.0f, 1.0f, 1.0f));

        quad2->Init(false);
        quad2->mMaterialId = 0x050c0e26;
        quad2->AddAdditionalRaster(mBlurThumbRectID1);
        quad2->AddAdditionalRaster(mBlurThumbRectID2);
        quad2->mSrcRectID = mThumbRectID;
        quad2->mDestRectID = mTempThumbnailBuffer;
        quad2->SetOverrideViewport(halfWidth, 0, width, halfHeight, 2);
        quad2->SetCustomParamV(0, cSPVector4(0.671875f, 0.3984375f, 0.37109375f, 0.0f));
        quad2->SetCustomParamV(1, cSPVector4(0.77734375f, 0.640625f, 0.3828125f, 0.0f));
        quad2->SetCustomParamV(3, cSPVector4(0.88671875f, 0.4765625f, 0.59765625f, 0.0f));

        quad3->Init(false);
        quad3->mMaterialId = 0x050c0e26;
        quad3->AddAdditionalRaster(mBlurThumbRectID1);
        quad3->AddAdditionalRaster(mBlurThumbRectID2);
        quad3->mSrcRectID = mThumbRectID;
        quad3->mDestRectID = mTempThumbnailBuffer;
        quad3->SetOverrideViewport(0, halfHeight, halfWidth, height, 3);
        quad3->SetCustomParamV(0, cSPVector4(0.62109375f, 0.265625f, 0.24609375f, 0.0f));
        quad3->SetCustomParamV(1, cSPVector4(0.30078125f, 0.4296875f, 0.34765625f, 0.0f));
        quad3->SetCustomParamV(3, cSPVector4(0.54296875f, 0.63671875f, 0.38671875f, 0.0f));

        quad4->Init(false);
        quad4->mMaterialId = 0x050c0e26;
        quad4->AddAdditionalRaster(mBlurThumbRectID1);
        quad4->AddAdditionalRaster(mBlurThumbRectID2);
        quad4->mSrcRectID = mThumbRectID;
        quad4->mDestRectID = mTempThumbnailBuffer;
        quad4->SetOverrideViewport(halfWidth, halfHeight, width, height, 4);
        quad4->SetCustomParamV(0, cSPVector4(0.92578125f, 0.63671875f, 0.41015625f, 0.0f));
        quad4->SetCustomParamV(1, cSPVector4(0.9296875f, 0.8046875f, 0.84765625f, 0.0f));
        quad4->SetCustomParamV(3, cSPVector4(0.44140625f, 0.68359375f, 0.80078125f, 0.0f));

        copyBack->Init(false);
        copyBack->mMaterialId = 0x28;
        copyBack->mSrcRectID = mTempThumbnailBuffer;
        copyBack->mDestRectID = mThumbRectID;
        copyBack->SetCustomParamV(0, cSPVector4(1.0f, 1.0f, 1.0f, 1.0f));
        copyBack->SetCustomParamV(1, cSPVector4(0.0f, 1.0f, 1.0f, 0.0f));
        copyBack->SetCustomParamV(3, cSPVector4(0.0f, 0.0f, 0.0f, 0.0f));
        copyBack->ClearBeforeDraw(cSPColorRGBA(1.0f, 1.0f, 1.0f, 1.0f));

        pChain->AddFilter(threshold1);
        pChain->AddFilter(threshold2);
        pChain->AddFilter(quad1);
        pChain->AddFilter(quad2);
        pChain->AddFilter(quad3);
        pChain->AddFilter(quad4);
        pChain->AddFilter(copyBack);
    }
}
}  // namespace SP

// @ 0x007bb670
#pragma intrinsic(_InterlockedExchange)
namespace n670
{

struct RectID { int mPageID; int mAllocID; };
struct NullRectID : RectID { NullRectID() { mPageID = -1; mAllocID = -1; } };
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    void Set(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
};

struct DilateMessageData {
    int           mUserData;                         // +0x08
    int           pad0c;
    void*         mChain;                            // +0x10
    int           pad14;
    int           mField18;                          // +0x18
    int           pad1c;
    DilateMessageData() { mField18 = 0; }
    void SetUserData(int data) { mUserData = data; }
    void SetChain(void* chain) { mChain = chain; }
};
struct DilateMessage : DilateMessageData, MsgBase {  // 0x20 bytes
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
};
struct DrvPtr {
    DilateMessage* mpObject;
    DrvPtr& operator=(DilateMessage* p)
    {
        if (p != mpObject) {
            DilateMessage* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct cJobPostFilter;
struct cChainBaseA { virtual int AddRef(); virtual int Release(); };
struct cChainBaseB {
    virtual void b0();
    virtual void b1();
    int mRefCount;
    cChainBaseB() { mRefCount = 0; }
};
struct cFilterChainJob_s007b_b670 : cChainBaseA, cChainBaseB {
    cJobPostFilter** mFilterBegin;                   // +0x0c
    cJobPostFilter** mFilterEnd;                     // +0x10
    cJobPostFilter** mFilterCapacity;                // +0x14
    int m18, m1c;
    unsigned char mInitialized;                      // +0x20
    int m24, m28, m2c;
    DrvPtr mCallback;                                // +0x30
    cFilterChainJob_s007b_b670() {
        mFilterBegin = 0; mFilterEnd = 0; mFilterCapacity = 0;
        mInitialized = 0;
        m24 = 0; m28 = 0; m2c = 0; mCallback.mpObject = 0;
    }
    void Start() { if (m24 == 0) m24 = 0x14; AddRef(); }
    void AddFilter(cJobPostFilter* pFilter)          // 0x007b9750
    {
        ((::cFilterChainJob*)this)->AddFilter((::IRel*)pFilter);
    }
};

struct cJobPostFilter {
    virtual int AddRef();                            // +0x00
    virtual int Release();                           // +0x04
    virtual void v2();
    virtual void Draw(int a0, int layer, void* ctx, int a3);   // +0x0c
    unsigned mRefCountV[2];                          // +0x04
    unsigned mMaterialId;                            // +0x0c
    RectID mSrcRectID;                               // +0x10
    unsigned mSrcRaster;                             // +0x18
    RectID mDestRectID;                              // +0x1c
    struct RectVec {                                 // eastl::vector<cRenderTargetRectID>, +0x24
        RectID* mpBegin;
        RectID* mpEnd;
        RectID* mpCapacity;
        void DoInsertValue(RectID* position, const RectID& value);   // 0x006ec390
        void push_back(const RectID& v) {
            RectID* p = mpEnd;
            if (p < mpCapacity) {
                mpEnd = p + 1;
                if (p) *p = v;
            } else {
                DoInsertValue(p, v);
            }
        }
    } mAdditionalRectIDs;
    unsigned pad30[2];
    void* mViewer;                                   // +0x38
    Vec4 mCustomParams[4];                           // +0x3c
    unsigned pad7c[1];
    bool mInitialized;                               // +0x80
    bool mDumpTexture;                               // +0x81
    bool mClearBeforeDraw;                           // +0x82
    bool mOverrideViewport;                          // +0x83
    int mView[4];                                    // +0x84
    int mQuadrant;                                   // +0x94
    Vec4 mClearColor;                                // +0x98
    bool mPreSetViewport;                            // +0xa8
    char padA9[0xe4 - 0xa9];

    cJobPostFilter() throw();                        // 0x007b8550
    void Initialize(int flags);                      // 0x007b9420
    void InitBlur(int taps, const RectID& src, const RectID& dest, bool dumpTexture)   // 0x007b9510
    {
        ((::cJobPostFilter*)this)->Init(taps, (const int*)&src, (const int*)&dest, dumpTexture);
    }
    void SetCustomParam(int i, float x, float y, float z, float w) { mCustomParams[i].x = x; mCustomParams[i].y = y; mCustomParams[i].z = z; mCustomParams[i].w = w; }
    void SetClearColor(Vec4 c) { mClearBeforeDraw = true; mClearColor = c; }     // 0x007b27a0
};
struct IMgr {                                        // 0x0067dd50
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29();
    virtual void Post(void* sender, int a, void* msg);         // +0x78
};
inline IMgr* GetMgr() { return ::SP::Renderer<IMgr>(); }  // 0x0067dd50

struct IRtt {                                        // 0x0067dd40
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual void GetRectAC(RectID* out);             // +0xac
    virtual void s44(); virtual void s45(); virtual void s46();
    virtual void GetRectBC(RectID* out);             // +0xbc
    virtual void s48(); virtual void s49();
    virtual void GetRectC8(RectID* out);             // +0xc8
    virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(); virtual void s55();
    virtual void GetRectE0(RectID* out, int index);  // +0xe0
};

using SP::cPropertyList;

struct cThumbnailManager_s007b_b670 {
    void __thiscall DilateSetup(int arg);            // 0x007bb670
};

void __thiscall cThumbnailManager_s007b_b670::DilateSetup(int arg)
{
    IMgr* mgr = GetMgr();
    IRtt* rtt = ((IRtt*)::SP::GraphicsSystem());
    NullRectID sizeId;
    NullRectID rectB;
    rtt->GetRectAC(&sizeId);
    rtt->GetRectBC(&rectB);

    SmartP<cFilterChainJob_s007b_b670> cs(new ("Graphics", 0, 0, 0, 0) cFilterChainJob_s007b_b670());
    if (!cs->mInitialized) {
        cs->mInitialized = 1;
        cs->m28 = 0;
    }
    SmartP<cJobPostFilter> f0(new ("Graphics", 0, 0, 0, 0) cJobPostFilter());
    SmartP<cJobPostFilter> f1(new ("Graphics", 0, 0, 0, 0) cJobPostFilter());
    SmartP<cJobPostFilter> f2(new ("Graphics", 0, 0, 0, 0) cJobPostFilter());
    SmartP<cJobPostFilter> f3(new ("Graphics", 0, 0, 0, 0) cJobPostFilter());
    SmartP<cJobPostFilter> f4(new ("Graphics", 0, 0, 0, 0) cJobPostFilter());
    SmartP<cJobPostFilter> f5(new ("Graphics", 0, 0, 0, 0) cJobPostFilter());
    SmartP<cJobPostFilter> f6(new ("Graphics", 0, 0, 0, 0) cJobPostFilter());

    NullRectID pA, pB;
    ((IRtt*)::SP::GraphicsSystem())->GetRectE0(&pA, 0);
    ((IRtt*)::SP::GraphicsSystem())->GetRectE0(&pB, 1);
    f0->InitBlur(0xe7, sizeId, pA, false);
    f0->mAdditionalRectIDs.push_back(sizeId);
    f0->SetCustomParam(0, 1.0f, 1.0f, 1.0f, 1.0f);
    f0->SetCustomParam(1, 1.0f, 1.0f, 1.0f, 0.0f);
    f1->InitBlur(0xd2, pA, pB, false);
    f2->InitBlur(0xd2, pB, pA, false);
    f3->InitBlur(0xd2, sizeId, pB, false);
    f4->InitBlur(0xd2, pB, sizeId, false);
    f5->InitBlur(0xcc, pA, rectB, false);
    f5->SetClearColor(Vec4(0.0f, 0.0f, 0.0f, 0.0f));
    f5->mAdditionalRectIDs.push_back(sizeId);

    SP::cDirectPropertyList* props = ::SP::sAppProperties;
    if (props->BoolProp(0x1a91189c)) {
        f6->Initialize(0);
        f6->mMaterialId = 0x28;
        f6->mSrcRectID = rectB;
        NullRectID t;
        ((IRtt*)::SP::GraphicsSystem())->GetRectC8(&t);
        f6->mDestRectID = t;
        f6->SetCustomParam(0, 1.0f, 1.0f, 1.0f, 1.0f);
        f6->SetCustomParam(1, 0.0f, 1.0f, 1.0f, 0.0f);
        f6->SetCustomParam(3, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    cs->AddFilter(f0.p);
    cs->AddFilter(f1.p);
    cs->AddFilter(f2.p);
    cs->AddFilter(f3.p);
    cs->AddFilter(f4.p);
    cs->AddFilter(f5.p);
    if (props->BoolProp(0x1a91189c))
        cs->AddFilter(f6.p);

    cs->m24 = 1;
    {
        SmartP<DilateMessage> message(new ("Graphics", 0, 0, 0, 0) DilateMessage);
        message->SetUserData(arg);
        message->SetChain(cs.p);
        cs->m2c = 0x5221305;
        cs->mCallback = message.p;
        cs->Start();
        MsgBuf mb;
        mb.a = 1;
        mb.b = 0;
        mb.flag = 1;
        mb.d = 0;
        mb.e = 0;
        mb.tag = 0;
        mb.msg = 0;
        mb.g = 0;
        mb.h = 0;
        mb.i = 0;
        mb.j = 0;
        mgr->Post(cs.p, 0, &mb);
    }
}

}

// @ 0x007bbde0
void AmbOccThumbnailMgr::AmbOccDone(AmbOccDoneMsg* msg)
{
    const int passIndex = msg->mPassIndex;
    const int userData = msg->mUserData;
    const unsigned int passCount = msg->mPassCount;
    const int gatherAllocID = msg->mGatherAllocID;
    const int gatherPageID = msg->mGatherPageID;
    const int propListID = msg->mPropListID;

    if (passIndex == passCount - 1) {
        for (unsigned int i = 0; i < passCount; ++i)
            mThumbs[i]->Shutdown();
        mFilterChain->Shutdown();
        SP::cMWModel* const skin = mSkinModel;
        if (skin) {
            skin->mWorld->SetInWorld(skin, false);
            mSkinModel = 0;
        }
        SmartP<AmbOccBehaviorMessage> message(new ("Graphics", 0, 0, 0, 0) AmbOccBehaviorMessage());
        message->SetInt(0, userData);
        message->SetInt(1, gatherAllocID);
        message->SetInt(2, gatherPageID);
        message->SetInt(3, propListID);
        ((AmbOccMessageServer*)::SP::MessageServer())->Send(0x21d7528, message.p, 0);
    }
}

static __forceinline void DilateMemWrite32(void* d, uint32_t v, unsigned n) { memcpy(d, &v, n); }

static __forceinline DilatePostFilter* NewDilateFilter()
{ return new ("Graphics", 0, 0, 0, 0, kNoUnwindNew) DilatePostFilter(); }

// @ 0x007bbf80
void DilateThumbnailMgr::DilateStart(DilateReq* req)
{
    uint32_t userData = req->mUserData;
    uint32_t srcAllocID = req->mSrcAllocID;
    uint32_t srcPageID = req->mSrcPageID;
    uint32_t propListID = req->mPropListID;
    SP::cRenderTargetRectID srcRect;
    srcRect.mAllocID = static_cast<int>(srcAllocID);
    srcRect.mPageID = static_cast<int>(srcPageID);
    IDilateLayerMgr* mgr = GetDilateLayerMgr();
    IDilateRttMgr* rtt = ((IDilateRttMgr*)::SP::GraphicsSystem());
    SP::cRenderTargetRectID sizeId;
    sizeId.mPageID = -1;
    sizeId.mAllocID = -1;
    rtt->GetRectB0(&sizeId);
    SP::cDirectPropertyList* appProps = ::SP::sAppProperties;

    ScopedRef<DilateFilterChain> cs(new ("Graphics", 0, 0, 0, 0, kNoUnwindNew) DilateFilterChain());
    if (!cs.mpObject->mStarted) {
        cs.mpObject->mStarted = 1;
        cs.mpObject->m28 = 0;
    }
    ScopedRef<DilatePostFilter> j1(NewDilateFilter());
    ScopedRef<DilatePostFilter> j2(NewDilateFilter());
    ScopedRef<DilatePostFilter> j3(NewDilateFilter());
    ScopedRef<DilatePostFilter> j4(NewDilateFilter());
    ScopedRef<DilatePostFilter> j5(NewDilateFilter());
    ScopedRef<DilatePostFilter> j6(NewDilateFilter());
    ScopedRef<DilatePostFilter> j7(NewDilateFilter());
    ScopedRef<DilatePostFilter> j8(NewDilateFilter());
    ScopedRef<DilatePostFilter> j9(NewDilateFilter());
    ScopedRef<DilatePostFilter> j10(NewDilateFilter());
    ScopedRef<DilatePostFilter> j11(NewDilateFilter());
    ScopedRef<DilatePostFilter> j12(NewDilateFilter());

    SP::cRenderTargetRectID pA, pB;
    pA.mPageID = -1; pA.mAllocID = -1;
    pB.mPageID = -1; pB.mAllocID = -1;
    ((IDilateRttMgr*)::SP::GraphicsSystem())->GetRectE0(&pA, 0);
    ((IDilateRttMgr*)::SP::GraphicsSystem())->GetRectE0(&pB, 1);
    j1.mpObject->Connect(0xe7, &pB, &pA, 0);
    j1.mpObject->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
    j1.mpObject->mAdditionalRectIDs.push_back(pB);
    j1.mpObject->mCustomParams[0] = 1.0f;
    j1.mpObject->mCustomParams[1] = 1.0f;
    j1.mpObject->mCustomParams[2] = 1.0f;
    j1.mpObject->mCustomParams[3] = 1.0f;
    j1.mpObject->mCustomParams[4] = 1.0f;
    j1.mpObject->mCustomParams[5] = 1.0f;
    j1.mpObject->mCustomParams[6] = 1.0f;
    float one = 1.0f;
    j1.mpObject->mCustomParams[7] = 0.0f;
    float zero = 0.0f;
    float half = 0.5f;

    ScopedRef<DilatePropertyList> propList(0);
    SP::cIPropertyManager* pm = SP::PropertyManager();
    propList = 0;
    if (pm->GetPropertyList(propListID, 0x40200100, (SP::cPropertyList **)&propList)) {
        one = DilatePropGetFloat(propList.mpObject->GetProperty(0x26cabbf));
        zero = DilatePropGetFloat(propList.mpObject->GetProperty(0x26dc91e));
        half = DilatePropGetFloat(propList.mpObject->GetProperty(0x27c7387));
    }

    if (mMultiplyDiffuseWithAO) {
        j8.mpObject->Connect(0xdd, &pA, &pB, 0);
        j3.mpObject->Connect(0xd2, &pB, &pA, 0);
        j4.mpObject->Connect(0xd2, &pA, &pB, 0);
        j4.mpObject->ClearBeforeDraw(cSPColorRGBA(1.0f, 1.0f, 1.0f, 1.0f));
        j10.mpObject->Connect(0x65, &pB, &pA, 0);
        j10.mpObject->ClearBeforeDraw(cSPColorRGBA(1.0f, 1.0f, 1.0f, 1.0f));
        float* p10 = j10.mpObject->mCustomParams;
        p10[0] = 1.0f;
        p10[1] = half;
        p10[2] = 0.0f;
        p10[3] = 0.0f;
        j11.mpObject->Connect(0x65, &pA, &sizeId, 0);
        j11.mpObject->ClearBeforeDraw(cSPColorRGBA(1.0f, 1.0f, 1.0f, 1.0f));
        {
            SP::cRenderTargetRectID pC;
            float* p11 = j11.mpObject->mCustomParams;
            p11[0] = 1.0f;
            p11[1] = half;
            p11[2] = 0.0f;
            p11[3] = 0.0f;
            pC.mPageID = -1; pC.mAllocID = -1;
            rtt->GetRectAC(&pC);
            j2.mpObject->Connect(0xe7, &pC, &pA, 0);
            j2.mpObject->mAdditionalRectIDs.push_back(pC);
            j2.mpObject->mCustomParams[0] = 1.0f;
            j2.mpObject->mCustomParams[1] = 1.0f;
            j2.mpObject->mCustomParams[2] = 1.0f;
            j2.mpObject->mCustomParams[3] = 1.0f;
            j2.mpObject->mCustomParams[4] = 1.0f;
            j2.mpObject->mCustomParams[5] = 1.0f;
            j2.mpObject->mCustomParams[6] = 1.0f;
            j2.mpObject->mCustomParams[7] = 0.0f;
            j5.mpObject->Connect(0xd2, &pA, &pB, 0);
            j6.mpObject->Connect(0xd2, &pB, &pA, 0);
            j9.mpObject->Connect(0xcb, &sizeId, &pB, 0);
            j9.mpObject->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            j9.mpObject->mCustomParams[0] = one;
            j9.mpObject->mCustomParams[1] = 1.0f;
            j9.mpObject->mCustomParams[2] = 1.0f;
            j9.mpObject->mCustomParams[3] = 1.0f;
            j9.mpObject->SetParams(3, 0.0f, 0.0f, zero, 0.0f);
            j9.mpObject->mAdditionalRectIDs.push_back(pA);
            j7.mpObject->Connect(0x4f8e3f8e, &pB, &srcRect, 0);
            j7.mpObject->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
            j7.mpObject->mAdditionalRectIDs.push_back(pC);
        }
        if (appProps->BoolProp(0x1a91189c)) {
            SP::cRenderTargetRectID pD;
            pD.mPageID = -1; pD.mAllocID = -1;
            ((IDilateRttMgr*)::SP::GraphicsSystem())->GetRectC8(&pD);
            j12.mpObject->Init(0);
            j12.mpObject->mMaterialId = 0x88549f64;
            j12.mpObject->mSrcRectID = srcRect;
            j12.mpObject->mDestRectID = pD;
            j12.mpObject->mCustomParams[0] = 1.2f;
            j12.mpObject->mCustomParams[1] = 1.0f;
            j12.mpObject->mCustomParams[2] = 1.0f;
            j12.mpObject->mCustomParams[3] = 1.0f;
            j12.mpObject->mCustomParams[4] = 0.0f;
            j12.mpObject->mCustomParams[5] = 1.0f;
            j12.mpObject->mCustomParams[6] = 1.0f;
            j12.mpObject->mCustomParams[7] = 0.0f;
            j12.mpObject->mCustomParams[12] = 0.0f;
            j12.mpObject->mCustomParams[13] = 0.0f;
            j12.mpObject->mCustomParams[14] = 0.0f;
            j12.mpObject->mCustomParams[15] = 0.0f;
        }
    } else {
        j8.mpObject->Connect(0xdd, &pA, &pB, 0);
        j3.mpObject->Connect(0xd2, &pB, &pA, 0);
        j4.mpObject->Connect(0xd2, &pA, &pB, 0);
        j10.mpObject->Connect(0x65, &pB, &pA, 0);
        j11.mpObject->Connect(0x65, &pA, &srcRect, 0);
        DilatePostFilter* jf10 = j10.mpObject;
        jf10->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
        j10.mpObject->mCustomParams[0] = 1.0f;
        j10.mpObject->mCustomParams[1] = half;
        j10.mpObject->mCustomParams[2] = half;
        j10.mpObject->mCustomParams[3] = 0.0f;
    }

    cs.mpObject->AddJob(j1.mpObject);
    cs.mpObject->AddJob(j8.mpObject);
    if (mMultiplyDiffuseWithAO) {
        cs.mpObject->AddJob(j3.mpObject);
        cs.mpObject->AddJob(j4.mpObject);
        cs.mpObject->AddJob(j10.mpObject);
        cs.mpObject->AddJob(j11.mpObject);
        cs.mpObject->AddJob(j2.mpObject);
        cs.mpObject->AddJob(j5.mpObject);
        cs.mpObject->AddJob(j6.mpObject);
        cs.mpObject->AddJob(j9.mpObject);
        cs.mpObject->AddJob(j7.mpObject);
        if (appProps->BoolProp(0x1a91189c))
            cs.mpObject->AddJob(j12.mpObject);
    } else {
        cs.mpObject->AddJob(j3.mpObject);
        cs.mpObject->AddJob(j4.mpObject);
        cs.mpObject->AddJob(j10.mpObject);
        cs.mpObject->AddJob(j11.mpObject);
    }

    ScopedRef<DilateBehaviorMessage> bm(new ("Graphics", 0, 0, 0, 0, kNoUnwindNew) DilateBehaviorMessage());
    DilateMemWrite32(&bm.mpObject->mUserData, userData, sizeof(uint32_t));
    DilateMemWrite32(&bm.mpObject->mChainPtr, reinterpret_cast<uint32_t>(cs.mpObject), sizeof(uint32_t));
    DilatePostMsg msg(bm.mpObject);
    mgr->Post(cs.mpObject, 0, &msg);
}

struct DilateRectID : RectID {
    DilateRectID(int page, int alloc) { mAllocID = alloc; mPageID = page; }
};
struct DilateMessageData {
    unsigned      mMsgId;                      // +0x08
    int           mField0c;
    void*         mJob;                        // +0x10
    int           mField14;
    int           mField18;                    // +0x18
    int           mField1c;
    DilateMessageData() { mField18 = 0; }
    void SetMsgId(unsigned id) { mMsgId = id; }
    void SetJob(void* job) { mJob = job; }
};
struct DilateMessage : DilateMessageData, MsgBase {   // 0x20 bytes
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
};

// @ 0x007bced0
void cThumbnailManager_s007b_ced0::DilateWithoutAOStart(DilateReq_s007b_ced0* req)
{
    unsigned b = req->f08;
    DilateRectID rect(req->f18, req->f10);
    IMgr_s007b_ced0* mgr = GetMgr_s007b_ced0();
    RectID sizeId;
    sizeId.mPageID = -1;
    sizeId.mAllocID = -1;
    ((IRtt_s007b_ced0*)::SP::GraphicsSystem())->GetRectAC(&sizeId);

    SmartP<cFilterChainJob_s007b_ced0> cs(new ("Graphics", 0, 0, 0, 0) cFilterChainJob_s007b_ced0());
    if (!cs.p->mInitialized) {
        cs.p->mInitialized = 1;
        cs.p->m28 = 0;
    }
    SmartP<cJobPostFilter_s007b_ced0> f0(new ("Graphics", 0, 0, 0, 0) cJobPostFilter_s007b_ced0());
    SmartP<cJobPostFilter_s007b_ced0> f1(new ("Graphics", 0, 0, 0, 0) cJobPostFilter_s007b_ced0());
    SmartP<cJobPostFilter_s007b_ced0> f2(new ("Graphics", 0, 0, 0, 0) cJobPostFilter_s007b_ced0());
    SmartP<cJobPostFilter_s007b_ced0> f3(new ("Graphics", 0, 0, 0, 0) cJobPostFilter_s007b_ced0());
    SmartP<cJobPostFilter_s007b_ced0> f4(new ("Graphics", 0, 0, 0, 0) cJobPostFilter_s007b_ced0());
    SmartP<cJobPostFilter_s007b_ced0> f5(new ("Graphics", 0, 0, 0, 0) cJobPostFilter_s007b_ced0());

    RectID pA, pB;
    pA.mPageID = -1; pA.mAllocID = -1;
    pB.mPageID = -1; pB.mAllocID = -1;
    ((IRtt_s007b_ced0*)::SP::GraphicsSystem())->GetRectE0(&pA, 0);
    ((IRtt_s007b_ced0*)::SP::GraphicsSystem())->GetRectE0(&pB, 1);
    f0.p->InitBlur(0xe7, sizeId, pA, false);
    f0.p->SetClearColor(Vec4_s007b_ced0(0.0f, 0.0f, 0.0f, 0.0f));
    f0.p->mAdditionalRectIDs.push_back(sizeId);
    f0.p->mCustomParams[0].Set(1.0f, 1.0f, 1.0f, 1.0f);
    f0.p->mCustomParams[1].Set(1.0f, 1.0f, 1.0f, 0.0f);
    f1.p->InitBlur(0xd2, pA, pB, false);
    f2.p->InitBlur(0xd2, pB, pA, false);
    f3.p->InitBlur(0xd2, pA, pB, false);
    f4.p->InitBlur(0xd2, pB, pA, false);
    f5.p->InitBlur(0xcc, pA, rect, false);
    f5.p->mAdditionalRectIDs.push_back(sizeId);
    cs.p->AddFilter(f0.p);
    cs.p->AddFilter(f1.p);
    cs.p->AddFilter(f2.p);
    cs.p->AddFilter(f3.p);
    cs.p->AddFilter(f4.p);
    cs.p->AddFilter(f5.p);

    SmartP<DilateMessage> message(new ("Graphics", 0, 0, 0, 0) DilateMessage);
    message->SetMsgId(b);
    message->SetJob(cs.p);
    MsgBuf mb;
    mb.a = 1;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    mb.flag = 0;
    mb.msg = (JobMsg*)message.p;
    mb.tag = 0x21d752f;
    mgr->Post(cs.p, 0, &mb);
}

// @ 0x007bd4c0
void cThumbnailManager_s007b_ced0::DilateWithoutAODone(DilateMsg* msg)
{
    int u = msg->m8;
    msg->mJob->Shutdown();
    mCurrentlyCapturingAO = false;
    SP::MessageServer()->MessagePost(u, 0, 0, 0);
}

// @ 0x007bd500
void cThumbnailManager_s007c_0780::PaletteJobInfo_Shutdown(cPaletteJobInfo* pInfo)
{
    cFilterChainJob_s007b_ced0* postLayer = pInfo->mPostProcessLayer.mpObject;
    int msgId = pInfo->mRectId0;
    postLayer->Shutdown();
    postLayer->Release();
    SP::MessageServer()->MessagePost(msgId, 0, 0, 0);
}

// @ 0x007bd540
void cPaletteThumbnailJob::Shutdown()
{
    if (mInitialized) {
        if (mTempPixelData != 0 && mInfo.mpObject->mUseImageSpaceFraming) {
            operator delete[](mTempPixelData);
            mTempPixelData = 0;
        }
        cPaletteJobInfo* info = mInfo.mpObject;
        if (info != 0) {
            if (info->mPostProcessLayer.mpObject != 0) {
                info->mPostProcessLayer.mpObject->Shutdown();
                info->mPostProcessLayer = 0;
            }
            mInfo = 0;
        }
        if (mViewer != 0) {
            mViewer->Shutdown();
            cViewer_s007b_ced0* viewer = mViewer;
            if (viewer != 0) {
                viewer->~cViewer();
                operator delete[](viewer);
            }
            mViewer = 0;
        }
        mInitialized = false;
    }
}

// @ 0x007bd5d0
void cEditorJobInfo::Shutdown()
{
    if (mPostProcessLayer.mpObject != 0) {
        mPostProcessLayer.mpObject->Shutdown();
        mPostProcessLayer = 0;
    }
    if (mThumbnailTex.mpObject != 0) {
        mThumbnailTex = 0;
    }
}

// @ 0x007bd640
void cEditorThumbnailJob::Shutdown()
{
    if (mInitialized) {
        if (mTempPixelData != 0) {
            operator delete[](mTempPixelData);
            mTempPixelData = 0;
        }
        if (mInfo.mpObject != 0) {
            mInfo.mpObject->Shutdown();
            mInfo = 0;
        }
        if (mViewer != 0) {
            mViewer->Shutdown();
            cViewer_s007b_ced0* viewer = mViewer;
            if (viewer != 0) {
                viewer->~cViewer();
                operator delete[](viewer);
            }
            mViewer = 0;
        }
        mInitialized = false;
    }
}

// @ 0x007bd6b0
void cCSAThumbnailJob_s007b_ced0::Shutdown()
{
    if (mInitialized) {
        cCSAJobInfo* info = mInfo.mpObject;
        if (info != 0) {
            if (info->mPostProcessLayer.mpObject != 0) {
                info->mPostProcessLayer.mpObject->Shutdown();
                info->mPostProcessLayer = 0;
            }
            mInfo = 0;
        }
        if (mViewer != 0) {
            mViewer->Shutdown();
            cViewer_s007b_ced0* viewer = mViewer;
            if (viewer != 0) {
                viewer->~cViewer();
                operator delete[](viewer);
            }
            mViewer = 0;
        }
        if (mFilterViewer != 0) {
            mFilterViewer->Shutdown();
            cViewer_s007b_ced0* filterViewer = mFilterViewer;
            if (filterViewer != 0) {
                filterViewer->~cViewer();
                operator delete[](filterViewer);
            }
            mFilterViewer = 0;
        }
        mInitialized = false;
    }
}

// @ 0x007bd750
void cCSAThumbnailJob_s007b_ced0::DrawLayer(int a0, int layer, DrawCtx* ctx, int a3)
{
    mViewer->Copy(ctx->viewer, 0, 0);
    mViewer->SetClearColor((const cSPColorRGBA&)Vec4_s007b_ced0(0.0f, 0.0f, 0.0f, 0.0f));
    if (!::SP::sAppProperties->BoolProp(0x5c8af84)) {
        mViewer->SetRenderTarget(*(SP::cRenderTargetRectID*)&mInfo->mSmallRectId, true);
        mViewer->Clear(7);
        DrawCtx c;
        c.viewer = mViewer;
        c.a = 0;
        c.b = 0;
        c.c = 0;
        mBackgroundModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
        mModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
        if (mInfo->mExtraLayer)
            mInfo->mExtraLayer->Draw(a0, layer, &c, a3);
        GetMgr_s007b_ced0()->DrawTarget(a3, 0x12, 0x12, &c, 1, 0);
        if (mInfo->mPostProcessLayer) {
            cJobPostFilter_s007b_ced0* first = *mInfo->mPostProcessLayer->mFilterBegin;
            first->mDestRectID = mInfo->mSmallRectId;
            mInfo->mPostProcessLayer->DrawLayer(a0, layer, &c, a3);
        }
    } else {
        mFilterViewer->Copy(mViewer, 0, 0);
        mFilterViewer->Clear(7);
        unsigned size = mInfo->mResSmall;
        int* screen = GetMgr_s007b_ced0()->GetScreenSize();
        float aspect = (float)screen[1] / (float)screen[0];
        unsigned tileH = (unsigned)SseRoundToInt(aspect * (float)mInfo->mResSmall) >> 1;
        unsigned tileW = size >> 1;
        float v1, v2;
        mViewer->GetViewWindow(&v1, &v2);
        v1 = v1 * 0.5f;
        v2 = v2 * 0.5f;
        mViewer->SetViewWindow(v1, v2);
        for (unsigned i = 0; i < 2; i++) {
            float rowF = 1.0f - (float)i * 2.0f;
            for (unsigned j = 0; j < 2; j++) {
                float colF = -(1.0f - (float)j * 2.0f);
                mViewer->SetViewOffset(rowF * v1, colF * v2);
                mViewer->SetRenderTarget(*(SP::cRenderTargetRectID*)&mInfo->mAntiAliasRectId, true);
                mViewer->Clear(7);
                DrawCtx c;
                c.viewer = mViewer;
                c.a = 0;
                c.b = 0;
                c.c = 0;
                mBackgroundModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
                mModelWorld->GetLayerDraw()->Draw(a0, layer, &c, a3);
                if (mInfo->mExtraLayer)
                    mInfo->mExtraLayer->Draw(a0, layer, &c, a3);
                GetMgr_s007b_ced0()->DrawTarget(a3, 0x12, 0x12, &c, 1, 0);
                if (mInfo->mPostProcessLayer) {
                    cJobPostFilter_s007b_ced0* first = *mInfo->mPostProcessLayer->mFilterBegin;
                    first->mDestRectID = mInfo->mAntiAliasRectId;
                    mInfo->mPostProcessLayer->DrawLayer(a0, layer, &c, a3);
                }
                mFilterViewer->SetRenderTarget(*(SP::cRenderTargetRectID*)&mInfo->mSmallRectId, true);
                mFilterViewer->SetViewport(i * tileW, j * tileH, tileW, tileH);
                FilterPtr filter(new ("Graphics", 0, 0, 0, 0) cJobPostFilter_s007b_ced0());
                filter->Initialize(0);
                filter->mMaterialId = 0x88549f64;
                filter->mSrcRectID = mInfo->mAntiAliasRectId;
                filter->mDestRectID = mInfo->mSmallRectId;
                filter->mCustomParams[0] = Vec4_s007b_ced0(1.2f, 1.0f, 1.0f, 1.0f);
                filter->mCustomParams[1] = Vec4_s007b_ced0(0.0f, 1.0f, 1.0f, 0.0f);
                filter->mCustomParams[3] = Vec4_s007b_ced0(0.0f, 0.0f, 0.0f, 0.0f);
                filter->mPreSetViewport = true;
                DrawCtx c2;
                c2.viewer = mFilterViewer;
                c2.a = 0;
                c2.b = 0;
                c2.c = 0;
                filter->Draw(0, 0, &c2, a3);
                filter->Shutdown();
                filter = 0;
            }
        }
    }
    reinterpret_cast<ThumbnailJob_007b3090*>(this)->Finish();
    RenderLargeTiledImage(a0, layer, ctx, a3);
}

// @ 0x007bdd70
void cGameThumbnailJob::Shutdown()
{
    if (mInitialized) {
        cGameThumbJobInfo* info = mInfo.mpObject;
        if (info != 0) {
            if (info->mPostProcessLayer.mpObject != 0) {
                info->mPostProcessLayer.mpObject->Shutdown();
                info->mPostProcessLayer = 0;
            }
            mInfo = 0;
        }
        if (mViewer != 0) {
            mViewer->Shutdown();
            cViewer_s007b_ced0* viewer = mViewer;
            if (viewer != 0) {
                viewer->~cViewer();
                operator delete[](viewer);
            }
            mViewer = 0;
        }
        mInitialized = false;
    }
}

// @ 0x007bdde0
void __fastcall FUN_007bdde0(void* p)
{
    if (*(char*)((char*)p + 0x78) != 0) {
        if (*(void**)((char*)p + 0x60) != 0)
            (*(cFilterChainJob_s007b_ced0**)((char*)p + 0x60))->Shutdown();
        Obj90* q = *(Obj90**)((char*)p + 0x90);
        if (q != 0) {
            *(void**)((char*)p + 0x90) = 0;
            q->v2();
        }
        *(char*)((char*)p + 0x78) = 0;
    }
}

struct CaptureVector2 { float x, y; CaptureVector2& operator=(const CaptureVector2& v) { y = v.y; x = v.x; return *this; } };
struct CaptureVector3 { float x, y, z; };
struct CaptureBoxVector {                      // vector of bounding boxes
    BBox3*        mBegin;
    BBox3*        mEnd;
    BBox3*        mCapacity;
    int           mAllocator;
    unsigned size() const { return (unsigned)(mEnd - mBegin); }
    const BBox3& operator[](unsigned i) const { return mBegin[i]; }
};
// The interface of the thumbnail manager as the capture functions call it.
struct IThumbnailCapture {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void FrameBoundingBoxPalette(const cSPBoundingBox& bounds, SP::cViewer* viewer, unsigned cameraID, float a, int b, float c);          // slot 5, 0x007b5320
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void FrameBBoxes(const CaptureBoxVector& bounds, SP::cViewer* viewer, unsigned cameraID, const CaptureVector3& direction, float a, float b);   // slot 20 (+0x50)
};
struct CaptureFilterList {                     // the vector of filters
    int           mBegin, mEnd, mCapacity;
    CaptureFilterList() : mBegin(0), mEnd(0), mCapacity(0) {}
};
struct CaptureFilterChain : cThumbRef, cThumbBase2 {   // 0x34 bytes
    CaptureFilterList mFilters;                // +0x0c
    int           pad18, pad1c;
    bool          mbActive;                    // +0x20
    int           m24, mFilterIndex, m2c, m30; // +0x24..+0x30
    CaptureFilterChain() : mbActive(false), m24(0), mFilterIndex(0), m2c(0), m30(0) {}
    virtual int AddRef();
    virtual int Release();
};
struct CaptureTargetID {
    int           mPage, mAllocation;
    CaptureTargetID() : mPage(-1), mAllocation(-1) {}
};
struct ICaptureInfo {
    virtual void Slot0() = 0;
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
// The done message: payload and atomically counted base, as in TimelineMessage_007b7530.
struct CaptureMessageData {
    int           mThumbnailID;                // +0x08
    int           mField0c;
    int           mKind;                       // +0x10
    int           mField14;
    void*         mJob;                        // +0x18
    int           mField1c;
    int           mField20;                    // +0x20
    int           mField24;
    CaptureMessageData() { mField20 = 0; }
    void SetThumbnailID(int id) { mThumbnailID = id; }
    void SetKind(int kind) { mKind = kind; }
    void SetJob(void* job) { mJob = job; }
};
struct CaptureMessage : CaptureMessageData, MsgBase {
    virtual int mv0();
    virtual int AddRef();
    virtual int Release();
};
struct cPaletteImageRequest
{
    uint32_t pad00[2];
    unsigned mSize;                // +0x08
    unsigned mCameraID;            // +0x0c
    int mThumbnailID;              // +0x10
    cAtomicRefObject* mImage;      // +0x14
    CaptureVector3 mDirection;     // +0x18
    float m24;                     // +0x24
    CaptureBoxVector mBounds;      // +0x28
    uint32_t pad38;
    unsigned mPostProcessType;     // +0x3c
    ::cSPVector2 mBlurOffset;      // +0x40
    float mBlurStrength;           // +0x48
    CaptureVector2 mOffset;        // +0x4c
};
struct CaptureImageInfo : ThumbnailOutputCount_007b7530, ICaptureInfo {   // 0x34 bytes: the image variant
    CaptureTargetID mTarget;                   // +0x08
    EA::AutoRefCount<CaptureFilterChain> mPostProcess;   // +0x10
    int           mWidth, mHeight;             // +0x14, +0x18
    void*         mImage;                      // +0x1c
    CaptureVector2 mOffset;                    // +0x20
    CaptureVector3 mDirection;                 // +0x28
    CaptureImageInfo() : mImage(0) {}
    virtual void Slot0();
    virtual int AddRef();
    virtual int Release();
};

struct CaptureBounds : BBox3 {                 // min/max box, empty while mn.x > mx.x
    CaptureBounds()
    {
        mn = Vec3_s007b_de20(g_fFltMax, g_fFltMax, g_fFltMax);
        mx = Vec3_s007b_de20(gNegFltMax, gNegFltMax, gNegFltMax);
    }
    void Expand(const BBox3& box)
    {
        if (mn.x > mx.x) {
            mn = box.mn;
            mx = box.mx;
        } else {
            if (box.mn.x < mn.x) mn.x = box.mn.x;
            if (box.mx.x > mx.x) mx.x = box.mx.x;
            if (box.mn.y < mn.y) mn.y = box.mn.y;
            if (box.mx.y > mx.y) mx.y = box.mx.y;
            if (box.mn.z < mn.z) mn.z = box.mn.z;
            if (box.mx.z > mx.z) mx.z = box.mx.z;
        }
    }
};
struct cPaletteRequest
{
    uint32_t pad00[2];
    unsigned mSize;                // +0x08
    unsigned mCameraID;            // +0x0c
    int mThumbnailID;              // +0x10
    int m14, m18;                  // +0x14, +0x18
    CaptureVector3 mDirection;     // +0x1c
    float m28;                     // +0x28
    CaptureBoxVector mBounds;      // +0x2c
    uint32_t pad3c;
    unsigned mPostProcessType;     // +0x40
    int mMode;                     // +0x44
    float m48;                     // +0x48
};
struct CapturePaletteInfo : ThumbnailOutputCount_007b7530, ICaptureInfo {   // 0x30 bytes: the model variant
    CaptureTargetID mTarget;                   // +0x08
    EA::AutoRefCount<CaptureFilterChain> mPostProcess;   // +0x10
    int           mCameraID;                   // +0x14
    int           mWidth, mHeight;             // +0x18, +0x1c
    int           m20, m24;                    // +0x20, +0x24
    bool          mbAntiAlias;                 // +0x28
    int           mPostProcessType;            // +0x2c
    CapturePaletteInfo() {}
    virtual void Slot0();
    virtual int AddRef();
    virtual int Release();
};
// @ 0x007be430
void cThumbnailManager_s007b_de20::CapturePaletteThumbnail(SP::cIModelWorld* ctx, cPaletteRequest* req)
{
    bool antiAlias = ::SP::sAppProperties->BoolProp(0x5cb6033);
    bool noAntiAlias = !antiAlias;
    SetupRTTs(req->mSize);

    SmartP<CaptureFilterChain> postProcess(new ("Graphics", 0, 0, 0, 0) CaptureFilterChain);
    if (!postProcess->mbActive) {
        postProcess->mbActive = true;
        postProcess->mFilterIndex = 0;
    }
    ((::SP::cThumbnailManager*)this)->InitPostProcessEffect(req->mPostProcessType, (::SP::cThumbnailManager::cFilterChainJob*)postProcess.p, true, noAntiAlias, *(const ::cSPVector2*)&g_fVecX, 0.0f);

    SmartP<cThumbJobA> job(new ("Graphics", 0, 0, 0, 0) cThumbJobA);
    SmartP<CapturePaletteInfo> info(new ("Graphics", 0, 0, 0, 0) CapturePaletteInfo);
    CaptureTargetID target;
    ((cSporeManager1*)::SP::GraphicsSystem())->GetHandle(&target.mPage);
    info->mTarget = target;
    info->mPostProcess = postProcess.p;
    info->mCameraID = req->mCameraID;
    info->m20 = req->m18;
    info->m24 = req->m14;
    info->mWidth = req->mSize;
    info->mHeight = req->mSize;
    info->mbAntiAlias = antiAlias;
    info->mPostProcessType = req->mPostProcessType;

    SP::cViewer* viewer = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
    viewer->Init(0);
    if (req->mMode == 1) {
        ((IThumbnailCapture*)this)->FrameBBoxes(req->mBounds, viewer, req->mCameraID, req->mDirection, req->m28, 0.0f);
    } else if (req->mMode == 0) {
        CaptureBounds bounds;
        for (unsigned i = 0; i < req->mBounds.size(); i++)
            bounds.Expand(req->mBounds[i]);
        ((IThumbnailCapture*)this)->FrameBoundingBoxPalette((const cSPBoundingBox&)bounds, viewer, req->mCameraID, req->m48, (int)req->mPostProcessType, 1.0f);
    }
    job->Run(ctx, viewer, (cThumbTarget*)info.p);
    viewer->Shutdown();
    delete viewer;

    SmartP<CaptureMessage> message(new ("Graphics", 0, 0, 0, 0) CaptureMessage);
    message->SetThumbnailID(req->mThumbnailID);
    message->SetKind(0);
    message->SetJob(job.p);

    MsgBuf mb;
    mb.a = 1;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    mb.flag = 0;
    mb.msg = (JobMsg*)message.p;
    mb.tag = 0x1c913db;
    mb.b = 4;
    GetSink()->Post(((IJobBase*)job.p)->GetId(), 0, &mb);
}

// @ 0x007bea00
void cThumbnailManager_s007b_de20::CapturePaletteImageThumbnail(SP::cIModelWorld* ctx, cPaletteImageRequest* req)
{
    SetupRTTs(req->mSize);

    SmartP<CaptureFilterChain> postProcess(new ("Graphics", 0, 0, 0, 0) CaptureFilterChain);
    if (!postProcess->mbActive) {
        postProcess->mbActive = true;
        postProcess->mFilterIndex = 0;
    }
    ((::SP::cThumbnailManager*)this)->InitPostProcessEffect(req->mPostProcessType, (::SP::cThumbnailManager::cFilterChainJob*)postProcess.p, true, false, req->mBlurOffset, req->mBlurStrength);

    SmartP<cThumbJobB> job(new ("Graphics", 0, 0, 0, 0) cThumbJobB);
    SmartP<CaptureImageInfo> info(new ("Graphics", 0, 0, 0, 0) CaptureImageInfo);
    CaptureTargetID target;
    ((cSporeManager1*)::SP::GraphicsSystem())->GetHandle(&target.mPage);
    info->mTarget = target;
    info->mPostProcess = postProcess.p;
    info->mWidth = req->mSize;
    info->mHeight = req->mSize;
    cAtomicRefPtr& image = *(cAtomicRefPtr*)&info->mImage;
    image = req->mImage;
    info->mOffset = req->mOffset;
    info->mDirection = req->mDirection;

    SP::cViewer* viewer = new ("Graphics", 0, 0, 0, 0) SP::cViewer;
    viewer->Init(0);
    ((IThumbnailCapture*)this)->FrameBBoxes(req->mBounds, viewer, req->mCameraID, req->mDirection, req->m24, 0.0f);
    job->Run(ctx, viewer, (cThumbTarget*)info.p);
    viewer->Shutdown();
    delete viewer;

    SmartP<CaptureMessage> message(new ("Graphics", 0, 0, 0, 0) CaptureMessage);
    message->SetThumbnailID(req->mThumbnailID);
    message->SetKind(1);
    message->SetJob(job.p);

    MsgBuf mb;
    mb.a = 1;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    mb.flag = 0;
    mb.msg = (JobMsg*)message.p;
    mb.tag = 0x1c913db;
    mb.b = 4;
    GetSink()->Post(((IJobBase*)job.p)->GetId(), 0, &mb);
}

struct CSAString16 {                           // eastl::basic_string<wchar_t>
    void*         mBegin;
    void*         mEnd;
    void*         mCapacity;
    int           mAllocator;
    CSAString16() { mBegin = gEmptyString16; mEnd = gEmptyString16; mCapacity = gEmptyString16 + 1; }
};
struct CSAString16Value { int mBegin, mEnd, mCapacity, mAllocator; };
struct CSACaptureInfo : ThumbnailOutputCount_007b7530, ICaptureInfo {   // 0x58 bytes: SP::cThumbnailManager::cCSAJobInfo
    struct RectID : RectID_s007b_edb0 {
        RectID() { mPageID = -1; mAllocID = -1; }
        void operator=(const RectID_s007b_edb0& id) { mPageID = id.mPageID; mAllocID = id.mAllocID; }
    };
    RectID        mLargeRectId;                // +0x08
    RectID        mSmallRectId;                // +0x10
    RectID        mAntiAliasRectId;            // +0x18
    unsigned      mResLarge, mResSmall;        // +0x20, +0x24
    unsigned      mNumTiles;                   // +0x28
    unsigned      mPhotoId, mGroup;            // +0x2c, +0x30
    unsigned      m34, m38;                    // +0x34, +0x38
    bool          mDump;                       // +0x3c
    EA::AutoRefCount<CaptureFilterChain> mPostProcessLayer;   // +0x40
    CSAString16   mName;                       // +0x44
    EA::AutoRefCount<Ref0> mExtraLayer;        // +0x54
    CSACaptureInfo() : mNumTiles(2), mDump(false) {}
    virtual void Slot0();
    virtual int AddRef();
    virtual int Release();
};
struct CSACaptureJob : cThumbRef, cThumbBase2 {   // 0x24 bytes
    bool          mbInitialized;               // +0x0c
    int           m10, m14;                    // +0x10, +0x14
    int           m18, m1c;
    int           mInfo;                       // +0x20
    CSACaptureJob() : mbInitialized(false), m10(0), m14(0), mInfo(0) {}
    virtual int AddRef();
    virtual int Release();
    void Run(SP::cIModelWorld* world, SP::cIModelWorld* background, CSACaptureInfo* info)   // 0x007b2f40
    {
        reinterpret_cast<cPostJob*>(this)->Run(world, (int)background, (cThumbJob*)info);
    }
};
struct CSAThumbnailInfo {
    int m00, m04;
    unsigned mResLarge;                        // +0x08
    unsigned mResSmall;                        // +0x0c
    int mMsgId;                                // +0x10
    unsigned mPostProcessEffect;               // +0x14
    unsigned mPhotoId, mGroup;                 // +0x18, +0x1c
    unsigned m20, m24;
    CSAString16Value mName;                    // +0x28
};
// @ 0x007bedb0
void cThumbnailManager_s007b_edb0::CaptureCSAPhotos(SP::cIModelWorld* world, SP::cIModelWorld* background, Ref0* extraLayer, CSAThumbnailInfo* req)
{
    unsigned numTiles = 1;
    unsigned resLarge = req->mResLarge;
    unsigned resSmall = req->mResSmall;
    unsigned effect = req->mPostProcessEffect;
    if (resLarge > 1024) {
        numTiles = SseCeilToInt((float)resLarge * 0.0009765625f);
        unsigned remainder = resLarge % numTiles;
        resLarge = (resLarge + remainder) / numTiles;
    }

    ScreenDims* dims = GetSporeManager2()->GetDims();
    float ratio = (float)dims->height / (float)dims->width;
    int largeHeight = SseRoundToInt((float)resLarge * ratio);
    int smallHeight = SseRoundToInt((float)resSmall * ratio);

    mCSALargeRectID = mRTTMgr->AllocateRTT(resLarge, largeHeight, 0x15, 0, -1, 0);
    mRTTMgr->RegisterRTT(mCSALargeRectID, "CSALargeRTT");
    mCSASmallRectID = mRTTMgr->AllocateRTT(resSmall, smallHeight, 0x15, 0, -1, 0);
    mRTTMgr->RegisterRTT(mCSASmallRectID, "CSASmallRTT");
    if (::SP::sAppProperties->BoolProp(0x5c8af84)) {
        mCSAAntiAliasRectID = mRTTMgr->AllocateRTT(800, 600, 0x15, 0, -1, 0);
        mRTTMgr->RegisterRTT(mCSAAntiAliasRectID, "CSAAntiAliasRTT");
    }

    EA::AutoRefCount<CaptureFilterChain> postProcess;
    if (effect) {
        postProcess = new ("Graphics", 0, 0, 0, 0) CaptureFilterChain;
        if (!postProcess->mbActive) {
            postProcess->mbActive = true;
            postProcess->mFilterIndex = 0;
        }
        ((::SP::cThumbnailManager*)this)->InitPostProcessEffect(effect, (::SP::cThumbnailManager::cFilterChainJob*)(CaptureFilterChain*)postProcess, false, false, *(const ::cSPVector2*)&g_fVecX, 0.0f);
    }

    SmartP<CSACaptureJob> job(new ("Graphics", 0, 0, 0, 0) CSACaptureJob);
    SmartP<CSACaptureInfo> info(new ("Graphics", 0, 0, 0, 0) CSACaptureInfo);
    info->mLargeRectId = mCSALargeRectID;
    info->mSmallRectId = mCSASmallRectID;
    info->mAntiAliasRectId = mCSAAntiAliasRectID;
    info->mPostProcessLayer = postProcess;
    info->mResLarge = resLarge;
    info->mResSmall = resSmall;
    info->mNumTiles = numTiles;
    info->mDump = false;
    info->mPhotoId = req->mPhotoId;
    info->mGroup = req->mGroup;
    info->m38 = req->m24;
    info->m34 = req->m20;
    reinterpret_cast<eastl::basic_string<wchar_t>*>(&info->mName)->sprintf(g_thumbNameFmt, req->mName);
    info->mExtraLayer = extraLayer;
    job->Run(world, background, info.p);

    {
        SmartP<CaptureMessage> message(new ("Graphics", 0, 0, 0, 0) CaptureMessage);
        message->SetThumbnailID(req->mMsgId);
        message->SetKind(2);
        message->SetJob(job.p);

        MsgBuf mb;
        mb.a = 1;
        mb.b = 0;
        mb.flag = 1;
        mb.d = 0;
        mb.e = 0;
        mb.tag = 0;
        mb.msg = 0;
        mb.g = 0;
        mb.h = 0;
        mb.i = 0;
        mb.j = 0;
        mb.flag = 0;
        mb.msg = (JobMsg*)message.p;
        mb.tag = 0x1c913db;
        mb.b = 6;
        GetSink()->Post(((IJobBase*)job.p)->GetId(), 0, &mb);
    }
}

struct CaptureLargeInfo : ThumbnailOutputCount_007b7530, ICaptureInfo {   // 0x28 bytes
    int           m08;                         // +0x08
    int           m0c, m10;                    // +0x0c, +0x10
    CaptureTargetID mTarget;                   // +0x14
    int           mWidth, mHeight;             // +0x1c, +0x20
    EA::AutoRefCount<CaptureFilterChain> mPostProcess;   // +0x24
    CaptureLargeInfo() {}
    virtual void Slot0();
    virtual int AddRef();
    virtual int Release();
};
struct CaptureLargeJob : cThumbRef, cThumbBase2 {   // 0x1c bytes
    bool          mbInitialized;               // +0x0c
    int           m10, m14, m18;               // +0x10..+0x18
    CaptureLargeJob() : mbInitialized(false), m10(0), m18(0) {}
    virtual int AddRef();
    virtual int Release();
    void Run(SP::cIModelWorld* world, CaptureLargeInfo* info)   // 0x007b31f0
    {
        reinterpret_cast<cThumbEffect_s007b_edb0*>(this)->Run2(world, (cThumbJob*)info);
    }
};

// @ 0x007bf300
void cThumbnailManager_s007b_edb0::SetupCSARTTs(SP::cIModelWorld* world, CSARequest* req)
{
    SetupThumbnailRTTs(req->m08, 1);

    SmartP<CaptureFilterChain> postProcess(new ("Graphics", 0, 0, 0, 0) CaptureFilterChain);
    if (!postProcess->mbActive) {
        postProcess->mbActive = true;
        postProcess->mFilterIndex = 0;
    }
    ((::SP::cThumbnailManager*)this)->InitPostProcessEffect(6, (::SP::cThumbnailManager::cFilterChainJob*)postProcess.p, true, true, *(const ::cSPVector2*)&g_fVecX, 0.0f);

    SmartP<CaptureLargeJob> job(new ("Graphics", 0, 0, 0, 0) CaptureLargeJob);
    SmartP<CaptureLargeInfo> info(new ("Graphics", 0, 0, 0, 0) CaptureLargeInfo);
    CaptureTargetID target;
    ((cSporeManager1*)::SP::GraphicsSystem())->GetHandle(&target.mPage);
    info->mTarget = target;
    info->mPostProcess = postProcess.p;
    info->mWidth = req->m08;
    info->mHeight = req->m08;
    info->m10 = req->m10;
    info->m0c = req->m0c;
    job->Run(world, info.p);

    SmartP<CaptureMessage> message(new ("Graphics", 0, 0, 0, 0) CaptureMessage);
    message->SetThumbnailID(req->m14);
    message->SetKind(3);
    message->SetJob(job.p);

    MsgBuf mb;
    mb.a = 1;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    mb.flag = 0;
    mb.msg = (JobMsg*)message.p;
    mb.tag = 0x1c913db;
    mb.b = req->m18;
    GetSink()->Post(((IJobBase*)job.p)->GetId(), 0, &mb);
}

// @ 0x007bf610
void cThumbnailManager_s007b_edb0::ThumbnailDone(DoneMsg_s007b_edb0* msg)
{
    int u = msg->m8;
    switch (msg->m10) {
    case 2: ((cCSAThumbnailJob_s007b_edb0*)msg->mJob)->Shutdown(); break;
    case 1: ((cEditorThumbnailJob_s007b_edb0*)msg->mJob)->Shutdown(); break;
    case 0: ((cPaletteThumbnailJob_s007b_edb0*)msg->mJob)->Shutdown(); break;
    case 3: ((cGameThumbnailJob_s007b_edb0*)msg->mJob)->Shutdown();
    }
    SP::MessageServer()->MessageSend(u, 0, 0);
    RTTFree* r = (RTTFree*)::SP::GraphicsSystem_0067dda0();
    r->FreeIfValid(mThumbRectID);
    r->FreeIfValid(mBlurThumbRectID1);
    r->FreeIfValid(mBlurThumbRectID2);
    r->FreeIfValid(mTempThumbnailBuffer);
    r->FreeIfValid(mCSALargeRectID);
    r->FreeIfValid(mCSASmallRectID);
    r->FreeIfValid(mCSAAntiAliasRectID);
}

// @ 0x007bf720
void cThumbnailManager_s007b_edb0::SplatterDone(CaptureDoneMsg* msg)
{
    const int notifyId = msg->m08;
    const int stage = msg->m20;
    const int mode = msg->m18;

    if (stage == 0)
        mDiffuseSplatterJob->Shutdown();
    else if (stage == 1)
        mBakeInfoSplatterJob->Shutdown();
    else if (stage == 2)
        FUN_007bdde0(mNMapSpecSplatterJob);

    EA::AutoRefCount<AmbOccBehaviorMessage> message(new ("Graphics", 0, 0, 0, 0) AmbOccBehaviorMessage());
    message->SetInt(0, notifyId);
    message->SetInt(1, 0);
    message->SetInt(2, mode);

    MsgBuf mb;
    mb.b = 0;
    mb.flag = 1;
    mb.d = 0;
    mb.e = 0;
    mb.tag = 0;
    mb.msg = 0;
    mb.g = 0;
    mb.h = 0;
    mb.i = 0;
    mb.j = 0;
    mb.a = 4;

    if (mode == 1 && stage == 0) {
        message->SetInt(3, 1);
        mBakeInfoSplatterJob->mMessage = message;
        GetSink()->Post(mBakeInfoSplatterJob->GetId(), 0, &mb);
    } else if (mode == 2 && stage == 0) {
        message->SetInt(3, 1);
        mBakeInfoSplatterJob->mMessage = message;
        GetSink()->Post(mBakeInfoSplatterJob->GetId(), 0, &mb);
    } else if (mode == 2 && stage == 1) {
        message->SetInt(3, 2);
        mNMapSpecSplatterJob->mMessage = message;   // retail calls the folded copy of the assignment at 0x005766e0 here
        GetSink()->Post(mNMapSpecSplatterJob->GetId(), 0, &mb);
    } else {
        SP::MessageServer()->MessagePost(notifyId, 0, 0, 0);
    }
}

// @ 0x007bf9c0
void AO::cAmbOccJob::Init(IModelWorld* world, const MeshVector& meshes, cAOViewer* shadowViewer, cAOViewer* splatterViewer,
                          RectID* shadowRect, RectID* gatherRect, int passIndex, bool streamToRW)
{
    if (!mInitialized) {
        mAOPassIndex = 0;
        mModelWorld = world;
        mAOShadowMapViewer = shadowViewer;
        mAOSplatterViewer = splatterViewer;
        mAOShadowMapRectID = *shadowRect;
        mAOSplatterRectID = *gatherRect;
        mAOPassIndex = passIndex;
        mInitialized = true;
        float* const shaderData = mAOShadowShaderData;
        shaderData[0] = 0.0f;
        shaderData[1] = 0.0f;
        shaderData[2] = 0.0f;
        shaderData[3] = 0.0f;
        mMeshes = meshes;
        mStreamToRW = streamToRW;
    }
}

static __forceinline RenderVec3 Scaled(const RenderVec3& v, float s) { return RenderVec3(v.x * s, v.y * s, v.z * s); }
static __forceinline void StoreRow(RenderVec3& row, const RenderVec3& v) { row.x = v.x; row.y = v.y; row.z = v.z; }

// rw::graphics::GlobalState::SetTransform: draws use a copy of the matrix, or the caller's own when `copy` is false.
static __forceinline void SetTransform(const IdentityRows& transform, int type, bool copy)
{
    g_softStateDirty |= 1;
    gTransformType = type;
    if (copy) {
        g_currentTransform = g_transformBuffer;
        reinterpret_cast<IdentityRows&>(g_transformBuffer) = transform;
    } else {
        g_currentTransform = const_cast<IdentityRows*>(&transform);
    }
}
static __forceinline void SetTransformRows(const __m128& x, const __m128& y, const __m128& z, const __m128& w, int type)
{
    IdentityRows rows;
    rows.xAxis = x;
    rows.yAxis = y;
    rows.zAxis = z;
    rows.wAxis = w;
    SetTransform(rows, type, true);
}

// @ 0x007bfaa0
void SP::cTestScript::HandleMessage(void* a, void* b, void* c, void* stats)
{
    bool moreMeshes = false;

    if (mMeshBegin != mMeshEnd) {
        const __m128 xAxis = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
        const __m128 yAxis = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
        const __m128 zAxis = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        const __m128 wAxis = _mm_setzero_ps();
        SetTransformRows(xAxis, yAxis, zAxis, wAxis, 4);

        const int blendMode = rw::graphics::GlobalState::GetBlendMode();
        SetBlendMode(0x10002);
        const unsigned int zTest = gRS_Mode == 4;
        const unsigned int zWrite = g_16f9218;
        SetZTest(false);
        SetZWrite(0);

        int end = static_cast<int>(mMeshEnd - mMeshBegin);
        if (end - mIndex70 > mCount74) {
            end = mIndex70 + mCount74;
            moreMeshes = true;
        }

        pushShaderDataNull();
        mpViewer->SetRenderTarget(*(SP::cRenderTargetRectID*)&mRect64, true);
        if (mpViewer->BeginUpdate()) {
            if (mIndex70 == 0)
                mpViewer->Clear(7);
            for (int i = mIndex70; i < end; ++i) {
                MeshRows rows;
                {
                    const MeshStreamEntry& entry = mpEntries[i];
                    const float scale = entry.mScale;
                    StoreRow(rows.right, Scaled(entry.mMatrix[0], scale));
                    const RenderVec3& up = entry.mMatrix[1];
                    StoreRow(rows.up, RenderVec3(up.x * scale, up.y * scale, up.z * scale));
                    const RenderVec3& at = entry.mMatrix[2];
                    StoreRow(rows.at, RenderVec3(at.x * scale, at.y * scale, at.z * scale));
                    rows.pos = entry.mTranslation;
                }
                SetTransform(reinterpret_cast<const IdentityRows&>(rows), 2, true);
                pushShaderDataNull();
                const int shader = mMap34[i];
                void* const state = mpShaderStates[shader];
                if (state)
                    PushShaderDataState(state);
                if (!mMaps.empty())
                    StreamMeshToRw(mMeshBegin[i], stats, 0, &mMaps[i], 0, 0);
                else
                    StreamMeshToRw(mMeshBegin[i], stats, 0, 0, 0, 0);
                FUN_00777c10();
            }
            mpViewer->EndUpdate();
        }
        FUN_00777c10();
        SetBlendMode(blendMode);
        SetZTest(zTest != 0);
        SetZWrite(zWrite);
        SetTransformRows(xAxis, yAxis, zAxis, wAxis, 4);

        mIndex70 = end;
        if (moreMeshes) {
            ::SP::Renderer<LayerQueue>()->AddLayer(this, 0, &LayerDesc());
            return;
        }
    }

    if (mpItemList)
        mpItemList->Fn(static_cast<int>(reinterpret_cast<size_t>(a)),
                       static_cast<int>(reinterpret_cast<size_t>(b)),
                       static_cast<int>(reinterpret_cast<size_t>(c)),
                       static_cast<int>(reinterpret_cast<size_t>(stats)));
    if (mpMessage) {
        void* server = SP::MessageServer();
        typedef void (__thiscall *MsgFn)(void*, int, void*, int, int);
        MsgFn fn = reinterpret_cast<MsgFn>((*static_cast<void***>(server))[0x18 / 4]);
        fn(server, 0x1c91270, mpMessage, 0, 0);
    }
}

// Guards GenerateTimelineImages (inferred, see there): always empty in the shipped build.
struct cTimelineImageSet {
    unsigned int mCount;
    cTimelineImageSet() : mCount(0) {}
    ~cTimelineImageSet() {}
};

// The shipped build does nothing here; only the exception frame of the locals is left. Their nesting is known: retail's
// unwind table holds the states -1, 0, 1, 0, all without an action, so the code that used them was unreachable and was
// removed. What that code did is not recoverable: the guard, the types and the calls below are a guess from the members
// of cTimelineJob, the only class these images go into.
// The name: retail's vtable (0x0140ff20) has this at slot 18 with five stack arguments; besides GatherAOPasses (slot 12)
// the class declares one such method. 0x007bfee0 (slot 15) takes six arguments, which are CaptureAO's.
// @ 0x007bfeb0
void SP::cThumbnailManager::GenerateTimelineImages(unsigned int instance1, unsigned int instance2, unsigned int instance3,
                                                   unsigned int group, unsigned int)
{
    cTimelineImageSet images;
    if (images.mCount) {
        EA::AutoRefCount<cTimelineJob> job(mTimelineJobs[0]);
        {
            EA::AutoRefCount<cTimelineImage> image(job->mImages[0]);
            EA::AutoRefCount<cJobPostFilter> filter(job->mFilters[0]);
            job->AddFilter(filter);
            job->AddImage(image);
        }
        EA::AutoRefCount<cTimelineJob> lastJob(mTimelineJobs[1]);
        lastJob->Init(mTimelineRectID[0], instance1, instance2, instance3, group);
    }
}

namespace AO {
// Vector helpers of the two ambient occlusion captures below.
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Negated(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
static __forceinline cSPVector3 CrossProduct(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    const float lengthSquared = v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f;
    const float length = sqrtf(lengthSquared);
    const float inverse = 1.0f / length;
    return Scaled(v, inverse);
}
static __forceinline void SetField(int& field, int value) { field = value; }
}  // namespace AO

// @ 0x007bfee0
namespace AO {
bool cThumbnailManagerAO::CaptureAmbientOcclusionB(RectID* shadowRect, IModelWorld* world, MeshVector* meshes, int userData, uint32_t propListID, bool useMeshes)
{
    if (mCurrentlyCapturingAO)
        return false;
    mCurrentlyCapturingAO = true;
    mMultiplyDiffuseWithAO = true;

    RenderTargetManager()->SetFlag(0);
    RenderTargetManager()->SetFlag(1);
    mAmbOccSplatterViewer->SetRenderType(9, 0);
    ILayerManager* layerManager = LayerManager();

    RectID shadowMapRect;
    shadowMapRect.mPageID = -1;
    shadowMapRect.mAllocID = -1;
    RenderTargetManager()->SelectRect(&shadowMapRect);

    cSPVector3 center;
    float radius = 0.0f;
    if (useMeshes)
        MeshBoundingSphere(meshes, &center, &radius);
    else
        ComputeBoundingSphere(world, &center, &radius);

    PropertyListPtr propList;
    int mode = 0;
    int flipCounter = 0;
    int flipPeriod = 4;
    int passCount = 0x40;

    IPropManager* propManager = PropertyManager();
    propList = 0;
    if (propManager->GetPropertyList(propListID, 0x40200100, propList)) {
        if (propList->HasProperty(0x4ee8a87)) propList->GetProperty(0x4ee8a87);
        if (propList->HasProperty(0x4efaf18)) mode = *propList->GetProperty(0x4efaf18)->GetInt();
        if (propList->HasProperty(0x4efbdc8)) propList->GetProperty(0x4efbdc8);
        if (propList->HasProperty(0x4efd359)) flipPeriod = *propList->GetProperty(0x4efd359)->GetInt();
        if (propList->HasProperty(0x5b99de4)) passCount = *propList->GetProperty(0x5b99de4)->GetInt();
    }

    mAmbOccGatherViewer->SetRenderType(0, 0);
    ScopedRef<cJobPostFilter> filter(new("Graphics", 0, 0, 0, 0, kNoUnwindNew) cJobPostFilter());
    RectID splatRect;
    splatRect.mPageID = -1;
    splatRect.mAllocID = -1;
    RenderTargetManager()->FreeRect(&splatRect, false);
    RenderTargetManager()->FreeRect(&mAOGatherRectID, true);

    filter->Init(0x2d, &splatRect, &mAOGatherRectID, 0);
    const cSPVector3 weight(1.0f / static_cast<float>(passCount), 1.0f / static_cast<float>(passCount),
                            1.0f / static_cast<float>(passCount));
    filter->mCustomParams[3] = 1.0f;
    filter->mCustomParams[2] = weight.z;
    filter->mCustomParams[0] = weight.x;
    filter->mCustomParams[1] = weight.y;
    filter->mCustomParams[4] = 0.0f;
    filter->mCustomParams[5] = 1.0f;
    filter->mCustomParams[6] = 1.0f;
    filter->mCustomParams[7] = 0.0f;
    mAOPostProcessLayer->Start();
    mAOPostProcessLayer->AddFilter(filter.mpObject);

    for (int i = 0; i < passCount; i++) {
        const cSPVector3 dir(kAODirections[i].x, kAODirections[i].y, kAODirections[i].z);
        cSPVector3 toward(dir);
        if (mode == 1) {
            if (dir.z < 0.0f && ++flipCounter == flipPeriod) {
                toward.z = fabsf(dir.z);
                flipCounter = 0;
            }
        } else if (mode == 2) {
            if (dir.z < 0.0f && ++flipCounter == flipPeriod) {
                toward.z = -fabsf(dir.z);
                flipCounter = 0;
            }
        }

        cAOViewer* viewer = mAmbOccShadowViewers[i];
        const cSPVector3 view(toward);
        viewer->SetOrthoView(radius, radius);
        viewer->SetNearClip(0.1f);
        viewer->SetFarClip(radius * 5.0f);

        cSPVector3 ortho;
        const cSPVector3 up = Normalized((const cSPVector3&)*::SP::FindOrthoVector(&ortho, view));
        const cSPVector3 side = Normalized(CrossProduct(up, view));
        const cSPVector3 position = Sum(Scaled(toward, radius), center);
        const cSPVector3 back = Negated(view);
        CameraMatrix camera;
        camera.mUp.x = up.x;
        camera.mUp.y = up.y;
        camera.mUp.z = up.z;
        camera.mRight.x = side.x;
        camera.mRight.y = side.y;
        camera.mRight.z = side.z;
        camera.mBack.x = back.x;
        camera.mBack.y = back.y;
        camera.mBack.z = back.z;
        camera.mPosition.x = position.x;
        camera.mPosition.y = position.y;
        camera.mPosition.z = position.z;
        viewer->SetCameraToWorldFromBasis((float*)&camera);

        viewer->SetRenderType(2, 0);
        cSPVector4 clearColor;
        clearColor.x = 1.0f;
        clearColor.y = 0.0f;
        clearColor.z = 0.0f;
        clearColor.w = 0.0f;
        viewer->SetClearColor(*(cSPColorRGBA*)&clearColor);

        ScopedRef<cAOPassMessage> msg(new("Graphics", 0, 0, 0, 0, kNoUnwindNew) cAOPassMessage());
        SetField(msg->mPassIndex, i);
        SetField(msg->mUserData, userData);
        SetField(msg->mPassCount, passCount);
        SetField(msg->mGatherAllocID, shadowRect->mAllocID);
        SetField(msg->mGatherPageID, shadowRect->mPageID);
        SetField(msg->mPropListID, propListID);
        LayerInfo info;
        info.mFlags = 1;
        info.mField04 = 0;
        info.mField0C = 0;
        info.mField10 = 0;
        info.mField1C = 0;
        info.mField20 = 0;
        info.mField24 = 0;
        info.mField28 = 0;
        info.mbField08 = false;
        info.mpDoneMessage = msg.mpObject;
        info.mDoneMessageID = 0x212c1ee;

        cAmbOccJob* const job = mAmbOccRenderJob[i];
        job->Init(world, *meshes, viewer, mAmbOccSplatterViewer,
                  &shadowMapRect, &splatRect, i, useMeshes);
        LayerInfo* const layerInfo = &info;
        layerManager->AddLayer(mAmbOccRenderJob[i]->AsLayer(), 0, layerInfo);
    }
    return true;
}
}  // namespace AO

// @ 0x007c0780
namespace AO {
bool cThumbnailManagerAO::CaptureAmbientOcclusion(uint32_t instanceID, uint32_t groupID, const BoundingBox& bbox, int userData, uint32_t propListID, int target)
{
    if (mCurrentlyCapturingAO)
        return false;
    mCurrentlyCapturingAO = true;

    RenderTargetManager()->SetTarget(target);
    mSkinModel = mAOModelWorld->CreateModel(instanceID, groupID, 0);
    mMultiplyDiffuseWithAO = false;

    RectID shadowRect;
    shadowRect.mPageID = -1;
    shadowRect.mAllocID = -1;
    RenderTargetManager()->AllocRect(&shadowRect);
    RenderTargetManager()->SetFlag(0);
    RenderTargetManager()->SetFlag(1);
    mAmbOccSplatterViewer->SetRenderType(9, 1);
    ILayerManager* layerManager = LayerManager();

    const cSPVector3 center = Scaled(Sum(bbox.mMax, bbox.mMin), 0.5f);
    const cSPVector3 size(bbox.mMax.x - bbox.mMin.x, bbox.mMax.y - bbox.mMin.y, bbox.mMax.z - bbox.mMin.z);
    const float radius = sqrtf(size.x * size.x + size.y * size.y + size.z * size.z) * 0.5f + 1.0f;

    PropertyListPtr propList;
    float scale = 1.0f;
    int mode = 0;
    float heightOffset = 0.0f;
    int flipCounter = 0;
    int flipPeriod = 4;
    int passCount = 0x40;

    IPropManager* propManager = PropertyManager();
    propList = 0;
    if (propManager->GetPropertyList(propListID, 0x40200100, propList)) {
        if (propList->HasProperty(0x4ee8a87)) scale = *propList->GetProperty(0x4ee8a87)->GetFloat();
        if (propList->HasProperty(0x4efaf18)) mode = *propList->GetProperty(0x4efaf18)->GetInt();
        if (propList->HasProperty(0x4efbdc8)) heightOffset = *propList->GetProperty(0x4efbdc8)->GetFloat();
        if (propList->HasProperty(0x4efd359)) flipPeriod = *propList->GetProperty(0x4efd359)->GetInt();
        if (propList->HasProperty(0x5b99de4)) passCount = *propList->GetProperty(0x5b99de4)->GetInt();
    }
    const float viewSize = scale * radius;

    mAmbOccGatherViewer->SetRenderType(0, 0);
    RectID splatRect;
    splatRect.mPageID = -1;
    splatRect.mAllocID = -1;
    RenderTargetManager()->FreeRect(&splatRect, false);
    RenderTargetManager()->FreeRect(&mAOGatherRectID, true);

    ScopedRef<cJobPostFilter> filter(new("Graphics", 0, 0, 0, 0, kNoUnwindNew) cJobPostFilter());
    filter->Init(0x2d, &splatRect, &mAOGatherRectID, 0);
    const cSPVector3 weight(1.0f / static_cast<float>(passCount), 1.0f / static_cast<float>(passCount),
                            1.0f / static_cast<float>(passCount));
    filter->mCustomParams[3] = 1.0f;
    filter->mCustomParams[2] = weight.z;
    filter->mCustomParams[0] = weight.x;
    filter->mCustomParams[1] = weight.y;
    filter->mCustomParams[4] = 0.0f;
    filter->mCustomParams[5] = 1.0f;
    filter->mCustomParams[6] = 1.0f;
    filter->mCustomParams[7] = 0.0f;
    mAOPostProcessLayer->Start();
    mAOPostProcessLayer->AddFilter(filter.mpObject);

    for (int i = 0; i < passCount; i++) {
        const cSPVector3 dir(kAODirections[i].x, kAODirections[i].y, kAODirections[i].z);
        cSPVector3 toward(dir);
        if (mode == 1) {
            if (dir.z < 0.0f && ++flipCounter == flipPeriod) {
                toward.z = fabsf(dir.z);
                flipCounter = 0;
            }
        } else if (mode == 2) {
            if (dir.z < 0.0f && ++flipCounter == flipPeriod) {
                toward.z = -fabsf(dir.z);
                flipCounter = 0;
            }
        }

        cAOViewer* viewer = mAmbOccShadowViewers[i];
        const cSPVector3 view(toward);
        viewer->SetOrthoView(viewSize, viewSize);
        viewer->SetNearClip(0.1f);
        viewer->SetFarClip(radius * 2.0f);

        cSPVector3 ortho;
        const cSPVector3 up = Normalized((const cSPVector3&)*::SP::FindOrthoVector(&ortho, view));
        const cSPVector3 side = Normalized(CrossProduct(up, view));
        const cSPVector3 position = Sum(Scaled(toward, radius), center);
        toward.z = position.z + heightOffset;                  // the raised height takes the place of the direction's z
        const cSPVector3 back = Negated(view);
        CameraMatrix camera;
        camera.mUp.x = up.x;
        camera.mUp.y = up.y;
        camera.mUp.z = up.z;
        camera.mRight.x = side.x;
        camera.mRight.y = side.y;
        camera.mRight.z = side.z;
        camera.mBack.x = back.x;
        camera.mBack.y = back.y;
        camera.mBack.z = back.z;
        camera.mPosition.x = position.x;
        camera.mPosition.y = position.y;
        camera.mPosition.z = toward.z;
        viewer->SetCameraToWorldFromBasis((float*)&camera);

        RectID shadowMapRect;
        shadowMapRect.mPageID = -1;
        shadowMapRect.mAllocID = -1;
        RenderTargetManager()->SelectRect(&shadowMapRect);
        viewer->SetRenderType(2, 0);
        cSPVector4 clearColor;
        clearColor.x = 0.0f;
        clearColor.y = 0.0f;
        clearColor.z = 0.0f;
        clearColor.w = 0.0f;
        viewer->SetClearColor(*(cSPColorRGBA*)&clearColor);

        ScopedRef<cAOPassMessage> msg(new("Graphics", 0, 0, 0, 0, kNoUnwindNew) cAOPassMessage());
        SetField(msg->mPassIndex, i);
        SetField(msg->mUserData, userData);
        SetField(msg->mPassCount, passCount);
        SetField(msg->mGatherAllocID, shadowRect.mAllocID);
        SetField(msg->mGatherPageID, shadowRect.mPageID);
        SetField(msg->mPropListID, propListID);
        LayerInfo info;
        info.mFlags = 1;
        info.mField04 = 0;
        info.mField0C = 0;
        info.mField10 = 0;
        info.mField1C = 0;
        info.mField20 = 0;
        info.mField24 = 0;
        info.mField28 = 0;
        info.mbField08 = false;
        info.mpDoneMessage = msg.mpObject;
        info.mDoneMessageID = 0x212c1ee;

        MeshVector meshes;
        mAmbOccRenderJob[i]->Init(mAOModelWorld, meshes, viewer, mAmbOccSplatterViewer,
                                  &shadowMapRect, &splatRect, i, 0);
        LayerInfo* const layerInfo = &info;
        layerManager->AddLayer(mAmbOccRenderJob[i]->AsLayer(), 0, layerInfo);
    }
    return true;
}
}  // namespace AO

// @ 0x007c1170
bool IHandlerRC::HandleMessage(unsigned int msgId, void* arg)
{
    switch (msgId) {
    case 0x1c913db: ((cThumbnailManager_s007b_edb0*)((char*)this - 4))->ThumbnailDone((DoneMsg_s007b_edb0*)arg); return true;
    case 0x1c91270: ((cThumbnailManager_s007b_edb0*)((char*)this - 4))->SplatterDone((CaptureDoneMsg*)arg); return true;
    case 0x212c1ee: ((AmbOccThumbnailMgr*)((char*)this - 4))->AmbOccDone((AmbOccDoneMsg*)arg); return true;
    case 0x21d7528: ((DilateThumbnailMgr*)((char*)this - 4))->DilateStart((DilateReq*)arg); return true;
    case 0x21d752f: ((cThumbnailManager_s007b_ced0*)((char*)this - 4))->DilateWithoutAODone((DilateMsg*)arg); return true;
    case 0x31e09b4: ((cThumbnailManager_s007b_ced0*)((char*)this - 4))->DilateWithoutAOStart((DilateReq_s007b_ced0*)arg); return true;
    case 0x5221305: ((cThumbnailManager_s007c_0780*)((char*)this - 4))->PaletteJobInfo_Shutdown((cPaletteJobInfo*)arg); return true;
    case 0x50b834d: ((cThumbnailManager_s007c_0780*)((char*)this - 4))->TimelineJobDone(); return true;
    case 0x5fadac4: ((cThumbnailManager_s007c_0780*)((char*)this - 4))->FUN_007b2970((P2970*)arg); return true;
    case 0x5fc2c38: ((cThumbnailManager_s007c_0780*)((char*)this - 4))->FUN_007b77a0(arg); return true;
    case 0x7b240a0: ((cThumbnailManager_s007c_0780*)((char*)this - 4))->FUN_007b77a0(arg); return true;
    }
    return false;
}

// @ 0x007c12a0
ContentValidationSummarizer::ContentValidationSummarizer()
    : m64(-1), m68(-1), m6c(0), m70(0), m74(0x10), m78(0)
{
}

// @ 0x007c1330
ContentValidationSummarizer::~ContentValidationSummarizer()
{
}

// Use the typed allocation overload and its matching placement delete.
void* operator new(size_t, const char*, int, unsigned, const char*, int);
void operator delete(void*, const char*, int, unsigned, const char*, int);

// @ 0x007c13f0
namespace SPL {
bool cThumbnailManager_s007c_13f0::Initialize()
{
    mAOModelWorld = ModelManager()->CreateWorld(0x247d6ad, 0, 0);
    mAOModelWorld.mpObject->SetSplatMode(1, 0, 0);
    mAOModelWorld.mpObject->SetSplatFlags(1);

    IMessageServer_s007c_13f0* const server = MessageServer_s007c_13f0();
    if (server) {
        server->Subscribe(mHandlerSink, 0x1c913db);
        server->Subscribe(mHandlerSink, 0x1c91270);
        server->Subscribe(mHandlerSink, 0x212c1ee);
        server->Subscribe(mHandlerSink, 0x21d7528);
        server->Subscribe(mHandlerSink, 0x31e09b4);
        server->Subscribe(mHandlerSink, 0x21d752f);
        server->Subscribe(mHandlerSink, 0x50b834d);
        server->Subscribe(mHandlerSink, 0x5221305);
        server->Subscribe(mHandlerSink, 0x5fadac4);
        server->Subscribe(mHandlerSink, 0x5fc2c38);
        server->Subscribe(mHandlerSink, 0x7b240a0);
        server->Subscribe(mHandlerSink, 0x238de9c);
    }

    mRTTMgr = GetRTTManager();

    const char* const debugFile = 0;
    mSplatterViewer = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
    mSplatterViewer->Init(false);
    mSplatterViewer->SetDepthRaster(0);

    mBakeInfoSplatterViewer = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
    mBakeInfoSplatterViewer->Init(false);
    mBakeInfoSplatterViewer->SetDepthRaster(0);

    mNMapSpecSplatterViewer = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
    mNMapSpecSplatterViewer->Init(false);
    mNMapSpecSplatterViewer->SetDepthRaster(0);

    mDilateViewer = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
    mDilateViewer->Init(false);
    mDilateViewer->SetDepthRaster(0);

    mAmbOccSplatterViewer = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
    mAmbOccSplatterViewer->Init(false);
    mAmbOccSplatterViewer->SetDepthRaster(0);

    mAmbOccGatherViewer = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
    mAmbOccGatherViewer->Init(false);
    mAmbOccGatherViewer->SetDepthRaster(0);

    for (int i = 0; i < 0x400; ++i) {
        mAmbOccShadowViewers[i] = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
        mAmbOccShadowViewers[i]->Init(false);
        mAmbOccRenderJobs[i] =
            reinterpret_cast<cThumbRef*>(new ("Graphics", 0, 0u, debugFile, 0) FilterResource_007b8b30());
    }

    mDiffuseSplatterJob =
        reinterpret_cast<cThumbRef*>(new ("Graphics", 0, 0, 0, 0) ContentValidationSummarizer());
    mBakeInfoSplatterJob =
        reinterpret_cast<cThumbRef*>(new ("Graphics", 0, 0, 0, 0) ContentValidationSummarizer());
    mNMapSpecSplatterJob =
        reinterpret_cast<cThumbRef*>(new ("Graphics", 0, 0, 0, 0) ContentValidationSummarizer());

    mAODoneHandler = new ("Graphics", 0, 0, 0, 0) cAmbOccDoneHandler();

    mScreenshotRaster = 0;
    mWatermarkRaster = 0;

    mTimelineCellBg = 0;
    mTimelineCreatureBg = 0;
    mTimelineTribeBg = 0;
    mTimelineCivBg = 0;
    mTimelineSpaceBg = 0;

    for (int i = 0; i < 3; ++i)
        mTimelineJobs[i] = new ("Graphics", 0, 0, 0, 0) cTimelineJobHandler();

    Finalize();
    return true;
}
}  // namespace SPL

// @ 0x007c1b70
namespace SPL {
void cSplatJob_s007c_13f0::Init(const RefVectorA& a0, void* a1, const RefVectorB& a2, const SplatParams& a3, const Elem24Vector& a4, const RectID_s007c_13f0* a5, void* a6, const XformVector& a7, FilterChainJob* a8)
{
    mMeshes = a0;                   // 0x0041ebe0
    mMaterials = a2;                // 0x0041ebe0
    SplatParams& params = mParams;
    params.mVec = a3.mVec;
    bool flag;
    flag = a3.mFlag;
    const bool& source = flag;
    params.mFlag = source;
    mElem24 = a4;                   // 0x00421290
    mViewer = a6;                   // this+0x6c
    mChain = a8;                    // this+0x60 (AddRef / Release)
    mField70 = a1;                  // this+0x70
    mRect = *a5;                    // this+0x64 / this+0x68
    mXforms = a7;                   // 0x0041e0d0
}
}  // namespace SPL

// @ 0x007c1c10
namespace SPL {
void cThumbnailManagerSplat::SetupSplat(int a1, const SP::cRenderTargetRectID* a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, const SP::cRenderTargetRectID* a10, const SP::cRenderTargetRectID* a11, int a12)
{
    const bool haveRect2 = a11->mAllocID != -1;
    const bool haveRect1 = a10->mAllocID != -1;

    RenderTargetManager()->SetFlag(0);
    RenderTargetManager()->SetFlag(1);
    IScene* scene = App()->GetScene();
    scene->SetMode(0);

    Xform xf;
    scene->GetTransform()->GetXform(&xf);
    mSplatterViewer->SetBasisPtr(&xf);
    mSplatterViewer->SetRenderType(3, 0);
    ILayerManager* layerManager = LayerManager();
    mJob0->Reset();
    mJob0->Init(a3, a8, a4, a5, a6, a2, mSplatterViewer, a12, 0);

    if (haveRect1) {
        mBakeInfoSplatterViewer->SetBasisPtr(&xf);
        mBakeInfoSplatterViewer->SetRenderType(3, 1);
        ChainPtr chain(new("Graphics", 0, 0, 0, 0) cSplatFilterChainJob());
        chain.mpObject->Start();
        SplatFilterPtr f1(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        SplatFilterPtr f2(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        SplatFilterPtr f3(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        SplatFilterPtr f4(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        {
            SP::cRenderTargetRectID tmp;
            tmp.mPageID = -1;
            tmp.mAllocID = -1;
            RenderTargetManager()->FreeRect(&tmp, false);
            f1.mpObject->Init(0xd2, a10, &tmp, 0);
            f2.mpObject->Init(0xd2, &tmp, a10, 0);
            f3.mpObject->Init(0xd2, a10, &tmp, 0);
            f4.mpObject->Init(0xd2, &tmp, a10, 0);
        }
        chain.mpObject->AddFilter(f1.mpObject);
        chain.mpObject->AddFilter(f2.mpObject);
        chain.mpObject->AddFilter(f3.mpObject);
        chain.mpObject->AddFilter(f4.mpObject);
        mJob1->Reset();
        mJob1->Init(a3, a8, a4, a5, a6, a10, mBakeInfoSplatterViewer, a12, chain.mpObject);
    }

    if (haveRect2) {
        ChainPtr chain(new("Graphics", 0, 0, 0, 0) cSplatFilterChainJob());
        chain.mpObject->Start();
        mNMapSpecSplatterViewer->SetBasisPtr(&xf);
        mNMapSpecSplatterViewer->SetRenderType(3, 2);
        SplatFilterPtr f1(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        SplatFilterPtr f2(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        SplatFilterPtr f3(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        SplatFilterPtr f4(new("Graphics", 0, 0, 0, 0) cSplatJobPostFilter());
        {
            SP::cRenderTargetRectID tmp;
            tmp.mPageID = -1;
            tmp.mAllocID = -1;
            RenderTargetManager()->FreeRect(&tmp, false);
            f1.mpObject->Init(0xd2, a11, &tmp, 0);
            f2.mpObject->Init(0xd2, &tmp, a11, 0);
            f3.mpObject->Init(0xd2, a11, &tmp, 0);
            f4.mpObject->Init(0xd3, &tmp, a11, 0);
        }
        chain.mpObject->AddFilter(f1.mpObject);
        chain.mpObject->AddFilter(f2.mpObject);
        chain.mpObject->AddFilter(f3.mpObject);
        chain.mpObject->AddFilter(f4.mpObject);
        mJob2->Reset();
        mJob2->Init(a3, a8, a4, a5, a6, a11, mNMapSpecSplatterViewer, a12, chain.mpObject);
    }

    DrvBA22* drv = new("Graphics", 0, 0, 0, 0) DrvBA22();
    drv->mField08 = a7;
    drv->mField10 = 0;
    drv->mField18 = a9;
    drv->mField20 = 0;
    cSplatJob* job = mJob0;
    job->mEffect = drv;
    layerManager->AddLayer(mJob0->GetLayer(), 0, &LayerInfo());
}
}  // namespace SPL

// @ 0x01214780 __unwindfunclet$?Run@cPostJob@@QAEXPAXHPAUcThumbJob@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007b2f40)

// @ 0x01214d60 __unwindfunclet$?InitPostProcessEffect@cThumbnailManager@SP@@QAEXIPAVcFilterChainJob@12@_N1UcSPVector2@@M@Z$6
// (the unwind funclet the compiler emits for the function at 0x007ba350)

// @ 0x01214e50 __unwindfunclet$?DilateStart@DilateThumbnailMgr@@QAEXPAUDilateReq@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007bbf80)

// @ 0x01215230 __unwindfunclet$?SetupSplat@cThumbnailManagerSplat@SPL@@QAEXHPBUcRenderTargetRectID@SP@@HHHHHHH00H@Z$1
// (the unwind funclet the compiler emits for the function at 0x007c1c10)

// Globals this file owns
float g_fFltMax = 3.402823466e+38f;   // 0x0140fd1c
float g_fVecY;   // 0x01635644
float g_defaultPosX;   // 0x01635648
float g_defaultPosY;   // 0x0163564c
float g_defaultPosZ;   // 0x01635650

// @ 0x01214c90 __unwindfunclet$?Setup@cPlanetCapture@@QAEXPAUCaptureCam@@@Z$1
// (the unwind funclet the compiler emits for the function at 0x007b91f0)

// @ 0x01214fa0 __unwindfunclet$?CapturePaletteImageThumbnail@cThumbnailManager_s007b_de20@@QAEXPAVcIModelWorld@SP@@PAUcPaletteImageRequest@@@Z$1
// (the unwind funclet the compiler emits for the function at 0x007bea00)

// @ 0x01214f50 __unwindfunclet$?CapturePaletteThumbnail@cThumbnailManager_s007b_de20@@QAEXPAVcIModelWorld@SP@@PAUcPaletteRequest@@@Z$1
// (the unwind funclet the compiler emits for the function at 0x007be430)

// @ 0x01214ff0 __unwindfunclet$?CaptureCSAPhotos@cThumbnailManager_s007b_edb0@@QAEXPAVcIModelWorld@SP@@0PAURef0@@PAUCSAThumbnailInfo@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007bedb0)

// @ 0x01214ee0 __unwindfunclet$?DilateWithoutAOStart@cThumbnailManager_s007b_ced0@@QAEXPAUDilateReq_s007b_ced0@@@Z$1
// (the unwind funclet the compiler emits for the function at 0x007bced0)

// @ 0x01214df0 __unwindfunclet$?DilateSetup@cThumbnailManager_s007b_b670@n670@@QAEXH@Z$1
// (the unwind funclet the compiler emits for the function at 0x007bb670)

// ---------------------------------------------------------------------------
// s007bde20: SP::cThumbnailManager::Shutdown (lifted, byte-exact).
// ---------------------------------------------------------------------------
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }
struct il2c_vc0_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int);
};
struct il2c_vc1_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc4_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc5_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc6_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc7_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc9_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc10_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc11_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc12_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc13_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc14_007bde20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc24_007bde20 {
    virtual void s0(); virtual void s1();
};


struct il2c_m1_007bde20 {
    __forceinline void f() {
        int t1354;
        t1354 = (int)(*(int*)((char*)this));
        if (t1354 != (int)0) {
            int r1354 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1354 != 0) {
                ((il2c_vc24_007bde20*)(r1354))->s1();
            }
        }
    }
};
struct il2c_m2_007bde20 {
    __forceinline void f() {
        int t1346;
        int t1347;
        t1346 = (int)(*(int*)((char*)this));
        if (t1346 != (int)0) {
            t1347 = (int)(t1346);
            ((SP::cViewer*)(t1347))->~cViewer();
            operator delete((void*)(t1346));
        }
    }
};
struct il2c_m3_007bde20 {
    __forceinline void f() {
        int t1342;
        t1342 = (int)(*(int*)((char*)this));
        if (t1342 != (int)0) {
            ((SP::cViewer*)(t1342))->Shutdown();
            ((il2c_m2_007bde20*)(((int)this + (int)0)))->f();
            *(int*)((char*)this) = (int)((int)0);
        }
    }
};
struct il2c_m4_007bde20 {
    __forceinline void f(int t1340) {
        int t1341;
        t1341 = (int)(*(int*)((char*)this));
        if (t1341 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1341) + 64) != (unsigned char)0) {
                ((il2c_m3_007bde20*)((int)(t1341 + (int)52)))->f();
                *(unsigned char*)((char*)(t1341) + 64) = (unsigned char)((int)0);
            }
            ((il2c_m1_007bde20*)(t1340))->f();
        }
    }
};

struct S1_007bde20 {
    virtual void v0();
    virtual void v1();
};
struct S4_007bde20 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
// @ 0x007bde20
bool SP::cThumbnailManager::Shutdown()
{
    char* self = (char*)this;
    int n1;
    int n2;
    int n3;
    int n4;
    int n5;
    int n6;
    int n7;
    int n8;
    int n9;
    int n10;
    int n11;
    int n12;
    int t5001;
    int t5002;
    ((il2c_vc0_007bde20*)SP::ModelManager())->s6(38262445);
    int r1 = (int)SP::MessageServer();
    int n13 = 0;
    if (r1 != n13) {
        if ((int)self != n13) {
            n1 = (int)self + 4;
        } else {
            n1 = 0;
        }
        ((il2c_vc1_007bde20*)r1)->s11(n1, 29955035, -9999);
        if ((int)self != n13) {
            n2 = (int)self + 4;
        } else {
            n2 = 0;
        }
        ((il2c_vc2_007bde20*)r1)->s11(n2, 29954672, -9999);
        if ((int)self != n13) {
            n3 = (int)self + 4;
        } else {
            n3 = 0;
        }
        ((il2c_vc3_007bde20*)r1)->s11(n3, 34783726, -9999);
        if ((int)self != n13) {
            n4 = (int)self + 4;
        } else {
            n4 = 0;
        }
        ((il2c_vc4_007bde20*)r1)->s11(n4, 35484968, -9999);
        if ((int)self != n13) {
            n5 = (int)self + 4;
        } else {
            n5 = 0;
        }
        ((il2c_vc5_007bde20*)r1)->s11(n5, 52300212, -9999);
        if ((int)self != n13) {
            n6 = (int)self + 4;
        } else {
            n6 = 0;
        }
        ((il2c_vc6_007bde20*)r1)->s11(n6, 35484975, -9999);
        if ((int)self != n13) {
            n7 = (int)self + 4;
        } else {
            n7 = 0;
        }
        ((il2c_vc7_007bde20*)r1)->s11(n7, 84640589, -9999);
        if ((int)self != n13) {
            n8 = (int)self + 4;
        } else {
            n8 = 0;
        }
        ((il2c_vc8_007bde20*)r1)->s11(n8, 86119173, -9999);
        if ((int)self != n13) {
            n9 = (int)self + 4;
        } else {
            n9 = 0;
        }
        ((il2c_vc9_007bde20*)r1)->s11(n9, 100326084, -9999);
        if ((int)self != n13) {
            n10 = (int)self + 4;
        } else {
            n10 = 0;
        }
        ((il2c_vc10_007bde20*)r1)->s11(n10, 100412472, -9999);
        if ((int)self != n13) {
            n11 = (int)self + 4;
        } else {
            n11 = 0;
        }
        ((il2c_vc11_007bde20*)r1)->s11(n11, 129122464, -9999);
        if ((int)self != n13) {
            n12 = (int)self + 4;
        } else {
            n12 = 0;
        }
        ((il2c_vc12_007bde20*)r1)->s11(n12, 37281436, -9999);
    }
    ((il2c_vc13_007bde20*)SP::GraphicsSystem())->s13();
    int n14 = *(int*)(self + 0x78);
    if (n14 != n13) {
        ((SP::cViewer*)n14)->Shutdown();
        int n15 = *(int*)(self + 0x78);
        if (n15 != n13) {
            ((SP::cViewer*)n15)->~cViewer();
            operator delete((void*)n15);
        }
        *(int*)(self + 0x78) = n13;
    }
    int n16 = *(int*)(self + 0x7c);
    if (n16 != n13) {
        ((SP::cViewer*)n16)->Shutdown();
        int n17 = *(int*)(self + 0x7c);
        if (n17 != n13) {
            ((SP::cViewer*)n17)->~cViewer();
            operator delete((void*)n17);
        }
        *(int*)(self + 0x7c) = n13;
    }
    int n18 = *(int*)(self + 0x80);
    if (n18 != n13) {
        ((SP::cViewer*)n18)->Shutdown();
        int n19 = *(int*)(self + 0x80);
        if (n19 != n13) {
            ((SP::cViewer*)n19)->~cViewer();
            operator delete((void*)n19);
        }
        *(int*)(self + 0x80) = n13;
    }
    int n20 = *(int*)(self + 0x84);
    if (n20 != n13) {
        ((SP::cViewer*)n20)->Shutdown();
        int n21 = *(int*)(self + 0x84);
        if (n21 != n13) {
            ((SP::cViewer*)n21)->~cViewer();
            operator delete((void*)n21);
        }
        *(int*)(self + 0x84) = n13;
    }
    int n22 = *(int*)(self + 0x1088);
    if (n22 != n13) {
        ((SP::cViewer*)n22)->Shutdown();
        int n23 = *(int*)(self + 0x1088);
        if (n23 != n13) {
            ((SP::cViewer*)n23)->~cViewer();
            operator delete((void*)n23);
        }
        *(int*)(self + 0x1088) = n13;
    }
    int n24 = *(int*)(self + 0x108c);
    if (n24 != n13) {
        ((SP::cViewer*)n24)->Shutdown();
        int n25 = *(int*)(self + 0x108c);
        if (n25 != n13) {
            ((SP::cViewer*)n25)->~cViewer();
            operator delete((void*)n25);
        }
        *(int*)(self + 0x108c) = n13;
    }
    if (*(int*)(self + 0x1090) != n13) {
        ((il2c_vc14_007bde20*)*(int*)(self + 0x10b4))->s5(*(int*)(self + 0x1094), *(int*)(self + 0x1098));
        *(int*)(self + 0x1090) = n13;
    }
    t5001 = 0;
    do {
        int n26 = *(int*)(self + t5001 * 4 + 136);
        if (n26 != n13) {
            ((SP::cViewer*)n26)->Shutdown();
            int n27 = *(int*)(self + t5001 * 4 + 136);
            if (n27 != n13) {
                ((SP::cViewer*)n27)->~cViewer();
                operator delete((void*)n27);
            }
            *(int*)(self + t5001 * 4 + 136) = n13;
        }
        int n28 = *(int*)(self + t5001 * 4 + 4352);
        if (n28 != n13) {
            if (*(unsigned char*)((char*)n28 + 0xc4) != (unsigned char)n13) {
                if (*(int*)((char*)n28 + 0xa8) != n13) {
                    S1_007bde20* r1207 = (S1_007bde20*)*(int*)((char*)n28 + 0xa8);
                    *(int*)((char*)n28 + 0xa8) = n13;
                    if (r1207 != 0) {
                        r1207->v1();
                    }
                }
                *(int*)((char*)n28 + 0xc) = n13;
                *(int*)((char*)n28 + 0x10) = n13;
                *(unsigned char*)((char*)n28 + 0xc4) = n13;
            }
            if (*(int*)(self + t5001 * 4 + 4352) != n13) {
                S1_007bde20* r1213 = (S1_007bde20*)*(int*)(self + t5001 * 4 + 4352);
                *(int*)(self + t5001 * 4 + 4352) = n13;
                if (r1213 != 0) {
                    r1213->v1();
                }
            }
        }
        ++t5001;
    } while (t5001 < 1024);
    int n29 = *(int*)(self + 0x10fc);
    if (n29 != n13) {
        ((::cFilterChainJob*)n29)->Shutdown();
        if (*(int*)(self + 0x10fc) != n13) {
            S1_007bde20* r1223 = (S1_007bde20*)*(int*)(self + 0x10fc);
            *(int*)(self + 0x10fc) = n13;
            if (r1223 != 0) {
                r1223->v1();
            }
        }
    }
    int n30 = *(int*)(self + 0x10e4);
    if (n30 != n13) {
        if (*(unsigned char*)((char*)n30 + 0x78) != (unsigned char)n13) {
            int n31 = *(int*)((char*)n30 + 0x60);
            if (n31 != n13) {
                ((::cFilterChainJob*)n31)->Shutdown();
            }
            if (*(int*)((char*)n30 + 0x90) != n13) {
                S4_007bde20* r1234 = (S4_007bde20*)*(int*)((char*)n30 + 0x90);
                *(int*)((char*)n30 + 0x90) = n13;
                if (r1234 != 0) {
                    r1234->v2();
                }
            }
            *(unsigned char*)((char*)n30 + 0x78) = n13;
        }
        if (*(int*)(self + 0x10e4) != n13) {
            S1_007bde20* r1240 = (S1_007bde20*)*(int*)(self + 0x10e4);
            *(int*)(self + 0x10e4) = n13;
            if (r1240 != 0) {
                r1240->v1();
            }
        }
    }
    int n32 = *(int*)(self + 0x10e8);
    if (n32 != n13) {
        if (*(unsigned char*)((char*)n32 + 0x78) != (unsigned char)n13) {
            int n33 = *(int*)((char*)n32 + 0x60);
            if (n33 != n13) {
                ((::cFilterChainJob*)n33)->Shutdown();
            }
            if (*(int*)((char*)n32 + 0x90) != n13) {
                S4_007bde20* r1251 = (S4_007bde20*)*(int*)((char*)n32 + 0x90);
                *(int*)((char*)n32 + 0x90) = n13;
                if (r1251 != 0) {
                    r1251->v2();
                }
            }
            *(unsigned char*)((char*)n32 + 0x78) = n13;
        }
        if (*(int*)(self + 0x10e8) != n13) {
            S1_007bde20* r1257 = (S1_007bde20*)*(int*)(self + 0x10e8);
            *(int*)(self + 0x10e8) = n13;
            if (r1257 != 0) {
                r1257->v1();
            }
        }
    }
    int n34 = *(int*)(self + 0x10ec);
    if (n34 != n13) {
        if (*(unsigned char*)((char*)n34 + 0x78) != (unsigned char)n13) {
            int n35 = *(int*)((char*)n34 + 0x60);
            if (n35 != n13) {
                ((::cFilterChainJob*)n35)->Shutdown();
            }
            if (*(int*)((char*)n34 + 0x90) != n13) {
                S4_007bde20* r1268 = (S4_007bde20*)*(int*)((char*)n34 + 0x90);
                *(int*)((char*)n34 + 0x90) = n13;
                if (r1268 != 0) {
                    r1268->v2();
                }
            }
            *(unsigned char*)((char*)n34 + 0x78) = n13;
        }
        if (*(int*)(self + 0x10ec) != n13) {
            S1_007bde20* r1274 = (S1_007bde20*)*(int*)(self + 0x10ec);
            *(int*)(self + 0x10ec) = n13;
            if (r1274 != 0) {
                r1274->v1();
            }
        }
    }
    if (*(int*)(self + 0x64) != n13) {
        int n36 = (int)*(volatile int*)(self + 0x64);
        if (n36 != n13) {
            int n37 = n36 + 8;
            *(int*)(self + 0x64) = n13;
            _InterlockedDecrement((long volatile*)n37);
            if ((int)_InterlockedExchangeAdd((long volatile*)n37, 0) < 1) {
                _InterlockedIncrement((long volatile*)n37);
            } else {
                _InterlockedExchangeAdd((long volatile*)n37, 0);
            }
        }
    }
    if (*(int*)(self + 0x68) != n13) {
        int n38 = (int)*(volatile int*)(self + 0x68);
        if (n38 != n13) {
            int n39 = n38 + 8;
            *(int*)(self + 0x68) = n13;
            _InterlockedDecrement((long volatile*)n39);
            if ((int)_InterlockedExchangeAdd((long volatile*)n39, 0) < 1) {
                _InterlockedIncrement((long volatile*)n39);
            } else {
                _InterlockedExchangeAdd((long volatile*)n39, 0);
            }
        }
    }
    if (*(int*)(self + 0x6c) != n13) {
        int n40 = (int)*(volatile int*)(self + 0x6c);
        if (n40 != n13) {
            int n41 = n40 + 8;
            *(int*)(self + 0x6c) = n13;
            _InterlockedDecrement((long volatile*)n41);
            if ((int)_InterlockedExchangeAdd((long volatile*)n41, 0) < 1) {
                _InterlockedIncrement((long volatile*)n41);
            } else {
                _InterlockedExchangeAdd((long volatile*)n41, 0);
            }
        }
    }
    if (*(int*)(self + 0x70) != n13) {
        int n42 = (int)*(volatile int*)(self + 0x70);
        if (n42 != n13) {
            int n43 = n42 + 8;
            *(int*)(self + 0x70) = n13;
            _InterlockedDecrement((long volatile*)n43);
            if ((int)_InterlockedExchangeAdd((long volatile*)n43, 0) < 1) {
                _InterlockedIncrement((long volatile*)n43);
            } else {
                _InterlockedExchangeAdd((long volatile*)n43, 0);
            }
        }
    }
    if (*(int*)(self + 0x74) != n13) {
        int n44 = (int)*(volatile int*)(self + 0x74);
        if (n44 != n13) {
            int n45 = n44 + 8;
            *(int*)(self + 0x74) = n13;
            _InterlockedDecrement((long volatile*)n45);
            if ((int)_InterlockedExchangeAdd((long volatile*)n45, 0) < 1) {
                _InterlockedIncrement((long volatile*)n45);
            } else {
                _InterlockedExchangeAdd((long volatile*)n45, 0);
            }
        }
    }
    t5002 = 0;
    do {
        ((il2c_m4_007bde20*)((int)self + 8448 + t5002 * 4))->f((int)self + 8448 + t5002 * 4);
        ++t5002;
    } while (t5002 < 3);
    ((::TerrainMgr*)self)->Teardown();
    return true;
}

// @ 0x01214c50 __unwindfunclet$?RenderLargeTiledImage@cCSAThumbnailJob@@QAEXHHPAHH@Z$0
// Unwind cleanup generated for cCSAThumbnailJob::RenderLargeTiledImage (0x007b8cb0).

// Use the allocation overload with a matching cleanup if the viewer constructor throws.
void* operator new(size_t, const char*, int, unsigned, const char*, int);
void operator delete(void*, const char*, int, unsigned, const char*, int);

// VC9 emits the cleanup for these two functions together, in definition order.
// @ 0x007b97d0
// Slot 22 of cThumbnailManager's vtable (this is not used): draws source into dest through the 0x88549f64 post filter.
void __stdcall DrawFilteredThumbnail(const SP::cRenderTargetRectID& source, const SP::cRenderTargetRectID& dest, SP::cRenderStats* pStats, float strength)
{
    ScopedPostFilter filter(SP::NewJobPostFilter());
    filter->Init(false);
    filter->SetMaterialId(0x88549f64);
    filter->SetSrcRaster(source);
    filter->SetDestRaster(dest);
    SetCustomParams(filter.mpFilter, 0, 1.2f, 1.0f, strength, 1.0f);
    SetCustomParams(filter.mpFilter, 1, 0.0f, 1.0f, 1.0f, 0.0f);
    SetCustomParams(filter.mpFilter, 3, 0.0f, 0.0f, 0.0f, 0.0f);
    filter->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
    SP::cViewer viewer;
    viewer.Init(false);
    LayerViewers viewers(&viewer);
    filter->DrawLayer(0, 0, viewers.mpViewers, pStats);
    viewer.Shutdown();
    filter->Shutdown();
    filter.Release();
}

// @ 0x007b9b00
void SP::cThumbnailManager::TerrainBlurFilterInit()
{
    if (mTerrainFilterInitialized)
        return;

    const char* const debugFile = 0;
    mTerrainBlurFilterViewer = new ("Graphics", 0, 0u, debugFile, 0) SP::cViewer();
    mTerrainBlurFilterViewer->Init(false);

    mTerrainDownSampleFilter = NewJobPostFilter();
    mTerrainDownSampleFilter->Init(false);
    mTerrainDownSampleFilter->mMaterialId = 0x28;
    SetCustomParams(mTerrainDownSampleFilter, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    SetCustomParams(mTerrainDownSampleFilter, 1, 0.0f, 1.0f, 1.0f, 0.0f);
    SetCustomParams(mTerrainDownSampleFilter, 3, 0.0f, 0.0f, 0.0f, 0.0f);
    mTerrainDownSampleFilter->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));

    mTerrainBlurFilter1 = new ("Terrain/ThumnailManager/BlurFilter1", 0, 0, 0, 0, kNoUnwindNew) cJobPostFilter();
    mTerrainBlurFilter1->Init(false);
    mTerrainBlurFilter1->mMaterialId = 0x64;
    mTerrainBlurFilter1->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
    SetCustomParams(mTerrainBlurFilter1, 0, 1.0f, 0.5f, 0.5f, 0.0f);

    mTerrainBlurFilter2 = new ("Terrain/ThumnailManager/BlurFilter2", 0, 0, 0, 0, kNoUnwindNew) cJobPostFilter();
    mTerrainBlurFilter2->Init(false);
    mTerrainBlurFilter2->mMaterialId = 0x64;
    mTerrainBlurFilter2->ClearBeforeDraw(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));
    SetCustomParams(mTerrainBlurFilter2, 0, 1.0f, 0.5f, 0.5f, 0.0f);

    mTerrainFilterInitialized = true;
}
#pragma optimize("", on)

// @ 0x01214cc0 __unwindfunclet$?DrawFilteredThumbnail@@YGXABUcRenderTargetRectID@SP@@0PAUcRenderStats@2@M@Z$0
// DrawFilteredThumbnail releases its filter and viewer. TerrainBlurFilterInit frees the viewer if construction throws.

// @ 0x01215150 __unwindfunclet$?Initialize@cThumbnailManager_s007c_13f0@SPL@@QAE_NXZ$0
// Unwind cleanup for the eight guarded Graphics allocations in Initialize (0x007c13f0).
