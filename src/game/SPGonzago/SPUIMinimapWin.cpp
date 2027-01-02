// src/game/SPGonzago/SPUIMinimapWin.cpp -- migrated from slice(s) s00e10e30, s00e100e0, s00e0d100, s00e0f050, s00e0df70, s00e0c2a0, s00e0b350, s00e0a4c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIMinimapWin.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/vector_map_search.h"
#include "cSPUILayout.h"
#include "SP/GameMode.h"
#include <wchar.h>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/Window.h"
#include "SP/cITerrainSphere.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cCubeMapCoord.h"
#include "SP/tCubeMapFace.h"
#include "SP/cPlanetModel.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPUIFeedListItem.h"
#include "Spui/cSPUICursorManager.h"
#include "Spui/SPUIHelpers.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "sse_helpers.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/Server.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "cSPVector3.h"
#include "SP/cCivilization.h"
#include "SP/cCity.h"
#include "cSPColorRGB.h"
#include "EA/Stopwatch.h"
#include "cSPUIPropertyLayout.h"
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
using EA::UTFWin::RenderContext;
struct C_007f54d0 {  // defined in Spui/IMESupport.cpp
    int Get();  // 0x007f54d0
};
struct VObj;
extern "C" void* FUN_00b1fc00(VObj*) throw(...);  // 0x00b1fc00
namespace SP { class cTerrainSphere; }
namespace SP { SP::cTerrainSphere* ActiveTerrainSphere(); }  // 0x00f48aa0
struct Batch2D;
struct IRenderMode;
struct T12;
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void RotateZ(float);  // 0x0095ed60
};
struct LayerWinProc {  // defined in Spui/_at_00820000.cpp
    void SetFloat(float, unsigned int);  // 0x0082e340
};
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace UTFWin { class IRenderable; } }
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    void AddRenderable(EA::UTFWin::IRenderable*);  // 0x0095bbc0
    void End2D();  // 0x0095bb20
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
struct PartTransform {  // defined in SPBake/SPEditorBaker.cpp
    __declspec(noalias) void Invert();  // 0x0040efa0 (touches only this object)
};
struct IV_s00b6_94a0;
void FUN_00b69aa0(IV_s00b6_94a0*, float, float, unsigned int);  // 0x00b69aa0
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct UIWindowInterface;
extern "C" void AnchorWindowToWindow_00807340(UIWindowInterface*, UIWindowInterface*, int, UIWindowInterface*) throw(...);  // 0x00807340
namespace SP { class cIApp; class cPlanetModel; }
namespace SP {
cIApp* App();  // 0x0067dd10
cPlanetModel* PlanetModel();  // 0x00b3d350
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;

// unnamed retail callees and globals (address in the comment)
extern "C" void*  __cdecl memcpy(void*, const void*, unsigned int);
extern float kEpsilon;  // 0x013ec4b8 (1e-8f)
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl atan2(double, double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma warning(disable : 4100)
#pragma warning(disable : 4244)
#pragma warning(disable : 4305)

// ---- items of slice s00e0a4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
struct cPaletteGrid;
float g_15a4bfc = 1.57079637f;
float g_15a4c00 = 3.14159274f;
float g_16a2024;
float g_16a203c;
float g_15a4cb8 = 250.0f;
u32   g_swLo;          // 0x016a2028
u32   g_swHi;          // 0x016a202c
u8    g_16a1fa0;
u32   g_16a2040;
u32   g_16a2044;
u32   g_16a2048;
u32   g_fxA;           // 0x016a1f9c
extern u32 g_fxB;      // 0x016a1f98
struct IWin;
struct ISlot {
    virtual void v00();
    virtual void v04();
    virtual void v08();
};
struct IWin {
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void* v0C(u32 name);
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void* v1C();
    virtual void  v20();
    virtual void  v24();
    virtual void  v28();
    virtual void  v2C();
    virtual void  v30();
    virtual void  v34();
    virtual void* v38();
    virtual void  v3C();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual IWin* v4C();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5C();
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6C(void* child);
    virtual void  v70(float x, float y);
    virtual void  v74();
    virtual void  v78();
    virtual void  v7C(int a, int b);
    virtual void  v80();
    virtual void  v84();
    virtual bool  v88(void* a, void* b);
    virtual void  v8C();
    virtual void  v90();
    virtual void  v94(void* p);
    virtual void  v98();
    virtual void  v9C();
    virtual void  vA0();
    virtual void  vA4();
    virtual void  vA8();
    virtual void  vAC();
    virtual void  vB0();
    virtual void  vB4();
    virtual void  vB8();
    virtual void  vBC();
    virtual void  vC0();
    virtual void  vC4();
    virtual void  vC8();
    virtual void  vCC();
    virtual void  vD0();
    virtual void  vD4();
    virtual void  vD8(void* child);
};
struct cHelper {
};
struct cObj95 {
};
struct cRefVector {
    u32*  mBegin;
    u32*  mEnd;
    u32*  mCap;
    void  Reserve(u32 n);                                  // 0x00d01790
    void* erase(u32* first, u32* last);                    // 0x005c2170
    void  DoInsert(u32* pos, void** val);                  // 0x005c8480
};
struct cU32Vector {
    u32* mBegin;
    u32* mEnd;
    u32* mCap;
    void erase(u32* first, u32* last) {
        u32* e = mEnd;
        memcpy(first, last, (u32)((char*)e - (char*)last));
        mEnd -= (last - first);
    }
    void DoInsertValueI(u32* pos, const u32& val);          // 0x004558a0
    void DoAssign(const int* first, const int* last, u32 n);// 0x004d04f0
};
struct cPaletteGrid {
    u8 pad00[4];
    void* mWin4;            // +0x04
    void* mWin8;            // +0x08
    u32 mKey0C;             // +0x0c
    u32 mKey10;             // +0x10
    u32 mKey14;             // +0x14
    cRefVector mPages;      // +0x18
    u8 pad24[0x0c];
    cU32Vector mSel;        // +0x30
    u8 pad3C[0x20];
    u32 mHandler;           // +0x5c
    u32 mHandlerA0;         // +0x60
    u32 mHandlerA1;         // +0x64
    u32 mHandlerA2;         // +0x68
    u32 mHandlerA3;         // +0x6c
    u8 pad70[0x19c];
    IWin* mTarget;          // +0x20c
    u8 pad210[8];
    float m218;             // +0x218
    float m21C;             // +0x21c
    float m220;             // +0x220
    u8 pad224[0x15];
    u8 m239;                // +0x239
    u8 pad23A[2];
    int m23C;               // +0x23c
    u8 pad240[0x40];
    u8 mPal[0x81];          // +0x280
    u8 pad301[0x53];
    float m354;             // +0x354
    u8 pad358[4];
    u32 m35C;               // +0x35c
    u8 pad360[0x630];
    float m990;             // +0x990
    float m994;             // +0x994
    float m998;             // +0x998
    float m99C;             // +0x99c
    float m9A0;             // +0x9a0

    void FUN_00e09d10();    // 0x00e09d10
    bool LayoutCells();     // 0x00e0a270 (declared bool: callers return its eax)
    bool AddPages(u32 count); // 0x00e0a680
    float RemapX(float x, float y);         // 0x00e0aa80
};
struct cPaletteGrid2 {
    u8 pad00[4];
    IWin mWin;              // +0x04
    u8 pad08[0x204];
    IWin* mTarget;          // +0x20c
};
extern "C" void*  __cdecl Renderer_0067dd50() throw(...);
extern "C" float* __cdecl SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, IWin* win, char flag) throw(...);
struct cScreenSize { int mWidth, mHeight; int mRest[6]; };     // what the renderer's slot 0x1c points to
static __forceinline float ClampToUnit(float v) { return SseClamp(v, -1.0f, 1.0f); }
static inline const float& MaxOf(const float& a, const float& b) { return b > a ? b : a; }
static inline const float& MinOf(const float& a, const float& b) { return a > b ? b : a; }
// ---- items of slice s00e0a4c0 end

// ---- items of slice s00e0b350 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cMapPoint;
struct cMapDirection;
cMapPoint GetZoomedMiniMapUVFromPos2(int, const cMapDirection& pos, const cMapDirection& center, float zoom, float* outsideAngle);  // 0x00e0b350
struct cSPVector3;
cMapPoint FUN_00e0b580(void* mapSet, const cSPVector3& position, const cSPVector3& forward, const cSPVector3& up, float zoom, float* outsideAngle);  // 0x00e0b580
typedef float* (__cdecl* MapPointFn)(float*, void*, float*, float*, float*, float, void*);     // FUN_00e0b580 with its hidden result pointer
static inline void RefAddRef(void* p) {
    ((void (__thiscall*)(void*))*((void***)*(void**)p + 0))(p);
}
static inline void RefRelease(void* p) {
    ((void (__thiscall*)(void*))*((void***)*(void**)p + 1))(p);
}
static inline void VT_90(void* p) {
    ((void (__thiscall*)(void*))*((void***)*(void**)p + 0x90 / 4))(p);
}
static inline void* VT_38(void* p) {
    return ((void* (__thiscall*)(void*))*((void***)*(void**)p + 0x38 / 4))(p);
}
static inline void VT_7C(void* p, int a, int b) {
    ((void (__thiscall*)(void*, int, int))*((void***)*(void**)p + 0x7c / 4))(p, a, b);
}
static inline void* VT_A8(void* p) {
    return ((void* (__thiscall*)(void*))*((void***)*(void**)p + 0xa8 / 4))(p);
}
static inline void VT_18(void* p, void* out, int a, int b) {
    ((void (__thiscall*)(void*, void*, int, int))*((void***)*(void**)p + 0x18 / 4))(p, out, a, b);
}
static inline void VT_74(void* p, float a, float b) {
    ((void (__thiscall*)(void*, float, float))*((void***)*(void**)p + 0x74 / 4))(p, a, b);
}
static inline void VT_EC(void* p, void* a) {
    ((void (__thiscall*)(void*, void*))*((void***)*(void**)p + 0xec / 4))(p, a);
}
static inline void VT_8C(void* p) {
    ((void (__thiscall*)(void*))*((void***)*(void**)p + 0x8c / 4))(p);
}
struct ObjB {                     // 0x24 bytes, ref-counted pointer at 0x14
    u32   m0;
    float m4;
    float m8;
    float mC;
    u32   m10;
    void* mRef;
    float m18;
    u32   m1C;
    u32   m20;

    ObjB* FUN_00e0bd70(const ObjB& o);                 // 0x00e0bd70
};
struct ObjC {                     // 0x24 bytes, ref-counted pointer at 0x14
    u32   m0;
    u32   m4;
    u32   m8;
    u32   mC;
    u32   m10;
    void* mRef;
    float m18;
    u32   m1C;
    u32   m20;

    ObjC* FUN_00e0bdc0(const ObjC& o);                 // 0x00e0bdc0
};
struct cSPUIMinimapWin {
    void* mp000;                                       // 0x000
    void* mpObj4;                                      // 0x004  object (vtable at +4)
    char  pad008[0x1f8 - 0x08];
    float mF1F8;                                       // 0x1f8
    float mF1FC;                                       // 0x1fc
    char  pad200[0x218 - 0x200];
    float mF218;                                       // 0x218
    float mF21C;                                       // 0x21c
    float mF220;                                       // 0x220
    char  pad224[0x23c - 0x224];
    int   mI23C;                                       // 0x23c
    int   mI240;                                       // 0x240
    char  pad244[0x254 - 0x244];
    void* mpField254;                                  // 0x254
    cSPUILayout* mpField258;                           // 0x258
    char  pad25C[0x280 - 0x25c];
    u8    mBytes280[0x84];                             // 0x280
    float mVec304[3];                                  // 0x304
    char  pad310[0x338 - 0x310];
    float mVec338[3];                                  // 0x338  icon position
    float mVec344[3];                                  // 0x344
    float mF350;                                       // 0x350
    char  pad354[0x35c - 0x354];
    u32   mFlags35C;                                   // 0x35c
    char  pad360[0x98c - 0x360];
    UIWindowInterface* mpField98C;                     // 0x98c  ref-counted
    float mPoiLonMin, mPoiLonMax;                      // 0x990  longitudes that hold every point of interest
    float mPoiLatMin, mPoiLatMax;                      // 0x998  their latitudes

    void  FUN_00e0b970();                              // 0x00e0b970
    char  ProjectCenter(float* p2, float* out, void* p4); // 0x00e0bcb0
    void  FUN_00e0be50();                              // 0x00e0be50
    bool  OnMouseDownInternal(float* p2, int p3, void* p4, char p5); // 0x00e0b990
    void  FUN_00e0c1f0(float* v);                      // 0x00e0c1f0
    void  FUN_00e0c320(bool refresh);                  // 0x00e0c320
    void  ComputeIconPositionFromMinimapCoords(float* p2, void* p3, char p4); // 0x00e0bf40
    __forceinline float GetRowInset(float y) const { return (float)mBytes280[(int)(mF218 * y)] * mF220; }   // the map edge on the row of y
};
// ---- items of slice s00e0b350 end

// ---- items of slice s00e0c2a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float f32;
struct cRec14 {
    u32  mField00;                      // 0x00
    u32  mField04;                      // 0x04
    u8   mField08;                      // 0x08
    u8   mPad09[3];
    void* mpField0c;                    // 0x0c
    void* mpField10;                    // 0x10
};
struct cRec28 {
    u32  mField00;                      // 0x00
    u32  mField04;                      // 0x04
    u32  mField08;                      // 0x08
    u32  mField0c;                      // 0x0c
    u32  mField10;                      // 0x10
    u32  mField14;                      // 0x14
    void* mpField18;                    // 0x18
    u32  mField1c;                      // 0x1c
    u32  mField20;                      // 0x20
    u32  mField24;                      // 0x24
};
struct WindowSerializable { virtual void Serialize(); };
struct WindowInterface { virtual void v00(); virtual void SetFlag(unsigned int flag, bool on); };
struct WindowLayout : public WindowSerializable, public WindowInterface {     // EA::UTFWin::Window, 0x20c bytes
    WindowLayout();                                                          // 0x00962a10
    virtual ~WindowLayout();                                                 // 0x00962740
    virtual void SetFlag(unsigned int flag, bool on);                        // 0x00961760
    u8 mPad08[0x20c - 0x08];
    virtual bool Shutdown();
};
static inline void VT_00_0(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[0])(p);
}
static inline void VT_04_0(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
}
struct cRec28Copy {
    void* Copy(const u32* src, const u32* args);   // 0x00e0c610
};
struct cRec14Copy {
    void* Copy(const cRec14* src);      // 0x00e0c670
};
struct cRec28CopyB {
    void* Copy(const cRec28* src);      // 0x00e0c6b0
};
struct cTerrainRenderer {
    u8    mPad0000[0x20c];
    void* mpField20c;                   // 0x20c
    void* mpField210;                   // 0x210

    void* Destroy(u8 flags);            // 0x00e0c7d0
};
// ---- items of slice s00e0c2a0 end

// ---- items of slice s00e0df70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1485720, g_13f1160, g_141021c, kColourScale;
extern float const g_13ec4b8;  // 0x013f2100
static unsigned char g_16a40b8 = 0;
static int g_16a40bc = 0;
static unsigned g_16a40c0 = 0;
extern unsigned char g_16a40c8[];
extern unsigned g_16a38b8[];
extern const char g_147d84e[] = "itorButtonBounceDuration";                       // "...itorButtonBounceDuration"
extern const wchar_t g_147fb74[] = L"MinimapIcons";                    // L"MinimapIcons"
extern const wchar_t g_147fb4c[] = L"ui_material_minimap";                    // L"ui_material_minimap"
extern const unsigned g_147f678[];                   // message id table
extern "C" const char g_147fad0[], g_147fabc[], g_147fb90[], g_147fb38[], g_allocName_13f6b3c[];  // 0x013f6b3c
static inline void Release(void* p) {
    if (p) ((void(__thiscall*)(void*))(*(void***)p)[4 / 4])(p);
}
static inline void AddRef(void* p) {
    if (p) ((void(__thiscall*)(void*))(*(void***)p)[0 / 4])(p);
}
struct DataInfo {
    u32   mKey;                  // +0x00
    char  pad_04[0x10];
};
struct RefHolder {
    void* mp0;                   // +0x00
    u8    b4;                    // +0x04
    char  pad_05[3];
    void* mp8;                   // +0x08
    void* mpc;                   // +0x0c
    RefHolder* Assign(const RefHolder& o);   // copy-assign (likely operator=; named so the checker can find it)
};
struct IRef0 {
    virtual void AddRef();
    virtual void Release();
};
struct IRef1 {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
};
struct Obj19 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void* f3(int id);
};
struct IWin_s00e0_df70 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual IWin_s00e0_df70* GetParent();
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
    virtual Obj19* f19();
    virtual void f20(int a);
    virtual void v15();
    virtual void v16();
    virtual void f23(int a);
    virtual void SetArea(const float* r);
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void f31(int a, int b);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void f36();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void f43(int a);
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
    virtual void AddChild(IWin_s00e0_df70* w);
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual IWin_s00e0_df70* GetChild(unsigned id, int flag);
};
struct ResMgr {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual bool Get(const unsigned* key, IRef0** out, int a, int b, int c, int d);
};
struct TexFactory {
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
    virtual void Register(void* tex);
    virtual void v0e();
    virtual void v0f();
    virtual struct TexObj* Create(int w, int h, int a, int b, int c, int d);
};
struct DistGrid {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual struct GridSub* f3();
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
    virtual const float* f51();
    virtual const float* f52();
};
struct MsgServer {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void Register(void* handler, int id);
};
struct IXfObj {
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
    virtual const Vector3* GetPos();
    virtual const void* GetRot();
};
struct MinimapVt {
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
    virtual void Refresh();
};
struct Matrix3 {
    Vector3 row0, row1, row2;
};
struct XForm {                      // PartTransform: flags, change counter, position, scale, basis
    unsigned short flags;           // +0
    unsigned short rev;             // +2
    Vector3 pos;                    // +4
    float scale;                    // +0x10
    Matrix3 m;                      // +0x14
    void SetPos(const Vector3& p) {
        const int* src = (const int*)&p;
        int x = src[0];
        int y = src[1];
        int z = src[2];
        flags |= 4;
        rev++;
        ((int*)&pos)[1] = y;
        ((int*)&pos)[0] = x;
        ((int*)&pos)[2] = z;
    }
    void SetBasis(const Matrix3& b) { m = b; flags |= 2; rev++; }
};
struct LockInfo { void* data; int a, b, c, d, e, f; };
struct Tex {
    int Lock(int mode, int zero, LockInfo* out);    // 0x11ef750
    void Unlock(LockInfo* info);                    // 0x11ef880
};
struct TexObj { Tex* tex; unsigned flags; };
struct ResObj;
struct Image {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual ResObj* Find(const char* name);          // +0xc
    int f4;                                          // +4
    char pad8[0xc];
    Image(TexObj* t);                                // 0x8333b0 UI::Image::Image
};
struct TexImage : IRef0 {
    char pad4[0x28];
    TexImage(Image* img, int w, int h, float a, float b, float c, float d, int e);   // 0x9579f0
};
struct AllocObj { int pad; unsigned flags; int Fn46f260(); };
struct ResObj {
};
class cSPUIShaderProxy;
void __fastcall ShaderProxy_SetImage(cSPUIShaderProxy* self, int edx, unsigned int i, void* r);   // 0x82eb80
struct Obj3Ret { __forceinline void Fn82eb80(int a, void* alloc) { ((void (__thiscall*)(void*, int, void*))ShaderProxy_SetImage)(this, a, alloc); } };
struct RefSlot {
    IRef0* p;
    void Assign(IRef0* v);                           // 0xb5f950 AutoRefCount::operator=
};
struct Layout : IRef1 {
    char pad4[0x14];
    Layout();                                        // 0x810000
};
struct IconNode;
// What IconTree::Find returns: it writes one pointer, but retail keeps a larger stack slot for it here.
struct IconIter {
    IconNode* mpNode;
    unsigned pad04;
    IconIter(const IconIter& other) : mpNode(other.mpNode) {}
};
struct IconTree {
    char hdr[4];
    char sentinel[4];                                // +4 = end()
    __declspec(noalias) IconIter Find(const unsigned& key);   // 0xe5c780 eastl::rbtree::find
};
struct GridData : IRef0 { char pad4[0x18]; int count; char pad20[8]; int* table; };
struct GridSub { char pad[0x3c]; float f3c; };
struct Planet { char pad[0x13c]; struct PlanetSub* sub; };
struct PlanetSub { char pad[0xb4]; float f; };
extern "C" const Matrix3 g_16a2070;                      // 0x16a2070
int         __cdecl GetUniverseContext();            // 0x1021080
namespace SP { void* GetActivePlanet(); }            // 0x1021260
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }   // 0x0067dd60
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&); }  // 0x59c190
extern "C" void        __cdecl Fn00957c20(Image* img, int a) throw(...);
void __cdecl UpdatePallete(unsigned int* buf, int count, unsigned int colA, unsigned int colB, unsigned int colC, unsigned int divisor);   // 0xe0ad10
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout* layout, int id) throw(...);   // 0x8061c0
extern "C" void        __cdecl SPUIHelpers_SetWindowSPMaterial(IWin_s00e0_df70* w, const wchar_t* name, int a) throw(...);   // 0x808ad0
extern "C" void*       __cdecl GetDefaultAllocator_009512c0() throw(...);
void*       __cdecl memset(void* p, int v, unsigned n);
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct PerfCount { unsigned lo, hi; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(PerfCount* c);
struct CursorAttachment : IRef0 {
    char pad4[0xac];
    CursorAttachment();                              // 0xe2b8e0
};
struct CamBase1 { virtual void AddRef(); virtual void Release(); };
struct WinBase : CamBase1, IWin_s00e0_df70 {
    WinBase();                                       // 0x962a10 EA::UTFWin::Window::Window
    char pad_win[0x20c - 8];
};
struct MinimapWin;
void __fastcall FUN_00e0b230(cPaletteGrid2* ecx_this, void* edx, ISlot* arg);
struct RefMember {                                   // a counted pointer that starts out empty
    IRef0* p;
    RefMember() : p(0) {}
};
struct MinimapCamera : WinBase {
    RefMember f20c;                                  // +0x20c
    RefMember f210;                                  // +0x210
    virtual void AddRef();
    virtual void Release();
    virtual IWin_s00e0_df70* GetParent();
    MinimapCamera() {}
    __forceinline void SetOwner(MinimapWin* w) { ((void (__thiscall*)(void*, ISlot*))FUN_00e0b230)(this, (ISlot*)w); }
};
void MinimapCamera::Release() { ((EA::UTFWin::Image*)this)->EA::UTFWin::Image::Release(); }
__forceinline void* operator new(unsigned int n, int align, const char* name, void* allocator) { return AllocAligned(n, align, name, (EA::Allocator::ICoreAllocator*)allocator); }
typedef void (__thiscall *VSlot)(void*);
static __forceinline void CallSlot(void* p, int i) { ((VSlot)(*(void***)p)[i])(p); }
template<typename T> static __forceinline void AssignRef(T*& slot, T* value)
{
    T* old = slot;
    if (value != old) {
        if (value) value->AddRef();
        slot = value;
        if (old) old->Release();
    }
}
struct MinimapWin : MinimapVt, IWin_s00e0_df70 {
    char pad_008[0x214 - 8];
    char handler[0x10];             // +0x214  EA::Messaging::AutoHandler
    EA::Messaging::AutoHandler mMessages;   // +0x224
    char pad_238;
    unsigned char squareRaster;     // +0x239
    char pad_23a[2];
    int width;                      // +0x23c
    int height;                     // +0x240
    IRef0* mRoadIcon;               // +0x244
    IRef0* mMapImage;               // +0x248
    RefSlot mTexture;               // +0x24c
    IRef0* mIconImage;              // +0x250
    IRef0* mCamera;                 // +0x254
    Layout* mLayout;                // +0x258
    char pad_25c[4];
    unsigned swLo;                  // +0x260
    unsigned swHi;                  // +0x264
    int m268;                       // +0x268
    int m26c;                       // +0x26c
    int swMode;                     // +0x270
    char pad_274[8];
    Image* mImage;                  // +0x27c
    unsigned char edge[0x81];       // +0x280
    char pad_301[0x31c - 0x301];
    IconTree tree;                  // +0x31c
    char pad_324[0x338 - 0x324];
    float m338[3];                  // +0x338
    float m344[3];                  // +0x344
    float m350;                     // +0x350
    char pad_354[4];
    int m358;                       // +0x358
    unsigned m35c;                  // +0x35c
    int m360;                       // +0x360
    unsigned char b364;             // +0x364
    char pad_365[0x984 - 0x365];
    GridData* mGrid;                // +0x984
    IRef0* mCursor;                 // +0x988

    bool FindIcon(unsigned id, const float* dir, bool flag);          // 0xe0df70
    void Update();                                                    // 0xe1a0
    void build_edge_offsets();                                        // 0xe840
    bool Init();                                                      // 0xeab0
    bool Initialize();                                                // 0xb1fbf0 UTFWin::Window::Initialize
    void FUN_e0d100(IWin_s00e0_df70* w, float f, const float* p, const float* q);            // 0xe0d100
};
struct ImgInfo { virtual void v0(); virtual void GetInfo(int* w, int* h, unsigned char** d); };
struct IconNode { char pad[0x18]; float vec[3]; };
static inline int FtoI(float f) { return (int)f; }
// ---- items of slice s00e0df70 end

// ---- items of slice s00e0f050 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cRefCounted {
public:
    virtual void r00();                                  // +0x00
    virtual void Release();                              // +0x04
};
struct cIconNode {
    uint8_t         pad000[0x10];                        // +0x00 .. +0x0f
    uint32_t        mIconId;                             // +0x10
    uint8_t         pad014[0x14];                        // +0x14 .. +0x27
    cRefCounted*    mpValue;                             // +0x28
};
struct cRBTreeHeader {
    uint8_t pad000[0x10];                                // +0x00 .. +0x0f
};
void  __cdecl RBTreeErase(cIconNode* pNode, cRBTreeHeader* pTree); // 0x00921880
class cIconTree {
public:
    uint8_t         pad000[4];                           // +0x00
    cRBTreeHeader   mTree;                               // +0x04
    int32_t         mCount;                              // +0x14

