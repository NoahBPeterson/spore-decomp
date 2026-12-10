// 0x00efbf00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efb4e0/s00efb4e0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12(int);
};

struct C_005ff1c0 { int FUN_005ff1c0(); };
struct C_0067c960 { void FUN_0067c960(); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);
struct C_0093a2e0 { void FUN_0093a2e0(); };
struct C_00efbce0 { int FUN_00efbce0(); };

extern "C" void __fastcall FUN_00efbf00(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1026;
    int t1030;
    int t1034;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_0067cac0();
    t1006 = (int)(t1003);
    ((C_0067c960*)(t1006))->FUN_0067c960();
    t1010 = (int)FUN_0067dd30();
    t1014 = (int)(t1010);
    t1016 = (int)((il2c_vc0*)(t1014))->s12((int)((int)82482891));
    if (t1016 != (int)0) {
        if (*(__int64*)((char*)(t1002) + 16) != 0) {
            t1023 = (int)(((int)(t1002 + (int)16)));
            t1016 = (int)((C_005ff1c0*)(t1023))->FUN_005ff1c0();
            if ((unsigned char)(t1016) != (unsigned char)0) {
                t1026 = (int)(((int)(t1002 + (int)16)));
                ((C_0093a2e0*)(t1026))->FUN_0093a2e0();
                t1030 = (int)(t1002);
                t1016 = (int)((C_00efbce0*)(t1030))->FUN_00efbce0();
            }
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 62) != (unsigned char)0) {
            *(unsigned char*)((char*)(t1002) + 62) = (unsigned char)((int)0);
            t1034 = (int)(t1002);
            ((C_00efbce0*)(t1034))->FUN_00efbce0();
            return;
        }
    }
    return;
}
