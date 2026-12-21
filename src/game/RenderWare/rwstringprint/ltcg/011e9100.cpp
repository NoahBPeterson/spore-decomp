// Link-time notes for 0x011e9100 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. These functions
// are called from outside the /GL set, so they keep the standard calling convention.
#pragma comment(linker, "/EXPORT:?ConvertfToAHigh@@YAXPADNI@Z")
#pragma comment(linker, "/EXPORT:?ConvertfToA@@YAHPADNI@Z")
