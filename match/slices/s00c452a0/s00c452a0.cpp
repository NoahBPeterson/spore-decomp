// 0x00c452a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c44080/s00c44080.cpp, src/game/SPGonzago/SPMission.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00b3d2a0 { int FUN_00b3d2a0(); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };

extern "C" int __fastcall FUN_00c452a0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1023;
    int t1027;
    int t1031;
    int t1036;
    int t1039;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 152) == (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 148));
        if (t1003 != (int)(-1)) {
            t1010 = (int)((C_00ba9370*)((int)((C_00b3d2a0*)((int)(self)))->FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1003));
            t1013 = (int)(*(int*)((char*)(t1002) + 152));
            t1014 = (int)(t1010);
            if (t1014 != t1013) {
                if (t1014 != (int)0) {
                    t1017 = (int)(t1014);
                    ((il2c_vc0*)(t1017))->s0();
                }
                *(int*)((char*)(t1002) + 152) = (int)(t1014);
                if (t1013 != (int)0) {
                    t1023 = (int)(t1013);
                    ((il2c_vc1*)(t1023))->s1();
                    t1027 = (int)(*(int*)((char*)(t1002) + 152));
                    return (int)(t1027);
                }
                t1031 = (int)(t1014);
                return (int)(t1031);
            }
            t1036 = (int)(t1013);
            return (int)(t1036);
        }
    }
    t1039 = (int)(*(volatile int*)((char*)(t1002) + 152));
    return (int)(t1039);
}
