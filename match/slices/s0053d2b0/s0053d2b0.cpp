// Swarm skin-paint particle: constructor that also builds the cube-edge lookup tables.
// Unoptimized module: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"

// (formerly in an anonymous namespace: resolve.py cannot match annotations to ?A0x... scoped names)

struct Entry4 { uint16_t mask; uint8_t edge; uint8_t pad; };

struct Corner {                           // 4 bytes
    uint8_t v[4];
    Corner() {}
    Corner(uint8_t a, uint8_t b, uint8_t c, uint8_t d)   // 0x0053e190 (out-of-line copy)
    {
        v[0] = c;
        v[1] = b;
        v[2] = a;
        v[3] = d;
    }
};

__forceinline uint8_t Mask3(const Corner& p) { return (uint8_t)(p.v[0] | (p.v[1] << 1) | (p.v[2] << 2)); }

struct Face {                             // 0x20 bytes
    uint8_t idx;
    uint8_t idxXor, bitA, bitB;
    uint8_t bits[4];
    Corner normal;                        // +8
    uint8_t cornerMask, cornerCount, pad[2];
    Corner c[4];                          // +0x10 corner coordinates
    uint8_t Shift(uint8_t mask)           // 0x0053e3a0
    {
        uint8_t r = cornerMask & mask;
        switch (idx) {
        case 0: r <<= 1; break;
        case 1: r >>= 1; break;
        case 2: r <<= 2; break;
        case 3: r >>= 2; break;
        case 4: r <<= 4; break;
        case 5: r >>= 4; break;
        }
        return r;
    }
    Face(uint8_t index, const Corner& a, const Corner& b, const Corner& c_, const Corner& d, const Corner& n)   // 0x0053e1d0
        : idx(index), normal(n)
    {
        c[0] = a;
        c[1] = b;
        c[2] = c_;
        c[3] = d;
        bits[0] = 1 << Mask3(c[0]);
        bits[1] = 1 << Mask3(c[1]);
        bits[2] = 1 << Mask3(c[2]);
        bits[3] = 1 << Mask3(c[3]);
        cornerMask = bits[0] | bits[1] | bits[2] | bits[3];
        cornerCount = Shift(cornerMask);
        bitA = 1 << idx;
        idxXor = idx ^ 1;
        bitB = 1 << idxXor;
    }
};

// Tables in .data/.rdata (declared extern: relocations are masked).
extern const uint8_t g_edgeCorners[24];   // 0x0150cb8c: 12 edges x 2 corner indices
extern uint16_t g_edgeMaskTable[256];     // 0x015e2658
extern uint8_t g_cornerBit[24];           // 0x015e2858 (12 edges x 2)
extern uint8_t g_edgeIndex[24];           // 0x015e28d0
extern uint8_t g_edgeLut[64];             // 0x015e28e8: [maskA*8+maskB] -> edge id
struct FaceTable { Face f[6]; };
extern FaceTable g_faces;                 // 0x015e2a38
struct CornerTable { Corner c[8]; };
extern CornerTable g_cornerTable;         // 0x015e2d08 (8 corners x 4 bytes)
extern Entry4 g_entryA[64];               // 0x015e2928 (+2 = 0x015e292a)
extern Entry4 g_entryB[64];               // 0x015e25f8
extern Entry4 g_entryC[64];               // 0x015e2870

inline int Wrap(int v, int m, int* q)     // 0x0053e120: floor-mod
{
    if (v >= 0) {
        if (q)
            *q = v / m;
        return v % m;
    } else {
        if (q)
            *q = -(-v / m + 1);
        int r = -v % m;
        if (r != 0)
            r = m - r;
        return r;
    }
}


struct AllocBase {};
struct AllocTag : AllocBase {};   // empty allocator argument
struct Alloc1 {                          // 0xc bytes (mVec2's sits at +0x5c, mB at +0x68)
    Alloc1(const AllocTag& tag);         // 0x00429360
    uint32_t pad[3];
};
struct Alloc2 {                          // 0x14 bytes
    Alloc2(const AllocTag& tag);         // 0x00540470
    uint32_t pad[5];
};
struct VecB : Alloc2 {
    VecB() : Alloc2(AllocTag()) {}
};

struct VecA {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    Alloc1 mAlloc;
    VecA(const AllocTag& tag) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(tag) {}
};

struct RefObj {
    int vtbl;
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
};
struct RefPtr {
    RefObj* mpObject;
    RefPtr() : mpObject(0) { if (mpObject) mpObject->AddRef(); }
};

class cCreatureAbility {
public:
    cCreatureAbility() : mRefCount(0) {}
    virtual void* DeletingDtor(unsigned flags);   // 0x0041d780 (vtable 0x13ef094 has this one slot)
    int mRefCount;
};

class cSPSkinPaintParticle : public cCreatureAbility {
public:
    cSPSkinPaintParticle(float rate);
    virtual void* DeletingDtor(unsigned flags);   // 0x0053e440 (vtable 0x13f3464 has this one slot)
    uint32_t pad08[3];
    float mRate;                 // +0x14
    float mInvRate;              // +0x18
    uint32_t pad1c;
    VecA mVec1;                  // +0x20
    uint32_t pad38;
    VecB mA;                     // +0x3c
    VecA mVec2;                  // +0x50
    VecB mB;                     // +0x68
    VecB mC;                     // +0x7c
    RefPtr mRefA;                // +0x90
    RefPtr mRefB;                // +0x94
};

