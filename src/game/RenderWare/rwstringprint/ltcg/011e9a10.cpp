// Link-time notes for VsnprintfCore 0x011e9a10 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG.
// These functions are called from outside the /GL set, so they keep the standard calling convention. The string writers
// VsnprintfCore calls (EmitStr, EmitStrZeroPad, EmitStrPadRight, UInt64ToA, ParsePrecision, ConvertGtoA) are not, so
// link /LTCG chooses their argument registers, as in the original.
#pragma comment(linker, "/EXPORT:?VsnprintfCore@@YAHPADPBD0@Z")
#pragma comment(linker, "/EXPORT:?ConvertfToA@@YAHPADNI@Z")
#pragma comment(linker, "/EXPORT:?ConvertfToALow@@YAXPADNI@Z")
#pragma comment(linker, "/EXPORT:?ConvertfToAHigh@@YAXPADNI@Z")
