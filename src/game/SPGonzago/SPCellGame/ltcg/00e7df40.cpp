// Link-time setup for 0x00e7df40 (tools/matching/ltcg.py). The original linked it with 0x00e7d760, whose cell arrives
// in esi and whose event kind arrives in edi. That callee is in the same source file, so no stub body is needed.
#pragma comment(linker, "/EXPORT:?FUN_00e7df40@@YAXHHHM@Z")

// Callees in the same source file that have the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e59200@@YAXH@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e780a0@@YAXHEMH@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e56f20@@YADH@Z")
