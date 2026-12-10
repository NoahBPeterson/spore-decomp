// 0x007289a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00728020/s00728020.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00728400 { void FUN_00728400(unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G0_007289a0 {
    int v_l116[26];
    __forceinline G0_007289a0(float t1011) {
        (*(int*)&v_l116[0]) = (int)((int)((int)(-1)));
        (*(float*)&v_l116[1]) = (float)(t1011);
        (*(float*)&v_l116[2]) = (float)(t1011);
        (*(int*)&v_l116[3]) = (int)((int)((int)(-1)));
        (*(int*)&v_l116[4]) = (int)((int)((int)(-1)));
        (*(int*)&v_l116[5]) = (int)((int)(0));
        (*(int*)&v_l116[6]) = (int)((int)(0));
        (*(int*)&v_l116[7]) = (int)((int)(0));
        (*(float*)&v_l116[10]) = (float)(t1011);
        (*(float*)&v_l116[11]) = (float)(t1011);
        (*(unsigned char*)&v_l116[12]) = (unsigned char)((unsigned char)((int)(0)));
        (*(int*)&v_l116[13]) = (int)((int)(0));
        (*(int*)&v_l116[14]) = (int)((int)(0));
        (*(int*)&v_l116[15]) = (int)((int)(0));
        (*(int*)&v_l116[18]) = (int)((int)(0));
        (*(int*)&v_l116[19]) = (int)((int)(0));
        (*(int*)&v_l116[20]) = (int)((int)(0));
        (*(int*)&v_l116[23]) = (int)((int)((int)(-1)));
        (*(int*)&v_l116[24]) = (int)((int)(0));
        (*(int*)&v_l116[25]) = (int)((int)(0));
    }
    __forceinline ~G0_007289a0() {
        int t1017;
        int t1021;
        int t1025;
        t1017 = (int)((*(int*)&v_l116[18]));
        if (t1017 != (int)(0)) {
            if ((int)*(int*)((char*)(t1017) - 4) != (int)(0)) {
                FUN_00f47380((unsigned int)(t1017));
            }
        }
        t1021 = (int)((*(int*)&v_l116[13]));
        if (t1021 != (int)(0)) {
            if ((int)*(int*)((char*)(t1021) - 4) != (int)(0)) {
                FUN_00f47380((unsigned int)(t1021));
            }
        }
        t1025 = (int)((*(int*)&v_l116[5]));
        if (t1025 != (int)(0)) {
            if ((int)*(int*)((char*)(t1025) - 4) != (int)(0)) {
                FUN_00f47380((unsigned int)(t1025));
            }
        }
    }
};

void __fastcall FUN_007289a0(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    float t1007;
    float t1011;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)(t1002) < (unsigned int)*(int*)((char*)((int)(self)) + 8)) {
        t1005 = (int)(t1002 + (int)104);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1005);
        if (t1002 == (int)(0)) {
            return;
        }
        t1007 = (float)((float)0);
        *(float*)((char*)(t1002) + 4) = (float)(t1007);
        *(float*)((char*)(t1002) + 8) = (float)(t1007);
        _ReadWriteBarrier();
        *(int*)((char*)(t1002)) = (int)((int)((int)(-1)));
        *(int*)((char*)(t1002) + 12) = (int)((int)((int)(-1)));
        *(int*)((char*)(t1002) + 16) = (int)((int)((int)(-1)));
        _ReadWriteBarrier();
        *(int*)((char*)(t1002) + 20) = (int)((int)(0));
        *(int*)((char*)(t1002) + 24) = (int)((int)(0));
        *(int*)((char*)(t1002) + 28) = (int)((int)(0));
        *(float*)((char*)(t1002) + 40) = (float)(t1007);
        *(float*)((char*)(t1002) + 44) = (float)(t1007);
        _ReadWriteBarrier();
        *(unsigned char*)((char*)(t1002) + 48) = (unsigned char)((unsigned char)((int)(0)));
        *(int*)((char*)(t1002) + 52) = (int)((int)(0));
        *(int*)((char*)(t1002) + 56) = (int)((int)(0));
        *(int*)((char*)(t1002) + 60) = (int)((int)(0));
        *(int*)((char*)(t1002) + 72) = (int)((int)(0));
        *(int*)((char*)(t1002) + 76) = (int)((int)(0));
        *(int*)((char*)(t1002) + 80) = (int)((int)(0));
        *(int*)((char*)(t1002) + 92) = (int)((int)((int)(-1)));
        _ReadWriteBarrier();
        *(int*)((char*)(t1002) + 96) = (int)((int)(0));
        *(int*)((char*)(t1002) + 100) = (int)((int)(0));
        return;
    }
    t1011 = (float)((float)0);
    {
        G0_007289a0 o0(t1011);
        ((C_00728400*)((int)(self)))->FUN_00728400((unsigned int)(t1002), (unsigned int)((int)((int)&o0.v_l116)));
    }
    return;
}
