// 0x0114fe20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0114f870/s0114f870.cpp.
extern "C" int __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);

extern "C" void __fastcall FUN_0114fe20(char* self, int edx_unused, int a4, int a8)
{
    float t1;
    int t1005;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    t1 = (float)((float)*(float*)((char*)((int)(self)) + 40) * 0.707f);
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 4));
    FUN_01134260((unsigned int)(*(int*)((char*)((int)(a4)) + 4)), (unsigned int)(t1005), t1, (unsigned int)((int)256));
    t1010 = (int)(*(unsigned short*)((char*)((int)(a4)) + 14));
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1012 = (int)&*(int*)((char*)(t1011) + (t1010)*4);
    FUN_01134260((unsigned int)(t1012), (unsigned int)(t1005), t1, (unsigned int)((int)256));
    t1016 = (int)(*(unsigned short*)((char*)((int)(a4)) + 14));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1018 = (int)&*(int*)((char*)(t1017) + (t1016)*8);
    FUN_01134260((unsigned int)(t1018), (unsigned int)(t1005), (float)0, (unsigned int)((int)256));
    t1022 = (int)(*(unsigned short*)((char*)((int)(a4)) + 14));
    t1023 = (int)&*(int*)((char*)(t1022) + (t1022)*2);
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1025 = (int)&*(int*)((char*)(t1024) + (t1023)*4);
    FUN_01134260((unsigned int)(t1025), (unsigned int)(t1005), (float)0, (unsigned int)((int)256));
    t1029 = (int)(*(unsigned short*)((char*)((int)(a4)) + 14));
    t1030 = (int)(t1029 * (int)16);
    t1031 = (int)(t1030 + (int)*(int*)((char*)((int)(a4)) + 4));
    FUN_01134260((unsigned int)(t1031), (unsigned int)(t1005), (float)0, (unsigned int)((int)256));
    t1035 = (int)(*(unsigned short*)((char*)((int)(a4)) + 14));
    t1036 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1037 = (int)&*(int*)((char*)(t1035) + (t1035)*4);
    t1038 = (int)&*(int*)((char*)(t1036) + (t1037)*4);
    FUN_01134260((unsigned int)(t1038), (unsigned int)(t1005), (float)0, (unsigned int)((int)256));
    return;
}
