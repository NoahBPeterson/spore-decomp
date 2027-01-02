// src/game/SPEngine/SPGraphicsFilterChain.cpp
// Object file: SPEngine/SPGraphicsFilterChain.obj.
// Each function keeps its '// @ 0xVA' marker.
// Note: SP/cFilterChain.h has dev-PDB offsets (e.g. mCustomSD at +0x0c, mFilterChainDescs at +0x168,
// mPreviousCameraPosition at +0x1ec) that differ from the retail layout here (+0x10, +0x120, +0x194),
// so this file uses the verified retail layout directly.

#include "SP/Accessor.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "assign_vector.h"
#include "sse_helpers.h"
#include "assign_vector_range.h"
#include "vector_copy.h"
#include "EA/Text/AnalysisInfo.h"
#include "rw/graphics/EmbeddedState.h"
#include "SP/cShaderDataCustom.h"
#include "SP/cIRTTManager.h"
#include "rw/graphics/Raster.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cViewer.h"
#include "SP/cTextureInstance.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }  // 0x0067dd40
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
namespace eastl { extern void* gpEmptyBucketArray[]; }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void BeginThumbRenderPass();
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0

using rw::graphics::EmbeddedState;
using rw::graphics::Raster;
using SP::cShaderDataCustom;
using SP::cViewer;

#pragma intrinsic(_ReadWriteBarrier)

extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
void __cdecl operator delete[](void* p) throw();                  // 0x00f47380 (EA::Allocator::global delete[])

struct cSPTransform; // 0x007c40f0 cViewer::GetTransform arg

// Real names of the accessors defined in SPAccessor.cpp (extern "C").
extern "C" void* __cdecl Renderer_0067dd50() throw(...);          // 0x0067dd50
extern "C" void* __cdecl GraphicsSystem_0067dda0() throw(...);    // 0x0067dda0

void* __cdecl operator new(unsigned sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(unsigned, void* p) { return p; }

extern float g_CameraPosX;    // 0x016194f8
extern float g_CameraPosY;    // 0x016194fc
extern float g_CameraPosZ;    // 0x01619500
float g_CameraMat3[9]; // 0x01619638
static const float g_RealOne = 1.0f;       // 0x01485720 (1.0f)
static const float kVectorEpsilon = 1e-08f;  // 0x013ec4b8 (1e-08f)
static const float kHalf = 0.5f;           // 0x01471064 (0.5f)


extern char  g_0140b778;       // 0x0140b778
extern char  g_014188c0;       // 0x014188c0

// ---- declarations carried over from the functions migrated from _at_006f0000.cpp ----
void  __cdecl FUN_00921440(void* out, unsigned a, unsigned b, int c);

void  __cdecl FUN_00ac4440(int a, int b, int c);


extern "C" float DAT_01485720;                                                                // 0x01485720
extern "C" unsigned g_16f9230;    // 0x016f9230
extern "C" unsigned g_16f922c;    // 0x016f922c
extern "C" unsigned g_16f9218;    // 0x016f9218
extern "C" unsigned g_16f9200;    // 0x016f9200 (defined in _at_006f0000.cpp)
extern "C" unsigned g_16f923c;    // 0x016f923c
extern "C" unsigned g_16fa38c;    // 0x016fa38c
extern float g_1470f1c;           // 0x01470f1c 2.0f
extern float g_16077c4;           // 0x016077c4 (defined in _at_006f0000.cpp)
extern float g_16077c8;           // 0x016077c8 (defined in _at_006f0000.cpp)
extern float kByteToUnitFloat;    // 0x013eecd4 1/255
void* __cdecl FUN_011f1120();
extern "C" char __cdecl FUN_006ddcc0(int a, int b, void* c, void* d) throw(...);
void  __cdecl FUN_006ddd10(int a, void* b);
extern "C" unsigned SP_ColorRGBAToU32(float* rgba);     // 0x004580c0
extern "C" char  g_13eb8a4[];                                                                  // 0x013eb8a4
extern "C" char  kEastlAllocFile[];                                                                  // 0x013ebb38
EA::Text::AnalysisInfo* CopyAnalysisRange(EA::Text::AnalysisInfo* first, EA::Text::AnalysisInfo* last, EA::Text::AnalysisInfo* dest); // 0x00b84c80
VectorCopy::CopyIterator<EA::Text::AnalysisInfo> ConstructAnalysisRange(VectorCopy::CopyIterator<EA::Text::AnalysisInfo> first, VectorCopy::CopyIterator<EA::Text::AnalysisInfo> last, VectorCopy::CopyIterator<EA::Text::AnalysisInfo> dest, VectorCopy::Tag); // 0x00951740

struct cAtomicRefObject;
struct cAtomicRefPtr {
    cAtomicRefPtr& operator=(cAtomicRefObject* p);   // 0x576650
    ~cAtomicRefPtr() throw();                        // 0x576620
};
namespace mig_s00426430 {
struct ByteVector { void DoInsertValue(char* position, const char* value); };   // 0x00426730
}
struct ByteVector { char* DoAllocateAndCopy(unsigned int n, const char* first, const char* last); };   // 0x00426950
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace eastl {
template <typename T>
struct fixed_vector_base {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mOverflowAllocator;
    void* mpPoolBegin;
    void DoInsertValue(T* position, const T& value);   // 0x00595870
};
// This copy of the body is not verified against retail.
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00595870 {
    __forceinline void f_s00595870() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if (t1056 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)t1056);
            }
        }
    }
};
// @ 0x00595870 ?DoInsertValue@?$fixed_vector_base@_K@eastl@@QAEXPA_KAB_K@Z
template <typename T>
__declspec(noinline) void fixed_vector_base<T>::DoInsertValue(T* position, const T& value)
{
    int t1060;
    int t1035;
    int t1039;
    int t1040;
    int t1043;
    int t20;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t25;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 8);
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 8;
            *(int*)(char*)t1004 = (int)(((int)(*(int*)il2c_t0)));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)op1)));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int t1011 = (int)(t1010 + (-8));
        int t1013 = (int)(((int)(t1011 - (int)position)) >> 3);
        int t1014 = (int)(t1013 + t1013);
        int t1015 = (int)(t1014 + t1014);
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)(t1010 - (int)(t1015 + t1015)), (int)position, ((int)(t1011 - (int)position)));
        *(int*)(char*)position = (int)(*(int*)(char*)pa8);
        *(int*)((char*)position + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)t1003 + 4) += 8;
        return;
    }
    int t1029 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 3);
    if ((unsigned int)t1029 > 0) {
        t1060 = (int)(t1029 + t1029);
    } else {
        t1060 = 1;
    }
    if (t1060 != 0) {
        int t1031 = (int)(t1060 * 8);
        t1035 = (int)operator new[]((unsigned int)t1031, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1035 = 0;
    }
    int t1036 = (int)(*(int*)(char*)t1003);
    int t1044 = (int)((double*)memcpy((void*)t1035, (const void*)(t1036), (unsigned int)((char*)position - (char*)t1036)) + ((double*)position - (double*)t1036));
    if (t1044 != 0) {
        *(int*)(char*)t1044 = (int)(((int)(*(int*)((char*)&value))));
        *(int*)((char*)t1044 + 4) = (int)(((int)(*(int*)((char*)&value + 4))));
    }
    int t1048 = (int)(*(int*)((char*)t1003 + 4));
    int t1055 = (int)((double*)memcpy((void*)((t1044 + 8)), (const void*)(int)position, (unsigned int)((char*)t1048 - (char*)position)) + ((double*)t1048 - (double*)position));
    ((il2c_m1_00595870*)t1003)->f_s00595870();
    *(int*)(char*)t1003 = (int)t1035;
    *(int*)((char*)t1003 + 4) = (int)t1055;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1035 + (int)(t1060 * 8))));
}
}
void __fastcall FUN_006f66d0(int* self);
struct cImageHost {
    __forceinline void GetImageResource(void* r) { *(cAtomicRefPtr*)this = (cAtomicRefObject*)r; }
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
struct Vec0C {
    EA::Text::AnalysisInfo* mpBegin;
    EA::Text::AnalysisInfo* mpEnd;
    EA::Text::AnalysisInfo* mpCapacity;
    EA::Text::AnalysisInfo* AllocCopy(unsigned n, EA::Text::AnalysisInfo* first, EA::Text::AnalysisInfo* last);   // 0x006f4f30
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
struct cHInsertResult { cHIter first; bool second; cHInsertResult() {}
    cHInsertResult(int node, int bucket, unsigned char inserted) { first.mpNode = (cHNode*)node; first.mpBucket = (cHNode**)bucket; second = inserted != 0; } };
struct cTrue { cTrue() {} };
struct cHashMap16 {
    int pad0;
    cHNode** mpBucketArray;     // +4
    unsigned mnBucketCount;     // +8
    unsigned mnElementCount;    // +0xc
    cHIter find(const unsigned short& k);                                           // 0x892970
    cHInsertResult DoInsertValue(const cHPair& v, cTrue);                    // 0x6f4ff0
    int& Subscript(const unsigned short& k);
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
// a render key passed as two adjacent int parameters
static __forceinline const unsigned __int64& PackedKey(const int& lo) { return *(const unsigned __int64*)&lo; }
struct cState_s006f_6430 {
    int pad0[4];
    cShConstBlock sh;            // +0x10 (embedded; the block's address is this+0x10)
    char pad1[0x170 - 0x14];
    float f170;                  // +0x170
    char pad2[0x188 - 0x174];
    float f188, f18c, f190;      // +0x188
    void ColorBE(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7);
    void ColorDC(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7);
};
struct GfxConst {  // defined in SPEngine/_at_00770000.cpp
    void FUN_0077ca20(unsigned short, float, float, float, float);  // 0x0077ca20
};

typedef unsigned long long u64;

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};

struct FilterElem {
    uint8_t  mFlags;    // +0x00
    uint8_t  mDest;     // +0x01
    uint8_t  mReserved02[6];
    uint32_t mSourceLo; // +0x08
    uint32_t mSourceHi; // +0x0c
    uint8_t* mBufBegin; // +0x10
    uint8_t* mBufEnd;   // +0x14
    uint8_t* mBufCap;   // +0x18
    uint32_t mTail[3];  // +0x1c (sizeof 0x28)
};

struct FilterOp {
    int mHeader[4];
    const unsigned char* s; // +0x10
};

struct FilterTables {
    int mHeader0[10];
    float* floats;    // +0x28
    int mHeader1[4];
    Vec3* vec3s;      // +0x3c
    int mHeader2[4];
    Vec2* vec2s;      // +0x50
    int mHeader3[4];
    u64* keys;        // +0x64
};

struct FilterDesc {
    FilterElem* mBegin;      // +0x00
    FilterElem* mEnd;        // +0x04
    FilterElem* mCap;        // +0x08
    uint32_t mVec0Alloc[2];  // +0x0c
    int32_t* mScaleTable;    // +0x14
    uint32_t mVec1Rest[4];   // +0x18
    float* mStrengthTable;   // +0x28
    uint32_t mVec2Rest[4];   // +0x2c
    uint8_t mVec3Data[20];   // +0x3c
    uint8_t mVec4Data[20];   // +0x50
    int32_t* mTextureTable;  // +0x64
    uint32_t mVec5Rest[4];   // +0x68

    __forceinline void Destroy() { FUN_006f66d0((int*)this); }
};

namespace {

struct PairInt {
    int a;
    int b;
    PairInt() {}
    PairInt(const PairInt& o) : a(o.a), b(o.b) {}
};

struct RKey {
    int lo;
    int hi;
};

struct FixedVecPair {
    PairInt* mpBegin;
    PairInt* mpEnd;
    PairInt* mpCap;
    int mUnused0;
    void* mpPool;
    int mUnused1;
    __declspec(align(8)) PairInt mBuf[8];

