// Link-time setup for 0x00e7d760 (tools/matching/ltcg.py), whose cell arrives in esi and whose event kind arrives in
// edi. Its caller 0x00e7df40 is in the same source file; exporting it keeps both in the link, so no stub body is needed.
#pragma comment(linker, "/EXPORT:?FUN_00e7df40@@YAXHHHM@Z")
