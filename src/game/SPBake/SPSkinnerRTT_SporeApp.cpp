// src/game/SPBake/SPSkinnerRTT_SporeApp.cpp -- migrated from slice(s) s005296b0, s005288f0 by tools/migrate/rewrite.py
// Object file: SPBake/SPSkinnerRTT_SporeApp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_16f91e0[];
extern "C" char g_16fa38c[];

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "nSPSkinner/cRTTBuffer.h"
#include "SP/cRenderTargetRectID.h"
#include "rw/graphics/EmbeddedState.h"
#include "SP/cDirectPropertyList.h"
#include <xmmintrin.h>
#include "SP/Accessor.h"
#include "SP/SpeciesTuningStandIns.h"
#include "rw/graphics/ActiveState.h"
extern "C" unsigned int g_16f9218;
extern int gRS_Mode;
extern float const kOne;
void SetRenderState(int, unsigned int);
unsigned int StateCacheVertexStride(void *);
void StateCacheClearCount();
void FUN_00777ae0(unsigned short, void*, char);  // 0x00777ae0
using SP::cRenderTargetRectID;

// unnamed retail callees and globals (address in the comment)
uint32_t g_15dea68 = 0;
uint32_t* g_dec10 = 0;   // 0x015dec10
extern uint32_t gSoftStateDirty;      // 0x016f9528
uint32_t g_transformType = 0;       // 0x016f96a0
void* g_effectsTransform = 0;    // 0x016fa380
extern float    gTransformLocalCopy[16];  // 0x016fa4f0

// ---- items of slice s005288f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_140e35c = 21;                  // 0x0140e35c  render-target format (0x15)
extern "C" uint32_t g_15dea6c;  // 0x015dea6c
struct RwDevice {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual cRenderTargetRectID v04(uint32_t w, uint32_t h, int fmt, short flags, uint32_t z, int n);  // +0x10 (hidden sret)
    virtual bool v05(cRenderTargetRectID id); // +0x14; releases the page allocation
    virtual int  v06(cRenderTargetRectID id);                                                      // +0x18
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual void v13(int pageId, int allocId, struct RwCamera* cam, int clear);                      // +0x34: bind the target and camera
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual void v18(cRenderTargetRectID id, const char* name);                                    // +0x48
};
extern "C" RwDevice* GraphicsSystem_0067dda0() throw(...);                 // 0x0067dda0
void SetRenderState(int state, uint32_t value);       // 0x00529350
struct VPi {
    bool FUN_011f3d40(uint32_t a, uint32_t b);         // 0x011f3d40
};
uint32_t RwStreamX(uint32_t);                          // 0x011fd790
void RwStreamY(uint32_t, void*);                       // 0x011fd7b0
void StateCacheEnd();                                  // 0x011fd820
int  RwCheck();                                        // 0x011f3f20
struct StateBits {
    char pad[8];
    uint32_t mFlags;
    void Set(unsigned char a, unsigned char b, unsigned char c, unsigned char d);   // 0x00529280
};
struct cSPVector4_s0052_88f0 {
    float x, y, z, w;
    cSPVector4_s0052_88f0() {}
    float& operator[](int i) { return (&x)[i]; }
};
struct MaterialObj { uint32_t pad0; rw::graphics::EmbeddedState* mState; };   // state at +4
struct IMaterialManager {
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
    virtual MaterialObj* GetMaterial(uint32_t id);     // +0x28
};
struct GfxConst { void SetShConst(unsigned short index, float x, float y, float z, float w); };  // 0x0077ca20
GfxConst g_15ded98;
struct SseVec4 {
    __m128 v;
    SseVec4() {}
    SseVec4(float x, float y, float z, float w) { v = _mm_set_ps(w, z, y, x); }
};
struct cDirectPropertyList {
    char pad[0x3c];
    int* mpValues;           // +0x3c
    bool GetBool(int idx) const { return mpValues[idx] != 0; }
};
extern cDirectPropertyList* g_15fd918;   // sAppProperties 0x015fd918
struct RwCamera {                        // object returned by FUN_00761380
    SseVec4 mMatrix[4];                  // +0x00
    char pad40[0x1c];
    float mWinCenterX, mWinCenterY;      // +0x5c, +0x60
    float mWinScaleX, mWinScaleY;        // +0x64, +0x68
    int mProjType;                       // +0x6c
    float mNear, mFar;                   // +0x70, +0x74
    uint32_t mVpX, mVpY, mVpW, mVpH;     // +0x78..+0x84
    float mDepthMin, mDepthMax;          // +0x88, +0x8c
    bool Check();                        // 0x011f3f20
};
unsigned int GetCamera();                   // 0x00761380
inline void SetMatrix(RwCamera* c, const SseVec4& a, const SseVec4& b, const SseVec4& d, const SseVec4& e) {
    c->mMatrix[0] = a; c->mMatrix[1] = b; c->mMatrix[2] = d; c->mMatrix[3] = e;
}
inline void SetViewport(uint16_t h, uint16_t w, uint16_t y, uint16_t x, float f, float n, RwCamera* c) {
    c->mVpX = x; c->mVpY = y; c->mVpW = w; c->mVpH = h; c->mDepthMin = n; c->mDepthMax = f;
}
inline void SetProjType(RwCamera* c, int t) { c->mProjType = t; }
inline void SetNear(RwCamera* c, float n) { c->mNear = n; }
inline void SetFar(RwCamera* c, float f) { c->mFar = f; }
inline void SetWindow(RwCamera* c, float cx, float cy, float sx, float sy) {
    c->mWinCenterX = cx; c->mWinCenterY = cy; c->mWinScaleX = sx; c->mWinScaleY = sy;
}
namespace nSPSkinner {
struct cRTTBuffer_s0052_88f0 {                     // size 0x64
    RwCamera* mCamera;                  // +0x00
    uint32_t material;                  // +0x04
    uint32_t writemask;                 // +0x08
    cSPVector4_s0052_88f0 params[3];               // +0x0c
    void* textures[2];                  // +0x3c
    int maxparam;                       // +0x44
    int maxtexture;                     // +0x48
    uint32_t vtxcount;                  // +0x4c
    cRenderTargetRectID mRTTRect;       // +0x50
    uint32_t mWidth;                    // +0x58
    uint32_t mHeight;                   // +0x5c
    void* mTexture;                     // +0x60

