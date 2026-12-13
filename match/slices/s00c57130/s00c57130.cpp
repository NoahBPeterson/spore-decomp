// 0x00c57130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c562b0/s00c562b0.cpp, src/game/SPGonzago/SPMissionMultiDelivery.cpp.
extern "C" int __fastcall FUN_00c57130(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1009;
    int t1011;
    int t1013;
    int t1015;
    int t1017;
    int t4;
    int t1019;
    int t5;
    int t1021;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 524));
    t1002 = (int)(t1001 - (int)*(int*)((char*)((int)(self)) + 520));
    t1009 = (int)(t1002 / (int)20);
    t1011 = (int)((int)0);
    if (t1009 > (int)0) {
        t1013 = (int)(*(int*)((char*)((int)(self)) + 520));
        t1015 = (int)(*(int*)((char*)((int)(self)) + 520));
        do {
            if ((int)*(int*)((char*)(t1015)) == (int)(a4)) {
                t4 = (int)(t1011 * (int)4);
                t1019 = (int)(t1011 + t4);
                t5 = (int)(t1019 * (int)4);
                t1021 = (int)(t1013 + t5);
                return (int)(t1021);
            }
            t1011 = (int)(t1011 + (int)1);
            t1015 = (int)(t1015 + (int)20);
        } while (t1011 < t1009);
    }
    t1017 = (int)((int)0);
    return (int)(t1017);
}
