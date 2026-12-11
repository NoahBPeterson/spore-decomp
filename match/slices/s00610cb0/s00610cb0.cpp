// 0x00610cb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPPollinator.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_0060db40 { void FUN_0060db40(unsigned int); };
struct C_00610140 { int FUN_00610140(); };
extern "C" int __cdecl FUN_00615970(...);
struct C_00616260 { int FUN_00616260(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_00610cb0 {
    __forceinline void f(int t1015) {
        int t1019;
        int t1023;
        int t1024;
        int t1027;
        int t1038;
        if (t1015 != (int)0) {
            int x12;
            t1019 = (int)(t1015);
            *(int*)&(x12) = (int)(t1015);
            ((il2c_vc0*)(t1019))->s1();
            t1023 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1023 != (int)*(int*)((char*)((int)this) + 12)) {
                t1024 = (int)(t1023 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1024);
                if (t1024 != (int)0) {
                    *(int*)((char*)(t1024)) = (int)(t1015);
                    t1027 = (int)(t1015);
                    ((il2c_vc1*)(t1027))->s1();
                }
            } else {
                ((C_0060db40*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x12))));
            }
            t1038 = (int)(t1015);
            ((il2c_vc2*)(t1038))->s2();
        }
    }
};

extern "C" void __fastcall FUN_00610cb0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1042;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 241) != (unsigned char)0) {
        t1005 = (int)FUN_00615970((unsigned int)((int)24));
        if (t1005 != (int)0) {
            t1008 = (int)((int)(a12));
            t1011 = (int)(t1005);
            t1012 = (int)((C_00616260*)(t1011))->FUN_00616260((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1008));
            t1015 = (int)(t1012);
        } else {
            t1015 = (int)((int)0);
        }
        ((il2c_m1_00610cb0*)((int)(t1002 + (int)8)))->f(t1015);
        t1042 = (int)(t1002);
        ((C_00610140*)(t1042))->FUN_00610140();
    }
    return;
}
