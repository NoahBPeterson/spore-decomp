// 0x00c04e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c045a0/s00c045a0.cpp, src/game/SPGonzago/_at_00c00000.cpp.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(float);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_gm9 { float m(unsigned int); };
typedef float (il2c_gm9::*il2c_gp9)(unsigned int);
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(float);
};
struct il2c_gm11 { void m(float); };
typedef void (il2c_gm11::*il2c_gp11)(float);

extern "C" float g_0150c8d4;
extern "C" void __cdecl FUN_00c035f0(...);
struct C_00c042e0 { void FUN_00c042e0(); };
struct C_00c0bbe0 { void FUN_00c0bbe0(); };
extern "C" void __cdecl FUN_00c0d3a0(...);
struct C_00c17350 { void FUN_00c17350(unsigned int, unsigned int); };
struct C_00c1d400 { void FUN_00c1d400(unsigned int, unsigned int); };
struct C_00c22210 { void FUN_00c22210(unsigned int); };
struct C_00d4d5c0 { void FUN_00d4d5c0(unsigned int); };
extern "C" int __cdecl FUN_00d51660(...);

struct S1_00c04e50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(float);
};
extern "C" void __fastcall FUN_00c04e50(char* self, int edx_unused, float arg3)
{
    int t1002;
    S1_00c04e50* obj1;
    S1_00c04e50* obj2;
    float f1;
    float f2;
    int t1028;
    float f3;
    float f4;
    int n1;
    float f5;
    float f6;
    t1002 = (int)self;
    switch ((unsigned int)(*(int*)((char*)t1002 + 0x1688) - 1)) {
      case 0:
        ((C_00c1d400*)self)->FUN_00c1d400(979464174, 1902097575);
        *&arg3 = ((il2c_vc0*)t1002)->s32(0);
        f1 = ((il2c_vc1*)t1002)->s32(1);
        *(int*)((char*)t1002 + 0x1688) = 2;
        *(float*)((char*)t1002 + 0x1690) = arg3 + (f1 - arg3) * 0.5f;
        return;
      case 1:
        obj2 = (S1_00c04e50*)(t1002 + 192);
        t1028 = (int)obj2;
        f2 = ((il2c_vc2*)t1028)->s13();
        f3 = f2;
        t1028 = t1002 + 5776;
        if (f2 >= *(float*)((char*)t1002 + 0x1690)) {
            n1 = t1002;
            ((C_00c22210*)n1)->FUN_00c22210(1);
            ((il2c_vc3*)(t1002 + 1448))->s11(1);
            n1 = (int)obj2;
            ((il2c_vc4*)n1)->s16(*(float*)t1028);
            n1 = (unsigned int)*(int*)((char*)t1002 + 0xb58) >> 9;
            *(int*)((char*)t1002 + 0x1688) = 3;
            if ((unsigned char)((unsigned char)n1 & 1) != 0) {
                ((C_00d4d5c0*)FUN_00d51660())->FUN_00d4d5c0(4);
            }
            n1 = *(int*)((char*)t1002 + 0xb58);
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 9) & 1) != 0) {
                break;
            }
            if ((unsigned char)((unsigned char)((unsigned int)n1 >> 8) & 1) != 0) {
                break;
            }
            FUN_00c0d3a0(t1002);
            n1 = t1002;
            ((C_00c042e0*)n1)->FUN_00c042e0();
            FUN_00c035f0(t1002);
            return;
        }
        f5 = g_0150c8d4 * arg3 + f3;
        *&arg3 = f5;
        if (!(f5 > *(float*)t1028)) {
            t1028 = (int)&arg3;
        }
        obj2->v16(*(float*)t1028);
        return;
      case 2:
        obj1 = (S1_00c04e50*)(t1002 + 192);
        t1028 = (int)obj1;
        f6 = ((il2c_vc6*)t1028)->s13();
        f5 = ((il2c_vc7*)t1002)->s32(0);
        f4 = f5;
        if (f6 >= f5) {
            *(int*)((char*)t1002 + 0x1688) = 4;
            return;
        }
        f5 = g_0150c8d4 * arg3 + f6;
        *&arg3 = f5;
        if (!!(f5 > f4)) {
            n1 = (int)&f4;
        } else {
            n1 = (int)&arg3;
        }
        obj1->v16(*(float*)n1);
        return;
      case 3:
        t1028 = t1002 + 192;
        ((il2c_vc10*)(t1028))->s16((float)(((il2c_gm9*)((int)(self)))->*(*(il2c_gp9*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1002))))) + 128))))((unsigned int)((int)0)));
        ((C_00c0bbe0*)t1002)->FUN_00c0bbe0();
        n1 = t1002;
        ((C_00c17350*)n1)->FUN_00c17350(1902097575, 0);
        *(int*)((char*)t1002 + 0x1688) = 0;
        break;
    }
}
