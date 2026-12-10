// 0x00fc1660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fc1660/s00fc1660.cpp.
extern "C" int __cdecl FUN_006f43e0(...);
struct C_0070f520 { int FUN_0070f520(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00fc1660(char* self, int edx_unused)
{
    float t1001;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    t1001 = (float)((float)0);
    t1004 = (int)((int)0);
    t1007 = (int)((int)(self) + (int)24);
    *(unsigned char*)((char*)((int)(self)) + 4) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)((int)(self)) + 8) = (int)(t1004);
    *(int*)((char*)((int)(self)) + 12) = (int)(t1004);
    *(float*)((char*)((int)(self)) + 16) = (float)(t1001);
    *(int*)((char*)((int)(self)) + 20) = (int)(t1004);
    t1008 = (int)(*(int*)((char*)(t1007)));
    t1009 = (int)(*(int*)((char*)(t1007) + 4));
    t1010 = (int)FUN_006f43e0((unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1007) + 4));
    t1014 = (int)(t1007);
    ((C_0070f520*)(t1014))->FUN_0070f520((unsigned int)(t1010), (unsigned int)(t1013));
    t1018 = (int)(t1009 - t1008);
    t1019 = (int)(t1018 >> (int)2);
    t1020 = (int)(-t1019);
    t1021 = (int)(t1020 + t1020);
    t1022 = (int)(t1021 + t1021);
    *(int*)((char*)(t1007) + 4) += t1022;
    return;
}
