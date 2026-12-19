// Slice s0111ffc0: Havok 3.1.0 (VC .NET 2003, /vc71) — the MOPP compiler core
// (MoppCompiler::buildNode 0x0111ffc0 + MoppCompiler::compile 0x011202d0), the seven per-primitive
// cost helpers (0x01120460..0x01120710), hkWingedEdge::findTriangleOnNearestPlane (0x01120770),
// the winged-edge tetrahedron init (0x01120850) and the hkConvexPenetrationUtil polytope-expansion
// group (0x01120a00..0x01120eb0).
//
// NAMING NOTE: the MOPP-compiler functions (0x0111ffc0 / 0x011202d0) and the seven cost helpers
// (0x01120460..0x01120710) have no symbols in symbols/havok_names.txt; their class/member names below
// are coined from the shapes they compute. The four hkWingedEdge / hkConvexPenetrationUtil functions
// carry their real Havok names.
//
// X87-PRECISION: several helpers keep a value unrounded on the FPU stack across statement boundaries.
// Those points are marked per function.
#include "s0111ffc0.h"
#include <math.h>
#include <string.h>

// ---------------------------------------------------------------------------------------------------
// Constants (float literals read from the original image)
// ---------------------------------------------------------------------------------------------------
static const float HK_HALF      = 0.5f;          // 0x01471064
static const float HK_ONE       = 1.0f;          // 0x01485720
static const float HK_ZERO      = 0.0f;          // 0x01485378
static const float HK_0_75      = 0.75f;         // 0x01485544
static const float HK_6         = 6.0f;          // 0x0147b9f0
static const float HK_5         = 5.0f;          // 0x01486110
static const float HK_M0_03     = -0.03f;        // 0x0140fed0
static const float HK_1500      = 1500.0f;       // 0x013fec70
static const float HK_3         = 3.0f;          // 0x013eb95c
static const float HK_2_9       = 2.9f;          // 0x014a6120
static const float HK_BIG       = 3.4028202e+37f; // 0x014a6124
static const float HK_RECIP2P31 = 4.656613e-10f; // 0x014a615c

// 0x01103830 fills the six settings floats (1,1,1,1,1,0.5).
static const float HK_SETTINGS_INIT[6] = { 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.5f };

// ===================================================================================================
// MoppCompiler::buildNode  (__thiscall, ret 0x10)
// ===================================================================================================
// Recursively builds a MOPP tree node. A "leaf" node (primList.count == 1) is delegated to
// 0x0111f9e0; otherwise a fresh node is popped off free list A, initialised from its parent, the three
// child shapes registered with container B (or as a range with container B slot 5), and the recursion
// continued into the two children produced by 0x0111fe30.
// @ 0x0111ffc0
MoppChainNode* MoppCompiler::buildNode(MoppChainNode* parent, const int* primList, int side, int depth)
{
    if (primList[1] == 1)
    {
        if (this->m_freeBCount == 0)
            this->m_ifaceA->addShape((void*)this->m_root, (int)this, 0x800);
        // X87/ABI: the call target takes (parent, primList).
        return hkFun_0111f9e0(parent, primList);
    }

    if (this->m_freeACount == 0)
        this->m_ifaceA->addShape((void*)this->m_root, (int)this, 0x800);

    MoppChainNode* node = this->m_freeA;
    this->m_freeA = node->m_parent;
    this->m_freeACount -= 1;
    hkFun_0111efb0(node);

    node->m_pad4[0] = 0;
    node->m_fc4 = 1.0e6f;                       // 0x49742400
    node->m_fbc = 1.0e10f;                      // 0x501502f9
    node->m_first = 0;
    node->m_last = 0;
    node->m_primCount = primList[1];
    node->m_parent = parent;

    if (parent == 0)
    {
        this->m_root = node;
    }
    else
    {
        if (side == 0)
            parent->m_first = node;
        else
            parent->m_last = node;
        node->m_copies[0] = ((uint32_t*)parent)[3];
        node->m_copies[1] = ((uint32_t*)parent)[4];
        node->m_copies[2] = ((uint32_t*)parent)[5];
        node->m_copies[3] = ((uint32_t*)parent)[6];
        node->m_copies[4] = ((uint32_t*)parent)[7];
        node->m_copies[5] = ((uint32_t*)parent)[8];
    }

    int childIdx[3];
    float faceDist[3];
    // X87-PRECISION: 0x0111f4c0 returns three ints and three floats (two by pointer).
    hkFun_0111f4c0(parent, childIdx, faceDist);

    for (int i = 0; i < 3; ++i)
    {
        int entry = childIdx[i] * 0x20;
        float* e = (float*)(this->m_entries + entry);
        if (node->m_fc4 > faceDist[i] + e[4])
        {
            for (int j = i; j < 3; ++j)
            {
                int e2 = childIdx[j] * 0x20;
                this->m_ifaceB->addShapeRange((void*)(this->m_entries + e2), primList[0], primList[1],
                                              (int*)((char*)node + 0xc + childIdx[j] * 8),
                                              (int*)((char*)node + 0x10 + childIdx[j] * 8));
            }
            break;
        }

        int* slot = (int*)((char*)node + 0xc + childIdx[i] * 8);
        this->m_ifaceB->addShape((void*)(this->m_entries + entry), primList[0], primList[1],
                                 slot, slot + 1);

        if (primList[1] > 1)
            hkFun_0111faa0(primList[0], 0, primList[1] - 1, 0);

        hkFun_0111f670(node, (void*)(this->m_entries + entry), primList, slot, depth);
    }

    if (this->m_numEntries > 3)
    {
        int k = 3;
        int off = 0x60;
        do
        {
            if (node->m_fc4 <= *(float*)(this->m_entries + off + 0x10))
                break;
            this->m_ifaceB->addShape((void*)(this->m_entries + off), primList[0], primList[1],
                                     childIdx, &childIdx[1]);
            if (primList[1] > 1)
                hkFun_0111faa0(primList[0], 0, primList[1] - 1, 0);
            hkFun_0111f670(node, (void*)(this->m_entries + off), primList, childIdx, depth);
            ++k;
            off += 0x20;
        } while (k < this->m_numEntries);
    }

    hkFun_0111f400(primList, node);

    if ((void*)node->m_iB8 != (void*)this->m_scratch)
        this->m_ifaceB->addShape((void*)node->m_iB8, primList[0], primList[1], (int*)node, 0);

    // X87/ABI: 0x0111fe30 splits the primitive list for this node into two child lists.
    hkFun_0111fe30(primList, node, depth, &childIdx[0], &childIdx[1]);

    node->m_last = this->buildNode(node, &childIdx[1], 1, depth + 1);
    node->m_first = this->buildNode(node, &childIdx[0], 0, depth + 1);
    return node;
}

