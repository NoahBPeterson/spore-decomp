// Functions near 0x00688ed0 whose own source file is not known yet.
// cConfigMessage is a local stand-in shared with SPEditors/SPEditorDevUI.cpp; both
// translation units give this member the same name, class and signature so it
// links under one decorated name.
struct cConfigMessage {
    void* GetPath(int mode);                            // 0x00688ed0
};

// @ 0x00688ed0
void* cConfigMessage::GetPath(int mode)
{
    char* self = (char*)this;
    int a4 = mode;
    char* il2c_v0;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    il2c_v0 = (char*)((int)(self)) + 4;
    t1002 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1004 = (int)(t1002 >> (int)4);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1004)) {
        t1005 = (int)(*(int*)((char*)((int)(self)) + 4));
        t1006 = (int)((int)(a4) * (int)16);
        t1007 = (int)(*(int*)((char*)(t1006) + t1005));
        return (void*)(int)(t1007);
    }
    t1008 = (int)((int)0);
    return (void*)(int)(t1008);
}
