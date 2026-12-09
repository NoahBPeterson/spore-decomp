// 0x004a1070: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorManipulationUtilities.cpp.

#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" int __cdecl FUN_00401050(...);
struct C_00425990 { int FUN_00425990(); };
struct C_00429360 { void FUN_00429360(unsigned int); };
struct C_00435a10 { void FUN_00435a10(unsigned int, unsigned int); };
struct C_00435c00 { float FUN_00435c00(); };
struct C_00438700 { void FUN_00438700(unsigned int); };
struct C_00438a40 { void FUN_00438a40(unsigned int); };
struct C_0043eb50 { void FUN_0043eb50(float); };
struct C_0043eed0 { float FUN_0043eed0(); };
struct C_00448e90 { void FUN_00448e90(unsigned int, unsigned int); };
struct C_00449420 { void FUN_00449420(unsigned int, unsigned int); };
struct C_0044bcf0 { void FUN_0044bcf0(unsigned int, unsigned int); };
struct C_0044ede0 { void FUN_0044ede0(); };
struct C_0044f420 { void FUN_0044f420(unsigned int); };
struct C_004511d0 { int FUN_004511d0(); };
struct C_00454860 { void FUN_00454860(unsigned int); };
struct C_0045ae40 { void FUN_0045ae40(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00488850 { void FUN_00488850(); };
struct C_00488900 { void FUN_00488900(); };
struct C_00488980 { void FUN_00488980(); };
struct C_004891a0 { void FUN_004891a0(unsigned int, unsigned int, unsigned int); };
struct C_00489ae0 { void FUN_00489ae0(); };
struct C_0048a4c0 { void FUN_0048a4c0(); };
struct C_0048bfa0 { void FUN_0048bfa0(); };
extern "C" int __cdecl FUN_004a0b70(unsigned int, unsigned int, float);
extern "C" int __cdecl FUN_004a7dd0(...);
extern "C" int __cdecl FUN_004a7e60(...);
extern "C" void __cdecl FUN_004a7f30(...);
struct C_004abaf0 { void FUN_004abaf0(unsigned int, unsigned int); };
struct C_004adc40 { int FUN_004adc40(); };
extern "C" int __cdecl FUN_0067dcc0(...);
#pragma pack(push, 1)
struct Fr0_004a1070 {
    int dead0[112];
};
struct Fr1_004a1070 {
    int dead0[1];
};
#pragma pack(pop)
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" void __cdecl FUN_004a1070(int a4)
{
    Fr0_004a1070 fb;
    Fr1_004a1070 fa;
    (*((int*)((char*)&fb + 432))) = (int)(int)*(int*)((char*)a4 + 40);
    (*((int*)((char*)&fb + 196))) = (int)(int)*(int*)((char*)a4 + 1004);
    (*((int*)((char*)&fb + 436))) = (*((int*)((char*)&fb + 196)));
    ((C_00435a10*)a4)->FUN_00435a10((unsigned int)12, (unsigned int)0);
    ((il2c_vc0*)(*((int*)((char*)&fb + 436))))->s12(1, 0);
    if ((int)(unsigned char)((C_004adc40*)(*((int*)((char*)&fb + 432))))->FUN_004adc40() != 0) {
        (*((int*)((char*)&fb + 192))) = (int)(int)*(int*)((char*)a4 + 992);
        (*((int*)((char*)&fb + 396))) = (*((int*)((char*)&fb + 192)));
        if ((*((int*)((char*)&fb + 396))) != 0) {
            (*((int*)((char*)&fb + 188))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 396))) + 1004);
            if ((*((int*)((char*)&fb + 188))) != 0) {
                (*((int*)((char*)&fb + 184))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 396))) + 1004);
                (*((int*)((char*)&fb + 0))) = (*((int*)((char*)&fb + 184)));
                ((il2c_vc1*)(*((int*)((char*)&fb + 0))))->s12(1, 0);
            }
        }
    }
    (*((int*)((char*)&fb + 180))) = (int)(int)*(int*)((char*)a4 + 828);
    (*((int*)((char*)&fb + 444))) = (*((int*)((char*)&fb + 180)));
    if ((*((int*)((char*)&fb + 444))) != 0) {
        ((C_00438a40*)(*((int*)((char*)&fb + 444))))->FUN_00438a40((unsigned int)a4);
        ((C_0045ae40*)(int)FUN_00401050())->FUN_0045ae40((unsigned int)66174809, (unsigned int)0, (unsigned int)a4, (unsigned int)0);
    }
    ((C_0044ede0*)a4)->FUN_0044ede0();
    (*((unsigned char*)((char*)&fb + 431))) = (unsigned char)0;
    (*((int*)((char*)&fb + 440))) = 0;
    (*((int*)((char*)&fb + 400))) = 0;
    (*((int*)((char*)&fb + 408))) = 0;
    (*((int*)((char*)&fb + 412))) = 0;
    (*((int*)((char*)&fb + 416))) = 0;
    ((C_00429360*)(int)((int*)((char*)&fb + 420)))->FUN_00429360((unsigned int)(int)((int*)((char*)&fb + 207)));
    (*((int*)((char*)&fb + 404))) = (*((int*)((char*)&fb + 444))) + 832;
    (*((int*)((char*)&fb + 388))) = 0;
    (*((int*)((char*)&fb + 392))) = (int)(int)((int)((int)*(int*)((char*)(*((int*)((char*)&fb + 404))) + 4) - (int)*(int*)(char*)(*((int*)((char*)&fb + 404)))) >> 2);
    for (; (*((int*)((char*)&fb + 388))) < (*((int*)((char*)&fb + 392))); (*((int*)((char*)&fb + 388))) = (*((int*)((char*)&fb + 388))) + 1) {
        (*((int*)((char*)&fb + 176))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
        (*((int*)((char*)&fb + 172))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 176)));
        if (il2c_k((unsigned int)12) < (unsigned int)60) {
            (*((int*)((char*)&fb + 168))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 172))) + (int)(il2c_k((unsigned int)12) >> 5) * 4 + 3528);
            (*((unsigned char*)((char*)&fb + 167))) = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)12) % (unsigned int)32)) & (*((int*)((char*)&fb + 168)))));
        } else {
            (*((unsigned char*)((char*)&fb + 167))) = (unsigned char)0;
        }
        if ((int)(*((unsigned char*)((char*)&fb + 167))) != 0) {
            (*((int*)((char*)&fb + 160))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 156))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 160)));
            ((C_0044bcf0*)(*((int*)((char*)&fb + 156))))->FUN_0044bcf0((unsigned int)1, (unsigned int)1);
            (*((int*)((char*)&fb + 152))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 148))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 152)));
            FUN_004a7f30((unsigned int)(*((int*)((char*)&fb + 148))), (unsigned int)0, (unsigned int)0);
            (*((int*)((char*)&fb + 144))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 140))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 144)));
            (*((int*)((char*)&fb + 200))) = (*((int*)((char*)&fb + 140)));
            ((C_00454860*)(int)((int*)((char*)&fb + 408)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 200)));
            (*((int*)((char*)&fb + 128))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 124))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 128)));
            (*((int*)((char*)&fb + 120))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 124))) + 1004);
            if ((*((int*)((char*)&fb + 120))) != 0) {
                (*((int*)((char*)&fb + 116))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
                (*((int*)((char*)&fb + 112))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 116)));
                (*((int*)((char*)&fb + 108))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 112))) + 1004);
                (*((int*)((char*)&fb + 400))) = (*((int*)((char*)&fb + 108)));
            }
            (*((unsigned char*)((char*)&fb + 431))) = (unsigned char)1;
            (*((int*)((char*)&fb + 104))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 100))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 104)));
            if (il2c_k((unsigned int)20) < (unsigned int)60) {
                (*((int*)((char*)&fb + 96))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 100))) + (int)(il2c_k((unsigned int)20) >> 5) * 4 + 3528);
                (*((unsigned char*)((char*)&fb + 95))) = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)20) % (unsigned int)32)) & (*((int*)((char*)&fb + 96)))));
            } else {
                (*((unsigned char*)((char*)&fb + 95))) = (unsigned char)0;
            }
            if ((int)(*((unsigned char*)((char*)&fb + 95))) != 0) {
                (*((int*)((char*)&fb + 88))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
                (*((int*)((char*)&fb + 84))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 88)));
                if (il2c_k((unsigned int)45) < (unsigned int)60) {
                    (*((int*)((char*)&fb + 80))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 84))) + (int)(il2c_k((unsigned int)45) >> 5) * 4 + 3528);
                    (*((unsigned char*)((char*)&fb + 79))) = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)45) % (unsigned int)32)) & (*((int*)((char*)&fb + 80)))));
                } else {
                    (*((unsigned char*)((char*)&fb + 79))) = (unsigned char)0;
                }
                if ((int)(*((unsigned char*)((char*)&fb + 79))) != 0) {
                    (*((int*)((char*)&fb + 72))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
                    (*((int*)((char*)&fb + 440))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 72)));
                }
            }
        }
    }
    if ((*((int*)((char*)&fb + 400))) != 0) {
        ((il2c_vc2*)(*((int*)((char*)&fb + 400))))->s12(1, 0);
    }
    if ((int)(*((unsigned char*)((char*)&fb + 431))) == 0) {
        if ((*((int*)((char*)&fb + 444))) != 0) {
            if (il2c_k((unsigned int)5) < (unsigned int)60) {
                (*((int*)((char*)&fb + 68))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(il2c_k((unsigned int)5) >> 5) * 4 + 3528);
                (*((unsigned char*)((char*)&fb + 67))) = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)5) % (unsigned int)32)) & (*((int*)((char*)&fb + 68)))));
            } else {
                (*((unsigned char*)((char*)&fb + 67))) = (unsigned char)0;
            }
            if ((int)(*((unsigned char*)((char*)&fb + 67))) != 0) {
                (*((int*)((char*)&fb + 60))) = (int)(int)*(int*)((char*)a4 + 24);
                (*((int*)((char*)&fb + 384))) = (int)(int)FUN_004a0b70((unsigned int)(*((int*)((char*)&fb + 60))), (unsigned int)((C_004511d0*)a4)->FUN_004511d0(), (float)(float)((C_00435c00*)a4)->FUN_00435c00());
                if ((*((int*)((char*)&fb + 384))) != 0) {
                    ((C_004abaf0*)(*((int*)((char*)&fb + 432))))->FUN_004abaf0((unsigned int)(*((int*)((char*)&fb + 384))), (unsigned int)1);
                    ((C_00435a10*)(*((int*)((char*)&fb + 384))))->FUN_00435a10((unsigned int)12, (unsigned int)1);
                    (*((int*)((char*)&fb + 56))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                    if ((*((int*)((char*)&fb + 56))) != 0) {
                        ((C_0044f420*)(*((int*)((char*)&fb + 384))))->FUN_0044f420((unsigned int)3);
                    }
                    ((C_00438700*)(*((int*)((char*)&fb + 444))))->FUN_00438700((unsigned int)(*((int*)((char*)&fb + 384))));
                    ((C_00449420*)(*((int*)((char*)&fb + 384))))->FUN_00449420((unsigned int)(a4 + 96), (unsigned int)0);
                    ((C_00448e90*)(*((int*)((char*)&fb + 384))))->FUN_00448e90((unsigned int)(a4 + 72), (unsigned int)0);
                    ((C_0043eb50*)(*((int*)((char*)&fb + 384))))->FUN_0043eb50((float)(float)((C_0043eed0*)a4)->FUN_0043eed0());
                    if (il2c_k((unsigned int)57) < (unsigned int)60) {
                        (*((int*)((char*)&fb + 52))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(il2c_k((unsigned int)57) >> 5) * 4 + 3528);
                        (*((unsigned char*)((char*)&fb + 51))) = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)57) % (unsigned int)32)) & (*((int*)((char*)&fb + 52)))));
                    } else {
                        (*((unsigned char*)((char*)&fb + 51))) = (unsigned char)0;
                    }
                    ((C_00435a10*)(*((int*)((char*)&fb + 384))))->FUN_00435a10((unsigned int)57, (unsigned int)(int)(*((unsigned char*)((char*)&fb + 51))));
                    if (il2c_k((unsigned int)58) < (unsigned int)60) {
                        (*((int*)((char*)&fb + 44))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(il2c_k((unsigned int)58) >> 5) * 4 + 3528);
                        (*((unsigned char*)((char*)&fb + 43))) = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)58) % (unsigned int)32)) & (*((int*)((char*)&fb + 44)))));
                    } else {
                        (*((unsigned char*)((char*)&fb + 43))) = (unsigned char)0;
                    }
                    ((C_00435a10*)(*((int*)((char*)&fb + 384))))->FUN_00435a10((unsigned int)58, (unsigned int)(int)(*((unsigned char*)((char*)&fb + 43))));
                    FUN_004a7f30((unsigned int)(*((int*)((char*)&fb + 384))), (unsigned int)0, (unsigned int)0);
                }
            }
        }
    }
    if ((*((int*)((char*)&fb + 444))) != 0) {
        if (il2c_k((unsigned int)11) < (unsigned int)60) {
            (*((int*)((char*)&fb + 36))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
            (*((unsigned char*)((char*)&fb + 35))) = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & (*((int*)((char*)&fb + 36)))));
        } else {
            (*((unsigned char*)((char*)&fb + 35))) = (unsigned char)0;
        }
        if ((int)(*((unsigned char*)((char*)&fb + 35))) != 0) {
            if ((int)(unsigned char)(int)FUN_004a7e60((unsigned int)(*((int*)((char*)&fb + 444)))) != 0) {
                if ((int)(unsigned char)(int)FUN_004a7dd0((unsigned int)(*((int*)((char*)&fb + 444)))) == 0) {
                    ((C_00488850*)(int)((int*)((char*)&fb + 296)))->FUN_00488850();
                    ((C_00488850*)(int)((int*)((char*)&fb + 208)))->FUN_00488850();
                    ((C_004891a0*)(int)((int*)((char*)&fb + 296)))->FUN_004891a0((unsigned int)(*((int*)((char*)&fb + 444))), (unsigned int)0, (unsigned int)1);
                    ((C_0048bfa0*)(int)((int*)((char*)&fb + 296)))->FUN_0048bfa0();
                    (*((int*)((char*)&fb + 28))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                    if ((*((int*)((char*)&fb + 28))) != 0) {
                        (*((int*)((char*)&fb + 24))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                        ((C_004891a0*)(int)((int*)((char*)&fb + 208)))->FUN_004891a0((unsigned int)(*((int*)((char*)&fb + 24))), (unsigned int)0, (unsigned int)1);
                        ((C_0048bfa0*)(int)((int*)((char*)&fb + 208)))->FUN_0048bfa0();
                    }
                    ((C_00489ae0*)(int)((int*)((char*)&fb + 296)))->FUN_00489ae0();
                    (*((int*)((char*)&fb + 20))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                    if ((*((int*)((char*)&fb + 20))) != 0) {
                        ((C_00489ae0*)(int)((int*)((char*)&fb + 208)))->FUN_00489ae0();
                        ((C_0048a4c0*)(int)((int*)((char*)&fb + 208)))->FUN_0048a4c0();
                        ((C_00488980*)(int)((int*)((char*)&fb + 208)))->FUN_00488980();
                    }
                    ((C_0048a4c0*)(int)((int*)((char*)&fb + 296)))->FUN_0048a4c0();
                    ((C_00488980*)(int)((int*)((char*)&fb + 296)))->FUN_00488980();
                    ((C_00488900*)(int)((int*)((char*)&fb + 208)))->FUN_00488900();
                    ((C_00488900*)(int)((int*)((char*)&fb + 296)))->FUN_00488900();
                }
            }
        }
    }
    (*((int*)((char*)&fa + 0))) = (int)FUN_0067dcc0();
    ((il2c_vc3*)(*((int*)((char*)&fa + 0))))->s5(76437778, 0, 0);
    (*((int*)((char*)&fb + 16))) = (*((int*)((char*)&fb + 408)));
    for (; (unsigned int)(*((int*)((char*)&fb + 16))) < (unsigned int)(*((int*)((char*)&fb + 412))); (*((int*)((char*)&fb + 16))) = (*((int*)((char*)&fb + 16))) + 4) {
    }
    ((C_00425990*)(int)((int*)((char*)&fb + 408)))->FUN_00425990();
    return;
}