    cRTTBuffer_s0052_88f0(uint32_t w, uint32_t h);         // 0x005288f0
    rw::graphics::EmbeddedState* PrepareState();               // 0x005293a0
    void Destroy();                              // 0x00528e20
    uint32_t ClampAndStream(uint32_t requested); // 0x00529520
    bool RenderSingleModels();                   // 0x00528e90
};
}
using nSPSkinner::cRTTBuffer_s0052_88f0;
struct Matrix44f { float m[16]; };
struct DrawCtx {
    VPi* mVertexProcessor;          // +0
    uint32_t mUnused4;              // +4
    uint32_t writemask;             // +8
    void Draw(float* v, float w);   // 0x005292d0
};
// ---- items of slice s005288f0 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
extern "C" void EffectsDispatch(Matrix44f* m, uint32_t type) throw(...);   // defined at 0x005291f0, called earlier in the TU

// ---- items of slice s005296b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t DAT_016f9238, DAT_016f923c, DAT_016f9218, DAT_016f9244;
extern uint32_t DAT_015dea64, DAT_015dea5c, DAT_015dea58, DAT_015dea68, DAT_015dea60;
uint32_t g_renderStateDirty = 0;   // 0x016fa388
uint32_t gSkinnerRasterDelta = 0;        // 0x016f921c
void ActiveStateSetTexture(int n, void* tex);                          // rw::graphics::ActiveState::SetTexture
void FUN_011f38e0();                                                   // 0x011f38e0
struct V2 { uint32_t x, y; };
struct cQuadWriter {
    void EmitVertex4(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t d);   // 0x005295b0
    void WriteQuadVerts(V2* a, V2* b, uint32_t param_3);                   // 0x005296b0
};
struct RwDevice_s0052_96b0 {
    char pad[0x208];
    void* m_raster[8];
};
struct cRTTBuffer18 {
    RwDevice_s0052_96b0* mCamera;
    uint32_t material;
    uint32_t writemask;
    void BeginDraw();       // 0x00529bf0
};
// ---- items of slice s005296b0 end

