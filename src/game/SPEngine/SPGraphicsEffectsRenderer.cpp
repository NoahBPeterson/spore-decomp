// src/game/SPEngine/SPGraphicsEffectsRenderer.cpp
// Object file: SPEngine/SPGraphicsEffectsRenderer.obj.
// Each function keeps its '// @ 0xVA' marker.
// Note: SP/cEffectsRenderer.h has dev-PDB offsets (e.g. mTextureParticleSets at +0x03c vs +0x048,
// mFrustumCuller at +0x164 vs +0x258/+0x260, mFilterChainRenderer at +0x25c vs +0x35c, sizeof 0x28c vs ~0x388),
// so cEffectsRenderer uses the verified retail layout directly.

extern "C" void* const kRefCountBaseVtbl[];  // 0x013ef094

#include "SPCreatureAnim/GaitRecord.h"
#include "cSPBoundingBox.h"
#include "SP/Accessor.h"
#include "SP/cIMaterialManager.h"
#include "game/types.h"
#include <math.h>
#include <algorithm>
#include <string.h>
#include <intrin.h>
#include <new>
#include <xmmintrin.h>
#include <stdlib.h>
#include <stddef.h>
#include "SP/cDirectPropertyList.h"
#include "EA/Variant.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cRTTCapture.h"
#include "SP/cViewer.h"
#include "rw/graphics/Mesh.h"
#include "rw/graphics/IndexBuffer.h"
#include "SP/cMaterial.h"
#include "SP/cStaticBuffer.h"
#include "RwRGBARealTag.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "rw/graphics/GlobalState.h"
#include "SP/cEffectsCameraManager.h"
#include "SP/cICameraManager.h"
#include "SP/MathHelpers.h"
#include "EA/Swarm/cTransform.h"
#include "rw/graphics/EmbeddedState.h"
#include "rw/graphics/CompiledState.h"
#include "SP/cFrustumCull.h"
#include "cSPVector3.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "rw/graphics/ActiveState.h"
#include "rw/core/arena/Arena.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "SP/cTextRenderer.h"
#include "SP/cEffectsRendererSystem.h"
#include "eastl/memory.h"
#include "SP/MeshDataFunctions.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cBoundingBox.h"
using EA::AutoRefCount;
void operator delete[](void*);  // 0x00f47380
#include "SPEngine/StaticBufferCallees.h"
namespace SP {
struct FrustumBuilder {  // defined in SPEngine/SPGraphicsFrustumCull.cpp
    void Build(void const*);  // 0x006ffe00
};
class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem() throw();   // 0x0067dd40
class cTextureManager; cTextureManager* TextureManager();     // 0x0067dd60
void SetShaderData(rw::graphics::EmbeddedState*) throw();      // 0x00777b50
}
unsigned int EffectsResources() throw();   // 0x0067ddf0
struct VertexDescription;
void SetVertexDescriptor(VertexDescription*);   // 0x007611a0
void FUN_00762a60(void*) throw();   // 0x00762a60
void FUN_006ddee0() throw();   // 0x006ddee0
extern "C" int __cdecl f6d0_006ec6d0(int, int, int) throw(...);   // 0x006ec6d0
struct cViewer;
class cRenderInstanceSet {   // defined in SPEngine/_at_006f0000.cpp
public:
    bool CopyTo174(void*);          // 0x006f3ee0
    void SetElement(int, float);    // 0x006f40b0
    bool IsRangeEmpty() const;      // 0x006f4170
    void GetRange(int*);                 // 0x006f4190
    void UpdateEffects(int);        // 0x006f4280
    cViewer* Setup178(void*);      // 0x006f3f20
    cViewer* Setup180(void*);      // 0x006f3fb0
    cViewer* RenderRange(void*);   // 0x006f41e0
};
struct SnapshotWrap {   // defined in SPEngine/_at_00760000.cpp
    void Update(int);   // 0x0076cd30
    void push_back(int, int, float, float, float, float, int, char, char, int, int);   // 0x0076d5c0
    void PushThreeJobs(int, int, int, int, float, float, float, float, int, char, char, int, int, int);
};
struct ShaderDataVec { void Push(); };   // 0x007789d0, defined in SPEngine/_at_00770000.cpp
struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject*); };   // 0x00576650
struct cShaderPreviewA { bool SetSlot(int, unsigned int, unsigned int, int*); void Draw(int, uint32_t*, uint32_t); };   // 0x007773c0, defined in SPEngine/_at_00770000.cpp
struct cShaderPreviewB { bool SetSlot(int, unsigned int, unsigned int, int*); };   // 0x007775a0
struct PassB_s0077_64b0 { bool Ready(); };   // 0x007764b0, defined in SPEngine/SmallFunctions.cpp
struct AutoRefVec { ~AutoRefVec(); };   // 0x007c80c0, defined in SPEngine/SPAppConfigManager.cpp
struct cStaticBufferDraw_s007a_41c0 {  // defined in SPEngine/SPGraphicsStaticBufferDraw.cpp
    void Ctor(unsigned int, unsigned int, unsigned int, unsigned int);  // 0x007a4420
};
int FUN_007c3af0(char const*);  // 0x007c3af0
namespace rw { namespace graphics { class VertexDescriptor; } }
void SetActiveVertexDescriptor(rw::graphics::VertexDescriptor*);  // 0x006dd2a0
struct Matrix3;
extern "C" rw::math::fpu::Matrix33Template<float, 0>* __cdecl Matrix3_Transposed(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                                 const Matrix3* src) throw(...);  // 0x0041ded0
struct VertexDescriptor_s011f21a0 {   // defined in RenderWare/rwgdrvvertexdescriptor.cpp
    static int AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b);  // 0x011f2e70
};
struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0* desc);  // 0x011f2bc0
void FUN_00777c10();  // 0x00777c10
struct EffectReleaseRecord;
EffectReleaseRecord* f94a0(EffectReleaseRecord*, EffectReleaseRecord*, EffectReleaseRecord*);  // 0x006e94a0
struct CacheHolder;
extern "C" bool FUN_006ac0a0(unsigned int, CacheHolder*) throw(...);  // 0x006ac0a0
struct Matrix44f;
extern "C" void EffectsDispatch(Matrix44f*, unsigned int) throw(...);  // 0x005291f0
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
extern "C" void* CreateMesh(int) throw(...);  // 0x00761840
unsigned int ColorRGBAToU32(float const*);  // 0x004580c0
void pushShaderDataNull();  // 0x00777bf0
namespace SP { void* ThumbnailManager(); }                     // 0x0067ddb0
void FUN_00777ae0(unsigned short index, void* value, char force);   // 0x00777ae0
extern void* g_shaderDataValues[];                             // 0x016f65a8
int shaderDataStackNotEmpty();                                 // 0x00777c90
void SetPrimitive(int, int);                                   // 0x006ddde0
void SetActiveColor(const float*);                             // 0x006e6500
void GetPair(int, int*, int*);                                 // 0x006e6710
inline void AbsArray9(const float*, float*);                   // 0x006e6e90
extern "C" int  FUN_006dde90(int, int, int, int);  // 0x006dde90
struct RenderSet { __forceinline char FUN_006f4170() { return (char)((const cRenderInstanceSet*)this)->IsRangeEmpty(); } };  // 0x006f4170
extern "C" char FUN_006ddcc0(int, int, void*, void*);  // 0x006ddcc0
extern "C" void FUN_006ddd40(int, void*, void*);  // 0x006ddd40
struct HeapEnt;
void __cdecl FUN_00ac2060(HeapEnt*, int, int, int, unsigned int, unsigned int, unsigned int) throw();  // 0x00ac2060

using rw::core::arena::Arena;
using rw::graphics::CompiledState;
using rw::graphics::EmbeddedState;
using rw::graphics::VertexBuffer;
using SP::cEffectsRendererSystem;

using SP::cFrustumCull;
using SP::cModel_X16F_C4F;
using SP::cTextRenderer;

inline rw::graphics::VertexBuffer::BatchIterator::BatchIterator() {}

extern "C" void* Renderer_0067dd50() throw(...);  // 0x0067dd50

// ---- items of slice s006e6100 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Inner {
    __forceinline void F2(int a, float b) { ((cRenderInstanceSet*)this)->SetElement(a, b); }   // 0x006f40b0
    void F1(float);                 // 0x006f3f00
    void F3(int, float, int);       // 0x006f4a10
};
class ShaderHost {
public:
    uint32_t mFields[0x100];        // 0x400-byte object

    char HandleMessage2(int msg, int extra);                  // 0x006e6810
    void CallF2(int a, float b);                              // 0x006e69a0
    void CallF1(float b);                                     // 0x006e6930
    void CallF3(int a, float b, int c);                       // 0x006e6970
    void SetMode(int mode, int value);                        // 0x006e69e0
    int  ComputeSize(int a, int b, int c);                    // 0x006e6a20
    int  ResetCounter();                                      // 0x006e6b40
    void SetParams(int a, int b, char c1, char c2, char c3);  // 0x006e6b70
    void CallIface(int v);                                    // 0x006e6c20
    bool IsDone();                                            // 0x006e6c60
    void TailVirtual();                                       // 0x006e6c80
    char Write(void* stream);                                 // 0x006e6100
};
struct IManager {
    void* vtbl;
};
typedef int(__thiscall* VirtualFn1)(void*, int);
typedef void(__thiscall* VirtualFn3)(void*, int, int, int);
// ---- items of slice s006e6100 end

// ---- items of slice s006e7110 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* GraphicsSystem_0067dda0() throw(...);                 // 0x0067dda0
extern "C" void  SP_SetShaderDataParam(int, int, int);    // 0x00777ae0 shader
extern "C" void  __fastcall FUN_011f9710(void*, int); // 0x011f9710 (thiscall)
extern "C" int   rw_VertexDescriptor_AreEqual(int, int);
extern "C" int   RW_VertexDescriptor_AreEqual(const void*, const void*); // 0x011f2e70 VertexDescriptor::AreEqual
extern "C" void  __fastcall RW_SetActiveVertexDescriptor(void*, int); // 0x011f2bc0 SetActiveVertexDescriptor (thiscall)
extern "C" char  __fastcall SP_PropertyList_GetDescription(void*, int, unsigned);  // 0x006a25a0 GetDescription
extern "C" int*  __fastcall SP_Property_GetUInt(void*, int);            // 0x0041ea00 Property::GetUInt
extern "C" int*  __fastcall SP_Property_GetInt(void*, int);            // 0x0041e990 Property::GetInt
extern "C" void  __fastcall cViewer_ProjectPoint(void*, int, void*, void*); // 0x007c4180
extern "C" void  __fastcall SP_RegisterListener(void*, int);            // 0x0076acd0 RegisterListener
extern "C" void* cShaderPreviewA_Ctor(void*);            // 0x00776730
extern "C" void* cShaderPreviewB_Ctor(void*);            // 0x00776920
extern "C" void* cRTTCapture_Ctor(void*);            // 0x0076c660 cRTTCapture ctor
extern "C" unsigned int g_primitiveType;          // 0x016f85a8
extern "C" void* g_vertexDescriptor;               // 0x016f65a0
extern unsigned int g_softStateUpdated;            // 0x016f9110
void* g_16fa380 = 0;                      // 0x016fa380 matrix source
extern float     g_16f96a8;                      // 0x016f96a8 material colour
float g_16f96ac = 0.0f;
float g_16f96b0 = 0.0f;
extern "C" float     g_16f96b4;  // 0x016f96b4
extern "C" RwRGBARealTag g_140aef8;                  // 0x0140aef8 reset colour (white)
extern "C" float     DAT_01485720;                      // 0x01485720 _HK_REAL_ONE
float g_RealHalf = 0.5f;                      // 0x01471064
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
extern const wchar_t g_140af84[] = L"Arial";                // 0x0140af84 L"Arial"
extern const char g_13eb8a4[] = "Graphics";                // 0x013eb8a4 "Graphics"
extern const char g_matName7cc0[];
struct Inner7cB { __forceinline void FI(int a) { ((SnapshotWrap*)this)->Update(a); } };   // 0x0076cd30 (the second object's update)
struct Inner7c {
    char F7(int, int, int, int, int, int, int);       // 0x0076bc50
    void F12(int, int, int, int, int, int, int, int, // 0x0076ba30
             int, int, int, int);
    void FF(float);                                   // 0x00776450
    __forceinline void FI(int a) { ((cRenderInstanceSet*)this)->UpdateEffects(a); }   // 0x006f4280
    int  Fp(int, int);                                // 0x... vtable +0x10
    void Fq(int, int, float);                         // vtable +0x18/+0x1c
};
struct RefObj {
    virtual void v0(int);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    uint32_t refCount;                                // +0x04
};
struct VObj {
    virtual void v0(void*);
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
};
static inline void EmbeddedState_SetTransform(EmbeddedState* st, const void* m, int n) {
    ((void (__thiscall*)(EmbeddedState*, const void*, int))0x011edc10)(st, m, n);
}
static inline void EmbeddedState_SetMaterialColor(EmbeddedState* st, const void* c) {
    ((void (__thiscall*)(EmbeddedState*, const void*))0x011eda00)(st, c);
}
static inline void EmbeddedState_Dispatch(EmbeddedState* st) {
    ((void (__thiscall*)(EmbeddedState*))0x011ee580)(st);
}
struct Record12 { uint32_t a, b, c; };
static inline void TextRenderer_SetStyle(void* tr, int style) {
    ((void (__thiscall*)(void*, int))0x007a82a0)(tr, style);
}
static inline void TextRenderer_SetFontName(void* tr, const wchar_t* name) {
    ((void (__thiscall*)(void*, const wchar_t*))0x007a8550)(tr, name);
}
static inline void TextRenderer_SetFontSize(void* tr, float sz) {
    ((void (__thiscall*)(void*, float))0x007a85a0)(tr, sz);
}
static inline void TextRenderer_SetColor(void* tr, const void* col) {
    ((void (__thiscall*)(void*, const void*))0x007a85e0)(tr, col);
}
static inline void TextRenderer_SetStyleScale(void* tr, float s) {
    ((void (__thiscall*)(void*, float))0x007a82d0)(tr, s);
}
static inline void TextRenderer_DrawString(void* tr, float x, float y, uint32_t text) {
    ((void (__thiscall*)(void*, float, float, uint32_t))0x007a91b0)(tr, x, y, text);
}
static inline void TextRenderer_Init(void* tr) {
    ((void (__thiscall*)(void*))0x007a84d0)(tr);
}
static inline void TextRenderer_Release(void* tr) {
    ((void (__thiscall*)(void*))0x007a8530)(tr);
}
struct Elemc0 {
    uint8_t  enabled;                                 // +0x00
    uint8_t  mAlign1[3];
    uint32_t text0;                                   // +0x04
    uint8_t  mReserved8[0x90];
    float    f98;                                     // +0x98
    float    f9c;                                     // +0x9c
    uint64_t styleA0;                                 // +0xa0
    float    fontA8;                                  // +0xa8
    float    fAc;                                     // +0xac
    uint32_t colorB0;                                 // +0xb0
    uint32_t colorB4;                                 // +0xb4
    uint32_t colorB8;                                 // +0xb8
    float    scaleBc;                                 // +0xbc
};
struct Renderable {
    VObj*    m00;        // +0x00
    uint32_t mReserved04[3];
    uint8_t  m10;        // +0x10
    uint8_t  mReserved11[0x17];
    uint32_t m28;        // +0x28
    float    m2c, m30, m34;
    float    m38, m3c, m40;
    uint32_t mReserved44[6];
    uint32_t m5c;        // +0x5c
    void*    m60;        // +0x60
    void*    m64;        // +0x64
    void*    m68;        // +0x68
};
struct MidObj {
    virtual void  v0();
    virtual void  v1();
    virtual void  v2();
    virtual void  v3();
    virtual void  v4();
    virtual void  v5();
    virtual void* v6(float, const float*);              // +0x18
    virtual void* v7(float, const float*, uint32_t);    // +0x1c
};
struct SizeProvider {
    virtual void* v0();
    virtual void* v1();
    virtual void* v2();
    virtual void* v3();
    virtual void* v4();
    virtual void* v5();
    virtual void* v6();
    virtual void* v7();                                 // +0x1c
};
struct Host3RefObj {
    virtual ~Host3RefObj();
    int refCount;        // +0x04
};
struct Host3RefBase {
    RefObj* m00;         // +0x000 ref-counted
    ~Host3RefBase() {
        Host3RefObj* p = (Host3RefObj*)m00;
        if (p != 0) {
            int n = (*(volatile int*)&p->refCount += -1);
            if (n == 0) {
                p->refCount = 1;
                delete p;
            }
        }
    }
};
class Host3 : public Host3RefBase {
public:
    uint32_t m04;
    void*    m08;        // +0x008 12-byte dispatch records (begin)
    void*    m0c;        // +0x00c ... end
    uint32_t m10;
    uint32_t m14;        // +0x014 message target
    uint32_t m18[2];     // +0x018
    void*    m20;        // +0x020
    void*    m24;        // +0x024 sub-object / capture
    void*    m28;        // +0x028 ref-counted
    uint32_t m2c[5];
    void*    m40;        // +0x040 ref-counted
    uint32_t m44;
    void*    m48;        // +0x048 0x70-stride vector (begin)
    void*    m4c;        // +0x04c ... end
    uint32_t m50[4];
    void*    m60;        // +0x060 released sub-object
    void*    m64;        // +0x064
    uint32_t m68[7];
    uint32_t m84[4];     // +0x084 material
    uint32_t m94[12];
    uint32_t mc4[4];     // +0x0c4 material
    uint32_t md4[32];
    uint32_t m154;       // +0x154
    uint8_t  m158;       // +0x158
    uint8_t  m159;       // +0x159
    uint8_t  m15a[2];
    uint32_t m15c;       // +0x15c
    uint32_t m160;       // +0x160
    uint32_t m164;
    uint32_t m168;       // +0x168
    uint32_t m16c[2];
    void*    m174;       // +0x174 0x70-stride vector (begin)
    void*    m178;       // +0x178 ... end
    uint32_t m17c[13];
    uint32_t m1b0;       // +0x1b0
    uint32_t m1b4;       // +0x1b4
    void*    m1b8;       // +0x1b8 0x68-stride vector (begin)
    void*    m1bc;       // +0x1bc ... end
    uint32_t m1c0[8];
    MidObj*  m1e0;       // +0x1e0
    uint32_t m1e4[8];
    uint32_t m204[8];               // +0x204 text renderer (SP::cTextRenderer is 0x14 in dev header, 0x20 in retail)
    void*    m224;       // +0x224 0xc0-stride vector (begin)
    void*    m228;       // +0x228 ... end
    uint32_t m22c[8];
    void*    m24c;       // +0x24c
    void*    m250;
    void*    m254;
    void*    m258;
    void*    m25c;
    uint32_t m260[62];
    uint32_t m358;       // +0x358
    void*    m35c;       // +0x35c
    void*    m360;       // +0x360 ref-counted
    void*    m364;       // +0x364 ref-counted
    uint8_t  m368;
    uint8_t  m369;       // +0x369
    uint8_t  m36a[18];
    uint32_t m37c;       // +0x37c
    uint32_t m380[0x40]; // tail to 0x480

    void Method7110(int);                                    // 0x006e7110
    void Method7270(void*, int);                             // 0x006e7270
    void DispatchList(unsigned char* list, int arg);         // 0x006e73d0
    char Method7450(unsigned char flags);                    // 0x006e7450
    void Method7880(int arg);                                // 0x006e7880
    void Method78b0(void* a, void* b, int c);                // 0x006e78b0
    void Method79b0(int index, cSPVector3 position, float size,
                    struct LabelStyle_006e79b0 style, struct LabelOffset_006e79b0 offset); // 0x006e79b0
    void SetFlag(int index, unsigned char v);                // 0x006e7aa0
    void Method7ac0(void* arg);                              // 0x006e7ac0
    void Method7b50(void* arg);                              // 0x006e7b50
    char Method7c60();                                       // 0x006e7c60
    char Method7c80(int, int, int, int, int, int);           // 0x006e7c80
    void Method7cc0(int, int, int, int);                     // 0x006e7cc0
    void Method7d00(float);                                  // 0x006e7d00
    void Method7d40(int, uint32_t*, float);                 // 0x006e7d40
    void Method7da0();                                       // 0x006e7da0
    void Method7dd0(int, const struct cSPBoundingBox&, float);                     // 0x006e7dd0
    void Method7ed0(int, uint32_t*, float);                 // 0x006e7ed0
    ~Host3();                                                // 0x006e7f30
    void Method7fa0(int index, int value);                   // 0x006e7fa0
    void Method8000(int index, float* v, float w);           // 0x006e8000
    void Method8090(int index, int a, float b);              // 0x006e8090
};
typedef int(__thiscall* VGet)(void*, int, int);
typedef void(__thiscall* VSet)(void*, int, float*, float);
typedef void(__thiscall* VSet2)(void*, int, int, float);
typedef void  (__thiscall* VFn0)(void*);                 // slot(...)
typedef void* (__thiscall* VFnR)(void*);                 // slot(...) -> ptr
typedef char  (__thiscall* VFnB)(void*, unsigned, void**); // property fetch
typedef void  (__thiscall* VFnS)(void*, void*, int, int);  // viewer setup
typedef void  (__thiscall* VFnM)(void*, int, int, void*);  // material create
typedef void  (__thiscall* VFnP)(void*, void*, unsigned);  // message register
// ---- items of slice s006e7110 end

// ---- items of slice s006e80d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*  Renderer_0067dd50() throw(...);
extern void*  g15ddc84;    // _spInstance_..StaticBufferDraw
namespace rw { namespace graphics { class Raster; } }
extern rw::graphics::Raster* g_defaultCameraRaster;   // 0x015d0838
extern void*  g1618d10;
typedef unsigned int   uint;
typedef unsigned short ushort;
typedef unsigned char  uchar;
typedef unsigned long long u64;
// Ext: address-named call stand-in shared by the handler/resource members of CCreature (no retail class identified yet)
struct Ext {
    __forceinline SP::cViewer* Viewer() { return (SP::cViewer*)this; }
    __forceinline cRenderInstanceSet* Instances() { return (cRenderInstanceSet*)this; }
    __forceinline void* r6f2050(int a, int b);
    __forceinline char r6f4170() { return (char)Instances()->IsRangeEmpty(); }
    bool r6f3fe0();                    // 0x006f3fe0
    __forceinline void r6f3ee0(int a) { Instances()->CopyTo174((void*)a); }   // 0x006f3ee0
    float r6f3ff0();                   // 0x006f3ff0
    float r6f4010();                   // 0x006f4010
    float r6f4000();                   // 0x006f4000
    __forceinline void r6f4190(void* a) { Instances()->GetRange((int*)a); }
    __forceinline void r7c50b0(void* a, int b, int c) { Viewer()->Copy((const SP::cViewer*)a, b != 0, c != 0); }
    __forceinline void r7c4ad0(float a, float b) { Viewer()->SetViewOffset(a, b); }
    __forceinline void r7c4ba0(float a) { Viewer()->SetNearClip(a); }
    __forceinline void r7c4bc0(float a) { Viewer()->SetFarClip(a); }
    __forceinline void r7c4be0(void* a, int b) { Viewer()->SetRenderTarget(*(const SP::cRenderTargetRectID*)a, b != 0); }
    __forceinline void r7c3c50(int a) { Viewer()->Clear(a); }
    __forceinline void r7c3cb0(void* r) { Viewer()->SetRaster((rw::graphics::Raster*)r); }
    bool Reserve(unsigned int, unsigned int*, unsigned int*, int, unsigned short**);   // 0x007a4910
    void  r776420(float, float);
    void  r776440();
    void  r7764a0();
    void  r7764c0(int, int, float, float);
    void  r776520(int, int, float, float);
    __forceinline void r776a60(int a, void* b, void* c) { ((cShaderPreviewA*)this)->Draw(a, (uint32_t*)b, (uint32_t)c); }
};
#define VFN(p, off)  (*(void***)(p))[((off) >> 2)]
struct CullTree {
    virtual void AddRef() = 0;         // +0x00
    virtual void Release() = 0;        // +0x04
    virtual void v08() = 0;            // +0x08
    virtual void v0c() = 0;            // +0x0c
    virtual void v10() = 0;            // +0x10
    virtual void v14() = 0;            // +0x14
    virtual void* Add(float r, float* center) = 0; // +0x18
    virtual void Move(float r, float* center, void* node) = 0; // +0x1c
    virtual void Remove(void* node) = 0; // +0x20
};
struct ModelBBox {
    char mReserved0[0x50];
    cSPBoundingBox mBounds;            // +0x50
};
struct TexSetEntry {
    char mReserved0[0x30];
    EA::Swarm::cBoundingBox mBounds;   // +0x30
    char mActive;                      // +0x48
    char mReserved49[0x68 - 0x49];
    void* mCullNode;                   // +0x68
    void* mStaticBuffer;               // +0x6c, a counted reference
};
struct TexSetVector {
    TexSetEntry* mpBegin;
    TexSetEntry* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline TexSetEntry& operator[](int i) { return mpBegin[i]; }
};
struct ModelSetEntry {
    char mReserved0[0x2c];
    cSPBoundingBox mBounds;            // +0x2c
    char mReserved44[0x48 - 0x44];
    char mActive;                      // +0x48
    char mReserved49[0x64 - 0x49];
    void* mCullNode;                   // +0x64
    char mReserved68[0x70 - 0x68];
};
struct SingleModelEntry {
    ModelBBox* mModel;                 // +0x00
    char mReserved04[0x50 - 0x04];
    char mActive;                      // +0x50
    char mReserved51[0x54 - 0x51];
    uint mMaterial;               // +0x54
    uint mMaterialInfo;              // +0x58
    void* mCullNode;                   // +0x5c
    void* mpOverride;                  // +0x60, takes over the setters when present
    int mObjID;                        // +0x64

    __forceinline bool HasModel() const
    {
        _ReadWriteBarrier();
        return mModel != 0;
    }
};
struct ModelEntryVector {
    ModelSetEntry* mpBegin;
    ModelSetEntry* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline ModelSetEntry& operator[](int i) { return mpBegin[i]; }
};
struct SingleEntryVector {
    SingleModelEntry* mpBegin;
    SingleModelEntry* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline SingleModelEntry& operator[](int i) { return mpBegin[i]; }
};
struct ActiveIndexVector {
    ushort* mpBegin;
    ushort* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline ushort operator[](int i) const { return mpBegin[i]; }
};
struct E5;
struct EffectSink;
struct CCreature {
    char mReserved00[0x04];
    int mMultiplier;                     // +0x04
    char mReserved08[0x0c - 0x08];
    void* mpSourceHandle;                // +0x0c
    char mReserved10[0x20 - 0x10];
    E5* mpViewer;                        // +0x20, same object as S5::mViewerState.mpViewer
    EffectSink* mpSink;                  // +0x24, one object: m8d70 and m8dd0 call two of its methods
    void* mpSourceRef;                   // +0x28
    char mReserved2c[0x40 - 0x2c];
    Ext* mpResources;                    // +0x40
    char mReserved44[0x48 - 0x44];
    TexSetEntry* mTexBegin;              // +0x48
    TexSetEntry* mTexEnd;                // +0x4c
    char mReserved50[0x5c - 0x50];
    ushort* mActiveTexBegin;             // +0x5c
    ushort* mActiveTexEnd;               // +0x60
    char mReserved64[0x15c - 0x64];
    int mParticleLimit;                  // +0x15c
    char mReserved160[0x174 - 0x160];
    ModelSetEntry* mModelSetBegin;       // +0x174
    ModelSetEntry* mModelSetEnd;         // +0x178
    char mReserved17c[0x188 - 0x17c];
    ushort* mActiveModelBegin;           // +0x188
    ushort* mActiveModelEnd;             // +0x18c
    char mReserved190[0x1b8 - 0x190];
    SingleModelEntry* mSingleBegin;      // +0x1b8
    SingleModelEntry* mSingleEnd;        // +0x1bc
    char mReserved1c0[0x1e0 - 0x1c0];
    CullTree* mCullTree;                 // +0x1e0
    char mReserved1e4[0x254 - 0x1e4];
    Ext* mpBufferViewer;                 // +0x254
    char mReserved258[0x25c - 0x258];
    void* mpFilterChain;                 // +0x25c
    char mReserved260[0x35c - 0x260];
    Ext* mpPrimaryHandler;               // +0x35c
    Ext* mpSecondaryHandler;             // +0x360
    Ext* mpFallbackHandler;              // +0x364
    char mbCaptureActive;                // +0x368
    char mReserved369[0x9c0 - 0x369];
    // 0x006e80d0
    void m80d0(int idx, int a, int b);
    // 0x006e8160
    void m8160(float a, float b);
    // 0x006e8200
    char m8200(char* p, int a);
    // 0x006e82b0
    void m82b0(int a, int b, float c, float d);
    // 0x006e8360
    void m8360(int a);
    // 0x006e83e0
    int m83e0(int a, int* out1, int* out2);
    // 0x006e8420
    void m8420(int a, void* b);
    // 0x006e8480
    void m8480(void* b);
    // 0x006e8810
    void m8810(uint* flags, void** p3, uint* p4);
    // 0x006e8d70 / 0x006e8dd0 forwarders
    void m8d70(int, int, void*, float, int, int, int, int, int);
    void m8dd0(int, int, int, int, void*, float, int, int, int, int, int, int);
    // 0x006e8e40
    void m8e40(int a, int b);
    // 0x006e8ee0
    int  m8ee0(int a, int b, int c);
    // 0x006e8f20
    char m8f20(int a, int b, int c, int d, int e);
    // 0x006e8f60
    u64  m8f60(int a);
    __forceinline TexSetVector& TexSets() { return *(TexSetVector*)&mTexBegin; }
    // 0x006ea9e0
    void m9e0(int index, const EA::Swarm::cBoundingBox& bounds, float width);
};
int f8f50();
struct Vec3 { float x, y, z; };
struct Vec3x { float x, y, z;
    Vec3x() {}
    Vec3x(const Vec3x& r) { x = r.x; y = r.y; z = r.z; }
};
struct EffectSink {
    void push76d5c0(int a2, int a3, Vec3x v, float w, int a6, int a7, int a8, int a9, int a10);
    void push76d6e0(int a2, int a3, int a4, int a5, Vec3x v, float w, int a8, int a9, int a10,
                    int a11, int a12, int a13);
};
// ---- items of slice s006e80d0 end

// ---- items of slice s006ea030 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void   f6e6ee0(void*, int, float, int);
extern void   f6ddef0(int);
static float g1533c74 = 3.402823466e+38f;
extern float  g_1470f1c;     // 0x01470f1c
extern float  g1533c98;
extern float  g1533c9c;
extern float  g1533ca0;
extern float  g1533ca4;
extern "C" int    g140afc4;         // 0x140afc4 identity/default quad state
struct E6 {
    ushort mFlags;            // +0x00
    ushort mCount;            // +0x02
    char   mReserved04[0x0c];
    float  mScale;            // +0x10
    __forceinline void r537dc0(void* a) { *(cSPTransform*)this = *(const cSPTransform*)a; }
    void  r6e6ee0(void*, int, float, int);
    void  r7c4fd0_dummy();
};
struct cStaticBufferDraw;
extern cStaticBufferDraw* gStaticBufferDraw;   // 0x015ddc84
extern uint   g_rasterDelta;         // 0x16f8b00 raster-delta dirty mask
struct R70 {
    char m[0x70];
    R70* mabc0(const R70& src);   // 0x6eabc0 copy ctor
    R70* mac80(const R70& src);   // 0x6eac80 assign
};
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
struct TexSlot;
struct ModelSlot;
struct IndexRange_006ea030 {
    ushort* mpBegin;
    ushort* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    ushort operator[](int i) const { return mpBegin[i]; }
};
struct S6 {
    char mReserved0[0x48];
    TexSlot* mTextures;                    // +0x48
    char mReserved4c[0x5c - 0x4c];
    IndexRange_006ea030 mActiveTextures;   // +0x5c
    char mReserved64[0x174 - 0x64];
    ModelSlot* mModels;                    // +0x174
    char mReserved178[0x188 - 0x178];
    IndexRange_006ea030 mActiveModels;     // +0x188
    char mReserved190[0x1b8 - 0x190];
    SingleEntryVector mSingleModels;       // +0x1b8
    char mReserved1c0[0x380 - 0x1c0];

    // 0x6ea030 render pass A
    void m030(int a, int b, int c);
    // 0x6ea470 render pass B
    void m470(int a, uint flags, int c, void* viewer);
    // 0x6ead40 transform setter
    void mad40(int idx, void* xf);
};
// ---- items of slice s006ea030 end

// ---- items of slice s006ed2c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_arenaBound[3];                         // 0x01618D1C
extern float g_one;                                   // 0x01485720 (_HK_REAL_ONE)
#define VTSLOT(o, off) (*(void**)((char*)(*(void**)o) + (off)))
typedef char     (__thiscall *TFc_v)(void*);
typedef char     (__thiscall *TFc_p)(void*, void*);
typedef void     (__thiscall *TFv_v)(void*);
typedef void     (__thiscall *TFv_i)(void*, int);
typedef void     (__thiscall *TFv_u)(void*, unsigned);
typedef void     (__thiscall *TFv_p)(void*, void*);
typedef unsigned (__thiscall *TFu_v)(void*);
typedef void*    (__thiscall *TFp_i)(void*, int);
typedef void*    (__thiscall *TFp_p)(void*, void*);
typedef void*    (__thiscall *TFp_pp)(void*, void*, void*);
struct IRefCounted {
    virtual void AddRef() = 0;   // vtable +0
    virtual void Release() = 0;  // vtable +4
};
template<class T>
struct evec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    char mAllocator[4];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](unsigned n) { return *(mpBegin + n); }
    T& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    void push_back(const T& v);
    void erase(T* first, T* last);
    void DoInsertValue(T* pos, const T& v);   // 0x4558a0
};
struct SpUIntVector {   // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned* pos, const unsigned& v);   // 0x004558a0
};
struct UIntVecInl {
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    // noalias: lets AddActive keep its id in a register and still pass the argument slot to the grow path.
    __declspec(noalias) void DoInsertValue(unsigned* pos, const unsigned& v);   // 0x004558A0
    void push_back(const unsigned& v) {
        unsigned* e = mpEnd;
        if (e < mpCapacity) { mpEnd = e + 1; if (e) *e = v; }
        else DoInsertValue(e, v);
    }
};
struct UIntVecOut {
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    void push_back(const unsigned& v);                      // 0x00454860
    void DoInsertValue(unsigned* pos, const unsigned& v);   // 0x004558A0
};
struct cTextureParticleSet {
    char mReserved0[0x48];
    bool mActive;        // +0x48
    bool mInActiveList;  // +0x49
    char mReserved1[0x70 - 0x4a];
    void* mabc0(const cTextureParticleSet& v);   // 0x006EABC0 (placement construct), defined below
};
struct cModelParticleSet {
    void* mpRef0;            // +0x00 (intrusive reference-counted object)
    char mReserved0[0x50 - 0x04];
    bool mActive;            // +0x50
    char mReserved1[0x5c - 0x51];
    void* mpField5c;         // +0x5c
    IRefCounted* mpField60;  // +0x60
    int mField64;            // +0x64
    void* m6eb8c0(void* p);  // 0x006EB8C0 (destroy-last helper)
    void  m6eac80(void* p);  // 0x006EAC80 (construct/assign helper), defined below
};
__forceinline void* cTextureParticleSet::mabc0(const cTextureParticleSet& v) { return ((R70*)this)->mabc0(*(const R70*)&v); }
__forceinline void cModelParticleSet::m6eac80(void* p) { ((R70*)this)->mac80(*(const R70*)p); }
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3 operator-() const { return Vector3(-x, -y, -z); }
};
struct DispatchData { void* p0; void* p1; void* p2; };
// eastl::fixed_vector as the effects models use it: the elements start in the object's own buffer.
template <class T, unsigned N>
struct FixedModelVector : evec<T> {
    T*       mpPoolBegin;                            // +0x10
    unsigned mUnused14;                              // +0x14, never written
    char     mBuffer[N * sizeof(T)];                 // +0x18
    FixedModelVector()
    {
        mpBegin = mpEnd = mpPoolBegin = (T*)mBuffer;
        mpCapacity = mpBegin + N;
    }
    ~FixedModelVector()
    {
        for (T* p = mpBegin; p < mpEnd; ++p)
            p->~T();
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
static inline cSPVector3 Negated(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
// An empty box is inside out: the lower corner at +FLT_MAX, the upper one at -FLT_MAX.
struct ModelBoundingBox {
    cSPVector3 mMin;                                 // +0x00
    cSPVector3 mMax;                                 // +0x0c
    ModelBoundingBox() { MakeEmpty(); }
    ModelBoundingBox(float x0, float y0, float z0, float x1, float y1, float z1) : mMin(x0, y0, z0), mMax(x1, y1, z1) {}
    void MakeEmpty()
    {
        const float fMax = g1533c74;
        mMin = cSPVector3(fMax, fMax, fMax);
        mMax = Negated(cSPVector3(fMax, fMax, fMax));
    }
};
class cEffectsModel : public EA::RefCountTemplate<int> {
public:
    FixedModelVector<DispatchData, 4> mDispatchData; // +0x08
    ModelBoundingBox mBounds;                        // +0x50
    float   mBoundingRadius;                         // +0x68
    AutoRefCount<IRefCounted> mAsyncRequest;         // +0x6c
    FixedModelVector<AutoRefCount<IRefCounted>, 4> mResourceRefs;  // +0x70

    cEffectsModel(int count, int* meshes, int* materials, const ModelBoundingBox& box);   // 0x006ed8d0
    virtual ~cEffectsModel();                                             // 0x006ec000
    void AddResourceRef(IRefCounted* p);                                  // 6edaa0
    void Reset();                                                         // 6edb10
    void UpdateFromResource(int* res);                                    // 6edbc0
    char Update();                                                        // 6ee140
};
struct SetDesc;
struct cEffectsResources;
struct RefCountedModel;
struct cEffectsRenderer;
class cEffectsRenderer {
public:
    char mReserved0[0x40];
    AutoRefCount<cEffectsResources> mpResources;   // +0x40
    char mReserved44[0x174 - 0x44];
    evec<cTextureParticleSet> mTextureParticleSets;    // +0x174
    char mReserved1[4];                                 // +0x184
    evec<unsigned short> mActiveTextureParticleSets;   // +0x188
    char mReserved2[4];                                 // +0x198
    UIntVecOut mTextureFreeIDs;          // +0x19c
    char mReserved2b[0x1b8 - 0x1a8];
    cModelParticleSet* mModelBegin;      // +0x1b8
    cModelParticleSet* mModelEnd;        // +0x1bc
    cModelParticleSet* mModelCapacity;   // +0x1c0
    char mReserved3[0x1cc - 0x1c4];
    UIntVecOut mFreeIDs;                 // +0x1cc
    char mReserved4[0x1e0 - 0x1d8];
    IRefCounted* mSys1e0;                // +0x1e0
    bool mUseDefaultModel;               // +0x1e4

    void SetTextureParticleActive(int index, bool active);   // 6ed2c0
    void RemoveParticleSet(int index);                       // 6ed340
    bool AddTextureParticleSet(int id, const SetDesc* d, int* outIndex);                   // 0x006f0320
    bool AddModelParticleSet(unsigned lo, unsigned hi, int* outIndex, float initialSize);  // 0x006f05a0
};
// The object behind cEffectsKeyedList::mpObj0c; only the two slots ActivateByKey calls are named.
struct IKeyedEffect {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void Activate(unsigned key);   // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54();
    virtual unsigned GetDefaultKey();      // +0x58
};
struct cEffectsKeyedList {
    char mReserved0[0x0c];
    IKeyedEffect* mpObj0c; // +0x0c
    UIntVecInl mIds;      // +0x10
    int ActivateByKey(unsigned a, unsigned b);   // 6ed440
};
// ---- items of slice s006ed2c0 end

// ---- items of slice s006ef990 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cEffectsModel2 {
    void** mpVtable;    // +0
    int    mnRefCount;  // +4
};
__forceinline rw::graphics::VertexDescriptor* RW_GetVertexDescriptor(const char* s) { return (rw::graphics::VertexDescriptor*)FUN_007c3af0(s); }   // 0x007c3af0
extern "C" VertexBuffer* RW_CreateVertexBuffer(void* p, int a, int b, int c);
struct Dispatch3 { void* p0; void* p1; void* p2; };   // 0xc
struct cEffectsModelR {
    void** mpVtable;      // +0x00
    int    mnRefCount;    // +0x04
    Dispatch3* mpBegin;   // +0x08
    Dispatch3* mpEnd;     // +0x0c

};
struct SystemHelpers {
    void* SetDeviceState();
    __forceinline void* GetImageResource(void* a) { return &(*(cAtomicRefPtr*)this = (cAtomicRefObject*)a); }
    __forceinline void InitDescs(int a);
};
struct cERSDtor;
cEffectsRendererSystem* g_pEffectsRendererSystem = 0;   // 0x01618d10
struct MeshStub {
    void FUN9670(int, void*);
};
static inline void* Sys_SetDeviceState(cEffectsRendererSystem* s) {
    return ((SystemHelpers*)s)->SetDeviceState();
}
static inline void* Sys_GetImageResource(cEffectsRendererSystem* s, void* a) {
    return ((SystemHelpers*)s)->GetImageResource(a);
}
static inline void Sys_InitDescs(cEffectsRendererSystem* s, int a) {
    ((SystemHelpers*)s)->InitDescs(a);
}
static inline void Mesh_SetIB(rw::graphics::Mesh* m, rw::graphics::IndexBuffer_s011f8bc0* ib) {
    m->SetIndexBuffer(ib);
}
static inline void Mesh_SetVB(rw::graphics::Mesh* m, int slot, VertexBuffer* vb) {
    ((MeshStub*)m)->FUN9670(slot, vb);
}
struct C9A30;
struct cERSDtor { void Shutdown(); __forceinline ~cERSDtor(); static void operator delete(void* p) { operator delete[](p); } };
// ---- items of slice s006ef990 end

// ---- items of slice s006f0890 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned g_softStateDirty;     // 0x016f9528
extern "C" void* __cdecl MoveShorts(void* dst, const void* src, unsigned n);  // 0x011e0744
unsigned int g_samplerDirty[17];            // 0x016f9530
extern unsigned int g_samplerState[1024];   // 0x016f9fc8, 14 states per stage
extern "C" unsigned g_16fa38c;        // 0x016fa38c
extern unsigned g_renderDirty2;       // 0x016fa39c
extern "C" int g_16f9218;  // 0x016f9218
extern unsigned int DAT_016f9238;  // 0x016f9238
int g_fogType = 0;                 // 0x016f9f7c
extern int g_r250, g_r410;            // 0x016f9250, 0x016f9410
extern int gRS_Mode;  // 0x016f923c
int g_b21c = 0;  // 0x016f921c
extern unsigned int DAT_016f9244;  // 0x016f9244
int g_b240 = 0;  // 0x016f9240
struct RcObj {
    void* vt;
    int mReserved;
    long rc;
    __forceinline void Release()
    {
        _InterlockedDecrement(&rc);
        if (_InterlockedExchangeAdd(&rc, 0) < 1)
            _InterlockedIncrement(&rc);
        else
            _InterlockedExchangeAdd(&rc, 0);
    }
};
static __forceinline RcObj** DefaultImage() { return (RcObj**)g_pEffectsRendererSystem; }
struct ImageRef {
    RcObj* p;
    ImageRef() : p(0) {}
    ~ImageRef() { if (p) p->Release(); }
    ImageRef& Assign(RcObj* object);  // 0x00576650
};
// The body has to be visible here: AddParticleSet relies on knowing that the pointer's address does not escape.
// @ 0x00576650 ?Assign@ImageRef@@QAEAAU1@PAURcObj@@@Z  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline ImageRef& ImageRef::Assign(RcObj* object)
{
    RcObj* old = p;
    if (object != old) {
        if (object)
            _InterlockedIncrement(&object->rc);
        p = object;
        if (old)
            old->Release();
    }
    return *this;
}
struct IMessageServer {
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
    virtual void RemoveListener(void* handler, unsigned msgId, int mask);  // +0x2c
};
struct IFlagSink {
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
    virtual void SetFlag(int f);  // +0x50
};
struct IObj1 { virtual void v0(); virtual void Release1(); };                       // slot 1
struct IObj3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Release3(); };
struct IObj5 {
virtual void v0();
virtual void v1();
virtual void Release2();
virtual void v3();
virtual void v4();
virtual void Flush();
};  // Release2 +8, Flush +0x14
struct Viewer24 {
    char mReserved[8];
    IObj3 sub;
    void Teardown();  // 0x0076b000
};
struct SubObj {  // 0x24c/0x250/0x254 members
    __forceinline void Cleanup() { ((SP::cViewer*)this)->Shutdown(); }   // 0x007c3ba0
    __forceinline void Dtor() { ((SP::cViewer*)this)->~cViewer(); }      // 0x007c4000
};
struct P8 { int a, b; };
struct V8 {
    P8* mpBegin;
    P8* mpEnd;
    P8* mpCapacity;
    int mReserved[2];
    __declspec(noalias) void FUN_006ec390(P8* pos, const P8& v);   // 0x006ec390 grow-and-insert
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const P8& v)
    {
        P8* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e)
                *e = v;
        } else
            FUN_006ec390(e, v);
    }
    inline void Erase(P8* first, P8* last)
    {
        P8* e0 = mpEnd; P8* d = first;
        for (P8* s = last; s != e0; ++s, ++d) { *d = *s; }
        for (; d != e0; ++d) ;
        mpEnd = mpEnd - (last - first);
    }
    inline void Clear() { Erase(mpBegin, mpEnd); }
};
// a count at +8 that is dropped, and restored when nothing is left
struct SharedCount { char mData[8]; volatile long mnRefCount; };
struct SharedCountRef {
    SharedCount* mpObject;
    ~SharedCountRef() {
        if (mpObject) {
            volatile long* count = &mpObject->mnRefCount;
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedIncrement(count);
            else
                _InterlockedExchangeAdd(count, 0);
        }
    }
};
struct IReleasedResource { virtual void v00(); virtual void v04(); virtual void Release(); };
struct ReleasedResourceRef {
    IReleasedResource* mpObject;
    ~ReleasedResourceRef() { if (mpObject) mpObject->Release(); }
};
struct E70 {
    char mData[0x28];
    SharedCountRef mShared28;
    SharedCountRef mShared2c;
    char mData30[0x6c - 0x30];
    ReleasedResourceRef mResource6c;
    E70();                       // 0x006e9b00
    ~E70();                      // 0x006ea920
    void Assign(const E70* o);   // 0x006ebb80
    void Copy(const E70* o);     // 0x006eabc0
};
struct TextRenderer {
    void Release();                                 // 0x007a8530
    void SetStyle(int);                             // 0x007a82a0
    void SetFontName(const wchar_t*);               // 0x007a8550
    void SetFontSize(float);                        // 0x007a85a0
    void SetColor(const void*);                     // 0x007a85e0
    void SetStyleScale(float);                      // 0x007a82d0
    void DrawString(float, float, uint32_t);        // 0x007a91b0
};
struct VE70 {  // vector of 0x70-byte elements, erase with assignment + dtor
    E70* mpBegin;
    E70* mpEnd;
    __forceinline void Erase(E70* first, E70* last)
    {
        E70* e0 = mpEnd;
        E70* d = first;
        for (E70* s = last; s != e0; ++s, ++d) {
            if ((size_t)s & 0x100) d->Assign(s);
            else d->Assign(s);
        }
        E70* e = mpEnd;
        for (; d < e; ++d)
            d->~E70();
        mpEnd += -(last - first);
    }
};
struct V70Owner {  // object at +0x174 (this for 0x6eb990)
    E70* mpBegin;
    E70* mpEnd;
    void DestroyRange(E70* first, E70* last);  // 0x006eb990
    __forceinline void Erase(E70* first, E70* last)
    {
        E70* e0 = mpEnd;
        E70* d = first;
        for (E70* s = last; s != e0; ++s, ++d)
            d->Copy(s);
        DestroyRange(d, mpEnd);
        mpEnd += -(last - first);
    }
};
struct VShort {
    short* mpBegin;
    short* mpEnd;
    __forceinline void Erase(short* first, short* last)
    {
        MoveShorts(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd += -(last - first);
    }
};
struct Effects890 {
    char mReserved0[0x14];
    char handler[4];
    int m18, m1c;
    int m20;
    Viewer24* mViewer;           // +0x24
    IObj3* m28;                  // +0x28
    char mReserved2c[0x40 - 0x2c];
    IObj1* m40;                  // +0x40
    char mReserved44[4];
    VE70 mSets;                  // +0x48
    char mReserved50[0x5c - 0x50];
    VShort mAct;                 // +0x5c
    char mReserved64[0x104 - 0x64];
    V8 mDrawLists[4];            // +0x104 (stride 0x14)
    char mReserved154[0x174 - 0x154];
    V70Owner mV174;              // +0x174
    char mReserved17c[0x188 - 0x17c];
    VShort mFree;                // +0x188
    char mReserved190[0x1b0 - 0x190];
    int m1b0, m1b4;
    char mReserved1b8[0x204 - 0x1b8];
    cTextRenderer mText;         // +0x204 (retail 0x20 bytes; SP/cTextRenderer.h says 0x2c)
    char mReservedAfterText[0x24c - 0x204 - sizeof(cTextRenderer)]; // m24c stays at +0x24c whatever the header's size
    SubObj* m24c;
    SubObj* m250;
    SubObj* m254;
    char mReserved258[0x360 - 0x258];
    IObj5* m360;
    IObj5* m364;
    char mReserved368[1];
    bool m369;

    bool Shutdown();
};
typedef char Effects890SubObjOffset[(offsetof(Effects890, m24c) == 0x24c) ? 1 : -1];
typedef char Effects890FlagOffset[(offsetof(Effects890, m369) == 0x369) ? 1 : -1];
extern unsigned gSoftStateDirty;     // 0x016f9528
void __cdecl SetBlendMode(int mode);  // 0x011f1340
struct D3DCaps { char mReserved0[0xc4]; unsigned c4; char mReserved2[4]; unsigned cc; };
D3DCaps* __cdecl GetD3DCAPS9();       // 0x011f8af0
struct ViewIface {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual void v8();
    virtual void SetView(int v);  // +0x24
};
struct IStateSink {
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
    virtual void SetTarget(void* t);  // +0x50
};
extern "C" IStateSink* __cdecl TextureManager_0067ddc0() throw(...);  // 0x0067ddc0
struct Prop {
    char mReserved[0x10];
    unsigned char flags;
    char mAlign;
    unsigned short type;
};
struct IProps {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual void v8();
    virtual bool Get(unsigned key, Prop** out);  // +0x24
};
struct PropList : IProps {
};
struct Viewer250 : SP::cViewer {
    void Copy(int src, int a, int b);  // 0x007c50b0 (static-like: this = viewer)
    float GetA();                      // 0x007c3c90
    float GetB();                      // 0x007c3ca0
    void SetA(float f);                // 0x007c4ba0
    void SetB(float f);                // 0x007c4bc0
    __forceinline void SetRaster(int* pair, int flag) { SetRenderTarget(*(const SP::cRenderTargetRectID*)pair, flag != 0); }   // 0x007c4be0
    void Clear(unsigned flags);                            // 0x007c3c50
};
struct Region {
    int a, b, c, d;
    __forceinline bool Update() { return ((const SP::cViewer*)this)->BeginUpdate(); }   // 0x007c4fd0
};
struct IRenderTargetMgr {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual char Ready(int layer);                          // vtable +0x8c
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual void Bind(int layer, int* pair, int flag);      // vtable +0xa8
};
struct TexSlot {
    char mReserved0[0x12];
    unsigned char mFlags;      // +0x12
    unsigned char mLayer;      // +0x13
    short mSortBias;           // +0x14
    char mReserved16[2];
    float mSize;               // +0x18
    char mReserved1c[0x30 - 0x1c];
    cSPBoundingBox mBox;       // +0x30
    unsigned char mActive;     // +0x48
    unsigned char mInList;     // +0x49
    char mReserved4a[0x70 - 0x4a];
};
struct ModelSlot {
    char mReserved0[0x12];
    unsigned char mFlags;      // +0x12
    char mReserved13[0x28 - 0x13];
    cEffectsModel* mpModel;    // +0x28
    float mMin[3];             // +0x2c
    float mMax[3];             // +0x38
    float mScale;              // +0x44
    unsigned char mActive;     // +0x48
    unsigned char mInList;     // +0x49
    char mReserved4a[0x70 - 0x4a];
};
struct CamBlock {
    unsigned FrustumTestSphere(const float* mn, const float* mx, unsigned flags);  // 0x00700120
    void SetA(float f);  // 0x006ffa80 (this = renderer+0x260)
};
struct Effects0B90 {
    char mReserved0[0x44];
    struct Inner { char mReserved[0x110]; bool m110; }* m44;
    TexSlot* m48;
    char mReserved4c[0x5c - 0x4c];
    short* m5c;
    short* m60;
    char mReserved64[0x104 - 0x64];
    V8 mLayerVecs[4];              // +0x104
    char mReserved154[0x168 - 0x154];
    int mPrimitive;                // +0x168
    char mBufferTarget[0x174 - 0x16c];   // +0x16c
    ModelSlot* m174;
    char mReserved178[0x188 - 0x178];
    short* m188;
    short* m18c;
    char mReserved190[0x1b0 - 0x190];
    int m1b0, m1b4;
    char mReserved1b8[0x1e0 - 0x1b8];
    ViewIface* m1e0;
    char mReserved1e4[0x24c - 0x1e4];
    Viewer250* m24c;
    Viewer250* m250;
    char mReserved254[0x25c - 0x254];
    IRenderTargetMgr* m25c;
    CamBlock m260;
    char mReserved261[0x357 - 0x261];
    unsigned char mLayerFlags[4];  // +0x357
    char mReserved35b[0x370 - 0x35b];
    int m370, m374, m378, m37c, m380, m384;

    void Render(unsigned flags, Region** pr, int arg);
    void DispatchWithAdditionalMaterial(unsigned flags, Region** pr, int arg);  // 0x006ee6f0
    void Pass2(unsigned flags, Region** pr, int arg);                           // 0x006efc70 (ModelParticles pass)
    void RenderTextureParticles(unsigned flags, Region* pr, int arg);           // 0x006efe90
};
struct MatPair { int a, b; };
struct IMatMgr {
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
    virtual int Find(int lo);  // +0x28
};
struct IResMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual RcObj* Get(int lo, int hi, int flag);  // +0x20
};
struct MatCache {
    __forceinline MatPair* Find(int lo, int hi);   // 0x006f2050
    RcObj* GetImg(int lo, int hi);   // 0x006e65e0
};
struct SetDesc {
    union {
        struct { int lo, hi; };
        unsigned __int64 id;      // resource id; -1 means none
    };
    char mByte8;
    unsigned char kind;   // +9
    unsigned char fl;     // +0xa
    char mReservedb[0x18 - 0xb];
    union {
        struct { int lo2, hi2; };
        unsigned __int64 id2;
    };
};
struct Effects0FB0 {
    char mReserved0[0x40];
    AutoRefCount<MatCache> m40;
    char mReserved44[4];
    E70* mSetsBegin;        // +0x48
    E70* mSetsEnd;          // +0x4c
    char mReserved50[0x70 - 0x50];
    int* mFreeBegin;        // +0x70
    int* mFreeEnd;          // +0x74
    char mReserved78[0x84 - 0x78];
    int mMat84[0x10];       // +0x84
    int mMatC4[0x10];       // +0xc4
    char mReserved104[0x1e4 - 0x104];
    bool m1e4;

    bool AddParticleSet(int id, const SetDesc* d, int* outIndex);
};
struct V_006f0810 {
    int* b; E70* e; E70* c;
    void push(int a);   // 0x006f0810 (this = the vector in ecx; a = the element to append)
};
struct IEffectsMgr {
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
    virtual int GetDefault();  // +0xa0
};
struct IPassA {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void Render(unsigned flags, unsigned type, int a, int b);  // +0xc
};
struct App3c { uint8_t mReserved[0xc]; int m0c; };
struct AppProps;
struct PassB {
    __forceinline bool Ready() { return ((PassB_s0077_64b0*)this)->Ready(); }   // 0x007764b0
    void Render(unsigned flags, unsigned type, int a, int b);  // 0x00776e60
};
struct cEffectsRendererLayer {
    char mReserved0[0x2c];
    int mAt2c;
    char mReserved1[0x344 - 0x30];
    IPassA* mAt344;
    char mReserved2[0x34c - 0x348];
    PassB* mAt34c;
    char mReserved3[0x354 - 0x350];
    int mAt354;

    void RenderMainEffectsLayer(unsigned flags, unsigned type, int a, int b);
};
struct EffectsOuter {
};
struct Elt {
    int f0;
    char* m4;
    int f8;
    char* mC;
    int f10;
    char* m14;
    char rest[0xc0 - 0x18];
    Elt();                               // 0x006ec730
    __declspec(noinline) Elt(const Elt& o);   // 0x006ecaa0
    Elt& operator=(const Elt& o);        // 0x006ecfc0
    ~Elt()
    {
        if (((int)(mC - m4) & ~1) > 2 && m4 && m4 != m14)
            operator delete[](m4);
    }
};
Elt* __cdecl EltCopyBackward(Elt* first, Elt* last, Elt* dstEnd);  // 0x006ed890
Elt* __cdecl EltUninitCopy(Elt* first, Elt* last, Elt* dst);       // 0x006ecd40
__forceinline void EltDestroyRange(Elt* first, Elt* last, Elt* dst) { f6d0_006ec6d0((int)first, (int)last, (int)dst); }   // 0x006ec6d0
struct EltVector {
    Elt* mpBegin;
    Elt* mpEnd;
    Elt* mpCapacity;
    void Insert(Elt* pos, const Elt* val);
    void PushBack();
};
// ---- items of slice s006f0890 end

// ---- items of slice s006e8f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char   g13ec47c;
extern void*  g1618f60;
float g1618de0[3];   // 0x1618de0 (three floats)
extern "C" double sqrt(double);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement, _InterlockedExchangeAdd)
struct ProjMatrix {
    float m00, m01, m02, m03;    // +0x100
    float m10, m11, m12, m13;    // +0x110
    float m20, m21, m22, m23;    // +0x120
    float m30, m31, m32, m33;    // +0x130
};
// E5: the viewer/camera object (CCreature::mpViewer, S5 viewer state, camera manager camera); one type for all of them.
// Only members read by named functions are given.
struct E5 {
    __forceinline SP::cViewer* Viewer() { return (SP::cViewer*)this; }
    int   mRow0[3];                      // +0x00
    int   mPad0c;
    int   mRow1[3];                      // +0x10
    int   mPad1c;
    int   mRow2[3];                      // +0x20
    int   mPad2c;
    int   mRow3[3];                      // +0x30
    char  mReserved3c[0xc0 - 0x3c];
    int   mBlock[16];                    // +0xc0
    ProjMatrix mProj;                    // +0x100
    __forceinline void r7c4ad0(float a, float b) { Viewer()->SetViewOffset(a, b); }
    __forceinline void r7c3cb0(void* r) { Viewer()->SetRaster((rw::graphics::Raster*)r); }
    __forceinline void r7c5350(float a) { Viewer()->SetViewAngle(a); }
    __forceinline void r7c4ba0(float a) { Viewer()->SetNearClip(a); }
    __forceinline void r7c4bc0(float a) { Viewer()->SetFarClip(a); }
    __forceinline void r41cb40(void* a) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)a); }
    __forceinline void r76c210(int replyMessage) { ((SP::cRTTCapture*)this)->TakeSnapshot(replyMessage); }
    void  r76ba30(int, int, int, int, int, int, int, int, int, int, int, int);
    __forceinline void r7c50b0(int a, int b, int c) { Viewer()->Copy((const SP::cViewer*)a, b != 0, c != 0); }
};
struct CameraManagerFields {
    char mReserved00[4];
    E5* mpCamera;                        // +0x04
    E5* mpRTTCapture;                    // +0x08
    void* mpCameraManager;               // +0x0c
    int* mpCameraStackBegin;             // +0x10
    int* mpCameraStackEnd;               // +0x14
};
struct RefCountedModel {
    void* mpVTable;                      // +0x00
    int mRefCount;                       // +0x04
};
struct TextureParticleSetFields {
    uint mStreamer;                      // +0x00
    char mReserved04[4];
    int mResourceIDLow;                  // +0x08
    int mResourceIDHigh;                 // +0x0c
    uchar mFormat;                       // +0x10
    uchar mDrawMode;                     // +0x11
    uchar mDrawFlags;                    // +0x12
    uchar mBuffer;                       // +0x13
    ushort mLayer;                       // +0x14
    char mReserved16[2];
    float mSortOffset;                   // +0x18
    char mReserved1c[4];
    int mResourceID2Low;                 // +0x20
    int mResourceID2High;                // +0x24
    int mTexture1;                       // +0x28
    int mTexture2;                       // +0x2c
    float mBoundsMin[3];                 // +0x30
    float mBoundsMax[3];                 // +0x3c
    uchar mActive;                       // +0x48
    uchar mInActiveList;                 // +0x49
    char mReserved4a[2];
    float mColor[3];                     // +0x4c
    float mAlpha;                        // +0x58
    int mMaterial;                       // +0x5c
    int mMaterialInfo;                   // +0x60
    int mCodeSetParams;                  // +0x64
    int mLightingInfo;                   // +0x68
    int mStaticBuffer;                   // +0x6c
};
struct ModelParticleSetFields {
    uint mStreamer;                      // +0x00
    char mReserved04[4];
    uint mDrawInfo[8];                   // +0x08
    RefCountedModel* mModel;             // +0x28
    float mBoundsMin[3];                 // +0x2c
    float mBoundsMax[3];                 // +0x38
    float mMaxScale;                     // +0x44
    uchar mActive;                       // +0x48
    uchar mInActiveList;                 // +0x49
    char mReserved4a[2];
    float mColor[3];                     // +0x4c
    float mAlpha;                        // +0x58
    uint mMaterial;                      // +0x5c
    uint mMaterialInfo;                  // +0x60
    uint mLightingInfo;                  // +0x64
    uint mInstanceDispatchVDesc;         // +0x68
};
// RwMatrix33: the rw 3x3 matrix; r41cb40 is the out-of-line Matrix33Template::Assign (see cSPMatrix3.h)
struct RwMatrix33 : public rw::math::fpu::Matrix33Template<float, 0> {
    __forceinline void r41cb40(const void* src) { Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }
};
struct cModelTransform {                 // cSPTransform with this file's matrix type
    ushort mFlags;                       // +0x00
    ushort mModificationCount;           // +0x02
    cSPVector3 mTranslation;             // +0x04
    float mScale;                        // +0x10
    RwMatrix33 mRotation;                // +0x14
    cModelTransform();
};
// cEffectsRenderer::cSingleModel: the same retail object as SingleModelEntry (CCreature::mSingleBegin elements).
struct cSingleModel {
    uint mModel;                         // +0x00
    cSPVector3 mColor;                   // +0x04
    float mAlpha;                        // +0x10
    float mInitialSize;                  // +0x14
    cModelTransform mTransform;          // +0x18
    bool mActive;                        // +0x50
    bool mInActiveList;                  // +0x51
    int mMaterial;                       // +0x54
    int mMaterialInfo;                   // +0x58
    void* mCullNode;                     // +0x5c
    void* mpOverride;                    // +0x60
    int mObjID;                          // +0x64
    cSingleModel();                      // 0x006e9cc0
    ~cSingleModel() { ((Host3*)this)->~Host3(); }   // 0x006e7f30
};
struct ViewerStateFields {
    char mReserved00[0x20];
    E5* mpViewer;                        // +0x20
    char mReserved24[0x44 - 0x24];
    void* mOutputAddress;                // +0x44
    char mReserved48[0x1e5 - 0x48];
    char mbUseOverrideDirection;         // +0x1e5
    char mReserved1e6[2];
    int mOverrideDirection[3];           // +0x1e8
    char mbCursorRayPending;             // +0x1f4
    char mReserved1f5[3];
    int mCursorX;                        // +0x1f8
    int mCursorY;                        // +0x1fc
    uint mFrame;                         // +0x200
};
// S5: transitional stand-in.  The anonymous union overlays several UNRELATED retail classes at offset 0 (camera
// manager, texture/model particle sets, a bounding box, a single model, viewer state), each described by a *Fields
// struct written from the byte offsets these functions use.  The Fields structs are NOT the retail layouts; the
// follow-up is to make cBoundingBox and the particle sets real types and drop this union.
struct S5 {
    union {
        char mStorage[0x240];
        CameraManagerFields mCameraManager;
        TextureParticleSetFields mTextureSet;
        ModelParticleSetFields mModelSet;
        Vec3 mBounds[2];                 // min at +0x00, max at +0x0c
        ViewerStateFields mViewerState;
    };

    // 0x6e8f90
    void m8f90(float a, float b, float c, unsigned char flags);
    // 0x6e9120
    int  m9120(uint a, uint b);
    // 0x6e9150
    void m9150(int i);
    // 0x6e91c0
    void m91c0();
    // 0x6e91e0
    void m91e0(int a, int b);
    // 0x6e9230
    void m9230(void* src);
    // 0x6e9330
    void m9330(void* src);
    // 0x6e94a0 (free, but declared here for convenience) -- not used
    // 0x6e9530 -- returns this (original: mov eax, ecx)
    S5* m9530();
    // 0x6e9910
    void m9910(float d);
    // 0x6e9990
    void m9990();
    // 0x6e9a30
    void m9a30();
    // 0x6e9b00
    // 0x6e9d50
    void m9d50(void* out);
};
struct EffectRecordReference {
    void** mpTable;
    int mnRefCount;
};
struct EffectReleaseRecord {
    uint32_t mReserved00[0x28 / 4];
    EffectRecordReference* mpReference;
    uint32_t mReserved2c[(0x70 - 0x2c) / 4];
};
EffectReleaseRecord* f94a0(EffectReleaseRecord* first, EffectReleaseRecord* last,
                         EffectReleaseRecord* destination);
struct RefObj8f90 {
    uint8_t mReserved[8];
    volatile long ref;
};
struct RefP {
    RefObj8f90* p;
    RefP(const RefP& o) : p(o.p) {
        if (p)
            _InterlockedIncrement(&p->ref);
    }
    ~RefP() {
        RefObj8f90* q = p;
        if (q) {
            _InterlockedDecrement(&q->ref);
            if (_InterlockedExchangeAdd(&q->ref, 0) < 1) {
                _InterlockedIncrement(&q->ref);
                return;
            }
            _InterlockedExchangeAdd(&q->ref, 0);
        }
    }
};
struct Iface4 {
    virtual void v0();
    virtual void AddRef();
    virtual void v2();
    virtual void v3();
};
struct RawRef {
    Iface4* p;
    RawRef(const RawRef& o) : p(o.p) {
        if (p)
            p->AddRef();
    }
};
struct Blob32 {
    int a[8];
};
struct C9230 {
    int m0;
    char mReserved4[4];
    Blob32 m8;
    RefP m28;
    RefP m2c;
    float f30, f34, f38, f3c, f40, f44;
    uchar b48, b49;
    char mAlign4a[2];
    float f4c, f50, f54, f58;
    int d5c, d60, d64, d68;
    RawRef r6c;
    C9230(const C9230& o);
};
struct RefT {
    void* p;
    RefT() : p(0) {}
    ~RefT() {
        if (p)
            ((Iface4*)((char*)p + 8))->v3();
    }
};
struct C9990 {
    void* m4;
    RefT m8;
    void* mC;
    void* m10;
    void* m14;
    void* m18;
    unsigned int mAllocator[2];
    C9990() : m4(0), mC(0), m10(0), m14(0), m18(0) {}
    virtual ~C9990();
};
struct C9A30 {
    RefP m0;
    int* m4;
    char mReserved[0x30d54 - 8];
    void* m30d54;
    char mReserved2[0x10];
    void* m30d68;
    ~C9A30();
};
__forceinline cERSDtor::~cERSDtor() { ((C9A30*)this)->~C9A30(); }
// ---- items of slice s006e8f90 end

// ---- items of slice s006eae40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  g_16f921c; extern int g_16f9240;  // 0x016f921c
static inline Vec3 MakeV3(float c) { Vec3 v; v.x = c; v.y = c; v.z = c; return v; }
struct E7 {
    __forceinline void GetImageResource(void* a) { *(cAtomicRefPtr*)this = (cAtomicRefObject*)a; }   // 0x00576650
    __forceinline void r41cb40(void* a) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)a); }
};
void __stdcall f990(char* p1, char* p2);             // 0x6eb990
void f9d0(uint* p1, uint* p2, int extra);            // 0x6eb9d0
extern "C" uint* fbe50(uint* p1, uint* p2, uint v) throw(...);             // 0x6ebe50
void fbea0(uint* p1, uint* p2, uint* p3, int p4);    // 0x6ebea0
extern void f_ac2060(uint*, int, int, int, uint, uint, int);
extern void f_ac3fa0(uint*, uint*, int);
struct ViewVector3 {                    // cSPVector3 as the camera message carries it
    float x, y, z;
    ViewVector3() {}
    explicit ViewVector3(const rw::math::fpu::Vector3Template<float, 0>& v) : x(v.x), y(v.y), z(v.z) {}
};
struct ViewQuaternion {                 // cSPQuaternion as the camera message carries it
    float x, y, z, w;
    ViewQuaternion() {}
    explicit ViewQuaternion(const rw::math::fpu::QuaternionTemplate<float, 0>& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct CEM7 {                           // SP::cEffectsCameraManager
    void* mVtable;
    SP::cViewer* mViewer;               // +0x04
    void* mCapture;                     // +0x08
    SP::cICameraManager* mCameraManager;  // +0x0c
    char mCameraStack[0x10];
    void UpdateCameraView(const EA::Swarm::cTransform& view, uint flags);
};
struct S7 {
    char mBytes[0x240];
    void m6eb8c0(void* src);
    S7*  m6ebb80(void* src);
    S7*  mebf50();
    void mec090();
};
__forceinline void E70::Assign(const E70* o) { ((S7*)this)->m6ebb80((void*)o); }
__forceinline void E70::Copy(const E70* o) { ((R70*)this)->mabc0(*(const R70*)o); }
struct RefCounted {
    virtual void v0();
    int mRefCount;                     // +0x4 (bumped by the +0x00 member's inlined copy)
};
struct RefCountedVirt {                // +0x60 member: its copy calls vtable slot 0
    virtual void v0();
    int mRefCount;
};
struct SmartPtrRef {
    RefCounted* mp;
    SmartPtrRef() : mp(0) {}
    SmartPtrRef(const SmartPtrRef& o) : mp(o.mp) { if (mp) mp->mRefCount++; }
    ~SmartPtrRef() { if (mp) mp->mRefCount--; }
};
struct SmartPtrVirt {
    RefCountedVirt* mp;
    SmartPtrVirt() : mp(0) {}
    SmartPtrVirt(const SmartPtrVirt& o) : mp(o.mp) { if (mp) mp->v0(); }
    ~SmartPtrVirt() { if (mp) mp->mRefCount--; }
};
struct Matrix33 {                      // +0x2c (copy constructor 0x0041cb40, out of line)
    float m[9];
    Matrix33(const Matrix33&);
};
struct RenderEntity {
    SmartPtrRef  mBase;                // +0x00
    float        mF4, mF8, mFC, mF10, mF14;   // +0x04
    unsigned short mW18, mW1A;         // +0x18
    float        mG1C, mG20, mG24, mG28;      // +0x1c
    Matrix33     mMat;                 // +0x2c
    char         mA;                   // +0x50
    char         mB;                   // +0x51
    int          mI0, mI1, mI2;        // +0x54
    SmartPtrVirt mExtra;               // +0x60
    int          mI3;                  // +0x64
    RenderEntity(const RenderEntity& src);
};
struct RefBase {
    void* mpTable;                     // +0x00  dispatch table (0x013ef094)
    int   mRefCount;                   // +0x04
    ~RefBase() { mpTable = (void*)kRefCountBaseVtbl; }
};
struct FixedVec {
    void* mpBegin;                     // +0x00
    void* mpEnd;                       // +0x04
    void* mpCap;                       // +0x08
    void* mpReserved;                  // +0x0c
    void* mpInline;                    // +0x10
    ~FixedVec() { if (mpBegin && mpBegin != mpInline) operator delete[](mpBegin); }
};
struct SmartRef {
    void* mp;
    ~SmartRef() { if (mp) ((void(__thiscall*)(void*))VFN(mp, 4))(mp); }
};
struct PropVec {
    void* mpBegin; void* mpEnd; void* mpCap; void* mpReserved; void* mpInline;
    __forceinline ~PropVec() { ((AutoRefVec*)this)->~AutoRefVec(); }
};
struct FxEntity : RefBase {
    FixedVec  mCont;                   // +0x08
    int       mField1C;                // +0x1c
    int       mInline[12];             // +0x20
    Vec3      mV50;                    // +0x50
    Vec3      mV5C;                    // +0x5c
    float     mF68;                    // +0x68
    SmartRef  mPtr6C;                  // +0x6c
    PropVec   mProp;                   // +0x70
    ~FxEntity();
};
struct V3 {                                                         // 3 floats with a user copy ctor (movss copies)
    float x, y, z;
    V3() {}
    V3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
__declspec(align(16)) struct Vector4 {
    union {
        __m128 m;
        struct { float x, y, z, w; };
    };
    Vector4() {}
    Vector4(float ax, float ay, float az, float aw) { m = _mm_set_ps(aw, az, ay, ax); }
    Vector4(const Vector4& o) : m(o.m) {}
    Vector4& operator=(const Vector4& o) { m = o.m; return *this; }
};
struct IDirect3DDevice9 {
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
virtual void pv11();
virtual void pv12();
virtual void pv13();
virtual void pv14();
virtual void pv15();
virtual void pv16();
virtual void pv17();
virtual void pv18();
virtual void pv19();
virtual void pv20();
virtual void pv21();
virtual void pv22();
virtual void pv23();
virtual void pv24();
virtual void pv25();
virtual void pv26();
virtual void pv27();
virtual void pv28();
virtual void pv29();
virtual void pv30();
virtual void pv31();
virtual void pv32();
virtual void pv33();
virtual void pv34();
virtual void pv35();
virtual void pv36();
virtual void pv37();
virtual void pv38();
virtual void pv39();
virtual void pv40();
virtual void pv41();
virtual void pv42();
virtual void pv43();
virtual void pv44();
virtual void pv45();
virtual void pv46();
virtual void pv47();
virtual void pv48();
virtual void pv49();
virtual void pv50();
virtual void pv51();
virtual void pv52();
virtual void pv53();
virtual void pv54();
virtual void pv55();
virtual void pv56();
virtual void pv57();
virtual void pv58();
virtual void pv59();
virtual void pv60();
virtual void pv61();
virtual void pv62();
virtual void pv63();
virtual void pv64();
virtual void pv65();
virtual void pv66();
virtual void pv67();
virtual void pv68();
virtual void pv69();
virtual void pv70();
virtual void pv71();
virtual void pv72();
virtual void pv73();
virtual void pv74();
virtual void pv75();
virtual void pv76();
virtual void pv77();
virtual void pv78();
virtual void pv79();
virtual void pv80();
virtual void pv81();
virtual void pv82();
virtual void pv83();
virtual void pv84();
virtual void pv85();
virtual void pv86();
virtual void pv87();
virtual void pv88();
virtual void pv89();
virtual void pv90();
virtual void pv91();
virtual void pv92();
virtual void pv93();
virtual void pv94();
virtual void pv95();
virtual void pv96();
virtual void pv97();
virtual void pv98();
virtual void pv99();
virtual void pv100();
virtual void pv101();
    virtual long __stdcall SetStreamSourceFreq(uint stream, uint setting);   // +0x198
};
struct ModelInstance {
    Vector4 mRow[4];     // +0x00 transform; row 3 holds the translation
    uint    mColor[4];   // +0x40 RGBA
};
static inline int VertexBuffer_Lock(VertexBuffer* vb, int type, void** ppData, int* pStart, int start, int count) {
    return ((int (__thiscall*)(VertexBuffer*, int, void**, int*, int, int))0x006dd250)(vb, type, ppData, pStart, start, count);
}
struct VertexBuffer_006eae40 {
    __declspec(noalias) VertexBuffer* Lock(unsigned int, VertexBuffer::BatchIterator&, unsigned int&, unsigned int, unsigned int); // 0x006dd250
};
static inline void VertexBuffer_Unlock(VertexBuffer* vb) {
    ((void (__thiscall*)(VertexBuffer*))0x011f36a0)(vb);
}
struct RenderState {                                                // object at g+0x30d7c
    uint8_t mHeader[0x1c];
    int  mField1c;
    int  mField20;
    __forceinline void SetIndexBuffer(int ib) { ((rw::graphics::Mesh*)this)->SetIndexBuffer((rw::graphics::IndexBuffer_s011f8bc0*)ib); }   // 0x011f96e0
    __forceinline void SetNumIndices(int n) { ((rw::graphics::Mesh*)this)->SetNumIndices(n); }   // 0x011f96b0
    void SetC(int a, int b);                                        // 0x011f9670
    void Draw();                                                    // 0x011f9710
};
struct RenderCtx {                                                  // *0x01618d10
    uint8_t mHeader[0x10];
    ModelInstance mInstances[1];                                    // +0x10, stride 0x50
    uint8_t mRest[0x30d7c - 0x10 - 0x50];
    RenderState*  mState;                                           // +0x30d7c
    VertexBuffer* mVB;                                              // +0x30d80
    uint          mUsed;                                            // +0x30d84
};
static __forceinline RenderCtx* RenderContext() { return (RenderCtx*)g_pEffectsRendererSystem; }
struct ShaderDataItem { uint8_t mData[8]; void Push(); };           // 0x007789d0 (thiscall)
static inline void EmbeddedState_SetTransform3(EmbeddedState* st, const void* m, int slot, int flag) {
    ((void (__thiscall*)(EmbeddedState*, const void*, int, int))0x011edc10)(st, m, slot, flag);
}
struct DrawData {                                                   // per-dispatch draw description
    uint8_t mHeader0[8];
    int  mField08;                                                  // +0x08
    uint8_t mHeader0c[0xc];
    int  mField18;                                                  // +0x18
    uint8_t mHeader1c[8];
    struct { uint8_t mHeader[0xc]; int mField0c; }* mpField24;      // +0x24
};
struct StateHolder { uint8_t mHeader[4]; EmbeddedState* mpState; }; // +0x04
struct DispatchPair {                                               // 12-byte dispatch entry
    DrawData*       mpData;                                         // +0x00
    StateHolder*    mpHolder;                                       // +0x04
    ShaderDataItem* mpShader;                                       // +0x08
};
struct ModelBase {                                                  // SP::cEffectsModel
    uint8_t mHeader0[8];
    DispatchPair* mDispatchBegin;                                   // +0x08
    DispatchPair* mDispatchEnd;                                     // +0x0c
    uint8_t mHeader10[0x40];
    Vec3 mBoxMin;                                                   // +0x50
    Vec3 mBoxMax;                                                   // +0x5c
    void DispatchWithAdditionalMaterial(int material);              // 0x006e7110
    void DispatchList(void* list, int material);                    // 0x006e73d0
};
static inline uint FrustumCull_TestSphere(cFrustumCull* fc, const V3* mn, const V3* mx, int flags) {
    return ((uint (__thiscall*)(cFrustumCull*, const V3*, const V3*, int))0x00700120)(fc, mn, mx, flags);
}
struct FrustumCull_006eae40 {
    uint FrustumTestAABB(const cSPVector3& mn, const cSPVector3& mx, unsigned int flags) const; // 0x00700120
};
struct AppConfig { uint8_t mReserved0[0xc]; int m0c; uint8_t mReserved10[0xe0 - 0x10]; float mMinAlpha; };
struct AppProps { uint8_t mReserved[0x3c]; AppConfig* mConfig; };
template <class T> __forceinline const SP::cViewer* ViewerAt(T b) { return *(const SP::cViewer**)b; }
static __forceinline AppProps* AppProperties() { return (AppProps*)::SP::sAppProperties; }
struct ColorRGBA { uint r, g, b, a; };
extern ColorRGBA g_whiteColor;                                      // 0x0140afc4
extern RwRGBARealTag gColor;                                        // 0x016f96a8
static __forceinline ColorRGBA& CurrentColor() { return *(ColorRGBA*)&gColor; }
extern uint g_renderStateDirty;                                     // 0x016fa38c
extern "C" uint g_softStateDirty;                                       // 0x016f9528
void  __cdecl SetBlendMode(uint mode);                              // 0x011f1340
bool  __cdecl PushShaderDataNull();                                 // 0x00777bf0
void  __cdecl SetShaderData(EmbeddedState* s);                      // 0x00777b50
void  __cdecl SetVertexDescriptor(void* vdesc);                     // 0x007611a0
extern IDirect3DDevice9* g_d3dDevice;                               // 0x016f89d0
struct EffectsRenderer {
    char mReserved000[0x14c];
    void* mCurrentVDesc;                                            // +0x14c
    char mReserved150;
    bool  mCanUseInstancing;                                        // +0x151
    char mReserved152[6];
    int   mMinInstancingCount;                                      // +0x158
    int   mBufferedCount;                                           // +0x15c
    int   mFlag160;                                                 // +0x160
    char mReserved164[0x1a8 - 0x164];
    ModelBase* mModel;                                              // +0x1a8
    void*      mList;                                               // +0x1ac
    char mReserved1b0[0x258 - 0x1b0];
    cFrustumCull mFrustum;                                          // +0x258
    char mReservedAfterFrustum[0x364 - 0x258 - sizeof(cFrustumCull)]; // mMaterial stays at +0x364 whatever the header's size
    int   mMaterial;                                                // +0x364
    char mReserved368[4];
    int   mCounter36c;                                              // +0x36c
    int   mCounter370;                                              // +0x370

    int ReleaseAndDrawModelBuffer();                                // 0x006eae40
};
typedef char EffectsRendererMaterialOffset[(offsetof(EffectsRenderer, mMaterial) == 0x364) ? 1 : -1];
typedef char EffectsRendererCounterOffset[(offsetof(EffectsRenderer, mCounter370) == 0x370) ? 1 : -1];
static inline Vector4 GetRow(const ModelInstance& m, int i) { return m.mRow[i]; }
static inline const float& Max(const float& a, const float& b) { return (a < b) ? b : a; }
struct Box3 { V3 mMin, mMax; };
// ---- items of slice s006eae40 end

// ---- items of slice s006ec0c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void   f_6ebd20(int, int);
extern void   f_6f66a0(int*);
extern void   f_grow4(void*, int*);
extern int    f_ac3fa0_s006e_c0c0(uint*, uint*, int);
extern int    f_6ebe50(uint*, int, uint, uint, int);
struct VecC {
    int* b;
    int* e;
    int* cap;
    void DoInsert(int* pos, int* v);   // 0x6ec260
};
// Inline small-string storage helper (thiscall, two int args).
struct SmallStrObj {
    void FUN_006ebd20(int a, int b);   // 0x006ebd20
};
struct VecU32 {
    int* b;
    int* e;
    int* cap;
    __declspec(noalias) void DoInsertValue(int* pos, const int* v);   // 0x004558a0
};
struct VecU16 {
    ushort* b;
    ushort* e;
    ushort* cap;
    void FUN_006f66a0(const ushort* v);   // 0x006f66a0
};
// Reference-counted interface held by pointer in the 0x6ec8a0 vector (slot 0 = Destroy/AddRef, slot 1 = Release).
struct RefIface {
    virtual void AddRef();       // 0x00
    virtual void Release();      // 0x04
};
extern "C" const char kEastlAllocFile[];   // 0x013ebb38 allocator.h path
extern "C" RefIface** __cdecl FUN_0042f5b0(RefIface** first, RefIface** last, RefIface** dest);   // 0x0042f5b0 copy_backward with AddRef/Release
struct S8 {
    char mBytes[0x30d80];

    bool m0c0(int skip, int idx, int unused, int count, const void* data);  // 0x6ec0c0 copy count dwords into slot idx's buffer
    void mecc0();                                           // 0x6ec0c0 helper? (unused)
    void m260();                                            // placeholder
    void m4a0(int* pos, int* pValue);                       // 0x6ec4a0 int vector DoInsertValue
    __declspec(noinline) S8*  m730();                                            // 0x006ec730
    int m840(int first, int last);                          // 0x6ec840
    void m8a0(RefIface** pos, RefIface** pValue);           // 0x6ec8a0 ref-pointer vector DoInsertValue
    void mb40(ushort* pos, unsigned n, const ushort* pValue); // 0x6ecb40 ushort vector DoInsertValues(n copies)
    void mdd0(int a, int b);                                // 0x6ecdd0
    void me30(int a, int b, int c);                         // 0x6ece30
    void me90(int n, int* a, int* b);                       // 0x6ece90
    void mf10(int unused);                                  // 0x6ecf10
    S8*  mfc0(void* src);                                   // 0x6ecfc0 (returns this)
    void md070(int idx);                                    // 0x6ed070 release a texture-particle slot
    void md1a0(int idx, char v);                            // 0x6ed1a0
    void md210(int idx);                                    // 0x6ed210
};
extern "C" int  __cdecl f6d0_006ec6d0(int p1, int p2, int p3) throw(...);     // 0x6ec6d0
void f5b0(uint* p1, int p2, int p3, int p4);   // 0x6ec5b0
// ---- items of slice s006ec0c0 end

// ---- items of slice s006ee1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);
extern "C" void* memset(void* dst, int c, unsigned int n);   // 0x011e073e
extern "C" void* memmove(void* dst, const void* src, unsigned int n);   // 0x013cc480
extern "C" void  FUN_006ecb40(void* end, unsigned extra, const void* val);  // vector<bool> grow
extern "C" void* operator_new_graphics(unsigned n, const char* name,
                                       int a, int b, const char* file, int line);
struct IRefObj {                       // refcount at slot 1 (vtable+4)
    virtual void v0();
    virtual int  Release();            // slot 1
};
struct IWeakObj {                      // weak-release at slot 2 (vtable+8)
    virtual void v0();
    virtual void AddRef();             // slot 1
    virtual void Release();            // slot 2
};
// The four elements at +0x104 of cEffectsRendererMain. As array elements they are constructed and destroyed through
// pointers to functions, so both stay out of line. The constructor has a defaulted argument: the array is then built
// through the compiler's default-constructor helper, a void function, which is what retail has at 0x006e5790 (a
// constructor would return `this`). Both compile to retail's bytes at those addresses; retail's linker merged them
// with the identical functions SPGraphicsMaterialManager.cpp (ZeroTriple) and SPGraphicsStaticBufferDraw.cpp
// (FreeArrayBlock) define.
struct RendererBlockArray {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    unsigned int mAllocator[2];
    explicit RendererBlockArray(const char* allocatorName = 0) : mpBegin(0), mpEnd(0), mpCapacity(0) {}    // closure: 0x006e5790
    ~RendererBlockArray() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }         // 0x007a41a0
};
// EASTL vector whose elements need no destruction: only the storage is released.
struct RendererVector {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    unsigned int mAllocator[2];
    RendererVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RendererVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct RendererIdVector : UIntVecInl {
    unsigned int mAllocator[2];
    RendererIdVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~RendererIdVector() { if (mpBegin && mpBegin[-1] != 0) operator delete[](mpBegin); }
};
// Vectors whose destructor retail calls out of line.
struct RendererVector48 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    unsigned int mAllocator[2];
    RendererVector48() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RendererVector48();                  // 0x006ec1f0
};
struct RendererTextureSetVector {
    cTextureParticleSet* mpBegin; cTextureParticleSet* mpEnd; cTextureParticleSet* mpCapacity;
    unsigned int mAllocator[2];
    RendererTextureSetVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RendererTextureSetVector();          // 0x006ebc50
};
struct RendererSingleModelVector {
    cSingleModel* mpBegin; cSingleModel* mpEnd; cSingleModel* mpCapacity;
    unsigned int mAllocator[2];
    RendererSingleModelVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RendererSingleModelVector();         // 0x006ebcb0
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct RendererEltVector {
    Elt* mpBegin; Elt* mpEnd; Elt* mpCapacity;
    unsigned int mAllocator[2];
    RendererEltVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoDestroyValues(Elt* first, Elt* last) throw();   // 0x006eca50, defined below
    ~RendererEltVector()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
// SP::cTextRenderer is 0x20 bytes in retail and the header's is larger, so only its storage is declared here.
struct TextRendererStorage {
    unsigned char mBytes[0x20];
    TextRendererStorage() { ((cTextRenderer*)mBytes)->cTextRenderer::cTextRenderer(); }
    ~TextRendererStorage() { ((cTextRenderer*)mBytes)->~cTextRenderer(); }
};
// The bases of cEffectsRendererMain, in layout order; only the primary one has no vtable store of its own.
struct __declspec(novtable) RendererBase00 { virtual void v0() = 0; };
struct RendererBase04 { virtual void v0() = 0; };
struct RendererBase08 { virtual void v0() = 0; };
struct RendererBase0c {
    int mnRefCount;
    RendererBase0c() : mnRefCount(0) {}
    virtual ~RendererBase0c() {}
};
struct RendererListenerRoot { virtual ~RendererListenerRoot() {} };
struct RendererListenerBase : RendererListenerRoot { virtual void v1() = 0; };
struct RendererLayerRoot { virtual ~RendererLayerRoot() {} };
struct RendererLayerBase : RendererLayerRoot { virtual void v1() = 0; };
// dev: cEffectsRenderer::cStaticRenderer
struct RendererStaticStream {
    int mMultiplier;
    RendererStaticStream() : mMultiplier(0) {}
    virtual void GetBuffer();
};
class cEffectsRendererMain : public RendererBase00, public RendererBase04, public RendererBase08,
                             public RendererBase0c, public RendererListenerBase, public RendererLayerBase,
                             public C9990 {
public:
    AutoRefCount<IRefObj> mResources;           // +0x040
    uint32_t mField44;                          // +0x044
    RendererVector48 mVec48;                    // +0x048
    RendererVector mVec5c;                      // +0x05c
    RendererVector mVec70;                      // +0x070
    uint8_t  mReserved84[0x104 - 0x84];
    RendererBlockArray mBlocks[4];              // +0x104
    void*    mCurrentInstancingVDesc;           // +0x154
    bool     mCanUseInstancing;                 // +0x158
    bool     mCanUseOffsetInstancing;           // +0x159
    uint32_t mMaxInstancingIndexCount;          // +0x15c
    int      mMinInstancingRepeatCount;         // +0x160
    int      mBufferElementCount;               // +0x164
    int      mCurrentFormat;                    // +0x168
    RendererStaticStream mStaticRenderer;   // +0x16c
    RendererTextureSetVector mTextureParticleSets;   // +0x174
    RendererVector mActiveTextureParticleSets;  // +0x188
    RendererVector mFreeParticleSetIDs;         // +0x19c
    void*    mCurrentModel;                     // +0x1b0
    void*    mCurrentModelMaterial;             // +0x1b4
    RendererSingleModelVector mSingleModels;    // +0x1b8
    RendererVector mFreeSingleModelIDs;         // +0x1cc
    AutoRefCount<IRefObj> mLightingWorld;       // +0x1e0
    bool     mSubstituteMissingResources;       // +0x1e4
    bool     mLODPositionEnabled;               // +0x1e5
    Vector3  mLODPosition;                      // +0x1e8
    bool     mHasCursor;                        // +0x1f4
    int      mCursorX;                          // +0x1f8
    int      mCursorY;                          // +0x1fc
    uint32_t mButtonFlags;                      // +0x200
    TextRendererStorage mText;                  // +0x204
    RendererEltVector mFilterElements;          // +0x224
    RendererIdVector mActiveFilterIDs;          // +0x238
    uint32_t mField24c;                         // +0x24c
    void*    mBufferViewer;                     // +0x250
    void*    mBufferCamera;                     // +0x254
    void*    mRTTMgr;                           // +0x258
    void*    mGraphicsSystem;                   // +0x25c
    uint8_t  mFrustumCuller[sizeof(SP::cFrustumCull)];   // +0x260 (storage: retail's constructor calls nothing for it)
    float    mFocalPlane;                       // +0x350
    float    mDepthRange;                       // +0x354
    uint32_t mField358;                         // +0x358
    void*    mFilterChainRenderer;              // +0x35c
    AutoRefCount<IWeakObj> mBGScreenEffectsRenderer;   // +0x360
    AutoRefCount<IWeakObj> mFGScreenEffectsRenderer;   // +0x364
    bool     mHasBGScreenEffects;               // +0x368
    bool     mHasFGScreenEffects;               // +0x369
    void*    mStats;                            // +0x36c
    int      mQuadSetsRendered;                 // +0x370
    int      mDynamicQuadBatchesRendered;       // +0x374
    int      mStaticQuadBatchesRendered;        // +0x378
    int      mModelSetsRendered;                // +0x37c
    int      mDynamicModelBatchesRendered;      // +0x380
    int      mStaticModelBatchesRendered;       // +0x384

    cEffectsRendererMain();                                            // 0x6ee1f0
    ~cEffectsRendererMain();                                           // 0x6ee4f0
    void AddActive(unsigned int id);                               // 0x6ee940
    void DispatchWithAdditionalMaterial(void* unused, void** viewers, int extra);  // 0x6ee6f0
};
struct vbvec {
    unsigned short* mpBegin;      // +0x00
    unsigned short* mpEnd;        // +0x04
    unsigned short* mpCapacity;   // +0x08
    void resize(unsigned int n);  // 0x6eea80
    void insert(unsigned short* pos, unsigned int n, const unsigned short* value);  // 0x006ecb40
};
struct Elem70 { uint8_t b[0x70]; };
struct Vector70 {
    Elem70* mpBegin;      // +0x00
    Elem70* mpEnd;        // +0x04
    Elem70* mpCapacity;   // +0x08
    // 0x6eeb60: insert `count` (always 1 here) copies of `val` at `pos`.
    void insert(Elem70* pos, const Elem70* val);
};
extern "C" Elem70* FUN_006e93d0(Elem70* first, Elem70* last, Elem70* dst);  // uninit copy
extern "C" void   FUN_006eba30(Elem70* first, Elem70* last, Elem70* dst);   // destroy range
extern "C" void   FUN_006ebf10(Elem70* first, Elem70* last, Elem70* dst);   // move-backward
// ---- items of slice s006ee1f0 end

// ---- items of slice s006f1770 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00a7bca0(int, int);
unsigned gTypeTable[14] = { 0x3c8efa35, 0x42652ee1, 0x40490fdb, 0x3fc90fdb, 0x3fb504f3, 0, 0x3f7fbe77, 0x34000000, 0x4b400000, 0x3e421e9, 0x3e421ec, 0x3e421ed, 0x3e421ea, 0x3e421eb };      // 0x0140b568
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange, _InterlockedIncrement, _InterlockedExchangeAdd)
void* ZoneObjectNew(unsigned int n, const char* name, int flags, int align, const char* file, int line); // 0x00926020
static const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct RefObj0 {
    virtual void AddRef();
    long mRefCount;                    // +0x04
};
struct RefObjA {
    virtual void Destroy(int flags);
    long mRefCount;                    // +0x04
};
struct ResSub {
    virtual void s0();                 // AddRef
    virtual void s1();                 // Release
    virtual void s2();                 // AddRef (lookup result)
    virtual void s3();                 // Release (cleared from the list)
};
struct ResBase {
    virtual void b0();
    virtual void b1();                 // +0x04 : Release
    char     mReserved08[0x18 - 0x04];
    ResSub   mSub;                     // +0x18
};
struct ResRef {
    virtual void q0();
    virtual void q1();                 // Release
};
struct ResGuard {
    ResBase* mpRes;
    ResGuard() : mpRes(0) {}
    ~ResGuard() { if (mpRes) mpRes->b1(); }
    ResBase* get() const { return mpRes; }
    ResBase** addr() { return &mpRes; }
};
struct RefGuard {
    ResRef* mpRef;
    RefGuard() : mpRef(0) {}
    ~RefGuard() { if (mpRef) mpRef->q1(); }
    ResRef* get() const { return mpRef; }
    ResRef** addr() { return &mpRef; }
    void reset()
    {
        ResRef* p = mpRef;
        if (p)
        {
            mpRef = 0;
            p->q1();
        }
    }
};
struct SwarmObj {
    virtual void w0();
    virtual void AddRef();
    virtual void Release();
    SwarmObj* Init();                  // 0x00a7bb80
};
struct SwarmGuard {
    SwarmObj* mpObj;
    SwarmGuard(SwarmObj* p) : mpObj(p) { if (p) p->AddRef(); }
    ~SwarmGuard() { if (mpObj) mpObj->Release(); }
    SwarmObj* get() const { return mpObj; }
};
struct ResKey3 { unsigned instance, type, group; };
struct ResMgr {
    virtual void r00();
    virtual void r01();
    virtual void r02();
    virtual bool Lookup(ResKey3* key, ResBase** out, int a, int b, int c, int d);      // +0x0c
    virtual bool Lookup2(ResKey3* key, ResRef** out1, ResRef** out2,
                         int a, int b, int c, int d, int e);                             // +0x10
virtual void r05();
virtual void r06();
virtual void r07();
virtual void r08();
virtual void r09();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
    virtual void AddSwarm(int flags, SwarmObj* p, int extra);                            // +0x44
    virtual int  GetSwarmType(unsigned id, int arg);                                     // +0x48
};
struct MaterialVt {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
    virtual void* LookupDesc(unsigned key);                                              // +0x28
};
struct KeyedVt {
virtual void k0();
virtual void k1();
virtual void k2();
virtual void k3();
virtual void k4();
virtual void k5();
virtual void k6();
virtual void k7();
    virtual void k8();
    virtual bool Contains(unsigned key);                                                 // +0x24
};
struct Node18 {
    unsigned m0;                       // +0x00
    unsigned m4;                       // +0x04
    RefObj0* mpRef;                    // +0x08
    unsigned mReserved0c;              // +0x0c
    Node18* mpNext;                    // +0x10
    unsigned mReserved14;              // +0x14
    Node18(const Node18& src);
};
struct HtValue {
    unsigned  mKey;                    // +0x00
    void*     mValue;                  // +0x04
    RefObjA*  mpRef;                   // +0x08
    ~HtValue();
};
struct HtNode  { unsigned mKey; void* mValue; void* mRef; HtNode* mpNext; };
struct HtIter  { HtNode* node; HtNode** bucket; };
struct HInsertResult { HtNode* node; HtNode** bucket; bool inserted; char mAlign[3]; };
struct HtTable {
    unsigned   mHash;                  // +0x00
    HtNode**   mBuckets;               // +0x04
    unsigned   mBucketCount;           // +0x08
    unsigned   mElementCount;          // +0x0c
    HtIter find(const unsigned& key);                                   // 0x00685f30
    HInsertResult insert(const HtValue& value, bool flag);              // 0x006f21b0
    void FreeBuckets(unsigned buckets, unsigned count);
    __declspec(noinline) unsigned* FindOrInsert2(const unsigned* key);
};
inline HtValue::~HtValue()
{
    RefObjA* p = mpRef;
    if (p)
    {
        if (_InterlockedDecrement(&p->mRefCount) == 0)
        {
            _InterlockedExchange(&p->mRefCount, 1);
            if (p) p->Destroy(1);
        }
    }
}
Node18::Node18(const Node18& src)
{
    m0 = src.m0;
    m4 = src.m4;
    mpRef = src.mpRef;
    if (mpRef)
        mpRef->AddRef();
}
struct StrSlot {
    wchar_t* mpBegin;                  // +0x00
    wchar_t* mpEnd;                    // +0x04
    wchar_t* mpCap;                    // +0x08
    void assign(const wchar_t* begin, const wchar_t* end);   // 0x006ebd20
};
struct PSetElem {
    int      f00;                      // +0x00
    StrSlot  mStr;                     // +0x04
    char     mReserved0c[0xa0 - 0x10];
    int      ma0;                      // +0xa0
    int      ma4;                      // +0xa4
    float    ma8;                      // +0xa8
    char     mReservedac[0xc0 - 0xac];
};
struct PSetVec {                       // +0x224
    PSetElem* begin; PSetElem* end; PSetElem* cap;
    __forceinline void PushBack() { ((EltVector*)this)->PushBack(); }   // 0x006f16c0 thiscall
};
struct IndexVec {                      // +0x238
    int* begin; int* end; int* cap;
};
static __forceinline int WStrLen(const wchar_t* s)
{
    const wchar_t* p = s;
    while (*p) ++p;
    return (int)(p - s);
}
struct PSetOwner {
    char     mReserved0[0x224];
    PSetVec  mVec;                     // +0x224
    char     mReserved22c[0x238 - 0x230];
    IndexVec mFree;                    // +0x238
    __declspec(noinline) bool AddParticleSet(wchar_t* name, int b, int c, float d, unsigned* out); // 0x006f1770
};
struct PtrVec {
    ResSub** begin; ResSub** end; ResSub** cap;      // +0x00/+0x04/+0x08
    void DoInsertValue(ResSub** pos, ResSub* const& v);   // 0x006ec4a0
    int size() const { return (int)(end - begin); }
    void push_back(ResSub* const& v) { if (end < cap) ::new((void*)end++) ResSub*(v); else DoInsertValue(end, v); }
    void erase(ResSub** first, ResSub** last)
    {
        memcpy(first, last, (char*)end - (char*)last);
        end = end - (last - first);
    }
    void clear() { erase(begin, end); }
};
struct IntVec {
    int* begin; int* end; int* cap;
    bool empty() const { return begin == end; }
    int back() const { return end[-1]; }
    void pop_back() { --end; }
    void erase(int* first, int* last)
    {
        memcpy(first, last, (char*)end - (char*)last);
        end = end - (last - first);
    }
    void clear() { erase(begin, end); }
};
struct BigVt {
virtual void b0();
virtual void b1();
virtual void b2();
virtual void b3();
virtual void b4();
virtual void b5();
virtual void b6();
virtual void b7();
};
struct Model5c {
    virtual void c0();
    virtual void c1();
    char     mReserved8[0x5c - 0x04];
    void*    mp5c;                     // +0x5c
    void*    mp60;                     // +0x60
    void*    mp64;                     // +0x64
    void*    mp68;                     // +0x68
    BigVt*   mp6c;                     // +0x6c
};
struct Model98 {
    virtual void n0();
    Model98* Init();                   // 0x006ebf50
    void LoadFrom(RefObj* res);          // 0x006e7410
};
struct RefCountedModel;
struct HKey { unsigned lo, hi; HKey() {} HKey(unsigned a, unsigned b) : lo(a), hi(b) {} };
struct HIter {
    void*  mpNode;
    void** mpBucket;
    HIter() {}
    HIter(const HIter& o) { mpNode = o.mpNode; mpBucket = o.mpBucket; }
};
struct HashMapBase {
    unsigned mReserved0;
    void**   mpBuckets;       // +4
    unsigned mBucketCount;    // +8
    HIter find(const HKey& k);   // 0x00a7bf40
    HIter end() const { HIter it; it.mpBucket = mpBuckets + mBucketCount; it.mpNode = *it.mpBucket; return it; }
};
struct IModelEntry {   // value in the model hash: slot 2 fills the override object and its id
    virtual int AddRef();
    virtual int Release();
    virtual bool Lookup(unsigned lo, unsigned hi, int* outId, float f);   // +0x08
};
struct cEffectsResources {
    uint8_t     mReserved0[0x0c];
    KeyedVt*    mpKeyed;               // +0x0c
    uint8_t     mReserved10[0x3c - 0x10];
    HtTable     mTable3c;              // +0x3c
    uint8_t     mReserved4c[0x50 - 0x4c];
    ResMgr*     mpManager;             // +0x50
    void*       mpField54;             // +0x54
    MaterialVt* mpMaterial;            // +0x58
    Model5c*    mpModel;               // +0x5c
    PtrVec      mObjVec;               // +0x60
    uint8_t     mReserved6c[0x74 - 0x6c];
    IntVec      mFreeVec;              // +0x74
    uint8_t     mReserved80[0x88 - 0x80];
    HtTable     mTable88;              // +0x88
    uint8_t     mReserved98[0xa8 - 0x98];
    HashMapBase mModelHash;            // +0xa8

    __declspec(noinline) bool ResourceInfoInit();                      // 0x006f1860
    __declspec(noinline) bool LookupAndUse(unsigned a, unsigned b, ResSub** out, unsigned index); // 0x006f1b60
    __declspec(noinline) bool CreateResource(unsigned a, unsigned b, Model98** out); // 0x006f1c40
    __declspec(noinline) int  ClassifyVertexDesc(unsigned key, unsigned unused, unsigned a); // 0x006f1f20
    __declspec(noinline) int  ContainsKey(unsigned key);               // 0x006f2000
    __declspec(noinline) void* FindEntry(unsigned key, unsigned unused); // 0x006f2050
    __declspec(noinline) bool InsertEntry(unsigned index, unsigned b, unsigned c, int* out); // 0x006f2310
    __declspec(noinline) bool ClearAll();                              // 0x006f2620
};
__declspec(noinline) void __stdcall Forward1840(int a, int b);
struct VtStub1950 {
    virtual void v0();
    virtual int  v1(int, int, int);
};
struct Owner1950 {
    char mReserved0[0x60];
    VtStub1950** mArray;   // +0x60
    __declspec(noinline) int Call(int idx, int a, int b, int c);
};
__declspec(noinline) Node18* __stdcall Alloc18(Node18* src);
// ---- items of slice s006f1770 end

// @ 0x006e6710
__declspec(noinline) void GetPair(int type, int* out1, int* out2)
{
    switch (type) {
    case 0:
        *out1 = 3; *out2 = 2; break;
    case 2:
        *out1 = 3; *out2 = 6; break;
    case 3:
        *out1 = 3; *out2 = 7; break;
    case 4:
        *out1 = 3; *out2 = 8; break;
    case 5:
        *out1 = 2; *out2 = 0; break;
    case 6:
        *out1 = 2; *out2 = 2; break;
    case 7:
        *out1 = 2; *out2 = 3; break;
    case 8:
        *out1 = 4; *out2 = 2; break;
    default:
        *out1 = 3; *out2 = 2; break;
    }
}

// Stand-ins moved with 0x006e6810 (local, not header classes).
typedef void(__thiscall* VirtualFn2_s006e6810)(void*, int, int);
struct Manager_s006e6810 { void* vtbl; };
struct ShaderHost_s006e6810 {
    uint32_t mFields[0x100];              // 0x400-byte object
    char HandleMessage2(int msg, int); // 0x006e6810
};

// @ 0x006e6810
char ShaderHost_s006e6810::HandleMessage2(int msg, int)
{
    if (msg == 0x6694879) {
        if (*(char*)((char*)this + 0x354) != 0) {
            Manager_s006e6810* m = (Manager_s006e6810*)Renderer_0067dd50();
            VirtualFn2_s006e6810 fn = (VirtualFn2_s006e6810)((void**)m->vtbl)[0x60 / 4];
            fn(m, 0x16, 2);
        }
        return 1;
    }
    return 0;
}

// @ 0x006e6840
void __stdcall GetLayout(int type, unsigned char* out)
{
    switch (type) {
    case 0:
    case 6:
    case 7:
    case 8:
        out[1] = 0x0c; out[2] = 0x10; out[0] = 0; break;
    case 5:
        out[1] = 0x0c; out[0] = 0; break;
    case 2:
    case 3:
        out[1] = 0x10; out[2] = 0x20; out[3] = 0x24; out[0] = 0; break;
    case 4:
        out[1] = 0x10; out[2] = 0x20; out[3] = 0x2c; out[4] = 0x30; out[0] = 0; break;
    case 9:
        out[1] = 0x40; out[0] = 0; break;
    default:
        break;
    }
}

// @ 0x006e68e0
int __stdcall FindKnownValue(int* p)
{
    for (;;) {
        switch (*p) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0x20:
            return *p;
        default:
            ++p;
            break;
        }
    }
}

// @ 0x006e6930
void ShaderHost::CallF1(float b)
{
    Inner* p = *(Inner**)((char*)this + 0x35c);
    if (p != 0) {
        p->F1(b);
    }
}

// @ 0x006e6970
void ShaderHost::CallF3(int a, float b, int c)
{
    Inner* p = *(Inner**)((char*)this + 0x35c);
    if (p != 0) {
        p->F3(a, b, c);
    }
}

// @ 0x006e69a0
void ShaderHost::CallF2(int a, float b)
{
    Inner* p = *(Inner**)((char*)this + 0x35c);
    if (p != 0) {
        p->F2(a, b);
    }
}

struct ICursorCaps {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual int HasCap(int cap);   // +0x58
};
// @ 0x006e69e0
void ShaderHost::SetMode(int mode, int value)
{
    IManager* m = (IManager*)Renderer_0067dd50();
    int idx = mode - 1;
    if (idx != 5 && idx != 4) {
        if (((ICursorCaps*)m)->HasCap(0x16) != 0) {
            *(char*)((char*)this + 0x368) = (char)value;
        }
    }
}
void DestroyVertexBufferEntry(void *);
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig * CopyPlugInConfigs(rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig *);
struct EffectReleaseRecord;
EffectReleaseRecord * f94a0(EffectReleaseRecord *, EffectReleaseRecord *, EffectReleaseRecord *);
struct cEffectsModelR;
void Release(cEffectsModelR *);
void * operator new[](unsigned int, unsigned int, unsigned int, char const *, int, unsigned int, char const *, int);
struct EmbeddedStateView { unsigned int SetVertexDescriptor(); };

// @ 0x006e6a20
int ShaderHost::ComputeSize(int a, int b, int c)
{
    int t1015, t1023;
    char* __restrict rp_self = (char*)this;
    int t1002 = (int)this;
    switch ((unsigned int)(*(int*)(rp_self + 356))) {
      case 0:
      case 2:
      case 3:
      case 4:
        t1015 = (int)((int(__cdecl*)(...))&FUN_006dde90)((unsigned int)((int)a * 4), b, c, (unsigned int)*(int*)(rp_self + 872)) / 4;
        *(int*)(rp_self + 352) = (t1015 * 4);
        return t1015;
      case 5:
      case 6:
      case 7:
        t1023 = (int)((int(__cdecl*)(...))&FUN_006dde90)(a, b, c, (unsigned int)*(int*)(rp_self + 872));
        *(int*)(rp_self + 352) = t1023;
        return t1023;
      case 8:
        int t1032 = (int)((int(__cdecl*)(...))&FUN_006dde90)((unsigned int)((int)a + (int)a), b, c, (unsigned int)*(int*)(rp_self + 872));
        int t1036 = t1032 / 2;
        *(int*)(rp_self + 352) = (t1036 + t1036);
        return t1036;
    }
    return 0;
}

// Stand-ins moved with 0x006e6b00 (local, not header classes).
struct Obj6e6b_s006e6b00 {
    char pad0[0x160];
    int m160;
    char pad164[0x368 - 0x164];
    int m368;
    void Set(int a, int b, int c, int d, int e);
};
extern "C" void __cdecl FUN_006ddeb0(int a, int b, int c, int d, int e, int f); // 0x006ddeb0

// @ 0x006e6b00
void Obj6e6b_s006e6b00::Set(int a, int b, int c, int d, int e)
{
    FUN_006ddeb0(a, b, c, d, e, m368);
    m160 = a;
}

// @ 0x006e6b40
int ShaderHost::ResetCounter()
{
    FUN_006ddee0();
    *(int*)((char*)this + 0x160) = 0;
    if (*(int*)((char*)this + 0x164) != 0) {
        *(int*)((char*)this + 0x374) = *(int*)((char*)this + 0x374) + 1;
        return 0;
    }
    *(int*)((char*)this + 0x370) = *(int*)((char*)this + 0x370) + 1;
    return 0;
}

// @ 0x006e6b70
void ShaderHost::SetParams(int a, int b, char c1, char c2, char c3)
{
    *(char*)((char*)this + 0x1f4) = 1;
    *(int*)((char*)this + 0x1f8) = a;
    *(int*)((char*)this + 0x1fc) = b;
    *(int*)((char*)this + 0x200) = 0;
    if (c1 != 0) {
        *(int*)((char*)this + 0x200) = 1;
    }
    if (c2 != 0) {
        *(int*)((char*)this + 0x200) = *(int*)((char*)this + 0x200) | 2;
    }
    if (c3 != 0) {
        *(int*)((char*)this + 0x200) = *(int*)((char*)this + 0x200) | 4;
    }
}

// @ 0x006e6c20
void ShaderHost::CallIface(int v)
{
    IManager* o = *(IManager**)((char*)this + 0x25c);
    VirtualFn3 fn = (VirtualFn3)((void**)o->vtbl)[0xa8 / 4];
    fn(o, 0, v, 0);
}

// @ 0x006e6c60
bool ShaderHost::IsDone()
{
    RenderSet* p = *(RenderSet**)((char*)this + 0x35c);
    if (p != 0) {
        char r = p->FUN_006f4170();
        return r == 0;
    }
    return false;
}

// @ 0x006e6c80
void ShaderHost::TailVirtual()
{
    void* p = *(void**)((char*)this + 0);
    if (p != 0) {
        void* self = (char*)p + 8;
        typedef void(__thiscall* Fn)(void*);
        Fn fn = (Fn)((void**)(*(void**)self))[0xc / 4];
        fn(self);
    }
}

// @ 0x006e6ca0
void SortPairsA(uint32_t* begin, uint32_t* end)
{
    uint32_t* p = begin;
    if (p != end) {
        while ((p = p + 2) != end) {
            uint32_t v1 = *p;
            uint32_t v2 = p[1];
            uint32_t* q = p;
            while (q != begin && v1 > q[-2]) {
                *q = *(volatile uint32_t*)&q[-2];
                q[1] = q[-1];
                q -= 2;
            }
            *q = v1;
            q[1] = v2;
        }
    }
}

// @ 0x006e6cf0
void SortPairsB(uint32_t* begin, uint32_t* end)
{
    struct Pair { uint32_t a; uint32_t b; };
    Pair* e = (Pair*)end;
    for (Pair* p = (Pair*)begin; p != e; ++p) {
        Pair val = *p;
        Pair* q = p;
        Pair* prev = p - 1;
        while (val.a > prev->a) {
            *q = *prev;
            --prev;
            --q;
        }
        *q = val;
    }
}

// ordered so that the smallest key is on top: operator< compares keys in reverse
struct HeapEntry_6e6d40 {
    uint32_t key;
    uint32_t value;
    bool operator<(const HeapEntry_6e6d40& x) const { return key > x.key; }
};
// @ 0x006e6d40
void FUN_006e6d40(HeapEntry_6e6d40* first, int topPosition, int position, HeapEntry_6e6d40 value)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && (*(first + parentPosition) < value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

// @ 0x006e6d90 ?FillSix@FillBBox@@QAEXXZ
struct FillVec3 {
    float x, y, z;
    FillVec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct FillBBox {
    FillVec3 mn, mx;
    void FillSix();
};
void FillBBox::FillSix()
{
    float v = g1533c74;
    mn = FillVec3(v, v, v);
    float nv = -v;
    mx = FillVec3(nv, nv, nv);
}

// @ 0x006e6df0
extern "C" float* Normalize3(float* out, const float* in) throw(...)
{
    float inv = 1.0f / sqrtf(in[0] * in[0] + in[1] * in[1] + in[2] * in[2] + 1e-08f);
    out[0] = in[0] * inv;
    out[1] = inv * in[1];
    out[2] = inv * in[2];
    return out;
}

static inline const float& MaxComponent(const float& a, const float& b)
{
    return a < b ? b : a;
}

static inline void SetVector3(float* out, const float& x, const float& y, const float& z)
{
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// @ 0x006e6e30
extern "C" void MaxVector3(float* out, const float* a, const float* b) throw(...)
{
    SetVector3(out, MaxComponent(a[0], b[0]), MaxComponent(a[1], b[1]),
        MaxComponent(a[2], b[2]));
}

// @ 0x006e6e90
inline __declspec(noinline) void AbsArray9(const float* in, float* out)   // inline: callers do not rely on its registers
{
    for (int i = 0; i < 9; ++i) {
        out[i] = fabsf(in[i]);
    }
}

extern "C" unsigned char g_0140af10[];
// @ 0x006e6ee0
// Six basis rows are expanded from the 6-float source matrix `m` into a
// 24-float table, then 6 output records (0x10 bytes each) are emitted.
void BuildMatrix4x4(float* m, void* a2, int a3, void* a4)
{
    int x4;
    int v_l100;
    int v_l96[24];
    float t1002 = *(float*)m;
    float t1003 = *(float*)((char*)m + 4);
    float t1001 = *(float*)((char*)m + 8);
    float t1004 = *(float*)((char*)m + 12);
    float t1005 = *(float*)((char*)m + 16);
    (*(float*)&v_l96[2]) = t1001;
    (*(float*)&v_l96[5]) = t1001;
    (*(float*)&v_l96[8]) = t1001;
    (*(float*)&v_l96[11]) = t1001;
    float t1006 = *(float*)((char*)m + 20);
    (*(float*)&v_l96[0]) = t1002;
    (*(float*)&v_l96[1]) = t1003;
    (*(float*)&v_l96[3]) = t1004;
    (*(float*)&v_l96[4]) = t1003;
    (*(float*)&v_l96[6]) = t1002;
    (*(float*)&v_l96[7]) = t1005;
    (*(float*)&v_l96[9]) = t1004;
    (*(float*)&v_l96[10]) = t1005;
    (*(float*)&v_l96[12]) = t1002;
    (*(float*)&v_l96[13]) = t1003;
    (*(float*)&v_l96[14]) = t1006;
    (*(float*)&v_l96[15]) = t1004;
    (*(float*)&v_l96[16]) = t1003;
    (*(float*)&v_l96[17]) = t1006;
    (*(float*)&v_l96[18]) = t1002;
    (*(float*)&v_l96[19]) = t1005;
    (*(float*)&v_l96[20]) = t1006;
    (*(float*)&v_l96[21]) = t1004;
    (*(float*)&v_l96[22]) = t1005;
    (*(float*)&v_l96[23]) = t1006;
    int t1009 = (int)((int(__cdecl*)(...))&FUN_006ddcc0)(0, 24, (unsigned int)(((int)((int)&x4))), (unsigned int)(((int)((int)&v_l100))));
    if ((unsigned char)t1009 != (unsigned char)0) {
        int t1015 = 0;
        int t1016 = 0;
        do {
            int t1017 = *(int*)((char*)t1016 + (int)g_0140af10);
            int t1020 = ((int)&v_l96) + (t1017 * 12);
            int t1021 = (int)x4 + t1015;
            *(float*)t1021 = *(float*)((char*)&v_l96 + ((t1017 * 3))*4);
            t1016 = t1016 + 4;
            t1015 = t1015 + 16;
            *(float*)((char*)t1021 + 4) = *(float*)((char*)t1020 + 4);
            *(float*)((char*)t1021 + 8) = *(float*)((char*)t1020 + 8);
            *(int*)((char*)t1015 + (int)x4 - 4) = (int)a3;
        } while ((unsigned int)t1016 < 96);
        t1009 = (int)((int(__cdecl*)(...))&FUN_006ddd40)(1, a2, a4);
    }
}

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3Row;
static __forceinline cSPVector3 ScaledRow(const RwVector3Row& row, float scale)
{
    return cSPVector3(row.x * scale, row.y * scale, row.z * scale);
}

// Writes the transform as a 4x4 matrix of row vectors; the fourth column is left as it was.
// @ 0x006e7020
void WriteScaledMatrix(cSPTransform transform, rw::math::fpu::Matrix44Template<float, 0>* out)
{
    (RwVector3Row&)out->xAxis = ScaledRow(transform.mRotation.xAxis, transform.mScale);
    (RwVector3Row&)out->yAxis = ScaledRow(transform.mRotation.yAxis, transform.mScale);
    (RwVector3Row&)out->zAxis = ScaledRow(transform.mRotation.zAxis, transform.mScale);
    (RwVector3Row&)out->wAxis = transform.mTranslation;
}

namespace SP { struct cMaterialInfo; }
struct EffectsDispatchData {            // SP::cEffectsModel::tDispatchData
    rw::graphics::Mesh* mMesh;          // +0x00
    SP::cMaterial* mMaterial;           // +0x04
    SP::cMaterialInfo* mMatInfo;        // +0x08
};
struct TransformRows {                  // rw::math::vpu::Matrix44Affine, with the copy the compiler makes
    __m128 xAxis, yAxis, zAxis, wAxis;
    TransformRows(const TransformRows& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis), wAxis(m.wAxis) {}
};

// SetActiveVertexDescriptor (0x006dd2a0) inlined into the mesh dispatch.
static inline void DispatchMesh(rw::graphics::Mesh* mesh)
{
    g_primitiveType = mesh->m_indexBuffer->m_primType;
    rw::graphics::VertexDescriptor* const descriptor = mesh->m_vertexBuffer[0]->m_desc;
    if (!g_vertexDescriptor || !VertexDescriptor_s011f21a0::AreEqual(*(const VertexDescriptor_s011f21a0*)g_vertexDescriptor,
                                                                     *(const VertexDescriptor_s011f21a0*)descriptor))
        g_softStateUpdated |= 0x100000;
    g_vertexDescriptor = descriptor;
    GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0*)descriptor);
    ((RenderState*)mesh)->Draw();
}

// @ 0x006e7110
__declspec(noinline) void Host3::Method7110(int arg)
{
    (void)arg;
    const EffectsDispatchData* it = (const EffectsDispatchData*)m08;
    const EffectsDispatchData* const end = (const EffectsDispatchData*)m0c;
    for (; it != end; ++it) {
        pushShaderDataNull();
        CompiledState* const state = it->mMaterial->mStates[0];
        if (state->m_softStateDirty & 1) {
            const TransformRows transform = *(const TransformRows*)g_16fa380;
            state->D3D9SetTransform((const rw::math::vpu::Matrix44Affine*)&transform, (rw::math::vpu::MatrixType)0, 1);
        }
        if (state->m_softStateDirty & 0x10) {
            const RwRGBARealTag color = gColor;
            state->SetMaterialColor(color);
        }
        SetVertexDescriptor((VertexDescription*)it->mMesh->m_vertexBuffer[0]->m_desc);
        SP::SetShaderData(state);
        state->Dispatch();
        FUN_00777ae0(3, 0, 0);
        FUN_00777ae0(4, 0, 0);
        g_primitiveType = it->mMesh->m_indexBuffer->m_primType;
        rw::graphics::VertexDescriptor* const descriptor = it->mMesh->m_vertexBuffer[0]->m_desc;
        if (!g_vertexDescriptor || !VertexDescriptor_s011f21a0::AreEqual(*(const VertexDescriptor_s011f21a0*)g_vertexDescriptor,
                                                                         *(const VertexDescriptor_s011f21a0*)descriptor))
            g_softStateUpdated |= 0x100000;
        g_vertexDescriptor = descriptor;
        GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0*)descriptor);
        if (it->mMatInfo)
            ((ShaderDataVec*)it->mMatInfo)->Push();
        ((RenderState*)it->mMesh)->Draw();
        if (state->m_softStateDirty & 0x10)
            state->SetMaterialColor(g_140aef8);
        FUN_00777c10();
    }
}

// @ 0x006e7270
void Host3::Method7270(void* additionalState, int stats)
{
    (void)stats;
    CompiledState* const additional = (CompiledState*)additionalState;
    const EffectsDispatchData* it = (const EffectsDispatchData*)m08;
    const EffectsDispatchData* const end = (const EffectsDispatchData*)m0c;
    for (; it != end; ++it) {
        pushShaderDataNull();
        CompiledState* const state = it->mMaterial->mStates[0];
        if (state->m_softStateDirty & 1) {
            const TransformRows transform = *(const TransformRows*)g_16fa380;
            state->D3D9SetTransform((const rw::math::vpu::Matrix44Affine*)&transform, (rw::math::vpu::MatrixType)0, 1);
        }
        if (state->m_softStateDirty & 0x10) {
            const RwRGBARealTag color = gColor;
            state->SetMaterialColor(color);
        }
        SetVertexDescriptor((VertexDescription*)it->mMesh->m_vertexBuffer[0]->m_desc);
        SP::SetShaderData(state);
        state->Dispatch();
        SP::SetShaderData(additional);
        additional->Dispatch();
        DispatchMesh(it->mMesh);
        if (state->m_softStateDirty & 0x10)
            state->SetMaterialColor(g_140aef8);
        FUN_00777c10();
    }
}

// @ 0x006e73d0
extern "C" void __fastcall FUN_006e73d0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1001)) > (unsigned char)0) {
        t1008 = (int)(t1001 + (int)4);
        do {
            t1009 = (int)((int)(a8));
            t1010 = (int)(*(int*)((char*)(t1008)));
            t1011 = (int)(t1006);
            ((Host3*)(t1011))->Method7270((void*)(t1010), (int)(t1009));
            t1015 = (int)(*(unsigned char*)((char*)(t1001)));
            t1004 = (int)(t1004 + (int)1);
            t1008 = (int)(t1008 + (int)4);
        } while (t1004 < t1015);
    }
    return;
}

// 0x006e73d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s006e73d0/s006e73d0.cpp
void Host3::DispatchList(unsigned char* list, int arg)
{
    if (*list != 0) {
        int i = 0;
        unsigned char* p = list;
        do {
            Method7270(*(void**)(p + 4), arg);
            ++i;
            p += 4;
        } while (i < (int)(unsigned char)*list);
    }
}

template <typename T>
struct Ref_006e7450 {
    T* mpObject;
    Ref_006e7450(T* object = 0) : mpObject(object)
    {
        if (object)
            object->AddRef();
    }
    ~Ref_006e7450()
    {
        if (mpObject)
            mpObject->Release();
    }
    Ref_006e7450& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
struct PreviewItem_006e7450 {
    virtual void AddRef();
    virtual void Release();
};
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void operator delete(void* memory, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f47410
struct PreviewObject_006e7450 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    virtual void Slot3();
    virtual void Initialise();   // +0x10
};
struct ShaderPreviewA_006e7450 : PreviewObject_006e7450 {
    int mData[0x71];
    ShaderPreviewA_006e7450();   // 0x00776730
};
struct ShaderPreviewB_006e7450 : PreviewObject_006e7450 {
    int mData[0x5f];
    ShaderPreviewB_006e7450();   // 0x00776920
};
struct CaptureOwner_006e7450 {
    virtual void OwnerSlot0();
    int m04;
};
struct CaptureCount_006e7450 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void AddRef();   // +0x08
    virtual void Release();   // +0x0c
};
struct RttCapture_006e7450 : CaptureOwner_006e7450, CaptureCount_006e7450 {
    int mData[0x2a];
    RttCapture_006e7450();   // 0x0076c660
    void Register();   // 0x0076acd0
};
struct PreviewViewer_006e7450 {
    int mData[0x5d];
    PreviewViewer_006e7450();   // 0x007c3f70
    void Initialise(int mode);   // 0x007c4dd0
    void Clear(int mode);   // 0x007c3cc0
};
struct PreviewText_006e7450 {
    int mData[0x12];
    void Initialise();   // 0x007a84d0
};
struct PreviewProperties_006e7450 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual bool GetProperty(unsigned int id, EA::Variant** result);   // +0x24
};
struct PreviewRenderer_006e7450 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void SetListener(void* listener, int id, int flags);   // +0x4c
};
struct PreviewMaterials_006e7450 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Load(int count, const void* source, void* result);   // +0x2c
};
struct PreviewSystem_006e7450 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual int GetCount();   // +0xa0
};
struct PreviewHandler_006e7450 {
    int mHandler;   // +0x14
};
struct PreviewMessages_006e7450 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void AddHandler(PreviewHandler_006e7450* handler, unsigned int id);   // +0x20
};
extern unsigned int DAT_01618f88;   // 0x01618f88
extern unsigned int DAT_01618fc8;   // 0x01618fc8
struct PreviewOwner_006e7450 {
    int mData[5];
};
struct PreviewHost_006e7450 : PreviewOwner_006e7450, PreviewHandler_006e7450 {
    int mListener[3];   // +0x18
    Ref_006e7450<RttCapture_006e7450> mpCapture;   // +0x24
    int m28[6];
    Ref_006e7450<PreviewItem_006e7450> mpItem;   // +0x40
    int m44[0x10];
    int mMatrixA[16];   // +0x84
    int mMatrixB[16];   // +0xc4
    int m104[0x15];
    bool mbFirst;   // +0x158
    bool mbSecond;   // +0x159
    unsigned int mnVertexCount;   // +0x15c
    int mnLimit;   // +0x160
    int m164[0x28];
    PreviewText_006e7450 mText;   // +0x204
    PreviewViewer_006e7450* mpViewerA;   // +0x24c
    PreviewViewer_006e7450* mpViewerB;   // +0x250
    PreviewViewer_006e7450* mpViewerC;   // +0x254
    void* mpGraphics;   // +0x258
    PreviewSystem_006e7450* mpSystem;   // +0x25c
    int m260[0x3e];
    int m358;   // +0x358
    int mnCount;   // +0x35c
    Ref_006e7450<ShaderPreviewA_006e7450> mpPreviewA;   // +0x360
    Ref_006e7450<ShaderPreviewB_006e7450> mpPreviewB;   // +0x364
    char m368;
    bool mbListening;   // +0x369
    bool Initialise(unsigned char flags);
};
static inline bool GetUIntProperty_006e7450(PreviewProperties_006e7450* properties, unsigned int id, unsigned int& value, unsigned int scale)
{
    EA::Variant* property;
    if (properties && properties->GetProperty(id, &property) && property->mTypeId == 0xa) {
        value = *property->GetUint32() * scale;
        return true;
    }
    return false;
}
static inline bool GetIntProperty_006e7450(PreviewProperties_006e7450* properties, unsigned int id, int& value)
{
    EA::Variant* property;
    if (properties && properties->GetProperty(id, &property) && property->mTypeId == 9) {
        value = *property->GetInt();
        return true;
    }
    return false;
}
// @ 0x006e7450
bool PreviewHost_006e7450::Initialise(unsigned char flags)
{
    mpItem = (PreviewItem_006e7450*)EffectsResources();

    mbFirst = ::SP::sAppProperties->BoolProp(0xdcd55da1);
    mbSecond = ::SP::sAppProperties->BoolProp(0xe83cedc7);
    GetUIntProperty_006e7450((PreviewProperties_006e7450*)::SP::sAppProperties, 0x4780d12, mnVertexCount, 3);
    GetIntProperty_006e7450((PreviewProperties_006e7450*)::SP::sAppProperties, 0x4780d18, mnLimit);

    if (flags & 0x10) {
        PreviewRenderer_006e7450* const renderer = (PreviewRenderer_006e7450*)Renderer_0067dd50();
        renderer->SetListener(mListener, 0x12, 0);
        renderer->SetListener(mListener, 3, 0);
        renderer->SetListener(mListener, 0x20, 0);
        renderer->SetListener(mListener, 0x16, 0);
        mbListening = true;
    }

    mText.Initialise();
    mpGraphics = GraphicsSystem_0067dda0();
    mpSystem = (PreviewSystem_006e7450*)SP::GraphicsSystem();
    ((PreviewMaterials_006e7450*)SP::MaterialManager())->Load(0x10, &DAT_01618f88, mMatrixA);
    ((PreviewMaterials_006e7450*)SP::MaterialManager())->Load(0x10, &DAT_01618fc8, mMatrixB);

    if (flags & 4)
        mnCount = mpSystem->GetCount();
    if (flags & 2) {
        mpPreviewA = new ("Graphics", 0, 0, 0, 0) ShaderPreviewA_006e7450();
        mpPreviewA->Initialise();
    }
    if (flags & 1) {
        mpPreviewB = new ("Graphics", 0, 0, 0, 0) ShaderPreviewB_006e7450();
        mpPreviewB->Initialise();
    }
    if (flags & 8) {
        mpCapture = new ("Graphics", 0, 0, 0, 0) RttCapture_006e7450();
        mpCapture->Register();
    }

    mpViewerA = new ("Graphics", 0, 0, 0, 0) PreviewViewer_006e7450();
    mpViewerA->Initialise(0);
    mpViewerA->Clear(0);
    mpViewerB = new ("Graphics", 0, 0, 0, 0) PreviewViewer_006e7450();
    mpViewerB->Initialise(0);
    mpViewerC = new ("Graphics", 0, 0, 0, 0) PreviewViewer_006e7450();
    mpViewerC->Initialise(0);

    PreviewMessages_006e7450* const server = (PreviewMessages_006e7450*)SP::MessageServer();
    server->AddHandler(this, 0x6694879);
    m358 = 0;
    return true;
}

// @ 0x006e7880
void Host3::Method7880(int arg)
{
    Inner7c* a = *(Inner7c**)((char*)this + 0x35c);
    if (a != 0) {
        a->FI(arg);
    }
    Inner7cB* b = *(Inner7cB**)((char*)this + 0x24);
    if (b != 0) {
        b->FI(arg);
    }
}

// @ 0x006e78b0
__declspec(noinline) void Host3::Method78b0(void* a, void* b, int c)
{
    (void)a; (void)c;
    if (!ViewerAt(b)->BeginUpdate())
        return;
    int count = (int)(((uint8_t*)m228 - (uint8_t*)m224) / 0xc0);
    if (count > 0) {
        int off = 0;
        int n = count;
        do {
            Elemc0* e = (Elemc0*)((uint8_t*)m224 + off);
            if (e->enabled != 0) {
                if (e->styleA0 != (uint64_t)-1) {
                    ((TextRenderer*)&m204)->SetStyle((int)e->styleA0);
                } else {
                    ((TextRenderer*)&m204)->SetFontName(g_140af84);
                    ((TextRenderer*)&m204)->SetFontSize(e->fontA8);
                }
                ((TextRenderer*)&m204)->SetColor(&e->colorB0);
                ((TextRenderer*)&m204)->SetStyleScale(e->scaleBc);
                ((TextRenderer*)&m204)->DrawString(e->f98, e->f9c, e->text0);
            }
            off += 0xc0;
        } while (--n != 0);
    }
    ViewerAt(b)->EndUpdate();
}

struct ScreenSize_006e79b0 {
    int mWidth;
    int mHeight;
};
struct SizeSource_006e79b0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18();
    virtual const ScreenSize_006e79b0* GetScreenSize();   // +0x1c
};

struct LabelStyle_006e79b0 {   // the label's colour, +0xb0
    float r, g, b, a;
};
struct LabelOffset_006e79b0 { float x, y; };
// @ 0x006e79b0
void Host3::Method79b0(int index, cSPVector3 position, float size, LabelStyle_006e79b0 style, LabelOffset_006e79b0 offset)
{
    Elemc0* e = (Elemc0*)((uint8_t*)m224 + index * 0xc0);
    const cSPVector3 screen = ((const SP::cViewer*)m20)->ProjectPoint(cSPVector3(position));
    const ScreenSize_006e79b0* sz = ((SizeSource_006e79b0*)Renderer_0067dd50())->GetScreenSize();
    const float labelX = (screen.x + 1.0f) * (float)sz->mWidth * 0.5f + offset.x;
    const float labelY = (1.0f - screen.y) * (float)sz->mHeight * 0.5f + offset.y;
    e->f98 = labelX;
    e->f9c = labelY;
    e->fAc = size;
    *(LabelStyle_006e79b0*)&e->colorB0 = style;
}

// @ 0x006e7aa0
void Host3::SetFlag(int index, unsigned char v)
{
    *(unsigned char*)(*(int*)((char*)this + 0x224) + index * 0xc0) = v;
}

// @ 0x006e7ac0
void Host3::Method7ac0(void* arg)
{
    int* p = (int*)arg;
    p[0x68 / 4] = 0;
    int* list = (int*)p[0x28 / 4];
    int* first = (int*)list[2];
    if (first != (int*)list[3]) {
        int obj = *first;
        if (*(unsigned int*)(obj + 0x18) < *(unsigned int*)((char*)this + 0x15c)) {
            int desc = **(int**)(obj + 0x24);
            int count = (int)(g_pEffectsRendererSystem->mInstancingTestVDescs.mpEnd - g_pEffectsRendererSystem->mInstancingTestVDescs.mpBegin);
            for (int i = 0; i < count; ++i) {
                rw::graphics::VertexDescriptor* el = g_pEffectsRendererSystem->mInstancingTestVDescs.mpBegin[i];
                if (rw_VertexDescriptor_AreEqual(desc, (int)el) != 0) {
                    p[0x68 / 4] = (int)g_pEffectsRendererSystem->mInstancingDispatchVDescs.mpBegin[i];
                    return;
                }
            }
        }
    }
}

// The bounding box of the renderable and the centre passed to the shader, as vector types.
struct Vec3_006e7b50 {
    float x, y, z;
    Vec3_006e7b50() {}
    Vec3_006e7b50(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3_006e7b50 operator+(const Vec3_006e7b50& a, const Vec3_006e7b50& b) { return Vec3_006e7b50(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3_006e7b50 operator*(const Vec3_006e7b50& a, float k) { return Vec3_006e7b50(a.x * k, a.y * k, a.z * k); }
inline Vec3_006e7b50 operator*(float k, const Vec3_006e7b50& a) { return Vec3_006e7b50(a.x * k, a.y * k, a.z * k); }
inline Vec3_006e7b50 operator/(const Vec3_006e7b50& a, float k) { const float r = 1.0f / k; return Vec3_006e7b50(a.x * r, a.y * r, a.z * r); }
struct Vec4_006e7b50 {
    float x, y, z, w;
    Vec4_006e7b50() {}
    Vec4_006e7b50(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4_006e7b50& operator=(const Vec3_006e7b50& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
inline void Assign_006e7b50(Vec4_006e7b50& d, const Vec3_006e7b50& v) { d.x = v.x; d.y = v.y; d.z = v.z; }
struct Box_006e7b50 {
    Vec3_006e7b50 mMin;                      // +0x2c
    Vec3_006e7b50 mMax;                      // +0x38
};
struct RecordsRef_006e7b50 {
    void* mp;
    RecordsRef_006e7b50(void* p) : mp(p) {}
};
struct Drawable_006e7b50 {
    virtual void Draw(RecordsRef_006e7b50 records);
};
struct ShaderState_006e7b50 {
    void Push();                       // 0x007789d0
};

// @ 0x006e7b50
void Host3::Method7b50(void* arg)
{
    Renderable* a = (Renderable*)arg;
    m1b0 = a->m28;
    m1b4 = a->m5c;
    Vec4_006e7b50 tmp(0.0f, 0.0f, 0.0f, 1.0f);
    m168 = a->m10;
    pushShaderDataNull();
    if (a->m60 != 0)
        ((ShaderState_006e7b50*)a->m60)->Push();
    if (a->m64 != 0)
        SP_SetShaderDataParam(0x219, *(int*)a->m64, 0);
    if (m158 != 0) {
        uint32_t v = (uint32_t)(unsigned)a->m68;
        if (v != 0) {
            m154 = v;
            const Box_006e7b50& box = *(const Box_006e7b50*)&a->m2c;
            Assign_006e7b50(tmp, (box.mMax + box.mMin) * 0.5f);
            SP_SetShaderDataParam(0x226, (int)&tmp, 1);
        }
    }
    ((Drawable_006e7b50*)a->m00)->Draw(RecordsRef_006e7b50(&m08));
    FUN_00777c10();
    ++m37c;
    m154 = 0;
}

// @ 0x006e7c60
char Host3::Method7c60()
{
    Inner7c* p = *(Inner7c**)((char*)this + 0x24);
    if (p != 0) {
        return p->F7(0, 0, 0, 0, 0, 0, 1);
    }
    return 0;
}

// @ 0x006e7c80
char Host3::Method7c80(int a, int b, int c, int d, int e, int f)
{
    Inner7c* p = *(Inner7c**)((char*)this + 0x24);
    if (p != 0) {
        return p->F7(a, b, c, d, e, f, 1);
    }
    return 0;
}

// @ 0x006e7cc0
void Host3::Method7cc0(int a, int b, int c, int d)
{
    Inner7c* p = *(Inner7c**)((char*)this + 0x24);
    if (p != 0) {
        p->F12(a, b, c, d, 0, 0, 0, (int)g_matName7cc0, 0, 0, 0, 0);
    }
}

// @ 0x006e7d00
void Host3::Method7d00(float v)
{
    Inner7c* p = *(Inner7c**)((char*)this + 0x360);
    if (p != 0) {
        p->FF(v);
    }
}

// @ 0x006e7d40
void Host3::Method7d40(int index, uint32_t* v, float w)
{
    if (index >= 0) {
        int n = ((char*)m4c - (char*)m48) / 0x70;
        _ReadWriteBarrier();
        if (index < n) {
            char* e = (char*)m48 + index * 0x70;
            *(uint32_t*)(e + 0x4c) = v[0];
            *(uint32_t*)(e + 0x50) = v[1];
            *(uint32_t*)(e + 0x54) = v[2];
            *(float*)(e + 0x58) = w;
        }
    }
}

// @ 0x006e7da0
void Host3::Method7da0()
{
    int* p = *(int**)((char*)this + 0x28);
    if (p != 0) {
        int n = p[1] - 1;
        p[1] = p[1] - 1;
        if (n == 0) {
            p[1] = 1;
            _ReadWriteBarrier();
            typedef void(__thiscall* Fn)(void*, int);
            Fn fn = (Fn)((void**)*p)[0];
            fn(p, 1);
        }
    }
}

// One 0x70-byte region of Host3 (vector at +0x174).
struct EffectRegion_006e7dd0 {
    char mReserved00[0x2c];
    cSPBoundingBox mBounds;    // +0x2c
    float mWeight;             // +0x44
    char mReserved48[0x64 - 0x48];
    void* mpHandle;            // +0x64
    char mReserved68[8];
};
struct EffectRegionVector_006e7dd0 {
    EffectRegion_006e7dd0* mpBegin;
    EffectRegion_006e7dd0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    EffectRegion_006e7dd0& operator[](int i) { return mpBegin[i]; }
};
inline cSPVector3 GetCenter_006e7dd0(const cSPBoundingBox& box)
{
    cSPVector3 sum(box.mMin.x + box.mMax.x, box.mMax.y + box.mMin.y, box.mMax.z + box.mMin.z);
    return cSPVector3(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
}
// @ 0x006e7dd0
void Host3::Method7dd0(int index, const cSPBoundingBox& box, float weight)
{
    if (index < 0)
        return;
    EffectRegionVector_006e7dd0& regions = *(EffectRegionVector_006e7dd0*)&m174;
    const int count = regions.size();
    _ReadWriteBarrier();
    if (index >= count)
        return;
    EffectRegion_006e7dd0& region = regions[index];
    region.mBounds.mMax = box.mMax;
    region.mBounds.mMin = box.mMin;
    region.mWeight = weight;

    if (m1e0 != 0) {
        void* const handle = region.mpHandle;
        const cSPVector3 center = GetCenter_006e7dd0(box);
        MidObj* const obj = m1e0;
        if (handle == 0)
            region.mpHandle = obj->v6(1.0f, &center.x);
        else
            obj->v7(1.0f, &center.x, (uint32_t)(unsigned)handle);
    }
}

// @ 0x006e7ed0
void Host3::Method7ed0(int index, uint32_t* v, float w)
{
    if (index >= 0) {
        int n = ((char*)m178 - (char*)m174) / 0x70;
        _ReadWriteBarrier();
        if (index < n) {
            char* e = (char*)m174 + index * 0x70;
            *(uint32_t*)(e + 0x4c) = v[0];
            *(uint32_t*)(e + 0x50) = v[1];
            *(uint32_t*)(e + 0x54) = v[2];
            *(float*)(e + 0x58) = w;
        }
    }
}

// @ 0x006e7f30
Host3::~Host3()
{
    VObj* o = (VObj*)m60;
    if (o != 0) {
        o->v1();
    }
}

struct IModelElement_006e7fa0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void SetFlag(int index, int value);
};
struct Element_006e7fa0 {
    char pad00[0x50];
    char mbFlag;                         // +0x50
    char pad51[0x60 - 0x51];
    IModelElement_006e7fa0* mpModel;     // +0x60
    char pad64[4];
};
struct ElementVec_006e7fa0 {
    Element_006e7fa0* mpBegin;
    Element_006e7fa0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Element_006e7fa0& operator[](int i) { return mpBegin[i]; }
};
inline ElementVec_006e7fa0& Elements_006e7fa0(void** p) { return *(ElementVec_006e7fa0*)p; }
// @ 0x006e7fa0
void Host3::Method7fa0(int index, int value)
{
    if (Elements_006e7fa0(&m1b8)[index].mpModel)
        Elements_006e7fa0(&m1b8)[index].mpModel->SetFlag(index, value);
    else if (index >= 0 && index < Elements_006e7fa0(&m1b8).size())
        Elements_006e7fa0(&m1b8)[index].mbFlag = (char)value;
}

struct il2c_vc0_s006e8000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, float);
};
// @ 0x006e8000
void Host3::Method8000(int index, float* v, float w)
{
    int t1013;
    int t1001 = *(volatile int*)&m1b8;
    int t1005 = (int)index;
    int t1006 = t1005 * 104;
    t1005 = t1006 + t1001;
    t1001 = *(int*)((char*)t1005 + 96);
    if (t1001 != 0) {
        t1013 = t1001;
        ((il2c_vc0_s006e8000*)t1013)->s6((int)index, (int)v, w);
        return;
    }
    if ((int)index >= 0) {
        t1001 = *(int*)&m1bc;
        t1013 = t1001 - (int)m1b8;
        t1001 = t1013 / 104;
        if ((int)index < t1001) {
            t1013 = *(int*)(char*)v;
            *(int*)((char*)t1005 + 4) = t1013;
            t1001 = *(int*)((char*)v + 4);
            *(int*)((char*)t1005 + 8) = t1001;
            t1013 = *(int*)((char*)v + 8);
            *(int*)((char*)t1005 + 12) = t1013;
            t1005 = *(int*)&m1b8;
            *(float*)((char*)t1006 + t1005 + 16) = w;
        }
    }
}

// @ 0x006e8090
void Host3::Method8090(int index, int a, float b)
{
    void* p = *(void**)(*(int*)((char*)this + 0x1b8) + index * 0x68 + 0x60);
    if (p != 0) {
        VSet2 fn = (VSet2)((void**)(*(void**)p))[0x1c / 4];
        fn(p, index, a, b);
    }
}

// @ 0x006e80d0
void CCreature::m80d0(int idx, int a, int b)
{
    void* p = mSingleBegin[idx].mpOverride;
    if (p) {
        ((void(__thiscall*)(void*, int, int, int))VFN(p, 0x20))(p, idx, a, b);
        return;
    }
    Ext* ext = mpResources;
    void* r = ext->r6f2050(a, b);
    if (r) {
        mSingleBegin[idx].mMaterial = *(uint*)r;
        mSingleBegin[idx].mMaterialInfo = *(uint*)((char*)r + 4);
        return;
    }
    void* mm = (IMatMgr*)SP::MaterialManager();
    SingleModelEntry* base = &mSingleBegin[idx];
    int v = ((int(__thiscall*)(void*, int))VFN(mm, 0x28))(mm, a);
    base->mMaterial = (uint)v;
}

// @ 0x006e8160
void CCreature::m8160(float a, float b)
{
    if (mpViewer == 0)
        return;
    const EA::RectT<int> view = ((SP::cViewer*)mpViewer)->GetViewport();
    const int* rect = (const int*)&view;
    float x = a / (float)(rect[2] - rect[0]);
    float y = b / (float)(rect[3] - rect[1]);
    mpViewer->r7c4ad0(x, y);
    if (mpSecondaryHandler)
        mpSecondaryHandler->r776420(-x, -y);
}

// @ 0x006e8200
char CCreature::m8200(char* p, int a)
{
    if (mbCaptureActive) {
        void* m = Renderer_0067dd50();
        ((void(__thiscall*)(void*, int, int))VFN(m, 0x60))(m, 0x16, 2);
        mbCaptureActive = 0;
    }
    if (*p == '\n') {
        void* q = mpPrimaryHandler;
        if (q)
            return (char)((int(__thiscall*)(void*, void*, int, ushort))VFN(q, 0x18))(
                q, *(void**)(p + 0x10), a, *(ushort*)(p + 2));
        return 0;
    }
    Ext* h = mpSecondaryHandler;
    if (h && ((cShaderPreviewA*)h)->SetSlot((unsigned char)*p, *(int*)(p + 8), *(int*)(p + 0xc), (int*)a))
        return 1;
    Ext* h2 = mpFallbackHandler;
    if (h2 && ((cShaderPreviewB*)h2)->SetSlot((unsigned char)*p, *(int*)(p + 8), *(int*)(p + 0xc), (int*)a))
        return 1;
    return 0;
}

// @ 0x006e82b0
void CCreature::m82b0(int a, int b, float c, float d)
{
    if (a >= 0xc) {
        if (mpPrimaryHandler == 0)
            return;
        ((void(__thiscall*)(void*, int, int, float, float))VFN(
            mpPrimaryHandler, 0x1c))(
            mpPrimaryHandler, a, b, c, d);
        return;
    }
    if (a < 1)
        return;
    {
        Ext* h = mpSecondaryHandler;
        int t = a - 1;
        if (h && (t == 5 || t == 4)) {
            h->r7764c0(a, b, c, d);
            return;
        }
    }
    {
        Ext* h2 = mpFallbackHandler;
        if (h2)
            h2->r776520(a, b, c, d);
    }
}

// @ 0x006e8360
void CCreature::m8360(int a)
{
    void* r = mpPrimaryHandler;
    if (r && a >= 0xc) {
        ((void(__thiscall*)(void*, int))VFN(r, 0x20))(r, a);
        mpViewer->r7c3cb0(g_defaultCameraRaster);
    } else if (a >= 1) {
        Ext* h = mpSecondaryHandler;
        int t = a - 1;
        if (h && (t == 5 || t == 4)) {
            h->r776440();
        } else {
            Ext* h2 = mpFallbackHandler;
            if (h2)
                h2->r7764a0();
        }
    }
    {
        void* m = Renderer_0067dd50();
        ((void(__thiscall*)(void*, int, int))VFN(m, 0x60))(m, 0x16, 2);
        mbCaptureActive = 0;
    }
}

// @ 0x006e83e0
int CCreature::m83e0(int a, int* out1, int* out2)
{
    int ret = std::min(a, 0x9c4);
    mParticleLimit = ret;
    int v = (int)g1618d10 + 0x10;
    *out1 = v;
    *out2 = 0x50;
    return ret;
}

// @ 0x006e8420
void CCreature::m8420(int a, void* b)
{
    void* old = mpSourceRef;
    if (b != old) {
        if (b)
            ((void(__thiscall*)(void*))VFN(b, 0x8))(b);
        mpSourceRef = b;
        if (old)
            ((void(__thiscall*)(void*))VFN(old, 0xc))(old);
    }
    if (a != 0) {
        mpViewer = (E5*)a;
    } else {
        void* q = mpSourceRef;
        mpViewer = (E5*)((int(__thiscall*)(void*))VFN(q, 0x1c))(q);
    }
    if (mpPrimaryHandler)
        mpPrimaryHandler->r6f3ee0(a);
}

inline cSPVector3 ModelBoxCenter(const cSPBoundingBox& box)
{
    const float* const lo = &box.mMin.x;
    const float* const hi = &box.mMax.x;
    cSPVector3 sum(lo[0] + hi[0], lo[1] + hi[1], lo[2] + hi[2]);
    return cSPVector3(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
}
inline cSPVector3 SwarmCenter(const EA::Swarm::cBoundingBox& box)
{
    const float* const lo = &box.mMin.x;
    const float* const hi = &box.mMax.x;
    cSPVector3 sum(lo[0] + hi[0], lo[1] + hi[1], lo[2] + hi[2]);
    return cSPVector3(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
}
// @ 0x006e8480
void CCreature::m8480(void* b)
{
    CullTree* nextTree = (CullTree*)b;
    int i;
    if (mCullTree == nextTree)
        return;
    TexSetVector& texSets = *(TexSetVector*)&mTexBegin;
    ModelEntryVector& modelSets = *(ModelEntryVector*)&mModelSetBegin;
    SingleEntryVector& singles = *(SingleEntryVector*)&mSingleBegin;
    if (mCullTree != 0) {
        for (int i = 0, n = texSets.size(); i < n; i++) {
            TexSetEntry& e = texSets[i];
            if (e.mCullNode) {
                mCullTree->Remove(e.mCullNode);
                e.mCullNode = 0;
            }
        }
        for (int i = 0, n = modelSets.size(); i < n; i++) {
            ModelSetEntry& e = modelSets[i];
            if (e.mCullNode) {
                mCullTree->Remove(e.mCullNode);
                e.mCullNode = 0;
            }
        }
        i = 0;
        for (int n = singles.size(); i < n; i++) {
            if (singles[i].mCullNode) {
                mCullTree->Remove(singles[i].mCullNode);
                singles[i].mCullNode = 0;
            }
        }
    }
    {
        CullTree* old = mCullTree;
        if (nextTree != old) {
            if (nextTree)
                nextTree->AddRef();
            mCullTree = nextTree;
            if (old)
                old->Release();
        }
    }
    if (mCullTree != 0) {
        const ActiveIndexVector& activeTex = *(const ActiveIndexVector*)&mActiveTexBegin;
        for (int i = 0, n = activeTex.size(); i < n; i++) {
            TexSetEntry& e = texSets[activeTex[i]];
            if (e.mActive) {
                cSPVector3 center = SwarmCenter(e.mBounds);
                e.mCullNode = mCullTree->Add(1.0f, &center.x);
            }
        }
        const ActiveIndexVector& activeModels = *(const ActiveIndexVector*)&mActiveModelBegin;
        for (int i = 0, n = activeModels.size(); i < n; i++) {
            ModelSetEntry& e = modelSets[activeModels[i]];
            if (e.mActive) {
                cSPVector3 center = ModelBoxCenter(e.mBounds);
                e.mCullNode = mCullTree->Add(1.0f, &center.x);
            }
        }
        for (int i = 0, n = singles.size(); i < n; i++) {
            if (singles[i].mActive && singles[i].HasModel()) {
                cSPVector3 center = GetCenter_006e7dd0(singles[i].mModel->mBounds);
                singles[i].mCullNode = mCullTree->Add(1.0f, &center.x);
            }
        }
    }
}

// The renderer as this function calls it (retail has one more slot before +0x40 than SP::cIRenderer.h).
struct IModelRenderer {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void DrawModels(void* stats, int firstLayer, int lastLayer, const SP::cViewer* const* viewers,
                            int viewerCount, uint filter) = 0;   // +0x40
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void SetInfoFlags(uint layer, uint flags) = 0;       // +0x5c
};
// @ 0x006e8810
__declspec(noinline) void CCreature::m8810(uint* flags, void** p3, uint* p4)
{
    uint fv = (uint)(intptr_t)flags;   // the flag word is the argument value itself
    const SP::cViewer* const* viewers = (const SP::cViewer* const*)p3;
    IModelRenderer* renderer = (IModelRenderer*)Renderer_0067dd50();
    void* rttManager = SP::ThumbnailManager();
    if (mpPrimaryHandler == 0 ||
        mpPrimaryHandler->r6f4170() != 0 ||
        (fv & 0x20) == 0) {
        if (mpSecondaryHandler != 0 && (fv & 8) != 0)
            mpSecondaryHandler->r776a60((int)fv, p3, p4);
        return;
    }

    SP::cViewer* rangeViewer = (SP::cViewer*)((cRenderInstanceSet*)mpPrimaryHandler)->RenderRange(p3[0]);
    if (!rangeViewer)
        return;
    const SP::cViewer* rangeViewers[4] = { rangeViewer, viewers[1], viewers[2], viewers[3] };

    if (mpSecondaryHandler != 0 && (fv & 8) != 0 &&
        !((bool(__thiscall*)(void*))VFN(mpFilterChain, 0x104))(mpFilterChain))
        mpSecondaryHandler->r776a60((int)fv, rangeViewers, p4);

    if (mpPrimaryHandler->r6f3fe0()) {
        renderer->DrawModels(p4, 4, 0x15, rangeViewers, 1, 0);
        void* savedShaderData = g_shaderDataValues[0x223];
        FUN_00777ae0(0x223, 0, 1);
        const SP::cViewer* depthViewers[4] = { (SP::cViewer*)((cRenderInstanceSet*)mpPrimaryHandler)->Setup178(p3[0]), viewers[1], viewers[2], viewers[3] };
        float depthParams[3];
        depthParams[0] = mpPrimaryHandler->r6f3ff0();
        depthParams[2] = mpPrimaryHandler->r6f4010();
        depthParams[1] = mpPrimaryHandler->r6f4000();
        FUN_00777ae0(0x231, depthParams, 0);
        renderer->DrawModels(p4, 8, 8, depthViewers, 1, 0x1000000);
        renderer->DrawModels(p4, 0xa, 0xa, depthViewers, 1, 0x1000000);
        renderer->DrawModels(p4, 0xc, 0xf, depthViewers, 1, 0x1000000);
        renderer->DrawModels(p4, 0x12, 0x12, depthViewers, 1, 0x1000000);
        FUN_00777ae0(0x231, 0, 0);
        FUN_00777ae0(0x223, savedShaderData, 1);
    } else if (((bool(__thiscall*)(void*))VFN(mpFilterChain, 0x104))(mpFilterChain)) {
        SP::cRenderTargetRectID sourceRect;
        int passIndex = ((int(__thiscall*)(void*))VFN(mpFilterChain, 0x10c))(mpFilterChain);
        float focalOffset = SP::sAppProperties->GetFloatProperty(0x637fee8);
        int rttMode = SP::sAppProperties->GetIntProperty(0x628708c);
        bool enablePrePass = SP::sAppProperties->BoolProp(0x6395f06);
        bool enablePostPass = SP::sAppProperties->BoolProp(0x6395efa);
        bool drawSecondary = mpSecondaryHandler != 0 && (fv & 8) != 0;

        if (rttMode == 3) {
            void* gfx = SP::GraphicsSystem();
            ((void(__thiscall*)(void*, int, void*, int))VFN(gfx, 0xa8))(gfx, 0, &sourceRect, 0);
        } else if (rttMode == 2) {
            void* gfx = SP::GraphicsSystem();
            ((void(__thiscall*)(void*, int, void*, int))VFN(gfx, 0xa8))(gfx, 3, &sourceRect, 0);
        }

        SP::cRenderTargetRectID targetRect;
        mpPrimaryHandler->r6f4190(&targetRect);
        mpBufferViewer->r7c50b0(p3[0], 0, 0);
        mpBufferViewer->r7c4be0(&sourceRect, 1);
        mpBufferViewer->r7c3c50(7);
        const SP::cViewer* bufferViewers[4] = { mpBufferViewer->Viewer(), viewers[1], viewers[2], viewers[3] };
        SP::cViewer* nearViewer = (SP::cViewer*)((cRenderInstanceSet*)mpPrimaryHandler)->Setup180(p3[0]);
        nearViewer->SetRenderTarget(sourceRect, true);
        nearViewer->SetNearClip(((float(__thiscall*)(void*))VFN(mpFilterChain, 0xf8))(mpFilterChain) - focalOffset);
        const SP::cViewer* nearViewers[4] = { nearViewer, viewers[1], viewers[2], viewers[3] };

        if (enablePrePass) {
            if (drawSecondary)
                mpSecondaryHandler->r776a60((int)fv, bufferViewers, p4);
            renderer->DrawModels(p4, 4, 7, bufferViewers, 1, 0);
            if (passIndex == 0) {
                renderer->DrawModels(p4, 8, 8, nearViewers, 1, 0x4000000);
                renderer->DrawModels(p4, 0xa, 0xa, nearViewers, 1, 0x4000000);
                renderer->DrawModels(p4, 0xc, 0x15, nearViewers, 1, 0x4000000);
            }
            if (rttMode > 0)
                ((void(__thiscall*)(void*, void*, void*, void*, int))VFN(rttManager, 0x5c))(
                    rttManager, &sourceRect, &targetRect, p4, 0);
        }
        if (enablePostPass && passIndex == 0) {
            rangeViewer->SetFarClip(((float(__thiscall*)(void*))VFN(mpFilterChain, 0xf8))(mpFilterChain) + focalOffset);
            rangeViewer->Clear(6);
            const SP::cViewer* farViewers[4] = { rangeViewer, viewers[1], viewers[2], viewers[3] };
            renderer->DrawModels(p4, 8, 0x15, farViewers, 1, 0x2000000);
        } else if (passIndex == 1) {
            renderer->DrawModels(p4, 8, 0x15, rangeViewers, 1, 0);
        }
    } else {
        renderer->DrawModels(p4, 4, 0x15, rangeViewers, 1, 0);
    }
    if (mbCaptureActive)
        renderer->SetInfoFlags(0x16, 2);
}

// @ 0x006e8d70
void CCreature::m8d70(int a2, int a3, void* a4, float a5, int a6, int a7, int a8, int a9, int a10)
{
    EffectSink* o = mpSink;
    if (o) {
        o->push76d5c0(a2, a3, *(Vec3x*)a4, a5, a6, a7, a8, a9, a10);
    }
}

// @ 0x006e8dd0
void CCreature::m8dd0(int a2, int a3, int a4, int a5, void* a6, float a7, int a8, int a9, int a10, int a11, int a12, int a13)
{
    EffectSink* o = mpSink;
    if (o) {
        o->push76d6e0(a2, a3, a4, a5, *(Vec3x*)a6, a7, a8, a9, a10, a11, a12, a13);
    }
}

// @ 0x006e8e40
__declspec(noinline) void CCreature::m8e40(int a, int b)
{
    void* inst = g15ddc84;
    switch (b) {
    case 0:
        ((cStaticBufferDraw_s007a_41c0*)inst)->Ctor(a, 3, 2, 0);
        mMultiplier = 4;
        return;
    case 2:
        ((cStaticBufferDraw_s007a_41c0*)inst)->Ctor(a, 3, 6, 0);
        mMultiplier = 4;
        return;
    case 3:
        ((cStaticBufferDraw_s007a_41c0*)inst)->Ctor(a, 3, 7, 0);
        mMultiplier = 4;
        return;
    case 4:
        ((cStaticBufferDraw_s007a_41c0*)inst)->Ctor(a, 3, 8, 0);
        mMultiplier = 4;
        return;
    default:
        mMultiplier = 0;
        return;
    }
}

// @ 0x006e8ee0
int CCreature::m8ee0(int a, int b, int c)
{
    if (mMultiplier) {
        void* sb = *(void**)g15ddc84;
        int r = ((cStaticBuffer*)sb)->GetVertexBuffer(mMultiplier * a, (unsigned int*)b, (unsigned int*)c);
        return r / mMultiplier;
    }
    return 0;
}

// @ 0x006e8f20
char CCreature::m8f20(int a, int b, int c, int d, int e)
{
    if (mMultiplier)
        return ((Ext*)*(void**)g15ddc84)->Reserve(mMultiplier * a, (unsigned int*)b, (unsigned int*)c, d, (unsigned short**)e);
    return 0;
}

// @ 0x006e8f50
int f8f50()
{
    void* sb = *(void**)g15ddc84;
    ((cStaticBuffer*)sb)->SnapshotPending();
    return 0;
}

// @ 0x006e8f60
u64 CCreature::m8f60(int a)
{
    void* p = mpSourceHandle;
    if (p)
        return (u64)((uint(__thiscall*)(void*, int))VFN(p, 0x44))(p, a);
    return 0xffffffffffffffffULL;
}

// @ 0x006e8f90
void S5::m8f90(float a, float b, float c, unsigned char flags)
{
    void* o = mCameraManager.mpCameraManager;
    int active = o ? ((int(__thiscall*)(void*))VFN(o, 0x3c))(o) : 0;
    if (active == 0) {
        if (a > 0.0f)
            mCameraManager.mpCamera->r7c5350(a * 360.0f);
        if (b > 0.0f)
            mCameraManager.mpCamera->r7c4ba0(b);
        if (c > 0.0f)
            mCameraManager.mpCamera->r7c4bc0(c);
    } else {
        float v[3];
        v[0] = a; v[1] = b; v[2] = c;
        if ((flags & 0x10) != 0) {
            if (a > 0.0f)
                ((void(__thiscall*)(void*, int, float*))VFN(mCameraManager.mpCameraManager, 4))(
                    mCameraManager.mpCameraManager, 0x109d352, &v[0]);
            if (b > 0.0f)
                ((void(__thiscall*)(void*, int, float*))VFN(mCameraManager.mpCameraManager, 4))(
                    mCameraManager.mpCameraManager, 0x109d372, &v[1]);
            if (c > 0.0f)
                ((void(__thiscall*)(void*, int, float*))VFN(mCameraManager.mpCameraManager, 4))(
                    mCameraManager.mpCameraManager, 0x109d375, &v[2]);
        } else {
            if (a > 0.0f)
                ((void(__thiscall*)(void*, int, float*))VFN(mCameraManager.mpCameraManager, 4))(
                    mCameraManager.mpCameraManager, 0x109d174, &v[0]);
            if (b > 0.0f)
                ((void(__thiscall*)(void*, int, float*))VFN(mCameraManager.mpCameraManager, 4))(
                    mCameraManager.mpCameraManager, 0x109d1aa, &v[1]);
            if (c > 0.0f)
                ((void(__thiscall*)(void*, int, float*))VFN(mCameraManager.mpCameraManager, 4))(
                    mCameraManager.mpCameraManager, 0x109d1af, &v[2]);
        }
    }
}

// @ 0x006e9120
int S5::m9120(uint a, uint b)
{
    void* p = mCameraManager.mpCameraManager;
    if (p != 0 && (a | b) != 0 && (a & b) != 0xffffffff)
        ((void(__thiscall*)(void*, uint))VFN(p, 0x34))(p, a);
    return 0;
}

struct il2c_vc0_s006e9150 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vr_s006e9150 { __forceinline int d4_s006e9150() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s006e9150() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x006e9150
void S5::m9150(int i)
{
    char* il2c_v0;
    int t1004;
    int t1003 = (int)this;
    il2c_v0 = (char*)t1003 + 16;
    if ((int)i < ((int)(((int)(((int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0)) >> 2)) - 1))) {
        *(int*)((char*)(((int)(*(int*)((char*)t1003 + 16)))) + (int)i*4) = (int)((-1));
        return;
    }
    int t1011 = (-4);
    *(int*)((char*)t1003 + 20) += t1011;
    int* vq1232 = (int*)((char*)t1003 + 20);
    if (*(int*)((char*)(((int)(*vq1232))) - 4) < 0) {
        do {
            *(int*)((char*)t1003 + 20) += t1011;
        } while (*(int*)((char*)(((int)(*(volatile int*)((char*)t1003 + 20)))) - 4) < 0);
    }
    int* vq1585 = (int*)((char*)t1003 + 20);
    ((il2c_vc0_s006e9150*)(((int)(*(int*)((char*)t1003 + 12)))))->s21((int)(((int)(*(int*)((char*)(((int)(*vq1585))) - 4)))));
    if (((int)((((il2c_vr_s006e9150*)((char*)t1003 + 16))->d4_s006e9150()) & t1011)) == 4) {
        *(int*)((char*)t1003 + 20) += t1011;
    }
}

// @ 0x006e91c0
void S5::m91c0()
{
    E5* p = mCameraManager.mpRTTCapture;
    if (p)
        p->r76c210(0x692ea61);
}

// @ 0x006e91e0
void S5::m91e0(int a, int b)
{
    if (mCameraManager.mpRTTCapture != 0) {
        void* q = SP::GraphicsSystem();
        if (((char(__thiscall*)(void*))VFN(q, 0x38))(q) == 0) {
            mCameraManager.mpRTTCapture->r76ba30(a, b, 0, b == 0, 0, 0, 0, (int)&g13ec47c, 0, 0, 0, 0);
        }
    }
}

// @ 0x006e9230
C9230::C9230(const C9230& o)
: m0(o.m0), m8(o.m8), m28(o.m28), m2c(o.m2c),
      f30(o.f30), f34(o.f34), f38(o.f38), f3c(o.f3c), f40(o.f40), f44(o.f44),
      b48(o.b48), b49(o.b49),
      f4c(o.f4c), f50(o.f50), f54(o.f54), f58(o.f58),
      d5c(o.d5c), d60(o.d60), d64(o.d64), d68(o.d68), r6c(o.r6c)
{
}

// @ 0x006e9330
void S5::m9330(void* src)
{
    ModelParticleSetFields* s = &((S5*)src)->mModelSet;
    ModelParticleSetFields* d = &mModelSet;
    d->mStreamer = s->mStreamer;
    memcpy(d->mDrawInfo, s->mDrawInfo, 32);
    d->mModel = s->mModel;
    if (d->mModel)
        d->mModel->mRefCount++;
    d->mBoundsMin[0] = s->mBoundsMin[0];
    d->mBoundsMin[1] = s->mBoundsMin[1];
    d->mBoundsMin[2] = s->mBoundsMin[2];
    d->mBoundsMax[0] = s->mBoundsMax[0];
    d->mBoundsMax[1] = s->mBoundsMax[1];
    d->mBoundsMax[2] = s->mBoundsMax[2];
    d->mMaxScale = s->mMaxScale;
    d->mActive = s->mActive;
    d->mInActiveList = s->mInActiveList;
    d->mColor[0] = s->mColor[0];
    d->mColor[1] = s->mColor[1];
    d->mColor[2] = s->mColor[2];
    d->mAlpha = s->mAlpha;
    d->mMaterial = s->mMaterial;
    d->mMaterialInfo = s->mMaterialInfo;
    d->mLightingInfo = s->mLightingInfo;
    d->mInstanceDispatchVDesc = s->mInstanceDispatchVDesc;
}

// @ 0x006e94a0
EffectReleaseRecord* f94a0(EffectReleaseRecord* first, EffectReleaseRecord* last,
                         EffectReleaseRecord* destination)
{
    if (first != last) {
        do {
            EffectRecordReference* reference = first->mpReference;
            if (reference != 0) {
                int count = (*(volatile int*)&reference->mnRefCount += -1);
                if (count == 0) {
                    reference->mnRefCount = 1;
                    _ReadWriteBarrier();
                    typedef void* (__thiscall* DeleteFunction)(EffectRecordReference*, unsigned);
                    ((DeleteFunction)reference->mpTable[0])(reference, 1);
                }
            }
            ++first;
            ++destination;
        } while (first != last);
    }
    return destination;
}

// @ 0x006e9530
S5* S5::m9530()
{
    float c = g1533c74;
    mBounds[0] = MakeV3(c);
    mBounds[1] = MakeV3(-c);
    return this;
}

typedef rw::math::fpu::Vector3Template<float, 0> SwarmVector3;
typedef rw::math::fpu::Matrix33Template<float, 0> SwarmMatrix33;
inline SwarmVector3 MakeCorner(float x, float y, float z) { return cSPVector3(x, y, z); }
inline SwarmVector3 LowCorner(const SwarmVector3& center, const SwarmVector3& extent)
{
    return MakeCorner(center.x - extent.x, center.y - extent.y, center.z - extent.z);
}
inline SwarmVector3 HighCorner(const SwarmVector3& center, const SwarmVector3& extent)
{
    return MakeCorner(center.x + extent.x, center.y + extent.y, center.z + extent.z);
}
inline cSPVector3 CornerDifference(const SwarmVector3& a, const SwarmVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline cSPVector3 CornerSum(const SwarmVector3& a, const SwarmVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
inline void ScaleBy(SwarmVector3& v, float scale) { v.x *= scale; v.y *= scale; v.z *= scale; }
inline void MoveBy(SwarmVector3& v, const SwarmVector3& offset) { v.x += offset.x; v.y += offset.y; v.z += offset.z; }
// MoveBy for a corner of the box: stored back only when all three components are known.
inline void MoveCorner(SwarmVector3& v, const SwarmVector3& offset)
{
    const float x = v.x + offset.x, y = v.y + offset.y, z = v.z + offset.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
// v times the matrix whose rows are the axes; the first one is used with the matrix of absolute values
inline SwarmVector3 RotateExtent(const SwarmVector3& v, const SwarmMatrix33& m)
{
    SwarmVector3 r;
    r.x = m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z;
    r.y = m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z;
    r.z = m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z;
    return r;
}
inline SwarmVector3 Rotate(const SwarmVector3& v, const SwarmMatrix33& m)
{
    const SwarmVector3 r = { v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                             v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                             v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z };
    return r;
}
// An empty or infinite box is +/- FLT_MAX and stays as it is.
inline bool EA::Swarm::cBoundingBox::IsMutable() const { return mMin[0] != g1533c74 && mMin[0] != -g1533c74; }
inline SwarmVector3 EA::Swarm::cBoundingBox::Width() const { return CornerDifference(mMax, mMin); }
inline bool EA::Swarm::cTransform::HasRotation() const { return (mFlags >> 1) & 1; }   // the bit of kHasRotation

// @ 0x006e95a0
// Replaces the box by the box around the transformed one. The half size goes through the matrix of absolute values,
// the center through the matrix itself.
void EA::Swarm::cBoundingBox::Transform(const EA::Swarm::cTransform& transform)
{
    if (!IsMutable())
        return;
    if (transform.HasRotation()) {
        cSPVector3 halfSize = Width();
        cSPVector3 center = CornerSum(mMax, mMin);
        const float& half = transform.mScale * 0.5f;
        SwarmMatrix33 absolute;
        AbsArray9(&transform.mRotation.xAxis.x, &absolute.xAxis.x);
        ScaleBy(halfSize, half);
        (SwarmVector3&)halfSize = RotateExtent(halfSize, absolute);
        const SwarmVector3& extent = halfSize;
        ScaleBy(center, half);
        (SwarmVector3&)center = Rotate(center, transform.mRotation);
        MoveBy(center, transform.mTranslation);
        mMin = LowCorner(center, extent);
        mMax = HighCorner(center, extent);
    } else {
        {
            const float scale = transform.mScale;
            mMin.x *= scale;
            mMin.y *= scale;
            mMin.z *= scale;
        }
        MoveCorner(mMin, transform.mTranslation);
        {
            const float scale = transform.mScale;
            SwarmVector3& high = mMax;
            high.x *= scale;
            high.y *= scale;
            high.z *= scale;
        }
        MoveCorner(mMax, transform.mTranslation);
    }
}

// @ 0x006e9910
void S5::m9910(float d)
{
    float f = mBounds[0].x;
    float C = g1533c74;
    if (f != C && f != -C) {
        mBounds[0].x = f - d;
        mBounds[0].y = mBounds[0].y - d;
        mBounds[0].z = mBounds[0].z - d;
        mBounds[1].x = mBounds[1].x + d;
        mBounds[1].y = mBounds[1].y + d;
        mBounds[1].z = mBounds[1].z + d;
    }
}

// @ 0x006e9990
C9990::~C9990()
{
    void* a = m10;
    if (a != 0 && *(int*)((char*)a - 4) != 0)
        operator delete[](a);
    if (mC != 0)
        ((Iface4*)mC)->v3();
}

// @ 0x006e9a30
C9A30::~C9A30()
{
    void* a = m30d68;
    if (a != 0 && *(int*)((char*)a - 4) != 0)
        operator delete[](a);
    a = m30d54;
    if (a != 0 && *(int*)((char*)a - 4) != 0)
        operator delete[](a);
    int* p = m4;
    if (p != 0) {
        int n = (*(volatile int*)&p[1] += -1);
        if (n == 0) {
            p[1] = 1;
            _ReadWriteBarrier();
            ((void(__thiscall*)(void*, int))(*(void***)p)[0])(p, 1);
        }
    }
}

struct cRef006e9b { virtual int AddRef(); virtual int Release(); };
struct cTexPtr006e9b { cRef006e9b* mp; cTexPtr006e9b(cRef006e9b* p = 0) : mp(p) { if (mp) mp->AddRef(); } ~cTexPtr006e9b() { if (mp) mp->Release(); } };
struct cTexVec006e9b { float x, y, z; cTexVec006e9b() {} cTexVec006e9b(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cTexBox006e9b { cTexVec006e9b lower, upper; cTexBox006e9b() {
        float c = g1533c74;
        lower = cTexVec006e9b(c, c, c);
        upper = cTexVec006e9b(-c, -c, -c);
    } };
struct cTexColor006e9b { float r, g, b; cTexColor006e9b() {} cTexColor006e9b(float a, float c, float d) : r(a), g(c), b(d) {} };
struct cDrawInfo006e9b {
    unsigned __int64 mResource;
    uchar mFormat, mDrawMode, mDrawFlags, mBuffer;
    ushort mLayer;
    float mSortOffset;
    unsigned __int64 mResource2;               // +0x18
    cDrawInfo006e9b()
        : mResource((unsigned __int64)-1), mFormat(0), mDrawMode(0), mDrawFlags(0), mBuffer(0), mLayer(0), mSortOffset(0.0f),
          mResource2((unsigned __int64)-1) {}
};
struct cTextureParticleSet006e9b {
    uint mStreamer;
    cDrawInfo006e9b mDrawInfo;
    cTexPtr006e9b mTexture1;
    cTexPtr006e9b mTexture2;
    cTexBox006e9b mBounds;
    uchar mActive, mInActiveList;
    cTexColor006e9b mColor;
    float mAlpha;
    int mMaterial, mMaterialInfo, mCodeSetParams, mLightingInfo;
    cTexPtr006e9b mStaticBuffer;
    cTextureParticleSet006e9b();
};
// @ 0x006e9b00
cTextureParticleSet006e9b::cTextureParticleSet006e9b()
    : mStreamer(0), mBounds(),
      mActive(0), mInActiveList(0), mColor(1.0f, 1.0f, 1.0f), mAlpha(1.0f),
      mMaterial(0), mMaterialInfo(0), mCodeSetParams(0), mLightingInfo(0)
{
}

template <> inline int EA::RefCountTemplate<int>::AddRef() { return ++mRefCount; }
template <> inline int EA::RefCountTemplate<int>::Release()
{
    int count = mRefCount - 1;
    mRefCount = mRefCount - 1;
    if (count != 0)
        return count;
    mRefCount = 1;
    delete this;
    return 0;
}
struct cModelParticleSet006e9b {
    uint mStreamer;
    cDrawInfo006e9b mDrawInfo;                 // +0x08
    AutoRefCount<EA::RefCountTemplate<int> > mModel;   // +0x28
    cTexBox006e9b mBounds;                     // +0x2c
    float mMaxScale;                           // +0x44
    uchar mActive, mInActiveList;
    cTexColor006e9b mColor;                    // +0x4c
    float mAlpha;
    int mMaterial, mMaterialInfo, mLightingInfo, mInstanceDispatchVDesc;
    cModelParticleSet006e9b();
    cModelParticleSet006e9b& operator=(const cModelParticleSet006e9b& o)
    {
        return *(cModelParticleSet006e9b*)((cTextureParticleSet*)this)->mabc0(*(const cTextureParticleSet*)&o);
    }
};
// @ 0x006e9bf0 ??0cModelParticleSet006e9b@@QAE@XZ
cModelParticleSet006e9b::cModelParticleSet006e9b()
    : mStreamer(0), mModel(0), mBounds(), mMaxScale(1.0f), mActive(0), mInActiveList(0),
      mColor(1.0f, 1.0f, 1.0f), mAlpha(1.0f),
      mMaterial(0), mMaterialInfo(0), mLightingInfo(0), mInstanceDispatchVDesc(0)
{
}

inline cModelTransform::cModelTransform()
    : mFlags(0), mModificationCount(0), mTranslation(*(const cSPVector3*)g1618de0), mScale(1.0f)
{
    mRotation.r41cb40(&g1618f60);
}

// @ 0x006e9cc0
cSingleModel::cSingleModel()
    : mModel(0),
      mColor(1.0f, 1.0f, 1.0f),
      mAlpha(1.0f),
      mInitialSize(1.0f),
      mActive(false),
      mInActiveList(false),
      mMaterial(0),
      mMaterialInfo(0),
      mCullNode(0),
      mpOverride(0),
      mObjID(-1)
{
}

struct ViewerBlock_006e9d50 {
    char mReserved00[0x1c];
    cSPMatrix4 mWorldToClip;             // +0x1c
    cSPVector3 mAxisX, mAxisY, mAxisZ;   // +0x5c
    cSPVector3 mPosition;                // +0x80
    cSPVector3 mDirection;               // +0x8c
    cSPVector3 mRayOrigin;               // +0x98
    cSPVector3 mRayDirection;            // +0xa4
    bool mbHasRay;                       // +0xb0
    int mFrame;                          // +0xb4
    int mFrameTag;                       // +0xb8
};
struct ViewerRows_006e9d50 {             // the camera-to-world matrix at the start of the viewer
    cSPVector3 mAxisX; float mPad0;
    cSPVector3 mAxisY; float mPad1;
    cSPVector3 mAxisZ; float mPad2;
    cSPVector3 mPosition; float mPad3;
};
struct Point_006e9d50 {
    float x, y, z, w;
    Point_006e9d50(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
// clip-space point (fx, fy, 1, 1) through the clip-to-world matrix
static inline Point_006e9d50 Project_006e9d50(const ProjMatrix& pm, float fx, float fy)
{
    return Point_006e9d50(((pm.m10 * fy + pm.m00 * fx) + pm.m30) + pm.m20,
                          ((pm.m11 * fy + pm.m01 * fx) + pm.m31) + pm.m21,
                          ((pm.m12 * fy + pm.m02 * fx) + pm.m32) + pm.m22,
                          ((pm.m13 * fy + pm.m03 * fx) + pm.m33) + pm.m23);
}

// @ 0x006e9d50
void S5::m9d50(void* out)
{
    ViewerBlock_006e9d50* block = (ViewerBlock_006e9d50*)out;
    if (!mViewerState.mpViewer)
        return;
    const ViewerRows_006e9d50* camera = (const ViewerRows_006e9d50*)mViewerState.mpViewer;
    block->mAxisX = camera->mAxisX;
    block->mAxisY = camera->mAxisY;
    block->mAxisZ = camera->mAxisZ;
    block->mPosition = camera->mPosition;
    if (mViewerState.mbUseOverrideDirection)
        block->mDirection = *(const cSPVector3*)mViewerState.mOverrideDirection;
    else
        block->mDirection = camera->mPosition;
    block->mWorldToClip = *(const cSPMatrix4*)mViewerState.mpViewer->mBlock;
    if (mViewerState.mbCursorRayPending) {
        const EA::RectT<int> view = ((SP::cViewer*)mViewerState.mpViewer)->GetViewport();
        const int* rect = (const int*)&view;
        float fx = (float)((mViewerState.mCursorX - rect[0]) * 2) / (float)(rect[2] - rect[0]) - 1.0f;
        float fy = (float)((rect[1] - mViewerState.mCursorY) * 2) / (float)(rect[3] - rect[1]) + 1.0f;
        block->mRayOrigin = block->mPosition;
        const ProjMatrix& pm = mViewerState.mpViewer->mProj;
        Point_006e9d50 world = Project_006e9d50(pm, fx, fy);
        float iw = 1.0f / world.w;
        cSPVector3 dir(world.x * iw - block->mRayOrigin.x, world.y * iw - block->mRayOrigin.y, world.z * iw - block->mRayOrigin.z);
        const float x = dir.x;
        float n = 1.0f / sqrtf(x * x + dir.y * dir.y + dir.z * dir.z + 1e-08f);
        dir.x = x * n;
        dir.y *= n;
        dir.z *= n;
        block->mRayDirection = dir;
        block->mbHasRay = true;
        block->mFrameTag = block->mFrame ^ mViewerState.mFrame;
        block->mFrame = mViewerState.mFrame;
    } else
        block->mbHasRay = false;
    mViewerState.mOutputAddress = out;
    mViewerState.mbCursorRayPending = 0;
}

struct Ident4x4_006eae40 { Vector4 r[4]; };

extern int g_16f96a0;                 // 0x016f96a0
extern Ident4x4_006eae40 g_16fa4f0;   // 0x016fa4f0
// Makes the identity the current transform.
static __forceinline void SetIdentityTransform()
{
    Ident4x4_006eae40 identity;
    identity.r[0].m = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    identity.r[1].m = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    identity.r[2].m = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    identity.r[3].m = _mm_setzero_ps();
    g_softStateDirty |= 1;
    g_16f96a0 = 4;
    g_16fa380 = &g_16fa4f0;
    g_16fa4f0 = identity;
}
struct BoxMaterials_006ea030 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int GetMaterial(uint32_t id);   // +0x28
};
static __forceinline void DrawBox(const EA::Swarm::cBoundingBox& box, int material, const float& color, int arg)
{
    BuildMatrix4x4((float*)&box, (void*)material, *(const int*)&color, (void*)arg);
}
static __forceinline void InflateBox(EA::Swarm::cBoundingBox& box, float amount)
{
    if (box.IsMutable()) {
        box.mMin.x -= amount; box.mMin.y -= amount; box.mMin.z -= amount;
        box.mMax.x += amount; box.mMax.y += amount; box.mMax.z += amount;
    }
}
struct BoxCopy_006ea030 {
    cSPVector3 mMin;
    cSPVector3 mMax;
    BoxCopy_006ea030(const float* minimum, const float* maximum)
        : mMin(minimum[0], minimum[1], minimum[2]), mMax(maximum[0], maximum[1], maximum[2]) {}
    EA::Swarm::cBoundingBox& Box() { return *(EA::Swarm::cBoundingBox*)this; }
};
// @ 0x006ea030
// Draws the boxes of all active effects, in a color for each kind.
__declspec(noinline) void S6::m030(int, int region, int arg)
{
    BoxMaterials_006ea030* const materials = (BoxMaterials_006ea030*)SP::MaterialManager();
    const uint32_t id = EA::Hash::FNV1_String8("GenericStatic", 0x811c9dc5, 1);
    const int material = materials->GetMaterial(id);
    if (!ViewerAt(region)->BeginUpdate())
        return;
    pushShaderDataNull();
    SetIdentityTransform();
    for (int i = 0, count = mActiveTextures.size(); i < count; ++i) {
        const TexSlot& slot = mTextures[mActiveTextures[i]];
        if (!(slot.mFlags & 4))
            DrawBox((const EA::Swarm::cBoundingBox&)slot.mBox, material, g1533c98, arg);
    }
    for (int i = 0, count = mActiveTextures.size(); i < count; ++i) {
        const TexSlot& slot = mTextures[mActiveTextures[i]];
        if ((slot.mFlags & 4))
            DrawBox((const EA::Swarm::cBoundingBox&)slot.mBox, material, g1533c9c, arg);
    }
    for (int i = 0, count = mActiveModels.size(); i < count; ++i) {
        const ModelSlot& slot = mModels[mActiveModels[i]];
        if (!(slot.mFlags & 4)) {
            BoxCopy_006ea030 box(slot.mMin, slot.mMax);
            InflateBox(box.Box(), slot.mpModel->mBoundingRadius * slot.mScale);
            DrawBox(box.Box(), material, g1533c98, arg);
        }
    }
    for (int i = 0, count = mActiveModels.size(); i < count; ++i) {
        const ModelSlot& slot = mModels[mActiveModels[i]];
        if ((slot.mFlags & 4)) {
            BoxCopy_006ea030 box(slot.mMin, slot.mMax);
            InflateBox(box.Box(), slot.mpModel->mBoundingRadius * slot.mScale);
            DrawBox(box.Box(), material, g1533ca0, arg);
        }
    }
    for (int i = 0, count = mSingleModels.size(); i < count; ++i) {
        if (mSingleModels[i].mActive && mSingleModels[i].mModel) {
            const float* const bounds = (const float*)&mSingleModels[i].mModel->mBounds;
            BoxCopy_006ea030 box(bounds, bounds + 3);
            box.Box().Transform(*(const EA::Swarm::cTransform*)(mSingleModels[i].mReserved04 + 0x14));
            DrawBox(box.Box(), material, g1533ca4, arg);
        }
    }
    FUN_00777c10();
    ViewerAt(region)->EndUpdate();
}

struct DrawStats;
struct cSetColor_006ea470 {
    float r, g, b, a;
    cSetColor_006ea470(const cSetColor_006ea470& c) { r = c.r; g = c.g; b = c.b; a = c.a; }
};
struct ShaderData;
struct cSetBuffer_006ea470 {   // the static buffer a particle set keeps between frames
    virtual int QueryInterface();
    virtual int AddRef();
    virtual int Release();   // +0x08
    void Draw(int stats) { ((SP::cStaticBuffer*)this)->Dispatch((SP::cRenderStats*)stats, 0); }   // 0x007a3e60
};
struct cBufferSource_006ea470 {
    cSetBuffer_006ea470* mpCurrent;
    void Detach(cSetBuffer_006ea470** out)
    {
        ((cStaticBuffer*)mpCurrent)->Flush();
        *out = mpCurrent;
        mpCurrent = 0;
    }
};
struct cParticleStreamer_006ea470 {
    virtual void Submit(void* target);
};
struct cTexture_006ea470 { rw::graphics::Raster* mpRaster; };
struct cLighting_006ea470 { void* mpParams; };
struct cParticleSet_006ea470 {
    cParticleStreamer_006ea470* mpStreamer;    // +0x00
    char mReserved04[0x10 - 0x04];
    uchar mPrimitive;                          // +0x10
    uchar mDrawMode;                           // +0x11
    uchar mDrawFlags;                          // +0x12
    char mReserved13[0x28 - 0x13];
    cTexture_006ea470* mpTexture1;             // +0x28
    cTexture_006ea470* mpTexture2;             // +0x2c
    cSPVector3 mBoundsMin;                     // +0x30
    cSPVector3 mBoundsMax;                     // +0x3c
    char mReserved48[4];
    cSetColor_006ea470 mColor;                       // +0x4c
    SP::cMaterial* mpMaterial;                 // +0x5c
    ShaderDataVec* mpMaterialInfo;             // +0x60
    void* mpCodeSetParams;                     // +0x64
    cLighting_006ea470* mpLighting;            // +0x68
    AutoRefCount<cSetBuffer_006ea470> mBuffer; // +0x6c

    cSPVector3 GetCenter() const
    {
        return cSPVector3((mBoundsMax.x + mBoundsMin.x) * 0.5f, (mBoundsMax.y + mBoundsMin.y) * 0.5f, (mBoundsMax.z + mBoundsMin.z) * 0.5f);
    }
    cSPVector3 GetMin() const { return mBoundsMin; }
    cSPVector3 GetMax() const { return mBoundsMax; }
    cSetColor_006ea470 GetColor() const { return mColor; }
};
// @ 0x006ea470
void S6::m470(int a, uint flags, int c, void* viewer)
{
    Effects0B90* const renderer = (Effects0B90*)this;
    uchar pushed = 0;
    cTexture_006ea470* texture1 = 0;
    cTexture_006ea470* texture2 = 0;
    cLighting_006ea470* lighting = 0;
    SP::cMaterial* material = 0;
    ShaderDataVec* materialInfo = 0;
    bool wasBuffered = false;
    uint wanted = 0;
    renderer->mPrimitive = -1;
    if (flags & 0x20000)
        wanted = 8;
    if (flags & 0x40000)
        wanted |= 0x40;
    if (!((const SP::cViewer*)viewer)->BeginUpdate())
        return;

    pushShaderDataNull();
    SetPrimitive(3, 2);

    float center[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
    void* const target = (char*)this + 4;
    for (P8* entry = renderer->mLayerVecs[a].mpBegin; entry != renderer->mLayerVecs[a].mpEnd; ++entry) {
        cParticleSet_006ea470* set = (cParticleSet_006ea470*)entry->b;
        const bool match = (set->mDrawFlags & wanted) == wanted;
        bool visible = true;
        if (!(set->mDrawFlags & 0x10)) {
            if (!match)
                visible = false;
            else if (renderer->m260.FrustumTestSphere((const float*)&(const cSPVector3&)set->GetMin(), (const float*)&(const cSPVector3&)set->GetMax(), 0x200) & 0x40)
                visible = false;
        } else
            visible = match;
        if (!visible || set->mpStreamer == 0)
            continue;

        bool buffered = (set->mDrawFlags & 4) != 0;
        bool opaque = (set->mDrawFlags & 3) == 0;
        if (pushed || material != set->mpMaterial || materialInfo != set->mpMaterialInfo
            || texture1 != set->mpTexture1 || texture2 != set->mpTexture2
            || renderer->mPrimitive != set->mPrimitive || lighting != set->mpLighting || wasBuffered != buffered) {
            f6ddef0(c);
            if (pushed)
                FUN_00777c10();
            FUN_00777c10();
            renderer->mPrimitive = set->mPrimitive;
            lighting = set->mpLighting;
            material = set->mpMaterial;
            materialInfo = set->mpMaterialInfo;
            texture1 = set->mpTexture1;
            texture2 = set->mpTexture2;
            wasBuffered = buffered;
            pushShaderDataNull();
            SP::SetShaderData((EmbeddedState*)material->mStates[0]);
            if (!opaque)
                FUN_00777ae0(0x223, 0, 1);
            material->mStates[0]->Dispatch();
            if (set->mpTexture1) {
                rw::graphics::ActiveState::SetTexture(0, set->mpTexture1->mpRaster);
                g_rasterDelta |= 1;
            }
            if (set->mpTexture2) {
                rw::graphics::ActiveState::SetTexture(1, set->mpTexture2->mpRaster);
                g_rasterDelta |= 2;
            }
            if (set->mpMaterialInfo)
                set->mpMaterialInfo->Push();
            int primitive, count;
            GetPair(set->mPrimitive, &primitive, &count);
            SetPrimitive(primitive, count);
        }
        pushShaderDataNull();
        if (set->mpLighting)
            FUN_00777ae0(0x219, set->mpLighting->mpParams, 0);
        if (set->mpCodeSetParams)
            FUN_00777ae0(0x206, set->mpCodeSetParams, 0);
        if ((set->mDrawFlags & 3) != 3) {
            const cSPVector3 middle = set->GetCenter();
            center[0] = middle.x;
            center[1] = middle.y;
            center[2] = middle.z;
            FUN_00777ae0(0x226, center, 1);
        }
        if (buffered) {
            if (!set->mBuffer) {
                CCreature* bufferTarget = (CCreature*)renderer->mBufferTarget;
                bufferTarget->m8e40(0, renderer->mPrimitive);
                set->mpStreamer->Submit(bufferTarget);
                ((cBufferSource_006ea470*)gStaticBufferDraw)->Detach(set->mBuffer.AsPPTypeParam());
            }
            if (set->mBuffer) {
                SetActiveColor((const float*)&(const cSetColor_006ea470&)set->GetColor());
                g_softStateUpdated |= 0x10;
                set->mBuffer->Draw(c);
                if (set->mpMaterial) {
                    for (int i = 1; i < set->mpMaterial->mNumPasses; ++i) {
                        set->mpMaterial->mStates[i]->Dispatch();
                        set->mBuffer->Draw(c);
                    }
                }
                SetActiveColor((const float*)&g140afc4);
                g_softStateUpdated |= 0x10;
            }
        } else
            set->mpStreamer->Submit(target);
        pushed = (uchar)shaderDataStackNotEmpty();
        if (!pushed)
            FUN_00777c10();
        ++renderer->m370;
    }

    f6ddef0(c);
    if (pushed)
        FUN_00777c10();
    FUN_00777c10();
    ((const SP::cViewer*)viewer)->EndUpdate();
}

// @ 0x006ea920
E70::~E70() {}

typedef rw::math::fpu::Vector3Template<float, 0> SwarmVector3;
static __forceinline SwarmVector3 MakeSwarmVector(float x, float y, float z)
{
    SwarmVector3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
static __forceinline SwarmVector3 Sum(const SwarmVector3& a, const SwarmVector3& b)
{
    SwarmVector3 v;
    v.x = a.x + b.x;
    v.y = a.y + b.y;
    v.z = a.z + b.z;
    return v;
}
static __forceinline bool IsUnbounded(const EA::Swarm::cBoundingBox& box)
{
    return box.mMin.x == g1533c74 || box.mMin.x == -g1533c74;
}
static __forceinline void operator-=(SwarmVector3& v, const float& s)
{
    v.x -= s;
    v.y -= s;
    v.z -= s;
}
static __forceinline void operator+=(SwarmVector3& v, const float& s)
{
    for (int i = 0; i < 3; ++i)
        v[i] += s;
}
static __forceinline void Inflate(EA::Swarm::cBoundingBox& box, const float& amount)
{
    if (!IsUnbounded(box)) {
        box.mMin -= amount;
        box.mMax += amount;
    }
}
static __forceinline SwarmVector3 CenterOf(const EA::Swarm::cBoundingBox& box)
{
    if (box.mMin.x != g1533c74) {
        const SwarmVector3 sum = Sum(box.mMin, box.mMax);
        return MakeSwarmVector(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
    }
    return *(const SwarmVector3*)g1618de0;
}
static __forceinline void PlaceCullNode(CullTree* tree, void*& node, float radius, cSPVector3 center)
{
    if (!node)
        node = tree->Add(radius, &center.x);
    else
        tree->Move(radius, &center.x, node);
}

// Stores the box of one texture particle set, widened by half the particle width, and moves its node in the cull tree.
// @ 0x006ea9e0
void CCreature::m9e0(int index, const EA::Swarm::cBoundingBox& bounds, float width)
{
    if (index < 0 || index >= TexSets().size())
        return;
    TexSetEntry& entry = TexSets()[index];
    entry.mBounds.mMax = bounds.mMax;
    entry.mBounds.mMin = bounds.mMin;
    Inflate(entry.mBounds, 0.5f * width);
    if (mCullTree) {
        const cSPVector3 center = CenterOf(bounds);
        PlaceCullNode(mCullTree, entry.mCullNode, 1.0f, center);
    }
    *(EA::AutoRefCount<IWeakObj>*)&entry.mStaticBuffer = 0;
}

// @ 0x006eabc0
__declspec(noinline) R70* R70::mabc0(const R70& src)
{
    char* d = (char*)this;
    char* s = (char*)&src;
    *(uint*)d = *(uint*)s;
    memcpy(d + 8, s + 8, 32);
    void* n = *(void**)(s + 0x28);
    void* o = *(void**)(d + 0x28);
    if (n != o) {
        if (n)
            (*(int*)((char*)n + 4))++;
        *(void**)(d + 0x28) = n;
        if (o) {
            int v = (*(volatile int*)((char*)o + 4) += -1);
            if (v == 0) {
                *(int*)((char*)o + 4) = 1;
                _ReadWriteBarrier();
                ((void(__thiscall*)(void*, int))VFN(o, 0))(o, 1);
            }
        }
    }
    *(uint*)(d + 0x38) = *(uint*)(s + 0x38);
    *(uint*)(d + 0x3c) = *(uint*)(s + 0x3c);
    *(uint*)(d + 0x40) = *(uint*)(s + 0x40);
    *(uint*)(d + 0x2c) = *(uint*)(s + 0x2c);
    *(uint*)(d + 0x30) = *(uint*)(s + 0x30);
    *(uint*)(d + 0x34) = *(uint*)(s + 0x34);
    *(float*)(d + 0x44) = *(float*)(s + 0x44);
    *(uchar*)(d + 0x48) = *(uchar*)(s + 0x48);
    *(uchar*)(d + 0x49) = *(uchar*)(s + 0x49);
    *(uint*)(d + 0x4c) = *(uint*)(s + 0x4c);
    *(uint*)(d + 0x50) = *(uint*)(s + 0x50);
    *(uint*)(d + 0x54) = *(uint*)(s + 0x54);
    *(float*)(d + 0x58) = *(float*)(s + 0x58);
    *(uint*)(d + 0x5c) = *(uint*)(s + 0x5c);
    *(uint*)(d + 0x60) = *(uint*)(s + 0x60);
    *(uint*)(d + 0x64) = *(uint*)(s + 0x64);
    *(uint*)(d + 0x68) = *(uint*)(s + 0x68);
    return this;
}

// @ 0x006eac80
__declspec(noinline) R70* R70::mac80(const R70& src)
{
    char* d = (char*)this;
    char* s = (char*)&src;
    void* n = *(void**)s;
    void* o = *(void**)d;
    if (n != o) {
        if (n)
            (*(int*)((char*)n + 4))++;
        *(void**)d = n;
        if (o) {
            int v = (*(volatile int*)((char*)o + 4) += -1);
            if (v == 0) {
                *(int*)((char*)o + 4) = 1;
                _ReadWriteBarrier();
                ((void(__thiscall*)(void*, int))VFN(o, 0))(o, 1);
            }
        }
    }
    *(uint*)(d + 4) = *(uint*)(s + 4);
    *(uint*)(d + 8) = *(uint*)(s + 8);
    *(uint*)(d + 0xc) = *(uint*)(s + 0xc);
    *(float*)(d + 0x10) = *(float*)(s + 0x10);
    *(float*)(d + 0x14) = *(float*)(s + 0x14);
    ((E6*)(d + 0x18))->r537dc0(s + 0x18);
    *(uchar*)(d + 0x50) = *(uchar*)(s + 0x50);
    *(uchar*)(d + 0x51) = *(uchar*)(s + 0x51);
    *(uint*)(d + 0x54) = *(uint*)(s + 0x54);
    *(uint*)(d + 0x58) = *(uint*)(s + 0x58);
    *(uint*)(d + 0x5c) = *(uint*)(s + 0x5c);
    _ReadWriteBarrier();
    void* n2 = *(void**)(s + 0x60);
    void* o2 = *(void**)(d + 0x60);
    if (n2 != o2) {
        if (n2)
            ((void(__thiscall*)(void*))VFN(n2, 0))(n2);
        *(void**)(d + 0x60) = n2;
        if (o2)
            ((void(__thiscall*)(void*))VFN(o2, 4))(o2);
    }
    *(uint*)(d + 0x64) = *(uint*)(s + 0x64);
    return this;
}

struct E74 {                 // one record of the +0x1b8 array (0x68 bytes)
    char  mReserved00[0x14];
    float mStart;            // +0x14
    E6    mXform;            // +0x18
    char  mReserved2c[0x5c - 0x2c];
    int   mHandle;           // +0x5c
    void* mpOwner;           // +0x60
    char  mReserved64[0x04];
};
struct Vec3_006ead40 {
    float x, y, z;
    Vec3_006ead40() {}
    Vec3_006ead40(const Vec3_006ead40& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_006ead40(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct EffectOwner_006ead40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetTransform(int index, void* transform);      // slot 5
};
struct HandleOwner_006ead40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int Create(float scale, const float* position);                 // slot 6
    virtual void Move(float scale, const float* position, int handle);      // slot 7
};
struct Record_006ead40 {
    char mReserved00[0x14];
    float mStart;              // +0x14
    E6 mXform;                 // +0x18
    char mReserved2c[0x5c - 0x2c];
    int mHandle;               // +0x5c
    EffectOwner_006ead40* mpOwner;              // +0x60
    int mReserved64;
};
struct RecordVector_006ead40 {
    Record_006ead40* mpBegin;
    Record_006ead40* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Record_006ead40& operator[](int i) { return mpBegin[i]; }
};
struct Effects_006ead40 {
    char mReserved000[0x1b8];
    RecordVector_006ead40 mRecords;       // +0x1b8
    char mReserved1c0[0x1e0 - 0x1c0];
    HandleOwner_006ead40* mpHandles;      // +0x1e0
    Record_006ead40& GetRecord(int i) { return mRecords[i]; }
    bool IsValid(int i) const { return i >= 0 && i < mRecords.size(); }
    int size() const { return mRecords.size(); }
};
inline void SetScale_006ead40(E6* transform, float scale)
{
    transform->mScale = scale;
    transform->mFlags |= 1;
    transform->mCount++;
}
struct il2c_vc0_s006ead40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1_s006ead40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(float, int);
};
struct il2c_vc2_s006ead40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(float, int, int);
};
struct il2c_m1_006ead40 {
    __forceinline void f_s006ead40(int a8, int t1009) {
        float t1036;
        float t1037;
        ((cSPTransform*)((int)this))->operator=(*(cSPTransform const*)a8);
        t1036 = *(float*)((char*)(t1009) + 20);
        t1037 = (float)(t1036 * (float)*(float*)((char*)((int)this) + 16));
        *(unsigned short*)((char*)((int)this)) |= (unsigned short)1;
        *(unsigned short*)((char*)((int)this) + 2) += (unsigned short)1;
        *(float*)((char*)((int)this) + 16) = t1037;
    }
};
// @ 0x006ead40
void S6::mad40(int idx, void* xf)
{
    int t1009 = ((int)idx * 104) + ((int)(*(int*)((char*)this + 440)));
    int t1010 = *(int*)((char*)(((int)(((int)idx * 104) + ((int)(*(int*)((char*)this + 440)))))) + 96);
    if (((int)(*(int*)((char*)(((int)(((int)idx * 104) + ((int)(*(int*)((char*)this + 440)))))) + 96))) != 0) {
        ((il2c_vc0_s006ead40*)t1010)->s5((int)idx, (int)xf);
        return;
    }
    if ((int)idx >= 0) {
        if ((int)idx < ((((int)(*(int*)((char*)this + 444))) - *(int*)((char*)this + 440)) / 104)) {
            ((il2c_m1_006ead40*)((int)(t1009 + 24)))->f_s006ead40((int)xf, t1009);
            int t1038 = *(int*)((char*)this + 480);
            if (((int)(*(int*)((char*)this + 480))) != 0) {
                int v_l12[3];
                (*(float*)&v_l12[0]) = *(float*)((char*)xf + 4);
                (*(float*)&v_l12[1]) = *(float*)((char*)xf + 8);
                (*(float*)&v_l12[2]) = *(float*)((char*)xf + 12);
                if (((int)(*(int*)((char*)t1009 + 92))) == 0) {
                    *(int*)((char*)t1009 + 92) = ((int)((il2c_vc1_s006ead40*)(((int)(*(int*)((char*)this + 480)))))->s6((float)1, (int)(((int)((int)&v_l12)))));
                    return;
                }
                ((il2c_vc2_s006ead40*)t1038)->s7((float)1, (int)(((int)((int)&v_l12))), *(int*)((char*)t1009 + 92));
            }
        }
    }
}

// @ 0x006eae40
int EffectsRenderer::ReleaseAndDrawModelBuffer()
{
    if (mBufferedCount != 0) {
        int a2 = (int)(size_t)this;
        int a3 = (int)(size_t)this;
        SetBlendMode(0x60005);
        g_renderStateDirty |= 0x60100;
        g_16f921c = 1;
        DAT_016f9244 = 5;
        g_16f9240 = 0;

        if (mCurrentVDesc == 0 || mBufferedCount < mMinInstancingCount) {
            // Not enough instances to be worth hardware instancing: cull and draw each one.
            const Box3* pBox = (const Box3*)&mModel->mBoxMin;
            Box3 box = *pBox;
            if ((size_t)this & 0x200) {
                box.mMin.x = pBox->mMin.x;
                box.mMin.y = pBox->mMin.y;
                box.mMin.z = pBox->mMin.z;
            } else {
                box.mMin.x = pBox->mMin.x;
                box.mMin.y = pBox->mMin.y;
                box.mMin.z = pBox->mMin.z;
            }
            if ((size_t)this & 0x100) {
                box.mMax.x = pBox->mMax.x;
                box.mMax.y = pBox->mMax.y;
                box.mMax.z = pBox->mMax.z;
            } else {
                box.mMax.x = pBox->mMax.x;
                box.mMax.y = pBox->mMax.y;
                box.mMax.z = pBox->mMax.z;
            }
            if (mList != 0) {
                V3 neg(-box.mMin.x, -box.mMin.y, -box.mMin.z);
                V3 ext(Max(neg.x, box.mMax.x), Max(neg.y, box.mMax.y), Max(neg.z, box.mMax.z));
                float minAlpha0 = AppProperties()->mConfig->mMinAlpha;
                float minAlpha;
                if ((size_t)this & 0x400) {
                    minAlpha = minAlpha0;
                } else {
                    minAlpha = (&minAlpha0)[(a2 + a3) - 2 * (int)(size_t)this];
                }
                for (int i = 0; i < ((EffectsRenderer*)a3)->mBufferedCount; i++) {
                    RenderCtx* g = RenderContext();
                    const ModelInstance& inst = g->mInstances[i];
                    if (*(float*)&inst.mColor[3] > minAlpha) {
                        cSPVector3 t;
                        float tx = inst.mRow[3].x;
                        float ty = inst.mRow[3].y;
                        float ty2;
                        if ((size_t)g & 0x100) {
                            ty2 = ty;
                        } else {
                            ty2 = (&ty)[(a2 + a3) - 2 * (int)(size_t)this];
                        }
                        float r0x = inst.mRow[0].x;
                        float r0y = inst.mRow[0].y;
                        float r0z = inst.mRow[0].z;
                        float r = sqrtf(r0x * r0x + r0y * r0y + r0z * r0z);
                        float tz = inst.mRow[3].z;
                        t.z = tz;
                        float r2;
                        if ((size_t)g & 0x800) {
                            r2 = r;
                        } else {
                            r2 = (&r)[(a2 + a3) - 2 * (int)(size_t)this];
                        }
                        float rx = ext.x * r2;
                        float ry = ext.y * r2;
                        float rz = ext.z * r2;
                        float mnx = tx - rx;
                        float mny = ty2 - ry;
                        float mnz = tz - rz;
                        cSPVector3 mn;
                        cSPVector3 mx;
                        if ((size_t)g & 0x200) {
                            mx.x = rx + tx;
                            mx.y = ry + ty;
                        } else {
                            mx.x = rx + tx;
                            mx.y = ry + ty;
                        }
                        const cSPVector3* pt = &t;
                        const cSPVector3*& rpt = pt;
                        const float* pz = &rpt->z + ((a2 + a3) - 2 * (int)(size_t)this);
                        mx.z = rz + *pz;
                        mn.x = mnx;
                        mn.y = mny;
                        if ((size_t)g & 0x400) {
                            mn.z = mnz;
                        } else {
                            mn.z = mnz;
                        }
                        if ((((const FrustumCull_006eae40*)&((EffectsRenderer*)a2)->mFrustum)->FrustumTestAABB(mn, mx, 0x200) & 0x40) == 0) {
                            const ModelInstance& cur = RenderContext()->mInstances[i];
                            EffectsDispatch((Matrix44f*)&cur, 2);
                            g_softStateDirty |= 0x10;
                            CurrentColor() = *(ColorRGBA*)&RenderContext()->mInstances[i].mColor;
                            mModel->DispatchList(mList, mMaterial);
                        }
                    }
                }
            } else {
                V3 neg(-box.mMin.x, -box.mMin.y, -box.mMin.z);
                V3 ext(Max(neg.x, box.mMax.x), Max(neg.y, box.mMax.y), Max(neg.z, box.mMax.z));
                float minAlpha = AppProperties()->mConfig->mMinAlpha;
                for (int i = 0; i < ((EffectsRenderer*)a3)->mBufferedCount; i++) {
                    RenderCtx* g = RenderContext();
                    const ModelInstance& inst = g->mInstances[i];
                    if (*(float*)&inst.mColor[3] > minAlpha) {
                        float r0x = inst.mRow[0].x;
                        float r0y = inst.mRow[0].y;
                        float r0z = inst.mRow[0].z;
                        float r = sqrtf(r0x * r0x + r0y * r0y + r0z * r0z);
                        cSPVector3 t;
                        float tx = inst.mRow[3].x;
                        float ty = inst.mRow[3].y;
                        float tz = inst.mRow[3].z;
                        t.z = tz;
                        float ty2;
                        if ((size_t)g & 0x100) {
                            ty2 = ty;
                        } else {
                            ty2 = (&ty)[(a2 + a3) - 2 * (int)(size_t)this];
                        }
                        float rx = ext.x * r;
                        float ry = ext.y * r;
                        float rz = ext.z * r;
                        const cSPVector3* pt = &t;
                        const cSPVector3*& rpt = pt;
                        const float* pz = &rpt->z + ((a2 + a3) - 2 * (int)(size_t)this);
                        cSPVector3 mn(tx - rx, ty2 - ry, tz - rz);
                        cSPVector3 mx(rx + tx, ry + ty, rz + *pz);
                        if ((((const FrustumCull_006eae40*)&((EffectsRenderer*)a2)->mFrustum)->FrustumTestAABB(mn, mx, 0x200) & 0x40) == 0) {
                            const ModelInstance& cur = RenderContext()->mInstances[i];
                            EffectsDispatch((Matrix44f*)&cur, 2);
                            g_softStateDirty |= 0x10;
                            CurrentColor() = *(ColorRGBA*)&RenderContext()->mInstances[i].mColor;
                            mModel->DispatchWithAdditionalMaterial(mMaterial);
                        }
                    }
                }
            }
        } else {
            // Hardware instancing: pack every queued transform into the instance vertex buffer
            // and draw them with one call.
            if (RenderContext()->mUsed + mBufferedCount > 0x9c4)
                RenderContext()->mUsed = 0;
            if (!mCanUseInstancing)
                RenderContext()->mUsed = 0;
            unsigned start = RenderContext()->mUsed;
            VertexBuffer::BatchIterator it;
            int lockType = 6;
            if (start != 0)
                lockType = 10;
            if (!((VertexBuffer_006eae40*)RenderContext()->mVB)->Lock(lockType, it, start, start, mBufferedCount))
                return 0;
            RenderContext()->mUsed += mBufferedCount;

            float* dst = (float*)it.m_lockedBuffer;
            int i;
            for (i = 0; i < mBufferedCount; dst += 13, i++) {
                const ModelInstance& m = RenderContext()->mInstances[i];
                dst[0] = GetRow(m, 0).x;
                dst[1] = GetRow(m, 1).x;
                dst[2] = GetRow(m, 2).x;
                dst[3] = GetRow(m, 3).x;
                dst[4] = GetRow(m, 0).y;
                dst[5] = GetRow(m, 1).y;
                dst[6] = GetRow(m, 2).y;
                dst[7] = GetRow(m, 3).y;
                dst[8] = GetRow(m, 0).z;
                dst[9] = GetRow(m, 1).z;
                dst[10] = GetRow(m, 2).z;
                dst[11] = GetRow(m, 3).z;
                *(uint*)&dst[12] = ColorRGBAToU32((float const*)&m.mColor);
            }
            RenderContext()->mVB->Unlock();

            DispatchPair* entry = mModel->mDispatchBegin;
            if (entry != mModel->mDispatchEnd) {
                PushShaderDataNull();
                CompiledState* __restrict state = (CompiledState*)entry->mpHolder->mpState;
                DrawData* draw = entry->mpData;
                int f0c = draw->mpField24->mField0c;
                RenderState* rs = RenderContext()->mState;
                rs->mField1c = 0;
                rs->mField20 = f0c;
                RenderContext()->mState->SetIndexBuffer(draw->mField08);
                RenderContext()->mState->SetNumIndices(draw->mField18);
                RenderContext()->mState->SetC(0, (int)draw->mpField24);

                Ident4x4_006eae40 ident;
                if ((size_t)draw & 0x100) {
                    ident.r[0].m = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
                    ident.r[1].m = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
                    ident.r[2].m = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
                    ident.r[3].m = _mm_setzero_ps();
                } else {
                    ident.r[0].m = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
                    ident.r[1].m = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
                    ident.r[2].m = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
                    ident.r[3].m = _mm_setzero_ps();
                }
                if (state->m_softStateDirty & 1)
                    state->D3D9SetTransform((const rw::math::vpu::Matrix44Affine*)&ident, (rw::math::vpu::MatrixType)4, 1);
                else
                    EffectsDispatch((Matrix44f*)&ident, 4);
                g_softStateDirty |= 0x10;
                CurrentColor() = g_whiteColor;
                SetVertexDescriptor(mCurrentVDesc);
                SetShaderData(state);
                state->Dispatch();
                if (entry->mpShader)
                    entry->mpShader->Push();
                SetActiveVertexDescriptor((rw::graphics::VertexDescriptor*)mCurrentVDesc);
                g_d3dDevice->SetStreamSourceFreq(0, mBufferedCount | 0x40000000);
                g_d3dDevice->SetStreamSourceFreq(1, 0x80000001);
                RenderState* drawState = RenderContext()->mState;
                VertexBuffer* vb = RenderContext()->mVB;
                vb->m_base = start;
                drawState->Draw();
                vb->m_base = 0;
                g_d3dDevice->SetStreamSourceFreq(0, 1);
                g_d3dDevice->SetStreamSourceFreq(1, 1);
                FUN_00777c10();
            }
        }
        mBufferedCount = 0;
    }
    if (mFlag160 != 0)
        mCounter370++;
    else
        mCounter36c++;
    return 0;
}

// Sends a position to the camera manager: snapId moves the camera there at once, id only sets the target.
static __forceinline void SendCameraPosition(SP::cICameraManager* camera, uint snap, uint id, uint snapId, ViewVector3 position)
{
    if (snap)
        camera->HandleMessage(snapId, &position);
    else
        camera->HandleMessage(id, &position);
}

// @ 0x006eb6e0
void CEM7::UpdateCameraView(const EA::Swarm::cTransform& view, uint flags)
{
    SP::cICameraManager* const camera = mCameraManager;
    const bool active = camera != 0 && camera->ActiveControllerID() != 0;
    if (!active) {
        mViewer->SetBasisPtr((void*)&view);
        return;
    }
    if (flags & 1)
        SendCameraPosition(mCameraManager, flags & 0x10, 0x101b541, 0x101b542, ViewVector3(view.mTranslation));
    else
        SendCameraPosition(mCameraManager, flags & 0x10, 0x101b534, 0x101b537, ViewVector3(view.mTranslation));
    if (flags & 8) {
        float distance = view.mScale;
        if (flags & 0x10)
            mCameraManager->HandleMessage(0x101d445, &distance);
        else
            mCameraManager->HandleMessage(0x101d4c7, &distance);
    }
    if (flags & 2) {
        rw::math::fpu::Matrix33Template<float, 0> transposed;
        const rw::math::fpu::Matrix33Template<float, 0> basis = *Matrix3_Transposed(&transposed, (const Matrix3*)&view.mRotation);
        rw::math::fpu::QuaternionTemplate<float, 0> rotation;
        ViewQuaternion orientation;
        orientation = ViewQuaternion(*rw::math::fpu::QuaternionFromMatrix33(&rotation, &basis, 0.0f));
        if (flags & 0x10)
            mCameraManager->HandleMessage(0x101d51f, &orientation);
        else
            mCameraManager->HandleMessage(0x101d576, &orientation);
    }
}

// @ 0x006eb8c0
RenderEntity::RenderEntity(const RenderEntity& src)
: mBase(src.mBase), mF4(src.mF4), mF8(src.mF8), mFC(src.mFC), mF10(src.mF10),
      mF14(src.mF14), mW18(src.mW18), mW1A(src.mW1A), mG1C(src.mG1C), mG20(src.mG20),
      mG24(src.mG24), mG28(src.mG28), mMat(src.mMat), mA(src.mA), mB(src.mB),
      mI0(src.mI0), mI1(src.mI1), mI2(src.mI2), mExtra(src.mExtra), mI3(src.mI3) {}

// @ 0x006eb990
void __stdcall f990(char* p1, char* p2)
{
    for (; p1 < p2; p1 += 0x70) {
        void* r = *(void**)(p1 + 0x28);
        if (r != 0) {
            int v = (*(volatile int*)((char*)r + 4) += -1);
            if (v == 0) {
                *(int*)((char*)r + 4) = 1;
                _ReadWriteBarrier();
                ((void(__thiscall*)(void*, int))VFN(r, 0))(r, 1);
            }
        }
    }
}

// @ 0x006eb9d0
extern "C" int __cdecl FUN_006eb9d0(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    t1004 = (int)(t1001);
    t1005 = (int)(t1004 - t1003);
    t1006 = (int)(t1005 >> (int)3);
    if (t1006 > (int)1) {
        t1008 = (int)((int)8);
        t1009 = (int)(t1001 + (int)(-8));
        t1011 = (int)(t1008 - t1003);
        do {
            t1012 = (int)(*(int*)((char*)(t1003)));
            t1013 = (int)(*(int*)((char*)(t1009)));
            t1014 = (int)(*(int*)((char*)(t1009) + 4));
            *(int*)((char*)(t1009)) = (int)(t1012);
            t1015 = (int)(*(int*)((char*)(t1003) + 4));
            *(int*)((char*)(t1009) + 4) = (int)(t1015);
            t1016 = (int)((int)(a12));
            t1017 = (int)(t1006 - (int)1);
            FUN_00ac2060((HeapEnt*)(t1003), (int)0, (int)(t1017), (int)0, (unsigned int)(t1013), (unsigned int)(t1014), (unsigned int)(t1016));
            t1009 = (int)(t1009 - (int)8);
            t1021 = (int)(t1011 + t1009);
            t1006 = (int)(t1021 >> (int)3);
        } while (t1006 > (int)1);
    }
    return (int)(t1006);
}

// 0x006eb9d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s006eb9d0/s006eb9d0.cpp
void f9d0(uint* p1, uint* p2, int extra)
{
    int n = (int)p2 - (int)p1 >> 3;
    if (n > 1) {
        uint* e = p2 - 2;
        do {
            uint a = e[0], b = e[1];
            e[0] = p1[0];
            e[1] = p1[1];
            f_ac2060(p1, 0, n - 1, 0, a, b, extra);
            e -= 2;
            n = (8 - (int)p1) + (int)e >> 3;
        } while (n > 1);
    }
}

// @ 0x006ebb80
S7* S7::m6ebb80(void* src)
{
    char* d = (char*)this;
    char* s = (char*)src;
    *(uint*)d = *(uint*)s;
    memcpy(d + 8, s + 8, 32);
    ((E7*)(d + 0x28))->GetImageResource(*(void**)(s + 0x28));
    ((E7*)(d + 0x2c))->GetImageResource(*(void**)(s + 0x2c));
    *(uint*)(d + 0x3c) = *(uint*)(s + 0x3c);
    *(uint*)(d + 0x40) = *(uint*)(s + 0x40);
    *(uint*)(d + 0x44) = *(uint*)(s + 0x44);
    *(uint*)(d + 0x30) = *(uint*)(s + 0x30);
    *(uint*)(d + 0x34) = *(uint*)(s + 0x34);
    *(uint*)(d + 0x38) = *(uint*)(s + 0x38);
    *(uchar*)(d + 0x48) = *(uchar*)(s + 0x48);
    *(uchar*)(d + 0x49) = *(uchar*)(s + 0x49);
    *(uint*)(d + 0x4c) = *(uint*)(s + 0x4c);
    *(uint*)(d + 0x50) = *(uint*)(s + 0x50);
    *(uint*)(d + 0x54) = *(uint*)(s + 0x54);
    *(float*)(d + 0x58) = *(float*)(s + 0x58);
    *(uint*)(d + 0x5c) = *(uint*)(s + 0x5c);
    *(uint*)(d + 0x60) = *(uint*)(s + 0x60);
    *(uint*)(d + 0x64) = *(uint*)(s + 0x64);
    *(uint*)(d + 0x68) = *(uint*)(s + 0x68);
    void* n = *(void**)(s + 0x6c);
    _ReadWriteBarrier();
    void* o = *(void**)(d + 0x6c);
    if (n != o) {
        if (n)
            ((void(__thiscall*)(void*))VFN(n, 4))(n);
        *(void**)(d + 0x6c) = n;
        if (o)
            ((void(__thiscall*)(void*))VFN(o, 8))(o);
    }
    return this;
}

// @ 0x006ebe50
extern "C" uint* fbe50(uint* p1, uint* p2, uint v) throw(...)
{    struct Elem { uint k, v; };
    for (;; p1 += 2) {
        while (*p1 > v)
            p1 += 2;
        p2 -= 2;
        while (v > *p2)
            p2 -= 2;
        if (p1 >= p2)
            return p1;
        Elem temp = *(Elem*)p1;
        *(Elem*)p1 = *(Elem*)p2;
        *(Elem*)p2 = temp;
    }}

// @ 0x006ebea0
namespace port_006ebea0 {
struct SortEntry { unsigned int mnKey; int mnValue; };
struct SortCompare { int v; };
extern void f_ac3fa0(SortEntry*, SortEntry*, SortCompare);          // 0x00d3b430
extern void f_ac2060(SortEntry*, int, int, int, void*, int, int);   // 0x00d39d50
}  // namespace port_006ebea0
void fbea0(port_006ebea0::SortEntry* begin, port_006ebea0::SortEntry* mid, port_006ebea0::SortEntry* end, port_006ebea0::SortCompare cmp)
{
    using namespace port_006ebea0;
    f_ac3fa0(begin, mid, cmp);
    int c = cmp.v;
    for (SortEntry* p = mid; p < end; ++p) {
        if (p->mnKey > begin->mnKey) {
            SortEntry tmp = *p;
            *p = *begin;
            f_ac2060(begin, 0, (int)(mid - begin), 0, (void*)tmp.mnKey, tmp.mnValue, c);
        }
    }
    FUN_006eb9d0((int)begin, (int)mid, c);
}
extern "C" unsigned char g_0140afd4[];
extern "C" unsigned char g_01533c74[];
// @ 0x006ebf50
S7* S7::mebf50()
{
    float t1000 = (float)(*(float*)g_01533c74);
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_0140afd4;
    *(int*)((char*)t1002 + 4) = 0;
    int t1004 = t1002 + 32;
    char* op1 = (char*)t1002 + 8;
    *(int*)(op1 + 16) = t1004;
    *(int*)(op1 + 4) = t1004;
    *(int*)op1 = t1004;
    *(int*)(op1 + 8) = (t1004 + 48);
    float v_l12 = (float)t1000;
    *(int*)((char*)t1002 + 80) = (int)(((int)((*(int*)&v_l12))));
    float v_l8 = (float)t1000;
    *(int*)((char*)t1002 + 84) = (int)(((int)((*(int*)&v_l8))));
    float v_l4 = (float)t1000;
    *(int*)((char*)t1002 + 88) = (int)(((int)((*(int*)&v_l4))));
    float t1009 = -t1000;
    v_l12 = (float)t1009;
    *(int*)((char*)t1002 + 92) = (int)(((int)((*(int*)&v_l12))));
    v_l8 = (float)t1009;
    *(int*)((char*)t1002 + 96) = (int)(((int)((*(int*)&v_l8))));
    v_l4 = (float)t1009;
    *(int*)((char*)t1002 + 100) = (int)(((int)((*(int*)&v_l4))));
    char* op3 = (char*)t1002 + 104;
    *(float*)op3 = (float)(float)0;
    int t1014 = t1002 + 136;
    *(int*)((char*)t1002 + 108) = 0;
    char* op2 = (char*)t1002 + 112;
    *(int*)(op2 + 16) = t1014;
    *(int*)(op2 + 4) = t1014;
    *(int*)op2 = t1014;
    *(int*)((char*)t1002 + 120) = (t1014 + 16);
    return (S7*)t1002;
}

// @ 0x006ec000
FxEntity::~FxEntity()
{}

// @ 0x006ec090
void S7::mec090()
{
    char* p = (char*)this;
    int i = *(int*)(p + 4);
    if ((int)((*(int*)(p + 0xc) - i) & 0xfffffffe) > 2 && i != 0 && i != *(int*)(p + 0x14))
        operator delete[]((void*)i);
}

struct R_s006ec0c0 {
    static unsigned char g_013eb8a4[];
};
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_vr_s006ec0c0 { __forceinline int d4_s006ec0c0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s006ec0c0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x006ec0c0
bool S8::m0c0(int skip, int idx, int unused, int count, const void* data)
{
    char* il2c_v0;
    int t1031;
    int t26 = (int)this;
    if ((int)skip != 0) {
        return false;
    }
    if ((int)idx >= 0) {
        if ((int)idx < ((((il2c_vr_s006ec0c0*)((char*)t26 + 72))->d4_s006ec0c0()) / 112)) {
            int t1019 = (int)idx;
            int t1023 = *(int*)((char*)t26 + 72) + (t1019 * 112);
            if (*(int*)((char*)t1023 + 100) == 0) {
                int t1024 = (int)FUN_00f473a0(256, (unsigned int)((int)R_s006ec0c0::g_013eb8a4), 0, 0, 0, 0);
                *(int*)((char*)t1023 + 100) = t1024;
                memset((void*)t1024, (int)0, 256);
                if (((int)(*(int*)((char*)t1023 + 96))) != 0) {
                    int t1030 = *(int*)((char*)t1023 + 96);
                    il2c_v0 = (char*)t1030 + 8;
                    int t1033 = 0;
                    int t1034 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2;
                    if (t1034 > 0) {
                        int t1039 = *(int*)((char*)t1030 + 8);
                        int t1036 = t1039;
                        for (;;) {
                            if (*(unsigned short*)((char*)(((int)(*(int*)t1036))) + 4) != 518) {
                                t1033 = t1033 + 1;
                                t1036 = t1036 + 4;
                                if (t1033 < t1034) {
                                    continue;
                                }
                            } else {
                                int t1041 = *(int*)((char*)*(int*)((char*)t1039 + t1033*4) + 8);
                                memcpy((void*)*(int*)((char*)t1023 + 100), (const void*)(t1041), 256);
                            }
                            break;
                        }
                    }
                }
            }
            int t1049 = ((int)count * 4);
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t26 + 72)))) + (t1019 * 112) + 100))))), (const void*)data, t1049);
        }
    }
    return true;
}

struct R_s006ec260 {
    static unsigned char g_013eb8a4[];
    static void __cdecl FUN_00f47380(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_006ec260 {
    __forceinline void f_s006ec260() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if (t1056 != (int)*(int*)((char*)this + 16)) {
                R_s006ec260::FUN_00f47380((unsigned int)(t1056));
            }
        }
    }
};
// @ 0x006ec260
void VecC::DoInsert(int* pos, int* v)
{
    int t1033, t1040, t1042, t1043, t1050, t1055;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)v;
        if ((unsigned int)v >= (unsigned int)pos) {
            if ((unsigned int)v < t1004) {
                t1008 = (int)v + 12;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 12;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        int t1013 = t1012 + (-12);
        if (t1013 != (int)pos) {
            do {
                t1013 = t1013 - 12;
                t1012 = t1012 - 12;
                *(int*)t1012 = *(int*)t1013;
                *(int*)((char*)t1012 + 4) = *(int*)((char*)t1013 + 4);
                *(int*)((char*)t1012 + 8) = *(int*)((char*)t1013 + 8);
            } while (t1013 != (int)pos);
        }
        *(int*)(char*)pos = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)t1008 + 8))));
        *(int*)((char*)t1003 + 4) += 12;
        return;
    }
    int t1032 = (t1004 - *(int*)t1003) / 12;
    if (t1032 != 0) {
        t1033 = t1032 + t1032;
    } else {
        t1033 = 1;
    }
    if (t1033 != 0) {
        int t1034 = t1033 + (t1033 * 2);
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        int t1037 = (int)FUN_00f473a0(t1036, (unsigned int)((int)R_s006ec260::g_013eb8a4), 0, 0, g_013ebb38, 209);
        t1040 = t1037;
    } else {
        t1040 = 0;
    }
    t1042 = *(int*)t1003;
    t1043 = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const *)t1042, (rw::audio::core::PlugInConfig const *)pos, (rw::audio::core::PlugInConfig *)t1040);
    if (t1043 != 0) {
        *(int*)t1043 = (int)(((int)(*(int*)(char*)v)));
        *(int*)((char*)t1043 + 4) = (int)(((int)(*(int*)((char*)v + 4))));
        *(int*)((char*)t1043 + 8) = *(int*)((char*)v + 8);
    }
    t1050 = *(int*)((char*)t1003 + 4);
    t1055 = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const *)pos, (rw::audio::core::PlugInConfig const *)t1050, (rw::audio::core::PlugInConfig *)(t1043 + 12));
    ((il2c_m1_006ec260*)t1003)->f_s006ec260();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1055;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1040 + (((int)(t1033 + (t1033 * 2))) * 4))));
}

struct R_s006ec4a0 {
    static unsigned char g_013cc480[];
    static unsigned char g_013eb8a4[];
    static unsigned char g_013ebb38[];
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_006ec4a0 {
    __forceinline void f_s006ec4a0() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)(t1054) - 4) != (int)0) {
                R_s006ec4a0::FUN_00f47380((unsigned int)(t1054));
            }
        }
    }
};
// @ 0x006ec4a0
void S8::m4a0(int* pos, int* pValue)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)pValue;
        if ((unsigned int)pValue >= (unsigned int)pos) {
            if ((unsigned int)pValue < t1004) {
                t1008 = (int)((int)pValue + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)R_s006ec4a0::g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        int t1031 = (int)R_s006ec4a0::FUN_00f473a0(t1030, (unsigned int)((int)R_s006ec4a0::g_013eb8a4), 0, 0, (unsigned int)((int)R_s006ec4a0::g_013ebb38), 209);
        t1034 = (int)t1031;
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)(char*)pValue)));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_006ec4a0*)t1003)->f_s006ec4a0();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

// 8-byte {key, value} entries ordered by key, largest first, with a stateless comparator; median is the inline template
struct Entry_6ec5b0 { uint key; uint value; };
struct Less_6ec5b0 {
    bool operator()(const Entry_6ec5b0& a, const Entry_6ec5b0& b) const { return a.key > b.key; }
};
template <typename T, typename Compare>
inline const T& Median_6ec5b0(const T& a, const T& b, const T& c, Compare compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}
Entry_6ec5b0* FUN_006ebe50(Entry_6ec5b0* first, Entry_6ec5b0* last, Entry_6ec5b0 pivotValue, Less_6ec5b0 compare); // 0x006ebe50 eastl::get_partition
void FUN_006ebea0(Entry_6ec5b0* first, Entry_6ec5b0* middle, Entry_6ec5b0* last, Less_6ec5b0 compare);             // 0x006ebea0 eastl::partial_sort
// @ 0x006ec5b0
void FUN_006ec5b0(Entry_6ec5b0* first, Entry_6ec5b0* last, int kRecursionCount, Less_6ec5b0 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Entry_6ec5b0* const position(FUN_006ebe50(first, last,
            Median_6ec5b0(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        FUN_006ec5b0(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        FUN_006ebea0(first, last, last, compare);
}


struct WStrBase {
    wchar_t* mpBegin;                  // +0x00
    wchar_t* mpEnd;                    // +0x04
    wchar_t* mpCap;                    // +0x08
    int      mpad;                     // +0x0c
    wchar_t* mpOverflow;               // +0x10
    WStrBase(wchar_t* pool) : mpOverflow(pool) {}
    ~WStrBase() {
        if (mpBegin != mpOverflow)
            operator delete[](mpBegin);
    }
};
struct WStrRange {
    const wchar_t* b;
    const wchar_t* e;
};
struct WStrFixed : WStrBase {
    wchar_t mBuf[64];                  // +0x14
    WStrFixed(const WStrRange* src);
};
// @ 0x006ec660
WStrFixed::WStrFixed(const WStrRange* src) : WStrBase(mBuf)
{
    wchar_t* q = mBuf;
    mpBegin = mpEnd = q;
    mpCap = q + 64;
    *q = 0;
    ((SmallStrObj*)this)->FUN_006ebd20((int)src->b, (int)src->e);
}

// @ 0x006ec6d0
extern "C" int __cdecl f6d0_006ec6d0(int p1, int p2, int p3) throw(...)
{
    if (p1 != p2) {
        do {
            int i = *(int*)(p1 + 4);
            if ((int)((*(int*)(p1 + 0xc) - i) & 0xfffffffe) > 2 && i != 0 &&
                i != *(int*)(p1 + 0x14))
                operator delete[]((void*)i);
            p1 += 0xc0;
            p3 += 0xc0;
        } while (p1 != p2);
    }
    return p3;
}

struct il2c_m1_006ec730 {
    __forceinline void f_s006ec730(int t1003) {
        int t1006;
        *(int*)((char*)(t1003) + 20) = (int)((int)this);
        *(int*)((char*)(t1003) + 8) = (int)((int)this);
        char* op1 = (char*)(t1003) + 4;
        *(int*)(op1) = (int)((int)this);
        *(int*)((char*)(t1003) + 12) = (int)(((int)((int)this + (int)128)));
        t1006 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1006));
    }
};
// @ 0x006ec730
S8* S8::m730()
{
    int t1003 = (int)this;
    *(unsigned char*)t1003 = 0;
    il2c_m1_006ec730* mp1 = (il2c_m1_006ec730*)(t1003 + 24);
    mp1->f_s006ec730(t1003);
    char* op2 = (char*)t1003 + 152;
    *(float*)op2 = (float)0;
    *(float*)(op2 + 4) = (float)0;
    *(float*)(op2 + 16) = 12.0f;
    float t1008 = 1.0f;
    int t1009 = (-1);
    *(int*)(op2 + 8) = t1009;
    *(int*)((char*)t1003 + 164) = t1009;
    char* il2c_mp1 = (char*)t1003 + 172;
    *(float*)il2c_mp1 = t1008;
    *(float*)(il2c_mp1 + 4) = t1008;
    *(float*)(il2c_mp1 + 8) = t1008;
    *(float*)(il2c_mp1 + 12) = t1008;
    *(float*)(il2c_mp1 + 16) = t1008;
    return (S8*)t1003;
}

struct IRefCounted;
extern "C" IRefCounted** CopyPtrs_0042f530(IRefCounted** first, IRefCounted** last, IRefCounted** result) throw(...);   // 0x0042f530

// @ 0x006ec840
int S8::m840(int first, int last)
{
    int self = (int)this;
    int end = *(int*)((char*)self + 4);
    int newEnd = (int)CopyPtrs_0042f530((IRefCounted**)last, (IRefCounted**)end, (IRefCounted**)first);
    int oldEnd = *(int*)((char*)self + 4);
    int it = newEnd;
    if ((unsigned int)newEnd < (unsigned int)oldEnd) {
        do {
            int object = *(int*)((char*)it);
            if (object != 0) {
                ((RefIface*)object)->Release();
            }
            it = it + 4;
        } while ((unsigned int)it < (unsigned int)oldEnd);
    }
    int count = (last - first) >> 2;
    int removed = -count;
    *(int*)((char*)self + 4) += (removed + removed) + (removed + removed);
    return first;
}

struct IRefCounted;
extern "C" IRefCounted** CopyPtrsBackward(IRefCounted**, IRefCounted**, IRefCounted**) throw(...);   // 0x0042f5b0
namespace port_006ec8a0 {
static const char kAllocatorName[] = "Graphics";
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct Element {
    RefObject* mpObject;
    Element(const Element& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Element() { if (mpObject) mpObject->Release(); }
    Element& operator=(const Element& x)
    {
        RefObject* const pNew = x.mpObject;
        RefObject* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
// eastl::fixed_vector of counted references
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x006ec8a0
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyPtrsBackward((IRefCounted**)position, (IRefCounted**)(mpEnd - 1), (IRefCounted**)mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)operator new[](nBytes, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = Relocate(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_006ec8a0

// @ 0x006eca50
// The vector's range destroy: a member that never uses `this` (the destructor at 0x006ee4f0 loads it for the call).
void RendererEltVector::DoDestroyValues(Elt* first, Elt* last) throw()
{
    for (; first < last; ++first)
        first->~Elt();
}

// The fields an Elt copy carries over: a kind byte, an inline wide string and the trailing values.
struct EltFields_s006ecaa0 {
    unsigned char mKind;          // +0x00  copied as a single byte
    char  pad01[3];
    char  mName[0x94];            // +0x04  WStrFixed
    float mF98, mF9C;             // +0x98
    int   mIA0, mIA4;             // +0xa0
    float mFA8, mFAC, mFB0, mFB4, mFB8, mFBC;   // +0xa8
};

// @ 0x006ecaa0
Elt::Elt(const Elt& o)
{
    EltFields_s006ecaa0* dst = (EltFields_s006ecaa0*)this;
    const EltFields_s006ecaa0* src = (const EltFields_s006ecaa0*)&o;

    dst->mKind = src->mKind;
    ((WStrFixed*)dst->mName)->WStrFixed::WStrFixed((const WStrRange*)src->mName);
    dst->mF98 = src->mF98;
    dst->mF9C = src->mF9C;
    dst->mIA0 = src->mIA0;
    dst->mIA4 = src->mIA4;
    dst->mFA8 = src->mFA8;
    dst->mFAC = src->mFAC;
    dst->mFB0 = src->mFB0;
    dst->mFB4 = src->mFB4;
    dst->mFB8 = src->mFB8;
    dst->mFBC = src->mFBC;
}

namespace port_006ecb40 {
typedef unsigned short u16;
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned int n);                                      // 0x011e0744
extern "C" const char g_013eb8a4[];                                            // 0x013eb8a4 "Graphics"
extern "C" char const kEastlAllocFile[];                                        // 0x013ebb38 allocator.h path
template<class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)FUN_011e0744(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template<class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)FUN_011e0744(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWords(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template<class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
template<class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCap - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && ((const int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCap = pNewData + nNewSize;
    }
}
struct Vec2 {
    u16* mpBegin;   // +0x00
    u16* mpEnd;     // +0x04
    u16* mpCap;     // +0x08
};
}  // namespace port_006ecb40

// @ 0x006ecb40
void S8::mb40(ushort* pos, unsigned n, const ushort* pValue)
{
    port_006ecb40::InsertWords((port_006ecb40::Vec2*)this, pos, n, *pValue);
}

struct DispatchTriple { int x, y, z; };
// @ 0x006ecdd0
__declspec(noinline) void S8::mdd0(int a, int b)
{
    DispatchTriple loc;
    loc.x = a; loc.y = b; loc.z = 0;
    VecC* v = (VecC*)((char*)this + 8);
    int* p = v->e;
    if (p < v->cap) {
        v->e = p + 3;
        if (p != 0) {
            *(DispatchTriple*)p = loc;
            _ReadWriteBarrier();
        }
        return;
    }
    v->DoInsert(p, (int*)&loc);
}

// @ 0x006ece30
__declspec(noinline) void S8::me30(int a, int b, int c)
{
    int loc[3];
    loc[0] = a; loc[1] = b; loc[2] = c;
    VecC* v = (VecC*)((char*)this + 8);
    int* p = v->e;
    if (p < v->cap) {
        v->e = p + 3;
        if (p != 0) {
            p[0] = loc[0];
            p[1] = loc[1];
            p[2] = loc[2];
            _ReadWriteBarrier();
        }
        return;   // the shipped p==0 path still returns without growing
    }
    v->DoInsert(p, loc);
}

struct Triple_006ece90 {
    int x, y, z;
};
inline void* operator new(unsigned int, Triple_006ece90* p) { return p; }
struct TripleVec_006ece90 {
    Triple_006ece90* mpBegin;
    Triple_006ece90* mpEnd;
    Triple_006ece90* mpCapacity;
    void DoInsert(int* pos, int* v);
    __forceinline void push_back(const Triple_006ece90& value) {
        if (mpEnd < mpCapacity) {
            Triple_006ece90* p = mpEnd;
            mpEnd = p + 1;
            if (p != 0)
                *p = value;
        } else {
            ((VecC*)this)->DoInsert((int*)mpEnd, (int*)&value);
        }
    }
};
// @ 0x006ece90
__declspec(noinline) void S8::me90(int n, int* a, int* b)
{
    for (; n != 0; ++a, ++b) {
        --n;
        Triple_006ece90 loc = { *a, *b };
        ((TripleVec_006ece90*)((char*)this + 8))->push_back(loc);
    }
}

extern "C" int g_1533cd0[10];   // 0x01533cd0 effect-resource ids (first list)
extern "C" int g_1533ca8[10];   // 0x01533ca8 effect-resource ids (second list)
// @ 0x006ecf10
void S8::mf10(int)
{
    char* self = (char*)this;
    for (unsigned i = 0; i < 10; ++i)
        ((VecInt*)(self + 0x30d54))->push_back(FUN_007c3af0((char const*)g_1533cd0[i]));
    for (unsigned i = 0; i < 10; ++i)
        ((VecInt*)(self + 0x30d68))->push_back(FUN_007c3af0((char const*)g_1533ca8[i]));
}

struct Mfc0Str {          // string header at +0x04 (begin/end/capacity)
    char* mpBegin;        // +0x00
    char* mpEnd;          // +0x04
    char* mpCap;          // +0x08
};
struct Mfc0Pair {         // eight bytes copied as one unit
    int m0;
    int m4;
};
struct Mfc0Quad {         // sixteen bytes copied as one unit
    int m0;
    int m4;
    int m8;
    int mc;
};
// @ 0x006ecfc0
S8* S8::mfc0(void* src)
{
    char* d = (char*)this;
    char* s = (char*)src;
    *(uchar*)d = *(uchar*)s;
    Mfc0Str* ss = (Mfc0Str*)(s + 4);
    Mfc0Str* ds = (Mfc0Str*)(d + 4);
    if (ds != ss) {
        if (ds->mpBegin != ds->mpEnd) {
            *(ushort*)(void*)ds->mpBegin = 0;
            ds->mpEnd = ds->mpBegin;
        }
        ((SmallStrObj*)ds)->FUN_006ebd20(*(int*)ss, *((int*)ss + 1));
    }
    *(float*)(d + 0x98) = *(float*)(s + 0x98);
    *(float*)(d + 0x9c) = *(float*)(s + 0x9c);
    *(Mfc0Pair*)(d + 0xa0) = *(Mfc0Pair*)(s + 0xa0);
    *(float*)(d + 0xa8) = *(float*)(s + 0xa8);
    *(float*)(d + 0xac) = *(float*)(s + 0xac);
    *(Mfc0Quad*)(d + 0xb0) = *(Mfc0Quad*)(s + 0xb0);
    return this;
}


struct S8Elem {
    int  m0;            // +0x00
    char mReserved0[0x44];
    uchar m48;          // +0x48
    char mReserved1[0x1b];
    int  m64;           // +0x64
    char mReserved2[0x08];
};
struct S8ElemVec {
    S8Elem* mpBegin;    // +0x00
    S8Elem* mpEnd;      // +0x04
    S8Elem* mpCapacity; // +0x08
    void*   mpAlloc;    // +0x0c
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    S8Elem& operator[](unsigned n) { return mpBegin[n]; }
};
struct S8FreeVec {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCapacity; // +0x08
    __forceinline void DoInsertValue(int* pos, const int* v) { ((SpUIntVector*)this)->DoInsertValue((unsigned*)pos, *(const unsigned*)v); }   // 0x004558a0
    void push_back(const int& v) {
        int* e = mpEnd;
        if (e < mpCapacity) { mpEnd = e + 1; if (e) *e = v; }
        else DoInsertValue(e, &v);
    }
};
struct S8Head {
    char     mReserved0[0x174];
    S8ElemVec mElems;   // +0x174
    char     mReserved1[0x18];
    S8FreeVec mFreeIDs;  // +0x19c
    char     mReserved2[0x38];
    void*    mpSystem;  // +0x1e0
};

// Declarations the functions below use (from s006ec0c0.cpp).
namespace port_006ed1a0 {
struct TextureParticle {
    int  mnData00[18];
    bool mbActive;                  // +0x48
    bool mbListed;
    int  mnData4c[9];
};
}

namespace port_006ed1a0 {
struct TextureParticleVector {
    TextureParticle* mpBegin;
    TextureParticle* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    TextureParticle& operator[](int n) { return mpBegin[n]; }
};
}

namespace port_006ed1a0 {
struct IndexList { void push_back(const unsigned& nIndex); };
}

namespace port_006ed1a0 {
struct EffectsRenderer {
    int                   mnData00[18];
    TextureParticleVector mParticles;                               // +0x48
    int                   mnData50[3];
    IndexList             mActiveList;                              // +0x5c
    void SetTextureParticleActive(int nIndex, bool bActive);
};
}

namespace port_006ed1a0 {
// @ 0x006ed1a0
void EffectsRenderer::SetTextureParticleActive(int nIndex, bool bActive)
{
    if (nIndex >= 0 && nIndex < mParticles.size()) {
        if (mParticles[nIndex].mbActive != bActive) {
            mParticles[nIndex].mbActive = bActive;
            if (bActive && !mParticles[nIndex].mbListed) {
                mActiveList.push_back((unsigned short)nIndex);
                mParticles[nIndex].mbListed = true;
            }
        }
    }
}
}

// @ 0x006ed210
void S8::md210(int idx)
{
    S8Head* h = (S8Head*)this;
    if (idx < 0)
        return;
    if (idx >= (int)h->mElems.size())
        return;
    if (h->mElems[idx].m0 == 0)
        return;
    S8Elem* e = &h->mElems[idx];
    int v = e->m64;
    e->m0 = 0;
    e->m48 = 0;
    if (v != 0) {
        void* s = h->mpSystem;
        if (s)
            ((TFv_i)VFN(s, 0x20))(s, v);
        e->m64 = 0;
    }
    h->mFreeIDs.push_back(idx);
}


namespace port_006ed070 {
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _InterlockedIncrement)
inline void* operator new(unsigned, void* p) { return p; }
void __cdecl operator delete[](void*);
struct Buffer {
    int           mnData00[2];
    volatile long mnRefCount;           // +0x08
    __forceinline void Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1)
            _InterlockedIncrement(&mnRefCount);
        else
            _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct Owner {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Release() = 0;                                     // +0x08
};
template <class T> struct AutoRefCount {
    T* mpObject;
    __forceinline void Reset()
    {
        T* const p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
struct Stream {
    int                  mnInUse;
    int                  mnData04[9];
    AutoRefCount<Buffer> mpFirst;       // +0x28
    AutoRefCount<Buffer> mpSecond;      // +0x2c
    int                  mnData30[6];
    bool                 mbDirty;       // +0x48
    int                  mnData4c[4];
    int                  mnSize;        // +0x5c
    int                  mnCapacity;    // +0x60
    char*                mpData;        // +0x64
    void*                mpHandle;      // +0x68
    AutoRefCount<Owner>  mpOwner;       // +0x6c
};
struct StreamVector {
    Stream* mpBegin;
    Stream* mpEnd;
    Stream* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Stream& operator[](unsigned n) { return mpBegin[n]; }
};
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    __declspec(noalias) void DoInsertValue(int* position, const int& x) throw();                // 0x004558a0
    void push_back(const int& x)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) int(x);
        else
            DoInsertValue(mpEnd, x);
    }
};
struct Device {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Free(void* pHandle) = 0;                           // +0x20
};
struct StreamManager {
    char         mPad000[0x48];
    StreamVector mStreams;              // +0x48
    char         mPad054[0x1c];
    IntVector    mFree;                 // +0x70
    char         mPad07c[0x164];
    Device*      mpDevice;              // +0x1e0
    void FreeStream(int nStream);
};

// @ 0x006ed070
void StreamManager::FreeStream(int nStream)
{
    if (nStream >= 0 && nStream < (int)mStreams.size() && mStreams[nStream].mnInUse) {
        Stream& stream = mStreams[nStream];
        stream.mnInUse = 0;
        stream.mbDirty = false;
        stream.mpFirst.Reset();
        stream.mpSecond.Reset();
        stream.mpOwner.Reset();
        if (stream.mpHandle) {
            if (Device* const pDevice = mpDevice)
                pDevice->Free(stream.mpHandle);
            stream.mpHandle = 0;
        }
        if (stream.mpData) {
            operator delete[](stream.mpData);
            stream.mpData = 0;
        }
        stream.mnSize = 0;
        stream.mnCapacity = 0;
        mFree.push_back(nStream);
    }
}
}  // namespace port_006ed070

// @ 0x006ed2c0
void cEffectsRenderer::SetTextureParticleActive(int index, bool active)
{
    if (index < 0 || index >= (int)mTextureParticleSets.size())
        return;
    if (mTextureParticleSets[index].mActive == active)
        return;
    cTextureParticleSet& set = mTextureParticleSets[index];
    set.mActive = active;
    if (!active)
        return;
    if (set.mInActiveList)
        return;
    mActiveTextureParticleSets.push_back((unsigned short)index);
    set.mInActiveList = 1;
}

struct IntVecInl {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    __declspec(noalias) void DoInsertValue(int* pos, const int& v);
    __declspec(noalias) void push_back_out(const int& v);   // 0x00454860   // 0x004558A0
    void push_back(const int& v) {
        int* e = mpEnd;
        if (e < mpCapacity) { mpEnd = e + 1; if (e) *e = v; }
        else DoInsertValue(e, v);
    }
};
struct cParticleModelRef {
    virtual ~cParticleModelRef();
    volatile int mnRefCount;
    __forceinline void Release() {
        int n = --mnRefCount;
        if (n == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
// @ 0x006ed340
void cEffectsRenderer::RemoveParticleSet(int index)
{
    if (index >= 0 && index < (int)(*(evec<cModelParticleSet>*)&mModelBegin).size()) {
        cModelParticleSet* p = &(*(evec<cModelParticleSet>*)&mModelBegin)[index];
        if (p->mpField60 != 0) {
            ((TFv_i)VTSLOT(p->mpField60, 0x0c))(p->mpField60, p->mField64);
            if (p->mpField60 != 0) {
                IRefCounted* q = p->mpField60;
                p->mpField60 = 0;
                q->Release();
            }
            p->mField64 = -1;
            ((IntVecInl*)&mFreeIDs)->push_back(index);
        } else {
            cParticleModelRef* r = (cParticleModelRef*)p->mpRef0;
            if (r != 0) {
                p->mpRef0 = 0;
                r->Release();
                p->mActive = false;
                if (p->mpField5c != 0) {
                    IRefCounted* sys = mSys1e0;
                    if (sys != 0)
                        ((TFv_p)VTSLOT(sys, 0x20))(sys, p->mpField5c);
                    p->mpField5c = 0;
                }
            ((IntVecInl*)&mFreeIDs)->push_back_out(index);
            }
        }
    }
}

static inline void PushKey(UIntVecInl& v, unsigned key) { v.push_back(key); }
// @ 0x006ed440
int cEffectsKeyedList::ActivateByKey(unsigned a, unsigned b)
{
    IKeyedEffect* obj = mpObj0c;
    if (obj != 0 && (a & b) != 0xffffffffu) {
        if (mIds.empty())
            mIds.push_back(obj->GetDefaultKey());
        if ((a | b) == 0)
            mpObj0c->Activate(0);
        else
            mpObj0c->Activate(a);
        unsigned idx = mIds.size();
        PushKey(mIds, a);
        return (int)idx;
    }
    return -1;
}

// ---- out-of-line EASTL vector instantiations (migrated from slice s006ed2c0)
void  FUN_006ebb00(void* a, void* b, void* c);        // 0x006EBB00
void* FUN_006e9460(void* a, void* b, void* c);        // 0x006E9460
void  FUN_006ebb40(void* a, void* b, void* c);        // 0x006EBB40
void* FUN_006eba70(void* a, void* b, void* c);        // 0x006EBA70
void  FUN_006e94f0(void* a, void* b, void* c);        // 0x006E94F0
struct vectorCTex {
    cTextureParticleSet* mpBegin; cTextureParticleSet* mpEnd; cTextureParticleSet* mpCapacity;
    void DoInsertValue(cTextureParticleSet* pos, const cTextureParticleSet& v);  // 6ed5b0
};
struct vectorCMod {
    cModelParticleSet* mpBegin; cModelParticleSet* mpEnd; cModelParticleSet* mpCapacity;
    void DoInsertValue(cModelParticleSet* pos, const cModelParticleSet& v);      // 6ed6f0
    void FUN_006eeae0(const cModelParticleSet& v);                               // 0x006eeae0 push_back
};

struct R_s006ed5b0 {
    static unsigned char g_013eb8a4[];
    static int __cdecl FUN_006e9460(...);
    static void __cdecl FUN_006ebb00(...);
    static void __cdecl FUN_00f47380(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_006ed5b0 {
    __forceinline void f_s006ed5b0() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                R_s006ed5b0::FUN_00f47380((unsigned int)(t1064));
            }
        }
    }
};
// @ 0x006ed5b0
void vectorCTex::DoInsertValue(cTextureParticleSet* pos, const cTextureParticleSet& value)
{
    int t1069, t1070;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)&value) + 112;
            }
        }
        if (t1004 != 0) {
            ((S5*)t1004)->m9330((void *)(t1004 + (-112)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        R_s006ed5b0::FUN_006ebb00(pos, (unsigned int)(t1013 + (-112)), t1013);
        ((R70*)pos)->mabc0(*(R70 const*)t1008);
        *(int*)((char*)t1003 + 4) += 112;
        return;
    }
    int t1033 = (t1004 - *(int*)t1003) / 112;
    if (t1033 != 0) {
        t1069 = t1033 + t1033;
    } else {
        t1069 = 1;
    }
    if (t1069 != 0) {
        int t1035 = t1069 * 112;
        t1070 = (int)FUN_00f473a0(t1035, (unsigned int)((int)R_s006ed5b0::g_013eb8a4), 0, 0, g_013ebb38, 209);
    } else {
        t1070 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)R_s006ed5b0::FUN_006e9460(t1042, pos, t1070);
    f94a0((EffectReleaseRecord *)t1042, (EffectReleaseRecord *)pos, (EffectReleaseRecord *)t1070);
    if (t1043 != 0) {
        ((S5*)t1043)->m9330((void *)((int)&value));
    }
    int t1057 = t1043 + 112;
    int t1056 = *(int*)((char*)t1003 + 4);
    int t1072 = (int)R_s006ed5b0::FUN_006e9460(pos, t1056, t1057);
    f94a0((EffectReleaseRecord *)pos, (EffectReleaseRecord *)t1056, (EffectReleaseRecord *)t1057);
    ((il2c_m1_006ed5b0*)t1003)->f_s006ed5b0();
    *(int*)t1003 = t1070;
    *(int*)((char*)t1003 + 4) = t1072;
    *(int*)((char*)t1003 + 8) = ((t1069 * 112) + t1070);
}

// ---- 0x006ed6f0 --------------------------------------------------------------
#include <new>
namespace port_006ed6f0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    char mData[0x68];
    Element(const Element& x);
    Element& operator=(const Element& x);
    ~Element();
};
Element* UninitializedMoveStart(Element* first, Element* last, Element* dest);
Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = UninitializedMoveStart(first, last, dest);
    UninitializedMoveCommit(first, last, dest);
    return result;
}
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x006ed6f0
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyPtrsBackward((IRefCounted**)position, (IRefCounted**)(mpEnd - 1), (IRefCounted**)mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* const pNewData = nNewSize ? (Element*)Allocate(nNewSize * sizeof(Element), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_006ed6f0

static __forceinline float LargestComponent(const cSPVector3& v) { return MaxComponent(MaxComponent(v.x, v.y), v.z); }
// How far the box reaches from the origin along any axis.
static __forceinline float LargestExtent(const ModelBoundingBox& box)
{
    const cSPVector3 upper(box.mMax);
    const cSPVector3 negatedMin(Negated(box.mMin));
    const cSPVector3 lower(negatedMin);
    return LargestComponent(cSPVector3(MaxComponent(lower.x, upper.x), MaxComponent(lower.y, upper.y), MaxComponent(lower.z, upper.z)));
}

// @ 0x006ed8d0
cEffectsModel::cEffectsModel(int count, int* meshes, int* materials, const ModelBoundingBox& box)
{
    ((S8*)this)->me90(count, meshes, materials);
    mBounds.mMax = box.mMax;
    mBounds.mMin = box.mMin;
    mBoundingRadius = LargestExtent(mBounds);
}

// @ 0x006edaa0
void cEffectsModel::AddResourceRef(IRefCounted* p)
{
    AutoRefCount<IRefCounted> ref(p);
    mResourceRefs.push_back(ref);
}

struct il2c_fs3_s006edb10 { float f0; float f1; float f2; };
struct il2c_vc0_s006edb10 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01533c74[];
struct il2c_m1_006edb10 {
    __forceinline void f_s006edb10() {
        int t1018;
        int t1019;
        t1018 = (int)(*(int*)((char*)this + 4));
        t1019 = (int)(*(int*)((char*)this));
        ((GaitVec<GaitFoot>*)this)->erase((GaitFoot*)t1019, (GaitFoot*)t1018);
    }
};
struct il2c_m2_006edb10 {
    __forceinline void f_s006edb10() {
        int t1024;
        int t1025;
        t1024 = (int)(*(int*)((char*)this + 4));
        t1025 = (int)(*(int*)((char*)this));
        ((S8*)this)->m840(t1025, t1024);
    }
};
struct il2c_m3_006edb10 {
    __forceinline void f_s006edb10() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc0_s006edb10*)(t1012))->s1();
        }
    }
};
// @ 0x006edb10
__declspec(noinline) void cEffectsModel::Reset()
{
    il2c_fs3_s006edb10 v_g12;
    float t1000 = (float)(*(float*)g_01533c74);
    v_g12.f0 = (float)t1000;
    v_g12.f1 = (float)t1000;
    v_g12.f2 = (float)t1000;
    *(il2c_fs3_s006edb10*)((char*)this + 80) = v_g12;
    float t1007 = -t1000;
    v_g12.f0 = (float)t1007;
    v_g12.f1 = (float)t1007;
    v_g12.f2 = (float)t1007;
    *(il2c_fs3_s006edb10*)((char*)this + 92) = v_g12;
    float* hs_p1 = (float*)((char*)this + 104);
    *hs_p1 = (float)(float)0;
    ((il2c_m3_006edb10*)((int)((int)this + 108)))->f_s006edb10();
    ((il2c_m1_006edb10*)((int)((int)this + 8)))->f_s006edb10();
    ((il2c_m2_006edb10*)((int)((int)this + 112)))->f_s006edb10();
}

// The constructors RenderWare inlines for a stack ArenaExportedObject.
inline rw::Resource::Resource(void* const& p)
{
    memset(m_baseResources, 0, sizeof(m_baseResources));
    m_baseResources[0] = p;
}
inline rw::BaseResourceDescriptor::BaseResourceDescriptor(unsigned int size, unsigned int alignment)
    : m_size(size), m_alignment(alignment) {}
inline rw::ResourceDescriptor::ResourceDescriptor(rw::BaseResourceDescriptorType<0> const& memory) { m_baseResourceDescriptors[0] = memory; }
inline rw::core::arena::ArenaExportedObject::ArenaExportedObject()
    : typeId(0), ptr(0), resource(0), resourceDescriptor(static_cast<const rw::BaseResourceDescriptorType<0>&>(rw::BaseResourceDescriptor(0, 1))) {}
inline rw::core::arena::ArenaExportedObject::~ArenaExportedObject() {}

struct IModelResource {
    virtual void AddRef();
    virtual void Release();
    virtual void Destroy();
    virtual void* AsInterface(unsigned int typeID);   // +0x0c
};
// A RenderWare arena that holds the meshes and their bounding boxes.
struct ArenaModelResource : IRefCounted {
    char   mReserved04[0x18 - 0x04];
    Arena* mpArena;                                   // +0x18
};
// Meshes, materials and optional third values as parallel arrays.
struct ListModelResource : IRefCounted {
    char  mReserved04[0x18 - 0x04];
    int*  mpMeshesBegin;                              // +0x18
    int*  mpMeshesEnd;                                // +0x1c
    char  mReserved20[0xb8 - 0x20];
    int*  mpMaterials;                                // +0xb8
    char  mReservedBC[0xf4 - 0xbc];
    int*  mpExtrasBegin;                              // +0xf4
    int*  mpExtrasEnd;                                // +0xf8
    char  mReservedFC[0x11c - 0xfc];
    ModelBoundingBox mBounds;                         // +0x11c
};
struct IModelMaterialManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void* GetMaterial(unsigned int id);                                        // +0x28
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual unsigned int GetIDFromCompiledState(void* state, IRefCounted* resource);   // +0x40
};
struct ArenaMesh {
    void* mpMesh;                                     // +0x00
    void* mpUnknown04;                                // +0x04
    void* mpState;                                    // +0x08
};
// One element of a vector, read through a copy of the whole vector.
struct ArenaVectorElement {
    const __m128* mpVector;
    int mIndex;
    ArenaVectorElement(const __m128& vector, int index) : mpVector(&vector), mIndex(index) {}
    operator float() const
    {
        __declspec(align(16)) float elements[4];
        _mm_store_ps(elements, *mpVector);
        return elements[mIndex];
    }
};
struct ArenaVector {
    __m128 mV;
    ArenaVectorElement GetX() const { return ArenaVectorElement(mV, 0); }
    ArenaVectorElement GetY() const { return ArenaVectorElement(mV, 1); }
    ArenaVectorElement GetZ() const { return ArenaVectorElement(mV, 2); }
};
struct ArenaBoundingBox {
    ArenaVector mMin;                                 // +0x00
    ArenaVector mMax;                                 // +0x10
};
static inline void IncludeBox(ModelBoundingBox& box, const cSPVector3& lower, const cSPVector3& upper)
{
    if (box.mMin.x > lower.x) box.mMin.x = lower.x;
    if (upper.x > box.mMax.x) box.mMax.x = upper.x;
    if (box.mMin.y > lower.y) box.mMin.y = lower.y;
    if (upper.y > box.mMax.y) box.mMax.y = upper.y;
    if (box.mMin.z > lower.z) box.mMin.z = lower.z;
    if (upper.z > box.mMax.z) box.mMax.z = upper.z;
}

static __forceinline void PushDispatchData(VecC& list, const DispatchData& data)
{
    int* const p = list.e;
    if (p < list.cap) {
        list.e = p + 3;
        if (p)
            *(DispatchData*)p = data;
    } else {
        list.DoInsert(p, (int*)&data);
    }
}

// Fills the model from a loaded resource: its meshes with their materials, and its bounds.
// @ 0x006edbc0
__declspec(noinline) void cEffectsModel::UpdateFromResource(int* res)
{
    IModelResource* const resource = (IModelResource*)res;
    if (!resource)
        return;
    ArenaModelResource* const arenaResource = (ArenaModelResource*)resource->AsInterface(0x2f4e681b);
    if (arenaResource) {
        Arena* const arena = arenaResource->mpArena;
        const int count = arena->GetNumExportedObjects();
        mBounds.MakeEmpty();
        AddResourceRef(arenaResource);
        for (int i = 0; i < count; ++i) {
            rw::core::arena::ArenaExportedObject object;
            arena->GetExportedObjectByIndex(i, &object);
            switch (object.typeId) {
            case 0x80005: {
                const ArenaBoundingBox* const box = (const ArenaBoundingBox*)object.ptr;
                IncludeBox(mBounds, cSPVector3(box->mMin.GetX(), box->mMin.GetY(), box->mMin.GetZ()),
                    cSPVector3(box->mMax.GetX(), box->mMax.GetY(), box->mMax.GetZ()));
                break;
            }
            case 0x2001a: {
                const ArenaMesh* const mesh = (const ArenaMesh*)object.ptr;
                void* const drawable = mesh->mpMesh;
                void* const state = mesh->mpState;
                const unsigned int id = ((IModelMaterialManager*)SP::MaterialManager())->GetIDFromCompiledState(state, arenaResource);
                void* const material = ((IModelMaterialManager*)SP::MaterialManager())->GetMaterial(id);
                DispatchData data = { drawable, material, 0 };
                PushDispatchData(*(VecC*)&mDispatchData, data);
                break;
            }
            }
        }
        if (mBounds.mMin.x == g1533c74) {
            const float margin = 1.0f;
            mBounds.mMin.x = g_arenaBound[0] - margin;
            mBounds.mMin.y = g_arenaBound[1] - margin;
            mBounds.mMin.z = g_arenaBound[2] - margin;
            mBounds.mMax.x = g_arenaBound[0] + margin;
            mBounds.mMax.y = g_arenaBound[1] + margin;
            mBounds.mMax.z = g_arenaBound[2] + margin;
        }
        mBoundingRadius = LargestExtent(mBounds);
    } else {
        ListModelResource* const list = (ListModelResource*)resource->AsInterface(0xe6bce5);
        if (list) {
            AddResourceRef(list);
            if (list->mpExtrasBegin != list->mpExtrasEnd) {
                const int count = list->mpMeshesEnd - list->mpMeshesBegin;
                for (int i = 0; i < count; ++i)
                    ((S8*)this)->me30(list->mpMeshesBegin[i], list->mpMaterials[i], list->mpExtrasBegin[i]);
            } else {
                const int count = list->mpMeshesEnd - list->mpMeshesBegin;
                for (int i = 0; i < count; ++i)
                    ((S8*)this)->mdd0(list->mpMeshesBegin[i], list->mpMaterials[i]);
            }
            mBounds = list->mBounds;
            mBoundingRadius = LargestExtent(mBounds);
        }
    }
}

// @ 0x006ee140
char cEffectsModel::Update()
{
    IRefCounted* req = mAsyncRequest.mpObject;
    if (req != 0) {
        if (((TFc_v)VTSLOT(req, 0x10))(req)) {
            AutoRefCount<IRefCounted> local;
            if (((TFc_p)VTSLOT(mAsyncRequest.mpObject, 0x14))(mAsyncRequest.mpObject, &local.mpObject))
                UpdateFromResource((int*)local.mpObject);
            mAsyncRequest.Reset();
            return 1;
        }
    }
    return 0;
}

// @ 0x006ee1f0
cEffectsRendererMain::cEffectsRendererMain()
    : mField44(0)
    , mCurrentInstancingVDesc(0)
    , mCanUseInstancing(false)
    , mCanUseOffsetInstancing(true)
    , mMaxInstancingIndexCount(3000)
    , mMinInstancingRepeatCount(10)
    , mBufferElementCount(0)
    , mCurrentFormat(-1)
    , mCurrentModel(0)
    , mCurrentModelMaterial(0)
    , mSubstituteMissingResources(false)
    , mLODPositionEnabled(false)
    , mLODPosition(0.0f, 0.0f, 0.0f)
    , mHasCursor(false)
    , mCursorX(0)
    , mCursorY(0)
    , mButtonFlags(0)
    , mField24c(0)
    , mBufferViewer(0)
    , mBufferCamera(0)
    , mRTTMgr(0)
    , mGraphicsSystem(0)
    , mFocalPlane(0.5f)
    , mDepthRange(200.0f)
    , mFilterChainRenderer(0)
    , mBGScreenEffectsRenderer(0)
    , mFGScreenEffectsRenderer(0)
    , mHasBGScreenEffects(false)
    , mHasFGScreenEffects(false)
    , mStats(0)
    , mQuadSetsRendered(0)
    , mDynamicQuadBatchesRendered(0)
    , mStaticQuadBatchesRendered(0)
    , mModelSetsRendered(0)
    , mDynamicModelBatchesRendered(0)
    , mStaticModelBatchesRendered(0)
{
}

// @ 0x006ee4f0
cEffectsRendererMain::~cEffectsRendererMain()
{
}

// @ 0x006ee940
void cEffectsRendererMain::AddActive(unsigned int id)
{
    // Reset slot [id] from a default-constructed element, then record the id (duplicates allowed).
    mFilterElements.mpBegin[id] = Elt();
    mActiveFilterIDs.push_back(id);
}

// ---- 0x006eed00 (restored from slice s006eed00): build a 2x2x2 test cube model ----
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
struct VertexBufferLock { void GetElementStream(int*, int); };   // 0x011f9ae0, defined in RenderWare/_at_011f0000.cpp
namespace port_006eed00 {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3 operator-() const { return Vector3(-x, -y, -z); }
};
Vector3 g_1618db4;   // 0x01618db4
Vector3 g_1618e3c;   // 0x01618e3c
Vector3 g_1618e48;   // 0x01618e48
namespace rw { namespace graphics {
typedef ::rw::graphics::VertexDescriptor VertexDescriptor;
class VertexBuffer_s006eed00;
struct VertexElementIterator {
    char* mpData;
    uint32_t mStride;
    template <class T> T& Get() { return *(T*)mpData; }
    void operator++() { mpData += mStride; }
};
struct LockedVertexBuffer : ::VertexBufferLock {
    void* mpData;
    VertexBuffer_s006eed00* mpVB;
    __forceinline void GetElementIterator(VertexElementIterator& out, int element) { GetElementStream((int*)&out, element); }   // 0x011f9ae0
};
inline unsigned char StrideOf(const VertexDescriptor* desc) { return desc->m_stride; }
class VertexBuffer_s006eed00 { public:
    VertexDescriptor* m_desc;
    void* m_d3dVB;
    uint32_t m_base;          // +0x8
    uint32_t m_numVertices;   // +0xc
    void* Lock(uint32_t flags, uint32_t offset, uint32_t size);   // 0x011f3620
    void Unlock();                                                // 0x011f36a0
    VertexBuffer_s006eed00* Lock(uint32_t flags, LockedVertexBuffer& out, uint32_t first = 0, uint32_t count = 0)
    {
        if (count == 0)
            count = m_numVertices;
        void* p = Lock(flags, (m_base + first) * StrideOf(m_desc), count * StrideOf(m_desc));
        if (p == 0)
            return 0;
        out.mpData = p;
        out.mpVB = this;
        return this;
    }
};
typedef VertexBuffer_s006eed00 VertexBuffer;
static __forceinline void SetIterator(VertexElementIterator& out, void* data, const VertexDescriptor* desc) { out.mpData = (char*)data; out.mStride = desc->m_stride; }
struct LockedIndexBuffer {
    uint16_t* mpData;
    uint32_t mFormat;
    uint32_t mFlags;
};
class IndexBuffer_s006eed00 { public:
    void* m_d3dIB;
    uint32_t m_base;
    uint32_t m_numIndices;    // +0x8
    int Lock(uint32_t flags, LockedIndexBuffer* out);     // 0x011f4f20
    int Unlock(LockedIndexBuffer* lock);                  // 0x011f4fd0
};
typedef IndexBuffer_s006eed00 IndexBuffer;
class Mesh : public ::rw::graphics::Mesh { public:
    void SetVertexBuffer(int stream, VertexBuffer_s006eed00* vb);   // 0x011f9670
};
}} // namespace rw::graphics
using rw::graphics::VertexBuffer;
using rw::graphics::IndexBuffer;
using rw::graphics::Mesh;
struct IndexBufferDesc;
extern IndexBufferDesc g_15d07b0;   // 0x015d07b0
rw::graphics::VertexDescriptor* GetVertexDescriptor(const char* name);                    // 0x007625d0
VertexBuffer* CreateVertexBuffer(rw::graphics::VertexDescriptor* d, int n, int a, int b);  // 0x00762b70
IndexBuffer* CreateIndexBuffer(IndexBufferDesc* d, int a, int n, int b, int c, int e);     // 0x00762c60
namespace SP {
class cMaterial;
class IMaterialManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual cMaterial* GetMaterial(uint32_t id);   // +0x28
};
} // namespace SP
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
namespace {

// @ 0x006eed00
__declspec(noinline) cEffectsModel* CreateTestModel()
{
    rw::graphics::VertexDescriptor* pDesc = GetVertexDescriptor("V3FN3F");
    VertexBuffer* pVB = CreateVertexBuffer(pDesc, 24, 0, 0);

    rw::graphics::LockedVertexBuffer lock;
    pVB = pVB->Lock(2, lock);

    rw::graphics::VertexElementIterator pos;
    rw::graphics::SetIterator(pos, lock.mpData, lock.mpVB->m_desc);
    rw::graphics::VertexElementIterator nrm;
    lock.GetElementIterator(nrm, 1);

    const Vector3 c[8] = {
        Vector3(-1.0f, -1.0f, -1.0f),
        Vector3( 1.0f, -1.0f, -1.0f),
        Vector3(-1.0f,  1.0f, -1.0f),
        Vector3( 1.0f,  1.0f, -1.0f),
        Vector3(-1.0f, -1.0f,  1.0f),
        Vector3( 1.0f, -1.0f,  1.0f),
        Vector3(-1.0f,  1.0f,  1.0f),
        Vector3( 1.0f,  1.0f,  1.0f),
    };

    // -Z face
    pos.Get<Vector3>() = c[1]; ++pos; nrm.Get<Vector3>() = -g_1618db4; ++nrm;
    pos.Get<Vector3>() = c[0]; ++pos; nrm.Get<Vector3>() = -g_1618db4; ++nrm;
    pos.Get<Vector3>() = c[3]; ++pos; nrm.Get<Vector3>() = -g_1618db4; ++nrm;
    pos.Get<Vector3>() = c[2]; ++pos; nrm.Get<Vector3>() = -g_1618db4; ++nrm;
    // +Z face
    pos.Get<Vector3>() = c[4]; ++pos; nrm.Get<Vector3>() = g_1618db4; ++nrm;
    pos.Get<Vector3>() = c[5]; ++pos; nrm.Get<Vector3>() = g_1618db4; ++nrm;
    pos.Get<Vector3>() = c[6]; ++pos; nrm.Get<Vector3>() = g_1618db4; ++nrm;
    pos.Get<Vector3>() = c[7]; ++pos; nrm.Get<Vector3>() = g_1618db4; ++nrm;
    // -X face
    pos.Get<Vector3>() = c[0]; ++pos; nrm.Get<Vector3>() = -g_1618e3c; ++nrm;
    pos.Get<Vector3>() = c[4]; ++pos; nrm.Get<Vector3>() = -g_1618e3c; ++nrm;
    pos.Get<Vector3>() = c[2]; ++pos; nrm.Get<Vector3>() = -g_1618e3c; ++nrm;
    pos.Get<Vector3>() = c[6]; ++pos; nrm.Get<Vector3>() = -g_1618e3c; ++nrm;
    // +X face
    pos.Get<Vector3>() = c[5]; ++pos; nrm.Get<Vector3>() = g_1618e3c; ++nrm;
    pos.Get<Vector3>() = c[1]; ++pos; nrm.Get<Vector3>() = g_1618e3c; ++nrm;
    pos.Get<Vector3>() = c[7]; ++pos; nrm.Get<Vector3>() = g_1618e3c; ++nrm;
    pos.Get<Vector3>() = c[3]; ++pos; nrm.Get<Vector3>() = g_1618e3c; ++nrm;
    // -Y face
    pos.Get<Vector3>() = c[0]; ++pos; nrm.Get<Vector3>() = -g_1618e48; ++nrm;
    pos.Get<Vector3>() = c[1]; ++pos; nrm.Get<Vector3>() = -g_1618e48; ++nrm;
    pos.Get<Vector3>() = c[4]; ++pos; nrm.Get<Vector3>() = -g_1618e48; ++nrm;
    pos.Get<Vector3>() = c[5]; ++pos; nrm.Get<Vector3>() = -g_1618e48; ++nrm;
    // +Y face
    pos.Get<Vector3>() = c[3]; ++pos; nrm.Get<Vector3>() = g_1618e48; ++nrm;
    pos.Get<Vector3>() = c[2]; ++pos; nrm.Get<Vector3>() = g_1618e48; ++nrm;
    pos.Get<Vector3>() = c[7]; ++pos; nrm.Get<Vector3>() = g_1618e48; ++nrm;
    pos.Get<Vector3>() = c[6]; ++pos; nrm.Get<Vector3>() = g_1618e48; ++nrm;

    pVB->Unlock();

    IndexBuffer* pIB = CreateIndexBuffer(&g_15d07b0, 2, 36, 8, 4, 0);
    rw::graphics::LockedIndexBuffer ilock;
    pIB->Lock(2, &ilock);
    uint16_t* idx = ilock.mpData;
    idx[0]  = 0;  idx[1]  = 1;  idx[2]  = 2;  idx[3]  = 2;  idx[4]  = 1;  idx[5]  = 3;
    idx[6]  = 4;  idx[7]  = 5;  idx[8]  = 6;  idx[9]  = 6;  idx[10] = 5;  idx[11] = 7;
    idx[12] = 8;  idx[13] = 9;  idx[14] = 10; idx[15] = 10; idx[16] = 9;  idx[17] = 11;
    idx[18] = 12; idx[19] = 13; idx[20] = 14; idx[21] = 14; idx[22] = 13; idx[23] = 15;
    idx[24] = 16; idx[25] = 17; idx[26] = 18; idx[27] = 18; idx[28] = 17; idx[29] = 19;
    idx[30] = 20; idx[31] = 21; idx[32] = 22; idx[33] = 22; idx[34] = 21; idx[35] = 23;
    pIB->Unlock(&ilock);

    Mesh* const mesh = (Mesh*)::CreateMesh(1);
    Mesh* pMesh = mesh;
    mesh->SetIndexBuffer((::rw::graphics::IndexBuffer_s011f8bc0*)pIB);
    const uint32_t numIndices = pIB->m_numIndices;
    mesh->SetNumIndices(numIndices);
    mesh->SetVertexBuffer(0, pVB);

    SP::cMaterial* pMaterial = ((SP::IMaterialManager*)::SP::MaterialManager())->GetMaterial(0x9473a597);

    // the constructor's body above shows cl that it keeps neither &pMaterial nor the box
    cEffectsModel* pModel = new ("Graphics", 0, 0, 0, 0) cEffectsModel(1, (int*)&pMesh, (int*)&pMaterial,
        ModelBoundingBox(-1.0f, -1.0f, -1.0f, 1.0f, 1.0f, 1.0f));
    pModel->AddRef();
    return pModel;
}

} // namespace
} // namespace port_006eed00

// retail calls these two out of line; the definitions above are not bound to their addresses, so the call goes through a declaration that is
struct Host3Retail {
    void DispatchList(unsigned char* list, int arg);   // 0x006e73d0
    __forceinline void Method7110(int arg) { ((Host3*)this)->Method7110(arg); }   // 0x006e7110
};
// ---- 0x006ee6f0 (migrated from slice s006ee1f0); callees with no module declaration yet live in a local namespace
struct cSPTransformCopy {   // cSPTransform passed by value: retail copies it with the out-of-line copy constructor
    char mData[0x38];
    cSPTransformCopy(const cSPTransformCopy& o);   // 0x00538000
};
namespace s006ee6f0 {
    struct __declspec(align(16)) DrawMatrix { float m[16]; };
    struct ViewerUpdate {
        bool FUN_007c4fd0();                                        // 0x007c4fd0 cViewer::Update
        void FUN_007c3c10();                                        // 0x007c3c10 ends the update
    };
    struct ModelBounds {                                            // cEffectsModel's box, at +0x50
        cSPVector3 mMin, mMax;
        cSPVector3 GetMin() const { return mMin; }
        cSPVector3 GetMax() const { return mMax; }
    };
    struct ModelColor { uint32_t r, g, b, a; };                     // the four floats, copied as words
    void  FUN_005291f0(DrawMatrix* matrix, unsigned mode);          // EffectsDispatch
    typedef void (*ScaledMatrixWriter)(cSPTransformCopy, DrawMatrix*);   // WriteScaledMatrix, with the copying transform type
}

// @ 0x006ee6f0
void cEffectsRendererMain::DispatchWithAdditionalMaterial(void* unused, void** viewers, int extra)
{
    using namespace s006ee6f0;
    if (!((ViewerUpdate*)viewers[0])->FUN_007c4fd0())
        return;

    int count = mSingleModels.size();
    for (int i = 0; i < count; i++) {
        cSingleModel& entry = mSingleModels.mpBegin[i];
        if (entry.mModel == 0)
            continue;
        ((cEffectsModel*)entry.mModel)->Update();
        if (!entry.mActive || AppProperties()->mConfig->mMinAlpha >= entry.mAlpha)
            continue;

        // the model's bounds carried into world space by the entry's transform
        ModelBounds bounds = *(const ModelBounds*)&((cEffectsModel*)entry.mModel)->mBounds;
        ((EA::Swarm::cBoundingBox*)&bounds)->Transform(*(const EA::Swarm::cTransform*)&entry.mTransform);
        if (((FrustumCull_006eae40*)mFrustumCuller)->FrustumTestAABB(bounds.GetMin(), bounds.GetMax(), 0x200) & cFrustumCull::kOutsideFrustum)
            continue;

        pushShaderDataNull();
        float color[4] = { entry.mColor.x, entry.mColor.y, entry.mColor.z, entry.mAlpha };
        DrawMatrix matrix;
        ((ScaledMatrixWriter)WriteScaledMatrix)(*(const cSPTransformCopy*)&entry.mTransform, &matrix);
        if (entry.mMaterialInfo != 0)
            ((ShaderDataItem*)entry.mMaterialInfo)->Push();
        if (entry.mCullNode != 0)
            SP_SetShaderDataParam(0x219, *(int*)entry.mCullNode, 0);
        FUN_005291f0(&matrix, 2);

        g_softStateDirty |= 0x10;
        *(ModelColor*)&g_16f96a8 = *(const ModelColor*)color;

        if (entry.mMaterial != 0)
            ((Host3Retail*)entry.mModel)->DispatchList((unsigned char*)entry.mMaterial, extra);
        else
            ((Host3Retail*)entry.mModel)->Method7110(extra);
        FUN_00777c10();
    }
    ((ViewerUpdate*)viewers[0])->FUN_007c3c10();
}

// @ 0x006eea80
void vbvec::resize(unsigned int n)
{
    // same shape as FloatVector::resize (0x00aba330), for 2-byte elements
    unsigned short* e = mpEnd;
    unsigned short* b = mpBegin;
    unsigned int count = (unsigned int)(e - b);
    if (n > count) {
        unsigned short zero = 0;
        insert(e, n - count, &zero);
        return;
    }
    unsigned short* first = b + n;
    memcpy(first, e, (char*)mpEnd - (char*)e);
    mpEnd -= (e - first);
}

#include <new>
namespace port_006eeb60 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    char mData[0x70];
    Element(const Element& x);
    Element& operator=(const Element& x);
    ~Element();
};
Element* UninitializedMoveStart(Element* first, Element* last, Element* dest);
Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = UninitializedMoveStart(first, last, dest);
    UninitializedMoveCommit(first, last, dest);
    return result;
}
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x006eeb60
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyPtrsBackward((IRefCounted**)position, (IRefCounted**)(mpEnd - 1), (IRefCounted**)mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* const pNewData = nNewSize ? (Element*)Allocate(nNewSize * sizeof(Element), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_006eeb60

// @ 0x006ef990
void Release(cEffectsModelR* self)
{
    Dispatch3* it = self->mpBegin;
    Dispatch3* end = self->mpEnd;
    for (; it != end; ++it)
        FUN_00762a60(it->p0);
    ((cEffectsModel*)self)->Reset();
    int n = self->mnRefCount - 1;
    self->mnRefCount = self->mnRefCount - 1;
    if (n == 0) {
        self->mnRefCount = 1;
        _ReadWriteBarrier();
        ((void (__thiscall*)(void*, int))self->mpVtable[0])(self, 1);
    }
}

// @ 0x006ef9e0
bool cEffectsRendererSystem::Init() {
    Sys_GetImageResource(this, Sys_SetDeviceState(this));
    cEffectsModel2* m = (cEffectsModel2*)port_006eed00::CreateTestModel();
    cEffectsModel2** debugModelPtr = (cEffectsModel2**)&mDebugModel;
    cEffectsModel2* old = *debugModelPtr;
    if (m != old) {
        if (m)
            m->mnRefCount++;
        *debugModelPtr = m;
        if (old) {
            int n = old->mnRefCount - 1;
            old->mnRefCount = old->mnRefCount - 1;
            if (n == 0) {
                old->mnRefCount = 1;
                _ReadWriteBarrier();
                ((void (__thiscall*)(void*, int))old->mpVtable[0])(old, 1);
            }
        }
    }
    mInstancingVDesc = RW_GetVertexDescriptor("T0FT4FT4FT4FT4B");
    mInstancingVB = RW_CreateVertexBuffer(mInstancingVDesc, 0x9c4, 9, 0);
    mInstancingMesh = (rw::graphics::Mesh*)CreateMesh(3);
    Mesh_SetIB(mInstancingMesh, 0);
    Mesh_SetVB(mInstancingMesh, 1, mInstancingVB);
    Sys_InitDescs(this, 1);
    mInstancingVBCursor = 0;
    return true;
}

#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s006efa90 {
    virtual ~il2c_vc0_s006efa90();
};
#pragma intrinsic(_InterlockedExchangeAdd)
void f_47410(void* p, void* pContext);   // 0x00f47410
struct il2c_m1_006efa90 {
    __forceinline void f_s006efa90() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((void (__cdecl*)(void*))&f_47410)((void*)t1003);
        }
    }
};
struct il2c_m2_006efa90 {
    __forceinline void f_s006efa90() {
        int t1007;
        t1007 = (int)(*(int*)((char*)this));
        if (t1007 != (int)0) {
            DestroyVertexBufferEntry((void *)t1007);
        }
    }
};
// @ 0x006efa90
bool cEffectsRendererSystem::Shutdown() {
    int t1042, t1044, t1047, t1049;
    bool t1063;
    char* il2c_e1;
    char* il2c_e0;
    int t1002 = (int)this;
    ((il2c_m1_006efa90*)((int)(t1002 + 200060)))->f_s006efa90();
    ((il2c_m2_006efa90*)((int)(t1002 + 200064)))->f_s006efa90();
    il2c_e0 = (char*)t1002 + 200020;
    int t1012 = *(int*)il2c_e0;
    int t1014 = *(int*)(il2c_e0 + 4);
    memcpy((void*)t1012, (const void*)t1014, (unsigned int)((unsigned int)(((int)(*(int*)((char*)t1002 + 200024) - t1014)))));
    int t1022 = -((int)(((int)(t1014 - t1012)) >> 2));
    int t1023 = t1022 + t1022;
    *(int*)((char*)t1002 + 200024) += ((int)(t1023 + t1023));
    il2c_e1 = (char*)t1002 + 200040;
    int t1025 = *(int*)(il2c_e1 + 4);
    int t1026 = *(int*)il2c_e1;
    memcpy((void*)t1026, (const void*)t1025, (unsigned int)((unsigned int)(((int)(*(int*)((char*)t1002 + 200044) - t1025)))));
    int t1034 = -((int)(((int)(t1025 - t1026)) >> 2));
    int t1035 = t1034 + t1034;
    char* op1 = (char*)t1002 + 200044;
    *(int*)op1 += ((int)(t1035 + t1035));
    int t1037 = *(int*)t1002;
    if (t1037 != 0) {
        int t1040 = t1037 + 8;
        *(int*)t1002 = 0;
        _InterlockedDecrement((long volatile*)(t1040));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1040), 0)) < 1) {
            _InterlockedIncrement((long volatile*)(t1040));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1040), 0);
        }
    }
    int t1051 = *(int*)((char*)t1002 + 4);
    if (t1051 == 0) {
        t1063 = true;
        return t1063;
    }
    Release((cEffectsModelR *)t1051);
    if ((int)(*(int*)((char*)t1002 + 4)) == 0) {
        t1063 = true;
        return t1063;
    }
    int t1055 = *(int*)((char*)t1002 + 4);
    *(int*)((char*)t1002 + 4) = 0;
    int t1056 = *(int*)((char*)t1055 + 4);
    char* op2 = (char*)t1055 + 4;
    *(int*)op2 = (int)(t1056 + (-1));
    if (!(t1056 + (-1) == 0)) {
        t1063 = true;
        return t1063;
    }
    *(int*)((char*)t1055 + 4) = 1;
    delete (il2c_vc0_s006efa90*)t1055;
    t1063 = true;
    return t1063;
}

extern "C" unsigned char g_0140b2e4[];
extern "C" unsigned char g_01618d10[];
// @ 0x006efb90
void CreateEffectsRendererSystem()
{
    int t1001 = 0;
    int t1003 = (int)operator new[](200080, 16, (unsigned int)t1001, (char const *)g_0140b2e4, (int)t1001, (unsigned int)t1001, (char const *)t1001, (int)t1001);
    if (t1003 != t1001) {
        *(int*)t1003 = t1001;
        *(int*)((char*)t1003 + 4) = t1001;
        *(int*)((char*)t1003 + 200016) = t1001;
        *(int*)((char*)t1003 + 200020) = t1001;
        *(int*)((char*)t1003 + 200024) = t1001;
        *(int*)((char*)t1003 + 200028) = t1001;
        *(int*)((char*)t1003 + 200040) = t1001;
        *(int*)((char*)t1003 + 200044) = t1001;
        *(int*)((char*)t1003 + 200048) = t1001;
        *(int*)((char*)t1003 + 200060) = t1001;
        *(int*)((char*)t1003 + 200064) = t1001;
        *(int*)((char*)t1003 + 200068) = t1001;
    } else {
        t1003 = 0;
    }
    *(int*)g_01618d10 = t1003;
    t1001 = t1003;
    ((SP::cEffectsRendererSystem*)t1001)->Init();
}

// @ 0x006efc10
void DestroyEffectsRendererSystem()
{
    ((cERSDtor*)g_pEffectsRendererSystem)->Shutdown();
    delete (cERSDtor*)g_pEffectsRendererSystem;
    g_pEffectsRendererSystem = 0;
}

// Resize an active-index list to n entries (grow with zeros, or truncate).
static inline void ResizeIndexList(short** pBegin, unsigned n)
{
    short* b = pBegin[0];
    short* e = pBegin[1];
    unsigned size = (unsigned)(e - b);
    if (n > size) {
        unsigned short zero = 0;
        ((S8*)pBegin)->mb40((ushort*)e, n - size, &zero);
    } else {
        short* cut = b + n;
        MoveShorts(cut, e, (unsigned)((char*)e - (char*)e));
        pBegin[1] = e - (e - cut);
    }
}

// @ 0x006efc70
void Effects0B90::Pass2(unsigned flags, Region** pr, int arg)
{
    m1b0 = 0;
    m1b4 = 0;
    m37c = 0;
    m380 = 0;
    m384 = 0;
    unsigned want = 0;
    if (flags & 0x20000)
        want = 8;
    if (flags & 0x40000)
        want |= 0x40;
    if (!((const SP::cViewer*)*pr)->BeginUpdate())
        return;
    VShort* active = (VShort*)&m188;
    int i = 0;
    int count = (int)(active->mpEnd - active->mpBegin);
    int kept = 0;
    if (count > 0)
    for (; i < count; ++i) {
        ModelSlot* s = m174 + (unsigned short)m188[i];
        if (s->mActive) {
            if (s->mpModel->Update())
                ((Host3*)this)->Method7ac0(s);
            unsigned char fl = s->mFlags;
            bool match = (fl & want) == want;
            bool render = true;
            if (!(fl & 0x10)) {
                float minX = s->mMin[0], minY = s->mMin[1], minZ = s->mMin[2];
                float r = s->mScale * s->mpModel->mBoundingRadius;
                float maxX = s->mMax[0], maxY = s->mMax[1], maxZ = s->mMax[2];
                if (minX != g1533c74 && minX != -g1533c74) {
                    minX -= r;
                    minY -= r;
                    minZ -= r;
                    maxX += r;
                    maxY += r;
                    maxZ += r;
                }
                if (!match) {
                    render = false;
                } else {
                    float hi[3] = { maxX, maxY, maxZ };
                    float lo[3] = { minX, minY, minZ };
                    if (m260.FrustumTestSphere(lo, hi, 0x200) & 0x40)
                        render = false;
                }
            } else {
                render = match;
            }
            if (render)
                ((Host3*)this)->Method7b50(s);
            m188[kept++] = m188[i];
        } else {
            s->mInList = 0;
        }
    }
    unsigned size = (unsigned)(active->mpEnd - active->mpBegin);
    if ((unsigned)kept > size) {
        unsigned short zero = 0;
        ((S8*)active)->mb40((ushort*)active->mpEnd, (unsigned)kept - size, &zero);
    } else {
        active->Erase(active->mpBegin + (unsigned)kept, active->mpEnd);
    }
    ((const SP::cViewer*)*pr)->EndUpdate();
}

int g_16f96a0 = 0;                 // 0x016f96a0
extern Ident4x4_006eae40 g_16fa4f0;   // 0x016fa4f0 identity-style transform used by the particle passes
struct DrawPairSort_006efe90 {};
extern "C" void FUN_006ec7c0(P8* first, P8* last, DrawPairSort_006efe90 cmp);   // 0x006ec7c0 sort
static inline cSPVector3 AddVec3(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 SubVec3(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 ScaleVec3(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static inline cSPVector3 BoxCenter(const cSPBoundingBox& box) { return ScaleVec3(AddVec3(box.mMax, box.mMin), 0.5f); }
static inline float LengthSqVec3(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x006efe90
void Effects0B90::RenderTextureParticles(unsigned flags, Region* pr, int arg)
{
    m370 = 0;
    m374 = 0;
    m378 = 0;
    Ident4x4_006eae40 ident;
    ident.r[0].m = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    ident.r[1].m = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    ident.r[2].m = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    ident.r[3].m = _mm_setzero_ps();
    g_16fa38c |= 0x8000;
    g_softStateDirty |= 1;
    DAT_016f9238 = 1;
    g_16f96a0 = 4;
    g_16fa380 = &g_16fa4f0;
    g_16fa4f0 = ident;
    g_softStateDirty |= 0x10;
    CurrentColor() = g_whiteColor;
    for (int k = 0; k < 4; ++k)
        mLayerVecs[k].Clear();
    SP::cViewer* viewer = (SP::cViewer*)pr->a;
    cSPVector3 cam;
    viewer->GetCameraLocationInfo(&cam, 0, 0, 0);
    int kept = 0;
    for (int i = 0, count = (int)(m60 - m5c); i < count; ++i) {
        TexSlot* s = m48 + (unsigned short)m5c[i];
        if (s->mActive) {
            cSPVector3 d = SubVec3(BoxCenter(s->mBox), cam);
            float d2 = LengthSqVec3(d);
            float key = d2 + s->mSize * (s->mSize + d2 * 2.0f);
            if (s->mLayer < 4) {
                int bits = *(int*)&key;
                unsigned sortKey = (((unsigned)((bits >> 31) ^ (bits | 0x8000000f))) >> 4) + (((s->mSortBias - 8) & 0xf) * 0x10000000);
                P8 entry;
                entry.a = (int)sortKey;
                entry.b = (int)s;
                mLayerVecs[s->mLayer].push_back(entry);
            }
            if ((s->mFlags & 0x20) && s->mLayer > 0)
                mLayerFlags[s->mLayer] = 1;
            else if (s->mLayer > 0)
                mLayerFlags[s->mLayer] = 0;
            m5c[kept++] = m5c[i];
        } else {
            s->mInList = 0;
        }
    }
    VShort* active = (VShort*)&m5c;
    unsigned size = (unsigned)(active->mpEnd - active->mpBegin);
    if ((unsigned)kept > size) {
        unsigned short zero = 0;
        ((S8*)active)->mb40((ushort*)active->mpEnd, (unsigned)kept - size, &zero);
    } else {
        active->Erase(active->mpBegin + (unsigned)kept, active->mpEnd);
    }
    for (int k = 0; k < 4; ++k)
        FUN_006ec7c0(mLayerVecs[k].mpBegin, mLayerVecs[k].mpEnd, DrawPairSort_006efe90());
    ((S6*)this)->m470(0, flags, arg, (void*)pr->a);
    for (int k = 1; k < 4; ++k) {
        if (!mLayerVecs[k].empty() || m25c->Ready(k - 1)) {
            int pair[2] = { -1, -1 };
            m25c->Bind(k - 1, pair, 1);
            m24c->Copy(pr->a, 1, 1);
            m24c->SetRaster(pair, 1);
            if (mLayerFlags[k]) {
                cSPColorRGBA c(0.5f, 0.5f, 1.0f, 0.0f);
                m24c->SetClearColor(c);
            } else {
                cSPColorRGBA c(0.0f, 0.0f, 0.0f, 0.0f);
                m24c->SetClearColor(c);
            }
            m24c->Clear(1);
        }
        if (!mLayerVecs[k].empty())
            ((S6*)this)->m470(k, flags, arg, m24c);
    }
}

static inline void RefModelAdd(RefCountedModel* p) { if (p) ++*(int*)((char*)p + 4); }
static inline void RefModelRelease(void* p)
{
    if (p) {
        volatile int* rc = (volatile int*)((char*)p + 4);
        int n = (*rc += -1);
        if (n == 0) {
            *rc = 1;
            ((TFv_i)VFN(p, 0))(p, 1);
        }
    }
}

// The particle set list as the add path sees it: elements with a constructor, push_back inlined.
struct ModelSetVector : vectorCTex {
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    cModelParticleSet006e9b& operator[](unsigned n) { return *(cModelParticleSet006e9b*)(mpBegin + n); }
    void push_back(const cModelParticleSet006e9b& v)
    {
        cTextureParticleSet* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e)
                ((S5*)e)->m9330((void*)&v);
        } else
            DoInsertValue(e, *(const cTextureParticleSet*)&v);
    }
};

// @ 0x006f0320
bool cEffectsRenderer::AddTextureParticleSet(int id, const SetDesc* d, int* outIndex)
{
    EA::RefCountTemplate<int>* model = 0;
    MatPair material = { 0, 0 };
    if ((d->lo & d->hi) != 0xffffffff) {
        if (d->lo == 0x7f000000 && d->hi == 0)
            model = (EA::RefCountTemplate<int>*)g_pEffectsRendererSystem->mDebugModel.mpObject;
        else {
            // through a pointer: retail's CreateResource lives in another object file, so cl must not look into it here
            bool (cEffectsResources::*create)(unsigned, unsigned, Model98**) = &cEffectsResources::CreateResource;
            (mpResources.operator->()->*create)(d->lo, d->hi, (Model98**)&model);
        }
    }
    if (model == 0) {
        if (mUseDefaultModel)
            model = (EA::RefCountTemplate<int>*)g_pEffectsRendererSystem->mDebugModel.mpObject;
        else
            return false;
    }
    if (d->kind == 0xf) {
        const MatPair* entry = (const MatPair*)mpResources->FindEntry(d->lo2, d->hi2);
        if (entry)
            material = *entry;
        else {
            IMatMgr* manager = (IMatMgr*)SP::MaterialManager();
            int key = d->lo2;
            material.a = manager->Find(key);
        }
    }
    if (mTextureFreeIDs.empty()) {
        *outIndex = (int)((ModelSetVector&)mTextureParticleSets).size();
        ((ModelSetVector&)mTextureParticleSets).push_back(cModelParticleSet006e9b());
    } else {
        *outIndex = mTextureFreeIDs.back();
        mTextureFreeIDs.pop_back();
    }
    cModelParticleSet006e9b& set = ((ModelSetVector&)mTextureParticleSets)[*outIndex];
    uchar inActiveList = set.mInActiveList;
    set = cModelParticleSet006e9b();
    set.mStreamer = (uint)id;
    set.mDrawInfo = *(const cDrawInfo006e9b*)d;
    set.mModel = model;
    set.mMaterial = material.a;
    set.mMaterialInfo = material.b;
    set.mInActiveList = inActiveList;
    ((Host3*)this)->Method7ac0(&set);
    return true;
}

// The two references of a cSingleModel as smart pointers.
struct SingleModelRefs {
    AutoRefCount<EA::RefCountTemplate<int> > mModel;
    char mReserved04[0x60 - 0x04];
    AutoRefCount<IModelEntry> mOverride;    // +0x60
};
struct SingleModelVector : vectorCMod {
    unsigned size() const { return (unsigned)((cSingleModel*)mpEnd - (cSingleModel*)mpBegin); }
    cSingleModel& operator[](unsigned n) { return *((cSingleModel*)mpBegin + n); }
    void push_back(const cSingleModel& v) { FUN_006eeae0(*(const cModelParticleSet*)&v); }
};
static inline IModelEntry* FindModelEntry(cEffectsResources* resources, unsigned lo, unsigned hi)
{
    HIter it = resources->mModelHash.find(HKey(lo, hi));
    if (it.mpNode != resources->mModelHash.end().mpNode)
        return *(IModelEntry**)((char*)it.mpNode + 8);
    return 0;
}
// Puts the model for (lo, hi) into *out; false if there is none.
static inline bool LookupModel(cEffectsResources* resources, unsigned lo, unsigned hi, EA::RefCountTemplate<int>** out)
{
    if (lo == 0x7f000000 && hi == 0)
        *out = (EA::RefCountTemplate<int>*)g_pEffectsRendererSystem->mDebugModel.mpObject;
    else {
        // through a pointer, as in AddTextureParticleSet
        bool (cEffectsResources::*create)(unsigned, unsigned, Model98**) = &cEffectsResources::CreateResource;
        (resources->*create)(lo, hi, (Model98**)out);
    }
    return *out != 0;
}

// @ 0x006f05a0
bool cEffectsRenderer::AddModelParticleSet(unsigned lo, unsigned hi, int* outIndex, float initialSize)
{
    EA::RefCountTemplate<int>* model = 0;
    cEffectsResources* resources = mpResources;
    IModelEntry* entry = FindModelEntry(resources, lo, hi);
    int objID = 0;
    if (entry) {
        if (!entry->Lookup(lo, hi, &objID, initialSize))
            return false;
    } else {
        if ((lo & hi) == 0xffffffff || !LookupModel(resources, lo, hi, &model)) {
            if (!mUseDefaultModel)
                return false;
            model = (EA::RefCountTemplate<int>*)g_pEffectsRendererSystem->mDebugModel.mpObject;
        }
    }
    if (mFreeIDs.empty()) {
        ((SingleModelVector&)mModelBegin).push_back(cSingleModel());
        *outIndex = (int)((SingleModelVector&)mModelBegin).size() - 1;
    } else {
        int index = mFreeIDs.back();
        mFreeIDs.pop_back();
        ((cModelParticleSet&)((SingleModelVector&)mModelBegin)[index]).m6eac80((void*)&(const cSingleModel&)cSingleModel());
        *outIndex = index;
    }
    cSingleModel& set = ((SingleModelVector&)mModelBegin)[*outIndex];
    ((SingleModelRefs&)set).mModel = model;
    set.mInitialSize = initialSize;
    set.mMaterial = 0;
    set.mMaterialInfo = 0;
    set.mCullNode = 0;
    ((SingleModelRefs&)set).mOverride = entry;
    set.mObjID = objID;
    return true;
}

// @ 0x006f0890
bool Effects890::Shutdown()
{
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    ms->RemoveListener(this ? (void*)handler : 0, 0x6694879, (int)0xffffd8f1);
    m1b0 = 0;
    m1b4 = 0;
    if (m369) {
        IFlagSink* s = (IFlagSink*)Renderer_0067dd50();
        s->SetFlag(0x12);
        s->SetFlag(3);
        s->SetFlag(0x20);
        s->SetFlag(0x16);
    }
    m20 = 0;
    _ReadWriteBarrier();
    if (m28) {
        IObj3* t = m28;
        m28 = 0;
        t->Release3();
    }
    ((TextRenderer*)&mText)->Release();

    // clear four 8-byte-element vectors
    for (int i = 0; i < 4; i++) {
        V8* v = &mDrawLists[i];
        v->Erase(v->mpBegin, v->mpEnd);
    }

    VE70* sets = &mSets;
    sets->Erase(sets->mpBegin, sets->mpEnd);
    mAct.Erase(mAct.mpBegin, mAct.mpEnd);
    V70Owner* v174 = &mV174;
    v174->Erase(v174->mpBegin, v174->mpEnd);
    mFree.Erase(mFree.mpBegin, mFree.mpEnd);

    if (mViewer) {
        mViewer->Teardown();
        if (mViewer) {
            Viewer24* t = mViewer;
            mViewer = 0;
            t->sub.Release3();
        }
    }
    if (m360) {
        m360->Flush();
        if (m360) {
            IObj5* t = m360;
            m360 = 0;
            t->Release2();
        }
    }
    if (m364) {
        m364->Flush();
        if (m364) {
            IObj5* t = m364;
            m364 = 0;
            t->Release2();
        }
    }
    if (m24c) {
        m24c->Cleanup();
        SubObj* t = m24c;
        if (t) {
            t->Dtor();
            operator delete[](t);
        }
    }
    if (m250) {
        m250->Cleanup();
        SubObj* t = m250;
        if (t) {
            t->Dtor();
            operator delete[](t);
        }
    }
    if (m254) {
        m254->Cleanup();
        SubObj* t = m254;
        if (t) {
            t->Dtor();
            operator delete[](t);
        }
    }
    if (m40) {
        IObj1* t = m40;
        m40 = 0;
        t->Release1();
    }
    return true;
}

struct StageStateBits {   // one bit per sampler state: changed since the last flush
    unsigned mAddress : 4;
    unsigned mMagFilter : 1;
    unsigned mMinFilter : 1;
    unsigned mMipFilter : 1;
};
static inline const float& FloatValue(const Prop* property)
{
    return (property->flags & 0x30) ? **(const float* const*)property : *(const float*)property;
}
static inline bool GetFloatProperty(PropList* list, unsigned key, float& out)
{
    if (list) {
        Prop* property;
        if (list->Get(key, &property) && property->type == 0xd) {
            out = FloatValue(property);
            return true;
        }
    }
    return false;
}
// @ 0x006f0b90
__declspec(noinline) void Effects0B90::Render(unsigned flags, Region** pr, int arg)
{
    ViewIface* view = m1e0;
    if (view)
        view->SetView(*(int*)pr);
    TextureManager_0067ddc0()->SetTarget(m1e0);
    unsigned skip = flags & 0x10000;
    if (skip == 0) {
        StageStateBits* stageDirty = (StageStateBits*)g_samplerDirty;
        stageDirty[0].mMinFilter = 1;
        g_samplerState[6] = 2;
        stageDirty[0].mMagFilter = 1;
        g_samplerState[5] = 2;
        stageDirty[0].mMipFilter = 1;
        g_samplerState[7] = 2;
        stageDirty[1].mMinFilter = 1;
        g_samplerState[14 + 6] = 2;
        stageDirty[1].mMagFilter = 1;
        g_samplerState[14 + 5] = 2;
        stageDirty[1].mMipFilter = 1;
        g_samplerState[14 + 7] = 2;
        g_16fa38c |= 0x8000;
        DAT_016f9238 = 2;
        g_fogType = 0;
        gSoftStateDirty = (gSoftStateDirty & 0xfff1ffff) | 0x10000;
        D3DCaps* caps = GetD3DCAPS9();
        if (caps->c4 <= 0xfffe0000 || caps->cc <= 0xffff0000) {
            g_16fa38c |= 0x200000;
            g_r250 = 0;
        }
        if (caps->c4 <= 0xfffe0000) {
            g_renderDirty2 |= 0x20;
            g_r410 = 0;
        }
        g_16fa38c |= 0x10080;
        gRS_Mode = 4;
        g_16f9218 = 1;
        SetBlendMode(0x60005);
        g_16fa38c |= 0x60100;
        g_b21c = 1;
        DAT_016f9244 = 5;
        g_b240 = 0;
    }
    ((SP::FrustumBuilder*)&m260)->Build((char*)*(int*)pr + 0xc0);
    float nearDistance;
    if (GetFloatProperty((PropList*)::SP::sAppProperties, 0x13d7382, nearDistance))
        m260.SetA(nearDistance);
    if (GetFloatProperty((PropList*)::SP::sAppProperties, 0x63b0756, nearDistance))
        m260.SetA(nearDistance);
    if (flags & 4)
        DispatchWithAdditionalMaterial(flags, pr, arg);
    if ((flags & 2) && m188 != m18c)
        Pass2(flags, pr, arg);
    if ((flags & 1) && m5c != m60) {
        if (skip == 0) {
            g_16fa38c |= 0x10080;
            g_16f9218 = 0;
            gRS_Mode = 2;
            SetBlendMode(0x60005);
            g_16fa38c |= 0x60100;
            g_b21c = 1;
            DAT_016f9244 = 5;
            g_b240 = 0;
        }
        unsigned hi = flags & 0x4000000;
        if (hi || (flags & 0x2000000)) {
            float f = ::SP::sAppProperties->GetFloatProperty(0x637fee8);
            m250->Copy(*(int*)pr, 0, 0);
            if (hi)
                m250->SetA(m250->GetA() + f);
            else if (flags & 0x2000000)
                m250->SetB(m250->GetB() - f);
            const Region* source = (const Region*)pr;
            Region region;
            region.a = (int)m250;
            region.b = source->b;
            region.c = source->c;
            region.d = source->d;
            RenderTextureParticles(flags, &region, arg);
        } else
            RenderTextureParticles(flags, (Region*)pr, arg);
    }
    if (flags & 0x40)
        ((Host3*)this)->Method78b0((void*)flags, pr, arg);
    if (skip == 0) {
        g_16fa38c |= 0x10080;
        g_16f9218 = 1;
        gRS_Mode = 2;
        SetBlendMode(0x10002);
        g_16fa38c |= 0x40100;
        g_b21c = 0;
        DAT_016f9244 = 8;
    }
    if ((flags & 0x80) && m44->m110)
        ((S6*)this)->m030((int)flags, (int)pr, arg);
    if (skip == 0) {
        g_16fa38c |= 0x8000;
        DAT_016f9238 = 2;
    }
}

// @ 0x006f0fb0
bool Effects0FB0::AddParticleSet(int id, const SetDesc* d, int* outIndex)
{
    int materialInfo = 0;
    ImageRef texture1;
    ImageRef texture2;
    int material;

    if (d->kind == 0xf) {
        const MatPair* entry = m40->Find(d->lo, d->hi);
        if (entry) {
            material = entry->a;
            materialInfo = entry->b;
        } else {
            IMatMgr* manager = (IMatMgr*)SP::MaterialManager();
            int key = d->lo;
            material = manager->Find(key);
        }
        if (material == 0)
            return false;
        unsigned __int64 imageId = d->id2;
        if (imageId != (unsigned __int64)-1) {
            if (imageId == 0x7f000000)
                texture1.Assign(*DefaultImage());
            else {
                texture1.Assign(m40->GetImg((int)imageId, (int)(imageId >> 32)));
                if (texture1.p) {
                    unsigned group = (unsigned)(d->id2 >> 32);
                    if ((group & 0xc0000000) == 0x40000000 && (group & 0xff00) == 0x2800) {
                        IResMgr* manager = (IResMgr*)SP::TextureManager();
                        int low = d->lo2;
                        unsigned mapGroup = (group & 0xffff00ff) | 0x2c00;
                        texture2.Assign(manager->Get(low, mapGroup, 0));
                    }
                }
            }
        }
    } else {
        if (d->fl & 3)
            material = mMat84[d->kind];
        else
            material = mMatC4[d->kind];
        if (d->id != (unsigned __int64)-1) {
            if (d->id == 0x7f000000)
                texture1.Assign(*DefaultImage());
            else {
                int low = d->lo;
                int high = d->hi;
                texture1.Assign(((IResMgr*)SP::TextureManager())->Get(low, high, 0));
            }
        }
        if (d->id2 != (unsigned __int64)-1) {
            if (d->id2 == 0x7f000000)
                texture2.Assign(*DefaultImage());
            else {
                int low = d->lo2;
                int high = d->hi2;
                texture2.Assign(((IResMgr*)SP::TextureManager())->Get(low, high, 0));
            }
        }
        if (material == 0 || (!m1e4 && texture1.p == 0))
            return false;
    }

    if (mFreeBegin == mFreeEnd) {
        V_006f0810& sets = (V_006f0810&)mSetsBegin;
        *outIndex = (int)(sets.e - (E70*)sets.b);
        sets.push((int)&(const E70&)E70());
    } else {
        evec<int>& freeList = (evec<int>&)mFreeBegin;
        *outIndex = freeList.back();
        freeList.pop_back();
    }
    E70& set = mSetsBegin[*outIndex];
    unsigned char inActiveList = ((TextureParticleSetFields&)set).mInActiveList;
    set.Assign(&(const E70&)E70());
    ((TextureParticleSetFields&)set).mStreamer = (uint)id;
    *(SetDesc*)&((TextureParticleSetFields&)set).mResourceIDLow = *d;
    ((ImageRef&)((TextureParticleSetFields&)set).mTexture1).Assign(texture1.p);
    ((ImageRef&)((TextureParticleSetFields&)set).mTexture2).Assign(texture2.p);
    ((TextureParticleSetFields&)set).mMaterial = material;
    ((TextureParticleSetFields&)set).mMaterialInfo = materialInfo;
    ((TextureParticleSetFields&)set).mInActiveList = inActiveList;
    return true;
}

// @ 0x006f13a0
void cEffectsRendererLayer::RenderMainEffectsLayer(unsigned flags, unsigned type, int a, int b)
{

    if (AppProperties()->mConfig->m0c == 0)
        return;
    if (mAt2c == 0)
        mAt2c = ((IEffectsMgr*)SP::EffectsManager())->GetDefault();
    unsigned t = type;
    if (flags == 0 || (flags & 0x6000000) != 0) {
        flags |= 0xff;
        mAt354 = b;
        if (t - 3 > 29) {
            mAt354 = 0;
            return;
        }
    } else {
        mAt354 = b;
        if (t - 3 > 29) {
            mAt354 = 0;
            return;
        }
    }
    switch (t) {
    case 3:
        if (flags & 0x28) {
            ((CCreature*)((char*)this - 0x18))->m8810((uint*)flags, (void**)a, (uint*)b);
            mAt354 = 0;
            return;
        }
        break;
    case 6:
    case 18:
    case 19:
    case 24:
    case 28:
        if (flags & 0x47) {
            ((Effects0B90*)((char*)this - 0x18))->Render(flags, (Region**)a, b);
            mAt354 = 0;
            return;
        }
        break;
    case 22:
        if (mAt344 && (flags & 0x20))
            mAt344->Render(flags, type, a, b);
        if (mAt34c && (flags & 0x10) && !mAt34c->Ready())
            mAt34c->Render(flags, type, a, b);
        break;
    case 32:
        if (mAt34c && (flags & 0x10) && mAt34c->Ready())
            mAt34c->Render(flags, type, a, b);
        break;
    default:
        break;
    }
    mAt354 = 0;
}

// @ 0x006f1510
void EltVector::Insert(Elt* pos, const Elt* val)
{
    if (mpEnd != mpCapacity) {
        const Elt* v = val;
        if (v >= pos && v < mpEnd)
            ++v;
        Elt* e = mpEnd;
        if (e)
            new (e) Elt(e[-1]);
        EltCopyBackward(pos, mpEnd - 1, mpEnd);
        *pos = *v;
        ++mpEnd;
        return;
    }
    int n = (int)(mpEnd - mpBegin);
    int newCap = n ? n * 2 : 1;
    Elt* newMem = newCap ? (Elt*)operator new[](newCap * sizeof(Elt), "Graphics", 0, 0,
                                       "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                           : 0;
    Elt* newEnd = EltUninitCopy(mpBegin, pos, newMem);
    EltDestroyRange(mpBegin, pos, newMem);
    if (newEnd)
        new (newEnd) Elt(*val);
    Elt* e = mpEnd;
    Elt* tail = EltUninitCopy(pos, e, newEnd + 1);
    EltDestroyRange(pos, e, newEnd + 1);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
    mpCapacity = newMem + newCap;
    mpBegin = newMem;
    mpEnd = tail;
}

struct C_006ec730_s006f16c0 { int FUN_006ec730(); };
void __cdecl FUN_00f47380(...) throw();
struct G0_006f16c0 {
    int v_l204[48];
    __forceinline G0_006f16c0(int& t1012) {
        t1012 = (int)((C_006ec730_s006f16c0*)((int)((int)&v_l204)))->FUN_006ec730();
    }
    __forceinline ~G0_006f16c0() {
        int t1020;
        int t1021;
        int t1022;
        int t1023;
        t1020 = (int)((*(int*)&v_l204[3]));
        t1021 = (int)((*(int*)&v_l204[1]));
        t1022 = (int)(t1020 - t1021);
        t1023 = (int)(t1022 & (int)(-2));
        if (t1023 > (int)2) {
            if (t1021 != (int)0) {
                if (t1021 != (*(int*)&v_l204[5])) {
                    FUN_00f47380((unsigned int)(t1021));
                }
            }
        }
    }
};
// @ 0x006f16c0
__declspec(noinline) void EltVector::PushBack()
{
    int t1012;
    int t1004 = *(int*)&mpEnd;
    if ((unsigned int)t1004 < (unsigned int)mpCapacity) {
        *(int*)&mpEnd = (t1004 + 192);
        if (t1004 == 0) {
            return;
        }
        ((C_006ec730_s006f16c0*)t1004)->FUN_006ec730();
        return;
    }
    {
        G0_006f16c0 o0(t1012);
        ((EltVector*)this)->Insert((Elt *)(*(int*)&mpEnd), (Elt const *)t1012);
    }
}

struct C_006ebd20_s006f1770 { void FUN_006ebd20(unsigned int, unsigned int); };
// @ 0x006f1770
bool PSetOwner::AddParticleSet(wchar_t* name, int b, int c, float d, unsigned* out)
{
    if (((int)(*(int*)((char*)this + 568))) != *(int*)((char*)this + 572)) {
        *(int*)(char*)out = (int)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)this + 572)))) - 4))));
        *(int*)((char*)this + 572) += (-4);
    } else {
        *(int*)(char*)out = (int)(((int)(((int)(((int)(*(int*)((char*)this + 552))) - *(int*)((char*)this + 548))) / 192)));
        ((EltVector*)(((int)((int)this + 548))))->PushBack();
    }
    int t1021 = *(int*)(char*)out;
    int t1025 = ((int)(((int)(t1021 + ((int)(t1021 << 1)))) << 6)) + *(int*)((char*)this + 548);
    int t1026 = *(int*)((char*)t1025 + 4);
    int t1027 = t1025 + 4;
    if (t1026 != (int)name) {
        if (t1026 != *(int*)((char*)t1027 + 4)) {
            *(unsigned short*)t1026 = (unsigned short)(0);
            *(int*)((char*)t1027 + 4) = (int)(((int)(*(int*)t1027)));
        }
        int t1030 = (int)name;
        if (*(unsigned short*)(char*)name != 0) {
            do {
                t1030 = t1030 + 2;
            } while (*(unsigned short*)t1030 != 0);
        }
        ((C_006ebd20_s006f1770*)t1027)->FUN_006ebd20((unsigned int)name, (unsigned int)(((int)((int)name + ((int)(((int)(((int)(t1030 - (int)name)) >> 1)) * 2))))));
    }
    *(int*)((char*)t1025 + 160) = (int)b;
    *(int*)((char*)t1025 + 164) = (int)c;
    *(float*)((char*)t1025 + 168) = (float)(((float)((float)d)));
    return true;
}

// @ 0x006f1840
void __stdcall Forward1840(int a, int b)
{
    FUN_00a7bca0(a, b);
}

extern "C" void ZoneObject_delete(void* p) throw(...);   // UTFSpore_Win32/ZoneObject.cpp
struct SwarmType_006f1860 : SwarmObj {
    int mnRefCount;   // +0x04
    SwarmType_006f1860();   // 0x00a7bb80
    static void* operator new(size_t size, const char* name, int flags, int debugFlags, const char* file, int line) { return ZoneObjectNew(size, name, flags, debugFlags, file, line); }
    static void operator delete(void* memory, const char*, int, int, const char*, int) { ZoneObject_delete(memory); }   // retail merged the two at 0x00926060
};
// @ 0x006f1860
bool cEffectsResources::ResourceInfoInit()
{
    mpManager = (ResMgr*)SP::TextureManager();
    mpField54 = SP::TextureManager();
    mpMaterial = (MaterialVt*)SP::MaterialManager();
    if (mpManager) {
        if (!(mpManager->GetSwarmType(0xea5118b0, -1))) {

            SwarmGuard guard(new ("Swarm", 0, 0, 0, 0) SwarmType_006f1860());
            mpManager->AddSwarm(1, guard.get(), 0);
        }
    }
    return true;
}

// @ 0x006f1950
int Owner1950::Call(int idx, int a, int b, int c)
{
    mArray[idx]->v1(a, b, c);
    return 1;
}

// @ 0x006f1a30
Node18* __stdcall Alloc18(Node18* src)
{    Node18* p = (Node18*)operator new[](0x18, "Graphics", 0, 0, kAllocatorFile, 0xd1);
    new (p) Node18(*src);
    p->mpNext = 0;
    return p;}

struct ResKey_006f1b60 : ResKey3 {
    ResKey_006f1b60(unsigned i, unsigned t, unsigned g) { instance = i; type = t; group = g; }
};
// @ 0x006f1b60
bool cEffectsResources::LookupAndUse(unsigned a, unsigned b, ResSub** out, unsigned index)
{
    ResKey_006f1b60 key(a, gTypeTable[index], b);

    ResGuard res;
    if (mpManager->Lookup(&key, res.addr(), 0, 0, 0, 0)) {
        *out = res.get() ? &res.get()->mSub : 0;
        (*out)->s2();
        return true;
    }
    return false;
}

struct EffectModel_006f1c40 {
    int mData[0x26];
    EffectModel_006f1c40();   // 0x006ebf50
};
// @ 0x006f1c40
bool cEffectsResources::CreateResource(unsigned a, unsigned b, Model98** out)
{
    RefGuard refA;
    RefGuard refB;
    ResKey3 key;
    key.instance = a;
    key.type = 0xe6bce5;
    key.group = b;

    if (!mpManager->Lookup2(&key, refB.addr(), refA.addr(), 0, 0, 0, 0, 0))
    {
        key.type = 0x2f4e681b;
        refA.reset();
        refB.reset();
        if (!mpManager->Lookup2(&key, refB.addr(), refA.addr(), 0, 0, 0, 0, 0))
            return false;
    }

    *out = (Model98*)new ("Graphics", 0, 0, 0, 0) EffectModel_006f1c40();
    if (refA.get())
    {
        FUN_006ac0a0(4, (CacheHolder*)(refA.get()));
        ((cEffectsModel*)*out)->UpdateFromResource((int*)refA.get());
    }
    else
    {
        (*out)->LoadFrom((RefObj*)refB.get());
    }
    return true;
}

// ---- helpers of the SPEngine/SPGraphicsEffectsRenderer object carried over from _at_006f0000.cpp ----

namespace port_006f1770 {

#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange, _InterlockedIncrement, _InterlockedExchangeAdd)

extern unsigned gKeyHigh;          // 0x01533f68

static const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

struct IVt {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

struct RefObj0 {
    virtual void AddRef();
    long mRefCount;                    // +0x04
};

struct RefObjA {
    virtual void Destroy(int flags);
    long mRefCount;                    // +0x04
    void Release()
    {
        long* pc = &mRefCount;
        long n = _InterlockedDecrement(pc);
        if (n == 0)
        {
            _InterlockedExchange(pc, 1);
            Destroy(1);
        }
    }
};

struct ResSub {
    virtual void s0();                 // AddRef
    virtual void s1();                 // Release
    virtual void s2();                 // AddRef (lookup result)
    virtual void s3();                 // Release (cleared from the list)
};

struct EaBoolTag { bool b; };

struct HtMapped {
    void*     mValue;
    RefObjA*  mpRef;
    HtMapped() : mValue(0), mpRef(0) {}
    ~HtMapped();
};
struct HtValue {
    HtValue(unsigned key, const HtMapped& m);
    unsigned  mKey;                    // +0x00
    void*     mValue;                  // +0x04
    RefObjA*  mpRef;                   // +0x08
    ~HtValue();
};
struct HtNode  { unsigned mKey; void* mValue; void* mRef; HtNode* mpNext; };
struct HtIter  { HtNode* node; HtNode** bucket; HtIter() {} HtIter(const HtIter& o) : node(o.node), bucket(o.bucket) {} };
struct HInsertResult { HtNode* node; HtNode** bucket; bool inserted; char pad[3]; };
struct HtTable {
    unsigned   mHash;                  // +0x00
    HtNode**   mBuckets;               // +0x04
    unsigned   mBucketCount;           // +0x08
    unsigned   mElementCount;          // +0x0c
    HtIter find_00685f30(const unsigned& key);                          // 0x00685f30
    HInsertResult insert(const HtValue& value, EaBoolTag flag);              // 0x006f21b0
    void FreeBuckets(unsigned buckets, unsigned count);
    __declspec(noinline) unsigned* FindOrInsert2(const unsigned* key);
};

struct Key8 { unsigned lo, hi; };
union Key8Bits { unsigned long long q; Key8 k; };
struct HtMappedB {
    ResSub*   mpRef;
    HtMappedB() : mpRef(0) {}
    ~HtMappedB() { if (mpRef) mpRef->s1(); }
};
struct HtValueB {
    Key8      mKey;                    // +0x00
    ResSub*   mpRef;                   // +0x08
    unsigned  mPad0c;                  // +0x0c
    HtValueB(const Key8& key, const HtMappedB& m);
    ~HtValueB();
};
struct HtNodeB { unsigned mKeyLo, mKeyHi; void* mValue; unsigned mPad0c; HtNodeB* mpNext; };
struct HtIterB { HtNodeB* node; HtNodeB** bucket; HtIterB() {} HtIterB(const HtIterB& o) : node(o.node), bucket(o.bucket) {} };
struct HInsertResultB { HtNodeB* node; HtNodeB** bucket; bool inserted; char pad[3]; };
struct HtTableB {
    unsigned   mHash;                  // +0x00
    HtNodeB**  mBuckets;               // +0x04
    unsigned   mBucketCount;           // +0x08
    unsigned   mElementCount;          // +0x0c
    char       mPolicy[0x10];          // +0x10
    __forceinline HtIterB findA(const Key8& key) { const ::HIter it = ((::HashMapBase*)this)->find((const ::HKey&)key); return *(const HtIterB*)&it; }   // 0x00a7bf40
    HInsertResultB insertA(const HtValueB& value, EaBoolTag flag);           // 0x006f1e50
    __declspec(noinline) ResSub** FindOrInsert(const Key8* key);
};

inline HtMapped::~HtMapped()
{
    RefObjA* p = mpRef;
    if (p)
    {
        long n = _InterlockedDecrement(&p->mRefCount);
        if (n == 0)
        {
            _InterlockedExchange(&p->mRefCount, 1);
            p->Destroy(1);
        }
    }
}
inline HtValue::HtValue(unsigned key, const HtMapped& m) : mKey(key), mValue(m.mValue), mpRef(m.mpRef)
{
    if (mpRef)
        _InterlockedIncrement(&mpRef->mRefCount);
}
inline HtValue::~HtValue()
{
    if (mpRef)
        mpRef->Release();
}
inline HtValueB::HtValueB(const Key8& key, const HtMappedB& m) : mKey(key), mpRef(m.mpRef)
{
    if (mpRef)
        mpRef->s0();
}
inline HtValueB::~HtValueB()
{
    if (mpRef)
        mpRef->s1();
}

struct Node10_s006f20a0 {
    unsigned m0;                       // +0x00
    unsigned m4;                       // +0x04
    RefObj0* mpRef;                    // +0x08
    Node10_s006f20a0* mpNext;                    // +0x0c
    Node10_s006f20a0(const Node10_s006f20a0& src);
};
inline Node10_s006f20a0::Node10_s006f20a0(const Node10_s006f20a0& src)
{
    m0 = src.m0;
    m4 = src.m4;
    mpRef = src.mpRef;
    if (mpRef)
        _InterlockedIncrement(&mpRef->mRefCount);
}

struct VdStream { int type; int a; int b; };
struct VtxDesc  { char pad[0xc]; unsigned short count; char pad2[0x20 - 0xe]; VdStream streams[1]; };
struct VdState  { VtxDesc* GetVertexDescriptor(); };   // 0x011edcd0 thiscall (ecx = state)

struct PtrVec {
    ResSub** begin; ResSub** end; ResSub** cap;      // +0x00/+0x04/+0x08
    void DoInsertValue(ResSub** pos, ResSub* const& v);   // 0x006ec4a0
    void push_back(ResSub* v) { if (end < cap) *end++ = v; else DoInsertValue(end, v); }
    void erase(ResSub** first, ResSub** last)
    {
        memcpy(first, last, (char*)end - (char*)last);
        end = end - (last - first);
    }
    void clear() { erase(begin, end); }
};
struct IntVec {
    int* begin; int* end; int* cap;
    void erase(int* first, int* last)
    {
        memcpy(first, last, (char*)end - (char*)last);
        end = end - (last - first);
    }
    void clear() { erase(begin, end); }
};

struct BigVt {
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
};
struct SubVt {
    virtual void u0(); virtual void u1();
};
struct Model5c {
    virtual void c0();
    virtual void c1();
    char     pad8[0x5c - 0x04];
    void*    mp5c;                     // +0x5c
    void*    mp60;                     // +0x60
    void*    mp64;                     // +0x64
    void*    mp68;                     // +0x68
    BigVt*   mp6c;                     // +0x6c
};
struct KeyedVt {
    virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3();
    virtual void k4(); virtual void k5(); virtual void k6(); virtual void k7();
    virtual void k8();
    virtual bool Contains(unsigned key);                                                 // +0x24
};
struct MaterialVt {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void m8(); virtual void m9();
    virtual void* LookupDesc(unsigned key);                                              // +0x28
};
struct EffectsRenderer {
    char        pad0[0x0c];
    KeyedVt*    mpKeyed;               // +0x0c
    char        pad10[0x3c - 0x10];
    HtTable     mTable3c;              // +0x3c
    char        pad4c[0x50 - 0x4c];
    void*       mpManager;             // +0x50
    void*       mpField54;             // +0x54
    MaterialVt* mpMaterial;            // +0x58
    Model5c*    mpModel;               // +0x5c
    PtrVec      mObjVec;               // +0x60
    char        pad6c[0x74 - 0x6c];
    IntVec      mFreeVec;              // +0x74
    char        pad80[0x88 - 0x80];
    HtTable     mTable88;              // +0x88

    __declspec(noinline) int  ClassifyVertexDesc(unsigned key, unsigned unused, unsigned a); // 0x006f1f20
    __declspec(noinline) int  ContainsKey(unsigned key);               // 0x006f2000
    __declspec(noinline) bool ClearAll();                              // 0x006f2620
};

struct HashNode {
    char pad0[8];
    IVt* mpAt8;      // +0x08
    void* pC;        // +0x0c
    HashNode* mpNext;// +0x10
};
__declspec(noinline) void __stdcall FreeBucketList(HashNode** table, unsigned int count);

struct RefHolder4 {
    char pad0[4];
    RefObjA* mpRef;                    // +0x04
    __declspec(noinline) void Release();
};
struct RefHolder8 {
    char pad0[8];
    RefObjA* mpRef;                    // +0x08
    __declspec(noinline) void Release();
};

// ---- 0x006f1df0 -------------------------------------------------------------
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s006f1df0 {
    __forceinline int il2c_release4_s006f1df0() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s006f1df0();
};
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
// @ 0x006f1df0
void RefHolder4::Release()
{
    if ((*(int*)&mpRef) != 0) {
        ((il2c_vc0_s006f1df0*)mpRef)->il2c_release4_s006f1df0();
    }
}

// ---- 0x006f1e20 -------------------------------------------------------------
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s006f1e20 {
    __forceinline int il2c_release4_s006f1e20() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s006f1e20();
};
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
// @ 0x006f1e20
void RefHolder8::Release()
{
    if ((*(int*)&mpRef) != 0) {
        ((il2c_vc0_s006f1e20*)mpRef)->il2c_release4_s006f1e20();
    }
}

// ---- 0x006f1f20 -------------------------------------------------------------
struct il2c_vc0_s006f1f20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct C_00685f30_s006f1f20 { void FUN_00685f30(unsigned int, unsigned int); };
// @ 0x006f1f20
int EffectsRenderer::ClassifyVertexDesc(unsigned key, unsigned, unsigned a)
{
    int x4;
    int t1018;
    if ((int)a == 0) {
        int x12;
        int t1010 = (int)this + 136;
        *(int*)&(x12) = (int)key;
        ((C_00685f30_s006f1f20*)t1010)->FUN_00685f30((unsigned int)(((int)((int)&x4))), (unsigned int)(((int)((int)&x12))));
        if ((int)x4 != *(int*)((char*)(((int)(*(int*)((char*)t1010 + 4)))) + (((int)(*(int*)((char*)t1010 + 8))))*4)) {
            t1018 = *(int*)((char*)x4 + 4);
        } else {
            t1018 = (int)((il2c_vc0_s006f1f20*)mpMaterial)->s10((int)key);
        }
        if (t1018 != 0) {
            int t1024 = *(int*)((char*)t1018 + 4);
            if ((*(int*)((char*)(((int)(*(int*)((char*)t1018 + 4)))) + 8) & 1048576) != 0) {
                int t1025 = (int)((EmbeddedStateView*)(((int)(*(int*)((char*)t1018 + 4)))))->SetVertexDescriptor();
                int t1028 = *(unsigned short*)((char*)t1025 + 12);
                unsigned char t1029 = 0;
                *(unsigned char*)&(x4) = (unsigned char)t1029;
                *(unsigned char*)&(x12) = (unsigned char)t1029;
                if (t1028 > 0) {
                    int t1030 = t1028;
                    int t1031 = t1025 + 32;
                    do {
                        if (((int)(*(int*)t1031)) == 2) {
                            t1029 = (unsigned char)(1);
                        }
                        if (((int)(*(int*)t1031)) == 19) {
                            *(unsigned char*)&(x4) = (unsigned char)(1);
                        } else if (*(int*)t1031 == 5) {
                            *(unsigned char*)&(x12) = (unsigned char)(1);
                        }
                        t1031 = t1031 + 12;
                        t1030 = t1030 - 1;
                    } while (t1030 != 0);
                    if (t1029 != 0) {
                        if ((unsigned char)x12 != (unsigned char)0) {
                            return ((int)(unsigned char)((int)((unsigned char)x4) != (int)((unsigned char)0)) + 3);
                        }
                        return 2;
                    }
                }
            }
        }
    }
    return a;
}

// ---- 0x006f2000 -------------------------------------------------------------
// @ 0x006f2000
int EffectsRenderer::ContainsKey(unsigned key)
{
    HtTable* t = &mTable3c;
    HtNode* end = t->mBuckets[t->mBucketCount];
    if (t->find_00685f30(key).node == end)
    {
        if (!mpKeyed->Contains(key))
            return 0;
    }
    return 1;
}

// ---- 0x006f20a0 -------------------------------------------------------------
__declspec(noinline) Node10_s006f20a0* __stdcall Alloc10(Node10_s006f20a0* src);
// @ 0x006f20a0
Node10_s006f20a0* __stdcall Alloc10(Node10_s006f20a0* src)
{
    Node10_s006f20a0* p = (Node10_s006f20a0*)operator new[](0x10, "Graphics", 0, 0, kAllocatorFile, 0xd1);
    if (p)
        new (p) Node10_s006f20a0(*src);
    p->mpNext = 0;
    return p;
}

// ---- 0x006f20f0 -------------------------------------------------------------
// @ 0x006f20f0
ResSub** HtTableB::FindOrInsert(const Key8* key)
{
    {
        HtIterB it = findA(*key);
        HtNodeB** pe = mBuckets + mBucketCount;
        HtNodeB* en = *pe;
        if (it.node != en)
            return (ResSub**)((char*)it.node + 8);
    }
    HtMappedB m;
    HtValueB v(*key, m);
    EaBoolTag tag; tag.b = false;
    HInsertResultB r = insertA(v, tag);
    return (ResSub**)((char*)r.node + 8);
}

// ---- 0x006f2270 -------------------------------------------------------------
// @ 0x006f2270
void __stdcall FreeBucketList(HashNode** table, unsigned int count)
{
    HashNode* cur = 0;
    for (unsigned int i = 0; i < count; ++i) {
        HashNode* n = table[i];
        while (n) {
            cur = n;
            n = n->mpNext;
            IVt* p = cur->mpAt8;
            if (p)
                p->v0();
            operator delete[](cur);
        }
        table[i] = 0;
    }
}

} // namespace port_006f1770

// @ 0x006f2050
void* cEffectsResources::FindEntry(unsigned key, unsigned)
{
    HtTable* t = &mTable88;
    unsigned k = key;
    HtIter it = t->find(k);
    if (it.node != t->mBuckets[t->mBucketCount])
        return (char*)it.node + 4;
    return 0;
}

// @ 0x006f2310
bool cEffectsResources::InsertEntry(unsigned index, unsigned b, unsigned c, int* out)
{
    ResSub* obj = 0;
    if ((b & c) != 0xffffffff)
        LookupAndUse(b, c, &obj, index);
    if (!obj)
        return false;

    if (mFreeVec.empty())
    {
        mObjVec.push_back(obj);
        *out = mObjVec.size() - 1;
    }
    else
    {
        int slot = mFreeVec.back();
        mFreeVec.pop_back();
        mObjVec.begin[slot] = obj;
        *out = slot;
    }
    return true;
}

// globals this file uses, with the values the game starts with
char g13ec47c = 0;  // 0x013ec47c
void* g15ddc84 = 0;  // 0x015ddc84
void* g1618d10 = 0;  // 0x01618d10
int g_16f9240 = 0;  // 0x016f9240
int g_r410 = 0;  // 0x016f9250
float g_16f96a8 = 0.0f;  // 0x016f96a8
Ident4x4_006eae40 g_16fa4f0;  // 0x016fa4f0
extern "C" int g140afc4 = 1065353216;  // 0x0140afc4
extern "C" int g_16f921c = 0;  // 0x016f921c
extern "C" RwRGBARealTag g_140aef8 = {1.0f, 1.0f, 1.0f, 1.0f};  // 0x0140aef8
extern "C" float g_16f96b4 = 0.0f;  // 0x016f96b4

// @ 0x006e93d0
template C9230* eastl::uninitialized_copy_ptr<C9230>(C9230*, C9230*, C9230*);

// @ 0x006eba70
template RenderEntity* eastl::uninitialized_copy_ptr<RenderEntity>(RenderEntity*, RenderEntity*, RenderEntity*);

// @ 0x01210980 __unwindfunclet$??$uninitialized_copy_ptr@UC9230@@@eastl@@YAPAUC9230@@PAU1@00@Z$0
// (the unwind funclet the compiler emits for the function at 0x006e93d0)

__forceinline void SystemHelpers::InitDescs(int a) { ((S8*)this)->mf10(a); }
__forceinline void* Ext::r6f2050(int a, int b) { return ((cEffectsResources*)this)->FindEntry(a, b); }
__forceinline MatPair* MatCache::Find(int lo, int hi) { return (MatPair*)((cEffectsResources*)this)->FindEntry(lo, hi); }

// @ 0x0120f030 __unwindfunclet$?Initialise@PreviewHost_006e7450@@QAE_NE@Z$0
// (the unwind funclet the compiler emits for the function at 0x006e7450)

// @ 0x0120f420 __unwindfunclet$?CreateResource@cEffectsResources@@QAE_NIIPAPAUModel98@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006f1c40)

// @ 0x0120f3d0 __unwindfunclet$?ResourceInfoInit@cEffectsResources@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x006f1860)

// Retail cleanup group 0x0120f230 (FuncInfo 0x14fcebc): the unwind funclets of this constructor. Each member
// is named for the destructor address its funclet calls; sizes only place the members.
// Callees under the names their definitions use.
struct C_004e1bf0 { void FUN_004e1bf0(); };                              // SPGonzago/SmallFunctions.cpp
struct TemplateRef_af30_s007a_9610 { void* p; void Rel(); };             // SPEngine/SmallFunctions.cpp
struct S_007c6190 { void f(); };                                         // SPEngine/MoreSmallFunctions.cpp
struct S_00a16a20 { void f(); };                                         // SPAudio/SmallFunctions.cpp
void __fastcall FreeArrayBlock(void** block);                            // 0x007a41a0

struct ArrayPart_0120f230_N0_005725f0 {
    unsigned char mUnmodeled[8];
    ArrayPart_0120f230_N0_005725f0();
    ~ArrayPart_0120f230_N0_005725f0();
};

struct ArrayPart_0120f230_N1_007c6190 {
    unsigned char mUnmodeled[4];
    ArrayPart_0120f230_N1_007c6190();
    __forceinline ~ArrayPart_0120f230_N1_007c6190() { ((S_007c6190*)this)->f(); }
};

struct ArrayPart_0120f230_N2_00a16a20 {
    unsigned char mUnmodeled[4];
    ArrayPart_0120f230_N2_00a16a20();
    __forceinline ~ArrayPart_0120f230_N2_00a16a20() { ((S_00a16a20*)this)->f(); }
};

struct ArrayPart_0120f230_N3_006e9990 {
    unsigned char mUnmodeled[36];
    ArrayPart_0120f230_N3_006e9990();
    __forceinline ~ArrayPart_0120f230_N3_006e9990() { ((C9990*)this)->C9990::~C9990(); }
};

struct ArrayPart_0120f230_N4_007a9610 {
    unsigned char mUnmodeled[8];
    ArrayPart_0120f230_N4_007a9610();
    __forceinline ~ArrayPart_0120f230_N4_007a9610() { ((TemplateRef_af30_s007a_9610*)this)->Rel(); }
};

struct ArrayPart_0120f230_N5_006ec1f0 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N5_006ec1f0();
    ~ArrayPart_0120f230_N5_006ec1f0();
};

struct ArrayPart_0120f230_N6_007a41a0 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N6_007a41a0();
    __forceinline ~ArrayPart_0120f230_N6_007a41a0() { FreeArrayBlock((void**)this); }
};

struct ArrayPart_0120f230_N7_004e1bf0 {
    unsigned char mUnmodeled[148];
    ArrayPart_0120f230_N7_004e1bf0();
    __forceinline ~ArrayPart_0120f230_N7_004e1bf0() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }
};

struct ArrayPart_0120f230_N8_007a41a0 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N8_007a41a0();
    __forceinline ~ArrayPart_0120f230_N8_007a41a0() { FreeArrayBlock((void**)this); }
};

struct ArrayPart_0120f230_N9_006ebc50 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N9_006ebc50();
    ~ArrayPart_0120f230_N9_006ebc50();
};

struct ArrayPart_0120f230_N10_007a41a0 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N10_007a41a0();
    __forceinline ~ArrayPart_0120f230_N10_007a41a0() { FreeArrayBlock((void**)this); }
};

struct ArrayPart_0120f230_N11_004e1bf0 {
    unsigned char mUnmodeled[28];
    ArrayPart_0120f230_N11_004e1bf0();
    __forceinline ~ArrayPart_0120f230_N11_004e1bf0() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }
};

struct ArrayPart_0120f230_N12_006ebcb0 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N12_006ebcb0();
    ~ArrayPart_0120f230_N12_006ebcb0();
};

struct ArrayPart_0120f230_N13_004e1bf0 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N13_004e1bf0();
    __forceinline ~ArrayPart_0120f230_N13_004e1bf0() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }
};

struct ArrayPart_0120f230_N14_007a9610 {
    unsigned char mUnmodeled[36];
    ArrayPart_0120f230_N14_007a9610();
    __forceinline ~ArrayPart_0120f230_N14_007a9610() { ((TemplateRef_af30_s007a_9610*)this)->Rel(); }
};

struct ArrayPart_0120f230_N15_007a8790 {
    unsigned char mUnmodeled[32];
    ArrayPart_0120f230_N15_007a8790();
    ~ArrayPart_0120f230_N15_007a8790();
};

struct ArrayPart_0120f230_N16_006ed580 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f230_N16_006ed580();
    ~ArrayPart_0120f230_N16_006ed580();
};

struct ArrayPart_0120f230_N17_004e1bf0 {
    unsigned char mUnmodeled[296];
    ArrayPart_0120f230_N17_004e1bf0();
    __forceinline ~ArrayPart_0120f230_N17_004e1bf0() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }
};

struct ArrayPart_0120f230_N18_0069d350 {
    unsigned char mUnmodeled[4];
    ArrayPart_0120f230_N18_0069d350();
    ~ArrayPart_0120f230_N18_0069d350();
};

struct ArrayLifetime_0120f230 {
    unsigned char mUnmodeledGap0[12];
    ArrayPart_0120f230_N0_005725f0 mPart0;
    ArrayPart_0120f230_N1_007c6190 mPart1;
    ArrayPart_0120f230_N2_00a16a20 mPart2;
    ArrayPart_0120f230_N3_006e9990 mPart3;
    ArrayPart_0120f230_N4_007a9610 mPart4;
    ArrayPart_0120f230_N5_006ec1f0 mPart5;
    ArrayPart_0120f230_N6_007a41a0 mPart6;
    ArrayPart_0120f230_N7_004e1bf0 mPart7;
    ArrayPart_0120f230_N8_007a41a0 mPart8[4];
    unsigned char mUnmodeledGap9[32];
    ArrayPart_0120f230_N9_006ebc50 mPart9;
    ArrayPart_0120f230_N10_007a41a0 mPart10;
    ArrayPart_0120f230_N11_004e1bf0 mPart11;
    ArrayPart_0120f230_N12_006ebcb0 mPart12;
    ArrayPart_0120f230_N13_004e1bf0 mPart13;
    ArrayPart_0120f230_N14_007a9610 mPart14;
    ArrayPart_0120f230_N15_007a8790 mPart15;
    ArrayPart_0120f230_N16_006ed580 mPart16;
    ArrayPart_0120f230_N17_004e1bf0 mPart17;
    ArrayPart_0120f230_N18_0069d350 mPart18;
    ArrayLifetime_0120f230(void (*initialize)());
};
// @ 0x0120f230
ArrayLifetime_0120f230::ArrayLifetime_0120f230(void (*initialize)())
{
    initialize();
}
