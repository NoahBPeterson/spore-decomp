// Functions near 0x00b48110 whose own source file is not known yet.
#include <math.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

typedef unsigned int  uint;
typedef unsigned char uchar;


struct cGameObject {
    char  mPad00[0x75];                                          // +0x00
    uchar mFlag76;                                               // +0x76
    char  mPad77[0x50];                                          // +0x77
};

struct cGameVtbl {
    void (*v00)();
    void (*v04)();
    void (*v08)();
    cGameObject* (*GetSubTag)(void* pThis, uint id);               // +0x0c
    void (*v10)();
    void (*v14)();
    void (*v18)();
    void (*v1c)();
    uint (*GetId)(void* pThis);                                    // +0x20
    void (*v24)();
    void (*v28)();
    void (*v2c)();
    void (*v30)();
    void (*v34)();
    void (*v38)();
    void (*v3c)();
    void (*v40)();
    void (*v44)();
    void (*v48)();
    void (*v4c)();
    void (*v50)();
    void (*v54)();
    void (*v58)();
    void (*v5c)();
    void (*v60)();
    void (*v64)();
    void (*v68)();
    void (*v6c)();
    void (*v70)();
    void (*v74)();
    void (*v78)();
    void (*v7c)();
    void (*v80)();
    void (*v84)();
    void (*v88)();
    void (*v8c)();
    void (*v90)();
    void (*v94)();
    void (*v98)();
    void (*v9c)();
    void (*va0)();
    void (*va4)();
    void (*va8)();
    void (*vac)();
    void (*vb0)();
    void (*vb4)();
    void (*vb8)();
    void (*AddRef)(void* pThis);                                   // +0xbc
    void (__thiscall *Release)(void* pThis);                       // +0xc0
    void (*vc4)();
    void (*vc8)();
    void (*vcc)();
    void (*vd0)();
    void (*vd4)();
    void (*vd8)();
    void (*vdc)();
    void (*ve0)();
    void (*ve4)();
    void (*ve8)();
    void (*vec)();
    void (*Update)(void* pThis);                                   // +0xf0
};

inline void* vtOf(cGameObject* p) { return *(void**)p; }

inline void   vtAddRef(cGameObject* p)            { ((cGameVtbl*)vtOf(p))->AddRef(p); }
inline void   vtRelease(cGameObject* p)           { ((cGameVtbl*)vtOf(p))->Release(p); }
inline void   vtUpdate(cGameObject* p)            { ((cGameVtbl*)vtOf(p))->Update(p); }
inline cGameObject* vtGetSubTag(cGameObject* p, uint id)
                                                  { return ((cGameVtbl*)vtOf(p))->GetSubTag(p, id); }
inline uint   vtGetId(cGameObject* p)             { return ((cGameVtbl*)vtOf(p))->GetId(p); }

struct cSurfaceObj {
    char  mPad00[0x0c];
    int   mKind;                                                 // +0x0c
    Vector3* FUN_00b3da90(Vector3* pOut, int nIndex, cSurfaceObj* pOther);  // 0x00b3da90
};

extern "C" void* __cdecl FUN_00c83c90(cGameObject** pFirst, cGameObject** pLast,
                                  cGameObject** pDst) throw(...);

static const int& Min(const int& a, const int& b) { return a < b ? a : b; }

static int SampleCount(int k)
{
    int n;
    if (k < 0)
        n = 0;
    else if (k <= 1)
        n = 1;
    else if (k == 2)
        n = 3;
    else
        n = 0;
    return n;
}

struct SteerNode {
    char mPad00[4];
    int  mField04;                                               // +0x04
    char mPad08[0x24];                                           // +0x08
};

struct cSpatialVec {
    cGameObject** mpBegin;                                       // +0x00
    cGameObject** mpEnd;                                         // +0x04
    cGameObject** mpCap;                                         // +0x08
    cGameObject** erase(cGameObject** pFirst, cGameObject** pLast); // 0x00b48e40
};

// @ 0x00b48e40
cGameObject** cSpatialVec::erase(cGameObject** pFirst, cGameObject** pLast)
{
    cGameObject** pOldEnd = mpEnd;
    cGameObject** p = (cGameObject**)FUN_00c83c90(pLast, pOldEnd, pFirst);
    cGameObject** pEnd = mpEnd;
    cGameObject** it = p;
    if (p < pEnd) {
        do {
            if (*it)
                vtRelease(*it);
            ++it;
        } while (it < pEnd);
    }
    mpEnd -= (pLast - pFirst);
    return pFirst;
}

void __cdecl FUN_00b48ea0(float dt);

#pragma intrinsic(sqrt)

