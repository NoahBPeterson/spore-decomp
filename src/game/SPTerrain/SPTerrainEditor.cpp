// src/game/SPTerrain/SPTerrainEditor.cpp -- migrated from slice(s) s00f6df40, s00f69a30, s00f67e70, s00f66f80, s00f66050, s00f4c300, s00f4baa0, s00f4aaf0, s00f6b9a0, s00f6a960 by tools/migrate/rewrite.py
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
// Object file: SPTerrain/SPTerrainEditor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_148f598[];

#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "SP/MathHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/graphics/CompiledState.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <string.h>
#include <intrin.h>
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "SP/cCubeMapCoord.h"
#include "cSPQuaternion.h"
#include "EA/RectT.h"
#include "eastl/allocator.h"
#include "rw/graphics/Raster.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "rw/graphics/IndexBuffer.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "SP/cViewer.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cIRTTManager.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Swarm/cTransform.h"
#include <math.h>
#include "SP/cTextureInstance.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cEffectParams.h"
#include "SP/cTerrainDistributeInfo.h"
#include "SP/cTerrainMapSet.h"
#include "sse_helpers.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
struct VertexDescriptor_s011f2bc0;
struct F7;
F7 * CopyF7(F7 *, F7 *, F7 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void TerraSmooth(float *, int *, float *);
__declspec(noalias) unsigned int ColorRGBToU32(float const *);
void GlobalState_D3D9Sync();
void DestroyVertexBufferEntry(void *);
namespace SP { void * TerrainEditor(); }
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
using EA::Random::RandomLinearCongruential;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s00f6a960 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __stdcall GetImageResource(void* handle);          // 0x00576650 (ret 4)
extern "C" void* __cdecl operator_new(int size, const char* file, int line, int a3,
                                      const char* name, int line2);  // 0x00f473a0
__declspec(noinline) void TerrainDrawDestroy(void* p);              // 0x00f672b0
extern "C" char g_13f09b4[];
extern const char kAllocFile2[];     // 0x013ebb38
extern "C" void __cdecl VectorCopy(void* dst, const void* src, int elemSize, int count,
                                   void* ctor);   // 0x00406540
extern "C" void __cdecl kVec3Ctor();              // 0x004098a0
struct Vec4 { float x, y, z, w; Vec4() {} Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Rect { float x0, y0, x1, y1; };
struct Handle { uint32_t value; uint32_t flags; };   // lazily resolved resource handle (bit0 = resolved)
struct IResolver {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Resolve(void* h);                                                         // +0x34
    virtual void v14();
    virtual void* CreateTexture(uint32_t id, void* r, int w, int h, int a, int b, int c, int d); // +0x3c
};
struct IViewportInfo { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
                       virtual void Query(uint32_t a, uint32_t b, int* px, int* py, int* w, int* h); }; // +0x24
inline IResolver* GetResolver() { return (IResolver*)SP::TextureManager(); }   // 0x0067dd60
extern "C" void* GraphicsSystem_0067dda0(); // 0x0067dda0 (_GraphicsSystem_0067dda0)
struct ShaderIds { uint32_t unused; uint32_t id; };      // [ptr+4] is the shader id
struct ShaderTable {
    uint32_t pad00[3];
    ShaderIds* table[0x10];           // +0x0c (0x34=table[10], 0x38=table[11], 0x3c=table[12])
    ShaderIds* s4c;                   // +0x4c
    ShaderIds* s50;                   // +0x50
    void SetTerrainToggle(bool enabled);   // 0x00f959f0
};
extern "C" ShaderTable* CubemapState();   // 0x00f48a60 (_CubemapState)
void __cdecl SetShaderConst(int slot, const void* data, int zero);   // 0x00777ae0
struct Binding {
    uint32_t m0, m4, m8, mc;
    Binding(uint32_t shader, int index, uint32_t value);
    ~Binding();
};
struct DrawData {                 // object returned by Owner-arg vtable slot 4 (+0x10)
    char pad00[0x31c];
    Handle* h31c;
    Handle* h320;
    Handle* h324;
    Handle* h328;
    char pad32c[0x43c - 0x32c];
    Vec4 c43c;
    Vec4 c44c;
    Vec4* Query1(Vec4* tmp);      // 0x00fb9ad0
    Vec4* Query2(Vec4* tmp);      // 0x00fb9ca0
};
struct Source {                   // arg1: vtable +0x10 returns DrawData; indexed handle getters
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual DrawData* GetData();   // +0x10
    uint32_t TexA(int i);         // 0x00f98260
    uint32_t TexB(int i);         // 0x00f98270
    uint32_t TexC(int i);         // 0x00f98280
};
struct IBatch {
    virtual void v0();
    virtual bool BigAlloc(void** out, int stride, int count, const int* desc, int verts, int one); // +0x04
    virtual bool Alloc(void** out, int stride, int count, int zero);   // +0x08
    virtual bool Apply(uint32_t shader, void* arg);                    // +0x0c
    virtual void Flush();                                              // +0x10
};
struct Compositor {
    char pad00[0x1c];
    SP::cViewer* mViewer;
    char pad20[0x200 - 0x20];
    IBatch* mBatch;
    bool Draw(Source* src, const uint32_t* raster, int a3, Rect r,
              float v0, float v1, float v2, int a11, void* a12);       // 0x00f6a960
};
static inline uint32_t ResolveHandle(Handle* h)
{
    if (!(h->flags & 1))
        GetResolver()->Resolve(h);
    return h->value;
}
struct IViewport {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void v4();
    virtual void ReleaseSlot(uint32_t a, uint32_t b);   // +0x14
};
struct ISlot {
    virtual void v0();
    virtual void Release();                             // +0x04
};
// 0x0067dda0 is SP::GraphicsSystem_0067dda0, declared above
static inline void RefRelease(int* p)
{
    volatile long* c = (volatile long*)p;
    _InterlockedDecrement(c);
    if (_InterlockedExchangeAdd(c, 0) < 1)
        _InterlockedIncrement(c);
    else
        _InterlockedExchangeAdd(c, 0);
}
struct ImgDesc {
    char* mpRes;                 // +0x00  intrusive resource pointer (counter at +8)
    uint8_t m04;                 // +0x04
    uint8_t m05;                 // +0x05
    uint8_t m06;                 // +0x06
    char  _pad07;
    float m08;                   // +0x08
    uint32_t m0c;                // +0x0c
    float m10;                   // +0x10
    float m14;                   // +0x14
    float m18;                   // +0x18
    float m1c;                   // +0x1c
    float m20;                   // +0x20
    float m24;                   // +0x24
    float m28;                   // +0x28
    float m2c;                   // +0x2c
    float m30;                   // +0x30
    float m34;                   // +0x34
    float m38;                   // +0x38
    uint32_t m3c;                // +0x3c
    float m40;                   // +0x40
    float m44;                   // +0x44
    float m48;                   // +0x48
    float m4c;                   // +0x4c
    float m50;                   // +0x50
    float m54;                   // +0x54
    float m58;                   // +0x58
    float m5c;                   // +0x5c
    float m60;                   // +0x60
    float m64;                   // +0x64
    float m68;                   // +0x68
    uint32_t m6c;                // +0x6c
    uint32_t m70;                // +0x70
    uint32_t m74;                // +0x74

    ImgDesc(const ImgDesc& o);          // 0x00f6b000
    ImgDesc &Assign(char const *rec);    // 0x00f6b330
 public:
    ImgDesc() : mpRes(0) {}
};
struct TexVec3 { float x, y, z; TexVec3() {}
    TexVec3(const TexVec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct TexVec2 { float x, y; TexVec2() {}
    TexVec2(const TexVec2& o) : x(o.x), y(o.y) {} };
struct TexVertex {               // 0x1c
    TexVec3 mPosition; TexVec2 mUV; float mIntensity, mSize;
    TexVertex() {}
    TexVertex(const TexVertex& o) : mPosition(o.mPosition), mUV(o.mUV), mIntensity(o.mIntensity), mSize(o.mSize) {}
};
struct TexDesc {                 // 0x1c4 bytes
    uint32_t m00;
    TexVertex mVertices[16];     // +0x04
    TexDesc() {}
};
struct TexVector {
    TexDesc* mpBegin;
    TexDesc* mpCur;
    TexDesc* mpEnd;
    TexVector(const TexVector& o);      // 0x00f6b4b0
    TexVector& operator=(const TexVector& o);  // 0x00f6b540

private:
    TexDesc* DoAllocateAndCopy(uint32_t n, const TexDesc* first, const TexDesc* last);  // 0x00f6b410
};
TexDesc* CopyTexDescs(const TexDesc* first, const TexDesc* last, TexDesc* dest);  // 0x00f6b470, eastl::copy
struct QuadSource {
    uint32_t _raw000[0x7c / 4];
    uint32_t m7c;                    // +0x7c
    ImgDesc  mDesc80;                // +0x80  (0x78)
    float    mf8;                    // +0xf8
    float    mfc;                    // +0xfc
    float    m100;                   // +0x100
    float    m104;                   // +0x104
    float    m108;                   // +0x108
    uint32_t m10c;                   // +0x10c
    char     mVec110[0x0c * 0x10];   // +0x110  inline array of 0x10 0xc-byte vectors
    uint32_t m1d0;                   // +0x1d0
    TexVector mTex1d4;               // +0x1d4

    QuadSource(const QuadSource& o); // 0x00f6b670
    QuadSource& CopyFrom(const QuadSource& o); // 0x00f6b670
    void Release();                  // 0x00f6b2d0
};
struct QuadNode {                   // intrusive list node; the sentinel embeds the same head
    QuadNode* mpNext;               // +0x00
    QuadNode* mpPrev;               // +0x04
    uint32_t  pad08[0x88 / 4 - 2];
    void*     mpRef88;              // +0x88  refcounted pointer (counter at +8)
    uint32_t  pad8c[(0x1dc - 0x8c) / 4];
    void*     mpRes1dc;             // +0x1dc intrusive resource pointer (counter at -4)
    void FreeAll();                 // 0x00f6b7c0  (called on the sentinel)
};
// Sentinel of the editor's quad node list: an empty list points at itself (retail initial value).
QuadNode gQuadNodeList = { &gQuadNodeList, &gQuadNodeList };
struct QuadMgr {
    uint32_t  pad000[0x08 / 4];
    void*     mpHandler08;          // +0x08  EA::Messaging handler
    uint32_t  m0c, m10, m14, m18;   // +0x0c..+0x18
    void*     mpViewer1c;           // +0x1c  viewer (cViewer)
    uint32_t  mSlots20[6];          // +0x20..+0x34  per-slot "in use" flags
    uint32_t  mSlotArgs38[12];      // +0x38..+0x64  6 (arg,arg) pairs
    uint32_t  mSlot68;              // +0x68
    uint32_t  mSlotArgs6c[2];       // +0x6c,+0x70
    void*     mp74;                 // +0x74
    uint32_t  pad78[(0x17c - 0x78) / 4];
    void*     mpRef17c;             // +0x17c refcounted pointer (counter at +8)
    uint32_t  mBlob180[0x24 / 4];   // +0x180 (FUN_00f674c0)
    uint32_t  mBlob1a4[0x24 / 4];   // +0x1a4 (FUN_00f674c0)
    uint32_t  pad1c8[(0x200 - 0x1c8) / 4];
    void*     mp200;                // +0x200
    void*     mp204;                // +0x204
    void*     mp208;                // +0x208
    void Destroy();                 // 0x00f6b840
};
struct ImgDescRaw {
    uint32_t mHandle;            // +0x00
    uint8_t  m04, m05, m06;      // +0x04..+0x06
    char     _pad07;
    float    m08;                // +0x08
    uint32_t m0c;                // +0x0c
    float    m10, m14, m18, m1c; // +0x10..+0x1c
    uint32_t m20, m24, m28, m2c, m30, m34, m38, m3c;   // +0x20..+0x3c
    uint32_t m40, m44, m48, m4c, m50, m54;             // +0x40..+0x54
    float    m58;                                      // +0x58
    uint32_t m5c, m60, m64;                            // +0x5c..+0x64
    float    m68;                                      // +0x68
    uint32_t m6c, m70, m74;                            // +0x6c..+0x74
};
// ---- items of slice s00f6a960 end

// ---- items of slice s00f6b9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace TE {
template <class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
template <class T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
inline float RectWidth(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
inline float RectHeight(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
struct MinMax { float mn, mx; };
struct HeightData {
    uint32_t pad0[2];
    int mSide;                 // +0x08
    int mVersion;              // +0x0c
    uint16_t* mSamples;        // +0x10  [face][side*side]
};
} using namespace ::TE; struct HeightMap {
    uint32_t pad0[2];
    HeightData* mpData;        // +0x08
    char pad0c[0x50 - 0x0c];
    float mMinHeight;          // +0x50
    float mMaxHeight;          // +0x54
    void SetRange(unsigned int const *r);                               // 0x00F92520 (thiscall, ret 4)
}; namespace TE { using ::HeightMap;
}
namespace TE {
struct cTerrainSphere {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual HeightMap* GetHeightMap();                            // +0x0c
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual bool IsReady();                                       // +0x30
    virtual void OnEnter();                                       // +0x34
    virtual void v14();                                           // +0x38
    virtual void Reset();                                         // +0x3c
    virtual void v17();
    virtual void v18();
    virtual void Notify(int flag);                                // +0x48
    void Relevel(void* a, int b);                                 // 0x00FA43E0 (thiscall, ret 8)
    void MarkFaceDirty(int face, const EA::RectT<float>* r);      // 0x00F99AC0 (thiscall, ret 8)
};
}
namespace TE {
struct U32Vector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void resize(uint32_t n);                                      // 0x004CD3C0 (thiscall, ret 4)
};
}
namespace TE {
}
namespace TE {
extern const float kMinTileFraction;                              // 0x013EB8A0 constant 0.25f
}
namespace TE {
extern const float kHeightUnit;                                   // 0x0140D4F8 (1/32768)
}
namespace TE {
struct cTerrainEditor {
    char pad0[0x20];
    rw::graphics::Raster* mHeightRaster[6]; // +0x20
    char pad38[0x74 - 0x38];
    cTerrainSphere* mpSphere;           // +0x74
    char pad78[0x80 - 0x78];
    EA::RectT<float> mDirty[6];         // +0x80
    EA::RectT<float> mRectsE0[6];       // +0xe0
    uint16_t mMinMax[6][2];             // +0x140: per face {min, max} heights
    char pad158[0x168 - 0x158];
    U32Vector mTemp;                    // +0x168

    bool ReadTile(int face, const int* rect, void* a);            // 0x00F69F50 (thiscall, ret 0xc)
    bool UpdateCPUFromGPU(float elapsed);
    void ResetEditor();                                           // 0x00F6BC10
};
}
namespace TE {
static __forceinline void ClearRect(EA::RectT<float>& r) { r.mLeft = 0.0f; r.mTop = 0.0f; r.mRight = 0.0f; r.mBottom = 0.0f; }
}
namespace TE {
struct ListNode
{
    ListNode* mpNext;                     // +0x00
    ListNode* mpPrev;                     // +0x04
    char      mPayload[0x1f0 - 0x08];     // +0x08
};
}
namespace TE {
struct TilePayload
{
    void Construct(const void* arg);      // 0x00f6b670 (thiscall, ret 4)
};
}
namespace TE {
struct ListHead
{
    ListNode* mpHead;                     // +0x00 (sentinel next)
    ListNode* mpTail;                     // +0x04 (sentinel prev)
    void PushFront(const void* arg);      // 0x00f6bd20
};
}
namespace TE {
void* __cdecl operator_new(uint32_t size, const char* name, int a, int b,
                           const char* allocator, int line);       // 0x00f473a0
}
namespace TE {
struct GateList
{
    GateList* mpNext;                     // +0x00
    GateList* mpPrev;                     // +0x04
    void Reset() { ((QuadNode*)this)->FreeAll(); }   // 0x00f6b7c0
};
}
namespace TE {
extern GateList g_gateList;               // 0x015B0E48
}
// ---- items of slice s00f6b9a0 end

// ---- items of slice s00f4aaf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3;   // Assign: 0x0041cb40
struct cTransform {                       // EA::Swarm::cTransform, 0x38
    uint16 mFlags;
    uint16 mModificationCount;
    Vector3 mTranslation;
    float mScale;
    Matrix3 mRotation;
    void PreTransformBy(const cTransform* x) { ((EA::Swarm::cTransform*)this)->PreTransformBy(*(const EA::Swarm::cTransform*)x); }   // 0x00537f40
    cTransform& operator=(const cTransform& o);          // 0x00537dc0
};
struct FloatVector {                       // eastl::vector<float, sp_vector_allocator> 0x14
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32 mAlloc[2];
    uint32 size() const { return (uint32)(mpEnd - mpBegin); }
};
struct cBrushVertex {                      // SP::cBrushVertex, 0x1c
    Vector3 mPosition;
    Vector2 mUV;
    float mIntensity;
    float mSize;
};
struct BrushVertexVector {                 // eastl::vector<cBrushVertex, sp_vector_allocator>
    cBrushVertex* mpBegin;                 // +0x00
    cBrushVertex* mpEnd;                   // +0x04
    cBrushVertex* mpCapacity;              // +0x08
    uint32 mAlloc[2];                      // +0x0c
    uint32 size() const;                   // 0x00f4b160
    cBrushVertex* back();                  // 0x00f4b180
};
struct cTerrainBrushDescription {          // SP::cTerrainBrushDescription (retail layout)
    uint32 mDescriptionBase[2];            // +0x00
    float  mLocation[3];                   // +0x08
    uint32 pad14;                          // +0x14
    uint32 mTexture[2];                    // +0x18
    uint8  mDrawMode;                      // +0x20
    bool   mDoGaussian;                    // +0x21
    char   pad22[2];
    float  mGaussianSlope;                 // +0x24
    float  mLifetime;                      // +0x28
    FloatVector mSizeCurve;                // +0x2c
    FloatVector mIntensityCurve;           // +0x40
    bool   mWaterLevelIsZero;              // +0x54
    char   pad55[3];
    float  mIntensityVary;                 // +0x58
    float  mSizeVary;                      // +0x5c
    float  mRotationVary;                  // +0x60
    float  mTextureOffset[2];              // +0x64
    float  mLevelValue;                    // +0x6c
    float  mLevelVary;                     // +0x70
    float  mLevelRangeValue1;              // +0x74
    float  mLevelRangeValue2;              // +0x78
    float  mImprintsPerSecond;             // +0x7c
    bool   mDoFiltering;                   // +0x80
    bool   mFilterGlobal;                  // +0x81
    uint8  mKernelType;                    // +0x82
    uint8  mKernelOp;                      // +0x83
    float  mDeltaAmount;                   // +0x84
    FloatVector mSpacingCurve;             // +0x88
    float  mSpacingVary;                   // +0x9c
    uint8  mCondOp;                        // +0xa0
    char   padA1[3];
    float  mCondN1;                        // +0xa4
    float  mCondN2;                        // +0xa8
    uint8  mFallOffOp;                     // +0xac
    char   padAd[3];
    float  mFallOffN1;                     // +0xb0
    float  mFallOffN2;                     // +0xb4
    uint8  mGradientCondOp;                // +0xb8
    char   padB9[3];
    float  mGradientCondN1;                // +0xbc
    float  mGradientCondN2;                // +0xc0
    uint8  mGradientFallOffOp;             // +0xc4
    char   padC5[3];
    float  mGradientFallOffN1;             // +0xc8
    float  mGradientFallOffN2;             // +0xcc
    bool   mDoCubeMap;                     // +0xd0
    char   padD1[3];
    Vector3 mRot;                          // +0xd4
    Vector3 mRotVary;                      // +0xe0
    bool   mRibbonBrush;                   // +0xec
    char   padEd[0x108 - 0xed];            // tail (ribbon params)

    cTerrainBrushDescription();                                  // 0x00f49040
    cTerrainBrushDescription& operator=(const cTerrainBrushDescription&);  // 0x00f4a5d0
    ~cTerrainBrushDescription();                                 // 0x00f48b00
    cTerrainBrushDescription* Construct(const cTerrainBrushDescription& src);  // 0x00f4a810
};
struct cComponentStats;
struct cDecalFront {                       // brush/level descriptor
    uint8  mUseNoise;                      // +0x00  (no texture, or gaussian draw)
    uint8  mFilterGlobal;                  // +0x01
    uint8  mDoCubeMap;                     // +0x02
    uint8  pad03;
    float  mGaussianSlope;                 // +0x04
    uint32 mDrawMode;                      // +0x08
    float  mLevel;                         // +0x0c
    float  mLevelRange1;                   // +0x10
    float  mLevelRange2;                   // +0x14
    float  mRotationVary;                  // +0x18
};
struct cDecalBoxParams {                   // filter / gradient descriptor
    uint8  mDoFiltering;                   // +0x00
    uint8  mRibbonKernel;                  // +0x01  (mKernelType == 0x12)
    char   pad02[2];
    uint32 mKernel[17];                    // +0x04  kernel weights (0x44 bytes)
    uint32 mGradientCondOp;                // +0x48
    float  mGradientCondN1;                // +0x4c
    float  mGradientCondN2;                // +0x50
    uint32 mGradientFallOffOp;             // +0x54
    float  mGradientFallOffN1;             // +0x58
    float  mGradientFallOffN2;             // +0x5c
};
struct cTerrainEditor_s00f4_aaf0 {
    float GetWaterLevel();                                // 0x00f678d0
    float GetHeightAt(cSPVector3 p);                      // 0x00f67aa0
    void  BuildDecalBox(int a2, int a3, int a4, void** outRef,
                        const cDecalFront* front, const cDecalBoxParams* params,
                        int zero, float offset, float rotVary, int zero2, int one);
    // 0x00f6c940
};
class cTerrainBrushEffect {
public:
    virtual void Initialize(void*, void*, void*);
    virtual void Dispose();
    virtual void Start(int hardStart);
    virtual int  Stop(int hardStop);
    virtual int  IsRunning();
    virtual void ApplyEffect(float dt, float, cComponentStats*);

    void ApplyGlobal(float intensity, const Matrix3& kernel);   // 0x00f4bcb0
    bool SetParam(int id, float* value, int);                   // 0x00f4b110
    void Imprint(const Vector3& pos, int, int, int, const void* kernel);  // 0x00f4b870
    void SetTransform(void* a, const cTransform* t);            // 0x00f4b6e0

    int mRefCount;                           // +0x04
    int mRefCountPad;                        // +0x08
    cTerrainBrushDescription* mDesc;         // +0x0c
    bool mActive;                            // +0x10
    cTransform mTransform;                   // +0x14
    float mSize;                             // +0x4c
    cTransform mPreviousTransform;           // +0x50
    float mPreviousSize;                     // +0x88
    bool mPreviousValuesInitialized;         // +0x8c
    float mAccumulatedTime;                  // +0x90
    float mLODSizeScale;                     // +0x94
    float mIntensityScale;                   // +0x98
    float mOverallTime;                      // +0x9c
    float mInvLifetime;                      // +0xa0
    float mLifeTime;                         // +0xa4
    bool mDoSpacing;                         // +0xa8
    bool mDoSpacingVary;                     // +0xa9
    float mSpacingVaryVal;                   // +0xac
    float mDistTraveled;                     // +0xb0
    float mUserLevelParm;                    // +0xb4
    float mUserSizeParm;                     // +0xb8
    float mLevelValue;                       // +0xbc
    void* mpTexture;                         // +0xc0
    BrushVertexVector mRibbonBrushList;      // +0xc4
};
float RandomInRange(float a, float b);                   // 0x007d45d0 (RandomRange in _at_007d0000.cpp)
struct BrushBigElem { uint32 v[0x71]; };
// ---- items of slice s00f4aaf0 end

// ---- items of slice s00f4baa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct S7 { float f[7]; S7& operator=(const S7& s); };  // 0x00705c00 (S7::operator=)
extern "C" void __stdcall VectorCopyCtorIterator(void* dst, const void* src, int elemSize,
                                                 int count, S7& (S7::*ctor)(const S7&));   // 0x00406540
extern const char gSimulatorName[];   // 0x013f09b4
extern "C" const char kEastlAllocFile[];   // 0x013ebb38
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
namespace SP {
struct cBrushVertex {                 // 0x1c
    rw::math::fpu::Vector3Template<float, 0> mPosition; // +0x00
    rw::math::fpu::Vector2Template<float, 0> mUV;       // +0x0c
    float      mIntensity;            // +0x14
    float      mSize;                 // +0x18

    cBrushVertex() {}
    cBrushVertex(const cBrushVertex& o) {
        mPosition.x = o.mPosition.x;
        mPosition.y = o.mPosition.y;
        mPosition.z = o.mPosition.z;
        rw::math::fpu::Vector2Template<float, 0>& uv = mUV;
        const rw::math::fpu::Vector2Template<float, 0>& from = o.mUV;
        uv.x = from.x;
        uv.y = from.y;
        mIntensity = o.mIntensity;
        mSize = o.mSize;
    }
};
}
namespace SP {
struct cRibbonBrushPoly {             // 0x1c4
    int          mNumVertices;        // +0x000
    cBrushVertex mVertices[16];       // +0x004

    cRibbonBrushPoly() {}
};
}
void  operator delete[](void* p);     // 0x00f47380
namespace eastl {
struct sp_vector_allocator_s00f4_baa0 {
    int mFlags;
    int mUnused;

    bool operator==(const sp_vector_allocator_s00f4_baa0&) const { return true; }
    void deallocate(void* p, size_t) {
        if (p != 0 && ((int*)p)[-1] != 0)
            ::operator delete[](p);
    }
};
}
namespace eastl {
template <class T, class Allocator> class vector_s00f4_baa0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;

    void DoInsertValue(T* position, const T& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    void push_back();                                 // 0x00f4c150
    void push_back(const T& value) {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);
    }
    bool empty() const { return this->mpBegin == this->mpEnd; }
    void erase(T* first, T* last);    // 0x00d73090
};
}
typedef eastl::vector_s00f4_baa0<SP::cRibbonBrushPoly, eastl::sp_vector_allocator_s00f4_baa0> RibbonPolyVector;
struct BrushBigElem;
struct BrushPolyValue;
BrushBigElem* CopyElemsBackward(BrushBigElem* first, BrushBigElem* last, BrushBigElem* dst);          // 0x00f4b190
BrushPolyValue* CopyElemsForward(BrushPolyValue* first, BrushPolyValue* last, BrushPolyValue* dst);   // 0x00f4b4c0
inline SP::cRibbonBrushPoly* CopyPolysBackward(SP::cRibbonBrushPoly* first, SP::cRibbonBrushPoly* last, SP::cRibbonBrushPoly* dest) { return (SP::cRibbonBrushPoly*)CopyElemsBackward((BrushBigElem*)first, (BrushBigElem*)last, (BrushBigElem*)dest); }
inline SP::cRibbonBrushPoly* CopyPolysForward(SP::cRibbonBrushPoly* first, SP::cRibbonBrushPoly* last, SP::cRibbonBrushPoly* dest) { return (SP::cRibbonBrushPoly*)CopyElemsForward((BrushPolyValue*)first, (BrushPolyValue*)last, (BrushPolyValue*)dest); }
inline void* operator new(size_t, void* p) { return p; }
// ---- items of slice s00f4baa0 end

// ---- items of slice s00f4c300 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cVec3;  // value returned by the out-of-line Vector3 operators
namespace SP { struct Vec3Tmp : rw::math::fpu::Vector3Template<float, 0> {
    Vec3Tmp(int) {}
    Vec3Tmp();                       // 0x00572590 (empty ctor, returns this)
    Vec3Tmp(const Vec3Tmp& o);       // 0x004098a0
    Vec3Tmp(const cVec3& o);       // 0x004098a0 (same body)
    float& operator[](int i);        // 0x00572580
}; } using ::SP::Vec3Tmp;
struct cVec3 { float x, y, z; cVec3(); };
struct Vector2_s00f4_c300 {
    float x, y;
    Vector2_s00f4_c300(float x_, float y_);     // 0x00508780
};
struct cQuat {
    float x, y, z, w;
    cQuat();                                    // 0x00572590
    cQuat(float x_, float y_, float z_, float w_);  // 0x00628970
};
struct Matrix3_s00f4_c300 {
    float m[9];
    Matrix3_s00f4_c300();                                   // 0x00572590
    Matrix3_s00f4_c300& operator=(const Matrix3_s00f4_c300& o);        // 0x005a88a0
};
struct cTransform_s00f4_c300 {                  // EA::Swarm::cTransform, 0x38
    uint16 mFlags;
    uint16 mModificationCount;
    Vec3Tmp mTranslation;
    float mScale;
    Matrix3_s00f4_c300 mRotation;
    const Vec3Tmp& GetOffset() const;            // 0x006e64f0
    const Matrix3_s00f4_c300& GetRotation() const;          // 0x009892e0
    cTransform_s00f4_c300& operator=(const cTransform_s00f4_c300& o);  // 0x00537dc0
};
extern "C" float VectorLength(const Vec3Tmp& v);                        // 0x0040ae50 (_VectorLength)
Vec3Tmp Normalize(const Vec3Tmp& v);                                    // 0x00436ce0
cVec3 operator-(const Vec3Tmp& a, const Vec3Tmp& b);                  // 0x0041db10
struct cVec3; struct cQuat; cVec3 Vector3_Rotate(cVec3 const&, cQuat const&);
cQuat MatrixToQuaternion(const Matrix3_s00f4_c300& m);                        // 0x0046d660
cQuat QuaternionFromDirections(const Vec3Tmp& from, const Vec3Tmp& to);  // 0x00698180
extern "C" cQuat SlerpWrap(const cQuat& a, const cQuat& b, float t);  // 0x005b26f0 (_SlerpWrap)
extern cQuat kQuaternionIdentity;                            // 0x015b0a48
const float& Min(const float& a, const float& b);   // 0x0059c010
float Clamp01(float v);                             // 0x005a6e00
float Clamp(float v, float lo, float hi);           // 0x0059ab50
float Abs(float v);                                 // 0x00571ce0
int   FloatToInt(float v);                          // 0x00684be0 (truncate)
int   RoundToInt(float v);                          // 0x005e4d30 (cvtss2si)
RandomLinearCongruential* GetRandom();              // 0x007dad70
struct cTerrainEditor_s00f4_c300 {
    float GetWaterLevel();                          // 0x00f678d0 (defined after cTerrainEditorObj)
};
struct FloatVector_s00f4_c300 {                 // eastl::vector<float, sp_vector_allocator> (retail 0x14)
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32 mAllocator[2];
    uint32 size() const;                            // 0x00572c90
    const float& front() const;                     // 0x00fc8380
    const float& operator[](uint32 n) const { return mpBegin[n]; }
};
struct cBrushVertex_s00f4_c300 {                // SP::cBrushVertex, 0x1c
    Vec3Tmp mPosition;
    Vector2_s00f4_c300 mUV;
    float mIntensity;
    float mSize;
};
struct BrushVertexVector_s00f4_c300 {           // eastl::vector<cBrushVertex, sp_vector_allocator>
    cBrushVertex_s00f4_c300* mpBegin;
    cBrushVertex_s00f4_c300* mpEnd;
    cBrushVertex_s00f4_c300* mpCapacity;
    uint32 mAllocator[2];
    uint32 size() const;                            // 0x00f4b160
    cBrushVertex_s00f4_c300& back() { return *(cBrushVertex_s00f4_c300*)((BrushVertexVector*)this)->back(); }   // 0x00f4b180
    void push_back();                               // 0x00f4c150
};
struct cMapKernel {                  // SP::cMapKernel, 0x44
    float mArray[9];
    float mNormalizer;
    uint32 mOp;
    uint32 mCondOp;
    float mCondN1;
    float mCondN2;
    uint32 mFallOffOp;
    float mFallOffN1;
    float mFallOffN2;
};
extern cMapKernel kKernelSmooth;      // 0x0148e2f8
extern cMapKernel kKernelMedian;      // 0x0148e340
extern cMapKernel kKernelLowPass1;    // 0x0148e388
extern cMapKernel kKernelLowPass2;    // 0x0148e3d0
extern cMapKernel kKernelLowPass3;    // 0x0148e418
extern cMapKernel kKernelLowPass4;    // 0x0148e460
extern cMapKernel kKernelLowPass5;    // 0x0148e4a8
extern cMapKernel kKernelHighPass1;   // 0x0148e4f0
extern cMapKernel kKernelHighPass2;   // 0x0148e538
extern cMapKernel kKernelHighPass3;   // 0x0148e588
extern cMapKernel kKernelHighPass4;   // 0x0148e5d8
extern cMapKernel kKernelEdge1;       // 0x0148e620
extern cMapKernel kKernelEdge2;       // 0x0148e668
extern cMapKernel kKernelEdge3;       // 0x0148e6b0
extern cMapKernel kKernelAdd;         // 0x0148e268
extern cMapKernel kKernelLevel;       // 0x0148e2b0
struct cTerrainBrushDescription_s00f4_c300 {    // SP::cTerrainBrushDescription (retail layout)
    uint32 mDescriptionBase[2];      // +0x00 EA::Swarm::cDescription
    float mLocation[3];              // +0x08
    uint32 pad14;                    // +0x14
    uint32 mTexture[2];              // +0x18
    uint8 mDrawMode;                 // +0x20
    bool mDoGaussian;                // +0x21
    float mGaussianSlope;            // +0x24
    float mLifetime;                 // +0x28
    FloatVector_s00f4_c300 mSizeCurve;          // +0x2c
    FloatVector_s00f4_c300 mIntensityCurve;     // +0x40
    bool mWaterLevelIsZero;          // +0x54
    float mIntensityVary;            // +0x58
    float mSizeVary;                 // +0x5c
    float mRotationVary;             // +0x60
    float mTextureOffset[2];         // +0x64
    float mLevelValue;               // +0x6c
    float mLevelVary;                // +0x70
    float mLevelRangeValue1;         // +0x74
    float mLevelRangeValue2;         // +0x78
    float mImprintsPerSecond;        // +0x7c
    bool mDoFiltering;               // +0x80
    bool mFilterGlobal;              // +0x81
    uint8 mKernelType;               // +0x82
    uint8 mKernelOp;                 // +0x83
    float mDeltaAmount;              // +0x84
    FloatVector_s00f4_c300 mSpacingCurve;       // +0x88
    float mSpacingVary;              // +0x9c
    uint8 mCondOp;                   // +0xa0
    float mCondN1;                   // +0xa4
    float mCondN2;                   // +0xa8
    uint8 mFallOffOp;                // +0xac
    float mFallOffN1;                // +0xb0
    float mFallOffN2;                // +0xb4
    uint8 mGradientCondOp;           // +0xb8
    float mGradientCondN1;           // +0xbc
    float mGradientCondN2;           // +0xc0
    uint8 mGradientFallOffOp;        // +0xc4
    float mGradientFallOffN1;        // +0xc8
    float mGradientFallOffN2;        // +0xcc
    bool mDoCubeMap;                 // +0xd0
    Vec3Tmp mRot;                    // +0xd4
    Vec3Tmp mRotVary;                // +0xe0
    bool mRibbonBrush;               // +0xec
};
class cTerrainBrushEffect_s00f4_c300 {          // SP::cTerrainBrushEffect : EA::Swarm::cComponentBase
public:
    virtual void Initialize(void*, void*, void*);  // 0x00f4b420 (cTerrainBrushEffect::Initialize)
    virtual void Dispose();
    virtual void Start(int hardStart);
    virtual int  Stop(int hardStop);                // +0x0c
    virtual int  IsRunning();
    virtual void ApplyEffect(float dt, float, cComponentStats*);  // +0x14

    void ApplyGlobal(float intensity, const cMapKernel& kernel);  // 0x00f4bcb0 (defined after cTerrainBrushEffect_s00f4_baa0)
    void Imprint(const Vec3Tmp& pos, const cQuat& rot, float size, float intensity,
                 const cMapKernel& kernel);                       // 0x00f4b870

    int mRefCount;                           // +0x04
    int mRefCountPad;                        // +0x08
    cTerrainBrushDescription_s00f4_c300* mDesc;         // +0x0c
    bool mActive;                            // +0x10
    cTransform_s00f4_c300 mTransform;                   // +0x14
    float mSize;                             // +0x4c
    cTransform_s00f4_c300 mPreviousTransform;           // +0x50
    float mPreviousSize;                     // +0x88
    bool mPreviousValuesInitialized;         // +0x8c
    float mAccumulatedTime;                  // +0x90
    float mLODSizeScale;                     // +0x94
    float mIntensityScale;                   // +0x98
    float mOverallTime;                      // +0x9c
    float mInvLifetime;                      // +0xa0
    float mLifeTime;                         // +0xa4
    bool mDoSpacing;                         // +0xa8
    bool mDoSpacingVary;                     // +0xa9
    float mSpacingVaryVal;                   // +0xac
    float mDistTraveled;                     // +0xb0
    float mUserLevelParm;                    // +0xb4
    float mUserSizeParm;                     // +0xb8
    float mLevelValue;                       // +0xbc
    void* mpTexture;                         // +0xc0
    BrushVertexVector_s00f4_c300 mRibbonBrushList;      // +0xc4
};
template <int N> inline void ScratchSlots() { uint32 s[N]; }   // frame of a declined inline callee
__forceinline float CurveValue(const FloatVector_s00f4_c300& curve, float t)
{
    uint32 n = curve.size() - 1;
    if (n == 0)
        return curve[0];
    t *= n;
    int index = FloatToInt(t);
    t -= index;
    if (t > 0.0f) {
        const float& lo2 = curve[index];
        const float& hi = curve[index + 1];
        return (hi - curve[index]) * t + lo2;
    } else
        return curve[index];
}
__forceinline bool IsClose(const Vec3Tmp& a, const Vec3Tmp& b)
{
    return Abs(a.x - b.x) < 0.001 && Abs(a.y - b.y) < 0.001 && Abs(a.z - b.z) < 0.001;
}
// ---- items of slice s00f4c300 end

// ---- items of slice s00f66050 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int   g_meshRefCount;                          // 0x016C96A0
void __cdecl FreeArrayMemory(void* p);                    // 0x00F47410
namespace SP {
struct cFormatInfo {
    uint8_t  mPad00[0xf];                    // +0x00
    uint8_t  mIndexStride;                   // +0x0f
};
}
namespace SP {
class cMeshBuffer {                          // 0x10 (vertex/index buffer interface)
public:
    unsigned int Lock(unsigned int type, unsigned int first, unsigned int count);  // 0x011F3620
    cFormatInfo* mpFormat;                   // +0x00
    uint32_t mPad04;                         // +0x04
    int mBaseIndex;                          // +0x08
    int mCapacity;                           // +0x0c
};
}
namespace SP {
class cDistCellMesh {                        // 0x34
public:
    void Init(const void* desc, int indexCount, int numCells);
    ~cDistCellMesh();
    bool LockItems(int* pOut, void* unused, int count, int param);

    uint32_t mPad00;                         // +0x00
    void*    mTexture;                       // +0x04
    cMeshBuffer* mBuffer;                    // +0x08
    void*    mDynamicBuffer;                 // +0x0c
    void*    mMesh;                          // +0x10
    int      mIndexCount;                    // +0x14 (capacity in entries)
    int      mBaseOffset;                    // +0x18 (next free entry)
    int      mNumCells;                      // +0x1c
    uint32_t mPad20;                         // +0x20
    int      mItemCount;                     // +0x24
    uint32_t mPad28;                         // +0x28
    int      mParam;                         // +0x2c
    int      mFlag;                          // +0x30
};
}
struct cRenderDevice { uint32_t mPad00; };
extern cRenderDevice g_renderDevice;                  // 0x015D07B0
// rw::graphics::IndexBuffer's Lock and Unlock, as RenderWare/_at_011f0000.cpp and RenderWare/rwgdrvindexbuffer.cpp define them
struct IBuf {
    unsigned int Lock(unsigned int flags, void* locked);   // 0x011f4f20
    void* Unlock(void** locked);                           // 0x011f4fd0
};
extern rw::graphics::IndexBuffer* g_indexBufferLarge_s00f6_6050;              // 0x016C9698
extern rw::graphics::IndexBuffer* g_indexBufferSmall_s00f6_6050;              // 0x016C969C
void* __cdecl CreateRenderBuffer(cRenderDevice* device, int width, int height, int format,
                                 int usage, int flags);          // 0x00762C60
void* __cdecl CreateMeshBuffers(void* texture, int count, int a, int b);  // 0x00762B70
extern "C" void  __cdecl DestroyIndexBufferEntry(void* buffer);  // 0x00762A30 (_DestroyIndexBufferEntry)
int __cdecl LoadTexture(char const *desc);                     // 0x007C3AF0
extern "C" void* __cdecl CreateMesh(int a);                      // 0x00761840 (_CreateMesh)
// ---- items of slice s00f66050 end

// ---- items of slice s00f66f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float const kOne;
extern "C" float g_fHalf;
extern float g_c_148f6a0;                // 0x0148f6a0 = 1.5259022e-05f
extern float g_c_148f6a4;                // 0x0148f6a4
extern float g_c_148f6a8;                // 0x0148f6a8
// 0x0067dda0 is SP::GraphicsSystem_0067dda0, declared above
// ---- declarations from slice s00f66f80 needed by BuildIndexed / Draw / SelectLod
static const float g_c_1488874 = 0.1f;                // 0x01488874 = 0.1f
static const float g_c_13fff7c = 0.35f;                // 0x013fff7c = 0.35f
static const float g_c_1485544 = 0.75f;                // 0x01485544 = 0.75f
struct VertexDescriptor_s011f21a0 {
    static int __cdecl AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b);   // 0x011f2e70
};
inline int RWVertexDescriptorAreEqual(void* a, void* b) { return VertexDescriptor_s011f21a0::AreEqual(*(VertexDescriptor_s011f21a0*)a, *(VertexDescriptor_s011f21a0*)b); }
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0 *vd);   // 0x011f2bc0
struct IDirect3DIndexBuffer9_;
struct IDirect3DIndexBuffer9Vtbl_ {   // COM, C form: only Lock and Unlock are used
    void* mSlots[11];
    long (__stdcall* Lock)(IDirect3DIndexBuffer9_* self, unsigned offset, unsigned size, int* ppData, unsigned flags);  // +0x2c
    long (__stdcall* Unlock)(IDirect3DIndexBuffer9_* self);                                                             // +0x30
};
struct IDirect3DIndexBuffer9_ {
    IDirect3DIndexBuffer9Vtbl_* lpVtbl;
};
struct SpriteRaster {
    int FillSpriteTexture(void* dst, unsigned rowHint, unsigned char level);  // 0x011f0440
};
// IDirect3DDevice9, C form: only what TerrainDraw::Draw uses
struct DrawDevice;
struct DrawDeviceVtbl {
    void* mSlots0[82];
    long (__stdcall* DrawIndexedPrimitive)(DrawDevice* self, int primitiveType, int baseVertex, unsigned minVertex, unsigned numVertices,
                                           unsigned startIndex, unsigned primitiveCount);                              // +0x148
    void* mSlots83[17];
    long (__stdcall* SetStreamSource)(DrawDevice* self, unsigned stream, void* vertexBuffer, unsigned offset, unsigned stride);  // +0x190
    void* mSlots101[3];
    long (__stdcall* SetIndices)(DrawDevice* self, void* indexBuffer);                                                 // +0x1a0
};
struct DrawDevice {
    const DrawDeviceVtbl* lpVtbl;
};
struct IDirect3DDevice9;
extern IDirect3DDevice9* g_d3dDevice;                    // 0x016f89d0
// what SetStreamSource was last called with, per stream
struct StreamSource {
    void*    m_vertexBuffer;     // +0x0
    uint32_t m_offset;           // +0x4
    uint32_t m_stride;           // +0x8
};
extern "C" StreamSource g_16f9138[4];                    // 0x016f9138
extern "C" void* g_vertexDescriptor;                     // 0x016f65a0
extern "C" void* g_16f6568;                              // 0x016f6568  the active shader
extern unsigned int g_softStateUpdated;                  // 0x016f9110
extern void* gActiveIndexBuffer;                         // 0x016f8afc
extern rw::graphics::IndexBuffer* g_indexBufferLarge_s00f6_6050;   // 0x016c9698
extern rw::graphics::IndexBuffer* g_indexBufferSmall_s00f6_6050;   // 0x016c969c
struct ActiveShader {
    void* m_pad[5];
    int (__cdecl* m_prepare)(void* state);   // +0x14
};
struct DrawCounters {
    unsigned mReserved[8];
    int mVertexCount;     // +0x20
    int mIndexCount;      // +0x24
    int mDrawCallCount;   // +0x28
};

struct TerrainDraw {
    enum { kTriangleStrip = 0, kTriangleList = 1 };                 // mPrimitiveType
    enum { kStateLocked = 1, kStateDrawn = 2 };                     // mLockState

    virtual ~TerrainDraw();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void OnDrawFailed();                                    // +0x10
    rw::graphics::VertexDescriptor* mpDescriptor;     // +0x04
    rw::graphics::VertexBuffer* mpVertexBuffer;       // +0x08
    rw::graphics::IndexBuffer*  mpIndexBuffer;        // +0x0c
    void*   mpShaderState;       // +0x10
    int32_t mVertexCapacity;     // +0x14
    int32_t mFirstVertex;        // +0x18
    int32_t mIndexCapacity;      // +0x1c
    int32_t mFirstIndex;         // +0x20
    int32_t mNumVertices;        // +0x24
    int32_t mNumIndices;         // +0x28
    int32_t mPrimitiveType;      // +0x2c
    int32_t mLockState;          // +0x30

    char BuildIndexed(unsigned* pa, void* unused, int vertCount, int* pd, int indexCount, void* param);  // 0x00f66f80
    bool Draw(rw::graphics::CompiledState* compiledState, DrawCounters* counters);          // 0x00f67070
    void Advance();                                                                         // 0x00f67290
};
struct TexFactory {
    void** mpVtbl;
};
struct TempExtract {
    void*   hA_handle;   // +0x00
    int32_t hA_id;       // +0x04
    void*   hB_handle;   // +0x08
    int32_t hB_id;       // +0x0c
    int32_t hA_tex;      // +0x10
    int32_t hB_tex;      // +0x14
    void*   buf0;        // +0x18
    void*   buf1;        // +0x1c

    char Build(int size);   // 0x00f67360
    __declspec(noinline) void Destroy();  // 0x00f674c0
};
void* __cdecl ShaderGet(unsigned a, unsigned b, unsigned c);        // 0x00777ae0
// TerrainEditorGet at 0x00f48a60 is the same function as CubemapState (declared above)
namespace rw { namespace graphics { class EmbeddedState_s00fc_2080; } }
class RasterState {
public:
    unsigned mData[4];              // +0x00 .. +0x0f
    RasterState* Construct(rw::graphics::EmbeddedState_s00fc_2080* st, uint32_t stage, uint32_t value);  // 0x00fc2c10
    void Clear();                                                                                         // 0x00fc2830
};
inline Binding::Binding(uint32_t shader, int index, uint32_t value) { ((RasterState*)this)->Construct((rw::graphics::EmbeddedState_s00fc_2080*)shader, index, value); }   // 0x00fc2c10
inline Binding::~Binding() { ((RasterState*)this)->Clear(); }                                                                                                     // 0x00fc2830
struct DepthCtx_s00fd_9400 { float Read(); };                       // 0x00fd9400
struct DepthCtx { float Read() { return ((DepthCtx_s00fd_9400*)this)->Read(); } };
struct cTerrainSphere_s00fa_3860 { void FUN_00fa3b30(); };             // 0x00fa3b30
int*  __cdecl CoordToIndex(int* out, int n, float* v);           // 0x00684bf0
struct cTerrainEditorObj {
    char raw[0x300];
    void SetDepth(float d);        // 0x00f67540
    void ClearDepth();             // 0x00f67560
    void SetLodByte(int slot, unsigned char v);  // 0x00f67580
    void Draw(int slot, void* a3); // 0x00f67810
    float GetDepth();              // 0x00f678d0
    void MergeRectA(int slot, float* r);  // 0x00f67900
    void MergeRectB(int slot, float* r);  // 0x00f679b0
    float ProjectDir(cSPVector3 position);  // 0x00f67aa0
    void ClearSprites();           // 0x00f67da0
};
inline float cTerrainEditor_s00f4_c300::GetWaterLevel() { return ((cTerrainEditorObj*)this)->GetDepth(); }   // 0x00f678d0
// ---- items of slice s00f66f80 end

// ---- items of slice s00f67e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);        // 0x011e073e
extern const float C_1485720;   // 0x01485720   (= 1.0f)
extern const float C_13eb1bc;   // 0x013eb1bc   (= -1.0f)
extern const float C_148f6cc;   // 0x0148f6cc   (= 0.001953125f)
extern const float C_1470f1c;   // 0x01470f1c   (= 2.0f)
extern const float C_1471064;   // 0x01471064   (= 0.5f)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
namespace SP {
class cViewer_s00f6_7e70 : public cViewer { public:
    cViewer_s00f6_7e70* FUN_007c3f70();                       // 0x007c3f70
    bool     Init(bool flag);                                 // 0x007c4dd0
    void     Clear(u32 flags);                                // 0x007c3cc0
};
}
struct RasterDesc { u32 v0, v1; };
struct Binding_s00f6_7e70 {
    u32 w[4];
    void Init(u32 shader, int index, u32 value) { ((RasterState*)this)->Construct((rw::graphics::EmbeddedState_s00fc_2080*)shader, index, value); }   // 0x00fc2c10
    void Done() { ((RasterState*)this)->Clear(); }            // 0x00fc2830
};
struct FaceVec {                                             // eastl::vector<SP::cRibbonBrushPoly>
    SP::cRibbonBrushPoly* mpBegin;
    SP::cRibbonBrushPoly* mpEnd;
    __forceinline u32 size() const { return (u32)(mpEnd - mpBegin); }
    __forceinline SP::cRibbonBrushPoly& operator[](u32 i) { return mpBegin[i]; }
};
void __cdecl FUN_00777ae0(unsigned short slot, void *data, char zero);      // 0x00777ae0
struct TerrainPassState; struct TerrainPassInfo;
int  __stdcall FUN_00f67770(TerrainPassState* state, TerrainPassInfo* info);  // 0x00f67770
extern "C" const unsigned char T_148f608[][4];   // 0x0148f608 texture-axis table
namespace SP {
class cTerrainEditor_s00fc1d0 { public:
    char       pad0[0x1c];
    SP::cViewer*          mViewer;        // +0x1c
    rw::graphics::Raster* mRaster0;       // +0x20
    char       pad24[0x38 - 0x24];
    RasterDesc mRasterDesc[6]; // +0x38: six 8-byte raster descriptors
    u32        mHandle68;      // +0x68
    char       pad6c[0x80 - 0x6c];
    EA::RectT<float> mDirty[6];  // +0x80
    char       padE0[0x164 - 0xE0];
    float      mF164;          // +0x164
    char       pad168[0x1d0 - 0x168];
    float      mRange[4];      // +0x1d0
    float      mMat[8];        // +0x1e0
    IBatch*    mBatch;         // +0x200
    IBatch*    mBatch2;        // +0x204

    void Refresh() { ((cTerrainEditorObj*)this)->ClearSprites(); }   // 0x00f67da0
    __declspec(noinline) void B0(u32 a, u32 b, float* out);         // 0x00f675b0
    void Init();                                                    // 0x00f67e70
    void Enable(int unused);                                        // 0x00f67ff0
    bool BuildBrush(FaceVec* faces, u32 flipIdx, u32 a3, u32 a4);   // 0x00f68070
    void UpdateRange(int* p);                                       // 0x00f684c0
    bool DrawUnitQuad(int idx, u32 a, u32 b);                       // 0x00f68650
    void DrawRaster(int idx, unsigned int a, int *handle, unsigned int b);            // 0x00f68c80
};
}
extern const float C_13f9428;   // 0x013f9428
namespace SP {
// Constants and helpers used by Init (0x00f67e70) and Enable (0x00f67ff0).
extern float C_13f6d90;   // 0x013f6d90  (= 100000.0f)
extern float C_1473c70;   // 0x01473c70  (= 10.0f)
#define DUMMY_V(n) virtual void v##n();
struct GlobalObj {
    DUMMY_V(0)  DUMMY_V(1)  DUMMY_V(2)  DUMMY_V(3)  DUMMY_V(4)  DUMMY_V(5)
    DUMMY_V(6)  DUMMY_V(7)  DUMMY_V(8)  DUMMY_V(9)  DUMMY_V(10) DUMMY_V(11)
    DUMMY_V(12) DUMMY_V(13) DUMMY_V(14) DUMMY_V(15) DUMMY_V(16) DUMMY_V(17)
    DUMMY_V(18) DUMMY_V(19) DUMMY_V(20) DUMMY_V(21) DUMMY_V(22) DUMMY_V(23)
    DUMMY_V(24) DUMMY_V(25) DUMMY_V(26) DUMMY_V(27) DUMMY_V(28) DUMMY_V(29)
    virtual void Send(void* a, int b, void* c);               // +0x78 (slot 30)
};
#undef DUMMY_V
extern "C" GlobalObj* __cdecl Renderer_0067dd50() throw(...);                            // 0x0067dd50
struct MsgBlk { u32 a; u32 b; u8 c; u8 pad[3]; u32 d[8]; };   // 0x2c
}
// ---- items of slice s00f67e70 end

// ---- items of slice s00f69a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float C_148f63c;    // 0x0148f63c  = 0.017453292f
extern float       g_16c9824[11];
extern float       g_16c990c;
extern float       g_16c9910;
extern float       g_16c9914;
extern void*       g_015b0e40;   // 0x015b0e40
#pragma intrinsic(_InterlockedExchangeAdd)
#undef V
extern const u32   T_148f624[6]; // 0x0148f624  ping id table (6 dwords)
extern const u32   D_148f614[4]; // 0x0148f614  AutoHandler id array
extern u8          g_16c998c[];  // 0x016c998c
extern u8          g_16c9858[];  // 0x016c9858
extern u32         g_16c9898;
void* __cdecl AllocTerrainDraw(void* a, void* b, void* c);                      // 0x00f672f0
typedef void (__thiscall *tfn1)(void*, void*);
typedef void (__thiscall *tfnf)(void*, float);
namespace EA { namespace Swarm { struct cTransform_s005a2600 { void PreRotateX(float angle); }; } }   // 0x005a2d90
struct MatX { void Rotate(float angle); };                                        // 0x006b9050
void  cTransform_PreRotateY();                                                    // 0x004099b0
void  Basis3_Build();                                                           // 0x006b9440
void* __cdecl FUN_011f0440();                                                   // 0x011f0440 thiscall sprite upload
#define V(n) virtual void v##n();
struct IPropertyManager {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10)
    virtual void Register(u32 a, u32 b, void** pp);              // +0x2c
};
struct IServer {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8)
    virtual void Register(void* handler, u32 id);                // +0x24
};
struct ITerrainSphere {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13)
    V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25)
    V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37)
    V(38)
    virtual void SetProp(void* s, int zero);     // +0x9c (slot 39)
    u8   mPad004[0x1c8];
    SP::cViewer* mpViewer;                       // +0x1cc
};
struct cViewerMessage {                          // sent with 0x12d74a2 and 0x1216ec4
    u32  mPad00[2];
    SP::cViewer* mpViewer;                       // +0x08
};
struct ICameraManager {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6)
    virtual SP::cViewer* GetViewer();            // +0x1c
};
struct IApp {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13)
    virtual u32 AppModeID();                     // +0x38
    V(15) V(16) V(17) V(18) V(19)
    virtual ICameraManager* CameraManager();     // +0x50
};
struct LockableRaster {
    int  Lock(int a, int b, void* state);    // 0x011ef750
    void Unlock(void* state);                // 0x011ef880
};
struct cBrushShaderParams {
    u8 mEnabled;                      // +0x00
    u8 mPad01[3];
    float mF04;                       // +0x04
    float mF08;                       // +0x08
    float mF0c;                       // +0x0c
    float mF10;                       // +0x10
    float mF14;                       // +0x14
    float mF18;                       // +0x18
    float mF1c;                       // +0x1c
    float mRotX;                      // +0x20
    float mRotY;                      // +0x24
    float mRotZ;                      // +0x28
};

