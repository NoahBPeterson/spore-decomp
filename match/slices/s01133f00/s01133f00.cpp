// 0x01133f00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01133a80/s01133a80.cpp, src/game/cmn/_at_01133a80_b.cpp.
extern "C" int __fastcall FUN_01133f00(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    t1004 = (int)(*(int*)((char*)((int)(self))));
    t1005 = (int)(*(int*)((char*)((int)(self))));
    if (t1005 != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a4)) + 20));
        do {
            t1008 = (int)(t1005 + (int)(-16));
            t1005 = (int)(*(int*)((char*)(t1005)));
            if ((int)*(int*)((char*)(t1008) + 20) == t1007) {
                return (int)(t1008);
            }
        } while (t1005 != (int)0);
    }
    t1009 = (int)((int)(a4) + (int)16);
    *(int*)((char*)(t1009)) = (int)(t1004);
    if ((int)*(int*)((char*)((int)(self)) + 4) == (int)0) {
        *(int*)((char*)((int)(self)) + 4) = (int)(t1009);
    }
    *(int*)((char*)((int)(self)) + 8) += (int)1;
    *(int*)((char*)((int)(self))) = (int)(t1009);
    t1008 = (int)((int)(a4));
    return (int)(t1008);
}
