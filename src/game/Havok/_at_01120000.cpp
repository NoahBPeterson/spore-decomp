// src/game/Havok/_at_01120000.cpp -- moved from slice(s) s0111ffc0, s01120610, s01120710, s01120f40,
// s011223b0, s01122d50, s01123850, s01124620 by hand. Each function keeps its '// @ 0xVA' marker.
// Each slice group is wrapped in its own namespace so the stand-in types of one slice do not collide
// with those of another; the six class names the generated headers own are given a _s0112 suffix.
#include <math.h>
#include <string.h>
#include <stddef.h>
#include <new>
class hkMemory { public: static hkMemory* s_instance; };   // 0x016E4178
#define HK_MEMORY_AS(T) (*reinterpret_cast<T**>(&::hkMemory::s_instance))
#include "hkThreadMemory.h"
#include "EA/Thread/Mutex.h"
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/TimerManager.h"
#include <intrin.h>   // __rdtsc
struct hkArrayUtil_s0107
{
    static void _reserveExactly(void* array, int newCapacity, int elemSize);   // 0x0107F4A0
    static void _reserveMore(void* array, int elemSize);                       // 0x0107F530
};
extern unsigned long g_hkThreadMemoryTlsIndex;
extern float const kOne;
extern "C" unsigned long g_hkMonitorStreamEndTls;
extern unsigned long g_hkMonitorStreamCurrentTls;
extern "C" float const g_hkTransformIdentity[];
extern const float g_zero;
namespace s0112be40 { class hkClassMember; }
namespace s0112be40 { int hkStructureLayout_getMemberAlignment(s0112be40::hkClassMember *, unsigned int, int); }

typedef unsigned char uint8_t;
typedef unsigned int  uint32_t;
typedef unsigned short uint16_t;
typedef short int16_t;
typedef int  int32_t;

// ===================================================================================================
// slice s0111ffc0 (MOPP compiler core, cost helpers, winged-edge / GJK group)
// ===================================================================================================
struct MoppChainNode; struct MoppCompiler_s0111_ffc0 { MoppChainNode* buildNode(MoppChainNode* parent, const int* primList, int side, int depth); };   // 0x0111ffc0

class Dummy;
template<class KEY> class hkPointerMapBase {
public:
    hkPointerMapBase();
    ~hkPointerMapBase();
    void insert(KEY k, KEY v);
    Dummy* findKey(KEY k) const;
    KEY getWithDefault(KEY k, KEY def) const;
};

// hkUnaryAction / hkBinaryAction constructors (RenderWare/_at_01200000.cpp)
extern "C" int __fastcall FUN_0120b890(char* self, int edx_unused, int a4, int a8);
extern "C" int __fastcall FUN_0120b960(char* self, int edx_unused, int a4, int a8, int a12);
struct ActionCtor_s0120b890 {};

namespace s0111ffc0 {

typedef float hkReal;

static const float HK_HALF      = 0.5f;
static const float HK_ONE       = 1.0f;
static const float HK_ZERO      = 0.0f;
static const float HK_0_75      = 0.75f;
static const float HK_6         = 6.0f;
static const float HK_5         = 5.0f;
static const float HK_M0_03     = -0.03f;
static const float HK_1500      = 1500.0f;
static const float HK_3         = 3.0f;
static const float HK_2_9       = 2.9f;
static const float HK_BIG       = 3.4028202e+37f;
static const float HK_RECIP2P31 = 4.656613e-10f;
static const float HK_SETTINGS_INIT[6] = { 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.5f };

class hkMemory { public:
    virtual void* allocate(int nbytes, int memClass);
    virtual void  deallocate(void* p);
};

class __declspec(align(16)) hkVector4_s0112 { public: float x, y, z, w;
    void setRotatedInverseDir(const hkVector4_s0112* dir, const void* rot);   // 0x01081440
};

struct MoppInterface {
    virtual void slot0();
    virtual void slot1();
    virtual int  getNumSomething();
    virtual void* getData();
    virtual void addShape(const void* shape, int first, int last, int* outA, int* outB);
    virtual void addShapeRange(const void* shape, int first, int last, int* outA, int* outB);
};
struct MoppContainerA {
    virtual void slot0();
    virtual void slot1();
    virtual int  getNumSomething();
    virtual void* getData();
    virtual void addShape(const void* shape, int a, int b, int c, int d);
};
struct MoppChainNode {
    MoppChainNode* m_parent;
    uint8_t  m_pad4[8];
    uint32_t m_copies[6];
    uint32_t m_pad24[0x94];
    uint32_t m_iB8;
    float    m_fbc;
    float    m_fc4;
    uint8_t  m_padc8[0x24];
    MoppChainNode* m_first;
    MoppChainNode* m_last;
    int32_t  m_primCount;
};
struct MoppCompiler {
    uint8_t           m_pad0[8];
    void*             m_source;
    void*             m_scratch;
    MoppChainNode*    m_freeA;
    int32_t           m_freeACount;
    MoppChainNode*    m_freeB;
    int32_t           m_freeBCount;
    int32_t           m_i20;
    MoppContainerA*   m_ifaceA;
    MoppInterface*    m_ifaceB;
    MoppChainNode*    m_root;
    int32_t           m_numEntries;
    uint8_t*          m_entries;
    int32_t           m_log2Children;
    MoppChainNode* buildNode(MoppChainNode* parent, const int* primList, int side, int depth);
    MoppChainNode* compile(MoppInterface* ifaceB, int arg2, MoppContainerA* ifaceA, void* source, uint32_t* arena);
};
struct MoppChainLeaf {
    int32_t m_i00;
    int32_t m_i04;
    float   m_f08;
    float   m_f0c;
    float   m_f10;
    int32_t m_i14;
    float   m_f18;
    float   m_f1c;
    float   m_f20;
    int32_t m_i24;
    int32_t m_i28;
    int32_t m_i2c;
    int32_t m_i30;
    int32_t m_i34;
    float   m_f38;
};
struct hkMoppCompilerSettingsBlock {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual float evalCost(MoppChainLeaf* leaf);
    virtual void  evalCostPair(MoppChainLeaf* leaf, float* out);
    uint16_t m_memSize;
    int16_t  m_refCount;
    float    m_f08;
    float    m_f0c;
    float    m_f10;
    float    m_f14;
    float    m_f18;
    float    m_f1c;
    hkMoppCompilerSettingsBlock* construct(const float* src);
    float costDirect(MoppChainLeaf* leaf);
    float costRange(MoppChainLeaf* leaf);
    float costSpanA(MoppChainLeaf* leaf);
    float costSpanB(MoppChainLeaf* leaf);
    float costSplitA(MoppChainLeaf* leaf);
    float costSplitB(MoppChainLeaf* leaf);
};
struct hkWingedEdgeVertex {
    hkVector4_s0112 m_w;
    hkVector4_s0112 m_a;
    hkVector4_s0112 m_b;
};
struct hkWingedEdgeTriangle {
    hkVector4_s0112 m_normal;
    float m_f10;
    hkWingedEdgeVertex* m_v0;
    uint8_t m_pad18[0xc];
    hkWingedEdgeVertex* m_v1;
    uint8_t m_pad28[0xc];
    hkWingedEdgeVertex* m_v2;
    uint8_t m_pad38[0x18];
};
struct hkWingedEdge {
    uint8_t m_pad0[8];
    int32_t m_i08;
    int32_t m_i0c;
    int32_t m_numTriangles;
    uint8_t m_pad14[0xf6c];
    float   m_minDist;
    hkWingedEdgeTriangle m_triangles[1];
    hkWingedEdgeTriangle* findTriangleOnNearestPlane();
    void initializeWithTetrahedron(void* a, void* b, void* c);
    void addTetrahedron();
    int  addVertex(hkWingedEdgeTriangle* tri, hkWingedEdgeVertex* v, int* a, void** b);
    int  DoAssignValues(int count, void* triVertex, const hkWingedEdgeVertex* v);
    hkWingedEdgeTriangle* findTriangleNearestOrigin(hkWingedEdgeTriangle* tri);
};
struct hkGskOut {
    hkVector4_s0112 m_normal;
    hkVector4_s0112 m_point;
    float m_dist;
    float m_half;
};
struct hkConvexPenetrationUtil {
    uint8_t m_pad0[0x40];
    float m_bestDist;
    float m_f44, m_f48, m_f4c;
    float m_eps;
    uint8_t m_pad54[0xc];
    hkVector4_s0112* m_a;
    hkVector4_s0112* m_b;
    hkVector4_s0112* m_w;
    int32_t*  m_num;
    void  addPointToSimplex(const hkWingedEdgeVertex& v);
    int   tryToExpandPolytope(hkWingedEdge& we, hkWingedEdgeTriangle* tri, hkWingedEdgeVertex* v, int& status);
    void  convertResultToFeature(hkWingedEdge& we, hkWingedEdgeTriangle* tri, hkGskOut& out);
    static void randomVector(int seed, float lo, float hi, hkVector4_s0112& out);
};

void hkCollideTriangleUtil_calcBarycentric(const hkVector4_s0112& p, const hkVector4_s0112& a,
                                           const hkVector4_s0112& b, const hkVector4_s0112& c, float* out);
extern "C" const hkVector4_s0112 hkVector4_zero;   // 0x016E42D0

struct il2c_vc0_s011202d0 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc1_s011202d0 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc2_s011202d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc3_s011202d0 {
    virtual int s0(int, int);
};
struct il2c_vc4_s011202d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int, int, int);
};
struct il2c_vc5_s011202d0 {
    virtual void s0();
    virtual void s1(int);
};
extern "C" unsigned char g_016e4178[];
// @ 0x011202d0
MoppChainNode* MoppCompiler::compile(MoppInterface* ifaceB, int arg2, MoppContainerA* ifaceA,
                                     void* source, uint32_t* arena)
{
    int v_l28[7];
    int t1029;
    int t1006 = (int)this;
    *(int*)((char*)t1006 + 8) = (int)source;
    *(int*)((char*)t1006 + 40) = (int)ifaceB;
    *(int*)((char*)t1006 + 32) = (int)arg2;
    *(int*)((char*)t1006 + 36) = (int)ifaceA;
    int t1011 = (int)((il2c_vc0_s011202d0*)ifaceB)->s2();
    int t1016 = 0;
    (v_l28[2]) = (int)(((int)(*(int*)((char*)source + 4))));
    (v_l28[1]) = t1011;
    (v_l28[0]) = (int)(((int)(*(int*)(char*)arena)));
    *(int*)((char*)t1006 + 56) = t1016;
    if (t1011 != t1016) {
        int t1018 = 0;
        do {
            t1011 = t1011 >> 1;
            t1018 = t1018 + 1;
        } while (t1011 != t1016);
        *(int*)((char*)t1006 + 56) = t1018;
    }
    *(int*)((char*)t1006 + 16) = t1016;
    *(int*)((char*)t1006 + 20) = t1016;
    int t1019 = *(int*)((char*)arena + 4);
    int t1020 = 1024;
    do {
        *(int*)t1019 = *(int*)((char*)t1006 + 16);
        *(int*)((char*)t1006 + 20) += 1;
        *(int*)((char*)t1019 + 248) = t1019;
        int t1022 = *(volatile int*)((char*)t1006 + 20);
        *(volatile int*)((char*)t1006 + 20) = (t1022 + 1);
        *(int*)((char*)t1019 + 496) = (t1019 + 248);
        int t1027 = *(volatile int*)((char*)t1006 + 20) + 1;
        *(volatile int*)((char*)t1006 + 20) = t1027;
        int t1028 = t1019 + 744;
        *(int*)t1028 = (t1019 + 496);
        *(int*)((char*)t1006 + 16) = t1028;
        int t1030 = ((int)(*(volatile int*)((char*)t1006 + 20))) + 1;
        t1019 = t1019 + 992;
        t1020 = t1020 - 1;
        *(int*)((char*)t1006 + 20) = t1030;
    } while (t1020 != 0);
    *(int*)((char*)t1006 + 24) = t1016;
    *(int*)((char*)t1006 + 28) = t1016;
    int t1032 = *(int*)((char*)arena + 8);
    int t1033 = 1024;
    do {
        *(int*)t1032 = *(int*)((char*)t1006 + 24);
        *(int*)((char*)t1006 + 28) += 1;
        *(int*)((char*)t1032 + 188) = t1032;
        int t1035 = *(volatile int*)((char*)t1006 + 28);
        *(volatile int*)((char*)t1006 + 28) = (t1035 + 1);
        *(int*)((char*)t1032 + 376) = (t1032 + 188);
        *(volatile int*)((char*)t1006 + 28) = (*(volatile int*)((char*)t1006 + 28) + 1);
        int t1041 = t1032 + 564;
        *(int*)t1041 = (t1032 + 376);
        *(int*)((char*)t1006 + 24) = t1041;
        int t1043 = ((int)(*(volatile int*)((char*)t1006 + 28))) + 1;
        t1032 = t1032 + 752;
        t1033 = t1033 - 1;
        *(int*)((char*)t1006 + 28) = t1043;
    } while (t1033 != 0);
    *(int*)((char*)t1006 + 48) = ((int)((il2c_vc1_s011202d0*)ifaceA)->s2());
    *(int*)((char*)t1006 + 52) = ((int)((il2c_vc2_s011202d0*)ifaceA)->s3());
    int t1058 = *(int*)((char*)*(volatile int*)((char*)t1006 + 8) + 8) + 2;
    int t1060 = (int)((il2c_vc3_s011202d0*)(((int)((int)(*(int*)g_016e4178)))))->s0((t1058 * 4), 37);
    *(int*)((char*)t1006 + 12) = ((int)&v_l28[3]);
    (v_l28[5]) = t1060;
    (v_l28[4]) = t1058;
    (v_l28[3]) = t1016;
    (v_l28[6]) = t1016;
    int t1066 = (int)((::MoppCompiler_s0111_ffc0*)t1006)->buildNode((::MoppChainNode*)t1016, (const int*)&v_l28, t1016, t1016);
    ((il2c_vc4_s011202d0*)ifaceA)->s4(t1066, t1006, 8192);
    *(int*)((char*)t1006 + 12) = t1016;
    ((il2c_vc5_s011202d0*)(int)(*(int*)g_016e4178))->s1((v_l28[5]));
    return (MoppChainNode*)t1066;
}

// @ 0x01120460
float hkMoppCompilerSettingsBlock::costDirect(MoppChainLeaf* leaf)
{
    return *(float*)(leaf->m_i24 + 0x10);
}

// @ 0x01120470  range cost: |i14 - i34| * f1c, boosted away from the low end when i00 < i04.
inline float hkMoppCompilerSettingsBlock::costRange(MoppChainLeaf* leaf)
{
    float v = fabs((float)(leaf->m_i14 - leaf->m_i34));
    v = v * leaf->m_f1c;
    if (leaf->m_i00 < leaf->m_i04)
    {
        v = (v - HK_0_75) * HK_6;
        if (v < HK_ZERO)
            return HK_ZERO;
    }
    else
    {
        v = v * v;
    }
    float r = v * v * v * v;
    return r * this->m_f10;
}

template <class T> inline T hkMin2(T x, T y) { return x < y ? x : y; }

// @ 0x011204d0  span cost A: uses face offset +0x20, guard "x < 0 -> 0".
inline float hkMoppCompilerSettingsBlock::costSpanA(MoppChainLeaf* leaf)
{
    float mid = (leaf->m_f0c + leaf->m_f08) * HK_HALF;
    float A = leaf->m_f20 - mid;
    float r;
    if (leaf->m_i00 < leaf->m_i04)
    {
        float f1 = leaf->m_f0c - leaf->m_f08;
        float f2 = hkMin2(this->m_f1c, f1);
        float s = f1 + f2;
        r = (s > HK_ZERO) ? HK_ONE / s : HK_BIG;
    }
    else
    {
        r = leaf->m_f10;
    }
    float x = r * A;
    if (x < HK_ZERO)
        return HK_ZERO;
    float x2 = x * x;
    float x4 = x2 * x2;
    float poly = x2 * HK_2_9 + (x4 * HK_3 + (x4 * x4) * HK_1500);
    return poly * this->m_f14;
}

// @ 0x01120570  span cost B: same as A but face offset +0x38 and guard "x > 0 -> 0".
inline float hkMoppCompilerSettingsBlock::costSpanB(MoppChainLeaf* leaf)
{
    float mid = (leaf->m_f0c + leaf->m_f08) * HK_HALF;
    float A = leaf->m_f38 - mid;
    float r;
    if (leaf->m_i00 < leaf->m_i04)
    {
        float f1 = leaf->m_f0c - leaf->m_f08;
        float f2 = hkMin2(this->m_f1c, f1);
        float s = f1 + f2;
        r = (s > HK_ZERO) ? HK_ONE / s : HK_BIG;
    }
    else
    {
        r = leaf->m_f10;
    }
    float x = r * A;
    if (x > HK_ZERO)
        return HK_ZERO;
    float x2 = x * x;
    float x4 = x2 * x2;
    float poly = x2 * HK_2_9 + (x4 * HK_3 + (x4 * x4) * HK_1500);
    return poly * this->m_f14;
}

// @ 0x01120660  split cost A: virtual evalCost(leaf) + a penalty term + 011204d0(leaf).
float hkMoppCompilerSettingsBlock::costSplitA(MoppChainLeaf* leaf)
{
    float rec[9];
    rec[1] = this->costSpanA(leaf);
    float v = this->evalCost(leaf);
    float s = (leaf->m_i2c - leaf->m_i28 < 0x10) ? this->m_f18 * HK_M0_03 : HK_ZERO;
    return (s + v) + rec[1];
}

// @ 0x011206c0  split cost B (a different evaluator shape). X87 order is preserved.
float hkMoppCompilerSettingsBlock::costSplitB(MoppChainLeaf* leaf)
{
    float rec[9];
    rec[3] = this->costSpanB(leaf);
    rec[4] = this->costRange(leaf);
    rec[0] = (float)leaf->m_i30 * leaf->m_f1c * this->m_f08 * HK_5;
    rec[5] = (leaf->m_f38 - leaf->m_f20) * leaf->m_f10 * this->m_f0c;
    return (rec[5] + rec[0]) + rec[4] + rec[3];
}

// @ 0x01120770
hkWingedEdgeTriangle* hkWingedEdge::findTriangleOnNearestPlane()
{
    hkWingedEdgeTriangle* tri = (hkWingedEdgeTriangle*)((uint8_t*)this + 0xf70);
    hkWingedEdgeTriangle* best = tri;
    float bestDist = *(float*)((uint8_t*)tri + 0x10);
    for (int i = this->m_numTriangles - 2; i >= 0; i--)
    {
        tri = (hkWingedEdgeTriangle*)((uint8_t*)tri + 0x50);
        const float dist = *(float*)((uint8_t*)tri + 0x10);
        if (dist < bestDist)
        {
            best = tri;
            bestDist = dist;
        }
    }
    return best;
}

// @ 0x01120850
void hkWingedEdge::initializeWithTetrahedron(void* a, void* b, void* c)
{
    const uint32_t* pa = (const uint32_t*)(*static_cast<void* volatile*>(&a));
    uint32_t* self = (uint32_t*)this;

    this->m_i08 = 4;
    self[0xc]  = pa[0];  self[0xd]  = pa[1];  self[0xe]  = pa[2];
    static_cast<volatile uint32_t*>(self)[0xf] = pa[3];
    {
        const uint32_t* pb = (const uint32_t*)(*static_cast<void* volatile*>(&b));
        self[0x10] = pb[0];  self[0x11] = pb[1];  self[0x12] = pb[2];  self[0x13] = pb[3];
        {
            const uint32_t* pc = (const uint32_t*)c;
            self[0x8]  = pc[0];  self[0x9]  = pc[1];  self[0xa]  = pc[2];  self[0xb]  = pc[3];
            self[0x14] = 0;
            self[0x1c] = pa[4];  self[0x1d] = pa[5];  self[0x1e] = pa[6];  self[0x1f] = pa[7];
            self[0x20] = pb[4];  self[0x21] = pb[5];  self[0x22] = pb[6];  self[0x23] = pb[7];
            self[0x18] = pc[4];  self[0x19] = pc[5];  self[0x1a] = pc[6];  self[0x1b] = pc[7];
            self[0x24] = 0;
            self[0x2c] = pa[8];  self[0x2d] = pa[9];  self[0x2e] = pa[10]; self[0x2f] = pa[11];
            self[0x30] = pb[8];  self[0x31] = pb[9];  self[0x32] = pb[10]; self[0x33] = pb[11];
            self[0x28] = pc[8];  self[0x29] = pc[9];  self[0x2a] = pc[10]; self[0x2b] = pc[11];
            self[0x34] = 0;
            self[0x3c] = pa[12]; self[0x3d] = pa[13]; self[0x3e] = pa[14]; self[0x3f] = pa[15];
            self[0x40] = pb[12]; self[0x41] = pb[13]; self[0x42] = pb[14]; self[0x43] = pb[15];
            self[0x38] = pc[12]; self[0x39] = pc[13]; self[0x3a] = pc[14]; self[0x3b] = pc[15];
        }
    }
    self[0x44] = 0;
    this->addTetrahedron();
    this->m_i0c = 0;
}

// @ 0x01120a00
void hkConvexPenetrationUtil::addPointToSimplex(const hkWingedEdgeVertex& v)
{
    hkVector4_s0112* w = this->m_w + (*this->m_num);
    w->x = v.m_w.x; w->y = v.m_w.y; w->z = v.m_w.z; w->w = v.m_w.w;
    hkVector4_s0112* a = this->m_a + (*this->m_num);
    a->x = v.m_a.x; a->y = v.m_a.y; a->z = v.m_a.z; a->w = v.m_a.w;
    hkVector4_s0112* b = this->m_b + (*this->m_num);
    b->x = v.m_b.x; b->y = v.m_b.y; b->z = v.m_b.z; b->w = v.m_b.w;
    *this->m_num = *this->m_num + 1;
}

struct __declspec(align(16)) AlignedVector4 : hkVector4_s0112 {};

static __forceinline void SubVertex(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}
static __forceinline int LessThanMask(const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    const bool lessX = a.x < b.x;
    const bool lessY = a.y < b.y;
    const bool lessZ = a.z < b.z;
    const bool lessW = a.w < b.w;
    return ((lessX) * 8) | ((lessY) * 4) | ((lessZ) * 2) | ((lessW) * 1);
}
// @ 0x01120a80
int hkConvexPenetrationUtil::tryToExpandPolytope(hkWingedEdge& we, hkWingedEdgeTriangle* tri,
                                                 hkWingedEdgeVertex* v, int& status)
{
    AlignedVector4 edges[3];
    SubVertex(edges[0], v->m_w, tri->m_v0->m_w);
    SubVertex(edges[1], v->m_w, tri->m_v1->m_w);
    SubVertex(edges[2], v->m_w, tri->m_v2->m_w);

    AlignedVector4 distances;
    distances.setRotatedInverseDir(edges, tri);
    if (LessThanMask(distances, *(const hkVector4_s0112*)&m_bestDist) & 0xe)
    {
        status = 0;
        return 1;
    }

    int numRemoved = 0;
    void* removed;
    if (we.addVertex(tri, v, &numRemoved, &removed) != 0)
    {
        status = 3;
        return 1;
    }
    if (we.m_i0c - we.m_numTriangles + 0x37 < numRemoved)
    {
        status = 2;
        return 1;
    }
    if (we.DoAssignValues(numRemoved, removed, v) != 0)
    {
        status = 3;
        return 1;
    }
    return 0;
}

static __forceinline void CopyVector(hkVector4_s0112& out, const hkVector4_s0112& in)
{
    out.x = in.x; out.y = in.y; out.z = in.z; out.w = in.w;
}
static __forceinline void SetMul(hkVector4_s0112& out, float scale, const hkVector4_s0112& v)
{
    out.x = scale * v.x; out.y = scale * v.y; out.z = scale * v.z; out.w = scale * v.w;
}
static __forceinline void AddMul(hkVector4_s0112& out, float scale, const hkVector4_s0112& v)
{
    out.x = scale * v.x + out.x; out.y = scale * v.y + out.y;
    out.z = scale * v.z + out.z; out.w = scale * v.w + out.w;
}
static __forceinline void SetNegative(hkVector4_s0112& out, const hkVector4_s0112& v)
{
    out.x = -v.x; out.y = -v.y; out.z = -v.z; out.w = -v.w;
}
// @ 0x01120c40
void hkConvexPenetrationUtil::convertResultToFeature(hkWingedEdge& we, hkWingedEdgeTriangle* tri,
                                                     hkGskOut& out)
{
    float weights[3];
    for (int i = 0; i < 10; i++)
    {
        CopyVector(m_w[0], tri->m_v0->m_w);
        CopyVector(m_w[1], tri->m_v1->m_w);
        CopyVector(m_w[2], tri->m_v2->m_w);

        hkCollideTriangleUtil_calcBarycentric(hkVector4_zero, m_w[0], m_w[1], m_w[2], weights);
        if (!(weights[0] < 0.0f || weights[1] < 0.0f || weights[2] < 0.0f))
            break;
        tri = we.findTriangleNearestOrigin(tri);
    }

    {
        const hkWingedEdgeVertex* const vertex = tri->m_v0;
        CopyVector(m_a[0], vertex->m_a);
        CopyVector(m_b[0], vertex->m_b);
    }
    {
        const hkWingedEdgeVertex* const vertex = tri->m_v1;
        CopyVector(m_a[1], vertex->m_a);
        CopyVector(m_b[1], vertex->m_b);
    }
    {
        const hkWingedEdgeVertex* const vertex = tri->m_v2;
        CopyVector(m_a[2], vertex->m_a);
        CopyVector(m_b[2], vertex->m_b);
    }
    *m_num = 3;

    AlignedVector4 point;
    SetMul(point, weights[0], m_a[0]);
    AddMul(point, weights[1], m_a[1]);
    AddMul(point, weights[2], m_a[2]);
    CopyVector(out.m_point, point);
    out.m_dist = -tri->m_f10;
    SetNegative(out.m_normal, tri->m_normal);
}

// @ 0x01120eb0
void hkConvexPenetrationUtil::randomVector(int seed, float lo, float hi, hkVector4_s0112& out)
{
    const float d = hi - lo;
    float unit;
    {
        seed = 0x3039 - seed * 0x3e39b193;
        seed &= 0x7fffffff;
        unit = (float)seed * HK_RECIP2P31;
        out.x = (unit + lo) * d;
    }
    {
        seed = 0x3039 - seed * 0x3e39b193;
        seed &= 0x7fffffff;
        unit = (float)seed * HK_RECIP2P31;
        out.y = (unit + lo) * d;
    }
    {
        seed = 0x3039 - seed * 0x3e39b193;
        seed &= 0x7fffffff;
        unit = (float)seed * HK_RECIP2P31;
        out.z = (unit + lo) * d;
    }
}

} // namespace s0111ffc0

// ===================================================================================================
// slice s01120610 (lifted constructor of hkMoppCompilerSettingsBlock)
// ===================================================================================================
namespace s01120610 {
extern "C" unsigned char g_014a6128[];
} struct hkMoppSettingsPartB { hkMoppSettingsPartB *init(int); }; namespace s01120610 { using ::hkMoppSettingsPartB;

// @ 0x01120610
extern "C" int __fastcall FUN_01120610(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    t1003 = (int)((self));
    t1004 = (int)(t1003 + (int)8);
    t1005 = t1004;
    *(unsigned short*)((char*)(t1003) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1003)) = (int)(g_014a6128);
    ((hkMoppSettingsPartB*)(t1005))->init((unsigned int)((int)0));
    t1009 = (int)((a4));
    t1010 = (*(int*)((char*)(t1009)));
    *(int*)((char*)(t1004)) = (int)(t1010);
    t1011 = (*(int*)((char*)(t1009) + 4));
    *(int*)((char*)(t1004) + 4) = (int)(t1011);
    t1012 = (*(int*)((char*)(t1009) + 8));
    *(int*)((char*)(t1004) + 8) = (int)(t1012);
    t1013 = (*(int*)((char*)(t1009) + 12));
    *(int*)((char*)(t1004) + 12) = (int)(t1013);
    t1014 = (*(int*)((char*)(t1009) + 16));
    *(int*)((char*)(t1004) + 16) = (int)(t1014);
    t1015 = (*(int*)((char*)(t1009) + 20));
    t1016 = t1003;
    *(int*)((char*)(t1004) + 20) = (int)(t1015);
    return (int)(t1016);
}
} // namespace s01120610

// ===================================================================================================
// slice s01120710 (lifted cost-split-into)
// ===================================================================================================
namespace s01120710 {
extern "C" unsigned char g_01486110[];
struct C_01120470 { double FUN_01120470(unsigned int); };
struct C_011204d0 { double FUN_011204d0(unsigned int); };
struct C_01120570 { double FUN_01120570(unsigned int); };

// @ 0x01120710
extern "C" int __fastcall FUN_01120710(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    double t3;
    int t1009;
    int t1010;
    double t6;
    int t1014;
    double t9;
    int t1018;
    int t1019;
    t1002 = (int)((a4));
    t1005 = (int)((self));
    t3 = (double)((C_011204d0*)((int)(self)))->FUN_011204d0((unsigned int)(t1002));
    t1009 = (int)((a8));
    *(float*)((char*)(t1009) + 4) = (float)(t3);
    t1010 = t1005;
    t6 = (double)((C_01120570*)(t1010))->FUN_01120570((unsigned int)(t1002));
    *(float*)((char*)(t1009) + 12) = (float)(t6);
    t1014 = t1005;
    t9 = (double)((C_01120470*)(t1014))->FUN_01120470((unsigned int)(t1002));
    *(float*)((char*)(t1009) + 16) = (float)(t9);
    *(float*)((char*)(t1009)) = (float)(((((*(int*)((char*)(t1002) + 48)) * (float)*(float*)((char*)(t1002) + 28)) * (float)*(float*)((char*)(t1005) + 8)) * (*(float*)g_01486110)));
    *(float*)((char*)(t1009) + 20) = (float)(((((float)*(float*)((char*)(t1002) + 56) - (float)*(float*)((char*)(t1002) + 32)) * (float)*(float*)((char*)(t1002) + 16)) * (float)*(float*)((char*)(t1005) + 12)));
    t1018 = (*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1009) + 24) = (int)(t1018);
    t1019 = (*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1009) + 28) = (int)(t1019);
    return (int)(t1018);
}
} // namespace s01120710

// ===================================================================================================
// slice s01120f40 (hkConvexPenetrationUtil simplex evolution)
// ===================================================================================================
namespace s01120f40 {
struct __declspec(align(16)) hkVector4_s0112 { float x, y, z, w; };
class hkBool_s0112
{
public:
    hkBool_s0112() {}
    hkBool_s0112(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
struct hkGskOut
{
    hkVector4_s0112 m_normal;
    hkVector4_s0112 m_point;
    float m_dist;
    float m_half;
};
struct hkVec4f { float x, y, z, w; };
struct hkTransform_s0112
{
    hkVec4f m_col0, m_col1, m_col2, m_col3;
};
struct hkWingedEdgeVertex
{
    hkVector4_s0112 m_w;
    hkVector4_s0112 m_a;
    hkVector4_s0112 m_b;
    int       m_flag30;
    hkWingedEdgeVertex* assign(const hkWingedEdgeVertex* src);
};
extern "C" const hkVector4_s0112 hkVector4_zero;   // 0x016E42D0
void FUN_01105630(const hkVector4_s0112& p, const hkVector4_s0112& a,
                  const hkVector4_s0112& b, const hkVector4_s0112& c, float* out);
extern const hkVector4_s0112 g_hkZero15;
struct hkWingedEdge;
struct hkConvexShape
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void getSupportingVertex(const hkVector4_s0112& dir, hkVector4_s0112* out);
};
struct hkConvexPenetrationUtil
{
    hkTransform_s0112 m_xf;
    float m_bestDist;
    float m_sphereR;
    float m_scale1;
    float m_scale2;
    float m_eps;
    hkConvexShape* m_shape0;
    hkConvexShape* m_shape1;
    int   m_simplexCount;
    hkVector4_s0112* m_a;
    hkVector4_s0112* m_b;
    hkVector4_s0112* m_w;
    int* m_num;

    void findBestProjection(const hkVector4_s0112& dir, const hkVector4_s0112& w, hkWingedEdgeVertex& out, float& dist);
    hkBool_s0112 case0To1(hkGskOut& out);
    void case1To2();
    void case2To3();
    int evolve(hkGskOut& out, int& status);
    // findBestProjection from the simplex's first vertex; returns the distance.
    __forceinline float projectFromSimplex(const hkVector4_s0112& dir, hkWingedEdgeVertex& out)
    {
        float dist;
        findBestProjection(dir, m_w[0], out, dist);
        return dist;
    }
    void init(hkConvexShape* shapeA, hkConvexShape* shapeB, const hkTransform_s0112& xf, float k,
              void* a, void* b, hkVector4_s0112* w, int* num);
    void getPointForSimplex(const hkVector4_s0112& dir, hkWingedEdgeVertex& out);
    int calculatePenetrationDepth(hkGskOut& out);
    void addPointToSimplex(const hkWingedEdgeVertex& vtx);
    int tryToExpandPolytope(hkWingedEdge* edge, void* tri, const hkWingedEdgeVertex& vtx, int* status);
    static void randomVector(int seed, float lo, float hi, hkVector4_s0112* out);
    void convertResultToFeature(hkWingedEdge* edge, void* tri, hkGskOut* out);
};
static inline float sqrtInverse(float v) { return v == 0.0f ? 0.0f : 1.0f / sqrtf(v); }
struct hkTransformAssign { void assign(const void* src); };
#define hkTransform_assign(self, dummy, src) (((hkTransformAssign*)(self))->assign(src))
struct hkWingedEdge
{
    enum { MAX_VERTICES = 55 };
    int m_numTriangles;
    int m_unk04;
    int m_numVertices;
    int m_unk0c[5];
    hkWingedEdgeVertex m_vertices[MAX_VERTICES];
    char m_triangles[0x2eb0 - 0x20 - MAX_VERTICES * 0x40];
    void  initializeWithTetrahedron(hkVector4_s0112* a, hkVector4_s0112* b, hkVector4_s0112* w);
    void* findTriangleOnNearestPlane();
    hkWingedEdgeVertex& addVertex()
    {
        hkWingedEdgeVertex& vertex = m_vertices[m_numVertices++];
        vertex.m_flag30 = 0;
        return vertex;
    }
};

// @ 0x01120f40
void hkConvexPenetrationUtil::init(hkConvexShape* shapeA, hkConvexShape* shapeB,
                                   const hkTransform_s0112& xf, float k,
                                   void* a, void* b, hkVector4_s0112* w, int* num)
{
    hkTransform_assign(&m_xf, 0, &xf);
    m_shape0 = shapeA;
    m_shape1 = shapeB;
    float* f = (float*)(void*)&m_bestDist;
    f[0] = k;
    f[1] = k;
    f[2] = k;
    f[3] = k;
    m_eps      = k * k;
    m_a  = (hkVector4_s0112*)a;
    m_b  = (hkVector4_s0112*)b;
    m_simplexCount = 0;
    m_w  = w;
    m_num = num;
}

// @ 0x01120fb0
void hkConvexPenetrationUtil::getPointForSimplex(const hkVector4_s0112& dir, hkWingedEdgeVertex& out)
{
    hkVector4_s0112& pointA = out.m_a;
    m_shape0->getSupportingVertex(dir, &pointA);

    float t;
    hkVector4_s0112 childDir;
    {
        const float x = -dir.x, y = -dir.y, z = -dir.z;
        t = x * m_xf.m_col0.x;
        t += z * m_xf.m_col0.z;
        t += y * m_xf.m_col0.y;
        childDir.x = t;
        t = x * m_xf.m_col1.x;
        t += z * m_xf.m_col1.z;
        t += y * m_xf.m_col1.y;
        childDir.y = t;
        t = x * m_xf.m_col2.x;
        t += z * m_xf.m_col2.z;
        t += y * m_xf.m_col2.y;
        childDir.z = t;
    }
    childDir.w = 0.0f;
    m_shape1->getSupportingVertex(childDir, &out.m_b);

    hkVector4_s0112 pointB;
    {
        const float x = out.m_b.x, y = out.m_b.y, z = out.m_b.z;
        t = y * m_xf.m_col1.x;
        t += z * m_xf.m_col2.x;
        t += x * m_xf.m_col0.x;
        pointB.x = t + m_xf.m_col3.x;
        t = y * m_xf.m_col1.y;
        t += z * m_xf.m_col2.y;
        t += x * m_xf.m_col0.y;
        pointB.y = t + m_xf.m_col3.y;
        t = y * m_xf.m_col1.z;
        t += z * m_xf.m_col2.z;
        t += x * m_xf.m_col0.z;
        pointB.z = t + m_xf.m_col3.z;
    }
    out.m_w.x = pointA.x - pointB.x;
    out.m_w.y = pointA.y - pointB.y;
    out.m_w.z = pointA.z - pointB.z;
    out.m_w.w = pointA.w;
}

static __forceinline float DiffDot(const hkVector4_s0112& a, const hkVector4_s0112& b, const hkVector4_s0112& n)
{
    struct { float x, y, z; } d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d.x * n.x + d.y * n.y + d.z * n.z;
}
// @ 0x011210c0
void hkConvexPenetrationUtil::findBestProjection(const hkVector4_s0112& dir, const hkVector4_s0112& vtx,
                                                 hkWingedEdgeVertex& out, float& dist)
{
    hkVector4_s0112 neg;
    neg.x = -dir.x;
    neg.y = -dir.y;
    neg.z = -dir.z;
    neg.w = -dir.w;

    hkWingedEdgeVertex va;
    getPointForSimplex(dir, va);
    getPointForSimplex(neg, out);

    float f1 = DiffDot(va.m_w, vtx, dir);
    float f2 = DiffDot(out.m_w, vtx, neg);
    if (f1 >= f2)
    {
        out.assign(&va);
        dist = f1;
        return;
    }
    dist = f2;
}

static __forceinline float LengthSquared(const hkVector4_s0112& v)
{
    const float z = v.z, y = v.y, x = v.x;
    float t = x * x;
    t += y * y;
    t += z * z;
    return t;
}
static __forceinline float Length(const hkVector4_s0112& v)
{
    const float z = v.z, y = v.y, x = v.x;
    return sqrtf(((x * x) + (y * y)) + (z * z));
}
static __forceinline void CopyVector(hkVector4_s0112& out, const hkVector4_s0112& v) { out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w; }
// @ 0x011211a0
hkBool_s0112 hkConvexPenetrationUtil::case0To1(hkGskOut& out)
{
    hkVector4_s0112 dir;
    dir.x = -m_xf.m_col3.x;
    dir.y = -m_xf.m_col3.y;
    dir.z = -m_xf.m_col3.z;
    dir.w = -m_xf.m_col3.w;
    if (LengthSquared(*(const hkVector4_s0112*)&m_xf.m_col3) <= m_eps)
        dir = g_hkZero15;

    hkWingedEdgeVertex vertex;
    getPointForSimplex(dir, vertex);
    addPointToSimplex(vertex);

    const hkVector4_s0112* const w = m_w;
    if (LengthSquared(w[0]) <= m_eps)
    {
        out.m_dist = Length(w[0]);
        CopyVector(out.m_normal, dir);
        CopyVector(out.m_point, vertex.m_a);
        out.m_half = 0.5f;
        return hkBool_s0112(true);
    }
    return hkBool_s0112(false);
}

static __forceinline float LengthSquaredZ(const hkVector4_s0112& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
// @ 0x011212f0
void hkConvexPenetrationUtil::case1To2()
{
    const hkVector4_s0112& first = m_w[0];
    hkWingedEdgeVertex along;
    getPointForSimplex(first, along);
    hkVector4_s0112 toAlong;
    {
        const hkVector4_s0112& origin = m_w[0];
        toAlong.x = along.m_w.x - origin.x;
        toAlong.y = along.m_w.y - origin.y;
        toAlong.z = along.m_w.z - origin.z;
    }

    hkVector4_s0112 back;
    back.x = -first.x;
    back.y = -first.y;
    back.z = -first.z;
    back.w = -first.w;
    hkWingedEdgeVertex behind;
    getPointForSimplex(back, behind);
    hkVector4_s0112 toBehind;
    {
        const hkVector4_s0112& origin = m_w[0];
        toBehind.x = behind.m_w.x - origin.x;
        toBehind.y = behind.m_w.y - origin.y;
        toBehind.z = behind.m_w.z - origin.z;
    }

    if (LengthSquaredZ(toAlong) >= LengthSquaredZ(toBehind))
        addPointToSimplex(along);
    else
        addPointToSimplex(behind);
}

static __forceinline void SubInto(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z; out.w = a.w - b.w;
}
static __forceinline float InverseSqrtOrZero(float value) { return value != 0.0f ? 1.0f / sqrtf(value) : 0.0f; }
static __forceinline void CrossInto(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    out.x = a.y * b.z - a.z * b.y;
    out.y = *(const volatile float*)&a.z * b.x - b.z * a.x;
    out.z = a.x * b.y - a.y * b.x;
    out.w = 0.0f;
}
static __forceinline void Normalize(hkVector4_s0112& v)
{
    const float inverse = InverseSqrtOrZero(v.z * v.z + v.y * v.y + v.x * v.x);
    v.x = v.x * inverse; v.y = v.y * inverse; v.z = v.z * inverse; v.w = v.w * inverse;
}
static __forceinline void NormalizeInMemory(hkVector4_s0112& v)
{
    const float inverse = InverseSqrtOrZero(v.z * v.z + v.y * v.y + v.x * v.x);
    v.x = v.x * inverse; v.y = v.y * inverse; v.z = v.z * inverse;
    v.w = *(const volatile float*)&v.w * inverse;
}
// @ 0x011213e0
void hkConvexPenetrationUtil::case2To3()
{
    __declspec(align(16)) hkVector4_s0112 segment;
    segment.x = m_w[0].x - m_w[1].x;
    segment.y = m_w[0].y - m_w[1].y;
    segment.z = m_w[0].z - m_w[1].z;
    segment.w = m_w[0].w - m_w[1].w;

    int smallest = 0;
    int middle = 1;
    int largest = 2;
    float minimum = fabsf(segment.x);
    const float absY = fabsf(segment.y);
    const float absZ = fabsf(segment.z);
    if (absY < minimum)
    {
        middle = 0;
        minimum = absY;
        smallest = 1;
    }
    if (absZ < minimum)
    {
        largest = smallest;
        smallest = 2;
    }

    __declspec(align(16)) hkVector4_s0112 perpendicular;
    (&perpendicular.x)[smallest] = 0.0f;
    perpendicular.w = 0.0f;
    (&perpendicular.x)[middle] = (&segment.x)[largest];
    (&perpendicular.x)[largest] = -(&segment.x)[middle];

    __declspec(align(16)) hkVector4_s0112 cross;
    CrossInto(cross, segment, perpendicular);
    NormalizeInMemory(perpendicular);
    Normalize(cross);

    hkWingedEdgeVertex along;
    float distanceAlong;
    findBestProjection(perpendicular, m_w[0], along, distanceAlong);
    hkWingedEdgeVertex across;
    float distanceAcross;
    findBestProjection(cross, m_w[0], across, distanceAcross);
    if (distanceAlong > distanceAcross)
        addPointToSimplex(along);
    else
        addPointToSimplex(across);
}

static __forceinline float Dot3(const hkVector4_s0112& a, const hkVector4_s0112& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float LengthSquared3(const hkVector4_s0112& v) { return Dot3(v, v); }
static __forceinline void SetCross(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    out.x = a.y * b.z - a.z * b.y;
    out.y = a.z * b.x - a.x * b.z;
    out.z = a.x * b.y - a.y * b.x;
    out.w = 0.0f;
}
static __forceinline void MulBy(hkVector4_s0112& v, float r) { v.x *= r; v.y *= r; v.z *= r; v.w *= r; }
static __forceinline void SetMul(hkVector4_s0112& out, float r, const hkVector4_s0112& v)
{
    out.x = r * v.x; out.y = r * v.y; out.z = r * v.z; out.w = r * v.w;
}
static __forceinline void AddMul(hkVector4_s0112& out, float r, const hkVector4_s0112& v)
{
    out.x += r * v.x; out.y += r * v.y; out.z += r * v.z; out.w += r * v.w;
}
static __forceinline void SetInterpolate(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b, float t)
{
    const float s = 1.0f - t;
    out.x = s * a.x + t * b.x; out.y = s * a.y + t * b.y; out.z = s * a.z + t * b.z; out.w = s * a.w + t * b.w;
}
// The normal of the simplex's first triangle, not normalised.
static __forceinline void SetTriangleNormal(hkVector4_s0112& out, const hkVector4_s0112* w0, const hkVector4_s0112* w1, const hkVector4_s0112* w2)
{
    hkVector4_s0112 edge0, edge1;
    SubInto(edge0, *w0, *w1);
    SubInto(edge1, *w1, *w2);
    SetCross(out, edge0, edge1);
}
// A vector perpendicular to v: the smallest component becomes zero, the other two change places.
static __forceinline void SetPerpendicular(hkVector4_s0112& out, const hkVector4_s0112& v)
{
    int smallest = 0;
    int middle = 1;
    int largest = 2;
    float minimum = fabsf(v.x);
    const float absY = fabsf(v.y);
    const float absZ = fabsf(v.z);
    if (absY < minimum)
    {
        middle = 0;
        smallest = 1;
        minimum = absY;
    }
    if (absZ < minimum)
    {
        largest = smallest;
        smallest = 2;
    }
    (&out.x)[smallest] = 0.0f;
    (&out.x)[3] = 0.0f;
    (&out.x)[middle] = (&v.x)[largest];
    (&out.x)[largest] = -(&v.x)[middle];
}

// Grows the simplex one point at a time until it holds the origin (returns 0) or a result or an error is reached (returns 1).
// Each loop is one simplex size: falling through goes one size up, and break goes one size down when the points are degenerate.
// @ 0x01121610
int hkConvexPenetrationUtil::evolve(hkGskOut& out, int& status)
{
    int previousSize = -1;
    hkVector4_s0112 normal;
    switch (*m_num)
    {
        for (;;)
        {
    case 0:
            if (case0To1(out))
            {
                status = 0;
                return 1;
            }
            previousSize = 0;
            for (;;)
            {
    case 1:
                if (LengthSquared3(m_w[0]) <= m_eps)
                {
                    if (previousSize < 0)
                    {
                        --*m_num;
                        break;
                    }
                    status = 3;
                    return 1;
                }
                previousSize = 1;
                case1To2();
                for (;;)
                {
    case 2:
                    {
                        hkVector4_s0112 edge;
                        SubInto(edge, m_w[0], m_w[1]);
                        if (edge.x * edge.x + edge.y * edge.y + edge.z * edge.z <= m_eps)
                        {
                            if (previousSize < 1)
                            {
                                --*m_num;
                                break;
                            }
                            status = 3;
                            return 1;
                        }
                    }
                    previousSize = 2;
                    case2To3();
                    for (;;)
                    {
    case 3:
                        SetTriangleNormal(normal, &m_w[0], &m_w[1], &m_w[2]);
                        if (LengthSquared3(normal) == 0.0f)
                        {
                            if (previousSize < 2)
                            {
                                --*m_num;
                                break;
                            }
                            // the three points lie on a line through the origin
                            out.m_dist = 0.0f;
                            hkVector4_s0112 edge;
                            SubInto(edge, m_w[0], m_w[1]);
                            SetPerpendicular(out.m_normal, edge);
                            MulBy(out.m_normal, InverseSqrtOrZero(LengthSquared3(out.m_normal)));
                            const float x = fabsf(m_w[0].x);
                            const float y = fabsf(m_w[0].y);
                            const float z = fabsf(m_w[0].z);
                            const float distance0 = x + y + z;
                            const float distance1 = x + y + z;   // retail measures the same point twice
                            SetInterpolate(out.m_point, m_a[0], m_a[1], distance0 / (distance0 + distance1 + 1.192092896e-07f));
                            out.m_half = 0.5f;
                            status = 0;
                            return 1;
                        }
                        {
                            previousSize = 3;
                            MulBy(normal, InverseSqrtOrZero(LengthSquared3(normal)));
                            hkWingedEdgeVertex vertex;
                            const float distance = projectFromSimplex(normal, vertex);
                            if (distance < m_bestDist)
                            {
                                out.m_dist = 0.0f;
                                CopyVector(out.m_normal, normal);
                                float weights[3];
                                FUN_01105630(hkVector4_zero, m_w[0], m_w[1], m_w[2], weights);
                                hkVector4_s0112 point;
                                SetMul(point, weights[0], m_a[0]);
                                AddMul(point, weights[1], m_a[1]);
                                AddMul(point, weights[2], m_a[2]);
                                CopyVector(out.m_point, point);
                                out.m_half = 0.5f;
                                status = 0;
                                return 1;
                            }
                            CopyVector(m_w[*m_num], vertex.m_w);
                            CopyVector(m_a[*m_num], vertex.m_a);
                            CopyVector(m_b[*m_num], vertex.m_b);
                            ++*m_num;
                        }
    case 4:
                        {
                            SetTriangleNormal(normal, &m_w[0], &m_w[1], &m_w[2]);
                            hkVector4_s0112 toFourth;
                            SubInto(toFourth, m_w[3], m_w[0]);
                            const float volume = Dot3(normal, toFourth);
                            if (volume * volume <= LengthSquared3(normal) * m_eps)
                            {
                                if (previousSize < 3)
                                {
                                    --*m_num;
                                    continue;
                                }
                                status = 3;
                                return 1;
                            }
                            status = 0;
                            return 0;
                        }
                    }
                }
            }
        }
    }
    status = 3;
    return 1;
}

static __forceinline void AddAssign(hkVector4_s0112& out, const hkVec4f& v)
{
    out.x = out.x + v.x; out.y = out.y + v.y; out.z = out.z + v.z; out.w = out.w + v.w;
}
static __forceinline void CopyVector(hkVec4f& out, const hkVector4_s0112& v)
{
    out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w;
}
// @ 0x01121c60
int hkConvexPenetrationUtil::calculatePenetrationDepth(hkGskOut& out)
{
    int result;
    int status;
    for (;;)
    {
        status = 0;
        if (evolve(out, status) == 1)
        {
            result = status;
            if (result != 3)
                break;
        }
        else
        {
            hkWingedEdge edge;
            edge.initializeWithTetrahedron(m_a, m_b, m_w);
            void* triangle = edge.findTriangleOnNearestPlane();
            hkWingedEdgeVertex& first = edge.m_vertices[edge.m_numVertices++];
            first.m_flag30 = 0;
            getPointForSimplex(*(const hkVector4_s0112*)triangle, first);
            int expanded = tryToExpandPolytope(&edge, triangle, first, &status);
            for (;;)
            {
                if (expanded == 1)
                {
                    result = status;
                    break;
                }
                const int index = edge.m_numVertices;
                if (index >= hkWingedEdge::MAX_VERTICES)
                {
                    result = 2;
                    break;
                }
                triangle = edge.findTriangleOnNearestPlane();
                hkWingedEdgeVertex& vertex = edge.m_vertices[index];
                ++edge.m_numVertices;
                vertex.m_flag30 = 0;
                getPointForSimplex(*(const hkVector4_s0112*)triangle, vertex);
                expanded = tryToExpandPolytope(&edge, triangle, vertex, &status);
            }
            if (result != 3)
            {
                convertResultToFeature(&edge, triangle, &out);
                break;
            }
        }

        if (++m_simplexCount == 1)
            *m_num = 1;
        else
        {
            if (m_simplexCount >= 20)
                break;
            *m_num = 0;
            hkVector4_s0112 jitter;
            randomVector(m_simplexCount, -1.0e-4f, 1.0e-4f, &jitter);
            AddAssign(jitter, m_xf.m_col3);
            CopyVector(m_xf.m_col3, jitter);
        }
    }
    return result;
}

// @ 0x01123710 (HkDepthHelper::computeDepth)
struct HkDepthOut
{
    hkVector4_s0112 m_point0;
    hkVector4_s0112 m_point1;
    hkVector4_s0112 m_normal;
    float    m_depth;
};
class HkDepthHelper
{
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08();
    virtual void transform(const hkVector4_s0112& in, hkVector4_s0112* out);
    void computeDepth(HkDepthHelper* obj, const hkVector4_s0112& plane,
                      const hkTransform_s0112& xform, HkDepthOut& out);
};
void HkDepthHelper::computeDepth(HkDepthHelper* obj, const hkVector4_s0112& plane,
                                 const hkTransform_s0112& xform, HkDepthOut& out)
{
    out.m_normal.x = plane.x;
    out.m_normal.y = plane.y;
    out.m_normal.z = plane.z;
    out.m_normal.w = plane.w;

    __declspec(align(16)) hkVector4_s0112 negDir;
    negDir.x = -plane.x; negDir.y = -plane.y; negDir.z = -plane.z; negDir.w = -plane.w;
    transform(negDir, &out.m_point0);

    __declspec(align(16)) hkVector4_s0112 dirB;
    dirB.x = plane.x * xform.m_col0.x + plane.z * xform.m_col0.z + plane.y * xform.m_col0.y;
    dirB.y = plane.x * xform.m_col1.x + plane.z * xform.m_col1.z + plane.y * xform.m_col1.y;
    dirB.z = plane.x * xform.m_col2.x + plane.z * xform.m_col2.z + plane.y * xform.m_col2.y;
    dirB.w = 0.0f;
    obj->transform(dirB, &out.m_point1);

    const float bx = out.m_point1.x, by = out.m_point1.y, bz = out.m_point1.z;
    const float wx = by * xform.m_col1.x + bz * xform.m_col2.x + bx * xform.m_col0.x + xform.m_col3.x;
    const float wy = by * xform.m_col1.y + bz * xform.m_col2.y + bx * xform.m_col0.y + xform.m_col3.y;
    const float wz = by * xform.m_col1.z + bz * xform.m_col2.z + bx * xform.m_col0.z + xform.m_col3.z;

    out.m_normal.w = (out.m_point0.z - wz) * out.m_normal.z + (out.m_point0.y - wy) * out.m_normal.y +
                     (out.m_point0.x - wx) * out.m_normal.x;
}
} // namespace s01120f40

// ===================================================================================================
// slice s011223b0 (lifted triangle/edge marking helper)
// ===================================================================================================
namespace s011223b0 {
// @ 0x011223b0
extern "C" int __cdecl FUN_011223b0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    unsigned char t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1000 = (int)((a8));
    t1001 = (*(int*)((char*)(t1000) + 20));
    t1002 = (*(int*)((char*)(t1000) + 16));
    t1003 = (*(int*)((char*)(t1000) + 24));
    t1004 = (int)(*(unsigned short*)((char*)(t1002)));
    t1007 = (int)(*(unsigned short*)((char*)(t1001)));
    t1010 = (int)(*(unsigned short*)((char*)(t1003)));
    t1011 = (int)((a12));
    t1012 = (*(int*)((char*)(t1011) + 16));
    t1013 = (int)(*(unsigned short*)((char*)(t1012)));
    t1014 = (*(int*)((char*)(t1011) + 20));
    t1015 = (*(int*)((char*)(t1011) + 24));
    t1016 = (int)(*(unsigned short*)((char*)(t1014)));
    t1017 = (int)(*(unsigned short*)((char*)(t1015)));
    *(int*)&(a8) = (int)(t1007);
    t1018 = (unsigned char)((int)1);
    if (t1004 == t1013) {
        if (t1007 == t1016 || t1007 == t1017) {
            t1019 = (int)((a16));
            if ((unsigned char)*(unsigned char*)((char*)(t1019)) != (unsigned char)0) {
                t1018 = (unsigned char)((int)0);
            }
            *(unsigned char*)((char*)(t1019)) = (unsigned char)((int)1);
            t1007 = (int)((a8));
        }
        if (t1010 == t1016 || t1010 == t1017) {
            t1020 = (int)((a20));
            if ((unsigned char)*(unsigned char*)((char*)(t1020)) != (unsigned char)0) {
                t1018 = (unsigned char)((int)0);
            }
            *(unsigned char*)((char*)(t1020)) = (unsigned char)((int)1);
            t1007 = (int)((a8));
        }
    }
    if (t1004 == t1016) {
        if (t1007 == t1017) {
            t1021 = (int)((a16));
            if ((unsigned char)*(unsigned char*)((char*)(t1021)) != (unsigned char)0) {
                t1018 = (unsigned char)((int)0);
            }
            *(unsigned char*)((char*)(t1021)) = (unsigned char)((int)1);
        }
        if (t1010 == t1017) {
            t1022 = (int)((a20));
            if ((unsigned char)*(unsigned char*)((char*)(t1022)) != (unsigned char)0) {
                t1018 = (unsigned char)((int)0);
            }
            *(unsigned char*)((char*)(t1022)) = (unsigned char)((int)1);
        }
    }
    if (!(t1007 != t1013 || !(t1010 == t1016 || t1010 == t1017)) || !(t1007 != t1016 || t1010 != t1017)) {
        t1023 = (int)((a24));
        if ((unsigned char)*(unsigned char*)((char*)(t1023)) != (unsigned char)0) {
            t1018 = (unsigned char)((int)0);
        }
        *(unsigned char*)((char*)(t1023)) = (unsigned char)((int)1);
    }
    t1024 = (int)((a4));
    *(unsigned char*)((char*)(t1024)) = (unsigned char)(t1018);
    return (int)(t1024);
}
} // namespace s011223b0

// ===================================================================================================
// slice s01122d50 (EPA polytope expansion)
// ===================================================================================================
namespace s01122d50 {
typedef float hkReal;
#define HK_REAL_MAX     3.40282e+38f
#define HK_REAL_EPSILON 1.0e-7f
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
class hkThreadMemory_s0112 { public:
    void deallocateChunk(void* p, int nbytes, int memClass);
};
static inline hkThreadMemory_s0112* getThreadMemory()
{
    return (hkThreadMemory_s0112*)TlsGetValue(g_hkThreadMemoryTlsIndex);
}
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };
template <typename T> class hkArray
{
public:
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;
    void quickFree()
    {
        if (m_capacityAndFlags >= 0)
            getThreadMemory()->deallocateChunk(m_data,
                (m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * (int)sizeof(T), 0x14);
    }
};
class __declspec(align(16)) hkVector4_s0112 { public: hkReal x, y, z, w; };
class hkTransform_s0112
{
public:
    hkVector4_s0112 m_col0, m_col1, m_col2;
    hkVector4_s0112 m_translation;
};
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt)
#pragma intrinsic(fabs)
static inline hkReal hkSqrt(hkReal r) { return (hkReal)sqrt((double)r); }
static inline hkReal hkFabs(hkReal r) { return (hkReal)fabs((double)r); }

class hkWingedEdge
{
public:
    class Triangle;
    struct Vertex;
    struct TriVertex;
    struct Vertex
    {
        hkVector4_s0112 m_pos;
        hkVector4_s0112 m_a;
        hkVector4_s0112 m_b;
        TriVertex* m_edge;
        uint8_t   m_pad34[0xc];
    };
    struct TriVertex
    {
        Vertex*    m_vertex;
        TriVertex* m_next;
        TriVertex* m_edge;
        Triangle*  m_triangle;
    };
    typedef TriVertex Edge;
    enum TriangleState { TRI_NONE = 1, TRI_VISIBLE = 2, TRI_OUTSIDE = 4,
                         TRI_VISITED = TRI_NONE | TRI_VISIBLE };
    enum WingedEdgeStatus { WE_OK = 0, WE_VISIBLE = 1, WE_FINISHED = 2, WE_OUTSIDE = 4 };
    class Triangle
    {
    public:
        hkVector4_s0112 m_normal;
        hkReal    m_dist;
        TriVertex m_vertices[3];
        int       m_state;
        uint8_t   m_pad48[8];
        TriangleState calcStateAndUpdateTolerance(const hkVector4_s0112& pos, hkReal& tolLo,
                                                  hkReal& tolHi) const;
        void calculateTriangleData();
    };
    hkReal m_tolLo;
    hkReal m_tolHi;
    int    m_numVertices;
    int    m_numTriangles;
    int    m_numAllocatedTriangles;
    uint8_t m_pad14[0xc];
    Vertex m_vertices[55];
    Triangle* m_triangleList[100];
    Triangle  m_triangles[60];
    void resetVertexEdgesAndStates();
    WingedEdgeStatus findVisibleTriangles(Triangle* tri, const hkVector4_s0112& pos, int& count, Edge*& edge);
    WingedEdgeStatus initializePolytopeExpansion(hkArray<Triangle*>& list, int, Edge* edge, Vertex*& vertex);
    void addTetrahedron();
    WingedEdgeStatus addVertex(Triangle* tri, const hkVector4_s0112& pos, int& count, Edge*& edge);
    WingedEdgeStatus DoAssignValues(int count, Edge* edge, Vertex* vertex);
    Triangle* findTriangleNearestOrigin(Triangle* tri);
};
void find2ClosestMultiTriangles(hkWingedEdge& we1, hkWingedEdge& we2, hkVector4_s0112& out,
                                hkWingedEdge::Triangle*& triA, hkWingedEdge::Triangle*& triB);

struct __declspec(align(16)) InlineVector4_s01122f70 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4_s0112& a, const hkVector4_s0112& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void setCross(const InlineVector4_s01122f70& a, const InlineVector4_s01122f70& b)
    {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkReal dot3(const hkVector4_s0112& a) const { return x * a.x + (y * a.y + z * a.z); }
    __forceinline hkReal lengthSquared3() const { return x * x + (y * y + z * z); }
    __forceinline hkReal lengthInverse3() const
    {
        const hkReal l2 = lengthSquared3();
        return (l2 != 0.0f) ? 1.0f / hkSqrt(l2) : 0.0f;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
// @ 0x01122b20
void hkWingedEdge::resetVertexEdgesAndStates()
{
    for (int i = 0; i < m_numAllocatedTriangles; ++i)
        m_triangles[i].m_state = 0;

    for (int j = 0; j < m_numVertices; ++j)
        m_vertices[j].m_edge = 0;
}

// @ 0x01122b70
hkWingedEdge::TriangleState
hkWingedEdge::Triangle::calcStateAndUpdateTolerance(const hkVector4_s0112& pos, hkReal& tolLo,
                                                    hkReal& tolHi) const
{
    const hkVector4_s0112& vp = m_vertices[0].m_vertex->m_pos;
    hkVector4_s0112 d;
    d.x = pos.x - vp.x;
    d.y = pos.y - vp.y;
    d.z = pos.z - vp.z;

    hkReal dist = d.x * m_normal.x + (d.y * m_normal.y + d.z * m_normal.z);

    TriangleState state = TRI_NONE;
    if (dist > tolLo)
    {
        if (dist < tolHi)
            tolHi = dist;
    }
    else
    {
        hkReal t = dist + HK_REAL_EPSILON;
        if (t > tolLo)
            tolLo = t;
        state = TRI_VISIBLE;
    }

    if (tolLo >= tolHi)
        return TRI_OUTSIDE;
    return state;
}

// @ 0x01122c00
hkWingedEdge::WingedEdgeStatus
hkWingedEdge::findVisibleTriangles(Triangle* tri, const hkVector4_s0112& pos, int& count, Edge*& edge)
{
    WingedEdgeStatus result = WE_OK;
    TriVertex* tv = &tri->m_vertices[0];

    for (int i = 0; i < 3; ++i, ++tv)
    {
        Edge*     e     = tv->m_edge;
        Triangle* other = e->m_triangle;

        int state = other->m_state;
        if (state == 0)
        {
            state = other->calcStateAndUpdateTolerance(pos, m_tolLo, m_tolHi);
            other->m_state = state;

            if (state == TRI_NONE)
            {
                result = findVisibleTriangles(other, pos, count, edge);
                if (result == WE_FINISHED)
                    break;
            }
            else if (state == TRI_OUTSIDE)
            {
                result = WE_FINISHED;
                break;
            }
        }

        if (other->m_state == TRI_VISIBLE)
        {
            e->m_vertex->m_edge = e;
            ++count;
            edge = e;
        }
    }

    tri->m_dist = HK_REAL_MAX;
    m_triangleList[m_numTriangles] = tri;
    ++m_numTriangles;

    return result;
}

// @ 0x01122d50
hkWingedEdge::WingedEdgeStatus
hkWingedEdge::initializePolytopeExpansion(hkArray<Triangle*>& list, int, Edge* edge, Vertex*& vertex)
{
    Edge* current = edge;
    for (int i = 0; i < list.m_size; ++i)
    {
        if (current == 0)
            return WE_FINISHED;

        Triangle* tri = list.m_data[i];
        Triangle* next = (i + 1 < list.m_size) ? list.m_data[i + 1] : list.m_data[0];

        tri->m_vertices[0].m_triangle = tri;
        tri->m_vertices[1].m_triangle = tri;
        tri->m_vertices[2].m_triangle = tri;

        tri->m_vertices[1].m_next = &tri->m_vertices[2];
        tri->m_vertices[2].m_next = &tri->m_vertices[0];
        tri->m_vertices[0].m_next = &tri->m_vertices[1];

        tri->m_vertices[0].m_vertex = current->m_next->m_vertex;
        tri->m_vertices[1].m_vertex = current->m_vertex;
        tri->m_vertices[2].m_vertex = vertex;

        current->m_edge = &tri->m_vertices[0];
        tri->m_vertices[0].m_edge = current;
        next->m_vertices[1].m_edge = &tri->m_vertices[2];
        tri->m_vertices[2].m_edge = &next->m_vertices[1];

        Vertex* a = tri->m_vertices[0].m_vertex;
        Vertex* b = tri->m_vertices[1].m_vertex;
        Vertex* c = tri->m_vertices[2].m_vertex;

        InlineVector4_s01122f70 u;
        u.setSub4(a->m_pos, b->m_pos);
        InlineVector4_s01122f70 v;
        v.setSub4(b->m_pos, c->m_pos);

        InlineVector4_s01122f70& n = (InlineVector4_s01122f70&)tri->m_normal;
        n.setCross(u, v);
        const hkReal length2 = n.lengthSquared3();
        if (length2 == 0.0f)
            return WE_FINISHED;
        n.normalize3();
        tri->m_dist = n.dot3(tri->m_vertices[0].m_vertex->m_pos);

        Edge* const nextEdge = current->m_next->m_vertex->m_edge;
        current->m_next->m_vertex->m_edge = 0;
        current = nextEdge;
    }

    resetVertexEdgesAndStates();
    return (edge == current) ? WE_OK : WE_FINISHED;
}

// @ 0x01122f70
void hkWingedEdge::Triangle::calculateTriangleData()
{
    Vertex* a = m_vertices[0].m_vertex;
    Vertex* b = m_vertices[1].m_vertex;
    Vertex* c = m_vertices[2].m_vertex;

    InlineVector4_s01122f70 u;
    u.setSub4(a->m_pos, b->m_pos);
    InlineVector4_s01122f70 v;
    v.setSub4(b->m_pos, c->m_pos);

    InlineVector4_s01122f70& n = (InlineVector4_s01122f70&)m_normal;
    n.setCross(u, v);
    n.normalize3();
    m_dist = n.dot3(a->m_pos);
}

class hkBool_s0112
{
public:
    hkBool_s0112(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
static __forceinline void SetSub3(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z;
}
static __forceinline void SetCross(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    const hkReal x = a.y * b.z - a.z * b.y;
    const hkReal y = a.z * b.x - a.x * b.z;
    const hkReal z = a.x * b.y - a.y * b.x;
    out.x = x; out.y = y; out.z = z;
}
static __forceinline hkReal Dot3(const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    return a.x * b.x + (a.y * b.y + a.z * b.z);
}
// @ 0x01123070
hkWingedEdge::Triangle* hkWingedEdge::findTriangleNearestOrigin(Triangle* startTri)
{
    resetVertexEdgesAndStates();

    Triangle* triangle = startTri;
    const Edge* visited = 0;
    hkBool_s0112 done = false;
    int i;
    do
    {
        if (done)
            break;
        triangle->m_state = TRI_VISITED;
        for (i = 0; i < 3; i++)
        {
            TriVertex* const edge = &triangle->m_vertices[i];
            if (edge == visited)
                continue;
            const hkVector4_s0112& from = edge->m_vertex->m_pos;
            const hkVector4_s0112& to = edge->m_next->m_vertex->m_pos;
            hkVector4_s0112 d;
            SetSub3(d, to, from);
            hkVector4_s0112 cross;
            SetCross(cross, d, triangle->m_normal);
            const hkReal side = Dot3(cross, from);
            if (fabs(side) * side < (d.y * d.y + d.x * d.x + d.z * d.z) * -9.9999994e-11f)
            {
                Triangle* const other = edge->m_edge->m_triangle;
                if (!(startTri->m_dist > 0.0f && startTri->m_dist * 0.9f > other->m_dist))
                {
                    const int state = other->m_state;
                    visited = triangle->m_vertices[i].m_edge;
                    triangle = other;
                    done = state == TRI_VISITED;
                    break;
                }
            }
        }
    } while (i != 3);
    return triangle;
}

// @ 0x011231a0
void find2ClosestMultiTriangles(hkWingedEdge& we1, hkWingedEdge& we2, hkVector4_s0112& out,
                                hkWingedEdge::Triangle*& triA, hkWingedEdge::Triangle*& triB)
{
    hkReal best   = HK_REAL_MAX;
    hkReal outA   = 0.0f;
    hkReal outB   = 0.0f;

    int count1 = we1.m_numAllocatedTriangles;
    if (count1 - 1 >= 0)
    {
        hkWingedEdge::Triangle* t1 = &we1.m_triangles[count1 - 1];
        do
        {
            if (t1->m_dist * t1->m_dist <= best)
            {
                int count2 = we2.m_numAllocatedTriangles - 1;
                if (count2 > 0)
                {
                    hkWingedEdge::Triangle* t2 = &we2.m_triangles[count2];
                    do
                    {
                        if (t2->m_dist * t2->m_dist <= best)
                        {
                            hkReal dot = t2->m_normal.x * t1->m_normal.x
                                       + (t1->m_normal.y * t2->m_normal.y
                                       +  t2->m_normal.z * t1->m_normal.z);
                            if (-0.5f <= dot)
                            {
                                hkReal d1 = t1->m_dist;
                                hkReal d2 = t2->m_dist;
                                hkReal a  = d1 - d2 * dot;
                                hkReal b  = d2 - d1 * dot;
                                hkReal wa;
                                hkReal wb;
                                hkReal metric;
                                if (a <= 1.1920929e-07f)
                                {
                                    if (d1 <= 1.1920929e-07f)
                                    {
                                        wa = 0.5f; wb = 0.5f; metric = -(dot * dot);
                                    }
                                    else
                                    {
                                        wa = 0.0f; wb = 1.0f; metric = d2 * d2;
                                    }
                                }
                                else if (b <= 1.1920929e-07f)
                                {
                                    if (d2 <= 0.0f)
                                    {
                                        wa = 0.5f; wb = 0.5f; metric = -(dot * dot);
                                    }
                                    else
                                    {
                                        wa = 1.0f; wb = 0.0f; metric = d1 * d1;
                                    }
                                }
                                else if (a > b)
                                {
                                    hkReal t  = b / a;
                                    hkReal s  = 1.0f / (t * dot + 1.0f);
                                    wb = t * s; wa = s;
                                    hkReal ct = s * d1;
                                    hkReal bt = t * ct;
                                    hkReal dd = ct + bt * dot;
                                    metric = dd * dd + ((1.0f - dot * dot) * bt) * bt;
                                }
                                else
                                {
                                    hkReal t  = a / b;
                                    hkReal s  = 1.0f / (t * dot + 1.0f);
                                    wb = s; wa = t * s;
                                    hkReal ct = s * d2;
                                    hkReal bt = t * ct;
                                    hkReal dd = bt + ct * dot;
                                    metric = dd * dd + ((1.0f - dot * dot) * ct) * ct;
                                }
                                if (metric < best)
                                {
                                    outA = wa;
                                    outB = wb;
                                    triA = t1;
                                    triB = t2;
                                    best = metric;
                                }
                            }
                        }
                        --t2;
                    } while (--count2 != 0);
                }
            }
            --t1;
        } while (--count1 != 0);
    }

    out.x = outA * triA->m_normal.x;
    out.y = outA * triA->m_normal.y;
    out.z = outA * triA->m_normal.z;
    out.w = outA * triA->m_normal.w;
    out.x = out.x + outB * triB->m_normal.x;
    out.y = out.y + outB * triB->m_normal.y;
    out.z = out.z + outB * triB->m_normal.z;
    out.w = out.w + outB * triB->m_normal.w;

    hkReal len2 = out.x * out.x + (out.y * out.y + out.z * out.z);
    hkReal inv;
    if (len2 == 0.0f)
        inv = 0.0f;
    else
        inv = 1.0f / hkSqrt(len2);
    out.x = out.x * inv;
    out.y = out.y * inv;
    out.z = out.z * inv;
    out.w = out.w * inv;

    if (best >= 0.0f)
        out.w = hkSqrt(best);
    else
        out.w = 0.0f;
}

// @ 0x01123510
hkWingedEdge::WingedEdgeStatus
hkWingedEdge::addVertex(Triangle* tri, const hkVector4_s0112& pos, int& count, Edge*& edge)
{
    edge  = 0;
    count = 0;
    m_tolHi = HK_REAL_MAX;
    m_tolLo = HK_REAL_EPSILON;
    TriangleState state = tri->calcStateAndUpdateTolerance(pos, m_tolLo, m_tolHi);
    tri->m_state = state;
    if (state == TRI_NONE)
        return findVisibleTriangles(tri, pos, count, edge);
    return WE_FINISHED;
}

static __forceinline void SubtractInto(hkVector4_s0112& out, const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z;
}
static __forceinline hkReal DotOf(const hkVector4_s0112& a, const hkVector4_s0112& b)
{
    return a.z * b.z + a.y * b.y + a.x * b.x;
}
// @ 0x01123580
void hkWingedEdge::addTetrahedron()
{
    static const int kTetra[36] =
    {
        0x00, 0xa0, 0x20,   0x80, 0xf0, 0x00,   0x40, 0x50, 0x00,
        0x00, 0x00, 0x20,   0x40, 0xf0, 0x20,   0xc0, 0xa0, 0x00,
        0x00, 0x50, 0x20,   0xc0, 0xf0, 0x10,   0x80, 0x00, 0x00,
        0x40, 0x00, 0x10,   0x80, 0xa0, 0x10,   0xc0, 0x50, 0x10,
    };
    m_numAllocatedTriangles = 4;
    const int* offsets = kTetra;
    Triangle& first = m_triangles[0];
    Triangle* const end = &m_triangles[4];
    for (Triangle* triangle = &m_triangles[0]; triangle != end; triangle++)
    {
        triangle->m_state = 0;
        triangle->m_vertices[0].m_next = &triangle->m_vertices[1];
        triangle->m_vertices[1].m_next = &triangle->m_vertices[2];
        triangle->m_vertices[2].m_next = &triangle->m_vertices[0];
        for (TriVertex* corner = &triangle->m_vertices[0]; corner < &triangle->m_vertices[3]; corner++)
        {
            corner->m_triangle = triangle;
            corner->m_vertex = (Vertex*)((char*)m_vertices + offsets[0]);
            corner->m_edge = (TriVertex*)((char*)m_triangles[0].m_vertices + offsets[1] + offsets[2]);
            offsets += 3;
        }
    }
    Triangle& last = m_triangles[3];
    last.calculateTriangleData();

    hkVector4_s0112 edge;
    SubtractInto(edge, m_vertices[0].m_pos, m_vertices[1].m_pos);
    if (DotOf(edge, last.m_normal) > 0.0f)
    {
        m_triangles[2].m_vertices[0].m_vertex = &m_vertices[1];
        m_triangles[1].m_vertices[0].m_vertex = &m_vertices[1];
        first.m_vertices[0].m_vertex = &m_vertices[1];
        last.m_vertices[0].m_vertex = &m_vertices[0];
        m_triangles[1].m_vertices[1].m_vertex = &m_vertices[0];
        first.m_vertices[2].m_vertex = &m_vertices[0];
    }
    for (int i = 0; i < 4; ++i)
        m_triangles[i].calculateTriangleData();
}
} // namespace s01122d50

// ===================================================================================================
// slice s01123850 (convex-convex distance by heuristic sampling)
// ===================================================================================================
namespace s01123850 {

typedef float hkReal;
#define HK_REAL_MAX 3.40282e+38f

struct hkVector4_s0112 { float x, y, z, w; };
struct hkConvexShape_s0112 {
    virtual void getSupportingVertex(const hkVector4_s0112& dir, void* out) const = 0;
};
struct hkTransform_s0112 { hkVector4_s0112 m_rot[3]; hkVector4_s0112 m_trans; };

struct __declspec(align(16)) hkSample_s0112 {
    hkVector4_s0112 m_pointA, m_pointB, m_normal;
    hkSample_s0112& operator=(const hkSample_s0112& o)
    {
        m_pointA.x = o.m_pointA.x; m_pointA.y = o.m_pointA.y; m_pointA.z = o.m_pointA.z; m_pointA.w = o.m_pointA.w;
        m_pointB.x = o.m_pointB.x; m_pointB.y = o.m_pointB.y; m_pointB.z = o.m_pointB.z; m_pointB.w = o.m_pointB.w;
        m_normal.x = o.m_normal.x; m_normal.y = o.m_normal.y; m_normal.z = o.m_normal.z; m_normal.w = o.m_normal.w;
        return *this;
    }
};

static __declspec(noinline) void FUN_01123710(const hkConvexShape_s0112* shapeA, const hkConvexShape_s0112* shapeB,
                     const hkTransform_s0112* BtoA, const hkVector4_s0112& dir, hkSample_s0112& out)
{
    out.m_normal.x = dir.x; out.m_normal.y = dir.y; out.m_normal.z = dir.z; out.m_normal.w = dir.w;
    __declspec(align(16)) hkVector4_s0112 negDir;
    negDir.x = -dir.x; negDir.y = -dir.y; negDir.z = -dir.z; negDir.w = -dir.w;
    shapeA->getSupportingVertex(negDir, (void*)&out.m_pointA);

    __declspec(align(16)) hkVector4_s0112 dirB;
    dirB.x = dir.x * BtoA->m_rot[0].x + dir.z * BtoA->m_rot[0].z + dir.y * BtoA->m_rot[0].y;
    dirB.y = dir.x * BtoA->m_rot[1].x + dir.z * BtoA->m_rot[1].z + dir.y * BtoA->m_rot[1].y;
    dirB.z = dir.x * BtoA->m_rot[2].x + dir.z * BtoA->m_rot[2].z + dir.y * BtoA->m_rot[2].y;
    dirB.w = 0.0f;
    shapeB->getSupportingVertex(dirB, (void*)&out.m_pointB);

    const float bx = out.m_pointB.x, by = out.m_pointB.y, bz = out.m_pointB.z;
    const float wx = by * BtoA->m_rot[1].x + bz * BtoA->m_rot[2].x + bx * BtoA->m_rot[0].x + BtoA->m_trans.x;
    const float wy = by * BtoA->m_rot[1].y + bz * BtoA->m_rot[2].y + bx * BtoA->m_rot[0].y + BtoA->m_trans.y;
    const float wz = by * BtoA->m_rot[1].z + bz * BtoA->m_rot[2].z + bx * BtoA->m_rot[0].z + BtoA->m_trans.z;
    out.m_normal.w = (out.m_pointA.z - wz) * out.m_normal.z + (out.m_pointA.y - wy) * out.m_normal.y +
                     (out.m_pointA.x - wx) * out.m_normal.x;
}

struct hkSamplingResult_s0112 { hkVector4_s0112 m_normal, m_pointA; hkReal m_distance, m_half; };

static inline void mul4(hkVector4_s0112& v, hkReal f)
{
    v.x *= f; v.y *= f; v.z *= f; v.w *= f;
}

// @ 0x01123850  _hkCvxCvxDistByHeuristicSampling: sample the three axis directions, keep the best
// separating direction, then refine it in a perpendicular frame until scale <= 0.001.
void _hkCvxCvxDistByHeuristicSampling(const hkConvexShape_s0112* shapeA, const hkConvexShape_s0112* shapeB,
                                      const hkTransform_s0112* BtoA, hkVector4_s0112* pointA,
                                      hkVector4_s0112* pointB, hkSamplingResult_s0112* result)
{
    hkSample_s0112 best, cur;
    best.m_normal.w = -HK_REAL_MAX;
    for (const hkVector4_s0112* d = ((const hkVector4_s0112*)g_hkTransformIdentity); d < ((const hkVector4_s0112*)g_hkTransformIdentity) + 3; ++d)
    {
        __declspec(align(16)) hkVector4_s0112 dir = *d;
        FUN_01123710(shapeA, shapeB, BtoA, dir, cur);
        if (cur.m_normal.w > best.m_normal.w) best = cur;
        dir.x = -dir.x; dir.y = -dir.y; dir.z = -dir.z; dir.w = -dir.w;
        FUN_01123710(shapeA, shapeB, BtoA, dir, cur);
        if (cur.m_normal.w > best.m_normal.w) best = cur;
    }
    hkReal scale = 1.0f;
    do
    {
        scale = scale * 0.99f;
        __declspec(align(16)) hkVector4_s0112 n = best.m_normal;
        const hkReal ax = fabsf(n.x), ay = fabsf(n.y), az = fabsf(n.z);
        int i0 = 0, i1 = 1, i2 = 2;
        hkReal m = ax;
        if (ay < ax) { i0 = 1; i1 = 0; m = ay; }
        if (az < m) { i2 = i0; i0 = 2; }
        const float* np = &n.x;
        __declspec(align(16)) hkVector4_s0112 t;
        float* tp = &t.x;
        tp[i0] = 0.0f; tp[3] = 0.0f; tp[i1] = np[i2]; tp[i2] = -np[i1];
        hkReal len2 = t.x * t.x + t.z * t.z + t.y * t.y;
        hkReal inv;
        if (len2 == 0.0f) inv = 0.0f; else inv = 1.0f / (hkReal)sqrt((double)len2);
        mul4(t, inv);
        __declspec(align(16)) hkVector4_s0112 s;
        s.x = t.z * n.y - t.y * n.z;
        s.y = n.z * t.x - t.z * n.x;
        s.z = t.y * n.x - n.y * t.x;
        s.w = 0.0f;
        mul4(t, scale);
        mul4(s, scale);
        __declspec(align(16)) hkVector4_s0112 c1, c2, c3, c4;
        c1.x = n.x + t.x; c1.y = t.y + n.y; c1.z = t.z + n.z; c1.w = t.w + n.w;
        c2.x = n.x - t.x; c2.y = n.y - t.y; c2.z = n.z - t.z; c2.w = n.w - t.w;
        c3.x = n.x + s.x; c3.y = s.y + n.y; c3.z = s.z + n.z; c3.w = s.w + n.w;
        c4.x = n.x - s.x; c4.y = n.y - s.y; c4.z = n.z - s.z; c4.w = n.w - s.w;
        hkReal l2 = c1.x * c1.x + c1.z * c1.z + c1.y * c1.y;
        hkReal inv2;
        if (l2 == 0.0f) inv2 = 0.0f; else inv2 = 1.0f / (hkReal)sqrt((double)l2);
        mul4(c1, inv2); mul4(c2, inv2); mul4(c3, inv2); mul4(c4, inv2);
        FUN_01123710(shapeA, shapeB, BtoA, c1, cur);
        if (cur.m_normal.w > best.m_normal.w) best = cur;
        else
        {
            FUN_01123710(shapeA, shapeB, BtoA, c2, cur);
            if (cur.m_normal.w > best.m_normal.w) best = cur;
            else
            {
                FUN_01123710(shapeA, shapeB, BtoA, c3, cur);
                if (cur.m_normal.w > best.m_normal.w) best = cur;
                else
                {
                    FUN_01123710(shapeA, shapeB, BtoA, c4, cur);
                    if (cur.m_normal.w > best.m_normal.w) best = cur;
                    else scale = scale * 0.5f;
                }
            }
        }
    } while (scale > 0.001f);
    *pointA = best.m_pointA;
    *pointB = best.m_pointB;
    result->m_distance = best.m_normal.w;
    result->m_normal = best.m_normal;
    result->m_pointA = best.m_pointA;
    result->m_half = 0.5f;
}
} // namespace s01123850

// ===================================================================================================
// slices s01123850/inertia.cpp + s01124620 (inertia tensor computer)
// ===================================================================================================
namespace s01123850_inertia {

typedef float hkReal;
enum hkResult_s0112 { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkVector4_s0112 { float x, y, z, w; };
struct hkMatrix3_s0112 { float m[12]; };
struct hkMassProperties_s0112
{
    float m_volume;
    float m_cx, m_cy, m_cz, m_cw;
    float m_pad14, m_pad18, m_pad1c;
    hkMatrix3_s0112 m_inertiaTensor;
};
struct hkInertiaTensorComputer_s0112
{
    static hkResult_s0112 computeSphereVolumeMassProperties(float radius, float volume, hkMassProperties_s0112& out);
    static hkResult_s0112 computeBoxVolumeMassProperties(const hkVector4_s0112& halfExtents, float volume, hkMassProperties_s0112& out);
    static void shiftInertiaToCom(hkVector4_s0112& com, float mass, hkMatrix3_s0112& inertia);
    static void shiftInertiaFromCom(hkVector4_s0112& com, float mass, hkMatrix3_s0112& inertia);
};
struct __declspec(align(16)) AlignedQuad_s01124060 { float x, y, z, w; };

// @ 0x01124060  sphere volume mass properties
hkResult_s0112 hkInertiaTensorComputer_s0112::computeSphereVolumeMassProperties(float radius, float volume, hkMassProperties_s0112& out)
{
    if (volume <= 0.0f) return HK_FAILURE;
    if (radius <= 0.0f) return HK_FAILURE;
    const float r2 = radius * radius;
    const float f = volume * r2 * 0.4f;
    AlignedQuad_s01124060 zero;
    zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
    volatile float* const m = out.m_inertiaTensor.m;
    m[0] = 0; m[1] = 0; m[2] = 0; m[3] = 0; m[4] = 0; m[5] = 0;
    m[6] = 0; m[7] = 0; m[8] = 0; m[9] = 0; m[10] = 0; m[11] = 0;
    out.m_inertiaTensor.m[0] = 1.0f; out.m_inertiaTensor.m[5] = 1.0f; out.m_inertiaTensor.m[10] = 1.0f;
    m[0] = f; m[5] = f; m[10] = f;
    out.m_pad1c = 0.0f; out.m_pad18 = 0.0f; out.m_pad14 = 0.0f; out.m_cw = 0.0f;
    out.m_cx = volume;
    out.m_volume = r2 * radius * 4.1887903f;
    return HK_SUCCESS;
}

// @ 0x01124110  box volume mass properties
hkResult_s0112 hkInertiaTensorComputer_s0112::computeBoxVolumeMassProperties(const hkVector4_s0112& halfExtents, float mass, hkMassProperties_s0112& out)
{
    if (mass <= 0.0f) return HK_FAILURE;
    AlignedQuad_s01124060 zero;
    zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
    const float x = halfExtents.x, y = halfExtents.y, z = halfExtents.z;
    const float k = mass * 0.33333334f;
    volatile float* const tensor = out.m_inertiaTensor.m;
    tensor[0] = 0.0f; tensor[1] = 0.0f; tensor[2] = 0.0f; tensor[3] = 0.0f; tensor[4] = 0.0f; tensor[5] = 0.0f;
    tensor[6] = 0.0f; tensor[7] = 0.0f; tensor[8] = 0.0f; tensor[9] = 0.0f; tensor[10] = 0.0f; tensor[11] = 0.0f;
    tensor[0] = 1.0f; tensor[5] = 1.0f; tensor[10] = 1.0f;
    const float zz = z * z, yy = y * y;
    tensor[0] = (yy + zz) * k;
    const float xx = x * x;
    tensor[5] = (xx + zz) * k;
    tensor[10] = (xx + yy) * k;
    out.m_pad1c = 0.0f; out.m_pad18 = 0.0f; out.m_pad14 = 0.0f; out.m_cw = 0.0f;
    out.m_cx = mass;
    out.m_volume = z * y * x * 8.0f;
    return HK_SUCCESS;
}

// @ 0x011241e0  shift inertia to the centre of mass
void hkInertiaTensorComputer_s0112::shiftInertiaToCom(hkVector4_s0112& com, float mass, hkMatrix3_s0112& inertia)
{
    float* m = inertia.m;
    m[0]  = m[0]  - (com.z * com.z + com.y * com.y) * mass;
    m[5]  = m[5]  - (com.z * com.z + com.x * com.x) * mass;
    m[10] = m[10] - (com.y * com.y + com.x * com.x) * mass;
    float v = (mass * com.x) * com.y + m[1]; m[1] = v; m[4] = v;
    v = (mass * com.z) * com.y + m[6]; m[6] = v; m[9] = v;
    v = (mass * com.x) * com.z + m[8]; m[8] = v; m[2] = v;
}

// @ 0x01124280  shift inertia from the centre of mass
void hkInertiaTensorComputer_s0112::shiftInertiaFromCom(hkVector4_s0112& com, float mass, hkMatrix3_s0112& inertia)
{
    float* m = inertia.m;
    m[0]  = (com.z * com.z + com.y * com.y) * mass + m[0];
    m[5]  = (com.z * com.z + com.x * com.x) * mass + m[5];
    m[10] = (com.y * com.y + com.x * com.x) * mass + m[10];
    float v = m[1] - (mass * com.x) * com.y; m[1] = v; m[4] = v;
    v = m[6] - (mass * com.z) * com.y; m[6] = v; m[9] = v;
    v = m[8] - (mass * com.x) * com.z; m[8] = v; m[2] = v;
}

} // namespace s01123850_inertia

// ===================================================================================================
// slice s01124620, remainder (mass-property combination / volume integrals / hull geometry)
// ===================================================================================================
namespace s011249c0 {

typedef float hkReal;

enum hkResult
{
    HK_SUCCESS = 0,
    HK_FAILURE = 1
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

class hkThreadMemory_s011249c0
{
public:
    void deallocateChunk(void* p, int numBytes, int memoryClass);   // 0x0107db10
};

class __declspec(align(16)) hkVector4_s011249c0
{
public:
    hkReal x, y, z, w;

    hkVector4_s011249c0() {}
    hkVector4_s011249c0(const hkVector4_s011249c0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}

    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }

    void setTransformedPos(const class hkTransform_s011249c0& t, const hkVector4_s011249c0& v);   // 0x01081360
};

class __declspec(align(16)) hkMatrix3_s0112
{
public:
    hkVector4_s011249c0 m_col0;
    hkVector4_s011249c0 m_col1;
    hkVector4_s011249c0 m_col2;

    void changeBasis(const class hkRotation_s011249c0& r);   // 0x01082130
    void add(const hkMatrix3_s0112& m);            // 0x01081ad0
    hkMatrix3_s0112& operator=(const hkMatrix3_s0112& m);   // 0x0044a8c0
};

class hkRotation_s011249c0 : public hkMatrix3_s0112
{
};

class hkTransform_s011249c0
{
public:
    hkRotation_s011249c0 m_rotation;
    hkVector4_s011249c0 m_translation;
};

struct hkMassProperties
{
    hkReal m_volume;          // +0x00
    hkReal m_mass;            // +0x04
    hkVector4_s011249c0 m_centerOfMass; // +0x10
    hkMatrix3_s0112 m_inertiaTensor;// +0x20
};

struct hkMassElement
{
    hkMassProperties m_properties;   // +0x00
    hkTransform_s011249c0 m_transform;         // +0x50

    hkMassElement();                                                // 0x01124930
};


#define HK_ARRAY_DONT_DEALLOCATE 0x80000000

template <typename T>
class hkArray
{
public:
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(HK_ARRAY_DONT_DEALLOCATE) {}

    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }

    void reserve(int n)
    {
        const int capacity = getCapacity();
        if (capacity < n)
        {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_s0107::_reserveExactly(this, newSize, sizeof(T));
        }
    }

    void setSize(int n)
    {
        reserve(n);
        m_size = n;
    }

    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }

    ~hkArray()
    {
        if (!(m_capacityAndFlags & 0x80000000))
        {
            hkThreadMemory_s011249c0* tm = (hkThreadMemory_s011249c0*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            tm->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
        }
    }
};

struct hkGeometry
{
    struct Triangle
    {
        int m_a;
        int m_b;
        int m_c;
    };

    hkArray<hkVector4_s011249c0> m_vertices;   // +0x00
    hkArray<Triangle> m_triangles;   // +0x0c
};

struct hkStridedVertices
{
    hkReal* m_vertices;   // +0x00
    int m_numVertices;    // +0x04
    int m_striding;       // +0x08
};

class hkGeometryUtility
{
public:
    static void createConvexGeometry(const hkStridedVertices& stridedVertsIn, hkGeometry& geometryOut,
                                     hkArray<hkVector4_s011249c0>& planeEquationsOut, int mode);   // 0x010edf70
};

// Mass properties of a closed polyhedron after Brian Mirtich's "Fast and Accurate Computation of Polyhedral Mass
// Properties"; the members keep the paper's names.
class InternalInertiaTensorComputer
{
public:
    void compProjectionIntegrals(const hkVector4_s011249c0* verts);
    __declspec(noinline) void compFaceIntegrals(const hkVector4_s011249c0* verts, const hkVector4_s011249c0& n);
    __declspec(noinline) void computeInertialTensorInternal(hkReal a, hkReal b, hkVector4_s011249c0& com, hkMatrix3_s0112& inertia);
    __declspec(noinline) void compVolumeIntegrals(const hkGeometry* geom, const hkVector4_s011249c0& shift);
    __declspec(noinline) static hkVector4_s011249c0 compShift(const hkGeometry* geom);

    int A, B, C;                                                    // the projection plane's axes and the normal's
    hkReal P1, Pa, Pb, Paa, Pab, Pbb, Paaa, Paab, Pabb, Pbbb;       // projection integrals
    hkReal Fa, Fb, Fc, Faa, Fbb, Fcc, Faaa, Fbbb, Fccc, Faab, Fbbc, Fcca;   // face integrals
    hkReal T0, T1[3], T2[3], TP[3];                                 // volume integrals
    hkReal m_pad;
};

class hkInertiaTensorComputer
{
public:
    static hkResult combineMassProperties(const hkArray<hkMassElement>& elements, hkMassProperties& result);
    __declspec(noinline) static hkResult computeGeometryVolumeMassProperties(const hkGeometry* geom, hkReal mass, hkMassProperties& result);
    static hkResult computeVertexHullVolumeMassProperties(const hkReal* vertexIn, int striding, int numVertices,
                                                          hkReal mass, hkMassProperties& result);
    static void shiftInertiaFromCom(hkVector4_s011249c0& shift, hkReal mass, hkMatrix3_s0112& inertia);   // 0x01124280
};

static inline hkReal SQR(hkReal x) { return x * x; }
static inline hkReal CUBE(hkReal x) { return x * x * x; }

// @ 0x01124320 InternalInertiaTensorComputer::compProjectionIntegrals
void InternalInertiaTensorComputer::compProjectionIntegrals(const hkVector4_s011249c0* verts)
{
    P1 = Pa = Pb = Paa = Pab = Pbb = Paaa = Paab = Pabb = Pbbb = 0.0f;

    for (int i = 0; i < 3; i++)
    {
        const hkReal a0 = verts[i](A);
        const hkReal b0 = verts[i](B);
        const hkReal a1 = verts[(i + 1) % 3](A);
        const hkReal b1 = verts[(i + 1) % 3](B);
        const hkReal da = a1 - a0;
        const hkReal db = b1 - b0;
        const hkReal a0_2 = a0 * a0, a0_3 = a0_2 * a0, a0_4 = a0_3 * a0;
        const hkReal b0_2 = b0 * b0, b0_3 = b0_2 * b0, b0_4 = b0_3 * b0;
        const hkReal a1_2 = a1 * a1, a1_3 = a1_2 * a1;
        const hkReal b1_2 = b1 * b1, b1_3 = b1_2 * b1;

        const hkReal C1 = a1 + a0;
        const hkReal Ca = a1 * C1 + a0_2, Caa = a1 * Ca + a0_3, Caaa = a1 * Caa + a0_4;
        const hkReal Cb = b1 * (b1 + b0) + b0_2, Cbb = b1 * Cb + b0_3, Cbbb = b1 * Cbb + b0_4;
        const hkReal Cab = 3.0f * a1_2 + 2.0f * a1 * a0 + a0_2, Kab = a1_2 + 2.0f * a1 * a0 + 3.0f * a0_2;
        const hkReal Caab = a0 * Cab + 4.0f * a1_3, Kaab = a1 * Kab + 4.0f * a0_3;
        const hkReal Cabb = 4.0f * b1_3 + 3.0f * b1_2 * b0 + 2.0f * b1 * b0_2 + b0_3;
        const hkReal Kabb = b1_3 + 2.0f * b1_2 * b0 + 3.0f * b1 * b0_2 + 4.0f * b0_3;

        P1 += db * C1;
        Pa += db * Ca;
        Paa += db * Caa;
        Paaa += db * Caaa;
        Pb += da * Cb;
        Pbb += da * Cbb;
        Pbbb += da * Cbbb;
        Pab += db * (b1 * Cab + b0 * Kab);
        Paab += db * (b1 * Caab + b0 * Kaab);
        Pabb += da * (a1 * Cabb + a0 * Kabb);
    }

    P1 *= 1.0f / 2.0f;
    Pa *= 1.0f / 6.0f;
    Paa *= 1.0f / 12.0f;
    Paaa *= 1.0f / 20.0f;
    Pb *= -1.0f / 6.0f;
    Pbb *= -1.0f / 12.0f;
    Pbbb *= -1.0f / 20.0f;
    Pab *= 1.0f / 24.0f;
    Paab *= 1.0f / 60.0f;
    Pabb *= -1.0f / 60.0f;
}

// @ 0x01124620 InternalInertiaTensorComputer::compFaceIntegrals
void InternalInertiaTensorComputer::compFaceIntegrals(const hkVector4_s011249c0* verts, const hkVector4_s011249c0& n)
{
    compProjectionIntegrals(verts);

    const hkReal w = -n(0) * verts[0](0) - n(1) * verts[0](1) - n(2) * verts[0](2);
    const hkReal k1 = 1.0f / n(C);
    const hkReal k2 = k1 * k1;
    const hkReal k3 = k2 * k1;
    const hkReal k4 = k3 * k1;

    Fa = k1 * Pa;
    Fb = k1 * Pb;
    Fc = -k2 * (n(A) * Pa + n(B) * Pb + w * P1);

    Faa = k1 * Paa;
    Fbb = k1 * Pbb;
    Fcc = k3 * (SQR(n(A)) * Paa + 2.0f * n(A) * n(B) * Pab + SQR(n(B)) * Pbb
                + w * (2.0f * (n(A) * Pa + n(B) * Pb) + w * P1));

    Faaa = k1 * Paaa;
    Fbbb = k1 * Pbbb;
    Fccc = -k4 * (CUBE(n(A)) * Paaa + 3.0f * SQR(n(A)) * n(B) * Paab
                  + 3.0f * n(A) * SQR(n(B)) * Pabb + CUBE(n(B)) * Pbbb
                  + 3.0f * w * (SQR(n(A)) * Paa + 2.0f * n(A) * n(B) * Pab + SQR(n(B)) * Pbb)
                  + w * w * (3.0f * (n(A) * Pa + n(B) * Pb) + w * P1));

    Faab = k1 * Paab;
    Fbbc = -k2 * (n(A) * Pabb + n(B) * Pbbb + w * Pbb);
    Fcca = k3 * (SQR(n(A)) * Paaa + 2.0f * n(A) * n(B) * Paab + SQR(n(B)) * Pabb
                 + w * (2.0f * (n(A) * Paa + n(B) * Pab) + w * Pa));
}

// @ 0x01124820 InternalInertiaTensorComputer::computeInertialTensorInternal (callee)
void InternalInertiaTensorComputer::computeInertialTensorInternal(hkReal a, hkReal b, hkVector4_s011249c0& com, hkMatrix3_s0112& inertia)
{
    com.x = T1[0] / T0;
    com.y = T1[1] / T0;
    com.z = T1[2] / T0;

    hkReal* m = &inertia.m_col0.x;

    m[0] = (T2[1] + T2[2]) * b;
    m[5] = (T2[0] + T2[2]) * b;
    m[10] = (T2[0] + T2[1]) * b;

    hkReal t = -(b * TP[0]);
    m[1] = t;
    m[4] = t;
    t = -(b * TP[1]);
    m[6] = t;
    m[9] = t;
    t = -(b * TP[2]);
    m[8] = t;
    m[2] = t;

    m[0] = m[0] - (com.z * com.z + com.y * com.y) * a;
    m[5] = m[5] - (com.z * com.z + com.x * com.x) * a;
    m[10] = m[10] - (com.y * com.y + com.x * com.x) * a;

    t = com.x * com.y * a + m[1];
    m[1] = t;
    m[4] = t;
    t = com.z * com.y * a + m[6];
    m[6] = t;
    m[9] = t;
    t = com.z * com.x * a + m[8];
    m[8] = t;
    m[2] = t;
}

static __forceinline void SetZero4(hkVector4_s011249c0& v)
{
    v.x = v.y = v.z = v.w = 0.0f;
}

static __forceinline void AddMul4(hkVector4_s011249c0& out, hkReal scale, const hkVector4_s011249c0& v)
{
    out.x += scale * v.x;
    out.y += scale * v.y;
    out.z += scale * v.z;
    out.w += scale * v.w;
}

static __forceinline void Mul4(hkVector4_s011249c0& v, hkReal scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    v.w *= scale;
}

static __forceinline void Sub4(hkVector4_s011249c0& v, const hkVector4_s011249c0& other)
{
    v.x -= other.x;
    v.y -= other.y;
    v.z -= other.z;
    v.w -= other.w;
}

static __forceinline void Copy4(hkVector4_s011249c0& out, const hkVector4_s011249c0& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

static __forceinline void SetZero(hkMatrix3_s0112& m)
{
    m.m_col0.x = 0.0f;
    m.m_col0.y = 0.0f;
    m.m_col0.z = 0.0f;
    m.m_col0.w = 0.0f;
    m.m_col1.x = 0.0f;
    m.m_col1.y = 0.0f;
    m.m_col1.z = 0.0f;
    m.m_col1.w = 0.0f;
    m.m_col2.x = 0.0f;
    m.m_col2.y = 0.0f;
    m.m_col2.z = 0.0f;
    m.m_col2.w = 0.0f;
}

// @ 0x01124930 hkMassElement::hkMassElement: empty mass properties at the identity transform
hkMassElement::hkMassElement()
{
    m_properties.m_volume = 0.0f;
    m_properties.m_mass = 0.0f;
    SetZero4(m_properties.m_centerOfMass);
    SetZero(m_properties.m_inertiaTensor);
    SetZero(m_transform.m_rotation);
    m_transform.m_rotation.m_col0.x = 1.0f;
    m_transform.m_rotation.m_col1.y = 1.0f;
    m_transform.m_rotation.m_col2.z = 1.0f;
    SetZero4(m_transform.m_translation);
}

// @ 0x011249c0 hkInertiaTensorComputer::combineMassProperties
hkResult hkInertiaTensorComputer::combineMassProperties(const hkArray<hkMassElement>& elements, hkMassProperties& result)
{
    hkVector4_s011249c0 center;
    SetZero4(center);
    hkReal mass = 0.0f;
    hkReal volume = 0.0f;
    for (int i = 0; i < elements.getSize(); i++)
    {
        hkVector4_s011249c0 position;
        position.setTransformedPos(elements[i].m_transform, elements[i].m_properties.m_centerOfMass);
        AddMul4(center, elements[i].m_properties.m_mass, position);
        mass += elements[i].m_properties.m_mass;
        volume += elements[i].m_properties.m_volume;
    }

    if (mass <= 0.0f)
        return HK_FAILURE;

    Mul4(center, 1.0f / mass);
    Copy4(result.m_centerOfMass, center);
    result.m_mass = mass;
    result.m_volume = volume;

    SetZero(result.m_inertiaTensor);
    for (int i = 0; i < elements.getSize(); i++)
    {
        hkMatrix3_s0112 inertia(elements[i].m_properties.m_inertiaTensor);
        inertia.changeBasis(elements[i].m_transform.m_rotation);

        hkVector4_s011249c0 position;
        position.setTransformedPos(elements[i].m_transform, elements[i].m_properties.m_centerOfMass);
        Sub4(position, center);

        shiftInertiaFromCom(position, elements[i].m_properties.m_mass, inertia);
        result.m_inertiaTensor.add(inertia);
    }
    return HK_SUCCESS;
}

static inline void SetAdd4(hkVector4_s011249c0& out, const hkVector4_s011249c0& a, const hkVector4_s011249c0& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
    out.w = a.w + b.w;
}

static inline void SetSub4(hkVector4_s011249c0& out, const hkVector4_s011249c0& a, const hkVector4_s011249c0& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}

static inline void SetCross(hkVector4_s011249c0& out, const hkVector4_s011249c0& a, const hkVector4_s011249c0& b)
{
    out.w = 0.0f;
    out.x = a.y * b.z - a.z * b.y;
    out.y = a.z * b.x - a.x * b.z;
    out.z = a.x * b.y - a.y * b.x;
}

static inline hkReal Length3(const hkVector4_s011249c0& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static inline void Mul4Ref(hkVector4_s011249c0& v, const hkReal& scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    v.w *= scale;
}

// @ 0x01124c40 InternalInertiaTensorComputer::compVolumeIntegrals
void InternalInertiaTensorComputer::compVolumeIntegrals(const hkGeometry* geom, const hkVector4_s011249c0& shift)
{
    const int numTriangles = geom->m_triangles.getSize();
    T0 = T1[0] = T1[1] = T1[2] = T2[0] = T2[1] = T2[2] = TP[0] = TP[1] = TP[2] = 0.0f;

    for (int i = 0; i < numTriangles; ++i)
    {
        const hkGeometry::Triangle tri = geom->m_triangles[i];
        const hkVector4_s011249c0& p0 = geom->m_vertices[tri.m_a];
        const hkVector4_s011249c0& p1 = geom->m_vertices[tri.m_b];
        const hkVector4_s011249c0& p2 = geom->m_vertices[tri.m_c];

        hkVector4_s011249c0 v[3];
        SetAdd4(v[0], p0, shift);
        SetAdd4(v[1], p1, shift);
        SetAdd4(v[2], p2, shift);

        hkVector4_s011249c0 e1, e2, n;
        SetSub4(e1, v[1], v[0]);
        SetSub4(e2, v[2], v[0]);
        SetCross(n, e1, e2);

        hkReal len = Length3(n);
        if (len > 0.0f)
        {
            hkReal inv = 1.0f / len;
            Mul4Ref(n, inv);

            hkReal ax = fabsf(n.x);
            hkReal ay = fabsf(n.y);
            hkReal az = fabsf(n.z);
            if (ax > ay && ax > az)
            {
                C = 0;
            }
            else
            {
                C = (ay > az) ? 1 : 2;
            }

            A = (C + 1) % 3;
            B = (A + 1) % 3;

            compFaceIntegrals(v, n);

            double f;
            if (A == 0)
            {
                f = Fa;
            }
            else if (B == 0)
            {
                f = Fb;
            }
            else
            {
                f = Fc;
            }
            T0 += n.x * f;

            const hkReal* np = &n.x;
            T1[A] += np[A] * Faa;
            T1[B] += np[B] * Fbb;
            T1[C] += np[C] * Fcc;

            T2[A] += np[A] * Faaa;
            T2[B] += np[B] * Fbbb;
            T2[C] += np[C] * Fccc;

            TP[A] += np[A] * Faab;
            TP[B] += np[B] * Fbbc;
            TP[C] += np[C] * Fcca;
        }
    }

    T1[0] *= 0.5f;
    T1[1] *= 0.5f;
    T1[2] *= 0.5f;
    T2[0] *= 1.0f / 3.0f;
    T2[1] *= 1.0f / 3.0f;
    T2[2] *= 1.0f / 3.0f;
    TP[0] *= 0.5f;
    TP[1] *= 0.5f;
    TP[2] *= 0.5f;
}

static __forceinline void SetAll(hkVector4_s011249c0& v, float value)
{
    v.x = value;
    v.y = value;
    v.z = value;
    v.w = value;
}

static __forceinline void SetMin(hkVector4_s011249c0& v, const hkVector4_s011249c0& a)
{
    if (a.x < v.x) v.x = a.x;
    if (a.y < v.y) v.y = a.y;
    if (a.z < v.z) v.z = a.z;
    if (a.w < v.w) v.w = a.w;
}

static __forceinline void SetMax(hkVector4_s011249c0& v, const hkVector4_s011249c0& a)
{
    if (a.x > v.x) v.x = a.x;
    if (a.y > v.y) v.y = a.y;
    if (a.z > v.z) v.z = a.z;
    if (a.w > v.w) v.w = a.w;
}

static __forceinline void Negate(hkVector4_s011249c0& out, const hkVector4_s011249c0& v)
{
    out.x = -v.x;
    out.y = -v.y;
    out.z = -v.z;
    out.w = -v.w;
}

// @ 0x01125000 InternalInertiaTensorComputer::compShift
hkVector4_s011249c0 InternalInertiaTensorComputer::compShift(const hkGeometry* geom)
{
    hkVector4_s011249c0 shift;
    shift.x = shift.y = shift.z = shift.w = 0.0f;
    hkVector4_s011249c0 min;
    SetAll(min, HK_REAL_MAX);
    hkVector4_s011249c0 max;
    SetAll(max, -HK_REAL_MAX);

    const int numVertices = geom->m_vertices.getSize();
    for (int i = 0; i < numVertices; i++)
    {
        const hkVector4_s011249c0 v(geom->m_vertices.m_data[i]);
        SetMin(min, v);
        SetMax(max, v);
    }

    if (numVertices != 0)
    {
        shift.x = min.x + max.x;
        shift.y = min.y + max.y;
        shift.z = min.z + max.z;
        shift.w = min.w + max.w;
        shift.x *= 0.5f;
        shift.y *= 0.5f;
        shift.z *= 0.5f;
        shift.w *= 0.5f;
    }
    Negate(shift, shift);
    return shift;
}

// @ 0x011251e0 hkInertiaTensorComputer::computeGeometryVolumeMassProperties
hkResult hkInertiaTensorComputer::computeGeometryVolumeMassProperties(const hkGeometry* geom, hkReal mass,
                                                                     hkMassProperties& result)
{
    if (mass <= 0.0f)
    {
        return HK_FAILURE;
    }

    hkVector4_s011249c0 com;
    hkMatrix3_s0112 inertia;
    hkVector4_s011249c0 shift = InternalInertiaTensorComputer::compShift(geom);
    shift.w = 0.0f;

    InternalInertiaTensorComputer itc;
    itc.compVolumeIntegrals(geom, shift);

    if (itc.T0 <= 0.0f)
    {
        return HK_FAILURE;
    }

    result.m_volume = itc.T0;

    itc.computeInertialTensorInternal(mass, mass / itc.T0, com, inertia);

    Sub4(com, shift);
    Copy4(result.m_centerOfMass, com);

    result.m_inertiaTensor = inertia;
    result.m_mass = mass;
    return HK_SUCCESS;
}

// @ 0x011252d0 hkInertiaTensorComputer::computeVertexHullVolumeMassProperties
hkResult hkInertiaTensorComputer::computeVertexHullVolumeMassProperties(const hkReal* vertexIn, int striding,
                                                                       int numVertices, hkReal mass,
                                                                       hkMassProperties& result)
{
    if (mass <= 0.0f)
    {
        return HK_FAILURE;
    }

    hkArray<hkVector4_s011249c0> vertices;
    vertices.setSize(numVertices);

    const char* p = (const char*)vertexIn;
    for (int i = 0; i < numVertices; i++)
    {
        const hkReal* v = (const hkReal*)p;
        vertices[i].x = v[0];
        vertices[i].y = v[1];
        vertices[i].z = v[2];
        p += striding;
    }

    hkStridedVertices sv;
    sv.m_vertices = (hkReal*)vertices.m_data;
    sv.m_striding = sizeof(hkVector4_s011249c0);
    sv.m_numVertices = numVertices;

    hkGeometry geom;
    hkArray<hkVector4_s011249c0> planeEquations;
    hkGeometryUtility::createConvexGeometry(sv, geom, planeEquations, 1);

    computeGeometryVolumeMassProperties(&geom, mass, result);
    result.m_mass = mass;
    return HK_SUCCESS;
}

} // namespace s011249c0

// ===================================================================================================
// slice s01126100 (capsule / cylinder volume mass properties)
// ===================================================================================================
namespace hkMath { float acos(float r); }   // 0x01082160
namespace s01126100 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

typedef float hkReal;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
enum { HK_MEMORY_CLASS_ARRAY = 0x14 };

__forceinline hkReal hkAbs(hkReal r) { return (hkReal)fabs(r); }

class hkThreadMemory_s01126100
{
public:
	void deallocateChunk(void* p, int nbytes, int memClass);   // 0x0107DB10
	static hkThreadMemory_s01126100& getInstance() { return *(hkThreadMemory_s01126100*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};


template <class T>
class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
	__forceinline ~hkArray()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			hkThreadMemory_s01126100::getInstance().deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	__forceinline void setSize(int n)
	{
		if (n > getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_size = n;
	}
	__forceinline T& expandOne()
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		return m_data[m_size++];
	}
	__forceinline void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
};

template <class T, unsigned N>
class hkInplaceArray : public hkArray<T>
{
public:
	__forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
	__forceinline ~hkInplaceArray() {}
	T m_storage[N];
};

class __declspec(align(16)) hkVector4_s01126100
{
public:
	hkReal x, y, z, w;

	__forceinline hkVector4_s01126100() {}
	__forceinline hkVector4_s01126100(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { set(a, b, c, d); }
	__forceinline hkVector4_s01126100(const hkVector4_s01126100& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline void operator=(const hkVector4_s01126100& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline hkReal& operator()(int i) { return (&x)[i]; }

	__forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
	__forceinline void setZero4() { x = y = z = w = 0.0f; }
	__forceinline void setSub4(const hkVector4_s01126100& a, const hkVector4_s01126100& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setAdd4(const hkVector4_s01126100& a, const hkVector4_s01126100& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
	__forceinline void setCross(const hkVector4_s01126100& a, const hkVector4_s01126100& b)
	{
		const hkReal nx = a.y * b.z - a.z * b.y;
		const hkReal ny = a.z * b.x - a.x * b.z;
		const hkReal nz = a.x * b.y - a.y * b.x;
		x = nx;
		y = ny;
		z = nz;
		w = 0.0f;
	}
	__forceinline hkReal dot3(const hkVector4_s01126100& a) const
	{
		const hkReal px = x * a.x, py = y * a.y, pz = z * a.z;
		return px + py + pz;
	}
	__forceinline hkReal lengthSquared3() const { return dot3(*this); }
	__forceinline hkReal length3() const { return (hkReal)sqrt(lengthSquared3()); }
	__forceinline hkReal lengthInverse3() const
	{
		const hkReal len2 = lengthSquared3();
		return (len2 != 0.0f) ? 1.0f / (hkReal)sqrt(len2) : 0.0f;
	}
	__forceinline void normalize3() { mul4(lengthInverse3()); }

	// the same with y*y added last, as the capsule's code has it
	__forceinline hkReal lengthSquared3xzy() const
	{
		const hkReal xx = x * x, yy = y * y, zz = z * z;
		return yy + (xx + zz);
	}
	__forceinline hkReal lengthInverse3xzy() const
	{
		const hkReal len2 = lengthSquared3xzy();
		return (len2 != 0.0f) ? 1.0f / (hkReal)sqrt(len2) : 0.0f;
	}
	void setRotatedDir(const class hkRotation_s01209f50& r, const hkVector4_s01126100& v);   // 0x010814A0
};

} using namespace ::s01126100; class hkVector4_s00b6_5b10; class hkRotation_s010a6b50; enum hkResult; class hkInertiaMatrix
{
public:
	hkVector4_s01126100 m_col0, m_col1, m_col2;
	void operator=(const hkInertiaMatrix& m);   // 0x0044A8C0
	void mul(hkReal s);                             // 0x01081BB0
	void setCrossSkewSymmetric(const ::hkVector4_s00b6_5b10& v);   // 0x010817C0
	::hkResult invert(float epsilon);                            // 0x01081810
	void add(const hkInertiaMatrix& m);                          // 0x01081AD0
	void sub(const hkInertiaMatrix& m);                          // 0x01081B40
	void changeBasis(const hkRotation_s010a6b50& r);             // 0x01082130
	__forceinline hkReal& operator()(int row, int col) { return (&m_col0)[col](row); }
	__forceinline void setZero()
	{
		m_col0(0) = 0.0f; m_col0(1) = 0.0f; m_col0(2) = 0.0f; m_col0(3) = 0.0f;
		m_col1.set(0.0f, 0.0f, 0.0f);
		m_col2.set(0.0f, 0.0f, 0.0f);
	}
	__forceinline void setIdentity()
	{
		setZero();
		m_col0(0) = 1.0f;
		m_col1(1) = 1.0f;
		m_col2(2) = 1.0f;
	}
	__forceinline void setDiagonal(hkReal d)
	{
		m_col0.set(0.0f, 0.0f, 0.0f);
		m_col1.set(0.0f, 0.0f, 0.0f);
		m_col2.set(0.0f, 0.0f, 0.0f);
		m_col0(0) = d;
		m_col1(1) = d;
		m_col2(2) = d;
	}
}; namespace s01126100 { using ::hkInertiaMatrix;

} using namespace ::s01126100; class hkQuaternionOps
{
public:
	hkVector4_s01126100 m_vec;
	void setAxisAngle(const hkVector4_s00b6_5b10& axis, hkReal angle);  // 0x01082310
	void normalize();                                                   // 0x010821A0
}; namespace s01126100 { using ::hkQuaternionOps;

class hkRotation_s01209f50 : public hkInertiaMatrix
{
public:
	void set(const hkQuaternionOps& q);   // 0x010824A0
};

class hkTransform_s01126100
{
public:
	hkRotation_s01209f50 m_rotation;
	hkVector4_s01126100 m_translation;
	void operator=(const hkTransform_s01126100& t);   // 0x01088410
	__forceinline hkRotation_s01209f50& getRotation() { return m_rotation; }
	__forceinline hkVector4_s01126100& getTranslation() { return m_translation; }
	__forceinline void setTranslation(const hkVector4_s01126100& t) { m_translation = t; }
};

struct hkMassProperties
{
	hkReal m_volume;                 // +0x0
	hkReal m_mass;                   // +0x4
	hkVector4_s01126100 m_centerOfMass;        // +0x10
	hkInertiaMatrix m_inertiaTensor;       // +0x20
	__forceinline hkMassProperties()
	{
		m_volume = 0.0f;
		m_mass = 0.0f;
		m_centerOfMass.setZero4();
		m_inertiaTensor.setZero();
	}
	void operator=(const hkMassProperties& p);   // 0x00B4D3F0
};

struct hkMassElement
{
	hkMassProperties m_properties;   // +0x0
	hkTransform_s01126100 m_transform;         // +0x50
	hkMassElement();                 // 0x01124930
};

class hkInertiaTensorComputer
{
public:
	static void __cdecl shiftInertiaToCom(hkVector4_s01126100& shift, const hkReal& mass, hkInertiaMatrix& inertia);            // 0x011241E0
	static hkResult __cdecl combineMassProperties(const hkArray<hkMassElement>& elements, hkMassProperties& result);          // 0x011249C0
	static hkResult __cdecl computeCapsuleVolumeMassProperties(const hkVector4_s01126100& startAxis, const hkVector4_s01126100& endAxis,
	                                                           hkReal radius, hkReal mass, hkMassProperties& result);
	static hkResult __cdecl computeCylinderVolumeMassProperties(const hkVector4_s01126100& startAxis, const hkVector4_s01126100& endAxis,
	                                                            hkReal radius, hkReal mass, hkMassProperties& result);
};

extern const hkVector4_s01126100 hkZAxis;   // 0x015B9B40 = (0,0,1,0)

#define HK_REAL_PI 3.14159265358979f

// @ 0x01126100
hkResult __cdecl hkInertiaTensorComputer::computeCapsuleVolumeMassProperties(const hkVector4_s01126100& startAxis, const hkVector4_s01126100& endAxis,
                                                                              hkReal radius, hkReal mass, hkMassProperties& result)
{
	if (mass <= 0.0f)
		return HK_FAILURE;
	if (radius <= 0.0f)
		return HK_FAILURE;

	hkVector4_s01126100 axis;
	{
		const hkVector4_s01126100& start = startAxis;
		axis.set(endAxis.x - start.x, endAxis.y - start.y, endAxis.z - start.z);
	}
	const hkReal height = (hkReal)sqrt(axis.lengthSquared3xzy());

	// the rotation takes the canonical z axis onto the capsule's
	hkTransform_s01126100 capsuleToLocal;
	if (height > 0.0f)
	{
		axis.mul4(axis.lengthInverse3xzy());

		hkVector4_s01126100 canonicalZ(0.0f, 0.0f, 1.0f);
		const hkReal axisDot = axis.dot3(canonicalZ);
		if (hkAbs(axisDot) < 1.0f - 1e-5f)
		{
			hkVector4_s01126100 rotAxis;
			rotAxis.setCross(canonicalZ, axis);
			rotAxis.mul4(rotAxis.lengthInverse3xzy());

			hkQuaternionOps q;
			q.setAxisAngle(reinterpret_cast<const hkVector4_s00b6_5b10&>(rotAxis), ::hkMath::acos(axisDot));
			capsuleToLocal.getRotation().set(q);
		}
		else
		{
			capsuleToLocal.getRotation().setIdentity();
		}
	}
	else
	{
		capsuleToLocal.getRotation().setIdentity();
	}

	{
		hkVector4_s01126100 centre;
		{
			const hkReal x = startAxis.x, y = startAxis.y, z = startAxis.z, w = startAxis.w;
			centre.set(x + endAxis.x, y + endAxis.y, z + endAxis.z, w + endAxis.w);
		}
		centre.mul4(0.5f);
		capsuleToLocal.setTranslation(centre);
	}

	const hkReal radius2 = radius * radius;
	const hkReal sphereVolume = radius2 * radius * (4.0f / 3.0f * HK_REAL_PI);
	const hkReal cylinderVolume = height * radius * radius * HK_REAL_PI;
	const hkReal invTotalVolume = 1.0f / (cylinderVolume + sphereVolume);
	const hkReal sphereMass = sphereVolume * invTotalVolume * mass;
	const hkReal cylinderMass = invTotalVolume * cylinderVolume * mass;

	hkInplaceArray<hkMassElement, 3> elements;

	// the cylinder between the two caps
	{
		hkMassElement element;
		element.m_transform = capsuleToLocal;
		element.m_properties.m_centerOfMass.set(0.0f, 0.0f, 0.0f);
		element.m_properties.m_inertiaTensor.setIdentity();
		const hkReal quarterHeight2 = height * height * 0.25f;
		const hkReal radial = radius2 * 0.25f + quarterHeight2 * (1.0f / 3.0f);
		element.m_properties.m_inertiaTensor(0, 0) = radial;
		element.m_properties.m_inertiaTensor(1, 1) = radial;
		element.m_properties.m_inertiaTensor(2, 2) = radius2 * 0.5f;
		element.m_properties.m_inertiaTensor.mul(cylinderMass);
		element.m_properties.m_centerOfMass.setZero4();
		element.m_properties.m_volume = cylinderVolume;
		element.m_properties.m_mass = cylinderMass;
		elements.pushBack(element);
	}

	// the two hemispheres: half a sphere's inertia, moved to the hemisphere's own centre of mass
	{
		hkMassElement topCap;
		topCap.m_transform = capsuleToLocal;
		const hkReal halfHeight = height * 0.5f;
		{
			hkVector4_s01126100 shift(0.0f, 0.0f, halfHeight);
			shift.setRotatedDir(capsuleToLocal.getRotation(), shift);
			shift.setAdd4(topCap.m_transform.getTranslation(), shift);
			topCap.m_transform.setTranslation(shift);

			topCap.m_properties.m_centerOfMass.set(0.0f, 0.0f, radius * 0.375f);
			hkMassProperties sphere;
			s01123850_inertia::hkInertiaTensorComputer_s0112::computeSphereVolumeMassProperties(radius, sphereMass, *reinterpret_cast<s01123850_inertia::hkMassProperties_s0112*>(&sphere));
			topCap.m_properties.m_inertiaTensor = sphere.m_inertiaTensor;
			topCap.m_properties.m_inertiaTensor.mul(0.5f);
			shiftInertiaToCom(topCap.m_properties.m_centerOfMass, sphereMass * 0.5f, topCap.m_properties.m_inertiaTensor);
			topCap.m_properties.m_volume = sphereVolume * 0.5f;
			topCap.m_properties.m_mass = sphereMass * 0.5f;
			elements.pushBack(topCap);
		}

		hkMassElement bottomCap;
		bottomCap.m_transform = capsuleToLocal;
		{
			hkVector4_s01126100 shift(0.0f, 0.0f, -halfHeight);
			shift.setRotatedDir(capsuleToLocal.getRotation(), shift);
			shift.setAdd4(bottomCap.m_transform.getTranslation(), shift);
			bottomCap.m_transform.setTranslation(shift);

			bottomCap.m_properties.m_centerOfMass.set(0.0f, 0.0f, radius * -0.375f);
			hkMassProperties sphere;
			s01123850_inertia::hkInertiaTensorComputer_s0112::computeSphereVolumeMassProperties(radius, sphereMass, *reinterpret_cast<s01123850_inertia::hkMassProperties_s0112*>(&sphere));
			bottomCap.m_properties.m_inertiaTensor = sphere.m_inertiaTensor;
			bottomCap.m_properties.m_inertiaTensor.mul(0.5f);
			shiftInertiaToCom(bottomCap.m_properties.m_centerOfMass, sphereMass * 0.5f, bottomCap.m_properties.m_inertiaTensor);
			bottomCap.m_properties.m_volume = sphereVolume * 0.5f;
			bottomCap.m_properties.m_mass = sphereMass * 0.5f;
			elements.pushBack(bottomCap);
		}
	}

	combineMassProperties(elements, result);
	return HK_SUCCESS;
}

// @ 0x01126B40
hkResult __cdecl hkInertiaTensorComputer::computeCylinderVolumeMassProperties(const hkVector4_s01126100& startAxis, const hkVector4_s01126100& endAxis,
                                                                               hkReal radius, hkReal mass, hkMassProperties& result)
{
	if (mass <= 0.0f)
		return HK_FAILURE;
	if (radius <= 0.0f)
		return HK_FAILURE;

	hkVector4_s01126100 axis;
	axis.setSub4(endAxis, startAxis);
	const hkReal height = axis.length3();
	if (height > 0.0f)
	{
		axis.normalize3();

		// the rotation takes the canonical z axis onto the cylinder's
		hkTransform_s01126100 cylinderToLocal;
		{
			const hkVector4_s01126100 canonicalZ = hkZAxis;
			const hkReal axisDot = axis.dot3(canonicalZ);
			if (hkAbs(axisDot) < 1.0f - 1e-5f)
			{
				hkVector4_s01126100 rotAxis;
				rotAxis.setCross(canonicalZ, axis);
				rotAxis.normalize3();

				hkQuaternionOps q;
				q.setAxisAngle(reinterpret_cast<const hkVector4_s00b6_5b10&>(rotAxis), ::hkMath::acos(axisDot));
				cylinderToLocal.getRotation().set(q);
			}
			else
			{
				cylinderToLocal.getRotation().setDiagonal(1.0f);
			}
		}

		{
			hkVector4_s01126100 centre;
			centre.setAdd4(startAxis, endAxis);
			centre.mul4(0.5f);
			cylinderToLocal.setTranslation(centre);
		}

		const hkReal volume = height * radius * radius * HK_REAL_PI;

		hkInplaceArray<hkMassElement, 1> elements;
		hkMassElement& element = elements.expandOne();
		element.m_transform = cylinderToLocal;
		element.m_properties.m_centerOfMass.set(0.0f, 0.0f, 0.0f);
		element.m_properties.m_inertiaTensor.setDiagonal(1.0f);
		const hkReal quarterHeight2 = height * height * 0.25f;
		const hkReal radial = radius * radius * 0.25f + quarterHeight2 * (1.0f / 3.0f);
		element.m_properties.m_inertiaTensor(0, 0) = radial;
		element.m_properties.m_inertiaTensor(1, 1) = radial;
		element.m_properties.m_inertiaTensor(2, 2) = radius * radius * 0.5f;
		element.m_properties.m_inertiaTensor.mul(mass);
		element.m_properties.m_centerOfMass.setZero4();
		element.m_properties.m_volume = volume;
		element.m_properties.m_mass = mass;

		combineMassProperties(elements, result);
		return HK_SUCCESS;
	}
	return HK_FAILURE;
}

} // namespace s01126100

// ===================================================================================================
// slice s01126f80 (shape -> mass-properties walker, mouse-spring action, key-frame info)
// ===================================================================================================
struct hkCylinderShape_s00a0_ab60
{
	float getCylinderRadius();   // 0x00a0ab60, defined in SPCreatureAnim/SmallFunctions.cpp
};
namespace s01126f80 {
class hkRotation_s010a6b50;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" double __cdecl sqrt(double);

typedef float hkReal;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
enum { HK_MEMORY_CLASS_ARRAY = 0x14 };


class hkThreadMemory_s01126f80
{
public:
	struct Stack
	{
		char* m_current;   // +0x20
		Stack* m_prev;     // +0x24
		char* m_base;      // +0x28
		char* m_end;       // +0x2c
	};
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void* onStackOverflow(int nbytes);   // slot 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // slot 4 (+0x10)

	uint32_t m_pad4[7];
	Stack m_stack;   // +0x20

	void deallocateChunk(void* p, int nbytes, int memClass);   // 0x0107DB10
	static hkThreadMemory_s01126f80& getInstance() { return *(hkThreadMemory_s01126f80*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytesin)
	{
		int actualBytes = (nbytesin + 16) & ~15;
		char* p = m_stack.m_current;
		char* end = p + actualBytes;
		if (end <= m_stack.m_end)
		{
			m_stack.m_current = end;
			return p;
		}
		return onStackOverflow(actualBytes);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stack.m_current = (char*)p;
		if (p == m_stack.m_base)
			onStackUnderflow(p);
	}
};


template <class T>
class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	__forceinline ~hkArray()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			hkThreadMemory_s01126f80::getInstance().deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	__forceinline void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
};

class __declspec(align(16)) hkVector4_s01126f80
{
public:
	hkReal x, y, z, w;
	__forceinline void setZero4() { x = y = z = w = 0.0f; }
	__forceinline void setZeroAscending() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
	__forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
	__forceinline hkVector4_s01126f80() {}
	__forceinline void copyFrom(const hkVector4_s01126f80& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline void setSub4(const hkVector4_s01126f80& a, const hkVector4_s01126f80& b)
	{
		x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
	}
	__forceinline void setMul4(hkReal s, const hkVector4_s01126f80& a) { x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s; }
	__forceinline void addMul4(hkReal s, const hkVector4_s01126f80& a) { x += a.x * s; y += a.y * s; z += a.z * s; w += a.w * s; }
	__forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
	__forceinline void setNeg4(const hkVector4_s01126f80& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
	__forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
	void setTransformedPos(const class hkTransform_s01126f80& t, const hkVector4_s01126f80& v);   // 0x01081360
	void setRotatedDir(const class hkRotation_s010a6b50& r, const hkVector4_s01126f80& v);         // 0x010814A0
};

class hkRotation_s010a6b50
{
public:
	hkVector4_s01126f80 m_col0, m_col1, m_col2;
	void mul(hkReal s);   // 0x01081BB0
	void setCrossSkewSymmetric(const hkVector4_s01126f80& v);            // 0x010817C0
	void setMul(const hkRotation_s010a6b50& a, const hkRotation_s010a6b50& b);       // 0x01081DB0
	void sub(const hkRotation_s010a6b50& m);                              // 0x01081B40
	hkResult invert(hkReal epsilon);                           // 0x01081810
	__forceinline void setDiagonal(hkReal d)
	{
		setZero();
		m_col0.x = d;
		m_col1.y = d;
		m_col2.z = d;
	}
	__forceinline void setZero()
	{
		m_col0.setZeroAscending();
		m_col1.setZeroAscending();
		m_col2.setZeroAscending();
	}
};

class hkRotation_s01126f80 : public hkRotation_s010a6b50
{
public:
	__forceinline void setIdentity()
	{
		setZero();
		m_col0.x = 1.0f;
		m_col1.y = 1.0f;
		m_col2.z = 1.0f;
	}
};

class hkTransform_s01126f80
{
public:
	hkRotation_s01126f80 m_rotation;
	hkVector4_s01126f80 m_translation;
	void operator=(const hkTransform_s01126f80& t);                      // 0x01088410
	__forceinline void copyFrom(const hkTransform_s01126f80& t)
	{
		m_rotation.m_col0.copyFrom(t.m_rotation.m_col0);
		m_rotation.m_col1.copyFrom(t.m_rotation.m_col1);
		m_rotation.m_col2.copyFrom(t.m_rotation.m_col2);
		m_translation.copyFrom(t.m_translation);
	}
	void setMul(const hkTransform_s01126f80& a, const hkTransform_s01126f80& b);   // 0x01080EF0
};

struct hkMassProperties
{
	hkReal m_volume;                 // +0x0
	hkReal m_mass;                   // +0x4
	hkVector4_s01126f80 m_centerOfMass;        // +0x10
	hkRotation_s010a6b50 m_inertiaTensor;       // +0x20
	__forceinline hkMassProperties() : m_volume(0.0f), m_mass(0.0f)
	{
		m_centerOfMass.setZero4();
		m_inertiaTensor.setZero();
	}
	void operator=(const hkMassProperties& p);   // 0x00B4D3F0
};

struct hkMassElement
{
	hkMassProperties m_properties;   // +0x0
	hkTransform_s01126f80 m_transform;         // +0x50
	hkMassElement();                 // 0x01124930
};

class hkInertiaTensorComputer
{
public:
	static hkResult __cdecl computeSphereVolumeMassProperties(hkReal radius, hkReal mass, hkMassProperties& result);                       // 0x01124060
	static hkResult __cdecl computeBoxVolumeMassProperties(const hkVector4_s01126f80& halfExtents, hkReal mass, hkMassProperties& result);          // 0x01124110
	static hkResult __cdecl combineMassProperties(const hkArray<hkMassElement>& elements, hkMassProperties& result);                       // 0x011249C0
	static hkResult __cdecl computeVertexHullVolumeMassProperties(const hkReal* vertexIndices, int striding, int numVertices,
	                                                              hkReal mass, hkMassProperties& result);                                   // 0x011252D0
	static hkResult __cdecl computeTriangleSurfaceMassProperties(const hkVector4_s01126f80& v0, const hkVector4_s01126f80& v1, const hkVector4_s01126f80& v2,
	                                                             hkReal mass, hkReal surfaceThickness, hkMassProperties& result);                  // 0x01125560
	static hkResult __cdecl computeCapsuleVolumeMassProperties(const hkVector4_s01126f80& startAxis, const hkVector4_s01126f80& endAxis,
	                                                           hkReal radius, hkReal mass, hkMassProperties& result);                       // 0x01126100
	static hkResult __cdecl computeCylinderVolumeMassProperties(const hkVector4_s01126f80& startAxis, const hkVector4_s01126f80& endAxis,
	                                                            hkReal radius, hkReal mass, hkMassProperties& result);                      // 0x01126B40
};

// scoped stack memory of the calling thread
static __forceinline void* hkAllocateStack_s01126f80(int numVertices)
{
	return hkThreadMemory_s01126f80::getInstance().allocateStack(numVertices * (int)sizeof(hkVector4_s01126f80));
}
// ---- shape stubs (retail 3.1 layouts, read off the disassembly) ----
class hkReferencedObject_s01126f80
{
public:
	virtual ~hkReferencedObject_s01126f80() {}   // vtable 0x013EF094 after the dtor chain
	uint16_t m_memSize;
	uint16_t m_refCount;
};

class hkShape_s01126f80 : public hkReferencedObject_s01126f80
{
public:
	virtual void s1();
	virtual int getType() const = 0;   // slot 2 (+8)
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	uint32_t m_userData;               // +8
};

// How many spheres a convex shape is made of, and whether it needs a buffer for them.
struct hkCollisionSpheresInfo { int m_numSpheres; bool m_useBuffer; };

// Convex shapes: slot 7 reports the vertex count through an out-parameter, slot 8 fills an aligned vertex buffer.
class hkConvexView : public hkShape_s01126f80
{
public:
	virtual void getCollisionSpheresInfo(hkCollisionSpheresInfo& info) const;   // +0x1c
	virtual const hkReal* getVertices(void* buffer) const;      // +0x20
};

// Shape collections (list, mopp, ...): key-based child access.
class hkCollectionView : public hkShape_s01126f80
{
public:
	virtual void s7();
	virtual int getFirstKey() const;                                  // +0x20
	virtual int getNextKey(int key) const;                            // +0x24
	virtual const hkShape_s01126f80* getChildShape(int key, void* buffer) const; // +0x28
};

// hkSphereShape is built on the stack for each sphere of a multi-sphere (ctor 0x010C3770).
class hkSphereShape : public hkShape_s01126f80
{
public:
	hkSphereShape(hkReal radius);   // 0x010C3770 (thiscall)
	virtual ~hkSphereShape() {}
	virtual int getType() const { return 4; }
	hkReal m_radius;                // +0xc
};

// field views at the retail offsets

struct hkSphereFields { uint32_t pad[3]; hkReal radius; };
struct hkBoxFields { uint32_t pad[4]; hkReal halfExtents[4]; };
struct hkTriangleFields { uint32_t pad[3]; hkReal radius; hkReal v[3][4]; };
struct hkCapsuleFields { uint32_t pad[3]; hkReal radius; hkReal v[2][4]; };
struct hkCylinderShapeView
{
	uint32_t pad[8];
	hkReal vertexA[4];         // +0x20
	hkReal vertexB[4];         // +0x30
};
struct hkMultiSphereFields
{
	uint32_t pad[3];
	int m_numSpheres;          // +0xc
	hkVector4_s01126f80 m_spheres[1];   // +0x10: x y z radius
};
struct hkChild10Fields { uint32_t pad[4]; const hkShape_s01126f80* m_child; };         // convex-translate / type 0x16
struct hkTranslateFields { uint32_t pad[4]; const hkShape_s01126f80* m_child; uint32_t pad2[3]; hkReal translation[4]; };   // +0x20
struct hkTransformFields10 { uint32_t pad[4]; const hkShape_s01126f80* m_child; uint32_t pad2[2]; hkTransform_s01126f80 m_transform; };
struct hkTransformFields0c { uint32_t pad[3]; const hkShape_s01126f80* m_child; uint32_t pad2[4]; hkTransform_s01126f80 m_transform; };

typedef __declspec(align(16)) char hkShapeBuffer[512];

// @ 0x01126f80
void __cdecl computeShapeMassProperties(const hkShape_s01126f80* shape, const hkTransform_s01126f80* xform, hkMassProperties* result)
{
	hkMassProperties props;

	switch (shape->getType())
	{
	case 4:
		hkInertiaTensorComputer::computeSphereVolumeMassProperties(((const hkSphereFields*)shape)->radius, 1.0f, props);
		break;
	case 7:
	{
		hkVector4_s01126f80 halfExtents;
		halfExtents.copyFrom(*(const hkVector4_s01126f80*)((const hkBoxFields*)shape)->halfExtents);
		hkInertiaTensorComputer::computeBoxVolumeMassProperties(halfExtents, 1.0f, props);
		break;
	}
	case 9:
	{
		const hkConvexView* convex = (const hkConvexView*)shape;
		hkCollisionSpheresInfo info;
		convex->getCollisionSpheresInfo(info);
		void* const mem = hkAllocateStack_s01126f80(info.m_numSpheres);
		const hkReal* vertices = convex->getVertices(mem);
		hkInertiaTensorComputer::computeVertexHullVolumeMassProperties(vertices, 16, info.m_numSpheres, 1.0f, props);
		hkThreadMemory_s01126f80::getInstance().deallocateStack(mem);
		break;
	}
	case 6:
	{
		const hkTriangleFields* t = (const hkTriangleFields*)shape;
		hkVector4_s01126f80 v0;
		v0.copyFrom(*(const hkVector4_s01126f80*)t->v[0]);
		hkVector4_s01126f80 v1;
		v1.copyFrom(*(const hkVector4_s01126f80*)t->v[1]);
		hkVector4_s01126f80 v2;
		v2.copyFrom(*(const hkVector4_s01126f80*)t->v[2]);
		hkInertiaTensorComputer::computeTriangleSurfaceMassProperties(v0, v1, v2, 1.0f, t->radius, props);
		break;
	}
	case 0x16:
		computeShapeMassProperties(((const hkChild10Fields*)shape)->m_child, xform, result);
		return;
	case 0xe:
	{
		const hkTranslateFields* tf = (const hkTranslateFields*)shape;
		hkTransform_s01126f80 t;
		t.m_rotation.setIdentity();
		t.m_translation.copyFrom(*(const hkVector4_s01126f80*)tf->translation);
		hkTransform_s01126f80 composed;
		composed.setMul(*xform, t);
		computeShapeMassProperties(tf->m_child, &composed, result);
		return;
	}
	case 0xf:
	{
		const hkTransformFields10* tf = (const hkTransformFields10*)shape;
		hkTransform_s01126f80 composed;
		composed.setMul(*xform, tf->m_transform);
		computeShapeMassProperties(tf->m_child, &composed, result);
		return;
	}
	case 0x19:
	{
		const hkTransformFields0c* tf = (const hkTransformFields0c*)shape;
		hkTransform_s01126f80 composed;
		composed.setMul(*xform, tf->m_transform);
		computeShapeMassProperties(tf->m_child, &composed, result);
		return;
	}
	case 0xb:
	{
		const hkMultiSphereFields* ms = (const hkMultiSphereFields*)shape;
		for (int i = 0; i < ms->m_numSpheres; i++)
		{
			const hkVector4_s01126f80& center = ms->m_spheres[i];
			hkTransform_s01126f80 t;
			t.copyFrom(*xform);
			t.m_translation.setTransformedPos(t, center);
			hkSphereShape sphere(center.w);
			computeShapeMassProperties(&sphere, &t, result);
		}
		return;
	}
	case 2:
	case 3:
	case 0xc:
	case 0xd:
	case 0x10:
	case 0x18:
	{
		if (shape->getType() == 3 || shape->getType() == 0x18)
			shape = ((const hkTransformFields0c*)shape)->m_child;
		const hkCollectionView* coll = (const hkCollectionView*)shape;
		hkShapeBuffer buffer;
		int key = coll->getFirstKey();
		if (key == -1)
			return;
		do
		{
			const hkShape_s01126f80* child = coll->getChildShape(key, buffer);
			if (child)
				computeShapeMassProperties(child, xform, result);
			key = coll->getNextKey(key);
		} while (key != -1);
		return;
	}
	case 8:
	{
		const hkCapsuleFields* c = (const hkCapsuleFields*)shape;
		hkInertiaTensorComputer::computeCapsuleVolumeMassProperties(*(const hkVector4_s01126f80*)c->v[0], *(const hkVector4_s01126f80*)c->v[1],
		                                                            c->radius, 1.0f, props);
		break;
	}
	case 5:
	{
		const hkCylinderShapeView* c = (const hkCylinderShapeView*)shape;
		hkInertiaTensorComputer::computeCylinderVolumeMassProperties(*(const hkVector4_s01126f80*)c->vertexA, *(const hkVector4_s01126f80*)c->vertexB,
		                                                             ((hkCylinderShape_s00a0_ab60*)shape)->getCylinderRadius(), 1.0f, props);
		break;
	}
	case 0x17:
		break;
	default:
		return;
	}

	if (props.m_volume != g_zero)
	{
		props.m_mass = props.m_mass * props.m_volume;
		props.m_inertiaTensor.mul(props.m_volume);

		hkArray<hkMassElement> elements;
		{
			hkMassElement e;
			e.m_properties = *result;
			elements.pushBack(e);
		}
		{
			hkMassElement e;
			e.m_properties = props;
			e.m_transform = *xform;
			elements.pushBack(e);
		}
		hkInertiaTensorComputer::combineMassProperties(elements, *result);
	}
}

// =====================================================================================================
// hkMouseSpringAction (the mouse-spring joint driven by the editors) and
// hkKeyFrameUtility::AccelerationInfo.  Reconstructed from the binary; no Havok 3.1 source.
// =====================================================================================================

struct hkStepInfo_s01126f80
{
	hkReal m_startTime;      // +0x0
	hkReal m_invDeltaTime;   // +0x4
	hkReal m_deltaTime;      // +0x8
	hkReal m_endTime;        // +0xc
};

// Allocator interface behind the hkMemory singleton; slot 4 (+0x10) hands out a block.
class hkMemory
{
public:
	virtual void m00();
	virtual void m01();
	virtual void m02();
	virtual void m03();
	virtual void* allocate(int nbytes, int memClass);   // +0x10
};


} class hkAction_s0120ae50; namespace s01126f80 { using ::hkAction_s0120ae50;
class hkPhantom;

// Motion state of an entity: world transform, mass properties and the velocities an action drives.
class hkRigidMotion
{
public:
	virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
	virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
	virtual void r08(); virtual void r09(); virtual void r10(); virtual void r11();
	virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15();
	virtual void getInertiaInvWorld(hkRotation_s010a6b50& out) const;                 // +0x40
	virtual void r17(); virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21();
	virtual void setLinearVelocity(const hkVector4_s01126f80& v);                    // +0x58
	virtual void setAngularVelocity(const hkVector4_s01126f80& v);                   // +0x5c
	virtual void r24();                                                    // +0x60
	virtual void applyImpulse(const hkVector4_s01126f80& impulse, const hkVector4_s01126f80& point);   // +0x64

	hkTransform_s01126f80 m_transform;      // +0x10
	uint32_t m_pad50[4];          // +0x50
	hkVector4_s01126f80 m_position;         // +0x60
	uint32_t m_pad70[0x14];       // +0x70
	hkReal m_massInv;             // +0xc0
	uint32_t m_padC4[3];          // +0xc4
	hkVector4_s01126f80 m_linearVelocity;   // +0xd0
	hkVector4_s01126f80 m_angularVelocity;  // +0xe0

	hkReal getMass() const;       // 0x01088270
	__forceinline hkReal getMassInv() const { return m_massInv; }
	__forceinline const hkVector4_s01126f80& getLinearVelocity() const { return m_linearVelocity; }
	__forceinline const hkVector4_s01126f80& getAngularVelocity() const { return m_angularVelocity; }
};

} using namespace ::s01126f80; class hkAction_s0120ae50
{
public:
	virtual void e00();
	virtual void e01();
	uint32_t m_pad08[0x15];       // +0x08
	hkRigidMotion* m_motion;      // +0x58

	void activate();                                                              // 0x01088AE0
	void getPointVelocity(const hkVector4_s01126f80& point, hkVector4_s01126f80& velocityOut) const;   // 0x0108CF90
}; namespace s01126f80 { 

// Actions: reference-counted objects with an entity list.
class hkAction_s01126f80 : public hkReferencedObject_s01126f80
{
public:
	virtual void a01();
	uint32_t m_pad08[2];          // +0x08
};

} using namespace ::s01126f80; class hkUnaryAction_s0120ae50 : public hkAction_s01126f80
{
public:
	hkUnaryAction_s0120ae50(hkAction_s0120ae50* entity = 0, int flags = 0);   // 0x0120B890 (ret 8)
	void removeFromWorld(hkAction_s0120ae50* entity);               // 0x0120B8D0 (ret 4)

	void* m_pUserData;            // +0x10
	uint32_t m_pad14;             // +0x14
	hkAction_s0120ae50* m_entity;           // +0x18
}; namespace s01126f80 { using ::hkUnaryAction_s0120ae50;

class hkMouseSpringAction_s01126f80 : public hkUnaryAction_s0120ae50
{
public:
	hkMouseSpringAction_s01126f80() {}
	hkMouseSpringAction_s01126f80(hkAction_s0120ae50* body);   // 0x01127850 (ret 4)
	// 0x011278B0 (ret 0x18); the editor call sites reach it as hkMouseSpringAction::Construct
	hkMouseSpringAction_s01126f80(const hkVector4_s01126f80& posInRb, const hkVector4_s01126f80& mousePos, hkReal damping,
	                    hkReal elasticity, hkReal maxForce, hkAction_s0120ae50* body);
	virtual void entityRemovedCallback(hkAction_s0120ae50* entity);                            // 0x01127920
	virtual hkAction_s01126f80* clone(const hkArray<hkAction_s0120ae50*>& entities,
	                        const hkArray<hkPhantom*>& phantoms) const;              // 0x01127970
	virtual void applyAction(const hkStepInfo_s01126f80& stepInfo);                            // 0x01127A10

	hkVector4_s01126f80 m_positionInRb;     // +0x20
	hkVector4_s01126f80 m_mousePosition;    // +0x30
	hkReal m_damping;             // +0x40
	hkReal m_elasticity;          // +0x44
	hkReal m_strength;            // +0x48
	hkReal m_velocityDecay;       // +0x4c
};

// @ 0x01127680
void __cdecl computeShapeVolumeMassProperties(const hkShape_s01126f80* shape, hkReal mass, hkMassProperties* result)
{
	hkMassElement elem;
	elem.m_properties.m_centerOfMass.setZero4();
	elem.m_properties.m_inertiaTensor.setZero();
	elem.m_properties.m_mass = 0.0f;
	elem.m_properties.m_volume = 0.0f;
	elem.m_transform.m_rotation.setIdentity();
	elem.m_transform.m_translation.setZero4();

	computeShapeMassProperties(shape, &elem.m_transform, &elem.m_properties);
	if (elem.m_properties.m_volume != 0.0f)
	{
		const hkReal scale = mass / elem.m_properties.m_volume;
		elem.m_properties.m_mass *= scale;
		elem.m_properties.m_inertiaTensor.mul(scale);
		*result = elem.m_properties;
	}
}

// @ 0x01127830
void __cdecl constructMouseSpringAction(hkMouseSpringAction_s01126f80* action)
{
	if (action != 0)
		new (action) hkMouseSpringAction_s01126f80();
}

// @ 0x01127850
hkMouseSpringAction_s01126f80::hkMouseSpringAction_s01126f80(hkAction_s0120ae50* body) : hkUnaryAction_s0120ae50(body, 0)
{
	m_damping = 0.5f;
	m_elasticity = 0.3f;
	m_strength = 250.0f;
	m_velocityDecay = 0.95f;
	m_positionInRb.setZero4();
	m_mousePosition.setZero4();
}

// @ 0x011278B0
hkMouseSpringAction_s01126f80::hkMouseSpringAction_s01126f80(const hkVector4_s01126f80& posInRb, const hkVector4_s01126f80& mousePos,
                                          hkReal damping, hkReal elasticity, hkReal maxForce, hkAction_s0120ae50* body)
    : hkUnaryAction_s0120ae50(body, 0)
{
	m_positionInRb.x = posInRb.x;
	m_positionInRb.y = posInRb.y;
	m_positionInRb.z = posInRb.z;
	m_positionInRb.w = posInRb.w;
	m_mousePosition.x = mousePos.x;
	m_mousePosition.y = mousePos.y;
	m_mousePosition.z = mousePos.z;
	m_mousePosition.w = mousePos.w;
	m_damping = damping;
	m_elasticity = elasticity;
	m_velocityDecay = maxForce;
	m_strength = 250.0f;
}

// @ 0x01127920
void hkMouseSpringAction_s01126f80::entityRemovedCallback(hkAction_s0120ae50* entity)
{
	removeFromWorld(entity);
	m_entity = 0;
}

struct il2c_vc0_s01127970 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
extern "C" unsigned char g_016e4178[];
// @ 0x01127970
hkAction_s01126f80* hkMouseSpringAction_s01126f80::clone(const hkArray<hkAction_s0120ae50*>& entities,
                                      const hkArray<hkPhantom*>& phantoms) const
{
    int t1004 = (int)this;
    int il2c_f1 = 0;
    if (*(int*)((char*)((int)((int)&entities)) + 4) == 1) {
        if (((int)(*(int*)((char*)((int)((int)&phantoms)) + 4))) == 0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (hkAction_s01126f80*)0;
    }
    int t1012 = (int)((il2c_vc0_s01127970*)(((int)((int)(*(int*)g_016e4178)))))->s4(80, 38);
    *(unsigned short*)((char*)t1012 + 4) = 80;
    int t1018 = (__assume(t1012 != 0), (int)new ((void*)t1012) hkMouseSpringAction_s01126f80(*(hkAction_s0120ae50**)*(int*)&entities));
    *(int*)((char*)t1018 + 32) = (int)(((int)(*(int*)((char*)t1004 + 32))));
    *(int*)((char*)t1018 + 36) = (int)(((int)(*(int*)((char*)t1004 + 36))));
    *(int*)((char*)t1018 + 40) = (int)(((int)(*(int*)((char*)t1004 + 40))));
    *(int*)((char*)t1018 + 44) = (int)(((int)(*(int*)((char*)t1004 + 44))));
    *(int*)((char*)t1018 + 48) = (int)(((int)(*(int*)((char*)t1004 + 48))));
    *(int*)((char*)t1018 + 52) = (int)(((int)(*(int*)((char*)t1004 + 52))));
    *(int*)((char*)t1018 + 56) = (int)(((int)(*(int*)((char*)t1004 + 56))));
    *(int*)((char*)t1018 + 60) = (int)(((int)(*(int*)((char*)t1004 + 60))));
    *(int*)((char*)t1018 + 64) = (int)(((int)(*(int*)((char*)t1004 + 64))));
    *(int*)((char*)t1018 + 68) = (int)(((int)(*(int*)((char*)t1004 + 68))));
    *(int*)((char*)t1018 + 72) = (int)(((int)(*(int*)((char*)t1004 + 72))));
    *(int*)((char*)t1018 + 76) = (int)(((int)(*(int*)((char*)t1004 + 76))));
    *(int*)((char*)t1018 + 16) = (int)(((int)(*(int*)((char*)t1004 + 16))));
    return (hkAction_s01126f80*)t1018;
}

// @ 0x01127A10
void hkMouseSpringAction_s01126f80::applyAction(const hkStepInfo_s01126f80& stepInfo)
{
	hkAction_s0120ae50* body = m_entity;

	hkVector4_s01126f80 point;
	point.setTransformedPos(body->m_motion->m_transform, m_positionInRb);

	hkVector4_s01126f80 offset;
	offset.setSub4(point, m_mousePosition);

	// the effective mass at the grabbed point: inverse of (1/m - [r]x * I^-1 * [r]x)
	hkRotation_s010a6b50 effectiveMass;
	{
		const hkReal massInv = body->m_motion->getMassInv();

		hkVector4_s01126f80 r;
		r.setSub4(point, body->m_motion->m_position);

		hkRotation_s010a6b50 skew;
		skew.setCrossSkewSymmetric(r);

		hkRotation_s010a6b50 inertiaInvWorld;
		body->m_motion->getInertiaInvWorld(inertiaInvWorld);

		effectiveMass.setDiagonal(massInv);

		hkRotation_s010a6b50 skewInertia;
		skewInertia.setMul(skew, inertiaInvWorld);
		hkRotation_s010a6b50 angularPart;
		angularPart.setMul(skewInertia, skew);
		effectiveMass.sub(angularPart);
	}

	if (effectiveMass.invert(1.0e-7f) != HK_SUCCESS)
		return;

	hkVector4_s01126f80 linearVelocity;
	linearVelocity.copyFrom(body->m_motion->getLinearVelocity());
	linearVelocity.mul4(m_velocityDecay);
	body->activate();
	body->m_motion->setLinearVelocity(linearVelocity);

	hkVector4_s01126f80 angularVelocity;
	angularVelocity.copyFrom(body->m_motion->getAngularVelocity());
	angularVelocity.mul4(m_velocityDecay);
	body->activate();
	body->m_motion->setAngularVelocity(angularVelocity);

	hkVector4_s01126f80 force;
	{
		hkVector4_s01126f80 velocity;
		body->getPointVelocity(point, velocity);
		force.setMul4(m_elasticity * stepInfo.m_endTime, offset);
		force.addMul4(m_damping, velocity);
	}

	hkVector4_s01126f80 impulse;
	impulse.setRotatedDir(effectiveMass, force);
	impulse.setNeg4(impulse);

	// clamp the impulse to what m_strength allows for this body's mass
	const hkReal impulseLen2 = impulse.lengthSquared3();
	const hkReal maxImpulse = body->m_motion->getMass() * m_strength * stepInfo.m_deltaTime;
	if (maxImpulse * maxImpulse < impulseLen2)
		impulse.mul4(maxImpulse / (hkReal)sqrt(impulseLen2));

	body->activate();
	body->m_motion->applyImpulse(impulse, point);
}

// ---------------------------------------------------------------------------------------------------
// hkQuaternion::getAxis / hkKeyFrameUtility::AccelerationInfo
// ---------------------------------------------------------------------------------------------------
class hkQuaternion_s01209f50 : public hkVector4_s01126f80
{
public:
	void getAxis(hkVector4_s01126f80& axis) const;   // 0x01127DC0
};

// @ 0x01127DC0
void hkQuaternion_s01209f50::getAxis(hkVector4_s01126f80& axis) const
{
	axis.x = x;
	axis.y = y;
	axis.z = z;
	axis.w = w;

	hkReal len2 = axis.x * axis.x + axis.y * axis.y + axis.z * axis.z;
	hkReal inv;
	if (len2 != g_zero)
		inv = kOne / (hkReal)sqrt((double)len2);
	else
		inv = g_zero;

	hkReal nx = inv * axis.x;
	axis.x = nx;
	hkReal ny = inv * axis.y;
	axis.y = ny;
	hkReal nz = inv * axis.z;
	axis.z = nz;
	hkReal nw = inv * axis.w;
	axis.w = nw;

	if (w < g_zero)
	{
		axis.x = -nx;
		axis.y = -ny;
		axis.z = -nz;
		axis.w = -nw;
	}
}

struct hkKeyFrameUtility
{
	// Key-frame acceleration state: four 1.0 factors and three (practically unlimited) limits.
	struct AccelerationInfo
	{
		hkVector4_s01126f80 m_linearPositionFactor;    // +0x00
		hkVector4_s01126f80 m_angularPositionFactor;   // +0x10
		hkVector4_s01126f80 m_linearVelocityFactor;    // +0x20
		hkVector4_s01126f80 m_angularVelocityFactor;   // +0x30
		hkReal m_maxLinearAcceleration;      // +0x40
		hkReal m_maxAngularAcceleration;     // +0x44
		hkReal m_maxAllowedDistance;         // +0x48

		AccelerationInfo();                  // 0x01127E90
	};
};

// @ 0x01127E90 -- every factor is 1.0, every limit is HK_REAL_MAX (0x7f7fffee == 3.40282e38f).
hkKeyFrameUtility::AccelerationInfo::AccelerationInfo()
{
	m_linearPositionFactor.set(1.0f, 1.0f, 1.0f, 1.0f);
	m_angularPositionFactor.set(1.0f, 1.0f, 1.0f, 1.0f);
	m_linearVelocityFactor.set(1.0f, 1.0f, 1.0f, 1.0f);
	m_angularVelocityFactor.set(1.0f, 1.0f, 1.0f, 1.0f);
	m_maxLinearAcceleration = 3.40282e38f;
	m_maxAngularAcceleration = 3.40282e38f;
	m_maxAllowedDistance = 3.40282e38f;
}

} // namespace s01126f80

// ===================================================================================================
// slice s01127ee0 (keyframe utilities, spring/reorient actions, marker/list destructors)
// ===================================================================================================
namespace s01127ee0 {

#define HK_CALL __cdecl
typedef double hkX87Real;

class hkBaseObject_s01127ee0 { public:
    virtual ~hkBaseObject_s01127ee0() {}
};

class hkReferencedObject_s01127ee0 : public hkBaseObject_s01127ee0 { public:
    unsigned short m_memSizeAndFlags;  // +0x4
    short          m_referenceCount;   // +0x6

    void removeReference();
    void addReference();
};

class hkTransform_s01127ee0;

class __declspec(align(16)) hkVector4_s01126f80 { public:
    float x, y, z, w;
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAdd4(const hkVector4_s01126f80& a, const hkVector4_s01126f80& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4_s01126f80& a, const hkVector4_s01126f80& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4_s01126f80& a, const hkVector4_s01126f80& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(const float& r, const hkVector4_s01126f80& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setNeg4(const hkVector4_s01126f80& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void add4(const hkVector4_s01126f80& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4(const hkVector4_s01126f80& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void addMul4(const float& r, const hkVector4_s01126f80& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setCross(const hkVector4_s01126f80& a, const hkVector4_s01126f80& b)
    {
        x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; w = 0.0f;
    }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void setRotatedDir(const class hkQuaternion_s01127ee0& quat, const hkVector4_s01126f80& direction);
    void setTransformedPos(const hkTransform_s01127ee0& t, const hkVector4_s01126f80& p);  // 0x01081360
};

struct hkTransform_s01127ee0 { float m_rotation[12]; hkVector4_s01126f80 m_translation; };

class hkQuaternion_s01127ee0 { public:
    hkVector4_s01126f80 m_vec;  // +0x0
    void setMulInverse(const hkQuaternion_s01127ee0& q0, const hkQuaternion_s01127ee0& q1);  // 0x01091970
    void normalize();                                                     // 0x010821a0
    void getAxis(hkVector4_s01126f80& axis) const;                                  // 0x01127dc0
};

class hkMotion_s01127ee0 { public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void setLinearVelocity(const hkVector4_s01126f80& v);    // +0x58
    virtual void setAngularVelocity(const hkVector4_s01126f80& v);   // +0x5c
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void applyForce(float deltaTime, const hkVector4_s01126f80& force, const hkVector4_s01126f80& point);  // +0x6c

    hkTransform_s01127ee0    m_transform;              // +0x10
    hkVector4_s01126f80      m_centerOfMass0;          // +0x50
    hkVector4_s01126f80      m_centerOfMass1;          // +0x60
    hkQuaternion_s01127ee0   m_rotation0;              // +0x70
    hkQuaternion_s01127ee0   m_rotation1;              // +0x80
    hkVector4_s01126f80      m_centerOfMassLocal;      // +0x90
    hkVector4_s01126f80      m_deltaAngle;             // +0xa0
    float          m_objectRadius;           // +0xb0
    char           padB4[0x0c];              // +0xb4
    char           padC0[0x10];              // +0xc0
    hkVector4_s01126f80      m_linearVelocity;         // +0xd0
    hkVector4_s01126f80      m_angularVelocity;        // +0xe0
};

struct hkEntity_s01127ee0;

class hkRigidBody_s01127ee0 { public:
    char      pad00[0x58];
    hkMotion_s01127ee0* m_motion;  // +0x58

    void setPositionAndRotation(const hkVector4_s01126f80& position, const hkQuaternion_s01127ee0& rotation);  // 0x01087860
    void activate();                                                                        // 0x01088ae0
    __forceinline void applyForce(float deltaTime, const hkVector4_s01126f80& force, const hkVector4_s01126f80& point)
    {
        activate();
        m_motion->applyForce(deltaTime, force, point);
    }
    void getPointVelocity(const hkVector4_s01126f80& point, hkVector4_s01126f80& velocity) const;              // 0x0108cf90
};

struct hkpRigidBody : hkRigidBody_s01127ee0 {
    __forceinline const hkVector4_s01126f80& getPosition() const { return m_motion->m_transform.m_translation; }
    __forceinline void setLinearVelocity(const hkVector4_s01126f80& v) { activate(); m_motion->setLinearVelocity(v); }
    __forceinline void setAngularVelocity(const hkVector4_s01126f80& v) { activate(); m_motion->setAngularVelocity(v); }
};

class hkThreadMemory_s01127ee0 { public:
    void deallocateChunk(void* p, int size, int memClass);
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

class hkKeyFrameUtility {
public:
    struct AccelerationInfo {
        hkVector4_s01126f80 m_linearPositionFactor;    // +0x00
        hkVector4_s01126f80 m_angularPositionFactor;   // +0x10
        hkVector4_s01126f80 m_linearVelocityFactor;    // +0x20
        hkVector4_s01126f80 m_angularVelocityFactor;   // +0x30
        float     m_maxLinearAcceleration;   // +0x40
        float     m_maxAngularAcceleration;  // +0x44
        float     m_maxAllowedDistance;      // +0x48
    };

    struct KeyFrameInfo {
        hkVector4_s01126f80    m_position;          // +0x00
        hkQuaternion_s01127ee0 m_orientation;       // +0x10
        hkVector4_s01126f80    m_linearVelocity;    // +0x20
        hkVector4_s01126f80    m_angularVelocity;   // +0x30
    };

    static void HK_CALL applySoftKeyFrame(const KeyFrameInfo& keyFrameInfo, AccelerationInfo& accelInfo,
                                           float deltaTime, float invDeltaTime, hkpRigidBody* body);
    static void HK_CALL applyHardKeyFrame(const hkVector4_s01126f80& nextPosition, const hkQuaternion_s01127ee0& nextOrientation,
                                           float invDeltaTime, hkpRigidBody* body);
};

// Havok's four floats behind an hkVector4, copied as one block
struct hkQuadReal { float v[4]; };
extern "C" const hkQuadReal g_hkQuadRealMinusHalf;   // 0x0149d620 (-0.5 x4)

// rotate a direction by a unit quaternion: 2 * ((w^2 - 0.5) * d + (q . d) * q + w * (q x d))
__forceinline void hkVector4_s01126f80::setRotatedDir(const hkQuaternion_s01127ee0& quat, const hkVector4_s01126f80& direction)
{
    const float qreal = quat.m_vec.w;
    const hkVector4_s01126f80& imag = quat.m_vec;
    hkVector4_s01126f80 ret;
    {
        hkQuadReal minusHalf = g_hkQuadRealMinusHalf;
        hkVector4_s01126f80 q2minusHalf;
        q2minusHalf.x = minusHalf.v[0] + qreal * qreal;
        q2minusHalf.y = minusHalf.v[1] + qreal * qreal;
        q2minusHalf.z = minusHalf.v[2] + qreal * qreal;
        q2minusHalf.w = minusHalf.v[3] + qreal * qreal;
        ret.setMul4(q2minusHalf, direction);
    }
    // the brackets here, in the sum below and in applyHardKeyFrame decide where cl 13.10 cuts its scheduling regions
    float imagDotDir = imag.y * direction.y;
    imagDotDir += imag.z * direction.z;
    imagDotDir += (imag.x * direction.x);
    ret.addMul4(imagDotDir, imag);
    hkVector4_s01126f80 imagCrossDir;
    imagCrossDir.setCross(imag, direction);
    ret.addMul4(qreal, imagCrossDir);
    x = (ret.x + ret.x); y = (ret.y + ret.y); z = ret.z + ret.z; w = ret.w + ret.w;
}

__forceinline float hkAbs(float r) { return (float)fabs(r); }
__forceinline float hkAcos(float r)
{
    if (hkAbs(r) >= 1.0f)
        return r > 0.0f ? 0.0f : 3.14159274101257324f;
    return (float)acos(r);
}

// @ 0x01127ee0
void HK_CALL hkKeyFrameUtility::applySoftKeyFrame(const KeyFrameInfo& keyFrameInfo, AccelerationInfo& accelInfo,
                                                   float deltaTime, float invDeltaTime, hkpRigidBody* body)
{
    hkVector4_s01126f80 positionDiff;
    hkVector4_s01126f80 angleDiff;

    // too far from the key frame: jump to it
    positionDiff.setSub4(keyFrameInfo.m_position, body->getPosition());
    {
        const float maxDistance = accelInfo.m_maxAllowedDistance;
        if (positionDiff.lengthSquared3() > maxDistance * maxDistance)
        {
            positionDiff.setZero4();
            body->setPositionAndRotation(keyFrameInfo.m_position, keyFrameInfo.m_orientation);
            body->setAngularVelocity(keyFrameInfo.m_angularVelocity);
            body->setLinearVelocity(keyFrameInfo.m_linearVelocity);
        }
    }

    const hkMotion_s01127ee0* motion = body->m_motion;
    {
        hkQuaternion_s01127ee0 quatDiff;
        quatDiff.setMulInverse(keyFrameInfo.m_orientation, motion->m_rotation1);
        angleDiff.setMul4(2.0f, quatDiff.m_vec);
        if (quatDiff.m_vec.w < 0.0f)
            angleDiff.setNeg4(angleDiff);
    }

    // the wanted change of velocity: from the position error, and from the velocity error
    hkVector4_s01126f80 linearDiff, angularDiff;
    {
        hkVector4_s01126f80 linearFromPosition, angularFromPosition;
        linearFromPosition.setMul4(positionDiff, accelInfo.m_linearPositionFactor);
        angularFromPosition.setMul4(angleDiff, accelInfo.m_angularPositionFactor);

        hkVector4_s01126f80 linearFactor, angularFactor;
        linearFactor.setMul4(deltaTime, accelInfo.m_linearVelocityFactor);
        angularFactor.setMul4(deltaTime, accelInfo.m_angularVelocityFactor);

        linearDiff.setSub4(keyFrameInfo.m_linearVelocity, motion->m_linearVelocity);
        angularDiff.setSub4(keyFrameInfo.m_angularVelocity, motion->m_angularVelocity);
        linearDiff.mul4(linearFactor);
        angularDiff.mul4(angularFactor);
        linearDiff.add4(linearFromPosition);
        angularDiff.add4(angularFromPosition);
    }

    // clip to the largest accelerations
    {
        const float maxLinear = deltaTime * accelInfo.m_maxLinearAcceleration;
        const float length2 = linearDiff.lengthSquared3();
        if (length2 > maxLinear * maxLinear)
            linearDiff.mul4(maxLinear / (float)sqrt(length2));
    }
    {
        const float maxAngular = deltaTime * accelInfo.m_maxAngularAcceleration;
        const float length2 = angularDiff.lengthSquared3();
        if (length2 > maxAngular * maxAngular)
            angularDiff.mul4(maxAngular / (float)sqrt(length2));
    }

    {
        hkVector4_s01126f80 linearVelocity, angularVelocity;
        angularVelocity.setAdd4(angularDiff, motion->m_angularVelocity);
        linearVelocity.setAdd4(linearDiff, motion->m_linearVelocity);
        body->setAngularVelocity(angularVelocity);
        body->setLinearVelocity(linearVelocity);
    }
}

// @ 0x011282f0
void HK_CALL hkKeyFrameUtility::applyHardKeyFrame(const hkVector4_s01126f80& nextPosition, const hkQuaternion_s01127ee0& nextOrientation,
                                                   float invDeltaTime, hkpRigidBody* body)
{
    const hkMotion_s01127ee0* motion = body->m_motion;
    hkVector4_s01126f80 newCenterOfMassPosition;
    newCenterOfMassPosition.setRotatedDir(nextOrientation, motion->m_centerOfMassLocal);
    newCenterOfMassPosition.add4(nextPosition);

    struct { hkVector4_s01126f80 m_linear, m_angular; } velocity;
    velocity.m_linear.setSub4(newCenterOfMassPosition, motion->m_centerOfMass1);
    velocity.m_linear.mul4(invDeltaTime);
    body->setLinearVelocity(velocity.m_linear);

    {
        hkQuaternion_s01127ee0 quatDiff;
        quatDiff.setMulInverse(nextOrientation, body->m_motion->m_rotation1);
        quatDiff.normalize();
        const float angle = 2.0f * hkAcos(hkAbs(quatDiff.m_vec.w));

        if (angle < 1e-3f)
        {
            velocity.m_angular.setZero4();
        }
        else
        {
            quatDiff.getAxis(velocity.m_angular);
            velocity.m_angular.mul4((angle * invDeltaTime));
        }
        body->setAngularVelocity(velocity.m_angular);
    }
}

// ---------------------------------------------------------------- Spring action
struct hkStepInfo_s01127ee0;
struct hkBinaryActionBase {
    virtual void vf();
    char pad04[0x14];            // +0x04..+0x17
    hkRigidBody_s01127ee0* m_entityA;      // +0x18
    hkRigidBody_s01127ee0* m_entityB;      // +0x1c
    hkBinaryActionBase(hkEntity_s01127ee0* a, hkEntity_s01127ee0* b, unsigned int ud);
};

class hkSpringAction : public hkBinaryActionBase { public:
    hkVector4_s01126f80 m_lastForce;       // +0x20
    hkVector4_s01126f80 m_positionAinA;    // +0x30
    hkVector4_s01126f80 m_positionBinB;    // +0x40
    float     m_restLength;      // +0x50
    float     m_strength;        // +0x54
    float     m_damping;         // +0x58
    char      onCompression;     // +0x5c
    char      onExtension;       // +0x5d

    hkSpringAction(hkEntity_s01127ee0* a, hkEntity_s01127ee0* b, unsigned int userData);
    void applyAction(const hkStepInfo_s01127ee0& stepInfo);
    hkSpringAction* clone(const void* newEntities, const void* newPhantoms) const;
};

class hkStepInfo_s01127ee0 { public: float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };

struct hkMemoryVtbl {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void* alloc(int size, int align);
};

// @ 0x011285f0 -- lifted, byte-exact (source from match/slices/s011285f0/s011285f0.cpp).
extern "C" unsigned char g_014a6ea4[];
struct C_0120b960 { int FUN_0120b960(unsigned int, unsigned int, unsigned int); };
extern "C" int __fastcall FUN_011285f0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    unsigned char t1010;
    int t1011;
    t1000 = (int)((a12));
    t1001 = (int)((a4));
    t1004 = (int)((self));
    int& t1004_r = t1004;
    t1005 = (int)((a8));
    t1006 = (int)(t1004_r);
    ((C_0120b960*)(t1006))->FUN_0120b960((unsigned int)(t1001), (unsigned int)(t1005), (unsigned int)(t1000));
    t1010 = (unsigned char)((int)1);
    *(int*)((char*)(t1004_r)) = (int)(g_014a6ea4);
    *(int*)((char*)(t1004_r) + 80) = (int)(1065353216);
    *(int*)((char*)(t1004_r) + 84) = (int)(1148846080);
    *(int*)((char*)(t1004_r) + 88) = (int)(1036831949);
    *(unsigned char*)((char*)(t1004_r) + 92) = (unsigned char)(t1010);
    *(unsigned char*)((char*)(t1004_r) + 93) = (unsigned char)(t1010);
    t1011 = (int)(t1004_r);
    return (int)(t1011);
}

// The volatile reads make each lane load before it is scaled, as in the original.
static __forceinline void ScaleInto(hkVector4_s01126f80& out, float s, const hkVector4_s01126f80& v)
{
 	out.x = *(const volatile float*)&v.x * s;
 	out.y = *(const volatile float*)&v.y * s;
 	out.z = *(const volatile float*)&v.z * s;
 	out.w = *(const volatile float*)&v.w * s;
}
static __forceinline void SubInto(hkVector4_s01126f80& out, const hkVector4_s01126f80& a, const hkVector4_s01126f80& b)
{
 	out.x = a.x - b.x;
 	out.y = a.y - b.y;
 	out.z = a.z - b.z;
 	out.w = a.w - b.w;
}
static __forceinline void Scale(hkVector4_s01126f80& v, float s)
{
    v.x = v.x * s;
    v.y = v.y * s;
    v.z = v.z * s;
    v.w = v.w * s;
}
// @ 0x01128640
void hkSpringAction::applyAction(const hkStepInfo_s01127ee0& stepInfo)
{
    hkRigidBody_s01127ee0* const a = m_entityA;
    hkRigidBody_s01127ee0* const b = m_entityB;
    __declspec(align(16)) hkVector4_s01126f80 pointA;
    pointA.setTransformedPos(a->m_motion->m_transform, m_positionAinA);
    __declspec(align(16)) hkVector4_s01126f80 pointB;
    pointB.setTransformedPos(b->m_motion->m_transform, m_positionBinB);

    __declspec(align(16)) hkVector4_s01126f80 direction;
    SubInto(direction, pointB, pointA);
    float length;
    {
        float t = direction.z * direction.z;
        t += direction.y * direction.y;
        t += direction.x * direction.x;
        length = sqrtf(t);
    }
    if (length < 0.001f)
        return;
    Scale(direction, 1.0f / length);

    if (!onCompression && length < m_restLength)
        return;
    if (!onExtension && length > m_restLength)
        return;

    __declspec(align(16)) hkVector4_s01126f80 velocityA;
    a->getPointVelocity(pointA, velocityA);
    __declspec(align(16)) hkVector4_s01126f80 velocityB;
    b->getPointVelocity(pointB, velocityB);
    __declspec(align(16)) hkVector4_s01126f80 relative;
    relative.x = velocityB.x - velocityA.x;
    relative.y = velocityB.y - velocityA.y;
    relative.z = velocityB.z - velocityA.z;
    const float force = (relative.z * direction.z + relative.y * direction.y + relative.x * direction.x) * m_damping
                      + (length - m_restLength) * m_strength;
    hkVector4_s01126f80& lastForce = m_lastForce;
    ScaleInto(lastForce, -force, direction);
    b->applyForce(stepInfo.m_deltaTime, lastForce, pointB);
    ScaleInto(lastForce, force, direction);
    a->applyForce(stepInfo.m_deltaTime, lastForce, pointA);
}

struct il2c_vc0_s01128850 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
extern "C" unsigned char g_016e4178[];
struct Spring_s01128850 {};
// @ 0x01128850
hkSpringAction* hkSpringAction::clone(const void* newEntities, const void* newPhantoms) const
{
    int t1004 = (int)this;
    int il2c_f1 = 0;
    if (*(int*)((char*)newEntities + 4) == 2) {
        if (((int)(*(int*)((char*)newPhantoms + 4))) == 0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (hkSpringAction*)0;
    }
    int t1012 = (int)((il2c_vc0_s01128850*)(((int)((int)(*(int*)g_016e4178)))))->s4(96, 38);
    *(unsigned short*)((char*)t1012 + 4) = 96;
    int t1016 = *(int*)(char*)newEntities;
    union { int (__fastcall* f)(char*, int, int, int, int); int (Spring_s01128850::*m)(int, int, int); } u = { &FUN_011285f0 };
    int t1020 = (int)(((Spring_s01128850*)t1012)->*u.m)(*(int*)t1016, *(int*)((char*)t1016 + 4), *(int*)((char*)t1004 + 16));
    *(int*)((char*)t1020 + 48) = (int)(((int)(*(int*)((char*)t1004 + 48))));
    *(int*)((char*)t1020 + 52) = (int)(((int)(*(int*)((char*)t1004 + 52))));
    *(int*)((char*)t1020 + 56) = (int)(((int)(*(int*)((char*)t1004 + 56))));
    *(int*)((char*)t1020 + 60) = (int)(((int)(*(int*)((char*)t1004 + 60))));
    *(int*)((char*)t1020 + 64) = (int)(((int)(*(int*)((char*)t1004 + 64))));
    *(int*)((char*)t1020 + 68) = (int)(((int)(*(int*)((char*)t1004 + 68))));
    *(int*)((char*)t1020 + 72) = (int)(((int)(*(int*)((char*)t1004 + 72))));
    *(int*)((char*)t1020 + 76) = (int)(((int)(*(int*)((char*)t1004 + 76))));
    *(int*)((char*)t1020 + 80) = (int)(((int)(*(int*)((char*)t1004 + 80))));
    *(int*)((char*)t1020 + 84) = (int)(((int)(*(int*)((char*)t1004 + 84))));
    *(int*)((char*)t1020 + 88) = (int)(((int)(*(int*)((char*)t1004 + 88))));
    *(unsigned char*)((char*)t1020 + 92) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)t1004 + 92))));
    *(unsigned char*)((char*)t1020 + 93) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)t1004 + 93))));
    return (hkSpringAction*)t1020;
}

// ---------------------------------------------------------------- marker list
struct hkpSerializedDisplayMarker : hkReferencedObject_s01127ee0 {
    char m_transform[0x48];  // hkTransform
};

struct hkpSerializedDisplayMarkerList : hkReferencedObject_s01127ee0 {
    hkpSerializedDisplayMarker** m_data;      // +0x8
    int                          m_size;      // +0xc
    int                          m_capacity;  // +0x10

    virtual ~hkpSerializedDisplayMarkerList();
};

struct il2c_vc0_s011289f0 {
    virtual ~il2c_vc0_s011289f0();
};
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a6ed8[];
extern "C" unsigned char g_016e4174[];
struct il2c_m1_011289f0 {
    __forceinline void f_s011289f0(int t1002) {
        int t1013;
        int t1014;
        int t1015;
        int t1020;
        int t1021;
        int t1022;
        int t8;
        t1013 = (int)(*(int*)((char*)this));
        t8 = (int)(t1013 & (int)(-2147483648));
        if (t8 == (int)0) {
            t1014 = (int)((int)(*(int*)g_016e4174));
            t1015 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1014));
            t1020 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1021 = (int)(t1020 * (int)4);
            t1022 = (int)(t1015);
            ((hkThreadMemory*)(t1022))->deallocateChunk((void *)(((int)(*(int*)((char*)(t1002) + 8)))), (int)t1021, 20);
        }
    }
};
// @ 0x011289f0
hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList()
{
    int t1002 = (int)this;
    int t1005 = 0;
    *(int*)t1002 = (int)g_014a6ed8;
    if (*(int*)((char*)t1002 + 12) > 0) {
        do {
            int t1007 = *(int*)((char*)*(int*)((char*)t1002 + 8) + t1005*4);
            if (*(unsigned short*)((char*)t1007 + 4) != 0) {
                *(unsigned short*)((char*)t1007 + 6) -= 1;
                if (*(unsigned short*)((char*)t1007 + 6) == 0) {
                    delete (il2c_vc0_s011289f0*)t1007;
                }
            }
            t1005 = t1005 + 1;
        } while (t1005 < *(int*)((char*)t1002 + 12));
    }
    ((il2c_m1_011289f0*)((int)(t1002 + 16)))->f_s011289f0(t1002);
    *(int*)t1002 = (int)g_013ef094;
}

// ---------------------------------------------------------------- reorient action
struct __declspec(novtable) hkReorientBase {
    virtual void vf();
    char pad04[0xc];
    unsigned int m_userData;             // +0x10
    char pad14[0xc];
    __forceinline hkReorientBase(hkRigidBody_s01127ee0* body, unsigned int ud)
    {
        union { int (__fastcall* f)(char*, int, int, int); void (ActionCtor_s0120b890::*m)(void*, unsigned int); } u = { &FUN_0120b890 };
        (((ActionCtor_s0120b890*)this)->*u.m)(body, ud);
    }
};

// hkMemory as hkReorientAction::clone calls it, and the two hkArrays it is handed.
struct hkMemoryView_s011290b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void* allocateChunk(int nbytes, int memClass);
};
struct hkListView_s011290b0 {
    void** m_data;                       // +0x0
    int    m_size;                       // +0x4
};

struct hkpReorientAction : hkReorientBase {
    hkVector4_s01126f80 m_rotationAxis;  // +0x20
    hkVector4_s01126f80 m_upAxis;        // +0x30
    float     m_strength;      // +0x40
    float     m_damping;       // +0x44

    hkpReorientAction(hkRigidBody_s01127ee0* body, const hkVector4_s01126f80& rotationAxis,
                       const hkVector4_s01126f80& upAxis, float strength, float damping);
    hkpReorientAction* clone(const hkListView_s011290b0& newEntities, const hkListView_s011290b0& newPhantoms) const;

    static void* operator new(size_t)
    {
        void* p = HK_MEMORY_AS(hkMemoryView_s011290b0)->allocateChunk(0x50, 0x26);
        ((hkReferencedObject_s01127ee0*)p)->m_memSizeAndFlags = 0x50;
        return p;
    }
    static void operator delete(void*) {}
};

// @ 0x01128ad0
hkpReorientAction::hkpReorientAction(hkRigidBody_s01127ee0* body, const hkVector4_s01126f80& rotationAxis,
                                      const hkVector4_s01126f80& upAxis, float strength, float damping)
  : hkReorientBase(body, 0)
{
    m_rotationAxis = rotationAxis;
    m_upAxis = upAxis;
    int* pStrength = (int*)&m_strength;
    *pStrength = *(const int*)&strength;
    *(int*)&m_damping = *(const int*)&damping;
}

// @ 0x011290b0
// hkReorientAction::clone
hkpReorientAction* hkpReorientAction::clone(const hkListView_s011290b0& newEntities,
                                            const hkListView_s011290b0& newPhantoms) const
{
    const bool usable = newEntities.m_size == 1 && newPhantoms.m_size == 0;
    if (!usable)
        return 0;
    hkpReorientAction* action = new hkpReorientAction((hkRigidBody_s01127ee0*)newEntities.m_data[0],
                                                      m_rotationAxis, m_upAxis, m_strength, m_damping);
    action->m_userData = m_userData;
    return action;
}

// ---------------------------------------------------------------- 01128910
struct hkWorldObjectWrapper {
    void* mpObject;  // +0x00
    char  pad04[0x4c];
};

struct hkObjectList3006d0 : hkReferencedObject_s01127ee0 {
    hkWorldObjectWrapper* m_data;      // +0x8
    int                   m_size;      // +0xc
    int                   m_capacity;  // +0x10

    ~hkObjectList3006d0();
};

// @ 0x01128910
hkObjectList3006d0::~hkObjectList3006d0()
{
    int n = m_size;
    for (int i = 0; i < n; ++i) {
        ((hkReferencedObject_s01127ee0*)m_data[i].mpObject)->removeReference();
    }
    if ((m_capacity & 0x80000000) == 0) {
        hkThreadMemory_s01127ee0* mem = (hkThreadMemory_s01127ee0*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        mem->deallocateChunk(m_data, (m_capacity & 0x3fffffff) * sizeof(hkWorldObjectWrapper), 0x14);
    }
}

} // namespace s01127ee0

// ===================================================================================================
// slice s01129d50 (collision filters, dashpot actions, packfile reader)
// ===================================================================================================
#include "hkVector4.h"
namespace s01129d50 {

typedef float  hkReal;
typedef double hkX87Real;
typedef short  hkInt16;
typedef unsigned short hkUint16;
typedef unsigned int   hkUint32;
typedef unsigned char  hkUint8;

enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
enum { HK_MEMORY_CLASS_ARRAY = 0x14, HK_MEMORY_CLASS_BASE = 0x15, HK_MEMORY_CLASS_EXPORT = 5 };
static const int HK_PACKFILE_MAGIC0 = 0x57e0e057;
static const int HK_PACKFILE_MAGIC1 = 0x10c0c010;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern const char hkMonitorTimerEndTag[] = "Et";         // "Et" at 0x0149cc34

// Forward declarations (header-owned names carry a stand-in suffix).
class hkBaseObject_s01129d50;
class hkReferencedObject_s01129d50;
class hkTransform_s01129d50;
class hkVector4_s01129d50;
class hkEntity_s01129d50;
class hkPhantom_s01129d50;
class hkShape_s01129d50;
class hkCdBody_s01129d50;
struct hkCollisionInput_s01129d50;
struct hkShapeRayCastInput;
struct hkWorldRayCastInput;
class hkShapeCollection;
class hkBool_s01129d50;
class hkStreamReader { public:
    virtual ~hkStreamReader() {}
    virtual void slot1() {}
    virtual void slot2() {}
    virtual int read(void* buf, int nbytes);
    virtual void slot4() {}
    virtual void slot5() {}
    virtual void slot6() {}
    virtual void slot7() {}
    virtual hkBool_s01129d50 seekTellSupported() const;
    virtual void slot9() {}
    virtual int tell() const;
};
struct hkConstraintInternal_s01129d50;

// ---- base objects / allocator --------------------------------------------------------------------
class hkBaseObject_s01129d50 { public: virtual ~hkBaseObject_s01129d50() {} };

class hkMemory
{
public:
    virtual void* allocate(int,int);
    virtual void deallocate(void*);
    virtual void* alignedAllocate(int,int,int);
    virtual void alignedDeallocate(void*);
    virtual void* allocateChunk(int,int);
    virtual void deallocateChunk(void*,int,int);
    virtual void* allocateChunkByRow(int,int);
    virtual void deallocateChunkByRow(void*,int);
    virtual void slot8();
    virtual void printStatistics(void*);
    virtual int getAllocatedSize(int);
    virtual void getStatSynopsis(void*);
    virtual bool slot12();
    virtual ~hkMemory() {}
};

class hkReferencedObject_s01129d50 : public hkBaseObject_s01129d50
{
public:
    virtual ~hkReferencedObject_s01129d50() {}
    virtual void calcStatistics(void*) const {}
    static void* operator new(size_t nbytes)
    {
        void* p = HK_MEMORY_AS(hkMemory)->allocateChunk((int)nbytes, HK_MEMORY_CLASS_BASE);
        ((hkReferencedObject_s01129d50*)p)->m_memSizeAndFlags = (hkUint16)nbytes;
        return p;
    }
    static void operator delete(void* p)
    {
        HK_MEMORY_AS(hkMemory)->deallocateChunk(p, ((hkReferencedObject_s01129d50*)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_BASE);
    }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0) { if (--m_referenceCount == 0) delete this; }
    }
    hkUint16 m_memSizeAndFlags;   // +0x04
    hkInt16  m_referenceCount;    // +0x06
protected:
    hkReferencedObject_s01129d50() : m_referenceCount(1) {}
};

class hkThreadMemory_s01129d50
{
public:
    static void* operator new(size_t, void* p) { return p; }
    void* allocateChunk(int,int);
    void deallocateChunk(void*,int,int);
    static hkThreadMemory_s01129d50& getInstance() { return *(hkThreadMemory_s01129d50*)TlsGetValue((*(uint32_t*)&g_hkThreadMemoryTlsIndex)); }
    virtual ~hkThreadMemory_s01129d50();
    virtual void releaseCachedMemory();
};


template <typename T>
struct hkArrayPOD
{
    T* m_data; int m_size; int m_capacityAndFlags;
    int indexOf(const T& t) const { int i = 0; while (i < m_size) { if (m_data[i] == t) return i; ++i; } return -1; }
    void freeBuffer(int elemSize)
    {
        if ((m_capacityAndFlags & (int)0x80000000) == 0)
            hkThreadMemory_s01129d50::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * elemSize, HK_MEMORY_CLASS_ARRAY);
    }
    void pushBack(const T& t)
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        m_data[m_size] = t;
        m_size = m_size + 1;
    }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n)
    {
        if (getCapacity() < n)
        {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_s0107::_reserveExactly(this, newSize, (int)sizeof(T));
        }
    }
    void setSize(int n) { reserve(n); m_size = n; }
};

template <typename T>
class hkArray
{
public:
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    ~hkArray()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
            hkThreadMemory_s01129d50::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
    }
    void pushBack(const T& t)
    {
        if (m_size == getCapacity()) hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        m_data[m_size++] = t;
    }
};

// ---- math / value types ------------------------------------------------------------------------
class hkVector4_s01129d50 { public:
    float x, y, z, w;
    void setTransformedPos(const hkTransform_s01129d50& t, const hkVector4_s01129d50& p);   // 0x01081360
    void setRotatedInverseDir(const struct hkRotation_s01129d50& r, const hkVector4_s01129d50& v);   // 0x01081440
    void setRotatedDir(const struct hkRotation_s01129d50& r, const hkVector4_s01129d50& v);          // 0x010814a0
};

class hkTransform_s01129d50 { public: float m[16]; };

class hkQuaternion_s01129d50 { public:
    float x, y, z, w;
    void setMul(const hkQuaternion_s01129d50& a, const hkQuaternion_s01129d50& b);   // 0x01082210
};

class hkStepInfo_s01129d50 { public: float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };

class hkBool_s01129d50
{
public:
    hkBool_s01129d50() {}
    hkBool_s01129d50(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};

} class hkString { public:
    static int strCmp(const char* a, const char* b);   // 0x0107f3d0
    static void memSet(void* dst, int c, int n);       // 0x0107f470
}; namespace s01129d50 { using ::hkString;

// ---- entity / motion ---------------------------------------------------------------------------
class hkEntityListener_s01129d50
{
public:
    virtual ~hkEntityListener_s01129d50() {}
    virtual void entityAddedCallback(hkEntity_s01129d50*) {}
    virtual void entityRemovedCallback(hkEntity_s01129d50*) {}
    virtual void entityShapeSetCallback(hkEntity_s01129d50*) {}
};

class hkConstraintData_s01129d50
{
public:
    virtual ~hkConstraintData_s01129d50() {}
    virtual void v1();
    virtual void v2();
    virtual int getType() const;
};
class hkConstraintInstance_s01129d50
{
public:
    uint32_t m_vptr; hkInt16 m_memSize; hkInt16 m_refCount;
    uint32_t m_owner;
    hkConstraintData_s01129d50* m_data;
    hkEntity_s01129d50* m_entities[2];
};
struct hkConstraintInternal_s01129d50 { hkConstraintInstance_s01129d50* m_constraint; uint32_t m_rest[6]; };

class hkMotion_s01129d50
{
public:
    virtual ~hkMotion_s01129d50() {}
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void applyLinearImpulse(const hkVector4_s01129d50& imp);
    virtual void applyPointImpulse(const hkVector4_s01129d50& imp, const hkVector4_s01129d50& point);
    virtual void applyAngularImpulse(const hkVector4_s01129d50& imp);
    hkInt16 m_memSizeAndFlags; hkInt16 m_referenceCount;
    uint32_t m_solverData; uint32_t m_pad0c;
    hkTransform_s01129d50 m_transform;
    uint32_t m_pad50[12];
    hkQuaternion_s01129d50 m_rotation;
    uint32_t m_pad90[16];
    hkVector4_s01129d50 m_linearVelocity;
    hkVector4_s01129d50 m_angularVelocity;
};

class hkEntity_s01129d50
{
public:
    void activate();                                               // 0x01088ae0
    void removeEntityListener(hkEntityListener_s01129d50* l);      // 0x01088a20
    uint32_t m_pad0[22];
    hkMotion_s01129d50* m_motion;                                  // +0x58
    uint32_t m_pad1[5];
    hkArrayPOD<hkConstraintInternal_s01129d50> m_constraintsMaster;
    hkArrayPOD<hkConstraintInstance_s01129d50*> m_constraintsSlave;
    uint32_t m_pad2[11];
    hkArrayPOD<hkEntityListener_s01129d50*> m_entityListeners;
};

class hkCollidable_s01129d50
{
public:
    hkShape_s01129d50* m_shape;
    uint32_t m_shapeKey;
    void* m_motion;
    hkCollidable_s01129d50* m_parent;
    int m_ownerOffset;
    uint32_t m_handleId;
    uint8_t m_handleType;
};

// ---- collision filter family -------------------------------------------------------------------
class hkCollidableCollidableFilter_s01129d50
{
public:
    virtual ~hkCollidableCollidableFilter_s01129d50() {}
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollidable_s01129d50& a, const hkCollidable_s01129d50& b) const = 0;
};
class hkShapeCollectionFilter_s01129d50
{
public:
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollisionInput_s01129d50& input, const hkCdBody_s01129d50& a, const hkCdBody_s01129d50& b,
                                                 const hkShapeCollection& bCollection, hkUint32 keyB) const = 0;
    virtual ~hkShapeCollectionFilter_s01129d50() {}
};
class hkRayShapeCollectionFilter_s01129d50
{
public:
    virtual hkBool_s01129d50 isCollisionEnabled(const hkShapeRayCastInput& input, const hkShapeCollection& collection, hkUint32 key) const = 0;
    virtual ~hkRayShapeCollectionFilter_s01129d50() {}
};
class hkRayCollidableFilter_s01129d50
{
public:
    virtual ~hkRayCollidableFilter_s01129d50() {}
    virtual hkBool_s01129d50 isCollisionEnabled(const hkWorldRayCastInput& input, const hkCollidable_s01129d50& c) const = 0;
};

class hkCollisionFilter_s01129d50 : public hkReferencedObject_s01129d50, public hkCollidableCollidableFilter_s01129d50,
                                    public hkShapeCollectionFilter_s01129d50, public hkRayShapeCollectionFilter_s01129d50,
                                    public hkRayCollidableFilter_s01129d50
{
public:
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollisionInput_s01129d50&, const hkCdBody_s01129d50&, const hkCdBody_s01129d50&,
                                                 const hkShapeCollection&, hkUint32) const { return true; }
    virtual hkBool_s01129d50 isCollisionEnabled(const hkShapeRayCastInput&, const hkShapeCollection&, hkUint32) const { return true; }
    virtual hkBool_s01129d50 isCollisionEnabled(const hkWorldRayCastInput&, const hkCollidable_s01129d50&) const { return true; }
protected:
    hkCollisionFilter_s01129d50() {}
};

#define HK_DECLARE_CLASS_ALLOCATOR_B(cls) \
    static void* operator new(size_t n) { void* p = HK_MEMORY_AS(hkMemory)->allocateChunk((int)n, cls); \
        ((hkReferencedObject_s01129d50*)p)->m_memSizeAndFlags = (hkUint16)n; return p; } \
    static void operator delete(void* p) { HK_MEMORY_AS(hkMemory)->deallocateChunk(p, ((hkReferencedObject_s01129d50*)p)->m_memSizeAndFlags, cls); } \
    static void* operator new(size_t, void* p) { return p; } \
    static void operator delete(void*, void*) {}

class hkFinishLoadedObjectFlag { public: int m_finishing; hkFinishLoadedObjectFlag() : m_finishing(1) {} };

class hkDisableEntityCollisionFilter : public hkCollisionFilter_s01129d50, public hkEntityListener_s01129d50
{
public:
    HK_DECLARE_CLASS_ALLOCATOR_B(0x24)
    hkDisableEntityCollisionFilter(hkFinishLoadedObjectFlag);
    virtual ~hkDisableEntityCollisionFilter();
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollidable_s01129d50& a, const hkCollidable_s01129d50& b) const;
    virtual void entityRemovedCallback(hkEntity_s01129d50* e);
    hkArrayPOD<hkEntity_s01129d50*> m_disabledEntities;   // +0x1c
};

class hkConstrainedSystemFilter : public hkCollisionFilter_s01129d50
{
public:
    HK_DECLARE_CLASS_ALLOCATOR_B(0x24)
    virtual ~hkConstrainedSystemFilter();
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollidable_s01129d50& a, const hkCollidable_s01129d50& b) const;
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollisionInput_s01129d50& input, const hkCdBody_s01129d50& a, const hkCdBody_s01129d50& b,
                                                 const hkShapeCollection& bCollection, hkUint32 keyB) const;
    virtual hkBool_s01129d50 isCollisionEnabled(const hkShapeRayCastInput& input, const hkShapeCollection& collection, hkUint32 key) const;
    virtual hkBool_s01129d50 isCollisionEnabled(const hkWorldRayCastInput& input, const hkCollidable_s01129d50& c) const;
    hkCollisionFilter_s01129d50* m_otherFilter;   // +0x18
};

// ---- actions -----------------------------------------------------------------------------------
class hkAction_s01129d50 : public hkReferencedObject_s01129d50
{
public:
    virtual void applyAction(const hkStepInfo_s01129d50& stepInfo) = 0;
    virtual void getEntities(hkArray<hkEntity_s01129d50*>& out) = 0;
    virtual void getPhantoms(hkArray<hkPhantom_s01129d50*>& out) {}
    virtual void entityRemovedCallback(hkEntity_s01129d50* e) = 0;
    virtual hkAction_s01129d50* clone(const hkArray<hkEntity_s01129d50*>& newEntities, const hkArray<hkPhantom_s01129d50*>& newPhantoms) const = 0;
    void* m_world;
    void* m_island;
    hkUint32 m_userData;
    const char* m_name;
};

class hkBinaryAction : public hkAction_s01129d50
{
public:
    hkBinaryAction(hkEntity_s01129d50* a, hkEntity_s01129d50* b, hkUint32 userData);   // 0x0120b960
    __forceinline void constructBase(hkEntity_s01129d50* a, hkEntity_s01129d50* b, hkUint32 userData)
    {
        union { int (__fastcall* f)(char*, int, int, int, int); void (ActionCtor_s0120b890::*m)(void*, void*, hkUint32); } u = { &FUN_0120b960 };
        (((ActionCtor_s0120b890*)this)->*u.m)(a, b, userData);
    }
    virtual void getEntities(hkArray<hkEntity_s01129d50*>& out);
    virtual void entityRemovedCallback(hkEntity_s01129d50* e);
    hkEntity_s01129d50* m_entityA;   // +0x18
    hkEntity_s01129d50* m_entityB;   // +0x1c
};

class hkDashpotAction : public hkBinaryAction
{
public:
    HK_DECLARE_CLASS_ALLOCATOR_B(0x26)
    hkDashpotAction* construct(hkEntity_s01129d50* a, hkEntity_s01129d50* b, hkUint32 userData);
    virtual void applyAction(const hkStepInfo_s01129d50& stepInfo);
    virtual hkAction_s01129d50* clone(const hkArray<hkEntity_s01129d50*>& newEntities, const hkArray<hkPhantom_s01129d50*>& newPhantoms) const;
    hkVector4_s01129d50 m_point[2];
    float m_strength;
    float m_damping;
    uint32_t m_pad48[2];
    hkVector4_s01129d50 m_impulse;
};

class __declspec(align(16)) hkAngularDashpotAction : public hkBinaryAction
{
public:
    HK_DECLARE_CLASS_ALLOCATOR_B(0x26)
    hkAngularDashpotAction* construct(hkEntity_s01129d50* a, hkEntity_s01129d50* b, hkUint32 userData);
    virtual void applyAction(const hkStepInfo_s01129d50& stepInfo);
    virtual hkAction_s01129d50* clone(const hkArray<hkEntity_s01129d50*>& newEntities, const hkArray<hkPhantom_s01129d50*>& newPhantoms) const;
    hkQuaternion_s01129d50 m_rotation;
    float m_strength;
    float m_damping;
};

// ---- packfile reader ---------------------------------------------------------------------------
struct hkPackfileHeader
{
    int m_magic[2];
    int m_userTag;
    int m_fileVersion;
    uint8_t m_layoutRules[4];
    int m_numSections;
    int m_contentsSectionIndex;
    int m_contentsSectionOffset;
    int m_contentsClassNameSectionIndex;
    int m_contentsClassNameSectionOffset;
    char m_contentsVersion[16];
    int m_pad[2];
};
struct hkPackfileSectionHeader
{
    char m_sectionTag[19];
    char m_nullByte;
    int m_absoluteDataStart;
    int m_localFixupsOffset;
    int m_globalFixupsOffset;
    int m_virtualFixupsOffset;
    int m_externalFixupsOffset;
    int m_endOffset;
    int m_spare;
};
class hkPackfileObjectUpdateTracker { public: uint32_t m_pad[13]; const char* m_contentsClassName; };
class hkBinaryAllocatedData : public hkReferencedObject_s01129d50 { public: hkArrayPOD<void*> m_memory; uint32_t m_chunks[3]; };
class hkPackfileReader : public hkReferencedObject_s01129d50
{
public:
    virtual hkResult loadEntireFile(hkStreamReader* reader) = 0;
    virtual void* getContentsWithRegistry(const char* className, const void* registry) = 0;
    virtual void* getContents(const char* className);
    virtual const char* getContentsClassName() = 0;
    virtual void* getLoadedObjects() = 0;
    virtual void* getUpdateTracker() = 0;
    virtual const char* getOriginalContentsVersion() = 0;
    virtual void slot9() {}
    virtual hkResult loadEntireFileInplace(void* data, int dataSize) = 0;
};
class hkBinaryPackfileReader : public hkPackfileReader
{
public:
    virtual hkResult loadEntireFile(hkStreamReader* reader);
    virtual void* getContentsWithRegistry(const char* className, const void* registry);
    virtual const char* getContentsClassName();
    virtual void* getLoadedObjects();
    virtual void* getUpdateTracker();
    virtual const char* getOriginalContentsVersion();
    virtual hkResult loadEntireFileInplace(void* data, int dataSize);
    virtual int getSectionIndex(const char* sectionTag);
    virtual void* getSectionDataByIndex(int sectionIndex, int offset);
    hkResult fixupGlobalReferences();
    hkResult loadFileHeader(hkStreamReader* reader, hkPackfileHeader* header);
    hkResult loadSectionHeadersNoSeek(hkStreamReader* reader, hkPackfileSectionHeader* sections);
    hkBinaryAllocatedData* m_allocatedData;
    hkPackfileHeader* m_header;
    hkPackfileSectionHeader* m_sections;
    hkArrayPOD<void*> m_sectionData;
    void* m_sectionDataStorage[16];
    int m_streamOffset;
    void* m_loadedObjects;
    hkPackfileObjectUpdateTracker* m_tracker;
};
struct hkPtrSlot { int get() const; };

// ---- monitor stream timer macros ---------------------------------------------------------------
struct hkMonitorCommand { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_pad; };
#define HK_TIMER_COMMAND(name) do { \
    void* hkEnd_ = TlsGetValue((*(uint32_t*)&g_hkMonitorStreamEndTls)); \
    if (TlsGetValue((*(uint32_t*)&g_hkMonitorStreamCurrentTls)) < hkEnd_) { \
        hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue((*(uint32_t*)&g_hkMonitorStreamCurrentTls)); \
        c_->m_commandAndMonitor = name; \
        c_->m_time0 = (uint32_t)__rdtsc(); \
        TlsSetValue((*(uint32_t*)&g_hkMonitorStreamCurrentTls), c_ + 1); } } while (0)
#define HK_TIMER_BEGIN(name) HK_TIMER_COMMAND(name)
#define HK_TIMER_END()       HK_TIMER_COMMAND(hkMonitorTimerEndTag)

// =====================================================================================================
// hkDisableEntityCollisionFilter
// =====================================================================================================

// @ 0x01129d50
hkDisableEntityCollisionFilter::hkDisableEntityCollisionFilter(hkFinishLoadedObjectFlag)
{
    _ReadWriteBarrier();
    m_disabledEntities.m_data = 0;
    m_disabledEntities.m_size = 0;
    m_disabledEntities.m_capacityAndFlags = (int)0x80000000;
}

// @ 0x01129e10
void finishLoadedObject_hkDisableEntityCollisionFilter(void* p)
{
    hkFinishLoadedObjectFlag flag;
    if (p != 0)
        new (p) hkDisableEntityCollisionFilter(flag);
}

// @ 0x01129e30
hkDisableEntityCollisionFilter::~hkDisableEntityCollisionFilter()
{
    hkEntityListener_s01129d50* listener = static_cast<hkEntityListener_s01129d50*>(this);
    for (int i = 0; i < m_disabledEntities.m_size; ++i)
    {
        hkEntity_s01129d50* entity = m_disabledEntities.m_data[i];
        int index = entity->m_entityListeners.indexOf(listener);
        if (index >= 0)
            entity->removeEntityListener(listener);
    }
    m_disabledEntities.freeBuffer((int)sizeof(hkEntity_s01129d50*));
}

// Removes an entity from the disabled list; lifted code, defined in _at_01129cc0.cpp.
} extern "C" int __fastcall FUN_01129cc0(char* self, int edx_unused, int result, int entity); namespace s01129d50 {
struct hkDisabledEntities_s01129d20 { hkBool_s01129d50 removeEntity(hkEntity_s01129d50* e); };
union hkRemoveEntityCast_s01129d20
{
    int (__fastcall* function)(char*, int, int, int);
    hkBool_s01129d50 (hkDisabledEntities_s01129d20::* member)(hkEntity_s01129d50*);
};

// @ 0x01129d20
void hkDisableEntityCollisionFilter::entityRemovedCallback(hkEntity_s01129d50* e)
{
    if (e != 0)
    {
        hkRemoveEntityCast_s01129d20 remove;
        remove.function = &::FUN_01129cc0;
        (((hkDisabledEntities_s01129d20*)this)->*remove.member)(e);
        e->removeEntityListener(static_cast<hkEntityListener_s01129d50*>(this));
    }
}

// =====================================================================================================
// hkDashpotAction
// =====================================================================================================

// @ 0x01129f40
extern "C" unsigned char g_014a7038[];
hkDashpotAction* hkDashpotAction::construct(hkEntity_s01129d50* a, hkEntity_s01129d50* b, hkUint32 userData)
{
    constructBase(a, b, userData);
    int self = (int)this;
    int zero = 0;
    *(int*)self = (int)g_014a7038;
    *(int*)(self + 64) = 1036831949;   // m_strength = 0.1f
    *(int*)(self + 68) = 1008981770;   // m_damping = 0.01f
    char* op1 = (char*)self + 44;
    *(int*)op1 = zero;                 // m_point[0]
    *(int*)(self + 40) = zero;
    *(int*)(self + 36) = zero;
    *(int*)(self + 32) = zero;
    *(int*)(self + 60) = zero;         // m_point[1]
    *(int*)(self + 56) = zero;
    *(int*)(self + 52) = zero;
    *(int*)(self + 48) = zero;
    return this;
}

static __forceinline void hkMonitorStamp_s01129fc0(const char* name)
{
    void* end = TlsGetValue((*(uint32_t*)&g_hkMonitorStreamEndTls));
    if (TlsGetValue((*(uint32_t*)&g_hkMonitorStreamCurrentTls)) < end)
    {
        hkMonitorCommand* command = (hkMonitorCommand*)TlsGetValue((*(uint32_t*)&g_hkMonitorStreamCurrentTls));
        command->m_commandAndMonitor = name;
        volatile uint32_t ticks = ((uint32_t (__cdecl*)())__rdtsc)();
        _ReadWriteBarrier();
        command->m_time0 = ticks;
        TlsSetValue((*(uint32_t*)&g_hkMonitorStreamCurrentTls), command + 1);
    }
}
// The indexed operator makes add4 read each lane from memory, as retail does.
struct __declspec(align(16)) ImpulseVector4_s01129fc0 : hkVector4_s01129d50 {
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4_s01129d50& a, const hkVector4_s01129d50& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(float s, const hkVector4_s01129d50& a) { x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void add4(const hkVector4_s01129d50& a) { ImpulseVector4_s01129fc0& t = *this; const ImpulseVector4_s01129fc0& b = (const ImpulseVector4_s01129fc0&)a; t(0) += b(0); t(1) += b(1); t(2) += b(2); t(3) += b(3); }
};
// @ 0x01129fc0
void hkDashpotAction::applyAction(const hkStepInfo_s01129d50& stepInfo)
{
    hkMonitorStamp_s01129fc0("TtDashpot");

    const float dt = stepInfo.m_deltaTime * 151.0f;
    hkEntity_s01129d50* entityA = m_entityA;
    hkEntity_s01129d50* entityB = m_entityB;

    ImpulseVector4_s01129fc0 pointA;
    ImpulseVector4_s01129fc0 pointB;
    pointA.setTransformedPos(entityA->m_motion->m_transform, m_point[0]);
    const hkVector4_s01129d50& velocityA = entityA->m_motion->m_linearVelocity;
    pointB.setTransformedPos(entityB->m_motion->m_transform, m_point[1]);

    ImpulseVector4_s01129fc0 distance;
    distance.setSub4(pointA, pointB);
    ImpulseVector4_s01129fc0 relativeVelocity;
    relativeVelocity.setSub4(velocityA, entityB->m_motion->m_linearVelocity);

    ImpulseVector4_s01129fc0& impulse = (ImpulseVector4_s01129fc0&)m_impulse;
    impulse.setMul4(dt * m_strength, distance);
    relativeVelocity.mul4(dt * m_damping);
    impulse.add4(relativeVelocity);
    {
        ImpulseVector4_s01129fc0 negImpulse;
        negImpulse.setMul4(-1.0f, impulse);
        entityA->activate();
        entityA->m_motion->applyPointImpulse(negImpulse, pointA);
    }
    entityB->activate();
    entityB->m_motion->applyPointImpulse(impulse, pointB);

    hkMonitorStamp_s01129fc0(hkMonitorTimerEndTag);
}

struct il2c_vc0_s0112a200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
extern "C" unsigned char g_016e4178[];
// @ 0x0112a200
hkAction_s01129d50* hkDashpotAction::clone(const hkArray<hkEntity_s01129d50*>& newEntities, const hkArray<hkPhantom_s01129d50*>& newPhantoms) const
{
    int t1004 = (int)this;
    int il2c_f1 = 0;
    if (*(int*)((char*)((int)((int)&newEntities)) + 4) == 2) {
        if (((int)(*(int*)((char*)((int)((int)&newPhantoms)) + 4))) == 0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (hkAction_s01129d50*)0;
    }
    int t1012 = (int)((il2c_vc0_s0112a200*)(((int)((int)(*(int*)g_016e4178)))))->s4(96, 38);
    *(unsigned short*)((char*)t1012 + 4) = 96;
    int t1016 = *(int*)((char*)((int)((int)&newEntities)));
    int t1020 = (int)((hkDashpotAction*)t1012)->construct((hkEntity_s01129d50*)*(int*)t1016, (hkEntity_s01129d50*)*(int*)((char*)t1016 + 4), *(int*)((char*)t1004 + 16));
    *(int*)((char*)t1020 + 32) = (int)(((int)(*(int*)((char*)t1004 + 32))));
    *(int*)((char*)t1020 + 36) = (int)(((int)(*(int*)((char*)t1004 + 36))));
    *(int*)((char*)t1020 + 40) = (int)(((int)(*(int*)((char*)t1004 + 40))));
    *(int*)((char*)t1020 + 44) = (int)(((int)(*(int*)((char*)t1004 + 44))));
    *(int*)((char*)t1020 + 48) = (int)(((int)(*(int*)((char*)t1004 + 48))));
    *(int*)((char*)t1020 + 52) = (int)(((int)(*(int*)((char*)t1004 + 52))));
    *(int*)((char*)t1020 + 56) = (int)(((int)(*(int*)((char*)t1004 + 56))));
    *(int*)((char*)t1020 + 60) = (int)(((int)(*(int*)((char*)t1004 + 60))));
    *(int*)((char*)t1020 + 64) = (int)(((int)(*(int*)((char*)t1004 + 64))));
    *(int*)((char*)t1020 + 68) = (int)(((int)(*(int*)((char*)t1004 + 68))));
    *(int*)((char*)t1020 + 80) = (int)(((int)(*(int*)((char*)t1004 + 80))));
    *(int*)((char*)t1020 + 84) = (int)(((int)(*(int*)((char*)t1004 + 84))));
    *(int*)((char*)t1020 + 88) = (int)(((int)(*(int*)((char*)t1004 + 88))));
    *(int*)((char*)t1020 + 92) = (int)(((int)(*(int*)((char*)t1004 + 92))));
    return (hkAction_s01129d50*)t1020;
}

// =====================================================================================================
// hkConstrainedSystemFilter
// =====================================================================================================

// @ 0x0112a2b0
hkBool_s01129d50 hkConstrainedSystemFilter::isCollisionEnabled(const hkCollisionInput_s01129d50& input, const hkCdBody_s01129d50& a, const hkCdBody_s01129d50& b,
                                                                 const hkShapeCollection& bCollection, hkUint32 keyB) const
{
    hkBool_s01129d50 result;
    if (m_otherFilter != 0 &&
        !static_cast<const hkShapeCollectionFilter_s01129d50*>(m_otherFilter)->isCollisionEnabled(input, a, b, bCollection, keyB))
        result = false;
    else
        result = true;
    return result;
}

// @ 0x0112a300
hkBool_s01129d50 hkConstrainedSystemFilter::isCollisionEnabled(const hkShapeRayCastInput& input, const hkShapeCollection& collection,
                                                                 hkUint32 key) const
{
    hkBool_s01129d50 result;
    if (m_otherFilter != 0 &&
        !static_cast<const hkRayShapeCollectionFilter_s01129d50*>(m_otherFilter)->isCollisionEnabled(input, collection, key))
        result = false;
    else
        result = true;
    return result;
}

// @ 0x0112a340
// hkConstrainedSystemFilter::isCollisionEnabled(const hkWorldRayCastInput&, const hkCollidable&), seen from the
// interface subobject it is called through; the child filter's answer is returned in the second argument's slot.
struct il2c_vc0_s0112a340 { virtual void s0(); virtual int s1(int, int, int); };
struct hkRayFilterView_s0112a340 {
    void* mPad;
    char* m_otherFilter;     // +0x4
    hkBool_s01129d50 isCollisionEnabled(int input, int collidable);
};
hkBool_s01129d50 hkRayFilterView_s0112a340::isCollisionEnabled(int input, int collidable)
{
    int t1002, t1007;
    unsigned char result;
    char* other = m_otherFilter;
    if (other != 0 && (t1002 = collidable, t1007 = (int)((il2c_vc0_s0112a340*)(other + 20))->s1((int)&collidable, input, t1002), *(unsigned char*)t1007 == 0)) {
        result = 0;
    } else {
        result = 1;
    }
    return *(hkBool_s01129d50*)&result;
}

// @ 0x0112a3c0 -- lifted, byte-exact (source from match/slices/s0112a3c0/s0112a3c0.cpp).
struct il2c_vc0 { virtual void s0(int); };
struct il2c_vc1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(int,int,int); };
extern "C" unsigned char g_014a706c[];
extern "C" unsigned char g_014a7074[];
extern "C" unsigned char g_014a707c[];
extern "C" unsigned char g_014a7084[];
extern "C" unsigned char g_014a708c[];
struct C_005efd40 { void FUN_005efd40(); };
extern "C" int __fastcall FUN_0112a3c0(char* self, int edx_unused, int a4)
{
    int t1002, t1003, t1008, t1012, t1013, t1018;
    unsigned char t7;
    t1002 = (int)((self));
    t1003 = (*(int*)((char*)(t1002) + 24));
    *(int*)((char*)(t1002)) = (int)(g_014a708c);
    *(int*)((char*)(t1002) + 8) = (int)(g_014a7084);
    *(int*)((char*)(t1002) + 12) = (int)(g_014a707c);
    *(int*)((char*)(t1002) + 16) = (int)(g_014a7074);
    *(int*)((char*)(t1002) + 20) = (int)(g_014a706c);
    if (t1003 != (int)0) {
        if ((unsigned short)*(unsigned short*)((char*)(t1003) + 4) != (unsigned short)0) {
            *(unsigned short*)((char*)(t1003) + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)(t1003) + 6) == (unsigned short)0) {
                ((il2c_vc0*)(t1003))->s0((int)(1));
            }
        }
    }
    t1008 = (int)(t1002);
    ((C_005efd40*)(t1008))->FUN_005efd40();
    t7 = (unsigned char)((a4) & (unsigned char)1);
    if (t7 != (unsigned char)0) {
        t1012 = (int)(*(unsigned short*)((char*)(t1002) + 4));
        t1013 = (int)(::hkMemory::s_instance);
        ((il2c_vc1*)(t1013))->s5((int)(t1002), (int)(t1012), (int)(36));
    }
    t1018 = (int)(t1002);
    return (int)(t1018);
}

// @ 0x0112a430 -- lifted, byte-exact (source from match/slices/s0112a430/s0112a430.cpp).
struct il2c_vc0_a430 { virtual void s0(); virtual int s1(int, int, int); };
struct il2c_vc1_a430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(); };
extern "C" int __fastcall FUN_0112a430(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003, t1004, t1005, t1006, t1007, t1008, t1010, t1011, t1013, t1014, t1017;
    int t1021, t1022, t1023, t1025, t1026, t1027, t1028, t1029, t1030, t1033, t1034;
    int t1035, t1036, t1037, t1038, t1039, t1040, t1042, t1045, t1046, t1047, t1048;
    int t1053, t1058;
    t1003 = (int)((a8));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 24) == (unsigned char)1) {
        t1004 = (*(int*)((char*)(t1003) + 16));
        t1005 = (int)(t1004 + t1003);
    } else {
        t1005 = (int)(0);
    }
    t1006 = (int)((a12));
    if ((unsigned char)*(unsigned char*)((char*)(t1006) + 24) == (unsigned char)1) {
        t1007 = (*(int*)((char*)(t1006) + 16));
        t1008 = (int)(t1007 + t1006);
    } else {
        t1008 = (int)(0);
    }
    t1010 = (*(int*)((char*)((int)(self)) + 16));
    if (t1010 != (int)0) {
        t1011 = (int)(t1010 + (int)8);
        t1013 = (int)(&a8);
        t1014 = (int)((il2c_vc0_a430*)(t1011))->s1((int)(t1013), (int)(t1003), (int)(t1006));
        if ((unsigned char)*(unsigned char*)((char*)(t1014)) == (unsigned char)0) {
            t1017 = (int)((a4));
            *(unsigned char*)((char*)(t1017)) = (unsigned char)((int)0);
            return (int)(t1017);
        }
    }
    if (t1005 != (int)0) {
        if (t1008 != (int)0) {
            t1021 = (*(int*)((char*)(t1008) + 128));
            t1022 = (*(int*)((char*)(t1005) + 128));
            t1023 = (*(int*)((char*)(t1005) + 116));
            t1025 = (int)(t1021 + (int)*(int*)((char*)(t1008) + 116));
            t1026 = (int)(t1022 + t1023);
            if (t1026 > t1025) {
                t1027 = (int)(t1008);
                *(int*)&(a12) = (int)(t1005);
            } else {
                t1027 = (int)(t1005);
                *(int*)&(a12) = (int)(t1008);
            }
            t1028 = (*(int*)((char*)(t1027) + 128));
            t1029 = (int)(t1028 + (int)*(int*)((char*)(t1027) + 116));
            t1030 = (int)(0);
            if (t1029 > t1030) {
                *(int*)&(a8) = (int)(t1030);
                do {
                    t1033 = (*(int*)((char*)(t1027) + 116));
                    if (t1030 < t1033) {
                        t1034 = (*(int*)((char*)(t1027) + 112));
                        t1035 = (int)((a8));
                        t1036 = (*(int*)((char*)(t1035) + t1034));
                    } else {
                        t1037 = (*(int*)((char*)(t1027) + 124));
                        t1038 = (int)(t1030);
                        t1039 = (int)(t1038 - t1033);
                        t1036 = (*(int*)((char*)(t1037) + (t1039)*4));
                    }
                    if (t1036 != (int)0 && (t1040 = (*(int*)((char*)(t1036) + 12)), t1042 = (int)((il2c_vc1_a430*)(t1040))->s3(), (t1042 != (int)11 && (t1045 = (int)((a12)), ((int)*(int*)((char*)(t1036) + 16) == t1045 || (int)*(int*)((char*)(t1036) + 20) == t1045))))) {
                        t1053 = (int)((a4));
                        *(unsigned char*)((char*)(t1053)) = (unsigned char)((int)0);
                        return (int)(t1053);
                    }
                    t1046 = (int)((a8));
                    t1030 = (int)(t1030 + (int)1);
                    t1047 = (int)(t1046 + (int)28);
                    *(int*)&(a8) = (int)(t1047);
                } while (t1030 < t1029);
            }
            t1048 = (int)((a4));
            *(unsigned char*)((char*)(t1048)) = (unsigned char)((int)1);
            return (int)(t1048);
        }
    }
    t1058 = (int)((a4));
    *(unsigned char*)((char*)(t1058)) = (unsigned char)((int)1);
    return (int)(t1058);
}

// =====================================================================================================
// hkAngularDashpotAction
// =====================================================================================================

// @ 0x0112a5c0
extern "C" unsigned char g_014a709c[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
__declspec(noinline) hkAngularDashpotAction* hkAngularDashpotAction::construct(hkEntity_s01129d50* a, hkEntity_s01129d50* b, hkUint32 userData)
{
    constructBase(a, b, userData);
    int self = (int)this;
    int& r = self;
    *(int*)r = (int)g_014a709c;
    _ReadWriteBarrier();
    *(int*)(r + 48) = 1036831949;      // m_strength = 0.1f
    *(int*)(r + 52) = 1008981770;      // m_damping = 0.01f
    int zero = 0;
    *(int*)(r + 32) = zero;            // m_rotation
    *(int*)(r + 36) = zero;
    *(int*)(r + 40) = zero;
    *(int*)(r + 44) = 1065353216;      // 1.0f
    return this;
}

// The vector and quaternion operations of hkAngularDashpotAction::applyAction.
static __forceinline void setZero4_s0112a610(hkVector4& r) { r.x = r.y = r.z = r.w = 0.0f; }
static __forceinline void setAdd4_s0112a610(hkVector4& r, const hkVector4& a, const hkVector4& b) { r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; r.w = a.w + b.w; }
static __forceinline void setSub4_s0112a610(hkVector4& r, const hkVector4& a, const hkVector4& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; r.w = a.w - b.w; }
static __forceinline void setNeg4_s0112a610(hkVector4& r, const hkVector4& a) { r.x = -a.x; r.y = -a.y; r.z = -a.z; r.w = -a.w; }
static __forceinline void mul4_s0112a610(hkVector4& r, float s) { r.x *= s; r.y *= s; r.z *= s; r.w *= s; }
static __forceinline void setInverse_s0112a610(hkQuaternion_s01129d50& r, const hkQuaternion_s01129d50& q) { r.x = -q.x; r.y = -q.y; r.z = -q.z; r.w = q.w; }
static __forceinline float acosClamped_s0112a610(float r)
{
    if ((float)fabs(r) >= 1.0f)
        return r > 0.0f ? 0.0f : 3.14159274f;
    return (float)::acos((double)r);
}
static __forceinline float getAngle_s0112a610(const hkQuaternion_s01129d50& q) { return 2.0f * acosClamped_s0112a610((float)fabs(q.w)); }
// axis times angle, from the imaginary part
static __forceinline void getScaled_s0112a610(const hkQuaternion_s01129d50& q, float s, hkVector4& out) { out.x = q.x * s; out.y = q.y * s; out.z = q.z * s; out.w = q.w * s; }

// @ 0x0112a610
void hkAngularDashpotAction::applyAction(const hkStepInfo_s01129d50& stepInfo)
{
    const float dt = stepInfo.m_deltaTime * 200.0f;
    hkEntity_s01129d50* entityA = m_entityA;
    hkEntity_s01129d50* entityB = m_entityB;
    hkMotion_s01129d50* motionB = entityB->m_motion;

    // the rotation between the two bodies, relative to the rest rotation
    __declspec(align(16)) hkQuaternion_s01129d50 rotation;
    rotation.setMul(motionB->m_rotation, m_rotation);
    hkMotion_s01129d50* motionA = entityA->m_motion;
    {
        __declspec(align(16)) hkQuaternion_s01129d50 inverse;
        setInverse_s0112a610(inverse, rotation);
        rotation.setMul(motionA->m_rotation, inverse);
    }

    __declspec(align(16)) hkVector4 relativeVelocity;
    setSub4_s0112a610(relativeVelocity, (const hkVector4&)motionA->m_angularVelocity, (const hkVector4&)motionB->m_angularVelocity);

    const float angle = getAngle_s0112a610(rotation);
    __declspec(align(16)) hkVector4 angularOffset;
    setZero4_s0112a610(angularOffset);
    if ((float)fabs(angle) > 0.001f)
        getScaled_s0112a610(rotation, angle, angularOffset);

    mul4_s0112a610(angularOffset, dt * m_strength);
    mul4_s0112a610(relativeVelocity, dt * m_damping);
    __declspec(align(16)) hkVector4 impulse;
    setAdd4_s0112a610(impulse, angularOffset, relativeVelocity);

    entityB->activate();
    entityB->m_motion->applyAngularImpulse((const hkVector4_s01129d50&)impulse);
    setNeg4_s0112a610(impulse, impulse);
    entityA->activate();
    entityA->m_motion->applyAngularImpulse((const hkVector4_s01129d50&)impulse);
}

struct il2c_vc0_s0112a890 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
extern "C" unsigned char g_016e4178[];
// @ 0x0112a890
hkAction_s01129d50* hkAngularDashpotAction::clone(const hkArray<hkEntity_s01129d50*>& newEntities, const hkArray<hkPhantom_s01129d50*>& newPhantoms) const
{
    int t1004 = (int)this;
    int il2c_f1 = 0;
    if (*(int*)((char*)((int)((int)&newEntities)) + 4) == 2) {
        if (((int)(*(int*)((char*)((int)((int)&newPhantoms)) + 4))) == 0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (hkAction_s01129d50*)0;
    }
    int t1012 = (int)((il2c_vc0_s0112a890*)(((int)((int)(*(int*)g_016e4178)))))->s4(64, 38);
    *(unsigned short*)((char*)t1012 + 4) = 64;
    int t1016 = *(int*)((char*)((int)((int)&newEntities)));
    int t1020 = (int)((hkAngularDashpotAction*)t1012)->construct((hkEntity_s01129d50*)*(int*)t1016, (hkEntity_s01129d50*)*(int*)((char*)t1016 + 4), *(int*)((char*)t1004 + 16));
    *(int*)((char*)t1020 + 32) = (int)(((int)(*(int*)((char*)t1004 + 32))));
    *(int*)((char*)t1020 + 36) = (int)(((int)(*(int*)((char*)t1004 + 36))));
    *(int*)((char*)t1020 + 40) = (int)(((int)(*(int*)((char*)t1004 + 40))));
    *(int*)((char*)t1020 + 44) = (int)(((int)(*(int*)((char*)t1004 + 44))));
    *(int*)((char*)t1020 + 48) = (int)(((int)(*(int*)((char*)t1004 + 48))));
    *(int*)((char*)t1020 + 52) = (int)(((int)(*(int*)((char*)t1004 + 52))));
    return (hkAction_s01129d50*)t1020;
}

// =====================================================================================================
// hkBinaryPackfileReader
// =====================================================================================================

// @ 0x0112a910
const char* hkBinaryPackfileReader::getOriginalContentsVersion()
{
    hkPackfileHeader* header = m_header;
    const char* version = header->m_contentsVersion;
    if ((uint8_t)version[0] == 0xff)
    {
        if (header->m_fileVersion == 1)
            return "Havok-3.0.0";
        return (header->m_fileVersion == 2) ? "Havok-3.1.0" : (const char*)0;
    }
    return version;
}

// @ 0x0112a940
int hkBinaryPackfileReader::getSectionIndex(const char* sectionTag)
{
    for (int i = 0; i < m_header->m_numSections; ++i)
    {
        if (hkString::strCmp(m_sections[i].m_sectionTag, sectionTag) == 0)
            return i;
    }
    return -1;
}

// @ 0x0112a990
const char* hkBinaryPackfileReader::getContentsClassName()
{
    if (m_tracker != 0)
        return m_tracker->m_contentsClassName;
    int sectionIndex = m_header->m_contentsClassNameSectionIndex;
    int offset = m_header->m_contentsClassNameSectionOffset;
    if (sectionIndex >= 0 && offset >= 0)
        return (const char*)getSectionDataByIndex(sectionIndex, offset);
    return 0;
}

// @ 0x0112a9c0
hkResult hkBinaryPackfileReader::fixupGlobalReferences()
{
    for (int sectionIndex = 0; sectionIndex < m_header->m_numSections; ++sectionIndex)
    {
        char* dataBegin = (char*)m_sectionData.m_data[sectionIndex];
        if (dataBegin != 0)
        {
            const hkPackfileSectionHeader& sect = m_sections[sectionIndex];
            int* globalFixups = (int*)(dataBegin + sect.m_globalFixupsOffset);
            for (int i = 0; i < (sect.m_virtualFixupsOffset - sect.m_globalFixupsOffset) / 4; i += 3)
            {
                int srcOff = globalFixups[i];
                if (srcOff == -1) continue;
                int dstSec = globalFixups[i + 1];
                int dstOff = globalFixups[i + 2];
                void* dstPtr = getSectionDataByIndex(dstSec, dstOff);
                *(void**)(dataBegin + srcOff) = dstPtr;
            }
        }
    }
    return HK_SUCCESS;
}

// @ 0x0112aa90
void* hkBinaryPackfileReader::getSectionDataByIndex(int sectionIndex, int offset)
{
    char* base = (char*)m_sectionData.m_data[sectionIndex];
    if (base != 0)
        return base + offset;
    return 0;
}

// @ 0x0112aab0
hkResult hkBinaryPackfileReader::loadEntireFileInplace(void* data, int dataSize)
{
    hkPackfileHeader scratch;
    hkString::memSet(&scratch, -1, 0x40);
    scratch.m_magic[0] = HK_PACKFILE_MAGIC0;
    scratch.m_magic[1] = HK_PACKFILE_MAGIC1;
    scratch.m_contentsVersion[0] = 0;

    hkPackfileHeader* header = (hkPackfileHeader*)data;
    if (header->m_magic[0] != HK_PACKFILE_MAGIC0 || header->m_magic[1] != HK_PACKFILE_MAGIC1)
        return HK_FAILURE;

    m_header = header;
    m_sections = (header->m_numSections > 0) ? (hkPackfileSectionHeader*)((char*)header + 0x40) : (hkPackfileSectionHeader*)0;

    m_sectionData.setSize(header->m_numSections);

    for (int s = 0; s < m_header->m_numSections; ++s)
    {
        const hkPackfileSectionHeader& sec = m_sections[s];
        char* base = (char*)data + sec.m_absoluteDataStart;
        int* localFixups = (int*)(base + sec.m_localFixupsOffset);
        for (int i = 0; i < (sec.m_globalFixupsOffset - sec.m_localFixupsOffset) / 4; i += 2)
        {
            if (localFixups[i] != -1)
                *(char**)(base + localFixups[i]) = base + localFixups[i + 1];
        }
        m_sectionData.m_data[s] = base;
    }

    int classNameSection = m_header->m_contentsClassNameSectionIndex;
    int classNameOffset = m_header->m_contentsClassNameSectionOffset;
    if (classNameSection >= 0 && classNameOffset >= 0 && m_header->m_fileVersion < 3)
    {
        void* slot = getSectionDataByIndex(classNameSection, classNameOffset);
        int namePtr = ((hkPtrSlot*)slot)->get();
        m_header->m_contentsClassNameSectionOffset = namePtr - (int)m_sectionData.m_data[classNameSection];
    }
    return fixupGlobalReferences();
}

// @ 0x0112ac40
hkResult hkBinaryPackfileReader::loadFileHeader(hkStreamReader* reader, hkPackfileHeader* header)
{
    m_streamOffset = reader->seekTellSupported() ? reader->tell() : 0;

    if (header == 0)
    {
        header = (hkPackfileHeader*)HK_MEMORY_AS(hkMemory)->allocate(0x40, HK_MEMORY_CLASS_EXPORT);
        m_allocatedData->m_memory.pushBack(header);
    }
    if (reader->read(header, 0x40) == 0x40)
    {
        hkPackfileHeader scratch;
        hkString::memSet(&scratch, -1, 0x40);
        if (header->m_magic[0] == HK_PACKFILE_MAGIC0 && header->m_magic[1] == HK_PACKFILE_MAGIC1)
        {
            m_header = header;
            return HK_SUCCESS;
        }
    }
    m_header = 0;
    return HK_FAILURE;
}

// =====================================================================================================
// hkPairwiseCollisionFilter, hkGroupCollisionFilter, hkMotorAction
// =====================================================================================================

struct hkPair_s01129360 { uint32_t first; uint32_t second; };

struct hkPairwiseCollisionFilter
{
    uint32_t m_pad00[4];
    int m_handleId;                  // +0x10
    hkPair_s01129360* m_pairs;       // +0x14
    int m_numPairs;                  // +0x18
    hkBool_s01129d50 isCollisionEnabled(const hkCollidable_s01129d50& a, const hkCollidable_s01129d50& b) const;
    // Index of the pair (vmax, vmin) in the filter's list, or -1 when it has none.
    int findPair(uint32_t vmax, uint32_t vmin) const
    {
        for (int i = 0; i < m_numPairs; ++i)
        {
            if (m_pairs[i].first == vmax && m_pairs[i].second == vmin)
                return i;
        }
        return -1;
    }
};

// @ 0x01129360
hkBool_s01129d50 hkPairwiseCollisionFilter::isCollisionEnabled(const hkCollidable_s01129d50& a, const hkCollidable_s01129d50& b) const
{
    uint32_t pa = (uint32_t)((const char*)&a + a.m_ownerOffset);
    uint32_t pb = (uint32_t)((const char*)&b + b.m_ownerOffset);
    uint32_t vmax, vmin;
    if (pa > pb) { vmax = pa; vmin = pb; } else { vmax = pb; vmin = pa; }
    int idx = findPair(vmax, vmin);
    return hkBool_s01129d50(idx < 0);
}

struct hkPairList_s011293c0
{
    hkPair_s01129360* m_data; int m_size;
    hkPair_s01129360& operator[](int i) { return m_data[i]; }
    int getSize() const { return m_size; }
    void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
};

struct hkPairwiseFilterObject : public hkCollisionFilter_s01129d50, public hkEntityListener_s01129d50
{
    hkPairList_s011293c0 m_disabledPairs;    // +0x1c
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollidable_s01129d50& a, const hkCollidable_s01129d50& b) const;
    virtual void entityRemovedCallback(hkEntity_s01129d50* e);
};

// @ 0x011293c0
void hkPairwiseFilterObject::entityRemovedCallback(hkEntity_s01129d50* e)
{
    for (int i = 0; i < m_disabledPairs.getSize(); )
    {
        if (m_disabledPairs[i].first == (uint32_t)e || m_disabledPairs[i].second == (uint32_t)e)
            m_disabledPairs.removeAt(i);
        else
            ++i;
    }
    e->removeEntityListener(static_cast<hkEntityListener_s01129d50*>(this));
}

// The filter is also an entity listener; its 256-bit group mask table (or pair array) starts at +0x1c.
class hkGroupCollisionFilter : public hkCollisionFilter_s01129d50, public hkEntityListener_s01129d50
{
public:
    virtual ~hkGroupCollisionFilter();
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollidable_s01129d50& a, const hkCollidable_s01129d50& b) const;
    virtual hkBool_s01129d50 isCollisionEnabled(const hkCollisionInput_s01129d50& input, const hkCdBody_s01129d50& a, const hkCdBody_s01129d50& b,
                                                 const hkShapeCollection& bCollection, hkUint32 keyB) const;
    virtual hkBool_s01129d50 isCollisionEnabled(const hkShapeRayCastInput& input, const hkShapeCollection& collection, hkUint32 key) const;
    virtual hkBool_s01129d50 isCollisionEnabled(const hkWorldRayCastInput& input, const hkCollidable_s01129d50& c) const;
    hkBool_s01129d50 isCollisionEnabled_core(uint32_t groupA, uint32_t groupB) const;   // 0x01129850

    hkArrayPOD<hkPair_s01129360> m_pairs;   // +0x1c
};

// The constructor helper is lifted code, defined in _at_01129420.cpp.
extern "C" int __fastcall FUN_01129420(char* self, int edx_unused, int flag);
struct hkGroupFilterCtor_s011294e0 { unsigned int construct(unsigned int flag); };
union hkGroupFilterCtorCast_s011294e0
{
    int (__fastcall* function)(char*, int, int);
    unsigned int (hkGroupFilterCtor_s011294e0::* member)(unsigned int);
};

// @ 0x011294e0
hkGroupCollisionFilter* hkGroupCollisionFilter_create(unsigned int a)
{
    unsigned int r = 1;
    if (a != 0)
    {
        hkGroupFilterCtorCast_s011294e0 ctor;
        ctor.function = &FUN_01129420;
        r = (((hkGroupFilterCtor_s011294e0*)a)->*ctor.member)(r);
    }
    return (hkGroupCollisionFilter*)r;
}

// @ 0x01129500
hkGroupCollisionFilter::~hkGroupCollisionFilter()
{
    // Deregister this object's listener subobject from every tracked entity (both pair sides).
    for (int i = 0; i < m_pairs.m_size; ++i)
    {
        hkEntityListener_s01129d50* listener = static_cast<hkEntityListener_s01129d50*>(this);
        hkEntity_s01129d50* a = (hkEntity_s01129d50*)m_pairs.m_data[i].first;
        if (a->m_entityListeners.indexOf(listener) >= 0)
            a->removeEntityListener(listener);
        hkEntity_s01129d50* b = (hkEntity_s01129d50*)m_pairs.m_data[i].second;
        if (b->m_entityListeners.indexOf(listener) >= 0)
            b->removeEntityListener(listener);
    }
    m_pairs.freeBuffer((int)sizeof(hkPair_s01129360));
}

struct __declspec(align(16)) hkRotation_s01129d50 { float m[12]; };
struct __declspec(align(16)) hkAlignedVector4_s01129720 : public hkVector4_s01129d50
{
    void setMul4(float s, const hkVector4_s01129d50& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
};
// The two motion slots the motor uses.
class hkMotorMotion_s01129720
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void getInertiaLocal(hkRotation_s01129d50& inertia);                          // +0x2c
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void applyAngularImpulseScaled(float dt, const hkVector4_s01129d50* impulse);   // +0x74
};

class hkMotorAction : public hkUnaryAction_s0120ae50
{
public:
    hkMotorAction(hkEntity_s01129d50* body, const hkVector4_s01129d50& axis, float maxVelocity, float strength);
    void applyAction(const void* stepInfo);

    uint32_t m_pad1c;
    hkVector4_s01129d50 m_axis;   // +0x20
    float m_maxVelocity;          // +0x30
    float m_strength;             // +0x34
    char m_enabled;               // +0x38
};

static inline float hkMotorLengthSquared_s01129640(const hkVector4_s01129d50& v) { return v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w; }
static inline void hkMotorCopy_s01129640(hkVector4_s01129d50& out, const hkVector4_s01129d50& in)
{ out.x = in.x; out.y = in.y; out.z = in.z; out.w = in.w; }

// @ 0x01129640
hkMotorAction::hkMotorAction(hkEntity_s01129d50* body, const hkVector4_s01129d50& axis, float maxVelocity, float strength)
    : hkUnaryAction_s0120ae50((hkAction_s0120ae50*)(void*)body, 0)
{
    hkMotorCopy_s01129640(m_axis, axis);
    m_maxVelocity = maxVelocity;
    m_strength = strength;
    m_enabled = 1;

    float lenSq = hkMotorLengthSquared_s01129640(m_axis);
    const float s = (lenSq != 0.0f) ? 1.0f / (float)sqrt(lenSq) : 0.0f;
    m_axis.x = s * m_axis.x;
    m_axis.y = s * m_axis.y;
    m_axis.z = s * m_axis.z;
    m_axis.w = s * m_axis.w;
}

// @ 0x01129720
void hkMotorAction::applyAction(const void* stepInfo)
{
    if (m_enabled)
    {
        hkEntity_s01129d50* body = (hkEntity_s01129d50*)(void*)m_entity;
        const hkRotation_s01129d50& rot = *(const hkRotation_s01129d50*)&body->m_motion->m_transform;
        hkAlignedVector4_s01129720 impulse; hkAlignedVector4_s01129720 spin;
        spin.setRotatedInverseDir(rot, body->m_motion->m_angularVelocity);
        float dot = m_axis.x * spin.x + (m_axis.y * spin.y + m_axis.z * spin.z);
        float strength = (m_maxVelocity - dot) * m_strength;
        impulse.setMul4(strength, m_axis);
        hkRotation_s01129d50 inertia;
        ((hkMotorMotion_s01129720*)(void*)body->m_motion)->getInertiaLocal(inertia);
        impulse.setRotatedDir(inertia, impulse);
        impulse.setRotatedDir(rot, impulse);
        float dt = ((const float*)stepInfo)[2];
        body->activate();
        ((hkMotorMotion_s01129720*)(void*)body->m_motion)->applyAngularImpulseScaled(dt, &impulse);
    }
}

// Collision groups: a shape collection gives the group of a key through its slot 11.
struct hkShapeCollectionGroups_s01129af0
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual uint32_t getCollisionFilterInfo(uint32_t key) const;
};

// @ 0x01129af0
hkBool_s01129d50 hkGroupCollisionFilter::isCollisionEnabled(const hkCollisionInput_s01129d50& input, const hkCdBody_s01129d50& a, const hkCdBody_s01129d50& b,
                                                             const hkShapeCollection& bCollection, hkUint32 keyB) const
{
    uint32_t group = ((const hkShapeCollectionGroups_s01129af0*)&bCollection)->getCollisionFilterInfo(keyB);
    const unsigned char* body = (const unsigned char*)&a;
    while (*(const int*)(body + 0xc) != 0)
        body = *(const unsigned char* const*)(body + 0xc);
    return isCollisionEnabled_core(*(const uint32_t*)(body + 0x1c), group);
}

// @ 0x01129b40
hkBool_s01129d50 hkGroupCollisionFilter::isCollisionEnabled(const hkShapeRayCastInput& input, const hkShapeCollection& collection, hkUint32 key) const
{
    uint32_t group = ((const hkShapeCollectionGroups_s01129af0*)&collection)->getCollisionFilterInfo(key);
    const unsigned char* root = (const unsigned char*)&input;
    return isCollisionEnabled_core(*(const uint32_t*)(root + 0x20), group);
}

} // namespace s01129d50

// ===================================================================================================
// lifted slice 0x0112ad10 -- hkBinaryPackfileReader::loadSectionHeadersNoSeek
// ===================================================================================================
namespace s0112ad10 {

struct il2c_vc0 {
    virtual int s0(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};


// @ 0x0112ad10
extern "C" int __fastcall FUN_0112ad10(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t2;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1017;
    int t1016;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t9;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1037;
    int t1036;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1047;
    int t1050;
    int t1054;
    t1001 = (int)((a8));
    t1005 = (int)((self));
    if (t1001 == (int)0) {
        t1006 = (*(int*)((char*)(t1005) + 12));
        t1007 = (*(int*)((char*)(t1006) + 20));
        t1008 = (int)(::hkMemory::s_instance);
        t2 = (int)(t1007 << (int)1);
        t1010 = (int)(t1007 + t2);
        t1011 = (int)(t1010 << (int)4);
        t1012 = (int)((il2c_vc0*)(t1008))->s0((int)(t1011), (int)(5));
        t1015 = (*(int*)((char*)(t1005) + 8));
        t1017 = (int)(t1015 + (int)8);
        t1016 = (*(int*)((char*)(t1017) + 8));
        t1001 = t1012;
        t1018 = (*(int*)((char*)(t1017) + 4));
        t1019 = (int)(t1016 & (int)1073741823);
        if (t1018 == t1019) {
            ::hkArrayUtil_s0107::_reserveMore((void*)(t1017), (unsigned int)((int)4));
        }
        t1023 = (*(int*)((char*)(t1017) + 4));
        t1024 = (*(int*)((char*)(t1017)));
        *(int*)((char*)(t1024) + (t1023)*4) = (int)(t1001);
        *(int*)((char*)(t1017) + 4) += (int)1;
    }
    t1025 = (*(int*)((char*)(t1005) + 12));
    t1026 = (*(int*)((char*)(t1025) + 20));
    t1027 = (int)((a4));
    t9 = (int)(t1026 << (int)1);
    t1029 = (int)(t1026 + t9);
    t1030 = (int)(t1029 << (int)4);
    t1031 = (int)((il2c_vc1*)(t1027))->s3((int)(t1001), (int)(t1030));
    if (t1031 == t1030) {
        t1034 = (*(int*)((char*)(t1005) + 12));
        *(int*)((char*)(t1005) + 16) = (int)(t1001);
        t1035 = (*(int*)((char*)(t1034) + 20));
        t1037 = (int)(t1005 + (int)20);
        t1036 = (*(int*)((char*)(t1037) + 4));
        if (t1035 > t1036) {
            t1038 = (*(int*)((char*)(t1037) + 8));
            t1039 = (int)(t1038 & (int)1073741823);
            if (t1039 < t1035) {
                t1040 = (int)(t1039 + t1039);
                if (t1035 >= t1040) {
                    t1040 = t1035;
                }
                ::hkArrayUtil_s0107::_reserveExactly((void*)(t1037), (unsigned int)(t1040), (unsigned int)((int)4));
            }
            t1044 = t1036;
            if (t1036 < t1035) {
                do {
                    t1047 = (*(int*)((char*)(t1037)));
                    *(int*)((char*)(t1047) + (t1044)*4) = (int)(0);
                    t1044 = (int)(t1044 + (int)1);
                } while (t1044 < t1035);
            }
        }
        *(int*)((char*)(t1037) + 4) = (int)(t1035);
        t1050 = (int)(0);
        return (int)(t1050);
    }
    t1054 = (int)(1);
    return (int)(t1054);
}

} // namespace s0112ad10

// ===================================================================================================
// lifted slice 0x0112b620 -- hkPackfileObjectUpdateTracker::objectPointedBy helper
// ===================================================================================================
namespace s0112b620 {

struct C_0107de70 { int FUN_0107de70(unsigned int, unsigned int); };
struct C_0107e540 { int FUN_0107e540(unsigned int, unsigned int); };

// @ 0x0112b620
extern "C" void __fastcall FUN_0112b620(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t7;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    t1001 = (int)((a4));
    t1006 = (int)((self));
    t1007 = (int)(t1006 + (int)12);
    t1008 = t1007;
    t1009 = (int)((C_0107e540*)(t1008))->FUN_0107e540((unsigned int)(t1001), (unsigned int)((int)(-1)));
    t1012 = (*(int*)((char*)(t1006) + 4));
    t1013 = t1009;
    t1014 = (*(int*)((char*)(t1006) + 8));
    t1015 = (int)(t1014 & (int)1073741823);
    if (t1012 == t1015) {
        ::hkArrayUtil_s0107::_reserveMore((void*)(t1006), (unsigned int)((int)8));
    }
    t1019 = (*(int*)((char*)(t1006) + 4));
    t1020 = (*(int*)((char*)(t1006)));
    t1021 = (int)((a8));
    t7 = (int)(t1019 << (int)3);
    t1022 = (int)(t1020 + t7);
    t1023 = (int)(t1019 + (int)1);
    *(int*)((char*)(t1006) + 4) = (int)(t1023);
    t1024 = (*(int*)((char*)(t1021)));
    *(int*)((char*)(t1022)) = (int)(t1024);
    *(int*)((char*)(t1022) + 4) = (int)(t1013);
    t1025 = (*(int*)((char*)(t1006) + 4));
    t1026 = (int)(t1025 - (int)1);
    t1027 = t1007;
    ((C_0107de70*)(t1027))->FUN_0107de70((unsigned int)(t1001), (unsigned int)(t1026));
    return;
}

} // namespace s0112b620

// ===================================================================================================
// lifted slice 0x0112b680 -- hkFinishLoadedObjectRegistry deleter
// ===================================================================================================
namespace s0112b680 {

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" char kRefCountBaseVtbl[];
struct C_0107de50 { void FUN_0107de50(); };
struct C_0112b050 { void FUN_0112b050(); };

// @ 0x0112b680
extern "C" int __fastcall FUN_0112b680(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1007;
    unsigned char t3;
    int t1011;
    int t1012;
    int t1017;
    t1002 = (int)((self));
    t1003 = (int)(t1002 + (int)36);
    ((C_0107de50*)(t1003))->FUN_0107de50();
    t1007 = (int)(t1002 + (int)12);
    ((C_0112b050*)(t1007))->FUN_0112b050();
    t3 = (unsigned char)((a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)(kRefCountBaseVtbl);
    if (t3 != (unsigned char)0) {
        t1011 = (int)(*(unsigned short*)((char*)(t1002) + 4));
        t1012 = (int)(::hkMemory::s_instance);
        ((il2c_vc0*)(t1012))->s5((int)(t1002), (int)(t1011), (int)(18));
    }
    t1017 = t1002;
    return (int)(t1017);
}

} // namespace s0112b680

// ===================================================================================================
// lifted slice 0x0112bbf0 -- hkFinishLoadedObjectRegistry deleting destructor
// ===================================================================================================
namespace s0112bbf0 {

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" char kRefCountBaseVtbl[];
struct C_0107de50 { void FUN_0107de50(); };

// @ 0x0112bbf0
extern "C" int __fastcall FUN_0112bbf0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    unsigned char t2;
    int t1007;
    int t1008;
    int t1013;
    t1002 = (int)((self));
    t1003 = (int)(t1002 + (int)8);
    ((C_0107de50*)(t1003))->FUN_0107de50();
    t2 = (unsigned char)((a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)(kRefCountBaseVtbl);
    if (t2 != (unsigned char)0) {
        t1007 = (int)(*(unsigned short*)((char*)(t1002) + 4));
        t1008 = (int)(::hkMemory::s_instance);
        ((il2c_vc0*)(t1008))->s5((int)(t1002), (int)(t1007), (int)(18));
    }
    t1013 = t1002;
    return (int)(t1013);
}

} // namespace s0112bbf0

// ===================================================================================================
// lifted slice 0x0112bc30 -- hkDefaultBuiltinTypeRegistry deleting destructor
// ===================================================================================================
namespace s0112bc30 {

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" char kRefCountBaseVtbl[];
struct C_01209ab0 { void FUN_01209ab0(); };

// @ 0x0112bc30
extern "C" int __fastcall FUN_0112bc30(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    unsigned char t2;
    int t1007;
    int t1008;
    int t1013;
    t1002 = (int)((self));
    t1003 = (int)(t1002 + (int)8);
    ((C_01209ab0*)(t1003))->FUN_01209ab0();
    t2 = (unsigned char)((a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)(kRefCountBaseVtbl);
    if (t2 != (unsigned char)0) {
        t1007 = (int)(*(unsigned short*)((char*)(t1002) + 4));
        t1008 = (int)(::hkMemory::s_instance);
        ((il2c_vc0*)(t1008))->s5((int)(t1002), (int)(t1007), (int)(18));
    }
    t1013 = t1002;
    return (int)(t1013);
}

} // namespace s0112bc30

// ===================================================================================================
// Slice s0112adf0 -- hkBinaryPackfileReader loading, update tracker and the builtin/class/vtable
// registries, moved from match/slices/s0112adf0/s0112adf0.cpp.
// ===================================================================================================
namespace s0112adf0 {

typedef unsigned int hkUlong32;   // pointer-sized key in the 32-bit binary (hkPointerMapBase<unsigned long>)

enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

class hkClass { public: const char* getName() const;
    const char* getFlagPtr(const hkClass** out) const;   // 0x01080450: *out = root class has-vtable flag, returns out
};
class hkTypeInfo { public: const char* m_name; void (*m_finishLoadedObject)(void*); const void* m_vtable; };

class hkMemory { public:
    virtual void* allocateChunk(int nbytes, int memClass);
    virtual void  s1();
    virtual void  s2();
    virtual void  s3();
    virtual void* allocateObject(int nbytes, int memClass);
    virtual void  deallocateObject(void* p, int nbytes, int memClass);
};
class hkThreadMemory_s0112adf0 { public: void deallocateChunk(void* p, int nbytes, int memClass); };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
static inline hkThreadMemory_s0112adf0* getThreadMemory() { return (hkThreadMemory_s0112adf0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

void hkArray_reserve(void* arr, int n, int elemSize);

enum { HK_ARRAY_FLAG_MASK_ADF0 = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE_ADF0 = (int)0x80000000 };

template <typename T>
class hkArray { public:
    T* m_data; int m_size; int m_capacityAndFlags;
    void pushBack(const T& t) {
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK_ADF0)) hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        m_data[m_size] = t;
        m_size = m_size + 1;
    }
    void quickFree(int memClass = 0x14) {
        if (m_capacityAndFlags >= 0)
            getThreadMemory()->deallocateChunk(m_data, (m_capacityAndFlags & HK_ARRAY_FLAG_MASK_ADF0) * (int)sizeof(T), memClass);
    }
};

class hkPointerMapBase { public:
    hkUlong32* m_elem; int m_numElems; int m_hashMod;
    hkPointerMapBase();
    ~hkPointerMapBase();
    hkUlong32 getWithDefault(hkUlong32 key, hkUlong32 def) const;
    void insert(hkUlong32 key, hkUlong32 value);
    int getIterator() const
    {
        int i;
        for (i = 0; i <= m_hashMod; ++i)
        {
            if (m_elem[i] != 0) break;
        }
        return i;
    }
    int getNext(int it) const
    {
        int i;
        for (i = it + 1; i <= m_hashMod; ++i)
        {
            if (m_elem[i] != 0) break;
        }
        return i;
    }
    bool isValid(int it) const { return it <= m_hashMod; }
    hkUlong32 getKey(int it) const { return m_elem[it]; }
    hkUlong32 getValue(int it) const { return m_elem[m_hashMod + 1 + it]; }
};
} using namespace ::s0112adf0; class hkStringMapBase { public:
    void* m_elem; int m_numElems; int m_hashMod;
    hkStringMapBase();
    ~hkStringMapBase();
    int getIterator() const;
    void isValid(bool* out, void* it) const;
    char const *getKey(int it) const;
    unsigned int getValue(int it) const;
    int getNext(int it) const;
    void insert(const char* key, hkUlong32 value);
    hkUlong32 getWithDefault(const char* key, hkUlong32 def) const;
}; namespace s0112adf0 { using ::hkStringMapBase;

class hkReferencedObject_s0112adf0 { public:
    uint16_t m_memSizeAndFlags;
    uint16_t m_referenceCount;
    hkReferencedObject_s0112adf0() : m_referenceCount(1) {}
    virtual ~hkReferencedObject_s0112adf0() {}
    virtual void slot1() {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount = (uint16_t)(m_referenceCount - 1);
            if (m_referenceCount == 0) delete this;
        }
    }
};

#define HK_CLASS_ALLOC(CLS, MEMCLASS) \
    static void* operator new(size_t sz) { void* p = HK_MEMORY_AS(hkMemory)->allocateObject((int)sz, MEMCLASS); \
        *(uint16_t*)((char*)p + 4) = (uint16_t)sz; return p; } \
    static void operator delete(void* p) { HK_MEMORY_AS(hkMemory)->deallocateObject(p, *(uint16_t*)((char*)p + 4), MEMCLASS); }

struct hkClassNameRegistry : hkReferencedObject_s0112adf0 {
    hkStringMapBase m_map;
    virtual void registerClass(const hkClass* klass, const char* name);
    virtual const hkClass* getClassByName(const char* name) const;
    virtual void registerList(const hkClass* const* classes);
    virtual void merge(const hkClassNameRegistry& from);
    HK_CLASS_ALLOC(hkClassNameRegistry, 0x12)
};

class hkFinishLoadedObjectRegistry : public hkReferencedObject_s0112adf0 { public:
    hkStringMapBase m_map;
    virtual void registerTypeInfo(const hkTypeInfo* info);
    virtual void finishLoadedObject(void* obj, const char* className) const;
    virtual void merge(const hkFinishLoadedObjectRegistry& from);
    void deletingDtor(unsigned flags);
    HK_CLASS_ALLOC(hkFinishLoadedObjectRegistry, 0x12)
};

class hkVtableClassRegistry : public hkReferencedObject_s0112adf0 { public:
    hkPointerMapBase m_map;
    virtual void registerVtable(const void* vtable, const hkClass* klass);
    virtual const hkClass* getClassFromVirtualInstance(const void* obj) const;
    virtual void merge(const hkVtableClassRegistry& from);
    void registerList(const hkTypeInfo* const* infos, const hkClass* const* classes);
    void deletingDtor(unsigned flags);
    HK_CLASS_ALLOC(hkVtableClassRegistry, 0x12)
};

class hkBuiltinTypeRegistry : public hkReferencedObject_s0112adf0 { public:
    virtual hkFinishLoadedObjectRegistry* getLoadedObjectRegistry() = 0;
    virtual hkClassNameRegistry* getClassNameRegistry() = 0;
    virtual hkVtableClassRegistry* getVtableClassRegistry() = 0;
    virtual void addType(hkTypeInfo* info, hkClass* klass);
    static hkBuiltinTypeRegistry* s_instance;
};

struct hkDefaultBuiltinTypeRegistry : hkBuiltinTypeRegistry {
    hkClassNameRegistry*          m_classNameRegistry;
    hkFinishLoadedObjectRegistry* m_loadedObjectRegistry;
    hkVtableClassRegistry*        m_vtableClassRegistry;
    hkDefaultBuiltinTypeRegistry();
    ~hkDefaultBuiltinTypeRegistry();
    virtual hkFinishLoadedObjectRegistry* getLoadedObjectRegistry() { return m_loadedObjectRegistry; }
    virtual hkClassNameRegistry* getClassNameRegistry() { return m_classNameRegistry; }
    virtual hkVtableClassRegistry* getVtableClassRegistry() { return m_vtableClassRegistry; }
    HK_CLASS_ALLOC(hkDefaultBuiltinTypeRegistry, 0x15)
};
extern const hkClass* const g_StaticLinkedClasses[];
extern const hkTypeInfo* const g_StaticLinkedTypeInfos[];
extern const hkClass g_hkReferencedObjectClass;
hkBuiltinTypeRegistry* hkBuiltinTypeRegistry::s_instance;

struct hkPackfileChunk { void* pointer; int numBytes; int memClass; };
struct hkPackfileData : hkReferencedObject_s0112adf0 {
    hkArray<void*>          m_memory;
    hkArray<hkPackfileChunk> m_chunks;
    void addChunk(void* p, int n, int memClass) {
        hkPackfileChunk c; c.pointer = p; c.numBytes = n; c.memClass = memClass;
        m_chunks.pushBack(c);
    }
};

class hkObjectUpdateTracker : public hkReferencedObject_s0112adf0 { public:
    virtual void addAllocation(void* p) = 0;
    virtual void addChunk(void* p, int n, int memClass) = 0;
    virtual void objectPointedBy(void* object, void* fromWhere) = 0;
    virtual void replaceObject(void* oldObject, void* newObject, const hkClass* newClass) = 0;
    virtual void addFinish(void* newObject, const char* className) = 0;
    virtual void removeFinish(void* oldObject) = 0;
};

struct hkPointerMapItem { void** pointer; int next; };
struct hkPointerMapItemArray : hkArray<hkPointerMapItem> {
    hkPointerMapItemArray() {
        m_data = 0; m_size = 0; m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE_ADF0;
    }
};
struct hkPointerMultiMap {
    hkPointerMapItemArray     m_items;
    hkPointerMapBase          m_map;
    __declspec(noinline) void destruct();
    ~hkPointerMultiMap() { m_map.~hkPointerMapBase(); m_items.quickFree(0x14); }
    void insert(hkUlong32 key, void** value) {
        hkUlong32 head = m_map.getWithDefault(key, 0xffffffff);
        hkPointerMapItem it; it.pointer = value; it.next = (int)head;
        m_items.pushBack(it);
        m_map.insert(key, (hkUlong32)(m_items.m_size - 1));
    }
};

struct hkPackfileObjectUpdateTracker : hkObjectUpdateTracker {
    hkPackfileData*   m_packfileData;
    hkPointerMultiMap m_pointersTo;
    hkPointerMapBase  m_finish;
    void*             m_topLevelObject;
    const char*       m_topLevelClassName;
    hkPackfileObjectUpdateTracker(hkPackfileData* d);
    ~hkPackfileObjectUpdateTracker();
    virtual void addAllocation(void* p);
    virtual void addChunk(void* p, int n, int memClass);
    virtual void objectPointedBy(void* object, void* fromWhere);
    virtual void replaceObject(void* oldObject, void* newObject, const hkClass* newClass);
    virtual void addFinish(void* newObject, const char* className);
    virtual void removeFinish(void* oldObject);
    HK_CLASS_ALLOC(hkPackfileObjectUpdateTracker, 0x12)
};

class hkStreamReader { public:
    virtual void d0(); virtual void d1(); virtual void d2();
    virtual int read(void* buf, int nbytes);
};
struct hkPackfileHeader {
    int m_magic[2];
    int m_userTag;
    int m_fileVersion;
    uint8_t m_layoutRules[4];
    int m_numSections;
    int m_contentsSectionIndex;
    int m_contentsSectionOffset;
    int m_contentsClassNameSectionIndex;
    int m_contentsClassNameSectionOffset;
};
struct hkPackfileSectionHeader {
    char m_tag[0x14];
    int m_absoluteDataStart;
    int m_localFixupsOffset;
    int m_globalFixupsOffset;
    int m_virtualFixupsOffset;
    int m_exportsOffset;
    int m_endOffset;
    int m_pad2c;
};
struct hkVariant { void* m_object; const hkClass* m_class; };
class hkStructureLayout { public:
    uint8_t m_rules[4];
    hkStructureLayout();
    void computeMemberOffsetsInplace(const hkClass* k, hkPointerMapBase& done);
};
void hkPackfileReader_convertClassVersion1Inplace(hkClass* k);

class hkBinaryPackfileReader : public hkReferencedObject_s0112adf0 { public:
    hkPackfileData*          m_packfileData;
    hkPackfileHeader*        m_header;
    hkPackfileSectionHeader* m_sections;
    hkArray<void*>           m_sectionDataArr;
    void*                    m_sectionDataStorage[16];
    int                      m_streamOffset;
    hkArray<hkVariant>*      m_loadedObjects;
    hkPackfileObjectUpdateTracker* m_tracker;

    hkBinaryPackfileReader();
    ~hkBinaryPackfileReader();
    virtual hkResult loadEntireFile(hkStreamReader* reader);
    virtual void* getContentsWithRegistry(const char* className, const hkFinishLoadedObjectRegistry* finish);
    virtual void* getContents(const char* className);
    virtual const char* getContentsClassName() const;
    virtual hkArray<hkVariant>& getLoadedObjects();
    virtual hkObjectUpdateTracker& getUpdateTracker();
    virtual const char* getOriginalContentsVersion() const { return 0; }
    virtual void slot9() {}
    virtual hkResult loadEntireFileInplace(void* data, int n) { return HK_FAILURE; }
    virtual int getSectionIndex(const char* tag) const { return -1; }
    virtual void* getSectionDataByIndex(int sectionIndex, int offset) { return 0; }

    hkResult loadFileHeader(hkStreamReader* reader, hkPackfileHeader* dst);
    hkResult loadSectionHeadersNoSeek(hkStreamReader* reader, hkPackfileSectionHeader* dst);
    hkResult fixupGlobalReferences();
    hkResult loadSectionNoSeek(hkStreamReader* reader, int sectionIndex, void* buf);
    hkResult finishLoadedObjects(const hkFinishLoadedObjectRegistry& finish);
    HK_CLASS_ALLOC(hkBinaryPackfileReader, 0x12)
};

// @ 0x0112adf0
hkResult hkBinaryPackfileReader::loadSectionNoSeek(hkStreamReader* reader, int sectionIndex, void* buf)
{
    hkPackfileSectionHeader* sh = &m_sections[sectionIndex];
    int size = sh->m_endOffset;
    char* base = (char*)buf;
    if (base == 0) {
        base = (char*)HK_MEMORY_AS(hkMemory)->allocateChunk(size, 5);
        m_packfileData->m_memory.pushBack(base);
    }
    if (reader->read(base, size) == size) {
        const int* fix = (const int*)(base + sh->m_localFixupsOffset);
        for (int i = 0; i < (sh->m_globalFixupsOffset - sh->m_localFixupsOffset) / 4; i += 2) {
            if (fix[i] != -1)
                *(char**)(base + fix[i]) = base + fix[i + 1];
        }
        m_sectionDataArr.m_data[sectionIndex] = base;
        int classNameSection = m_header->m_contentsClassNameSectionIndex;
        int classNameOffset = m_header->m_contentsClassNameSectionOffset;
        if (sectionIndex == classNameSection && classNameOffset >= 0 && m_header->m_fileVersion < 3) {
            const hkClass* c = (const hkClass*)getSectionDataByIndex(classNameSection, classNameOffset);
            m_header->m_contentsClassNameSectionOffset = (int)(uintptr_t)(c->getName() - base);
        }
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}

// @ 0x0112af00
hkResult hkBinaryPackfileReader::finishLoadedObjects(const hkFinishLoadedObjectRegistry& finish)
{
    if (m_tracker == 0) {
        for (int s = 0; s < m_header->m_numSections; ++s) {
            char* data = (char*)m_sectionDataArr.m_data[s];
            if (data) {
                hkPackfileSectionHeader* sh = &m_sections[s];
                const int* vf = (const int*)(data + sh->m_virtualFixupsOffset);
                for (int j = 0; j < (sh->m_endOffset - sh->m_virtualFixupsOffset) / 4; j += 3) {
                    int srcOff = vf[j];
                    if (srcOff == -1) continue;
                    int dstSec = vf[j + 1];
                    int dstOff = vf[j + 2];
                    const char* name = (const char*)getSectionDataByIndex(dstSec, dstOff);
                    finish.finishLoadedObject(data + srcOff, name);
                }
            }
        }
    } else {
        hkPointerMapBase& m = m_tracker->m_finish;
        for (int it = m.getIterator(); m.isValid(it); it = m.getNext(it))
            finish.finishLoadedObject((void*)m.getKey(it), (const char*)m.getValue(it));
    }
    return HK_SUCCESS;
}

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10_s0112b050 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct il2c_m1_0112b050 {
    __forceinline void f_s0112b050(int t1002) {
        int t1007;
        int t1008;
        int t1009;
        int t1014;
        int t1015;
        int t1016;
        int t3;
        t1007 = (int)(*(int*)((char*)this));
        t3 = (int)(t1007 & (int)(-2147483648));
        if (t3 == (int)0) {
            t1008 = (int)((int)(*(int*)g_016e4174));
            t1009 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1008));
            t1014 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1015 = (int)(t1014 * (int)8);
            t1016 = (int)(t1009);
            ((hkThreadMemory*)((C_0107db10_s0112b050*)(t1016)))->deallocateChunk((void *)(((int)(*(int*)((char*)(t1002))))), (int)t1015, 20);
        }
    }
};
// @ 0x0112b050
void hkPointerMultiMap::destruct()
{
    ((::hkPointerMapBase<unsigned long>*)((int)this + 12))->::hkPointerMapBase<unsigned long>::~hkPointerMapBase();
    ((il2c_m1_0112b050*)((int)((int)this + 8)))->f_s0112b050((int)this);
}

// @ 0x0112b090
hkResult hkBinaryPackfileReader::loadEntireFile(hkStreamReader* reader)
{
    if (loadFileHeader(reader, 0) == HK_SUCCESS && loadSectionHeadersNoSeek(reader, 0) == HK_SUCCESS) {
        for (int i = 0; i < m_header->m_numSections; ++i) {
            if (loadSectionNoSeek(reader, i, 0) == HK_FAILURE)
                return HK_FAILURE;
        }
        return fixupGlobalReferences() == HK_FAILURE ? HK_FAILURE : HK_SUCCESS;
    }
    return HK_FAILURE;
}

// A local hkArray: allocates and frees its own buffer.
template <typename T>
class hkOwnedArray : public hkArray<T> { public:
    __forceinline hkOwnedArray() { m_data = 0; m_size = 0; m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE_ADF0; }
    __forceinline ~hkOwnedArray()
    {
        if ((m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE_ADF0) == 0)
            getThreadMemory()->deallocateChunk(m_data, (m_capacityAndFlags & HK_ARRAY_FLAG_MASK_ADF0) * (int)sizeof(T), 0x14);
    }
    static void* operator new(size_t sz) { return HK_MEMORY_AS(hkMemory)->allocateObject((int)sz, 0x14); }
    __forceinline void reserve(int n)
    {
        const int capacity = m_capacityAndFlags & HK_ARRAY_FLAG_MASK_ADF0;
        if (capacity < n)
        {
            const int doubled = capacity * 2;
            hkArrayUtil_s0107::_reserveExactly(this, n < doubled ? doubled : n, (int)sizeof(T));
        }
    }
    __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; ++m_size; }
    __forceinline T& expandOne()
    {
        if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK_ADF0))
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        return m_data[m_size++];
    }
};

// the entries of the __classindex__ and __dataindex__ sections
struct hkPackfileClassIndex { int m_section; int m_offset; };
struct hkPackfileDataIndex { int m_section; int m_offset; int m_classIndex; };

// @ 0x0112b110
hkArray<hkVariant>& hkBinaryPackfileReader::getLoadedObjects()
{
    if (m_loadedObjects == 0)
    {
        hkOwnedArray<hkVariant>* loadedObjects = new hkOwnedArray<hkVariant>();
        m_loadedObjects = loadedObjects;
        const int classSection = getSectionIndex("__classindex__");
        const int dataSection = getSectionIndex("__dataindex__");
        if (classSection >= 0 && dataSection >= 0)
        {
            hkOwnedArray<hkClass*> classes;
            {
                const int numClasses = m_sections[classSection].m_endOffset / sizeof(hkPackfileClassIndex);
                classes.reserve(numClasses);
                const hkPackfileClassIndex* index = (const hkPackfileClassIndex*)getSectionDataByIndex(classSection, 0);
                for (int i = 0; i < numClasses && index[i].m_section != -1; ++i)
                {
                    const int section = index[i].m_section;
                    const int offset = index[i].m_offset;
                    classes.pushBackUnchecked((hkClass*)getSectionDataByIndex(section, offset));
                }
            }
            if (m_header->m_fileVersion == 1)
            {
                for (int c = 0; c < classes.m_size; ++c)
                    hkPackfileReader_convertClassVersion1Inplace(classes.m_data[c]);
            }
            {
                const int numObjects = m_sections[dataSection].m_endOffset / sizeof(hkPackfileDataIndex);
                loadedObjects->reserve(numObjects);
                const hkPackfileDataIndex* index = (const hkPackfileDataIndex*)getSectionDataByIndex(dataSection, 0);
                for (int i = 0; i < numObjects; ++i)
                {
                    const int section = index[i].m_section;
                    const int offset = index[i].m_offset;
                    const int classIndex = index[i].m_classIndex;
                    if (section != -1 && classIndex != -1)
                    {
                        hkVariant& object = loadedObjects->expandOne();
                        object.m_object = getSectionDataByIndex(section, offset);
                        object.m_class = classes.m_data[classIndex];
                    }
                }
            }
            {
                hkStructureLayout layout;
                hkPointerMapBase done;
                for (int o = 0; o < loadedObjects->m_size; ++o)
                    layout.computeMemberOffsetsInplace(loadedObjects->m_data[o].m_class, done);
            }
        }
    }
    return *m_loadedObjects;
}

// @ 0x0112b390
void* hkBinaryPackfileReader::getContentsWithRegistry(const char* className, const hkFinishLoadedObjectRegistry* finish)
{
    if (finish != 0)
        finishLoadedObjects(*finish);
    void* top;
    const char* name;
    if (m_tracker != 0) {
        top = m_tracker->m_topLevelObject;
        name = m_tracker->m_topLevelClassName;
    } else {
        int s = m_header->m_contentsSectionIndex, o = m_header->m_contentsSectionOffset;
        if (s < 0 || o < 0)
            top = getSectionDataByIndex(getSectionIndex("__data__"), 0);
        else
            top = getSectionDataByIndex(s, o);
        int cs = m_header->m_contentsClassNameSectionIndex, co = m_header->m_contentsClassNameSectionOffset;
        if (cs < 0 || co < 0) name = 0;
        else name = (const char*)getSectionDataByIndex(cs, co);
    }
    if (className != 0 && name != 0) {
        if (hkString::strCmp(className, name) != 0)
            return 0;
    }
    return top;
}

// @ 0x0112b460
hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker(hkPackfileData* d)
    : m_packfileData(d)
{
    m_topLevelObject = 0;
    m_topLevelClassName = 0;
}

// @ 0x0112b4d0
void hkPackfileObjectUpdateTracker::addAllocation(void* p)
{
    m_packfileData->m_memory.pushBack(p);
}

// @ 0x0112b520
void hkPackfileData_addChunk(hkPackfileData* self, void* p, int n, int memClass)
{
    self->addChunk(p, n, memClass);
}

// @ 0x0112b570
void hkPackfileObjectUpdateTracker::replaceObject(void* oldObject, void* newObject, const hkClass* newClass)
{
    if (oldObject == m_topLevelObject) {
        m_topLevelObject = newObject;
        m_topLevelClassName = newClass->getName();
    }
    hkUlong32 idx = m_pointersTo.m_map.getWithDefault((hkUlong32)(uintptr_t)oldObject, 0xffffffff);
    m_pointersTo.m_map.insert((hkUlong32)(uintptr_t)newObject, idx);
    while ((int)idx != -1) {
        *m_pointersTo.m_items.m_data[(int)idx].pointer = newObject;
        idx = (hkUlong32)m_pointersTo.m_items.m_data[(int)idx].next;
    }
    if (newClass != 0) {
        const hkClass* tmp;
        if (*newClass->getFlagPtr(&tmp) != 0)
            addFinish(newObject, newClass->getName());
    }
}

// @ 0x0112b600
void hkPackfileObjectUpdateTracker::objectPointedBy(void* object, void* fromWhere)
{
    m_pointersTo.insert((hkUlong32)(uintptr_t)object, &fromWhere);
}

void hkPointerMultiMap_insert(hkPointerMultiMap* self, void* key, void** const& value)
{
    self->insert((hkUlong32)(uintptr_t)key, value);
}

hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker()
{
    m_finish.~hkPointerMapBase();
    m_pointersTo.destruct();
}

struct R_s0112b6c0 {
    static unsigned char g_014a7134[];
    static unsigned char g_016e4178[];
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s0112b6c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
extern "C" unsigned char g_014a710c[];
// @ 0x0112b6c0
hkBinaryPackfileReader::hkBinaryPackfileReader()
{
    int t1002 = (int)this;
    int t1004 = 0;
    *(unsigned short*)((char*)t1002 + 6) = 1;
    *(int*)t1002 = (int)((int)R_s0112b6c0::g_014a7134);
    *(int*)((char*)t1002 + 12) = t1004;
    *(int*)((char*)t1002 + 16) = t1004;
    *(int*)((char*)t1002 + 24) = t1004;
    *(int*)((char*)t1002 + 28) = (int)((-2147483632));
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 20) = (t1002 + 32);
    *(int*)((char*)t1002 + 96) = t1004;
    *(int*)((char*)t1002 + 100) = t1004;
    *(int*)((char*)t1002 + 104) = t1004;
    int t1008 = (int)((il2c_vc0_s0112b6c0*)(int)(*(int*)R_s0112b6c0::g_016e4178))->s4(32, 18);
    int& t1008_r = t1008;
    *(unsigned short*)((char*)t1008_r + 4) = 32;
    *(unsigned short*)((char*)t1008_r + 6) = 1;
    *(int*)((char*)t1008_r + 8) = t1004;
    *(int*)((char*)t1008_r + 12) = t1004;
    int t1011 = (-2147483648);
    *(int*)((char*)t1008_r + 16) = t1011;
    *(int*)((char*)t1008_r + 20) = t1004;
    *(int*)((char*)t1008_r + 24) = t1004;
    *(int*)((char*)t1008_r + 28) = t1011;
    *(int*)t1008_r = (int)g_014a710c;
    *(int*)((char*)t1002 + 8) = (int)t1008_r;
    int t1013 = t1002;
}

struct il2c_vc0_s0112b740 {
    virtual ~il2c_vc0_s0112b740();
};
struct il2c_vc1_s0112b740 {
    virtual ~il2c_vc1_s0112b740();
};
struct il2c_vc2_s0112b740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a7134[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
// @ 0x0112b740
hkBinaryPackfileReader::~hkBinaryPackfileReader()
{
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 8);
    *(int*)t1003 = (int)g_014a7134;
    if (*(unsigned short*)((char*)t1004 + 4) != 0) {
        *(unsigned short*)((char*)t1004 + 6) -= 1;
        if (*(unsigned short*)((char*)t1004 + 6) == 0) {
            delete (il2c_vc0_s0112b740*)t1004;
        }
    }
    int t1010 = *(int*)((char*)t1003 + 104);
    if (t1010 != 0) {
        delete (il2c_vc1_s0112b740*)t1010;
    }
    int t1015 = *(int*)((char*)t1003 + 100);
    int t1016 = (int)(*(int*)g_013cc2bc);
    if (t1015 != 0) {
        if (((int)(((int)(*(int*)((char*)t1015 + 8))) & (-2147483648))) == 0) {
            int t1019 = (int)((int (__stdcall*)(unsigned int))(t1016))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            ((hkThreadMemory*)t1019)->deallocateChunk((void *)(((int)(*(int*)t1015))), (int)(((int)(((int)(((int)(*(int*)((char*)t1015 + 8))) & 1073741823)) * 8))), 20);
        }
        ((il2c_vc2_s0112b740*)(((int)((int)(*(int*)g_016e4178)))))->s5(t1015, 12, 20);
    }
    if (((int)(((int)(*(int*)((char*)t1003 + 28))) & (-2147483648))) == 0) {
        int t1037 = (int)((int (__stdcall*)(unsigned int))(t1016))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((hkThreadMemory*)t1037)->deallocateChunk((void *)(((int)(*(int*)((char*)t1003 + 20)))), (int)(((int)(((int)(((int)(*(int*)((char*)t1003 + 28))) & 1073741823)) * 4))), 20);
    }
    *(int*)t1003 = (int)g_013ef094;
}

// @ 0x0112b7f0
hkObjectUpdateTracker& hkBinaryPackfileReader::getUpdateTracker()
{
    if (m_tracker == 0) {
        m_tracker = new hkPackfileObjectUpdateTracker(m_packfileData);
        for (int s = 0; s < m_header->m_numSections; ++s) {
            char* data = (char*)m_sectionDataArr.m_data[s];
            if (data != 0) {
                hkPackfileSectionHeader& section = m_sections[s];
                {
                    const int* globalFixups = (const int*)(data + section.m_globalFixupsOffset);
                    for (int i = 0; i < (section.m_virtualFixupsOffset - section.m_globalFixupsOffset) / (int)sizeof(int); i += 3) {
                        int srcOff = globalFixups[i];
                        if (srcOff == -1)
                            continue;
                        int dstSec = globalFixups[i + 1];
                        int dstOff = globalFixups[i + 2];
                        void* dstPtr = getSectionDataByIndex(dstSec, dstOff);
                        m_tracker->objectPointedBy(dstPtr, data + srcOff);
                    }
                }
                {
                    const int* virtualFixups = (const int*)(data + section.m_virtualFixupsOffset);
                    for (int i = 0; i < (section.m_endOffset - section.m_virtualFixupsOffset) / (int)sizeof(int); i += 3) {
                        int srcOff = virtualFixups[i];
                        if (srcOff == -1)
                            continue;
                        int nameSec = virtualFixups[i + 1];
                        int nameOff = virtualFixups[i + 2];
                        void* obj = getSectionDataByIndex(s, srcOff);
                        const char* name = (const char*)getSectionDataByIndex(nameSec, nameOff);
                        m_tracker->addFinish(obj, name);
                    }
                }
            }
        }
        int s = m_header->m_contentsSectionIndex, o = m_header->m_contentsSectionOffset;
        m_tracker->m_topLevelObject = (s >= 0 && o >= 0)
            ? getSectionDataByIndex(s, o)
            : getSectionDataByIndex(getSectionIndex("__data__"), 0);
        int cs = m_header->m_contentsClassNameSectionIndex, co = m_header->m_contentsClassNameSectionOffset;
        m_tracker->m_topLevelClassName = (cs >= 0 && co >= 0)
            ? (const char*)getSectionDataByIndex(cs, co)
            : 0;
    }
    return *m_tracker;
}

// @ 0x0112ba20
void hkBuiltinTypeRegistry::addType(hkTypeInfo* info, hkClass* klass)
{
    getClassNameRegistry()->registerClass(klass, klass->getName());
    getLoadedObjectRegistry()->registerTypeInfo(info);
    getVtableClassRegistry()->registerVtable(info->m_vtable, klass);
}

// @ 0x0112ba70
void hkClassNameRegistry::registerList(const hkClass* const* classes)
{
    const hkClass* k = *classes;
    while (k != 0) {
        registerClass(k, 0);
        k = *++classes;
    }
}

// @ 0x0112baa0
void hkClassNameRegistry::registerClass(const hkClass* klass, const char* name)
{
    if (name == 0) name = klass->getName();
    m_map.insert(name, (hkUlong32)(uintptr_t)klass);
}

// @ 0x0112bad0
const hkClass* hkClassNameRegistry::getClassByName(const char* name) const
{
    return (const hkClass*)m_map.getWithDefault(name, 0);
}

// @ 0x0112baf0
void hkFinishLoadedObjectRegistry::registerTypeInfo(const hkTypeInfo* info)
{
    m_map.insert(info->m_name, (hkUlong32)(uintptr_t)info);
}

// @ 0x0112bb10
void hkFinishLoadedObjectRegistry::finishLoadedObject(void* obj, const char* className) const
{
    const hkTypeInfo* t = (const hkTypeInfo*)m_map.getWithDefault(className, 0);
    if (t != 0 && t->m_finishLoadedObject != 0)
        t->m_finishLoadedObject(obj);
}

// @ 0x0112bb40
void hkFinishLoadedObjectRegistry::merge(const hkFinishLoadedObjectRegistry& from)
{
    void* it = (void *)from.m_map.getIterator();
    bool valid;
    from.m_map.isValid(&valid, it);
    while (valid) {
        const char* key = from.m_map.getKey((int)it);
        hkUlong32 value = from.m_map.getValue((int)it);
        m_map.insert(key, value);
        it = (void *)(from.m_map.getNext((int)it));
        from.m_map.isValid(&valid, it);
    }
}

// @ 0x0112bbd0
const hkClass* hkVtableClassRegistry::getClassFromVirtualInstance(const void* obj) const
{
    hkUlong32 key = *(const hkUlong32*)obj;
    const hkClass* c = (const hkClass*)m_map.getWithDefault(key, 0);
    return c;
}

void hkVtableClassRegistry::deletingDtor(unsigned flags)
{
    delete this;
}

void hkFinishLoadedObjectRegistry::deletingDtor(unsigned flags)
{
    delete this;
}

// @ 0x0112bc70
hkDefaultBuiltinTypeRegistry::hkDefaultBuiltinTypeRegistry()
{
    hkClassNameRegistry* names = new hkClassNameRegistry();
    m_classNameRegistry = names;
    names->registerList(g_StaticLinkedClasses);
    hkFinishLoadedObjectRegistry* loaded = new hkFinishLoadedObjectRegistry();
    m_loadedObjectRegistry = loaded;
    const hkTypeInfo* const* ti = g_StaticLinkedTypeInfos;
    if (*ti != 0) {
        do {
            loaded->registerTypeInfo(*ti);
            ++ti;
        } while (*ti != 0);
    }
    hkVtableClassRegistry* vtables = new hkVtableClassRegistry();
    m_vtableClassRegistry = vtables;
    vtables->registerList(g_StaticLinkedTypeInfos, g_StaticLinkedClasses);
}

// @ 0x0112bd80
hkDefaultBuiltinTypeRegistry::~hkDefaultBuiltinTypeRegistry()
{
    m_classNameRegistry->removeReference();
    m_loadedObjectRegistry->removeReference();
    m_vtableClassRegistry->removeReference();
}

// @ 0x0112bdf0
hkDefaultBuiltinTypeRegistry* hkDefaultBuiltinTypeRegistry_create()
{
    return new hkDefaultBuiltinTypeRegistry();
}

// @ 0x0112be10
void* hkBinaryPackfileReader::getContents(const char* className)
{
    return getContentsWithRegistry(className, hkBuiltinTypeRegistry::s_instance->getLoadedObjectRegistry());
}

} // namespace s0112adf0

// ===================================================================================================
// Slice s0112be40 -- hkPackfileReader / hkStructureLayout helpers, moved from
// match/slices/s0112be40/s0112be40.cpp.
// ===================================================================================================
namespace s0112be40 {

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed int     s32;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

class hkClass;
class hkClassMember;

class hkClassMember
{ public:
    u8  pad0[4];
    hkClass* mpClass;
    u8  pad1[4];
    u8  m_type;
    u8  m_subtype;
    u8  pad2[4];
    u16 m_offset;

    hkClass* getClass();
    int getSizeInBytes() const;
    u32      getCstyleArraySize();
    u32      getAlignment();
};

class hkClass
{ public:
    u8  pad0[4];
    hkClass* mpParent;
    u8  pad1[4];
    int m_numMembers;
    u8  pad2[0xc];
    int m_numDeclared;

    hkClass* getParent();
    int      getNumMembers();
    hkClassMember* getMember(int i);
    hkClassMember* getMemberThunk(int i);
    hkClassMember* getDeclaredMember(int i);
    hkClassMember* getMemberByName(const char* name);
    u32      getStringLength();
    int      getNumDeclaredMembers();
    int      getNumInterfaces();
    void     setSize(u32 size);
};

class hkThreadMemory_s0112be40
{ public:
    void deallocateChunk(void* ptr, u32 size, int align);
};

extern u32 g_hkStructureLayoutVtbl;

class hkMemory
{ public:
    virtual void v0();
    virtual void freePtr(void* p);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void freeChunk(void* p, u32 size, int align);
};

extern char      g_vtbl_hkPackfileAllocatedData[];
extern "C" char kRefCountBaseVtbl[];

class hkStructureLayout
{ public:
    u32 m_flags;
    hkStructureLayout();
};

class hkPackfileReader
{ public:
    static void convertClassVersion1Inplace(hkClass* cls);
    class AllocatedData
    { public:
        void*  mpVtbl;
        u8     pad0[4];
        void** m_ptrs;
        int    m_numPtrs;
        u32    m_ptrFlags;
        u8*    m_base;
        int    m_numBase;
        u32    m_baseFlags;
        ~AllocatedData();
    };
};

extern hkClass g_0171e714;

// @ 0x0112be40
void hkPackfileReader::convertClassVersion1Inplace(hkClass* cls)
{
    u32 off = g_0171e714.getMemberByName("hasVtable")->m_offset;
    hkClass* p = cls;
    while (p->getParent())
    {
        *(u32*)((char*)p + off) = 0;
        p = p->getParent();
    }
    if (*(u8*)((char*)p + off) != 0)
    {
        hkClassMember* m = g_0171e714.getMemberByName("numImplementedInterfaces");
        u32 nOff = m->m_offset;
        ++*(int*)((char*)p + nOff);
    }
    *(u32*)((char*)p + off) = 0;
}

// @ 0x0112bec0
hkPackfileReader::AllocatedData::~AllocatedData()
{
    mpVtbl = (void*)&g_vtbl_hkPackfileAllocatedData;
    hkMemory* mem = HK_MEMORY_AS(hkMemory);
    for (int i = 0; i < m_numPtrs; ++i)
        mem->freePtr(m_ptrs[i]);
    for (int i = 0; i < m_numBase; ++i)
    {
        u32* e = (u32*)(m_base + i * 0xc);
        mem->freeChunk((void*)e[0], e[1], e[2]);
    }
    if ((m_baseFlags & 0x80000000u) == 0)
    {
        hkThreadMemory_s0112be40* tm = (hkThreadMemory_s0112be40*)TlsGetValue((*(uint32_t*)&g_hkThreadMemoryTlsIndex));
        tm->deallocateChunk(m_base, (m_baseFlags & 0x3fffffffu) * 0xc, 0x14);
    }
    if ((m_ptrFlags & 0x80000000u) == 0)
    {
        hkThreadMemory_s0112be40* tm = (hkThreadMemory_s0112be40*)TlsGetValue((*(uint32_t*)&g_hkThreadMemoryTlsIndex));
        tm->deallocateChunk(m_ptrs, (m_ptrFlags & 0x3fffffffu) * 4, 0x14);
    }
    mpVtbl = (void*)&kRefCountBaseVtbl;
}

// @ 0x0112bf90
hkStructureLayout::hkStructureLayout()
{
    m_flags = g_hkStructureLayoutVtbl;
}

// ---- declarations used by the remaining s0112be40 functions ----
class hkPointerMap { public:
    u8  pad0[8];
    int m_threshold;
    void insert(hkClass* c, int value);
    int  get(hkClass* c);
};
struct hkArrayClass {
    hkClass** m_data; int m_size; u32 m_capacity;
    void insertAt(int index, const hkArrayClass* value);
};
struct hkTypeInfo;
struct hkOstream_s0112be40 {
    void ctor(void* buffer, int size, int flag);
    hkOstream_s0112be40& operator<<(const char* text);
};
} class hkSbBool { public:
    hkSbBool(bool b) : m_bool(b) {}
    char m_bool;
}; namespace s0112be40 { using ::hkSbBool;
} using namespace ::s0112be40; class hkOstream_s0107 : public hkOstream_s0112be40 { public:
    hkOstream_s0107(void* buffer, int size, hkSbBool isString);
    virtual ~hkOstream_s0107();
    hkOstream_s0107& operator<<(const char* text);   // 0x0107EE30
    u32 m_pad[2];
}; namespace s0112be40 { using ::hkOstream_s0107;
struct hkErrorHandler_s0112be40 {
    virtual void v0();
    virtual void v1();
    virtual void report(int severity, u32 id, void* stream, const char* file, int line);
};
extern hkErrorHandler_s0112be40* g_hkErrorHandler;
static __forceinline u32 TimesArraySize(hkClassMember* m, u32 size)
{
    const u32 count = m->getCstyleArraySize() ? m->getCstyleArraySize() : 1;
    return count * size;
}

class hkVtableClassRegistry { public:
    virtual void v0();
    virtual void v1();
    virtual void registerOne(void* typeInfo, const hkClass* cls);
    void registerClass(hkClass* cls, hkPointerMap* map);
    __declspec(noinline) void registerList(hkTypeInfo const* const* types, hkClass const* const* classes);
};

struct ICoreAllocator_s0112be40;
struct Mutex_s0112be40 {
    u8 m_data[0x30];
    void Lock(u32 id);
    void Unlock();
};
struct Voice_s0112be40 {
    u8 pad0[0x28];
    float m_f28; float m_f2c; float m_f30;
    u8 pad1[0x47 - 0x34];
    u8 m_state;
    void Release(u32 flags);
};
struct System {
    u8  pad00[0x14];
    ICoreAllocator_s0112be40* mpAllocator;
    u32 m_a18; u32 m_a1c;
    void* mpCmdBuffer;
    u32 m_a24;
    void* m_a28; void* m_a2c; void* m_a30; void* m_a34;
    u32 m_a38; u32 m_a3c;
    void* mpLockFn; void* mpUnlockFn;
    Mutex_s0112be40* mpMutexA; Mutex_s0112be40* mpMutexB;
    void* mp_a50; void* mp_a54; void* mpVoiceNodes; void* mpCmdList;
    u8  m_timer[0x50];
    u32 m_b0; u32 m_b4; u32 m_b8;
    float m_bc; float m_c0; float m_c4; float m_c8;
    u32 m_cc; u32 m_d0; u32 m_d4; u32 m_d8; u32 m_dc;
    u32 m_e0; u32 m_e4; u32 m_e8; u32 m_ec;
    u16 m_f0; u16 m_f2;
    u8  m_f4; u8 m_f5; u8 m_f6; u8 m_f7[6];
    void lockVoiceList();
    void setValue(u32* v);
    void Lock();
    void Unlock();
};
extern "C" char g_14a7c44[];

// @ 0x0112bfa0
u32 hkStructureLayout_getMemberSize(hkClassMember* m, const u8* data, u32 type)
{
    u32 size = 0;
    switch (type)
    {
    case 1: case 2: case 3: case 4: case 5: case 6:
    case 7: case 8: case 9: case 10: case 11: case 12:
    case 13: case 14: case 15: case 16: case 17: case 18:
    case 24:
        size = m->getSizeInBytes();
        break;
    case 20:
    case 21:
        size = TimesArraySize(m, data[0]);
        break;
    case 28:
        size = data[0] * 2;
        break;
    case 22:
        size = 4;
    case 26:
        size += data[0] + 4;
        break;
    case 25:
        size = TimesArraySize(m, m->getClass()->getStringLength());
        break;
    case 19:
        size = hkStructureLayout_getMemberSize(m, data, m->m_subtype);
        break;
    case 23:
        break;
    case 27:
        size = data[0] * 2 + 4;
        break;
    default:
        {
            char buffer[0x200];
            hkOstream_s0107 out(buffer, sizeof(buffer), true);
            out << "Unknown class member type in structureLayout::getMemberSize().";
            g_hkErrorHandler->report(3, 0x50a18b58, buffer, ".\\util\\hkStructureLayout.cpp", 0xb9);
        }
        break;
    }
    return size;
}

// @ 0x0112c150
int hkStructureLayout_getMemberAlignment(hkClassMember* m, u32 type, int align)
{
    int result = -1;
    switch (type)
    {
    case 0: case 1: case 2: case 3: case 4: case 5:
    case 6: case 7: case 8: case 9: case 10: case 11:
    case 12: case 13: case 14: case 15: case 16: case 17:
    case 18: case 24:
        result = (int)m->getAlignment();
        break;
    case 20: case 21: case 22:
    case 26: case 27: case 28:
        result = align;
        break;
    case 19:
        result = s0112be40::hkStructureLayout_getMemberAlignment(m, m->m_subtype, align);
        break;
    case 25:
        {
            int best = 1;
            hkClass* const cls = m->getClass();
            for (int i = 0; i < cls->getNumMembers(); ++i)
            {
                hkClassMember* const member = cls->getMember(i);
                const int alignment = s0112be40::hkStructureLayout_getMemberAlignment(member, member->m_type, align);
                if (alignment > best)
                    best = alignment;
            }
            result = best;
            break;
        }
    }
    return result;
}

static inline bool isPointerMemberType(int t)
{
    return t == 0x14 || t == 0x16 || t == 0x1a || t == 0x1b || t == 0x1c;
}

static inline int nextMultipleOf(int align, int val)
{
    int rem = val % align;
    return rem ? (align - rem + val) : val;
}

// @ 0x0112c220
void hkStructureLayout_computeMemberOffsets(hkClass* cls, u8* data, hkPointerMap* map)
{
    map->insert(cls, 0);
    int numMembers = cls->getNumMembers();
    for (int i = 0; i < numMembers; ++i)
    {
        hkClassMember* m = cls->getMemberThunk(i);
        if (m->mpClass != 0)
        {
            if (map->get(m->getClass()) > map->m_threshold)
                hkStructureLayout_computeMemberOffsets(m->getClass(), data, map);
        }
    }
    hkArrayClass arr;
    arr.m_data = 0; arr.m_size = 0; arr.m_capacity = 0x80000000u;
    hkClass* c = cls;
    if (c != 0)
    {
        hkClass* slot;
        hkArrayClass tmp;
        tmp.m_data = &slot; tmp.m_size = 1; tmp.m_capacity = 0x80000001u;
        do
        {
            slot = c;
            arr.insertAt(0, &tmp);
            c = c->getParent();
        } while (c != 0);
    }
    int size = 0;
    int maxAlign = 1;
    u32 baseAlign = data[0];
    for (int k = 0; k < arr.m_size; ++k)
    {
        hkClass* c = arr.m_data[k];
        for (int i = 0; i < c->getNumInterfaces(); ++i)
        {
            size = nextMultipleOf((int)baseAlign, size);
            size += (int)baseAlign;
            if ((int)baseAlign > maxAlign)
                maxAlign = (int)baseAlign;
        }
        for (int i = 0; i < c->getNumDeclaredMembers(); ++i)
        {
            hkClassMember* m = c->getDeclaredMember(i);
            if (size == 0 && k != 0 && data[3] == 0)
                size = 1;
            int a = hkStructureLayout_getMemberAlignment(m, m->m_type, (int)data[0]);
            if (isPointerMemberType(m->m_type) || (m->m_type == 0x13 && isPointerMemberType(m->m_subtype)))
                a = (int)data[0];
            if (a > maxAlign)
                maxAlign = a;
            size = nextMultipleOf(a, size);
            m->m_offset = (u16)size;
            size += hkStructureLayout_getMemberSize(m, data, m->m_type);
        }
        int rounded = size;
        if ((size % maxAlign) != 0)
            rounded = maxAlign - (size % maxAlign) + size;
        c->setSize((u32)(rounded ? rounded : 1));
        if (data[2] == 0)
            size = rounded;
    }
    if ((arr.m_capacity & 0x80000000u) == 0)
    {
        hkThreadMemory_s0112be40* tm = (hkThreadMemory_s0112be40*)TlsGetValue((*(uint32_t*)&g_hkThreadMemoryTlsIndex));
        tm->deallocateChunk(arr.m_data, (arr.m_capacity & 0x3fffffffu) * 4, 0x14);
    }
}

// @ 0x0112c4c0
void hkVtableClassRegistry::registerClass(hkClass* cls, hkPointerMap* map)
{
    int v = map->get(cls);
    if (v > map->m_threshold)
        hkStructureLayout_computeMemberOffsets(cls, (u8*)this, map);
}

struct il2c_vc0_s0112c4f0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int);
};
// @ 0x0112c4f0
void hkVtableClassRegistry::registerList(hkTypeInfo const* const* types,
                                         hkClass const* const* classes)
{
    if (*(int*)((char*)((*(int*)&types))) != 0) {
        int t1007 = (int)classes - (*(int*)&types);
        for (;;) {
            int t1008 = *(int*)((char*)t1007 + (*(int*)&types));
            if (t1008 != 0) {
                ((il2c_vc0_s0112c4f0*)this)->s2(*(int*)((char*)*(int*)((char*)((*(int*)&types))) + 8), t1008);
                int t1016 = *(int*)((char*)((*(int*)&types)) + 4);
                (*(int*)&types) = (int)((*(int*)&types) + 4);
                if (t1016 != 0) {
                    continue;
                }
            }
            break;
        }
    }
}

// @ 0x0112c560
void System::lockVoiceList()
{
    mpMutexA->Lock((u32)g_14a7c44);
}

// @ 0x0112c5a0
u32 audio_cmd_releaseVoices(void* cmd)
{
    u8* n = *(u8**)((char*)cmd + 4);
    while (*(u16*)(n + 0xf0) != 0)
    {
        Voice_s0112be40* v = *(Voice_s0112be40**)*(void**)(n + 0x58);
        v->Release(0);
    }
    u8* q = *(u8**)(n + 0x10);
    if (q != 0)
    {
        do
        {
            Voice_s0112be40* v = (Voice_s0112be40*)(q - 0x1c);
            q = *(u8**)q;
            v->Release(0);
        } while (q != 0);
    }
    return 8;
}

// @ 0x0112c5f0
void System::setValue(u32* v)
{
    *(u32*)mp_a54 = *v;
}

// @ 0x0112c600
void System::Lock()
{
    void* fn = mpLockFn;
    if (fn == 0)
    {
        mpMutexB->Lock((u32)g_14a7c44);
        return;
    }
    ((void (__fastcall*)(System*))fn)(this);
}

// @ 0x0112c620
void System::Unlock()
{
    void* fn = mpUnlockFn;
    if (fn == 0)
    {
        mpMutexB->Unlock();
        return;
    }
    ((void (__fastcall*)(System*))fn)(this);
}

} // namespace s0112be40

// ===================================================================================================
// Slice s0112c640 -- lifted, byte-exact from match/slices/s0112c640/s0112c640.cpp.
// ===================================================================================================
namespace s0112c640 {

extern "C" unsigned char g_014a7c44[];
struct C_00922130 { int FUN_00922130(); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_009222a0 { void FUN_009222a0(unsigned int, unsigned int); };

// @ 0x0112c640
extern "C" bool __fastcall FUN_0112c640(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int v_l48[12];
    int t1008;
    int t1012;
    int t1013;
    bool t1014;
    int t1018;
    bool t1023;
    t1003 = (int)((self));
    t1004 = (int)(&v_l48);
    ((C_009222a0*)(t1004))->FUN_009222a0((unsigned int)((int)0), (unsigned int)((int)1));
    t1008 = (int)(&v_l48);
    ((C_009221b0*)(t1008))->FUN_009221b0((unsigned int)((int)g_014a7c44));
    t1012 = (*(int*)((char*)(t1003) + 224));
    t1013 = (int)(&v_l48);
    t1014 = ((unsigned int)(t1012) > (unsigned int)((int)(a4)));
    ((C_00922270*)(t1013))->FUN_00922270();
    t1018 = (int)(&v_l48);
    ((C_00922130*)(t1018))->FUN_00922130();
    t1023 = t1014;
    return t1023;
}

} // namespace s0112c640

// ===================================================================================================
// Slice s0112da30 -- lifted, byte-exact from match/slices/s0112da30/s0112da30.cpp.
// ===================================================================================================
namespace s0112da30 {

struct C_01133c90 { int FUN_01133c90(); };

// @ 0x0112da30
extern "C" void __fastcall FUN_0112da30(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    t1003 = (int)((self));
    t1004 = (int)(2);
    do {
        t1005 = t1003;
        ((C_01133c90*)(t1005))->FUN_01133c90();
        t1003 = (int)(t1003 + (int)28);
        t1004 = (int)(t1004 - (int)1);
    } while (t1004 != (int)0);
    return;
}

} // namespace s0112da30

// ===================================================================================================
// Slice s0112da60 -- lifted, byte-exact from match/slices/s0112da60/s0112da60.cpp.
// ===================================================================================================
namespace s0112da60 {

} struct Collection_s01133a80 { void FreeBlocks(); }; namespace s0112da60 { using ::Collection_s01133a80;
struct C_01133e30 { void FUN_01133e30(); };

// @ 0x0112da60
extern "C" void __fastcall FUN_0112da60(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    t1003 = (int)((self));
    t1004 = (int)(2);
    do {
        t1005 = t1003;
        ((C_01133e30*)(t1005))->FUN_01133e30();
        t1009 = t1003;
        ((Collection_s01133a80*)(t1009))->FreeBlocks();
        t1003 = (int)(t1003 + (int)28);
        t1004 = (int)(t1004 - (int)1);
    } while (t1004 != (int)0);
    return;
}

} // namespace s0112da60

// ===================================================================================================
// Slice s0112e380 -- RenderWare audio StreamPool release, moved from
// match/slices/s0112e380/s0112e380.cpp.
// ===================================================================================================
namespace s0112e380 {

namespace rw { namespace audio { namespace core {

struct TimerHandle_s0112_ce20;

class TimerManager_s0112_ce20
{
public:
    bool AddTimer(TimerHandle_s0112_ce20* handle, void* handler, void* context, const char* name, int period, unsigned char flags);
};

class System
{
public:
    void FUN_0112c580();
    char m_pad00[0x60];
    TimerManager_s0112_ce20 m_timerManager;
};

struct ListDNode_s0112e380
{
    ListDNode_s0112e380* pnext;
    ListDNode_s0112e380* pprev;
};

struct StreamDesc
{
    char m_pad00[0x0c];
    void (__cdecl* m_lostCallback)(void*);
    void* m_lostContext;
    char m_pad14[6];
    unsigned char m_allocated;
    char m_pad1b[5];
};

struct StreamPool_s0112e380
{
    System* mpSystem;
    StreamDesc* mpStreamDesc;
    char mTimerHandle[0x18];
    char m_pad20[8];
    unsigned char mNumStreams;
    char m_pad29[3];
    ListDNode_s0112e380 mListNode;
};

struct PoolCommand
{
    void* m_function;
    StreamPool_s0112e380* m_pool;
};

extern ListDNode_s0112e380* g_pStreamPoolList;
void StreamPool_ReleaseHandler(StreamPool_s0112e380* pool);

} } }

using namespace rw::audio::core;

// @ 0x0112e380
int FUN_0112e380(PoolCommand* cmd)
{
    StreamPool_s0112e380* pool = cmd->m_pool;
    ListDNode_s0112e380* node = &pool->mListNode;
    if (node == g_pStreamPoolList)
        g_pStreamPoolList = g_pStreamPoolList->pnext;
    if (node->pprev != 0)
        node->pprev->pnext = node->pnext;
    if (node->pnext != 0)
        node->pnext->pprev = node->pprev;
    for (int i = 0; i < (int)pool->mNumStreams; ++i) {
        StreamDesc* d = &pool->mpStreamDesc[i];
        if (d->m_allocated) {
            void (__cdecl* callback)(void*) = d->m_lostCallback;
            callback(d->m_lostContext);
        }
    }
    pool->mpSystem->m_timerManager.AddTimer((TimerHandle_s0112_ce20*)pool->mTimerHandle, (void*)&StreamPool_ReleaseHandler, pool,
                                            "StreamPool Release", 1, 1);
    pool->mpSystem->FUN_0112c580();
    return 8;
}

} // namespace s0112e380

// ===================================================================================================
// Slice s0112e9a0 -- lifted, byte-exact from match/slices/s0112e9a0/s0112e9a0.cpp.
// ===================================================================================================
namespace s0112e9a0 {

extern void RW_11e0744();

// @ 0x0112e9a0
void FUN_0112e9a0() { RW_11e0744(); }

} // namespace s0112e9a0

// ===================================================================================================
// Slice s0112ce20 -- RenderWare audio TimerManager, moved from
// match/slices/s0112ce20/s0112ce20.cpp.
// ===================================================================================================
namespace s0112ce20 {


class Collection_s0112ce20
{
public:
    struct Node {
        Node* mpNext;
        Node* mpPrev;
        void** mppOwner;
    };
    void* mpBlockHead;
    void* mpBlockTail;
    int   miBlockCount;
    Node* mpFreeHead;
    Node* mpUsedHead;
    int   mSize;
    int   mCapacity;

    Node* GetUsedHead();
    Node* UnlinkUsed(void** owner);
    void RemoveNode(void** owner);
    void RemoveUsedNode(Node* node);
    void Defragment();
    Collection_s0112ce20* Release();
};

class TimerHandle_s0112ce20
{ public:
    void* mpItemHandleNode;
    void* mpCallback;
    void* mpContext;
    const char* mpName;
    unsigned int mCpuTicks;
    unsigned char mStage;
    unsigned char mTimerVisibility;
};

class TimerManager_s0112ce20
{ public:
    Collection_s0112ce20 maCollections[2];
    float mfCallbackTime;
    TimerHandle_s0112ce20* mpCurrentHandle;
    int miCurrentCollection;
    Collection_s0112ce20::Node* mpDeferredRemoveNode;

    bool AddTimer(TimerHandle_s0112ce20* handle, void* callback, void* context, const char* name,
                  int collectionIndex, unsigned char visibility);
    void RemoveTimer(TimerHandle_s0112ce20* handle);
    void ExecuteTimers(int collectionIndex);
    void Defragment();
    void Release();
};

// @ 0x0112d940
void TimerManager_s0112ce20::RemoveTimer(TimerHandle_s0112ce20* handle)
{
    if (handle == mpCurrentHandle)
    {
        miCurrentCollection = handle->mStage;
        mpDeferredRemoveNode = maCollections[handle->mStage].UnlinkUsed(&handle->mpItemHandleNode);
    }
    else
    {
        if (handle->mStage != 3)
            maCollections[handle->mStage].RemoveNode(&handle->mpItemHandleNode);
    }
    handle->mStage = 3;
    handle->mCpuTicks = 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x0112d9b0
void TimerManager_s0112ce20::ExecuteTimers(int collectionIndex)
{
    Collection_s0112ce20::Node* node = maCollections[collectionIndex].GetUsedHead();
    while (node)
    {
        // The barrier keeps retail's null test: without it cl folds p ? p : 0.
        TimerHandle_s0112ce20* handle =
            node->mppOwner ? (_ReadWriteBarrier(), (TimerHandle_s0112ce20*)node->mppOwner) : 0;
        mpDeferredRemoveNode = 0;
        mpCurrentHandle = handle;
        typedef void (*TimerCallback)(void* context, float time);
        ((TimerCallback)handle->mpCallback)(handle->mpContext, mfCallbackTime);
        Collection_s0112ce20::Node* deferred = mpDeferredRemoveNode;
        mpCurrentHandle = 0;
        node = node->mpNext;
        if (!deferred)
        {
            handle->mCpuTicks = 0;
        }
        else
        {
            maCollections[miCurrentCollection].RemoveUsedNode(deferred);
            mpDeferredRemoveNode = 0;
        }
    }
}

} // namespace s0112ce20

// rw::audio::core::TimerManager's constructor, with the member constructors it inlines.
__forceinline rw::audio::core::ListQueue::ListQueue() : phead(0), ptail(0), entries(0) {}
__forceinline rw::audio::core::ListDStack::ListDStack() : phead(0) {}
__forceinline rw::audio::core::Collection::Collection() : mSize(0), mCapacity(0) {}

// @ 0x0112da90
rw::audio::core::TimerManager::TimerManager()
{
    mTimerPeriod = -1.0f;
    mpDeferredRemovalNode = 0;
}

// Globals this file owns
namespace s0112be40 {
hkClass g_0171e714;   // 0x0171e714
}

// ===================================================================================================
// The stand-in methods above are the functions other files define; each forwards to that definition.
// ===================================================================================================

typedef ::hkPointerMapBase<unsigned long> hkPointerMapK;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
class hkClassMember
{
public:
    int getCstyleArraySize() const;   // 0x01080cd0
    int getSizeInBytes() const;       // 0x01080ce0
    int getAlignment() const;         // 0x01080db0
};
class hkClass
{
public:
    int getNumMembers() const;                                      // 0x01080330
    const ::hkClassMember& getMember(int i) const;                    // 0x01080350
    const ::hkClassMember* getMemberByName(const char* name) const;   // 0x010803c0
};
class hkTransform_s00b6_5b10;
class hkRotation_s010a6b50;
class hkVector4_s00b6_5b10
{
public:
    void setTransformedPos(const ::hkTransform_s00b6_5b10& t, const ::hkVector4_s00b6_5b10& p);        // 0x01081360
    void setRotatedInverseDir(const ::hkRotation_s010a6b50& r, const ::hkVector4_s00b6_5b10& v);       // 0x01081440
    void setRotatedDir(const ::hkRotation_s010a6b50& r, const ::hkVector4_s00b6_5b10& v);              // 0x010814a0
};
class hkRotation_s01209f50 { public: void set(const ::hkQuaternionOps& q); };
class hkQuaternion_s01127ee0 { public: void setMulInverse(const ::hkQuaternionOps& a, const ::hkQuaternionOps& b); };
struct hkEntityListener;
class hkEntity_s0108_8960 { public: void activate(); void removeEntityListener(hkEntityListener* l); };
class hkVector4_c140;
class hkRigidBody_c140 { public: void getPointVelocity(const hkVector4_c140& p, hkVector4_c140& out) const; };
struct hkVector4_s00ae_f610;
class hkRigidBody_s00ae_f610 { public: void setPositionAndRotation(const hkVector4_s00ae_f610& p, const hkVector4_s00ae_f610& r); };
class hkRigidMotion_s0108_7b00 { public: float getMass() const; };
class hkVector4;
class hkCollideTriangleUtil_s0110_5630
{
public:
    static void calcBarycentricCoordinates(const hkVector4& a, const hkVector4& b, const hkVector4& c, const hkVector4& d, float* out);
};
bool __fastcall FUN_01133c90(rw::audio::core::Collection* c);
namespace s011249c0 { __forceinline void hkThreadMemory_s011249c0::deallocateChunk(void* p, int numBytes, int memoryClass)
{ reinterpret_cast<::hkThreadMemory*>(this)->deallocateChunk(p, numBytes, memoryClass); }
}
namespace s01126100 { __forceinline void hkThreadMemory_s01126100::deallocateChunk(void* p, int nbytes, int memClass)
{ reinterpret_cast<::hkThreadMemory*>(this)->deallocateChunk(p, nbytes, memClass); }
}
namespace s01126f80 { __forceinline void hkThreadMemory_s01126f80::deallocateChunk(void* p, int nbytes, int memClass)
{ reinterpret_cast<::hkThreadMemory*>(this)->deallocateChunk(p, nbytes, memClass); }
}
namespace s01127ee0 { __forceinline void hkThreadMemory_s01127ee0::deallocateChunk(void* p, int size, int memClass)
{ reinterpret_cast<::hkThreadMemory*>(this)->deallocateChunk(p, size, memClass); }
}
namespace s01129d50 { __forceinline void hkThreadMemory_s01129d50::deallocateChunk(void* a, int b, int c)
{ reinterpret_cast<::hkThreadMemory*>(this)->deallocateChunk(a, b, c); }
}
namespace s0112adf0 { __forceinline void hkThreadMemory_s0112adf0::deallocateChunk(void* p, int nbytes, int memClass)
{ reinterpret_cast<::hkThreadMemory*>(this)->deallocateChunk(p, nbytes, memClass); }
}
namespace s0112be40 { __forceinline void hkThreadMemory_s0112be40::deallocateChunk(void* ptr, u32 size, int align)
{ reinterpret_cast<::hkThreadMemory*>(this)->deallocateChunk(ptr, (int)size, align); }
}
namespace s0112adf0 { __forceinline hkPointerMapBase::hkPointerMapBase()
{ reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->hkPointerMapK::hkPointerMapBase(); }
}
namespace s0112adf0 { __forceinline hkPointerMapBase::~hkPointerMapBase()
{ reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->~hkPointerMapBase(); }
}
namespace s0112adf0 { __forceinline void hkPointerMapBase::insert(hkUlong32 key, hkUlong32 value)
{ reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->insert(key, value); }
}
namespace s0112adf0 { __forceinline hkUlong32 hkPointerMapBase::getWithDefault(hkUlong32 key, hkUlong32 def) const
{ return reinterpret_cast<const ::hkPointerMapBase<unsigned long>*>(this)->getWithDefault(key, def); }
}
namespace s0112be40 { __forceinline int hkPointerMap::get(hkClass* c)
{ return reinterpret_cast<int>(reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->findKey(reinterpret_cast<unsigned long>(c))); }
}
namespace s0112be40 { __forceinline void hkPointerMap::insert(hkClass* c, int value)
{ reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->insert(reinterpret_cast<unsigned long>(c), value); }
}
namespace s0112bbf0 { __forceinline void C_0107de50::FUN_0107de50()
{ reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->~hkPointerMapBase(); }
}
namespace s0112b680 { __forceinline void C_0107de50::FUN_0107de50()
{ reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->~hkPointerMapBase(); }
}
namespace s0112b620 { __forceinline int C_0107de70::FUN_0107de70(unsigned int k, unsigned int v)
{ reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->insert(k, v); return 0; }
}
namespace s0112b620 { __forceinline int C_0107e540::FUN_0107e540(unsigned int k, unsigned int d)
{ return reinterpret_cast<::hkPointerMapBase<unsigned long>*>(this)->getWithDefault(k, d); }
}
namespace s0112b680 { __forceinline void C_0112b050::FUN_0112b050()
{ reinterpret_cast<s0112adf0::hkPointerMultiMap*>(this)->destruct(); }
}
namespace s0112be40 { __forceinline int hkClass::getNumMembers()
{ return reinterpret_cast<const ::hkClass*>(this)->getNumMembers(); }
}
namespace s0112be40 { __forceinline hkClassMember* hkClass::getMember(int i)
{ return (hkClassMember*)&reinterpret_cast<const ::hkClass*>(this)->getMember(i); }
}
namespace s0112be40 { __forceinline hkClassMember* hkClass::getMemberByName(const char* name)
{ return (hkClassMember*)reinterpret_cast<const ::hkClass*>(this)->getMemberByName(name); }
}
namespace s0112be40 { __forceinline u32 hkClassMember::getCstyleArraySize()
{ return reinterpret_cast<const ::hkClassMember*>(this)->getCstyleArraySize(); }
}
namespace s0112be40 { __forceinline u32 hkClassMember::getAlignment()
{ return reinterpret_cast<const ::hkClassMember*>(this)->getAlignment(); }
}
namespace s0112be40 { __forceinline int hkClassMember::getSizeInBytes() const
{ return reinterpret_cast<const ::hkClassMember*>(this)->getSizeInBytes(); }
}
namespace s0112be40 { __forceinline hkOstream_s0112be40& hkOstream_s0112be40::operator<<(const char* text)
{ return *reinterpret_cast<hkOstream_s0112be40*>(&(*reinterpret_cast<::hkOstream_s0107*>(this) << text)); }
}
namespace s0112be40 { __forceinline void Mutex_s0112be40::Lock(u32 id)
{ reinterpret_cast<EA::Thread::Mutex*>(this)->Lock(*reinterpret_cast<const unsigned int*>(id)); }
}
namespace s0112be40 { __forceinline void Mutex_s0112be40::Unlock()
{ reinterpret_cast<EA::Thread::Mutex*>(this)->Unlock(); }
}
namespace s0112c640 { __forceinline void C_009221b0::FUN_009221b0(unsigned int timeout)
{ reinterpret_cast<EA::Thread::Mutex*>(this)->Lock(*reinterpret_cast<const unsigned int*>(timeout)); }
}
namespace s0112c640 { __forceinline void C_00922270::FUN_00922270()
{ reinterpret_cast<EA::Thread::Mutex*>(this)->Unlock(); }
}
namespace s0112c640 { __forceinline int C_00922130::FUN_00922130()
{ reinterpret_cast<EA::Thread::Mutex*>(this)->~Mutex(); return 0; }
}
namespace s0112da30 { __forceinline int C_01133c90::FUN_01133c90()
{ return ::FUN_01133c90(reinterpret_cast<rw::audio::core::Collection*>(this)); }
}
namespace s0112da60 { __forceinline void C_01133e30::FUN_01133e30()
{ reinterpret_cast<rw::audio::core::Collection*>(this)->Clear(); }
}
namespace s011249c0 { __forceinline void hkVector4_s011249c0::setTransformedPos(const hkTransform_s011249c0& t, const hkVector4_s011249c0& p)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setTransformedPos(*reinterpret_cast<const ::hkTransform_s00b6_5b10*>(&t), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&p)); }
}
namespace s01126f80 { __forceinline void hkVector4_s01126f80::setTransformedPos(const hkTransform_s01126f80& t, const hkVector4_s01126f80& p)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setTransformedPos(*reinterpret_cast<const ::hkTransform_s00b6_5b10*>(&t), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&p)); }
}
namespace s01127ee0 { __forceinline void hkVector4_s01126f80::setTransformedPos(const hkTransform_s01127ee0& t, const hkVector4_s01126f80& p)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setTransformedPos(*reinterpret_cast<const ::hkTransform_s00b6_5b10*>(&t), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&p)); }
}
namespace s01129d50 { __forceinline void hkVector4_s01129d50::setTransformedPos(const hkTransform_s01129d50& t, const hkVector4_s01129d50& p)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setTransformedPos(*reinterpret_cast<const ::hkTransform_s00b6_5b10*>(&t), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&p)); }
}
namespace s0111ffc0 { __forceinline void hkVector4_s0112::setRotatedInverseDir(const hkVector4_s0112* dir, const void* rot)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setRotatedInverseDir(*reinterpret_cast<const ::hkRotation_s010a6b50*>(dir), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(rot)); }
}
namespace s01126100 { __forceinline void hkVector4_s01126100::setRotatedDir(const hkRotation_s01209f50& r, const hkVector4_s01126100& v)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setRotatedDir(*reinterpret_cast<const ::hkRotation_s010a6b50*>(&r), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&v)); }
}
namespace s01126f80 { __forceinline void hkVector4_s01126f80::setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s01126f80& v)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setRotatedDir(*reinterpret_cast<const ::hkRotation_s010a6b50*>(&r), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&v)); }
}
namespace s01126f80 { __forceinline void hkRotation_s010a6b50::setCrossSkewSymmetric(const hkVector4_s01126f80& v)
{ reinterpret_cast<::hkInertiaMatrix*>(this)->setCrossSkewSymmetric(*reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&v)); }
}
namespace s01126f80 { __forceinline hkResult hkRotation_s010a6b50::invert(hkReal epsilon)
{ return (hkResult)(int)reinterpret_cast<::hkInertiaMatrix*>(this)->invert(epsilon); }
}
namespace s01126f80 { __forceinline void hkRotation_s010a6b50::sub(const hkRotation_s010a6b50& m)
{ reinterpret_cast<::hkInertiaMatrix*>(this)->sub(*reinterpret_cast<const ::hkInertiaMatrix*>(&m)); }
}
namespace s01126f80 { __forceinline void hkRotation_s010a6b50::mul(hkReal s)
{ reinterpret_cast<::hkInertiaMatrix*>(this)->mul(s); }
}
namespace s011249c0 { __forceinline void hkMatrix3_s0112::add(const hkMatrix3_s0112& m)
{ reinterpret_cast<::hkInertiaMatrix*>(this)->add(*reinterpret_cast<const ::hkInertiaMatrix*>(&m)); }
}
namespace s011249c0 { __forceinline void hkMatrix3_s0112::changeBasis(const hkRotation_s011249c0& r)
{ reinterpret_cast<::hkInertiaMatrix*>(this)->changeBasis(*reinterpret_cast<const ::hkRotation_s010a6b50*>(&r)); }
}
namespace s01127ee0 { __forceinline void hkQuaternion_s01127ee0::normalize()
{ reinterpret_cast<::hkQuaternionOps*>(this)->normalize(); }
}
namespace s01127ee0 { __forceinline void hkQuaternion_s01127ee0::setMulInverse(const hkQuaternion_s01127ee0& q0, const hkQuaternion_s01127ee0& q1)
{ reinterpret_cast<::hkQuaternion_s01127ee0*>(this)->setMulInverse(*reinterpret_cast<const ::hkQuaternionOps*>(&q0), *reinterpret_cast<const ::hkQuaternionOps*>(&q1)); }
}
namespace s01127ee0 { __forceinline void hkQuaternion_s01127ee0::getAxis(hkVector4_s01126f80& axis) const
{ reinterpret_cast<const s01126f80::hkQuaternion_s01209f50*>(this)->getAxis(*reinterpret_cast<s01126f80::hkVector4_s01126f80*>(&axis)); }
}
namespace s01126100 { __forceinline void hkRotation_s01209f50::set(const hkQuaternionOps& q)
{ reinterpret_cast<::hkRotation_s01209f50*>(this)->set(q); }
}
__forceinline void hkAction_s0120ae50::activate()
{ reinterpret_cast<::hkEntity_s0108_8960*>(this)->activate(); }
namespace s01129d50 { __forceinline void hkEntity_s01129d50::activate()
{ reinterpret_cast<::hkEntity_s0108_8960*>(this)->activate(); }
}
namespace s01127ee0 { __forceinline void hkRigidBody_s01127ee0::activate()
{ reinterpret_cast<::hkEntity_s0108_8960*>(this)->activate(); }
}
namespace s01129d50 { __forceinline void hkEntity_s01129d50::removeEntityListener(hkEntityListener_s01129d50* l)
{ reinterpret_cast<::hkEntity_s0108_8960*>(this)->removeEntityListener(reinterpret_cast<::hkEntityListener*>(l)); }
}
__forceinline void hkAction_s0120ae50::getPointVelocity(const s01126f80::hkVector4_s01126f80& p, s01126f80::hkVector4_s01126f80& out) const
{ reinterpret_cast<const ::hkRigidBody_c140*>(this)->getPointVelocity(*reinterpret_cast<const ::hkVector4_c140*>(&p), *reinterpret_cast<::hkVector4_c140*>(&out)); }
namespace s01127ee0 { __forceinline void hkRigidBody_s01127ee0::getPointVelocity(const hkVector4_s01126f80& p, hkVector4_s01126f80& out) const
{ reinterpret_cast<const ::hkRigidBody_c140*>(this)->getPointVelocity(*reinterpret_cast<const ::hkVector4_c140*>(&p), *reinterpret_cast<::hkVector4_c140*>(&out)); }
}
namespace s01127ee0 { __forceinline void hkRigidBody_s01127ee0::setPositionAndRotation(const hkVector4_s01126f80& p, const hkQuaternion_s01127ee0& r)
{ reinterpret_cast<::hkRigidBody_s00ae_f610*>(this)->setPositionAndRotation(*reinterpret_cast<const ::hkVector4_s00ae_f610*>(&p), *reinterpret_cast<const ::hkVector4_s00ae_f610*>(&r)); }
}
namespace s01126f80 { __forceinline hkReal hkRigidMotion::getMass() const
{ return reinterpret_cast<const ::hkRigidMotion_s0108_7b00*>(this)->getMass(); }
}
namespace s01120f40 { __forceinline void FUN_01105630(const hkVector4_s0112& p, const hkVector4_s0112& a, const hkVector4_s0112& b, const hkVector4_s0112& c, float* out)
{ ::hkCollideTriangleUtil_s0110_5630::calcBarycentricCoordinates(*reinterpret_cast<const ::hkVector4*>(&p), *reinterpret_cast<const ::hkVector4*>(&a), *reinterpret_cast<const ::hkVector4*>(&b), *reinterpret_cast<const ::hkVector4*>(&c), out); }
}
namespace s0111ffc0 { __forceinline void hkCollideTriangleUtil_calcBarycentric(const hkVector4_s0112& p, const hkVector4_s0112& a, const hkVector4_s0112& b, const hkVector4_s0112& c, float* out)
{ ::hkCollideTriangleUtil_s0110_5630::calcBarycentricCoordinates(*reinterpret_cast<const ::hkVector4*>(&p), *reinterpret_cast<const ::hkVector4*>(&a), *reinterpret_cast<const ::hkVector4*>(&b), *reinterpret_cast<const ::hkVector4*>(&c), out); }
}
namespace s01120f40 { __forceinline void* hkWingedEdge::findTriangleOnNearestPlane()
{ return reinterpret_cast<s0111ffc0::hkWingedEdge*>(this)->findTriangleOnNearestPlane(); }
}
namespace s01120f40 { __forceinline void hkWingedEdge::initializeWithTetrahedron(hkVector4_s0112* a, hkVector4_s0112* b, hkVector4_s0112* w)
{ reinterpret_cast<s0111ffc0::hkWingedEdge*>(this)->initializeWithTetrahedron(a, b, w); }
}
namespace s01120f40 { __forceinline void hkConvexPenetrationUtil::addPointToSimplex(const hkWingedEdgeVertex& v)
{ reinterpret_cast<s0111ffc0::hkConvexPenetrationUtil*>(this)->addPointToSimplex(*reinterpret_cast<s0111ffc0::hkWingedEdgeVertex*>(const_cast<hkWingedEdgeVertex*>(&v))); }
}
namespace s01120f40 { __forceinline int hkConvexPenetrationUtil::tryToExpandPolytope(hkWingedEdge* edge, void* tri, const hkWingedEdgeVertex& v, int* status)
{ return reinterpret_cast<s0111ffc0::hkConvexPenetrationUtil*>(this)->tryToExpandPolytope(*reinterpret_cast<s0111ffc0::hkWingedEdge*>(edge), (s0111ffc0::hkWingedEdgeTriangle*)tri, reinterpret_cast<s0111ffc0::hkWingedEdgeVertex*>(const_cast<hkWingedEdgeVertex*>(&v)), *status); }
}
namespace s01120f40 { __forceinline void hkConvexPenetrationUtil::convertResultToFeature(hkWingedEdge* edge, void* tri, hkGskOut* out)
{ reinterpret_cast<s0111ffc0::hkConvexPenetrationUtil*>(this)->convertResultToFeature(*reinterpret_cast<s0111ffc0::hkWingedEdge*>(edge), (s0111ffc0::hkWingedEdgeTriangle*)tri, *reinterpret_cast<s0111ffc0::hkGskOut*>(out)); }
}
namespace s01120f40 { __forceinline void hkConvexPenetrationUtil::randomVector(int seed, float lo, float hi, hkVector4_s0112* out)
{ s0111ffc0::hkConvexPenetrationUtil::randomVector(seed, lo, hi, *reinterpret_cast<s0111ffc0::hkVector4_s0112*>(out)); }
}
namespace s0111ffc0 { __forceinline hkWingedEdgeTriangle* hkWingedEdge::findTriangleNearestOrigin(hkWingedEdgeTriangle* tri)
{ return (hkWingedEdgeTriangle*)reinterpret_cast<s01122d50::hkWingedEdge*>(this)->findTriangleNearestOrigin((s01122d50::hkWingedEdge::Triangle*)tri); }
}
namespace s0111ffc0 { __forceinline int hkWingedEdge::addVertex(hkWingedEdgeTriangle* tri, hkWingedEdgeVertex* v, int* a, void** b)
{ return reinterpret_cast<s01122d50::hkWingedEdge*>(this)->addVertex((s01122d50::hkWingedEdge::Triangle*)tri, *reinterpret_cast<const s01122d50::hkVector4_s0112*>(v), *a, *reinterpret_cast<s01122d50::hkWingedEdge::Edge**>(b)); }
}
namespace s0111ffc0 { __forceinline void hkWingedEdge::addTetrahedron()
{ reinterpret_cast<s01122d50::hkWingedEdge*>(this)->addTetrahedron(); }
}
namespace s01126f80 { __forceinline hkResult __cdecl hkInertiaTensorComputer::computeSphereVolumeMassProperties(hkReal radius, hkReal mass, hkMassProperties& result)
{ return (hkResult)(int)s01123850_inertia::hkInertiaTensorComputer_s0112::computeSphereVolumeMassProperties(radius, mass, *reinterpret_cast<s01123850_inertia::hkMassProperties_s0112*>(&result)); }
}
namespace s01126f80 { __forceinline hkResult __cdecl hkInertiaTensorComputer::computeBoxVolumeMassProperties(const hkVector4_s01126f80& halfExtents, hkReal mass, hkMassProperties& result)
{ return (hkResult)(int)s01123850_inertia::hkInertiaTensorComputer_s0112::computeBoxVolumeMassProperties(*reinterpret_cast<const s01123850_inertia::hkVector4_s0112*>(&halfExtents), mass, *reinterpret_cast<s01123850_inertia::hkMassProperties_s0112*>(&result)); }
}
namespace s01126100 { __forceinline void __cdecl hkInertiaTensorComputer::shiftInertiaToCom(hkVector4_s01126100& shift, const hkReal& mass, hkInertiaMatrix& inertia)
{ s01123850_inertia::hkInertiaTensorComputer_s0112::shiftInertiaToCom(*reinterpret_cast<s01123850_inertia::hkVector4_s0112*>(&shift), mass, *reinterpret_cast<s01123850_inertia::hkMatrix3_s0112*>(&inertia)); }
}
namespace s011249c0 { __forceinline void hkInertiaTensorComputer::shiftInertiaFromCom(hkVector4_s011249c0& shift, hkReal mass, hkMatrix3_s0112& inertia)
{ s01123850_inertia::hkInertiaTensorComputer_s0112::shiftInertiaFromCom(*reinterpret_cast<s01123850_inertia::hkVector4_s0112*>(&shift), mass, *reinterpret_cast<s01123850_inertia::hkMatrix3_s0112*>(&inertia)); }
}
namespace s01126100 { __forceinline hkResult __cdecl hkInertiaTensorComputer::combineMassProperties(const hkArray<hkMassElement>& elements, hkMassProperties& result)
{ return (hkResult)(int)s011249c0::hkInertiaTensorComputer::combineMassProperties(*reinterpret_cast<const s011249c0::hkArray<s011249c0::hkMassElement>*>(&elements), *reinterpret_cast<s011249c0::hkMassProperties*>(&result)); }
}
namespace s01126f80 { __forceinline hkResult __cdecl hkInertiaTensorComputer::combineMassProperties(const hkArray<hkMassElement>& elements, hkMassProperties& result)
{ return (hkResult)(int)s011249c0::hkInertiaTensorComputer::combineMassProperties(*reinterpret_cast<const s011249c0::hkArray<s011249c0::hkMassElement>*>(&elements), *reinterpret_cast<s011249c0::hkMassProperties*>(&result)); }
}
namespace s0112adf0 { __forceinline hkResult hkBinaryPackfileReader::fixupGlobalReferences()
{ return (hkResult)(int)reinterpret_cast<s01129d50::hkBinaryPackfileReader*>(this)->fixupGlobalReferences(); }
}
namespace s0112adf0 { __forceinline hkResult hkBinaryPackfileReader::loadFileHeader(hkStreamReader* reader, hkPackfileHeader* dst)
{ return (hkResult)(int)reinterpret_cast<s01129d50::hkBinaryPackfileReader*>(this)->loadFileHeader(reinterpret_cast<s01129d50::hkStreamReader*>(reader), reinterpret_cast<s01129d50::hkPackfileHeader*>(dst)); }
}
namespace s0112adf0 { __forceinline void hkVtableClassRegistry::registerList(const hkTypeInfo* const* infos, const hkClass* const* classes)
{ reinterpret_cast<s0112be40::hkVtableClassRegistry*>(this)->registerList(reinterpret_cast<s0112be40::hkTypeInfo const* const*>(infos), reinterpret_cast<s0112be40::hkClass const* const*>(classes)); }
}
namespace s01120710 { __forceinline double C_01120470::FUN_01120470(unsigned int leaf)
{ return reinterpret_cast<s0111ffc0::hkMoppCompilerSettingsBlock*>(this)->costRange(reinterpret_cast<s0111ffc0::MoppChainLeaf*>(leaf)); }
}
namespace s01120710 { __forceinline double C_011204d0::FUN_011204d0(unsigned int leaf)
{ return reinterpret_cast<s0111ffc0::hkMoppCompilerSettingsBlock*>(this)->costSpanA(reinterpret_cast<s0111ffc0::MoppChainLeaf*>(leaf)); }
}
namespace s01120710 { __forceinline double C_01120570::FUN_01120570(unsigned int leaf)
{ return reinterpret_cast<s0111ffc0::hkMoppCompilerSettingsBlock*>(this)->costSpanB(reinterpret_cast<s0111ffc0::MoppChainLeaf*>(leaf)); }
}
namespace s01129d50 { __forceinline void hkVector4_s01129d50::setRotatedInverseDir(const hkRotation_s01129d50& r, const hkVector4_s01129d50& v)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setRotatedInverseDir(*reinterpret_cast<const ::hkRotation_s010a6b50*>(&r), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&v)); }
}
namespace s01129d50 { __forceinline void hkVector4_s01129d50::setRotatedDir(const hkRotation_s01129d50& r, const hkVector4_s01129d50& v)
{ reinterpret_cast<::hkVector4_s00b6_5b10*>(this)->setRotatedDir(*reinterpret_cast<const ::hkRotation_s010a6b50*>(&r), *reinterpret_cast<const ::hkVector4_s00b6_5b10*>(&v)); }
}