struct cBrushShaderState {
    u8 mUnused0[6];
    u8 mUseTransform;                 // +0x06
};


struct cEditorInterface {                         // the +0x00 base
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    __forceinline ~cEditorInterface() {}
};
struct cMessageHandler {                          // the interface under it, with a vtable of its own
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    __forceinline ~cMessageHandler() {}
};
struct cEditorHandler : cMessageHandler {         // the +0x04 base, EA::Messaging::IHandlerRC
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void DrawLayer(int, int, int, u32 layer) = 0;    // of cILayer
};
struct cHeightReadback {                          // a pair of extract textures and their CPU copies
    SP::cRenderTargetRectID mRects[2];
    rw::graphics::Raster*   mRasters[2];
    void*                   mBuffers[2];
    int                     mIndex;
    __forceinline SP::cRenderTargetRectID Rect() const { return mRects[mIndex]; }
    __forceinline rw::graphics::Raster* Raster() const { return mRasters[mIndex]; }
    __forceinline void* Buffer() const { return mBuffers[mIndex]; }
    cHeightReadback() { memset(this, 0, sizeof(*this)); }
    ~cHeightReadback() { ((TempExtract*)this)->Destroy(); }
};
struct cHeightSampleVector {                      // eastl::vector<uint16_t> with its allocator
    u16* mpBegin;
    u16* mpEnd;
    u16* mpCapacity;
    u32  mAllocator[2];
    cHeightSampleVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cHeightSampleVector() {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct cTextureRef {                              // counted reference to a texture instance
    SP::cTextureInstance* mpTexture;
    cTextureRef() : mpTexture(0) {}
    ~cTextureRef() {
        if (mpTexture) {
            volatile long* count = (volatile long*)&mpTexture->mRefCount;
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedExchangeAdd(count, 1);
            else
                _InterlockedExchangeAdd(count, 0);
        }
    }
};
struct cSphereRef {                               // counted reference through the interface at slot 1
    ITerrainSphere* mpObject;
    cSphereRef() : mpObject(0) {}
    ~cSphereRef() {
        if (mpObject)
            mpObject->v1();
    }
};
struct cEditorAutoHandler {
    EA::Messaging::Server*   mpServer;
    EA::Messaging::IHandler* mpHandler;
    const u32* mpIdArray;
    u32        mnIdArrayCount;
    int        mnPriority;
    cEditorAutoHandler() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
    ~cEditorAutoHandler() { RemoveHandler(); }
    void RemoveHandler() {
        if (mpServer) {
            EA::Messaging::Server* server = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler(server, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
        }
    }
};
struct DirtyRect_s00f6_b9a0;
struct cTerrainEditor_s00f6_9a30 : public cEditorInterface, public cEditorHandler {
    cEditorAutoHandler mAutoHandler;  // +0x08
    SP::cViewer* mRTTCamera;          // +0x1c
    rw::graphics::Raster* mHeightRasterArray[6]; // +0x20
    SP::cRenderTargetRectID mHeightRectIDArray[6]; // +0x38
    rw::graphics::Raster* mHeightRTPingRaster;   // +0x68
    SP::cRenderTargetRectID mHeightRTPingRectID;   // +0x6c
    cSphereRef mTerrainSphere;        // +0x74
    u8         mGPUDirtyFace[6];      // +0x78
    u8         mAlign7e[2];
    EA::RectT<float> mCPUDirtyRect[6];  // +0x80
    EA::RectT<float> mBrushDirtyRect[6];// +0xe0
    u16        mMinMax[6][2];         // +0x140
    u8         mTempBuffer0;          // +0x158
    u8         mAlign159[3];
    float      mTempBufferF;          // +0x15c
    u32        mReserved160;          // +0x160
    float      mMaxTimePerRenderJob;  // +0x164
    cHeightSampleVector mHeightSamples; // +0x168
    cTextureRef mTempExtract;         // +0x17c
    cHeightReadback mTileReadback;    // +0x180  0x40 x 0x40
    cHeightReadback mPingReadback;    // +0x1a4  0x20 x 0x20
    cSphereRef mSphere;               // +0x1c8
    u8         mFlag1cc;              // +0x1cc
    u8         mFlag1cd;              // +0x1cd
    u8         mFlag1ce;              // +0x1ce
    u8         mAlign1cf;
    float      mRange[4];             // +0x1d0
    float      mMat[8];               // +0x1e0
    IBatch*    mBatch;                // +0x200
    IBatch*    mBatch2;               // +0x204
    IBatch*    mBatch3;               // +0x208

    void Init();                                                      // 0x00f69a30
    bool HandleMessage(u32 id, void* data);                            // 0x00f69e50
    bool ReadTile(int face, const int* rect, void* context);          // 0x00f69f50
    bool DrawBrushLayer(u32 param);                                   // 0x00f6a3a0
    virtual int AddRef();
    virtual int Release();
    virtual void DrawLayer(int, int, int, u32 layer);                 // 0x00f6b9a0, of the cILayer base at +0x04
    void MergeCPUDirtyRect(int face, const DirtyRect_s00f6_b9a0& rect);
    cTerrainEditor_s00f6_9a30();                                      // 0x00f6a4b0
    ~cTerrainEditor_s00f6_9a30();                                     // 0x00f6a5d0
    void DrawBrush(u32 a, u32 b, void* p, void* q, u32 c);            // 0x00f6a6a0
    void SetBrushShaderData(cBrushShaderParams* p, cBrushShaderState* q); // 0x00f6a710
    void TextureMapQuadRTT(u32 a1, u32 a2, int a3, void* a4, u32 a5, void* a6, u32 a7); // 0x00f6a8d0

    void Refresh() { ((cTerrainEditorObj*)this)->ClearSprites(); }    // 0x00f67da0
    void InitViewer() { ((SP::cTerrainEditor_s00fc1d0*)this)->Init(); }   // 0x00f67e70
    bool BuildBrush(void* faces, u32 flipIdx, u32 a3, u32 a4) { return ((SP::cTerrainEditor_s00fc1d0*)this)->BuildBrush((FaceVec*)faces, flipIdx, a3, a4); }   // 0x00f68070
    void UpdateRange(void* p) { ((SP::cTerrainEditor_s00fc1d0*)this)->UpdateRange((int*)p); }   // 0x00f684c0
    bool DrawUnitQuad(int idx, u32 a, u32 b) { return ((SP::cTerrainEditor_s00fc1d0*)this)->DrawUnitQuad(idx, a, b); }   // 0x00f68650
    void DrawRaster(int idx, u32 a, void* handle, u32 b) { ((SP::cTerrainEditor_s00fc1d0*)this)->DrawRaster(idx, a, (int*)handle, b); }   // 0x00f68c80
    bool TextureMapQuad(u32 a, u32 b, u32 c, void* p, u32 d, void* e);// 0x00f68d50
    void PairResize(int size) { ((TempExtract*)this)->Build(size); }  // 0x00f67360 (this = container)
    void PairClear() { ((TempExtract*)this)->Destroy(); }             // 0x00f674c0
    void ApplyRaster(int idx, void* p) { ((cTerrainEditorObj*)this)->Draw(idx, p); }   // 0x00f67810
};
inline bool TE::cTerrainEditor::ReadTile(int face, const int* rect, void* a) { return ((cTerrainEditor_s00f6_9a30*)this)->ReadTile(face, rect, a); }   // 0x00f69f50
// ---- items of slice s00f69a30 end

// ---- items of slice s00f6df40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const unsigned char T_148f608[][4];   // 0x0148f608
#define gCubeFaceAxes T_148f608
extern "C" double __cdecl fabs(double);
#pragma intrinsic(memcpy, memset)
#pragma intrinsic(fabs)
struct AABox {   // min/max box, empty while min.x > max.x
    cSPVector3 mMin;
    cSPVector3 mMax;
    void Extend(const cSPVector3& p) {
        if (mMin.x > mMax.x) {
            mMin = p;
            mMax = p;
        } else {
            if (mMin.x > p.x) mMin.x = p.x;
            else if (p.x > mMax.x) mMax.x = p.x;
            if (mMin.y > p.y) mMin.y = p.y;
            else if (p.y > mMax.y) mMax.y = p.y;
            if (mMin.z > p.z) mMin.z = p.z;
            else if (p.z > mMax.z) mMax.z = p.z;
        }
    }
};
struct BrushTarget {
    char pad0[0x60];
    unsigned int mWidth;    // 0x60
    unsigned int mHeight;   // 0x64
    unsigned int mDepth;    // 0x68
};
extern "C" const cSPVector3 gCubeFaceClipPlanes[6][4];   // 0x016d6fa8
struct BrushCubeSplitter {
    void RenderFace(RibbonPolyVector* polys, int face, BrushTarget* target, int arg, const EA::RectT<float>* rect,
                    bool flag, int extra);   // 0x00f6c800
    void SplitPolysToCubeFaces(int arg, BrushTarget* target, int numPolys,
                               const SP::cRibbonBrushPoly* polys, int extra);
};
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
// ---- items of slice s00f6df40 end

// @ 0x00f4b180
cBrushVertex* BrushVertexVector::back()
{
    return mpEnd - 1;
}

// @ 0x00f4b190
BrushBigElem* CopyElemsBackward(BrushBigElem* first, BrushBigElem* last, BrushBigElem* dst)
{
    while (last != first) {
        --last;
        --dst;
        *dst = *last;
    }
    return dst;
}

// ---- functions from the SPTerrainEditor object (copied from _at_00f40000.cpp) ----
typedef unsigned __int64 uint64;
struct F7 { float a, b, c, d, e, f, g; };
extern Matrix3 DAT_016c9020;

// from slice s00f4aaf0 (SWARM_TerrainBrushCreate / BrushCreate_00f4b220)
struct BrushObject_00f4b220 {
    virtual void Slot0() = 0;
};
struct BrushCount_00f4b220 {
    int mnRefCount;   // +0x08
    BrushCount_00f4b220() : mnRefCount(0) {}
    virtual void Slot0() = 0;
};
struct Point_00f4b220 {
    float x, y, z;
    Point_00f4b220(const Point_00f4b220& o) : x(o.x), y(o.y), z(o.z) {}
};
extern "C" const Point_00f4b220 g_16c8ff0;   // 0x016c8ff0
struct Rotation_00f4b220 {
    float m[9];
    Rotation_00f4b220(const Matrix3& source) { ((Matrix3*)this)->Assign(source); }
};
struct Transform_00f4b220 {
    uint16 mFlags;                // +0x00
    uint16 mnModCount;            // +0x02
    Point_00f4b220 mPosition;     // +0x04
    float mScale;                 // +0x10
    Rotation_00f4b220 mRotation;   // +0x14
    Transform_00f4b220() : mFlags(0), mnModCount(0), mPosition(g_16c8ff0), mScale(1.0f), mRotation(DAT_016c9020) {}
};
struct Target_00f4b220 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00f4b220 {
    Target_00f4b220* mpObject;
    Ref_00f4b220(Target_00f4b220* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00f4b220()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct BrushCreate_00f4b220 : BrushObject_00f4b220, BrushCount_00f4b220 {
    void* mpParam;   // +0x0c
    bool m10;   // +0x10
    Transform_00f4b220 mTransform;   // +0x14
    float m4c;   // +0x4c
    Transform_00f4b220 mTransform2;   // +0x50
    float m88;   // +0x88
    bool m8c;   // +0x8c
    float m90;   // +0x90
    float m94;   // +0x94
    float m98;   // +0x98
    float m9c;   // +0x9c
    float ma0;   // +0xa0
    float ma4;   // +0xa4
    bool ma8;   // +0xa8
    bool ma9;   // +0xa9
    float mac;   // +0xac
    float mb0;   // +0xb0
    float mb4;   // +0xb4
    float mb8;   // +0xb8
    float mbc;   // +0xbc
    Ref_00f4b220 mc0;   // +0xc0
    Ref_00f4b220 mc4;   // +0xc4
    uint32 mc8;   // +0xc8
    uint32 mcc;   // +0xcc
    BrushCreate_00f4b220(void* param);
    virtual void Slot0() = 0;
};

struct VtblObj { void* slot[16]; };
extern "C" VtblObj kRefCountBaseVtbl;                     // 0x013ef094
extern VtblObj kGmeIComponentVtbl;                   // 0x013f21d4
extern VtblObj kBrushCreateVtbl;                     // 0x0148e714
extern VtblObj kBrushCreateVtbl2;                    // 0x0148e710
struct SWARM_TerrainBrushCreate {
    void* vtbl;                            // +0x00
    void* vtbl2;                           // +0x04
    int   mRefTarget;                      // +0x08
    void* mParam;                          // +0x0c
    uint8 mFlag10;                         // +0x10
    char  pad11[3];                        // +0x11
    uint16 w14;                            // +0x14
    uint16 w16;                            // +0x16
    Vector3 mPos;                          // +0x18
    float mSize;                           // +0x24
    Matrix3 mRot;                          // +0x28
    float mF4c;                            // +0x4c
    uint16 w50;                            // +0x50
    uint16 w52;                            // +0x52
    Vector3 mPos2;                         // +0x54
    float mSize2;                          // +0x60
    Matrix3 mRot2;                         // +0x64
    float mF88;                            // +0x88
    uint8 mFlag8c;                         // +0x8c
    float mF90;                            // +0x90
    float mF94;                            // +0x94
    float mF98;                            // +0x98
    float mF9c;                            // +0x9c
    float mFa0;                            // +0xa0
    float mFa4;                            // +0xa4
    uint8 mFa8;                            // +0xa8
    uint8 mFa9;                            // +0xa9
    float mFac;                            // +0xac
    float mFb0;                            // +0xb0
    float mFb4;                            // +0xb4
    float mFb8;                            // +0xb8
    float mFbc;                            // +0xbc
    void* mPc0;                            // +0xc0
    void* mPc4;                            // +0xc4
    uint32 mCc8;                           // +0xc8
    uint32 mCcc;                           // +0xcc
    SWARM_TerrainBrushCreate(void* p);     // 0x00f4b220
    ~SWARM_TerrainBrushCreate();           // 0x00f4b3a0
};
__forceinline void ReleaseNoRef_00f4b3a0(void* p)
{
    long* c = (long*)((char*)p + 8);
    _InterlockedExchangeAdd(c, -1);
    long old = _InterlockedExchangeAdd(c, 0);
    if (old < 1)
        _InterlockedExchangeAdd(c, 1);
    else
        _InterlockedExchangeAdd(c, 0);
}

struct TextureRef { void* p; void Assign(void* src); };      // 0x00576650 (this = destination)
struct TerrainTexMgr_f4b420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7();
    virtual void* GetTexture(uint32 lo, uint32 hi, uint32 flags);  // slot 8 (+0x20)
};

// @ 0x00f4b1d0
F7* CopyF7(F7* first, F7* last, F7* dst)
{
    for (; first != last; ++first) {
        if (dst) {
            dst->a = first->a;
            dst->b = first->b;
            dst->c = first->c;
            dst->d = first->d;
            dst->e = first->e;
            dst->f = first->f;
            dst->g = first->g;
        }
        ++dst;
    }
    return dst;
}

// @ 0x00f4b220
BrushCreate_00f4b220::BrushCreate_00f4b220(void* param)
    : mpParam(param),
      m10(false),
      m4c(1.0f),
      m88(1.0f),
      m8c(false),
      m90(0.0f),
      m94(1.0f),
      m98(1.0f),
      m9c(0.0f),
      ma0(1.0f),
      ma4(1.0f),
      ma8(false),
      ma9(true),
      mac(1.0f),
      mb0(0.0f),
      mb4(9999.0f),
      mb8(9999.0f),
      mbc(0.0f),
      mc8(0),
      mcc(0)
{
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct F7;
F7 * CopyF7(F7 *, F7 *, F7 *);
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }

struct R_s00f4b3a0 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f21d4[];
extern "C" unsigned char g_0148e710[];
extern "C" unsigned char g_0148e714[];
#pragma pack(push, 1)
struct il2c_bc0_s00f4b3a0 { virtual void f();  __forceinline il2c_bc0_s00f4b3a0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00f4b3a0 { virtual void f();  __forceinline il2c_bc1_s00f4b3a0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s00f4b3a0 { virtual void f();  __forceinline il2c_bc2_s00f4b3a0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3_s00f4b3a0 { virtual void f();  __forceinline il2c_bc3_s00f4b3a0() {  } };
#pragma pack(pop)
// @ 0x00f4b3a0
SWARM_TerrainBrushCreate::~SWARM_TerrainBrushCreate()
{
    int t1002 = (int)this;
    ((il2c_bc0_s00f4b3a0*)((char*)t1002 + 0))->il2c_bc0_s00f4b3a0::il2c_bc0_s00f4b3a0();
    ((il2c_bc1_s00f4b3a0*)((char*)t1002 + 4))->il2c_bc1_s00f4b3a0::il2c_bc1_s00f4b3a0();
    int t1003 = *(int*)((char*)t1002 + 196);
    if (t1003 != 0) {
        if (*(int*)((char*)t1003 - 4) != 0) {
            operator delete[]((void *)t1003);
        }
    }
    int t1007 = *(int*)((char*)t1002 + 192);
    if (t1007 != 0) {
        int t1008 = t1007 + 8;
        int t1010 = (-1);
        _InterlockedDecrement((long volatile*)(t1008));
        if ((int)_InterlockedExchangeAdd((long volatile*)(t1008), (long)(0)) < 1) {
            int t1015 = 1;
            _InterlockedIncrement((long volatile*)(t1008));
            ((il2c_bc2_s00f4b3a0*)((char*)t1002 + 0))->il2c_bc2_s00f4b3a0::il2c_bc2_s00f4b3a0();
            ((il2c_bc3_s00f4b3a0*)((char*)t1002 + 4))->il2c_bc3_s00f4b3a0::il2c_bc3_s00f4b3a0();
            return;
        }
        _InterlockedExchangeAdd((long volatile*)(t1008), (long)(0));
    }
    *(int*)t1002 = (int)g_013f21d4;
    *(int*)((char*)t1002 + 4) = (int)g_013ef094;
}

// @ 0x00f4b420
void cTerrainBrushEffect::Initialize(void*, void*, void*)
{
    float epsilon = 0.0001f;                    // xmm0, loaded before the deref
    cTerrainBrushDescription* d = mDesc;
    mLifeTime = d->mLifetime;
    float* denom = &d->mLifetime;
    if (!(d->mLifetime > epsilon))              // movss xmm1,[ecx]; comiss; ja
        denom = &epsilon;
    mInvLifetime = 1.0f / *denom;
    mDoSpacing = (d->mSpacingCurve.mpBegin != d->mSpacingCurve.mpEnd);
    if (*(uint64*)&d->mTexture[0] != 0xffffffffffffffffULL) {
        TerrainTexMgr_f4b420* mgr = (TerrainTexMgr_f4b420*)SP::TextureManager();
        cTerrainBrushDescription* d2 = mDesc;
        uint64 tex = *(uint64*)&d2->mTexture[0];
        uint32 hi = (uint32)(tex >> 32);
        uint32 lo = d2->mTexture[0];
        void* res = mgr->GetTexture(lo, hi, 0);
        ((TextureRef*)&mpTexture)->Assign(res);
    }
}

struct BrushVec3 { float x, y, z; BrushVec3() {}
    BrushVec3(const BrushVec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct BrushVec2 { float x, y; BrushVec2() {}
    BrushVec2(const BrushVec2& o) : x(o.x), y(o.y) {} };
struct BrushVertexValue {             // 0x1c
    BrushVec3 mPosition; BrushVec2 mUV; float mIntensity, mSize;
    BrushVertexValue() {}
    BrushVertexValue(const BrushVertexValue& o) : mPosition(o.mPosition), mUV(o.mUV), mIntensity(o.mIntensity), mSize(o.mSize) {}
};
struct BrushPolyValue {               // 0x1c4
    int mNumVertices;
    BrushVertexValue mVertices[16];
};
// @ 0x00f4b4c0
BrushPolyValue* CopyElemsForward(BrushPolyValue* first, BrushPolyValue* last, BrushPolyValue* dst)
{
    for (; first != last; ++first, ++dst)
        ::new((void*)dst) BrushPolyValue(*first);
    return dst;
}

// @ 0x00f4b6e0
void cTerrainBrushEffect::SetTransform(void* p, const cTransform* t)
{
    cTransform tmp;
    tmp.mFlags = t->mFlags;
    tmp.mModificationCount = t->mModificationCount;
    tmp.mTranslation.x = t->mTranslation.x;
    tmp.mTranslation.y = t->mTranslation.y;
    tmp.mTranslation.z = t->mTranslation.z;
    tmp.mScale = t->mScale;
    tmp.mRotation.Assign(t->mRotation);
    tmp.PreTransformBy((const cTransform*)p);
    mPreviousTransform = mTransform;
    mPreviousSize = mSize;
    mSize = tmp.mScale;
    mTransform = tmp;
    if (!mPreviousValuesInitialized) {
        mPreviousTransform = mTransform;
        mPreviousSize = mSize;
        float dx = tmp.mTranslation.x, dy = tmp.mTranslation.y, dz = tmp.mTranslation.z;
        if (sqrtf(dz * dz + dy * dy + dx * dx) > 0.01f) {
            mPreviousValuesInitialized = true;
            if (mDesc->mDrawMode == 3) {
                float v = mUserLevelParm;
                if (v == 9999.0f) {
                    float r = RandomInRange(1.0f, mDesc->mLevelVary);
                    float lv = mDesc->mLevelValue;
                    if (lv < -1.0f) {
                        mLevelValue = ((cTerrainEditor_s00f4_aaf0*)SP::TerrainEditor())->GetHeightAt(*(const cSPVector3*)&tmp.mTranslation) * r;
                    } else {
                        mLevelValue = lv * r;
                    }
                } else {
                    mLevelValue = v;
                }
            }
        }
    }
}

// from _at_00f40000.cpp: slice s00f4b690
extern "C" char g_148e750[];

struct SWARM_TerrainBrushCreate_s00f4b690 { SWARM_TerrainBrushCreate_s00f4b690(void* p); };
// from _at_00f40000.cpp: slice s00f4baa0
struct cAtomicRefObject {
    void*          vftable;           // +0x00
    unsigned int   mField04;          // +0x04
    volatile long  mnRefCount;        // +0x08

    int Release() {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
struct cAtomicRefPtr {                       // EA::AutoRefCount<cTextureInstance>
    cAtomicRefObject* mpObject;       // +0x00

    cAtomicRefPtr& operator=(cAtomicRefObject* p);               // 0x00576650
    ~cAtomicRefPtr() {
        if (mpObject)
            mpObject->Release();
    }
};
inline void TextureRef::Assign(void* src) { *(cAtomicRefPtr*)this = (cAtomicRefObject*)src; }   // 0x00576650 (this = destination)
typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
namespace SP {
struct cBrushVertex_s00f4_baa0 {                 // 0x1c
    Vector3 mPosition;             // +0x00
    RwVector2 mUV;                   // +0x0c
    float      mIntensity;            // +0x14
    float      mSize;                 // +0x18

    cBrushVertex_s00f4_baa0() {}
    cBrushVertex_s00f4_baa0(const cBrushVertex_s00f4_baa0& o) {
        mPosition.x = o.mPosition.x;
        mPosition.y = o.mPosition.y;
        mPosition.z = o.mPosition.z;
        mUV.x = o.mUV.x;
        mUV.y = o.mUV.y;
        mIntensity = o.mIntensity;
        mSize = o.mSize;
    }
};
}
namespace SP {
struct cRibbonFalloffParams {         // 0x44
    int   mField00[11];               // +0x00
    int   mFallOffOp;                 // +0x2c
    float mFallOffN1;                 // +0x30
    float mFallOffN2;                 // +0x34
    int   mGradientCondOp;            // +0x38
    float mGradientCondN1;            // +0x3c
    float mGradientCondN2;            // +0x40
};
}
namespace SP {
struct cBrushTextureInfo {            // 0x78
    cAtomicRefPtr mTexture;                  // +0x00
    char   mField04;                  // +0x04
    char   mFilterGlobal;             // +0x05
    char   mDoCubeMap;                // +0x06
    char   pad07;                     // +0x07
    float  mGaussianSlope;            // +0x08
    int    mDrawMode;                 // +0x0c
    float  mVary;                     // +0x10
    float  mLevelRangeValue1;         // +0x14
    float  mLevelRangeValue2;         // +0x18
    float  mIntensity;                // +0x1c
    float  mRotationX;                // +0x20
    float  mRotationY;                // +0x24
    float  mRotationZ;                // +0x28
    char   pad2c[0x10];               // +0x2c
    int    mReserved;                 // +0x3c
    char   pad40[0x38];               // +0x40
};
}
namespace SP {
struct cBrushHeightInfo {             // 0x7c
    char  mDoFiltering;               // +0x00
    char  mRibbonKernel;              // +0x01
    char  pad02[2];                   // +0x02
    cRibbonFalloffParams mFalloff;    // +0x04
    int   mGradientCondOp;            // +0x48
    float mGradientCondN1;            // +0x4c
    float mGradientCondN2;            // +0x50
    int   mGradientFallOffOp;         // +0x54
    float mGradientFallOffN1;         // +0x58
    float mGradientFallOffN2;         // +0x5c
    char  pad60[0x1c];                // +0x60
};
}
struct FloatVector_s00f4_baa0 {                  // eastl::vector<float, sp_vector_allocator>, 0x14
    void*    mpBegin;                 // +0x00
    void*    mpEnd;                   // +0x04
    void*    mpCapacity;              // +0x08
    unsigned mAlloc[2];               // +0x0c
};
struct cTerrainBrushDescription_s00f4_baa0 {     // 0x108
    int    mDescriptionBase[2];       // +0x00
    float  mLocation[3];              // +0x08
    int    pad14;                     // +0x14
    int    mTexture[2];               // +0x18
    unsigned char mDrawMode;          // +0x20
    bool   mDoGaussian;               // +0x21
    char   pad22[2];                  // +0x22
    float  mGaussianSlope;            // +0x24
    float  mLifetime;                 // +0x28
    FloatVector_s00f4_baa0 mSizeCurve;           // +0x2c
    FloatVector_s00f4_baa0 mIntensityCurve;      // +0x40
    bool   mWaterLevelIsZero;         // +0x54
    char   pad55[3];                  // +0x55
    float  mIntensityVary;            // +0x58
    float  mSizeVary;                 // +0x5c
    float  mRotationVary;             // +0x60
    float  mTextureOffset[2];         // +0x64
    float  mLevelValue;               // +0x6c
    float  mLevelVary;                // +0x70
    float  mLevelRangeValue1;         // +0x74
    float  mLevelRangeValue2;         // +0x78
    float  mImprintsPerSecond;        // +0x7c
    bool   mDoFiltering;              // +0x80
    bool   mFilterGlobal;             // +0x81
    unsigned char mKernelType;        // +0x82
    unsigned char mKernelOp;          // +0x83
    float  mDeltaAmount;              // +0x84
    FloatVector_s00f4_baa0 mSpacingCurve;        // +0x88
    float  mSpacingVary;              // +0x9c
    unsigned char mCondOp;            // +0xa0
    char   padA1[3];                  // +0xa1
    float  mCondN1;                   // +0xa4
    float  mCondN2;                   // +0xa8
    unsigned char mFallOffOp;         // +0xac
    char   padAd[3];                  // +0xad
    float  mFallOffN1;                // +0xb0
    float  mFallOffN2;                // +0xb4
    unsigned char mGradientCondOp;    // +0xb8
    char   padB9[3];                  // +0xb9
    float  mGradientCondN1;           // +0xbc
    float  mGradientCondN2;           // +0xc0
    unsigned char mGradientFallOffOp; // +0xc4
    char   padC5[3];                  // +0xc5
    float  mGradientFallOffN1;        // +0xc8
    float  mGradientFallOffN2;        // +0xcc
    bool   mDoCubeMap;                // +0xd0
    char   padD1[3];                  // +0xd1
    float  mRot[3];                   // +0xd4
    float  mRotVary[3];               // +0xe0
    bool   mRibbonBrush;              // +0xec
    char   padEd[0x108 - 0xed];       // +0xed
};
typedef eastl::vector_s00f4_baa0<SP::cBrushVertex_s00f4_baa0, eastl::sp_vector_allocator_s00f4_baa0> BrushVertexVector_s00f4_baa0;
template <class T>
inline T* CopyBackward(T* first, T* last, T* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
class cTerrainEditor_s00f4_baa0 {
public:
    float GetRandom01() { return ((cTerrainEditorObj*)this)->GetDepth(); }              // 0x00f678d0
    void  ApplyBrush(SP::cBrushTextureInfo* texInfo, SP::cBrushHeightInfo* heightInfo, int count,
                     SP::cRibbonBrushPoly* polys, int flags);                             // 0x00f6e120
    void  ApplyGlobalBrush(SP::cBrushTextureInfo* texInfo, SP::cBrushHeightInfo* heightInfo,
                           int flags, float vary);                                    // 0x00f6df40
};
class cTerrainBrushEffect_s00f4_baa0 {
public:
    void*                     vftable;                    // +0x00
    char                      pad04[0x0c - 0x04];         // +0x04
    cTerrainBrushDescription_s00f4_baa0* mDesc;                      // +0x0c
    bool                      mIsActive;                  // +0x10
    char                      pad11[0x9c - 0x11];         // +0x11
    float                     mOverallTime;               // +0x9c
    char                      padA0[0xbc - 0xa0];         // +0xa0
    float                     mVary;                      // +0xbc
    cAtomicRefObject*         mpTexture;                  // +0xc0
    BrushVertexVector_s00f4_baa0         mRibbonBrushList;           // +0xc4

    void ApplyBrush(float intensity, int count, SP::cRibbonBrushPoly* polys,
                    const SP::cRibbonFalloffParams* params);                              // 0x00f4baa0
    void ApplyGlobalBrush(float vary, const SP::cRibbonFalloffParams* params);             // 0x00f4bcb0
    void Start(int a);                                                                // 0x00f4c2c0
    void Imprint(float intensity, int count, SP::cRibbonBrushPoly* polys,
                 const SP::cRibbonFalloffParams* params);                                 // 0x00f4b870
};
inline void cTerrainBrushEffect_s00f4_c300::ApplyGlobal(float intensity, const cMapKernel& kernel) { ((cTerrainBrushEffect_s00f4_baa0*)this)->ApplyGlobalBrush(intensity, (const SP::cRibbonFalloffParams*)&kernel); }   // 0x00f4bcb0
extern float gRealOne;               // _HK_REAL_ONE, 0x01485720
double RandomRange(float lo, float hi);                    // 0x007d45d0
struct cTerrainDecalEditor_00f4b870 {
    void ApplyBrushAt(const Vector3* pos, int rotation, float scale, SP::cBrushTextureInfo* texInfo, SP::cBrushHeightInfo* heightInfo, int zero, float vary, float rotVary, int zero2, int one);   // 0x00f6c940
};

// @ 0x00f4b690
extern "C" SWARM_TerrainBrushCreate_s00f4b690* __cdecl FUN_00f4b690(void* p)
{
    void* mem = operator new[](0xd8, g_148e750, 0, 0, 0, 0);
    return mem ? new (mem) SWARM_TerrainBrushCreate_s00f4b690(p) : 0;
}

// @ 0x00f4b870
void cTerrainBrushEffect::Imprint(const Vector3& pos, int a2, int a3, int a4, const void* kernel)
{
    cTerrainBrushEffect_s00f4_baa0* const self = (cTerrainBrushEffect_s00f4_baa0*)this;
    float vary = 0.0f;
    if (self->mDesc->mWaterLevelIsZero) {
        float r = ((cTerrainEditor_s00f4_baa0*)SP::TerrainEditor())->GetRandom01();
        vary = r + r - gRealOne;
    }

    SP::cBrushTextureInfo texInfo;
    texInfo.mTexture.mpObject = 0;
    texInfo.mTexture = self->mpTexture;
    if (self->mpTexture == 0 || self->mDesc->mDoGaussian)
        texInfo.mField04 = 1;
    else
        texInfo.mField04 = 0;

    texInfo.mGaussianSlope = self->mDesc->mGaussianSlope;
    texInfo.mIntensity = *(const float*)&a4;
    texInfo.mFilterGlobal = (char)self->mDesc->mFilterGlobal;
    texInfo.mDoCubeMap = (char)self->mDesc->mDoCubeMap;
    texInfo.mDrawMode = self->mDesc->mDrawMode;
    texInfo.mVary = self->mVary + vary;
    texInfo.mLevelRangeValue1 = self->mDesc->mLevelRangeValue1;
    texInfo.mLevelRangeValue2 = self->mDesc->mLevelRangeValue2;
    if (texInfo.mDrawMode != 5 && texInfo.mDrawMode != 6) {
        texInfo.mLevelRangeValue1 = texInfo.mLevelRangeValue1 + vary;
        texInfo.mLevelRangeValue2 = texInfo.mLevelRangeValue2 + vary;
    }

    SP::cBrushHeightInfo heightInfo;
    texInfo.mReserved = 0;
    heightInfo.mDoFiltering = self->mDesc->mDoFiltering;
    heightInfo.mFalloff = *(const SP::cRibbonFalloffParams*)kernel;
    heightInfo.mRibbonKernel = 0;
    heightInfo.mGradientCondOp = self->mDesc->mGradientCondOp;
    heightInfo.mGradientCondN1 = self->mDesc->mGradientCondN1;
    heightInfo.mGradientCondN2 = self->mDesc->mGradientCondN2;
    heightInfo.mGradientFallOffOp = self->mDesc->mGradientFallOffOp;
    heightInfo.mGradientFallOffN1 = self->mDesc->mGradientFallOffN1;
    heightInfo.mGradientFallOffN2 = self->mDesc->mGradientFallOffN2;
    if (self->mDesc->mDoFiltering && self->mDesc->mKernelType == 0x12)
        heightInfo.mRibbonKernel = 1;

    reinterpret_cast<cTerrainDecalEditor_00f4b870*>(SP::TerrainEditor())->ApplyBrushAt(&pos, a2, *(const float*)&a3, &texInfo, &heightInfo, 0, vary, self->mDesc->mRotVary[0], 0, 1);
}

// @ 0x00f4baa0
void cTerrainBrushEffect_s00f4_baa0::ApplyBrush(float intensity, int count, SP::cRibbonBrushPoly* polys, const SP::cRibbonFalloffParams* params)
{
    float vary = 0.0f;
    if (mDesc->mWaterLevelIsZero) {
        float r = ((cTerrainEditor_s00f4_baa0*)SP::TerrainEditor())->GetRandom01();
        vary = r + r - gRealOne;
    }

    SP::cBrushTextureInfo texInfo;
    texInfo.mTexture.mpObject = 0;
    texInfo.mTexture = mpTexture;
    if (mpTexture == 0 || mDesc->mDoGaussian)
        texInfo.mField04 = 1;
    else
        texInfo.mField04 = 0;

    texInfo.mGaussianSlope = mDesc->mGaussianSlope;
    texInfo.mIntensity = intensity;
    texInfo.mFilterGlobal = (char)mDesc->mFilterGlobal;
    texInfo.mDoCubeMap = (char)mDesc->mDoCubeMap;
    texInfo.mDrawMode = mDesc->mDrawMode;
    texInfo.mVary = mVary + vary;
    texInfo.mLevelRangeValue1 = mDesc->mLevelRangeValue1;
    texInfo.mLevelRangeValue2 = mDesc->mLevelRangeValue2;
    if (texInfo.mDrawMode != 5 && texInfo.mDrawMode != 6) {
        texInfo.mLevelRangeValue1 = texInfo.mLevelRangeValue1 + vary;
        texInfo.mLevelRangeValue2 = texInfo.mLevelRangeValue2 + vary;
    }

    SP::cBrushHeightInfo heightInfo;
    texInfo.mReserved = 0;
    heightInfo.mDoFiltering = mDesc->mDoFiltering;
    heightInfo.mFalloff = *params;
    heightInfo.mRibbonKernel = 0;
    heightInfo.mGradientCondOp = mDesc->mGradientCondOp;
    heightInfo.mGradientCondN1 = mDesc->mGradientCondN1;
    heightInfo.mGradientCondN2 = mDesc->mGradientCondN2;
    heightInfo.mGradientFallOffOp = mDesc->mGradientFallOffOp;
    heightInfo.mGradientFallOffN1 = mDesc->mGradientFallOffN1;
    heightInfo.mGradientFallOffN2 = mDesc->mGradientFallOffN2;
    if (mDesc->mDoFiltering && mDesc->mKernelType == 0x12)
        heightInfo.mRibbonKernel = 1;

    ((cTerrainEditor_s00f4_baa0*)SP::TerrainEditor())->ApplyBrush(&texInfo, &heightInfo, count, polys, 0);
}

// @ 0x00f4bcb0
__declspec(noinline) void cTerrainBrushEffect_s00f4_baa0::ApplyGlobalBrush(float vary, const SP::cRibbonFalloffParams* params)
{
    float localVary = 0.0f;
    if (mDesc->mWaterLevelIsZero) {
        float r = ((cTerrainEditor_s00f4_baa0*)SP::TerrainEditor())->GetRandom01();
        localVary = r + r - gRealOne;
    }

    SP::cBrushTextureInfo texInfo;
    texInfo.mTexture.mpObject = 0;
    if (mpTexture == 0 || mDesc->mDoGaussian)
        texInfo.mField04 = 1;
    else
        texInfo.mField04 = 0;

    texInfo.mGaussianSlope = mDesc->mGaussianSlope;
    texInfo.mIntensity = vary;
    // This condition is always true; it stands here only because it reproduces retail's code (the original
    // spelling is unknown).
    if (SP::cBrushTextureInfo* info = &texInfo) {
        info->mFilterGlobal = (char)mDesc->mFilterGlobal;
        info->mDoCubeMap = (char)mDesc->mDoCubeMap;
    }
    Vector3 rot;
    rot.x = RandomRange(mDesc->mRot[0], mDesc->mRotVary[0]);
    rot.y = RandomRange(mDesc->mRot[1], mDesc->mRotVary[1]);
    rot.z = RandomRange(mDesc->mRot[2], mDesc->mRotVary[2]);
    *(Vector3*)&texInfo.mRotationX = rot;
    texInfo.mDrawMode = mDesc->mDrawMode;
    texInfo.mVary = mVary + localVary;
    texInfo.mLevelRangeValue1 = mDesc->mLevelRangeValue1;
    texInfo.mLevelRangeValue2 = mDesc->mLevelRangeValue2;
    if (texInfo.mDrawMode != 5 && texInfo.mDrawMode != 6) {
        texInfo.mLevelRangeValue1 = texInfo.mLevelRangeValue1 + localVary;
        texInfo.mLevelRangeValue2 = texInfo.mLevelRangeValue2 + localVary;
    }
    texInfo.mReserved = 0;
    texInfo.mTexture = mpTexture;

    SP::cBrushHeightInfo heightInfo;
    heightInfo.mDoFiltering = mDesc->mDoFiltering;
    heightInfo.mFalloff = *params;
    heightInfo.mRibbonKernel = 0;
    heightInfo.mGradientCondOp = mDesc->mGradientCondOp;
    heightInfo.mGradientCondN1 = mDesc->mGradientCondN1;
    heightInfo.mGradientCondN2 = mDesc->mGradientCondN2;
    heightInfo.mGradientFallOffOp = mDesc->mGradientFallOffOp;
    heightInfo.mGradientFallOffN1 = mDesc->mGradientFallOffN1;
    heightInfo.mGradientFallOffN2 = mDesc->mGradientFallOffN2;
    if (mDesc->mDoFiltering && mDesc->mKernelType == 0x12)
        heightInfo.mRibbonKernel = 1;

    ((cTerrainEditor_s00f4_baa0*)SP::TerrainEditor())->ApplyGlobalBrush(&texInfo, &heightInfo, 0, localVary);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00f4bf30 {
    __forceinline void f_s00f4bf30() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
                operator delete[]((void *)t1059);
            }
        }
    }
};
// @ 0x00f4bf30
void BrushVertexVector_s00f4_baa0::DoInsertValue(SP::cBrushVertex_s00f4_baa0* position, const SP::cBrushVertex_s00f4_baa0& value)
{
    int t1038, t1046;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1003) {
                pa8 = (int)(pa8 + 28);
            }
        }
        if (t1003 != 0) {
            char* il2c_s1 = (char*)t1003 - 28;
            *(float*)t1003 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1003 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1003 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1003 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)t1003 + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)t1003 + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)t1003 + 24) = (float)(*(float*)(il2c_s1 + 24));
        }
        int t1010 = *(int*)((char*)t1002 + 4);
        int t1011 = t1010 + (-28);
        if (t1011 != (int)position) {
            do {
                t1011 = t1011 - 28;
                t1010 = t1010 - 28;
                memcpy((void*)t1010, (const void*)(t1011), 28);
            } while (t1011 != (int)position);
        }
        memcpy((void*)position, (const void*)(pa8), 28);
        *(int*)((char*)t1002 + 4) += 28;
        return;
    }
    int t1037 = (t1003 - *(int*)t1002) / 28;
    if (t1037 != 0) {
        t1038 = t1037 + t1037;
    } else {
        t1038 = 1;
    }
    if (t1038 != 0) {
        int t1040 = (t1038 * 8) - t1038;
        int t1041 = t1040 + t1040;
        int t1042 = t1041 + t1041;
        t1046 = (int)operator new[]((unsigned int)t1042, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1046 = 0;
    }
    int t1048 = *(int*)t1002;
    int t1049 = (int)CopyF7((F7 *)t1048, (F7 *)position, (F7 *)t1046);
    if (t1049 != 0) {
        *(float*)t1049 = (float)(*(float*)((char*)&value));
        *(float*)((char*)t1049 + 4) = (float)(*(float*)((char*)&value + 4));
        *(float*)((char*)t1049 + 8) = (float)(*(float*)((char*)&value + 8));
        *(float*)((char*)t1049 + 12) = (float)(*(float*)((char*)&value + 12));
        *(float*)((char*)t1049 + 16) = (float)(*(float*)((char*)&value + 16));
        *(float*)((char*)t1049 + 20) = (float)(*(float*)((char*)&value + 20));
        *(float*)((char*)t1049 + 24) = (float)(*(float*)((char*)&value + 24));
    }
    int t1053 = *(int*)((char*)t1002 + 4);
    int t1058 = (int)CopyF7((F7 *)position, (F7 *)t1053, (F7 *)(t1049 + 28));
    ((il2c_m1_00f4bf30*)t1002)->f_s00f4bf30();
    *(int*)t1002 = t1046;
    *(int*)((char*)t1002 + 4) = t1058;
    *(int*)((char*)t1002 + 8) = (int)(((int)(t1046 + (((t1038 * 8) - t1038) * 4))));
}

// @ 0x00f4c150
void BrushVertexVector_s00f4_baa0::push_back()
{
    if (this->mpEnd < this->mpCapacity) {
        ++this->mpEnd;
        return;
    }
    DoInsertValue(this->mpEnd, SP::cBrushVertex_s00f4_baa0());
}
inline void BrushVertexVector_s00f4_c300::push_back() { ((BrushVertexVector_s00f4_baa0*)this)->push_back(); }   // 0x00f4c150

// @ 0x00f4c180
void RibbonPolyVector::DoInsertValue(SP::cRibbonBrushPoly* position, const SP::cRibbonBrushPoly& value)
{
    if (this->mpEnd != this->mpCapacity) {
        const SP::cRibbonBrushPoly* pValue = &value;
        if (pValue >= position && pValue < this->mpEnd)
            ++pValue;
        ::new ((void*)this->mpEnd) SP::cRibbonBrushPoly(*(this->mpEnd - 1));
        CopyPolysBackward(position, this->mpEnd - 1, this->mpEnd);
        *position = *pValue;
        ++this->mpEnd;
        return;
    }

    unsigned int nPrevSize = (unsigned int)(this->mpEnd - this->mpBegin);
    unsigned int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
    SP::cRibbonBrushPoly* pNewData = nNewSize
        ? (SP::cRibbonBrushPoly*)operator new[](nNewSize * sizeof(SP::cRibbonBrushPoly), gSimulatorName, 0, 0,
                                        kEastlAllocFile, 0xd1)
        : 0;
    SP::cRibbonBrushPoly* pNewEnd = CopyPolysForward(this->mpBegin, position, pNewData);
    ::new ((void*)pNewEnd) SP::cRibbonBrushPoly(value);
    pNewEnd = CopyPolysForward(position, this->mpEnd, ++pNewEnd);
    if (this->mpBegin != 0 && ((int*)this->mpBegin)[-1] != 0)
        ::operator delete[](this->mpBegin);
    this->mpEnd = pNewEnd;
    this->mpBegin = pNewData;
    this->mpCapacity = pNewData + nNewSize;
}

// @ 0x00f4c2c0
void cTerrainBrushEffect_s00f4_baa0::Start(int a)
{
    if (mIsActive)
        return;
    mIsActive = true;
    mOverallTime = 0.0f;
    if (mDesc->mRibbonBrush) {
        BrushVertexVector_s00f4_baa0& list = mRibbonBrushList;
        list.erase(list.mpBegin, list.mpEnd);
    }
}

// @ 0x00f4c300
void cTerrainBrushEffect_s00f4_c300::ApplyEffect(float dt, float, cComponentStats*)
{
    cQuat spare;
    cMapKernel mapKernel;

    if (mDesc->mDoFiltering) {
        switch (mDesc->mKernelType) {
        case 1:  mapKernel = kKernelSmooth;    break;
        case 2:  mapKernel = kKernelMedian;    break;
        case 3:  mapKernel = kKernelLowPass1;  break;
        case 4:  mapKernel = kKernelLowPass2;  break;
        case 5:  mapKernel = kKernelLowPass3;  break;
        case 6:  mapKernel = kKernelLowPass4;  break;
        case 7:  mapKernel = kKernelLowPass5;  break;
        case 8:  mapKernel = kKernelHighPass1; mapKernel.mOp = 6; break;
        case 9:  mapKernel = kKernelHighPass2; mapKernel.mOp = 6; break;
        case 10: mapKernel = kKernelHighPass3; mapKernel.mOp = 6; break;
        case 11: mapKernel = kKernelHighPass4; break;
        case 12: mapKernel = kKernelEdge1;     mapKernel.mOp = 1; break;
        case 13: mapKernel = kKernelEdge2;     mapKernel.mOp = 1; break;
        case 14: mapKernel = kKernelEdge3;     mapKernel.mOp = 1; break;
        case 15:
            mapKernel = kKernelAdd;
            mapKernel.mArray[4] = mDesc->mDeltaAmount;
            break;
        case 20:
            mapKernel = kKernelLevel;
            mapKernel.mArray[4] = mDesc->mDeltaAmount;
            break;
        case 16:
            mapKernel = kKernelAdd;
            mapKernel.mArray[4] = -mDesc->mDeltaAmount;
            break;
        case 18: break;
        case 19: break;
        case 17: break;
        default:
            return;
        }
        switch (mDesc->mKernelOp) {
        case 1: mapKernel.mOp = 0; break;
        case 2: mapKernel.mOp = 1; break;
        case 3: mapKernel.mOp = 6; break;
        }
    }

    float heightOffset7 = 0.0f;
    float seaLevelQ = 0.0f;
    if (mDesc->mWaterLevelIsZero) {
        cTerrainEditor_s00f4_c300* terrainEditor = (cTerrainEditor_s00f4_c300 *)SP::TerrainEditor();
        seaLevelQ = terrainEditor->GetWaterLevel() * 2.0f - 1.0f;
        heightOffset7 = terrainEditor->GetWaterLevel() - 0.5f;
    }
    mapKernel.mCondOp = mDesc->mCondOp;
    mapKernel.mCondN1 = mDesc->mCondN1 + heightOffset7;
    mapKernel.mCondN2 = mDesc->mCondN2 + heightOffset7;
    mapKernel.mFallOffOp = mDesc->mFallOffOp;
    mapKernel.mFallOffN1 = mDesc->mFallOffN1 + heightOffset7;
    mapKernel.mFallOffN2 = mDesc->mFallOffN2 + heightOffset7;

    if (mDesc->mFilterGlobal || mDesc->mDoCubeMap) {
        float intensityRand = RandomInRange(1.0f, mDesc->mIntensityVary);
        float intensity = intensityRand * mDesc->mIntensityCurve.front() * mIntensityScale;
        GetRandom()->RandomDoubleUniform();
        ApplyGlobal(intensity, mapKernel);
        Stop(0);
        return;
    }

    float elapsed = Min(dt, 1.0f);
    float accumTime2 = mAccumulatedTime + elapsed;
    float stepTime = 1.0f / mDesc->mImprintsPerSecond;
    int dummy = 0;
    uint32 nImprints = RoundToInt(accumTime2 * mDesc->mImprintsPerSecond);

    Vec3Tmp oldUp5(mPreviousTransform.GetOffset());
    Vec3Tmp curNormal7(0);
    SP::normalized_safe(&curNormal7, &mTransform.GetOffset());
    if (VectorLength(oldUp5) > 0.0001f)
        oldUp5 = Normalize(oldUp5);
    else
        oldUp5 = curNormal7;

    Matrix3_s00f4_c300 mat2;
    cQuat rotPrev;
    cQuat newRotation;
    cQuat dirRotation;
    mat2 = mPreviousTransform.GetRotation();
    rotPrev = MatrixToQuaternion(mat2);
    mat2 = mTransform.GetRotation();
    newRotation = MatrixToQuaternion(mat2);
    if (SP::Dot3(oldUp5) < 1.5258789e-05f || SP::Dot3(curNormal7) < 1.5258789e-05f)
        dirRotation = kQuaternionIdentity;
    else
        dirRotation = QuaternionFromDirections(oldUp5, curNormal7);

    float invDt1 = 1.0f / elapsed;
    float travel = VectorLength(curNormal7 - oldUp5) * 500.0f;
    float spacingParam0 = 0.0f;
    float spacingStep3 = 0.0f;

    if (mDoSpacing) {
        mPreviousTransform = mTransform;
        if (mDoSpacingVary) {
            mDoSpacingVary = false;
            mSpacingVaryVal = RandomInRange(1.0f, mDesc->mSpacingVary);
        }
        ScratchSlots<19>();
        float size = CurveValue(mDesc->mSizeCurve, 0.0f);
        ScratchSlots<1>();
        if (mUserSizeParm != 9999.0f)
            size = mUserSizeParm;
        float spacingVal = mSpacingVaryVal *
                        CurveValue(mDesc->mSpacingCurve, Clamp01(accumTime2 * mInvLifetime));
        float spacingDistance = size * spacingVal * mSize;
        if (mDistTraveled + travel >= spacingDistance) {
            nImprints = RoundToInt((mDistTraveled + travel) / spacingDistance);
            mDoSpacingVary = true;
            if (travel > 0.0f) {
                spacingParam0 = (spacingDistance - mDistTraveled) / travel;
                spacingStep3 = spacingDistance / travel;
            }
            mDistTraveled = mDistTraveled + travel;
            mDistTraveled = mDistTraveled - nImprints * spacingDistance;
            if (nImprints > 0)
                stepTime = elapsed / nImprints;
        } else {
            mDistTraveled = mDistTraveled + travel;
            nImprints = 0;
        }
    }

    for (uint32 i = 0; i < nImprints; i++) {
        mOverallTime = mOverallTime + stepTime;
        float age = mOverallTime * mInvLifetime;
        if (age > 1.0f) {
            Stop(0);
            return;
        }
        float stepStart = i * stepTime;
        float blend = (stepStart - mAccumulatedTime) * invDt1;
        if (mDoSpacing) {
            blend = spacingParam0;
            spacingParam0 = spacingParam0 + spacingStep3;
        }
        blend = Clamp(blend, 0.0f, 1.0f);

        float intensityVary = RandomInRange(1.0f, mDesc->mIntensityVary);
        float intensity = intensityVary * CurveValue(mDesc->mIntensityCurve, age) * mIntensityScale;
        float sizeVary = RandomInRange(1.0f, mDesc->mSizeVary);
        float size = sizeVary * CurveValue(mDesc->mSizeCurve, age) * mSize * mLODSizeScale;
        ScratchSlots<8>();
        if (mUserSizeParm != 9999.0f)
            size = mUserSizeParm;
        if (mUserLevelParm != 9999.0f)
            mLevelValue = mUserLevelParm;

        cQuat imprintRot;
        cQuat upBlend;
        cQuat qIdentity(0.0f, 0.0f, 0.0f, 1.0f);
        if (mDesc->mRot[0] != 0.0f || mDesc->mRot[1] != 0.0f || mDesc->mRot[2] != 0.0f) {
            Vec3Tmp randomRot;
            randomRot[0] = RandomInRange(mDesc->mRot[0], mDesc->mRotVary[0]);
            randomRot[1] = RandomInRange(mDesc->mRot[0], mDesc->mRotVary[1]);
            randomRot[2] = RandomInRange(mDesc->mRot[0], mDesc->mRotVary[2]);
        }

        if (blend < 0.0001f) {
            imprintRot = rotPrev;
            upBlend = qIdentity;
        } else if (blend > 0.9999f) {
            imprintRot = newRotation;
            upBlend = dirRotation;
        } else {
            imprintRot = SlerpWrap(rotPrev, newRotation, blend);
            upBlend = SlerpWrap(qIdentity, dirRotation, blend);
        }

        Vec3Tmp position(Vector3_Rotate((cVec3 const&)mPreviousTransform.GetOffset(), (cQuat const&)upBlend));
        if (!mDesc->mRibbonBrush) {
            Imprint(position, imprintRot, size, intensity, mapKernel);
        } else if (!mRibbonBrushList.size() || !IsClose(position, mRibbonBrushList.back().mPosition)) {
            ScratchSlots<8>();
            mRibbonBrushList.push_back();
            cBrushVertex_s00f4_c300* vertex = &mRibbonBrushList.back();
            vertex->mPosition = position;
            vertex->mUV = Vector2_s00f4_c300(0.0f, 0.0f);
            vertex->mIntensity = intensity;
            vertex->mSize = size;
        }
    }

    mAccumulatedTime = mAccumulatedTime + elapsed - nImprints * stepTime;
}

// @ 0x00f66d20
void SP::cDistCellMesh::Init(const void* desc, int indexCount, int numCells)
{
    mIndexCount = indexCount;
    mNumCells = numCells;

    if (g_meshRefCount++ == 0) {
        rw::graphics::IndexBuffer::Locked locked;

        g_indexBufferLarge_s00f6_6050 = (rw::graphics::IndexBuffer*)CreateRenderBuffer(
            &g_renderDevice, 0xc00, 0xc00, 8, 4, 0);
        ((IBuf*)g_indexBufferLarge_s00f6_6050)->Lock(2, &locked);
        uint16_t* triangles = (uint16_t*)locked.indices;
        for (int i = 0; i < 0x400; i++, triangles += 3) {
            triangles[0] = (uint16_t)i;
            triangles[1] = (uint16_t)(i + 1);
            triangles[2] = (uint16_t)(i + 2);
        }
        ((IBuf*)g_indexBufferLarge_s00f6_6050)->Unlock(&locked.indices);

        g_indexBufferSmall_s00f6_6050 = (rw::graphics::IndexBuffer*)CreateRenderBuffer(
            &g_renderDevice, 0x100, 0x100, 8, 5, 0);
        ((IBuf*)g_indexBufferSmall_s00f6_6050)->Lock(2, &locked);
        uint16_t* strip = (uint16_t*)locked.indices;
        for (int i = 0; i < 0x100; i++)
            strip[i] = (uint16_t)i;
        ((IBuf*)g_indexBufferSmall_s00f6_6050)->Unlock(&locked.indices);
    }

    mTexture = (void*)LoadTexture((const char*)desc);
    mBuffer = (SP::cMeshBuffer*)CreateMeshBuffers(mTexture, mIndexCount, 1, 0);
    mDynamicBuffer = numCells ? CreateRenderBuffer(&g_renderDevice, numCells, numCells,
                                                   0x208, 4, 0) : 0;
    mMesh = CreateMesh(1);
}

// @ 0x00f66e70
SP::cDistCellMesh::~cDistCellMesh()
{
    if (mMesh) {
        FreeArrayMemory(mMesh);
        mMesh = 0;
    }
    if (mDynamicBuffer) {
        DestroyIndexBufferEntry(mDynamicBuffer);
        mDynamicBuffer = 0;
    }
    if (mBuffer) {
        DestroyVertexBufferEntry(mBuffer);
        mBuffer = 0;
    }
    mTexture = 0;
    if (--g_meshRefCount == 0) {
        DestroyIndexBufferEntry(g_indexBufferSmall_s00f6_6050);
        g_indexBufferSmall_s00f6_6050 = 0;
        DestroyIndexBufferEntry(g_indexBufferLarge_s00f6_6050);
        g_indexBufferLarge_s00f6_6050 = 0;
    }
}

// @ 0x00f66ef0
bool SP::cDistCellMesh::LockItems(int* pOut, void* unused, int count, int param)
{
    int offset = mBaseOffset;
    int type = 10;
    if (count > mIndexCount - offset) {
        type = 6;
        offset = 0;
    }
    *pOut = 0;

    SP::cMeshBuffer* buffer = mBuffer;
    int num = count;
    if (!num)
        num = buffer->mCapacity;
    unsigned char stride = buffer->mpFormat->mIndexStride;
    void* p = (void *)(buffer->Lock(type, (buffer->mBaseIndex + offset) * buffer->mpFormat->mIndexStride, stride * num));
    if (!p)
        return false;

    mBaseOffset = offset;
    mItemCount = count;
    mParam = param;
    mFlag = 1;
    *pOut = (int)p;
    return true;
}

static inline IDirect3DIndexBuffer9_* GetD3DIB_00f66f80(rw::graphics::IndexBuffer* b) { return (IDirect3DIndexBuffer9_*)b->m_d3dIB; }
static inline int GetBase_00f66f80(rw::graphics::IndexBuffer* b) { return b->m_base; }
// @ 0x00f66f80
char TerrainDraw::BuildIndexed(unsigned* pa, void* unused, int vertCount, int* pd, int indexCount, void* param)
{
    unsigned pool = 10;
    int base = mFirstVertex;
    if (vertCount > mVertexCapacity - base) {
        pool = 6;
        base = 0;
    }
    *pa = 0;
    *pd = 0;

    rw::graphics::VertexBuffer* buffer = mpVertexBuffer;   // +0x08
    int num = vertCount;
    if (!num)
        num = buffer->m_numVertices;
    unsigned char stride = buffer->m_desc->m_stride;
    void* p = buffer->D3D9Lock(pool, (buffer->m_base + base) * buffer->m_desc->m_stride, stride * num);
    if (!p)
        return 0;

    int vbase = mFirstIndex;
    unsigned pool2 = 0x1000;
    if (indexCount > mIndexCapacity - vbase) {
        pool2 = 0;
        vbase = 0;
    }
    rw::graphics::IndexBuffer* indexBuffer = mpIndexBuffer;   // +0x0c
    IDirect3DIndexBuffer9_* obj = GetD3DIB_00f66f80(indexBuffer);
    if (obj->lpVtbl->Lock(obj, (GetBase_00f66f80(indexBuffer) + vbase) * 2, indexCount, pd, pool2) < 0)
        return 0;

    mFirstVertex = base;
    mNumVertices = vertCount;
    mPrimitiveType = (int32_t)param;
    mLockState = kStateLocked;
    *pa = (unsigned)p;
    mFirstIndex = vbase;
    mNumIndices = indexCount;
    return 1;
}

// the vertex descriptor and stream setters as RenderWare inlines them
static __forceinline void SetActiveVertexDescriptor(rw::graphics::VertexDescriptor* descriptor)
{
    if (!g_vertexDescriptor || !RWVertexDescriptorAreEqual(g_vertexDescriptor, descriptor))
        g_softStateUpdated |= 0x100000;
    g_vertexDescriptor = descriptor;
    GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0*)descriptor);
}

// @ 0x00f67070
// Draws the batch that BuildIndexed locked, after unlocking its buffers.
bool TerrainDraw::Draw(rw::graphics::CompiledState* compiledState, DrawCounters* counters)
{
    if (mLockState == kStateLocked) {
        mpVertexBuffer->Unlock();
        if (mpIndexBuffer) {
            IDirect3DIndexBuffer9_* const d3dIndexBuffer = GetD3DIB_00f66f80(mpIndexBuffer);
            d3dIndexBuffer->lpVtbl->Unlock(d3dIndexBuffer);
        }
    }
    mLockState = kStateDrawn;
    compiledState->Dispatch();
    GlobalState_D3D9Sync();

    DrawDevice* const device = (DrawDevice*)g_d3dDevice;
    SetActiveVertexDescriptor(mpDescriptor);
    ((ActiveShader*)g_16f6568)->m_prepare(mpShaderState);
    g_softStateUpdated = 0;

    void* const d3dVertexBuffer = mpVertexBuffer->m_d3dVB;
    const unsigned stride = mpVertexBuffer->m_desc->m_stride;
    if (g_16f9138[0].m_vertexBuffer != d3dVertexBuffer || g_16f9138[0].m_offset != 0 || g_16f9138[0].m_stride != stride) {
        device->lpVtbl->SetStreamSource(device, 0, d3dVertexBuffer, 0, stride);
        g_16f9138[0].m_vertexBuffer = d3dVertexBuffer;
        g_16f9138[0].m_offset = 0;
        g_16f9138[0].m_stride = stride;
    }
    for (int stream = 1; stream < 4; ++stream) {
        if (g_16f9138[stream].m_vertexBuffer) {
            device->lpVtbl->SetStreamSource(device, stream, 0, 0, 0);
            g_16f9138[stream].m_vertexBuffer = 0;
            g_16f9138[stream].m_offset = 0;
            g_16f9138[stream].m_stride = 0;
        }
    }

    rw::graphics::IndexBuffer* indexBuffer = 0;
    if (mpIndexBuffer) {
        indexBuffer = mpIndexBuffer;
    } else {
        switch (mPrimitiveType) {
        case kTriangleStrip:
            indexBuffer = g_indexBufferSmall_s00f6_6050;
            break;
        case kTriangleList:
            indexBuffer = g_indexBufferLarge_s00f6_6050;
            break;
        }
    }
    void* const d3dIndices = indexBuffer->m_d3dIB;
    if (gActiveIndexBuffer != d3dIndices) {
        device->lpVtbl->SetIndices(device, d3dIndices);
        gActiveIndexBuffer = d3dIndices;
    }

    switch (mPrimitiveType) {
    case kTriangleStrip:
        if (device->lpVtbl->DrawIndexedPrimitive(device, 5, mFirstVertex, 0, mNumVertices, mFirstIndex + GetBase_00f66f80(indexBuffer),
                                                 mNumIndices ? mNumIndices - 2 : mNumVertices - 2) < 0) {
            OnDrawFailed();
            return false;
        }
        break;
    case kTriangleList:
        if (device->lpVtbl->DrawIndexedPrimitive(device, 4, mFirstVertex, 0, mNumVertices, mFirstIndex + GetBase_00f66f80(indexBuffer),
                                                 mNumIndices ? mNumIndices / 3 : mNumVertices / 3) < 0) {
            OnDrawFailed();
            return false;
        }
        break;
    }

    if (counters) {
        counters->mVertexCount += mNumVertices;
        counters->mIndexCount += mNumIndices ? mNumIndices : mNumVertices;
        ++counters->mDrawCallCount;
    }
    return true;
}

// @ 0x00f67290
void TerrainDraw::Advance()
{
    char* p = (char*)this;
    *(int*)(p + 0x18) += *(int*)(p + 0x24);
    *(int*)(p + 0x20) += *(int*)(p + 0x28);
    *(int*)(p + 0x30) = 0;
}

// @ 0x00f672b0
__declspec(noinline) void TerrainDrawDestroy(void* self)
{
    ((SP::cDistCellMesh*)self)->~cDistCellMesh();                       // 0x00f66e70
    if (self) {
        void** vt = *(void***)self;
        ((void(__thiscall*)(void*, int))vt[0])(self, 1);
    }
}

// @ 0x00f672f0
void* __cdecl AllocTerrainDraw(void* a, void* b, void* c)
{
    TerrainDraw* p = (TerrainDraw*)operator new[](0x34, "Terrain/TerrainDraw", 0, 0, 0, 0);
    TerrainDraw* r = 0;
    if (p) {
        p->mpDescriptor = 0;
        p->mpVertexBuffer = 0;
        p->mpIndexBuffer = 0;
        p->mpShaderState = 0;
        p->mVertexCapacity = 0;
        p->mFirstVertex = 0;
        p->mIndexCapacity = 0;
        p->mFirstIndex = 0;
        p->mNumVertices = 0;
        p->mNumIndices = 0;
        p->mLockState = 0;
        *(void**)p = (void*)g_148f598;
        p->mPrimitiveType = TerrainDraw::kTriangleList;
        r = p;
    }
    ((SP::cDistCellMesh*)r)->Init(a, (int)b, (int)c);                       // 0x00f66d20
    return r;
}

struct il2c_vc0_s00f67360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc1_s00f67360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc2_s00f67360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};
struct il2c_ns4_s00f67360 { char d[4]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
struct il2c_vc4_s00f67360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc5_s00f67360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc6_s00f67360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};
extern "C" unsigned char g_0140fa50[];
extern "C" unsigned char g_0140fa7c[];
extern "C" unsigned char g_0148f64c[];
extern "C" unsigned char g_0148f660[];
extern "C" unsigned char g_0148f674[];
extern "C" unsigned char g_0148f688[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00f67360
char TempExtract::Build(int size)
{
    int t1007, t1021, t1051, t1061;
    int v_l8[2];
    int t1006 = (int)this;
    if ((int)size != 32) {
        t1007 = (-2045903853);
        t1021 = (int)g_0148f688;
        t1051 = (-2045903854);
        t1061 = (int)g_0148f674;
    } else {
        t1007 = (-2045903855);
        t1021 = (int)g_0148f660;
        t1051 = (-2045903856);
        t1061 = (int)g_0148f64c;
    }
    int t1008 = (int)GraphicsSystem_0067dda0();
    int t1016 = (int)((il2c_vc0_s00f67360*)t1008)->s4((int)(((int)((int)&v_l8))), (int)size, (int)size, 21, 0, t1007, 0);
    *(int*)t1006 = (int)(((int)(*(int*)t1016)));
    *(int*)((char*)t1006 + 4) = (int)(((int)(*(int*)((char*)t1016 + 4))));
    ((il2c_vc1_s00f67360*)t1008)->s18((int)(((int)(*(int*)t1016))), (int)(((int)(*(int*)((char*)t1016 + 4)))), t1021);
    if (*(int*)((char*)t1006 + 4) != (-1)) {
        *(int*)((char*)t1006 + 16) = ((int)((il2c_vc2_s00f67360*)t1008)->s6((int)(((int)(*(int*)t1006))), (int)(((int)(*(volatile int*)((char*)t1006 + 4))))));
    }
    int t1039 = (int)size * (int)size;
    int t1048 = (int)operator new[]((unsigned int)(((int)new (0) il2c_ns4_s00f67360[(unsigned int)t1039])), (char const *)g_0140fa7c, 0, 0, (char const *)0, 0);
    *(int*)((char*)t1006 + 24) = t1048;
    int t1056 = (int)((il2c_vc4_s00f67360*)t1008)->s4((int)(((int)((int)&v_l8))), (int)size, (int)size, 21, 0, t1051, 0);
    *(int*)((char*)t1006 + 8) = (int)(((int)(*(int*)t1056)));
    *(int*)((char*)t1006 + 12) = (int)(((int)(*(int*)((char*)t1056 + 4))));
    ((il2c_vc5_s00f67360*)t1008)->s18((int)(((int)(*(int*)t1056))), (int)(((int)(*(int*)((char*)t1056 + 4)))), t1061);
    if (*(int*)((char*)t1006 + 12) != (-1)) {
        int t1075 = (int)((il2c_vc6_s00f67360*)t1008)->s6((int)(((int)(*(int*)((char*)t1006 + 8)))), (int)(((int)(*(volatile int*)((char*)t1006 + 12)))));
        *(int*)((char*)t1006 + 20) = t1075;
    }
    int t1086 = (int)operator new[]((unsigned int)(((int)new (0) il2c_ns4_s00f67360[(unsigned int)t1039])), (char const *)g_0140fa50, 0, 0, (char const *)0, 0);
    *(int*)((char*)t1006 + 28) = t1086;
    return true;
}

// @ 0x00f674c0
__declspec(noinline) void TempExtract::Destroy()
{
    TexFactory* svc = (TexFactory*)GraphicsSystem_0067dda0();
    if (hB_tex != 0) {
        void** vt = svc->mpVtbl;
        ((void(__thiscall*)(void*, void*, int))vt[0x14 / 4])(svc, hB_handle, hB_id);
        hB_tex = 0;
        hB_handle = (void*)-1;
    }
    if (buf1) {
        operator delete[](buf1);
        buf1 = 0;
    }
    if (hA_tex != 0) {
        void** vt = svc->mpVtbl;
        ((void(__thiscall*)(void*, void*, int))vt[0x14 / 4])(svc, hA_handle, hA_id);
        hA_tex = 0;
        hA_handle = (void*)-1;
    }
    if (buf0) {
        operator delete[](buf0);
        buf0 = 0;
    }
}

// @ 0x00f67540
void cTerrainEditorObj::SetDepth(float d)
{
    char* p = (char*)this;
    p[0x158] = 1;
    *(float*)(p + 0x15c) = d;
}

// @ 0x00f67560
void cTerrainEditorObj::ClearDepth()
{
    char* p = (char*)this;
    p[0x158] = 0;
    *(float*)(p + 0x15c) = 0.0f;
}

// @ 0x00f67580
void cTerrainEditorObj::SetLodByte(int slot, unsigned char v)
{
    char* p = (char*)this;
    if (slot < 0) {
        p[0x78] = (char)v;
        p[0x79] = (char)v;
        p[0x7a] = (char)v;
        p[0x7b] = (char)v;
        p[0x7c] = (char)v;
        p[0x7d] = (char)v;
        return;
    }
    p[0x78 + slot] = (char)v;
}

// @ 0x00f675b0
__declspec(noinline) void SP::cTerrainEditor_s00fc1d0::B0(u32 p0, u32 p1, float* out)
{
    char* self = (char*)p0;
    char* info = (char*)p1;
    int kind = *(int*)(info + 0xc);
    if (kind == 5 || kind == 6) {
        out[0] = *(float*)(info + 0x1c);
        out[1] = *(float*)(info + 0x10);
        float a = *(float*)(info + 0x14);
        if (a == *(float*)(info + 0x18)) {
            if (*(int*)(info + 0xc) == 5) {
                out[2] = a;
                out[3] = a + 1.0f;
            } else {
                out[3] = a;
                out[2] = a - 1.0f;
            }
        } else {
            out[2] = a;
            out[3] = *(float*)(info + 0x18);
        }
    } else {
        out[0] = *(float*)(info + 0x1c);
        if (kind == 3) {
            out[1] = 0.0f;
            out[2] = 0.0f;
            out[3] = *(float*)(info + 0x10);
        } else {
            out[1] = 1.0f;
            if (kind == 4) {
                out[2] = *(float*)(info + 0x18);
                out[3] = *(float*)(info + 0x14);
            } else {
                out[2] = 1.0f;
                out[3] = 0.0f;
                if (*(int*)(info + 0xc) == 2)
                    out[1] = -1.0f;
                else if (*(int*)(info + 0xc) == 1) {
                    out[2] = 2.0f;
                    out[3] = 1.0039216f;
                }
            }
        }
    }
    if (*self != 0) {
        int k = *(int*)(self + 0x2c);
        if (k == 6) {
            out[0] = 1.0f;
            out[2] = 0.5f;
            out[1] = 1.0f;
            return;
        }
        out[2] = 1.0f;
        if (k == 1) {
            out[0] = 1.0f;
            out[1] = 1.0f;
            return;
        }
        out[0] = 0.0f;
        out[1] = 1.0f;
    }
}

// @ 0x00f676f0
int __cdecl SelectLod(float* param_1)
{
    float a = param_1[2] - param_1[0];
    float b = param_1[3] - param_1[1];
    float* p = (a < b) ? &b : &a;
    float fVar1 = *p;
    if (fVar1 < g_c_1488874)
        return 0;
    if (fVar1 < g_c_13fff7c)
        return 1;
    if (fVar1 < g_c_1485544)
        return 2;
    return 3;
}

struct TerrainPassState { unsigned char enabled; unsigned char alternate; };
struct TerrainPassInfo {
    char reserved[4];
    unsigned char textured;
    unsigned char alternate;
    unsigned char special;
    char reserved7[5];
    int kind;
};

// @ 0x00f67770
int __stdcall FUN_00f67770(TerrainPassState* state, TerrainPassInfo* info)
{
    if (info->special) {
        if (info->kind != 3 && info->kind != 4)
            return 14;
        return 15;
    }
    if (state->enabled)
        return (state->alternate != 0) + 5;
    int kind = info->kind;
    if (kind == 5) return 18;
    if (kind == 6) return 19;
    if (kind == 3) {
        if (info->textured)
            return (info->alternate != 0) + 3;
nine:
        return 9;
    }
    if (kind == 4) goto nine;
    if (info->textured)
        return (info->alternate != 0) + 1;
    return 8;
}

// @ 0x00f67810
void cTerrainEditorObj::Draw(int slot, void* a3)
{
    char* p = (char*)this;
    RasterState raster;       // rw::graphics::RasterState on the stack (0x10 bytes)
    ShaderGet(0x201, 0, 0);
    void* e = CubemapState();
    void* u = *(void**)(*(char**)((char*)e + 0x28) + 4);
    raster.Construct((rw::graphics::EmbeddedState_s00fc_2080*)u, 0, (uint32_t)(uintptr_t)*(void**)(p + 0x20 + slot * 4));
    ((SP::cViewer*)*(void**)(p + 0x1c))->SetRenderTarget(*(const SP::cRenderTargetRectID*)(p + 0x6c), true);
    if (((SP::cViewer*)*(void**)(p + 0x1c))->BeginUpdate()) {
        void* o = *(void**)(p + 0x204);
        void** vt = *(void***)o;
        ((void(__thiscall*)(void*, void*, void*))vt[0xc / 4])(o, u, a3);
        ((SP::cViewer*)*(void**)(p + 0x1c))->EndUpdate();
    }
    raster.Clear();
}

// @ 0x00f678d0
__declspec(noinline) float cTerrainEditorObj::GetDepth()
{
    char* p = (char*)this;
    if (p[0x158] != 0)
        return *(float*)(p + 0x15c);
    void* o = *(void**)(p + 0x74);
    if (!o)
        return g_fHalf;
    void* r = ((void*(__thiscall*)(void*))((void**)*(void***)o)[0x10 / 4])(o);
    return ((DepthCtx*)r)->Read();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00f67900
__declspec(noinline) void cTerrainEditorObj::MergeRectA(int slot, float* r)
{
    int t1001 = (int)slot + 8;
    int il2c_f1 = 0;
    if (!(*(float*)((char*)this + ((int)(t1001 << 4))) == *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8))) {
        if (*(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4) != *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12)) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4)))))) = *(float*)r;
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4) = *(float*)((char*)r + 4);
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8) = *(float*)((char*)r + 8);
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12) = *(float*)((char*)r + 12);
        return;
    }
    float t1011 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))));
    float t1012 = *(float*)r;
    if (!(t1012 > t1011)) {
        t1011 = t1012;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4)))))) = t1011;
    _ReadWriteBarrier();
    float t1013 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4);
    float t1014 = *(float*)((char*)r + 4);
    if (!(t1014 > t1013)) {
        t1013 = t1014;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4) = t1013;
    _ReadWriteBarrier();
    float t1015 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8);
    float t1016 = *(float*)((char*)r + 8);
    if (!(t1015 > t1016)) {
        t1015 = t1016;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8) = t1015;
    _ReadWriteBarrier();
    float t1017 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12);
    float t1018 = *(float*)((char*)r + 12);
    if (!(t1017 > t1018)) {
        t1017 = t1018;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12) = t1017;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00f679b0
