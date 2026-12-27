// Link-time setup for 0x00e7d880 (tools/matching/ltcg.py). The original linked it with 0x00e4eea0, which takes its level
// in edx and returns its float in xmm0. That callee is in the same source file, so no stub body is needed.
#pragma comment(linker, "/EXPORT:?FUN_00e7d880@@YAXPAH0H@Z")

// Callees in the same source file that have the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e780a0@@YAXHEMH@Z")
#pragma comment(linker, "/EXPORT:_FUN_00e509d0")
#pragma comment(linker, "/EXPORT:?FUN_00e66840@@YAPAUcIVisualEffect@@HI@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e6d200@@YAMPAUcCell@@HHH@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e59500@@YA_NH@Z")
