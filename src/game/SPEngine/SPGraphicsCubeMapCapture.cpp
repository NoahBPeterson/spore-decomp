// src/game/SPEngine/SPGraphicsCubeMapCapture.cpp -- migrated from slice(s) s006e51b0, s006e4210, s006e3f70, s006e3100, s006e2b50, s006e1db0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsCubeMapCapture.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/vpu/Vector4.h"
#include "cSPMatrix4.h"
#include "SP/cViewer.h"
#include <math.h>
#include <intrin.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/Accessor.h"
#include "SP/cIModelManager.h"
#include "SP/cIModelWorld.h"
#include "cSPVector3.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void* SP_CreateRaster(int, int, int, int, int);  // 0x00761420

// ---- items of slice s006e2b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
struct __declspec(align(16)) AxisVec {
    float x, y, z;
    AxisVec() {}
    AxisVec(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Matrix44 {
    AxisVec xAxis;
    AxisVec yAxis;
    AxisVec zAxis;
    AxisVec wAxis;
    inline __declspec(noinline) Matrix44& Set(const AxisVec& x, const AxisVec& y, const AxisVec& z, const AxisVec& w);   // 0x006e2ae0
};
struct cViewer {
    Matrix44 mCameraToWorldTransform;   // +0x0
    cViewer* UpdateTransforms(float* p);
};
extern "C" double sqrt(double);
// ---- items of slice s006e2b50 end

// ---- items of slice s006e3100 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline Vector3 V3(float x, float y, float z) { Vector3 v; v.x = x; v.y = y; v.z = z; return v; }
static inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    return V3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline Vector3 NormalizeSafe(const Vector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return V3(v.x * inv, v.y * inv, v.z * inv);
}
static inline Vector3 Neg(const Vector3& v) { return V3(-v.x, -v.y, -v.z); }
struct Xform { float m[4][4]; };
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);        // EA 6-arg new (0x00f473a0)
struct Handle {                  // {object, id} pair returned by the device; default is {-1,-1}
    void* p; int id;
    Handle() : p((void*)-1), id(-1) {}
};
struct cGfxObject {
    virtual int AddRef();
    virtual int Release();
};
template <class T>
struct Ref {
    T* mp;
    Ref(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~Ref() { if (mp) mp->Release(); }
    T* get() const { return mp; }
    T* operator->() const { return mp; }
};
struct cVertexLayout : cGfxObject {                                       // 0x20 bytes
    char pad[0x18];
    cVertexLayout();                                                      // 0x00760c00
    void AddElement(uint32_t a, uint32_t type, uint32_t c);               // 0x00760fd0
};
struct cRenderStateA : cGfxObject { char pad[0x18]; cRenderStateA(); };   // 0x20 bytes (ctor 0x00760c00 shared shape)
struct cRenderStateB : cGfxObject { char pad[0x18]; cRenderStateB(); };
struct cPipeline : cGfxObject {                                           // 0x140 bytes
    char pad[0x138];
    cPipeline();                                                          // 0x0076b350
    void Init(Handle* h, cVertexLayout* layout, cRenderStateA* a, cRenderStateB* b,
              int a0, int a1, int a2, int a3, int a4, int a5, int a6);    // 0x0076b460
};
struct cBehaviorMessage {
    virtual ~cBehaviorMessage();
    virtual int AddRef();
    virtual int Release();
    long mnRefCount;                // +0x04
    int mFace;                      // +0x08
    int pad0c;
    int mHandleId;                  // +0x10
    int pad14;
    void* mHandlePtr;               // +0x18
    int pad1c;
    int mParamA;                    // +0x20  (arg 9)
    int pad24;
    int mSelf;                      // +0x28  (arg 1)
    int pad2c;
    int mParamC;                    // +0x30  (arg 11)
    int pad34;
    void* mRaster;                  // +0x38
    int pad3c;
    cPipeline* mPipeline;           // +0x40
    int pad44;
    int mZero48;                    // +0x48
    int pad4c;
    cBehaviorMessage() : mZero48(0) { _InterlockedExchange(&mnRefCount, 0); }
};
struct cCaptureMessage : cBehaviorMessage {                               // vtable 0x01452a38
    virtual ~cCaptureMessage();
};
struct Attr { uint32_t a; uint32_t type; uint32_t c; };
struct Surface { char pad[0xc]; uint16_t w; uint16_t h; };
struct SubmitReq {                                                        // 0x2c bytes
    int one; int z4; char z8; int zc; int z10; uint32_t msgType; cBehaviorMessage* msg;
    void* camera; int z20; int z24; int z28;
};
struct IGfxDevice {
virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual Handle* CreateTarget(Handle* out, int w, int h, int fmt, int levels, int a, int b);   // +0x10
    virtual void v5();
    virtual Surface* Lookup(Handle h);                                    // +0x18
virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
    virtual void SetName(Handle h, const char* name);                     // +0x48
};
struct IGfxService {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void* Layer(unsigned int id) /* +0x58 */; virtual void s23(); virtual void s24(); virtual void s25();
    virtual int GetAttrCount();                                           // +0x68
    virtual void s27();
    virtual Attr* GetAttr(int i);                                         // +0x70
    virtual void s29();
    virtual void Submit(cPipeline* p, int zero, SubmitReq* req);          // +0x78
};
extern "C" IGfxService* Renderer_0067dd50() throw(...);                                            // 0x0067dd50
extern "C" IGfxDevice*  GraphicsSystem_0067dda0() throw(...);                                             // 0x0067dda0
static inline bool SkipAttrType(uint32_t t)
{
    return t == 0x11 || t == 0x22 || t == 0x1a || t == 0x1f || t == 0x23 || t == 0x1d || t == 0x1e ||
           t == 0x16 || t == 3 || t == 4 || t == 5 || t == 0x12 || t == 0x13 || t == 0x21;
}
// ---- items of slice s006e3100 end

// ---- items of slice s006e4210 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct TargetHandle { unsigned a, b; };               // render-target id pair (two dwords)
struct TargetInfo { char pad[0xc]; unsigned short width, height; };   // +0xc / +0xe
struct IGraphicsDevice {                              // FUN_0067dda0
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual TargetHandle* CreateTarget(TargetHandle* out, unsigned w, unsigned h, int format,
                                       int a, int b, int c);        // +0x10 (slot 4)
    virtual void s5();
    virtual TargetInfo* GetTargetInfo(unsigned a, unsigned b);      // +0x18 (slot 6)
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void SetTargetName(unsigned a, unsigned b, const char* name);   // +0x48 (slot 18)
};
struct RenderQueueEntry { unsigned a; unsigned kind; unsigned c; };
struct MsgBase {                                      // vtbl_UI::BehaviorMessage (0x013eb90c)
    virtual void s0();
    virtual int AddRef();                             // +4
    virtual int Release();                            // +8
    long mRefCount;
    MsgBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct CaptureMsgA : MsgBase {                        // 0x18 bytes
    unsigned mTarget;                                 // +8
    unsigned pad_c;
    unsigned mZero;                                   // +0x10
    unsigned pad_14;
    CaptureMsgA() { mZero = 0; }
};
struct CaptureCommand;                                // 0x24 bytes (0x0076b660 / 0x0076b720)
struct CaptureMsgB : MsgBase {                        // 0x30 bytes
    unsigned mFace;                                   // +8
    unsigned pad_c;
    unsigned mHandleB;                                // +0x10
    unsigned pad_14;
    unsigned mHandleA;                                // +0x18
    unsigned pad_1c;
    CaptureCommand* mCommand;                         // +0x20
    unsigned pad_24;
    unsigned mZero;                                   // +0x28
    unsigned pad_2c;
    CaptureMsgB() { mZero = 0; }
};
struct RefCountedAt8_s760ea0;
struct BObjFns {                            // 0x20 bytes (ctor 0x00760c00)
    BObjFns();                              // 0x00760c00
    virtual int AddRef();                             // +0
    virtual int Release();                            // +4
    void SetLayer(RefCountedAt8_s760ea0* a, unsigned kind, unsigned c);   // 0x00760fd0
};
struct CaptureCommand {                               // ctor 0x0076b660 (D660)
    CaptureCommand();                                 // 0x0076b660
    virtual int AddRef();                             // +0
    virtual int Release();                            // +4
    void Init(unsigned face, unsigned target, TargetHandle* handle, BObjFns* fx,
              int arg8);                              // 0x0076b720 (Ctor76b720)
};
struct QueueItem {                                    // command record (0x2c bytes)
    unsigned mKind;                                   // +0 = 1
    unsigned mZero4;                                  // +4
    unsigned char mFlag;                              // +8
    unsigned mTypeId;                                 // +0xc
    CaptureMsgA* mMsgA;                               // +0x10
    unsigned mId2;                                    // +0x14
    CaptureMsgB* mMsgB;                               // +0x18
    unsigned mTarget;                                 // +0x1c
    unsigned mZero20, mZero24, mZero28;
};
struct IRenderQueue {                                 // FUN_0067dd50
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual int GetEntryCount();                      // +0x68 (slot 26)
    virtual void s27();
    virtual RenderQueueEntry* GetEntry(int i);        // +0x70 (slot 28)
    virtual void s29();
    virtual void Submit(CaptureCommand* cmd, int zero, QueueItem* item);   // +0x78 (slot 30)
};
struct cViewer_s006e_4210 {                                      // stack object; only the transform is used
    float m[16];
    __forceinline float* UpdateTransforms(const float* p)  // 0x006e3000 (returns this)
    { return (float*)((cViewer*)this)->UpdateTransforms((float*)p); }
};
__declspec(noinline) Matrix44& Matrix44Multiply(Matrix44& out, const Matrix44& lhs, const Matrix44& rhs);   // 0x006e3f70 (cdecl, returns out)
template <class T> struct Ref_s006e_4210 {                       // intrusive smart pointer (AddRef on construct)
    T* p;
    explicit Ref_s006e_4210(T* q) : p(q) { if (p) p->AddRef(); }
    ~Ref_s006e_4210() { if (p) p->Release(); }
    T* operator->() const { return p; }
};
namespace SP {
void CaptureCubeMap(int* pOut, float* pPosition, float* pRotation,
                    unsigned short size, int arg5, int arg6, bool flip, int arg8);  // namespace SP
}
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s006e4210 end

// ---- items of slice s006e51b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" __declspec(nothrow) void* __cdecl memset(void*, int, unsigned int);
extern "C" __declspec(dllimport) int __cdecl fprintf(void*, const char*, ...);
extern "C" __declspec(dllimport) void* __cdecl fopen(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl fclose(void*);
const wchar_t* GetBasePath();   // 0x00688cf0
extern wchar_t gEmptyString16[];
#pragma function(memcpy)
__declspec(nothrow) void __cdecl operator delete[](void*);   // 0xf47380
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0xf473a0
struct Vec4 { float v[4]; };
struct CoeffRef { const void* p; int i; };
namespace rw { namespace graphics {
class RasterReceiver {
public:
    int FillSpriteTexture(void* pixels, unsigned int bytes, unsigned char level);   // 0x011f0440
};
} }
struct CubeFace {
    char pad[0x12];
    unsigned char face;
    __forceinline void SetFace(int n) { face = (unsigned char)n; }
    __forceinline void FillSpriteTexture(void* pixels, unsigned int bytes, int zero)   // 0x11f0440
    { ((rw::graphics::RasterReceiver*)this)->FillSpriteTexture(pixels, bytes, zero); }
};
struct EStr {
    char *b, *e, *c;
    int allocator;
    EStr() { b = &(*(char*)&gEmptyString16); e = &(*(char*)&gEmptyString16); c = &(*(char*)&gEmptyString16) + 1; }
    ~EStr()
    {
        if (c - b > 1 && b) {
            operator delete[](b);
        }
    }
};
EStr ConvertToString8(const wchar_t* text, int length);                             // 0x93c440
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);  // 0x472fe0
// ---- items of slice s006e51b0 end

// inline, so that callers are compiled without knowing what the body reads and writes
// @ 0x006e2ae0
Matrix44& Matrix44::Set(const AxisVec& x, const AxisVec& y, const AxisVec& z, const AxisVec& w)
{
    xAxis = x;
    yAxis = y;
    zAxis = z;
    wAxis = w;
    return *this;
}

// @ 0x006e2b50
// Projects one face of an RGBA cube map onto five bands of spherical harmonics, brighter within one unit of
// (px, py, pz).
void SP_AddColourSample(float* colour, int bands, float* dir, float* shOut);   // 0x007948d0
inline rw::math::vpu::Vector4::Vector4() {}
namespace SP {
static __forceinline __m128 SplatLanes(float f) { return _mm_set_ps(f, f, f, f); }
static __forceinline __m128 SplatLane(float f) { return _mm_set1_ps(f); }
static __forceinline __m128 WithLane(__m128 v, __m128 source, int lane, int sourceLane) { v.m128_f32[lane] = source.m128_f32[sourceLane]; return v; }
static __forceinline void SetX(rw::math::vpu::Vector4& v, float f) { v.mV = WithLane(v.mV, SplatLanes(f), 0, 0); }
static __forceinline void SetY(rw::math::vpu::Vector4& v, float f) { v.mV = WithLane(v.mV, SplatLanes(f), 1, 0); }
static __forceinline void SetZ(rw::math::vpu::Vector4& v, float f) { v.mV = WithLane(v.mV, SplatLanes(f), 2, 0); }
static __forceinline void SetW(rw::math::vpu::Vector4& v, float f) { v.mV = WithLane(v.mV, SplatLanes(f), 3, 0); }

void PrefilterCube(rw::math::vpu::Vector4 * dst, int size, int face, unsigned char const * pixels, float px, float py, float pz, bool flag)
{
    float dirX, dirY, dirZ;
    rw::math::vpu::Vector4 colour;
    for (int y = 0; y < size; ++y) {
        const float v = ((float)y - (float)size * 0.5f) / ((float)size * 0.5f);
        const float v2 = v * v;
        for (int x = 0; x < size; ++x) {
            const float u = ((float)x - (float)size * 0.5f) / ((float)size * 0.5f);
            const float u2 = u * u;
            if (face == 0 || face == 2) {
                dirX = (dirY = 1.0f / sqrtf(u2 + v2 + 1.0f)) * v;
                dirZ = dirY * u;
                if (face == 2) { dirY = -dirY; dirX = -dirX; }
            }
            if (face == 1 || face == 3) {
                dirY = -((dirX = 1.0f / sqrtf(u2 + v2 + 1.0f)) * v);
                dirZ = dirX * u;
                if (face == 3) { dirX = -dirX; dirY = -dirY; }
            }
            if (face == 4 || face == 5) {
                dirX = (dirZ = 1.0f / sqrtf(u2 + v2 + 1.0f)) * v;
                dirY = -(dirZ * u);
                if (face == 5) { dirZ = -dirZ; dirY = -dirY; }
            }
            const unsigned char* texel = pixels + y * size + x;
            const float x2 = dirX * dirX, y2 = dirY * dirY;
            const float weight = 4.0f / ((x2 + y2 + 1.0f) * (x2 + y2 + 1.0f) / sqrtf(x2 + y2 + 1.0f) * (float)(size * size));
            SetZ(colour, texel[0] / 255.0f);
            SetY(colour, texel[1] / 255.0f);
            SetX(colour, texel[2] / 255.0f);
            SetW(colour, texel[3] / 255.0f);
            if (flag) {
                const float dx = fabsf(dirX - px), dy = fabsf(dirY - py), dz = fabsf(dirZ - pz);
                float distance = sqrtf(dx * dx + dy * dy + dz * dz);
                if (distance < 1.0f) {
                    const float amount = 1.0f - distance;
                    const __m128 boost = _mm_load1_ps(&amount);
                    rw::math::vpu::Vector4 brightened;
                    brightened.mV = colour.mV;
                    brightened.mV = WithLane(brightened.mV, _mm_add_ps(SplatLane(colour.mV.m128_f32[0]), boost), 0, 0);
                    brightened.mV = WithLane(brightened.mV, _mm_add_ps(SplatLane(colour.mV.m128_f32[1]), boost), 1, 1);
                    brightened.mV = WithLane(brightened.mV, _mm_add_ps(SplatLane(colour.mV.m128_f32[2]), boost), 2, 2);
                    colour.mV = brightened.mV;
                }
            }
            colour.mV = _mm_mul_ps(SplatLane(weight), colour.mV);
            Vector3 dir;
            dir.x = dirX;
            dir.y = dirY;
            dir.z = dirZ;
            SP_AddColourSample(colour.mV.m128_f32, 5, &dir.x, (float*)dst);
        }
    }
}
}  // namespace SP

// @ 0x006e3000
// Retail fills a stack temporary with the 12 axis components and then copies the whole 4x4 into
// the viewer, so the w lanes of the viewer get whatever the temporary's w lanes hold -- they are
// never written (the copy at 0x006e3040 loads the untouched stack slot). EAX holds `this`.
__declspec(noinline) cViewer* cViewer::UpdateTransforms(float* p)
{
    mCameraToWorldTransform.xAxis = AxisVec(p[0], p[1], p[2]);
    mCameraToWorldTransform.yAxis = AxisVec(p[3], p[4], p[5]);
    mCameraToWorldTransform.zAxis = AxisVec(p[6], p[7], p[8]);
    mCameraToWorldTransform.wAxis = AxisVec(p[9], p[10], p[11]);
    return this;
}

// @ 0x006e3100
void CaptureSceneViews(int self, SP::cViewer** cameras, float radius, float px, float py, float pz, uint16_t size, char flip, int p9, int p10, int p11)
{
    IGfxService* service = Renderer_0067dd50();
    IGfxDevice* device = GraphicsSystem_0067dda0();

    Handle created;
    Handle target;
    target = *device->CreateTarget(&created, size, size, 0x16, 1, -1, 0);
    device->SetName(target, "CubemapCapture");
    Surface* surface = device->Lookup(target);
    void* raster = SP_CreateRaster(size, size, 1, 2, 0x4b);

    float farClip = radius * 2.0f;
    float half = radius * 0.5f;

    for (int face = 0; face < 6; face++) {
        SP::cViewer* cam = cameras[face];
        ((SP::cViewer*)cam)->SetFarClip(farClip);

        Vector3 d;
        switch (face) {
        case 0: d = V3(1.0f, 0.0f, 0.0f); break;
        case 1: d = V3(-1.0f, 0.0f, 0.0f); break;
        case 2: d = V3(0.0f, 0.0f, -1.0f); break;
        case 3: d = V3(0.0f, 0.0f, 1.0f); break;
        case 4: d = V3(0.0f, 1.0f, 0.0f); break;
        case 5: d = V3(0.0f, -1.0f, 0.0f); break;
        }

        Vector3 fwd = NormalizeSafe(d);

        // side vector: d x X for the +-Z faces, d x Y for the others
        Vector3 side;
        if (d.x == 0.0f && ((d.y == 0.0f && d.z == 1.0f) || (d.y == 0.0f && d.z == -1.0f)))
            side = NormalizeSafe(Cross(d, V3(1.0f, 0.0f, 0.0f)));
        else
            side = NormalizeSafe(Cross(d, V3(0.0f, 1.0f, 0.0f)));

        // degenerate (looking along the up axis): fall back to a fixed side vector
        if (sqrtf(side.x * side.x + side.y * side.y + side.z * side.z) < 1e-06f) {
            if (d.x == 0.0f && d.y == 1.0f && d.z == 0.0f)
                side = V3(0.0f, 0.0f, -1.0f);
            else
                side = V3(0.0f, 0.0f, 1.0f);
        }

        Vector3 up = NormalizeSafe(Cross(side, fwd));
        if ((d.x == 0.0f && d.y == -1.0f && d.z == 0.0f) || (d.x == 1.0f && d.y == 0.0f && d.z == 0.0f))
            up = Neg(up);

        Vector3 right = Neg(NormalizeSafe(Cross(up, fwd)));
        if (flip)
            right = Neg(right);

        Xform xf;
        Vector3 negUp = Neg(up);
        Vector3 negFwd = Neg(fwd);
        xf.m[0][0] = negUp.x;   xf.m[0][1] = negUp.y;   xf.m[0][2] = negUp.z;
        xf.m[1][0] = right.x;   xf.m[1][1] = right.y;   xf.m[1][2] = right.z;
        xf.m[2][0] = negFwd.x;  xf.m[2][1] = negFwd.y;  xf.m[2][2] = negFwd.z;
        xf.m[3][0] = px + d.x * farClip;
        xf.m[3][1] = py + d.y * farClip;
        xf.m[3][2] = pz + d.z * farClip;

        ((SP::cViewer*)cam)->SetCameraToWorldFromBasis((float*)&xf);
        ((SP::cViewer*)cam)->SetDepthRaster((rw::graphics::Raster*)raster);
        cam->SetViewport(0, 0, surface->w, surface->h);
        ((SP::cViewer*)cam)->SetViewWindow(half, half);
        float clear[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        ((SP::cViewer*)cam)->SetClearColor((*(cSPColorRGBA const*)(clear)));
        ((SP::cViewer*)cam)->SetRenderType(p10, 0);
        ((SP::cViewer*)cam)->Clear(7);

        Ref<cCaptureMessage> msg(new("Graphics", 0, 0, 0, 0) cCaptureMessage);
        msg->mFace = face;
        msg->mHandleId = target.id;
        msg->mHandlePtr = target.p;
        msg->mParamA = p9;
        msg->mSelf = self;
        msg->mParamC = p11;
        msg->mRaster = raster;

        Ref<cVertexLayout> layout(new("Graphics", 0, 0, 0, 0) cVertexLayout);
        Ref<cRenderStateA> stateA(new("Graphics", 0, 0, 0, 0) cRenderStateA);
        Ref<cRenderStateB> stateB(new("Graphics", 0, 0, 0, 0) cRenderStateB);
        Ref<cPipeline> pipeline(new("Graphics", 0, 0, 0, 0) cPipeline);

        int count = service->GetAttrCount();
        for (int i = 0; i < count; i++) {
            Attr* attr = service->GetAttr(i);
            uint32_t type = attr->type;
            if (!SkipAttrType(type) && type <= 0x1a)
                layout->AddElement(attr->a, type, attr->c);
        }

        pipeline->Init(&target, layout.get(), stateA.get(), stateB.get(), 0, 1, 0, 0, 0, 2, 0);
        msg->mPipeline = pipeline.get();

        SubmitReq req;
        req.one = 1;
        req.z4 = 0;
        req.z8 = 0;
        req.zc = 0;
        req.z10 = 0;
        req.msgType = 0x1c9127b;
        req.msg = msg.get();
        req.camera = cam;
        req.z20 = 0;
        req.z24 = 0;
        req.z28 = 0;
        service->Submit(pipeline.get(), 0, &req);
    }
}

// Rows of a matrix are scaled by a reference to the factor, and the first product is written out per component.
static inline AxisVec operator*(const AxisVec& v, const float& s) { AxisVec r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static inline AxisVec& operator+=(AxisVec& v, const AxisVec& a) { v.x += a.x; v.y += a.y; v.z += a.z; return v; }
static inline AxisVec TransformVector(const AxisVec& v, const Matrix44& m)
{
    AxisVec r;
    r.x = m.xAxis.x * v.x;
    r.y = m.xAxis.y * v.x;
    r.z = m.xAxis.z * v.x;
    r += m.yAxis * v.y;
    r += m.zAxis * v.z;
    return r;
}
static inline AxisVec TransformPoint(const AxisVec& v, const Matrix44& m)
{
    AxisVec r;
    r.x = m.xAxis.x * v.x;
    r.y = m.xAxis.y * v.x;
    r.z = m.xAxis.z * v.x;
    r += m.yAxis * v.y;
    r += m.zAxis * v.z;
    r += m.wAxis;
    return r;
}

// @ 0x006e3f70
Matrix44& Matrix44Multiply(Matrix44& out, const Matrix44& lhs, const Matrix44& rhs)
{
    out.Set(TransformVector(lhs.xAxis, rhs), TransformVector(lhs.yAxis, rhs), TransformVector(lhs.zAxis, rhs),
            TransformPoint(lhs.wAxis, rhs));
    return out;
}

#pragma intrinsic(memcpy)
// @ 0x006e4210
void SP::CaptureCubeMap(int* pOut, float* pPosition, float* pRotation, unsigned short size, int arg5, int arg6, bool flip, int arg8)
{
    IRenderQueue* pQueue = (IRenderQueue*)Renderer_0067dd50();
    IGraphicsDevice* pDevice = (IGraphicsDevice*)GraphicsSystem_0067dda0();

    unsigned hB = (unsigned)-1;
    unsigned hA = (unsigned)-1;
    TargetHandle tmpHandle;
    TargetHandle* ph = pDevice->CreateTarget(&tmpHandle, size, size, 0x16, 1, -1, 0);
    hA = ph->a;
    hB = ph->b;
    pDevice->SetTargetName(ph->a, ph->b, "CubemapCapture");
    TargetInfo* pInfo = pDevice->GetTargetInfo(hA, hB);
    TargetHandle handle;
    handle.a = hA;
    handle.b = hB;

    for (int face = 0; face < 6; face++) {
        float a, b, c;                                // face direction
        switch (face) {
        case 0: a = 1.0f;  b = 0.0f;  c = 0.0f;  break;
        case 1: a = -1.0f; b = 0.0f;  c = 0.0f;  break;
        case 2: a = 0.0f;  b = 0.0f;  c = 1.0f;  break;
        case 3: a = 0.0f;  b = 0.0f;  c = -1.0f; break;
        case 4: a = 0.0f;  b = 1.0f;  c = 0.0f;  break;
        case 5: a = 0.0f;  b = -1.0f; c = 0.0f;  break;
        }

        // normalized face direction F
        float s = 1.0f / sqrtf(((c * c + b * b) + a * a) + 1e-08f);
        float Fx = s * a;
        float Fy = s * b;
        float Fz = s * c;

        // U = normalize(dir x ref)
        float ux, uy, uz;
        if (a == 0.0f && ((b == 0.0f && c == 1.0f) || (b == 0.0f && c == -1.0f))) {
            float t0 = b * 0.0f - c * 0.0f;
            float t1 = c - a * 0.0f;
            float t2 = a * 0.0f - b;
            float k = 1.0f / sqrtf(((t0 * t0 + t1 * t1) + t2 * t2) + 1e-08f);
            ux = k * t0; uy = k * t1; uz = k * t2;
        } else {
            float t0 = b * 0.0f - c;
            float t1 = c * 0.0f - a * 0.0f;
            float t2 = a - b * 0.0f;
            float k = 1.0f / sqrtf(((t0 * t0 + t1 * t1) + t2 * t2) + 1e-08f);
            ux = k * t0; uy = k * t1; uz = k * t2;
        }
        if (sqrtf((uy * uy + uz * uz) + ux * ux) < 1e-06f) {
            if (a == 0.0f && b == 1.0f && c == 0.0f) {
                ux = 0.0f; uy = 0.0f; uz = -1.0f;
            } else {
                ux = 0.0f; uy = 0.0f; uz = 1.0f;
            }
        }

        // W = normalize(U x F) (negated for the Y-axis-parallel faces)
        float wx, wy, wz;
        {
            float t0 = Fz * uy - Fy * uz;
            float t1 = Fx * uz - ux * Fz;
            float t2 = ux * Fy - Fx * uy;
            float k = 1.0f / sqrtf(((t0 * t0 + t1 * t1) + t2 * t2) + 1e-08f);
            wx = k * t0; wy = k * t1; wz = k * t2;
            if ((a == 0.0f && b == -1.0f && c == 0.0f) || (a == 1.0f && b == 0.0f && c == 0.0f)) {
                wx = -wx; wy = -wy; wz = -wz;
            }
        }

        // V = normalize(W x F), up = -V (or +V when flipping)
        float upx, upy, upz;
        {
            float t0 = Fz * wy - Fy * wz;
            float t1 = Fx * wz - wx * Fz;
            float t2 = wx * Fy - Fx * wy;
            float k = 1.0f / sqrtf(((t0 * t0 + t1 * t1) + t2 * t2) + 1e-08f);
            upx = -(k * t0); upy = -(k * t1); upz = -(k * t2);
            if (flip) {
                upx = -upx; upy = -upy; upz = -upz;
            }
        }

        float M[16];                                  // view matrix; the w column is left unset
        M[0] = -wx;  M[1] = -wy;  M[2] = -wz;
        M[4] = upx;  M[5] = upy;  M[6] = upz;
        M[8] = -Fx;  M[9] = -Fy;  M[10] = -Fz;
        M[12] = pPosition[0];
        M[13] = pPosition[1];
        M[14] = pPosition[2];

        // rotation matrix from the quaternion (x, y, z, w)
        float qx = pRotation[0], qy = pRotation[1], qz = pRotation[2], qw = pRotation[3];
        float yy = qy * qy, zz = qz * qz, xy = qy * qx, xz = qz * qx, zy = qz * qy;
        float wx_ = qw * qx, wy_ = qw * qy, wz_ = qw * qz, xx = qx * qx;
        float R[16];
        R[0] = 1.0f - (yy + zz) * 2.0f;
        R[1] = (xy + wz_) * 2.0f;
        R[2] = (xz - wy_) * 2.0f;
        R[3] = (xy - wz_) * 2.0f;
        R[4] = 1.0f - (xx + zz) * 2.0f;
        R[5] = (zy + wx_) * 2.0f;
        R[6] = (xz + wy_) * 2.0f;
        R[7] = (zy - wx_) * 2.0f;
        R[8] = 1.0f - (xx + yy) * 2.0f;
        R[9] = 0.0f; R[10] = 0.0f; R[11] = 0.0f;

        cViewer_s006e_4210 viewer;
        float* pX = viewer.UpdateTransforms(R);
        float* pM = (float*)&Matrix44Multiply(*(Matrix44*)R, *(Matrix44*)M, *(Matrix44*)pX);
        memcpy(M, pM, 64);

        SP::cViewer* pTarget = (SP::cViewer*)pOut[face];   // pOut[i]
        pTarget->SetCameraToWorldFromBasis(M);
        pTarget->SetViewport(0, 0, (unsigned short)pInfo->width, (unsigned short)pInfo->height);
        float clear[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        pTarget->SetClearColor(*(const cSPColorRGBA*)clear);

        Ref_s006e_4210<CaptureMsgA> msgA(new("Graphics", 0, 0, 0, 0) CaptureMsgA);
        msgA->mTarget = (unsigned)pOut[face];

        Ref_s006e_4210<CaptureMsgB> msgB(new("Graphics", 0, 0, 0, 0) CaptureMsgB);
        msgB->mFace = face;
        msgB->mHandleB = hB;
        msgB->mHandleA = hA;

        Ref_s006e_4210<BObjFns> fx(new("Graphics", 0, 0, 0, 0) BObjFns);
        SP::EffectsManager()->DoUpdate(0.0f, 0.0f);

        int n = pQueue->GetEntryCount();
        for (int k = 0; k < n; k++) {
            RenderQueueEntry* e = pQueue->GetEntry(k);
            unsigned kind = e->kind;
            if (kind != 0x11 && kind != 0x22 && kind != 0x1a &&
                kind != 0x1f && kind != 0x23 && kind != 0x1e) {
                fx.p->SetLayer((RefCountedAt8_s760ea0*)e->a, kind, e->c);
            }
        }

        Ref_s006e_4210<CaptureCommand> cmd(new("Graphics", 0, 0, 0, 0) CaptureCommand);
        cmd.p->Init(face, pOut[face], &handle, fx.p, arg8);
        msgB->mCommand = cmd.p;

        QueueItem item;
        item.mZero4 = 0;
        item.mZero20 = 0; item.mZero24 = 0; item.mZero28 = 0;
        item.mFlag = 0;
        item.mTarget = (unsigned)pOut[face];
        item.mKind = 1;
        item.mTypeId = 0x12d74a2;
        item.mMsgA = msgA.p;
        item.mId2 = 0x1c91276;
        item.mMsgB = msgB.p;
        pQueue->Submit(cmd.p, 0, &item);
    }
}
#pragma function(memcpy)

inline float VectorLength(const float& x, const float& y, const float& z) { return sqrtf(z * z + y * y + x * x + 1e-8f); }
inline CoeffRef Coeff(const Vec4& v, int i) { CoeffRef r = { &v, i }; return r; }

// @ 0x006e51b0
extern "C" void SP_SHFromCubeMap(CubeFace* tex, int size, bool dump, const char* name, bool clamp, cSPVector3 lightDir) throw(...)
{
    int faceMap[6] = { 5, 1, 4, 0, 3, 2 };
    __declspec(align(16)) Vec4 coeffs[25];
    memset(coeffs, 0, sizeof(coeffs));

    const float x = lightDir.x;
    const float length = VectorLength(x, lightDir.y, lightDir.z);
    const float scale = 1.0f / length;
    const float nx = x * scale, ny = lightDir.y * scale, nz = lightDir.z * scale;
    Vector3 unit;
    unit.x = nx;
    unit.y = ny;
    unit.z = nz;
    (Vector3&)lightDir = unit;

    if (tex) {
        for (short f = 0; f < 6; ++f) {
            void* pix = operator new[](size * size * 4, "Graphics", 0, 0, 0, 0);
            tex->SetFace(faceMap[f]);
            tex->FillSpriteTexture(pix, size * size * 4, 0);
            SP::PrefilterCube((rw::math::vpu::Vector4*)coeffs, size, f, (const unsigned char*)pix,
                              lightDir.x, lightDir.y, lightDir.z, clamp);
            if (pix)
                operator delete[](pix);
        }
    }

    Renderer_0067dd50()->Layer(13);
    SP::ModelManager()->GetDefaultWorld()->GetLightingWorld((SP::cIModelWorld::tDrawSet)0);

    if (dump) {
        EStr dir = ConvertToString8(GetBasePath(), -1);
        EStr path;
        StrSprintf((BasicString8*)&path, "%s%s.txt", dir.b, name);
        void* f = fopen(path.b, "w");
        if (f) {
            fprintf(f, "\n         Lighting Coefficients\n\n");
            fprintf(f, "(l,m)       RED        GREEN     BLUE\n");
            int index = 0;
            for (int l = 0; l < 5; ++l) {
                for (int m = -l; m < l + 1; ++m) {
                    fprintf(f, "  setc ct_%d%d (%9.6f, %9.6f, %9.6f)\n", l, l + m,
                            Coeff(coeffs[index], 0), Coeff(coeffs[index], 1), Coeff(coeffs[index], 2));
                    ++index;
                }
            }
            fclose(f);
        }
    }
}
