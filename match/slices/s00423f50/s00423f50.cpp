// 0x00423f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00423960/s00423960.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma optimize("y", off)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

extern "C" int __cdecl FUN_00423f50(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int dead_0_15;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l16_i = a12;
    v_l20_q = a8;
    v_l24 = a4;
    v_l56_b = v_l16_i;
    v_l52 = v_l20_q;
    v_l48_y = v_l24;
    v_l28 = v_l56_b;
    for (; (int)(unsigned char)il2c_cc_ne(v_l48_y, v_l52) != 0; v_l48_y = v_l48_y + 4, v_l28 = v_l28 + 4) {
        v_l36_i = v_l28;
        v_l32 = v_l36_i;
        if (v_l32 != 0) {
            v_l40 = v_l48_y;
            *(int*)(char*)v_l32 = (int)(int)*(int*)(char*)v_l40;
            if ((int)*(int*)(char*)v_l32 != 0) {
                v_l44_e = (int)(int)*(int*)(char*)v_l32;
                _InterlockedIncrement((long volatile*)((v_l44_e) + 4));
            }
            v_l60_k = v_l32;
        } else {
            v_l60_k = 0;
        }
    }
    v_l8 = v_l28;
    return v_l8;
}
