// 0x00e21260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e20860/s00e20860.cpp, src/game/SPGonzago/_at_00e20000.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_016ac208[];
extern "C" unsigned char g_016ac20c[];
extern "C" unsigned char g_016ac210[];
extern "C" unsigned char g_016ac214[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_00478db0 { void FUN_00478db0(unsigned int); };
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };
struct C_0080d790 { void FUN_0080d790(unsigned int, unsigned int); };
struct C_0080ea50 { void FUN_0080ea50(); };
struct C_0080fac0 { int FUN_0080fac0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e210b0(...);

extern "C" void __fastcall FUN_00e21260(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    float t1023;
    int t1030;
    int t1036;
    int t1037;
    int t1045;
    int t1056;
    int t1067;
    int t1068;
    int t1075;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 8));
    if ((int)(a12) != t1006) {
        if ((int)(a12) != (int)0) {
            ((il2c_vc0*)(((int)((int)(a12)))))->s1();
        }
        *(int*)((char*)(t1005) + 8) = (int)((int)(a12));
        if (t1006 != (int)0) {
            ((il2c_vc1*)(((int)(t1006))))->s2();
        }
    }
    {
        int v_l56[14];
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(((int)((int)0))));
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(float*)&v_l56[1]) = *(float*)g_016ac208;
        (*(float*)&v_l56[2]) = *(float*)g_016ac20c;
        (*(float*)&v_l56[3]) = (*(float*)g_016ac210);
        (*(float*)&v_l56[4]) = 1.0f;
        ((C_0041cb40*)(((int)((int)&v_l56[5]))))->FUN_0041cb40((unsigned int)((int)g_016ac214));
        t1030 = (int)(*(int*)((char*)(t1005)));
        if (t1030 != (int)0) {
            ((C_00537dc0*)(((int)((int)&v_l56))))->FUN_00537dc0((unsigned int)(((int)(t1030 + (int)8))));
        } else {
            t1036 = (int)((int)(*(int*)g_016ac208));
            t1037 = (int)((int)(*(int*)g_016ac20c));
            memcpy((void*)(((int)((int)&v_l56[5]))), (const void*)(((int)((int)g_016ac214))), (unsigned int)((int)36));
            t1045 = (int)((int)(*(int*)g_016ac210));
            *(int*)&v_l56[1] = (int)(t1036);
            *(int*)&v_l56[2] = (int)(t1037);
            (*(float*)&v_l56[4]) = 1.0f;
            *(int*)&v_l56[3] = (int)(t1045);
            *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(((int)((int)0))));
            *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
        }
        if ((int)(a12) != (int)0) {
            ((C_0080ea50*)(((int)((int)(a12)))))->FUN_0080ea50();
            t1056 = (int)((C_0080fac0*)(((int)((int)(a12)))))->FUN_0080fac0((unsigned int)(((int)(*(int*)((char*)((int)(a4)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 8)))), (unsigned int)((int)0));
            ((C_00478db0*)(((int)(t1005))))->FUN_00478db0((unsigned int)(t1056));
            t1067 = (int)(t1005 + (int)4);
            t1068 = (int)((C_0080fac0*)(((int)((int)(a12)))))->FUN_0080fac0((unsigned int)(((int)(*(int*)((char*)((int)(a8)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 8)))), (unsigned int)((int)0));
            ((C_00478db0*)(((int)(t1067))))->FUN_00478db0((unsigned int)(t1068));
            t1075 = (int)((int)1);
            ((C_0080d790*)(((int)((int)(a12)))))->FUN_0080d790((unsigned int)(t1075), (unsigned int)(t1075));
            *(int*)((char*)(((int)(*(int*)((char*)(t1005))))) + 4) |= t1075;
            *(int*)((char*)(((int)(*(int*)((char*)(t1067))))) + 4) |= t1075;
            ((C_00537dc0*)(((int)(((int)(*(int*)((char*)(t1005)))) + (int)8))))->FUN_00537dc0((unsigned int)(((int)((int)&v_l56))));
            ((C_00537dc0*)(((int)(((int)(*(int*)((char*)(t1067)))) + (int)8))))->FUN_00537dc0((unsigned int)(((int)((int)&v_l56))));
            FUN_00e210b0((unsigned int)(((int)(*(int*)((char*)(t1005))))));
            FUN_00e210b0((unsigned int)(((int)(*(int*)((char*)(t1067))))));
        }
    }
    return;
}
