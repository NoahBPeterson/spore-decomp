// Link-time build of FUN_009b39e0 0x009b39e0 (tools/matching/ltcg.py). Retail returns the angle in xmm0: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
float FUN_009b39e0(float);
extern "C" __declspec(dllexport) float Keep_009b39e0(float v) { return FUN_009b39e0(v); }
