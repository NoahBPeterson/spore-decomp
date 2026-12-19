// Link-time build of SkipExtraStreamItems 0x008b1160 (tools/matching/ltcg.py). Retail takes the stream in esi: under /GL +
// link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps the function
// alive; it stands for no retail function.
struct InputStream;
void SkipExtraStreamItems(InputStream*);
extern "C" __declspec(dllexport) void Keep_008b1160(InputStream* in) { SkipExtraStreamItems(in); }