// @ 0x005288f0
namespace nSPSkinner {
cRTTBuffer_s0052_88f0::cRTTBuffer_s0052_88f0(uint32_t w, uint32_t h)
: mCamera(0)
{
    mWidth = w;
    mHeight = h;
    mTexture = 0;
    short flags = 0;
    RwDevice* dev = GraphicsSystem_0067dda0();
    mRTTRect = dev->v04(w, h, g_140e35c, flags, 0xffffffffu, 0);
    GraphicsSystem_0067dda0()->v18(mRTTRect, "SkinPaint");
    mTexture = (void*)GraphicsSystem_0067dda0()->v06(mRTTRect);
    mCamera = (RwCamera *)GetCamera();
    SetViewport((uint16_t)mHeight, (uint16_t)mWidth, 0, 0, 1.0f, 0.0f, mCamera);
    SetProjType(mCamera, 2);
    SetNear(mCamera, 1.0f);
    SetFar(mCamera, 3.0f);
    SetWindow(mCamera, 0.5f, 0.5f, 1.0f / 0.5f, 1.0f / 0.5f);
    SseVec4 r0 = SseVec4(-1.0f, 0.0f, 0.0f, -1.0f);
    SseVec4 r1 = SseVec4(0.0f, -1.0f, 0.0f, 0.0f);
    SseVec4 r2 = SseVec4(0.0f, 0.0f, 1.0f, 0.0f);
    SseVec4 r3;
    if (g_15fd918->GetBool(0x44)) {
        float fx = 0.5f / (float)mWidth + 0.5f;
        float fy = 0.5f / (float)mHeight + 0.5f;
        r3 = SseVec4(fx, fy, -2.0f, fx);
    } else {
        r3 = SseVec4(0.5f, 0.5f, -2.0f, 0.5f);
    }
    SetMatrix(mCamera, r0, r1, r2, r3);
    ((StateBits*)this)->Set(1, 1, 1, 1);
}
}  // namespace nSPSkinner

// @ 0x00528e20
namespace nSPSkinner {
void cRTTBuffer_s0052_88f0::Destroy()
{
    GraphicsSystem_0067dda0()->v05(mRTTRect);
    typedef void (__cdecl* FreeCameraFn)(void*);
    ((FreeCameraFn)&f_47410)(mCamera);
}
}  // namespace nSPSkinner

inline uint32_t GetRenderStateWord(uint32_t index)
{
    return *(uint32_t*)((char*)g_16f91e0 + index * 4);
}
// Inlined render-state setters of the original (each marks the state dirty, then stores the value).
inline void SetSrcBlendState(bool alpha)
{
    ((uint32_t*)g_16fa38c)[0] |= 0x10000;
    if (alpha)
        DAT_016f923c = 4;
    else
        DAT_016f923c = 8;
}
inline void SetRasterDeltaState(int mode)
{
    if (mode != 8) {
        ((uint32_t*)g_16fa38c)[0] |= 0x100;
        gSkinnerRasterDelta = 1;
    } else {
        ((uint32_t*)g_16fa38c)[0] |= 0x100;
        gSkinnerRasterDelta = 0;
    }
}

struct Camera_s011f3f20 { int Check(); };                 // 0x011f3f20, RenderWare/_at_011f0000.cpp
struct RwDevice_00528e90 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void SetRenderTarget(cRenderTargetRectID id, RwCamera* camera, int clear);   // +0x34
};
inline void SetState_00528e90(uint32_t& state, uint32_t dirty, uint32_t value)
{
    *(uint32_t*)g_16fa38c |= dirty;
    state = value;
}
struct Vector4_00528e90 {
    __m128 v;
    Vector4_00528e90(__m128 value) { v = value; }
    Vector4_00528e90(const Vector4_00528e90& other) { v = other.v; }
};
inline __m128 VecSet_00528e90(float x, float y, float z, float w) { return _mm_set_ps(w, z, y, x); }
inline __m128 VecZero_00528e90() { return _mm_setzero_ps(); }
inline __m128 VecAxis_00528e90(float x, float y, float z) { return VecSet_00528e90(x, y, z, 0.0f); }
inline __m128 VecOrigin_00528e90() { return VecZero_00528e90(); }
inline Vector4_00528e90 XAxis_00528e90() { return Vector4_00528e90(VecAxis_00528e90(1.0f, 0.0f, 0.0f)); }
inline Vector4_00528e90 YAxis_00528e90() { return Vector4_00528e90(VecAxis_00528e90(0.0f, 1.0f, 0.0f)); }
inline Vector4_00528e90 ZAxis_00528e90() { return Vector4_00528e90(VecAxis_00528e90(0.0f, 0.0f, 1.0f)); }
inline Vector4_00528e90 Zero_00528e90() { return Vector4_00528e90(VecOrigin_00528e90()); }
struct Matrix44_00528e90 {
    Vector4_00528e90 mRow0, mRow1, mRow2, mRow3;
    Matrix44_00528e90(const Vector4_00528e90& a, const Vector4_00528e90& b, const Vector4_00528e90& c, const Vector4_00528e90& d) : mRow0(a), mRow1(b), mRow2(c), mRow3(d) {}
};

