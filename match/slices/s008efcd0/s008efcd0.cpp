// 0x008efcd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008efad0/s008efad0.cpp, src/game/UTFSpore_Win32/Table.cpp, src/game/UTFSpore_Win32/_at_008e0000.cpp, src/game/UTFSpore_Win32/_at_008f0000.cpp.
extern "C" int __fastcall FUN_008efcd0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    float t1007;
    int t1008;
    int t1009;
    int t1013;
    float t1014;
    int t1015;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 1400));
    t1002 = (int)((int)(self) + (int)1400);
    if (t1001 != (int)0) {
        do {
            if ((int)(a4) == (int)3 || (int)(a4) == (int)*(int*)((char*)(t1001) + 84)) {
                t1007 = (float)(*(float*)((char*)(t1001) + 112));
                t1009 = (int)((int)(self) + (int)1372);
                t1008 = (!(t1007 > (float)*(float*)((char*)((int)(self)) + 1372))) ? (int)(t1009) : (int)(t1001 + (int)112);
                *(float*)((char*)(t1009)) = (float)(*(float*)((char*)(t1008)));
            }
            t1001 = (int)(*(int*)((char*)(t1001) + 92));
        } while (t1001 != (int)0);
    }
    if ((int)*(int*)((char*)(t1002)) != (int)0) {
        do {
            t1013 = (int)(*(volatile int*)((char*)(t1002)));
            t1014 = (float)(*(float*)((char*)((int)(self)) + 1372));
            if (t1014 >= (float)*(float*)((char*)(t1013) + 112)) {
                t1015 = (int)(*(int*)((char*)(t1013) + 92));
                *(int*)((char*)(t1002)) = (int)(t1015);
            } else {
                t1002 = (int)(t1013 + (int)92);
            }
        } while ((int)*(int*)((char*)(t1002)) != (int)0);
    }
    return (int)(t1002);
}
