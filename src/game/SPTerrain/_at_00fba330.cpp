// Functions near 0x00fba330 whose own source file is not known yet.
extern "C" char g_16d6d30[];
extern "C" char g_16d6d70[];

#include "types.h"
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
struct RefPtr_s00ac_8d00 {  // defined in SPGonzago/_at_00ac0000.cpp
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00*);  // 0x00ac9480
};

typedef unsigned int uint32_t;

struct IRef {
    virtual void AddRef();                  // +0x00
    virtual void Release();                 // +0x04
};




struct TerrainMgr {
    char        pad00[0x34];
    Vector3        mPos34;                     // +0x34
    Matrix33    mBasis40;                   // +0x40
    char        pad64[0x1f4 - 0x64];
    IRef*       mpRef1f4;                   // +0x1f4
    char        pad1f8[0x5c0 - 0x1f8];
    uint32_t    mSel5c0;                    // +0x5c0
    int         mSel5c4;                    // +0x5c4
    void SetPosition(const Vector3& p);        // 0x00fbacb0
    void SetFromQuaternion(const Vector3& dir, const Quaternion& q);  // 0x00fbad70
    void Select5c0(int idx);                // 0x00fbaf10
    void Select5c4(int idx);                // 0x00fbaf50
};

struct SubAt20c {                           // the +0x20c sub-object FUN_00ac9480 is called on
};

static const void* const kMatrixSrc  = (const void*)0x016d6db0;
static const float* const kConstA    = (const float*)0x016d6710;
static const float* const kConstB    = (const float*)0x016d6714;
static const float* const kConstC    = (const float*)0x016d6718;
static const float* const kOne       = (const float*)0x01485720;

// @ 0x00fbaf10
void TerrainMgr::Select5c0(int idx)
{
    if (mSel5c0 == (uint32_t)idx)
        return;
    if (idx < 0)
        return;
    const unsigned kMax = 0x10;
    if ((unsigned)idx >= kMax)
        return;
    mSel5c0 = idx;
    ((::RefPtr_s00ac_8d00*)((char*)this + 0x20c))->assign((RefPtr_s00ac_8d00*)((int*)((char*)g_16d6d30 + idx * 4)));
}

// @ 0x00fbaf50
void TerrainMgr::Select5c4(int idx)
{
    if (mSel5c4 == idx)
        return;
    mSel5c4 = idx;
    IRef** const pRef = &mpRef1f4;
    IRef* o = *pRef;
    IRef* n = ((IRef**)g_16d6d70)[idx];
    if (n != o) {
        if (n) n->AddRef();
        *pRef = n;
        if (o) o->Release();
    }
}

