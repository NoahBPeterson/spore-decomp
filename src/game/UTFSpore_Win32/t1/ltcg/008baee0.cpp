// Link-time build of GetT2NameProperty 0x008baee0 (tools/matching/ltcg.py). It has the standard C convention itself, but
// retail passes tsi_GetCFFData's arguments in registers (index in eax, the table in ecx, the stream in ebx), which is what
// /GL + link /LTCG does for a callee nothing outside the set reaches. tsi_GetCFFData is in t1.cpp, so no stub is needed.
#pragma comment(linker, "/EXPORT:_GetT2NameProperty")