// ===================================================================================================
// MoppCompiler::compile  (__thiscall, ret 0x14)
// ===================================================================================================
// Stores the six incoming pointers, initialises the two free lists (A: 0x400 four-node spans of 0xf8
// bytes, B: 0x400 four-node spans of 0xbc bytes), queries the container interfaces for the entry count
// and table, allocates the entry array, then runs one buildNode pass over the whole primitive range.
// @ 0x011202d0
MoppChainNode* MoppCompiler::compile(MoppInterface* ifaceB, int arg2, MoppContainerA* ifaceA,
                                     void* source, uint32_t* arena)
{
    this->m_source = source;
    this->m_ifaceB = ifaceB;
    this->m_i20 = arg2;
    this->m_ifaceA = ifaceA;

    int numChildren = ifaceB->getNumSomething();
    int numPrims = *(int*)((char*)source + 4);
    uint32_t arena0 = arena[0];

    this->m_log2Children = 0;
    if (numChildren != 0)
    {
        int n = numChildren;
        int bits = 0;
        do { n >>= 1; ++bits; } while (n != 0);
        this->m_log2Children = bits;
    }

    this->m_freeA = 0;
    this->m_freeACount = 0;
    uint8_t* spanA = (uint8_t*)arena[1];
    for (int i = 0; i < 0x400; ++i)
    {
        uint8_t* n0 = spanA;
        *(uint32_t*)n0 = (uint32_t)(uintptr_t)this->m_freeA;
        this->m_freeACount += 1;
        *(uint32_t*)(n0 + 0xf8) = (uint32_t)(uintptr_t)n0;
        this->m_freeACount += 1;
        *(uint32_t*)(n0 + 0x1f0) = (uint32_t)(uintptr_t)(n0 + 0xf8);
        this->m_freeACount += 1;
        *(uint32_t*)(n0 + 0x2e8) = (uint32_t)(uintptr_t)(n0 + 0x1f0);
        this->m_freeA = (MoppChainNode*)(n0 + 0x2e8);
        this->m_freeACount += 1;
        spanA += 0x3e0;
    }

    this->m_freeB = 0;
    this->m_freeBCount = 0;
    uint8_t* spanB = (uint8_t*)arena[2];
    for (int i = 0; i < 0x400; ++i)
    {
        uint8_t* n0 = spanB;
        *(uint32_t*)n0 = (uint32_t)(uintptr_t)this->m_freeB;
        this->m_freeBCount += 1;
        *(uint32_t*)(n0 + 0xbc) = (uint32_t)(uintptr_t)n0;
        this->m_freeBCount += 1;
        *(uint32_t*)(n0 + 0x178) = (uint32_t)(uintptr_t)(n0 + 0xbc);
        this->m_freeBCount += 1;
        *(uint32_t*)(n0 + 0x234) = (uint32_t)(uintptr_t)(n0 + 0x178);
        this->m_freeB = (MoppChainNode*)(n0 + 0x234);
        this->m_freeBCount += 1;
        spanB += 0x2f0;
    }

    this->m_numEntries = ifaceA->getNumSomething();
    this->m_entries = (uint8_t*)ifaceA->getData();

    int primCount = *(int*)((char*)this->m_source + 8) + 2;
    hkMemory* mem = hkMemory::s_instance;
    uint8_t* entryArr = (uint8_t*)mem->allocate(primCount * 4, 0x25);

    int listBuf[4];
    this->m_scratch = listBuf;
    listBuf[0] = 0;              // primList[0]
    listBuf[2] = 0;              // (count written below at +4 via count)
    listBuf[1] = primCount;      // primList[1]
    listBuf[3] = 0;

    MoppChainNode* root = this->buildNode(0, listBuf, 0, 0);
    ifaceA->addShape(root, (int)this, 0x2000);

    this->m_scratch = 0;
    mem->deallocate((void*)(uintptr_t)arena0);
    return root;
}

