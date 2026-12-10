// 0x00f3cd60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006ab760(...);

extern "C" void __fastcall FUN_00f3cd60(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int v_l24[6];
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)72);
    t1007 = (int)FUN_006ab760((unsigned int)(t1006), (unsigned int)((int)(a4)));
    if ((unsigned char)(t1007) == (unsigned char)0) {
        t1010 = (int)((int)(a4));
        if ((unsigned short)*(unsigned short*)((char*)((int)(a4))) != (unsigned short)0) {
            do {
                t1010 = (int)(t1010 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1010)) != (unsigned short)0);
        }
        t1011 = (int)(t1010 - (int)(a4));
        t1010 = (int)(t1011 >> (int)1);
        t1011 = (int)(t1010 * (int)2);
        t1010 = (int)((int)(a4) + t1011);
        t1011 = (int)(t1006);
        ((C_00423650*)(t1011))->FUN_00423650((unsigned int)((int)(a4)), (unsigned int)(t1010));
        t1010 = (int)(*(int*)((char*)(t1006)));
        t1006 = (int)(t1005 + (int)(-4));
        t1011 = (int)(((int)(t1006) != (int)((int)0)) ? (int)(t1005) : (int)((int)0));
        (*(int*)&v_l24[4]) = (int)((int)0);
        (*(int*)&v_l24[0]) = (int)(t1011);
        (*(int*)&v_l24[2]) = (int)(t1010);
        t1010 = (int)FUN_0067dcc0();
        t1006 = (int)((int)&v_l24);
        t1011 = (int)(t1010);
        t1007 = (int)((il2c_vc0*)(t1011))->s5((int)((int)2057640412), (int)(t1006), (int)((int)0));
        *(unsigned char*)((char*)(t1005) + 129) = (unsigned char)((int)1);
    }
    return;
}

