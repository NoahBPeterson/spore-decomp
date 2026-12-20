// Link-time build of ProjectHit 0x00efd830 (tools/matching/ltcg.py). Retail takes s in ecx and hit in eax (out stays on
// the stack): its only caller, FUN_00f01c20 in _at_00f00000.cpp, is in the /GL set, and under /GL + link /LTCG a function
// that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class Vector3Template; } } }
void ProjectHit(const rw::math::fpu::Vector3Template<float, 0>* s, rw::math::fpu::Vector3Template<float, 0>* hit, float* out);
extern "C" __declspec(dllexport) void Keep_00efd830(const rw::math::fpu::Vector3Template<float, 0>* s,
                                                    rw::math::fpu::Vector3Template<float, 0>* hit, float* out)
{
    ProjectHit(s, hit, out);
}
