// 0x00f1de30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1d430/s00f1d430.cpp.
extern "C" unsigned char g_016c7aa4[];
struct C_00f0e6c0 { void FUN_00f0e6c0(); };
struct C_00f1dd90 { int FUN_00f1dd90(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00f1de30(char* self, int edx_unused, int a4)
{
    int t1003;
    bool t1004;
    int t1006;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    bool t1035;
    int il2c_f1;
    t1003 = (int)((int)(self));
    t1004 = false;
    if ((int)*(int*)((char*)(t1003) + 144) == (int)3) {
        t1006 = (int)(((il2c_vr*)((char*)(t1003) + 100))->d4());
        t1015 = (int)(t1006 / (int)428);
        if ((int)(a4) < t1015) {
            t1017 = (int)((int)(a4));
            t1019 = (int)(((int)(t1017) * 428) + (int)*(int*)((char*)(t1003) + 100));
            il2c_f1 = 0;
            if ((unsigned char)*(unsigned char*)((char*)(t1019)) == t1004) {
                for (;;) {
                    t1020 = (int)(t1003);
                    t1021 = (int)((C_00f1dd90*)(t1020))->FUN_00f1dd90((unsigned int)((int)(a4)));
                    if ((unsigned char)(t1021) != (unsigned char)0) {
                        if ((unsigned char)*(unsigned char*)((char*)(t1019)) == (unsigned char)0) {
                            continue;
                        }
                    } else if ((unsigned char)*(unsigned char*)((char*)(t1019)) == (unsigned char)0) {
                        il2c_f1 = 1;
                        break;
                    }
                    break;
                }
            }
            if (il2c_f1 == 0) {
                t1004 = true;
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 236) == (unsigned char)0) {
                ((C_00f0e6c0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 108)))))->FUN_00f0e6c0();
            }
        }
    }
    t1035 = t1004;
    return t1035;
}
