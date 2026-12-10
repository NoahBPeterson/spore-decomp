// 0x00d7b1a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d7a5c0/s00d7a5c0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00989360 { int FUN_00989360(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c02c70 { int FUN_00c02c70(); };
struct C_00c04590 { int FUN_00c04590(); };
struct C_00c77380 { int FUN_00c77380(unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };

extern "C" float __cdecl FUN_00d7b1a0(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1019;
    int t1022;
    int t1025;
    int t1026;
    _ReadWriteBarrier();
    t1001 = (int)((int)(a4));
    _ReadWriteBarrier();
    t1002 = (int)(t1001);
    t1003 = (int)((C_00c02c70*)(t1002))->FUN_00c02c70();
    _ReadWriteBarrier();
    if (t1003 > (int)0) {
        t1007 = (int)FUN_00b3d300();
        t1010 = (int)(t1007);
        t1011 = (int)((C_00989360*)(t1010))->FUN_00989360();
        t1014 = (int)(t1001);
        t1015 = (int)(t1011);
        t1003 = (int)((C_00c04590*)(t1014))->FUN_00c04590();
        if (t1003 == t1015) {
            t1019 = (int)FUN_00b3d300();
            t1022 = (int)(t1019);
            t1003 = (int)((C_00f67d90*)(t1022))->FUN_00f67d90();
            if (t1003 != (int)0) {
                t1025 = (int)((int)&a4);
                t1026 = (int)(t1003);
                *(int*)&(a4) = (int)((int)0);
                t1003 = (int)((C_00c77380*)(t1026))->FUN_00c77380((unsigned int)((int)85238297), (unsigned int)(t1025));
                if ((unsigned char)(t1003) != (unsigned char)0) {
                    return (float)((float)0);
                }
            }
        }
        return (float)((float)1);
    }
    return (float)((float)0);
}
