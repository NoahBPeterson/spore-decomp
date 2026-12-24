// Link-time build of FUN_009b9250 0x009b9250 (tools/matching/ltcg.py). Retail takes the output in esi and the velocity in edi:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps
// the function alive; it stands for no retail function.
namespace nSPCreatureAnim {
struct vector_3;
struct TurnGainsRef_s009b_8720 { const vector_3* mpGains; };
struct creature_instance_data_s009b_8720 {
    static float* FUN_009b9250(float* out, const float* vel, TurnGainsRef_s009b_8720 gains);
};
}
extern "C" __declspec(dllexport) float* Keep_009b9250(float* o, const float* v, nSPCreatureAnim::TurnGainsRef_s009b_8720 g)
{
    return nSPCreatureAnim::creature_instance_data_s009b_8720::FUN_009b9250(o, v, g);
}