    void FUN_00e0f1a0(cIconNode** ppOut, cIconNode* pNode);

    // eastl::rbtree iterator is a single pointer with a copy ctor, so erase() takes it by value.
    struct iterator {
        cIconNode* mpNode;
        explicit iterator(cIconNode* p) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
    };
    void erase(cIconNode** ppOut, iterator it);            // 0x00e0f1a0
    void FindNode(cIconNode** ppOut, const uint32_t& key); // 0x00e5c780
};
class cSPUIMinimapWin_s00e0_f050 {
public:
    void FUN_00e0f100(float a1, float a2, uint32_t a3, uint32_t a4);
    void FUN_00e0f1a0();
    ~cSPUIMinimapWin_s00e0_f050();
    bool RemoveIcon(uint32_t iconId, int first, int flags);  // 0x00e0f9c0 (cSPUIMinimapWin::RemoveIcon)
    bool RemoveAllIcons();  // 0x00e0fb50 (cSPUIMinimapWin::RemoveAllIcons)
    void FUN_00e0fb90(uint32_t mask);

    uint8_t         pad000[0x324];                       // +0x000 .. +0x323
    cIconNode*      mpFirstIcon;                         // +0x324
    uint8_t         pad328[8];                           // +0x328 .. +0x32f
    uint32_t        mIconCount;                          // +0x330
};
// stand-ins for cSPUIMinimapWin_s00e0_f050::RemoveIcon (0x00e0f9c0)
struct cUIWindow_s00e0_f9c0 {
    virtual void w000(); virtual void w004(); virtual void w008(); virtual void w00c();
    virtual void w010(); virtual void w014(); virtual void w018(); virtual void w01c();
    virtual void w020(); virtual void w024(); virtual void w028(); virtual void w02c();
    virtual void w030(); virtual void w034(); virtual void w038(); virtual void w03c();
    virtual void w040(); virtual void w044(); virtual void w048(); virtual void w04c();
    virtual void w050(); virtual void w054(); virtual void w058(); virtual void w05c();
    virtual void w060(); virtual void w064(); virtual void w068(); virtual void w06c();
    virtual void w070(); virtual void w074(); virtual void w078(); virtual void w07c();
    virtual void w080(); virtual void w084(); virtual void w088(); virtual void w08c();
    virtual void w090(); virtual void w094(); virtual void w098(); virtual void w09c();
    virtual void w0a0(); virtual void w0a4(); virtual void w0a8(); virtual void w0ac();
    virtual void w0b0(); virtual void w0b4(); virtual void w0b8(); virtual void w0bc();
    virtual void w0c0(); virtual void w0c4(); virtual void w0c8(); virtual void w0cc();
    virtual void w0d0(); virtual void w0d4(); virtual void w0d8(); virtual void w0dc();
    virtual void RemoveChild(cUIWindow_s00e0_f9c0* pChild);             // +0xe0
    virtual void w0e4(); virtual void w0e8(); virtual void w0ec();
    virtual cUIWindow_s00e0_f9c0* FindChild(uint32_t id, int flags);    // +0xf0
};
struct cMinimapHost_s00e0_f9c0 {
    uint8_t                 pad000[4];                     // +0x000 .. +0x003
    cUIWindow_s00e0_f9c0    mWindow;                       // +0x004
    uint8_t                 pad008[0x314];                 // +0x008 .. +0x31b
    cIconTree               mIcons;                        // +0x31c
};
// ---- items of slice s00e0f050 end

// ---- items of slice s00e0d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern Vector3 g_lastDirection;                                      // 0x016a1fa4
struct Image_s00e0_d100 { char pad[0x1c]; int mW; int mH; };
struct Vertex2D {                       // 0x14 bytes
    float x, y;
    unsigned int color;
    float u, v;
};
struct Target2D {                       // returned by RenderContext::Begin2D
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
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
    virtual void DrawQuads(Vertex2D* v, int count, Image_s00e0_d100* img);          // +0x54, ret 0xc
};
struct MapSet;
struct ITerrain {
    virtual int AddRef();
    virtual int Release();
    virtual void* GetPropertyList();
    virtual MapSet* GetTerrainMapSet();                                  // +0xc
};
namespace SP { class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3* out, cSPVector3 const* dir) const; }; }
struct PlanetModel_s00e0_d100 {
    char pad[0x24]; ITerrain* mpTerrain;
    __forceinline Vector3* DirectionToSurfacePosition(const Vector3* pDir, Vector3* pOut) {
        return (Vector3*)((SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition((cSPVector3*)pDir, (const cSPVector3*)pOut);
    }
};
struct MinimapWin_s00e0_d100 {
    char pad0[0x23c];
    int mW;                             // +0x23c
    int mH;                             // +0x240
    char pad1[0x250 - 0x244];
    Image_s00e0_d100* mpImage;                     // +0x250
    char pad2[0x304 - 0x254];
    Vector3 mCenter;                       // +0x304
    Vector3 mUp;                           // +0x310
    char pad3[0x338 - 0x31c];
    Vector3 mAxisA;                        // +0x338
    Vector3 mAxisB;                        // +0x344
    float mScale;                       // +0x350

    __forceinline bool ProjectCenter(const Vector3* pos, Vec2* out, int flag) { return ((cSPUIMinimapWin*)this)->ProjectCenter((float*)pos, (float*)out, (void*)flag) != 0; }
    __forceinline float RemapX(float x, float y) { return ((cPaletteGrid*)this)->RemapX(x, y); }
    bool DrawCameraArrow(RenderContext* ctx, int unused);  // 0x00e0d2e0 (MinimapWin::DrawCameraArrow)
};
struct IMinimapIcon;                     // icon / window object drawn on the minimap
struct IMinimapIcon {                    // vtable slots used by this slice
    virtual void s00();                  // +0x00
    virtual void s04();                  // +0x04
    virtual void s08();                  // +0x08
    virtual void s0c();                  // +0x0c
    virtual IMinimapIcon* s10();         // +0x10 parent
    virtual void s14();                  // +0x14
    virtual void s18();                  // +0x18
    virtual void s1c();                  // +0x1c
    virtual void s20();                  // +0x20
    virtual void s24();                  // +0x24
    virtual bool s28();                  // +0x28 is-visible
    virtual void s2c();                  // +0x2c
    virtual void s30();                  // +0x30
    virtual void s34();                  // +0x34
    virtual const float* s38();          // +0x38 quad (4 floats)
    virtual void s3c();                  // +0x3c
    virtual void s40();                  // +0x40
    virtual void s44();                  // +0x44
    virtual void s48();                  // +0x48
    virtual void s4c();                  // +0x4c
    virtual void s50();                  // +0x50
    virtual void s54();                  // +0x54
    virtual void s58();                  // +0x58
    virtual void s5c();                  // +0x5c
    virtual void s60();                  // +0x60
    virtual void s64();                  // +0x64
    virtual void s68();                  // +0x68
    virtual void s6c(float* pQuad);      // +0x6c set quad
    virtual void s70();                  // +0x70
    virtual void s74();                  // +0x74
    virtual void s78();                  // +0x78
    virtual void s7c(int a, bool b);     // +0x7c set visible
    virtual void s80();                  // +0x80
    virtual void s84();                  // +0x84
    virtual void s88();                  // +0x88
    virtual void s8c();                  // +0x8c
    virtual void s90();                  // +0x90
    virtual void s94();                  // +0x94
    virtual void s98();                  // +0x98
    virtual void s9c();                  // +0x9c
    virtual void sa0();                  // +0xa0
    virtual void sa4();                  // +0xa4
    virtual void sa8();                  // +0xa8
    virtual void sac();                  // +0xac
    virtual void sb0();                  // +0xb0
    virtual void sb4();                  // +0xb4
    virtual void sb8();                  // +0xb8
    virtual void sbc();                  // +0xbc
    virtual void sc0(Vec2 size, float* pOut);   // +0xc0
    virtual void sc4();                  // +0xc4
    virtual void sc8();                  // +0xc8
    virtual void scc();                  // +0xcc
    virtual void sd0();                  // +0xd0
    virtual void sd4();                  // +0xd4
    virtual void sd8();                  // +0xd8
    virtual void sdc();                  // +0xdc
    virtual void se0(IMinimapIcon* pIcon);      // +0xe0 detach parent
    virtual void se4();                  // +0xe4
    virtual void se8();                  // +0xe8
    virtual void sec(IMinimapIcon* pIcon);      // +0xec attach
    virtual IMinimapIcon* sf0(uint32_t id, int flag);   // +0xf0 lookup icon by id
};
struct IDirectionProvider {              // subobject holding the surface direction
    virtual void d00();                  // +0x00
    virtual void d04();                  // +0x04
    virtual void d08();                  // +0x08
    virtual void d0c();                  // +0x0c
    virtual void d10();                  // +0x10
    virtual void d14();                  // +0x14
    virtual void d18();                  // +0x18
    virtual void d1c();                  // +0x1c
    virtual void d20();                  // +0x20
    virtual void d24();                  // +0x24
    virtual void d28();                  // +0x28
    virtual const Vector3* GetDirection();  // +0x2c
};
struct IMinimapTargetA {                 // feedback target, direction subobject at +0x34
    virtual void a00();                  // +0x00
    virtual void a04();                  // +0x04
    virtual void a08();                  // +0x08
    virtual void* Find(uint32_t id);     // +0x0c
    char pad_004[0x30];                  // +0x04
    IDirectionProvider mDirection;       // +0x34
};
struct IMinimapTargetB {                 // feedback target, direction subobject at +0xc0
    virtual void b00();                  // +0x00
    virtual void b04();                  // +0x04
    virtual void b08();                  // +0x08
    virtual void* Find(uint32_t id);     // +0x0c
    char pad_004[0xbc];                  // +0x04
    IDirectionProvider mDirection;       // +0xc0
};
struct IMinimapTargetC {                 // feedback target exposing its event mode
    virtual void c00();                  // +0x00
    virtual void c04();                  // +0x04
    virtual void c08();                  // +0x08
    virtual void* Find(uint32_t id);     // +0x0c
    virtual void c10();                  // +0x10
    virtual void c14();                  // +0x14
    virtual void c18();                  // +0x18
    virtual void c1c();                  // +0x1c
    virtual void* GetMode();             // +0x20
};
struct IMapSetProjection {               // ITerrain slot +0x0c is variadic (0 or 4 args)
    virtual void p00();                  // +0x00
    virtual void p04();                  // +0x04
    virtual void p08();                  // +0x08
    virtual Vec2* Project(Vec2* pUV, const Vector3* pA, const Vector3* pB, float scale);  // +0x0c
};
struct MinimapEventNode;                 // eastl rbtree node (event id + feedback event)
struct MinimapEventTree {                // eastl::rbtree keyed by the event id
    uint32_t          mSize;             // +0x00 (not touched here)
    MinimapEventNode* mpRoot;            // +0x04 anchor: parent (end iterator)
    MinimapEventNode* mpBegin;           // +0x08 anchor: leftmost node
    MinimapEventNode* mpEnd;             // +0x0c anchor: rightmost node
    uint32_t          mColor;            // +0x10 anchor: colour
    __declspec(noalias) MinimapEventNode* find(MinimapEventNode** pFound, const void* pKey);  // 0x00e5c780
};
struct cFeedbackEvent;                   // feedback event payload (only referenced here)
struct AutoRefCountEvent {               // EA::AutoRefCount<cFeedbackEvent> (4 bytes)
    cFeedbackEvent* mpEvent;             // +0x00
};
struct MinimapEventNode {
    MinimapEventNode* mpParent;          // +0x00
    MinimapEventNode* mpLeft;            // +0x04
    MinimapEventNode* mpRight;           // +0x08
    uint32_t          mColor;            // +0x0c
    uint32_t          mKey;              // +0x10
    AutoRefCountEvent mEvent;            // +0x14
    Vector3              mPos;              // +0x18 direction of the event on the surface
    uint32_t          mFlags;            // +0x24
    IMinimapTargetA*  mpTarget;          // +0x28
    float             mTime;             // +0x2c
    uint32_t          mState;            // +0x30
};
struct cMinimapOverlay {                 // cSPUIMinimapWin (retail layout)
    char             pad_000[4];         // +0x000
    IMinimapIcon     mWindow;            // +0x004 polymorphic window subobject
    char             pad_008[0x230];     // +0x008
    uint8_t          mIconsHidden;       // +0x238
    char             pad_239[3];         // +0x239
    int32_t          mW;                 // +0x23c
    int32_t          mH;                 // +0x240
    char             pad_244[0xc];       // +0x244
    Image_s00e0_d100*           mpImage;            // +0x250
    char             pad_254[0xc8];      // +0x254
    MinimapEventTree mEvents;            // +0x31c
    char             pad_330[8];         // +0x330
    Vector3             mAxisA;             // +0x338
    Vector3             mAxisB;             // +0x344
    float            mScale;             // +0x350
    char             pad_354[0x638];     // +0x354
    IMinimapIcon*    mpIcon;             // +0x98c

    void DrawIcon(void* pWindow, float angle, void* pOwner);                  // 0x00e0d100
    bool ProjectEvent(const Vec2* pMapPos, Vector3* pOut);                       // 0x00e0de40
    AutoRefCountEvent* FindEvent(uint32_t key);                               // 0x00e0df30
    bool OnTick();                                                            // 0x00e0d940

    float AngleFromPoint(float x, float y);                                   // 0x00e0a9e0
    __forceinline bool ProjectCenter(const Vector3* pPos, Vec2* pOut, int flag) { return ((cSPUIMinimapWin*)this)->ProjectCenter((float*)pPos, (float*)pOut, (void*)flag) != 0; }
    void RefreshEffects(const void* pData, uint32_t a, uint32_t b, int c);    // 0xe0b990
    __forceinline EA::UTFWin::IWindow* Window() { return (EA::UTFWin::IWindow*)&mWindow; }
    __forceinline void PlaceIcon(const Vec2& position, EA::UTFWin::IWindow* icon) { ((cSPUIMinimapWin*)this)->ComputeIconPositionFromMinimapCoords((float*)&position, icon, 0); }
};
cSPVector3 GetHorizonPoint(void* source, const Vector2& range, const cSPVector3& cameraPos, const cSPVector3& cameraDir, float cameraParam);   // 0x00e0cea0
typedef Vector3* (__cdecl* HorizonPointFn)(Vector3*, void*, const Vec2*, const Vector3*, const Vector3*, float);     // GetHorizonPoint with its hidden result pointer
extern "C" void* FUN_00ac80d0_00ac80d0(IMinimapTargetC* pTarget, const void* pEventId) throw(...);   // 0x00ac80d0
struct Stopwatch { __forceinline __int64 GetElapsed() { return ((const EA::Stopwatch*)this)->GetElapsedTimeCycles(); } };
extern Stopwatch g_minimapStopwatch;                                     // 0x016a2028
extern uint32_t g_fxA, g_fxB;                                            // 0x016a1f9c / 0x016a1f98
// ---- items of slice s00e0d100 end

// ---- items of slice s00e100e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtWinButton0[];          // 0x0147f868
extern void* g_vtWinButton1[];          // 0x0147f748
extern void* g_vtWinButton2[];          // 0x0147f6d8
extern void* g_vtDrawable0[];           // 0x0141788c
extern void* g_vtDrawable1[];           // 0x01417874
extern void* g_vtDrawable2[];           // 0x0141785c
extern const char g_cityIconName[] = "UI/CivMinimap/CityIcon";
extern const char g_cityIconDrawableName[];
extern const float DAT_01471064;              // 0x01471064 = 0.5
inline void* operator new(unsigned int, void* p) { return p; }
namespace Math {
struct Rectangle {
    float x1, y1, x2, y2;
    Rectangle() {}
    __forceinline Rectangle(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
};
}
class IQueried {                        // returned by RefObject slot +0x0c
public:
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual bool IsMinimapObject();     // +0x58
};
class IQueryable {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual IQueried* Query(uint32_t typeID);    // +0x0c
};
struct cIconInfo {                      // size 0x24
    uint32_t mType;                     // +0x00
    float mX, mY, mZ;                   // +0x04 direction
    uint32_t mFlags;                    // +0x10
    IQueryable* mpObject;               // +0x14 (ref counted)
    float mTimeout;                     // +0x18
    uint32_t mAnimState;                // +0x1c
    uint32_t mImageID;                  // +0x20
    __forceinline cIconInfo(const cIconInfo& o)
        : mType(o.mType), mX(o.mX), mY(o.mY), mZ(o.mZ), mFlags(o.mFlags), mpObject(o.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
        mTimeout = o.mTimeout;
        mAnimState = o.mAnimState;
        mImageID = o.mImageID;
    }
    __forceinline ~cIconInfo()
    {
        if (mpObject)
            mpObject->Release();
    }
    __forceinline cIconInfo& operator=(const cIconInfo& o) { return *(cIconInfo*)((ObjC*)this)->FUN_00e0bdc0((const ObjC&)o); }
};
class Image_s00e1_00e0 {
public:
    virtual int AddRef();
    virtual int Release();  // 0x00957550 (Image::Release)
    uint32_t pad[7];
    int mWidth;                         // +0x20
};
class IWin_s00e1_00e0 {
public:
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
    virtual const float* GetArea();                         // +0x38
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual void v4c();
    virtual void SetID(uint32_t id);                        // +0x50
virtual void v54();
virtual void v58();
    virtual void SetColor(uint32_t color);                  // +0x5c
    virtual void SetArea(const Math::Rectangle* r);         // +0x60
    virtual void v64();
    virtual void SetSize(float w, float h);                 // +0x68
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetFlag(int flag, int enable);             // +0x7c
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
    virtual void SetVisible(int v);                         // +0xac
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
    virtual bool AddChild(IWin_s00e1_00e0* child);                     // +0xd8
virtual void vdc();
virtual void ve0();
virtual void ve4();
    virtual void PlaceAfter(IWin_s00e1_00e0* child);                   // +0xe8
    virtual void PlaceBefore(IWin_s00e1_00e0* child);                  // +0xec
    virtual IWin_s00e1_00e0* GetChild(int id, int recurse);            // +0xf0
};
class IButtonControl {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual IWin_s00e1_00e0* GetWindow();                              // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual void SetDrawable(void* drawable);               // +0x60
};
class IDrawableSize {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void SetSize(const float* size, int a, int b);  // +0x18
};
class IDrawable {                       // drawable's third interface (object offset +0x0c)
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual IDrawableSize* GetSizeIface();                  // +0x10
    virtual void SetImage(Image_s00e1_00e0* image, int a);             // +0x14
};
struct WinButtonObj {
    void** vt0;
    void** vt1;
    uint32_t pad[0x204 / 4];
    void** vt2;                         // +0x20c
    WinButtonObj();                     // 0x00966f90 UI::WinButton::WinButton
};
struct DrawableObj {
    void** vt0;
    void** vt1;
    uint32_t pad08;
    void** vt2;                         // +0x0c
    DrawableObj();                      // 0x00966dc0 ButtonDrawableRadio::ButtonDrawableRadio
};
class cApp {
public:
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
    virtual uint32_t GetGameMode();                         // +0x38
};
extern "C" void __cdecl Pollinator_00806d10(IWin_s00e1_00e0* w, const Math::Rectangle* r) throw(...);    // 0x00806d10
struct IconTree_s00e1_00e0 {
    cIconInfo& At(const uint32_t& key);                     // 0x00e0ff80 (map::operator[])
};
class MinimapVt_s00e1_00e0 {
public:
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
};
class cSPUIMinimapWin_s00e1_00e0 : public MinimapVt_s00e1_00e0, public IWin_s00e1_00e0 {
public:
    uint32_t pad_008[(0x258 - 8) / 4];
    void* mpLayout;                     // +0x258
    uint32_t pad_25c[(0x31c - 0x25c) / 4];
    IconTree_s00e1_00e0 mIconInfos;                // +0x31c
    uint32_t pad_320[(0x364 - 0x320) / 4];
    bool mbTradeRoutesDirty;            // +0x364 (byte at +0x364)

    __forceinline void ProjectCenter(const float* pos, const float* out, float* extra) { ((cSPUIMinimapWin*)this)->ProjectCenter((float*)pos, (float*)out, extra); }
    __forceinline void FUN_e0d100(IWin_s00e1_00e0* w, float f, const float* p) { ((cMinimapOverlay*)this)->DrawIcon(w, f, (void*)p); }
    IWin_s00e1_00e0* SubWin() { return (IWin_s00e1_00e0*)((char*)this + 4); }
    bool AddIcon(uint32_t id, const cIconInfo* info, int parentID, bool flag);  // 0x00e10580 (cSPUIMinimapWin::AddIcon)
};
static __forceinline uint32_t PickImageID(uint32_t f, uint32_t mode, uint32_t infoImage)
{
    uint32_t id = infoImage;
    if (f & 1) {
        id = (f & 8) ? 0x5e51b64 : 0x5e51b58;
    } else if (f & 2) {
        if (f & 8)
            id = 0x5e51b4c;
        else
            id = ((f & 0x100000) ? 10 : 0) + 0x5e51b25;
    } else if (f & 0x1000) {
        id = 0x5e51b2f;
    } else if (f & 0x10) {
        id = ((f & 8) ? 0xb : 0) + 0x5e51aef;
    } else if (f & 0x40000) {
        id = 0x5e51b03;
    } else if (f & 0x20) {
        if (f & 8) {
            if (mode != 0x1654c10)
                id = 0x5e51bd7;
        } else if (f & 0x80000) {
            id = 0xccd1f01e;
        } else if (f & 0x100000) {
            id = 0x71abd9ca;
        } else {
            id = ((f & 0x200000) ? 0xadb5da70 : 0) + 0x5e51bce;
        }
    } else if (f & 0x40) {
        if (f & 8)
            id = 0x5e51b19;
        else
            id = ((mode != 0x1654c10) ? 0xfe415759 : 0) + 0x7a3c3c0;
    } else if (f & 0x80) {
        if (mode != 0x1654c10)
            id = 0x5e51b25;
    } else if (f & 0x100) {
        id = 0x5e51aef;
    } else if (f & 0x2000) {
        id = 0x5e51b19;
    } else if (f & 0x4000) {
        id = 0x5e51ad8;
    } else if (f & 0x10000) {
        id = 0x5e51bb6;
    } else if (f & 0x8000) {
        id = 0x5e51bc1;
    } else {
        id = ((f & 0x20000) ? 0x122 : 0) + 0x5e51ad8;
    }
    return id;
}
// ---- items of slice s00e100e0 end

// ---- items of slice s00e10e30 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Math {
struct Rectangle_s00e1_0e30 {
    float x1, y1, x2, y2;
    Rectangle_s00e1_0e30() {}
    Rectangle_s00e1_0e30(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
};
}
struct Vector3Vector {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t mAllocator[2];

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cSPVector3* begin() { return mpBegin; }
    cSPVector3* end() { return mpEnd; }
    cSPVector3& operator[](uint32_t i) { return mpBegin[i]; }
    void DoInsertValue(cSPVector3* position, const cSPVector3& value);   // 0x004b5ad0
    void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cSPVector3(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void clear() { ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd); }
};
namespace EA {
namespace UTFWin {
class Image_s00e1_0e30;
}
}
namespace EA {
namespace UTFWin {
class Draw2D_s00e1_0e30 {
public:
    virtual void v00();
    virtual void SetColor(uint32_t color);                                      // +0x04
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void DrawImage(const Math::Rectangle_s00e1_0e30& area, Image_s00e1_0e30* image,
                           const Math::Rectangle_s00e1_0e30& uv);                         // +0x58
};
}
}
namespace EA {
namespace UTFWin {
class RenderContext_s00e1_0e30 {
public:
    __forceinline Draw2D_s00e1_0e30* Begin2D(int unk) { return (Draw2D_s00e1_0e30*)((::RenderCtx*)this)->Begin2D((::IRenderMode*)unk); }
};
}
}
struct cTradeRoutePoint {
    cSPVector3 mPosition;
    float mSize;            // +0x0c
    uint32_t pad10[5];
};
struct cTradeRoute {
    uint32_t pad0;
    cTradeRoutePoint* mpPointsBegin;    // +0x04
    cTradeRoutePoint* mpPointsEnd;      // +0x08
    uint32_t NumPoints() const { return (uint32_t)(mpPointsEnd - mpPointsBegin); }
};
class cPlanet_s00e1_0e30 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* GetHorizonSource();                       // +0x0c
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
virtual void v38();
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
    virtual void vc0();
    virtual cTradeRoute* GetTradeRoute(int index);          // +0xc4
    virtual int GetTradeRouteCount();                       // +0xc8
};
struct cPlanetModel_s00e1_0e30 {
    uint32_t pad0[9];
    cPlanet_s00e1_0e30* mpPlanet;      // +0x24
};
struct cRouteObject {
    uint32_t pad0[0x49];
    int mRouteKind;                     // +0x124 (1 = second dot style)
    cSPVector3* mpPointsBegin;             // +0x128
    cSPVector3* mpPointsEnd;               // +0x12c
    uint32_t NumPoints() const { return (uint32_t)(mpPointsEnd - mpPointsBegin); }
};
struct cRouteObjectVector {
    cRouteObject** mpBegin;
    cRouteObject** mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cRouteObject* operator[](uint32_t i) { return mpBegin[i]; }
};
struct cGameDataVector {
    uint32_t pad0;
    cRouteObjectVector mData;           // +0x04
};
typedef void (*GameDataFn)();
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();
extern "C" void Fn_00d3d420() throw(...);
void GameDataFn_e10060();
extern "C" void FUN_00b1e500() throw(...);
namespace SP {
class cGameNounManager_s00e1_0e30 { public:
    cGameDataVector* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d,
                                       uint32_t nounID);   // 0x00b21340
};
}
cSPVector3 GetHorizonPoint(void* source, const Vector2& range, const cSPVector3& cameraPos,
                        const cSPVector3& cameraDir, float cameraParam);
struct cDotStyle {
    float mHalfWidth;
    float mHalfHeight;
    uint32_t mColor;
    float mSpacing;
};
class IWindow_s00e1_0e30 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
};
class cHashable {
public:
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
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual uint32_t GetID();                                   // +0x4c
};
class cSPUIMinimapWin_s00e1_0e30 {
public:
    uint32_t mVtable;                       // +0x000
    IWindow_s00e1_0e30 mWindow;                        // +0x004
    uint32_t pad008[0x8d];                  // +0x008 .. +0x23b
    int mStopwatchField0;                   // +0x23c
    int mStopwatchField1;                   // +0x240
    uint32_t pad244;                        // +0x244
    EA::UTFWin::Image_s00e1_0e30* mpRoadIconImage;     // +0x248
    EA::UTFWin::Image_s00e1_0e30* mpTexture;           // +0x24c
    uint32_t pad250[0x3a];                  // +0x250 .. +0x337
    cSPVector3 mWorldCameraPos;                // +0x338
    cSPVector3 mWorldCameraDir;                // +0x344
    float mCameraParam;                     // +0x350
    uint32_t pad354[4];                     // +0x354 .. +0x363
    bool mbTradeRoutesDirty;                // +0x364
    Vector3Vector mTradeRouteDots;          // +0x368 .. +0x37b
    uint32_t pad37c[0x181];                 // +0x37c .. +0x97f
    cHashable* mpBorderRenderable;          // +0x980

