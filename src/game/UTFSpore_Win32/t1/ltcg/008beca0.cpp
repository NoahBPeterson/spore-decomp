// Link-time build of _tsi_NewCFFClass 0x008beca0 (tools/matching/ltcg.py). Retail takes the stream in eax, and passes
// tsi_NewCFFIndexClass and tsi_ParseCFFTopDict their stream (and font index) in registers: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. Its two callers and the functions other files
// call keep the standard convention (exported).
#pragma comment(linker, "/EXPORT:_FUN_008bf270")
#pragma comment(linker, "/EXPORT:_FUN_008bf290")
#pragma comment(linker, "/EXPORT:_tsi_ParsePrivateDictData")
#pragma comment(linker, "/EXPORT:_ReadOfffset1")
#pragma comment(linker, "/EXPORT:_ReadOfffset2")
#pragma comment(linker, "/EXPORT:_ReadOfffset3")
#pragma comment(linker, "/EXPORT:_ReadOfffset4")
#pragma comment(linker, "/EXPORT:?T2_CharCodeToGlyphIndex@@YAGPAUCFFClass_s008bb550@@G@Z")
#pragma comment(linker, "/EXPORT:?tsi_T2GetGlyphByIndex@@YAPAUGlyphClass_s008bb550@@PAUCFFClass_s008bb550@@GPAG1@Z")
