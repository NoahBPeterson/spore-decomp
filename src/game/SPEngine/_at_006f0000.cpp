#include "SPEngine/FragmentTableStrings.h"
#include "assign_vector.h"
#include "vector_copy.h"
// src/game/SPEngine/_at_006f0000.cpp -- migrated from slice(s) s006ff170, s006fd520, s006fc540, s006f9250, s006f8380, s006f7430, s006f6430, s006f54a0, s006f43e0, s006f3410 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_006f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast

#include "SP/Accessor.h"
#include "assign_vector_range.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/IO/StreamAdapter.h"
#include "game/types.h"
#include "SP/cViewer.h"
#include "EA/Allocator/GlobalOperators.h"
#include "rw/math/fpu/VectorTemplates.h"

// unnamed retail callees and globals (address in the comment)
extern "C" char  g_15342b0;   // 0x15342b0
extern "C" char  g_1619530;   // 0x1619530
#include <math.h>
#include <intrin.h>
#include <new>
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/EmbeddedState.h"
#include "SP/cFilterChain.h"
#include <string.h>
#include <ctype.h>
#include <stdio.h>
struct EAIOStream;
struct cShaderBase_s0077_76f0 {  // defined in SPEngine/_at_00770000.cpp
    bool Read(EAIOStream*, void*, unsigned int);  // 0x00777840
};
struct FragDeclVector {  // defined in SPEngine/SPGraphicsFragmentPS.cpp
    void resize(unsigned int);  // 0x006fc480
};
struct GfxConst {  // defined in SPEngine/_at_00770000.cpp
    void FUN_0077ca20(unsigned int, float, float, float, float);  // 0x0077ca20
};

// ---- items of slice s006f3410 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern "C" char  g_15342b0;   // 0x15342b0
extern "C" char  g_1619530;   // 0x1619530
static inline void** Vt(void* p) { return *(void***)p; }
struct cViewer {
    void f4be0(void* p, int a)
    {
        ((SP::cViewer*)this)->SetRenderTarget(*(const SP::cRenderTargetRectID*)p, a != 0);
    }
};
class cRenderInstanceSet {
public:
    virtual bool OnMessage(int id, int arg);          // slot 0  0x6f3ec0
    virtual void v1();                                // slot 1
    virtual void v2();                                // slot 2
    virtual void v3();                                // slot 3
    virtual void v4();                                // slot 4
    virtual void v5();                                // slot 5
    virtual void v6();                                // slot 6
    virtual void v7();                                // slot 7
    virtual void v8(int count);                       // slot 8
    virtual void v9();                                // slot 9
    virtual void SetColor(int a, const float* rgb, float alpha, int b); // slot 10 0x6f4100
    virtual void v11();                               // slot 11

    char  pad04[0x110 - 0x4];
    float mColorR;       // +0x110
    float mColorG;       // +0x114
    float mColorB;       // +0x118
    float mColorA;       // +0x11c
    int   mRangeBegin;   // +0x120
    int   mRangeEnd;     // +0x124
    char  pad128[0x130 - 0x128];
    unsigned char mFlag130;                             // +0x130
    char  pad131[0x138 - 0x131];
    void* mModelArray;   // +0x138  (array of 2 model pointers)
    char  pad13c[0x154 - 0x13c];
    float mF154;         // +0x154
    char  pad158[0x168 - 0x158];
    void* mRenderer168;  // +0x168
    char  pad16c[0x174 - 0x16c];
    cViewer* mViewer174; // +0x174
    cViewer* mViewer178; // +0x178
    cViewer* mViewer17c; // +0x17c
    cViewer* mViewer180; // +0x180
    char  pad184[0x1a8 - 0x184];
    float mF1a8;         // +0x1a8
    float mF1ac;         // +0x1ac
    float mF1b0;         // +0x1b0
    int   mArr1b4[2];    // +0x1b4
    unsigned char mFlags1bc[12]; // +0x1bc
    float mValues1c8[12];        // +0x1c8

    bool CopyTo174(void* src);
    cViewer* Setup178(void* src);
    cViewer* Setup180(void* src);
    void Tick154(int dt);
    bool IsRangeEmpty() const;
    void GetRange(int* out);
    cViewer* RenderRange(void* src);
    void SetElement(int idx, float value);
    void ClearElements();
    void UpdateEffects(int dt);
};
struct cGraphicsHash {
    void* m0;            // +0x0
    void** mBuckets;     // +0x4
    unsigned int mCount; // +0x8
    void Resize(unsigned int newSize);
};
// ---- items of slice s006f3410 end

// ---- items of slice s006f43e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void cSPMatrix3_Assign(float* self, const float* src)
{
    typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
    ((Matrix33*)self)->Assign(*(const Matrix33*)src);
}
unsigned int ColorRGBAToU32(const float* c);             // 0x004580c0
float g_CameraPosX = 0.0f;   // 0x16194f8 camera position x
float g_CameraPosY = 0.0f;   // 0x16194fc camera position y
float g_CameraPosZ = 0.0f;   // 0x1619500 camera position z
extern float g_CameraMat3[9]; // 0x1619638 camera orientation, row-major Matrix33
extern "C" float DAT_01485720;   // 0x1485720  _HK_REAL_ONE = 1.0f
float kByteToUnitFloat = 0.003921569f;   // 1/255, converts a color byte to 0..1
extern float g_1470f1c;   // 0x1470f1c  2.0f
float g_16077c4 = 0.0f;   // 0x16077c4  (small int bit pattern, treated as float)
float g_16077c8 = 0.0f;   // 0x16077c8  (small int bit pattern, treated as float)
extern "C" unsigned g_16f9230;    // 0x16f9230
extern "C" unsigned g_16f922c;    // 0x16f922c
extern "C" unsigned int g_16f9218;
extern "C" unsigned g_16f9200 = 0;    // 0x16f9200
extern int gRS_Mode;
extern "C" unsigned g_16fa38c;    // 0x16fa38c  render-state dirty flags
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }
void  __cdecl FUN_007c40f0(void* a, void* b);      // 0x007c40f0
extern "C" char  __cdecl FUN_006ddcc0(int a, int b, void* c, void* d) throw(...);
void  __cdecl FUN_006ddd10(int a, void* b);
void  __cdecl FUN_00921440(void* out, unsigned a, unsigned b, int c);
void* __cdecl FUN_011f1120();
static inline void* CallSlot0(void* p, int slot) {
    return ((void* (__thiscall*)(void*))Vt(p)[slot])(p);
}
struct cImageHost {
    void GetImageResource(void* r);      // 0x576650
};
struct VecBase {
    void*  mpBegin;        // +0x00
    void*  mpEnd;          // +0x04
    void*  mpCapacityEnd;  // +0x08
    void*  mnSize;         // +0x0c
    void DestroyRange(void** first, void** last);   // 0x0070f520
};
struct HashtableHead {
    char     mHead[4];        // +0x00
    void**   mpBucketArray;   // +0x04
    unsigned mnBucketCount;   // +0x08
    unsigned mnElementCount;  // +0x0c
};
struct WideHashtable : HashtableHead {
    void DoFreeNodes(void** array, unsigned count);   // 0x00693230
};
struct ResourceHashtable : HashtableHead {
    void DoFreeNodes(void** array, unsigned count);   // 0x007611f0
};
struct CamVec { float x, y, z; float w; };   // 4 floats; w doubles as the homogeneous term
static void Camera_FetchPositions(CamVec* pos, float* light) {
    pos->x = g_CameraPosX;
    pos->y = g_CameraPosY;
    pos->z = g_CameraPosZ;
    pos->w = 0.0f;

    float mat[9];
    cSPMatrix3_Assign(mat, g_CameraMat3);
    for (int i = 0; i < 9; ++i) mat[i] = g_CameraMat3[i];

    pos->x = g_CameraPosX;
    pos->y = g_CameraPosY;
    pos->z = g_CameraPosZ;
    pos->w = DAT_01485720;

    void* app = SP::App();
    void* a2 = CallSlot0(app, 0x50 / 4);
    (*(void (__thiscall**)(void*, CamVec*))(Vt(a2)[0x1c / 4]))(a2, pos);
    FUN_007c40f0(pos, 0);

    void* lm = SP::LightingManager();
    (*(void (__thiscall**)(void*, float*))(Vt(lm)[0x24 / 4]))(lm, light);
}
// ---- items of slice s006f43e0 end