    __forceinline bool WorldXYZToMinimapXY(const cSPVector3& pos, Vector2& out, bool clamp) { return ((cSPUIMinimapWin*)this)->ProjectCenter((float*)&pos, (float*)&out, (void*)clamp) != 0; }
    void draw_trade_routes(EA::UTFWin::Draw2D_s00e1_0e30& draw);  // 0x00e10e30 (cSPUIMinimapWin::draw_trade_routes)
    bool OnRebuild(EA::UTFWin::RenderContext_s00e1_0e30* ctx);                        // 0x00e119c0
};
struct IRefCounted {
    virtual void AddRef();                                      // vtable +0x00
    virtual void Release();                                     // vtable +0x04
};
struct cRefPtr {
    IRefCounted* mpObject;                                      // +0x00
    cRefPtr() : mpObject(0) {}
    cRefPtr(const cRefPtr& other) : mpObject(other.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~cRefPtr() { if (mpObject) mpObject->Release(); }
};
struct cDataValue {
    uint32_t mId;                                               // +0x00
    bool mbDirty;                                               // +0x04
    unsigned char mPad05[3];                                    // +0x05
    cRefPtr mPtr0;                                              // +0x08
    cRefPtr mPtr1;                                              // +0x0c
    cDataValue() : mId(0), mbDirty(true), mPtr0(), mPtr1() {}
    void draw_civilization_borders(EA::UTFWin::RenderContext_s00e1_0e30* ctx,
                                   cSPUIMinimapWin_s00e1_0e30* win);        // 0x00e0f2c0
};
struct cDataInfo {
    uint32_t first;                                             // +0x00
    cDataValue second;                                          // +0x04
    cDataInfo(uint32_t key) : first(key), second() {}
};
struct cInsertResult {
    cDataInfo* mpNode;                                          // +0x00
    bool mbInserted;                                            // +0x04
    cInsertResult(cDataInfo* node, bool inserted)
        : mpNode(node), mbInserted(inserted) {}
};
struct cDataArray {
    cDataInfo* mpBegin;                                         // +0x00
    cDataInfo* mpEnd;                                           // +0x04
    cDataInfo* mpCapacity;                                      // +0x08
    uint32_t mPad0c[2];                                         // +0x0c
    unsigned char mCompare;                                     // +0x14

    cInsertResult insert(const cDataInfo& value);               // 0x00e118b0
    cDataValue& FindOrInsert(uint32_t key);                     // 0x00e11910
    cDataInfo* insert_at(cDataInfo* pos, const cDataInfo& value);  // 0x00e10c10
};
cDataInfo* lower_bound_DataInfo(cDataInfo* first, cDataInfo* last,
                                const uint32_t& value, unsigned char cmp);  // 0x00e0e9f0
void __cdecl RebuildBaseWindow(IWin* window) throw(...);                   // 0x00e0af90
cDataArray gDataMap;                                     // 0x016a204c
static __forceinline cDataInfo* find_DataInfo(cDataArray& map, const uint32_t& key)
{
    return eastl::find_sorted(map.mpBegin, map.mpEnd, key,
                              (const eastl::map_value_compare<uint32_t, cDataInfo, eastl::less<uint32_t> >&)map.mCompare);
}
// ---- items of slice s00e10e30 end

// ---- items of slice s00e100e0_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* kEastlAllocFile;              // 0x013ebb38
extern void* g_feedbackBegin;           // 0x016a204c
void* g_feedbackEnd = 0;             // 0x016a2050
struct cRecSub {
    void* mp00;                         // +0x00
    u8    mb04;                         // +0x04
    u8    mPad05[3];                    // +0x05
    void* mp08;                         // +0x08  (refcounted interface)
    void* mp0c;                         // +0x0c  (refcounted interface)

    cRecSub* Assign(const cRecSub* o);  // 0x00e0ea40 (thiscall, this = dst)
};
struct cRec14_s00e1_00e0__g7 {
    u32     mField00;                   // +0x00
    cRecSub mSub;                       // +0x04

};
void*   __cdecl CopyRecRange(void* first, void* last, void* dst);        // 0x00e0c710
void*   __cdecl DestroyRecRange(void* first, void* last, void* dst);     // 0x00e0c780
void*   __cdecl MoveBack(const void* src, void* first, void* last);      // 0x00e0f050
void* __cdecl operator_new_rec(u32 size, const char* file, int line,
                               int a, void* alloc, int c);      // 0x00f473a0
struct VecRec14 {
    cRec14_s00e1_00e0__g7* mpBegin;                    // +0x00
    cRec14_s00e1_00e0__g7* mpEnd;                      // +0x04
    cRec14_s00e1_00e0__g7* mpCap;                      // +0x08

    void    DoInsertValue(cRec14_s00e1_00e0__g7* pos, const cRec14_s00e1_00e0__g7* value);    // 0x00e100e0
    cRec14_s00e1_00e0__g7* insert(cRec14_s00e1_00e0__g7* pos, const cRec14_s00e1_00e0__g7* value);           // 0x00e10c10
};
class IRefcount {
public:
    virtual int  AddRef();                          // +0x00
    virtual int  Release();                         // +0x04
    virtual int  v08();                             // +0x08
};
class IUnknownInt {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* Query(unsigned id);                // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void* v1c();                             // +0x1c
};
struct cFeedbackEvent_s00e1_00e0__g7 {
    IUnknownInt* mpObject;              // +0x00
    u32          mField04;              // +0x04
    u32          mMessageId;            // +0x08
    u32          mField0c;              // +0x0c
    u32          mField10;              // +0x10
    u32          mField14;              // +0x14
    u32          mFlags18;              // +0x18
    u32          mField1c;              // +0x1c
    u32          mField20;              // +0x20
    u32          mField24;              // +0x24
    void*        mpCity;                // +0x28
};
struct cIconInfo;
struct CursorTable;
CursorTable* GetCursorTable();                              // 0x0067cab0
struct cSimulatorObject_s00c6_aa30 { int GetSpeciesProfile(); };   // 0x00c6aa30
void* __cdecl FUN_010666a0();                                    // 0x010666a0
struct Key;
class cSPUISpace_s0106_78e0 { public: void FUN_01067e70(void* p1, Key* key); };   // 0x01067e70
struct tRectEdge;
extern "C" void __cdecl FUN_00e2e8d0(float, float, float, tRectEdge*, float*, float*, uint32_t*) throw(...);
struct UIMessage;
class cSPUIPosseItem_s00e2_4700 {
public:
    bool CustomWindowDoMessage(UIMessage*);
};
class cSPUIRolloverCivCityHall;
struct IconEntry {
    unsigned char node[0x10];
    u32 id;
    cIconInfo info;
};
struct EntryIter {
    IconEntry* p;
    EntryIter(const EntryIter& o) : p(o.p) {}
};
// This map lookup retains neither the key nor the returned iterator's address.
struct EntryMap { __declspec(noalias) EntryIter Find(const unsigned& key); }; // 0x00e5c780
struct IconPoint {
    float x, y;
    IconPoint() {}
    IconPoint(const IconPoint& p) : x(p.x), y(p.y) {}
    IconPoint(float x_, float y_) : x(x_), y(y_) {}
};
namespace EA { namespace UTFWinControls { class IWinText; } }
typedef EA::AutoRefCount<EA::UTFWinControls::IWinText> IconRef;
template<> IconRef& IconRef::operator=(EA::UTFWinControls::IWinText*);
void  __cdecl FUN_00e0f160(void* node);                         // 0x00e0f160
extern "C" void* __cdecl FUN_00e0f010(void* a, void* b, void* c) throw(...);          // 0x00e0f010
extern "C" void __stdcall e0e9a0(u32 begin, u32 end) throw(...);   // 0x00e0e9a0
struct CBaseWindow {
    void Shutdown();                    // 0x00961e80
};
struct CVec3Store {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
};
struct CMinimapWin {
    unsigned char mPad000[4];
    void*        mpWinIface;            // +0x004
    unsigned char mPad008[0x224 - 8];
    EA::Messaging::Server*   mpHandlerTarget;   // +0x224
    EA::Messaging::IHandler* mHandlerArg228;    // +0x228
    unsigned const*          mHandlerArg22c;    // +0x22c
    unsigned                 mHandlerArg230;    // +0x230
    int                      mHandlerArg234;    // +0x234
    unsigned char mPad238[0x244 - 0x238];
    IRefcount*   mpRef244;              // +0x244
    IRefcount*   mpRef248;              // +0x248
    IRefcount*   mpRef24c;              // +0x24c
    IRefcount*   mpRef250;              // +0x250
    IRefcount*   mpRef254;              // +0x254
    IRefcount*   mpRef258;              // +0x258
    unsigned char mPad25c[0x27c - 0x25c];
    u32          mField27c;             // +0x27c
    unsigned char mPad280[0x31c - 0x280];
    IconTree_s00e1_00e0 mIcons;
    void*        mpTreeAnchor;          // +0x320
    void*        mpTreeEnd;             // +0x324
    void*        mpTreeRoot;            // +0x328
    u8           mbTreeFlag;            // +0x32c
    unsigned char mPad32d[3];
    u32          mTreeCount;            // +0x330
    unsigned char mPad334[0x368 - 0x334];
    void*        mVecBegin;             // +0x368
    void*        mVecEnd;               // +0x36c
    unsigned char mPad370[0x980 - 0x370];
    IRefcount*   mpRef980;              // +0x980
    IRefcount*   mpRef984;              // +0x984
    IRefcount*   mpRef988;              // +0x988

    bool HandleNotification(cFeedbackEvent_s00e1_00e0__g7* event);     // 0x00e10220
    void Shutdown();                    // 0x00e10c80
};
// ---- items of slice s00e100e0_g7 end

// ---- declarations for the functions moved in from slices (address-named stand-ins) ----

// 0x00e0c2a0: cFadeMode::SetFade
struct cFadeSubObj_s00e0_c2a0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36();                // slot 36, offset 0x90
};
struct cFadeMode_s00e0_c2a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();                // slot 35, offset 0x8c

    cFadeSubObj_s00e0_c2a0 mSub;       // 0x04
    u8  mPad0008[0x348];
    float mFade;                       // 0x350
    u32 mPad354;
    u32 mPad358;
    u32 mFlags;                        // 0x35c

    void SetFade(float t);             // 0x00e0c2a0
};

// 0x00e0c490: MinimapView::SetAxes
struct Vec3_s00e0_c490 {
    float x, y, z;
    Vec3_s00e0_c490() {}
    Vec3_s00e0_c490(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct IViewSub_s00e0_c490 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Refresh();            // +0x90
};
struct MinimapView_s00e0_c490 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Update();             // +0x8c
    char pad[0x304 - 4];
    Vec3_s00e0_c490 mDir;              // +0x304
    Vec3_s00e0_c490 mUp;               // +0x310
    bool SetAxes(const Vec3_s00e0_c490* dir, const Vec3_s00e0_c490* up);
};
// v / |v|; the epsilon under the square root keeps a zero vector finite.
static inline Vec3_s00e0_c490 NormalizeAxis(const Vec3_s00e0_c490& v) {
    float inv = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    Vec3_s00e0_c490 scaled;
    scaled.x = v.x * inv;
    scaled.y = v.y * inv;
    scaled.z = v.z * inv;
    return Vec3_s00e0_c490(scaled.x, scaled.y, scaled.z);
}

// 0x00e0cba0 / 0x00e0ea40: lifted interfaces and globals
struct cSPVector3;
void UpdateSpaceMiniMapTexture(SP::cTerrainMapSet* pMapSet, unsigned char* pTexels, int nFirstRow, int nRows, const cSPVector3& vCenter);   // 0x00e0cba0
void UpdateZoomedMiniMapTexture(SP::cTerrainMapSet* pMapSet, unsigned char* pTexels, int nFirstRow, int nRows, const cSPVector3& vCenter, float fRange, bool bUpdateTable);   // 0x00e0c820

struct il2c_vc0_s00e0_ea40 { virtual void s0(); };
struct il2c_vc1_s00e0_ea40 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00e0_ea40 { virtual void s0(); };
struct il2c_vc3_s00e0_ea40 { virtual void s0(); virtual void s1(); };
extern "C" int __fastcall FUN_00e0ea40(char* self, int edx_unused, int a4);

// 0x00e0cea0: GetHorizonPoint
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33;
cSPVector3 GetZoomedMiniMapDirection(void* source, const Vector2& uv, const cSPVector3& center, float zoom);   // 0x00e0b2c0
extern "C" Mat33 Matrix33FromAxisAngle(const cSPVector3& axis, float angle) throw(...);   // 0x00453b20

// 0x00e0d100: DrawIcon helpers and globals
struct IAppModeTag_s00e0_d100 {
    virtual void a00();
    virtual void a04();
    virtual void a08();
    virtual void a0c();
    virtual void a10();
    virtual void a14();
    virtual void a18();
    virtual void a1c();
    virtual void a20();
    virtual void a24();
    virtual void a28();
    virtual void a2c();
    virtual void a30();
    virtual void a34();
    virtual void* GetModeTag();                             // +0x38
};
void ResetWindowScale(UIWindowInterface* w);                             // 0x00806fc0
extern "C" void SetWindowScale_00808210(UIWindowInterface* w, float s) throw(...);   // 0x00808210
extern const uint32_t g_minimapModeRotating;                             // 0x01654c10
extern float    g_iconRadius;                                            // 0x015a4be8
extern float    g_iconRadiusAlt;                                         // 0x015a4bec
extern float    g_iconAngleOffset;                                       // 0x015a4bfc
extern float    g_iconScale;                                             // 0x015a4be4

// 0x00e0b990: RefreshEffects
typedef unsigned long long u64_b990;
extern "C" void* SpaceGameGet() throw(...);                  // 0x01002bd0
extern "C" void* FUN_00ffbe50();                            // 0x00ffbe50
namespace SP { extern "C" void* CivModeStrategy() throw(...); }   // 0x00cf74c0
namespace SP { void* TribeModeStrategy(); }                  // 0x00cd40b0
struct UfoSimT_b990 { u32 FUN_00ffc350(float* a, int b, int c, int d, int e); };
struct AvatarT_b990 { u32 FUN_00c1c1d0(int a, float* b, float c, float d); };
struct SubObject_b146a0 { void FUN_00b146a0_s00b146a0(float* p, bool a, int b); };
struct CamCtlT_b990 {
    __forceinline void FUN_00b146a0(float* p, int a, int b) { ((SubObject_b146a0*)this)->FUN_00b146a0_s00b146a0(p, a != 0, b); }
    void FUN_00b16270();
};
struct CivStratT_b990 { u32 FUN_00cf8d70(int a); };
struct CityInputT_b990 { u32 FUN_00cf2520(int a, int b, float* c); };
struct CInputT_b990 { u32 FUN_00cd02d0(float* p); };
struct TM { unsigned int F_cd4460(int a); };            // 0x00cd4460
class cTribeModeStrategy;
void __fastcall FUN_00cd4b70(cTribeModeStrategy* self, int edx, int v);   // 0x00cd4b70
struct TribeStratT_b990 {
    __forceinline void FUN_00cd4b70(int a) { ((void (__thiscall*)(void*, int))::FUN_00cd4b70)(this, a); }
    __forceinline u32 FUN_00cd4460(u32 key) { return ((TM*)this)->F_cd4460((int)key); }
    u32 FUN_00cd6980(u32 key);
};
static inline void* VT_70_b990(void* p) {
    return ((void* (__thiscall*)(void*))*((void***)*(void**)p + 0x70 / 4))(p);
}

// @ 0x00e0a950
bool __cdecl FUN_00e0a950()
{
    if ((g_swLo | g_swHi) != 0) {
        __int64 t = ((const EA::Stopwatch*)&g_swLo)->GetElapsedTimeCycles();
        double d = (double)t;
        return d * g_16a203c < g_15a4cb8;
    }
    return false;
}

// @ 0x00e0a9a0
void __cdecl FUN_00e0a9a0(const Vector3* p, u32 a, u32 b)
{
    const u32* q = (const u32*)p;
    g_16a1fa0 = 1;
    g_16a2040 = q[0];
    g_16a2044 = q[1];
    g_16a2048 = q[2];
    g_fxA = a;
    g_fxB = b;
}

// @ 0x00e0a9e0
double __fastcall FUN_00e0a9e0(cPaletteGrid* ecx_this, void* edx, float a, float b)
{
    int i = SseFloorToInt(ecx_this->m218 * b);
    if (i < 0)
        i = 0;
    else if (i > 0x80)
        i = 0x80;
    float p = (float)ecx_this->mPal[i];
    int range;
    if (ecx_this->m239)
        range = 0x80;
    else
        range = 0x100;
    return (ecx_this->m21C * a - p) * range / (range - (p + p)) * ecx_this->m220;
}

