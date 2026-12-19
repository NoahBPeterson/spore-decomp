// Link-time build of WriteInteger16 0x00938980 (tools/matching/ltcg.py). Retail takes the value in eax and the format data in
// edi: under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only
// keeps the function alive; it stands for no retail function.
struct FormatData8;
short* WriteInteger16(unsigned int, FormatData8*, short*);
extern "C" __declspec(dllexport) short* Keep_00938980(unsigned int v, FormatData8* d, short* e) { return WriteInteger16(v, d, e); }
