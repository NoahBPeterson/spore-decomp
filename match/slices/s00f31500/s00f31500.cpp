// 0x00f31500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f30800/s00f30800.cpp.
extern "C" unsigned char g_01654c10[];
struct C_004afc80 { void FUN_004afc80(unsigned int); };
extern "C" int __cdecl FUN_006a08b0(...);
struct C_00b1daf0 { int FUN_00b1daf0(unsigned int, unsigned int); };
struct C_00b3d320 { int FUN_00b3d320(); };

struct il2c_m1_00f31500 {
    __forceinline int f(char* self, int t1001, int& v_l4, int& v_l8) {
        int t1007;
        int t1008;
        int t1011;
        int t1012;
        int t1013;
        int t1016;
        int t1021;
        int t1022;
        int t1023;
        int t1024;
        int t1025;
        if (t1001 == (int)*(int*)((char*)this + 4)) {
            t1008 = (int)((C_00b1daf0*)(((int)((C_00b3d320*)((int)(self)))->FUN_00b3d320())))->FUN_00b1daf0((unsigned int)((int)g_01654c10), (unsigned int)((int)0));
            if (t1008 != (int)0) {
                t1011 = (int)((int)&v_l4);
                t1012 = (int)((int)&v_l8);
                v_l8 = (int)((int)0);
                v_l4 = (int)((int)0);
                t1013 = (int)FUN_006a08b0((unsigned int)(t1008), (unsigned int)((int)(-1061964902)), (unsigned int)(t1012), (unsigned int)(t1011));
                if ((unsigned char)(t1013) != (unsigned char)0) {
                    t1016 = (int)(v_l8);
                    ((C_004afc80*)((int)this))->FUN_004afc80((unsigned int)(t1016));
                    t1021 = (int)((int)0);
                    if (v_l8 > t1021) {
                        do {
                            t1022 = (int)(v_l4);
                            t1023 = (int)(*(int*)((char*)((int)this)));
                            *(float*)((char*)(t1023) + (t1021)*4) = (float)(*(float*)((char*)(t1022) + (t1021)*4));
                            t1021 = (int)(t1021 + (int)1);
                        } while (t1021 < v_l8);
                    }
                }
            }
        }
        t1024 = (int)(*(int*)((char*)((int)this) + 4));
        t1025 = (int)(t1024 - (int)*(int*)((char*)((int)this)));
        return t1025;
    }
};

extern "C" float __fastcall FUN_00f31500(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    int v_l4;
    int v_l8;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 16));
    t1003 = (int)((int)(self) + (int)16);
    t1025 = ((il2c_m1_00f31500*)((int)((int)(self) + (int)16)))->f(self, t1001, v_l4, v_l8);
    t1026 = (int)((int)(a8));
    t1027 = (int)(t1025 >> (int)2);
    if ((unsigned int)(t1026) < (unsigned int)(t1027)) {
        t1028 = (int)(*(int*)((char*)(t1003)));
        return (float)(*(float*)((char*)(t1028) + (t1026)*4));
    }
    return (float)((float)1);
}

