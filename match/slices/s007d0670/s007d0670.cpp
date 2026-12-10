// 0x007d0670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01636f68[];
extern "C" unsigned char g_01636f6c[];
extern "C" unsigned char g_01636f70[];
extern "C" unsigned char g_016370e8[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };

extern "C" int __fastcall FUN_007d0670(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(unsigned short*)((char*)(t1002) + 8) = (unsigned short)((unsigned short)(t1004));
    t1003 = (int)((int)0);
    *(unsigned short*)((char*)(t1002) + 10) = (unsigned short)((unsigned short)(t1003));
    t1005 = (float)((float)(*(float*)g_01636f68));
    *(float*)((char*)(t1002) + 12) = (float)(t1005);
    t1006 = (float)((float)(*(float*)g_01636f6c));
    *(float*)((char*)(t1002) + 16) = (float)(t1006);
    t1007 = (float)((float)(*(float*)g_01636f70));
    *(float*)((char*)(t1002) + 20) = (float)(t1007);
    t1008 = (float)((float)(1.0f));
    t1009 = (int)(t1002 + (int)28);
    *(float*)((char*)(t1002) + 24) = (float)(t1008);
    ((C_0041cb40*)(t1009))->FUN_0041cb40((unsigned int)((int)g_016370e8));
    t1013 = (int)(t1002 + (int)80);
    t1014 = (int)((int)0);
    *(int*)((char*)(t1013) + 4) = (int)(t1014);
    *(int*)((char*)(t1013) + 8) = (int)(t1014);
    *(int*)((char*)(t1013) + 12) = (int)(t1014);
    *(int*)((char*)(t1002) + 84) = (int)(t1013);
    *(int*)((char*)(t1013)) = (int)(t1013);
    *(int*)((char*)(t1002) + 88) = (int)(t1014);
    *(unsigned char*)((char*)(t1002) + 92) = (unsigned char)((unsigned char)(t1014));
    *(int*)((char*)(t1002) + 96) = (int)(t1014);
    t1015 = (int)(t1002);
    return (int)(t1015);
}
