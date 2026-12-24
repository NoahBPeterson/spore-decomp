// 0x00c0bf10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0bd70/s00c0bd70.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_0169e37c[];
struct C_00a42730 { int FUN_00a42730(); };
extern "C" int __cdecl FUN_00b3d320(...);
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00c0bf10(char* self, int edx_unused, int a4, int a8, int a12, int a16, float a20, int a24, int a28, int a32, int a36, int a40, int a44)
{
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1021;
    unsigned char t1025;
    int t1035;
    unsigned char t19;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1046;
    int t1047;
    int t1052;
    t1005 = (int)((int)(self));
    t1008 = (int)((int)(a8));
    t1009 = (int)(~t1008);
    t1010 = (int)(t1009 & (int)(a16));
    t1011 = (int)((int)(a4));
    t1012 = (int)(~t1011);
    int& t1012_r = t1012;
    t1013 = (int)(t1012_r & (int)(a12));
    ((C_00bc98f0*)(((int)(((int)(*(int*)((char*)(t1005) + 2892))) + (int)8))))->FUN_00bc98f0((unsigned int)(t1013), (unsigned int)(t1010));
    t1021 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)(t1005) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1025 = (unsigned char)((int)(t1021) == (int)((int)0));
    if (t1021 != (int)0) {
        if ((unsigned char)(a44) != (unsigned char)0) {
            if ((int)*(int*)((char*)(t1021) + 44) == (int)(a40) && (int)*(int*)((char*)(t1021) + 16) == (int)(a36)) {
                t1025 = (unsigned char)((int)0);
            } else {
                t1025 = (unsigned char)((int)1);
            }
        }
    }
    if ((int)(a24) != (int)0 || (int)(a28) != (int)0) {
        if (t1025 != (unsigned char)0) {
            ((C_00bc97f0*)(((int)(((int)(*(int*)((char*)(t1005) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)(a24)), (unsigned int)((int)(a28)), 3.402823466e38f, (unsigned int)((int)0));
            t1035 = (int)((unsigned int)(((int)(*(int*)((char*)(t1005) + 2904)))) >> (int)9);
            t19 = (unsigned char)((unsigned char)(t1035) & (unsigned char)1);
            if (t19 != (unsigned char)0) {
                t1036 = (int)FUN_00b3d320();
                t1039 = (int)(t1036);
                t1040 = (int)((C_00a42730*)(t1039))->FUN_00a42730();
                if (t1040 == (int)g_01654c01 || (t1043 = (int)FUN_00b3d320(), t1046 = (int)(t1043), t1047 = (int)((C_00a42730*)(t1046))->FUN_00a42730(), t1047 == (int)g_01654c10)) {
                    *(unsigned char*)g_0169e37c = (unsigned char)((int)0);
                }
            }
        }
    }
    t1052 = (int)((C_00bc97f0*)(((int)(((int)(*(int*)((char*)(t1005) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), a20, (unsigned int)((int)(a40)));
    *(int*)((char*)(t1052) + 12) = (int)((int)(a32));
    *(int*)((char*)(t1052) + 16) = (int)((int)(a36));
    return (int)(t1052);
}
