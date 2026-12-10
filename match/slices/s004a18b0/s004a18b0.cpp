// 0x004a18b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorManipulationUtilities.cpp.
__forceinline float il2c_idf(float v) { return v; }
struct C_00438440 { int FUN_00438440(unsigned int, unsigned int); };
struct C_0043bcf0 { int FUN_0043bcf0(float, float); };
struct C_0044c030 { int FUN_0044c030(); };
struct C_0044c0e0 { void FUN_0044c0e0(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004a18b0 {
    int v_l48;
    int v_l44;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l37;
    int v_l36;
    int v_l32;
    float v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" bool __cdecl FUN_004a18b0(int a4, int a8, float a12)
{
    Fr0_004a18b0 fb;
    if ((int)(unsigned char)((C_00438440*)a4)->FUN_00438440((unsigned int)a8, (unsigned int)43) != 0) {
        if ((int)(unsigned char)((C_0044c030*)a8)->FUN_0044c030() == 0) {
            if (il2c_k((unsigned int)42) < (unsigned int)60) {
                fb.v_l36 = (int)(int)*(int*)((char*)a8 + (int)(il2c_k((unsigned int)42) >> 5) * 4 + 3528);
                fb.v_l37 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)42) % (unsigned int)32)) & fb.v_l36));
            } else {
                fb.v_l37 = (unsigned char)0;
            }
            if ((int)fb.v_l37 == 0) {
                return (bool)((unsigned char)0);
            }
        }
        if (!((int)(unsigned char)((C_0043bcf0*)a4)->FUN_0043bcf0((float)a12, (float)(float)1) == 0) || !((int)(unsigned char)((C_0043bcf0*)a8)->FUN_0043bcf0((float)a12, (float)(float)1) == 0)) {
            if ((int)(unsigned char)((C_0043bcf0*)a4)->FUN_0043bcf0((float)((float)a12 / (float)(2.0f)), (float)(float)1) != 0 || (int)(unsigned char)((C_0043bcf0*)a8)->FUN_0043bcf0((float)((float)a12 / (float)(2.0f)), (float)(float)1) != 0) {
                return (bool)((unsigned char)1);
            } else {
                ((C_0044c0e0*)a4)->FUN_0044c0e0((unsigned int)(int)&fb.v_l12, (unsigned int)(int)&fb.v_l24, (unsigned int)(int)&fb.v_l8);
                ((C_0044c0e0*)a8)->FUN_0044c0e0((unsigned int)(int)&fb.v_l32, (unsigned int)(int)&fb.v_l16, (unsigned int)(int)&fb.v_l20);
                fb.v_l44 = a8 + fb.v_l16 * 12 + 96;
                fb.v_l48 = a4 + fb.v_l24 * 12 + 96;
                fb.v_l28 = (float)(il2c_idf((float)((float)(*(float*)(char*)fb.v_l48 * (float)*(float*)(char*)fb.v_l44) + (float)(*(float*)((char*)fb.v_l48 + 4) * (float)*(float*)((char*)fb.v_l44 + 4))) + (float)(*(float*)((char*)fb.v_l48 + 8) * (float)*(float*)((char*)fb.v_l44 + 8))));
                if ((float)fb.v_l28 > (float)(0.5f)) {
                    return (bool)((unsigned char)1);
                }
            }
        }
    }
    return (bool)((unsigned char)0);
}
