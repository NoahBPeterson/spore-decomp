// 0x00c60120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5f530/s00c5f530.cpp, src/game/SPGonzago/SPMissionStory201.cpp.
extern "C" unsigned char g_0147006c[];
extern "C" unsigned char g_01470088[];
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00ad7a30 { void FUN_00ad7a30(unsigned int); };
struct C_00ad7ad0 { int FUN_00ad7ad0(); };
struct C_00ae09b0 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00c5ed90 { void FUN_00c5ed90(unsigned int); };
struct C_00c5f280 { void FUN_00c5f280(); };
struct C_00c5f2c0 { void FUN_00c5f2c0(); };
extern "C" int __cdecl FUN_00c5fd90(...);
extern "C" int __cdecl FUN_00c5fe00(...);
extern "C" int __cdecl FUN_00fd9c60(...);
struct C_00ff3e80 { void FUN_00ff3e80(); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" void __cdecl FUN_0102b4f0(...);
struct C_0102f660 { void FUN_0102f660(unsigned int); };
extern "C" void __cdecl FUN_01041c50(...);
struct C_01065d20 { void FUN_01065d20(); };
extern "C" int __cdecl FUN_010666a0(...);

extern "C" void __fastcall FUN_00c60120(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int v_l60[3];
    int t1009;
    int t1012;
    int t1013;
    int t1017;
    int t1021;
    int t1024;
    int v_l48[12];
    int t1028;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1050;
    int t1058;
    int t1061;
    int t1065;
    int t1073;
    int t1076;
    int t1077;
    int t1080;
    int t1087;
    int t1091;
    int t1094;
    int t1098;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 496));
    switch ((unsigned int)(t1003)) {
      case 3:
        t1005 = (int)((int)(a4));
        if (t1005 == (int)0) {
            break;
        }
        if ((int)*(int*)((char*)(t1005) + 552) != (int)101818462) {
            break;
        }
        *(int*)((char*)(t1002) + 508) -= (int)1;
        if ((int)*(int*)((char*)(t1002) + 508) > (int)0) {
            break;
        }
        ((C_00c5f280*)((int)(self)))->FUN_00c5f280();
        (*(int*)&v_l60[0]) = (int)((int)0);
        (*(int*)&v_l60[1]) = (int)((int)0);
        (*(int*)&v_l60[2]) = (int)((int)0);
        t1009 = (int)FUN_00fd9c60();
        t1012 = (int)((int)&v_l60);
        t1013 = (int)(*(int*)((char*)(t1009) + 352));
        ((C_0102f660*)(t1013))->FUN_0102f660((unsigned int)(t1012));
        t1017 = (int)((int)&v_l60);
        FUN_0102b4f0((unsigned int)((int)3), (unsigned int)(t1017));
        t1021 = (int)FUN_00c5fe00();
        t1024 = (int)((int)&v_l48);
        ((C_00ad7a30*)(t1024))->FUN_00ad7a30((unsigned int)(t1021));
        t1028 = (int)((int)&v_l48);
        ((C_00ae09b0*)((int)FUN_00b3d4d0()))->FUN_00ae09b0((unsigned int)((int)406365173), (unsigned int)(t1028), (unsigned int)((int)0));
        t1036 = (int)FUN_01002bd0();
        t1039 = (int)(t1036);
        t1040 = (int)((C_00a1ad60*)(t1039))->FUN_00a1ad60();
        t1043 = (int)(t1040);
        ((C_00ff3e80*)(t1043))->FUN_00ff3e80();
        FUN_01041c50((unsigned int)((int)g_01470088), (unsigned int)((int)76688929), (unsigned int)((int)1));
        t1050 = (int)((int)&v_l48);
        ((C_00ad7ad0*)(t1050))->FUN_00ad7ad0();
        return;
      case 1:
        t1005 = (int)((int)(a4));
        if (t1005 != (int)0) {
            if ((int)*(int*)((char*)(t1005) + 552) == (int)101818463) {
                *(int*)((char*)(t1002) + 504) -= (int)1;
                if ((int)*(int*)((char*)(t1002) + 504) <= (int)0) {
                    ((C_00c5ed90*)((int)(self)))->FUN_00c5ed90((unsigned int)((int)2));
                    t1058 = (int)FUN_00c5fd90();
                    t1061 = (int)((int)&v_l48);
                    ((C_00ad7a30*)(t1061))->FUN_00ad7a30((unsigned int)(t1058));
                    t1065 = (int)((int)&v_l48);
                    ((C_00ae09b0*)((int)FUN_00b3d4d0()))->FUN_00ae09b0((unsigned int)((int)406365173), (unsigned int)(t1065), (unsigned int)((int)0));
                    t1073 = (int)FUN_01002bd0();
                    t1076 = (int)(t1073);
                    t1077 = (int)((C_00a1ad60*)(t1076))->FUN_00a1ad60();
                    t1080 = (int)(t1077);
                    ((C_00ff3e80*)(t1080))->FUN_00ff3e80();
                    FUN_01041c50((unsigned int)((int)g_0147006c), (unsigned int)((int)76688927), (unsigned int)((int)1));
                    t1087 = (int)(t1002);
                    ((C_00c5f2c0*)(t1087))->FUN_00c5f2c0();
                    t1091 = (int)FUN_010666a0();
                    t1094 = (int)(t1091);
                    ((C_01065d20*)(t1094))->FUN_01065d20();
                    t1098 = (int)((int)&v_l48);
                    t1005 = (int)((C_00ad7ad0*)(t1098))->FUN_00ad7ad0();
                }
            }
        }
    }
    return;
}
