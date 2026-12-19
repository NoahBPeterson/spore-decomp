// Link-time build of FUN_009b3970 0x009b3970 (tools/matching/ltcg.py). Retail takes the distance in xmm0: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
float FUN_009b3970(float);
extern "C" __declspec(dllexport) float Keep_009b3970(float v) { return FUN_009b3970(v); }
