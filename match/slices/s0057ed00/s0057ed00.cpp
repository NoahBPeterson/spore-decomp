// 0x0057ed00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0057e480/s0057e480.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_005dd7a0 { void FUN_005dd7a0(); };
extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __fastcall FUN_0057ed00(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int v_l24[6];
    t1002 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    if ((unsigned short)*(unsigned short*)((char*)((int)(a4))) != (unsigned short)0) {
        do {
            t1005 = (int)(t1005 + (int)2);
        } while ((unsigned short)*(unsigned short*)((char*)(t1005)) != (unsigned short)0);
    }
    t1006 = (int)(t1005 - (int)(a4));
    t1005 = (int)(t1006 >> (int)1);
    t1006 = (int)(t1005 * (int)2);
    t1005 = (int)((int)(a4) + t1006);
    t1006 = (int)(t1002 + (int)164);
    t1010 = (int)(t1006);
    ((C_00423650*)(t1010))->FUN_00423650((unsigned int)((int)(a4)), (unsigned int)(t1005));
    t1005 = (int)(*(int*)((char*)(t1002) + 108));
    *(unsigned char*)((char*)(t1002) + 1192) = (unsigned char)((int)1);
    ((C_005dd7a0*)(t1005))->FUN_005dd7a0();
    t1010 = (int)(*(int*)((char*)(t1006)));
    t1006 = (int)(t1002 + (int)(-12));
    t1005 = (int)(((int)(t1006) != (int)((int)0)) ? (int)(t1002) : (int)((int)0));
    (*(int*)&v_l24[4]) = (int)((int)0);
    (*(int*)&v_l24[0]) = (int)(t1005);
    (*(int*)&v_l24[2]) = (int)(t1010);
    t1002 = (int)FUN_0067dcc0();
    t1010 = (int)((int)&v_l24);
    t1006 = (int)(t1002);
    ((il2c_vc0*)(t1006))->s5((int)((int)120661990), (int)(t1010), (int)((int)0));
    return;
}

