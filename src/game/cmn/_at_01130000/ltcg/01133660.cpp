// Link-time build of FUN_01133660 (tools/matching/ltcg.py). Retail takes the channel in edx and the volume in xmm0: under
// /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller below only
// keeps the function alive; it stands for no retail function.
struct SNDCHANNEL;
void FUN_01133660(float val, SNDCHANNEL* ch);
extern "C" __declspec(dllexport) __declspec(noinline) void Keep_01133660(SNDCHANNEL* ch, float val) { FUN_01133660(val, ch); }
