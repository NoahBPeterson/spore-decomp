// Link-time build of CopyRows 0x008c6500 (tools/matching/ltcg.py). Retail takes the source in eax and the row size in esi: under
// /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps the
// function alive; it stands for no retail function.
void CopyRows(unsigned char*, int, unsigned char*, int, int);
extern "C" __declspec(dllexport) void Keep_008c6500(unsigned char* s, int r, unsigned char* d, int o, int n) { CopyRows(s, r, d, o, n); }
