// 0x004934d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004928d0/s004928d0.cpp, src/game/SPBake/SPEditorManipulationUtilities.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_015d64d8[];
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041dd30(...);
struct C_00448e90 { void FUN_00448e90(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_004a7e60(...);
struct C_004accb0 { int FUN_004accb0(unsigned int); };
struct C_004accf0 { int FUN_004accf0(); };
struct C_004adc20 { int FUN_004adc20(unsigned int); };
struct C_004adc40 { int FUN_004adc40(); };
#pragma pack(push, 1)
struct Fr0_004934d0 {
    int v_l48;
    int v_l44[3];
    float v_l32;
    float v_l28;
    float v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l5;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };

extern "C" void __cdecl FUN_004934d0(int a4, int a8, int a12, int a16, int a20)
{
    Fr0_004934d0 fb;
    if ((int)(unsigned char)(int)FUN_0041dd30((unsigned int)(int)&a8, (unsigned int)(int)g_015d64d8) != 0) {
        if (a4 != 0) {
            fb.v_l5 = (unsigned char)(unsigned char)((C_004adc40*)a4)->FUN_004adc40();
            ((C_004adc20*)a4)->FUN_004adc20((unsigned int)0);
            fb.v_l12 = 0;
            fb.v_l16 = ((C_004accf0*)a4)->FUN_004accf0();
            for (; fb.v_l12 < fb.v_l16; fb.v_l12 = fb.v_l12 + 1) {
                fb.v_l20 = (int)((C_004accb0*)a4)->FUN_004accb0((unsigned int)fb.v_l12);
                if ((int)(unsigned char)a20 == 0 || (int)(unsigned char)(int)FUN_004a7e60((unsigned int)fb.v_l20) != 0) {
                    fb.v_l48 = (int)FUN_0041dc10((unsigned int)(int)&fb.v_l44, (unsigned int)(fb.v_l20 + 72), (unsigned int)(int)&a8);
                    fb.v_l32 = *(float*)(char*)fb.v_l48;
                    fb.v_l28 = *(float*)((char*)fb.v_l48 + 4);
                    fb.v_l24 = *(float*)((char*)fb.v_l48 + 8);
                    ((C_00448e90*)fb.v_l20)->FUN_00448e90((unsigned int)(int)&fb.v_l32, (unsigned int)1);
                    *(S3*)(fb.v_l20 + 84) = *(S3*)(fb.v_l20 + 72);
                }
            }
            ((C_004adc20*)a4)->FUN_004adc20((unsigned int)(int)fb.v_l5);
        }
    }
    return;
}
