// SP::cSkinObject's ray cast.
// Flags: /Od /Ob1 (retail keeps the dead stack slots of inlined helpers).
#include "game/types.h"
#include "SP/cSkinObject.h"
#include "nSPSkinner/cMesh.h"

template <int N> inline void ScratchSlots_s004ccae0() { uint32_t s[N]; }

struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;   // 0x00526430
};
extern "C" void __fastcall TriangleQuery_s0050bd90(char* self, char* out);  // 0x0050bd90, UTFSpore_Win32/_at_00500000.cpp
// retail's signature of 0x0050bd90: a thiscall that casts a ray against the mesh
typedef bool (__thiscall* MeshRaycast_s004ccae0)(nSPSkinner::cMesh*, const cSPVector3&, const cSPVector3&,
                                                 bool, int, int, int, int, int);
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
        return ((MeshRaycast_s004ccae0)&TriangleQuery_s0050bd90)(mMesh, origin, dir, b, 0, c, 0, a, a2);
    return false;
}