__declspec(noinline) void cTerrainEditorObj::MergeRectB(int slot, float* r)
{
    int t1001 = (int)slot + 14;
    int il2c_f1 = 0;
    if (!(*(float*)((char*)this + ((int)(t1001 << 4))) == *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8))) {
        if (*(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4) != *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12)) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4)))))) = *(float*)r;
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4) = *(float*)((char*)r + 4);
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8) = *(float*)((char*)r + 8);
        *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12) = *(float*)((char*)r + 12);
        return;
    }
    float t1011 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))));
    float t1012 = *(float*)r;
    if (!(t1012 > t1011)) {
        t1011 = t1012;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4)))))) = t1011;
    _ReadWriteBarrier();
    float t1013 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4);
    float t1014 = *(float*)((char*)r + 4);
    if (!(t1014 > t1013)) {
        t1013 = t1014;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 4) = t1013;
    _ReadWriteBarrier();
    float t1015 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8);
    float t1016 = *(float*)((char*)r + 8);
    if (!(t1015 > t1016)) {
        t1015 = t1016;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 8) = t1015;
    _ReadWriteBarrier();
    float t1017 = *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12);
    float t1018 = *(float*)((char*)r + 12);
    if (!(t1017 > t1018)) {
        t1017 = t1018;
    }
    *(float*)((char*)(((int)((int)this + ((int)(t1001 << 4))))) + 12) = t1017;
}