// @ 0x00528e90
// Binds the buffer's render target and camera, keeps the render states it changes and starts drawing with an
// identity transform.
namespace nSPSkinner {
bool cRTTBuffer_s0052_88f0::RenderSingleModels()
{
    RwDevice_00528e90* device = (RwDevice_00528e90*)GraphicsSystem_0067dda0();
    device->SetRenderTarget(mRTTRect, mCamera, 1);
    if (!((Camera_s011f3f20*)mCamera)->Check())
        return false;
    material = 0;
    maxparam = 0;
    maxtexture = 0;
    DAT_015dea64 = DAT_016f9238;
    DAT_015dea5c = DAT_016f923c == 4;
    DAT_015dea58 = DAT_016f9218;
    DAT_015dea68 = GetRenderStateWord(0xa8);
    DAT_015dea60 = DAT_016f9244;
    SetState_00528e90(DAT_016f9238, 0x8000, 1);
    SetSrcBlendState(false);
    SetState_00528e90(DAT_016f9218, 0x80, 0);
    SetRasterDeltaState(8);
    SetState_00528e90(DAT_016f9244, 0x40000, 8);
    Matrix44_00528e90 transform(XAxis_00528e90(), YAxis_00528e90(), ZAxis_00528e90(), Zero_00528e90());
    EffectsDispatch((Matrix44f*)&transform, 4);
    return true;
}
}  // namespace nSPSkinner

static const bool kCopyTransform_005291f0 = true;
// @ 0x005291f0
extern "C" void EffectsDispatch(Matrix44f* m, uint32_t type) throw(...)
{
    gSoftStateDirty |= 1;
    g_transformType = type;
    if (kCopyTransform_005291f0) {
        g_effectsTransform = gTransformLocalCopy;
        __m128* d = (__m128*)g_effectsTransform;
        d[0] = ((const __m128*)m)[0];
        d[1] = ((const __m128*)m)[1];
        d[2] = ((const __m128*)m)[2];
        d[3] = ((const __m128*)m)[3];
    } else {
        g_effectsTransform = m;
    }
}
// @ 0x00529280
void StateBits::Set(unsigned char a, unsigned char b, unsigned char c, unsigned char d)
{
    mFlags = (a ? 1 : 0) | (b ? 2 : 0) | (c ? 4 : 0) | (d ? 8 : 0);
}

extern "C" int g_16f921c, g_16f8b00;                  // 0x016f921c, 0x016f8b00
extern "C" { int g_015dea58, g_015dea5c, g_015dea60, g_015dea64; }   // saved render states, 0x015dea58..0x015dea64
// declarations for the byte-exact 0x005292d0 body (kept machine-shaped to preserve its bytes)
template<class T> __forceinline T il2c_k(T v) { return v; }
struct D_005292d0 { void SetClearColor(int a4, float a8); };
// @ 0x005292d0
void D_005292d0::SetClearColor(int a4, float a8)
{
    float v_l8;
    float v_l20_j;
    float v_l16;
    float v_l12;
    SetRenderState((unsigned int)168, (unsigned int)(int)((int)*(int*)((char*)(int)this + 8) & g_15dea68));
    v_l20_j = *(float*)((char*)a4 + (il2c_k(0) << 2));
    v_l16 = *(float*)((char*)a4 + (il2c_k(1) << 2));
    v_l12 = *(float*)((char*)a4 + (il2c_k(2) << 2));
    v_l8 = (float)a8;
    ((VPi*)(int)*(int*)(char*)(int)this)->FUN_011f3d40((unsigned int)(int)(int)&v_l20_j, (unsigned int)1);
    return;
}

// @ 0x00529350
void SetRenderState(int state, uint32_t value)
{
    ((uint32_t*)g_16fa38c)[(state - 7) >> 5] |= 1u << ((state - 7) & 0x1f);
    ((uint32_t*)g_16f91e0)[state] = value;
}

