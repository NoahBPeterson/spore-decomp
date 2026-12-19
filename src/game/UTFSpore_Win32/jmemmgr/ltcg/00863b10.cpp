// Link-time build of InvertCmykPixel 0x00863b10 (tools/matching/ltcg.py). Retail takes the source in eax and the destination in
// esi: under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. Exporting its caller
// keeps it alive; no stub is needed.
#pragma comment(linker, "/EXPORT:?ReorderColorSamples@@YAXPAEPBEHHHH@Z")
