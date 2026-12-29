// Link-time build of FUN_009b9250 0x009b9250 (tools/matching/ltcg.py). Retail calls FUN_009b3970 with the distance in xmm0:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. FUN_009b9250 is static, so its
// caller 0x009b95d0 is exported to keep it alive.
#pragma comment(linker, "/EXPORT:?FUN_009b95d0@creature_instance_data_s009b_8720@nSPCreatureAnim@@QAEXPAXHMM@Z")
