// 0x00c70d70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c709d0/s00c709d0.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_00c70d70(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1013;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 316));
    if (t1002 == (int)0) {
        t1003 = (int)((int)(-1));
        return (int)(t1003);
    }
    t1006 = (int)(((il2c_vr*)((char*)(t1002) + 208))->d4());
    t1013 = (int)(t1006 / (int)12);
    t1015 = (int)((int)0);
    if (t1013 > (int)0) {
        t1018 = (int)(*(int*)((char*)((int)(a4))));
        t1019 = (int)(*(int*)((char*)(t1002) + 208));
        do {
            if ((int)*(int*)((char*)(t1019)) == t1018) {
                t1020 = (int)(*(int*)((char*)(t1019) + 4));
                if (t1020 == (int)*(int*)((char*)((int)(a4)) + 4)) {
                    t1021 = (int)(*(int*)((char*)(t1019) + 8));
                    if (t1021 == (int)*(int*)((char*)((int)(a4)) + 8)) {
                        return (int)(t1015);
                    }
                }
            }
            t1015 = (int)(t1015 + (int)1);
            t1019 = (int)(t1019 + (int)12);
        } while (t1015 < t1013);
    }
    t1015 = (int)((int)(-1));
    return (int)(t1015);
}
