// 0x004f3b40: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorValidity.cpp, match/slices/s004f2d40/s004f2d40.cpp.

extern "C" unsigned char g_0150c924[];
#pragma pack(push, 1)
struct Fr0_004f3b40 {
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l37;
    int v_l36;
    char dead3;
    char dead4;
    char dead5;
    unsigned char v_l29;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead6;
    char dead7;
    char dead8;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }

// @ 0x004f3b40
extern "C" int __cdecl FUN_004f3b40(int a4, int a8, int a12, int a16, int a20)
{
    Fr0_004f3b40 fb;
    fb.v_l16 = -1;
    fb.v_l9 = (unsigned char)0;
    fb.v_l20 = 0;
    for (; (unsigned int)fb.v_l20 < (unsigned int)28; fb.v_l20 = fb.v_l20 + 1) {
        if ((unsigned int)fb.v_l20 < (unsigned int)128) {
            fb.v_l28 = (int)(int)*(int*)((char*)(int)&a4 + (int)((unsigned int)fb.v_l20 >> 5) * 4);
            fb.v_l29 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)((unsigned int)fb.v_l20 % (unsigned int)32)) & fb.v_l28));
        } else {
            fb.v_l29 = (unsigned char)0;
        }
        if ((int)fb.v_l29 != 0) {
            if ((unsigned int)fb.v_l20 < (unsigned int)128) {
                fb.v_l36 = (int)(int)*(int*)((char*)(int)&a20 + (int)((unsigned int)fb.v_l20 >> 5) * 4);
                fb.v_l37 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)((unsigned int)fb.v_l20 % (unsigned int)32)) & fb.v_l36));
            } else {
                fb.v_l37 = (unsigned char)0;
            }
            if ((int)fb.v_l37 != 0) {
                fb.v_l24 = (int)(int)*(int*)((char*)(fb.v_l20 * 8) + (int)g_0150c924);
                if (fb.v_l24 > fb.v_l16) {
                    fb.v_l16 = fb.v_l24;
                    fb.v_l8 = fb.v_l20;
                    fb.v_l9 = (unsigned char)1;
                }
            }
        }
    }
    if ((int)fb.v_l9 != 0) {
        return (fb.v_l8);
    } else {
        return (28);
    }
}