// @ 0x00e0aa80
__declspec(noinline) inline float cPaletteGrid::RemapX(float x, float y)
{
    int i = SseFloorToInt(m218 * y);
    if (i < 0)
        i = 0;
    else if (i > 0x80)
        i = 0x80;
    float p = (float)mPal[i];
    int range;
    if (m239)
        range = 0x80;
    else
        range = 0x100;
    return (p + (range - (p + p)) * m21C * x / range) * m220;
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
void * CopyRecRange(void *, void *, void *);
void * DestroyRecRange(void *, void *, void *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x00e0ab30
bool __fastcall FUN_00e0ab30(cPaletteGrid* ecx_this, void* edx, float a, float b, u8* out)
{
    float t1006;
    int t1007;
    float t9;
    int t1012;
    int t1016;
    bool t1017;
    char* __restrict rp_self = (char*)ecx_this;
    char* __restrict rp_a12 = (char*)out;
    float t4 = (float)((cPaletteGrid*)ecx_this)->RemapX((float)0, b);
    if (a >= t4 && (t1006 = (float)(*(int*)(rp_self + 572)), t1007 = (int)ecx_this, t9 = (float)((cPaletteGrid*)t1007)->RemapX(t1006, b), t9 > a)) {
        t1012 = 1;
    } else {
        t1012 = 0;
    }
    *(unsigned char*)rp_a12 = (unsigned char)((unsigned char)t1012);
    return false;
}

// @ 0x00e0aba0
void __fastcall FUN_00e0aba0(cPaletteGrid* ecx_this, void* edx, void* obj)
{
    ((Mat4*)obj)->RotateZ(ecx_this->m354);
}

// @ 0x00e0abc0
bool __fastcall FUN_00e0abc0(cPaletteGrid* ecx_this, void* edx, u32 a, u32 b, u32 c, void* d)
{
    ((IWin*)ecx_this)->v94(d);
    return true;
}

struct cMinimapDirection { float x, y, z; };
// @ 0x00e0abe0
void __fastcall FUN_00e0abe0(cPaletteGrid* ecx_this, void* edx, cMinimapDirection v, char d)
{
    double ang = g_15a4bfc - atan2(v.y, v.x);
    float fa = (float)ang;
    double len = (double)v.x * (double)v.x;
    len += (double)v.y * (double)v.y;
    float fv = (float)atan2((double)v.z, sqrt(len));

    if (d != 0 || fv < ecx_this->m998)
        ecx_this->m998 = fv;
    if (d != 0 || fv > ecx_this->m99C) {
        ecx_this->m99C = fv;
        if (d != 0) {
            ecx_this->m990 = fa;
            ecx_this->m9A0 = fa;
            ecx_this->m994 = fa;
            return;
        }
    }
    if (fabs(ang - (double)ecx_this->m9A0) > (double)g_15a4c00) {
        if (ecx_this->m9A0 > fa)
            fa = g_16a2024 + fa;
        else
            fa = fa - g_16a2024;
    }
    if (fa < ecx_this->m990)
        ecx_this->m990 = fa;
    if (fa > ecx_this->m994)
        ecx_this->m994 = fa;
}

// @ 0x00e0ad00
void __fastcall FUN_00e0ad00(cPaletteGrid* ecx_this, void* edx, u32 flags)
{
    ecx_this->m35C |= flags;
}

static __forceinline int RedOf(u32 color) { return (color >> 16) & 0xff; }
static __forceinline int GreenOf(u32 color) { return (color >> 8) & 0xff; }
static __forceinline int BlueOf(u32 color) { return color & 0xff; }
static __forceinline u32 PackArgb(int a, int r, int g, int b) { return (((a << 8 | r) << 8 | g) << 8) | b; }

// Fills both 256-entry palettes at buf: black up to rampColor below index count, a five-entry edge line, then lowColor to
// highColor. The second palette is the first with its brightness scaled by divisor / 16.
// @ 0x00e0ad10
__declspec(noinline) void UpdatePallete(unsigned int * buf, int count, unsigned int lowColor, unsigned int highColor, unsigned int rampColor, unsigned int divisor)
{
    const int kPaletteSize = 256;
    const int rampR = RedOf(rampColor), rampG = GreenOf(rampColor), rampB = BlueOf(rampColor);
    const int lowR = RedOf(lowColor), lowG = GreenOf(lowColor), lowB = BlueOf(lowColor);
    const int deltaR = RedOf(highColor) - lowR, deltaG = GreenOf(highColor) - lowG, deltaB = BlueOf(highColor) - lowB;
    const int scaledCount = (count << 4) / divisor;
    const int rest = 255 - count;

    for (int i = 0; i < kPaletteSize; ++i) {
        if (i <= count && count != 0) {
            buf[i] = PackArgb(0xff, i * rampR / count, i * rampG / count, i * rampB / count);
            buf[i + kPaletteSize] = PackArgb(0xff, i * rampR / scaledCount, i * rampG / scaledCount, i * rampB / scaledCount);
        } else if (i - count < 5) {
            buf[i] = 0xffbe9f50;
            buf[i + kPaletteSize] = 0xffae8f40;
        } else {
            const u32 r = (i - count) * deltaR / rest + lowR;
            const u32 g = (i - count) * deltaG / rest + lowG;
            const u32 b = (i - count) * deltaB / rest + lowB;
            const u32 color = ((r & 0xff) << 16) | ((g & 0xff) << 8) | (b & 0xff);
            buf[i] = color | 0xff000000;
            buf[i + kPaletteSize] = PackArgb(0xff, (RedOf(color) * divisor) >> 4, (GreenOf(color) * divisor) >> 4,
                                             (BlueOf(color) * divisor) >> 4);
        }
    }
}

// @ 0x00e0af90
// Hands a layer its window's screen rectangle in clip space (-1..1, y up): the low and high corner and one over the size.
__declspec(noinline) void __cdecl RebuildBaseWindow(IWin* win) throw(...)
{
    const cScreenSize screen = *(const cScreenSize*)((IWin*)Renderer_0067dd50())->v1C();
    float rect[4];
    SPUIHelpers_GetBoundingScreenRect_00808d20(rect, win, 0);

    float left = ClampToUnit((1.0f / (float)screen.mWidth * rect[0] - 0.5f) * 2.0f);
    float top = -ClampToUnit((1.0f / (float)screen.mHeight * rect[1] - 0.5f) * 2.0f);
    float right = ClampToUnit((1.0f / (float)screen.mWidth * rect[2] - 0.5f) * 2.0f);
    float bottom = -ClampToUnit((1.0f / (float)screen.mHeight * rect[3] - 0.5f) * 2.0f);

    IWin* child = win->v4C();
    LayerWinProc* layer = child ? (LayerWinProc*)child->v0C(0x5234b49) : 0;
    layer->SetFloat(MinOf(left, right), 0);
    layer->SetFloat(MinOf(top, bottom), 1);
    layer->SetFloat(MaxOf(left, right), 2);
    layer->SetFloat(MaxOf(top, bottom), 3);
    layer->SetFloat(fabsf(1.0f / (right - left)), 4);
    layer->SetFloat(fabsf(1.0f / (bottom - top)), 5);
}

// @ 0x00e0b230
__declspec(noinline) void __fastcall FUN_00e0b230(cPaletteGrid2* ecx_this, void* edx, ISlot* arg)
{
    ISlot* old = (ISlot*)ecx_this->mTarget;
    if (arg != old) {
        if (arg != 0)
            arg->v00();
        ecx_this->mTarget = (IWin*)arg;
        if (old != 0)
            old->v04();
    }
    IWin* w = &ecx_this->mWin;
    w->v7C(0x10, 1);
    w->v7C(0x40, 1);
}

// @ 0x00e0b290
bool __fastcall FUN_00e0b290(cPaletteGrid2* ecx_this, void* edx, void* arg)
{
    IWin* t = ecx_this->mTarget;
    if (t != 0)
        return t->v88(arg, &ecx_this->mWin);
    return true;
}

struct cMapUV { float x, y; cMapUV(float fx, float fy) : x(fx), y(fy) {} };
#pragma intrinsic(atan2, sqrt, sin, cos)
static __forceinline float DirectionElevation(const cSPVector3& v) { return atan2f(v[2], sqrtf(v[0] * v[0] + v[1] * v[1])); }
static __forceinline float DirectionAzimuth(cSPVector3 v) { return g_15a4bfc - atan2f(v.y, v.x); }

// @ 0x00e0b2c0
// The direction shown at `uv` on the map zoomed around `center`, the inverse of GetZoomedMiniMapUVFromPos2.
cSPVector3 GetZoomedMiniMapDirection(void*, const Vector2& uv, const cSPVector3& center, float zoom)
{
    cSPVector3 direction(0.0f, 0.0f, 0.0f);
    const cMapUV fromEdge(1.0f - uv.x, 1.0f - uv.y);
    const float elevation = DirectionElevation(center) - zoom * 0.5f + fromEdge.y * zoom;
    direction.x = direction.y = cosf(elevation);
    const float azimuth = DirectionAzimuth(center) - zoom + fromEdge.x * zoom * 2.0f;
    direction.x *= sinf(azimuth);
    direction.y *= cosf(azimuth);
    direction.z = sinf(elevation);
    return direction;
}

// The projection's vectors: a map point, and a direction from the planet's centre.
struct cMapPoint { float x, y; cMapPoint(float fx, float fy) : x(fx), y(fy) {} };
struct cMapDirection { float x, y, z; };
extern const float kMapPi;                                 // 0x015a4c00
extern const float kMapHalfPi;                             // 0x015a4bfc
#pragma intrinsic(atan2, sqrt)
static __forceinline float MapElevation(float x, float y, float z) { return atan2f(z, sqrtf(x * x + y * y)); }
static __forceinline float MapAzimuth(float x, float y) { return kMapHalfPi - atan2f(y, x); }
static __forceinline void GetCenterAngles(const cMapDirection& v, float& azimuth, float& elevation)
{
    const float y = v.y, x = v.x, z = v.z;
    elevation = MapElevation(x, y, z);
    azimuth = MapAzimuth(x, y);
}
static __forceinline void GetPointAngles(const cMapDirection& v, float& azimuth, float& elevation)
{
    const float y = v.y, x = v.x, z = v.z;
    azimuth = MapAzimuth(x, y);
    elevation = MapElevation(x, y, z);
}

// @ 0x00e0b350
// Where a direction lies on the map zoomed around another: (0, 0) to (1, 1) inside it. A map that does not show the
// whole planet clamps the point to its edge, and gives the angle towards a point outside.
cMapPoint GetZoomedMiniMapUVFromPos2(int, const cMapDirection& pos, const cMapDirection& center, float zoom, float* outsideAngle)
{
    cMapPoint uv(0.0f, 0.0f);
    float left, bottom;
    GetCenterAngles(center, left, bottom);
    bottom -= zoom * 0.5f;
    left -= zoom;
    float azimuth, elevation;
    GetPointAngles(pos, azimuth, elevation);

    // take the short way round
    if (left > 0.0f) {
        if (azimuth < 0.0f)
            azimuth += g_16a2024;
        if (fabsf(azimuth - left) > kMapPi)
            left += g_16a2024;
    } else if (azimuth > 0.0f) {
        azimuth -= g_16a2024;
        if (fabsf(azimuth - left) > kMapPi)
            left -= g_16a2024;
    }

    const float u = 1.0f - (azimuth - left) / (zoom * 2.0f);
    const float v = 1.0f - (elevation - bottom) / zoom;
    uv.y = v;
    uv.x = u;
    if (zoom < kMapPi) {
        if (outsideAngle && (uv.x > 1.0f || uv.y > 1.0f || uv.x < 0.0f || uv.y < 0.0f))
            *outsideAngle = atan2f(uv.y - 0.5f, uv.x - 0.5f);
        uv.y = SseClamp01(uv.y);
        uv.x = SseClamp01(uv.x);
    }
    return uv;
}

// @ 0x00e0b580
// The sums below add their terms in the order the code adds them.
static __forceinline float DotXZY(const cSPVector3& a, const cSPVector3& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}
static __forceinline float DotZXY(const cSPVector3& a, const cSPVector3& b)
{
    float sum = a.z * b.z;
    sum += a.x * b.x;
    sum += a.y * b.y;
    return sum;
}
static __forceinline float InverseLengthOf(const cSPVector3& v) { return 1.0f / sqrtf(DotXZY(v, v) + 1e-08f); }
static __forceinline float InverseLengthXYZ(const cSPVector3& v)
{
    const float z = v.z, y = v.y, x = v.x;
    float sum = x * x;
    sum += y * y;
    sum += z * z;
    return 1.0f / sqrtf(sum + 1e-08f);
}
static __forceinline void CopyVector(cSPVector3& to, const cSPVector3& from)
{
    to.x = from.x;
    to.z = from.z;
    to.y = from.y;
}
static __forceinline cSPVector3 ScaledBy(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline void SetToUnit(cSPVector3& unit, const cSPVector3& v)
{
    const float scale = InverseLengthOf(v);
    unit.x = v.x * scale;
    unit.y = v.y * scale;
    unit.z = v.z * scale;
}
// Sets `right` to the unit vector square to `a` (whose y and z are `y` and `z`) and to `up`, of which `axis` is a copy.
static __forceinline void SetToUnitCross(cSPVector3& right, const cSPVector3& a, float y, float z, const cSPVector3& up, const cSPVector3& axis)
{
    const cSPVector3 side(y * axis.z - z * axis.y, z * up.x - a.x * axis.z, a.x * axis.y - y * up.x);
    SetToUnit(right, side);
}
// Sets `tangent` to the direction of the part of `v` square to `up`.
static __forceinline void SetToUnitRejection(cSPVector3& tangent, const cSPVector3& v, const cSPVector3& up, const cSPVector3& axis)
{
    float height = axis.y * v.y;
    height += axis.z * v.z;
    height += up.x * v.x;
    const cSPVector3 level(v.x - up.x * height, v.y - axis.y * height, v.z - axis.z * height);
    SetToUnit(tangent, level);
}
// The axes of the map around `up` at `direction`: `right` is square to `forward`, `tangent` lies along `direction`.
// Returns the cosine of the angle between `forward` and `tangent`.
static __forceinline float GetMapAxes(const cSPVector3& direction, const cSPVector3& forward, const cSPVector3& up, cSPVector3& right, cSPVector3& tangent)
{
    const float y = forward.y, z = forward.z;
    cSPVector3 axis;
    CopyVector(axis, up);
    SetToUnitCross(right, forward, y, z, up, axis);
    SetToUnitRejection(tangent, direction, up, axis);
    float cosine = z * tangent.z;
    cosine += y * tangent.y;
    cosine += forward.x * tangent.x;
    return cosine;
}

// Where a direction lies on the map around `up`: across, its angle about `up` measured from `forward`; along, its angle
// from `up`. Outside of the space and civilization modes the map is the plain zoomed one.
cMapPoint FUN_00e0b580(void* mapSet, const cSPVector3& position, const cSPVector3& forward, const cSPVector3& up, float zoom, float* outsideAngle)
{
    const SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode != SP::kSpaceMode && mode != SP::kCivMode) {
        return GetZoomedMiniMapUVFromPos2((int)mapSet, (const cMapDirection&)position, (const cMapDirection&)forward, zoom, outsideAngle);
    }
    const cSPVector3 direction(ScaledBy(position, InverseLengthXYZ(position)));
    cSPVector3 right, tangent;
    float angle = acosf(-ClampToUnit(GetMapAxes(direction, forward, up, right, tangent)));
    float turn = right.x * tangent.x;
    turn += right.z * tangent.z;
    turn += right.y * tangent.y;
    if (turn < 0.0f)
        angle = g_16a2024 - angle;
    cMapPoint uv(0.0f, 0.0f);
    uv.x = angle / (zoom * 2.0f);
    uv.y = acosf(ClampToUnit(DotZXY(up, direction))) / zoom;
    if (zoom < kMapPi) {
        uv.y = SseClamp01(uv.y);
        uv.x = SseClamp01(uv.x);
    }
    return cMapPoint(uv.x, uv.y);
}

// @ 0x00e0b970
void cSPUIMinimapWin::FUN_00e0b970()
{
    void* p = mpField254;
    if (p)
        return VT_90((char*)p + 4);
}

class cSPCreatureBase_s00c1_bad0 {
public:
    void MoveToPointAtSpeed(void*, struct Vec3f*, float, float);  // 0x00c1c1d0
};
class cTerrainCameraController { public: void FUN_00b16270(); };  // 0x00b16270
namespace SP { class cSpatialObject; class cCivModeStrategy { public: void SetCameraTrackObject(cSpatialObject* object); }; }  // 0x00cf8d70
class cTribeModeStrategy_s00cd6980 { public: void RaiseEvent(uint32_t eventHash); };  // 0x00cd6980
namespace SP { struct cSPSimulatorPlayerUFO_s00ff_c230 { void SetPlanetDestination(float* dest, unsigned char a, unsigned char b, unsigned char c, unsigned char d); }; }  // 0x00ffc350
struct TribeStrategy_e0b990 {
    __forceinline bool HasEvent(u32 key) { return (unsigned char)((TM*)this)->F_cd4460((int)key) != 0; }                 // 0x00cd4460
    __forceinline void RaiseEvent(u32 key) { ((cTribeModeStrategy_s00cd6980*)this)->RaiseEvent(key); }                   // 0x00cd6980
    __forceinline void SetCameraTrackObject(int a) { ((void (__thiscall*)(void*, int))::FUN_00cd4b70)(this, a); }        // 0x00cd4b70
    __forceinline void ReleaseTarget() {
        SetCameraTrackObject(0);
        if (!HasEvent(0x56d1871) && HasEvent(0x64be5ff))
            RaiseEvent(0x64d44f9);
    }
};
// restarts the effect stopwatch
static __forceinline void RestartStopwatch_e0b990(EA::Stopwatch& watch)
{
    if (watch.mnUnits == EA::Stopwatch::kUnitsCPUCycles)
        watch.mnStartTime = __rdtsc();
    else {
        unsigned __int64 now;
        QueryPerformanceCounter((PerfCount*)&now);
        watch.mnStartTime = now;
    }
    watch.mnTotalElapsedTime = 0;
}
static inline float LengthSquared_e0b990(cSPVector3 v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
static inline cSPVector3 Subtract_e0b990(const float* a, const float* b)
{
    return cSPVector3(a[0] - b[0], a[1] - b[1], a[2] - b[2]);
}

// @ 0x00e0b990
bool cSPUIMinimapWin::OnMouseDownInternal(float* p2, int p3, void* p4, char p5)
{
    bool effectActive = FUN_00e0a950();
    RestartStopwatch_e0b990((EA::Stopwatch&)g_minimapStopwatch);
    g_16a1fa0 = 0;
    cSPVector3 delta = Subtract_e0b990(p2, mVec304);
    if (LengthSquared_e0b990(delta) > 0.001f) {
        SP::eGameMode mode = SP::GetCurrentGameMode();
        if (mode == SP::kSpaceMode) {
            if (!(*((u8*)SP::GameTimeManager() + 0x48) & 1) && SpaceGameGet() && GetUniverseContext() == 0)
                ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)FUN_00ffbe50())->SetPlanetDestination(p2, 0, 1, 0, 0);
        } else if (mode == 0x1654c01) {
            SP::cSPCreatureAnimal* avatar = SP::NounManager()->GetAvatar();
            if (avatar)
                ((cSPCreatureBase_s00c1_bad0*)avatar)->MoveToPointAtSpeed((void*)2, (Vec3f*)p2, 1.0f, 2.0f);
        } else {
            CamCtlT_b990* camera = (CamCtlT_b990*)SP::ActiveGameCamera();
            if (camera) {
                if (mode == SP::kCivMode) {
                    if (p5) {
                        if (p3 == 0x3ea) {
                            ((CityInputT_b990*)((SP::cSPUIFeedListItem*)SP::CivModeStrategy())->GetWebpageID())->FUN_00cf2520(0, 2, p2);
                        } else {
                            camera->FUN_00b146a0(p2, 1, 0);
                            ((cTerrainCameraController*)camera)->FUN_00b16270();
                            ((SP::cCivModeStrategy*)SP::CivModeStrategy())->SetCameraTrackObject(0);
                        }
                    } else if (effectActive) {
                        if (p3 == 0x3e8) {
                            camera->FUN_00b146a0(p2, 1, 1);
                            ((SP::cCivModeStrategy*)SP::CivModeStrategy())->SetCameraTrackObject(0);
                        }
                    } else {
                        FUN_00e0a9a0((const Vector3*)p2, p3, (u32)p4);
                    }
                } else {
                    if (p5) {
                        TribeStrategy_e0b990* strategy = (TribeStrategy_e0b990*)SP::TribeModeStrategy();
                        if (p3 == 0x3ea) {
                            ((CInputT_b990*)VT_70_b990(strategy))->FUN_00cd02d0(p2);
                        } else {
                            camera->FUN_00b146a0(p2, 1, 0);
                            ((cTerrainCameraController*)camera)->FUN_00b16270();
                            strategy->ReleaseTarget();
                        }
                    } else if (effectActive) {
                        if (p3 == 0x3e8) {
                            camera->FUN_00b146a0(p2, 1, 1);
                            ((TribeStrategy_e0b990*)SP::TribeModeStrategy())->ReleaseTarget();
                        }
                    } else {
                        FUN_00e0a9a0((const Vector3*)p2, p3, (u32)p4);
                    }
                }
            }
        }
    }
    return false;
}

// A 2D map position; 0x00e0b580 returns one by value.
struct MapPos_e0bcb0
{
    float x, y;
    MapPos_e0bcb0() {}
    MapPos_e0bcb0(float a, float b) : x(a), y(b) {}
    float& operator[](int i) { return (&x)[i]; }
};

static inline SP::cITerrainSphere* TerrainSphere_e0bcb0()
{
    SP::cPlanetModel* model = SP::PlanetModel();
    SP::cITerrainSphere* sphere = model ? model->mpISphere : 0;
    _ReadWriteBarrier();    // keeps retail's second null test, as in 0x00c9d030
    return sphere;
}

// @ 0x00e0bcb0
char cSPUIMinimapWin::ProjectCenter(float* p2, float* pOut, void* p4)
{
    SP::cITerrainSphere* sphere = TerrainSphere_e0bcb0();
    if (sphere && sphere->GetMapSet()) {
        MapPos_e0bcb0& out = *(MapPos_e0bcb0*)pOut;
        out = ((MapPos_e0bcb0 (__cdecl*)(void*, float*, float*, float*, float, void*))FUN_00e0b580)(sphere->GetMapSet(), p2, mVec338, mVec344, mF350, p4);
        out[1] *= (float)mI240;
        out[0] = ((cPaletteGrid*)this)->RemapX((float)mI23C * out[0], out[1]);
        return 1;
    }
    return 0;
}

// @ 0x00e0bd70
ObjB* ObjB::FUN_00e0bd70(const ObjB& o)
{
    m0  = o.m0;
    m4  = o.m4;
    m8  = o.m8;
    mC  = o.mC;
    m10 = o.m10;
    mRef = o.mRef;
    if (mRef)
        RefAddRef(mRef);
    m18 = o.m18;
    m1C = o.m1C;
    m20 = o.m20;
    return this;
}

// @ 0x00e0bdc0
ObjC* ObjC::FUN_00e0bdc0(const ObjC& o)
{
    m0  = o.m0;
    m4  = o.m4;
    m8  = o.m8;
    mC  = o.mC;
    m10 = o.m10;
    _ReadWriteBarrier();
    void* nv = o.mRef;
    if (nv != mRef) {
        void* old = mRef;
        if (nv)
            RefAddRef(nv);
        mRef = nv;
        if (old)
            RefRelease(old);
    }
    m18 = o.m18;
    m1C = o.m1C;
    m20 = o.m20;
    return this;
}

// @ 0x00e0be50
void cSPUIMinimapWin::FUN_00e0be50()
{
    void* base = this ? (char*)this + 4 : 0;
    UIWindowInterface* nv = CreateDefaultWindow((UIWindowInterface*)base);
    void* old = mpField98C;
    if (nv != old) {
        if (nv)
            RefAddRef(nv);
        mpField98C = nv;
        if (old)
            RefRelease(old);
    }
    VT_7C(mpField98C, 0x10, 1);
    VT_7C(mpField98C, 1, 0);
    SetWindowImageFromLayout(mpField98C, mpField258, 0x24a451fc, -1);
    void* r = VT_A8(mpField98C);
    if (r) {
        float pos[2];
        VT_18(r, pos, 0, 0);
        VT_74(mpField98C, pos[0], pos[1]);
    }
    VT_EC((char*)this + 4, mpField98C);
}

// The icon and window views ComputeIconPositionFromMinimapCoords works with.
struct cMinimapArea {
    float mLeft, mTop, mRight, mBottom;
    cMinimapArea(const cMinimapArea& o) : mLeft(o.mLeft), mTop(o.mTop), mRight(o.mRight), mBottom(o.mBottom) {}
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
};
struct cMinimapAreaWindow {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual const cMinimapArea& GetArea();                 // +0x38
};
struct cMinimapIconWindow : cMinimapAreaWindow {
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void SetLocation(float x, float y);            // +0x64
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(uint32_t flag, bool on);          // +0x7c
};
struct cModeApp {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual uint32_t GetGameMode();                        // +0x38
};

// @ 0x00e0bf40
// Centres an icon on a minimap point: outside the map area it is hidden, or in the modes with a full map pushed back in.
void cSPUIMinimapWin::ComputeIconPositionFromMinimapCoords(float* p2, void* p3, char p4)
{
    cMinimapIconWindow* const icon = (cMinimapIconWindow*)p3;
    const cMinimapArea iconArea = icon->GetArea();
    float x = p2[0];
    float y = p2[1];
    const float iconWidth = iconArea.Width();
    const float iconHeight = iconArea.Height();
    bool visible = true;
    const float inset = GetRowInset(y);
    const float right = ((cMinimapAreaWindow*)&mpObj4)->GetArea().Width() - inset;
    const uint32_t mode = ((cModeApp*)SP::App())->GetGameMode();

    if ((mode == 0x1654c02 || (mode == 0x1654c10 && !p4)) && (x < inset + iconWidth * 2.0f || x > right - iconWidth * 2.0f)) {
        visible = false;
        x -= iconWidth * 0.5f;
    } else if (x < inset + iconWidth * 0.5f) {
        x = inset;
    } else if (x > right - iconWidth * 0.5f) {
        x = right - iconWidth;
    } else {
        x -= iconWidth * 0.5f;
    }

    const float halfHeight = iconHeight * 0.5f;
    if ((mode == 0x1654c02 || (mode == 0x1654c10 && !p4)) &&
        (y < halfHeight || y > ((cMinimapAreaWindow*)&mpObj4)->GetArea().Height() - halfHeight)) {
        visible = false;
        y -= halfHeight;
    } else if (y < halfHeight) {
        y = 0.0f;
    } else if (y > ((cMinimapAreaWindow*)&mpObj4)->GetArea().Height() - halfHeight) {
        y = ((cMinimapAreaWindow*)&mpObj4)->GetArea().Height() - iconHeight;
    } else {
        y -= halfHeight;
    }

    icon->SetFlag(1, visible);
    icon->SetLocation(x, y);
}

// @ 0x00e0c1f0
void cSPUIMinimapWin::FUN_00e0c1f0(float* v)
{
    float inv = 1.0f / sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + kEpsilon);
    float t[3];
    t[0] = v[0] * inv;
    t[1] = v[1] * inv;
    t[2] = v[2] * inv;
    cSPVector3 n;
    n.x = t[0];
    n.y = t[1];
    n.z = t[2];
    cSPVector3* __restrict dst = (cSPVector3*)mVec338;
    *dst = n;
    VT_90((char*)this + 4);
    VT_8C(this);
    mFlags35C |= 3;
}

// Limits of the zoom that shows every point of interest, in radians
static float sMinPoiSpan = kMapPi * 0.125f;             // 0x016a2064
static float sMaxPoiSpan = kMapPi;                           // 0x016a2068
static float sPoiMargin = kMapHalfPi * 0.15f;          // 0x016a206c

// @ 0x00e0c320  zoom and centre the minimap so that every point of interest fits
void cSPUIMinimapWin::FUN_00e0c320(bool refresh)
{
    const float lonMin = mPoiLonMin - sPoiMargin;
    mPoiLonMin = lonMin;
    const float lonMax = mPoiLonMax + sPoiMargin;
    mPoiLonMax = lonMax;
    const float latMin = mPoiLatMin - sPoiMargin;
    mPoiLatMin = latMin;
    const float latMax = mPoiLatMax + sPoiMargin;
    mPoiLatMax = latMax;

    float span = lonMax - lonMin;                            // the map is twice as wide as it is high
    if (span < (latMax - latMin) * 2.0f)
        span = (latMax - latMin) * 2.0f;
    if (sMinPoiSpan > span)
        span = sMinPoiSpan;

    const float center = (lonMax - lonMin) * 0.5f + lonMin;
    mPoiLonMin = center - span * 0.5f;
    mPoiLonMax = span * 0.5f + center;

    bool fits = true;
    if (span > sMaxPoiSpan) {
        span = kMapHalfPi * 0.5f;
        fits = false;
    }
    const float zoom = span * 0.5f;
    mF350 = zoom;

    if (fits) {
        const float lat = (mPoiLatMax - mPoiLatMin) * 0.5f + mPoiLatMin;
        const float lon = zoom + mPoiLonMin;
        float v[3];
        v[0] = sinf(lon) * cosf(lat);
        v[1] = cosf(lat) * cosf(lon);
        v[2] = sinf(lat);
        FUN_00e0c1f0(v);
    }
    if (refresh) {
        VT_90((char*)this + 4);
        VT_8C(this);
        mFlags35C |= 3;
    }
}

// @ 0x00e0c2a0
void cFadeMode_s00e0_c2a0::SetFade(float t)
{
    float v = SseClamp(t, 0.0f, 1.0f);
    mFade = (1.0f - v) * 3.14159274f;
    mSub.s36();
    v35();
    mFlags |= 3;
}

// @ 0x00e0c490
bool MinimapView_s00e0_c490::SetAxes(const Vec3_s00e0_c490* dir, const Vec3_s00e0_c490* up)
{
    mDir = *dir;
    mDir = NormalizeAxis(mDir);
    mUp = *up;
    mUp = NormalizeAxis(mUp);
    ((IViewSub_s00e0_c490*)((char*)this + 4))->Refresh();
    Update();
    return true;
}

