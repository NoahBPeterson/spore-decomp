// 0x0046dad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0046d660/s0046d660.cpp, src/game/SPBake/SPEditorExportUtilities.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma optimize("y", off)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb430[];
struct C_00404f90 { int FUN_00404f90(); };
struct C_0041ee90 { void FUN_0041ee90(unsigned int); };
struct C_00426280 { void FUN_00426280(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_004604f0(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int);
struct C_00472a00 { int FUN_00472a00(); };
struct C_0077d1d0 { int FUN_0077d1d0(); };
struct C_0077d970 { void FUN_0077d970(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" void __cdecl FUN_0046dad0(int a4, int a8, int a12, int a16)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    float v_l8;
    unsigned char v_l89_41;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int dead_0_a[3];
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l96;
    float v_l104_d;
    int v_l100;
    float v_l116_47;
    float v_l112_10;
    float v_l108;
    int v_l124_49;
    int v_l120;
    int v_l160_37;
    int dead_2_17[3];
    int v_l144_42;
    int v_l140_62;
    int dead_1[3];
    v_l8 = (float)(60.0f);
    v_l32_p = (int)(int)FUN_00f473a0((unsigned int)28, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
    if (v_l32_p != 0) {
        v_l52_w = ((C_0077d1d0*)v_l32_p)->FUN_0077d1d0();
    } else {
        v_l52_w = 0;
    }
    v_l48 = a4 + 184;
    if (v_l52_w != (int)*(int*)(char*)v_l48) {
        v_l44_f = (int)(int)*(int*)(char*)v_l48;
        if (v_l52_w != 0) {
            _InterlockedIncrement((long volatile*)((v_l52_w) + 4));
        }
        *(int*)(char*)v_l48 = v_l52_w;
        if (v_l44_f != 0) {
            ((C_00404f90*)v_l44_f)->FUN_00404f90();
        }
    }
    v_l56_a = (int)(int)*(int*)((char*)a4 + 184);
    FUN_004604f0((unsigned int)v_l56_a, (unsigned int)a8, (unsigned int)a12, (unsigned int)a16, (float)v_l8, (unsigned int)1);
    v_l60_f = a4 + 228;
    ((C_00426280*)v_l60_f)->FUN_00426280((unsigned int)(int)*(int*)(char*)v_l60_f, (unsigned int)(int)*(int*)((char*)v_l60_f + 4));
    v_l64_z = a4 + 192;
    ((C_0041ee90*)(a4 + 228))->FUN_0041ee90((unsigned int)(int)((int)((int)*(int*)((char*)v_l64_z + 4) - (int)*(int*)(char*)v_l64_z) >> 2));
    v_l16_i = 0;
    v_l80_20 = a4 + 192;
    v_l12_40 = (int)(int)((int)((int)*(int*)((char*)v_l80_20 + 4) - (int)*(int*)(char*)v_l80_20) >> 2);
    for (; v_l16_i < v_l12_40; v_l16_i = v_l16_i + 1) {
        if ((int)*(int*)((char*)(int)*(int*)((char*)a4 + 192) + v_l16_i * 4) != 0) {
            v_l84 = (int)(int)((int)*(int*)((char*)a4 + 192) + (v_l16_i << 2));
            if (il2c_k((unsigned int)10) < (unsigned int)60) {
                v_l88_12 = (int)(int)*(int*)((char*)(int)*(int*)(char*)v_l84 + (int)(il2c_k((unsigned int)10) >> 5) * 4 + 3528);
                v_l89_41 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)10) % (unsigned int)32)) & v_l88_12));
            } else {
                v_l89_41 = (unsigned char)0;
            }
            if ((int)v_l89_41 == 0) {
                v_l24 = (int)(int)((v_l16_i << 4) + (int)*(int*)((char*)a4 + 144));
                v_l36_c = (int)(int)FUN_00f473a0((unsigned int)28, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
                if (v_l36_c != 0) {
                    v_l100 = ((C_0077d1d0*)v_l36_c)->FUN_0077d1d0();
                } else {
                    v_l100 = 0;
                }
                v_l20_q = v_l100;
                if (v_l20_q != 0) {
                    v_l96 = v_l20_q;
                    _InterlockedIncrement((long volatile*)((v_l96) + 4));
                }
                FUN_004604f0((unsigned int)v_l20_q, (unsigned int)a8, (unsigned int)a12, (unsigned int)a16, (float)v_l8, (unsigned int)1);
                v_l40_h = (int)(int)FUN_00f473a0((unsigned int)28, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
                if (v_l40_h != 0) {
                    v_l160_37 = ((C_00472a00*)v_l40_h)->FUN_00472a00();
                } else {
                    v_l160_37 = 0;
                }
                v_l28_g = v_l160_37;
                v_l104_d = (float)(*(float*)((char*)v_l24 + 12) - (float)*(float*)((char*)v_l24 + 4));
                v_l120 = v_l28_g + 12;
                v_l116_47 = (float)(*(float*)((char*)v_l24 + 8) - (float)*(float*)(char*)v_l24);
                v_l112_10 = *(float*)(char*)v_l24;
                v_l108 = *(float*)((char*)v_l24 + 4);
                *(float*)(char*)v_l120 = (float)v_l116_47;
                *(float*)((char*)v_l120 + 4) = (float)v_l104_d;
                *(float*)((char*)v_l120 + 8) = (float)v_l112_10;
                *(float*)((char*)v_l120 + 12) = (float)v_l108;
                ((C_0077d970*)v_l20_q)->FUN_0077d970((unsigned int)v_l28_g);
                v_l144_42 = (int)(int)((int)*(int*)((char*)a4 + 228) + (v_l16_i << 2));
                v_l140_62 = v_l20_q;
                if (v_l140_62 != (int)*(int*)(char*)v_l144_42) {
                    v_l124_49 = (int)(int)*(int*)(char*)v_l144_42;
                    if (v_l140_62 != 0) {
                        _InterlockedIncrement((long volatile*)((v_l140_62) + 4));
                    }
                    *(int*)(char*)v_l144_42 = v_l140_62;
                    if (v_l124_49 != 0) {
                        ((C_00404f90*)v_l124_49)->FUN_00404f90();
                    }
                }
                if (v_l20_q != 0) {
                    ((C_00404f90*)v_l20_q)->FUN_00404f90();
                }
            }
        }
    }
    return;
}