// ---- reading one texel of a height raster back
struct IHeightSurface {                  // IDirect3DSurface9
    virtual long __stdcall QueryInterface(const void* id, void** out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();                                         // +0x08
};
struct IHeightTexture {                  // IDirect3DTexture9
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
    virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14(); virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17();
    virtual long __stdcall GetSurfaceLevel(unsigned level, IHeightSurface** surface);  // +0x48
};
struct IHeightDevice {                   // IDirect3DDevice9
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
    virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14(); virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17();
    virtual void __stdcall s18(); virtual void __stdcall s19(); virtual void __stdcall s20(); virtual void __stdcall s21(); virtual void __stdcall s22(); virtual void __stdcall s23();
    virtual void __stdcall s24(); virtual void __stdcall s25(); virtual void __stdcall s26(); virtual void __stdcall s27(); virtual void __stdcall s28(); virtual void __stdcall s29();
    virtual void __stdcall s30(); virtual void __stdcall s31(); virtual void __stdcall s32(); virtual void __stdcall s33();
    virtual long __stdcall StretchRect(IHeightSurface* source, const void* sourceRect, IHeightSurface* dest,
                                       const void* destRect, int filter);              // +0x88
};
struct IDirect3DDevice9;
extern IDirect3DDevice9* g_d3dDevice;    // 0x016f89d0
struct HeightRaster {
    int mPad00[2];
    IHeightTexture* mpTexture;           // +0x08
    unsigned short mWidth, mHeight;      // +0x0c, +0x0e
    unsigned char mDepth;                // +0x10 bits per texel
};
struct HeightTexel { int mX, mY, mFace; };
struct HeightRect { int left, top, right, bottom; };
struct HeightRasters {                   // the raster members of cTerrainEditorObj
    char mPad00[0x20];
    HeightRaster* mpFaces[6];            // +0x20
    char mPad38[0x1b4 - 0x38];
    HeightRaster* mpReadback[4];         // +0x1b4 two are used, in turn
    int mReadbackIndex;                  // +0x1c4
    __forceinline HeightRaster* NextReadback()
    {
        HeightRaster* const raster = mpReadback[mReadbackIndex];
        int& index = mReadbackIndex;     // two uses through a reference: cl reads the index again
        index = 1 - index;
        return raster;
    }
};
static __forceinline cSPVector3 NormalizedDirection(const cSPVector3 v)
{
    const float scale = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return cSPVector3(scale * v.x, scale * v.y, scale * v.z);
}
static __forceinline SP::cCubeMapCoord DirectionToCubeMapCoord(const cSPVector3& v)
{
    const float &x = v.x, &y = v.y, &z = v.z;
    SP::cCubeMapCoord coord;
    const float ax = fabsf(x);
    const float ay = fabsf(y);
    const float az = fabsf(z);
    if (az >= ax && az >= ay) {
        coord.mU = (x / z + 1.0f) * 0.5f;
        coord.mV = (y / az + 1.0f) * 0.5f;
        coord.mFace = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        coord.mU = (z / y + 1.0f) * 0.5f;
        coord.mV = (x / ay + 1.0f) * 0.5f;
        coord.mFace = (y >= 0.0f) ? 4 : 5;
    } else {
        coord.mU = (y / x + 1.0f) * 0.5f;
        coord.mV = (z / ax + 1.0f) * 0.5f;
        coord.mFace = (x >= 0.0f) ? 2 : 3;
    }
    return coord;
}

// @ 0x00f67aa0
// SP::cTerrainEditor::GetRasterHeightValueAtPosition: the height raster's value, from -1 to 1, in a direction.
float cTerrainEditorObj::ProjectDir(cSPVector3 position)
{
    HeightRasters* const rasters = (HeightRasters*)this;
    if (rasters->mpFaces[0] == 0)
        return 0.0f;

    const cSPVector3 direction = NormalizedDirection(position);
    SP::cCubeMapCoord coord = DirectionToCubeMapCoord(direction);
    HeightTexel texel;
    CoordToIndex(&texel.mX, 0x200, &coord.mU);

    HeightRaster* const source = rasters->mpFaces[coord.mFace];
    const unsigned char depth = source->mDepth;
    const HeightRect destRect = { 0, 0, 32, 32 };
    const HeightRect sourceRect = { texel.mX, texel.mY, texel.mX + 1, texel.mY + 1 };
    HeightRaster* const dest = rasters->NextReadback();

    unsigned pixels[32 * 32];
    IHeightTexture* const destTexture = dest->mpTexture;
    IHeightSurface* destSurface = 0;
    destTexture->GetSurfaceLevel(0, &destSurface);
    IHeightTexture* const sourceTexture = source->mpTexture;
    IHeightSurface* sourceSurface = 0;
    sourceTexture->GetSurfaceLevel(0, &sourceSurface);
    if (destSurface && sourceSurface) {
        ((IHeightDevice*)g_d3dDevice)->StretchRect(sourceSurface, &sourceRect, destSurface, &destRect, 1);
        ((SpriteRaster*)dest)->FillSpriteTexture(pixels, depth >> 3, 0);
    }
    if (destSurface)
        destSurface->Release();
    if (sourceSurface)
        sourceSurface->Release();
    return (float)(unsigned short)(pixels[0] >> 8) * g_c_148f6a0 * 2.0f - 1.0f;
}

// @ 0x00f67da0
void cTerrainEditorObj::ClearSprites()
{
    int v_l16[4];
    if (*(int*)((char*)this + 32) != 0) {
        int t1003 = *(int*)((char*)this + 116);
        if (t1003 != 0) {
            ((cTerrainSphere_s00fa_3860*)t1003)->FUN_00fa3b30();
        }
        (*(float*)&v_l16[0]) = (float)(float)(0.5137255f);
        (*(float*)&v_l16[1]) = (float)(float)(0.32156864f);
        float t1011 = (float)0;
        (*(float*)&v_l16[2]) = (float)t1011;
        (*(float*)&v_l16[3]) = (float)t1011;
        int t1013 = (int)this + 56;
        int t1014 = (int)this + 136;
        int t1015 = 6;
        for (;;) {
            float t1016 = (float)(1.0f);
            *(float*)((char*)t1014 - 8) = (float)t1011;
            *(float*)((char*)t1014 - 4) = (float)t1011;
            *(float*)t1014 = (float)t1016;
            *(float*)((char*)t1014 + 4) = (float)t1016;
            ((SP::cViewer*)*(int*)((char*)this + 28))->SetRenderTarget(*(SP::cRenderTargetRectID const*)t1013, true);
            int t1022 = (int)((SP::cViewer*)*(int*)((char*)this + 28))->BeginUpdate();
            if ((unsigned char)t1022 != (unsigned char)0) {
                ((SP::cViewer*)*(int*)((char*)this + 28))->SetClearColor(*(cSPColorRGBA const*)((unsigned int)&v_l16));
                ((SP::cViewer*)*(int*)((char*)this + 28))->Clear(7);
                ((SP::cViewer*)*(int*)((char*)this + 28))->EndUpdate();
            }
            t1014 = t1014 + 16;
            t1013 = t1013 + 8;
            t1015 = t1015 - 1;
            if (t1015 == 0) {
                break;
            }
            t1011 = (float)0;
        }
    }
}

// @ 0x00f67e70
namespace SP {
void cTerrainEditor_s00fc1d0::Init()
{
    if (mRaster0 == 0)
        return;

    cViewer_s00f6_7e70* v = (cViewer_s00f6_7e70*)operator new[](0x174, "Terrain/TerrainEditor/cViewer", 0, 0, 0, 0);
    mViewer = (v != 0) ? v->FUN_007c3f70() : 0;
    ((cViewer_s00f6_7e70*)mViewer)->Init(true);
    rw::graphics::Raster* r = mRaster0;
    mViewer->SetNearClip(C_13f9428);
    mViewer->SetFarClip(C_13f6d90);
    mViewer->SetViewport(0, 0, r->m_width, r->m_height);
    mViewer->SetViewWindow(0.5f, 0.5f);
    mViewer->SetRaster(r);
    ((cViewer_s00f6_7e70*)mViewer)->Clear(0);
    Refresh();

    ClearRect(mDirty[0]);
    ClearRect(mDirty[1]);
    ClearRect(mDirty[2]);
    ClearRect(mDirty[3]);
    ClearRect(mDirty[4]);
    ClearRect(mDirty[5]);
}
}

// @ 0x00f67ff0
namespace SP {
void cTerrainEditor_s00fc1d0::Enable(int unused)
{
    (void)unused;
    if ((void*)TE::g_gateList.mpNext == (void*)&TE::g_gateList)
        return;
    mF164 = C_1473c70;
    void* self = (char*)this + 4;
    GlobalObj* o = Renderer_0067dd50();
    MsgBlk blk;
    blk.a = 1;
    blk.b = 0;
    blk.c = 1;
    for (int i = 0; i < 8; ++i)
        blk.d[i] = 0;
    o->Send(self, 0, &blk);
}
}

struct BrushMeshVec4 { float x, y, z, w; };
struct BrushMeshVec3 { float x, y, z; };
struct BrushAxisVec3 {                          // read through the face's axis table
    float x, y, z;
    float operator[](u8 axis) const { return (&x)[axis]; }
};
struct BrushMeshVertex {                        // 0x2c
    BrushMeshVec4 mPosition;                        // +0x00
    BrushMeshVec4 mNormal;                          // +0x10, x is the vertex intensity, the rest comes from B0
    u32       mColor;                           // +0x20, direction on the sphere packed as a colour
    float     mU, mV;                           // +0x24
};

// Turns the brush polygons of one cube face into a triangle-fan mesh in the batch's buffers.
// @ 0x00f68070
namespace SP {
bool cTerrainEditor_s00fc1d0::BuildBrush(FaceVec* pFaces, u32 flipIdx, u32 a3, u32 a4)
{
    FaceVec& faces = *pFaces;
    int vertexCount = 0;
    int indexCount = 0;
    for (u32 i = 0; i < faces.size(); ++i) {
        vertexCount += faces[i].mNumVertices;
        indexCount += (faces[i].mNumVertices - 2) * 3;
    }

    BrushMeshVertex* vertices = 0;
    u16* indices = 0;
    if (!mBatch2->BigAlloc((void**)&vertices, sizeof(BrushMeshVertex), vertexCount, (const int*)&indices, indexCount, 1))
        return false;

    const u8* const axes = T_148f608[(int)flipIdx >> 1];
    const float sign = (flipIdx & 1) ? -1.0f : 1.0f;
    BrushAxisVec3 signs;
    signs.x = sign;
    signs.y = 1.0f;
    signs.z = sign;
    BrushMeshVec3 scale;
    const int axisX = axes[0];
    scale.x = signs[axisX];
    const int axisY = axes[1];
    scale.y = signs[axisY];
    const int axisZ = axes[2];
    scale.z = signs[axisZ];

    BrushMeshVec4 normal;
    B0(a3, a4, &normal.x);

    u32 vertex = 0;
    for (u32 i = 0; i < faces.size(); ++i) {
        for (int j = 0; j < faces[i].mNumVertices; ++j) {
            BrushMeshVec4 position;
            position.x = faces[i].mVertices[j].mPosition.x * 0.001953125f;
            position.y = 1.0f - faces[i].mVertices[j].mPosition.y * 0.001953125f;
            position.z = 1.0f;
            position.w = 1.0f;
            vertices[vertex].mPosition = position;

            BrushAxisVec3 onFace = { vertices[vertex].mPosition.x, 1.0f - vertices[vertex].mPosition.y, 1.0f };
            BrushMeshVec3 onCube;
            onCube.x = onFace[axisX];
            onCube.y = onFace[axisY];
            onCube.z = onFace[axisZ];
            vertices[vertex].mU = faces[i].mVertices[j].mUV.x;
            vertices[vertex].mV = faces[i].mVertices[j].mUV.y;

            BrushMeshVec3 direction;
            direction.x = (onCube.x * 2.0f - 1.0f) * scale.x;
            direction.y = (onCube.y * 2.0f - 1.0f) * scale.y;
            direction.z = (onCube.z * 2.0f - 1.0f) * scale.z;
            normal.x = faces[i].mVertices[j].mIntensity;
            vertices[vertex].mNormal = normal;

            BrushMeshVec3 halved;
            halved.x = direction.x * 0.5f;
            halved.y = direction.y * 0.5f;
            halved.z = direction.z * 0.5f;
            BrushMeshVec3 color;
            color.x = halved.x + 0.5f;
            color.y = halved.y + 0.5f;
            color.z = halved.z + 0.5f;
            vertices[vertex].mColor = ColorRGBToU32(&color.x);
            ++vertex;
        }
    }

    int base = 0;
    int index = 0;
    for (u32 i = 0; i < faces.size(); ++i) {
        for (int k = 0; k < faces[i].mNumVertices - 2; ++k) {
            indices[index++] = (u16)base;
            indices[index++] = (u16)(base + (u16)k + 1);
            indices[index++] = (u16)(base + (u16)k + 2);
        }
        base += faces[i].mNumVertices;
    }
    return true;
}
}  // namespace SP

struct cBrushHeightRange {                      // the brush settings UpdateRange reads
    u32   mPad00[12];
    int   mMode;            // +0x30  1 below, 2 above, 3 between
    float mLow;             // +0x34
    float mHigh;            // +0x38
    int   mUseFalloff;      // +0x3c
    float mFalloffLow;      // +0x40
    float mFalloffHigh;     // +0x44
};

// @ 0x00f684c0
namespace SP {
void cTerrainEditor_s00fc1d0::UpdateRange(int* p)
{
    const cBrushHeightRange* r = (const cBrushHeightRange*)p;
    float* f = mRange;
    f[0] = -2.0f;
    f[1] = -1.0f;
    f[2] = 1.0f;
    f[3] = 2.0f;
    if (r->mMode == 1) {
        f[0] = -2.0f;
        f[1] = -1.0f;
        f[2] = r->mUseFalloff == 1 ? r->mFalloffLow : r->mLow;
        f[3] = r->mLow;
    } else if (r->mMode == 2) {
        f[0] = r->mLow;
        f[1] = r->mUseFalloff == 1 ? r->mFalloffLow : r->mLow;
        f[2] = 1.0f;
        f[3] = 2.0f;
    } else if (r->mMode == 3) {
        f[0] = r->mLow;
        f[1] = r->mLow;
        f[2] = r->mHigh;
        f[3] = r->mHigh;
        if (r->mUseFalloff == 1) {
            f[0] = r->mFalloffLow;
            f[3] = r->mFalloffHigh;
        }
    }
    float& high = f[2];
    float& highOuter = f[3];
    high += 0.0078125f;
    highOuter += 0.0078125f;

    float lowSize = f[1] - f[0];
    float highSize = f[3] - f[2];
    float lowScale = lowSize > 0.0f ? 1.0f / lowSize : 0.0f;
    float highScale = highSize > 0.0f ? -1.0f / highSize : 0.0f;

    f[4] = lowScale;
    f[5] = 0.0f;
    f[6] = highScale;
    f[7] = 0.0f;
    f[8] = f[0] * lowScale;
    f[9] = -1.0f;
    f[10] = f[2] * highScale - 1.0f;
    f[11] = 0.0f;

    FUN_00777ae0(0x24a, f, 0);
}
}  // namespace SP

// @ 0x00f68650
namespace SP {
bool cTerrainEditor_s00fc1d0::DrawUnitQuad(int idx, u32 a, u32 b)
{
    u32 shader = CubemapState()->s4c->id;

    void* out = 0;
    if (!mBatch->Alloc(&out, 0x18, 4, 0))
        return false;

    memset(out, 0, 0x60);
    *(cSPVector3*)((char*)out + 0x00) = cSPVector3(0.0f, 0.0f, 0.0f);
    *(cSPVector3*)((char*)out + 0x18) = cSPVector3(1.0f, 0.0f, 0.0f);
    *(cSPVector3*)((char*)out + 0x30) = cSPVector3(0.0f, 1.0f, 0.0f);
    *(cSPVector3*)((char*)out + 0x48) = cSPVector3(1.0f, 1.0f, 0.0f);
    FUN_00777ae0(0x201, 0, 0);

    mViewer->SetRenderTarget(*(const SP::cRenderTargetRectID*)&mRasterDesc[idx], true);
    if (!mViewer->BeginUpdate())
        return true;

    {
        Binding_s00f6_7e70 bind;
        bind.Init(shader, 0, a);
        if (!mBatch->Apply(shader, (void*)b)) {
            bind.Done();
            return false;
        }
        mBatch->Flush();
        mViewer->EndUpdate();
        bind.Done();
    }
    return true;
}
}  // namespace SP

// @ 0x00f68c80
namespace SP {
void cTerrainEditor_s00fc1d0::DrawRaster(int idx, u32 a, int* handle, u32 b)
{
    int sh = FUN_00f67770((TerrainPassState*)a, (TerrainPassInfo*)handle);
    u32 shader = CubemapState()->table[sh]->id;
    Binding_s00f6_7e70 b0;
    b0.Init(shader, 0, mHandle68);

    SP::cTextureInstance* h = (SP::cTextureInstance*)*handle;
    u32 resolved;
    if (h != 0) {
        if ((h->mFlags & 1) == 0)
            GetResolver()->Resolve(h);
        resolved = (u32)h->mRaster;
    } else {
        resolved = 0;
    }

    Binding_s00f6_7e70 b1;
    b1.Init(shader, 1, resolved);

    mViewer->SetRenderTarget(*(const SP::cRenderTargetRectID*)&mRasterDesc[idx], true);
    if (mViewer->BeginUpdate()) {
        mBatch2->Apply(shader, (void*)b);
        mBatch2->Flush();
        mViewer->EndUpdate();
    }
    b1.Done();
    b0.Done();
}
}  // namespace SP

// ---- items moved from slice s00f68d50 (LoadBuffersForQuadBrush) ----
namespace TE {
struct Vec3_s00f68d50 { float x, y, z; };
struct cBrushHeightInfo_s00f68d50;   // opaque
struct cBrushTextureInfo_s00f68d50 {
    char pad00[0x2c];
    Vec4 mTexturePlane;         // +0x2c
    char pad3c[4];              // +0x3c
    Vec3_s00f68d50 mZeroUVLoc;  // +0x40
    Vec3_s00f68d50 mDirectionU; // +0x4c
    float mScaleU;              // +0x58
    Vec3_s00f68d50 mDirectionV; // +0x5c
    float mScaleV;              // +0x68
};
struct IQuadBufferAllocator_s00f68d50 {
    virtual void v0();
    virtual bool AllocBuffers(void** vbuf, int stride, int nv, void** ibuf, int ni, int flag);  // +0x04
};
struct QuadVertex_s00f68d50 {             // 0x2c bytes
    cSPVector4 mPosition;       // +0x00 (written by TessellateBrush)
    struct Misc { float a, b, c, d; } mMisc;   // +0x10 (brush vertex data)
    uint32_t mColor;            // +0x20
    float mU, mV;               // +0x24
};
struct TerrainEditorStub_s00f68d50 {
    char pad00[0x204];
    IQuadBufferAllocator_s00f68d50* mQuadBufferAllocator;   // +0x204

