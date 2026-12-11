// 0x007d1010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPAppGameModelDescription.cpp.
extern "C" unsigned char g_01411f04[];
extern "C" unsigned char g_01636ef4[];
extern "C" unsigned char g_01636ef8[];
extern "C" unsigned char g_01636efc[];

extern "C" int __fastcall FUN_007d1010(char* self, int edx_unused)
{
    int t1001;
    float t1002;
    int t1003;
    float t1004;
    float t1005;
    float t1006;
    t1001 = (int)((int)(self));
    int& t1001_r = t1001;
    t1002 = (float)((float)(1.0f));
    t1003 = (int)((int)0);
    *(int*)((char*)(t1001_r) + 4) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 8) = (int)((int)(-340204252));
    *(int*)((char*)(t1001_r)) = (int)((int)g_01411f04);
    *(int*)((char*)(t1001_r) + 12) = (int)(t1003);
    *(float*)((char*)(t1001_r) + 16) = (float)(t1002);
    t1004 = (float)((float)(*(float*)g_01636ef4));
    *(float*)((char*)(t1001_r) + 20) = (float)(t1004);
    t1005 = (float)((float)(*(float*)g_01636ef8));
    *(float*)((char*)(t1001_r) + 24) = (float)(t1005);
    t1006 = (float)((float)(*(float*)g_01636efc));
    *(float*)((char*)(t1001_r) + 28) = (float)(t1006);
    *(float*)((char*)(t1001_r) + 32) = (float)(t1002);
    *(int*)((char*)(t1001_r) + 36) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 40) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 44) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 48) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 52) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 56) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 68) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 72) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 76) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 88) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 92) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 96) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 108) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 112) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 116) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 128) = (int)(t1003);
    *(unsigned char*)((char*)(t1001_r) + 132) = (unsigned char)((unsigned char)(t1003));
    *(unsigned char*)((char*)(t1001_r) + 133) = (unsigned char)((unsigned char)(t1003));
    *(int*)((char*)(t1001_r) + 136) = (int)(t1003);
    return (int)(t1001_r);
}
