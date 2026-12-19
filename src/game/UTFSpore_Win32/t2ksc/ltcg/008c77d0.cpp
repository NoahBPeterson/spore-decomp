// Link-time build of AllocFreeNodes 0x008c77d0 (tools/matching/ltcg.py). Retail takes the scan converter in esi: under /GL +
// link /LTCG a function that nothing outside the set calls gets register arguments. Exporting its caller keeps it alive; no stub
// is needed.
#pragma comment(linker, "/EXPORT:?InsertEdgeNode@@YAXPAUtsiScanConv@@PAPAUT2KInterSectType@@J@Z")
