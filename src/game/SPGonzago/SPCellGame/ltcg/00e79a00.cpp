// Link-time stubs for FUN_00e79a00 (tools/matching/ltcg.py): built with /GL + link /LTCG.
// The callee stub only supplies the scratch registers 0x00e5eb20 writes (xmm0-xmm4, not xmm5).
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
#pragma intrinsic(sqrt)
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cCell_s00e7_4a20 { float m[0x40]; };
extern const float calleesum_axis[3];
extern const float calleesum_eps;

__declspec(dllexport) __declspec(noinline) Vector3* FUN_00e5eb20(Vector3* out, cCell_s00e7_4a20* c)
{
    const float ax = -calleesum_axis[0];
    const float ay = -calleesum_axis[1];
    const float az = -calleesum_axis[2];
    const float dx = (c->m[0x1a] * ay + c->m[0x1d] * az) + ax * c->m[0x17];
    const float dy = (c->m[0x18] * ax + c->m[0x1b] * ay) + c->m[0x1e] * az;
    const float s = (float)(1.0 / sqrt((double)(dx * dx + dy * dy + calleesum_eps)));
    out->x = s * dx;
    out->y = s * dy;
    out->z = s * 0.0f;
    return out;
}

#pragma comment(linker, "/EXPORT:?FUN_00e79a00@@YA_NHM@Z")
