// 0x00828a50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00827bf0/s00827bf0.cpp, src/game/Spui/SPUIPropertyLayout.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" void __cdecl FUN_00828350(...);
struct C_00828450 { void FUN_00828450(unsigned int); };
struct C_008284a0 { void FUN_008284a0(unsigned int); };
extern "C" int __cdecl FUN_008284f0(...);
extern "C" void __cdecl FUN_008285e0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00828a50 {
    __forceinline void f() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            FUN_00f47380((unsigned int)(t1057));
        }
    }
};

extern "C" void __fastcall FUN_00828a50(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1026;
    int t1062;
    int t1028;
    int t1063;
    int t1035;
    int t1036;
    int t1040;
    int t1045;
    int t1049;
    int t1050;
    int t1064;
    int t1065;
    int t1066;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)32);
            }
        }
        if (t1004 != (int)0) {
            ((C_00828450*)(t1004))->FUN_00828450((unsigned int)(((int)(t1004 + (int)(-32)))));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-32));
        FUN_008285e0((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_008284a0*)(t1018))->FUN_008284a0((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)32;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1026 = (int)(t1025 >> (int)5);
    if ((unsigned int)(t1026) > (unsigned int)0) {
        t1062 = (int)(t1026 + t1026);
    } else {
        t1062 = (int)((int)1);
    }
    if (t1062 != (int)0) {
        t1028 = (int)(t1062 * (int)32);
        t1063 = (int)FUN_00f473a0((unsigned int)(t1028), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1063 = (int)((int)0);
    }
    t1035 = (int)(*(int*)((char*)(t1003)));
    t1036 = (int)FUN_008284f0((unsigned int)(t1035), (unsigned int)((int)(a4)), (unsigned int)(t1063));
    t1040 = (int)(t1036);
    FUN_00828350((unsigned int)(t1035), (unsigned int)((int)(a4)), (unsigned int)(t1063));
    if (t1040 != (int)0) {
        t1045 = (int)(t1040);
        ((C_00828450*)(t1045))->FUN_00828450((unsigned int)((int)(a8)));
    }
    t1050 = (int)(t1040 + (int)32);
    t1049 = (int)(*(int*)((char*)(t1003) + 4));
    t1064 = (int)FUN_008284f0((unsigned int)((int)(a4)), (unsigned int)(t1049), (unsigned int)(t1050));
    FUN_00828350((unsigned int)((int)(a4)), (unsigned int)(t1049), (unsigned int)(t1050));
    ((il2c_m1_00828a50*)(t1003))->f();
    t1065 = (int)(t1062 * (int)32);
    t1066 = (int)(t1065 + t1063);
    *(int*)((char*)(t1003)) = (int)(t1063);
    *(int*)((char*)(t1003) + 4) = (int)(t1064);
    *(int*)((char*)(t1003) + 8) = (int)(t1066);
    return;
}