    bool LoadBuffersForQuadBrush(const Vec3_s00f68d50* verts, int numVerts, int face,
                                 const cBrushHeightInfo_s00f68d50& heightInfo,
                                 const cBrushTextureInfo_s00f68d50& texInfo, int numSubdiv);
    void TessellateBrush(QuadVertex_s00f68d50* vertices, void* indices, const Vec3_s00f68d50* corners, int cornerCount,
                         int divisions, int vertexCount, int indexCount);          // 0x00f687f0
    void BuildMiscParams(const cBrushHeightInfo_s00f68d50& heightInfo, const cBrushTextureInfo_s00f68d50& texInfo,
                         QuadVertex_s00f68d50::Misc& out);                         // 0x00f675b0
};
}

static __forceinline cSPVector4 AddCorners(const cSPVector4& a, const cSPVector4& b)
{
    return cSPVector4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}
static __forceinline cSPVector4 HalfOf(const cSPVector4& v)
{
    return cSPVector4(v.x * 0.5f, v.y * 0.5f, v.z * 0.5f, v.w * 0.5f);
}
static __forceinline void SetCorner(cSPVector4& d, const cSPVector4& v)
{
    d.x = v.x;
    d.y = v.y;
    d.z = v.z;
    d.w = v.w;
}

static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
// Component i of a three-float vector (0 = x).
template <class V>
static __forceinline const float& Component(const V& v, int i)
{
    return (&v.x)[i];
}
template <class V>
static __forceinline cSPVector3 Normalized(const V& v)
{
    const float inv = 1.0f / sqrtf(Component(v, 2) * Component(v, 2) + Component(v, 1) * Component(v, 1) +
                                   Component(v, 0) * Component(v, 0));
    return cSPVector3(Component(v, 0) * inv, Component(v, 1) * inv, Component(v, 2) * inv);
}
static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
// The same product summed term by term: x, then z, then y.
static __forceinline float DotByTerms(const cSPVector3& a, const cSPVector3& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}

// A triangle fan over the corners (1/512 units, y flipped), then each division cuts every triangle in four.
// @ 0x00f687f0
void TE::TerrainEditorStub_s00f68d50::TessellateBrush(QuadVertex_s00f68d50* vertices, void* indices, const Vec3_s00f68d50* corners,
                                                      int cornerCount, int divisions, int vertexCount, int)
{
    int written = 0;
    for (int i = 0; i < cornerCount; ++i) {
        vertices[written].mPosition = cSPVector4(corners[i].x * 0.001953125f, 1.0f - corners[i].y * 0.001953125f, 1.0f, 1.0f);
        ++written;
    }

    short list[0x800];
    int count = 0;
    int start = 0;
    for (int i = 0; i < cornerCount - 2; ++i) {
        list[count++] = 0;
        list[count++] = i + 1;
        list[count++] = i + 2;
    }
    for (; divisions > 0; --divisions) {
        const int triangles = (count - start) / 3;
        const short* const tri = &list[start];
        start = count;
        if (written + triangles * 3 <= vertexCount && count + triangles * 12 <= sizeof(list) / sizeof(list[0])) {
            for (int j = 0; j < triangles; ++j) {
                const int base = written;
                // The corners are not kept in references: that gives other registers.
                cSPVector4& ab = vertices[written++].mPosition;
                SetCorner(ab, HalfOf(AddCorners(vertices[tri[j * 3]].mPosition, vertices[tri[j * 3 + 1]].mPosition)));
                cSPVector4& cb = vertices[written++].mPosition;
                SetCorner(cb, HalfOf(AddCorners(vertices[tri[j * 3 + 2]].mPosition, vertices[tri[j * 3 + 1]].mPosition)));
                cSPVector4& ac = vertices[written++].mPosition;
                SetCorner(ac, HalfOf(AddCorners(vertices[tri[j * 3]].mPosition, vertices[tri[j * 3 + 2]].mPosition)));
                list[count++] = tri[j * 3];
                list[count++] = base;
                list[count++] = base + 2;
                list[count++] = tri[j * 3 + 1];
                list[count++] = base + 1;
                list[count++] = base;
                list[count++] = tri[j * 3 + 2];
                list[count++] = base + 2;
                list[count++] = base + 1;
                list[count++] = base;
                list[count++] = base + 1;
                list[count++] = base + 2;
            }
        }
    }
    memcpy(indices, &list[start], (count - start) * sizeof(list[0]));
}

// @ 0x00f68d50
// The component that lies byteOffset bytes into the vector (a component index times 4).
static __forceinline const float& ComponentAt(const cSPVector3& v, int byteOffset)
{
    return *(const float*)((const char*)&v + byteOffset);
}
// SP::cTerrainEditor::BuildMiscParams (0x00f675b0), defined above on the editor's other view of this class.
__forceinline void TE::TerrainEditorStub_s00f68d50::BuildMiscParams(const cBrushHeightInfo_s00f68d50& heightInfo,
                                                                    const cBrushTextureInfo_s00f68d50& texInfo,
                                                                    QuadVertex_s00f68d50::Misc& out)
{
    ((SP::cTerrainEditor_s00fc1d0*)this)->B0((u32)&heightInfo, (u32)&texInfo, &out.a);
}
bool TE::TerrainEditorStub_s00f68d50::LoadBuffersForQuadBrush(const Vec3_s00f68d50* verts, int numVerts, int face,
                                                 const cBrushHeightInfo_s00f68d50& heightInfo,
                                                 const cBrushTextureInfo_s00f68d50& texInfo, int numSubdiv)
{
    // Vertex and index counts after the subdivisions: every pass cuts each triangle in four.
    // They are updated through pointers because retail keeps the loop; written directly, the compiler replaces it with a formula.
    int n = numVerts - 2;
    int nv = numVerts;
    int ni = 3 * n;
    int* const vertexCount = &nv;
    int* const indexCount = &ni;
    for (int i = 0; i < numSubdiv; ++i) {
        *vertexCount += 3 * n;
        *indexCount = 12 * n;
        n *= 4;
    }

    QuadVertex_s00f68d50* vbuf = 0;
    void* ibuf = 0;
    if (!mQuadBufferAllocator->AllocBuffers((void**)&vbuf, 0x2c, nv, &ibuf, ni, 1))
        return false;

    TessellateBrush(vbuf, ibuf, verts, numVerts, numSubdiv, nv, ni);

    // The cube face picks which component of the face point goes to which axis, and the sign of two of them.
    const unsigned char* axes = gCubeFaceAxes[face >> 1];
    const float sign = (face & 1) ? -1.0f : 1.0f;
    cSPVector3 faceSigns(sign, 1.0f, sign);
    cSPVector3 signs;
    const int ia = axes[0] * 4;
    signs.x = ComponentAt(faceSigns, ia);
    const int ib = axes[1] * 4;
    signs.y = ComponentAt(faceSigns, ib);
    const int ic = axes[2] * 4;
    signs.z = ComponentAt(faceSigns, ic);

    QuadVertex_s00f68d50::Misc misc;
    BuildMiscParams(heightInfo, texInfo, misc);

    cSPVector4 plane(texInfo.mTexturePlane.x, texInfo.mTexturePlane.y, texInfo.mTexturePlane.z, texInfo.mTexturePlane.w);
    cSPVector3 zeroUV(texInfo.mZeroUVLoc.x, texInfo.mZeroUVLoc.y, texInfo.mZeroUVLoc.z);
    cSPVector3 dirU(texInfo.mDirectionU.x, texInfo.mDirectionU.y, texInfo.mDirectionU.z);
    cSPVector3 dirV(texInfo.mDirectionV.x, texInfo.mDirectionV.y, texInfo.mDirectionV.z);

    float t;    // not initialised: a ray parallel to the texture plane keeps the value of the vertex before
    for (int i = 0; i < nv; ++i) {
        // The face point, its y flipped, mapped to the cube and pushed out to the unit sphere.
        cSPVector3 facePoint(vbuf[i].mPosition.x, 1.0f - vbuf[i].mPosition.y, 1.0f);
        Vec3_s00f68d50 cubePoint;
        cubePoint.x = (ComponentAt(facePoint, ia) * 2.0f - 1.0f) * signs.x;
        cubePoint.y = (ComponentAt(facePoint, ib) * 2.0f - 1.0f) * signs.y;
        cubePoint.z = (ComponentAt(facePoint, ic) * 2.0f - 1.0f) * signs.z;
        const cSPVector3 dir = Normalized(cubePoint);

        // Where the ray from the origin through that point meets the texture plane.
        const cSPVector3& planeNormal = *(const cSPVector3*)&plane;
        const float denom = DotByTerms(dir, planeNormal);
        if (denom != 0.0f)
            t = -((Dot(planeNormal, cSPVector3(0.0f, 0.0f, 0.0f)) + plane.w) / denom);
        const cSPVector3 d = Difference(Scaled(dir, t), zeroUV);
        float uv[2];
        uv[1] = Dot(d, dirV) / texInfo.mScaleV;
        uv[0] = Dot(d, dirU) / texInfo.mScaleU;
        vbuf[i].mU = uv[0];
        vbuf[i].mV = 1.0f - uv[1];
        vbuf[i].mMisc = misc;
        cSPVector3 color = Sum(Scaled(dir, 0.5f), cSPVector3(0.5f, 0.5f, 0.5f));
        vbuf[i].mColor = ColorRGBToU32(&color.x);
    }
    return true;
}

// ---- items moved from slice s00f68d50 (SynthesizeAboveTextureDecal / QuadQueueEmpty) ----
extern "C" uint32_t g_16f96a0;            // 0x016f96a0, the kind of the current transform
namespace TE {
extern unsigned int g_softStateDirty;      // 0x016f9528

extern void* g_transform;                  // 0x016fa380
__declspec(align(16)) struct Matrix44Affine_s00f691d0 { __m128 r[4]; };
extern __m128 g_transformLocal[4];         // 0x016fa4f0
#define g_faceAxes gCubeFaceAxes

struct ILayer_s00f691d0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Begin(); }; // +0x10
struct DecalInfo_s00f691d0 {
    char  pad00[0x40];
    Vec4  color;        // +0x40 (r, g, b, a in 0..2)
    char  pad50[0xec - 0x50];
    Vec3  vA;           // +0xec
    Vec4  vB;           // +0xf8
    Vec4  vC;           // +0x108
    Vec4  vD;           // +0x118
    Handle* tex;        // +0x128
};
struct RectF_s00f691d0 {
    float mLeft, mTop, mRight, mBottom;
    RectF_s00f691d0(const RectF_s00f691d0& o) : mLeft(o.mLeft), mTop(o.mTop), mRight(o.mRight), mBottom(o.mBottom) {}
};
// rwgdrv's transform setter: the matrix is copied to the state's own storage, or only its address is kept.
static __forceinline void SetLocalTransform(const __m128* transform, uint32_t type, bool copy)
{
    g_16f96a0 = type;
    if (copy) {
        g_transform = g_transformLocal;
        __m128* const target = (__m128*)g_transform;
        target[0] = transform[0];
        target[1] = transform[1];
        target[2] = transform[2];
        target[3] = transform[3];
    } else {
        g_transform = (void*)transform;
    }
}
struct SPVector4_s00f691d0 {
    float x, y, z, w;
    SPVector4_s00f691d0() {}
    SPVector4_s00f691d0(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    explicit SPVector4_s00f691d0(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    SPVector4_s00f691d0(const Vec3& o, float d) : x(o.x), y(o.y), z(o.z), w(d) {}
};
struct Vertex_s00f691d0 {         // 0x70 bytes
    SPVector4_s00f691d0 pos;   // +0x00
    Vec3 axis;                 // +0x10
    uint32_t color;            // +0x1c
    SPVector4_s00f691d0 a;     // +0x20
    SPVector4_s00f691d0 b;     // +0x30
    SPVector4_s00f691d0 c;     // +0x40
    SPVector4_s00f691d0 d;     // +0x50
    uint32_t tail[4];          // +0x60
};
static __forceinline float LimitRange(float v, float low, float high)
{
    return low > v ? low : (v > high ? high : v);
}
static __forceinline int ToByte_s00f691d0(float v)
{
    __declspec(align(16)) float scaled = v * 127.5f;
    return SseFloorToInt(scaled);
}
struct TerrainEditorStub_s00f691d0 {
    char pad00[0x1c];
    SP::cViewer* mViewer;            // +0x1c
    char pad20[0x78 - 0x20];
    char pad78[0x208 - 0x78];
    IBatch* mBatch;                       // +0x208
    bool SynthesizeAboveTextureDecal(ILayer_s00f691d0* layer, DecalInfo_s00f691d0* info, const uint32_t* raster,
                                     int face, RectF_s00f691d0 uv, void* arg);
};
struct cEditorObj { bool QuadQueueEmpty(); };
}

// @ 0x00f691d0
// Draws one cube face of the decals above the terrain into the render target raster: a quad over uv
// whose vertices carry the cube axis and the decal's constants.
bool TE::TerrainEditorStub_s00f691d0::SynthesizeAboveTextureDecal(ILayer_s00f691d0* layer, DecalInfo_s00f691d0* info, const uint32_t* raster,
                                         int face, RectF_s00f691d0 uv, void* arg)
{
    layer->Begin();

    Vec4 vq(0.0f, 0.0f, 1.0f, 0.0f);
    g_softStateDirty |= 1;
    __m128 ident[4];
    ident[0] = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    ident[1] = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    ident[2] = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    ident[3] = _mm_setzero_ps();
    SetLocalTransform(ident, 2, true);

    int x, y, width, height;
    ((IViewportInfo*)GraphicsSystem_0067dda0())->Query(raster[0], raster[1], &x, &y, &width, &height);
    uint32_t shader = CubemapState()->table[13]->id;

    Vertex_s00f691d0* verts = 0;
    if (!mBatch->Alloc((void**)&verts, 0x70, 4, 0))
        return false;
    memset(verts, 0, 0x1c0);
    verts[0].pos = SPVector4_s00f691d0(uv.mLeft, 1.0f - uv.mBottom, 1.0f, 1.0f);
    verts[1].pos = SPVector4_s00f691d0(uv.mRight, 1.0f - uv.mBottom, 1.0f, 1.0f);
    verts[2].pos = SPVector4_s00f691d0(uv.mLeft, 1.0f - uv.mTop, 1.0f, 1.0f);
    verts[3].pos = SPVector4_s00f691d0(uv.mRight, 1.0f - uv.mTop, 1.0f, 1.0f);

    // the axis and the sign of each component on this cube face
    float side[3];
    const unsigned char* axes = g_faceAxes[face >> 1];
    float sign = (face & 1) ? -1.0f : 1.0f;
    side[0] = sign;
    side[1] = 1.0f;
    side[2] = sign;
    const int ia = axes[0];
    const int ib = axes[1];
    const int ic = axes[2];
    const Vec3 signs(side[axes[0]], side[axes[1]], side[axes[2]]);
    float a[3];
    a[2] = 1.0f;

    for (int i = 0; i < 4; ++i) {
        const int index = i;
        a[0] = verts[index].pos.x;
        a[1] = 1.0f - verts[index].pos.y;
        verts[index].axis.x = signs.x * (a[ia] * 2.0f - 1.0f);
        verts[index].axis.y = signs.y * (a[ib] * 2.0f - 1.0f);
        verts[index].axis.z = signs.z * (a[ic] * 2.0f - 1.0f);
        verts[index].b = SPVector4_s00f691d0(info->vB);
        verts[index].a = SPVector4_s00f691d0(info->vA.x, info->vA.y, info->vA.z, 0.0f);
        verts[index].c = SPVector4_s00f691d0(info->vC);
        verts[index].d = SPVector4_s00f691d0(info->vD);
        float red = info->color.x;
        float green = info->color.y;
        float blue = info->color.z;
        float alpha = info->color.w;
        red = LimitRange(red, 0.0f, 2.0f);
        green = LimitRange(green, 0.0f, 2.0f);
        blue = LimitRange(blue, 0.0f, 2.0f);
        alpha = LimitRange(alpha, 0.0f, 2.0f);
        const int b = ToByte_s00f691d0(blue);
        const int g = ToByte_s00f691d0(green);
        const int r = ToByte_s00f691d0(red);
        const int al = ToByte_s00f691d0(alpha);
        verts[index].color = (((al << 8 | r) << 8 | g) << 8 | b);
    }

    static Vec4 cb[4];
    cb[2] = vq;
    cb[2].w = 0.5f / (float)width;
    cb[3] = Vec4(0.0f, -1.0f, 1.0f, 1.0f);
    SetShaderConst(0x242, cb, 0);

    mViewer->SetRenderTarget(*(const SP::cRenderTargetRectID*)raster, true);
    if (mViewer->BeginUpdate()) {
        Binding b0(shader, 0, ResolveHandle(info->tex));
        if (!mBatch->Apply(shader, arg))
            return false;
        mBatch->Flush();
        mViewer->EndUpdate();
    }
    SetShaderConst(0x242, 0, 0);
    return true;
}

// @ 0x00f699a0
bool TE::cEditorObj::QuadQueueEmpty()
{
    return gQuadNodeList.mpNext == &gQuadNodeList;
}

namespace TE {
struct RectF_s00f699b0 { float mLeft, mTop, mRight, mBottom; };
struct cEditor_s00f99680 : cEditorObj {
    char pad00[0x78];
    bool mGPUDirtyFace[6];                 // +0x78
    char pad7e[0x80 - 0x7e];
    RectF_s00f699b0 mCPUDirtyRect[6];      // +0x80
    RectF_s00f699b0 mBrushDirtyRect[6];    // +0xe0
    char pad140[0x1ce - 0x140];
    bool mCapturingPlanetToImpostor;       // +0x1ce
    bool IsAllWorkDone();
};
}

// @ 0x00f699b0
bool TE::cEditor_s00f99680::IsAllWorkDone()
{
    if (!QuadQueueEmpty())
        return false;
    if (mCapturingPlanetToImpostor)
        return false;
    for (int i = 0; i < 6; ++i) {
        if (mGPUDirtyFace[i])
            return false;
        const RectF_s00f699b0& cpu = mCPUDirtyRect[i];
        if (cpu.mLeft != cpu.mRight && cpu.mTop != cpu.mBottom)
            return false;
        const RectF_s00f699b0& brush = mBrushDirtyRect[i];
        if (brush.mLeft != brush.mRight && brush.mTop != brush.mBottom)
            return false;
    }
    return true;
}

// @ 0x00f69a30
void cTerrainEditor_s00f6_9a30::Init()
{
    mMaxTimePerRenderJob = 100.0f;

    mBatch  = (IBatch*)AllocTerrainDraw((void*)"V3FC4BT2F", (void*)0x100, (void*)0);
    mBatch2 = (IBatch*)AllocTerrainDraw((void*)"V4FN4FC4BT2F", (void*)0x400, (void*)0xc00);
    mBatch3 = (IBatch*)AllocTerrainDraw((void*)"V4FN3FC4BT4FT4FT4FT4FT4F", (void*)0x10, (void*)0);

    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    void* old = mSphere.mpObject;
    if (old) {
        mSphere.mpObject = 0;
        ((void(__thiscall*)(void*))(*(void***)old)[1])(old);
    }
    pm->Register(0x5f848353, 0x243ad2b, (void**)&mSphere.mpObject);

    IServer* server = (IServer*)SP::MessageServer();
    mAutoHandler.mpServer = (EA::Messaging::Server*)server;
    mAutoHandler.mpHandler = (EA::Messaging::IHandler*)this;
    mAutoHandler.mpIdArray = D_148f614;
    mAutoHandler.mnIdArrayCount = 4;
    mAutoHandler.mnPriority = 0;
    if (server) {
        for (u32 i = 0; i < 4; ++i)
            server->Register(this, D_148f614[i]);
    }

    mTempBuffer0 = 0;
    mTempBufferF = 0.0f;

    for (int i = 0; i < 6; ++i) {
        mCPUDirtyRect[i].mLeft = 0.0f;
        mCPUDirtyRect[i].mTop = 0.0f;
        mCPUDirtyRect[i].mRight = 0.0f;
        mCPUDirtyRect[i].mBottom = 0.0f;
    }
    mGPUDirtyFace[0] = 0;
    mGPUDirtyFace[1] = 0;
    mGPUDirtyFace[2] = 0;
    mGPUDirtyFace[3] = 0;
    mGPUDirtyFace[4] = 0;
    mGPUDirtyFace[5] = 0;
    for (int i = 0; i < 6; ++i) {
        mBrushDirtyRect[i].mLeft = 0.0f;
        mBrushDirtyRect[i].mTop = 0.0f;
        mBrushDirtyRect[i].mRight = 0.0f;
        mBrushDirtyRect[i].mBottom = 0.0f;
    }

    SP::cIRTTManager* rttMgr = (SP::cIRTTManager*)GraphicsSystem_0067dda0();
    for (int i = 0; i < 6; ++i) {
        SP::cRenderTargetRectID rectID;
        rectID = rttMgr->AllocateRect(0x200, 0x200, 0x15, 0, T_148f624[i], 0);
        rttMgr->SetDebugName(rectID, "TerrainHeightRasters");
        if (rectID.mAllocID != -1) {
            mHeightRasterArray[i] = rttMgr->GetRTRaster(rectID);
            mHeightRectIDArray[i] = rectID;
        }
    }

    IResolver* res = GetResolver();
    SP::cTextureInstance* tex = (SP::cTextureInstance*)res->CreateTexture(0xc88d71ef, g_015b0e40, 0x200, 0x200, 1, 8, 0x51, 0);
    SP::cTextureInstance* oldTex = mTempExtract.mpTexture;
    if (tex != oldTex) {
        if (tex)
            _InterlockedIncrement((volatile long*)&tex->mRefCount);
        mTempExtract.mpTexture = tex;
        if (oldTex) {
            volatile long* rc = (volatile long*)&oldTex->mRefCount;
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedIncrement(rc);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }

    SP::cRenderTargetRectID pingRectID;
    pingRectID = rttMgr->AllocateRect(0x200, 0x200, 0x15, 0, 0x3356f173, 0);
    rttMgr->SetDebugName(pingRectID, "TerrainPing");
    if (pingRectID.mAllocID != -1) {
        mHeightRTPingRaster = rttMgr->GetRTRaster(pingRectID);
        mHeightRTPingRectID = pingRectID;
    }

    ((TempExtract*)&mTileReadback)->Build(0x40);
    ((TempExtract*)&mPingReadback)->Build(0x20);
    InitViewer();
}

// @ 0x00f69e50
bool cTerrainEditor_s00f6_9a30::HandleMessage(u32 id, void* data)
{
    cViewerMessage* message = (cViewerMessage*)data;
    switch (id) {
    case 0x1216ec2:
        Refresh();
        return true;
    case 0x1216ec4:
        if (mTerrainSphere.mpObject)
            ((ITerrainSphere*)mTerrainSphere.mpObject)->mpViewer = message->mpViewer;
        return true;
    case 0x12d74a2: {
        if (!mTerrainSphere.mpObject)
            return true;
        SP::cViewer* viewer;
        if (!message || !(viewer = message->mpViewer))
            viewer = ((IApp*)SP::App())->CameraManager()->GetViewer();
        if (((IApp*)SP::App())->AppModeID() == 0x9ac9c2)
            ((ITerrainSphere*)mTerrainSphere.mpObject)->SetProp(viewer, 0);
        else
            SP::MessageServer()->MessageSend(0x1b537e5, message, 0);
        return true;
    }
    case 0x24e5e7f: {
        ShaderTable* shaders = CubemapState();
        shaders->SetTerrainToggle(*(bool*)data);
        return true;
    }
    }
    return false;
}

// One corner of the quad that copies a tile of the height raster.
struct TileUV_00f69f50 : public Vector2 {
    __forceinline TileUV_00f69f50(float px, float py) { x = px; y = py; }
};
struct TileVertex_00f69f50 {
    cSPVector3 mPosition;       // +0x00
    float mUnused;              // +0x0c
    TileUV_00f69f50 mUV;        // +0x10
};

// @ 0x00f69f50
bool cTerrainEditor_s00f6_9a30::ReadTile(int face, const int* rect, void* context)
{
    const u32 shader = CubemapState()->s50->id;
    TileVertex_00f69f50* vertices;
    if (!mBatch->Alloc((void**)&vertices, sizeof(TileVertex_00f69f50), 4, 0))
        return false;
    memset(vertices, 0, 4 * sizeof(TileVertex_00f69f50));

    rw::graphics::Raster* const raster = mHeightRasterArray[face];
    const int width = raster->m_width;
    const int height = raster->m_height;
    const u32 bytesPerPixel = raster->m_depth >> 3;

    const float half = 0.0f / width;
    vertices[0].mPosition = cSPVector3(-half, -half, 0.0f);
    vertices[1].mPosition = cSPVector3(1.0f - half, -half, 0.0f);
    vertices[2].mPosition = cSPVector3(-half, 1.0f - half, 0.0f);
    vertices[3].mPosition = cSPVector3(1.0f - half, 1.0f - half, 0.0f);

    const float u0 = (float)rect[0] / width;
    const float v0 = (float)rect[1] / height;
    const float u1 = (float)rect[2] / width;
    const float v1 = (float)rect[3] / height;
    vertices[0].mUV = TileUV_00f69f50(u0, v1);
    vertices[1].mUV = TileUV_00f69f50(u1, v1);
    vertices[2].mUV = TileUV_00f69f50(u0, v0);
    vertices[3].mUV = TileUV_00f69f50(u1, v0);
    FUN_00777ae0(0x201, 0, 0);

    mRTTCamera->SetRenderTarget(mTileReadback.Rect(), true);
    if (mRTTCamera->BeginUpdate()) {
        Binding_s00f6_7e70 texture;
        texture.Init(shader, 0, (u32)raster);
        if (!mBatch->Apply(shader, context)) {
            texture.Done();
            return false;
        }
        mBatch->Flush();
        mRTTCamera->EndUpdate();
        texture.Done();
    }

    ((void(__thiscall*)(rw::graphics::Raster*, void*, u32, int))FUN_011f0440)(
        mTileReadback.Raster(), mTileReadback.Buffer(), bytesPerPixel * 0x40 * 0x40, 0);

    TE::HeightData* const heights = ((TE::cTerrainSphere*)mTerrainSphere.mpObject)->GetHeightMap()->mpData;
    u16* const samples = heights->mSamples + heights->mSide * heights->mSide * face;
    for (u32 y = 0; y < 0x40; ++y) {
        const u32* const pixels = (const u32*)mTileReadback.Buffer();
        for (u32 x = 0; x < 0x40; ++x) {
            const int column = rect[0] + x;
            const int row = rect[1] + y;
            if (column < width && row < height)
                samples[row * width + column] = (u16)(pixels[y * 0x40 + x] >> 8);
        }
    }
    mTileReadback.mIndex = 1 - mTileReadback.mIndex;
    return true;
}

struct il2c_vc0_s00f6a3a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc1_s00f6a3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int);
};
// @ 0x00f6a3a0
bool cTerrainEditor_s00f6_9a30::DrawBrushLayer(u32 param)
{
    int v_l28[7];
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 116);
    if (t1003 != 0) {
        int t27 = *(int*)((char*)((int)((il2c_vc0_s00f6a3a0*)t1003)->s3()) + 8);
        int t1037 = *(int*)((char*)t27 + 8);
        int t1013 = 0;
        for (;;) {
            if (*(unsigned char*)((char*)t1002 + t1013 + 120) != 0) {
                int t1015 = *(int*)((char*)t27 + 8);
                int t1016 = *(int*)((char*)t1002 + 380);
                int t1021 = *(int*)((char*)t27 + 16) + (((t1015 * t1015) * t1013) * 2);
                if ((unsigned char)(*(unsigned char*)((char*)t1016 + 4) & 1) == 0) {
                    ((il2c_vc1_s00f6a3a0*)(int)SP::TextureManager())->s13(t1016);
                }
                int t1031 = *(int*)t1016;
                if (((int)((rw::graphics::Raster*)t1031)->Lock(2, (unsigned char)0, *(rw::graphics::Raster::Locked*)((unsigned int)&v_l28))) == 0) {
                    break;
                }
                int t1039 = t1037 * t1037;
                memcpy((void*)(unsigned int)(*(int*)&v_l28), (const void*)t1021, (unsigned int)(t1039 + t1039));
                ((rw::graphics::Raster*)t1031)->Unlock(*(rw::graphics::Raster::Locked*)((unsigned int)&v_l28));
                int t1052 = (int)((SP::cTerrainEditor_s00fc1d0*)t1002)->DrawUnitQuad((int)t1013, (unsigned int)t1031, (unsigned int)param);
                if ((unsigned char)t1052 == (unsigned char)0) {
                    break;
                }
                if (t1013 < 0) {
                    *(unsigned char*)&mGPUDirtyFace = 0;
                    *(unsigned char*)((char*)t1002 + 121) = 0;
                    *(unsigned char*)((char*)t1002 + 122) = 0;
                    *(unsigned char*)((char*)t1002 + 123) = 0;
                    *(unsigned char*)((char*)t1002 + 124) = 0;
                    *(unsigned char*)((char*)t1002 + 125) = 0;
                } else {
                    *(unsigned char*)((char*)t1002 + t1013 + 120) = 0;
                }
            }
            t1013 = t1013 + 1;
            if (t1013 >= 6) {
                return true;
                break;
            }
        }
        return false;
    }
    return false;
}

