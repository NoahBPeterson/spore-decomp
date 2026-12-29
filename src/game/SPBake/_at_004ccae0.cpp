// SP::cSkinObject's ray cast.
// Flags: /Od /Ob1 (retail keeps the dead stack slots of inlined helpers).
#include "game/types.h"
#include "SP/cSkinObject.h"
#include "nSPSkinner/cMesh.h"

template <int N> inline void ScratchSlots_s004ccae0() { uint32_t s[N]; }

struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;   // 0x00526430
};
#include "UTFSpore_Win32/MeshRaycast.h"
namespace rw { namespace math { namespace fpu { template <class T, int N> class Vector3Template; } } }
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out,
                                                          const rw::math::fpu::Vector3Template<float, 0>* v);  // 0x00449c20
}
typedef cSPVector3 (*NormalizedSafe_s004ccae0)(const cSPVector3&);

// @ 0x004ccae0
bool SP::cSkinObject::Raycast(cSPVector3 origin, cSPVector3 dir, int a, int a2, int c, bool b)
{
    dir = ((NormalizedSafe_s004ccae0)&SP::normalized_safe)(dir);
    ScratchSlots_s004ccae0<6>();
    if (mMesh && !((VectorU32*)&mMesh->mVertices)->empty())
        return ((MeshRaycast*)(nSPSkinner::cMesh*)mMesh)->Cast(&origin, &dir, b, 0, (float*)c, 0, (void*)a, (void*)a2);
    return false;
}
