// 0x00962950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00961db0/s00961db0.cpp, src/game/UTFSpore_Win32/Window.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_0154df28[];
extern "C" int __cdecl FUN_009512c0(...);
struct C_00961b40 { void FUN_00961b40(unsigned int); };
struct C_00961db0 { void FUN_00961db0(unsigned int, unsigned int); };

struct il2c_m1_00962950 {
    __forceinline void f(int (&v_l36)[9]) {
        int t1035;
        int t15;
        t1035 = (int)(*(int*)((char*)this));
        if ((unsigned int)(t1035) > (unsigned int)1) {
            t15 = (int)(t1035 * (int)4);
            ((il2c_vc1*)(((int)(*(int*)((char*)this + 20)))))->s3((int)(((int)(*(int*)((char*)((int)&v_l36) + 4)))), (int)(((int)(t15 + (int)4))));
        }
    }
};

extern "C" void __fastcall FUN_00962950(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int v_l36[9];
    int t1010;
    int t1014;
    int t1015;
    int t7;
    int t1024;
    float t1027;
    int t1028;
    float t1029;
    int t1030;
    int t1031;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)&v_l36);
    ((C_00961b40*)(t1004))->FUN_00961b40((unsigned int)(t1002));
    t1010 = (int)(t1002);
    ((C_00961db0*)(t1010))->FUN_00961db0((unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1002) + 8)))));
    t1014 = (int)(*(int*)((char*)(t1002) + 8));
    t1015 = (int)((int)0);
    *(int*)((char*)(t1002) + 12) = (int)(t1015);
    if ((unsigned int)(t1014) > (unsigned int)1) {
        t7 = (int)(t1014 * (int)4);
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1002) + 28)))))->s3((int)(((int)(*(int*)((char*)(t1002) + 4)))), (int)(((int)(t7 + (int)4))));
    }
    t1024 = (int)FUN_009512c0();
    t1027 = 1.0f;
    t1028 = (int)((*(int*)&v_l36[1]));
    *(float*)((char*)(t1002) + 16) = t1027;
    t1029 = 2.0f;
    *(float*)((char*)(t1002) + 20) = t1029;
    *(int*)((char*)(t1002) + 28) = (int)(t1024);
    _ReadWriteBarrier();
    t1030 = (int)((*(int*)&v_l36[2]));
    char* op1 = (char*)(t1002) + 32;
    *(int*)(op1) = (int)(t1015);
    t1031 = (int)((int)&v_l36);
    *(int*)((char*)(t1002) + 8) = (int)((int)1);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0154df28);
    *(int*)((char*)(t1002) + 12) = (int)(t1015);
    *(int*)((char*)(t1002) + 24) = (int)(t1015);
    ((C_00961db0*)(t1031))->FUN_00961db0((unsigned int)(t1028), (unsigned int)(t1030));
    ((il2c_m1_00962950*)((int)((int)&v_l36 + (int)8)))->f(v_l36);
    return;
}