// ---- items of slice s006f54a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  __cdecl operator_delete_(void* p);
void  __cdecl FUN_00ac4440(int a, int b, int c);
extern "C" void  __cdecl CopyPairs_00714bc0(void** a, int b, int c, int d, int e) throw(...);
struct cColorCtx {
    char pad0[0x10];
    unsigned char* mRGB;   // +0x10
    char pad14[0x28 - 0x14];
    float* mColors;        // +0x28
    char pad2c[0x3c - 0x2c];
    char*  mTbl;           // +0x3c
};
struct Vec4f;
struct cBlob {
    void F77ca20v(int a, Vec4f v);       // same function, Vec4 passed by value
};
struct RKey { unsigned lo, hi; };
struct Vec4f {
    float x, y, z, w;
    Vec4f(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4f(const Vec4f& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct EmbState {                             // rw::graphics::EmbeddedState
    char pad0[0x10];
    unsigned char mDirty;                     // +0x10
    void SetRaster(int slot, void* raster);   // 0x011ee6b0
};
struct HtNode { void* mpNext; int mIdx; int mIdx2; };
struct HtIter { HtNode* mpNode; void* mpBucket; };
struct HtU16 {                                // hashtable keyed by a 16-bit id
    int mpad0;
    HtNode** mpBuckets;                       // +4
    unsigned mnBuckets;                       // +8
    HtIter* find(HtIter* out, const unsigned* key);   // 0x00892970
};
struct HtKey64 {                              // hashtable keyed by a 64-bit RKey
    int mpad0;
    HtNode** mpBuckets;
    unsigned mnBuckets;
    HtIter* find(HtIter* out, const void* key);        // 0x00a7bf40
};
struct TexRef {
    void* mpRaster;                           // +0
    unsigned mFlags;                          // +4
    void* GetRaster();                        // 0x0046f260
};
struct cStateObj {                            // per-state resource record (0x7c+ bytes)
    char pad0[8];
    unsigned short mDefaultKey;               // +0x08 (index into mKeys, 0xffff = none)
    HtU16 mById;                              // +0x0c
    char pad18[0x2c - 0x18];
    HtKey64 mByKey;                           // +0x2c
    char pad38[0x4c - 0x38];
    RKey* mKeys;                              // +0x4c
    char pad50[0x60 - 0x50];
    unsigned char* mSeen;                     // +0x60
    char pad64[0x74 - 0x64];
    unsigned char mKindSeen[4];               // +0x74
    TexRef** mTex;                            // +0x78
};
struct cColorRow {
    float x, y, z;
    cColorRow(const cColorRow& other) : x(other.x), y(other.y), z(other.z) {}
};
struct cState {
    char pad00[0x10];
    char pad10[0x28 - 0x10];
    float* mColors;        // +0x28
    char pad2c[0x3c - 0x2c];
    char* mTbl;            // +0x3c
    char pad40[0x110 - 0x40];
    float mV[4];           // +0x110
    char pad120[0x138 - 0x120];
    cStateObj** mObjs;     // +0x138
    char pad13c[0x164 - 0x13c];
    void* mp164;           // +0x164
    void* mp168;           // +0x168

    void F54a0(unsigned __int64 flags, int a3, int a4, int a5, int a6, int a7, int a8, short a9);
    void W5f80(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7);
    void W6060(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7);
    void W60f0(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7);
    void W6180(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7);
    void W6270(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7);
};
static inline void BlobCall(cState* self, int a, float b, float c, float d, float e) {
    ((GfxConst*)((char*)self + 0x10))->FUN_0077ca20(a, b, c, d, e);
}
using EA::Text::AnalysisInfo;
AnalysisInfo* CopyAnalysisRange(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);  // 0x00b84c80
VectorCopy::CopyIterator<AnalysisInfo> ConstructAnalysisRange(VectorCopy::CopyIterator<AnalysisInfo> first, VectorCopy::CopyIterator<AnalysisInfo> last, VectorCopy::CopyIterator<AnalysisInfo> dest, VectorCopy::Tag);  // 0x00951740
struct Vec0C {
    AnalysisInfo* mpBegin;
    AnalysisInfo* mpEnd;
    AnalysisInfo* mpCapacity;
    AnalysisInfo* AllocCopy(unsigned n, AnalysisInfo* first, AnalysisInfo* last);   // 0x006f4f30
    Vec0C& Assign(const Vec0C* src);
};
struct Elem8 { unsigned d[2]; };   // Text::GlyphInfo, 8 bytes
struct Vec8 {
    Elem8* mpBegin;
    Elem8* mpEnd;
    Elem8* mpCapacity;
    Elem8* AllocCopy(unsigned n, Elem8* first, Elem8* last);   // 0x006f4f90
    Vec8& Assign(const Vec8* x);
};
// ---- items of slice s006f54a0 end

// ---- items of slice s006f6430 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cHashtable {
    void FreeNodes(void* b, void* e);
};
void  __cdecl operator_delete_(void* p) throw();
struct cVecU16 {
    unsigned short* begin;   // +0
    unsigned short* end;     // +4
    unsigned short* cap;     // +8
    void Insert(unsigned short* pos, const unsigned short& val);   // 0x6f5bc0
    void push_back(const unsigned short& v);
};
struct cHNode { unsigned short first; int second; cHNode* mpNext; };
struct cHIter {
    cHNode* mpNode; cHNode** mpBucket;
    cHIter() {}
    cHIter(const cHIter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};
struct cHPair { unsigned short first; int second; };
struct cHInsertResult { cHIter first; bool second; };
struct cTrue { cTrue() {} };
struct cHashMap16 {
    int pad0;
    cHNode** mpBucketArray;     // +4
    unsigned mnBucketCount;     // +8
    cHIter find(const unsigned short& k);                                           // 0x892970
    cHInsertResult DoInsertValue(const cHPair& v, cTrue);                    // 0x6f4ff0
    int& Subscript(const unsigned short& k);       // operator[] (named so the checker can find it)
};
struct cShConstBlock {
};
struct cVec3 {
    float x, y, z;
    cVec3(float a, float b, float c) : x(a), y(b), z(c) {}
    cVec3(const cVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cTables {                 // arg1 of the wrappers: lookup tables
    int pad0[10];
    float* floats;               // +0x28
    int pad1[4];
    cVec3* vec3s;                // +0x3c
    int pad2[4];
    float* vec2s;                // +0x50
    int pad3[4];
    float* vec2b;                // +0x64
};
struct cDesc {                   // arg2: descriptor, +0x10 -> byte array of table indices
    int pad0[4];
    unsigned char* idx;          // +0x10
};
struct cState_s006f_6430 {
    int pad0[4];
    cShConstBlock sh;            // +0x10 (embedded; the block's address is this+0x10)
    char pad1[0x170 - 0x14];
    float f170;                  // +0x170
    char pad2[0x188 - 0x174];
    float f188, f18c, f190;      // +0x188
    void ColorBE(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7);
    void ColorDC(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7);
    void W6f6c30(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7);  // 0x006f6c30 (cState::W6f6c30)
    void W6f6f40(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7);  // 0x006f6f40 (cState::W6f6f40)
    void W6f71f0(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7);  // 0x006f71f0 (cState::W6f71f0)
    float GetDist();             // 0x6f4580
    void F54a0(unsigned long long flags, int p3, int p4, int p5, void* ptr, int count, int p6, int p7);  // 0x6f54a0
};
struct cByteVec {
    unsigned char* mpBegin;   // +0
    unsigned char* mpEnd;     // +4
    unsigned char* mpCap;     // +8
    unsigned char* DoAllocateAndCopy(unsigned n, const unsigned char* f, const unsigned char* l);   // 0x426950
    void DoInsertValue(unsigned char* pos, const unsigned char& v);                                  // 0x426730
    cByteVec& Assign(const cByteVec& x);           // operator= (named so the checker can find it)
    void erase(unsigned char* first, unsigned char* last) {
        memcpy(first, last, mpEnd - last);
        mpEnd -= (last - first);
    }
    void push_back(unsigned char v) {
        if (mpEnd < mpCap) { unsigned char* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};
// ---- items of slice s006f6430 end

// ---- items of slice s006f7430 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cVecBool {
    void Assign(void* src);   // 0x6f6770
};
struct HtIter_s006f_7430 { void* node; void** bucket; };
struct KeyHashtable {
    char     pad[4];
    void**   mpBuckets;     // +0x04
    unsigned mBucketCount;  // +0x08
    HtIter_s006f_7430* find(HtIter_s006f_7430* out, const unsigned short* key);   // 0x892970
};
struct ResRef {
    void* mp;
    ~ResRef();   // 0x576620
};
struct ResRefVec {
    ResRef* mpBegin;
    ResRef* mpEnd;
    void push_back(const ResRef& r);   // 0x420660
};
struct ResKey { unsigned lo, hi; };
struct KeyIndexMap {
    int* operator[](const ResKey& key);   // 0x6f6630
};
struct cFilterChain2 {
    char         pad0[0xc];
    KeyHashtable mTable;     // +0x0c
    char         pad1[0x14];
    KeyIndexMap  mIndex;     // +0x2c
    char         pad2[0x4b];
    ResRefVec    mRefs;      // +0x78

    bool __thiscall TryA(ResKey key, ResRef* out);   // 0x6f4500
    bool __thiscall TryB(ResKey key, ResRef* out);   // 0x6f44c0
    bool Resolve(ResKey key);                        // 0x6f8260
};
// ---- items of slice s006f7430 end

// ---- items of slice s006f8380 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_140b798[];
extern "C" char g_140b7a8[];
extern "C" char g_140b7b8[];
extern float g1619524, g1619528, g161952c;
extern float g13f1160, g1477fbc, g1485720, g1485544;
extern float g1534250, g1534254, g1534258;
#pragma intrinsic(_ReadWriteBarrier)
class cShaderDataCustom {
public:
  char pad[0x100];
  void Init();  // 0x0077d170
};
struct FilterElem28 {
  uint8_t  mFlags;      // +0x00
  uint8_t  mDest;       // +0x01
  uint8_t  pad02[6];    // +0x02
  uint32_t mSourceLo;   // +0x08
  uint32_t mSourceHi;   // +0x0c
  uint8_t* mBufBegin;   // +0x10
  uint8_t* mBufEnd;     // +0x14
  uint8_t* mBufCap;     // +0x18
  uint32_t mTail[3];    // +0x1c, 0x28-byte stride
};
struct FilterDesc78 {
  FilterElem28* mBegin;     // +0x00
  FilterElem28* mEnd;       // +0x04
  uint8_t  pad08[0xc];      // +0x08
  int32_t* mScaleTable;     // +0x14  (8-byte entries, biased backward by 0x100)
  uint8_t  pad18[0x10];     // +0x18
  float*   mStrengthTable;  // +0x28
  uint8_t  pad2c[0x38];     // +0x2c
  int32_t* mTextureTable;   // +0x64  (8-byte entries)
  uint8_t  pad68[0x10];     // +0x68
  void Destroy();           // va 006f66d0
};
class cViewer_s006f_8380;
class cViewer_s006f_8380 {
public:
  bool Copy(cViewer_s006f_8380* src, bool a, bool b);  // va 007c50b0 0x007c50b0
  void ApplyFrustum(float a, float b);      // va 007c4ad0
};
struct Vec3 {  // the colour type of cFilterChain in SPGraphicsFilterChain.cpp, which calls SetupState
  float x, y, z;
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
class cFilterChain {
public:
  void*  vtbl0;                 // +0x000
  void*  vtbl1;                 // +0x004
  void*  vtbl2;                 // +0x008
  int32_t m00c;                 // +0x00c
  cShaderDataCustom mCustomSD;  // +0x010
  float  m110, m114, m118;      // +0x110
  float  m11c;                  // +0x11c
  uint8_t* mDescBegin;          // +0x120
  uint8_t* mDescEnd;            // +0x124
  uint8_t* mDescCap;            // +0x128
  uint8_t pad12c[8];            // +0x12c
  uint8_t m134;                 // +0x134
  uint8_t pad135[3];            // +0x135
  void**  mTexBegin;            // +0x138
  void**  mTexEnd;              // +0x13c
  void**  mTexCap;              // +0x140
  uint8_t pad144[8];            // +0x144
  float  m14c, m150, m154, m158, m15c, m160;
  uint8_t pad164[0xc];          // +0x164
  float  m170;                  // +0x170
  uint8_t pad174[8];            // +0x174
  cViewer_s006f_8380* mViewer;             // +0x17c
  uint8_t pad180[4];            // +0x180
  uint8_t m184;                 // +0x184
  uint8_t pad185[3];            // +0x185
  float  m188, m18c, m190, m194, m198, m19c, m1a0;
  uint8_t m1a4;                 // +0x1a4
  uint8_t pad1a5[3];            // +0x1a5
  float  m1a8, m1ac, m1b0;
  int32_t mIndex[17];           // +0x1b4
  uint8_t m1f8;                 // +0x1f8
  uint8_t pad1f9[3];            // +0x1f9
  uint8_t* mBitsBegin;          // +0x1fc
  uint8_t* mBitsEnd;            // +0x200
  uint8_t* mBitsCap;            // +0x204
  uint8_t pad208[8];            // +0x208
  uint16_t* mArrBegin;          // +0x210
  uint16_t* mArrEnd;            // +0x214
  uint16_t* mArrCap;            // +0x218
  uint8_t pad21c[8];            // +0x21c
  int32_t m224;                 // +0x224

  cFilterChain();
  ~cFilterChain();

  // thiscall callees (bodies live elsewhere in the binary).
  void Op0(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f6c30
  void Op1(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f5f80
  void Op2(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f6f40
  void Op3(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f71f0
  void Op4(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f6060
  void Op5(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f60f0
  void Op6(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f6180
  void Op7(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f6270
  void Op8(void* d, void* e, int a, int b, int c, int viewer, int p5);   // va 006f7430
  void Op12(void* d, void* e, int a, int b, int c, int viewer, int p5);  // va 006f6430
  void Op13(void* d, void* e, int a, int b, int c, int viewer, int p5);  // va 006f7680
  void Op15(void* d, void* e, int a, int b, int c, int viewer, int p5);  // va 006f6500
  void Op16(void* d, void* e, int a, int b, int c, int viewer, int p5);  // va 006f79a0
  void Op17(void* d, void* e, int a, int b, int c, int viewer, int p5);  // va 006f7f70
  void OpBig(int a0, int a1, int a, int b, int c, int a5, int a6, int viewer, int p5); // va 006f54a0
  void SetupState(rw::graphics::EmbeddedState* state, int, Vec3 color, float alpha);  // va 006f4b90
  void RemoveAt(int idx);
  void ApplyFilters(FilterDesc78* d, uint16_t count, int* p4, int p5);
    public: void AddFilterChain(int, int*);  // 0x006f9250
};
static inline void FreeGuarded(void* p) {
  if (p != 0 && *((int*)p - 1) != 0) ::operator delete[](p);
}
// ---- items of slice s006f8380 end

// ---- items of slice s006f9250 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl EASTL_deallocate_(void* p);            // 0x00f47380 (allocator free)
struct Elem14 { char pad[0x14]; Elem14& operator=(const Elem14&); ~Elem14(); };
struct Elem78 {
  Elem14 m0, m1, m2, m3, m4, m5;
  Elem78& operator=(const Elem78&);
};
struct Vec78 {
  Elem78* begin;
  Elem78* end;
  Elem78* cap;
  Elem78* erase(Elem78* first, Elem78* last);  // 0x006f9a50
};
struct EvChain {
  char pad0[0x120];
  void* m120;         // +0x120
  void* m124;         // +0x124
  char pad128[0xc];
  uint8_t m134;       // +0x134
  char pad135[0xEF];
  int m224;           // +0x224
  void Notify(int a0, int a1, int a2, int a3);  // 0x006f94b0
};
void* EASTL_allocate_(unsigned n, const char* name, int flags, int dbg, const char* file, int line); // 0x00f473a0
struct Vec28 {
  FilterElem28* begin;   // +0
  FilterElem28* end;     // +4
  FilterElem28* cap;     // +8
  void* alloc[2];                   // +0xc
  Vec28& operator=(const Vec28&);                      // 0x006f9730

  typedef VectorAssignment::OutputIterator<FilterElem28> CopyResult;
  FilterElem28* AllocateAndCopy(unsigned n, FilterElem28* first, FilterElem28* last); // 0x006f9430
  void DestroyRange(FilterElem28* first, FilterElem28* last); // 0x006f5170
  static void Free(void* data); // 0x00f47380
  static FilterElem28* Copy(FilterElem28* first, FilterElem28* last, FilterElem28* dest); // 0x006f8140
  static CopyResult* UninitializedCopy(CopyResult* out, FilterElem28* first, FilterElem28* last,
                                       FilterElem28* dest, VectorAssignment::CopyTag); // 0x006f8710
};
extern "C" void* __cdecl CopyFilterRange_s006f_9250(void** dst, const void* first, const void* last, void* result, void* extra); // 0x6f8710
struct Vec8_s006f_9250 {                                          // generic 8-byte-element vector
  void* begin; void* end; void* cap;
  void* alloc[2];
  void assign(const Vec8_s006f_9250& src);                        // reserve + memmove
  Vec8_s006f_9250* Init(unsigned n, const void* allocator);       // 0x00799d00
};
struct Vec12 {                                          // 12-byte-element vector
  void* begin; void* end; void* cap;
  void* alloc[2];
  Vec12* Assign(const Vec12& src);                      // 0x006f50f0
};
struct Vec4 {                                           // 4-byte-element vector
  void* begin; void* end; void* cap;
  void* alloc[2];
  Vec4* Init(unsigned n, const void* allocator);        // 0x004aa350
};
struct FilterDesc {                                     // the 0x78-byte descriptor
  Vec28  v00;   // +0x00  (vector<FilterElem28>)
  Vec8_s006f_9250   v14;   // +0x14  (8-byte elements)
  Vec4   v28;   // +0x28  (4-byte elements)
  Vec12  v3c;   // +0x3c  (12-byte elements)
  Vec8_s006f_9250   v50;   // +0x50  (8-byte elements)
  Vec8_s006f_9250   v64;   // +0x64  (8-byte elements)

  void AssignDescA(const FilterDesc* src);             // 0x006f9520
  void AssignDescB(const FilterDesc* src);             // 0x006f95e0
};
extern "C" void* __cdecl copy8(void** outEnd, const void* first, const void* last, void* dst, void* endValue) throw(...); // 0x0076ffd0
void* __cdecl CopyElems8f(void** outEnd, const void* first, const void* last, void* dst, void* endValue); // 0x00714bc0
struct CFilterChain {
  char pad0[0x120];
  Vec78* m120;             // +0x120  vector<0x78-byte filter records> begin
  Vec78* m124;             // +0x124  end
  char pad128[0x8];
  void* m130;              // +0x130
  char pad134[4];
  void** m138;             // +0x138  texture-object table (2 entries)
  char pad13c[0x38];
  int m174;                // +0x174
  int m178;                // +0x178
  int m17c;                // +0x17c
  int m180;                // +0x180
  char pad184[0x74];
  uint8_t m1f8;            // +0x1f8
  char pad1f9[3];
  uint8_t* m1fc;           // +0x1fc  vector<bool> begin
  uint8_t* m200;           // +0x200  end
  uint8_t* m204;           // +0x204  cap
  char pad208[8];
  uint16_t* m210;          // +0x210  vector<u16> begin
  uint16_t* m214;          // +0x214  end
  uint16_t* m218;          // +0x218  cap
  int mIndex[17];          // +0x1b4  (overlaps the block above; per-filter state)
  int m224;                // +0x224

  bool AddFilterChain(int a, int b);            // 0x006f9250
  void Notify2(int a, int b);                   // 0x006f9ac0
  void Shutdown();                              // 0x006f9cf0
  void Notify3(int a, int* out, unsigned short c); // 0x006f9e20
  void ApplyFilters(FilterDesc* d, uint16_t count, int* p4, int p5); // 0x006f8380
  void SubSF(int a, int b);                     // 0x006f9c70
};
struct Vec78Ins { Elem78* begin; Elem78* end; Elem78* cap; };
Elem78* __cdecl CopyRange78(Elem78* dst, const Elem78* first, const Elem78* last);   // 0x006f9880
Elem78* __cdecl AssignRange78(Elem78* dst, const Elem78* first, const Elem78* last); // 0x006f8100
Elem78* __cdecl CopyBackward78(Elem78* dstEnd, const Elem78* first, const Elem78* last); // 0x006f99e0
void  __cdecl Destroy78(Elem78* first, Elem78* last);                                // 0x006f5170
// ---- items of slice s006f9250 end

// ---- items of slice s006fc540 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* FUN_00847ff0(void*, void*, void*);                      // 0x00847ff0 range move
extern "C" void  FUN_006fd220(void*, unsigned, const void*);             // 0x006fd220 construct range
extern "C" void  FUN_006fd170(void*, void*, void*, void*, void*);        // 0x006fd170
extern "C" void  FUN_006fd250(void*, void*, void*);                      // 0x006fd250
extern "C" void  FUN_006fd140(void*, void*, void*);                      // 0x006fd140
struct IO;
extern "C" IO* IOPut(IO* io, const void* p, int n);          // operator<<
extern "C" IO* IOGetB(IO* io, const void* p, int n);         // byte read
extern "C" IO* IOWriteU16(IO* io, const uint16_t* p, int n, int f);
extern "C" IO* IOWriteU32(IO* io, const uint32_t* p, int n, int f);
extern "C" IO* IOGet16(IO* io, const void* p, int n, int f);
extern "C" IO* IOGet32(IO* io, const void* p, int n, int f);
struct IO {
  IO* Put(uint8_t v)  { return IOPut(this, &v, 1); }
  IO* Put(uint16_t v) { return IOWriteU16(this, &v, 1, 0); }
  IO* Put(uint32_t v) { return IOWriteU32(this, &v, 1, 0); }
  IO* Get(uint8_t& v)  { return IOGetB(this, &v, 1); }
  IO* Get(uint16_t& v) { return IOGet16(this, &v, 1, 0); }
  IO* Get(uint32_t& v) { return IOGet32(this, &v, 1, 0); }
};
struct FragRec {
  uint8_t  pad0;
  uint8_t  m1;    // +1
  uint16_t m2;    // +2
  uint16_t m4;    // +4
  uint16_t m6;    // +6
  uint32_t m8;    // +8
  uint32_t mc;    // +0xc
  uint32_t m10;   // +0x10
  uint32_t m14;   // +0x14
  uint8_t  m18;   // +0x18
  bool Write(IO* io);                     // 0x006fceb0
  bool Read(IO* io, uint32_t version);    // 0x006fcdc0
};
struct Vec25 {
  FragRec* mpBegin;                                        // +0x00
  FragRec* mpEnd;                                          // +0x04
  FragRec* mpCap;                                          // +0x08
  void set_capacity(unsigned n);                           // 0x006fc540
  void insert_moved(void* pos, unsigned n, const void* src); // 0x006fd330
};
// ---- items of slice s006fc540 end

// ---- items of slice s006fd520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*  g_device;            // 0x16f89d0  rw::graphics::ActiveState::m_d3d9Device
extern unsigned int g_softStateUpdated;  // 0x16f9110
extern unsigned int g_samplerDelta[];    // 0x16f8cb0
extern int    g_samplerShadow[];         // 0x16f8d08
struct CellVector {
    void erase(void* first, void* last);  // 0x00d73090
};
void  __cdecl FUN_006fd990(void* self);
struct Vec1c {
    char* begin;   // +0x00
    char* end;     // +0x04
    int Size() const { return (int)((end - begin) / 0x1c); }
    void Resize(unsigned n);
};
struct Elem1c {
    unsigned char a;      // +0x00
    unsigned char b;      // +0x01
    unsigned short c;     // +0x02
    unsigned short d;     // +0x04
    unsigned short e;     // +0x06
    unsigned int  f;      // +0x08
    unsigned int  g;      // +0x0c
    unsigned int  h;      // +0x10
    unsigned int  i;      // +0x14
    unsigned char stream; // +0x18
    Elem1c() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0), i(0) {}
    // cVertDecl::WriteBinary (0x006fcdc0): emits the leading name byte(s) of
    // this declaration element plus its stream field into `stream`.
    void WriteBinary(EA::IO::IStream* stream, void* arg);
};
struct StreamCtx {
    char pad00[0x48];
    // two arrays of 0x14-byte vertex-declaration vectors (ElementVec), at
    // +0x48 and +0x188; each holds 0x1c-byte cVertDecl elements.
    bool ReadDecls(EA::IO::IStream* stream, unsigned flag, void* arg);
};
// ---- items of slice s006fd520 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern "C" int __cdecl CommitGraphicsState() throw(...);  // 0x006fd7d0 (stays in the slice: not this object's)

// ---- items of slice s006ff170 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];
extern "C" char g_1667bad[];
extern char*      g_vs_begin;      // 0x1628c20
char* g_vs_end = 0;        // 0x1628c24
extern "C" void __cdecl FUN_00777720(void* p, unsigned n, void* out) throw(...);
extern "C" unsigned __cdecl FUN_00777740(void* p) throw(...);
struct FragElem {                   // 0x1c
    char*    mpBegin;               // +0x00
    char*    mpEnd;                 // +0x04
    char*    mpCap;                 // +0x08
    unsigned mField0C;              // +0x0c
    unsigned short mField10;        // +0x10
    unsigned short mField12;        // +0x12
    unsigned short mField14;        // +0x14
    unsigned short mField16;        // +0x16
    unsigned mField18;              // +0x18
};
struct VsRecord {                   // 0x130
    unsigned char mBlob[0x20];      // +0x00 opaque 0x20-byte block
    void*         mpShader;         // +0x20 vertex-shader object (0x777720 / 0x777740)
    unsigned      mField24;         // +0x24
    int           mCount;           // +0x28
    FragElem*     mpElems[0x20];    // +0x2c
    unsigned      mFieldAC[0x20];   // +0xac
    int           mField12C;        // +0x12c
};
struct VecU8 {
    unsigned char* mpBegin;         // +0x00
    unsigned char* mpEnd;           // +0x04
    unsigned char* mpCap;           // +0x08
    unsigned char* erase(unsigned char* first, unsigned char* last) {
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd -= last - first;
        return first;
    }
    void DoInsertValues(unsigned char* pos, unsigned n, const unsigned char& value);   // 0x004c10e0
    void resize(unsigned n) {
        unsigned size = (unsigned)(mpEnd - mpBegin);
        if (n <= size) {
            erase(mpBegin + n, mpEnd);
        } else {
            unsigned char v = 0;
            DoInsertValues(mpEnd, n - size, v);
        }
    }
    ~VecU8() {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};
struct EStr {                       // 0x10 eastl::basic_string<char>
    char* mpBegin;                  // +0x00
    char* mpEnd;                    // +0x04
    char* mpCap;                    // +0x08
    int   mField0C;                 // +0x0c
    void append(unsigned n, char c);   // 0x0047bf30 eastl::basic_string::append
    // eastl::basic_string::resize(n, 0), inlined: shrink in place, else grow by appending.
    void resize(unsigned n) {
        unsigned size = (unsigned)(mpEnd - mpBegin);
        if (n < size) {
            char* ne = mpBegin + n;
            if (ne != mpEnd) {
                memmove(ne, mpEnd, 1);
                mpEnd = ne;
            }
        } else if (size < n) {
            append(n - size, 0);
        }
    }
};
struct CFragDeclBase {              // 0x1c element of the record's region vector
    EStr           mName;           // +0x00
    unsigned short mField10;        // +0x10
    unsigned short mField12;        // +0x12
    unsigned short mField14;        // +0x14
    unsigned short mField16;        // +0x16
    int32_t        mField18;        // +0x18
};
struct RegionVec {                  // 0x14
    CFragDeclBase* mpBegin;         // +0x00
    CFragDeclBase* mpEnd;           // +0x04
    CFragDeclBase* mpCap;           // +0x08
    int            mField0C;        // +0x0c
    int            mField10;        // +0x10
};
struct VsTableRec {                 // 0x44 SP::cVertexFragmentInfo
    int32_t     mField00;           // +0x00
    EStr        mName;              // +0x04
    EStr        mUniform;           // +0x14
    RegionVec   mRegions;           // +0x24
    int32_t     mField38;           // +0x38
    int32_t     mField3C;           // +0x3c
    unsigned char mField40;         // +0x40
    unsigned char mField41;         // +0x41
    unsigned char mField42;         // +0x42
    unsigned char mPad43;           // +0x43
};
extern VsTableRec g_fragTable[0x100];   // 0x1624710
struct VertexCtx {
    void SubClip(float d);
    int  TestClip1(const float* a, const float* b);
    int  TestClip2(const float* p, float t);
};
// ---- items of slice s006ff170 end

// ---- migrated from slice s006f1770 (SP::cEffectsRenderer helpers) ------------
unsigned int EffectsResources(void);                                                  // 0x0067ddf0
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned* position, const unsigned& value);                     // 0x004558a0
};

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
    HtIterB findA(const Key8& key);                                     // 0x00a7bf40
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
Node10_s006f20a0::Node10_s006f20a0(const Node10_s006f20a0& src)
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

template<class T>
struct evec2 {
    T* mpBegin; T* mpEnd; T* mpCapacity; char mAllocator[4];
    void push_back(const T& v) { if (mpEnd < mpCapacity) ::new(mpEnd++) T(v); else DoInsertValue(mpEnd, v); }
    void DoInsertValue(T* pos, const T& v) { ((SpUIntVector*)this)->DoInsertValue((unsigned*)pos, *(const unsigned*)&v); }
};
struct Owner23d0 {
    char pad0[0x60];
    IVt** mpAt60;    // +0x60
    IVt** mpAt64;    // +0x64
    char pad1[0x74 - 0x68];
    evec2<int> mVec74;   // +0x74
    __declspec(noinline) void Remove(int index);
};

struct BucketNode {
    unsigned mKey;                     // +0x00
    unsigned mValue;                   // +0x04
    RefObjA* mpRef;                    // +0x08
    BucketNode* mpNext;                // +0x0c
};
__declspec(noinline) void __stdcall FreeBucketList2(BucketNode** table, unsigned int count);
__declspec(noinline) void __cdecl AssignByKey(unsigned key, ResSub* value);
struct ResOwnerB {
    char pad[0xa8];
    HtTableB mTable;
    ResSub** FindOrInsert(const Key8* k) { return mTable.FindOrInsert(k); }
};
static __forceinline ResSub** LookupSlotByKey(unsigned key)
{
    Key8Bits kb;
    kb.q = (unsigned long long)key | ((unsigned long long)gKeyHigh << 32);
    ResOwnerB* owner = (ResOwnerB*)EffectsResources();
    return owner->FindOrInsert(&kb.k);
}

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

// ---- 0x006f23d0 -------------------------------------------------------------
// @ 0x006f23d0
void Owner23d0::Remove(int index)
{
    int i = index;
    if (i < 0)
        return;
    if (i >= (int)(mpAt64 - mpAt60))
        return;
    evec2<int>* v = &mVec74;
    if (v->mpEnd < v->mpCapacity) {
        ::new(v->mpEnd++) int(i);
    } else {
        v->DoInsertValue(v->mpEnd, index);
        i = index;
    }
    mpAt60[i]->v3();
    mpAt60[i] = 0;
}

// ---- 0x006f2430 -------------------------------------------------------------
// @ 0x006f2430
void __stdcall FreeBucketList2(BucketNode** table, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i)
    {
        BucketNode* n = table[i];
        while (n)
        {
            BucketNode* cur = n;
            n = n->mpNext;
            if (cur->mpRef)
            {
                RefObjA* p = cur->mpRef;
                long refs = _InterlockedDecrement(&p->mRefCount);
                if (refs == 0)
                {
                    _InterlockedExchange(&p->mRefCount, 1);
                    if (p) p->Destroy(1);
                }
            }
            ::operator delete[](cur);
        }
        table[i] = 0;
    }
}

// ---- 0x006f24a0 -------------------------------------------------------------
// @ 0x006f24a0
void __cdecl AssignByKey(unsigned key, ResSub* value)
{
    ResSub** slot = LookupSlotByKey(key);
    ResSub* old = *slot;
    if (value != old)
    {
        if (value)
            value->s0();
        *slot = value;
        if (old)
            return old->s1();
    }
}

// ---- 0x006f2620 -------------------------------------------------------------
// @ 0x006f2620
bool EffectsRenderer::ClearAll()
{
    int n = (int)(mObjVec.end - mObjVec.begin);
    for (int i = 0; i < n; ++i)
    {
        if (mObjVec.begin[i])
            mObjVec.begin[i]->s3();
    }
    mObjVec.clear();
    mFreeVec.clear();

    HtTable* t = &mTable88;
    t->FreeBuckets((unsigned)t->mBuckets, t->mBucketCount);
    t->mElementCount = 0;

    Model5c* m = mpModel;
    if (m)
    {
        BigVt* p6c = m->mp6c;
        m->mp5c = 0;
        m->mp60 = 0;
        m->mp64 = 0;
        m->mp68 = 0;
        if (p6c)
        {
            p6c->b7();
            BigVt* p6cNow = m->mp6c;
            if (p6cNow)
            {
                SubVt* sub = (SubVt*)((char*)p6cNow + 4);
                m->mp6c = 0;
                sub->u1();
            }
        }
        Model5c* model = mpModel;
        if (model)
        {
            mpModel = 0;
            model->c1();
        }
    }
    mpManager = 0;
    mpField54 = 0;
    mpMaterial = 0;
    return true;
}

} // namespace port_006f1770

// ---- migrated from slice s006f1770, port_006f2510 (hashed map operator[]) ----
// ---------------------------------------------------------------------------
// 0x006f2510: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006f2510 {
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern "C" long __cdecl _InterlockedDecrement(volatile long* p);
extern "C" long __cdecl _InterlockedIncrement(volatile long* p);
extern "C" long __cdecl _InterlockedExchange(volatile long* p, long n);
#pragma intrinsic(_InterlockedDecrement, _InterlockedIncrement, _InterlockedExchange)
struct Counted {
    virtual void* Destroy(unsigned nFlags);
    volatile long mnRefCount;       // +0x04
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release()
    {
        const long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            Destroy(1);
        }
    }
};
struct CountedPtr {
    Counted* mpObject;
    CountedPtr(Counted* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    CountedPtr(const CountedPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CountedPtr() { if (mpObject) mpObject->Release(); }
};
struct Value {
    int        mnData0;
    CountedPtr mpObject;            // +0x04
    Value() : mnData0(0) {}
};
static __forceinline unsigned GetHash(unsigned n) { return n; }
static __forceinline bool IsEqual(unsigned a, unsigned b) { return a == b; }
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Pair  mValue;
    Node* mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Pair* operator->() const { return &mpNode->mValue; }
};
struct InsertTag { bool mbValue; InsertTag(bool b) : mbValue(b) {} };
struct InsertResult {
    Iterator first;
    bool     second;
    InsertResult(const Iterator& it, bool b) : first(it), second(b) {}
};
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    bool GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd, unsigned* pNewCount) const;
};
struct Map {
    int          mHash;
    Node**       mpBucketArray;     // +0x04
    unsigned     mnBucketCount;     // +0x08
    unsigned     mnElementCount;    // +0x0c
    RehashPolicy mRehashPolicy;     // +0x10
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    Node* DoFindNode(Node* pNode, const unsigned& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (IsEqual(pNode->mValue.first, key))
                return pNode;
        }
        return 0;
    }
    Iterator find(const unsigned& key);                                           // 0x00685f30
    InsertResult DoInsertValue(const Pair& value, InsertTag tag);            // 0x006f21b0
    __forceinline InsertResult insert(const Pair& value)
    {
        return DoInsertValue(value, InsertTag(false));
    }
    void DoRehash(unsigned nNewCount);
    Value& operator[](const unsigned& key);
};
__declspec(noinline) Iterator Map::find(const unsigned& key)
{
    Node** const pBucket = mpBucketArray + GetHash(key) % mnBucketCount;
    Node* const  pNode = DoFindNode(*pBucket, key);
    return pNode ? Iterator(pNode, pBucket) : Iterator(mpBucketArray + mnBucketCount);
}
__declspec(noinline) InsertResult Map::DoInsertValue(const Pair& value, InsertTag)
{
    const unsigned nHash = GetHash(value.first);
    unsigned       nBucket = nHash % mnBucketCount;
    Node* const    pNode = DoFindNode(mpBucketArray[nBucket], value.first);
    if (!pNode) {
        unsigned   nNewCount;
        const bool bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1, &nNewCount);
        Node* const pNodeNew = (Node*)operator new[](sizeof(Node), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        if (&pNodeNew->mValue)
            new (&pNodeNew->mValue) Pair(value);
        pNodeNew->mpNext = 0;
        if (bRehash) {
            nBucket = nHash % nNewCount;
            DoRehash(nNewCount);
        }
        pNodeNew->mpNext = mpBucketArray[nBucket];
        mpBucketArray[nBucket] = pNodeNew;
        ++mnElementCount;
        return InsertResult(Iterator(pNodeNew, mpBucketArray + nBucket), true);
    }
    return InsertResult(Iterator(pNode, mpBucketArray + nBucket), false);
}

// @ 0x006f2510
Value& Map::operator[](const unsigned& key)
{
    const Iterator it = find(key);
    if (it.mpNode != end().mpNode)
        return it->second;
    return insert(Pair(key, Value())).first->second;
}
}  // namespace port_006f2510
extern "C" void* const kRefCountBaseVtbl[];
namespace eastl { extern void* gpEmptyBucketArray[]; }

// ---- migrated from slice s006f2710 (SP::cEffectsResources) ------------------
// 0x006f2710  complete effects-renderer Process; kept in the slice, see nonmatching.txt.
// 0x006f2e80  EA::Swarm::cResourcesBase::~cResourcesBase (byte-exact only in its slice).
// 0x006f2f30 / 0x006f2f40  tiny __stdcall stubs.
// 0x006f2f70 / 0x006f3030  derived destructors with EH frames; kept in the slice.
// 0x006f2fb0  EA::Swarm::cResourcesBase::cResourcesBase (byte-exact only in its slice).
// 0x006f31b0  cEffectsResources31b0 constructor (byte-exact only in its slice).
// 0x006f3290 / 0x006f32e0 / 0x006f33d0  effect-state helpers (byte-exact only in their slice).
namespace SP {
class cPropertyList;
bool GetPropertyAsFloatArray(const cPropertyList* list, unsigned id, int* count, float** out);  // 0x006a08b0
}
namespace port_006f2710 {
void __stdcall FreeChainsA(void** buckets, unsigned count);                  // 0x006f2270
void __stdcall FreeChainsB(void** buckets, unsigned count);                  // 0x006f22c0
void __stdcall FreeChainsC(void** buckets, unsigned count);                  // 0x006f2430

struct IVT_D {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void b0(); virtual void b1();
    virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5();
    virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7();
    virtual void c8(); virtual void c9(); virtual void d0(); virtual void d1();
    virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void SetState(int a, bool b);
};

// ---- 0x006f2f30 -------------------------------------------------------------
// @ 0x006f2f30
int __stdcall RetMinus1(int, int, int, int)
{
    return -1;
}

// ---- 0x006f2f40 -------------------------------------------------------------
// @ 0x006f2f40
int __stdcall RetThird(int, int, int c)
{
    return c;
}

// ---- 0x006f3290 -------------------------------------------------------------
// @ 0x006f3290
void ResetEffectStates()
{
    IVT_D* m = (IVT_D*)SP::EffectsManager();
    m->SetState(0, 0);
    m->SetState(1, 0);
    m->SetState(2, 0);
    m->SetState(3, 1);
}

// ---- 0x006f33d0 -------------------------------------------------------------
struct IVT33d0 {
    virtual void v0();
    virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    virtual void v12(int);
};
struct Owner33d0 {
    char pad0[0x34];
    IVT33d0* mpAt34;   // +0x34
    char pad1[0x58 - 0x38];
    int mAt58;         // +0x58
    void ReleaseIf();
};
// @ 0x006f33d0
void Owner33d0::ReleaseIf()
{
    if (mAt58 >= 0) {
        mpAt34->v12(mAt58);
        IVT33d0* p = mpAt34;
        if (p) {
            mpAt34 = 0;
            p->Release();
        }
        mAt58 = -1;
    }
}

// @ 0x006f2710

// Retail layouts of the two owned maps in the base resource class.
struct HtTable_s006f2fb0 {
    unsigned mHash;         // +0x00
    void**   mBuckets;      // +0x04
    unsigned mBucketCount;  // +0x08
    unsigned mElementCount; // +0x0c
};
struct SurfaceTable_s006f2fb0 : HtTable_s006f2fb0 {
    float mMaxLoadFactor, mGrowthFactor;
    unsigned mNextResize, mAllocator;
    void FreeChains(void**, unsigned); // 0x006f2270, thiscall
    SurfaceTable_s006f2fb0(unsigned nBucketCount = 0) {
        mMaxLoadFactor = 1.0f;
        mGrowthFactor = 2.0f;
        _ReadWriteBarrier();
        mBucketCount = 1;
        mBuckets = eastl::gpEmptyBucketArray;
        mElementCount = 0;
        mNextResize = 0;
        if (nBucketCount > 0)
            mBuckets = (void**)operator new[](nBucketCount * sizeof(void*), "EASTL", 0, 0, 0, 0);
    }
    ~SurfaceTable_s006f2fb0() {
        FreeChains(mBuckets, mBucketCount);
        mElementCount = 0;
        if (mBucketCount > 1)
            ::operator delete[](mBuckets);
    }
};
struct MapTable_s006f2fb0 : HtTable_s006f2fb0 {
    float mMaxLoadFactor, mGrowthFactor;
    unsigned mNextResize, mAllocator;
    void FreeChains(void**, unsigned); // 0x006f22c0, thiscall
    MapTable_s006f2fb0(unsigned nBucketCount = 0) {
        mMaxLoadFactor = 1.0f;
        mGrowthFactor = 2.0f;
        _ReadWriteBarrier();
        mBucketCount = 1;
        mBuckets = eastl::gpEmptyBucketArray;
        mElementCount = 0;
        mNextResize = 0;
        if (nBucketCount > 0)
            mBuckets = (void**)operator new[](nBucketCount * sizeof(void*), "EASTL", 0, 0, 0, 0);
    }
    ~MapTable_s006f2fb0() {
        FreeChains(mBuckets, mBucketCount);
        unsigned count = mBucketCount;
        mElementCount = 0;
        void** buckets = mBuckets;
        if (count > 1)
            ::operator delete[](buckets);
    }
};
struct cResourcesBase_s006f2fb0 {
    virtual void slot_0() = 0;  virtual void slot_1() = 0;  virtual void slot_2() = 0;  virtual void slot_3() = 0;
    virtual void slot_4() = 0;  virtual void slot_5() = 0;  virtual void slot_6() = 0;  virtual void slot_7() = 0;
    virtual void slot_8() = 0;  virtual void slot_9() = 0;  virtual void slot_10() = 0; virtual void slot_11() = 0;
    virtual void slot_12() = 0; virtual void slot_13() = 0;
    virtual ~cResourcesBase_s006f2fb0();
    virtual void slot_15() = 0; virtual void slot_16() = 0; virtual void slot_17() = 0;
    SurfaceTable_s006f2fb0 mSurfaces;
    MapTable_s006f2fb0 mMaps;
    cResourcesBase_s006f2fb0();
};
// @ 0x006f2e80
__declspec(noinline) cResourcesBase_s006f2fb0::~cResourcesBase_s006f2fb0()
{
}

// @ 0x006f2f70
struct cEffectsResources_s006f2f70 {
    char  pad0[0x44];
    void* mpSecA;              // +0x44
};
void __fastcall Dtor2f70(cEffectsResources_s006f2f70* this_)
{
    this_->mpSecA = (void**)kRefCountBaseVtbl;
    ((cResourcesBase_s006f2fb0*)this_)->cResourcesBase_s006f2fb0::~cResourcesBase_s006f2fb0();
}


// @ 0x006f2fb0
cResourcesBase_s006f2fb0::cResourcesBase_s006f2fb0()
    : mSurfaces(), mMaps()
{
}

// ---- derived resources constructor 0x006f31b0 ----
struct EffAbilityBase_31b0 {                 // +0x44
    virtual ~EffAbilityBase_31b0() {}
    long mRefCount;
    EffAbilityBase_31b0() : mRefCount(0) {}
};
struct EffRefIface_31b0 {                    // +0x4c
    virtual void AddRef() = 0;
};
struct EffResource_31b0 {
    virtual void AddRef();
    virtual void Release();
};
struct EffRefPtr_31b0 {                      // +0x5c
    EffResource_31b0* mp;
    EffRefPtr_31b0() : mp(0) {}
    ~EffRefPtr_31b0() { if (mp) mp->Release(); }
};
struct EffVecA_31b0 {                        // +0x60
    void* mpBegin; void* mpEnd; void* mpCap; unsigned mAlloc[2];
    EffVecA_31b0() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~EffVecA_31b0()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};
struct EffVecB_31b0 {                        // +0x74
    void* mpBegin; void* mpEnd; void* mpCap; unsigned mAlloc[2];
    EffVecB_31b0() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~EffVecB_31b0()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};
struct EffRehashPolicy_31b0 {
    float mMaxLoadFactor;
    float mGrowthFactor;
    unsigned mNextResize;
    EffRehashPolicy_31b0() : mMaxLoadFactor(1.0f), mGrowthFactor(2.0f), mNextResize(0) {}
};
struct EffHashC_31b0 {                       // +0x88
    unsigned mHash;
    void** mpBuckets;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    EffRehashPolicy_31b0 mRehashPolicy;
    unsigned mAlloc;
    EffHashC_31b0(unsigned nBucketCount = 0) : mnBucketCount(0), mnElementCount(0), mRehashPolicy()
    {
        if (nBucketCount < 2) {
            mnBucketCount = 1;
            mpBuckets = eastl::gpEmptyBucketArray;
            mnElementCount = 0;
            mRehashPolicy.mNextResize = 0;
        } else {
            Rehash(nBucketCount);
        }
    }
    ~EffHashC_31b0()
    {
        FreeNodes(mpBuckets, mnBucketCount);
        const unsigned count = mnBucketCount;
        mnElementCount = 0;
        void** const buckets = mpBuckets;
        if (count > 1)
            ::operator delete[](buckets);
    }
    void FreeNodes(void** buckets, unsigned count);   // 0x006f2430
    void Rehash(unsigned n);
};
struct EffHashD_31b0 {                       // +0xa8
    unsigned mHash;
    void** mpBuckets;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    EffRehashPolicy_31b0 mRehashPolicy;
    unsigned mAlloc;
    EffHashD_31b0(unsigned nBucketCount = 0) : mnBucketCount(0), mnElementCount(0), mRehashPolicy()
    {
        if (nBucketCount < 2) {
            mnBucketCount = 1;
            mpBuckets = eastl::gpEmptyBucketArray;
            mnElementCount = 0;
            mRehashPolicy.mNextResize = 0;
        } else {
            Rehash(nBucketCount);
        }
    }
    ~EffHashD_31b0()
    {
        FreeNodes(mpBuckets, mnBucketCount);
        const unsigned count = mnBucketCount;
        mnElementCount = 0;
        void** const buckets = mpBuckets;
        if (count > 1)
            ::operator delete[](buckets);
    }
    void FreeNodes(void** buckets, unsigned count);   // 0x006f22c0
    void Rehash(unsigned n);
};
// The two bases together; its destructor on its own is 0x006f2f70.
struct EffCountedResources_31b0 : cResourcesBase_s006f2fb0, EffAbilityBase_31b0 {
};
struct cEffectsResources31b0 : EffCountedResources_31b0, EffRefIface_31b0 {
    void*           mp50;        // +0x50
    void*           mp54;        // +0x54
    void*           mp58;        // +0x58
    EffRefPtr_31b0  mp5c;        // +0x5c
    EffVecA_31b0    mVec60;      // +0x60
    EffVecB_31b0    mVec74;      // +0x74
    EffHashC_31b0   mTableC;     // +0x88
    EffHashD_31b0   mTableD;     // +0xa8

    cEffectsResources31b0();
    virtual void AddRef() = 0;
    ~cEffectsResources31b0();
};

// @ 0x006f3030
cEffectsResources31b0::~cEffectsResources31b0()
{
}

// @ 0x006f31b0
cEffectsResources31b0::cEffectsResources31b0()
    : mp50(0), mp54(0), mp58(0)
{
}

// This function compares floats with SSE comiss (the retail module is /fp:fast).
// @ 0x006f32e0
void __cdecl ApplyStateFromProperty(void* propList, float threshold)
{
    int count;
    float* arr;
    if (!SP::GetPropertyAsFloatArray((const SP::cPropertyList*)propList, 0x1524f2e, &count, &arr) || count <= 0)
    {
        ResetEffectStates();
        return;
    }
    IVT_D* m = (IVT_D*)SP::EffectsManager();
    m->SetState(0, arr[0] >= threshold);
    for (int i = 0; i < count - 1; ++i)
        m->SetState(i + 1, threshold > arr[i] && arr[i + 1] >= threshold);
    m->SetState(3, threshold > arr[count - 1]);
}
} // namespace port_006f2710

// ---- migrated from slice s006f3410 (SP::cModelInstanceSet) ------------------
namespace port_006f3410 {
extern float g_153415c;   // 0x153415c

struct IVertexSink {
    virtual int  Lock(int wanted, char** pDst, int* pStride);
    virtual void Unlock();
};
struct sInstance {
    float pad0;          // +0x00
    float pos[3];        // +0x04
    float scale;         // +0x10
    float m[9];          // +0x14
};
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct ModelSetVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    unsigned mAllocator[2];
    ModelSetVector() {}
    ~ModelSetVector() {
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
    }
};
class cModelInstanceSet {
public:
    virtual void v0(IVertexSink* pSink);         // 0x6f3410
    virtual void v1();                           // 0x6f3dd0

    unsigned int mModelInstance;                 // +0x4
    unsigned int mModelGroup;                    // +0x8
    ModelSetVector mTransforms;                 // +0x0c
    ModelSetVector mColors;                     // +0x20
    void* mRenderer;                             // +0x34
    int   m38;                                   // +0x38
    int   m3c;                                   // +0x3c
    unsigned char m40;                           // +0x40
    unsigned char m41, m42, m43;                 // +0x41..0x43
    unsigned short m44;                          // +0x44
    char  pad46[2];                              // +0x46
    float m48;                                   // +0x48
    char  pad4c[4];                              // +0x4c
    int   m50;                                   // +0x50
    int   m54;                                   // +0x54
    int   mSetID;                                // +0x58
    int   m5c;                                   // +0x5c

    cModelInstanceSet();
    ~cModelInstanceSet();
};

static inline void** Vt3410(void* p) { return *(void***)p; }

// Expands one instance into a vertex.
static __forceinline void WriteInstance3410(char* dst, int matOff, int colOff, const sInstance* in,
                                         const float*& color, const float* white) {
    float sc = in->scale;
    *(V3*)(dst + matOff + 0x00) = V3(in->m[0] * sc, in->m[1] * sc, in->m[2] * sc);
    *(V3*)(dst + matOff + 0x10) = V3(in->m[3] * sc, in->m[4] * sc, in->m[5] * sc);
    *(V3*)(dst + matOff + 0x20) = V3(in->m[6] * sc, in->m[7] * sc, in->m[8] * sc);
    ((float*)(dst + matOff + 0x30))[0] = in->pos[0];
    ((float*)(dst + matOff + 0x30))[1] = in->pos[1];
    ((float*)(dst + matOff + 0x30))[2] = in->pos[2];
    float* c = (float*)(dst + colOff);
    if (color) {
        c[0] = color[0]; c[1] = color[1]; c[2] = color[2]; c[3] = color[3];
        color += 4;
    } else {
        c[0] = white[0]; c[1] = white[1]; c[2] = white[2]; c[3] = white[3];
    }
}

// @ 0x006f3410  (expand the instance vector into vertices handed out by pSink, 4 at a time)
void cModelInstanceSet::v0(IVertexSink* pSink) {
    int matOff = *(unsigned char*)&m5c;
    int remaining = (int)(((char*)mTransforms.mpEnd - (char*)mTransforms.mpBegin) / 0x38);
    const float* color = (const float*)mColors.mpBegin;
    int colOff = *((unsigned char*)&m5c + 1);
    float white[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    const sInstance* src = (const sInstance*)mTransforms.mpBegin;
    while (remaining > 0) {
        char* dst;
        int stride;
        int n = pSink->Lock(remaining, &dst, &stride);
        remaining -= n;
        int i = 0;
        for (; i <= n - 4; i += 4) {
            WriteInstance3410(dst, matOff, colOff, src++, color, white);
            dst += stride;
            WriteInstance3410(dst, matOff, colOff, src++, color, white);
            dst += stride;
            WriteInstance3410(dst, matOff, colOff, src++, color, white);
            dst += stride;
            WriteInstance3410(dst, matOff, colOff, src++, color, white);
            dst += stride;
        }
        for (; i < n; ++i) {
            WriteInstance3410(dst, matOff, colOff, src++, color, white);
            dst += stride;
        }
        pSink->Unlock();
    }
}
} // namespace port_006f3410

// @ 0x006f3ec0
bool cRenderInstanceSet::OnMessage(int id, int arg)
{
    (void)arg;
    if (id == 0x044EDD9C) {
        mFlag130 = 1;
        return true;
    }
    return false;
}

// @ 0x006f3ee0
bool cRenderInstanceSet::CopyTo174(void* src)
{
    ((SP::cViewer*)mViewer17c)->Copy((SP::cViewer const*)src, 0, 0);
    return true;
}

// @ 0x006f3f20
cViewer* cRenderInstanceSet::Setup178(void* src)
{
    ((SP::cViewer*)mViewer178)->Copy((SP::cViewer const*)src, 0, 0);
    typedef void* (__thiscall* RendererFn)(void*);
    RendererFn f = *(RendererFn*)(Vt(mRenderer168) + 29);
    void* r = f(mRenderer168);
    if (((*(unsigned char*)r) & 0) == 0) {
        if (((*(unsigned char*)((char*)r + 4)) & 1) == 0) {
            void* o = SP::TextureManager();
            (*(void (__thiscall**)(void*, void*))(Vt(o) + 13))(o, r);
        }
    }
    ((SP::cViewer*)mViewer178)->SetRaster((rw::graphics::Raster*)(*(void**)r));
    ((SP::cViewer*)mViewer178)->SetRenderType(0xb, 0);
    ((SP::cViewer*)mViewer178)->SetClearColor((*(cSPColorRGBA const*)(&g_15342b0)));
    ((SP::cViewer*)mViewer178)->Clear(7);
    return mViewer178;
}

// @ 0x006f3fb0
cViewer* cRenderInstanceSet::Setup180(void* src)
{
    ((SP::cViewer*)mViewer180)->Copy((SP::cViewer const*)src, 0, 0);
    return mViewer180;
}

// @ 0x006f4020
void cRenderInstanceSet::Tick154(int dt)
{
    float t2, t1006, t1007, t1008, t1009;
    if (!(mF154 == mF1a8)) {
        float t1004 = mF1ac;
        mF154 = (float)(((float)(((float)(((float)(mF1a8 - mF154)) * t1004)) + mF154)));
        double t5 = (double)fabs((double)(((((float)(unsigned int)dt) * (float)mF1b0) * (float)(0.001f))));
        mF1ac = (float)((t5 + (double)((float)t1004)));
        if (!((t5 + (double)((float)t1004)) >= (double)1)) {
            return;
        }
        mF154 = (float)mF1a8;
    }
    mF1ac = (float)(float)0;
}

// @ 0x006f40b0
void cRenderInstanceSet::SetElement(int idx, float value)
{
    mFlags1bc[idx] = 1;
    mValues1c8[idx] = value;
}

// @ 0x006f40d0
void cRenderInstanceSet::ClearElements()
{
    for (unsigned int i = 0; i < 12; i++) {
        mFlags1bc[i] = 0;
        mValues1c8[i] = 0.0f;
    }
}

// @ 0x006f4100
void cRenderInstanceSet::SetColor(int a, const float* rgb, float alpha, int b)
{
    (void)a; (void)b;
    struct Color { float r, g, b; } c;
    c.r = rgb[0] * 255.0f;
    c.g = rgb[1] * 255.0f;
    c.b = rgb[2] * 255.0f;
    *(Color*)((char*)this + 0x110) = c;
    mColorA = alpha * 255.0f;
}

// @ 0x006f4170
bool cRenderInstanceSet::IsRangeEmpty() const
{
    return mRangeBegin == mRangeEnd;
}

// @ 0x006f4190
void cRenderInstanceSet::GetRange(int* out)
{    struct Range { int a, b; };
    unsigned int uVar2 = 0;
    int* piVar3 = mArr1b4;
    do {
        if (*piVar3 >= 0) {
            if ((int)uVar2 >= 0) {
                int* iVar1 = ((int**)mModelArray)[uVar2];
                Range* base = *(Range**)((char*)iVar1 + 0x4c);
                *(Range*)out = base[*(unsigned short*)((char*)iVar1 + 8)];
                return;
            }
            break;
        }
        uVar2++;
        piVar3++;
    } while (uVar2 < 2);
    Range r = { -1, -1 };
    *(Range*)out = r;}

// the first of the two slots holding a non-negative index, or -1 (inlined)
static inline int FirstUsedSlot(const int* slots)
{
    unsigned i = 0;
    const int* p = slots;
    for (; i < 2; ++i, ++p)
        if (*p >= 0)
            return i;
    return -1;
}

// @ 0x006f41e0
cViewer* cRenderInstanceSet::RenderRange(void* src)
{
    int slot = FirstUsedSlot(mArr1b4);
    if (slot >= 0) {
        int* m = (int*)((void**)mModelArray)[slot];
        if (*(unsigned short*)((char*)m + 8) == 0xffff) return 0;
        ((SP::cViewer*)mViewer174)->Copy((SP::cViewer const*)src, 0, 0);
        unsigned short idx = *(unsigned short*)((char*)m + 8);
        void* base = *(void**)((char*)m + 0x4c);
        mViewer174->f4be0((char*)base + idx * 8, 1);
        ((SP::cViewer*)mViewer174)->SetClearColor((*(cSPColorRGBA const*)(&g_1619530)));
        ((SP::cViewer*)mViewer174)->Clear(7);
        return mViewer174;
    }
    return 0;
}

// @ 0x006f4280
void cRenderInstanceSet::UpdateEffects(int dt)
{
    Tick154(dt);
    for (unsigned int i = 0; i < 2; i++) {
        float* p = ((float**)mModelArray)[i];
        if (*p > 0.0f) {
            *p = *p - (float)(unsigned int)dt * 0.001f;
            if (*p < 0.0f) {
                if (((const int*)p)[1] == 1) {
                    v8((mRangeEnd - mRangeBegin) / 120);
                }
                *p = 0.0f;
            }
        }
    }
}

struct GraphicsHashNode { unsigned short mKey; unsigned short mPad2; unsigned int mPad4; GraphicsHashNode* mpNext; };
// @ 0x006f4330
void cGraphicsHash::Resize(unsigned int newSize)
{
    unsigned int bytes = newSize * 4;
    GraphicsHashNode** pNew = (GraphicsHashNode**)operator new[](bytes + 4, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    memset(pNew, 0, (size_t)bytes);
    *(int*)((char*)pNew + newSize * 4) = -1;
    for (unsigned int i = 0; i < mCount; i++) {
        GraphicsHashNode* pNode;
        while ((pNode = ((GraphicsHashNode**)mBuckets)[i]) != 0) {
            const unsigned int idx = pNode->mKey % newSize;
            ((GraphicsHashNode**)mBuckets)[i] = pNode->mpNext;
            pNode->mpNext = pNew[idx];
            pNew[idx] = pNode;
        }
    }
    if (mCount > 1) ::operator delete[](mBuckets);
    mCount = newSize;
    mBuckets = (void**)pNew;
}

extern "C" unsigned char g_016194f8[];
extern "C" unsigned char g_016194fc[];
extern "C" unsigned char g_01619500[];
extern "C" unsigned char g_01619638[];
struct il2c_vc0_s006f4a10 {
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
    virtual int s20();
};
struct il2c_vc1_s006f4a10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct DistanceFade_s006f4a10 { void Update(float* point, float time, char enabled); };
// @ 0x006f4a10
void DistanceFade_s006f4a10::Update(float* point, float a8, char enabled)
{
    int a4 = (int)point;
    int a12 = enabled;
    unsigned char t1001;
    int t1004;
    float t1005;
    float t1006;
    int t1008;
    float t1009;
    int t1011;
    float t1012;
    int t1013;
    int t1017;
    int t1018;
    float t1019;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1035;
    int t1040;
    float t1051;
    float t1053;
    float t1055;
    float t16;
    float t17;
    float t1058;
    t1001 = (unsigned char)((unsigned char)(a12));
    t1004 = (int)this;
    if (t1001 != (unsigned char)0) {
        float ob1[3];
        int v_l36[9];
        int v_l56[5];
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(((int)((int)0))));
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(float*)&v_l56[1]) = (float)(((float)((float)(*(float*)g_016194f8))));
        (*(float*)&v_l56[2]) = (float)(((float)((float)(*(float*)g_016194fc))));
        (*(float*)&v_l56[3]) = (float)(((float)((float)(*(float*)g_01619500))));
        (*(float*)&v_l56[4]) = (float)(((float)((float)(1.0f))));
        t1013 = (int)((int)&v_l36);
        ((rw::math::fpu::Matrix33Template<float, 0>*)t1013)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_01619638);
        t1017 = (int)((int)(*(int*)g_016194f8));
        t1018 = (int)((int)(*(int*)g_016194fc));
        t1019 = (float)((float)(1.0f));
        t1021 = (int)((int)g_01619638);
        t1022 = (int)((int)&v_l36);
        memcpy((void*)(t1022), (const void*)(t1021), (unsigned int)((int)36));
        t1026 = (int)((int)(*(int*)g_01619500));
        *(int*)&v_l56[1] = (int)(t1017);
        *(int*)&v_l56[2] = (int)(t1018);
        t1027 = (int)((int)0);
        t1028 = (int)((int)0);
        (*(float*)&v_l56[4]) = (float)(t1019);
        *(int*)&v_l56[3] = (int)(t1026);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1027));
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1028));
        t1029 = (int)SP::App();
        t1033 = (int)(t1029);
        t1035 = (int)((il2c_vc0_s006f4a10*)(t1033))->s20();
        t1040 = (int)(t1035);
        ((const SP::cViewer*)((int)((il2c_vc1_s006f4a10*)(t1040))->s7()))->GetTransform((cSPTransform*)&v_l56);
        t1051 = (float)(((float)((*(float*)&v_l56[1]))) - (float)*(float*)((char*)((int)(a4))));
        ob1[0] = (float)(t1051);
        t1053 = (float)(((float)((*(float*)&v_l56[2]))) - (float)*(float*)((char*)((int)(a4)) + 4));
        ob1[1] = (float)(t1053);
        t1055 = (float)(((float)((*(float*)&v_l56[3]))) - (float)*(float*)((char*)((int)(a4)) + 8));
        ob1[2] = (float)(t1055);
        t16 = (float)sqrt((double)((((ob1[2] * ob1[2]) + (ob1[1] * ob1[1])) + (ob1[0] * ob1[0]))));
        t17 = (float)(t16 / (float)*(float*)((char*)(t1004) + 336));
        *(float*)((char*)(t1004) + 424) = (float)(t17);
        if (t17 > (float)1) {
            t1055 = (float)((float)(1.0f));
            *(float*)((char*)(t1004) + 424) = (float)(t1055);
        }
        t1058 = (float)((float)0);
        *(float*)((char*)(t1004) + 428) = (float)(t1058);
        *(float*)((char*)(t1004) + 432) = (float)(((float)((float)(a8))));
    }
    *(unsigned char*)((char*)(t1004) + 420) = (unsigned char)(t1001);
    return;
}

// The full-screen quad below: position, packed colour, texture coordinates.
struct QuadUV { float u, v; QuadUV(float a, float b) : u(a), v(b) {} };
struct QuadVertex { cSPVector3 mPosition; unsigned mColor; QuadUV mUV; };

struct QuadColor { float r, g, b, a; QuadColor(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {} };
static __forceinline unsigned PackColor(const QuadColor& c) { return ColorRGBAToU32(&c.r); }

// What FUN_011f1120 returns: the current device, with the size of its render target.
struct RenderTarget_006f4b90 { char pad00[0xc]; unsigned short mWidth, mHeight; };
struct RenderDevice_006f4b90 { char pad00[0x40]; const RenderTarget_006f4b90* mTarget; };

// Half-texel offsets for a render target of the given size.
static __forceinline float QuadOffsetX(int width) { return (g_16077c4 * 2.0f) / (float)width; }
static __forceinline float QuadOffsetY(int height) { return (g_16077c8 * 2.0f) / (float)height; }

static __forceinline void SetDepthTest(bool on) { g_16fa38c |= 0x10000; if (on) gRS_Mode = 4; else gRS_Mode = 8; }
static __forceinline void SetDepthWrite(unsigned v) { g_16fa38c |= 0x80; g_16f9218 = v; }
static __forceinline void SetCullMode(unsigned v) { g_16fa38c |= 2; g_16f9200 = v; }
static __forceinline void SetState9230(unsigned v) { g_16fa38c |= 0x2000; g_16f9230 = v; }
static __forceinline void SetState922c(unsigned v) { g_16fa38c |= 0x1000; g_16f922c = v; }

// @ 0x006f4b90
// Dispatches a compiled state and draws one quad over the whole render target in the given colour (0..255 a component).
void cFilterChain::SetupState(rw::graphics::EmbeddedState* state, int, Vec3 color, float alpha)
{
    const unsigned saved922c = g_16f922c;
    const unsigned saved9230 = g_16f9230;
    const unsigned depthTest = gRS_Mode == 4;
    const unsigned depthWrite = g_16f9218;
    const unsigned cullMode = g_16f9200;

    g_16f9200 = 3;
    g_16fa38c |= 2;
    static_cast<rw::graphics::CompiledState*>(state)->Dispatch();
    SetDepthTest(false);
    SetDepthWrite(0);

    const int width = ((const RenderDevice_006f4b90*)FUN_011f1120())->mTarget->mWidth;
    const int height = ((const RenderDevice_006f4b90*)FUN_011f1120())->mTarget->mHeight;
    int stride;
    QuadVertex* v;
    if (FUN_006ddcc0(2, 4, &v, &stride)) {
        v[0].mPosition = cSPVector3(-1.0f - QuadOffsetX(width), 0.0f, -1.0f - QuadOffsetY(height));
        v[1].mPosition = cSPVector3(1.0f - QuadOffsetX(width), 0.0f, -1.0f - QuadOffsetY(height));
        v[2].mPosition = cSPVector3(1.0f - QuadOffsetX(width), 0.0f, 1.0f - QuadOffsetY(height));
        v[3].mPosition = cSPVector3(-1.0f - QuadOffsetX(width), 0.0f, 1.0f - QuadOffsetY(height));
        v[0].mUV = QuadUV(0.0f, 1.0f);
        v[1].mUV = QuadUV(1.0f, 1.0f);
        v[2].mUV = QuadUV(1.0f, 0.0f);
        v[3].mUV = QuadUV(0.0f, 0.0f);

        // Added to a zeroed array, not assigned: cl folds the additions late and then loads all four components first.
        float sum[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        sum[0] += color.x;
        sum[1] += color.y;
        sum[2] += color.z;
        sum[3] += alpha;
        const float scale = 1.0f / 255.0f;
        const unsigned packed = PackColor(QuadColor(sum[0] * scale, sum[1] * scale, sum[2] * scale, sum[3] * scale));
        v[0].mColor = packed;
        v[1].mColor = packed;
        v[2].mColor = packed;
        v[3].mColor = packed;
        FUN_006ddd10(3, (void*)m224);
    }

    SetState9230(saved9230);
    SetState922c(saved922c);
    SetDepthTest(depthTest != 0);
    SetDepthWrite(depthWrite);
    SetCullMode(cullMode);
}

// The body is in UTFSpore_Win32/Animation.cpp; retail's linker folded the 12-byte instantiations, AnalysisInfo's
// included, into the Vector3 one. The iterator classes stay incomplete: only the function's address is used.
namespace Math { struct Vector3; }
namespace eastl {
struct false_type;
template <typename T> class generic_iterator;
template <typename T> generic_iterator<T> uninitialized_copy_impl(generic_iterator<const T> first, generic_iterator<const T> last,
                                                                 generic_iterator<T> dest, false_type);  // 0x00951740
}
typedef VectorCopy::CopyIterator<AnalysisInfo> (__cdecl* ConstructAnalysisFn_s006f4f30)(
    VectorCopy::CopyIterator<AnalysisInfo> first, VectorCopy::CopyIterator<AnalysisInfo> last,
    VectorCopy::CopyIterator<AnalysisInfo> dest, VectorCopy::Tag);

// @ 0x006f4f30
AnalysisInfo* Vec0C::AllocCopy(unsigned n, AnalysisInfo* first, AnalysisInfo* last)
{
    AnalysisInfo* const p = n ? (AnalysisInfo*)operator new[](n * sizeof(AnalysisInfo), "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    ((ConstructAnalysisFn_s006f4f30)&eastl::uninitialized_copy_impl<Math::Vector3>)(
        VectorCopy::CopyIterator<AnalysisInfo>(first), VectorCopy::CopyIterator<AnalysisInfo>(last),
        VectorCopy::CopyIterator<AnalysisInfo>(p), VectorCopy::Tag());
    return p;
}

struct PairIter_00714bc0 {  // defined in SPEngine/_at_00710000.cpp
    uint32_t* p;
    PairIter_00714bc0() {}
    PairIter_00714bc0(uint32_t* q) : p(q) {}
};
typedef PairIter_00714bc0 (__cdecl* CopyPairsFn_s006f4f90)(PairIter_00714bc0 first, PairIter_00714bc0 last, PairIter_00714bc0 dst, VectorCopy::Tag);

// @ 0x006f4f90
Elem8* Vec8::AllocCopy(unsigned n, Elem8* first, Elem8* last)
{
    Elem8* const p = n ? (Elem8*)operator new[](n * sizeof(Elem8), "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    ((CopyPairsFn_s006f4f90)CopyPairs_00714bc0)(PairIter_00714bc0((uint32_t*)first), PairIter_00714bc0((uint32_t*)last), PairIter_00714bc0((uint32_t*)p), VectorCopy::Tag());
    return p;
}

void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
// The buffer queries of the graphics system this function makes, at retail's slots.
class GraphicsBufferQueries {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual bool CurrentlyCapturingCubemap() const;                                    // +0x38
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41();
    virtual void GetBufferRectID(int index, SP::cRenderTargetRectID& rect, bool sync);  // +0xa8
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void GetCurrentCubemapFaceRectID(SP::cRenderTargetRectID& rect);           // +0xdc
};
static inline GraphicsBufferQueries* BufferQueries() { return (GraphicsBufferQueries*)SP::GraphicsSystem(); }
struct BufferNode { unsigned short first; int second; BufferNode* mpNext; };
struct BufferIter {
    BufferNode* mpNode; BufferNode** mpBucket;
    BufferIter() {}
    BufferIter(BufferNode* node, BufferNode** bucket) : mpNode(node), mpBucket(bucket) {}
    BufferIter(BufferNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    BufferIter(const BufferIter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    bool operator!=(const BufferIter& o) const { return mpNode != o.mpNode; }
};
struct BufferMap {   // hash_map<unsigned short, int>: render buffer to its rect
    int mUnused00;
    BufferNode** mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    BufferNode* DoFindNode(BufferNode* node, unsigned short key) const
    {
        for (; node; node = node->mpNext)
            if (key == node->first)
                return node;
        return 0;
    }
    BufferIter find(const unsigned short& key);   // 0x00892970
    BufferIter end() { return BufferIter(mpBucketArray + mnBucketCount); }
};
// The lookup of eastl::hash_map<uint16_t, int>, at 0x00892970 in retail; a template, so its body is visible to the callers.
__declspec(noinline) BufferIter BufferMap::find(const unsigned short& key)
{
    const unsigned bucket = key % mnBucketCount;
    BufferNode* const node = DoFindNode(mpBucketArray[bucket], key);
    return node ? BufferIter(node, mpBucketArray + bucket) : BufferIter(mpBucketArray + mnBucketCount);
}
struct cScreenFilter {
    float mStrength;
    int mField04;
    unsigned short mSlot;                      // +0x08: the default rect, 0xffff = none
    BufferMap mHash;                           // +0x0c
    char mStorage1c[0x4c - 0x1c];
    SP::cRenderTargetRectID* mRects;           // +0x4c
    void Apply(unsigned __int64 source, unsigned char dest, SP::cViewer** viewers);   // 0x006f5260
};

// @ 0x006f5260
void cScreenFilter::Apply(unsigned __int64 source, unsigned char dest, SP::cViewer** viewers)
{
    SP::cViewer* viewer = new ("Graphics", 0, 0, 0, 0) SP::cViewer();
    viewer->Init(false);
    viewer->Copy(*viewers, false, false);

    SP::cRenderTargetRectID rect;
    if (dest == 1) {
        if (BufferQueries()->CurrentlyCapturingCubemap()) {
            BufferQueries()->GetCurrentCubemapFaceRectID(rect);
            viewer->SetRenderTarget(rect, true);
        }
    } else if ((unsigned char)(dest - 2) <= 3) {
        BufferQueries()->GetBufferRectID(dest - 2, rect, true);
        viewer->SetRenderTarget(rect, true);
    } else {
        BufferIter it;
        it = mHash.find(dest);
        if (it != mHash.end())
            viewer->SetRenderTarget(mRects[it.mpNode->second], true);
    }
    viewer->Clear(SP::cViewer::kClearAll);

    rect = SP::cRenderTargetRectID();
    if (source == 0) {
        if (mSlot != 0xffff)
            rect = mRects[mSlot];
    } else if (source - 2 <= 3) {
        BufferQueries()->GetBufferRectID((unsigned short)source - 2, rect, true);
    } else {
        BufferIter it;
        it = mHash.find((unsigned short)source);
        if (it != mHash.end())
            rect = mRects[it.mpNode->second];
    }
    if (rect.mPageID != -1) {
        viewer->SetRenderTarget(rect, true);
        viewer->Clear(SP::cViewer::kClearAll);
    }
    viewer->Shutdown();
    delete viewer;
}

// @ 0x006f5f80
void cState::W5f80(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7)
{
    float a = 0.0f;
    float b = 1.0f;
    unsigned __int64 flags = 0x32;
    if (ctx->mRGB[2] != 0) flags = 0x33;
    unsigned short c0 = ctx->mRGB[0];
    if (c0 != 0xff) a = colors->mColors[c0];
    unsigned short c1 = ctx->mRGB[1];
    if (c1 != 0xff) b = colors->mColors[c1];
    BlobCall(this, 0, a, b, 0.0f, 0.0f);
    F54a0(flags, p3, p4, p5, 0, 0, p6, p7);
}

// @ 0x006f6060
void cState::W6060(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7)
{
    float a = 1.0f;
    unsigned short c0 = ctx->mRGB[0];
    if (c0 != 0xff) a = colors->mColors[c0];
    BlobCall(this, 0, a, 0.0f, 0.0f, 0.0f);
    F54a0(0x50, p3, p4, p5, 0, 0, p6, p7);
}

// @ 0x006f60f0
void cState::W60f0(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7)
{
    float a = 1.0f;
    unsigned short c0 = ctx->mRGB[0];
    if (c0 != 0xff) a = colors->mColors[c0];
    BlobCall(this, 0, a, 0.0f, 0.0f, 0.0f);
    F54a0(0x5a, p3, p4, p5, 0, 0, p6, p7);
}

// @ 0x006f6180
void cState::W6180(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7)
{
    float r = 1.0f;
    float g = 1.0f;
    float b = 1.0f;
    unsigned short c0 = ctx->mRGB[0];
    if (c0 != 0xff) r = colors->mColors[c0];
    unsigned short c1 = ctx->mRGB[1];
    if (c1 != 0xff) g = colors->mColors[c1];
    unsigned short c2 = ctx->mRGB[2];
    if (c2 != 0xff) b = colors->mColors[c2];
    BlobCall(this, 0, r, g, b, 0.0f);
    F54a0(100, p3, p4, p5, 0, 0, p6, p7);
}

// @ 0x006f6270
void cState::W6270(cColorCtx* colors, cColorCtx* ctx, int p3, int p4, int p5, int p6, int p7)
{
    unsigned __int64 flags = 0x6e;
    float r0 = 1.0f, g0 = 1.0f, b0 = 1.0f, a0 = 1.0f;
    float r1 = 1.0f, g1 = 1.0f, b1 = 1.0f, a1 = 1.0f;
    if (ctx->mRGB[0] != 0) flags = 0x6f;
    unsigned short c1 = ctx->mRGB[1];
    if (c1 != 0xff) r0 = colors->mColors[c1];
    if (ctx->mRGB[2] != 0) flags += 2;
    unsigned short c3 = ctx->mRGB[3];
    if (c3 != 0xff) {
        const cColorRow row(reinterpret_cast<const cColorRow*>(colors->mTbl)[c3]);
        g0 = row.x;
        b0 = row.y;
        a0 = row.z;
    }
    unsigned short c4 = ctx->mRGB[4];
    if (c4 != 0xff) {
        const cColorRow row(reinterpret_cast<const cColorRow*>(colors->mTbl)[c4]);
        r1 = row.x;
        g1 = row.y;
        b1 = row.z;
    }
    unsigned short c5 = ctx->mRGB[5];
    if (c5 != 0xff) a1 = colors->mColors[c5];
    BlobCall(this, 0, r0, g0, b0, a0);
    BlobCall(this, 1, r1, g1, b1, a1);
    F54a0(flags, p3, p4, p5, 0, 0, p6, p7);
}

struct ByteVector_006f8710 {
    uint8_t* mpBegin;   // +0x00
    uint8_t* mpEnd;   // +0x04
    uint8_t* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    static __forceinline uint8_t* CopyBytes(const uint8_t* first, const uint8_t* last, uint8_t* destination)
    {
        return (uint8_t*)memcpy(destination, first, (size_t)(last - first)) + (last - first);
    }
    static __forceinline uint8_t* Allocate(size_t count)
    {
        uint8_t* result = 0;
        if (count != 0)
            result = (uint8_t*)operator new[](count, "Graphics", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        return result;
    }
    __forceinline ByteVector_006f8710(const ByteVector_006f8710& other)
    {
        const size_t count = (size_t)(other.mpEnd - other.mpBegin);
        mpBegin = Allocate(count);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
        mpEnd = CopyBytes(other.mpBegin, other.mpEnd, mpBegin);
    }
    ~ByteVector_006f8710();
};
struct Filter_006f8710 {
    uint8_t mFlags;   // +0x00
    uint8_t mDest;   // +0x01
    unsigned __int64 mSource;   // +0x08
    ByteVector_006f8710 mBuffer;   // +0x10
    __forceinline Filter_006f8710(const Filter_006f8710& other) : mFlags(other.mFlags), mDest(other.mDest), mSource(other.mSource), mBuffer(other.mBuffer) {}
    static void* operator new(size_t, void* memory) { return memory; }
    static void operator delete(void* memory, void* place);
};
struct ConstFilterIterator_006f8710 {
    const Filter_006f8710* mpItem;
    const Filter_006f8710& operator*() const { return *mpItem; }
    ConstFilterIterator_006f8710& operator++()
    {
        ++mpItem;
        return *this;
    }
    bool operator!=(const ConstFilterIterator_006f8710& other) const { return mpItem != other.mpItem; }
};
struct FilterIterator_006f8710 {
    Filter_006f8710* mpItem;
    explicit FilterIterator_006f8710(Filter_006f8710* item) : mpItem(item) {}
    FilterIterator_006f8710(const FilterIterator_006f8710& other) : mpItem(other.mpItem) {}
    Filter_006f8710& operator*() const { return *mpItem; }
    FilterIterator_006f8710& operator++()
    {
        ++mpItem;
        return *this;
    }
};
struct Target_006f8d40 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_006f8d40 {
    Target_006f8d40* mpObject;
    Ref_006f8d40(Target_006f8d40* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_006f8d40()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Point_006f8d40 {
    float x, y, z;
    Point_006f8d40(const Point_006f8d40& o) : x(o.x), y(o.y), z(o.z) {}
};
extern "C" const Point_006f8d40 g_1619524;   // 0x01619524
extern "C" const Point_006f8d40 g_1534250;   // 0x01534250
extern "C" const Point_006f8d40 g_16194f8;   // 0x016194f8
struct FilterData_006f8d40 {
    int mData[0x40];
    FilterData_006f8d40();   // 0x0077d170
};
struct __declspec(novtable) FilterObject_006f8d40 {
    FilterObject_006f8d40() {}
    virtual ~FilterObject_006f8d40();
};
struct FilterHandler_006f8d40 {
    FilterHandler_006f8d40() {}
    virtual ~FilterHandler_006f8d40() {}
};
struct FilterCount_006f8d40 {
    int mnRefCount;   // +0x0c
    FilterCount_006f8d40() : mnRefCount(0) {}
    virtual ~FilterCount_006f8d40() {}
};
struct FilterVector_006f8d40 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
    FilterVector_006f8d40() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~FilterVector_006f8d40();
};
struct FilterPair_006f8d40 {
    float x, y;
    FilterPair_006f8d40(float a, float b) : x(a), y(b) {}
};
struct FilterRange_006f8d40 {
    float x, y, z, w;
    FilterRange_006f8d40(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct FilterChain_006f8d40 : FilterObject_006f8d40, FilterHandler_006f8d40, FilterCount_006f8d40 {
    FilterData_006f8d40 mShaderData;   // +0x10
    Point_006f8d40 mPoint110;   // +0x110
    float m11c;   // +0x11c
    FilterVector_006f8d40 mDescriptors;   // +0x120
    bool m134;   // +0x134
    FilterVector_006f8d40 mTextures;   // +0x138
    float m14c;   // +0x14c
    float m150;   // +0x150
    float m154;   // +0x154
    float m158;   // +0x158
    FilterPair_006f8d40 mGroup15c;   // +0x15c
    int pad164[3];   // +0x164
    float m170;   // +0x170
    int pad174[2];   // +0x174
    void* mpViewer;   // +0x17c
    int pad180;   // +0x180
    bool m184;   // +0x184
    Point_006f8d40 mPoint188;   // +0x188
    Point_006f8d40 mPoint194;   // +0x194
    float m1a0;   // +0x1a0
    bool m1a4;   // +0x1a4
    float m1a8;   // +0x1a8
    float m1ac;   // +0x1ac
    float m1b0;   // +0x1b0
    int pad1b4[17];   // +0x1b4
    bool m1f8;   // +0x1f8
    FilterVector_006f8d40 mBits;   // +0x1fc
    FilterVector_006f8d40 mArray;   // +0x210
    void* mpOutput;   // +0x224
    FilterChain_006f8d40();
    virtual ~FilterChain_006f8d40();
};
// The +0x00 vector's copy constructor as eastl writes it: VectorBase(n, allocator) inline, then
// mpEnd = uninitialized_copy_ptr(...) through 0x006f8710, which is uninitialized_copy_impl(generic_iterator first,
// last, result, tag) returning a generic_iterator in a hidden slot.
struct Tag_6f9520 {};
template <typename It> struct GenIter {
  It mIterator;
  GenIter() : mIterator(It()) {}
  explicit GenIter(const It& x) : mIterator(x) {}
  It base() const { return mIterator; }
};
GenIter<FilterElem28*> __cdecl UninitCopy(GenIter<const FilterElem28*> first, GenIter<const FilterElem28*> last,
                                                       GenIter<FilterElem28*> result, Tag_6f9520 tag);
static __forceinline FilterElem28* UninitCopyNoTag(const FilterElem28* first, const FilterElem28* last, FilterElem28* result)
{
  Tag_6f9520 tag;
  const GenIter<FilterElem28*> i(UninitCopy(GenIter<const FilterElem28*>(first), GenIter<const FilterElem28*>(last),
                                                         GenIter<FilterElem28*>(result), tag));
  return i.base();
}
void* EASTL_allocate_aligned(unsigned n, unsigned alignment, unsigned offset, int flags);
struct GfxAlloc {
  void* allocate(unsigned n, int flags = 0)
  {
    return EASTL_allocate_(n, "Graphics", flags, 0,
                           "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  void* allocate(unsigned n, unsigned alignment, unsigned offset, int flags = 0) { return EASTL_allocate_aligned(n, alignment, offset, flags); }
};
static __forceinline void* allocate_memory(GfxAlloc& a, unsigned n, unsigned alignment, unsigned alignmentOffset)
{
  if (alignment <= 8)
    return a.allocate(n);
  return a.allocate(n, alignment, alignmentOffset);
}
struct VecBase_6f9520 {
  FilterElem28* mpBegin;
  FilterElem28* mpEnd;
  FilterElem28* mpCapacity;
  VecBase_6f9520(unsigned n)
  {
    GfxAlloc a;
    mpBegin = n ? (FilterElem28*)allocate_memory(a, n * sizeof(FilterElem28), 4, 0) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
  }
  ~VecBase_6f9520()
  {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
};
struct Vec : VecBase_6f9520 {
  Vec(const Vec& x);
};
// The 0x78-byte filter descriptor's copy constructor as the compiler generated it: member-wise copy of six eastl
// vectors. Each vector's copy constructor runs VectorBase(n, allocator) (out of line; the 8-byte ones are one folded
// function at 0x00799d00, the 4-byte one 0x004aa350), then mpEnd = uninitialized_copy_ptr(...): through a
// generic_iterator-typed uninitialized_copy_impl for the non-trivial elements, memmove for the trivial ones.
// Retail sets no EH state between a member vector's base and its element copy, so the two out-of-line copies are
// declared throw() here.
struct FDAlloc { uint32_t mWords[2]; };
struct FDTag {};
template <typename It> struct FDGenIter {
  It mIterator;
  FDGenIter() : mIterator(It()) {}
  explicit FDGenIter(const It& x) : mIterator(x) {}
  It base() const { return mIterator; }
};
struct FDElemA { uint32_t a, b; FDElemA(const FDElemA&); };   // copied by 0x0076ffd0
struct FDElemB { uint32_t a, b; FDElemB(const FDElemB&); };   // copied by 0x00714bc0
struct FDElem4 { uint32_t a; };
struct FDElem8 { uint32_t a, b; };
FDGenIter<FDElemA*> __cdecl FDUninitCopyA(FDGenIter<const FDElemA*> first, FDGenIter<const FDElemA*> last,
                                                             FDGenIter<FDElemA*> result, FDTag tag) throw();
FDGenIter<FDElemB*> __cdecl FDUninitCopyB(FDGenIter<const FDElemB*> first, FDGenIter<const FDElemB*> last,
                                                             FDGenIter<FDElemB*> result, FDTag tag) throw();
static __forceinline FDElemA* FDUninitCopyPtr(const FDElemA* first, const FDElemA* last, FDElemA* result)
{
  FDTag tag;
  const FDGenIter<FDElemA*> i(FDUninitCopyA(FDGenIter<const FDElemA*>(first), FDGenIter<const FDElemA*>(last),
                                                                 FDGenIter<FDElemA*>(result), tag));
  return i.base();
}
static __forceinline FDElemB* FDUninitCopyPtr(const FDElemB* first, const FDElemB* last, FDElemB* result)
{
  FDTag tag;
  const FDGenIter<FDElemB*> i(FDUninitCopyB(FDGenIter<const FDElemB*>(first), FDGenIter<const FDElemB*>(last),
                                                                 FDGenIter<FDElemB*>(result), tag));
  return i.base();
}
template <typename T> static __forceinline T* FDCopyTrivial(const T* first, const T* last, T* result)
{
  return (T*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
}
template <typename T> static __forceinline FDGenIter<T*> FDUninitCopyTriv(FDGenIter<const T*> first, FDGenIter<const T*> last, FDGenIter<T*> result)
{
  return FDGenIter<T*>(FDCopyTrivial(first.base(), last.base(), result.base()));
}
template <typename T> static __forceinline T* FDUninitCopyPtr(const T* first, const T* last, T* result)   // trivial: memmove
{
  const FDGenIter<T*> i(FDUninitCopyTriv(FDGenIter<const T*>(first), FDGenIter<const T*>(last), FDGenIter<T*>(result)));
  return i.base();
}
template <typename T> struct FDVecBase {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  FDAlloc mAllocator;
  FDVecBase(unsigned n, const FDAlloc& allocator);
  ~FDVecBase();
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
template <typename T> struct FDVec : FDVecBase<T> {
  __forceinline FDVec(const FDVec& x)
    : FDVecBase<T>(x.size(), x.mAllocator)
  {
    this->mpEnd = FDUninitCopyPtr(x.mpBegin, x.mpEnd, this->mpBegin);
  }
  ~FDVec();
};
struct FDVec28 { FilterElem28* mpBegin; FilterElem28* mpEnd; FilterElem28* mpCapacity; FDAlloc mAllocator;
                        FDVec28(const FDVec28& x); ~FDVec28(); };   // 0x006f9520
struct FDVec12 { void* mpBegin; void* mpEnd; void* mpCapacity; FDAlloc mAllocator;
                        FDVec12(const FDVec12& x); ~FDVec12(); };   // 0x006f50f0
struct FilterDescCopy {
  FDVec28 v00;                  // +0x00
  FDVec<FDElemA> v14;    // +0x14
  FDVec<FDElem4> v28;    // +0x28
  FDVec12 v3c;                  // +0x3c
  FDVec<FDElemB> v50;    // +0x50
  FDVec<FDElem8> v64;    // +0x64
  FilterDescCopy(const FilterDescCopy& o);
};
// @ 0x006fd990
void __cdecl FUN_006fd990(void* self)
{
    *(void**)((char*)self + 0x14) = (void*)&CommitGraphicsState;
}

#pragma function(memset)
// Reads the 255 vertex shader fragments after the empty first one.
// @ 0x006ff750
void __cdecl FUN_006ff750(EA::IO::IStream* io)
{
    using FragmentTable::String;
    for (int i = 1; i < 256; ++i) {
        VsTableRec& fragment = g_fragTable[i];
        EA::IO::ReadInt32(io, &fragment.mField38, 1, 0);
        EA::IO::ReadInt32(io, &fragment.mField3C, 1, 0);
        EA::IO::ReadBytes(io, &fragment.mField41, 1);
        EA::IO::ReadBytes(io, &fragment.mField42, 1);
        EA::IO::ReadBytes(io, &fragment.mField40, 1);
        EA::IO::ReadInt32(io, &fragment.mField00, 1, 0);
        FragmentTable::ReadString(io, (String&)fragment.mName);
        FragmentTable::ReadString(io, (String&)fragment.mUniform);

        int32_t size;
        EA::IO::ReadInt32(io, &size, 1, 0);
        ((FragDeclVector&)fragment.mRegions).resize(size);
        const int count = size;
        for (int j = 0; j < count; ++j) {
            CFragDeclBase& region = fragment.mRegions.mpBegin[j];
            FragmentTable::ReadString(io, (String&)region.mName);
            EA::IO::ReadUint16(io, &region.mField10, 1, 0);
            EA::IO::ReadUint16(io, &region.mField12, 1, 0);
            EA::IO::ReadUint16(io, &region.mField14, 1, 0);
            EA::IO::ReadUint16(io, &region.mField16, 1, 0);
            EA::IO::ReadInt32(io, &region.mField18, 1, 0);
        }

        if (fragment.mField00 & 2)
            FragmentTable::SkipString(io);
    }
}
#pragma intrinsic(memset)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x006ffa80
void VertexCtx::SubClip(float d)
{
    *(float*)((char*)this + 12) = (float)(*(float*)((char*)this + 12) - (float)d);
    _ReadWriteBarrier();
    *(float*)((char*)this + 52) = (float)(*(float*)((char*)this + 52) - (float)d);
    _ReadWriteBarrier();
    *(float*)((char*)this + 92) = (float)(*(float*)((char*)this + 92) - (float)d);
    _ReadWriteBarrier();
    *(float*)((char*)this + 132) = (float)(*(float*)((char*)this + 132) - (float)d);
    _ReadWriteBarrier();
    *(float*)((char*)this + 172) = (float)(*(float*)((char*)this + 172) - (float)d);
    _ReadWriteBarrier();
    *(float*)((char*)this + 212) = (float)(*(float*)((char*)this + 212) - (float)d);
}

// globals this file uses, with the values the game starts with
VsTableRec g_fragTable[256];  // 0x01624710
char* g_vs_begin = 0;  // 0x01628c20
unsigned int g_samplerDelta[18];  // 0x016f8cb0
int g_samplerShadow[242];  // 0x016f8d08
extern "C" char g_15342b0 = 0;  // 0x015342b0
extern "C" char g_1619530 = 0;  // 0x01619530

// Globals this file owns
extern "C" unsigned g_16f922c = 0;   // 0x016f922c
extern "C" unsigned g_16f9230 = 0;   // 0x016f9230
namespace port_006f1770 {
unsigned gKeyHigh = 0x40452700u;   // 0x01533f68
}
