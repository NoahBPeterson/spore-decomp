// Link-time build of ReadLowUnsignedNumber 0x008cb450 (tools/matching/ltcg.py). Retail takes the stream in esi: under /GL +
// link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps the function
// alive; it stands for no retail function.
struct InputStream;
unsigned int ReadLowUnsignedNumber(InputStream*);
extern "C" __declspec(dllexport) unsigned int Keep_008cb450(InputStream* in) { return ReadLowUnsignedNumber(in); }
