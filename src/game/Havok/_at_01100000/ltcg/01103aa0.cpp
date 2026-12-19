// Link-time build of hkAgent3ProcessInput_setFlipped 0x01103aa0 (tools/matching/ltcg.py). Retail takes the source in ecx and the destination in eax:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps
// the function alive; it stands for no retail function.
struct hkAgent3ProcessInput;
void hkAgent3ProcessInput_setFlipped(const hkAgent3ProcessInput*, hkAgent3ProcessInput*);
extern "C" __declspec(dllexport) void Keep_01103aa0(const hkAgent3ProcessInput* s, hkAgent3ProcessInput* d) { hkAgent3ProcessInput_setFlipped(s, d); }
