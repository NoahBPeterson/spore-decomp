// 0x00a540f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a53f90/s00a53f90.cpp, src/game/SPAudio/eapdplay.cpp.
extern "C" unsigned char g_01675554[];
extern "C" unsigned char g_01675558[];
struct C_00a529c0 { int FUN_00a529c0(unsigned int); };
struct C_00a52bb0 { int FUN_00a52bb0(); };
struct C_00a52bc0 { int FUN_00a52bc0(unsigned int, unsigned int); };
struct C_00a53d20 { int FUN_00a53d20(unsigned int, unsigned int, float); };
extern "C" int __cdecl FUN_00a5ec90(...);
struct C_00a649d0 { int FUN_00a649d0(unsigned int); };
struct C_00a64cb0 { int FUN_00a64cb0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a540f0(char* self, int edx_unused, float a4)
{
    int t1003;
    int t1007;
    int t1010;
    int t1014;
    int t1015;
    int t1018;
    int t1023;
    int t1024;
    int t1032;
    int v_l8[2];
    int t1037;
    int t1042;
    int t1044;
    int t1047;
    int t1048;
    int t1053;
    t1003 = (int)((int)(self));
    t1007 = (int)((C_00a64cb0*)(((int)(*(int*)((char*)(t1003) + 156)))))->FUN_00a64cb0((unsigned int)(((int)(*(int*)((char*)(t1003) + 160)))), (unsigned int)(((int)(*(int*)((char*)(t1003) + 164)))));
    t1010 = (int)(t1007);
    if (t1010 != (int)0) {
        t1014 = (int)((int)0);
        t1015 = (int)((C_00a52bb0*)(((int)(t1010))))->FUN_00a52bb0();
        t1018 = (int)(t1015);
        if ((unsigned int)(t1018) > (unsigned int)1) {
            switch ((unsigned int)(((int)(((int)(*(int*)((char*)(t1003) + 172))) - t1014)))) {
              case 2:
                t1023 = (int)(t1018 + (int)(-1));
                t1024 = (int)FUN_00a5ec90((unsigned int)(t1023));
                t1014 = (int)(t1024);
                if (t1014 != (int)*(int*)((char*)(t1003) + 176)) {
                    break;
                }
                t1014 = (int)(t1023);
                break;
              case 1:
                t1014 = (int)((int)(((unsigned int)((unsigned int)(((int)(((int)(*(int*)((char*)(t1003) + 176))) + (int)1))) % (unsigned int)(t1018)))));
                break;
              case 0:
                t1032 = (int)FUN_00a5ec90((unsigned int)(t1018));
                t1014 = (int)(t1032);
            }
        }
        t1037 = (int)((C_00a529c0*)(((int)(t1010))))->FUN_00a529c0((unsigned int)(((int)((int)&v_l8))));
        *(int*)g_01675554 = (int)(((int)(*(int*)((char*)(t1037)))));
        t1042 = (int)((int)&v_l8);
        *(int*)g_01675558 = (int)(((int)(*(int*)((char*)(t1037) + 4))));
        t1044 = (int)((C_00a52bc0*)(((int)(t1010))))->FUN_00a52bc0((unsigned int)(t1042), (unsigned int)(t1014));
        t1047 = (int)(*(int*)((char*)(t1044)));
        t1048 = (int)(*(int*)((char*)(t1044) + 4));
        *(int*)((char*)(t1003) + 176) = (int)(t1014);
    } else {
        t1053 = (int)((C_00a649d0*)(((int)(*(int*)((char*)(t1003) + 156)))))->FUN_00a649d0((unsigned int)(((int)((int)&v_l8))));
        *(int*)g_01675554 = (int)(((int)(*(int*)((char*)(t1053)))));
        *(int*)g_01675558 = (int)(((int)(*(int*)((char*)(t1053) + 4))));
        t1047 = (int)(*(int*)((char*)(t1003) + 160));
        t1048 = (int)(*(int*)((char*)(t1003) + 164));
    }
    ((C_00a53d20*)(((int)(t1003))))->FUN_00a53d20((unsigned int)(t1047), (unsigned int)(t1048), (float)((float)(a4)));
    return;
}

