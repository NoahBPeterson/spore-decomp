// Link-time stubs for 0x00f445c0 (tools/matching/ltcg.py). The original passes the panel to 0x00f3fa20 in eax and the
// item in esi, because it linked them with /LTCG. The body below repeats that callee's behaviour so that the linker
// sees its register use: it is a stub, not a decompilation.
struct W;
struct ActionRec;
struct ActionRef;
struct WorldItem;
struct PanelGame
{
    char  pad00[0x74];
    void* mpPanel;       // +0x74
    char  pad78[0x54];
    int   mMode;         // +0xcc
};
struct PanelActions { ActionRec* FUN_00f3e8a0(int key); };
struct ActionInfo { bool FUN_00f25ed0(); };
extern PanelGame* DAT_016c7aa4;
char* FUN_00f238e0(void* item);
char* FUN_00eede20(void* record, void* first, void* second, float scale, int current, int key, void* item, void* data, void* active);

__declspec(noinline) ActionRef* FUN_00f3fa20(W* self, WorldItem* worldItem, ActionRec* record, void* active)
{
    char* const item = (char*)worldItem;
    const bool current = item == *(char**)((char*)self + 0x8c);
    if (!current && ((ActionInfo*)((PanelActions*)DAT_016c7aa4->mpPanel)->FUN_00f3e8a0(*(int*)item))->FUN_00f25ed0()
        && DAT_016c7aa4->mMode == 2)
    {
        char* const made = FUN_00f238e0(item);
        *(int*)(made + 0x1c) = *(int*)item;
        *(char**)(made + 0x18) = item;
        return (ActionRef*)made;
    }
    const int count = (*(char**)(item + 0x2c) - *(char**)(item + 0x28)) / 52;
    char* const made = FUN_00eede20(record, item + 4, item + 0x10, *(float*)(item + 0x20), current, *(int*)item, item,
                                    count ? *(char**)(item + 0x28) : 0, active);
    *(int*)(made + 0x1c) = *(int*)item;
    *(char**)(made + 0x18) = item;
    return (ActionRef*)made;
}

ActionRef* keep_alive_00f3fa20(void** arguments)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return FUN_00f3fa20((W*)arguments[0], (WorldItem*)arguments[1], (ActionRec*)arguments[2], arguments[3]);
}
#pragma comment(linker, "/EXPORT:?PickAction@W@@QAEPAXPAH@Z")