// @ 0x00e0c610
void* cRec28Copy::Copy(const u32* src, const u32* args)
{
    char* dst = (char*)this;
    *(u32*)(dst + 0x00) = *src;
    *(u32*)(dst + 0x04) = args[0];
    *(f32*)(dst + 0x08) = *(f32*)&args[1];
    *(f32*)(dst + 0x0c) = *(f32*)&args[2];
    *(f32*)(dst + 0x10) = *(f32*)&args[3];
    *(u32*)(dst + 0x14) = args[4];
    void* p18 = (void*)args[5];
    *(void**)(dst + 0x18) = p18;
    if (p18 != 0)
        VT_00_0(p18);
    *(f32*)(dst + 0x1c) = *(f32*)&args[6];
    *(u32*)(dst + 0x20) = args[7];
    *(u32*)(dst + 0x24) = args[8];
    return dst;
}

// @ 0x00e0c670
void* cRec14Copy::Copy(const cRec14* src)
{
    char* dst = (char*)this;
    *(u32*)(dst + 0x00) = *(u32*)((char*)src + 0x00);
    *(u32*)(dst + 0x04) = *(u32*)((char*)src + 0x04);
    *(u8*)(dst + 0x08) = *(u8*)((char*)src + 0x08);
    void* p0c = *(void**)((char*)src + 0x0c);
    *(void**)(dst + 0x0c) = p0c;
    if (p0c != 0)
        VT_00_0(p0c);
    void* p10 = *(void**)((char*)src + 0x10);
    *(void**)(dst + 0x10) = p10;
    if (p10 != 0)
        VT_00_0(p10);
    return dst;
}

// @ 0x00e0c6b0
void* cRec28CopyB::Copy(const cRec28* src)
{
    char* dst = (char*)this;
    *(u32*)(dst + 0x00) = src->mField00;
    void* ptr04 = (void*)src->mField04;
    *(u32*)(dst + 0x04) = (u32)ptr04;
    *(f32*)(dst + 0x08) = *(f32*)&src->mField08;
    *(f32*)(dst + 0x0c) = *(f32*)&src->mField0c;
    *(f32*)(dst + 0x10) = *(f32*)&src->mField10;
    u32 v14 = src->mField14;
    *(u32*)(dst + 0x14) = v14;
    void* ptr18 = src->mpField18;
    *(void**)(dst + 0x18) = ptr18;
    if (ptr18 != 0)
        VT_00_0(ptr18);
    *(f32*)(dst + 0x1c) = *(f32*)&src->mField1c;
    *(u32*)(dst + 0x20) = src->mField20;
    *(u32*)(dst + 0x24) = src->mField24;
    return dst;
}

// The 0x10-byte refcounted sub-record at +0x04 of a 0x14-byte record.  Its
// assignment retains the two interface pointers.
struct cRecSubCopy {
    void* mp00;                         // +0x00
    u8    mb04;                         // +0x04
    u8    mPad05[3];                    // +0x05
    void* mp08;                         // +0x08
    void* mp0c;                         // +0x0c

    cRecSubCopy& operator=(const cRecSubCopy& o)
    {
        mp00 = o.mp00;
        mb04 = o.mb04;
        mp08 = o.mp08;
        if (mp08 != 0)
            VT_00_0(mp08);
        mp0c = o.mp0c;
        if (mp0c != 0)
            VT_00_0(mp0c);
        return *this;
    }
};

struct cRec14CopyB {
    u32        mField00;                // +0x00
    cRecSubCopy mSub;                   // +0x04
};

struct il2c_vc0_s00e0c710 {
    virtual void s0();
};
struct il2c_vc1_s00e0c710 {
    virtual void s0();
};
// @ 0x00e0c710
void* __cdecl CopyRecRange(void* first, void* last, void* dst)
{
    if ((*(int*)&first) != (int)last) {
        int t1006 = (*(int*)&first) + 12;
        int t1007 = (*(int*)&dst) + 12;
        do {
            if ((*(int*)&dst) != 0) {
                *(int*)((char*)((*(int*)&dst))) = *(int*)((char*)((*(int*)&first)));
                *(int*)((char*)t1007 - 8) = *(int*)((char*)t1006 - 8);
                *(unsigned char*)((char*)t1007 - 4) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1006 - 4));
                int t1011 = *(int*)t1006;
                *(int*)t1007 = t1011;
                if (t1011 != 0) {
                    ((il2c_vc0_s00e0c710*)t1011)->s0();
                }
                int t1017 = *(int*)((char*)t1006 + 4);
                *(int*)((char*)t1007 + 4) = t1017;
                if (t1017 != 0) {
                    ((il2c_vc1_s00e0c710*)t1017)->s0();
                }
            }
            (*(int*)&first) = (int)((*(int*)&first) + 20);
            t1006 = t1006 + 20;
            (*(int*)&dst) = (int)((*(int*)&dst) + 20);
            t1007 = t1007 + 20;
        } while ((*(int*)&first) != (int)last);
        return (void*)(*(int*)&dst);
    }
    return (void*)((int)((*(int*)&dst)));
}

// @ 0x00e0c780
void* __cdecl DestroyRecRange(void* first, void* last, void* dst)
{
    if (first != last) {
        char* q = (char*)first + 0x0c;
        do {
            if (*(void**)(q + 0x04) != 0)
                VT_04_0(*(void**)(q + 0x04));
            if (*(void**)(q) != 0)
                VT_04_0(*(void**)(q));
            first = (char*)first + 0x14;
            q += 0x14;
            dst = (char*)dst + 0x14;
        } while (first != last);
    }
    return dst;
}

// @ 0x00e0c7d0
void* cTerrainRenderer::Destroy(u8 flags)
{
    if (mpField210 != 0)
        VT_04_0(mpField210);
    if (mpField20c != 0)
        VT_04_0(mpField20c);
    ((WindowLayout*)this)->WindowLayout::~WindowLayout();
    if ((flags & 1) != 0)
        EA::UTFWin::MultiHeapObject::operator delete(this);
    return this;
}

// The planet's height map as the space minimap reads it: one 16 bit height per texel, face after face.
struct cSpaceMapHeights : public SP::cTerrainMapBase {
    unsigned short* mpHeights;                                   // +0x10
};

// Angles are counted in 256ths of a turn; the table goes on past one turn so that sines and cosines share it.
float sSpaceMapSin[768];                                  // 0x016a2ca8
float* spSpaceMapLonSin = sSpaceMapSin;                   // 0x015a4cc0
float* spSpaceMapLatSin = sSpaceMapSin + 128;             // 0x015a4cc4: rows start half a turn on

static __forceinline SP::cCubeMapCoord AxesToCubeMap(const float& x, const float& y, const float& z)
{
    SP::cCubeMapCoord coord;
    const float ax = fabsf(x);
    const float ay = fabsf(y);
    const float az = fabsf(z);
    if (az >= ax && az >= ay) {
        coord.mU = (x / z + 1.0f) * 0.5f;
        coord.mV = (y / az + 1.0f) * 0.5f;
        coord.mFace = (z >= 0.0f) ? SP::kFace_PZ : SP::kFace_NZ;
    } else if (ay >= ax) {
        coord.mU = (z / y + 1.0f) * 0.5f;
        coord.mV = (x / ay + 1.0f) * 0.5f;
        coord.mFace = (y >= 0.0f) ? SP::kFace_PY : SP::kFace_NY;
    } else {
        coord.mU = (y / x + 1.0f) * 0.5f;
        coord.mV = (z / ax + 1.0f) * 0.5f;
        coord.mFace = (x >= 0.0f) ? SP::kFace_PX : SP::kFace_NX;
    }
    return coord;
}

static __forceinline SP::cCubeMapCoord DirectionToCubeMap(const cSPVector3& v)
{
    const float x = v.x;
    const float y = v.y;
    const float z = v.z;
    return AxesToCubeMap(x, y, z);
}

// The zoomed minimap's table: sines and cosines of the 128 latitudes, then of the 256 longitudes it shows.
float sZoomedMapTable[768];                               // 0x016a20a8
float* spZoomedMapTable = sZoomedMapTable;                // 0x015a4cbc

// @ 0x00e0c820
// Writes nRows rows of the 256 x 128 height texture of the zoomed minimap: fRange radians of latitude and twice that of
// longitude around vCenter. bUpdateTable recomputes the angle table after the center or the range changed.
void UpdateZoomedMiniMapTexture(SP::cTerrainMapSet* pMapSet, unsigned char* pTexels, int nFirstRow, int nRows, const cSPVector3& vCenter, float fRange, bool bUpdateTable)
{
    static float* spLatCos = spZoomedMapTable + 128;
    static float* spLonSin = spLatCos + 128;
    static float* spLonCos = spLonSin + 256;
    static int sbTableReady = 0;
    if (!sbTableReady || bUpdateTable) {
        sbTableReady = 1;
        const float fWidth = fRange * 2.0f;
        const float fLatStep = fRange / 128.0f;
        const float fLonStep = fWidth / 256.0f;
        const float y = vCenter.y, x = vCenter.x, z = vCenter.z;
        const float fLongitude = g_15a4bfc - atan2f(y, x) - fRange;
        float fAngle = atan2f(z, sqrtf(x * x + y * y)) - fRange * 0.5f;
        float* const pLatSin = spZoomedMapTable;
        float* const pLatCos = spLatCos;
        float* const pLonSin = spLonSin;
        float* const pLonCos = spLonCos;
        for (int i = 0; i < 128; ++i) {
            pLatSin[i] = sinf(fAngle);
            pLatCos[i] = cosf(fAngle);
            fAngle += fLatStep;
        }
        fAngle = fLongitude;
        for (int i = 0; i < 256; ++i) {
            pLonSin[i] = sinf(fAngle);
            pLonCos[i] = cosf(fAngle);
            fAngle += fLonStep;
        }
    }

    unsigned char* pTexel = pTexels;
    const cSpaceMapHeights* const pMap = (const cSpaceMapHeights*)SP::ActiveTerrainSphere()->GetMapSet()->mMaps[0].mpObject;
    const unsigned short* const pHeights = pMap->mpHeights;
    const unsigned int nFaceSize = pMap->mFaceSize;

    const int nTopRow = 127 - nFirstRow;
    const int nEndRow = nTopRow - nRows;
    for (int nRow = nTopRow; nRow > nEndRow; --nRow) {
        const float fRadius = spLatCos[nRow];
        cSPVector3 v;
        v.z = spZoomedMapTable[nRow];
        for (int nColumn = 255; nColumn >= 0; --nColumn) {
            v.x = spLonSin[nColumn] * fRadius;
            v.y = spLonCos[nColumn] * fRadius;
            const SP::cCubeMapCoord coord = AxesToCubeMap(v.x, v.y, v.z);
            const int nU = SseTruncToInt((float)nFaceSize * coord.mU);
            const int nV = SseTruncToInt((float)nFaceSize * coord.mV);
            *pTexel++ = ((const unsigned char*)&pHeights[(coord.mFace * nFaceSize + nV) * nFaceSize + nU])[1];
        }
    }
}

// @ 0x00e0cba0
// Writes nRows rows of the 256 x 128 height texture of the space game minimap, with the longitude of vCenter at the left.
void UpdateSpaceMiniMapTexture(SP::cTerrainMapSet* pMapSet, unsigned char* pTexels, int nFirstRow, int nRows, const cSPVector3& vCenter)
{
    static float* spLatCos = spSpaceMapLatSin + 64;
    static float* spLonCos = spSpaceMapLonSin + 64;
    static int sbTableReady = 0;
    if (!sbTableReady) {
        sbTableReady = 1;
        float fAngle = 0.0f;
        for (unsigned int i = 0; i < 768; ++i) {
            sSpaceMapSin[i] = sinf(fAngle);
            fAngle += 0.024543693f;
        }
    }

    float fLongitude = acosf(vCenter.y);
    if (vCenter.x > 0.0f)
        fLongitude = g_16a2024 - fLongitude;
    const int nFirstColumn = (int)(fLongitude / g_16a2024 * 256.0f);
    unsigned char* pTexel = pTexels;
    const int nEndColumn = nFirstColumn + 256;

    const cSpaceMapHeights* const pMap = (const cSpaceMapHeights*)SP::ActiveTerrainSphere()->GetMapSet()->mMaps[0].mpObject;
    const unsigned short* const pHeights = pMap->mpHeights;
    const unsigned int nFaceSize = pMap->mFaceSize;

    const int nTopRow = 127 - nFirstRow;
    const int nEndRow = nTopRow - nRows;
    for (int nRow = nTopRow; nRow > nEndRow; --nRow) {
        const float fRadius = spSpaceMapLatSin[nRow];
        cSPVector3 v;
        v.z = spLatCos[nRow];
        for (int nColumn = nFirstColumn; nColumn < nEndColumn; ++nColumn) {
            v.y = spLonCos[nColumn] * fRadius;
            v.x = -(spSpaceMapLonSin[nColumn] * fRadius);
            const SP::cCubeMapCoord coord = DirectionToCubeMap(v);
            const int nU = SseTruncToInt((float)nFaceSize * coord.mU);
            const int nV = SseTruncToInt((float)nFaceSize * coord.mV);
            *pTexel++ = ((const unsigned char*)&pHeights[(coord.mFace * nFaceSize + nV) * nFaceSize + nU])[1];
        }
    }
}

// The helpers of 0x00e0cea0.
typedef Mat33* (__cdecl* AxisAngleFn_00e0_cea0)(Mat33*, const cSPVector3*, float);    // Matrix33FromAxisAngle with its hidden result pointer
// 2 * x * scale - scale, in double precision: -scale at x = 0, scale at x = 1.
static __forceinline double HorizonTwist(double x, double scale) { return (double)(x * scale) + x * scale - scale; }
static __forceinline cSPVector3 CameraCross(const cSPVector3& b, const cSPVector3& a)
{
    return cSPVector3(a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y);
}
static __forceinline float RowDot(const float& ax, const float& ay, const float& az, float x, float y, float z)
{
    float sum = ay * y;
    sum += az * z;
    sum += ax * x;
    return sum;
}
static __forceinline float RowDotByRef(const float& ax, const float& ay, const float& az, const float& x, const float& y, const float& z)
{
    return (ay * y + az * z) + ax * x;
}
static __forceinline cSPVector3 TurnedBy(const Mat33& m, const cSPVector3& v)
{
    cSPVector3 r;
    r.x = v.z * m.zAxis.x; r.x += v.x * m.xAxis.x; r.x += v.y * m.yAxis.x;
    r.y = v.z * m.zAxis.y; r.y += v.x * m.xAxis.y; r.y += v.y * m.yAxis.y;
    r.z = v.z * m.zAxis.z; r.z += v.x * m.xAxis.z; r.z += v.y * m.yAxis.z;
    return r;
}

// @ 0x00e0cea0
// Where on the planet's horizon the map point `range` lies: the camera position turned around the camera's side axis, then around its direction.
cSPVector3 GetHorizonPoint(void* source, const Vector2& range, const cSPVector3& cameraPos, const cSPVector3& cameraDir, float cameraParam)
{
    cSPVector3 result;
    int mode = SP::GetCurrentGameMode();
    if (mode != 0x1654c05 && mode != 0x1654c04) {
        return GetZoomedMiniMapDirection(source, range, cameraPos, cameraParam);
    }

    float twist;
    float& twistRef = twist;    // written through a reference: retail computes it on the x87 stack
    twistRef = (float)HorizonTwist(range.x, cameraParam);
    Mat33 temp, turn;
    cSPVector3 axis(CameraCross(cameraDir, cameraPos));
    const float tilt = range.y;
    turn.Assign(*((AxisAngleFn_00e0_cea0)Matrix33FromAxisAngle)(&temp, &axis, -(tilt * cameraParam - cameraParam * 0.5f)));
    const float x = cameraPos.x, y = cameraPos.y, z = cameraPos.z;
    float b, a;
    a = RowDot(turn.xAxis.x, turn.yAxis.x, turn.zAxis.x, x, y, z);
    b = RowDotByRef(turn.xAxis.y, turn.yAxis.y, turn.zAxis.y, x, y, z);
    axis.z = RowDot(turn.xAxis.z, turn.yAxis.z, turn.zAxis.z, x, y, z);
    turn.Assign(*((AxisAngleFn_00e0_cea0)Matrix33FromAxisAngle)(&temp, &cameraDir, twist));
    cSPVector3 turned;
    turned.x = a;
    turned.y = b;
    turned.z = axis.z;
    const cSPVector3 point(TurnedBy(turn, turned));
    result.x = point.x;
    result.y = point.y;
    result.z = point.z;
    return result;
}

