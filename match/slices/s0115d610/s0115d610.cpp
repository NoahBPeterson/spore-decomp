// 0x0115d610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0115d180/s0115d180.cpp, src/game/ealayer30/_at_01150000.cpp.
extern "C" void __fastcall FUN_0115d610(char* self, int edx_unused, int a4, int a8, int a12)
{
    float t1006;
    int t1012;
    int t1020;
    int t1021;
    int t1032;
    int t1042;
    int t1043;
    if (*(int*)((char*)(int)self + 36) < *(int*)((char*)(int)self + 20)) {
        t1006 = (float)0;
        t1012 = *(int*)((char*)(int)self + 40) - *(int*)((char*)(int)self + 36) - a8;
        if ((int)(t1012) >= (int)(((int)(((int)((int)(a4) + ((int)(*(int*)((char*)((int)(self)) + 16))))) + (int)(-1))))) t1012 = (int)(((int)(((int)((int)(a4) + ((int)(*(int*)((char*)((int)(self)) + 16))))) + (int)(-1))));
        t1020 = (int)(unsigned char)(t1012 <= 0) - 1 & t1012;
        t1021 = 0;
        if (t1020 >= 4) {
            do {
                *(float*)((char*)*(int*)((char*)a12 + 4) + t1021 * 4) = t1006;
                *(float*)((char*)*(int*)((char*)a12 + 4) + t1021 * 4 + 4) = t1006;
                *(float*)((char*)*(int*)((char*)a12 + 4) + t1021 * 4 + 8) = t1006;
                *(float*)((char*)*(int*)((char*)a12 + 4) + t1021 * 4 + 12) = t1006;
                t1021 = t1021 + 4;
            } while (t1021 < t1020 + -3);
        }
        if (t1021 < t1020) {
            do {
                *(float*)((char*)*(int*)((char*)a12 + 4) + t1021 * 4) = t1006;
                t1021 = t1021 + 1;
            } while (t1021 < t1020);
        }
        if (*(int*)((char*)a12 + 8) != 0) {
            t1032 = *(int*)((char*)(int)self + 44) - a8 - *(int*)((char*)(int)self + 36);
            t1032 = (int)(t1032 >= *(int*)((char*)(int)self + 16) + 127 ? *(int*)((char*)(int)self + 16) + 127 : t1032);
            t1032 = (int)(t1032 >= *(int*)((char*)(int)self + 16) + a4 + -1 ? *(int*)((char*)(int)self + 16) + a4 + -1 : t1032);
            t1042 = t1032 & (int)(unsigned char)(t1032 <= 0) - 1;
            t1043 = 0;
            if (t1042 >= 4) {
                do {
                    *(float*)((char*)*(int*)((char*)a12 + 8) + t1043 * 4) = t1006;
                    *(float*)((char*)*(int*)((char*)a12 + 8) + t1043 * 4 + 4) = t1006;
                    *(float*)((char*)*(int*)((char*)a12 + 8) + t1043 * 4 + 8) = t1006;
                    *(float*)((char*)*(int*)((char*)a12 + 8) + t1043 * 4 + 12) = t1006;
                    t1043 = t1043 + 4;
                } while (t1043 < t1042 + -3);
            }
            if (t1043 < t1042) {
                do {
                    *(float*)((char*)*(int*)((char*)a12 + 8) + t1043 * 4) = t1006;
                    t1043 = t1043 + 1;
                } while (t1043 < t1042);
            }
        }
    }
    return;
}
