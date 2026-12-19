// Link-time build of quaternionError 0x010936c0 (tools/matching/ltcg.py). Retail takes out in ecx and a in eax: under /GL +
// link /LTCG a function that nothing outside the set calls gets register arguments. b stays on the stack when it is a local of
// the caller. The exported caller only keeps the function alive; it stands for no retail function.
class hkVector4_s0109_2e10; class hkQuaternion_s0109_2e10;
void quaternionError(const hkQuaternion_s0109_2e10&, const hkQuaternion_s0109_2e10&, hkVector4_s0109_2e10&);
extern "C" __declspec(dllexport) float Keep_010936c0(hkVector4_s0109_2e10* o, const hkQuaternion_s0109_2e10* a, const float* f)
{
    __declspec(align(16)) float v[4];
    v[0] = f[0];
    v[1] = f[1];
    v[2] = f[2];
    v[3] = f[3];
    quaternionError(*(const hkQuaternion_s0109_2e10*)v, *a, *o);
    return v[0];
}