// Moves a map coordinate that wraps at 1 to the copy of it nearest to `ref`.
static __forceinline void WrapToward(float& x, float ref) {
    const float distance = fabs(x - ref);
    float c = x - 1.0f;
    if (distance > fabs(c - ref)) {
        x = c;
    } else {
        c = x + 1.0f;
        if (distance > fabs(c - ref)) x = c;
    }
}
static __forceinline void WrapBehind(float& x, float ref) {
    const float distance = fabs(ref - x);
    float c = x - 1.0f;
    if (distance > fabs(ref - c)) {
        x = c;
    } else {
        c = x + 1.0f;
        if (distance > fabs(ref - c)) x = c;
    }
}
static __forceinline Vec2 ToVec2(const cMapPoint& point) { return *(const Vec2*)&point; }
static __forceinline float Distance(const Vec2& a, const Vec2& b) {
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}
static __forceinline MapPos_e0bcb0 ToMapPos(const cMapPoint& point) { return *(const MapPos_e0bcb0*)&point; }
static __forceinline float Distance(const MapPos_e0bcb0& a, const MapPos_e0bcb0& b) {
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    float sum = dx * dx;
    sum += dy * dy;
    return sqrt(sum);
}
static __forceinline cSPVector3 Scaled(const Vector3& v, float k) { return cSPVector3(v.x * k, v.y * k, v.z * k); }
static __forceinline cSPVector3 Sum(const Vector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Difference(const Vector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float SquaredLength(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline ITerrain* TerrainOf(PlanetModel_s00e0_d100* planet) { return planet ? planet->mpTerrain : 0; }
static __forceinline void SetVertex(Vertex2D& v, float u, float w) {
    v.x = 0.0f; v.y = 0.0f; v.color = 0xffffffff; v.u = u; v.v = w;
}

// @ 0x00e0d2e0
bool MinimapWin_s00e0_d100::DrawCameraArrow(RenderContext* ctx, int unused)
{
    // declared first, so that pc is numbered after them (order of the sums below)
    float lowerY = 0.0f, h = 0.0f, s1 = 0.0f, s2 = 0.0f;
    const Vector3* pc = &mCenter;
    if (SquaredLength(*pc) > 0.1f && SquaredLength(mUp) > 0.9f) {
        Target2D* tgt = (Target2D*)((RenderCtx*)ctx)->Begin2D(0);
        Vertex2D v[4];
        SetVertex(v[0], 0.0f, 0.0f);
        SetVertex(v[1], 1.0f, 0.0f);
        SetVertex(v[2], 1.0f, 1.0f);
        SetVertex(v[3], 0.0f, 1.0f);

        Vec2 p;
        ProjectCenter(pc, &p, 0);

        Vec2 delta;                     // (uninitialised in the original when there is no terrain)
        PlanetModel_s00e0_d100* pm = (PlanetModel_s00e0_d100*)SP::PlanetModel();
        ITerrain* ter = TerrainOf(pm);
        _ReadWriteBarrier();
        if (ter) {
            MapPos_e0bcb0 center, ahead, behind;
            center = ToMapPos(FUN_00e0b580(ter->GetTerrainMapSet(), *(const cSPVector3*)pc, (const cSPVector3&)mAxisA, (const cSPVector3&)mAxisB, mScale, 0));
            cSPVector3 above;
            above.x = mUp.x * 0.3f;
            above.y = mUp.y * 0.3f;
            above.z = mUp.z * 0.3f;
            above.x = pc->x + above.x;
            above.y = pc->y + above.y;
            above.z = pc->z + above.z;
            ahead = ToMapPos(FUN_00e0b580(ter->GetTerrainMapSet(), cSPVector3(above), (const cSPVector3&)mAxisA, (const cSPVector3&)mAxisB, mScale, 0));
            above.x = mUp.x * 0.3f;
            above.y = mUp.y * 0.3f;
            above.z = mUp.z * 0.3f;
            above.x = pc->x - above.x;
            above.y = pc->y - above.y;
            above.z = pc->z - above.z;
            behind = ToMapPos(FUN_00e0b580(ter->GetTerrainMapSet(), cSPVector3(above), (const cSPVector3&)mAxisA, (const cSPVector3&)mAxisB, mScale, 0));

            unsigned int mode = SP::GetCurrentGameMode();
            bool closer = true;
            if (mode == 0x1654c05 || mode == 0x1654c04) {
                WrapToward(ahead.x, center.x);
                WrapBehind(behind.x, center.x);
                closer = Distance(ahead, center) < Distance(center, behind);
            }
            // The equal arms below leave no code of their own: cl merges them after it has given out the registers.
            float tx, ty;
            if (closer) {
                if (mpImage) {
                    ahead.y = (float)mH * ahead.y;
                } else {
                    ahead.y = (float)mH * ahead.y;
                }
                ahead.x = ((cPaletteGrid*)this)->RemapX((float)mW * ahead.x, ahead.y);
            } else {
                Vec2 reflected;
                reflected.x = center.x * 2.0f - behind.x;
                reflected.y = center.y * 2.0f - behind.y;
                float clipped = (float)mH * SseClamp(reflected.y, 0.0f, 0.999f);
                if (mpImage) {
                    h = (float)mH;
                } else {
                    h = (float)mH;
                }
                behind.y = reflected.y * h;
                behind.x = ((cPaletteGrid*)this)->RemapX((float)mW * reflected.x, clipped);
            }
            if (!closer) {
                if (mW) {
                    tx = behind.x;
                    ty = behind.y;
                } else {
                    tx = behind.x;
                    ty = behind.y;
                }
            } else {
                tx = ahead.x;
                if (mpImage) {
                    if (ctx) {
                        if (unused) {
                            ty = ahead.y;
                        } else {
                            ty = ahead.y;
                        }
                    } else {
                        if (unused) {
                            ty = ahead.y;
                        } else {
                            ty = ahead.y;
                        }
                    }
                } else {
                    if (ctx) {
                        if (unused) {
                            ty = ahead.y;
                        } else {
                            ty = ahead.y;
                        }
                    } else {
                        if (unused) {
                            ty = ahead.y;
                        } else {
                            ty = ahead.y;
                        }
                    }
                }
            }
            if (mW) {
                if (mH) {
                    delta.x = tx;
                    delta.x -= p.x;
                    delta.y = ty - p.y;
                } else {
                    delta.x = tx - p.x;
                    delta.y = ty - p.y;
                }
            } else {
                delta.x = tx - p.x;
                delta.y = ty - p.y;
            }
        }
        Image_s00e0_d100* img = mpImage;
        Vec2 side;
        side.x = delta.y;
        side.y = -delta.x;
        s1 = ((float)img->mH / sqrt(delta.x * delta.x + delta.y * delta.y)) * 0.4f;
        delta.x *= s1;
        delta.y *= s1;
        s2 = ((float)img->mW / sqrt(side.x * side.x + side.y * side.y)) * 0.4f;
        side.x *= s2;
        side.y *= s2;
        const float A = delta.x, B = delta.y, P = side.x, Q = side.y;
        v[0].x = (p.x + A) - P;  v[0].y = (B + p.y) - Q;
        v[1].x = (P + p.x) + A;  v[1].y = (Q + B) + p.y;
        v[2].x = ((p.x - A) + P); lowerY = p.y - B; v[2].y = Q + lowerY;
        v[3].x = ((p.x - A) - P); v[3].y = lowerY - Q;
        tgt->DrawQuads(v, 1, img);
        ((RenderCtx*)ctx)->End2D();
    }
    return true;
}

// By value: retail keeps the offset's two components in registers of their own.
static __forceinline void OffsetRectangle(UIRectangleF& rectangle, UIPoint offset) { rectangle.Offset(offset.x, offset.y); }

// @ 0x00e0d100
void cMinimapOverlay::DrawIcon(void* pWindow, float angle, void* pOwner)
{
    if (!mpIcon)
        return;
    if (angle != 0.0f) {
        void* pMode = ((IAppModeTag_s00e0_d100*)SP::App())->GetModeTag();
        ((cSPUIMinimapWin*)this)->ComputeIconPositionFromMinimapCoords((float*)pOwner, mpIcon, 0);
        mWindow.sec(mpIcon);
        UIRectangleF quad(*(const UIRectangleF*)mpIcon->s38());
        float s = sinf(angle);
        float c = cosf(angle);
        if (pMode == (void*)&g_minimapModeRotating) {
            const UIPoint offset(-g_iconRadiusAlt * c, -g_iconRadiusAlt * s);
            OffsetRectangle(quad, offset);
        } else {
            const UIPoint offset(-g_iconRadius * c, -g_iconRadius * s);
            OffsetRectangle(quad, offset);
        }
        mpIcon->s6c(&quad.l);
        AnchorWindowToWindow_00807340((UIWindowInterface*)mpIcon, (UIWindowInterface*)pWindow, 0x300, 0);
        angle -= g_iconAngleOffset;
        F4 rot = { 0.0f, 0.0f, 1.0f, angle };
        SetWindowRotation((UIWindowInterface*)mpIcon, &rot);
        if (pMode != (void*)&g_minimapModeRotating)
            SetWindowScale_00808210((UIWindowInterface*)pWindow, g_iconScale);
    } else {
        ResetWindowScale((UIWindowInterface*)pWindow);
    }
    mpIcon->s7c(1, angle != 0.0f);
}

typedef EA::Point2DT<float> MinimapPoint;

static __forceinline Vector3 ScaledDirection(const Vector3& v, float scale)
{
    Vector3 scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}

static __forceinline cSPVector3 UnitDirection(const Vector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f);
    return ScaledDirection(cSPVector3(v), inverse);
}

static __forceinline bool SameDirection(const Vector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }

static __forceinline MinimapPoint HalfSize(const EA::RectT<float>& area)
{
    return MinimapPoint((area.mRight - area.mLeft) * 0.5f, (area.mBottom - area.mTop) * 0.5f);
}

static __forceinline MinimapEventNode* FindEventNode(MinimapEventTree& events, uint32_t key)
{
    MinimapEventNode* found;
    events.find(&found, &key);
    return found;
}

static __forceinline void SelectEvent(IMinimapTargetC* target, uint32_t type, const MinimapPoint& position, uint32_t action)
{
    IV_s00b6_94a0* const object = (IV_s00b6_94a0*)FUN_00ac80d0_00ac80d0(target, (const void*)type);
    FUN_00b69aa0(object, position.x, position.y, action);
}

// @ 0x00e0d940
// Updates the event icons: blinking icons are shown and hidden by their time, icons of moving targets follow them, and
// the focused icon passes its event on when it is selected.
bool cMinimapOverlay::OnTick()
{
    if (Window()->GetFlags() & 1) {
        const float now = SPUIHelpers::GetElapsedSeconds();
        for (MinimapEventNode* node = mEvents.mpBegin; node != (MinimapEventNode*)&mEvents.mpRoot;
             node = (MinimapEventNode*)RBTreeIncrement((RBNode*)node)) {
            const uint32_t key = node->mKey;
            EA::UTFWin::IWindow* icon = 0;
            if (node->mFlags & 0x40103) {
                EA::UTFWin::IWindow* const group = Window()->GetChild(key, true);
                if (group) {
                    icon = group->GetParent()->GetChild(key + 1, true);
                    if (icon && !mIconsHidden) {
                        if (now > node->mTime) {
                            icon->SetFlag(1, false);
                            if (now > node->mTime + 1.0f) {
                                icon->GetParent()->ChildDelete(icon);
                                icon = 0;
                                node->mState = 0;
                            }
                        } else if (!(icon->GetFlags() & 1)) {
                            icon->SetFlag(1, true);
                        }
                    }
                }
            }

            if ((node->mFlags & 0x100) && node->mpTarget) {
                IMinimapTargetA* const target = (IMinimapTargetA*)node->mpTarget->Find(0x137e8e0);
                if (target) {
                    node->mPos = UnitDirection(*target->mDirection.GetDirection());
                    if (!SameDirection(node->mPos, g_lastDirection)) {
                        Vec2 position;
                        ProjectCenter(&node->mPos, &position, 0);
                        EA::UTFWin::IWindow* const eventIcon = Window()->GetChild(key, true);
                        if (eventIcon)
                            PlaceIcon(position, eventIcon);
                    }
                }
            }

            if ((node->mFlags & 0x2000) && node->mpTarget) {
                IMinimapTargetB* const target = (IMinimapTargetB*)node->mpTarget->Find(0x4f176642);
                if (target) {
                    node->mPos = UnitDirection(*target->mDirection.GetDirection());
                    Vec2 position;
                    ProjectCenter(&node->mPos, &position, 0);
                    if (icon)
                        PlaceIcon(position, icon);
                    EA::UTFWin::IWindow* const eventIcon = Window()->GetChild(key, true);
                    if (eventIcon)
                        PlaceIcon(position, eventIcon);
                }
            }
        }

        // a click is held back until the stopwatch limit has passed
        if (g_16a1fa0 && !FUN_00e0a950())
            ((cSPUIMinimapWin*)this)->OnMouseDownInternal((float*)&g_16a2040, g_fxA, (void*)g_fxB, 1);

        const uint32_t mode = SP::GetCurrentGameMode();
        if (mode == 0x1654c01 || mode == 0x1654c05 || mode == 0x1654c02) {
            EA::UTFWin::IWindow* const focus = SP::WindowManager()->GetFocus(1);
            if (focus) {
                MinimapEventNode* const event = FindEventNode(mEvents, focus->GetId());
                if (event != (MinimapEventNode*)&mEvents.mpRoot) {
                    const uint32_t key = event->mKey;
                    if (event->mpTarget) {
                        EA::UTFWin::IWindow* const eventIcon = Window()->GetChild(key, true);
                        if (eventIcon) {
                            const MinimapPoint center = eventIcon->WindowToScreen(HalfSize(eventIcon->GetPhysicalArea()));
                            IMinimapTargetA* const object = event->mpTarget;
                            IMinimapTargetC* const target = object ? (IMinimapTargetC*)object->Find(0x17f243b) : 0;
                            if (target) {
                                switch ((uint32_t)target->GetMode()) {
                                case 0x52aa6122:
                                    if (mode == 0x1654c01)
                                        SelectEvent(target, 0x52aa6122, center, 0);
                                    break;
                                case 0x18c6d19:
                                    SelectEvent(target, 0x18c6d19, center, 0x5b598f6);
                                    break;
                                case 0x18c43e8:
                                    SelectEvent(target, 0x18c43e8, center, 0);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return true;
}

// @ 0x00e0de40
bool cMinimapOverlay::ProjectEvent(const Vec2* pMapPos, Vector3* pOut)
{
    PlanetModel_s00e0_d100* pm = (PlanetModel_s00e0_d100*)SP::PlanetModel();
    ITerrain* __restrict ter = pm ? pm->mpTerrain : 0;
    _ReadWriteBarrier();
    if (!ter || !ter->GetTerrainMapSet()) return false;

    float angle = AngleFromPoint(pMapPos->x, pMapPos->y);
    Vec2 uv;
    uv.x = angle / mW;
    uv.y = pMapPos->y / (float)mH;

    Vector3 local;
    Vector3* pLocal = ((HorizonPointFn)GetHorizonPoint)(&local, ter->GetTerrainMapSet(), &uv, &mAxisA, &mAxisB, mScale);
    *pOut = *pLocal;

    Vector3* pSurface = pm->DirectionToSurfacePosition(&local, pOut);
    *pOut = *pSurface;
    return true;
}

// @ 0x00e0df30
AutoRefCountEvent* cMinimapOverlay::FindEvent(uint32_t key)
{
    MinimapEventNode* pFound;
    mEvents.find(&pFound, &key);
    if (pFound != (MinimapEventNode*)&mEvents.mpRoot)
        return &pFound->mEvent;
    return 0;
}

// v / |v|, through a scratch array as retail does it.
static inline cSPVector3 NormalizeDirection(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + g_13ec4b8);
    float unit[3];
    unit[0] = v.x * inverse;
    unit[1] = v.y * inverse;
    unit[2] = v.z * inverse;
    return cSPVector3(unit[0], unit[1], unit[2]);
}

// @ 0x00e0df70
bool MinimapWin::FindIcon(unsigned id, const float* dir, bool flag)
{
    bool found = false;
    IconIter icon = tree.Find(id);
    if ((char*)icon.mpNode != tree.sentinel) {
        IWin_s00e0_df70* sub = (IWin_s00e0_df70*)((char*)this + 4);   // IWindow subobject (no null test)
        IWin_s00e0_df70* win = sub->GetChild(id, 1);
        *(cSPVector3*)icon.mpNode->vec = NormalizeDirection(*(const cSPVector3*)dir);
        {
            float f = 0.0f;
            Vector3 n;
            ((cSPUIMinimapWin*)this)->ProjectCenter(icon.mpNode->vec, &n.x, flag ? &f : 0);
            ((cSPUIMinimapWin*)this)->ComputeIconPositionFromMinimapCoords(&n.x, win, flag);
            if (flag)
                ((cMinimapOverlay*)this)->DrawIcon(win, f, &n);
        }
        sub->f36();
        IWin_s00e0_df70* parent = win->GetParent();
        IWin_s00e0_df70* next = parent->GetChild(id + 1, 0);
        if (next)
            AnchorWindowToWindow_00807340((UIWindowInterface*)win, (UIWindowInterface*)next, 0x300, 0);
        found = true;
    }
    return found;
}

// SPBlobShadow.cpp's Assign, with its body in view: cl then knows that it keeps neither address.
template <class T, int Aligned>
__declspec(noinline) inline rw::math::fpu::Matrix33Template<T, Aligned>& rw::math::fpu::Matrix33Template<T, Aligned>::Assign(const Matrix33Template& m)  // 0x0041cb40
{
    xAxis = m.xAxis;
    yAxis = m.yAxis;
    zAxis = m.zAxis;
    return *this;
}

// @ 0x00e0e0e0
void __cdecl GetInverseOffset(float* out, IXfObj* o)
{
    XForm xf;
    xf.flags = 0;
    xf.rev = 0;
    xf.scale = g_1485720;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&xf.m)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(g_16a2070)));
    const Vector3 position = *o->GetPos();
    xf.flags |= 4;
    xf.rev++;
    xf.pos = position;
    char tmp[0x24];
    const Matrix3* m = (const Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)tmp, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)o->GetRot());
    xf.SetBasis(*m);
    ((PartTransform*)&xf)->Invert();
    out[0] = xf.pos.x;
    out[1] = xf.pos.y;
    out[2] = xf.pos.z;
}

namespace SP { __declspec(noalias) Vector3* normalized_safe(Vector3* out, const Vector3* v); }   // 0x00449c20; writes only through out

// Where the active planet's own axis lies on the map.
typedef Vector3 (__cdecl* NormalizedSafeFn)(const Vector3&);    // SP::normalized_safe with its hidden result pointer
static __forceinline Vec2 ActivePlanetMapPoint(const MinimapWin& win)
{
    Vector3 offset;
    GetInverseOffset(&offset.x, (IXfObj*)SP::GetActivePlanet());
    offset = ((NormalizedSafeFn)SP::normalized_safe)(offset);
    return ToVec2(FUN_00e0b580(0, *(const cSPVector3*)&offset, *(const cSPVector3*)win.m338, *(const cSPVector3*)win.m344, win.m350, 0));
}

// @ 0x00e0e1a0
void MinimapWin::Update()
{
    SP::LivingUniverse();
    if (GetUniverseContext() != 0)
        return;
    if (mGrid == 0)
        return;
    int row = 0;    // first row of the strip to redraw
    int n = squareRaster ? 0x80 : 0x100;
    int e = 0;      // blank pixels at each end of a row
    if (mTexture.p == 0) {
        TexObj* tex = ((TexFactory*)SP::TextureManager())->Create(n, 0x80, 1, 0x18, 0x15, 0);
        Image* img = new("UI/MiniMapCivTexture", 0, 0, 0, 0) Image(tex);
        mImage = img;
        Fn00957c20(img, 1);
        if (!(tex->flags & 1))
            ((TexFactory*)SP::TextureManager())->Register(tex);
        Tex* t = tex->tex;
        Obj19* o = f19();
        Obj3Ret* r3 = o ? (Obj3Ret*)o->f3(0x5234b49) : 0;
        r3->Fn82eb80(1, ((void*)((::C_007f54d0*)mImage)->Get()));
        LockInfo info;
        if (t->Lock(2, 0, &info)) {
            memset(info.data, 0, n << 9);
            t->Unlock(&info);
        }
        TexImage* im2 = new("UI/cUIMinimapWin", 0, 0, 0, 0) TexImage(mImage, n, 0x80, 0.0f, 0.0f, 1.0f, 1.0f, 8);
        mTexture.Assign(im2);
    }
    Image* res = mImage;
    int sp10 = 0;
    if (res) {
        sp10 = res->f4;
        if (sp10 == 0) {
            ResObj* r = res->Find(g_147d84e);
            if (r) {
                if (((AllocObj*)((::C_007f54d0*)r)->Get())->flags & 1)
                    sp10 = ((AllocObj*)((::C_007f54d0*)r)->Get())->Fn46f260();
            }
        }
    }
    if (mTexture.p == 0)
        return;
    if (sp10 == 0)
        return;
    if (SP::PlanetModel() == 0)
        return;
    if (SP::PlanetModel()->mpISphere == 0)
        return;
    GridSub* gs = ((DistGrid*)SP::ActiveTerrainSphere())->f3();
    bool noTerrain = false;     // a full redraw was asked for with no terrain to draw
    if (m35c & 4) {
        if (gs != 0) {
            if (SP::GetCurrentGameMode() == 0x1654c01 || SP::GetCurrentGameMode() == SP::kTribeMode || SP::GetCurrentGameMode() == 0x1654c10) {
                m358 = 0x10;
                UpdateZoomedMiniMapTexture((SP::cTerrainMapSet*)gs, (unsigned char*)g_16a40c8, 0, 0x80, *(const cSPVector3*)m338, m350, (m35c & 3) != 0);
            } else {
                m358 = 10;
                UpdateSpaceMiniMapTexture((SP::cTerrainMapSet*)gs, (unsigned char*)g_16a40c8, 0, 0x80, *(const cSPVector3*)m338);
            }
            b364 = 1;
            m35c = 0;
            g_16a40c0 = 0;
            g_16a40bc = 0;
            g_16a40b8 = 1;
        } else {
            noTerrain = true;
        }
    } else if (g_16a40b8 == 0) {
        row = g_16a40bc;
        if (row == 0) {
            g_16a40c0 = m35c;
            m35c = 0;
        }
    }
    if (noTerrain && g_16a40b8 == 0)
        row = g_16a40bc;
    if (g_16a40b8 != 0 || (row == 0 && (g_16a40c0 & 2) == 0)) {
        const Vec2 uv = ActivePlanetMapPoint(*this);
        int rot = SseTruncToInt(uv.x * 256.0f) - 0x40;
        if ((rot != m360 && SP::GetCurrentGameMode() != SP::kTribeMode) || g_16a40b8 != 0 || (g_16a40c0 & 1) != 0) {
            m360 = rot;
            float f12 = gs->f3c;
            int pv = SseTruncToInt((f12 + 1.0f) * 127.5f);
            Planet* pl = (Planet*)SP::GetActivePlanet();
            int idx = SseTruncToInt((float)(mGrid->count - 1) * pl->sub->f);
            int pcol = mGrid->table[idx];
            const float* fp = ((DistGrid*)SP::ActiveTerrainSphere())->f51();
            int r = SseTruncToInt(fp[0] * 255.0f);
            int g = SseTruncToInt(fp[1] * 255.0f);
            int b = SseTruncToInt(fp[2] * 255.0f);
            unsigned col1 = (((unsigned)r << 8) | g) << 8 | b;
            unsigned col2;
            if (SP::GetCurrentGameMode() == 0x1654c10) {
                col2 = 0xffffff;
            } else {
                const float* fp2 = ((DistGrid*)SP::ActiveTerrainSphere())->f52();
                int r2 = SseTruncToInt(fp2[0] * 255.0f);
                int g2 = SseTruncToInt(fp2[1] * 255.0f);
                int b2 = SseTruncToInt(fp2[2] * 255.0f);
                col2 = (((unsigned)r2 << 8) | g2) << 8 | b2;
            }
            UpdatePallete(g_16a38b8, pv, col1, col2, pcol, m358);
            LockInfo info;
            Tex* t = (Tex*)sp10;
            if (t->Lock(10, 0, &info)) {
                unsigned* dst = (unsigned*)info.data;
                const unsigned char* src = g_16a40c8;
                for (unsigned j = 0; j < 0x80; j++) {
                    e = edge[j];
                    unsigned* p = dst;
                    if (e > 0) {
                        for (int k = 0; k < e; k++) *p++ = 0;
                    }
                    int cnt = n - e * 2;
                    for (int k = 0; k < cnt; k++) {
                        int idx2 = (k << 8) / cnt;
                        *p++ = g_16a38b8[(((idx2 - rot) * 2) & 0x100) + src[idx2]];
                    }
                    if (e > 0) {
                        for (int k = 0; k < e; k++) *p++ = 0;
                    }
                    src += n;
                    dst += n;
                }
                t->Unlock(&info);
            }
            g_16a40c0 &= ~1u;
            g_16a40b8 = 0;
            f36();
            Refresh();
        }
    } else {
        _ReadWriteBarrier();    // row stays a variable of its own, not a second read of g_16a40bc
        UpdateSpaceMiniMapTexture((SP::cTerrainMapSet*)gs, g_16a40c8 + n * row, row, 8, *(const cSPVector3*)m338);
        g_16a40c0 &= ~2u;
        g_16a40bc = (g_16a40bc + 8) & 0x7f;
        if (g_16a40bc == 0)
            g_16a40b8 = 1;
    }}

struct IconPtr {                                            // counted pointer to the loaded icon
    IRef0* p;
    IconPtr() : p(0) {}
    ~IconPtr() { if (p) p->Release(); }
    void Reset() { if (p) { IRef0* old = p; p = 0; old->Release(); } }
    IRef0** Put() { Reset(); return &p; }
};
// @ 0x00e0e840
void MinimapWin::build_edge_offsets()
{
    unsigned n = squareRaster ? 0x80 : 0x100;
    memset(edge, 0, 0x81);
    unsigned key[3];
    key[0] = 0x361f52ed;
    key[1] = 0x03e421ed;
    key[2] = 0;
    IconPtr ptr;
    ResMgr* mgr = (ResMgr*)SP::ResourceManager();
    if (mgr->Get(key, ptr.Put(), 0, 0, 0, 0)) {
        int w, h;
        unsigned char* data;
        // the icon's secondary interface (+0x18) reports width, height and the pixel data
        ImgInfo* ii = (ImgInfo*)((char*)ptr.p + 0x18);
        ii->GetInfo(&w, &h, &data);
        int stride = w * 4;
        if (w * 2 > (int)n)
            w = n >> 1;
        if (h * 2 > 0x80)
            h = 0x40;
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++) {
                if (data[x * 4 + 3] != 0)
                    break;
                edge[y]++;
                edge[0x7f - y]++;
            }
            data += stride;
        }
        edge[0x80] = edge[0x7f];
    }
    ptr.Reset();
}

// @ 0x00e0e9a0
extern "C" __declspec(noinline) void __stdcall e0e9a0(u32 begin, u32 end) throw(...)
{
    if (begin < end) {
        char* e = (char*)begin + 0xc;
        u32 n = ((end - begin) - 1) / 0x14 + 1;
        do {
            void* p1 = *(void**)(e + 4);
            if (p1) Release(p1);
            void* p0 = *(void**)(e + 0);
            if (p0) Release(p0);
            e += 0x14;
            --n;
        } while (n != 0);
    }
}

// @ 0x00e0e9f0
DataInfo* __cdecl lower_bound_DataInfo(DataInfo* first, DataInfo* last, u32* value)
{
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        DataInfo* mid = first + half;
        if (mid->mKey < *value) {
            first = mid + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

// @ 0x00e0ea40
extern "C" int __fastcall FUN_00e0ea40(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1006;
    unsigned char t1007;
    int t1008;
    int t1010;
    int t1013;
    int t1019;
    int t1023;
    int t1024;
    int t1027;
    int t1033;
    int t1038;
    t1001 = a4;
    t1002 = (int)(*(int*)((char*)(t1001)));
    t1006 = (int)((int)(self));
    int& t1006_r = t1006;
    *(int*)((char*)(t1006_r)) = t1002;
    t1007 = (unsigned char)(*(unsigned char*)((char*)(t1001) + 4));
    *(unsigned char*)((char*)(t1006_r) + 4) = (unsigned char)(t1007);
    t1008 = (int)(*(int*)((char*)(t1006_r) + 8));
    t1010 = (int)(*(int*)((char*)(t1001) + 8));
    if (t1010 != t1008) {
        if (t1010 != (int)0) {
            t1013 = t1010;
            ((il2c_vc0_s00e0_ea40*)(t1013))->s0();
        }
        *(int*)((char*)(t1006_r) + 8) = t1010;
        if (t1008 != (int)0) {
            t1019 = t1008;
            ((il2c_vc1_s00e0_ea40*)(t1019))->s1();
        }
    }
    t1023 = (int)(*(int*)((char*)(t1001) + 12));
    t1024 = (int)(*(int*)((char*)(t1006_r) + 12));
    if (t1023 != t1024) {
        if (t1023 != (int)0) {
            t1027 = t1023;
            ((il2c_vc2_s00e0_ea40*)(t1027))->s0();
        }
        *(int*)((char*)(t1006_r) + 12) = t1023;
        if (t1024 != (int)0) {
            t1033 = t1024;
            ((il2c_vc3_s00e0_ea40*)(t1033))->s1();
        }
    }
    t1038 = (int)(t1006_r);
    return t1038;
}

inline void EA::Messaging::AutoHandler::AddHandler(EA::Messaging::Server* server, EA::Messaging::IHandler* handler, unsigned int const* ids, unsigned int count)
{
    mpServer = server;
    mpHandler = handler;
    mpIdArray = (unsigned int*)ids;
    mnIdArrayCount = count;
    mnPriority = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < count; i++)
            server->AddHandler(handler, ids[i]);
    }
}

// @ 0x00e0eab0
bool MinimapWin::Init()
{
    CursorAttachment* ca = new(g_allocName_13f6b3c, 0, 0, 0, 0) CursorAttachment();
    {
        IRef0* old = mCursor;
        if ((IRef0*)ca != old) {
            if (ca) ((IRef0*)ca)->AddRef();
            mCursor = (IRef0*)ca;
            if (old) old->Release();
        }
    }
    IRef0* ptr = 0;
    unsigned key[3];
    key[0] = 0x26976266;
    key[1] = 0x03e421ed;
    key[2] = 0;
    ResMgr* mgr = (ResMgr*)SP::ResourceManager();
    if (ptr) { IRef0* t = ptr; ptr = 0; t->Release(); }
    mgr->Get(key, &ptr, 0, 0, 0, 0);
    {
        // mGrid is an AutoRefCount<> slot taking the loaded object
        IRef0* nw = ptr;
        GridData* old = mGrid;
        if (nw != (IRef0*)old) {
            if (nw) nw->AddRef();
            mGrid = (GridData*)nw;
            if (old) old->Release();
        }
    }
    if (swMode == 1) {
        unsigned long long t = __rdtsc();
        swLo = (unsigned)t;
        swHi = (unsigned)(t >> 32);
    } else {
        PerfCount t;
        QueryPerformanceCounter(&t);
        swLo = t.lo;
        swHi = t.hi;
    }
    m268 = 0;
    m26c = 0;
    bool ok = Initialize();
    {
        float r[4];
        r[0] = 0.0f;
        r[1] = 0.0f;
        r[2] = (float)width;
        r[3] = (float)height;
        SetArea(r);
    }
    build_edge_offsets();
    m35c |= 4;
    f43(0);
    f23(-1);
    m360 = 0xf000;
    {
        Layout* lay = (Layout*)new(g_147fb90, 0, 0, 0, 0) cSPUILayout();
        Layout* old = mLayout;
        if (lay != old) {
            if (lay) lay->AddRef();
            mLayout = lay;
            if (old) old->Release();
        }
    }
    if (((cSPUILayout*)mLayout)->Init(g_147fb74, 0x40464100, 1, 0x5b598fa))
        ((cSPUILayout*)mLayout)->SetVisibility(0);
    {
        cSPUILayout* layout = (cSPUILayout*)mLayout;
        AssignRef(mIconImage, (IRef0*)GetImageFromLayout_008061c0(layout, 0x5e51b82));
    }
    {
        cSPUILayout* layout = (cSPUILayout*)mLayout;
        AssignRef(mRoadIcon, (IRef0*)GetImageFromLayout_008061c0(layout, 0x67b4af8));
    }
    {
        cSPUILayout* layout = (cSPUILayout*)mLayout;
        AssignRef(mMapImage, (IRef0*)GetImageFromLayout_008061c0(layout, 0x67b4ad8));
    }
    mMessages.AddHandler(SP::MessageServer(), (EA::Messaging::IHandler*)handler, g_147f678, 0x12);
    SPUIHelpers_SetWindowSPMaterial(this, g_147fb4c, 0);
    f31(0x400, 1);
    MinimapCamera* cam = new(4, g_147fb38, GetDefaultAllocator_009512c0()) MinimapCamera();
    if (cam) cam->AddRef();
    cam->SetOwner(this);
    IWin_s00e0_df70* csub = (IWin_s00e0_df70*)((char*)cam + 4);
    {
        float r[4];
        r[0] = 0.0f;
        r[1] = 0.0f;
        r[2] = (float)width;
        r[3] = (float)height;
        csub->SetArea(r);
    }
    csub->f20(0x6c53765);
    AddChild(csub);
    {
        IRef0* old = mCamera;
        IRef0* nw = (IRef0*)cam;
        if (nw != old) {
            nw->AddRef();
            mCamera = nw;
            if (old) old->Release();
        }
    }
    ((IRef0*)cam)->Release();
    if (ptr) ptr->Release();
    return ok;
}

struct IRefRec_s00e0f050 { virtual void AddRef(); virtual void Release(); };
// @ 0x00e0f050
// copy_backward over the 20-byte records [first, last) into the range ending at dstLast; two ref-counted members each
void* __cdecl MoveBack(const void* src, void* first, void* last)
{
    int& from = *(int*)&first;
    int& to = *(int*)&last;
    if (from != (int)src) {
        int fromRef = from + 12;
        int toRef = to + 12;
        do {
            from -= 20;
            to -= 20;
            fromRef -= 20;
            *(int*)to = *(int*)from;
            toRef -= 20;
            *(int*)(toRef - 8) = *(int*)(fromRef - 8);
            char* flag = (char*)toRef - 4;
            *(unsigned char*)flag = *(unsigned char*)(fromRef - 4);
            int newObject = *(int*)fromRef;
            int oldObject = *(int*)toRef;
            if (newObject != oldObject) {
                if (newObject != 0)
                    ((IRefRec_s00e0f050*)newObject)->AddRef();
                *(int*)toRef = newObject;
                if (oldObject != 0)
                    ((IRefRec_s00e0f050*)oldObject)->Release();
            }
            int newSecond = *(int*)(fromRef + 4);
            int oldSecond = *(int*)(toRef + 4);
            if (newSecond != oldSecond) {
                if (newSecond != 0)
                    ((IRefRec_s00e0f050*)newSecond)->AddRef();
                *(int*)(toRef + 4) = newSecond;
                if (oldSecond != 0)
                    ((IRefRec_s00e0f050*)oldSecond)->Release();
            }
        } while (from != (int)src);
    }
    return (void*)to;
}

// @ 0x00e0f100
void __thiscall cSPUIMinimapWin_s00e0_f050::FUN_00e0f100(float a1, float a2, uint32_t a3, uint32_t a4)
{
    cMinimapOverlay* self = (cMinimapOverlay*)this;
    Vec2 uv;
    Vector3 pos;
    uv.x = ((MinimapWin_s00e0_d100*)this)->RemapX(a1, a2);
    uv.y = a2;
    self->ProjectEvent(&uv, &pos);
    self->RefreshEffects(&pos, a3, a4, 0);
}

// @ 0x00e0f1a0
void __thiscall cIconTree::FUN_00e0f1a0(cIconNode** ppOut, cIconNode* pNode)
{
    --mCount;
    cIconNode* pNext = (cIconNode*)RBTreeIncrement((RBNode*)pNode);
    RBTreeErase(pNode, &mTree);
    cRefCounted* pValue = pNode->mpValue;
    if (pValue)
        pValue->Release();
    operator delete[](pNode);
    *ppOut = pNext;
}

// ---- helpers for 0x00e0f2c0 (cDataValue::draw_civilization_borders) ----
class cRender2D;
class IProv;
class cWrap;
cRender2D* BeginRender(EA::UTFWin::RenderContext* ctx, IProv* prov, cWrap** out);   // 0x00828e30
extern "C" void __cdecl EndRender(EA::UTFWin::RenderContext* ctx, cWrap* w) throw(...);   // 0x00828ef0
namespace EA { namespace UTFWin { namespace Color { unsigned int Lerp(unsigned int c1, unsigned int c2, float t); } } }   // 0x007f5eb0
class cGraphList;
class cGraphEditor { public: int SelectNode(void* object, int index, cGraphList* list); };   // 0x00b86590
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 { void DoInsertValue(T* position, const T& value); };   // 0x004b5ad0
} }
struct cBorderPoints_s00e0_f2c0 {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t mAllocator[2];