static const bool kFalse = false;
// @ 0x0053d2b0
cSPSkinPaintParticle::cSPSkinPaintParticle(float rate)
    : mRate(rate), mInvRate(1.0f / rate), mVec1(AllocTag()), mVec2(AllocTag())
{
    uint8_t permA[4] = { 3, 2, 1, 4 };
    uint8_t orderB[4] = { 3, 2, 1, 0 };
    uint8_t tableC[4] = { 1, 2, 3, 0 };

    FaceTable localFaces = { {
        Face(0, Corner(0, 0, 0, 0), Corner(0, 1, 0, 0), Corner(1, 1, 0, 0), Corner(1, 0, 0, 0), Corner(0, 0, 0xff, 0)),
        Face(1, Corner(0, 0, 1, 0), Corner(0, 1, 1, 0), Corner(1, 1, 1, 0), Corner(1, 0, 1, 0), Corner(0, 0, 1, 0)),
        Face(2, Corner(0, 0, 0, 0), Corner(1, 0, 0, 0), Corner(1, 0, 1, 0), Corner(0, 0, 1, 0), Corner(0, 0xff, 0, 0)),
        Face(3, Corner(0, 1, 0, 0), Corner(1, 1, 0, 0), Corner(1, 1, 1, 0), Corner(0, 1, 1, 0), Corner(0, 1, 0, 0)),
        Face(4, Corner(0, 0, 0, 0), Corner(0, 0, 1, 0), Corner(0, 1, 1, 0), Corner(0, 1, 0, 0), Corner(0xff, 0, 0, 0)),
        Face(5, Corner(1, 0, 0, 0), Corner(1, 0, 1, 0), Corner(1, 1, 1, 0), Corner(1, 1, 0, 0), Corner(1, 0, 0, 0)),
    } };
    g_faces = localFaces;

    CornerTable tmpCorners = { {
        Corner(0, 0, 0, 0), Corner(0, 0, 1, 0), Corner(0, 1, 0, 0), Corner(0, 1, 1, 0),
        Corner(1, 0, 0, 0), Corner(1, 0, 1, 0), Corner(1, 1, 0, 0), Corner(1, 1, 1, 0),
    } };
    g_cornerTable = tmpCorners;

    uint32_t i;
    for (i = 0; i < 0x40; i++)
        g_edgeLut[i] = 0xff;

    for (i = 0; i < 0xc; i++) {
        uint8_t ca = g_edgeCorners[i * 2];
        uint8_t b = g_edgeCorners[i * 2 + 1];
        uint8_t id = (ca < b) ? (i << 1) : ((i << 1) | 1);
        g_edgeLut[ca * 8 + b] = id;
        g_edgeLut[b * 8 + ca] = id ^ 1;
    }

    for (i = 0; i < 0xc; i++) {
        g_cornerBit[i * 2] = (uint8_t)(1 << g_edgeCorners[i * 2]);
        g_cornerBit[i * 2 + 1] = (uint8_t)(1 << g_edgeCorners[i * 2 + 1]);
    }

    for (i = 0; i < 0x18; i++)
        g_edgeIndex[i] = g_edgeCorners[(i >> 1) * 2 + (i & 1)];

    for (i = 0; i < 6; i++) {
        Face* face = g_faces.f + i;
        int dir = (i & 1) ? 1 : -1;
        for (int j = 0; j < 4; j++) {
            int i0 = Wrap(dir * 0 + j, 4, 0);
            int i1 = Wrap(j + dir, 4, 0);
            int i2 = Wrap(j + dir * 2, 4, 0);
            int p3 = Wrap(dir * 3 + j, 4, 0);
            uint8_t e01 = g_edgeLut[Mask3(face->c[i0]) * 8 + Mask3(face->c[i1])];
            uint8_t e1 = g_edgeLut[Mask3(face->c[i2]) * 8 + Mask3(face->c[i1])];
            uint8_t e2 = g_edgeLut[Mask3(face->c[p3]) * 8 + Mask3(face->c[i2])];
            uint8_t eD = g_edgeLut[Mask3(face->c[i0]) * 8 + Mask3(face->c[p3])];
            g_entryA[e01].edge = e1;
            g_entryA[e01].mask = (uint16_t)(1 << (e1 >> 1));
            g_entryB[e01].edge = e2;
            g_entryB[e01].mask = (uint16_t)(1 << (e2 >> 1));
            g_entryC[e01].edge = eD;
            g_entryC[e01].mask = (uint16_t)(1 << (eD >> 1));
        }
    }

    for (uint32_t k = 0; k < 0x100; k++) {
        uint16_t acc = 0;
        uint16_t bit = 1;
        for (uint32_t j = 0; j < 0xc; j++, bit <<= 1) {
            uint8_t hasA = g_cornerBit[j * 2] & k;
            uint8_t hasB = g_cornerBit[j * 2 + 1] & k;
            if ((hasA != 0 && hasB == 0) || (hasA == 0 && hasB != 0))
                acc |= bit;
        }
        g_edgeMaskTable[k] = acc;
    }
    (void)0;
    (void)0;
    (void)0;
    if (kFalse) {}
    if (kFalse) {}
    if (kFalse) {}
}
