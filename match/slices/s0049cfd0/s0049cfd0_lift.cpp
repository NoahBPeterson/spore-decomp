// 0x0049cfd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041dc10(...);
struct C_00435a10 { void FUN_00435a10(unsigned int, unsigned int); };
struct C_00435c00 { float FUN_00435c00(); };
struct C_00435c80 { int FUN_00435c80(); };
struct C_00438700 { void FUN_00438700(unsigned int); };
struct C_0043e080 { int FUN_0043e080(unsigned int); };
struct C_0043eb50 { void FUN_0043eb50(float); };
struct C_0043eed0 { float FUN_0043eed0(); };
struct C_00448e90 { void FUN_00448e90(unsigned int, unsigned int); };
struct C_0044e980 { void FUN_0044e980(unsigned int); };
struct C_0044eea0 { void FUN_0044eea0(); };
struct C_0044efb0 { void FUN_0044efb0(); };
struct C_004511d0 { int FUN_004511d0(); };
extern "C" int __cdecl FUN_004a0b70(unsigned int, unsigned int, float);
extern "C" int __cdecl FUN_004a5fe0(...);
extern "C" int __cdecl FUN_004a7f30(...);
struct C_004abaf0 { void FUN_004abaf0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_0049cfd0(int a4)
{
    float v_l24;
    float v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l60_d;
    int v_l56_f;
    int v_l52_s[3];
    int v_l40_4[3];
    float v_l28;
    int dead_0_12[7];
    int v_l92_c;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l124;
    v_l56_f = (int)(int)*(int*)((char*)a4 + 828);
    if (v_l56_f != 0) {
        if ((int)(unsigned char)((C_00435c80*)a4)->FUN_00435c80() != 0) {
            v_l60_d = (int)(int)*(int*)((char*)a4 + 828);
            if ((int)(unsigned char)((C_00435c80*)v_l60_d)->FUN_00435c80() == 0) {
                v_l64 = (int)(int)*(int*)((char*)a4 + 828);
                v_l68_6 = (int)(int)*(int*)((char*)v_l64 + 992);
                if (v_l68_6 != 0) {
                    v_l72_e = (int)(int)*(int*)((char*)a4 + 828);
                    v_l76 = (int)(int)*(int*)((char*)v_l72_e + 992);
                    if ((int)(unsigned char)(int)FUN_004a5fe0((unsigned int)v_l76) == 0) {
                        v_l80_d = (int)(int)*(int*)((char*)a4 + 828);
                        v_l8 = v_l80_d;
                        v_l84_i = (int)(int)*(int*)((char*)v_l8 + 992);
                        v_l16_i = v_l84_i;
                        ((C_00435a10*)v_l16_i)->FUN_00435a10((unsigned int)58, (unsigned int)1);
                        ((C_00435a10*)v_l16_i)->FUN_00435a10((unsigned int)57, (unsigned int)1);
                        ((C_0044eea0*)v_l16_i)->FUN_0044eea0();
                        ((C_0044efb0*)v_l16_i)->FUN_0044efb0();
                        ((C_00435a10*)v_l8)->FUN_00435a10((unsigned int)58, (unsigned int)1);
                        ((C_00435a10*)v_l8)->FUN_00435a10((unsigned int)57, (unsigned int)1);
                        ((C_0044eea0*)v_l8)->FUN_0044eea0();
                        ((C_0044efb0*)v_l8)->FUN_0044efb0();
                        v_l88 = (int)(int)*(int*)((char*)v_l8 + 24);
                        v_l12_40 = (int)(int)FUN_004a0b70((unsigned int)v_l88, (unsigned int)((C_004511d0*)v_l8)->FUN_004511d0(), (float)(float)((C_00435c00*)v_l8)->FUN_00435c00());
                        if (v_l12_40 != 0) {
                            v_l92_c = (int)(int)*(int*)((char*)v_l16_i + 40);
                            ((C_004abaf0*)v_l92_c)->FUN_004abaf0((unsigned int)v_l12_40, (unsigned int)1);
                            ((C_00435a10*)v_l12_40)->FUN_00435a10((unsigned int)12, (unsigned int)1);
                            ((C_00438700*)v_l16_i)->FUN_00438700((unsigned int)v_l12_40);
                            v_l124 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l52_s, (unsigned int)(v_l16_i + 72), (unsigned int)((C_0043e080*)v_l16_i)->FUN_0043e080((unsigned int)(int)&v_l40_4));
                            v_l28 = *(float*)(char*)v_l124;
                            v_l24 = *(float*)((char*)v_l124 + 4);
                            v_l20_q = *(float*)((char*)v_l124 + 8);
                            ((C_00448e90*)v_l12_40)->FUN_00448e90((unsigned int)(int)(int)&v_l28, (unsigned int)0);
                            ((C_0044e980*)v_l12_40)->FUN_0044e980((unsigned int)-2);
                            ((C_0043eb50*)v_l12_40)->FUN_0043eb50((float)(float)((C_0043eed0*)a4)->FUN_0043eed0());
                            ((C_00435a10*)v_l12_40)->FUN_00435a10((unsigned int)58, (unsigned int)0);
                            ((C_00435a10*)v_l12_40)->FUN_00435a10((unsigned int)57, (unsigned int)1);
                            FUN_004a7f30((unsigned int)v_l12_40, (unsigned int)0, (unsigned int)0);
                        }
                    }
                }
            }
        }
    }
    return;
}