// @ 0x00f6a4b0
cTerrainEditor_s00f6_9a30::cTerrainEditor_s00f6_9a30()
    : mRTTCamera(0), mHeightRTPingRaster(0),
      mFlag1cc(0), mFlag1cd(0), mFlag1ce(0), mBatch(0), mBatch2(0), mBatch3(0)
{
}

// @ 0x00f6a5d0
cTerrainEditor_s00f6_9a30::~cTerrainEditor_s00f6_9a30()
{
}

// @ 0x00f6a6a0
void cTerrainEditor_s00f6_9a30::DrawBrush(u32 a1, u32 a2, void* a3, void* a4, u32 a5)
{
    if (!BuildBrush((void*)a1, a2, (u32)a3, (u32)a4))
        return;
    ApplyRaster((int)a2, (void*)a5);
    UpdateRange(a3);
    FUN_00777ae0(0x241, 0, 0);
    FUN_00777ae0(0x23c, 0, 0);
    DrawRaster((int)a2, (u32)a3, a4, a5);
}

extern "C" unsigned char g_016c9824[];
extern "C" unsigned char g_016c9828[];
extern "C" unsigned char g_016c982c[];
extern "C" unsigned char g_016c9830[];
extern "C" unsigned char g_016c9834[];
extern "C" unsigned char g_016c9838[];
extern "C" unsigned char g_016c983c[];
extern "C" unsigned char g_016c9840[];
extern "C" unsigned char g_016c9844[];
extern "C" unsigned char g_016c9848[];
extern "C" unsigned char g_016c984c[];
extern "C" unsigned char g_016c9858[];
extern "C" unsigned char g_016c9898[];
extern "C" unsigned char g_016c990c[];
extern "C" unsigned char g_016c9910[];
extern "C" unsigned char g_016c9914[];
extern "C" unsigned char g_016c998c[];
struct C_004099b0_s00f6a710 { void FUN_004099b0(float); };
struct C_006b9440_s00f6a710 { void FUN_006b9440(unsigned int); };
// @ 0x00f6a710
void cTerrainEditor_s00f6_9a30::SetBrushShaderData(cBrushShaderParams* p, cBrushShaderState* q)
{
    int v_l56[5];
    float t1009, t1010;
    int t1011;
    float t1012;
    int t1013;
    float t1014;
    int v_l36[9];
    int t16;
    int t21;
    ((SP::cTerrainEditor_s00fc1d0*)this)->UpdateRange((int *)p);
    if (*(unsigned char*)((char*)q + 6) != 0) {
        if ((unsigned char)((unsigned char)(*(unsigned char*)g_016c9898) & (unsigned char)1) == (unsigned char)0) {
            *(int*)g_016c9898 = (int)((int)(*(int*)g_016c9898) | 1);
        }
        *(unsigned short*)&v_l56[0] = (unsigned short)(0);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(0);
        (*(float*)&v_l56[1]) = (*(float*)g_016c990c);
        (*(float*)&v_l56[2]) = (*(float*)g_016c9910);
        (*(float*)&v_l56[3]) = (*(float*)g_016c9914);
        (*(float*)&v_l56[4]) = (1.0f);
        ((Matrix3*)&v_l36)->Assign(*(const Matrix3*)g_016c998c);
        ((EA::Swarm::cTransform_s005a2600*)&v_l56)->PreRotateX((*(float*)((char*)q + 32) * 0.017453292f));
        ((MatX*)&v_l56)->Rotate((*(float*)((char*)q + 36) * 0.017453292f));
        ((C_004099b0_s00f6a710*)&v_l56)->FUN_004099b0((*(float*)((char*)q + 40) * 0.017453292f));
        ((C_006b9440_s00f6a710*)&v_l56)->FUN_006b9440((unsigned int)g_016c9858);
        t16 = (int)g_016c9858;
        ((int(__cdecl*)(...))&FUN_00777ae0)(577, t16, 0);
    } else {
        t16 = 0;
        ((int(__cdecl*)(...))&FUN_00777ae0)(577, t16, 0);
    }
    if (*(unsigned char*)(char*)p != 0) {
        *(float*)g_016c9824 = *(float*)((char*)p + 4);
        *(float*)g_016c9828 = *(float*)((char*)p + 12);
        *(float*)g_016c982c = *(float*)((char*)p + 28);
        *(float*)g_016c9830 = *(float*)((char*)p + 36);
        *(float*)g_016c9834 = *(float*)((char*)p + 8);
        *(float*)g_016c9838 = *(float*)((char*)p + 16);
        *(float*)g_016c983c = *(float*)((char*)p + 24);
        *(float*)g_016c9840 = *(float*)((char*)p + 32);
        *(float*)g_016c9844 = *(float*)((char*)p + 20);
        *(float*)g_016c9848 = *(float*)((char*)p + 40);
        *(float*)g_016c984c = 0.001953125f;
        t21 = (int)g_016c9824;
        ((int(__cdecl*)(...))&FUN_00777ae0)(572, t21, 0);
    } else {
        t21 = 0;
        ((int(__cdecl*)(...))&FUN_00777ae0)(572, t21, 0);
    }
}

