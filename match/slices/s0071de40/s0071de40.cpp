// 0x0071de40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0071d550/s0071d550.cpp, src/game/SPEngine/SPGraphicsMeshData.cpp.
extern "C" unsigned char g_0162aa80[];

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __cdecl FUN_0071de40(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1023;
    int t1024;
    int t11;
    int t1026;
    int il2c_f1;
    int il2c_f2;
    t1000 = (int)((int)(a4));
    t1002 = (int)(((il2c_vr*)((char*)(t1000) + 8))->d4());
    t1006 = (int)(t1002 >> (int)5);
    t1007 = (int)((int)0);
    il2c_f1 = 0;
    il2c_f2 = 0;
    if (t1006 > (int)0) {
        t1009 = (int)((int)(a20));
        do {
            t1011 = (int)((int)(a8));
            if (t1011 == (int)0 || (t1012 = (int)(*(int*)((char*)(t1000) + 8)), (int)*(int*)((char*)((t1007*32)) + t1012) == t1011)) {
                t1013 = (int)((int)(a12));
                if (t1013 < (int)0 || (t1014 = (int)(*(int*)((char*)(t1000) + 8)), (int)*(int*)((char*)((t1007*32)) + t1014 + 4) == t1013)) {
                    t1015 = (int)((int)(a16));
                    if (t1015 == (int)0 || (t1016 = (int)(*(int*)((char*)(t1000) + 8)), (int)*(int*)((char*)((t1007*32)) + t1016 + 8) == t1015)) {
                        if (t1009 == (int)14) {
                            il2c_f1 = 1;
                            break;
                        }
                        t1017 = (int)(*(int*)((char*)(t1000) + 8));
                        if ((int)*(int*)((char*)((t1007*32)) + t1017 + 12) == t1009) {
                            il2c_f2 = 1;
                            break;
                        }
                    }
                }
            }
            t1007 = (int)(t1007 + (int)1);
        } while (t1007 < t1006);
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            t1021 = (int)((int)g_0162aa80);
            return (int)(t1021);
        }
    }
    t1023 = (int)(*(int*)((char*)(t1000) + 8));
    t1024 = (int)(t1007 << (int)5);
    t11 = (int)(t1024 + t1023);
    t1026 = (int)(t11 + (int)16);
    return (int)(t1026);
}
