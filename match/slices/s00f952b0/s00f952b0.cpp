// 0x00f952b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f94660/s00f94660.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01490304[];
extern "C" unsigned char g_01490308[];
extern "C" unsigned char g_016c9da4[];
extern "C" unsigned char g_016c9da8[];
extern "C" unsigned char g_016c9dac[];
extern "C" unsigned char g_016c9db0[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00f952b0(char* self, int edx_unused, int a4)
{
    float t1002;
    int t1004;
    int t1007;
    unsigned char t1008;
    int t1009;
    int t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    int t1015;
    int t1019;
    int t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    int t1025;
    int t1029;
    t1002 = (float)((float)0);
    t1004 = (int)((int)0);
    t1007 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1007)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1004)));
    *(int*)((char*)(t1007) + 12) = (int)((int)(a4));
    *(float*)((char*)(t1007) + 28) = (float)(t1002);
    *(float*)((char*)(t1007) + 36) = (float)(t1002);
    ((il2c_bc1*)((char*)((t1007)) + 0))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1007)) + 4))->il2c_bc2::il2c_bc2();
    *(int*)((char*)(t1007) + 16) = (int)(t1004);
    *(int*)((char*)(t1007) + 20) = (int)(t1004);
    *(unsigned char*)((char*)(t1007) + 24) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1007) + 32) = (int)(t1004);
    t1008 = (unsigned char)((int)1);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1007) + 25) = (unsigned char)(t1008);
    *(unsigned char*)((char*)(t1007) + 40) = (unsigned char)(t1008);
    t1009 = (int)((int)0);
    _ReadWriteBarrier();
    *(unsigned short*)((char*)(t1007) + 44) = (unsigned short)((unsigned short)(t1009));
    t1010 = (int)((int)0);
    *(unsigned short*)((char*)(t1007) + 46) = (unsigned short)((unsigned short)(t1010));
    t1011 = (float)((float)(*(float*)g_016c9da4));
    *(float*)((char*)(t1007) + 48) = (float)(t1011);
    t1012 = (float)((float)(*(float*)g_016c9da8));
    *(float*)((char*)(t1007) + 52) = (float)(t1012);
    t1013 = (float)((float)(*(float*)g_016c9dac));
    *(float*)((char*)(t1007) + 56) = (float)(t1013);
    t1014 = (float)((float)(1.0f));
    t1015 = (int)(t1007 + (int)64);
    *(float*)((char*)(t1007) + 60) = (float)(t1014);
    ((C_0041cb40*)(t1015))->FUN_0041cb40((unsigned int)((int)g_016c9db0));
    t1020 = (int)((int)0);
    *(unsigned short*)((char*)(t1007) + 100) = (unsigned short)((unsigned short)(t1020));
    t1019 = (int)((int)0);
    *(unsigned short*)((char*)(t1007) + 102) = (unsigned short)((unsigned short)(t1019));
    t1021 = (float)((float)(*(float*)g_016c9da4));
    *(float*)((char*)(t1007) + 104) = (float)(t1021);
    t1022 = (float)((float)(*(float*)g_016c9da8));
    *(float*)((char*)(t1007) + 108) = (float)(t1022);
    t1023 = (float)((float)(*(float*)g_016c9dac));
    *(float*)((char*)(t1007) + 112) = (float)(t1023);
    t1024 = (float)((float)(1.0f));
    t1025 = (int)(t1007 + (int)120);
    *(float*)((char*)(t1007) + 116) = (float)(t1024);
    ((C_0041cb40*)(t1025))->FUN_0041cb40((unsigned int)((int)g_016c9db0));
    *(int*)((char*)(t1007) + 156) = (int)(t1004);
    *(int*)((char*)(t1007) + 160) = (int)(t1004);
    *(int*)((char*)(t1007) + 164) = (int)(t1004);
    *(int*)((char*)(t1007) + 168) = (int)(t1004);
    *(int*)((char*)(t1007) + 172) = (int)(t1004);
    *(int*)((char*)(t1007) + 176) = (int)(t1004);
    *(int*)((char*)(t1007) + 188) = (int)(t1004);
    *(int*)((char*)(t1007) + 192) = (int)(t1004);
    *(int*)((char*)(t1007) + 196) = (int)(t1004);
    *(int*)((char*)(t1007) + 200) = (int)(t1004);
    *(int*)((char*)(t1007) + 204) = (int)(t1004);
    *(int*)((char*)(t1007) + 208) = (int)(t1004);
    *(int*)((char*)(t1007) + 212) = (int)(t1004);
    *(int*)((char*)(t1007) + 216) = (int)(t1004);
    *(int*)((char*)(t1007) + 224) = (int)(t1004);
    t1029 = (int)(t1007);
    return (int)(t1029);
}
