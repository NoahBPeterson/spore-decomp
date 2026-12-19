// Link-time build of ProcessExtraHints 0x008b3390 (tools/matching/ltcg.py). Retail takes the outline in eax: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
struct PFROutline; struct PFRClass; void ProcessExtraHints(PFROutline*, PFRClass*, unsigned char**);
extern "C" __declspec(dllexport) void Keep_008b3390(PFROutline* s, PFRClass* c, unsigned char** p) { ProcessExtraHints(s, c, p); }
