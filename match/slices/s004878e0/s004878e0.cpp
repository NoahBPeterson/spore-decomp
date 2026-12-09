// 0x004878e0: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/_at_00480000.cpp, match/slices/s00487850/s00487850.cpp.

extern "C" unsigned char g_015d5db8[];
extern "C" unsigned char g_015d5f68[];
extern "C" unsigned char g_015d5f6c[];
extern "C" unsigned char g_015d5f70[];
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041dca0(...);
struct C_0043e080 { int FUN_0043e080(unsigned int); };
struct C_00487850 { int FUN_00487850(); };
struct C_00526430 { int FUN_00526430(); };
#pragma pack(push, 1)
struct Fr0_004878e0 {
    int v_l236;
    int v_l232;
    int v_l228;
    int v_l224;
    int v_l220;
    int v_l216;
    int v_l212;
    int v_l208;
    int v_l204;
    int v_l200;
    int v_l196;
    int v_l192;
    int v_l188;
    int v_l184;
    int v_l180;
    int dead0[6];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l149;
    int v_l148;
    int v_l144[3];
    int v_l132[3];
    float v_l120;
    int v_l116[3];
    int v_l104[3];
    float v_l92;
    int v_l88[3];
    int v_l76[3];
    float v_l64;
    int v_l60[3];
    int v_l48[3];
    float v_l36;
    int v_l32[3];
    int v_l20[3];
    int v_l8;
};
#pragma pack(pop)
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_004878e0 { int FUN_004878e0(int a4, int a8); };
// @ 0x004878e0
int D_004878e0::FUN_004878e0(int a4, int a8)
{
    Fr0_004878e0 fb;
    if ((int)(unsigned char)((C_00526430*)((int)this + 8))->FUN_00526430() != 0) {
        if (il2c_k((unsigned int)11) < (unsigned int)60) {
            fb.v_l148 = (int)(int)*(int*)((char*)(int)*(int*)(char*)(int)this + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
            fb.v_l149 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & fb.v_l148));
        } else {
            fb.v_l149 = (unsigned char)0;
        }
        if ((int)fb.v_l149 != 0) {
            fb.v_l180 = (int)(int)((int)*(int*)(char*)(int)this + 72);
            fb.v_l184 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l32, (unsigned int)fb.v_l180, (unsigned int)(int)((C_0043e080*)(int)*(int*)(char*)(int)this)->FUN_0043e080((unsigned int)(int)&fb.v_l20));
            *(float*)(char*)a4 = *(float*)(char*)fb.v_l184;
            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l184 + 4);
            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l184 + 8);
            return (a4);
        } else {
            if (a8 == 1) {
                fb.v_l36 = (float)(0.1f);
                fb.v_l188 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l60, (unsigned int)((int)this + 40), (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l48, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l36));
                *(float*)(char*)a4 = *(float*)(char*)fb.v_l188;
                *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l188 + 4);
                *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l188 + 8);
                return (a4);
            } else {
                if (a8 == 3) {
                    fb.v_l64 = (float)(0.1f);
                    fb.v_l192 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l88, (unsigned int)((int)this + 52), (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l76, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l64));
                    *(float*)(char*)a4 = *(float*)(char*)fb.v_l192;
                    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l192 + 4);
                    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l192 + 8);
                    return (a4);
                } else {
                    if (a8 == 2) {
                        fb.v_l92 = (float)(0.1f);
                        fb.v_l196 = (int)(int)((int)*(int*)(char*)(int)this + 72);
                        fb.v_l200 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l116, (unsigned int)fb.v_l196, (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l104, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l92));
                        *(float*)(char*)a4 = *(float*)(char*)fb.v_l200;
                        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l200 + 4);
                        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l200 + 8);
                        return (a4);
                    } else {
                        if (a8 == 0) {
                            fb.v_l120 = (float)(0.1f);
                            fb.v_l204 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l144, (unsigned int)((int)this + 28), (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&fb.v_l132, (unsigned int)(int)g_015d5db8, (unsigned int)(int)(int)&fb.v_l120));
                            *(float*)(char*)a4 = *(float*)(char*)fb.v_l204;
                            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l204 + 4);
                            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l204 + 8);
                            return (a4);
                        }
                    }
                }
            }
        }
    } else {
        fb.v_l8 = ((C_00487850*)(int)this)->FUN_00487850();
        if (fb.v_l8 != 0) {
            if (a8 == 1) {
                fb.v_l208 = fb.v_l8 + 40;
                *(float*)(char*)a4 = *(float*)(char*)fb.v_l208;
                *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l208 + 4);
                *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l208 + 8);
                return (a4);
            } else {
                if (a8 == 3) {
                    fb.v_l212 = fb.v_l8 + 52;
                    *(float*)(char*)a4 = *(float*)(char*)fb.v_l212;
                    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l212 + 4);
                    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l212 + 8);
                    return (a4);
                } else {
                    if (a8 == 2) {
                        fb.v_l216 = (int)(int)((int)*(int*)(char*)fb.v_l8 + 72);
                        *(float*)(char*)a4 = *(float*)(char*)fb.v_l216;
                        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l216 + 4);
                        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l216 + 8);
                        return (a4);
                    } else {
                        if (a8 == 0) {
                            fb.v_l220 = fb.v_l8 + 28;
                            *(float*)(char*)a4 = *(float*)(char*)fb.v_l220;
                            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l220 + 4);
                            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l220 + 8);
                            return (a4);
                        }
                    }
                }
            }
        }
    }
    if (a8 == 1) {
        fb.v_l224 = (int)this + 40;
        *(float*)(char*)a4 = *(float*)(char*)fb.v_l224;
        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l224 + 4);
        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l224 + 8);
        return (a4);
    } else {
        if (a8 == 3) {
            fb.v_l228 = (int)this + 52;
            *(float*)(char*)a4 = *(float*)(char*)fb.v_l228;
            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l228 + 4);
            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l228 + 8);
            return (a4);
        } else {
            if (a8 == 2) {
                fb.v_l232 = (int)(int)((int)*(int*)(char*)(int)this + 72);
                *(float*)(char*)a4 = *(float*)(char*)fb.v_l232;
                *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l232 + 4);
                *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l232 + 8);
                return (a4);
            } else {
                if (a8 == 0) {
                    fb.v_l236 = (int)this + 28;
                    *(float*)(char*)a4 = *(float*)(char*)fb.v_l236;
                    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l236 + 4);
                    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l236 + 8);
                    return (a4);
                } else {
                    *(float*)(char*)a4 = (float)*(float*)g_015d5f68;
                    *(float*)((char*)a4 + 4) = (float)*(float*)g_015d5f6c;
                    *(float*)((char*)a4 + 8) = (float)*(float*)g_015d5f70;
                    return (a4);
                }
            }
        }
    }
}
