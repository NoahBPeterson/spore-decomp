// 0x00499b40: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorManipulationUtilities.cpp, match/slices/s00499410/s00499410.cpp.

struct C_004098a0 { void FUN_004098a0(unsigned int); };
extern "C" double __cdecl FUN_0040ae50(...);
extern "C" int __cdecl FUN_0041db10(...);
struct C_00436ca0 { void FUN_00436ca0(float, float, float); };
extern "C" int __cdecl FUN_0044e460(...);
#pragma pack(push, 1)
struct Fr0_00499b40 {
    int dead0[1];
    int v_l328;
    int v_l324;
    int dead1[1];
    int v_l316;
    int dead2[1];
    int v_l308;
    int dead3[1];
    int v_l300;
    int v_l296[3];
    int v_l284[3];
    int v_l272[3];
    int v_l260[3];
    int v_l248[3];
    int v_l236[3];
    int v_l224[3];
    int v_l212[3];
    int v_l200[3];
    int v_l188[3];
    int v_l176[3];
    int v_l164[3];
    float v_l152;
    float v_l148;
    float v_l144;
    int v_l140[3];
    float v_l128;
    float v_l124;
    float v_l120;
    int v_l116[3];
    float v_l104;
    float v_l100;
    float v_l96;
    int v_l92[3];
    float v_l80;
    float v_l76;
    float v_l72;
    int v_l68[3];
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)

// @ 0x00499b40
extern "C" int __cdecl FUN_00499b40(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44)
{
    Fr0_00499b40 fb;
    fb.v_l300 = (int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l68, (unsigned int)(int)&a20, (unsigned int)(int)&a32);
    fb.v_l56 = *(float*)(char*)fb.v_l300;
    fb.v_l52 = *(float*)((char*)fb.v_l300 + 4);
    fb.v_l48 = *(float*)((char*)fb.v_l300 + 8);
    fb.v_l16 = (float)(double)FUN_0040ae50((unsigned int)(int)(int)&fb.v_l56);
    fb.v_l308 = (int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l92, (unsigned int)(int)&a8, (unsigned int)(int)&a32);
    fb.v_l80 = *(float*)(char*)fb.v_l308;
    fb.v_l76 = *(float*)((char*)fb.v_l308 + 4);
    fb.v_l72 = *(float*)((char*)fb.v_l308 + 8);
    fb.v_l8 = (float)(double)FUN_0040ae50((unsigned int)(int)(int)&fb.v_l80);
    fb.v_l316 = (int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l116, (unsigned int)(int)&a20, (unsigned int)(int)&a8);
    fb.v_l104 = *(float*)(char*)fb.v_l316;
    fb.v_l100 = *(float*)((char*)fb.v_l316 + 4);
    fb.v_l96 = *(float*)((char*)fb.v_l316 + 8);
    fb.v_l12 = (float)(double)FUN_0040ae50((unsigned int)(int)(int)&fb.v_l104);
    if ((float)fb.v_l16 > (float)(0.0f)) {
        if ((float)fb.v_l8 > (float)(0.0f)) {
            if ((float)fb.v_l12 > (float)(0.0f)) {
                fb.v_l324 = (int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l140, (unsigned int)(int)&a32, (unsigned int)(int)&a44);
                fb.v_l128 = *(float*)(char*)fb.v_l324;
                fb.v_l124 = *(float*)((char*)fb.v_l324 + 4);
                fb.v_l120 = *(float*)((char*)fb.v_l324 + 8);
                fb.v_l328 = (int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l164, (unsigned int)(int)&a20, (unsigned int)(int)&a32);
                fb.v_l152 = *(float*)(char*)fb.v_l328;
                fb.v_l148 = *(float*)((char*)fb.v_l328 + 4);
                fb.v_l144 = *(float*)((char*)fb.v_l328 + 8);
                fb.v_l44 = (float)(double)((double)FUN_0040ae50((unsigned int)(int)FUN_0044e460((unsigned int)(int)&fb.v_l176, (unsigned int)(int)(int)&fb.v_l152, (unsigned int)(int)(int)&fb.v_l128)) / (double)fb.v_l16);
                ((C_004098a0*)(int)&fb.v_l188)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l200, (unsigned int)(int)&a32, (unsigned int)(int)&a44));
                ((C_004098a0*)(int)&fb.v_l212)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l224, (unsigned int)(int)&a8, (unsigned int)(int)&a32));
                fb.v_l20 = (float)(double)((double)FUN_0040ae50((unsigned int)(int)FUN_0044e460((unsigned int)(int)&fb.v_l236, (unsigned int)(int)&fb.v_l212, (unsigned int)(int)&fb.v_l188)) / (double)fb.v_l8);
                ((C_004098a0*)(int)&fb.v_l248)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l260, (unsigned int)(int)&a8, (unsigned int)(int)&a44));
                ((C_004098a0*)(int)&fb.v_l272)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l284, (unsigned int)(int)&a20, (unsigned int)(int)&a8));
                fb.v_l32 = (float)(double)((double)FUN_0040ae50((unsigned int)(int)FUN_0044e460((unsigned int)(int)&fb.v_l296, (unsigned int)(int)&fb.v_l272, (unsigned int)(int)&fb.v_l248)) / (double)fb.v_l12);
                fb.v_l24 = (float)((float)((float)fb.v_l8 * fb.v_l20) * (float)(0.5f));
                fb.v_l40 = (float)((float)((float)fb.v_l16 * fb.v_l44) * (float)(0.5f));
                fb.v_l36 = (float)((float)((float)fb.v_l12 * fb.v_l32) * (float)(0.5f));
                fb.v_l28 = (float)((float)((float)fb.v_l24 + fb.v_l40) + fb.v_l36);
                if ((float)fb.v_l28 > (float)(0.0f)) {
                    ((C_00436ca0*)a4)->FUN_00436ca0((float)((float)fb.v_l40 / fb.v_l28), (float)((float)fb.v_l24 / fb.v_l28), (float)((float)fb.v_l36 / fb.v_l28));
                    return (a4);
                }
            }
        }
    }
    ((C_00436ca0*)a4)->FUN_00436ca0((float)(0.33f), (float)(0.33f), (float)(0.33f));
    return (a4);
}
