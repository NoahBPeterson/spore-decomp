// Link-time build of gfxstub_deleteforkey 0x00a4c170 (tools/matching/ltcg.py). Retail reads the list head before it saves ebx,
// which is the order /GL + link /LTCG gives and a plain /O2 build does not. The key stays on the stack, so the function keeps its
// normal calling convention: it is exported here, as if it were also called from outside the set.
#pragma comment(linker, "/EXPORT:?gfxstub_deleteforkey@Eapd@Audio@EA@@YAXPAX@Z")
