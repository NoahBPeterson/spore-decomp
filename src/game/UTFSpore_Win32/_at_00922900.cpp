extern "C" char g_13ec47c[];
// Functions near 0x00922900 whose own source file is not known yet.

// @ 0x00922900
extern "C" int __fastcall FUN_00922900(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    t1001 = (int)(self);
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001)) = t1002;
    *(int*)((char*)(t1001) + 4) = t1002;
    *(int*)((char*)(t1001) + 8) = t1002;
    *(int*)((char*)(t1001) + 12) = (int)((int)(-1));
    *(unsigned char*)((char*)(t1001) + 16) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 20) = (int)((int)g_13ec47c);
    return t1001;
}
