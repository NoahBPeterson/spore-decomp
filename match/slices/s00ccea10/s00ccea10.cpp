// 0x00ccea10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ccdd70/s00ccdd70.cpp, src/game/SPGonzago/_at_00cc0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_gm1 { void m(); };
typedef void (il2c_gm1::*il2c_gp1)();
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm3 { int m(); };
typedef int (il2c_gm3::*il2c_gp3)();
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_018c88e4[];
struct C_00571e80 { int FUN_00571e80(); };
extern "C" int __cdecl FUN_00b3d280(...);

extern "C" void __fastcall FUN_00ccea10(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1010;
    int t1024;
    int t1043;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00b3d280();
    if (!(t1004 == (int)0 || (t1004 = (int)FUN_00b3d280(), (unsigned char)*(unsigned char*)((char*)(t1004) + 912) == (unsigned char)(((int)((int)0))))) || (unsigned char)(a8) != (unsigned char)(((int)((int)0)))) {
        *(int*)((char*)(t1003) + 168) = (int)(((int)((int)0)));
        *(int*)((char*)(t1003) + 172) = (int)(((int)((int)0)));
        *(int*)((char*)(t1003) + 176) = (int)(((int)((int)0)));
        *(int*)((char*)(t1003) + 180) = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        t1010 = (int)(*(int*)((char*)(t1003) + 192));
        if (t1010 == ((int)((int)0))) {
            return;
        }
        *(int*)((char*)(t1003) + 192) = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        ((il2c_vc0*)(t1010))->s1();
        return;
    }
    t1004 = (int)((C_00571e80*)(((int)(t1003 + (int)168))))->FUN_00571e80();
    if ((int)(a4) != ((int)((int)0))) {
        t1024 = (int)(*(int*)((char*)(t1003) + 192));
        if ((int)(a4) != t1024) {
            (((il2c_gm1*)(((int)((int)(a4)))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4))))))))))();
            *(int*)((char*)(t1003) + 192) = (int)((int)(a4));
            if (t1024 != ((int)((int)0))) {
                ((il2c_vc2*)(((int)(t1024))))->s1();
            }
        }
        t1004 = (int)(((il2c_gm3*)(((int)((int)(a4)))))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 32))))();
        if (t1004 == (int)g_018c88e4) {
            if ((int)*(int*)((char*)((int)(a4)) + 552) == (int)56028042) {
                t1043 = (int)(*(int*)((char*)(t1003) + 192));
                if (t1043 != ((int)((int)0))) {
                    *(int*)((char*)(t1003) + 192) = (int)(((int)((int)0)));
                    _ReadWriteBarrier();
                    t1004 = (int)((il2c_vc4*)(t1043))->s1();
                }
            }
        }
    }
    return;
}