    FixedVecPair() { mpPool = mBuf; mpBegin = mpEnd = mBuf; mpCap = mBuf + 8; }
    ~FixedVecPair() { if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin); }
    __forceinline void DoInsertValue(PairInt* pos, const PairInt& v) {
        ((eastl::fixed_vector_base<uint64_t>*)this)->DoInsertValue((uint64_t*)pos, *(const uint64_t*)&v);
    }
    void push_back(const PairInt& v) {
        if (mpEnd < mpCap) { PairInt* e = mpEnd++; if (e) ::new (e) PairInt(v); }
        else DoInsertValue(mpEnd, v);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct FixedVec64 {
    u64* mpBegin;
    u64* mpEnd;
    u64* mpCap;
    uint32_t mUnused0;
    void* mpPool;
    uint32_t mAlloc;
    __declspec(align(8)) u64 mBuf[8];

    FixedVec64() { mpPool = mBuf; mpBegin = mpEnd = mBuf; mpCap = mBuf + 8; }
    ~FixedVec64() {
        if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin);
    }
    __forceinline void DoInsertValue(u64* pos, const u64& v) { ((eastl::fixed_vector_base<u64>*)this)->DoInsertValue(pos, v); }
    void push_back(const u64& v) {
        u64 x = v;
        if (mpEnd < mpCap) { u64* p = mpEnd; mpEnd = p + 1; if (p) *p = x; }
        else DoInsertValue(mpEnd, x);
    }
};

// retail callee of Notify3, thiscall with ecx = the vector (the unused int is edx)
extern "C" void __fastcall FUN_006f9c70(void* vec, int, const FilterDesc* d);                    // vector<FilterDesc>::push_back

struct ByteVec {
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCap;
    __forceinline void DoInsertValue(unsigned char* pos, const unsigned char& v) {
        ((mig_s00426430::ByteVector*)this)->DoInsertValue((char*)pos, (const char*)&v);
    }
    void erase(unsigned char* first, unsigned char* last) {
        memcpy(first, last, mpEnd - last);
        mpEnd -= (last - first);
    }
    void push_back(unsigned char v) {
        if (mpEnd < mpCap) { unsigned char* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct BitsVec {                  // the cFilterChain's +0x1fc vector<u8>
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCap;
    __forceinline void DoInsertValue(unsigned char* pos, const unsigned char& v) { ((mig_s00426430::ByteVector*)this)->DoInsertValue((char*)pos, (const char*)&v); }
    void push_back(unsigned char v) {
        if (mpEnd < mpCap) { unsigned char* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct U16Vec {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCap;
    __forceinline void DoInsertValue(uint16_t* pos, const uint16_t& v) { ((cVecU16*)this)->Insert(pos, v); }  // 0x006f5bc0
    void push_back(const uint16_t& v) {
        if (mpEnd < mpCap) { uint16_t* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct DescVec {
    FilterDesc* mpBegin;
    FilterDesc* mpEnd;
    FilterDesc* mpCap;
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    void PushBack(const FilterDesc* d) { ((void(__thiscall*)(void*, const FilterDesc*))FUN_006f9c70)(this, d); }   // 0x006f9c70 (the cFilterChain's +0x120 vector)
};

struct RectVec {
    PairInt* mpBegin;
    PairInt* mpEnd;
    PairInt* mpCap;
    void DoInsertValue(PairInt* pos, const PairInt& v); // 0x006ec390
    void erase(PairInt* first, PairInt* last) {
        PairInt* e = mpEnd;
        PairInt* d = first;
        for (PairInt* src = last; src != e; ++src, ++d) *d = *src;
        mpEnd -= (last - first);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    void push_back(const PairInt& v) {
        if (mpEnd < mpCap) { PairInt* e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct RefPtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    __forceinline void ReleaseRange(void* b, void* e) { ((VecBase*)this)->DestroyRange((void**)b, (void**)e); }
    __forceinline void ReleaseAll();
};

struct TexIndexBlock {
    uint8_t mIdx0;
    uint8_t mIdx1;
    uint8_t mIdx2;
    uint8_t mIdx3;
    uint8_t mIdx4;
    uint8_t mUnused05;
    uint8_t mIdx6;
};

struct RtTarget {
    void* mVtbl;             // +0x00
    void* volatile mRefVtbl; // +0x04
    int mCount;              // +0x08
};

struct SlotNode {
    uint16_t mKey;     // +0x00
    int mIdx;          // +0x04 (reused as mIdx2)
    SlotNode* mNext;   // +0x08
};

struct HtNode {
    void* mpNext;
    int mIdx;
    int mIdx2;
};

struct HtIter {
    HtNode* mpNode;
    void* mpBucket;
    HtIter() {}
    HtIter(HtNode* n, void* b) : mpNode(n), mpBucket(b) {}
    bool operator!=(const HtIter& o) const { return mpNode != o.mpNode; }
};

struct HtIter2 {
    HtNode* mpNode;
    void* mpBucket;
    HtIter2(HtNode* n, void* b) : mpNode(n), mpBucket(b) {}
};

struct RehashPolicy_6f5ed0 {
    float mLoadFactor;
    float mMaxLoad;
    int mNextResize;
    RehashPolicy_6f5ed0(float f = g_RealOne) : mLoadFactor(f), mMaxLoad(2.0f), mNextResize(0) {}
};
struct BufferIter {
    SlotNode* mpNode;
    SlotNode** mpBucket;
    BufferIter() {}
    BufferIter(SlotNode* node, SlotNode** bucket) : mpNode(node), mpBucket(bucket) {}
    BufferIter(SlotNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    BufferIter(const BufferIter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    bool operator!=(const BufferIter& o) const { return mpNode != o.mpNode; }
};
struct SlotHash {
    int mUnused00;
    SlotNode** mArray; // +0x04 (+0x10 in cScreenFilter)
    int32_t mCount;    // +0x08 (+0x14 in cScreenFilter)
    int32_t mField18;  // +0x0c (+0x18 in cScreenFilter)
    RehashPolicy_6f5ed0 mPolicy;   // +0x18 (+0x24 in cScreenFilter)

    SlotHash(unsigned nBucketCount = 0) : mCount(0), mField18(0), mPolicy()
    {
        if (nBucketCount < 2) {
            mCount = 1;
            mArray = (SlotNode**)eastl::gpEmptyBucketArray;
            mField18 = 0;
            mPolicy.mNextResize = 0;
        } else {
            Rehash(nBucketCount);
        }
    }
    ~SlotHash();
    void Rehash(unsigned n);

    HtNode* EndNode() const { return (HtNode*)mArray[mCount]; }
    __forceinline SlotNode* DoFindNode(SlotNode* pNode, const uint16_t& key) const {
        for (; pNode; pNode = pNode->mNext) {
            if (key == pNode->mKey) return pNode;
        }
        return 0;
    }
    __forceinline bool Contains(const uint16_t& key) const {
        int cnt = mCount;
        unsigned bucketIdx = key % (unsigned)cnt;
        int _k1 = (int)bucketIdx;
        int _k2 = (int)bucketIdx;
        const SlotHash* self = (const SlotHash*)((const char*)this + ((_k1 + _k2) - 2 * (int)bucketIdx));
        SlotNode** arr = self->mArray;
        SlotNode** bucket = &arr[bucketIdx];
        SlotNode* pNode = DoFindNode(*bucket, key);
        HtNode* node = (pNode ? HtIter2((HtNode*)pNode, (void*)bucket) : HtIter2((HtNode*)arr[cnt], (void*)&arr[cnt])).mpNode;
        _ReadWriteBarrier();
        return node != EndNode();
    }
    __forceinline int32_t* FindOrInsert(uint16_t* key) { return &((cHashMap16*)this)->Subscript(*key); }
    void Clear() { ReleaseBuckets(mArray, mCount); mField18 = 0; }
    __forceinline void ReleaseBuckets(void* array, int n) { ((WideHashtable*)this)->DoFreeNodes((void**)array, n); }
    BufferIter find(const unsigned short& key);   // 0x00892970
    BufferIter end() { return BufferIter(mArray + mCount); }
    HtIter End() const { HtIter e; e.mpBucket = (void*)(mArray + mCount); e.mpNode = *(HtNode**)e.mpBucket; return e; }
};

// The lookup of eastl::hash_map<uint16_t, int>, at 0x00892970 in retail; a template, so its body is visible to the callers.
__declspec(noinline) BufferIter SlotHash::find(const unsigned short& key)
{
    const unsigned bucket = key % (unsigned)mCount;
    SlotNode* const node = DoFindNode(mArray[bucket], key);
    return node ? BufferIter(node, mArray + bucket) : BufferIter(mArray + mCount);
}

// The hash keyed by a 64-bit render key: same header as SlotHash, but its nodes link at +0x10, so it frees them
// through its own function (retail 0x007611f0, not SlotHash's 0x00693230).
struct KeyHash {
    int mUnused00;
    HtNode** mArray;   // +0x04 (+0x30 in cScreenFilter)
    int32_t mCount;    // +0x08 (+0x34 in cScreenFilter)
    int32_t mField18;  // +0x0c (+0x38 in cScreenFilter)
    RehashPolicy_6f5ed0 mPolicy;   // +0x18 (+0x44 in cScreenFilter)

    KeyHash(unsigned nBucketCount = 0) : mCount(0), mField18(0), mPolicy()
    {
        if (nBucketCount < 2) {
            mCount = 1;
            mArray = (HtNode**)eastl::gpEmptyBucketArray;
            mField18 = 0;
            mPolicy.mNextResize = 0;
        } else {
            Rehash(nBucketCount);
        }
    }
    ~KeyHash();
    void Rehash(unsigned n);

    HtNode* EndNode() const { return mArray[mCount]; }
    HtIter* FindKey64(HtIter* out, const void* key);   // 0x00a7bf40
    HtIter End() const { HtIter e; e.mpBucket = (void*)(mArray + mCount); e.mpNode = *(HtNode**)e.mpBucket; return e; }
    __declspec(noalias) HtIter FindKey64Val(const void* key);  // 0x00a7bf40
    void Clear() { ReleaseBuckets(mArray, mCount); mField18 = 0; }
    void ReleaseBuckets(void* array, int n);           // 0x007611f0
};

struct TexRef {
    void* mpRaster;
    unsigned mFlags;
};

struct MatNode {
    int mHeader;
    EmbeddedState* mpState;
};

struct cRttMgr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Alloc(PairInt* out, int w, int h, int fmt, int p5, int p6, int p7); // +0x10
    virtual void Free(int a, int b);                                                // +0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Register(int a, int b, const char* name);                          // +0x48
};

struct cSvc1 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual uint16_t* GetViewportInfo();                                            // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void AttachRenderTarget(void* obj, int a, int b);                       // +0x4c
};

struct cMsgSrv {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Register(void* who, int msgId);                                    // +0x20
};

struct cScreenFilter {
    float mStrength;            // +0x00
    int32_t mField04;           // +0x04
    uint16_t mSlot;             // +0x08
    uint16_t mAlign0a;          // +0x0a
    SlotHash mHash;             // +0x0c (0x1c bytes: +0x0c..+0x27)
    int mHashExtra1;            // +0x28
    KeyHash mByKey;             // +0x2c (0x1c bytes: +0x2c..+0x47)
    int mByKeyExtra1;           // +0x48
    union {
        RectVec mRects;         // +0x4c: the camera textures' render-target IDs
        RKey* mKeys;            // +0x4c: the same IDs read as render-target keys
    };
    int mRectsAlloc[2];         // +0x58
    ByteVec mFlags;             // +0x60
    int mFlagsTail0;            // +0x6c
    int mFlagsTail1;            // +0x70
    union {
        uint8_t mKindSeen[4];   // +0x74 (also int mField74)
        int mKindSeenWord;
    };
    RefPtrVec mTex;             // +0x78
    int mTexTail[2];            // +0x84

    // The render target of camera texture i.
    __forceinline const SP::cRenderTargetRectID& RectID(int i) const { return ((const SP::cRenderTargetRectID*)mKeys)[i]; }
    // The render target the filter draws from by default; an invalid ID when it has none.
    __forceinline SP::cRenderTargetRectID GetSlotRectID() const
    {
        SP::cRenderTargetRectID rectID;
        if (mSlot != 0xffff)
            rectID = RectID(mSlot);
        return rectID;
    }

    cScreenFilter();            // 0x006f5ed0
    bool AddCameraTexture(unsigned short w, unsigned short h, int* pIndex); // 0x006f6830
    void RemoveCameraTextures();                                            // 0x006f6910
    void Apply(unsigned __int64 source, uint8_t dest, SP::cViewer** viewers);                               // 0x006f5260
    bool Resolve(u64 k);                                                    // 0x006f8260
    void ClearResources();                                                  // 0x006f8190
    bool CreateScreenFilterInternal(FilterDesc* d);                         // 0x006f87f0
};

typedef void* (__thiscall *FnRes18)(void*, int, int);
typedef void  (__thiscall *FnRes24)(void*, unsigned, unsigned, int*, int*, int*, int*);
typedef void  (__thiscall *FnRes28)(void*, unsigned, unsigned, void*, void*);
typedef bool  (__thiscall *FnQ38)(void*);
typedef void  (__thiscall *FnQA8)(void*, int, RKey*, int);
typedef void  (__thiscall *FnQDC)(void*, RKey*);
typedef MatNode* (__thiscall *FnMat28)(void*, int);
typedef void  (__thiscall *FnMgr34)(void*, void*);
typedef void  (__thiscall *FnShConst)(cShaderDataCustom*, int, float, float, float, float);
typedef void  (__thiscall *FnViewerSetRaster)(cViewer*, const RKey*, int);
typedef void  (__thiscall *FnViewerInt)(cViewer*, int);
typedef bool  (__thiscall *FnViewerBool)(cViewer*);
typedef void  (__thiscall *FnViewerVoid)(cViewer*);
typedef void  (__thiscall *FnViewerCtor)(cViewer*);
typedef void  (__thiscall *FnViewerInit)(cViewer*, int);
#define NEW_VIEWER(dst) do { (dst) = new ("Graphics", 0, 0, 0, 0) cViewer(); (dst)->Init(false); } while (0)
typedef void  (__thiscall *FnViewerFrustum)(cViewer*, float, float);

static inline void** vtbl(void* p) { return *(void***)p; }

static void AddRefObj(void* p) { _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1); }
static void ReleaseObj(void* p) {
    volatile long* rc = (volatile long*)((char*)p + 8);
    _InterlockedExchangeAdd(rc, -1);
    long c = _InterlockedExchangeAdd(rc, 0);
    if (c < 1) _InterlockedExchangeAdd(rc, 1);
}

static inline void Viewer_SetRaster(cViewer* v, const RKey* k, int a) {
    ((FnViewerSetRaster)0x007c4be0)(v, k, a);
}
static inline void Viewer_SetFlag(cViewer* v, int a) {
    ((FnViewerInt)0x007c3c50)(v, a);
}
static inline bool Viewer_Update(cViewer* v) {
    return ((FnViewerBool)0x007c4fd0)(v);
}
static inline void Viewer_EndUpdate(cViewer* v) {
    ((FnViewerVoid)0x007c3c10)(v);
}
static inline void* ResCall18(void* p, int lo, int hi) {
    return ((FnRes18)vtbl(p)[0x18 / 4])(p, lo, hi);
}
static inline void ResCall24(void* p, unsigned lo, unsigned hi, int* a, int* b, int* c, int* d) {
    ((FnRes24)vtbl(p)[0x24 / 4])(p, lo, hi, a, b, c, d);
}
static inline void ResCall28(void* p, unsigned lo, unsigned hi, void* a, void* b) {
    ((FnRes28)vtbl(p)[0x28 / 4])(p, lo, hi, a, b);
}
static inline void SetEmbeddedRaster(EmbeddedState* st, unsigned int slot, void* r) {
    st->SetRaster(slot, (const Raster*)r);
}
static inline bool QCall38(void* p) {
    return ((FnQ38)vtbl(p)[0x38 / 4])(p);
}
static inline void QCallDC(void* p, RKey* k) {
    ((FnQDC)vtbl(p)[0xdc / 4])(p, k);
}
static inline EmbeddedState* MatCall28(void* mgr, int mode) {
    return ((FnMat28)vtbl(mgr)[0x28 / 4])(mgr, mode)->mpState;
}
static inline void MgrCall34(void* mgr, void* t) {
    ((FnMgr34)vtbl(mgr)[0x34 / 4])(mgr, t);
}

} // namespace

struct ScreenFilterPtrVec {
    cScreenFilter*& operator[](int i) { return mpBegin[i]; }
    cScreenFilter** mpBegin;
    cScreenFilter** mpEnd;
    cScreenFilter** mpCap;
    __declspec(noalias) void DoInsertValue(cScreenFilter** pos, cScreenFilter* const& v); // 0x006ec4a0
    void push_back(cScreenFilter* const& v) {
        if (mpEnd < mpCap) { cScreenFilter** e = mpEnd++; if (e) *e = v; }
        else DoInsertValue(mpEnd, v);
    }
};

struct ScreenFilterNew : cScreenFilter {
    ScreenFilterNew();   // 0x006f5ed0
};

struct FilterBase0 { void* vtbl0; };
struct FilterListener { void* vtbl1; };
struct FilterBase2 { void* vtbl2; };
// the shader-constant block at cFilterChain+0x10: its SetCustomParam is retail's GfxConst::FUN_0077ca20
struct CustomParams : cShaderDataCustom {
    __forceinline void SetCustomParam(unsigned short index, float a, float b, float c, float d) {
        ((GfxConst*)this)->FUN_0077ca20(index, a, b, c, d);
    }
};

struct cFilterChain : FilterBase0, FilterListener, FilterBase2 {
    ~cFilterChain();               // 0x006f8f60
    int32_t mRefCount;             // +0x00c
    CustomParams mCustomSD;        // +0x010 (0x100 bytes)
    Vec3 mColor;                   // +0x110
    float mAlpha;                  // +0x11c
    DescVec mFilterChainDescs;     // +0x120 (+0x120 mpBegin, +0x124 mpEnd, +0x128 mpCap)
    int mDescAlloc[2];             // +0x12c
    uint8_t m134;                  // +0x134
    uint8_t mAlign135[3];          // +0x135
    ScreenFilterPtrVec mFilters;   // +0x138 (+0x138 mpBegin, +0x13c mpEnd, +0x140 mpCap)
    int mFiltersAlloc[2];          // +0x144
    float m14c, m150, m154, m158, m15c, m160; // +0x14c..+0x160
    void* mp164;                   // +0x164
    void* mp168;                   // +0x168
    int m16c;                      // +0x16c
    float mf170;                   // +0x170
    cViewer* mViewers[4];          // +0x174 (+0x17c is mViewers[2])
    uint8_t m184;                  // +0x184
    uint8_t mAlign185[3];          // +0x185
    float m188, m18c, m190;        // +0x188..+0x190
    float mPrevCamPos[3];          // +0x194..+0x19c
    float mPrevCamMotion;          // +0x1a0
    uint8_t m1a4;                  // +0x1a4
    uint8_t mAlign1a5[3];          // +0x1a5
    float m1a8, m1ac, m1b0;        // +0x1a8..+0x1b0
    int32_t mIndex[2];             // +0x1b4
    uint8_t mFlags[12];            // +0x1bc
    float mVals[12];               // +0x1c8
    uint8_t mLoaded;               // +0x1f8
    uint8_t mAlign1f9[3];          // +0x1f9
    uint8_t* mBitsBegin;           // +0x1fc
    uint8_t* mBitsEnd;             // +0x200
    uint8_t* mBitsCap;             // +0x204
    int mBitsAlloc[2];             // +0x208
    uint16_t* mArrBegin;           // +0x210
    uint16_t* mArrEnd;             // +0x214
    uint16_t* mArrCap;             // +0x218
    int mArrAlloc[2];              // +0x21c
    int32_t m224;                  // +0x224

    __forceinline SP::cIRTTManager* Rtt() const { return (SP::cIRTTManager*)mp164; }
    __forceinline struct GraphicsBufferQueries* Graphics() const { return (struct GraphicsBufferQueries*)mp168; }
    void SetShConst(int idx, float a, float b, float c, float d); // 0x0077ca20 on &mCustomSD
    float GetTimeOfDayNormalized();                                // 0x006f4580
    float GetCameraMotion();                                       // 0x006f46f0
    float GetCameraHeight();                                       // 0x006f4930
    void RenderFilter(u64 mode, u64 srcKey, unsigned char dest, const void* keys, int nKeys, int d, short e); // 0x006f54a0
    void SetupState(EmbeddedState* st, int n, Vec3 v, float a);    // 0x006f4b90

    bool Init();                                                   // 0x006f69c0
    void W6f6c30(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7); // 0x006f6c30
    void W6f6f40(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7); // 0x006f6f40
    void W6f71f0(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7); // 0x006f71f0
    void Wrapper8c(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e);   // 0x006f7430
    void Wrapper200(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e);  // 0x006f7680
    void Dispatch(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e);    // 0x006f79a0
    void ApplyStrengthFilter(FilterTables* t, FilterOp* op, int a, int b, int c, int d, short e); // 0x006f7f70
    void ApplyFilters(FilterDesc* d, uint16_t count, int* p4, int p5);                  // 0x006f8380
    void RemoveAt(int idx);                                                             // 0x006f9020
    void AddFilterChain(int a, int* b);                                                 // 0x006f9250
    void Shutdown();                                                                    // 0x006f9cf0
    void Notify3(int a, int* out, unsigned short c);                                    // 0x006f9e20

    void Op0(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6c30
    void Op1(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f5f80
    void Op2(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6f40
    void Op3(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f71f0
    void Op4(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6060
    void Op5(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f60f0
    void Op6(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6180
    void Op7(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f6270
    void Op8(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5);  // 0x006f7430
    void Op12(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f6430
    void Op13(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f7680
    void Op15(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f6500
    void Op16(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f79a0
    void Op17(void* d, void* e, int a, int b, uint8_t c, int viewer, int p5); // 0x006f7f70
    void OpBig(int a0, int a1, int a, int b, uint8_t c, int a5, int a6, int viewer, int p5); // 0x006f54a0
};

static __forceinline void SetSizeConst(cFilterChain* self, float w, float h) {
    float iw = 1.0f / w;
    float ih = 1.0f / h;
    self->mCustomSD.SetCustomParam(2, w, h, iw, ih);
}


static long AddRefObj_006f43e0(void* p) {
    return _InterlockedIncrement((volatile long*)((char*)p + 8));
}

static long ReleaseObj_006f43e0(void* p) {
    volatile long* rc = (volatile long*)((char*)p + 8);
    _InterlockedDecrement(rc);
    if (_InterlockedExchangeAdd(rc, 0) < 1) {
        return _InterlockedIncrement(rc);
    }
    return _InterlockedExchangeAdd(rc, 0);
}

// @ 0x006f43e0
void** CopyRefPtrRange(void** first, void** last, void** dest) {
    for (; first != last; ++first, ++dest) {
        void* s = *first;
        void* d = *dest;
        if (s != d) {
            if (s) AddRefObj_006f43e0(s);
            *dest = s;
            if (d) ReleaseObj_006f43e0(d);
        }
    }
    return dest;
}

__forceinline void RefPtrVec::ReleaseAll() {
    for (unsigned i = 0; i < (unsigned)(mpEnd - mpBegin); ++i) {
        if (mpBegin[i] != 0) {
            void* obj = mpBegin[i];
            if (obj != 0) {
                mpBegin[i] = 0;
                ReleaseObj_006f43e0(obj);
            }
        }
    }
    void** first = mpBegin;
    void** last = mpEnd;
    void** r = CopyRefPtrRange(last, last, first);
    ReleaseRange(r, mpEnd);
    mpEnd -= (last - first);
}

// @ 0x006f4450
void** FUN_006f4450(void** first, void** last, void** destEnd)
{    while (last != first) {
        void* s = *--last;
        void* d = *--destEnd;
        if (s != d) {
            if (s) {
                _InterlockedIncrement((volatile long*)((char*)s + 8));
            }
            *destEnd = s;
            if (d) {
                volatile long* rc = (volatile long*)((char*)d + 8);
                _InterlockedDecrement(rc);
                if (_InterlockedExchangeAdd(rc, 0) < 1)
                    _InterlockedIncrement(rc);
                else
                    _InterlockedExchangeAdd(rc, 0);
            }
        }
    }
    return destEnd;}

struct HtIter_s006f_7430 { void* node; void** bucket; };
struct HtNode_s006f_7430 { unsigned short mKey; void* mpValue; HtNode_s006f_7430* mpNext; };
struct HtFound_s006f_7430 {               // an iterator as the lookup returns it
    void* node;
    void** bucket;
    HtFound_s006f_7430() {}
    HtFound_s006f_7430(const HtFound_s006f_7430& other) : node(other.node), bucket(other.bucket) {}
};
struct KeyHashtable {
    char     pad[4];
    void**   mpBuckets;     // +0x04
    unsigned mBucketCount;  // +0x08
    // Defined here, as the hash table's template was: the caller then knows that the key's address goes nowhere.
    __declspec(noinline) HtFound_s006f_7430 find(const unsigned short& key)  // 0x892970
    {
        void** const bucket = mpBuckets + key % mBucketCount;
        for (HtNode_s006f_7430* node = (HtNode_s006f_7430*)*bucket; node; node = node->mpNext)
            if (node->mKey == key) {
                HtFound_s006f_7430 found;
                found.node = node;
                found.bucket = bucket;
                return found;
            }
        HtFound_s006f_7430 none;
        none.bucket = mpBuckets + mBucketCount;
        none.node = *none.bucket;
        return none;
    }
    HtIter_s006f_7430 end() const
    {
        HtIter_s006f_7430 it;
        it.bucket = mpBuckets + mBucketCount;
        it.node = *it.bucket;
        return it;
    }
};
struct ResRef {
    void* mp;
    ResRef() : mp(0) {}
    __forceinline ~ResRef() { ((cAtomicRefPtr*)this)->~cAtomicRefPtr(); }
};
struct ResRefVec {
    ResRef* mpBegin;
    ResRef* mpEnd;
    void push_back(const ResRef& r);   // 0x420660
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct KeyIndexMap {
    __declspec(noalias) int* FUN_006f6630(const u64& key);   // operator[]
};
struct cFilterChain2 {
    char         pad0[0xc];
    KeyHashtable mTable;     // +0x0c
    char         pad1[0x14];
    KeyIndexMap  mIndex;     // +0x2c
    char         pad2[0x4b];
    ResRefVec    mRefs;      // +0x78

    bool FUN_006f4500(u64 key, cImageHost* host);
    bool FUN_006f44c0(u64 key, cImageHost* host);
    bool Resolve(u64 key);                        // 0x6f8260
};

// @ 0x006f44c0
bool cFilterChain2::FUN_006f44c0(u64 key, cImageHost* host)
{
    void* mgr = ((void*)SP::TextureManager());
    int r = (*(int (__thiscall**)(void*, u64, int))(vtbl(mgr) + 8))(mgr, key, 0);
    if (r != 0) {
        host->GetImageResource((void*)r);
        return true;
    }
    return false;
}

// @ 0x006f4500
bool cFilterChain2::FUN_006f4500(u64 key, cImageHost* host)
{
    const unsigned int id = (unsigned int)key;
    if (id == 0x0F19D8D5) {
        void* mgr = ((void*)SP::GraphicsSystem());
        void* r = ((void* (__thiscall*)(void*))(*(void***)mgr)[30])(mgr);
        host->GetImageResource(r);
        return true;
    }
    if (id == 0xFD9802C7) {
        void* mgr = ((void*)SP::GraphicsSystem());
        void* r = ((void* (__thiscall*)(void*))(*(void***)mgr)[31])(mgr);
        host->GetImageResource(r);
        return true;
    }
    if (id == 0x9B304161) {
        void* mgr = ((void*)SP::GraphicsSystem());
        void* r = ((void* (__thiscall*)(void*))(*(void***)mgr)[29])(mgr);
        host->GetImageResource(r);
        return true;
    }
    return false;
}

// cSPTransform as the next two functions inline it: the constructor initializes the members, then makes the identity.
struct CameraTransform {
    unsigned short mFlags;                             // +0x00
    unsigned short mModificationCount;                 // +0x02
    struct Vec { float x, y, z; Vec() {} Vec(const Vec& o) : x(o.x), y(o.y), z(o.z) {} Vec& operator=(const Vec& o) { x = o.x; y = o.y; z = o.z; return *this; } } mTranslation;  // +0x04
    float mScale;                                      // +0x10
    struct Rot { float m[9]; } mRotation;              // +0x14
    typedef rw::math::fpu::Matrix33Template<float,0> Mat;
    struct Pod { int x, y, z; };
    __forceinline CameraTransform() : mFlags(0), mModificationCount(0), mTranslation(*(const Vec*)&g_CameraPosX), mScale(1.0f)
    {
        ((Mat*)&mRotation)->Assign(*(const Mat*)g_CameraMat3);
        MakeIdentity();
    }
    void MakeIdentity()
    {
        mRotation = *(const Rot*)g_CameraMat3;
        mScale = 1.0f;
        *(Pod*)&mTranslation = *(const Pod*)&g_CameraPosX;
        mFlags = 0;
        mModificationCount = 0;
    }
};

struct CameraViewerSource {  // what SP::App()'s +0x50 slot returns
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18();
    virtual SP::cViewer* GetViewer();                  // +0x1c
};
struct CameraApp {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c();
    virtual CameraViewerSource* GetViewerSource();     // +0x50
};

static __forceinline float CameraLength(const CameraTransform::Vec& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// @ 0x006f46f0
float cFilterChain::GetCameraMotion() {
    CameraTransform transform;
    ((CameraApp*)SP::App())->GetViewerSource()->GetViewer()->GetTransform((cSPTransform*)&transform);

    const CameraTransform::Vec& position = transform.mTranslation;
    CameraTransform::Vec& previous = *(CameraTransform::Vec*)mPrevCamPos;
    CameraTransform::Vec delta;
    delta.x = position.x - mPrevCamPos[0];
    delta.y = position.y - mPrevCamPos[1];
    delta.z = position.z - mPrevCamPos[2];
    const float distance = fabsf(CameraLength(delta));
    const float radial = fabsf(CameraLength(position) - CameraLength(previous));

    const float blend = distance > mPrevCamMotion ? 0.8f : 1.0f;
    const float motion = (radial + distance - mPrevCamMotion) * blend + mPrevCamMotion;

    float result;
    if (motion < 20.0f)
        result = 1.0f;
    else
        result = 1.15f - motion * 0.02f;
    const float clamped = SseClamp(result, 0.15f, 1.0f);
    *(CameraTransform::Pod*)mPrevCamPos = *(const CameraTransform::Pod*)&position;
    mPrevCamMotion = distance;
    return clamped;
}

// @ 0x006f4930
float cFilterChain::GetCameraHeight() {
    CameraTransform transform;
    ((CameraApp*)SP::App())->GetViewerSource()->GetViewer()->GetTransform((cSPTransform*)&transform);
    const CameraTransform::Vec& p = transform.mTranslation;
    return sqrtf(p.x * p.x + p.y * p.y + p.z * p.z);
}

struct CameraLighting {  // what SP::LightingManager() returns; only the sun direction query is used
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20();
    virtual void GetSunDir(cSPVector3& dir);           // +0x24
};

// @ 0x006f4580
float cFilterChain::GetTimeOfDayNormalized() {
    CameraTransform transform;
    ((CameraApp*)SP::App())->GetViewerSource()->GetViewer()->GetTransform((cSPTransform*)&transform);
    cSPVector3 sunDir;
    ((CameraLighting*)SP::LightingManager())->GetSunDir(sunDir);

    const CameraTransform::Vec& p = transform.mTranslation;
    float inv = 1.0f / sqrtf(p.x * p.x + p.y * p.y + p.z * p.z + kVectorEpsilon);
    cSPVector3 dir(p.x * inv, p.y * inv, p.z * inv);

    return 1.0f - ((sunDir.x * dir.x + dir.z * sunDir.z + dir.y * sunDir.y) + 1.0f) * kHalf;
}

struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int a, int b, int c); };   // 0x00921440
struct cGraphicsHash { void Resize(unsigned int newSize); };   // 0x006f4330
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
// @ 0x006f4ff0
cHInsertResult cHashMap16::DoInsertValue(const cHPair& value, cTrue)
{
    int a8 = (int)&value;
    int v_l8[2];
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int v_l12;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1026;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    unsigned int t1034;
    int t1035;
    int t1039;
    int t20;
    int t1040;
    int t1041;
    int t1042;
    int t1044;
    int t1047;
    int il2c_f1_s006f4ff0;
    t1005 = (int)(*(unsigned short*)((char*)((int)(a8))));
    t1007 = (int)this;
    t1008 = (int)(*(int*)((char*)(t1007) + 8));
    t1009 = (int)((unsigned short)(t1005));
    v_l12 = (int)(t1009);
    t1012 = (unsigned int)((unsigned int)(t1009) % (unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1007) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * (int)4);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    il2c_f1_s006f4ff0 = 0;
    if (t1016 != (int)0) {
        do {
            if ((unsigned short)(t1005) == (unsigned short)*(unsigned short*)((char*)(t1016))) {
                il2c_f1_s006f4ff0 = 1;
                break;
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 8));
        } while (t1016 != (int)0);
    }
    if (il2c_f1_s006f4ff0 == 0) {
        t1017 = (int)(*(int*)((char*)(t1007) + 12));
        t1018 = (int)((int)&v_l8);
        t1019 = (int)(t1007 + (int)16);
        ((PoolRehashPolicy*)t1019)->GetRehashRequired((unsigned char*)t1018, t1008, t1017, 1);
        t1023 = (int)operator new[](12, (const char*)g_013eb8a4, 0, 0, (const char*)g_013ebb38, 209);
        t1026 = (int)(t1023);
        if (t1026 != (int)0) {
            t1028 = (int)(*(int*)((char*)((int)(a8))));
            *(int*)((char*)(t1026)) = (int)(t1028);
            t1029 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1026) + 4) = (int)(t1029);
        }
        *(int*)((char*)(t1026) + 8) = (int)((int)0);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1030 = (int)((*(int*)&v_l8[1]));
            t1031 = (int)(v_l12);
            t1034 = (unsigned int)((unsigned int)(t1031) % (unsigned int)(t1030));
            t1035 = (int)(t1007);
            t1014 = (int)((int)(t1034));
            ((cGraphicsHash*)t1035)->Resize((unsigned int)t1030);
        }
        t1039 = (int)(*(int*)((char*)(t1007) + 4));
        t20 = (int)(t1014 * (int)4);
        t1040 = (int)(t20);
        t1041 = (int)(*(int*)((char*)(t1040) + t1039));
        *(int*)((char*)(t1026) + 8) = (int)(t1041);
        t1042 = (int)(*(int*)((char*)(t1007) + 4));
        *(int*)((char*)(t1040) + t1042) = (int)(t1026);
        *(int*)((char*)(t1007) + 12) += (int)1;
        t1044 = (int)(*(int*)((char*)(t1007) + 4));
        t1047 = (int)(t1044 + t1040);
        return cHInsertResult(t1026, t1047, 1);
    }
    return cHInsertResult(t1016, t1015, 0);
}

// @ 0x006f51b0
__declspec(noinline) void __fastcall FUN_006f51b0(char* self)
{
    VecBase* vec = (VecBase*)(self + 0x78);
    vec->DestroyRange((void**)vec->mpBegin, (void**)vec->mpEnd);
    void* p = vec->mpBegin;
    if (p && ((int*)p)[-1]) operator delete[](p);
    p = *(void**)(self + 0x60);
    if (p && ((int*)p)[-1]) operator delete[](p);
    p = *(void**)(self + 0x4c);
    if (p && ((int*)p)[-1]) operator delete[](p);
    ResourceHashtable* res = (ResourceHashtable*)(self + 0x2c);
    res->DoFreeNodes(res->mpBucketArray, res->mnBucketCount);
    res->mnElementCount = 0;
    if (res->mnBucketCount > 1) operator delete[]((void*)res->mpBucketArray);
    WideHashtable* wide = (WideHashtable*)(self + 0xc);
    wide->DoFreeNodes(wide->mpBucketArray, wide->mnBucketCount);
    wide->mnElementCount = 0;
    if (wide->mnBucketCount > 1) operator delete[]((void*)wide->mpBucketArray);
}

// The buffer queries of the graphics system this function makes, at retail's slots.
struct GraphicsBufferQueries {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual bool CurrentlyCapturingCubemap() const;                                       // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void* GetBufferTexture(int index, int which);                       // +0x50
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void GetBufferRectID(int index, SP::cRenderTargetRectID& rect, bool sync);   // +0xa8
    virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void GetCurrentCubemapFaceRectID(SP::cRenderTargetRectID& rectID) const;      // +0xdc
};
// Gives the shader the size of the source texture and its inverse.
static __forceinline void SetSourceSize(cFilterChain* self, float w, float h)
{
    const float invW = 1.0f / w;
    const float invH = 1.0f / h;
    self->mCustomSD.SetCustomParam(2, w, h, invW, invH);
}
static __forceinline uint8_t* FilterFlags(cScreenFilter* f) { return f->mFlags.mpBegin; }

// @ 0x006f54a0
// Draws one filter of the chain: picks the render target and the source textures, then a quad over the screen.
void cFilterChain::RenderFilter(u64 mode, u64 srcKey, unsigned char dest, const void* keys, int nKeys, int d, short e) {
    cViewer* const viewer = (cViewer*)d;
    const u64* const textures = (const u64*)keys;
    cScreenFilter* const filter = mFilters[e];

    if (dest == 1) {
        if (Graphics()->CurrentlyCapturingCubemap()) {
            SP::cRenderTargetRectID rectID;
            Graphics()->GetCurrentCubemapFaceRectID(rectID);
            viewer->SetRenderTarget(rectID, true);
        }
    } else if ((unsigned char)(dest - 2) <= 3) {
        const int buffer = dest - 2;
        if (Graphics()->GetBufferTexture(buffer, 0)) {
            SP::cRenderTargetRectID rectID;
            Graphics()->GetBufferRectID(buffer, rectID, true);
            viewer->SetRenderTarget(rectID, true);
            if (!filter->mKindSeen[buffer]) {
                viewer->Clear(1);
                filter->mKindSeen[buffer] = 1;
            }
        }
    } else if (dest == 0x41) {
        if (e == 0) {
            const SP::cRenderTargetRectID rectID = mFilters[1]->GetSlotRectID();
            if (Rtt()->GetRTRaster(rectID))
                viewer->SetRenderTarget(rectID, true);
        }
    } else {
        BufferIter it;
        it = filter->mHash.find((uint16_t)dest);
        if (it != filter->mHash.end()) {
            if (Rtt()->GetRTRaster(filter->RectID(it.mpNode->mIdx))) {
                viewer->SetRenderTarget(filter->RectID(it.mpNode->mIdx), true);
                if (FilterFlags(filter)[it.mpNode->mIdx] == 0) {
                    viewer->Clear(1);
                    ByteVec& flags = filter->mFlags;
                    flags.mpBegin[it.mpNode->mIdx] = 1;
                }
            }
        }
    }

    if (!viewer->BeginUpdate())
        return;

    BeginThumbRenderPass();
    EmbeddedState* const state = MatCall28(SP::MaterialManager(), (int)mode);

    if (srcKey == 0) {
        if (state->m_hardStateDirty & 1) {
            const SP::cRenderTargetRectID rectID = filter->GetSlotRectID();
            Raster* const raster = Rtt()->GetRTRaster(rectID);
            if (raster) {
                state->SetRaster(0, raster);
                int x, y, w, h;
                Rtt()->GetRectXYWH(rectID, x, y, w, h);
                SetSourceSize(this, (float)w, (float)h);
            }
        }
    } else if (srcKey >= 2 && srcKey <= 5) {
        if (state->m_hardStateDirty & 1) {
            const int buffer = (uint16_t)srcKey;
            Raster* const raster = (Raster*)Graphics()->GetBufferTexture(buffer - 2, 0);
            SP::cRenderTargetRectID rectID;
            Graphics()->GetBufferRectID(buffer - 2, rectID, true);
            if (raster) {
                state->SetRaster(0, raster);
                const float width = raster->GetWidth();
                const float height = raster->GetHeight();
                SetSourceSize(this, width, height);
            }
        }
    } else {
        BufferIter it;
        it = filter->mHash.find((uint16_t)srcKey);
        if (it != filter->mHash.end()) {
            const SP::cRenderTargetRectID rectID = filter->RectID(it.mpNode->mIdx);
            Raster* const raster = Rtt()->GetRTRaster(rectID);
            if (raster) {
                state->SetRaster(0, raster);
                int x, y, w, h;
                Rtt()->GetRectXYWH(rectID, x, y, w, h);
                SetSourceSize(this, (float)w, (float)h);
            }
        } else {
            HtIter it2;
            it2 = filter->mByKey.FindKey64Val(&srcKey);
            if (it2 != filter->mByKey.End()) {
                Raster* const raster = (Raster*)((SP::cTextureInstance*)filter->mTex.mpBegin[it2.mpNode->mIdx2])->GetRasterForRender();
                state->SetRaster(0, raster);
                const float width = raster->GetWidth();
                const float height = raster->GetHeight();
                SetSourceSize(this, width, height);
            }
        }
    }

    const unsigned count = nKeys;
    if (count - 1 <= 3) {
        for (uint16_t i = 0; i < count; ++i) {
            const uint16_t buffer = (uint16_t)textures[i];
            BufferIter it;
            it = filter->mHash.find((unsigned)buffer);
            if (it != filter->mHash.end()) {
                const SP::cRenderTargetRectID rectID = filter->RectID(it.mpNode->mIdx);
                Raster* const raster = Rtt()->GetRTRaster(rectID);
                int x, y, w, h, pageW, pageH;
                Rtt()->GetRectXYWH(rectID, x, y, w, h);
                Rtt()->GetRectPageWH(rectID, pageW, pageH);
                state->SetRaster(i + 1, raster);
            } else if (textures[i] > 1 && textures[i] < 6) {
                const int index = buffer - 2;
                Raster* const raster = (Raster*)Graphics()->GetBufferTexture(index, 0);
                if (raster)
                    state->SetRaster(i + 1, raster);
            } else {
                HtIter it2;
                it2 = filter->mByKey.FindKey64Val(&textures[i]);
                if (it2 != filter->mByKey.End()) {
                    TexRef* const texture = (TexRef*)filter->mTex.mpBegin[it2.mpNode->mIdx2];
                    if (!(texture->mFlags & 1))
                        MgrCall34((void*)SP::TextureManager(), texture);
                    Raster* const raster = (Raster*)texture->mpRaster;
                    state->SetRaster(i + 1, raster);
                }
            }
        }
    }

    SetupState(state, 2, mColor, mAlpha);
    viewer->EndUpdate();
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_006f5bc0 {
    __forceinline void f_s006f5bc0() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                operator delete[]((void *)t1052);
            }
        }
    }
};
// @ 0x006f5bc0
void cVecU16::Insert(unsigned short* pos, const unsigned short& value)
{
    int t1011;
    int t1013;
    int t1014;
    int t1056;
    int t1032;
    int t1036;
    int t1037;
    int t1040;
    int t19;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)((int)&value));
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)((int)&value) + 2);
            }
        }
        if (t1004 != 0) {
            *(unsigned short*)(char*)t1004 = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)t1004 - 2))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        short* il2c_l = (short*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((short*)t1010 - (il2c_l - (short*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(unsigned short*)(char*)pos = (unsigned short)(((unsigned short)(*(unsigned short*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 2;
        return;
    }
    int t1026 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 1);
    if (t1026 != 0) {
        t1056 = (int)(t1026 + t1026);
    } else {
        t1056 = 1;
    }
    if (t1056 != 0) {
        int t1028 = (int)(t1056 + t1056);
        t1032 = (int)operator new[]((unsigned int)t1028, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1032 = 0;
    }
    int t1033 = (int)(*(int*)(char*)t1003);
    int t1041 = (int)((short*)memcpy((void*)t1032, (const void*)(t1033), (unsigned int)((char*)pos - (char*)t1033)) + ((short*)pos - (short*)t1033));
    if (t1041 != 0) {
        *(unsigned short*)(char*)t1041 = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)((int)&value))))));
    }
    int t1044 = (int)(*(int*)((char*)t1003 + 4));
    int t1051 = (int)((short*)memcpy((void*)((t1041 + 2)), (const void*)(int)pos, (unsigned int)((char*)t1044 - (char*)pos)) + ((short*)t1044 - (short*)pos));
    ((il2c_m1_006f5bc0*)t1003)->f_s006f5bc0();
    *(int*)(char*)t1003 = (int)t1032;
    *(int*)((char*)t1003 + 4) = (int)t1051;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1032 + (int)(t1056 * 2))));
}

// @ 0x006f5cd0
Vec0C& Vec0C::Assign(const Vec0C* src)
{
    return VectorCopy::assign(*this, *src, &Vec0C::AllocCopy,
                              CopyAnalysisRange, ConstructAnalysisRange, operator delete[]);
}

// @ 0x006f5e00
Vec8& Vec8::Assign(const Vec8* x)
{
    typedef VectorCopy::Iterator<Elem8> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00714bc0(Elem8*, Elem8*, Elem8*, VectorCopy::Tag); // 0x00714bc0

    if (x != this) {
        const unsigned n = x->mpEnd - x->mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            Elem8* data = AllocCopy(n, x->mpBegin, x->mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            FUN_00ac4440((int)x->mpBegin, (int)(x->mpBegin + (mpEnd - mpBegin)), (int)mpBegin);
            Elem8* dest = mpEnd;
            Elem8* last = x->mpEnd;
            Elem8* first = x->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00714bc0(first, last, dest, VectorCopy::Tag());
        } else {
            FUN_00ac4440((int)x->mpBegin, (int)x->mpEnd, (int)mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x006f5ed0
cScreenFilter::cScreenFilter() : mStrength(0.0f), mField04(0), mSlot(0xffff) {
    mRects.mpBegin = 0;
    mRects.mpEnd = 0;
    mRects.mpCap = 0;
    mFlags.mpBegin = 0;
    mFlags.mpEnd = 0;
    mFlags.mpCap = 0;
    mTex.mpBegin = 0;
    mTex.mpEnd = 0;
    mTex.mpCap = 0;
}

// @ 0x006f6430
void cState_s006f_6430::ColorBE(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7)
{
    float r = 1.0f, g = 1.0f, b = 1.0f;
    unsigned short i = d->idx[0];
    if (i != 0xff) {
        cVec3 v(t->vec3s[i]);
        r = v.x; g = v.y; b = v.z;
    }
    ((GfxConst*)&sh)->FUN_0077ca20(0, r, g, b, 0.0f);
    ((cFilterChain*)this)->RenderFilter(0xbe, PackedKey(p3), p5, 0, 0, p6, p7);
}

// @ 0x006f6500
void cState_s006f_6430::ColorDC(cTables* t, cDesc* d, int p3, int p4, int p5, int p6, int p7)
{
    float x = 0.0f, y = 1.0f;
    unsigned short i = d->idx[0];
    if (i != 0xff) x = t->floats[i];
    unsigned short j = d->idx[1];
    if (j != 0xff) y = t->floats[j];
    ((GfxConst*)&sh)->FUN_0077ca20(0, x, y, 0.0f, 0.0f);
    ((cFilterChain*)this)->RenderFilter(0xdc, PackedKey(p3), p5, 0, 0, p6, p7);
}

// @ 0x006f65d0
int& cHashMap16::Subscript(const unsigned short& k)
{    cHNode* n;
    {
        cHIter it = find(k);
        if (it.mpNode != mpBucketArray[mnBucketCount]) {
            n = it.mpNode;
            return n->second;
        }
    }
    {
        cHPair v;
        v.first = k;
        v.second = 0;
        cTrue tag;
        *reinterpret_cast<unsigned char*>(&tag) = 0;
        cHInsertResult r = DoInsertValue(v, tag);
        n = r.first.mpNode;
    }
    return n->second;
}

// @ 0x006f66a0
void cVecU16::push_back(const unsigned short& v)
{
    unsigned short* e = end;
    if (e < cap) {
        end = e + 1;
        if (e != 0) { *e = v; return; }
    } else {
        Insert(e, v);
    }
}

struct cHashtable {
    void FreeNodes(void* b, void* e);
};

// @ 0x006f66d0
__declspec(noinline) void __fastcall FUN_006f66d0(int* self)
{
    void* p;
    p = (void*)self[0x19]; if (p && ((int*)p)[-1]) operator delete[](p);
    p = (void*)self[0x14]; if (p && ((int*)p)[-1]) operator delete[](p);
    p = (void*)self[0xf];  if (p && ((int*)p)[-1]) operator delete[](p);
    p = (void*)self[10];   if (p && ((int*)p)[-1]) operator delete[](p);
    p = (void*)self[5];    if (p && ((int*)p)[-1]) operator delete[](p);
    ((cHashtable*)self)->FreeNodes((void*)self[0], (void*)self[1]);
    p = (void*)self[0];    if (p && ((int*)p)[-1]) operator delete[](p);
}

struct cByteVec {
    unsigned char* mpBegin;   // +0
    unsigned char* mpEnd;     // +4
    unsigned char* mpCap;     // +8
    unsigned char* begin() { return mpBegin; }
    const unsigned char* begin() const { return mpBegin; }
    unsigned char* end() { return mpEnd; }
    const unsigned char* end() const { return mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    unsigned capacity() const { return (unsigned)(mpCap - mpBegin); }
    static void DoFree(unsigned char* p) { if (p && ((int*)p)[-1]) operator delete[](p); }
    __forceinline unsigned char* DoAllocateAndCopy(unsigned n, const unsigned char* f, const unsigned char* l) {
        return (unsigned char*)((ByteVector*)this)->DoAllocateAndCopy(n, (const char*)f, (const char*)l);
    }
    __forceinline void DoInsertValue(unsigned char* pos, const unsigned char& v) {
        ((mig_s00426430::ByteVector*)this)->DoInsertValue((char*)pos, (const char*)&v);
    }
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

// eastl::copy / uninitialized_copy_ptr for bytes: both end in one memmove.
static inline unsigned char* CopyByteRange(const unsigned char* first, const unsigned char* last, unsigned char* dest)
{
    return (unsigned char*)memcpy(dest, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
static inline unsigned char* CopyByteRangeChoose(const unsigned char* first, const unsigned char* last, unsigned char* dest)
{
    unsigned char* const result = CopyByteRange(first, last, dest);
    return result;
}
static inline unsigned char* CopyBytes(const unsigned char* first, const unsigned char* last, unsigned char* dest)
{
    unsigned char* const result = CopyByteRangeChoose(first, last, dest);
    return result;
}
// @ 0x006f6770
__declspec(noinline) cByteVec& cByteVec::Assign(const cByteVec& x)
{
    if (&x != this) {
        const unsigned n = x.size();
        if (n > capacity()) {
            unsigned char* const pNewData = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpCap = mpBegin + n;
        } else if (n > size()) {
            CopyBytes(x.mpBegin, x.begin() + (end() - begin()), mpBegin);
            CopyBytes(x.begin() + (end() - begin()), x.mpEnd, mpEnd);
        } else {
            CopyBytes(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x006f6830
bool cScreenFilter::AddCameraTexture(unsigned short w, unsigned short h, int* pIndex) {
    PairInt id;
    ((cRttMgr*)GraphicsSystem_0067dda0())->Alloc(&id, w, h, 0x15, 0, -1, 0);
    if (id.a != -1) {
        ((cRttMgr*)GraphicsSystem_0067dda0())->Register(id.a, id.b, "FilterChain");
        mRects.push_back(id);
        mFlags.push_back(0);
        *pIndex = mRects.size() - 1;
        return true;
    }
    return false;
}

template <typename T> struct ElementVector_006f6910 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static T* CopyElements(T* first, T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(T* first, T* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int index) { return *(mpBegin + index); }
    __forceinline T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct ByteVector_006f6910 {
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCapacity;
    unsigned char* erase(unsigned char* first, unsigned char* last)
    {
        memcpy(first, last, (size_t)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct PairManager_006f6910 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Free(PairInt rectangle);   // +0x14
};
struct Manager64_006f6910 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Free(__int64 rectangle);   // +0x14
};
static __forceinline void FreeRectangle_006f6910(cRttMgr* manager, const PairInt& rectangle) { manager->Free(rectangle.a, rectangle.b); }
static __forceinline void FreeValue_006f6910(cRttMgr* manager, PairInt rectangle) { manager->Free(rectangle.a, rectangle.b); }
// @ 0x006f6910
void cScreenFilter::RemoveCameraTextures()
{
    if (mRects.mpBegin != mRects.mpEnd) {
        for (unsigned short i = 0, count = (unsigned short)mRects.size(); i < count; ++i) {
            cRttMgr* const manager = (cRttMgr*)GraphicsSystem_0067dda0();
            const PairInt* const rects = mRects.mpBegin;
            manager->Free(rects[i].a, rects[i].b);
        }
        ((ElementVector_006f6910<PairInt>&)mRects).clear();
        ((ByteVector_006f6910&)mFlags).clear();
    }
}

// @ 0x006f69c0
bool cFilterChain::Init() {
    for (int i = 0; i < 2; ++i) {
        mIndex[i] = -1;
        ScreenFilterNew* filter = new ("Graphics", 0, 0, 0, 0) ScreenFilterNew();
        filter->mKindSeenWord = 0;
        mFilters.push_back(filter);
    }
    ((cSvc1*)Renderer_0067dd50())->GetViewportInfo();   // retail calls slot +0x1c here and ignores the result
    mColor = Vec3(255.0f, 255.0f, 255.0f);
    mAlpha = 255.0f;
    mp164 = GraphicsSystem_0067dda0();
    mp168 = SP::GraphicsSystem();
    NEW_VIEWER(mViewers[0]);
    NEW_VIEWER(mViewers[1]);
    NEW_VIEWER(mViewers[2]);
    NEW_VIEWER(mViewers[3]);
    for (unsigned i = 0; i < 12; ++i) {
        mFlags[i] = 0;
        mVals[i] = 0.0f;
    }
    cMsgSrv* msg = (cMsgSrv*)SP::MessageServer();
    msg->Register(static_cast<FilterListener*>(this), 0x44edd9c);
    return true;
}

// @ 0x006f6c30
void cFilterChain::W6f6c30(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7) {
    const unsigned char* ix = op->s;
    float c1x = 0.0f;
    float c0w = 0.5f;
    float c0x = 1.0f, c0y = 1.0f, c0z = 1.0f;
    float c1y = 1.0f, c1z = 1.0f;
    float c1w = 0.0f;
    float c3x = 0.0f, c3y = 0.0f;
    u64 flags = 0x28;
    if (ix[0]) flags = 0x2a;
    else if (ix[1]) flags = 0x2c;
    else if (ix[2]) flags = 0x2e;
    else if (ix[6] != 0xff) flags = 0x30;
    if (ix[9]) { c1w = 1.0f; flags = 0xe8; }
    if (ix[3]) flags += 1;
    unsigned short u;
    u = ix[4]; if (u != 0xff) c0w = t->floats[u];
    u = ix[5]; if (u != 0xff) { Vec3 v(t->vec3s[u]); c0x = v.x; c0y = v.y; c0z = v.z; }
    u = ix[7]; if (u != 0xff) c1x = t->floats[u];
    u = ix[8]; if (u != 0xff) { Vec2 v = t->vec2s[u]; c1y = v.x; c1z = v.y; }
    u = ix[10]; if (u != 0xff) { Vec2 v = t->vec2s[u]; c3x = v.x; c3y = v.y; }
    mCustomSD.SetCustomParam(0, c0x, c0y, c0z, c0w);
    mCustomSD.SetCustomParam(1, c1x, c1y, c1z, c1w);
    mCustomSD.SetCustomParam(3, c3x, c3y, 0.0f, 0.0f);
    FixedVec64 v;
    u = op->s[6];
    if (u != 0xff) v.push_back(t->keys[u]);
    RenderFilter(flags, PackedKey(p3), p5, v.mpBegin, (int)(v.mpEnd - v.mpBegin), p6, p7);
}

// @ 0x006f6f40
void cFilterChain::W6f6f40(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7) {
    const unsigned char* ix = op->s;
    float a = 1.0f, b = 1.0f, c = 1.0f, e = 1.0f, g = 0.0f;
    u64 flags = 0x3c;
    if (ix[2]) flags = 0x3e;
    if (ix[1]) flags += 1;
    unsigned short u;
    u = ix[3]; if (u != 0xff) a = t->floats[u];
    u = ix[4]; if (u != 0xff) b = t->floats[u];
    u = ix[5]; if (u != 0xff) { Vec2 v = t->vec2s[u]; c = v.x; e = v.y; }
    u = ix[7]; if (u != 0xff) g = t->floats[u];
    mCustomSD.SetCustomParam(0, a, b, c, e);
    mCustomSD.SetCustomParam(1, g, 0.0f, 0.0f, 0.0f);
    FixedVec64 vec;
    u = op->s[0]; if (u != 0xff) vec.push_back(t->keys[u]);
    u = op->s[6];
    if (u != 0xff) {
        vec.push_back(t->keys[u]);
        flags += 4;
    }
    if (op->s[8]) flags += 8;
    RenderFilter(flags, PackedKey(p3), p5, vec.mpBegin, (int)(vec.mpEnd - vec.mpBegin), p6, p7);
}

// @ 0x006f71f0
void cFilterChain::W6f71f0(FilterTables* t, FilterOp* op, int p3, int p4, int p5, int p6, int p7) {
    const unsigned char* ix = op->s;
    float c0w = 0.5f;
    float c0x = 1.0f, c0y = 1.0f, c0z = 1.0f;
    u64 flags = 0x46;
    float f2 = 0.5f;
    unsigned short u;
    u = ix[1]; if (u != 0xff) c0w = t->floats[u];
    u = ix[0]; if (u != 0xff) { Vec3 v(t->vec3s[u]); c0x = v.x; c0y = v.y; c0z = v.z; }
    FixedVec64 v;
    u = ix[2];
    if (u != 0xff) {
        v.push_back(t->keys[u]);
        flags = 0x47;
        f2 = GetTimeOfDayNormalized();
        if (mf170 == 1.0f) mf170 = 1.1f;
    } else if (ix[3]) {
        flags = 0x48;
    }
    mCustomSD.SetCustomParam(0, c0x, c0y, c0z, c0w);
    mCustomSD.SetCustomParam(1, f2, mf170, 0.0f, 0.0f);
    mCustomSD.SetCustomParam(3, m188, m18c, m190, 0.0f);
    RenderFilter(flags, PackedKey(p3), p5, v.mpBegin, (int)(v.mpEnd - v.mpBegin), p6, p7);
}

// @ 0x006f7430
void cFilterChain::Wrapper8c(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e) {
    const unsigned char* s = op->s;
    float f1 = 0.0f, f2 = 0.0f;
    float px = 0.0f, py = 0.0f;
    float qx = 1.0f, qy = 1.0f;
    float f3 = 10.0f;
    unsigned short i;
    i = s[1]; if (i != 0xff) f1 = t->floats[i];
    i = s[2]; if (i != 0xff) f2 = t->floats[i];
    i = s[3]; if (i != 0xff) f3 = t->floats[i];
    i = s[4]; if (i != 0xff) { Vec2 w = t->vec2s[i]; px = w.x; py = w.y; }
    i = s[5]; if (i != 0xff) { Vec2 w = t->vec2s[i]; qx = w.x; qy = w.y; }
    mCustomSD.SetCustomParam(0, f1, f2, f3, f3);
    mCustomSD.SetCustomParam(1, px, py, qx, qy);
    FixedVec64 v;
    i = op->s[0];
    if (i != 0xff) v.push_back(t->keys[i]);
    RenderFilter(0x8c, PackedKey(a), c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

// @ 0x006f7680
void cFilterChain::Wrapper200(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e) {
    const unsigned char* s = op->s;
    float g1 = 1.0f, g2 = 1.0f;
    float px = 1.0f, py = 1.0f;
    float vx = 1.0f, vy = 1.0f, vz = 1.0f;
    float wx = 0.0f, wy = 0.0f;
    float g3 = 0.0f, g4 = 0.0f;
    u64 mode = 200;
    unsigned short i;
    i = s[1]; if (i != 0xff) g1 = t->floats[i];
    i = s[2]; if (i != 0xff) g2 = t->floats[i];
    i = s[7]; if (i != 0xff) g3 = t->floats[i];
    i = s[8]; if (i != 0xff) g4 = t->floats[i];
    i = s[3]; if (i != 0xff) { Vec2 w = t->vec2s[i]; px = w.x; py = w.y; }
    i = s[4];
    if (i != 0xff) {
        mode = 201;
        Vec3 w = t->vec3s[i];
        vx = w.x; vy = w.y; vz = w.z;
    }
    if (s[5]) mode++;
    i = s[6]; if (i != 0xff) { Vec2 w = t->vec2s[i]; wx = w.x; wy = w.y; }
    mCustomSD.SetCustomParam(0, g1, g2, px, py);
    mCustomSD.SetCustomParam(1, vx, vy, vz, 0.0f);
    mCustomSD.SetCustomParam(3, wx, wy, g3, g4);
    FixedVec64 v;
    i = op->s[0];
    if (i != 0xff) v.push_back(t->keys[i]);
    RenderFilter(mode, PackedKey(a), c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

// @ 0x006f79a0
void cFilterChain::Dispatch(FilterTables* t, FilterOp* op, int a, int b, int c, int d, int e) {
    float lo, hi;
    float f[12];
    f[0] = 0.0f; f[1] = 0.0f; f[2] = 0.0f; f[3] = 0.0f;
    f[4] = 0.0f; f[5] = 0.0f; f[6] = 0.0f; f[7] = 0.0f;
    f[8] = 0.0f; f[9] = 0.0f; f[10] = 0.0f; f[11] = 0.0f;
    u64 mode = 0;
    const unsigned char* s = op->s;
    unsigned short i = s[0];
    if (i != 0xff) mode = t->keys[i];
    for (int k = 0; k < 8; k++) {
        i = s[5 + k];
        if (i != 0xff) f[k] = t->floats[i];
    }
    if (s[0xf]) {
        f[8] = GetTimeOfDayNormalized();
        if (mf170 == 1.0f) mf170 = 1.1f;
        f[9] = mf170;
    }
    if (op->s[0x10]) f[10] = GetCameraMotion();
    if (op->s[0x11] && !mLoaded) {
        for (int k = 0; k < 12; k++)
            if (mFlags[k]) f[k] = mVals[k];
        mLoaded = 1;
    }
    mCustomSD.SetCustomParam(0, f[0], f[1], f[2], f[3]);
    mCustomSD.SetCustomParam(1, f[4], f[5], f[6], f[7]);
    mCustomSD.SetCustomParam(3, f[8], f[9], f[10], f[11]);
    FixedVec64 v;
    i = op->s[1];
    if (i != 0xff) { u64 k = t->keys[i]; v.push_back(k); }
    i = op->s[2];
    if (i != 0xff) { u64 k = t->keys[i]; v.push_back(k); }
    i = op->s[3];
    if (i != 0xff) { u64 k = t->keys[i]; v.push_back(k); }
    i = op->s[4];
    if (i != 0xff) { u64 k = t->keys[i]; v.push_back(k); }
    if (op->s[0xd]) {
        m184 = 1;
        s = op->s;
        i = s[0xe];
        if (i != 0xff) {
            m150 = t->floats[i];
        } else {
            lo = 500.0f; hi = 1800.0f;
            if (s[9] != 0xff) lo = f[4];
            if (s[0xa] != 0xff) hi = f[5];
            m150 = f[2] + (GetCameraHeight() - lo) / hi * (f[3] - f[2]);
        }
        if (!m1a4) m1a8 = f[0];
        m158 = f[1];
    }
    RenderFilter(mode, PackedKey(a), c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

// @ 0x006f7f70
void cFilterChain::ApplyStrengthFilter(FilterTables* t, FilterOp* op, int a, int b, int c, int d, short e) {
    const unsigned char* s = op->s;
    float scale = 1.0f;
    unsigned short i = s[0];
    if (i != 0xff) scale = t->floats[i];
    float strength = mFilters.mpBegin[e]->mStrength / scale;
    if (s[1]) strength = 1.0f - strength;
    mCustomSD.SetCustomParam(0, strength, 0.0f, 0.0f, 0.0f);
    mCustomSD.SetCustomParam(1, 0.0f, 0.0f, 0.0f, 0.0f);
    mCustomSD.SetCustomParam(3, 0.0f, 0.0f, 0.0f, 0.0f);
    FixedVec64 v;
    i = op->s[3];
    if (i != 0xff) v.push_back(t->keys[i]);
    RenderFilter(0xa399efc5ULL, PackedKey(a), c, v.mpBegin, (int)(v.mpEnd - v.mpBegin), d, e);
}

struct cVecBool {
    __forceinline void Assign(void* src) { ((cByteVec*)this)->Assign(*(const cByteVec*)src); }
};

// @ 0x006f8140
__declspec(noinline) char* FUN_006f8140(char* first, char* last, char* dest)
{
    if (first != last) {
        do {
            dest[0] = first[0];
            dest[1] = first[1];
            *(int*)(dest + 8) = *(int*)(first + 8);
            *(int*)(dest + 0xc) = *(int*)(first + 0xc);
            ((cVecBool*)(dest + 0x10))->Assign(first + 0x10);
            first += 0x28;
            dest += 0x28;
        } while (first != last);
    }
    return dest;
}

// @ 0x006f8190
void cScreenFilter::ClearResources() {
    RemoveCameraTextures();
    mTex.ReleaseAll();
    mHash.Clear();
    mByKey.Clear();
}

__forceinline bool cScreenFilter::Resolve(u64 k)
{
    return ((cFilterChain2*)this)->Resolve(k);
}
// @ 0x006f8260
bool cFilterChain2::Resolve(u64 key)
{
    if (key != (u64)-1) {
        const HtIter_s006f_7430 it = (const HtIter_s006f_7430&)mTable.find((unsigned short)key);
        if (it.node == mTable.end().node) {
            ResRef ref;
            if (FUN_006f4500(key, (cImageHost*)&ref)) {
                mRefs.push_back(ref);
                *mIndex.FUN_006f6630(key) = mRefs.size() - 1;
                return true;
            }
            if (FUN_006f44c0(key, (cImageHost*)&ref)) {
                mRefs.push_back(ref);
                *mIndex.FUN_006f6630(key) = mRefs.size() - 1;
                return true;
            }
            return false;
        }
        return true;
    }
    return false;
}

// @ 0x006f8380
void cFilterChain::ApplyFilters(FilterDesc* d, uint16_t count, int* p4, int p5) {
    for (uint16_t i = 0; i < count; ++i) {
        FilterElem* e = &d->mBegin[i];
        uint8_t dest = e->mDest;
        const uint64_t source = *(const uint64_t*)&e->mSourceLo;
        if (m134) {
            mFilters.mpBegin[(int)(int16_t)p5]->Apply(source, dest, (SP::cViewer**)p4);
        }
        mViewers[2]->Copy(*(cViewer**)p4, false, false);
        mViewers[2]->SetViewOffset(0.0f, 0.0f);
        if (i < (int)count - 1) {
            FilterElem* nxt = &d->mBegin[i + 1];
            if (nxt->mFlags == 0x11) {
                cScreenFilter* f = mFilters.mpBegin[(int)(int16_t)p5];
                if (f->mStrength <= 0.0f && f->mField04 == 0) {
                    dest = nxt->mDest;
                }
            }
        }
        switch (e->mFlags) {
        case 0:  Op0(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 1:  Op1(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 2:  Op2(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 3:  Op3(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 4:  Op4(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 5:  Op5(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 6:  Op6(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 7:  Op7(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 8:  OpBig(0x78, 0, (int)source, (int)(source >> 32), dest, 0, 0, (int)mViewers[2], p5); break;
        case 9:  OpBig(0x82, 0, (int)source, (int)(source >> 32), dest, 0, 0, (int)mViewers[2], p5); break;
        case 10: Op8(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 12: Op12(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 13: Op13(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 14: OpBig(0xd2, 0, (int)source, (int)(source >> 32), dest, 0, 0, (int)mViewers[2], p5); break;
        case 15: Op15(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 16: Op16(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5); break;
        case 17: {
            cScreenFilter* f = mFilters.mpBegin[(int)(int16_t)p5];
            if (f->mStrength > 0.0f)
                Op17(d, e, (int)source, (int)(source >> 32), dest, (int)mViewers[2], p5);
            break;
        }
        default: break;
        }
    }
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
// @ 0x006f8710
FilterIterator_006f8710 __cdecl CopyFilters_006f8710(ConstFilterIterator_006f8710 first, ConstFilterIterator_006f8710 last, FilterIterator_006f8710 destination)
{
    FilterIterator_006f8710 current(destination);
    for (; first != last; ++first, ++current)
        new (&*current) Filter_006f8710(*first);
    return current;
}

// @ 0x006f87f0
bool cScreenFilter::CreateScreenFilterInternal(FilterDesc* d) {
    RemoveCameraTextures();
    mHash.Clear();
    mKindSeenWord = 0;

    uint16_t* info = ((cSvc1*)Renderer_0067dd50())->GetViewportInfo();
    uint16_t vpWidth = info[0];
    uint16_t vpHeight = info[2];

    int out;
    if (AddCameraTexture(vpWidth, vpHeight, &out)) {
        mSlot = (uint16_t)out;
    } else {
        mSlot = 0xffff;
    }

    FilterElem* end = d->mEnd; FilterElem* begin = d->mBegin; if (begin == end)
        return true;
    uint16_t counter = (uint16_t)(end - begin);

    for (uint16_t idx = 0; idx < counter; ++idx) {
        uint8_t dest = d->mBegin[idx].mDest;
        uint64_t src = *(const uint64_t*)&d->mBegin[idx].mSourceLo;
        uint32_t srcLo = (uint32_t)src;
        int _z1 = (int)(size_t)d;
        int _z2 = (int)(size_t)d;

        bool sourceKnown = false;
        bool destKnown = false;
        if (mHash.Contains((uint16_t)srcLo))
            sourceKnown = true;
        _ReadWriteBarrier();
        if (mHash.Contains((uint16_t)dest))
            destKnown = true;

        if (!sourceKnown) {
            if ((src - 0x20) <= 0x1f) {
                struct ScaleEntry6f87f0 { int scale; int tex; };
                ScaleEntry6f87f0 se = ((ScaleEntry6f87f0*)d->mScaleTable)[(uint16_t)srcLo - 0x20];
                int scale = se.scale;
                int tex = se.tex;
                if (scale != 0) {
                    int created;
                    if (AddCameraTexture(vpWidth / scale, vpHeight / scale, &created)) {
                        int _b1 = (int)(size_t)d->mBegin;
                        int _b2 = (int)(size_t)d->mBegin;
                        int key = (uint16_t)(srcLo + ((_b1 + _b2) - 2 * (int)(size_t)d->mBegin));
                        *mHash.FindOrInsert((uint16_t*)&key) = created;
                    }
                } else {
                    int created;
                    if (AddCameraTexture(tex, tex, &created)) {
                        int _s1 = (int)(size_t)d->mScaleTable;
                        int _s2 = (int)(size_t)d->mScaleTable;
                        int key = (uint16_t)(srcLo + ((_s1 + _s2) - 2 * (int)(size_t)d->mScaleTable));
                        *mHash.FindOrInsert((uint16_t*)&key) = created;
                    }
                }
            } else {
                if (src >= 0x40) {
                    Resolve(src);
                }
            }
        }

        if (!destKnown && (uint8_t)(dest - 0x20) <= 0x1f) {
            struct ScaleEntry6f87f0 { int scale; int tex; };
            ScaleEntry6f87f0 se = ((ScaleEntry6f87f0*)d->mScaleTable)[(uint8_t)dest - 0x20];
            if (se.scale != 0) {
                int created;
                if (AddCameraTexture(vpWidth / se.scale, vpHeight / se.scale, &created)) {
                    int key = (uint16_t)(dest + ((_z1 + _z2) - 2 * (int)(size_t)d));
                    *mHash.FindOrInsert((uint16_t*)&key) = created;
                }
            } else {
                int created;
                if (AddCameraTexture(se.tex, se.tex, &created)) {
                    int key = (uint16_t)(dest + ((_z1 + _z2) - 2 * (int)(size_t)d));
                    *mHash.FindOrInsert((uint16_t*)&key) = created;
                }
            }
        }

        switch (d->mBegin[idx].mFlags) {
        case 2: {
            uint16_t ti = d->mBegin[idx].mBufBegin[0];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[6];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            break;
        }
        case 10:
        case 13: {
            uint16_t ti = d->mBegin[idx].mBufBegin[0];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            break;
        }
        case 0: {
            uint16_t ti = d->mBegin[idx].mBufBegin[6];
            if (ti != 0xff) {
                u64 k = ((const u64*)d->mTextureTable)[ti];
                if (k > 5) Resolve(k);
            }
            break;
        }
        case 3: {
            uint16_t ti = d->mBegin[idx].mBufBegin[2];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            break;
        }
        case 16: {
            uint16_t ti = d->mBegin[idx].mBufBegin[1];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[2];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[3];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            ti = d->mBegin[idx].mBufBegin[4];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            break;
        }
        case 17: {
            uint16_t ti = d->mBegin[idx].mBufBegin[0];
            if (ti != 0xff) mStrength = d->mStrengthTable[ti];
            if (d->mBegin[idx].mBufBegin[1] != 0) {
                mField04 = 0;
            } else if (d->mBegin[idx].mBufBegin[2] != 0) {
                mField04 = 1;
            }
            ti = d->mBegin[idx].mBufBegin[3];
            if (ti != 0xff) Resolve(((const u64*)d->mTextureTable)[ti]);
            break;
        }
        default: break;
        }
    }

    return true;
}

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
// @ 0x006f8d40
FilterChain_006f8d40::FilterChain_006f8d40()
    : mPoint110(g_1619524),
      m11c(0.0f),
      m134(false),
      m14c(200.0f),
      m150(256.0f),
      m154(0.5f),
      m158(2.0f),
      mGroup15c(0.5f, 200.0f),
      m170(1.0f),
      mpViewer(0),
      m184(false),
      mPoint188(g_1534250),
      mPoint194(g_16194f8),
      m1a0(0.0f),
      m1a4(false),
      m1a8(0.5f),
      m1ac(0.0f),
      m1b0(0.75f),
      m1f8(false),
      mpOutput(0)
{
}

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
extern "C" char g_140b7b8[];   // 0x0140b7b8
extern "C" char g_140b7a8[];   // 0x0140b7a8
extern "C" char g_140b798[];   // 0x0140b798
extern "C" char g_13ec458[];   // 0x013ec458
extern "C" char g_13eb394[];   // 0x013eb394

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
    __forceinline void Destroy() { FUN_006f66d0((int*)this); }
};

// @ 0x006f8f60
cFilterChain::~cFilterChain()
{
  vtbl0 = (void*)g_140b7b8;
  vtbl1 = (void*)g_140b7a8;
  vtbl2 = (void*)g_140b798;
  _ReadWriteBarrier();

  if (mArrBegin != 0 && *((int*)mArrBegin - 1) != 0) operator delete[](mArrBegin);
  if (mBitsBegin != 0 && *((int*)mBitsBegin - 1) != 0) operator delete[](mBitsBegin);
  if (mFilters.mpBegin != 0 && *((int*)mFilters.mpBegin - 1) != 0) operator delete[](mFilters.mpBegin);

  uint8_t* p = (uint8_t*)mFilterChainDescs.mpBegin;
  uint8_t* e = (uint8_t*)mFilterChainDescs.mpEnd;
  while (p < e) {
    ((FilterDesc78*)p)->Destroy();
    p += 0x78;
  }
  if (mFilterChainDescs.mpBegin != 0 && *((int*)mFilterChainDescs.mpBegin - 1) != 0) operator delete[](mFilterChainDescs.mpBegin);

  vtbl2 = (void*)g_13ec458;
  vtbl1 = (void*)g_13eb394;
  vtbl0 = (void*)vtbl_cEditorResource;
}

// @ 0x006f9020
void cFilterChain::RemoveAt(int idx) {
    if (idx == (int)(mFilterChainDescs.mpEnd - mFilterChainDescs.mpBegin) + 0xc) {
        uint16_t slotU = mArrEnd[-1];
        int slot = (int)(int16_t)slotU;
        cScreenFilter* f = mFilters.mpBegin[slot];
        mIndex[slot] = -1;
        f->RemoveCameraTextures();
        SlotHash* h = &f->mHash;
        h->ReleaseBuckets(h->mArray, h->mCount);
        h->mField18 = 0;
        if (mFilterChainDescs.mpBegin != mFilterChainDescs.mpEnd) {
            _ReadWriteBarrier();
            mFilterChainDescs.mpEnd -= 1;
            _ReadWriteBarrier();
            mFilterChainDescs.mpEnd->Destroy();
            mBitsEnd -= 1;
            mArrEnd -= 1;
        }
        m184 = 0;
        RtTarget* p = (RtTarget*)operator new(0xc, "Graphics", 0, 0, 0, 0);
        RtTarget* obj = 0;
        if (p != 0) {
            p->mCount = 0;
            p->mRefVtbl = (void*)&kRefCountBaseVtbl;
            p->mVtbl = (void*)&g_0140b778;
            p->mRefVtbl = (void*)&g_014188c0;
            obj = p;
        }
        ((cSvc1*)Renderer_0067dd50())->AttachRenderTarget(obj, 0, 0);
        cScreenFilter* f2 = mFilters.mpBegin[slot];
        float st = f2->mStrength;
        if (st > 0.0f) f2->mStrength = 0.0f;
        while (mBitsBegin != mBitsEnd && mBitsEnd[-1] == 0) {
            _ReadWriteBarrier();
            mFilterChainDescs.mpEnd -= 1;
            _ReadWriteBarrier();
            mFilterChainDescs.mpEnd->Destroy();
            mBitsEnd -= 1;
            mArrEnd -= 1;
        }
        if (!mFilterChainDescs.empty()) {
            int i = mFilterChainDescs.size() - 1;
            for (; i >= 0; --i) {
                uint16_t k = mArrBegin[i];
                if (k == slotU) {
                    mFilters.mpBegin[(int16_t)k]->CreateScreenFilterInternal(&mFilterChainDescs.mpBegin[i]);
                    mIndex[slot] = i;
                }
            }
        }
    } else {
        _ReadWriteBarrier();
        uint32_t s = (uint32_t)(idx - 0xd);
        if (s < (uint32_t)(mFilterChainDescs.mpEnd - mFilterChainDescs.mpBegin) && s < (uint32_t)(mBitsEnd - mBitsBegin)) {
            _ReadWriteBarrier();
            mBitsBegin[s] = 0;
        }
    }
}

// @ 0x006f9250
void cFilterChain::AddFilterChain(int a, int* b) {
    uint8_t* const loaded = &mLoaded;
    *loaded = 0;
    int n = (int)(mFilterChainDescs.mpEnd - mFilterChainDescs.mpBegin) - 1;
    short idxA = -1;
    bool flagB = false;
    short idxB = -1;
    bool flagA = false;
    for (int i = n; i >= 0; --i) {
        if (flagB && flagA) break;
        if (!flagA && mArrBegin[i] == 1 && mBitsBegin[i] == 1) {
            flagA = true;
            idxA = (short)i;
        } else if (!flagB && mArrBegin[i] == 0 && mBitsBegin[i] == 1) {
            flagB = true;
            idxB = (short)i;
        }
    }
    if (flagA && flagB) {
        _ReadWriteBarrier();
        FilterDesc* eA = &mFilterChainDescs.mpBegin[idxB];
        FilterDesc* eB = &mFilterChainDescs.mpBegin[idxA];
        uint16_t cA = (uint16_t)(eA->mEnd - eA->mBegin);
        eA->mBegin[cA - 1].mDest = 0x41;
        ApplyFilters(eA, cA, b, 0);
        ApplyFilters(eB, (uint16_t)(eB->mEnd - eB->mBegin), b, 1);
    } else if (flagA) {
        _ReadWriteBarrier();
        FilterDesc* eB = &mFilterChainDescs.mpBegin[idxA];
        ApplyFilters(eB, (uint16_t)(eB->mEnd - eB->mBegin), b, 1);
    } else if (flagB) {
        _ReadWriteBarrier();
        FilterDesc* eA = &mFilterChainDescs.mpBegin[idxB];
        uint16_t cA = (uint16_t)(eA->mEnd - eA->mBegin);
        eA->mBegin[cA - 1].mDest = 1;
        ApplyFilters(eA, cA, b, 0);
    }
}

// Stand-ins for the vtable slots this shutdown path calls; no real declaration exists for them in this file.
struct FilterChainMsgSink_s006f9cf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct Elem14 { char pad[0x14]; Elem14& operator=(const Elem14&); ~Elem14(); };
struct Elem78 {
  Elem14 m0, m1, m2, m3, m4, m5;
  Elem78(const Elem78& o);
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

// @ 0x006f94b0
void EvChain::Notify(int a0, int a1, int a2, int a3)
{
  m224 = a3;
  if (a1 == 0x16 && m120 != m124) {
    ((cFilterChain*)this)->AddFilterChain(a0, (int*)a2);
    if (m134) {
      m134 = 0;
      void* srv = SP::MessageServer();
      ((void(__thiscall*)(void*, int, int, int))(*(void***)srv)[5])(srv, 0x6694879, 0, 0);
    }
  }
  m224 = 0;
}

// @ 0x006f9cf0
extern "C" bool __fastcall FUN_006f9cf0(char* self, int edx_unused)
{
    int selfInt;
    int server;
    int ctx;
    int sink;
    int idx;
    int filterBegin;
    int filter;
    int filterBeginAgain;
    int filterAgain;
    int filterDtor;
    int descEnd;
    int descBegin;
    int descVec;
    int viewer0;
    int viewer0Again;
    int viewer0Dtor;
    int viewer1;
    int viewer1Again;
    int viewer1Dtor;
    int viewer2;
    int viewer2Again;
    int viewer2Dtor;
    int viewer3;
    int viewer3Again;
    int viewer3Dtor;
    bool result;
    selfInt = (int)self;
    server = (int)SP::MessageServer();
    if (selfInt != 0) {
        ctx = selfInt + (int)4;
    } else {
        ctx = 0;
    }
    sink = server;
    ((FilterChainMsgSink_s006f9cf0*)(sink))->s11(ctx, 72277404, -9999);
    idx = 0;
    do {
        filterBegin = *(int*)((char*)(selfInt) + 312);
        filter = *(int*)((char*)(idx) + filterBegin);
        ((cScreenFilter*)(filter))->ClearResources();
        filterBeginAgain = *(int*)((char*)(selfInt) + 312);
        filterAgain = *(int*)((char*)(idx) + filterBeginAgain);
        if (filterAgain != 0) {
            filterDtor = filterAgain;
            FUN_006f51b0((char*)filterDtor);
            operator delete[]((void*)(filterAgain));
        }
        idx = idx + (int)4;
    } while ((unsigned int)(idx) < (unsigned int)8);
    descEnd = *(int*)((char*)(selfInt) + 292);
    descBegin = *(int*)((char*)(selfInt) + 288);
    descVec = selfInt + (int)288;
    ((Vec78*)(descVec))->erase((Elem78*)(descBegin), (Elem78*)(descEnd));
    viewer0 = *(int*)((char*)(selfInt) + 372);
    if (viewer0 != 0) {
        ((SP::cViewer*)(viewer0))->Shutdown();
        viewer0Again = *(int*)((char*)(selfInt) + 372);
        if (viewer0Again != 0) {
            viewer0Dtor = viewer0Again;
            ((SP::cViewer*)(viewer0Dtor))->~cViewer();
            operator delete[]((void*)(viewer0Again));
        }
    }
    viewer1 = *(int*)((char*)(selfInt) + 376);
    if (viewer1 != 0) {
        ((SP::cViewer*)(viewer1))->Shutdown();
        viewer1Again = *(int*)((char*)(selfInt) + 376);
        if (viewer1Again != 0) {
            viewer1Dtor = viewer1Again;
            ((SP::cViewer*)(viewer1Dtor))->~cViewer();
            operator delete[]((void*)(viewer1Again));
        }
    }
    viewer2 = *(int*)((char*)(selfInt) + 380);
    if (viewer2 != 0) {
        ((SP::cViewer*)(viewer2))->Shutdown();
        viewer2Again = *(int*)((char*)(selfInt) + 380);
        if (viewer2Again != 0) {
            viewer2Dtor = viewer2Again;
            ((SP::cViewer*)(viewer2Dtor))->~cViewer();
            operator delete[]((void*)(viewer2Again));
        }
    }
    viewer3 = *(int*)((char*)(selfInt) + 384);
    if (viewer3 != 0) {
        ((SP::cViewer*)(viewer3))->Shutdown();
        viewer3Again = *(int*)((char*)(selfInt) + 384);
        if (viewer3Again != 0) {
            viewer3Dtor = viewer3Again;
            ((SP::cViewer*)(viewer3Dtor))->~cViewer();
            operator delete[]((void*)(viewer3Again));
        }
    }
    result = true;
    return (bool)(result);
}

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
    return operator new[](n, "Graphics", flags, 0,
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
// @ 0x006f9520
Vec::Vec(const Vec& x)
  : VecBase_6f9520((unsigned)(x.mpEnd - x.mpBegin))
{
  mpEnd = UninitCopyNoTag(x.mpBegin, x.mpEnd, mpBegin);
}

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
// @ 0x006f95e0
FilterDescCopy::FilterDescCopy(const FilterDescCopy& o)
  : v00(o.v00), v14(o.v14), v28(o.v28), v3c(o.v3c), v50(o.v50), v64(o.v64)
{
}

struct Vec28 {
  FilterElem28* begin;   // +0
  FilterElem28* end;     // +4
  FilterElem28* cap;     // +8
  void* alloc[2];                   // +0xc
  Vec28& operator=(const Vec28&);                      // 0x006f9730

  typedef VectorAssignment::OutputIterator<FilterElem28> CopyResult;
  FilterElem28* AllocateAndCopy(unsigned n, FilterElem28* first, FilterElem28* last); // 0x006f9430
  void DestroyRange(FilterElem28* first, FilterElem28* last); // 0x006f5170
  static __forceinline void Free(void* data) { operator delete[](data); }
  static __forceinline FilterElem28* Copy(FilterElem28* first, FilterElem28* last, FilterElem28* dest) {
    return (FilterElem28*)FUN_006f8140((char*)first, (char*)last, (char*)dest);
  }
  static CopyResult* UninitializedCopy(CopyResult* out, FilterElem28* first, FilterElem28* last,
                                       FilterElem28* dest, VectorAssignment::CopyTag); // 0x006f8710
};
// @ 0x006f9730
Vec28& Vec28::operator=(const Vec28& src)
{
  return VectorAssignment::assign(*this, src, &Vec28::begin, &Vec28::end, &Vec28::cap);
}

// @ 0x006f9910
Elem78& Elem78::operator=(const Elem78& o)
{
  m0 = o.m0;
  m1 = o.m1;
  m2 = o.m2;
  m3 = o.m3;
  m4 = o.m4;
  m5 = o.m5;
  return *this;
}

// @ 0x006f9970
extern "C" Elem78* __cdecl copy79(Elem78* first, Elem78* last, Elem78* result)
{
  for (; first != last; ++first, ++result) *result = *first;
  return result;
}

// @ 0x006f99e0
extern "C" __declspec(noinline) Elem78* __cdecl copy_backward79(Elem78* first, Elem78* last, Elem78* result)
{
  while (last != first) {
    --last;
    --result;
    *result = *last;
  }
  return result;
}

// @ 0x006f9a50
Elem78* Vec78::erase(Elem78* first, Elem78* last)
{  Elem78* en = this->end;
  Elem78* newEnd = copy79(last, en, first);
  Elem78* e = this->end;
  for (Elem78* p = newEnd; p < e; ++p)
    p->~Elem78();
  this->end = this->end - (last - first);
  return first;
}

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
Elem78* __cdecl CopyRange78(Elem78* first, Elem78* last, Elem78* dest);   // 0x006f9880  uninitialized_copy(srcFirst, srcLast, dest) -> destEnd
Elem78* __cdecl AssignRange78(Elem78* first, Elem78* last, Elem78* dest); // 0x006f8100  copy(srcFirst, srcLast, dest) -> destEnd
void  __cdecl Destroy78(Elem78* first, Elem78* last);                                // 0x006f5170
// uninitialized_move: copy-construct the range into dest, then destroy the source.
static __forceinline Elem78* UninitMove78(Elem78* first, Elem78* last, Elem78* dest) {
    Elem78* const r = CopyRange78(first, last, dest);
    AssignRange78(first, last, dest);
    return r;
}

// @ 0x006f9ac0
void CFilterChain::Notify2(int a, int b)
{
  // 'this' is the element vector: begin/end/capacity at +0/+4/+8.
  Vec78* self = (Vec78*)this;
  Elem78* position = (Elem78*)(void*)a;
  const Elem78& value = *(const Elem78*)(void*)b;
  if (self->end != self->cap) {
    const Elem78* pValue = &value;
    if (pValue >= position && pValue < self->end)
      ++pValue;
    ::new ((void*)self->end) Elem78(*(self->end - 1));
    copy_backward79(position, self->end - 1, self->end);
    *position = *pValue;
    ++self->end;
  } else {
    const unsigned nPreviousSize = (unsigned)(self->end - self->begin);
    const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
    Elem78* pNewData;
    if (nNewSize) {
      const unsigned nBytes = nNewSize * sizeof(Elem78);
      pNewData = (Elem78*)operator new[](nBytes, g_13eb8a4, 0, 0, kEastlAllocFile, 0xd1);
    } else {
      pNewData = 0;
    }
    Elem78* pNewEnd = UninitMove78(self->begin, position, pNewData);
    ::new ((void*)pNewEnd) Elem78(value);
    pNewEnd = UninitMove78(position, self->end, pNewEnd + 1);
    if (self->begin && ((int*)self->begin)[-1])
      operator delete[](self->begin);
    self->begin = pNewData;
    self->end = pNewEnd;
    self->cap = pNewData + nNewSize;
  }
}

// @ 0x006f9e20
void cFilterChain::Notify3(int a, int* out, unsigned short c) {
    DescVec& descs = mFilterChainDescs;
    descs.PushBack((const FilterDesc*)a);
    ((BitsVec*)&mBitsBegin)->push_back(1);
    ((U16Vec*)&mArrBegin)->push_back(c);
    *out = descs.size() + 0xc;
    int idx = (short)c;
    mIndex[idx] = descs.size() - 1;
    cScreenFilter** __restrict slot = &mFilters[idx];
    (*slot)->CreateScreenFilterInternal((FilterDesc*)a);
}

// @ 0x0120f5d0 __unwindfunclet$?Init@cFilterChain@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x006f69c0)
