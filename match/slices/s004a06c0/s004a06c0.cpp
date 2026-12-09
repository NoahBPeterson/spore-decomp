// 0x004a06c0: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorManipulationUtilities.cpp.

extern "C" int __cdecl FUN_0041db10(...);
struct C_0044ae00 { int FUN_0044ae00(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_004adaa0 { float FUN_004adaa0(); };
#pragma pack(push, 1)
struct Fr0_004a06c0 {
    int v_l100;
    int v_l96;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l89;
    int v_l88;
    int v_l84;
    int v_l80;
    char dead3;
    char dead4;
    char dead5;
    unsigned char v_l73;
    int v_l72;
    int v_l68[3];
    int v_l56[6];
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
struct Fr1_004a06c0 {
    int v_l104;
};
#pragma pack(pop)
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" int __cdecl FUN_004a06c0(int a4, int a8)
{
    Fr0_004a06c0 fb;
    Fr1_004a06c0 fa;
    if (a8 == 0) {
        *(float*)(char*)a4 = (float)(0.0f);
        *(float*)((char*)a4 + 4) = (float)(0.0f);
        *(float*)((char*)a4 + 8) = (float)(0.0f);
        return (a4);
    } else {
        if (il2c_k((unsigned int)20) < (unsigned int)60) {
            fb.v_l72 = (int)(int)*(int*)((char*)a8 + (int)(il2c_k((unsigned int)20) >> 5) * 4 + 3528);
            fb.v_l73 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)20) % (unsigned int)32)) & fb.v_l72));
        } else {
            fb.v_l73 = (unsigned char)0;
        }
        if ((int)fb.v_l73 != 0) {
            fb.v_l8 = (float)(0.05f);
            fb.v_l80 = (int)(int)*(int*)((char*)a8 + 40);
            if (fb.v_l80 != 0) {
                fb.v_l84 = (int)(int)*(int*)((char*)a8 + 40);
                fb.v_l8 = (float)((float)((C_004adaa0*)fb.v_l84)->FUN_004adaa0() / (float)(20.0f));
            }
            *(float*)(char*)a4 = (float)(0.0f);
            *(float*)((char*)a4 + 4) = (float)(0.0f);
            *(float*)((char*)a4 + 8) = (float)fb.v_l8;
            return (a4);
        } else {
            if (il2c_k((unsigned int)31) < (unsigned int)60) {
                fb.v_l88 = (int)(int)*(int*)((char*)a8 + (int)(il2c_k((unsigned int)31) >> 5) * 4 + 3528);
                fb.v_l89 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)31) % (unsigned int)32)) & fb.v_l88));
            } else {
                fb.v_l89 = (unsigned char)0;
            }
            if ((int)fb.v_l89 != 0) {
                fb.v_l96 = a8 + 72;
                fb.v_l20 = *(float*)(char*)fb.v_l96;
                fb.v_l16 = *(float*)((char*)fb.v_l96 + 4);
                fb.v_l12 = *(float*)((char*)fb.v_l96 + 8);
                fb.v_l100 = (int)((C_0044ae00*)a8)->FUN_0044ae00((unsigned int)(int)&fb.v_l56, (unsigned int)0, (unsigned int)0, (unsigned int)0);
                fb.v_l32 = *(float*)(char*)fb.v_l100;
                fb.v_l28 = *(float*)((char*)fb.v_l100 + 4);
                fb.v_l24 = *(float*)((char*)fb.v_l100 + 8);
                fa.v_l104 = (int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l68, (unsigned int)(int)(int)&fb.v_l20, (unsigned int)(int)(int)&fb.v_l32);
                *(float*)(char*)a4 = *(float*)(char*)fa.v_l104;
                *(float*)((char*)a4 + 4) = *(float*)((char*)fa.v_l104 + 4);
                *(float*)((char*)a4 + 8) = *(float*)((char*)fa.v_l104 + 8);
                return (a4);
            } else {
                *(float*)(char*)a4 = (float)(0.0f);
                *(float*)((char*)a4 + 4) = (float)(0.0f);
                *(float*)((char*)a4 + 8) = (float)(0.0f);
                return (a4);
            }
        }
    }
}

