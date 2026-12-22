// Link-time build of BuildMetricsEtc 0x008b8890 (tools/matching/ltcg.py). Retail takes the font in eax and calls the array readers
// with the font in eax and the name in edx: under /GL + link /LTCG a function that nothing outside the set calls gets register
// arguments. tsi_T1Find and tsi_T1CodeToGlyphIndex have the standard convention in retail (other files call them), so they are
// exported; tsi_NewT1Class is exported because it is what calls BuildMetricsEtc.
// The two exported callers only keep the count and out arguments from being folded into the readers; they stand for no retail function.
#pragma comment(linker, "/EXPORT:_tsi_T1Find")
#pragma comment(linker, "/EXPORT:_tsi_T1CodeToGlyphIndex")
#pragma comment(linker, "/EXPORT:_tsi_NewT1Class")
extern "C" int tsi_T1GetArray_2(struct T1Class*, const char*, int, int*);
extern "C" int tsi_T1GetFixedArray(struct T1Class*, const char*, int, int*);
extern "C" __declspec(dllexport) int KeepArray2_008b8890(struct T1Class* t, const char* s, int n, int* o) { return tsi_T1GetArray_2(t, s, n, o); }
extern "C" __declspec(dllexport) int KeepFixedArray_008b8890(struct T1Class* t, const char* s, int n, int* o) { return tsi_T1GetFixedArray(t, s, n, o); }
