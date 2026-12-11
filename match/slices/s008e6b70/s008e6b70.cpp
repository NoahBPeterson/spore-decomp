// 0x008e6b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008e6340/s008e6340.cpp, src/game/UTFSpore_Win32/Block.cpp.
struct il2c_bi_ffff { float m0; float m1; float m2; float m3; __forceinline il2c_bi_ffff(float p0, float p1, float p2, float p3) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; } il2c_bi_ffff(const il2c_bi_ffff&); };

struct C_008eaba0 { int FUN_008eaba0(unsigned int, unsigned int); };
struct C_008edd50 { void FUN_008edd50(unsigned int); };
struct C_008edd80 { void FUN_008edd80(unsigned int); };
struct C_008edeb0 { void FUN_008edeb0(il2c_bi_ffff); };
struct C_008ee4a0 { int FUN_008ee4a0(unsigned int); };

extern "C" bool __fastcall FUN_008e6b70(char* self, int edx_unused, int a4, int a8)
{
    float t1004;
    int t1006;
    float t1007;
    float t1008;
    float t1009;
    int t1010;
    int v_l8[2];
    int t1011;
    int t1015;
    int t1016;
    int t1021;
    float t1026;
    int t1027;
    int t1028;
    bool t1031;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    bool t1046;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1004 = (float)(*(float*)(rp_a4 + 1336));
    t1006 = (int)((int)(self));
    if (t1004 >= (float)*(float*)(rp_self + 164)) {
        t1007 = (float)(*(float*)(rp_a4 + 1340));
        if (t1007 >= (float)*(float*)(rp_self + 168)) {
            t1008 = (float)(*(float*)(rp_self + 172));
            if (t1008 > t1004) {
                t1009 = (float)(*(float*)(rp_self + 176));
                if (t1009 > t1007) {
                    t1010 = (int)((int)&v_l8);
                    t1011 = (int)((int)(a4));
                    ((C_008edd80*)(t1011))->FUN_008edd80((unsigned int)(t1010));
                    t1015 = (int)(t1006 + (int)72);
                    t1016 = (int)((int)(a4));
                    ((C_008edd50*)(t1016))->FUN_008edd50((unsigned int)(t1015));
                    t1021 = (int)((int)(a4));
                    ((C_008edeb0*)(t1021))->FUN_008edeb0((il2c_bi_ffff((float)(*(float*)(rp_self + 148)), (float)(*(float*)(rp_self + 152)), (float)(*(float*)(rp_self + 156)), (float)(*(float*)(rp_self + 160)))));
                    t1026 = (float)((float)0);
                    t1027 = (int)(t1006);
                    *(float*)(rp_a4 + 1372) = (float)(t1026);
                    t1028 = (int)((C_008eaba0*)(t1027))->FUN_008eaba0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
                    if ((unsigned char)(t1028) != (unsigned char)0) {
                        t1031 = true;
                        return (bool)(t1031);
                    }
                    t1035 = (int)((int)(a4));
                    t1036 = (int)((C_008ee4a0*)(t1035))->FUN_008ee4a0((unsigned int)((int)(a8)));
                    if ((unsigned char)(t1036) != (unsigned char)0) {
                        t1031 = true;
                        return (bool)(t1031);
                    }
                    t1039 = (int)((int)&v_l8);
                    t1040 = (int)((int)(a4));
                    ((C_008edd50*)(t1040))->FUN_008edd50((unsigned int)(t1039));
                }
            }
        }
    }
    t1046 = false;
    return (bool)(t1046);
}