    cBorderPoints_s00e0_f2c0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cBorderPoints_s00e0_f2c0() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cSPVector3& operator[](uint32_t i) { return mpBegin[i]; }
    void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cSPVector3(value);
        else
            ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(mpEnd, value);
    }
};
static __forceinline uint32_t ToARGB_s00e0_f2c0(cSPColorRGB color)
{
    const uint8_t b = (uint8_t)SseTruncToInt(color.z * 255.0f);
    const uint8_t g = (uint8_t)SseTruncToInt(color.y * 255.0f);
    const uint32_t r = SseTruncToInt(color.x * 255.0f);
    return ((((0xffffff00 | r) << 8) | g) << 8) | b;
}
static inline cSPVector3 Scale_s00e0_f2c0(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Add_s00e0_f2c0(const cSPVector3& a, const cSPVector3& b) { cSPVector3 r = a; r.x += b.x; r.y += b.y; r.z += b.z; return r; }
static inline Math::Rectangle_s00e1_0e30 DotArea_s00e0_f2c0(const Vector2& center)
{
    return Math::Rectangle_s00e1_0e30(center.x - 2.0f, center.y - 2.0f, center.x + 2.0f, center.y + 2.0f);
}
static inline float Length_s00e0_f2c0(cSPVector3 d) { return sqrtf(d.x * d.x + d.z * d.z + d.y * d.y); }
static inline cSPVector3 Subtract_s00e0_f2c0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Distance_s00e0_f2c0(const cSPVector3& a, const cSPVector3& b) { return Length_s00e0_f2c0(Subtract_s00e0_f2c0(a, b)); }

// @ 0x00e0f2c0
void cDataValue::draw_civilization_borders(EA::UTFWin::RenderContext_s00e1_0e30* ctx, cSPUIMinimapWin_s00e1_0e30* win)
{
    if (SP::PlanetModel()) {
        IWindow_s00e1_0e30* window = win ? &win->mWindow : 0;
        EA::AutoRefCount<IRefCounted>& renderable = (EA::AutoRefCount<IRefCounted>&)mPtr0;
        EA::UTFWin::Draw2D_s00e1_0e30* draw = (EA::UTFWin::Draw2D_s00e1_0e30*)BeginRender((EA::UTFWin::RenderContext*)ctx, (IProv*)window, (cWrap**)renderable.AsPPTypeParam());
        EA::AutoRefCount<IRefCounted> image(*(IRefCounted**)&win->pad244);
        const Math::Rectangle_s00e1_0e30 uv(0.0f, 0.0f, 1.0f, 1.0f);
        EA::AutoRefCount<SP::cCivilization> civ((SP::cCivilization*)SP::NounManager()->GetCivilizationById(mId));
        const uint32_t color = ToARGB_s00e0_f2c0(civ->mPrimaryColor);
        const uint32_t lineColor = EA::UTFWin::Color::Lerp(color, color | 0xffffff, 0.4f);

        cBorderPoints_s00e0_f2c0 points;
        const int count = ((cGraphEditor*)SP::PlanetModel())->SelectNode(civ, 0, (cGraphList*)&points);
        for (int i = 0; i < count; ++i) {
            if (i != 0)
                ((cGraphEditor*)SP::PlanetModel())->SelectNode(civ, i, (cGraphList*)&points);
            if (points.size() > 1) {
                points.push_back(points[0]);
                cSPVector3 last = points[0];
                draw->SetColor(lineColor);
                Vector2 lastXY;
                win->WorldXYZToMinimapXY(last, lastXY, false);
                draw->DrawImage(DotArea_s00e0_f2c0(lastXY), (EA::UTFWin::Image_s00e1_0e30*)image.get(), uv);
                for (uint32_t j = 1; j < points.size(); ++j) {
                    cSPVector3 next;
                    next = points[j];
                    float step = 1.0f / Distance_s00e0_f2c0(next, last);
                    if (step > 1.0f)
                        step = 1.0f;
                    for (float t = 0.0f; t < 1.001f; t += step) {
                        const cSPVector3 p = Add_s00e0_f2c0(Scale_s00e0_f2c0(last, 1.0f - t), Scale_s00e0_f2c0(next, t));
                        Vector2 xy;
                        win->WorldXYZToMinimapXY(p, xy, false);
                        const float dx = xy.x - lastXY.x, dy = xy.y - lastXY.y;
                        if (dx * dx + dy * dy > 24.0f) {
                            lastXY = xy;
                            draw->SetColor(lineColor);
                            draw->DrawImage(DotArea_s00e0_f2c0(xy), (EA::UTFWin::Image_s00e1_0e30*)image.get(), uv);
                        }
                    }
                    last = next;
                }
            }
        }
        EndRender((EA::UTFWin::RenderContext*)ctx, (cWrap*)renderable.get());
    }
}

struct il2c_vc0_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e0f810 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00e0f810 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00e0f810 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147fba0[];
extern "C" unsigned char g_0147fbb0[];
extern "C" unsigned char g_0147fbc0[];
extern "C" unsigned char g_0147fce0[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00e0f160_s00e0f810 { void FUN_00e0f160(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00e0f810 {
    __forceinline void f_s00e0f810() {
        int t1031;
        t1031 = (int)(*(int*)((char*)this + 12));
        ((C_00e0f160_s00e0f810*)((int)this))->FUN_00e0f160((unsigned int)(t1031));
    }
};
// @ 0x00e0f810
cSPUIMinimapWin_s00e0_f050::~cSPUIMinimapWin_s00e0_f050()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_0147fce0;
    *(int*)((char*)t1002 + 4) = (int)g_0147fbc0;
    *(int*)((char*)t1002 + 524) = (int)g_0147fbb0;
    *(int*)((char*)t1002 + 532) = (int)g_0147fba0;
    int* lq1 = (int*)((char*)t1002 + 2444);
    int t1003 = *lq1;
    if (t1003 != 0) {
        ((il2c_vc0_s00e0f810*)t1003)->s1();
    }
    int t1009 = *(int*)((char*)t1002 + 2440);
    if (t1009 != 0) {
        ((il2c_vc1_s00e0f810*)t1009)->s1();
    }
    int t1015 = *(int*)((char*)t1002 + 2436);
    if (t1015 != 0) {
        ((il2c_vc2_s00e0f810*)t1015)->s1();
    }
    int t1021 = *(int*)((char*)t1002 + 2432);
    if (t1021 != 0) {
        ((il2c_vc3_s00e0f810*)t1021)->s1();
    }
    int t1027 = *(int*)((char*)t1002 + 872);
    if (t1027 != 0) {
        if (*(int*)((char*)t1027 - 4) != 0) {
            operator delete[]((void *)t1027);
        }
    }
    ((il2c_m1_00e0f810*)((int)(t1002 + 796)))->f_s00e0f810();
    int t1036 = *(int*)((char*)t1002 + 600);
    if (t1036 != 0) {
        ((il2c_vc4_s00e0f810*)t1036)->s2();
    }
    int t1042 = *(int*)((char*)t1002 + 596);
    if (t1042 != 0) {
        ((il2c_vc5_s00e0f810*)t1042)->s1();
    }
    int t1048 = *(int*)((char*)t1002 + 592);
    if (t1048 != 0) {
        ((il2c_vc6_s00e0f810*)t1048)->s1();
    }
    int t1054 = *(int*)((char*)t1002 + 588);
    if (t1054 != 0) {
        ((il2c_vc7_s00e0f810*)t1054)->s1();
    }
    int t1060 = *(int*)((char*)t1002 + 584);
    if (t1060 != 0) {
        ((il2c_vc8_s00e0f810*)t1060)->s1();
    }
    int t1066 = *(int*)((char*)t1002 + 580);
    if (t1066 != 0) {
        ((il2c_vc9_s00e0f810*)t1066)->s1();
    }
    int t1072 = *(int*)((char*)t1002 + 548);
    if (t1072 != 0) {
        int t1074 = *(int*)((char*)t1002 + 560);
        int t1075 = *(int*)((char*)t1002 + 556);
        int t1076 = *(int*)((char*)t1002 + 552);
        *(int*)((char*)t1002 + 548) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1072, (EA::Messaging::IHandler *)t1076, (unsigned int const *)t1075, (unsigned int)t1074, (int)((unsigned int)*(int*)((char*)t1002 + 564)));
    }
    *(int*)((char*)t1002 + 532) = (int)g_013eb394;
    *(int*)((char*)t1002 + 524) = (int)g_013ec458;
    ((WindowLayout*)t1002)->WindowLayout::~WindowLayout();
}

__declspec(noinline) void cIconTree::erase(cIconNode** ppOut, cIconTree::iterator it)
{
    --mCount;
    cIconNode* pNext = (cIconNode*)RBTreeIncrement((RBNode*)it.mpNode);
    RBTreeErase(it.mpNode, &mTree);
    cRefCounted* pValue = it.mpNode->mpValue;
    if (pValue)
        pValue->Release();
    operator delete[](it.mpNode);
    *ppOut = pNext;
}

__declspec(noinline) void cIconTree::FindNode(cIconNode** ppOut, const uint32_t& key)
{
    cIconNode* anchor = (cIconNode*)&mTree;
    cIconNode* n = *(cIconNode**)((char*)&mTree + 8);
    cIconNode* lower = anchor;
    while (n) {
        if (n->mIconId >= key) {
            lower = n;
            n = *(cIconNode**)((char*)n + 4);
        }
        else {
            n = *(cIconNode**)n;
        }
    }
    if (lower != anchor && *(const volatile uint32_t*)&key >= lower->mIconId)
        *ppOut = lower;
    else
        *ppOut = anchor;
}

// @ 0x00e0f9c0
bool __thiscall cSPUIMinimapWin_s00e0_f050::RemoveIcon(uint32_t iconId, int first, int parentId)
{
    cMinimapHost_s00e0_f9c0* self = (cMinimapHost_s00e0_f9c0*)this;
    if (parentId == 0) {
        cIconNode* pFound;
        self->mIcons.FindNode(&pFound, iconId);
        if (pFound == (cIconNode*)&self->mIcons.mTree)
            return true;
        cUIWindow_s00e0_f9c0* pWindow = &self->mWindow;
        cUIWindow_s00e0_f9c0* pChild = pWindow->FindChild(iconId, 0);
        if (pChild)
            pWindow->RemoveChild(pChild);
        cIconNode* pNext;
        self->mIcons.erase(&pNext, cIconTree::iterator(pFound));
        pChild = pWindow->FindChild(iconId + 1, 0);
        if (pChild)
            pWindow->RemoveChild(pChild);
        pChild = pWindow->FindChild(iconId + 3, 0);
        if (!pChild)
            return true;
        pWindow->RemoveChild(pChild);
        return true;
    }
    cUIWindow_s00e0_f9c0* pParent = self->mWindow.FindChild(parentId, 0);
    if (pParent) {
        cUIWindow_s00e0_f9c0* pChild = pParent->FindChild(iconId, 0);
        if (pChild) {
            pParent->RemoveChild(pChild);
            pChild = pParent->FindChild(iconId + 1, 0);
            if (pChild)
                pParent->RemoveChild(pChild);
            pChild = pParent->FindChild(iconId + 3, 0);
            if (pChild)
                pParent->RemoveChild(pChild);
        }
    }
    cIconNode* pFound;
    self->mIcons.FindNode(&pFound, iconId);
    if (pFound != (cIconNode*)&self->mIcons.mTree) {
        cIconNode* pNext;
        self->mIcons.erase(&pNext, cIconTree::iterator(pFound));
    }
    return true;
}

// @ 0x00e0fb50
bool __thiscall cSPUIMinimapWin_s00e0_f050::RemoveAllIcons()
{
    bool ok = true;
    while (mIconCount > 0) {
        if (ok) {
            const uint32_t* iconId = &mpFirstIcon->mIconId;
            if (RemoveIcon(*iconId, 1, 0)) {
                ok = true;
                continue;
            }
        }
        ok = false;
    }
    return ok;
}

// @ 0x00e0fb90
void __thiscall cSPUIMinimapWin_s00e0_f050::FUN_00e0fb90(uint32_t mask)
{
    (void)mask;
}

// ---- helpers for 0x00e0fc90 (the constructor) ----
struct cRefCountBase_s00e0_fc90 {
    virtual ~cRefCountBase_s00e0_fc90() {}
    int mRefCount;
    cRefCountBase_s00e0_fc90() : mRefCount(0) {}
};
struct cHandlerBase_s00e0_fc90 {
    virtual ~cHandlerBase_s00e0_fc90() {}
};
struct cAutoHandler_s00e0_fc90 {
    void* mpServer;
    void* mpHandler;
    const unsigned* mpIdArray;
    unsigned mnIdArrayCount;
    int mnPriority;
    cAutoHandler_s00e0_fc90() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
};
// eastl::map<uint32_t, cIconInfo>
struct cIconMap_s00e0_fc90 {
    struct Node { Node* mpNodeRight; Node* mpNodeLeft; Node* mpNodeParent; char mColor; };
    uint32_t mCompare;                                    // +0x00
    Node mAnchor;                                         // +0x04
    uint32_t mnSize;                                      // +0x14
    uint32_t mAllocator;                                  // +0x18
    cIconMap_s00e0_fc90() : mAnchor(), mnSize(0) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
// spstl::sp_fixed_vector<cSPVector3, 128>: the word in front of the buffer is 0, so that it is never freed
struct cDotVector_s00e0_fc90 {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mBufferHeader;                               // +0x14
    char mBuffer[128 * sizeof(cSPVector3)];               // +0x18
    cDotVector_s00e0_fc90()
    {
        mBufferHeader = 0;
        mpBegin = (cSPVector3*)mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 128;
    }
};
class cSPUIMinimapWin_s00e0_fc90 : public WindowLayout, public cRefCountBase_s00e0_fc90 /* +0x20c */, public cHandlerBase_s00e0_fc90 /* +0x214 */ {
public:
    cSPUIMinimapWin_s00e0_fc90(int width, int height, const cSPVector3& direction, const cSPVector3& up, float zoom, bool halfRange);   // 0x00e0fc90
    unsigned int GetRange() const { return mbHalfRange ? 0x80 : 0x100; }

    float mPaletteScale;                                  // +0x218
    float mRangePerPixel;                                 // +0x21c
    float mPixelsPerRange;                                // +0x220
    cAutoHandler_s00e0_fc90 mAutoHandler;                 // +0x224
    bool m238;                                            // +0x238
    bool mbHalfRange;                                     // +0x239
    int mWidth;                                           // +0x23c
    int mHeight;                                          // +0x240
    EA::AutoRefCount<IRef0> mpIconImage;                  // +0x244
    EA::AutoRefCount<IRef0> mpRoadIconImage;              // +0x248
    EA::AutoRefCount<IRef0> mpTexture;                    // +0x24c
    EA::AutoRefCount<IRef0> m250;                         // +0x250
    EA::AutoRefCount<IRef0> mpCamera;                     // +0x254
    EA::AutoRefCount<IRef0> mpLayout;                     // +0x258
    uint32_t m25c;                                        // +0x25c
    EA::Stopwatch mStopwatch;                             // +0x260
    float m278;                                           // +0x278
    int m27c;                                             // +0x27c
    u8 mPad280[0x31c - 0x280];                            // +0x280
    cIconMap_s00e0_fc90 mIconInfos;                       // +0x31c
    cSPVector3 mDirection;                                // +0x338
    cSPVector3 mUp;                                       // +0x344
    float mCameraParam;                                   // +0x350
    float m354;                                           // +0x354
    int m358;                                             // +0x358
    uint32_t mFlags;                                      // +0x35c
    uint32_t m360;                                        // +0x360
    bool mbTradeRoutesDirty;                              // +0x364
    cDotVector_s00e0_fc90 mTradeRouteDots;                // +0x368
    EA::AutoRefCount<IRef0> mpBorderRenderable;           // +0x980
    EA::AutoRefCount<IRef0> m984;                         // +0x984
    EA::AutoRefCount<IRef0> m988;                         // +0x988
    EA::AutoRefCount<IRef0> m98c;                         // +0x98c
    float m990, m994, m998, m99c, m9a0;                   // +0x990
};

// @ 0x00e0fc90
cSPUIMinimapWin_s00e0_fc90::cSPUIMinimapWin_s00e0_fc90(int width, int height, const cSPVector3& direction, const cSPVector3& up, float zoom, bool halfRange)
    : mPaletteScale(1.0f), mRangePerPixel(1.0f), mPixelsPerRange(1.0f),
      m238(false), mbHalfRange(halfRange), mWidth(width), mHeight(height),
      mStopwatch(EA::Stopwatch::kUnitsSeconds, false), m278(10000.0f), m27c(0),
      mDirection(direction), mUp(up), mCameraParam((1.0f - SseClamp(zoom, 0.0f, 1.0f)) * g_15a4c00), m354(0.0f),
      m358(10), mFlags(0), m360(0), mbTradeRoutesDirty(false),
      m990(0.0f), m994(0.0f), m998(0.0f), m99c(0.0f), m9a0(0.0f)
{
    WindowLayout::SetFlag(8, true);
    WindowLayout::SetFlag(0x20, true);
    const unsigned int range = GetRange();
    mPaletteScale = 128.0f / (float)mHeight;
    mRangePerPixel = (float)range / (float)mWidth;
    mPixelsPerRange = (float)mWidth / (float)range;
}


struct R_s00e100e0 {
    static void __cdecl FUN_00e0f050(...);
    static void __cdecl FUN_00f47380(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00e100e0 {
    __forceinline void f_s00e100e0() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            operator delete[]((void *)t1066);
        }
    }
};
// @ 0x00e100e0
void VecRec14::DoInsertValue(cRec14_s00e1_00e0__g7* pos, const cRec14_s00e1_00e0__g7* value)
{
    int t1073, t1035, t1036, t1037, t1072, t1044, t1045, t1058, t1059, t1071;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 20);
            }
        }
        if (t1004 != 0) {
            ((cRec14Copy*)t1004)->Copy((cRec14 const *)(((int)(t1004 + (-20)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        R_s00e100e0::FUN_00e0f050(pos, (unsigned int)(t1012 + (-20)), t1012);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        ((void (__thiscall*)(void*, unsigned int))&FUN_00e0ea40)((void*)((int)pos + 4), (unsigned int)(pa8 + 4));
        *(int*)((char*)t1003 + 4) += 20;
        return;
    }
    int t1033 = (t1004 - *(int*)t1003) / 20;
    if (t1033 != 0) {
        t1073 = t1033 + t1033;
    } else {
        t1073 = 1;
    }
    if (t1073 != 0) {
        t1035 = t1073 + (t1073 * 4);
        t1036 = t1035 + t1035;
        t1037 = t1036 + t1036;
        t1072 = (int)operator new[]((unsigned int)t1037, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1072 = 0;
    }
    t1044 = *(int*)t1003;
    t1045 = (int)CopyRecRange((void *)t1044, (void *)pos, (void *)t1072);
    DestroyRecRange((void *)t1044, (void *)pos, (void *)t1072);
    if (t1045 != 0) {
        ((cRec14Copy*)t1045)->Copy((cRec14 const *)value);
    }
    t1059 = t1045 + 20;
    t1058 = *(int*)((char*)t1003 + 4);
    t1071 = (int)CopyRecRange((void *)pos, (void *)t1058, (void *)t1059);
    DestroyRecRange((void *)pos, (void *)t1058, (void *)t1059);
    ((il2c_m1_00e100e0*)t1003)->f_s00e100e0();
    *(int*)t1003 = t1072;
    *(int*)((char*)t1003 + 4) = t1071;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1072 + (((int)(t1073 + (t1073 * 4))) * 4))));
}

// @ 0x00e10220
bool CMinimapWin::HandleNotification(cFeedbackEvent_s00e1_00e0__g7* event)
{
    // A direct icon click projects its stored direction back to the surface.
    if (event->mMessageId == 0x287259f6) {
        if (SP::PlanetModel()) {
            u32 id = (u32)event->mpObject->v1c();
            cIconInfo& info = mIcons.At(id);
            float pos[3];
            ((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition((cSPVector3*)pos, (const cSPVector3*)&info.mX);
            u32 flags = (~(event->mFlags18 >> 2) & 2) | 0x3e8;
            ((cSPUIMinimapWin*)this)->OnMouseDownInternal(pos, flags, 0, 0);
        }
        return true;
    }

    if (event->mMessageId == 0x13 && event->mpObject) {
        void* found = event->mpObject->Query(0x8ed27e7a);
        if (found) {
            u32 id = (u32)event->mpObject->v1c();
            bool active = (event->mField0c >> 3) & 1;
            bool previous = (event->mField10 >> 3) & 1;
            // Only transitions into or out of the icon change the rollover.
            if (active && !previous) {
                EntryIter iter = ((EntryMap*)&mIcons)->Find(id);
                IconEntry* it = iter.p;
                if (it != (IconEntry*)&mpTreeAnchor) {
                    void* city = it->info.mpObject;
                    u32 key = it->id;
                    if (city) {
                        u32 fl = it->info.mFlags;
                        if (fl & 1) {
                            if (SP::GetCurrentGameMode() == SP::kCivMode) {
                                float x = 0, y = 0;
                                u32 edge;
                                ((void (__thiscall*)(void*, unsigned))(*(void***)mpRef988)[0x28 / 4])(mpRef988, 0x5b598f6);
                                ((SP::cCity*)city)->UpdateCursorAttachment((cSPUIRolloverCivCityHall*)mpRef988);
                                void* root = ((cSPUIPropertyLayout*)mpRef988)->GetRootWindow();
                                void* btn = ((void* (__thiscall*)(void*))(*(void***)found)[0x10 / 4])(found);
                                float* area = ((float* (__thiscall*)(void*))(*(void***)btn)[0x34 / 4])(btn);
                                IconPoint pos;
                                ((void (__thiscall*)(void*, IconPoint*, IconPoint))(*(void***)btn)[0xc0 / 4])(btn, &pos, IconPoint((area[2] - area[0]) * 0.5f, 0));
                                FUN_00e2e8d0(pos.x, pos.y, 14.0f,
                                    ((tRectEdge* (__thiscall*)(void*))(*(void***)root)[0x34 / 4])(root),
                                    &x, &y, &edge);
                                ((void (__thiscall*)(void*, float, float))(*(void***)root)[0x64 / 4])(root, x, y);
                                ((void (__thiscall*)(void*, int, int))(*(void***)root)[0x7c / 4])(root, 1, 1);
                            }
                            *(IconRef*)&mpRef980 = (EA::UTFWinControls::IWinText*)((SP::cCity*)city)->GetCivilization();
                        } else if (fl & 0x100) {
                            void* tribe = (char*)city + 0x508;
                            *(IconRef*)&mpRef980 = (EA::UTFWinControls::IWinText*)SP::NounManager()->GetCivilizationById(
                                ((u32 (__thiscall*)(void*))(*(void***)tribe)[0x10 / 4])(tribe));
                        } else if (fl & 0x4000) {
                            if (((u32 (__thiscall*)(void*))(*(void***)city)[0x4c / 4])(city) != -1)
                                *(IconRef*)&mpRef980 = (EA::UTFWinControls::IWinText*)SP::NounManager()->GetCivilizationById(
                                    ((u32 (__thiscall*)(void*))(*(void***)city)[0x4c / 4])(city));
                        } else if (fl & 0x20) {
                            SP::GetCurrentGameMode();
                            if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                                void* win = ((void* (__thiscall*)(void*, u32, int))((void**)mpWinIface)[0xf0 / 4])(&mpWinIface, key, 1);
                                if (win) {
                                    void* city2 = FUN_00b1fc00((VObj*)it->info.mpObject);
                                    if (city2) {
                                        void* q = (void*)((cSimulatorObject_s00c6_aa30*)city2)->GetSpeciesProfile();
                                        if (q)
                                            ((cSPUISpace_s0106_78e0*)FUN_010666a0())->FUN_01067e70(win, (Key*)((char*)q + 0x504));
                                    }
                                }
                            }
                        }
                    }
                }
            } else if (!active && previous) {
                if (*(char*)((char*)mpRef988 + 0x44)) {
                    void* root = ((cSPUIPropertyLayout*)mpRef988)->GetRootWindow();
                    ((void (__thiscall*)(void*, int, int))(*(void***)root)[0x7c / 4])(root, 1, 0);
                    ((void (__thiscall*)(void*))(*(void***)mpRef988)[0x24 / 4])(mpRef988);
                }
                ((cSPUICursorManager*)GetCursorTable())->SetCursorAttachment(0);
                IRefcount* old = mpRef980;
                if (old) {
                    mpRef980 = 0;
                    old->Release();
                }
            }
        }
    }
    return ((cSPUIPosseItem_s00e2_4700*)this)->CustomWindowDoMessage((UIMessage*)event);
}

// The image of an icon, from its flags and the game mode. Flag 8 marks the selected or special variant.
static __forceinline uint32_t IconImage_00e10580(int flags, uint32_t mode, const cIconInfo& info)
{
    if (flags & 1) {
        if (flags & 8) {
            if (mode == 0x1654c10)                       // both modes use the same image here
                return 0x5e51b64;
            return 0x5e51b64;
        }
        return 0x5e51b58;
    }
    if (flags & 2) {
        if (flags & 8)
            return 0x5e51b4c;
        return (flags & 0x100000) ? 0x5e51b2f : 0x5e51b25;
    }
    if (flags & 0x1000)
        return 0x5e51b2f;
    if (flags & 0x10)
        {
        if (flags & 8)
            return 0x5e51afa;
        return 0x5e51aef;
    }
    if (flags & 0x40000)
        return 0x5e51b03;
    if (flags & 0x20) {
        if (flags & 8) {
            if (mode == 0x1654c10)
                return info.mImageID;
            return 0x5e51bd7;
        }
        if (flags & 0x80000)
            return 0xccd1f01e;
        if (flags & 0x100000)
            return 0x71abd9ca;
        return (flags & 0x200000) ? 0xb39af63e : 0x5e51bce;
    }
    if (flags & 0x40) {
        if (flags & 8)
            return 0x5e51b19;
        return (mode == 0x1654c10) ? 0x7a3c3c0 : 0x5e51b19;
    }
    if (flags & 0x80) {
        if (mode == 0x1654c10)
            return info.mImageID;
        return 0x5e51b25;
    }
    if (flags & 0x100)
        return 0x5e51aef;
    if (flags & 0x2000)
        return 0x5e51b19;
    if (flags & 0x4000)
        return 0x5e51ad8;
    if (flags & 0x10000)
        return 0x5e51bb6;
    if (flags & 0x8000)
        return 0x5e51bc1;
    return (flags & 0x20000) ? 0x5e51bfa : 0x5e51ad8;
}
struct tIconButton_00e10580 : WinButtonObj {        // UTFWin::WinButton
    uint32_t pad210[(0x888 - 0x210) / 4];
    __forceinline tIconButton_00e10580() { vt0 = g_vtWinButton0; vt1 = g_vtWinButton1; vt2 = g_vtWinButton2; }
};
struct tIconDrawable_00e10580 : DrawableObj {        // UTFWin::ButtonDrawableRadio
    uint32_t pad10[2];
    __forceinline tIconDrawable_00e10580() { vt0 = g_vtDrawable0; vt1 = g_vtDrawable1; vt2 = g_vtDrawable2; }
};
struct tImagePtr_00e10580 {                          // AutoRefCount
    Image_s00e1_00e0* mpObject;
    __forceinline tImagePtr_00e10580() : mpObject(0) {}
    __forceinline void operator=(Image_s00e1_00e0* image) { if (image != mpObject) { if (image) image->AddRef(); mpObject = image; } }
};
struct tSize_00e10580 { float x, y; __forceinline tSize_00e10580(float w, float h) : x(w), y(h) {} };
struct tArea_00e10580 {
    float x1, y1, x2, y2;
    __forceinline tArea_00e10580(const tArea_00e10580& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
    __forceinline void Offset(float dx, float dy) { x1 += dx; y1 += dy; x2 += dx; y2 += dy; }
};
static __forceinline void NormalizeInPlace_00e10580(cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + g_13ec4b8);
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
}
static __forceinline cSPVector3 Normalized_00e10580(cSPVector3 v)
{
    NormalizeInPlace_00e10580(v);
    return v;
}
// @ 0x00e10580
bool cSPUIMinimapWin_s00e1_00e0::AddIcon(uint32_t id, const cIconInfo* info, int parentID, bool flag)
{
    cIconInfo local(*info);
    IWin_s00e1_00e0* parent = 0;
    if (parentID) {
        parent = SubWin()->GetChild(parentID, 0);
        if (!parent)
            return false;
    }
    uint32_t mode = ((cApp*)SP::App())->GetGameMode();
    if (!(local.mFlags & 8) && local.mpObject) {
        IQueried* q = local.mpObject->Query(0x1186577);
        if (q && q->IsMinimapObject())
            local.mFlags |= 8;
    }
    uint32_t imageID = IconImage_00e10580(local.mFlags, mode, local);

    tImagePtr_00e10580 image;
    cSPUILayout* const layout = (cSPUILayout*)mpLayout;
    image = (Image_s00e1_00e0*)GetImageFromLayout_008061c0(layout, imageID);

    tIconButton_00e10580* const iconButton = new (4, g_cityIconName, GetDefaultAllocator_009512c0()) tIconButton_00e10580;
    IButtonControl* const button = iconButton ? (IButtonControl*)&iconButton->vt2 : 0;
    IWin_s00e1_00e0* win = button->GetWindow();

    tIconDrawable_00e10580* const iconDrawable = new (4, g_cityIconDrawableName, GetDefaultAllocator_009512c0()) tIconDrawable_00e10580;
    IDrawable* const drawable = iconDrawable ? (IDrawable*)&iconDrawable->vt2 : 0;
    drawable->SetImage(image.mpObject, 0);
    const float width = (float)image.mpObject->mWidth;
    tSize_00e10580 size(width, width);
    drawable->GetSizeIface()->SetSize(&size.x, 0, 0);
    button->SetDrawable(drawable);
    win->SetID(id);
    win->SetVisible(0);
    if (local.mType)
        win->SetColor(local.mType);
    else
        win->SetColor(0xffffffff);
    {
        Math::Rectangle area(0.0f, 0.0f, size.x, size.y);
        win->SetArea(&area);
    }

    bool result;
    if (local.mFlags & 2) {
        if (mode != 0x1654c02)
            win->SetSize(size.x * 0.5f, size.y * 0.5f);
        else
            mbTradeRoutesDirty = true;
    }
    (cSPVector3&)local.mX = Normalized_00e10580((cSPVector3&)local.mX);
    {
        float scale = 0.0f;
        cSPVector3 n;
        ProjectCenter(&local.mX, &n.x, flag ? &scale : 0);
        ((cSPUIMinimapWin*)this)->ComputeIconPositionFromMinimapCoords(&n.x, win, false);
        if (!parent) {
            ((ObjC&)mIconInfos.At(id)).FUN_00e0bdc0((const ObjC&)local);
            IWin_s00e1_00e0* self = SubWin();
            result = self->AddChild(win);
            if (mode == 0x1654c10) {
                if (local.mFlags & 0x80)
                    self->PlaceAfter(win);
                else
                    self->PlaceBefore(win);
            } else if (!(local.mFlags & 0x18021)) {
                self->PlaceAfter(win);
            } else {
                self->PlaceBefore(win);
            }
        } else {
            tArea_00e10580 area(*(const tArea_00e10580*)parent->GetArea());
            area.Offset(-area.x1, -area.y1);
            Pollinator_00806d10(win, (Math::Rectangle*)&area);
            win->SetFlag(1, 1);
            win->SetFlag(0x10, 1);
            ((ObjC&)mIconInfos.At(id)).FUN_00e0bdc0((const ObjC&)local);
            result = parent->AddChild(win);
            parent->PlaceAfter(win);
        }
        if (flag)
            FUN_e0d100(win, scale, &n.x);
    }
    image.mpObject->Release();
    return result;
}

// @ 0x00e10c10
cRec14_s00e1_00e0__g7* VecRec14::insert(cRec14_s00e1_00e0__g7* pos, const cRec14_s00e1_00e0__g7* value)
{
    int idx = (int)((char*)pos - (char*)mpBegin) / 0x14;
    cRec14_s00e1_00e0__g7* end = mpEnd;
    if (pos == end && end != mpCap) {
        mpEnd = end + 1;
        if (end != 0)
            ((cRec14Copy*)end)->Copy((cRec14 const*)value);
    } else {
        DoInsertValue(pos, value);
    }
    return mpBegin + idx;
}

struct il2c_vc0_s00e10c80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e10c80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00e10c80 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00e10c80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e10c80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00e10c80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00e10c80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00e10c80 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00e10c80 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_016a204c[];
extern "C" unsigned char g_016a2050[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00e0f160_s00e10c80 { void FUN_00e0f160(unsigned int); };
// @ 0x00e10c80
void CMinimapWin::Shutdown()
{
    int t1004 = *(int*)&mpHandlerTarget;
    int t1005 = 0;
    if (t1004 != t1005) {
        int t1009 = *(int*)&mHandlerArg228;
        *(int*)&mpHandlerTarget = t1005;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1004, (EA::Messaging::IHandler *)t1009, (unsigned int const *)(*(int*)&mHandlerArg22c), (unsigned int)mHandlerArg230, (int)mHandlerArg234);
    }
    int t1013 = *(int*)&mpRef24c;
    if (t1013 != t1005) {
        *(int*)&mpRef24c = t1005;
        ((il2c_vc0_s00e10c80*)t1013)->s1();
    }
    int t1019 = *(int*)&mpRef250;
    if (t1019 != t1005) {
        *(int*)&mpRef250 = t1005;
        ((il2c_vc1_s00e10c80*)t1019)->s1();
    }
    int t1025 = *(int*)&mpRef258;
    if (t1025 != t1005) {
        *(int*)&mpRef258 = t1005;
        ((il2c_vc2_s00e10c80*)t1025)->s2();
    }
    int t1031 = *(int*)&mpRef244;
    if (t1031 != t1005) {
        *(int*)&mpRef244 = t1005;
        ((il2c_vc3_s00e10c80*)t1031)->s1();
    }
    int t1037 = *(int*)&mpRef248;
    if (t1037 != t1005) {
        *(int*)&mpRef248 = t1005;
        ((il2c_vc4_s00e10c80*)t1037)->s1();
    }
    mField27c = t1005;
    int* lq1 = (int*)((char*)this + 596);
    int t1043 = *lq1;
    if (t1043 != t1005) {
        *(int*)&mpRef254 = t1005;
        ((il2c_vc5_s00e10c80*)t1043)->s1();
    }
    int t1052 = (int)this + 796;
    ((C_00e0f160_s00e10c80*)t1052)->FUN_00e0f160((unsigned int)(*(int*)&mpTreeRoot));
    int t1057 = t1052 + 4;
    *(int*)t1057 = t1057;
    *(int*)((char*)t1052 + 8) = t1057;
    *(int*)((char*)t1052 + 12) = t1005;
    *(unsigned char*)((char*)t1052 + 16) = (unsigned char)((unsigned char)t1005);
    *(int*)((char*)t1052 + 20) = t1005;
    int t1058 = *(int*)&mpRef988;
    if (t1058 != t1005) {
        *(int*)&mpRef988 = t1005;
        ((il2c_vc6_s00e10c80*)t1058)->s1();
    }
    ((Vec12*)((int)this + 872))->erase((T12 *)(*(int*)&mVecBegin), (T12 *)(*(int*)&mVecEnd));
    int t1071 = (int)(*(int*)g_016a2050);
    int t1072 = ((int)((int)(*(int*)g_016a204c)));
    int t1073 = (int)((int(__cdecl*)(...))&FUN_00e0f010)(t1071, t1071, (unsigned int)(*(int*)g_016a204c));
    ((void (__thiscall*)(void*, u32, u32))&e0e9a0)(g_016a204c, t1073, (unsigned int)(*(int*)g_016a2050));
    int t1088 = (t1071 - t1072) / (-20);
    *(int*)g_016a2050 = ((int)(*(int*)g_016a2050) + ((t1088 + (t1088 * 4)) * 4));
    int t1092 = *(int*)&mpRef980;
    if (t1092 != t1005) {
        *(int*)&mpRef980 = t1005;
        ((il2c_vc7_s00e10c80*)t1092)->s1();
    }
    int t1100 = *(int*)&mpRef984;
    if (t1100 != t1005) {
        *(int*)&mpRef984 = t1005;
        ((il2c_vc8_s00e10c80*)t1100)->s1();
    }
    ((WindowLayout*)this)->WindowLayout::Shutdown();
}

// @ 0x00e10e30
void cSPUIMinimapWin_s00e1_0e30::draw_trade_routes(EA::UTFWin::Draw2D_s00e1_0e30& draw)
{
    struct Route {
        static __forceinline void Append(Vector3Vector& dots, const cSPVector3& value)
        {
            if (dots.mpEnd < dots.mpCapacity)
                ::new (dots.mpEnd++) cSPVector3(value.x, value.y, value.z);
            else
                dots.DoInsertValue(dots.mpEnd, value);
        }
        static __forceinline cSPVector3 NormalizedBy(const cSPVector3& v, float lengthSquared)
        {
            const float inv = 1.0f / sqrtf(lengthSquared + 1e-8f);
            return cSPVector3(v.x * inv, v.y * inv, v.z * inv);
        }
        static __forceinline float LengthSquared0(const cSPVector3& v)
        {
            const float xx = v.x * v.x;
            return xx + v.z * v.z + v.y * v.y;
        }
        static __forceinline cSPVector3 Normalized0(const cSPVector3& v)
        {
            return NormalizedBy(v, LengthSquared0(v));
        }
        static __forceinline float DistanceSquared0(cSPVector3 d) { return d.x * d.x + d.y * d.y + d.z * d.z; }
        static __forceinline float LengthSquared1(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
        static __forceinline cSPVector3 Normalized1(const cSPVector3& v)
        {
            return NormalizedBy(v, LengthSquared1(v));
        }
        static __forceinline float DistanceSquared1(cSPVector3 d) { return d.x * d.x + d.y * d.y + d.z * d.z; }
        static __forceinline float LengthSquared2(const cSPVector3& v) { return v.x * v.x + v.z * v.z + v.y * v.y; }
        static __forceinline cSPVector3 Normalized2(const cSPVector3& v)
        {
            return NormalizedBy(v, LengthSquared2(v));
        }
        static __forceinline float DistanceSquared2(cSPVector3 d) { return d.y * d.y + d.z * d.z + d.x * d.x; }
        static __forceinline float Length0(cSPVector3 d) { return sqrtf(d.z * d.z + d.y * d.y + d.x * d.x); }
        static __forceinline float Length1(cSPVector3 d) { return sqrtf(d.x * d.x + d.z * d.z + d.y * d.y); }
        static __forceinline Math::Rectangle_s00e1_0e30 Area(const Vector2& center, const cDotStyle& style)
        {
            return Math::Rectangle_s00e1_0e30(center.x - style.mHalfWidth, center.y - style.mHalfHeight,
                                               center.x + style.mHalfWidth, center.y + style.mHalfHeight);
        }
    };
    Math::Rectangle_s00e1_0e30 uv(0.0f, 0.0f, 1.0f, 1.0f);
    uint32_t mode = SP::GetCurrentGameMode();
    if (mode != 0x1654c01 && mode != 0x1654c02) {
        cDotStyle styles[2] = {
            { 0.5f, 0.5f, 0xffbfbfff, 20.0f },
            { 1.0f, 1.0f, 0xffffffbf, 6.0f },
        };
        SP::cGameNounManager_s00e1_0e30* nmgr = (SP::cGameNounManager_s00e1_0e30*)SP::NounManager();
        cRouteObjectVector& routes = nmgr->GetGameDataVector(
            (GameDataFn)CreateGameDataVector, (GameDataFn)Fn_00d3d420,
            (GameDataFn)GameDataFn_e10060, (GameDataFn)FUN_00b1e500, 0x2b8a4e7)->mData;
        for (uint32_t i = 0; i < routes.size(); ++i) {
            cRouteObject* route = routes[i];
            cDotStyle* style = &styles[0];
            if (route->mRouteKind == 1)
                style = &styles[1];
            if (route->NumPoints() > 1) {
                float minDistSq = (style->mHalfWidth + style->mHalfHeight) * style->mSpacing;
                cSPVector3 prev = route->mpPointsBegin[0];
                Vector2 lastXY;
                WorldXYZToMinimapXY(prev, lastXY, false);
                draw.SetColor(style->mColor);
                draw.DrawImage(Route::Area(lastXY, *style), mpRoadIconImage, uv);
                for (uint32_t j = 1; j < route->NumPoints(); ++j) {
                    cSPVector3 cur;
                    cur = route->mpPointsBegin[j];
                    float t = 0.0f;
                    const float step = 2.0f / Route::Length0(Subtract_s00e0_f2c0(cur, prev));
                    do {
                        t = step + t;
                        const cSPVector3 p = Add_s00e0_f2c0(Scale_s00e0_f2c0(prev, 1.0f - t), Scale_s00e0_f2c0(cur, t));
                        Vector2 xy;
                        WorldXYZToMinimapXY(p, xy, false);
                        float ex = xy.x - lastXY.x;
                        float ey = xy.y - lastXY.y;
                        if (ex * ex + ey * ey > minDistSq) {
                            lastXY = xy;
                            draw.DrawImage(Route::Area(xy, *style), mpRoadIconImage, uv);
                        }
                    } while (t < 1.0f);
                    prev = cur;
                }
            }
        }
        return;
    }

    draw.SetColor(0xffbfbfff);
    cPlanetModel_s00e1_0e30* model = (cPlanetModel_s00e1_0e30*)SP::PlanetModel();
    cPlanet_s00e1_0e30* planet = model ? model->mpPlanet : 0;
    if (mbTradeRoutesDirty && planet) {
        mbTradeRoutesDirty = false;
        mTradeRouteDots.clear();

        // Points farther from the camera than the horizon are on the far side.
        const cSPVector3& camPos = mWorldCameraPos;
        Vector2 range = { 0.0f, 1.0f };
        cSPVector3 horizon = GetHorizonPoint(planet->GetHorizonSource(), range, camPos,
                                          mWorldCameraDir, mCameraParam);
        const float horizonDistSq = Route::DistanceSquared0(Subtract_s00e0_f2c0(camPos, Route::Normalized0(horizon)));

        int count = planet->GetTradeRouteCount();
        for (int i = 0; i < count; ++i) {
            cTradeRoute* route = planet->GetTradeRoute(i);
            if (route && route->NumPoints() > 1) {
                _ReadWriteBarrier();
                cSPVector3 prev = route->mpPointsBegin[0].mPosition;
                Vector2 lastXY;
                WorldXYZToMinimapXY(prev, lastXY, false);
                if (Route::DistanceSquared1(Subtract_s00e0_f2c0(camPos, Route::Normalized1(prev))) < horizonDistSq) {
                    cSPVector3 dot;
                    dot.x = lastXY.x;
                    dot.y = lastXY.y;
                    dot.z = route->mpPointsBegin[0].mSize;
                    mTradeRouteDots.push_back(dot);
                }

                for (uint32_t j = 1; j < route->NumPoints(); ++j) {
                    float size = route->mpPointsBegin[j].mSize;
                    cSPVector3 cur;
                    cur = route->mpPointsBegin[j].mPosition;
                    if (Route::DistanceSquared2(Subtract_s00e0_f2c0(camPos, Route::Normalized2(cur))) < horizonDistSq) {
                        float t = 0.0f;
                        const float step = 2.0f / Route::Length1(Subtract_s00e0_f2c0(cur, prev));
                        do {
                            t = step + t;
                            const cSPVector3 p = Add_s00e0_f2c0(Scale_s00e0_f2c0(prev, 1.0f - t), Scale_s00e0_f2c0(cur, t));
                            Vector2 xy;
                            WorldXYZToMinimapXY(p, xy, false);
                            float ey = xy.y - lastXY.y;
                            float ex = xy.x - lastXY.x;
                            if (ex * ex + ey * ey > 12.0f) {
                                lastXY = xy;
                                const cSPVector3 dot(xy.x, xy.y, size);
                                Route::Append(mTradeRouteDots, dot);
                            }
                        } while (t < 1.0f);
                    }
                    prev = cur;
                }
            }
        }
    }

    uint32_t n = mTradeRouteDots.size();
    for (uint32_t k = 0; k < n; ++k) {
        cSPVector3 dot;
        dot = mTradeRouteDots[k];
        float r = dot.z * 1.5f;
        draw.DrawImage(Math::Rectangle_s00e1_0e30(dot.x - r, dot.y - r, dot.x + r, dot.y + r),
                       mpRoadIconImage, uv);
    }
}

// @ 0x00e118b0
cInsertResult cDataArray::insert(const cDataInfo& value)
{
    cDataInfo* end = mpEnd;
    cDataInfo* it = lower_bound_DataInfo(mpBegin, end, value.first, mCompare);
    if (it != end && !(value.first < it->first))
        return cInsertResult(it, false);
    return cInsertResult((cDataInfo*)((VecRec14*)this)->insert((cRec14_s00e1_00e0__g7*)it, (const cRec14_s00e1_00e0__g7*)&value), true);
}

// @ 0x00e11910
cDataValue& cDataArray::FindOrInsert(uint32_t key)
{
    cDataInfo* it = find_DataInfo(*this, key);
    if (it == mpEnd) {
        it = insert(cDataInfo(key)).mpNode;
        it->second.mId = key;
        it->second.mbDirty = true;
    }
    return it->second;
}

// @ 0x00e119c0
bool cSPUIMinimapWin_s00e1_0e30::OnRebuild(EA::UTFWin::RenderContext_s00e1_0e30* ctx)
{
    RebuildBaseWindow((IWin*)(this ? &mWindow : 0));
    EA::UTFWin::Draw2D_s00e1_0e30* draw = ctx->Begin2D(0);
    if (mpTexture) {
        draw->DrawImage(Math::Rectangle_s00e1_0e30(0.0f, 0.0f,
                                        (float)mStopwatchField0, (float)mStopwatchField1),
                        mpTexture,
                        Math::Rectangle_s00e1_0e30(0.0f, 0.0f, 1.0f, 1.0f));
    }
    draw_trade_routes(*draw);
    ((RenderCtx*)ctx)->End2D();
    cHashable* border = mpBorderRenderable;
    if (border) {
        cDataValue& value = gDataMap.FindOrInsert(border->GetID());
        if (value.mbDirty) {
            value.draw_civilization_borders(ctx, this);
            value.mbDirty = false;
        }
        ((RenderCtx*)ctx)->AddRenderable((EA::UTFWin::IRenderable*)value.mPtr0.mpObject);
    }
    return true;
}

// globals this file uses, with the values the game starts with
float g_13f1160 = 256.0f;  // 0x013f1160
float g_141021c = 127.5f;  // 0x0141021c
uint32_t g_fxB = 0;  // 0x016a1f9c
Vector3 g_lastDirection;  // 0x016a1fa4
Stopwatch g_minimapStopwatch;  // 0x016a2028
unsigned g_16a38b8[512];  // 0x016a38b8
unsigned char g_16a40c8[4096];  // 0x016a40c8