inline bool cTerrainEditor_s00f6_9a30::TextureMapQuad(u32 a, u32 b, u32 c, void* p, u32 d, void* e)   // 0x00f68d50
{
    return ((TE::TerrainEditorStub_s00f68d50*)this)->LoadBuffersForQuadBrush((const TE::Vec3_s00f68d50*)a, (int)b, (int)c, *(const TE::cBrushHeightInfo_s00f68d50*)p, *(const TE::cBrushTextureInfo_s00f68d50*)d, (int)e);
}

// @ 0x00f6a8d0
void cTerrainEditor_s00f6_9a30::TextureMapQuadRTT(u32 a1, u32 a2, int a3, void* a4, u32 a5, void* a6, u32 a7)
{
    if (!TextureMapQuad(a1, a2, (u32)a3, a4, a5, a6))
        return;
    ApplyRaster(a3, (void*)a7);
    SetBrushShaderData((cBrushShaderParams*)a4, (cBrushShaderState*)a5);
    DrawRaster(a3, (u32)a4, (void*)a5, a7);
}

// @ 0x00f6a960
bool Compositor::Draw(Source* src, const uint32_t* raster, int a3, Rect r, float v0, float v1, float v2, int a11, void* a12)
{
    DrawData* d = src->GetData();
    if (!d)
        return false;

    Vec4 v;
    v.x = v0;
    v.y = v1;
    v.z = 1.0f / (v2 - v0);
    v.w = 0.0f;
    int vx, vy, vw, vh;
    ((IViewportInfo*)GraphicsSystem_0067dda0())->Query(raster[0], raster[1], &vx, &vy, &vw, &vh);

    uint32_t shader = CubemapState()->table[10]->id;
    static Vec4 cb0[4];
    cb0[0] = d->c44c;
    cb0[1] = d->c43c;
    cb0[2] = v;
    cb0[2].w = 0.5f / (float)vw;
    cb0[3] = Vec4(0.0f, -1.0f, 1.0f, 1.0f);

    void* out = 0;
    if (!mBatch->Alloc(&out, 0x18, 4, 0))
        return false;
    SetShaderConst(0x242, cb0, 0);
    SetShaderConst(0x201, 0, 0);
    memset(out, 0, 0x60);
    *(Vec3*)out = Vec3(r.x0, 1.0f - r.y1, 1.0f);
    *(Vec3*)((char*)out + 0x18) = Vec3(r.x1, 1.0f - r.y1, 1.0f);
    *(Vec3*)((char*)out + 0x30) = Vec3(r.x0, 1.0f - r.y0, 1.0f);
    *(Vec3*)((char*)out + 0x48) = Vec3(r.x1, 1.0f - r.y0, 1.0f);
    mViewer->SetRenderTarget(*(const SP::cRenderTargetRectID*)raster, true);
    if (mViewer->BeginUpdate()) {
        Binding b0(shader, 0, src->TexC(a3));
        Binding b1(shader, 1, ResolveHandle(d->h328));
        if (!mBatch->Apply(shader, a12))
            return false;
        mViewer->EndUpdate();
    }
    SetShaderConst(0x242, 0, 0);

    {
        shader = CubemapState()->table[11]->id;
        static Vec4 cb1;
        {
            Vec4 tmp;
            cb1 = *d->Query1(&tmp);
        }
        SetShaderConst(0x242, cb0, 0);
        SetShaderConst(0x250, &cb1, 0);
        mViewer->SetRenderTarget(*(const SP::cRenderTargetRectID*)raster, true);
        if (mViewer->BeginUpdate()) {
            Binding b0(shader, 0, src->TexA(a3));
            Binding b1(shader, 1, ResolveHandle(d->h31c));
            if (!mBatch->Apply(shader, a12))
                return false;
            mViewer->EndUpdate();
        }
        SetShaderConst(0x242, 0, 0);
        SetShaderConst(0x250, 0, 0);
    }

    {
        shader = CubemapState()->table[12]->id;
        static Vec4 cb2;
        {
            Vec4 tmp;
            cb2 = *d->Query2(&tmp);
        }
        SetShaderConst(0x242, cb0, 0);
        SetShaderConst(0x251, &cb2, 0);
        mViewer->SetRenderTarget(*(const SP::cRenderTargetRectID*)raster, true);
        if (mViewer->BeginUpdate()) {
            Binding b0(shader, 0, src->TexB(a3));
            Binding b1(shader, 1, src->TexA(a3));
            Binding b2(shader, 2, ResolveHandle(d->h320));
            if (!mBatch->Apply(shader, a12))
                return false;
            mBatch->Flush();
            mViewer->EndUpdate();
        }
        SetShaderConst(0x242, 0, 0);
        SetShaderConst(0x251, 0, 0);
    }
    return true;
}

// @ 0x00f6b000
ImgDesc::ImgDesc(const ImgDesc& o)
{
    mpRes = o.mpRes;
    if (mpRes != 0)
        _InterlockedIncrement((volatile long*)(mpRes + 8));
    m04 = o.m04;
    m05 = o.m05;
    m06 = o.m06;
    m08 = o.m08;
    m0c = o.m0c;
    m10 = o.m10;
    m14 = o.m14;
    m18 = o.m18;
    m1c = o.m1c;
    m20 = o.m20;
    m24 = o.m24;
    m28 = o.m28;
    m2c = o.m2c;
    m30 = o.m30;
    m34 = o.m34;
    m38 = o.m38;
    m3c = o.m3c;
    m40 = o.m40;
    m44 = o.m44;
    m48 = o.m48;
    m4c = o.m4c;
    m50 = o.m50;
    m54 = o.m54;
    m58 = o.m58;
    m5c = o.m5c;
    m60 = o.m60;
    m64 = o.m64;
    m68 = o.m68;
    m6c = o.m6c;
    m70 = o.m70;
    m74 = o.m74;
}

// @ 0x00f6b2d0
void QuadSource::Release()
{
    TexDesc* tex = mTex1d4.mpBegin;
    if (tex != 0 && *(int*)((char*)tex - 4) != 0)
        operator delete[](tex);
    char* res = mDesc80.mpRes;
    if (res != 0)
        RefRelease((int*)(res + 8));
}

// @ 0x00f6b330
ImgDesc& ImgDesc::Assign(const char* rec)
{
    const ImgDescRaw* r = (const ImgDescRaw*)rec;
    ImgDescRaw* d = (ImgDescRaw*)this;
    GetImageResource((void*)r->mHandle);
    d->m04 = r->m04;
    d->m05 = r->m05;
    d->m06 = r->m06;
    d->m08 = r->m08;
    d->m0c = r->m0c;
    d->m10 = r->m10;
    d->m14 = r->m14;
    d->m18 = r->m18;
    d->m1c = r->m1c;
    d->m20 = r->m20;
    d->m24 = r->m24;
    d->m28 = r->m28;
    d->m2c = r->m2c;
    d->m30 = r->m30;
    d->m34 = r->m34;
    d->m38 = r->m38;
    d->m3c = r->m3c;
    d->m40 = r->m40;
    d->m44 = r->m44;
    d->m48 = r->m48;
    d->m4c = r->m4c;
    d->m50 = r->m50;
    d->m54 = r->m54;
    d->m58 = r->m58;
    d->m5c = r->m5c;
    d->m60 = r->m60;
    d->m64 = r->m64;
    d->m68 = r->m68;
    d->m6c = r->m6c;
    d->m70 = r->m70;
    d->m74 = r->m74;
    return *this;
}

struct TexFalseType { TexFalseType() {} };
template <typename T>
struct TexGenIter {
    T* mIterator;
    explicit TexGenIter(T* x) : mIterator(x) {}
    T* base() const { return mIterator; }
    TexGenIter& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
TexGenIter<TexDesc> CopyTexRange(
    TexGenIter<const TexDesc> first,
    TexGenIter<const TexDesc> last,
    TexGenIter<TexDesc> dst,
    TexFalseType tag); // 0x00f6b0e0

template <typename T>
inline bool operator!=(const TexGenIter<T>& a, const TexGenIter<T>& b) { return a.mIterator != b.mIterator; }
// @ 0x00f6b0e0
TexGenIter<TexDesc> CopyTexRange(
    TexGenIter<const TexDesc> first,
    TexGenIter<const TexDesc> last,
    TexGenIter<TexDesc> dst,
    TexFalseType tag)
{
    TexGenIter<TexDesc> cur(dst);
    for (; first != last; ++first, ++cur)
        ::new((void*)&*cur) TexDesc(*first);
    return cur;
}

static inline TexDesc* uninitialized_copy_ptr_00f6b4b0(const TexDesc* first, const TexDesc* last, TexDesc* result)
{
    const TexGenIter<TexDesc> i(CopyTexRange(
        TexGenIter<const TexDesc>(first),
        TexGenIter<const TexDesc>(last),
        TexGenIter<TexDesc>(result),
        TexFalseType()));
    return i.base();
}

static inline TexDesc* DoAllocate_00f6b4b0(int n)
{
    return n ? (TexDesc*)::operator new[](n * sizeof(TexDesc), (const char*)g_13f09b4, 0, 0, kAllocFile2, 0xd1) : 0;
}

// @ 0x00f6b4b0
TexVector::TexVector(const TexVector& o)
{
    int count = (int)(o.mpCur - o.mpBegin);
    mpBegin = DoAllocate_00f6b4b0(count);
    mpCur = mpBegin;
    mpEnd = mpBegin + count;
    mpCur = uninitialized_copy_ptr_00f6b4b0(o.mpBegin, o.mpCur, mpBegin);
}

// @ 0x00f6b540
TexVector& TexVector::operator=(const TexVector& o)
{
    if (&o != this) {
        const uint32_t n = o.mpCur - o.mpBegin;
        if (n > (uint32_t)(mpEnd - mpBegin)) {
            TexDesc* const newData = DoAllocateAndCopy(n, o.mpBegin, o.mpCur);
            if (mpBegin && ((int*)mpBegin)[-1])   // the heap's word in front of the block: 0 is not to be freed
                ::operator delete[](mpBegin);
            mpBegin = newData;
            mpEnd = mpBegin + n;
        } else if (n > (uint32_t)(mpCur - mpBegin)) {
            CopyTexDescs(o.mpBegin, o.mpBegin + (mpCur - mpBegin), mpBegin);
            uninitialized_copy_ptr_00f6b4b0(o.mpBegin + (mpCur - mpBegin), o.mpCur, mpCur);
        } else {
            CopyTexDescs(o.mpBegin, o.mpCur, mpBegin);
        }
        mpCur = mpBegin + n;
    }
    return *this;
}

// 0x00f6b670: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f6b670/s00f6b670.cpp
QuadSource& QuadSource::CopyFrom(const QuadSource& o)
{
    memcpy(this, &o, 0x7c);
    m7c = o.m7c;
    ImgDesc* pd = new (&mDesc80) ImgDesc(o.mDesc80);
    __assume(pd != 0);
    mf8 = o.mf8;
    mfc = o.mfc;
    m100 = o.m100;
    m104 = o.m104;
    m108 = o.m108;
    m10c = o.m10c;
    VectorCopy(mVec110, o.mVec110, 0xc, 0x10, (void*)kVec3Ctor);
    m1d0 = o.m1d0;
    TexVector* pt = new (&mTex1d4) TexVector(o.mTex1d4);
    __assume(pt != 0);
    return *this;
}

// ---- helpers for the lifted QuadSource copy ctor (0x00f6b670) ----
extern "C" unsigned char g_004098a0[];
struct C_00406540_s00f6b670 { void FUN_00406540(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00f6b000_s00f6b670 { void FUN_00f6b000(unsigned int); };
struct C_00f6b4b0_s00f6b670 { void FUN_00f6b4b0(unsigned int); };

// @ 0x00f6b670
extern "C" int __fastcall FUN_00f6b670(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1022;

    int t1026;
    int t1027;
    int t1028;
    int t1035;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1008 = (int)(t1002);
    t1009 = (int)(t1004);
    memcpy((void*)(t1009), (const void*)(t1008), (unsigned int)((int)124));
    t1013 = (int)(*(int*)((char*)(t1002) + 124));
    t1014 = (int)(t1002 + (int)128);
    t1015 = (int)(t1004 + (int)128);
    *(int*)((char*)(t1004) + 124) = (int)(t1013);
    ((C_00f6b000_s00f6b670*)(t1015))->FUN_00f6b000((unsigned int)(t1014));
    t1019 = (int)(*(int*)((char*)(t1002) + 248));
    *(int*)((char*)(t1004) + 248) = (int)(t1019);
    *(float*)((char*)(t1004) + 252) = (float)(*(float*)((char*)(t1002) + 252));
    *(float*)((char*)(t1004) + 256) = (float)(*(float*)((char*)(t1002) + 256));
    t1020 = (int)(t1002 + (int)272);
    *(float*)((char*)(t1004) + 260) = (float)(*(float*)((char*)(t1002) + 260));
    t1021 = (int)(t1004 + (int)272);
    *(float*)((char*)(t1004) + 264) = (float)(*(float*)((char*)(t1002) + 264));
    t1022 = (int)(*(int*)((char*)(t1002) + 268));
    *(int*)((char*)(t1004) + 268) = (int)(t1022);
    ((C_00406540_s00f6b670*)(t1020))->FUN_00406540((unsigned int)(t1021), (unsigned int)(t1020), (unsigned int)((int)12), (unsigned int)((int)16), (unsigned int)((int)g_004098a0));
    t1026 = (int)(*(int*)((char*)(t1002) + 464));
    t1027 = (int)(t1002 + (int)468);
    t1028 = (int)(t1004 + (int)468);
    *(int*)((char*)(t1004) + 464) = (int)(t1026);
    ((C_00f6b4b0_s00f6b670*)(t1028))->FUN_00f6b4b0((unsigned int)(t1027));
    t1035 = (int)(t1004);
    return (int)(t1035);
}

// @ 0x00f6b7c0
void QuadNode::FreeAll()
{
    QuadNode* next = mpNext;
    while (next != this) {
        QuadNode* it = next;
        next = it->mpNext;
        void* res = it->mpRes1dc;
        if (res != 0 && *(int*)((char*)res - 4) != 0)
            operator delete[](res);
        void* cnt = it->mpRef88;
        if (cnt != 0)
            RefRelease((int*)((char*)cnt + 8));
        operator delete[](it);
    }
}

// @ 0x00f6b840
void QuadMgr::Destroy()
{    void* h = mpHandler08;
    if (h != 0) {
        mpHandler08 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)m0c, (const unsigned int*)m10, (unsigned int)(uintptr_t)m14, (int)(uintptr_t)m18);
    }
    IViewport* vp = (IViewport*)GraphicsSystem_0067dda0();
    ISlot* cb = (ISlot*)mp74;
    if (cb != 0) {
        mp74 = 0;
        cb->Release();
    }
    uint32_t* slot = mSlots20;
    uint32_t* arg = mSlotArgs38;
    for (int i = 6; i != 0; --i) {
        if (*slot != 0) {
            vp->ReleaseSlot(arg[0], arg[1]);
            *slot = 0;
        }
        arg += 2;
        ++slot;
    }
    if (mSlot68 != 0) {
        vp->ReleaseSlot(mSlotArgs6c[0], mSlotArgs6c[1]);
        mSlot68 = 0;
    }
    ((TempExtract*)mBlob180)->Destroy();
    ((TempExtract*)mBlob1a4)->Destroy();
    void* c17c = mpRef17c;
    if (c17c != 0) {
        mpRef17c = 0;
        RefRelease((int*)((char*)c17c + 8));
    }
    void* viewer = mpViewer1c;
    if (viewer != 0) {
        ((SP::cViewer*)viewer)->~cViewer();
        operator delete[](viewer);
    }
    mpViewer1c = 0;
    gQuadNodeList.FreeAll();
    gQuadNodeList.mpNext = &gQuadNodeList;
    gQuadNodeList.mpPrev = &gQuadNodeList;
    TerrainDrawDestroy(mp200);
    mp200 = 0;
    TerrainDrawDestroy(mp204);
    mp204 = 0;
    TerrainDrawDestroy(mp208);
    mp208 = 0;
}

// ---- the queue of brush quads (0x00f6b9a0) ----
struct DirtyRect_s00f6_b9a0 {
    float mLeft, mTop, mRight, mBottom;
    DirtyRect_s00f6_b9a0() {}
    DirtyRect_s00f6_b9a0(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    DirtyRect_s00f6_b9a0& operator=(const DirtyRect_s00f6_b9a0& other)
    {
        mLeft = other.mLeft; mTop = other.mTop; mRight = other.mRight; mBottom = other.mBottom;
        return *this;
    }
    __forceinline bool IsEmpty() const { return mLeft == mRight || mTop == mBottom; }
    __forceinline void Merge(const DirtyRect_s00f6_b9a0& other)
    {
        mLeft   = mLeft   < other.mLeft   ? mLeft   : other.mLeft;
        mTop    = mTop    < other.mTop    ? mTop    : other.mTop;
        mRight  = mRight  > other.mRight  ? mRight  : other.mRight;
        mBottom = mBottom > other.mBottom ? mBottom : other.mBottom;
    }
};
struct QueuedQuad_s00f6_b9a0 {                               // QuadSource with its fields named
    uint32_t mRaw[0x7c / 4];                                 // +0x00
    int      mFace;                                          // +0x7c
    ImgDescRaw mDesc;                                        // +0x80
    int      mLod;                                           // +0xf8
    float    mRect[4];                                       // +0xfc
    uint32_t mnVertices;                                     // +0x10c
    char     mVertices[0x0c * 0x10];                         // +0x110
    uint32_t m1d0;                                           // +0x1d0
    void*    mPolys[3];                                      // +0x1d4
    char     mPad1e0[8];                                     // +0x1e0

