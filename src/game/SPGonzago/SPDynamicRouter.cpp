// src/game/SPGonzago/SPDynamicRouter.cpp -- migrated from slice(s) s004fe8c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPDynamicRouter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "cSPTransform.h"

#include "SP/SPEditorManipulationUtilities.h"

template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct Vec3f : cSPVector3 {
    Vec3f() {}
    Vec3f(const Vec3f& o) { x = o.x; y = o.y; z = o.z; }
    Vec3f& operator=(const Vec3f& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern "C" void __cdecl SubInPlace(cSPVector3* p, const cSPVector3* t) throw(...);
extern "C" cSPVector3* __cdecl Mat3_TransformDir(cSPVector3* out, const cSPMatrix3* m, cSPVector3* p);  // 0x0047ff90

// @ 0x004ff660
Vec3f* __cdecl BackTransformed(Vec3f* out, cSPTransform* t, Vec3f* in)
{
    ScratchSlots<9>();
    Vec3f v = *in;
    t->BackTransformPoint(v);
    *out = v;
    return out;
}

// @ 0x004ff6d0
void cSPTransform::BackTransformPoint(cSPVector3& p) const
{
    SubInPlace(&p, &mTranslation);
    if (mScale != 1.0f)
        SP::operator/=(p, mScale);
    if (mFlags & kHasRotation) {
        ScratchSlots<6>();
        cSPVector3 tmp;
        p = *Mat3_TransformDir(&tmp, &mRotation, &p);
    }
}
