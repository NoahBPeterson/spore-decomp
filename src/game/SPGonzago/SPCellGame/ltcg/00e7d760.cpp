// Link-time setup for 0x00e7df40 (tools/matching/ltcg.py). The original linked it with 0x00e7d760, whose cell arrives
// in esi and whose event kind arrives in edi. That callee is in the same source file, so no stub body is needed.
#pragma comment(linker, "/EXPORT:?FUN_00e7df40@@YAXHHHM@Z")