    __forceinline QueuedQuad_s00f6_b9a0(const QueuedQuad_s00f6_b9a0& other)
    { ((void* (__thiscall*)(void*, const void*))FUN_00f6b670)(this, &other); }
    __forceinline ~QueuedQuad_s00f6_b9a0() { ((QuadSource*)this)->Release(); }   // 0x00f6b2d0
};
struct QueuedQuadLink_s00f6_b9a0 {
    QueuedQuadLink_s00f6_b9a0* mpNext;
    QueuedQuadLink_s00f6_b9a0* mpPrev;
    __forceinline void remove()
    {
        mpPrev->mpNext = mpNext;
        mpNext->mpPrev = mpPrev;
    }
};
struct QueuedQuadNode_s00f6_b9a0 : QueuedQuadLink_s00f6_b9a0 { QueuedQuad_s00f6_b9a0 mValue; };
struct QuadQueue_s00f6_b9a0 : QueuedQuadLink_s00f6_b9a0 {    // eastl::list
    __forceinline bool empty() const { return mpNext == (const QueuedQuadLink_s00f6_b9a0*)this; }
    __forceinline int count() const                          // of a list that is not empty
    {
        int n = 0;
        const QueuedQuadLink_s00f6_b9a0* p = mpNext;
        do {
            ++n;
            p = p->mpNext;
        } while (p != this);
        return n;
    }
    __forceinline QueuedQuad_s00f6_b9a0& front() { return ((QueuedQuadNode_s00f6_b9a0*)mpNext)->mValue; }
    __forceinline void DoErase(QueuedQuadLink_s00f6_b9a0* pNode)
    {
        pNode->remove();
        ((QueuedQuadNode_s00f6_b9a0*)pNode)->mValue.~QueuedQuad_s00f6_b9a0();
        operator delete[]((QueuedQuadNode_s00f6_b9a0*)pNode);
    }
    __forceinline void pop_front() { DoErase(mpNext); }
};
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
__forceinline void cTerrainEditor_s00f6_9a30::MergeCPUDirtyRect(int face, const DirtyRect_s00f6_b9a0& rect)
{
    if (((DirtyRect_s00f6_b9a0*)mCPUDirtyRect)[face].IsEmpty())
        ((DirtyRect_s00f6_b9a0*)mCPUDirtyRect)[face] = rect;
    else
        ((DirtyRect_s00f6_b9a0*)mCPUDirtyRect)[face].Merge(rect);
}
#define QUAD_QUEUE (*(QuadQueue_s00f6_b9a0*)&TE::g_gateList)

// @ 0x00f6b9a0
// Draws the queued brush quads, a limited number a frame, and hands the finished area on to the CPU copy.
void cTerrainEditor_s00f6_9a30::DrawLayer(int, int, int, u32 layer)
{
    int maxQuads = 120;
    SP::cDirectPropertyList* const props = SP::sAppProperties;
    if (props->HasProperty(0xd40905a7))
        maxQuads = props->GetIntProperty(0xd40905a7);
    if (QUAD_QUEUE.empty())
        return;
    QUAD_QUEUE.count();

    for (int i = 0; i < maxQuads; ++i) {
        if (QUAD_QUEUE.empty())
            break;
        QueuedQuad_s00f6_b9a0 quad(QUAD_QUEUE.front());
        if (quad.mDesc.mHandle) {
            if (!(((const u8*)quad.mDesc.mHandle)[4] & 1))
                return;
            if (((const u8*)quad.mDesc.mHandle)[4] & 4) {
                QUAD_QUEUE.pop_front();
                continue;
            }
        }
        if (quad.mnVertices)
            TextureMapQuadRTT((u32)quad.mVertices, quad.mnVertices, quad.mFace, quad.mRaw, (u32)&quad.mDesc, (void*)quad.mLod, layer);
        else
            DrawBrush((u32)quad.mPolys, quad.mFace, quad.mRaw, &quad.mDesc, layer);
        ((cTerrainEditorObj*)this)->MergeRectB(quad.mFace, quad.mRect);
        QUAD_QUEUE.pop_front();
    }

    if (QUAD_QUEUE.empty()) {
        for (int face = 0; face < 6; ++face) {
            DirtyRect_s00f6_b9a0& rect = ((DirtyRect_s00f6_b9a0*)mBrushDirtyRect)[face];
            MergeCPUDirtyRect(face, rect);
            rect = DirtyRect_s00f6_b9a0(0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
}
#undef QUAD_QUEUE

// @ 0x00f6bc10
namespace TE {
void cTerrainEditor::ResetEditor()
{
    if (cTerrainSphere* sphere = mpSphere)
    {
        sphere->OnEnter();
        if (!mpSphere->IsReady())
            mpSphere->Reset();
    }
    g_gateList.Reset();
    g_gateList.mpNext = &g_gateList;
    g_gateList.mpPrev = &g_gateList;
    ClearRect(mRectsE0[0]);
    ClearRect(mRectsE0[1]);
    ClearRect(mRectsE0[2]);
    ClearRect(mRectsE0[3]);
    ClearRect(mRectsE0[4]);
    ClearRect(mRectsE0[5]);
}
}  // namespace TE

// @ 0x00f6bd20
namespace TE {
void ListHead::PushFront(const void* arg)
{
    ListNode* node = (ListNode*)::operator new[](0x1f0, "Simulator", 0, 0,
                                             "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    struct NodePayload { char pad[8]; TilePayload mPayload; };
    if (&node->mPayload != 0)
        ((TilePayload*)&node->mPayload)->Construct(arg);

    node->mpNext = (ListNode*)this;
    node->mpPrev = this->mpTail;
    this->mpTail->mpNext = node;
    this->mpTail = node;
}
}  // namespace TE

// @ 0x00f6bd70
namespace TE {
inline bool HasArea(const EA::RectT<float>& r) { return r.mLeft != r.mRight && r.mTop != r.mBottom; }
inline const uint16_t& SmallerOf(const uint16_t& a, const uint16_t& b) { return b < a ? b : a; }
inline const uint16_t& LargerOf(const uint16_t& a, const uint16_t& b) { return a < b ? b : a; }
bool cTerrainEditor::UpdateCPUFromGPU(float elapsed)
{
    cTerrainSphere* const sphere = mpSphere;
    if (sphere == 0)
        return false;
    if ((void*)g_gateList.mpNext != (void*)&g_gateList)
        return false;

    bool dirty = false;
    for (int i = 0; i < 6; ++i)
        if (mDirty[i].mLeft != mDirty[i].mRight && mDirty[i].mTop != mDirty[i].mBottom) {
            EA::RectT<float>& r = mDirty[i];
            if (RectWidth(r) < 0.001953125f || RectHeight(r) < 0.001953125f)
                ClearRect(r);
            else
                dirty = true;
        }
    if (!dirty)
        return true;
    sphere->Relevel(*(void**)&elapsed, 0);

    rw::graphics::Raster* const raster = mHeightRaster[0];
    const uint32_t width = raster->m_width;
    const uint32_t height = raster->m_height;
    const uint32_t bytesPerPixel = raster->m_depth >> 3;
    HeightData* const heights = mpSphere->GetHeightMap()->mpData;
    bool anyUpdated = false;

    uint16_t mn;
    uint16_t mx;
    for (int face = 0; face < 6; ++face) {
        if (HasArea(mDirty[face])) {
            EA::RectT<float>& r = mDirty[face];
            const float h = mDirty[face].mBottom - mDirty[face].mTop;
            const float w = mDirty[face].mRight - mDirty[face].mLeft;
            static float sFullFraction = kMinTileFraction;
            if (w < sFullFraction && h < sFullFraction) {
                // small dirty area: read it back in 64x64 tiles
                const uint32_t row1 = SseTruncToInt(mDirty[face].mBottom * height);
                const uint32_t col1 = SseTruncToInt(mDirty[face].mRight * width);
                const uint32_t row0 = SseTruncToInt(mDirty[face].mTop * height);
                const uint32_t col0 = SseTruncToInt(mDirty[face].mLeft * width);
                const int ncols = ((uint32_t)(col1 - col0 - 1) >> 6) + 1;
                const int nrows = ((uint32_t)(row1 - row0 - 1) >> 6) + 1;
                for (int rb = 0; rb < nrows; ++rb) {
                    for (int cb = 0; cb < ncols; ++cb) {
                        const int tile[4] = { col0 + cb * 0x40, row0 + rb * 0x40, col0 + cb * 0x40 + 0x40, row0 + rb * 0x40 + 0x40 };
                        if (!ReadTile(face, tile, *(void**)&elapsed))
                            return false;
                    }
                }
                mx = 0;
                anyUpdated = true;
                mn = 0xffff;
                const uint16_t* const src = heights->mSamples + heights->mSide * heights->mSide * face;
                const uint32_t count = width * height;
                for (uint32_t i = 0; i < count; ++i) {
                    const uint16_t v = src[i];
                    if (v < mn)
                        mn = v;
                    if (v > mx)
                        mx = v;
                }
            } else {
                // large dirty area: read the whole face back
                const uint32_t count = width * height;
                anyUpdated = true;
                mTemp.resize(count);
                uint32_t* const buf = mTemp.mpBegin;
                ((void(__thiscall*)(rw::graphics::Raster*, uint32_t*, uint32_t, int))FUN_011f0440)(
                    mHeightRaster[face], buf, bytesPerPixel * height * width, 0);
                mn = 0xffff;
                mx = 0;
                uint16_t* const dst = heights->mSamples + heights->mSide * heights->mSide * face;
                for (uint32_t i = 0; i < count; ++i) {
                    const uint16_t v = (uint16_t)(buf[i] >> 8);
                    dst[i] = v;
                    if (v < mn)
                        mn = v;
                    if (v > mx)
                        mx = v;
                }
            }
            mMinMax[face][0] = mn;
            mMinMax[face][1] = mx;
            mpSphere->MarkFaceDirty(face, &r);
            mpSphere->Notify(1);
        }
    }

    ClearRect(mDirty[0]);
    ClearRect(mDirty[1]);
    ClearRect(mDirty[2]);
    ClearRect(mDirty[3]);
    ClearRect(mDirty[4]);
    ClearRect(mDirty[5]);

    if (anyUpdated) {
        mn = 0xffff;
        mx = 0;
        for (int i = 0; i < 6; ++i) {
            mn = SmallerOf(mn, mMinMax[i][0]);
            mx = LargerOf(mx, mMinMax[i][1]);
        }
        cTerrainSphere* const updatedSphere = mpSphere;
        MinMax range;
        range.mn = (float)((int)mn - 0x8000) * kHeightUnit;
        range.mx = (float)((int)mx - 0x8000) * kHeightUnit;
        updatedSphere->GetHeightMap()->SetRange((const unsigned int *)&range);
    }
    mpSphere->GetHeightMap()->mpData->mVersion++;
    SP::MessageServer()->MessageSend(0x44448ed, 0, 0);
    return true;
}
}  // namespace TE

// ---- items moved from slice s00f6c600 / s00f6c800 (RenderQuads / RenderFace) ----
namespace SP {
struct cTerrainSphere_s00f96840 {
    void m00f97530(int face, const float* rect);            // 0x00f97530
};
}

struct IResolver_s00f6_c800 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void Select(unsigned int id);                   // +0x34
};
inline IResolver_s00f6_c800* GetResolver_s00f6_c800() { return (IResolver_s00f6_c800*)SP::TextureManager(); }   // 0x0067dd60

struct BrushRaw_s00f6_c800 {
    unsigned int d[0x1f];                                   // 0x7c bytes
};


struct TexVector_s00f6_c600 {
    void* mpBegin;
    void* mpCur;
    void* mpEnd;
    TexVector_s00f6_c600() { memset(this, 0, sizeof(*this)); }
    void Fill(void* polys);                                 // 0x00f6b730
};
struct TexVector_s00f6_c800 {
    void* mpBegin;
    void* mpCur;
    void* mpEnd;
    TexVector_s00f6_c800() : mpBegin(0), mpCur(0), mpEnd(0) {}
    void Fill(void* polys);                                 // 0x00f6b730
};

struct QuadSource_s00f6_c600 {
    BrushRaw_s00f6_c800 mRaw;                               // +0x00
    int      mFace;                                         // +0x7c
    ImgDesc mDesc80;                             // +0x80
    int      mLod;                                          // +0xf8
    float    mRect[4];                                      // +0xfc
    unsigned int m10c;                                      // +0x10c
    char     mVec110[0x0c * 0x10];                          // +0x110
    unsigned int m1d0;                                      // +0x1d0
    TexVector_s00f6_c600 mTex1d4;                           // +0x1d4
    char     mPad1e0[8];                                    // +0x1e0

    void Release() { ((QuadSource*)this)->Release(); }   // 0x00f6b2d0
};
struct QuadSource_s00f6_c800 {
    BrushRaw_s00f6_c800 mRaw;                               // +0x00
    int      mFace;                                         // +0x7c
    ImgDesc mDesc80;                             // +0x80
    float    mf8;                                           // +0xf8
    float    mRect[4];                                      // +0xfc
    unsigned int m10c;                                      // +0x10c
    char     mVec110[0x0c * 0x10];                          // +0x110
    unsigned int m1d0;                                      // +0x1d0
    TexVector_s00f6_c800 mTex1d4;                           // +0x1d4
    char     mPad1e0[8];                                    // +0x1e0

    void Release() { ((QuadSource*)this)->Release(); }   // 0x00f6b2d0
};


int __cdecl SelectLod(float* rect);                         // 0x00f676f0
extern const float g_1488874;                               // 0x01488874
extern float g_13fff7c;                               // 0x013fff7c
namespace SP { extern float DAT_01485544; }                  // 0x01485544 (0.75f)

struct cTerrainEditor_s00f6_c600 {
    char pad0[0x74];
    SP::cTerrainSphere_s00f96840* mpSphere;               // +0x74
    char pad78[0x160 - 0x78];
    int  mQuadCount;                                        // +0x160
    char pad164[0x1cc - 0x164];
    char mUseDirectDraw;                                    // +0x1cc
    char mUseDefaultLod;                                    // +0x1cd

    void MergeRectA(int face, const float* rect) { ((cTerrainEditorObj*)this)->MergeRectA(face, (float*)rect); }   // 0x00f67900
    void TextureMapQuadRTT(const void* verts, int n, int face, const BrushRaw_s00f6_c800* target,
                            const unsigned int* res, int lod, int extra) {                  // 0x00f6a8d0
        ((cTerrainEditor_s00f6_9a30*)this)->TextureMapQuadRTT((u32)verts, n, face, (void*)target, (u32)res, (void*)lod, extra);
    }
    void RenderQuads(const BrushRaw_s00f6_c800* target, const void* verts, int n, int face,
                      const unsigned int* res, const float* rect, bool flag, int extra);     // 0x00f6c600
};
struct cTerrainEditor_s00f6_c800 {
    char pad0[0x74];
    SP::cTerrainSphere_s00f96840* mpSphere;               // +0x74
    char pad78[0x1cc - 0x78];
    char mUseDirectDraw;                                    // +0x1cc

    void MergeRectA(int face, const float* rect) { ((cTerrainEditorObj*)this)->MergeRectA(face, (float*)rect); }   // 0x00f67900
    void DrawBrush(void* polys, int face, const BrushRaw_s00f6_c800* target, const unsigned int* res, int extra) {   // 0x00f6a6a0
        ((cTerrainEditor_s00f6_9a30*)this)->DrawBrush((u32)polys, face, (void*)target, (void*)res, extra);
    }
    void RenderFace(void* polys, int face, const BrushRaw_s00f6_c800* target, const unsigned int* res,
                     const float* rect, bool flag, int extra);                               // 0x00f6c800
};

template <class T> inline const T& LargerOf_s00f6_c600(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x00f6c600
void cTerrainEditor_s00f6_c600::RenderQuads(const BrushRaw_s00f6_c800* target, const void* verts, int n, int face,
                                             const unsigned int* res, const float* rect, bool flag, int extra)
{
    if (flag && mpSphere)
        mpSphere->m00f97530(face, rect);
    if (mUseDirectDraw) {
        if (*res != 0)
            GetResolver_s00f6_c800()->Select(*res);
        MergeRectA(face, rect);
        float h;
        float w;
        w = rect[2] - rect[0];
        h = rect[3] - rect[1];
        float m = LargerOf_s00f6_c600(w, h);
        int lod;
        if (m < g_1488874)
            lod = 0;
        else if (m < g_13fff7c)
            lod = 1;
        else if (m < SP::DAT_01485544)
            lod = 2;
        else
            lod = 3;
        TextureMapQuadRTT(verts, n, face, target, res, lod, extra);
    } else {
        QuadSource_s00f6_c600 q;
        q.mFace = face;
        q.mRect[0] = rect[0];
        q.mRect[1] = rect[1];
        q.mRect[2] = rect[2];
        q.mRect[3] = rect[3];
        q.mRaw = *target;
        q.mDesc80.Assign((const char *)res);
        if (mUseDefaultLod)
            q.mLod = 1;
        else
            q.mLod = SelectLod((float*)rect);
        q.m10c = n;
        q.m1d0 = 0;
        memcpy(q.mVec110, verts, n * 12);
        ((TE::ListHead*)&TE::g_gateList)->PushFront(&q);
        q.Release();
    }
    mQuadCount += n - 2;
}

// @ 0x00f6c800
void cTerrainEditor_s00f6_c800::RenderFace(void* polys, int face, const BrushRaw_s00f6_c800* target,
                                            const unsigned int* res, const float* rect, bool flag, int extra)
{
    if (flag) {
        if (mpSphere)
            mpSphere->m00f97530(face, rect);
    }
    if (mUseDirectDraw) {
        if (*res != 0)
            GetResolver_s00f6_c800()->Select(*res);
        MergeRectA(face, rect);
        DrawBrush(polys, face, target, res, extra);
        return;
    }
    QuadSource_s00f6_c800 q;
    q.mFace = face;
    q.mRaw = *target;
    q.mDesc80.Assign((const char *)res);
    q.mRect[0] = rect[0];
    q.mRect[1] = rect[1];
    q.mRect[2] = rect[2];
    q.mRect[3] = rect[3];
    q.mTex1d4.Fill(polys);
    q.m10c = 0;
    ((TE::ListHead*)&TE::g_gateList)->PushFront(&q);
    q.Release();
}

// ---- 0x00f6df40: a brush over the whole planet, one full quad per cube face
extern "C" const unsigned char T_148f5fc[][4];   // 0x0148f5fc: which world axis each of a face's own axes is
extern "C" const cSPVector3 DAT_015b0e10;        // 0x015b0e10 (0, 0, 1)

// The direction through point (u, v) of a cube face; odd faces look the other way along the same axis.
static __forceinline cSPVector3 CubeFaceDirection(int face, float u, float v)
{
    const float scale = 1.0f / sqrtf(u * u + v * v + 1.0f);
    const unsigned char* const axes = T_148f5fc[face >> 1];
    const float forward = (face & 1) ? -scale : scale;
    float direction[3];
    direction[axes[0]] = forward * u;
    direction[axes[1]] = scale * v;
    direction[axes[2]] = forward;
    return cSPVector3(direction[0], direction[1], direction[2]);
}

// @ 0x00f6df40
void cTerrainEditor_s00f4_baa0::ApplyGlobalBrush(SP::cBrushTextureInfo* texInfo, SP::cBrushHeightInfo* heightInfo,
                                                 int flags, float)
{
    cBrushTextureInfo_s00f68d50* const texture = (cBrushTextureInfo_s00f68d50*)texInfo;
    BrushTarget* const target = (BrushTarget*)heightInfo;
    target->mWidth = 0x200;
    target->mHeight = 0x200;
    target->mDepth = 0x200;

    const float rect[4] = { 0.0f, 0.0f, 1.0f, 1.0f };
    for (int face = 0; face < 6; ++face) {
        const cSPVector3 direction = CubeFaceDirection(face, 0.0f, 0.0f);
        const Vec3_s00f68d50* const origin = (const Vec3_s00f68d50*)&g_16c990c;
        Vec4& plane = texture->mTexturePlane;
        texture->mZeroUVLoc = *origin;
        plane.x = direction.x;
        plane.y = direction.y;
        plane.z = direction.z;
        plane.w = 0.0f;
        texture->mDirectionU = *origin;
        texture->mScaleU = 1.0f;
        texture->mDirectionV = *origin;
        texture->mScaleV = 1.0f;

        cSPVector3 corners[4] = { DAT_015b0e10, DAT_015b0e10, DAT_015b0e10, DAT_015b0e10 };
        corners[1].y = (float)target->mHeight;
        corners[2].x = (float)target->mWidth;
        corners[2].y = (float)target->mHeight;
        corners[3].x = (float)target->mWidth;
        ((cTerrainEditor_s00f6_c600*)this)->RenderQuads((const BrushRaw_s00f6_c800*)target, corners, 4, face,
                                                        (const unsigned int*)texInfo, rect, true, flags);
    }
}

struct FacePolys : RibbonPolyVector {
    FacePolys() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~FacePolys() { mAllocator.deallocate(mpBegin, 0); }
};

// @ 0x00f6e120
void BrushCubeSplitter::SplitPolysToCubeFaces(int arg, BrushTarget* target, int numPolys, const SP::cRibbonBrushPoly* polys, int extra)
{
    target->mWidth = 0x200;
    target->mHeight = 0x200;
    target->mDepth = 0x200;

    FacePolys faces[6];
    AABox bounds[6];
    memset(bounds, 0, sizeof(bounds));

    SP::cRibbonBrushPoly out;
    SP::cBrushVertex verts[16];
    for (int p = 0; p < numPolys; p++) {
        for (int face = 0; face < 6; face++) {
            const SP::cRibbonBrushPoly& poly = polys[p];
            int numVerts;
            int count = poly.mNumVertices;
            for (int k = 0; k < count; ++k)
                verts[k] = poly.mVertices[k];
            numVerts = count;
            for (int plane = 0; plane < 4 && numVerts != 0; plane++)
                TerraSmooth((float *)verts, &numVerts, (float *)&gCubeFaceClipPlanes[face][plane]);
            if (numVerts == 0)
                continue;

            out.mNumVertices = numVerts;
            const uint8_t* axes = gCubeFaceAxes[face >> 1];
            float sign = (face & 1) ? -1.0f : 1.0f;
            float signs[3];
            signs[0] = sign;
            signs[1] = 1.0f;
            signs[2] = sign;
            const cSPVector3 scale(signs[axes[0]], signs[axes[1]], signs[axes[2]]);
            float tmp[3];
            for (int v = 0; v < numVerts; v++) {
                const float* from = &verts[v].mPosition.x;
                tmp[axes[0]] = scale.x * *from++;
                tmp[axes[1]] = scale.y * *from++;
                tmp[axes[2]] = scale.z * *from++;
                float inv = 1.0f / tmp[2];
                const cSPVector3 at((tmp[0] * inv + 1.0f) * 0.5f, (tmp[1] * inv + 1.0f) * 0.5f, 0.0f);
                bounds[face].Extend(at);
                SP::cBrushVertex& dst = out.mVertices[v];
                dst.mPosition = cSPVector3((float)target->mWidth * at.x, (float)target->mHeight * at.y, 0.0f);
                dst.mUV = verts[v].mUV;
                dst.mIntensity = verts[v].mIntensity;
            }
            // retail expands cRibbonBrushPoly's implicit copy constructor here, the vertex array's copy loop included
            faces[face].push_back(out);
        }
    }

    for (int face = 0; face < 6; face++) {
        if (!faces[face].empty()) {
            EA::RectT<float> r;
            r.mLeft = bounds[face].mMin.x;
            r.mTop = bounds[face].mMin.y;
            r.mRight = bounds[face].mMax.x;
            r.mBottom = bounds[face].mMax.y;
            RenderFace(&faces[face], face, target, arg, &r, true, extra);
        }
    }
}

// Globals this file owns
float g_c_148f6a0 = 1.5259022e-05f;   // 0x0148f6a0
float g_c_148f6a4 = 0.32156864f;   // 0x0148f6a4
float g_c_148f6a8 = 0.5137255f;   // 0x0148f6a8
Matrix3 DAT_016c9020;   // 0x016c9020
rw::graphics::IndexBuffer* g_indexBufferLarge_s00f6_6050;   // 0x016c9698
rw::graphics::IndexBuffer* g_indexBufferSmall_s00f6_6050;   // 0x016c969c
int g_meshRefCount;   // 0x016c96a0
float g_16c9824[11];   // 0x016c9824
u32 g_16c9898;   // 0x016c9898
float g_16c990c;   // 0x016c990c
float g_16c9910;   // 0x016c9910
float g_16c9914;   // 0x016c9914
extern "C" char g_148e750[] = "Terrain/SWARM_TerrainBrushCreate";   // 0x0148e750

// Globals this file owns.
extern cMapKernel kKernelAdd = {};
extern cMapKernel kKernelLevel = {};
extern cMapKernel kKernelSmooth = {};
extern cMapKernel kKernelMedian = {};
extern cMapKernel kKernelLowPass1 = {};
extern cMapKernel kKernelLowPass2 = {};
extern cMapKernel kKernelLowPass3 = {};
extern cMapKernel kKernelLowPass4 = {};
extern cMapKernel kKernelLowPass5 = {};
extern cMapKernel kKernelHighPass1 = {};
extern cMapKernel kKernelHighPass2 = {};
extern cMapKernel kKernelHighPass3 = {};
extern cMapKernel kKernelHighPass4 = {};
extern cMapKernel kKernelEdge1 = {};
extern cMapKernel kKernelEdge2 = {};
extern cMapKernel kKernelEdge3 = {};
namespace SP { extern float C_1473c70 = 10.0f; extern float C_13f6d90 = 100000.0f; }
extern float g_13fff7c = 0.0f;                  // 0x013fff7c
namespace TE { GateList g_gateList; }                 // 0x015b0e48
extern void* g_015b0e40;                                 // 0x015b0e40
u8 g_16c998c[36];                                     // 0x016c998c
u8 g_16c9858[64];                                     // 0x016c9858
extern cQuat kQuaternionIdentity(0.0f, 0.0f, 0.0f, 1.0f);   // 0x015b0a48
