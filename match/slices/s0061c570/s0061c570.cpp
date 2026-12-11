// 0x0061c570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061c350/s0061c350.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
extern "C" unsigned char g_013fc5e0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_0061c070 { void FUN_0061c070(unsigned int); };

extern "C" int __fastcall FUN_0061c570(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    t1003 = (int)((int)0);
    t1006 = (int)((int)(self));
    int& t1006_r = t1006;
    *(int*)((char*)(t1006_r) + 4) = (int)(t1003);
    *(int*)((char*)(t1006_r)) = (int)((int)g_013fc5e0);
    *(int*)((char*)(t1006_r) + 8) = (int)(t1003);
    *(int*)((char*)(t1006_r) + 12) = (int)((int)(a4));
    *(int*)((char*)(t1006_r) + 16) = (int)(t1003);
    *(int*)((char*)(t1006_r) + 20) = (int)((int)(-1));
    *(int*)((char*)(t1006_r) + 24) = (int)(t1003);
    t1007 = (int)(t1006_r + (int)48);
    t1008 = (int)((int)g_01667bac);
    *(int*)((char*)(t1006_r) + 28) = (int)(t1008);
    *(int*)((char*)(t1006_r) + 32) = (int)(t1008);
    int* vp1 = (int*)((char*)(t1006_r) + 36);
    *vp1 = (int)((int)g_01667bad);
    t1009 = (int)(t1007 + (int)24);
    *(int*)((char*)(t1007)) = (int)(t1009);
    *(int*)((char*)(t1007) + 4) = (int)(t1009);
    t1010 = (int)(t1009 + (int)160);
    *(int*)((char*)(t1007) + 20) = (int)(t1003);
    *(int*)((char*)(t1007) + 8) = (int)(t1010);
    ((C_0061c070*)(t1007))->FUN_0061c070((unsigned int)((int)(a8)));
    *(unsigned char*)((char*)(t1006_r) + 232) = (unsigned char)((unsigned char)(t1003));
    t1014 = (int)(t1006_r);
    return (int)(t1014);
}
