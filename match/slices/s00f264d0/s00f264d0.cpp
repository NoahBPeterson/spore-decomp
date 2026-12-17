// 0x00f264d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/_at_00f20000.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __cdecl FUN_00f264d0(int a4, int a8, int a12)
{
    int t1006;
    int t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1027;
    int t1028;
    int t1031;
    int t1038;
    int t1042;
    int t1047;
    if ((int)(a4) != (int)0) {
        t1006 = (int)(((il2c_vr*)((char*)((int)(a4)) + 572))->d4());
        t1015 = (int)(t1006 / (int)1332);
        if (t1015 > (int)(a8)) {
            if ((int)(a8) >= (int)0) {
                t1017 = (int)(((int)(a8) * 1332) + (int)*(int*)((char*)((int)(a4)) + 572));
                t1020 = (int)(((il2c_vr*)((char*)(t1017) + 132))->d4());
                t1021 = (int)((int)0);
                t1027 = (int)(t1020 / (int)392);
                if (t1027 != (int)0) {
                    t1028 = (int)(*(int*)((char*)(t1017) + 132));
                    do {
                        if ((int)*(int*)((char*)(t1028)) == (int)2 && (int)*(int*)((char*)(t1028) + 4) == (int)(a12)) {
                            t1047 = (int)(t1028);
                            return (int)(t1047);
                        }
                        t1031 = (int)(((il2c_vr*)((char*)(t1017) + 132))->d4());
                        t1038 = (int)(t1031 / (int)392);
                        t1021 = (int)(t1021 + (int)1);
                        t1028 = (int)(t1028 + (int)392);
                    } while ((unsigned int)(t1021) < (unsigned int)(t1038));
                }
            }
        }
    }
    t1042 = (int)((int)0);
    return (int)(t1042);
}
