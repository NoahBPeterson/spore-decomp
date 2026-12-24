// 0x00c571d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c562b0/s00c562b0.cpp, src/game/SPGonzago/SPMissionMultiDelivery.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00c571d0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1011;
    int t1013;
    int t1015;
    int t1018;
    int t1021;
    int v_l4;
    int t1022;
    int t1023;
    int t1024;
    bool t1031;
    bool t1037;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 500))->d4());
    t1011 = t1002 / 12;
    t1013 = 0;
    if (t1011 > 0) {
        t1015 = 0;
        do {
            t1018 = t1015 + *(int*)((char*)(int)self + 500);
            if (*(int*)((char*)t1015 + *(int*)((char*)(int)self + 500)) == a4) {
                t1021 = *(int*)((char*)(t1015 + *(int*)((char*)(int)self + 500)) + 4) - *(int*)((char*)(t1015 + *(int*)((char*)(int)self + 500)) + 8);
                _ReadWriteBarrier();
                v_l4 = t1021;
                if (a8 < t1021) {
                    t1022 = (int)&a8;
                } else {
                    t1022 = (int)&v_l4;
                }
                t1023 = *(int*)(char*)t1022;
                t1024 = a12;
                *(int*)((char*)t1018 + 8) += t1023;
                if (t1024 != 0) {
                    *(int*)(char*)t1024 = t1023;
                }
                if (*(int*)((char*)(t1015 + *(int*)((char*)(int)self + 500)) + 8) >= *(int*)((char*)(t1015 + *(int*)((char*)(int)self + 500)) + 4)) {
                    t1037 = true;
                    return (bool)t1037;
                }
            }
            t1013 = t1013 + 1;
            t1015 = t1015 + 12;
        } while (t1013 < t1011);
    }
    t1031 = false;
    return (bool)t1031;
}
