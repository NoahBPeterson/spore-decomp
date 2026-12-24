// src/game/Havok/hkRelativeOrientationConstraintData.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkRelativeOrientationConstraintData).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>
class hkRotation_s01209f50;
class hkQuaternionOps { public:  // defined in Havok/hkRotation.cpp
    void set(hkRotation_s01209f50 const &);  // 0x01082490
    void setMul(const hkQuaternionOps &a, const hkQuaternionOps &b);  // 0x01082210
};

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkConstraintQueryIn;
class hkConstraintQueryOut;
extern void hkBeginConstraints(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out, int n, int size);   // FUN_010aa080
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
class hkRelativeOrientationConstraintData {
public:
    virtual void buildJacobian(const hkConstraintQueryIn &in,
                               hkConstraintQueryOut &out) const;
};
struct hkQuaternion_s0109_1a60 {
    float x, y, z, w;
    __forceinline void setMul(const hkQuaternion_s0109_1a60 &a, const hkQuaternion_s0109_1a60 &b)
    { ((hkQuaternionOps*)this)->setMul(*(const hkQuaternionOps*)&a, *(const hkQuaternionOps*)&b); }
};
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
extern void hk1dAngularBilateralJacobian(const float *axis,
                                         const hkConstraintQueryIn &in,
                                         hkConstraintQueryOut &out);   // FUN_010aa1e0
// ---- items of slice s01091a60 end

// @ 0x01091a60
void hkRelativeOrientationConstraintData::buildJacobian( const hkConstraintQueryIn &in, hkConstraintQueryOut &out) const
{
    const char *self = (const char *)this;

    hkBeginConstraints(in, out, *(const int *)((const char *)&in + 0x44), 8);

    hkQuaternion_s0109_1a60 qA, qB, qC;
    ((::hkQuaternionOps*)&qA)->set((*(hkRotation_s01209f50 const*)(*(const void **)((const char *)&in + 0x30))));
    ((::hkQuaternionOps*)&qB)->set((*(hkRotation_s01209f50 const*)(*(const void **)((const char *)&in + 0x34))));
    qC.setMul(qA, *(const hkQuaternion_s0109_1a60 *)(self + 0x10));

    const float cx = qC.x, cy = qC.y, cz = qC.z, cw = qC.w;
    const float bx = qB.x, by = qB.y, bz = qB.z, bw = qB.w;

    float fVar1 = cw * cw;
    int   iVar8 = 2;
    const float *pfVar7 = hk_identityBasis + 2;
    int   local_f8 = 3;

    do {
        float axes[12];

        // ---- first axis: qC against basis row (iVar8 - 2) -----------------
        float fVar2 = cy * pfVar7[-1] + (cx * pfVar7[-2] + cz * pfVar7[0]);
        float v18   = cx * pfVar7[-1] - cy * pfVar7[-2];
        float a90 = cw * (cy * pfVar7[0] - cz * pfVar7[-1]) +
                    (fVar2 * cx + (fVar1 - 0.5f) * pfVar7[-2]);
        float a8c = (cz * pfVar7[-2] - cx * pfVar7[0]) * cw +
                    (cy * fVar2 + (fVar1 - 0.5f) * pfVar7[-1]);
        float a88 = v18 * cw + (cz * fVar2 + (fVar1 - 0.5f) * pfVar7[0]);
        float a84 = (cw * fVar2 + (fVar1 - 0.5f) * pfVar7[1]) + cw * hk_zero;
        axes[4] = a90 + a90;
        axes[5] = a8c + a8c;
        axes[6] = a88 + a88;
        axes[7] = a84 + a84;

        // ---- second axis: qC against basis row (iVar8 - 1); passed on -----
        int iVar4 = (iVar8 - 1) % 3;
        float v68 = fVar1 - 0.5f;
        float v64 = fVar1 - 0.5f;
        const float *pfVar5 = hk_identityBasis + iVar4 * 4;
        fVar2 = cy * pfVar5[1] + (cz * pfVar5[2] + cx * pfVar5[0]);
        int iVar6 = iVar8 % 3;
        float v48 = cx * pfVar5[1] - cy * pfVar5[0];
        float b0 = (cy * pfVar5[2] - cz * pfVar5[1]) * cw +
                   (fVar2 * cx + (fVar1 - 0.5f) * pfVar5[0]);
        float b1 = (cz * pfVar5[0] - cx * pfVar5[2]) * cw +
                   (cy * fVar2 + (fVar1 - 0.5f) * pfVar5[1]);
        float b2 = v48 * cw + (cz * fVar2 + v68 * pfVar5[2]);
        float b3 = (fVar2 * cw + v64 * pfVar5[3]) + hk_zero;
        axes[0] = b0 + b0;
        axes[1] = b1 + b1;
        axes[2] = b2 + b2;
        axes[3] = b3 + b3;

        // ---- companion axis: qB against basis row iVar8 -------------------
        pfVar5 = hk_identityBasis + iVar6 * 4;
        float fVar2b = bw * bw;
        float fVar3 = by * pfVar5[1] + (bz * pfVar5[2] + bx * pfVar5[0]);
        float v38 = bx * pfVar5[1] - by * pfVar5[0];
        float c80 = bw * (by * pfVar5[2] - bz * pfVar5[1]) +
                    (fVar3 * bx + (fVar2b - 0.5f) * pfVar5[0]);
        float c7c = (bz * pfVar5[0] - bx * pfVar5[2]) * bw +
                    (by * fVar3 + (fVar2b - 0.5f) * pfVar5[1]);
        float c78 = v38 * bw + (bz * fVar3 + (fVar2b - 0.5f) * pfVar5[2]);
        float c74 = bw * hk_zero + (bw * fVar3 + (fVar2b - 0.5f) * pfVar5[3]);
        axes[8]  = c80 + c80;
        axes[9]  = c7c + c7c;
        axes[10] = c78 + c78;
        axes[11] = c74 + c74;

        hk1dAngularBilateralJacobian(axes, in, out);

        pfVar7 = pfVar7 + 4;
        iVar8 = iVar8 + 1;
        local_f8 = local_f8 - 1;
    } while (local_f8 != 0);
}