// @ 0x005293a0
rw::graphics::EmbeddedState* nSPSkinner::cRTTBuffer_s0052_88f0::PrepareState()
{
    SetRenderState(0xa8, writemask & g_15dea68);
    if (material == 0)
        material = (maxtexture != 0 ? 0x9f4dd1ca : 0) + 0xf8b396;
    rw::graphics::EmbeddedState* shaderState = ((IMaterialManager*)SP::MaterialManager())->GetMaterial(material)->mState;
    for (int i = 0; i < maxtexture; ++i) {
        if ((((1 << i) & shaderState->m_hardStateDirty) != 0) ? 1 : 0)
            shaderState->SetRaster(i, (const rw::graphics::Raster *)textures[i]);
    }
    for (int j = 0; j < maxparam; ++j)
        g_15ded98.SetShConst((unsigned short)j, params[j][0], params[j][1], params[j][2], params[j][3]);
    FUN_00777ae0(0x201, &g_15dea6c, 0);
    return shaderState;
}

// @ 0x00529520
extern "C" { VertexRange g_015dec08; }
void StateCacheDispatch(void* state);                                        // 0x011fd7b0
#pragma pack(push, 1)
struct Fr0_00529520 {
    int dead0[2];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct RTTBufferOps_3c0 { int BeginTriangles_00529520(int a4); };
int RTTBufferOps_3c0::BeginTriangles_00529520(int a4)
{
    Fr0_00529520 fb;
    fb.v_l12 = (int)((nSPSkinner::cRTTBuffer_s0052_88f0*)(int)this)->PrepareState();
    fb.v_l16 = (int)(unsigned int)((unsigned int)(int)StateCacheVertexStride((void *)((unsigned int)fb.v_l12)) / (unsigned int)3);
    fb.v_l20 = (int)(int)((unsigned int)fb.v_l16 < (unsigned int)a4 ? (int)&fb.v_l16 : (int)&a4);
    *(int*)&a4 = (int)(int)*(int*)(char*)fb.v_l20;
    ((void (__cdecl*)(unsigned int, unsigned int))&StateCacheDispatch)((unsigned int)fb.v_l12, (unsigned int)(int)&fb.v_l8);
    g_015dec08.mIndex = a4 * 3;
    LockVertexRange((unsigned int)(a4 * 3), &g_015dec08);
    return a4;
}

// @ 0x005295b0
struct QuadPos_s005295b0 {                     // a corner's 2D position, read by index
    float x, y;
    const float& operator[](int i) const { return (&x)[i]; }
};
struct QuadUV_s005295b0 { float u, v; };
struct QuadColor_s005295b0 { float r, g, b; };
struct VertexPos_s005295b0 {
    float x, y, z;
    VertexPos_s005295b0() {}
    VertexPos_s005295b0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
#pragma intrinsic(memcpy)
// Appends one vertex field at the write cursor and steps the cursor past it.
template <typename T> inline void WriteVertexField(uint32_t*& cursor, const T* value)
{
    memcpy(cursor, value, sizeof(T));
    cursor += sizeof(T) / sizeof(uint32_t);
}
// @ 0x005295b0
void cQuadWriter::EmitVertex4(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t d)
{
    VertexPos_s005295b0 pos((*(QuadPos_s005295b0*)a)[0], (*(QuadPos_s005295b0*)a)[1], 0.0f);
    WriteVertexField(g_dec10, &pos);
    WriteVertexField(g_dec10, (const QuadUV_s005295b0*)b);
    WriteVertexField(g_dec10, (const QuadColor_s005295b0*)c);
    WriteVertexField(g_dec10, &d);
}

// @ 0x00529690
void nSPSkinner::cRTTBuffer::EndTriangles()
{
    StateCacheEnd();
    StateCacheClearCount();
}

// declarations needed by the 0x005296b0 DrawQuad body (from the old placeholder TU)
extern "C" unsigned char g_01485378[];
struct Vec2f9640 { float x, y; };
struct RTTBufferOps9640 : nSPSkinner::cRTTBuffer { void DrawQuad(const Vec2f9640& uv0, const Vec2f9640& uv1, unsigned int color); };
// @ 0x005296b0
void RTTBufferOps9640::DrawQuad(const Vec2f9640& a4, const Vec2f9640& a8, unsigned int a12)
{
    float v_l44_f;
    float v_l40_h;
    float v_l36_c;
    float v_l32_p;
    float v_l28_g;
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l92_k;
    float v_l88_12;
    float v_l84;
    float v_l80_20;
    float v_l76_107;
    float v_l72_l;
    float v_l68_i;
    float v_l64_z;
    float v_l60_f;
    float v_l56_a;
    float v_l52_w;
    float v_l48;
    float v_l112_d;
    float v_l108_14;
    float v_l104_a;
    float v_l100_34;
    float v_l96;
    float v_l124_c;
    float v_l120_21;
    float v_l116;
    float v_l128;
    float v_l164_d;
    float v_l160_15;
    float v_l156_55;
    float v_l152_21;
    float v_l148;
    float v_l144_10;
    float v_l140_11;
    float v_l136_13;
    float v_l132;
    float v_l204_19;
    float v_l200_30;
    float v_l196_a;
    float v_l192_33;
    float v_l188_29;
    float v_l184_a;
    float v_l180_c;
    float v_l176_13;
    float v_l172_11;
    float v_l168;
    float v_l216_26;
    float v_l212;
    float v_l208;
    float v_l228_10;
    float v_l224_a;
    float v_l220;
    float v_l268_d;
    float v_l264_16;
    float v_l260;
    float v_l256;
    float v_l252;
    float v_l248_d;
    float v_l244_34;
    float v_l240_63;
    float v_l236_18;
    float v_l232;
    ((RTTBufferOps_3c0*)(int)this)->BeginTriangles_00529520(2);
    v_l16_i = (float)*(float*)g_01485378;
    v_l12_40 = (float)*(float*)g_01485378;
    v_l8 = (float)*(float*)g_01485378;
    v_l180_c = *(float*)((char*)&a4 + (il2c_k(0) << 2));
    v_l176_13 = *(float*)((char*)&a4 + (il2c_k(1) << 2));
    v_l24 = (float)v_l180_c;
    v_l20_q = (float)v_l176_13;
    v_l188_29 = *(float*)((char*)&a4 + (il2c_k(0) << 2));
    v_l184_a = *(float*)((char*)&a4 + (il2c_k(1) << 2));
    v_l32_p = (float)v_l188_29;
    v_l28_g = (float)v_l184_a;
    ((::cQuadWriter*)(int)this)->EmitVertex4((unsigned int*)((unsigned int)(int)(int)&v_l32_p), (unsigned int*)((unsigned int)(int)(int)&v_l24), (unsigned int*)((unsigned int)(int)(int)&v_l16_i), (unsigned int)a12);
    v_l44_f = (float)*(float*)((unsigned char*)&kOne);
    v_l40_h = (float)*(float*)g_01485378;
    v_l36_c = (float)*(float*)g_01485378;
    v_l196_a = *(float*)((char*)&a8 + (il2c_k(0) << 2));
    v_l192_33 = *(float*)((char*)&a4 + (il2c_k(1) << 2));
    v_l52_w = (float)v_l196_a;
    v_l48 = (float)v_l192_33;
    v_l204_19 = *(float*)((char*)&a8 + (il2c_k(0) << 2));
    v_l200_30 = *(float*)((char*)&a4 + (il2c_k(1) << 2));
    v_l60_f = (float)v_l204_19;
    v_l56_a = (float)v_l200_30;
    ((::cQuadWriter*)(int)this)->EmitVertex4((unsigned int*)((unsigned int)(int)(int)&v_l60_f), (unsigned int*)((unsigned int)(int)(int)&v_l52_w), (unsigned int*)((unsigned int)(int)(int)&v_l44_f), (unsigned int)a12);
    v_l72_l = (float)*(float*)((unsigned char*)&kOne);
    v_l68_i = (float)*(float*)((unsigned char*)&kOne);
    v_l64_z = (float)*(float*)g_01485378;
    v_l212 = *(float*)((char*)&a8 + (il2c_k(0) << 2));
    v_l208 = *(float*)((char*)&a8 + (il2c_k(1) << 2));
    v_l80_20 = (float)v_l212;
    v_l76_107 = (float)v_l208;
    v_l220 = *(float*)((char*)&a8 + (il2c_k(0) << 2));
    v_l216_26 = *(float*)((char*)&a8 + (il2c_k(1) << 2));
    v_l88_12 = (float)v_l220;
    v_l84 = (float)v_l216_26;
    ((::cQuadWriter*)(int)this)->EmitVertex4((unsigned int*)((unsigned int)(int)(int)&v_l88_12), (unsigned int*)((unsigned int)(int)(int)&v_l80_20), (unsigned int*)((unsigned int)(int)(int)&v_l72_l), (unsigned int)a12);
    v_l100_34 = (float)*(float*)((unsigned char*)&kOne);
    v_l96 = (float)*(float*)((unsigned char*)&kOne);
    v_l92_k = (float)*(float*)g_01485378;
    v_l228_10 = *(float*)((char*)&a8 + (il2c_k(0) << 2));
    v_l224_a = *(float*)((char*)&a8 + (il2c_k(1) << 2));
    v_l108_14 = (float)v_l228_10;
    v_l104_a = (float)v_l224_a;
    v_l236_18 = *(float*)((char*)&a8 + (il2c_k(0) << 2));
    v_l232 = *(float*)((char*)&a8 + (il2c_k(1) << 2));
    v_l116 = (float)v_l236_18;
    v_l112_d = (float)v_l232;
    ((::cQuadWriter*)(int)this)->EmitVertex4((unsigned int*)((unsigned int)(int)(int)&v_l116), (unsigned int*)((unsigned int)(int)(int)&v_l108_14), (unsigned int*)((unsigned int)(int)(int)&v_l100_34), (unsigned int)a12);
    v_l128 = (float)*(float*)g_01485378;
    v_l124_c = (float)*(float*)((unsigned char*)&kOne);
    v_l120_21 = (float)*(float*)g_01485378;
    v_l244_34 = *(float*)((char*)&a4 + (il2c_k(0) << 2));
    v_l240_63 = *(float*)((char*)&a8 + (il2c_k(1) << 2));
    v_l136_13 = (float)v_l244_34;
    v_l132 = (float)v_l240_63;
    v_l252 = *(float*)((char*)&a4 + (il2c_k(0) << 2));
    v_l248_d = *(float*)((char*)&a8 + (il2c_k(1) << 2));
    v_l144_10 = (float)v_l252;
    v_l140_11 = (float)v_l248_d;
    ((::cQuadWriter*)(int)this)->EmitVertex4((unsigned int*)((unsigned int)(int)(int)&v_l144_10), (unsigned int*)((unsigned int)(int)(int)&v_l136_13), (unsigned int*)((unsigned int)(int)(int)&v_l128), (unsigned int)a12);
    v_l156_55 = (float)*(float*)g_01485378;
    v_l152_21 = (float)*(float*)g_01485378;
    v_l148 = (float)*(float*)g_01485378;
    v_l260 = *(float*)((char*)&a4 + (il2c_k(0) << 2));
    v_l256 = *(float*)((char*)&a4 + (il2c_k(1) << 2));
    v_l164_d = (float)v_l260;
    v_l160_15 = (float)v_l256;
    v_l268_d = *(float*)((char*)&a4 + (il2c_k(0) << 2));
    v_l264_16 = *(float*)((char*)&a4 + (il2c_k(1) << 2));
    v_l172_11 = (float)v_l268_d;
    v_l168 = (float)v_l264_16;
    ((::cQuadWriter*)(int)this)->EmitVertex4((unsigned int*)((unsigned int)(int)(int)&v_l172_11), (unsigned int*)((unsigned int)(int)(int)&v_l164_d), (unsigned int*)((unsigned int)(int)(int)&v_l156_55), (unsigned int)a12);
    ((nSPSkinner::cRTTBuffer*)(int)this)->EndTriangles();
    return;
}

// 0x005296b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005296b0/s005296b0_lifted.cpp
void cQuadWriter::WriteQuadVerts(V2* a, V2* b, uint32_t param_3)
{
    ((RTTBufferOps_3c0*)this)->BeginTriangles_00529520(2);
    uint32_t l10 = 0, lc = 0, l8 = 0;
    uint32_t l18 = a->x, l14 = a->y;
    uint32_t l20 = a->x, l1c = a->y;
    EmitVertex4(&l20, &l18, &l10, param_3);

    uint32_t l2c = 0x3f800000, l28 = 0, l24 = 0;
    uint32_t l34 = b->x, l30 = a->y;
    uint32_t l3c = b->x, l38 = a->y;
    EmitVertex4(&l3c, &l34, &l2c, param_3);

    uint32_t l48 = 0x3f800000, l44 = 0x3f800000, l40 = 0;
    uint32_t l50 = b->x, l4c = b->y;
    uint32_t l58 = b->x, l54 = b->y;
    EmitVertex4(&l58, &l50, &l48, param_3);

    uint32_t l64 = 0x3f800000, l60 = 0x3f800000, l5c = 0;
    uint32_t l6c = b->x, l68 = b->y;
    uint32_t l74 = b->x, l70 = b->y;
    EmitVertex4(&l74, &l6c, &l64, param_3);

    uint32_t l80 = 0, l7c = 0x3f800000, l78 = 0;
    uint32_t l88 = a->x, l84 = b->y;
    uint32_t l90 = a->x, l8c = b->y;
    EmitVertex4(&l90, &l88, &l80, param_3);

    uint32_t l9c = 0, l98 = 0, l94 = 0;
    uint32_t la4 = a->x, la0 = a->y;
    uint32_t lac = a->x, la8 = a->y;
    EmitVertex4(&lac, &la4, &l9c, param_3);

    reinterpret_cast<nSPSkinner::cRTTBuffer*>(this)->EndTriangles();
}

// @ 0x00529bf0
extern "C" unsigned char g_016f9238[];
extern "C" unsigned char g_016f9244[];
struct C_011f38e0 { void FUN_011f38e0(); };
#pragma pack(push, 1)
struct Fr0_00529bf0 {
    int v_l8;
};
#pragma pack(pop)
struct RTTBufferOps_a350 { void EndDraw(); };
void RTTBufferOps_a350::EndDraw()
{
    Fr0_00529bf0 fb;
    *(int*)g_16fa38c = *(int*)g_16fa38c | 32768;
    *(int*)g_016f9238 = g_015dea64;
    *(int*)g_16fa38c = *(int*)g_16fa38c | 65536;
    if (g_015dea5c != 0) {
        *(int*)((unsigned char*)&gRS_Mode) = 4;
    } else {
        *(int*)((unsigned char*)&gRS_Mode) = 8;
    }
    *(int*)g_16fa38c = *(int*)g_16fa38c | 128;
    *(int*)((unsigned char*)&g_16f9218) = g_015dea58;
    SetRenderState((unsigned int)168, (unsigned int)g_15dea68);
    if (g_015dea60 != 8) {
        *(int*)g_16fa38c = *(int*)g_16fa38c | 256;
        g_16f921c = 1;
    } else {
        *(int*)g_16fa38c = *(int*)g_16fa38c | 256;
        g_16f921c = 0;
    }
    *(int*)g_16fa38c = *(int*)g_16fa38c | 262144;
    *(int*)g_016f9244 = g_015dea60;
    rw::graphics::ActiveState::SetTexture((unsigned int)0, (unsigned int)0);
    rw::graphics::ActiveState::SetTexture((unsigned int)1, (unsigned int)0);
    g_16f8b00 = g_16f8b00 | 1;
    g_16f8b00 = g_16f8b00 | 2;
    ((C_011f38e0*)(int)*(int*)(char*)(int)this)->FUN_011f38e0();
    fb.v_l8 = (int)(int)*(int*)(char*)(int)this;
    *(int*)((char*)fb.v_l8 + 64) = 0;
    return;
}

// globals this file uses, with the values the game starts with
uint32_t DAT_015dea58 = 0;  // 0x015dea58
uint32_t DAT_015dea5c = 0;  // 0x015dea5c
uint32_t DAT_015dea60 = 0;  // 0x015dea60
uint32_t DAT_015dea64 = 0;  // 0x015dea64
uint32_t DAT_015dea68 = 0;  // 0x015dea68
extern "C" { char g_16f91e0[32]; }  // 0x016f91e0
uint32_t DAT_016f9218 = 0;  // 0x016f9218
uint32_t DAT_016f9238 = 0;  // 0x016f9238
uint32_t DAT_016f923c = 0;  // 0x016f923c
uint32_t DAT_016f9244 = 0;  // 0x016f9244
extern "C" { char g_16fa38c[20]; }  // 0x016fa38c
extern "C" uint32_t g_15dea6c = 0;  // 0x015dea6c

// Globals this file owns
extern "C" VertexRange g_015dec08;   // 0x015dec08

// Globals this file owns
extern "C" VertexRange g_015dec08;   // 0x015dec08
