// Link-time build of tsi_GetCFFData 0x008bae70 (tools/matching/ltcg.py). Retail takes the index in eax, the table in ecx and
// the stream in ebx: under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
// Exporting its caller in t1.cpp keeps it alive; no stub is needed.
#pragma comment(linker, "/EXPORT:_GetT2NameProperty")