// ===================================================================================================
// Cost helpers (0x01120460 .. 0x01120710) — __thiscall members of hkMoppCompilerSettingsBlock
// ===================================================================================================
// @ 0x01120460  a single shared scalar read out of the leaf's +0x24 object.
float hkMoppCompilerSettingsBlock::costDirect(MoppChainLeaf* leaf)
{
    return *(float*)(leaf->m_i24 + 0x10);
}

// @ 0x01120470  range cost: |i14 - i34| * f1c, boosted away from the low end when i00 < i04.
// X87-PRECISION: the running value stays on the FPU stack; only the final product is rounded.
inline float hkMoppCompilerSettingsBlock::costRange(MoppChainLeaf* leaf)
{
    float v = fabs((float)(leaf->m_i14 - leaf->m_i34));   // fild + fabs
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
    float r = v * v * v * v;      // v^4 (with v pre-squared on the else path)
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
// X87-PRECISION: the penalty constant multiplies straight into the unrounded evalCost result on the
// FPU stack; 011204d0's result is spilled and added last.
float hkMoppCompilerSettingsBlock::costSplitA(MoppChainLeaf* leaf)
{
    // The cost record costSplitInto fills (same slots); retail keeps its 36-byte frame here.
    float rec[9];
    rec[1] = this->costSpanA(leaf);
    float v = this->evalCost(leaf);
    float s = (leaf->m_i2c - leaf->m_i28 < 0x10) ? this->m_f18 * HK_M0_03 : HK_ZERO;
    return (s + v) + rec[1];
}

// @ 0x011206c0  split cost B (a different evaluator shape). X87 order is preserved.
float hkMoppCompilerSettingsBlock::costSplitB(MoppChainLeaf* leaf)
{
    // The cost record costSplitInto fills (same slots); retail keeps its 36-byte frame here.
    float rec[9];
    rec[3] = this->costSpanB(leaf);
    rec[4] = this->costRange(leaf);
    rec[0] = (float)leaf->m_i30 * leaf->m_f1c * this->m_f08 * HK_5;
    rec[5] = (leaf->m_f38 - leaf->m_f20) * leaf->m_f10 * this->m_f0c;
    return (rec[5] + rec[0]) + rec[4] + rec[3];
}

// 0x01120710: not byte-exact; the byte-exact version is the lifted one in match/slices/s01120710/s01120710.cpp  fills an 8-float record: [0]=t2, [1]=011204d0, [3]=01120570, [4]=01120470,
// [5]=t1, [6]=leaf->m_f08, [7]=leaf->m_f0c.  (thiscall, ret 8)
void hkMoppCompilerSettingsBlock::costSplitInto(MoppChainLeaf* leaf, float* out)
{
    hkMoppCompilerSettingsBlock* p = this;
    out[1] = p->costSpanA(leaf);
    out[3] = p->costSpanB(leaf);
    out[4] = p->costRange(leaf);
    out[0] = (float)leaf->m_i30 * leaf->m_f1c * p->m_f08 * HK_5;
    out[5] = (leaf->m_f38 - leaf->m_f20) * leaf->m_f10 * p->m_f0c;
    out[6] = leaf->m_f08;
    out[7] = leaf->m_f0c;
}

// 0x01120610: not byte-exact; the byte-exact version is the lifted one in match/slices/s01120610/s01120610.cpp  constructor: install the vtable, run 0x01103830, then copy six dwords from the source.
hkMoppCompilerSettingsBlock* hkMoppCompilerSettingsBlock::construct(const float* src)
{
    this->m_memSize = 1;                           // low half of the dword written as 0x00010001
    this->m_refCount = 1;
    float* d = (float*)((char*)this + 8);
    *(uint32_t*)((char*)this) = 0x014a6128u;       // vtable
    hkFun_01103830(HK_SETTINGS_INIT);
    float* out = &this->m_f08;
    float* dst = out;
    for (int i = 0; i < 6; ++i)
        d[i] = src[i];
    return this;
}

// ===================================================================================================
// hkWingedEdge::findTriangleOnNearestPlane   (__thiscall, no args)
// ===================================================================================================
// Scans the triangle array recording the triangle whose per-triangle distance (+0x60 relative to the
// 0x50-byte stride) is smallest. The loop is unrolled by four with a scalar remainder.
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

// ===================================================================================================
// hkWingedEdge tetrahedron init   (__thiscall, ret 0xc)
// ===================================================================================================
// Copies three 0x40-byte vertex records (param2/param3/param4) into the interleaved tetrahedron
// slots, clears the small integer fields, then runs addTetrahedron.
// @ 0x01120850
void hkWingedEdge::initializeWithTetrahedron(void* a, void* b, void* c)
{
    const uint32_t* pa = (const uint32_t*)(*static_cast<void* volatile*>(&a));   // param2 -> +0x30.., +0x70.., +0xb0.., +0xf0..
    uint32_t* self = (uint32_t*)this;

    this->m_i08 = 4;
    self[0xc]  = pa[0];  self[0xd]  = pa[1];  self[0xe]  = pa[2];
    static_cast<volatile uint32_t*>(self)[0xf] = pa[3];
    {
        const uint32_t* pb = (const uint32_t*)(*static_cast<void* volatile*>(&b));   // param3 -> +0x40.., +0x80.., +0xc0.., +0x100..
        self[0x10] = pb[0];  self[0x11] = pb[1];  self[0x12] = pb[2];  self[0x13] = pb[3];
        {
            const uint32_t* pc = (const uint32_t*)c;   // param4 -> +0x20.., +0x60.., +0xa0.., +0xe0..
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

// ===================================================================================================
// hkConvexPenetrationUtil::addPointToSimplex   (__thiscall, ret 4)
// ===================================================================================================
// @ 0x01120a00
void hkConvexPenetrationUtil::addPointToSimplex(const hkWingedEdgeVertex& v)
{
    hkVector4* w = this->m_w + (*this->m_num);
    w->x = v.m_w.x; w->y = v.m_w.y; w->z = v.m_w.z; w->w = v.m_w.w;
    hkVector4* a = this->m_a + (*this->m_num);
    a->x = v.m_a.x; a->y = v.m_a.y; a->z = v.m_a.z; a->w = v.m_a.w;
    hkVector4* b = this->m_b + (*this->m_num);
    b->x = v.m_b.x; b->y = v.m_b.y; b->z = v.m_b.z; b->w = v.m_b.w;
    *this->m_num = *this->m_num + 1;
}

// ===================================================================================================
// hkConvexPenetrationUtil::tryToExpandPolytope   (__thiscall, ret 0x10)
// ===================================================================================================
// Returns hkResult: 0 = expanded, 1 = keep going (status out), 3 = error status.
struct __declspec(align(16)) AlignedVector4 : hkVector4 {};

static __forceinline void SubVertex(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}

// Bit 3 is x, bit 0 is w.
static __forceinline int LessThanMask(const hkVector4& a, const hkVector4& b)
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
    if (LessThanMask(distances, *(const hkVector4*)&m_bestDist) & 0xe)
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

// ===================================================================================================
// hkConvexPenetrationUtil::convertResultToFeature   (__thiscall, ret 0xc)
// ===================================================================================================
static __forceinline void CopyVector(hkVector4& out, const hkVector4& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}

static __forceinline void SetMul(hkVector4& out, float scale, const hkVector4& v)
{
    out.x = scale * v.x;
    out.y = scale * v.y;
    out.z = scale * v.z;
    out.w = scale * v.w;
}

static __forceinline void AddMul(hkVector4& out, float scale, const hkVector4& v)
{
    out.x = scale * v.x + out.x;
    out.y = scale * v.y + out.y;
    out.z = scale * v.z + out.z;
    out.w = scale * v.w + out.w;
}

static __forceinline void SetNegative(hkVector4& out, const hkVector4& v)
{
    out.x = -v.x;
    out.y = -v.y;
    out.z = -v.z;
    out.w = -v.w;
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

        hkCollideTriangleUtil_calcBarycentric(g_hkZeroVector, m_w[0], m_w[1], m_w[2], weights);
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

// ===================================================================================================
// hkConvexPenetrationUtil::randomVector  @ 0x01120eb0   (__cdecl)
// ===================================================================================================
// x87/FPU order: the (hi-lo) span is computed once and kept on the FPU stack while the three LCG
// steps run, each result scaled into [lo, hi).
// @ 0x01120eb0
void hkConvexPenetrationUtil::randomVector(int seed, float lo, float hi, hkVector4& out)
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





