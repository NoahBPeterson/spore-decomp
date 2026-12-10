// 0x00bcd970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bcd2a0/s00bcd2a0.cpp, src/game/SPGonzago/SPBuildings.cpp.
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b81470 { float FUN_00b81470(unsigned int, unsigned int); };
struct C_00b8bb70 { int FUN_00b8bb70(unsigned int, float, unsigned int); };
struct C_0108db30 { int FUN_0108db30(); };

extern "C" bool __cdecl FUN_00bcd970(int a4, float a8, int a12)
{
    float t1002;
    float t1003;
    int t1006;
    int v_l12[3];
    int t1012;
    bool t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    float t12;
    bool t1034;
    bool t1038;
    bool t1040;
    if ((int)(a12) != (int)0) {
        t1002 = (float)((float)(a8));
        t1003 = (float)(t1002 + (float)(2.0f));
        t1006 = (int)((int)&v_l12);
        t1012 = (int)((C_00b8bb70*)((int)FUN_00b3d350()))->FUN_00b8bb70((unsigned int)((int)(a4)), (float)(t1003), (unsigned int)(t1006));
        if ((unsigned char)(t1012) != (unsigned char)0) {
            t1016 = false;
            return (bool)(t1016);
        }
        t1019 = (int)((int)(a12));
        t1020 = (int)((C_0108db30*)(t1019))->FUN_0108db30();
        t1023 = (int)(t1020);
        t1024 = (int)(*(int*)((char*)(t1023)));
        if (t1024 != (int)*(int*)((char*)(t1023) + 4)) {
            do {
                t12 = (float)((C_00b81470*)((int)FUN_00b3d350()))->FUN_00b81470((unsigned int)((int)(a4)), (unsigned int)(t1024));
                if ((float)*(float*)((char*)(t1024) + 12) > t12) {
                    t1038 = false;
                    return (bool)(t1038);
                }
                t1024 = (int)(t1024 + (int)20);
            } while (t1024 != (int)*(int*)((char*)(t1023) + 4));
        }
        t1034 = true;
        return (bool)(t1034);
    }
    t1040 = false;
    return (bool)(t1040);
}
