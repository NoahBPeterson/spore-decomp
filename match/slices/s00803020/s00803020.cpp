// 0x00803020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00802a30/s00802a30.cpp, src/game/Spui/SPUIStringBinder.cpp.
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014175ac[];
extern "C" unsigned char g_014175d8[];
extern "C" unsigned char g_014175e8[];
extern "C" unsigned char g_01417604[];
extern "C" unsigned char g_014426a0[];
struct C_00810000 { void FUN_00810000(); };
extern "C" int __cdecl FUN_00f473a0(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f(); int m0; __forceinline il2c_bc1(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00803020(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    int t1031;
    int t1034;
    t1002 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    t1004 = (int)((int)0);
    ((il2c_bc1*)((char*)((t1002)) + 8))->il2c_bc1::il2c_bc1((int)((int)(t1004)));
    t1005 = (int)(t1002 + (int)16); int& ax1 = t1005;
    *(int*)((char*)(t1002)) = (int)((int)g_01417604);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_014175e8);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_014175d8);
    ((C_00810000*)(ax1))->FUN_00810000();
    char* op1 = (char*)(t1002) + 40;
    *(int*)(op1) = (int)(t1004);
    *(int*)(op1 + 4) = (int)(t1004);
    char* il2c_mp1 = (char*)(t1002) + 48;
    *(int*)(il2c_mp1) = (int)(t1004);
    *(int*)(il2c_mp1 + 4) = (int)(t1004);
    *(int*)(il2c_mp1 + 8) = (int)(t1004);
    *(int*)((char*)(t1002) + 68) = (int)(t1004);
    t1009 = (int)FUN_00f473a0((unsigned int)((int)64000), (unsigned int)((int)g_014175ac), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    *(int*)((char*)(t1002) + 76) = (int)(t1009);
    t1012 = (int)FUN_00f473a0((unsigned int)((int)4), (unsigned int)((int)g_014175ac), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    if (t1012 != t1004) {
        t1015 = (int)(*(int*)((char*)(t1002) + 76));
        *(int*)((char*)(t1012)) = (int)(t1015);
        if (t1015 != t1004) {
            *(int*)((char*)(t1015)) = (int)((int)(-2042490025));
            t1016 = (int)(*(int*)((char*)(t1012)));
            *(int*)((char*)(t1016) + 4) = (int)((int)63984);
            t1017 = (int)(*(int*)((char*)(t1012)));
            *(int*)((char*)(t1017) + 20) = (int)(t1004);
            *(int*)((char*)(t1017) + 16) = (int)((int)8);
            t1018 = (int)(*(int*)((char*)(t1012)));
            t1019 = (int)(*(int*)((char*)(t1018) + 4));
            t1020 = (int)(t1017 + (int)16);
            t1021 = (int)(t1020 + (int)8);
            t1022 = (int)(t1019 - (int)8);
            *(int*)((char*)(t1021)) = (int)(t1022);
            char* op2 = (char*)(t1021) + 4;
            *(int*)(op2) = (int)(t1020);
            t1023 = (int)(*(int*)((char*)(t1012)));
            t1024 = (int)(*(int*)((char*)(t1023) + 4));
            t1025 = (int)(t1024 - (int)8);
            *(int*)((char*)(t1023) + 8) = (int)(t1025);
            t1026 = (int)(*(int*)((char*)(t1012)));
            *(int*)((char*)(t1026) + 12) = (int)(t1021);
            *(int*)((char*)(t1002) + 72) = (int)(t1012);
            t1028 = (int)(t1002);
            return (int)(t1028);
        }
        *(int*)((char*)(t1012)) = (int)(t1004);
        *(int*)((char*)(t1002) + 72) = (int)(t1012);
        t1031 = (int)(t1002);
        return (int)(t1031);
    }
    *(int*)((char*)(t1002) + 72) = (int)(t1004);
    t1034 = (int)(t1002);
    return (int)(t1034);
}
