// 0x008ded00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008de020/s008de020.cpp, src/game/UTFSpore_Win32/Manager.cpp.
struct HashTable { void DoRehash1(unsigned int); };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_008ded00 { il2c_R FUN_008ded00(int a8, int a12); };
// @ 0x008ded00
il2c_R D_008ded00::FUN_008ded00(int a8, int a12)
{
    int v_l8[2];
    int t1002;
    int t1006;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    int t1027;
    int t1030;
    int t1034;
    int t1044;
    int il2c_f1;
    t1002 = *(int*)(char*)a8;
    t1006 = (int)this;
    t1009 = *(int*)((char*)t1006 + 8);
    t1014 = (int)(unsigned int)((unsigned int)t1002 % (unsigned int)t1009);
    t1015 = *(int*)((char*)t1006 + 4) + t1014 * 4;
    t1016 = *(int*)(char*)t1015;
    il2c_f1 = 0;
    if (t1016 != 0) {
        do {
            if (t1002 == *(int*)(char*)t1016) {
                il2c_f1 = 1;
                break;
            }
            t1016 = *(int*)((char*)t1016 + 8);
        } while (t1016 != 0);
    }
    if (il2c_f1 == 0) {
        ((C_00921440*)(t1006 + 16))->FUN_00921440((unsigned int)(int)&v_l8, (unsigned int)t1009, (unsigned int)*(int*)((char*)t1006 + 12), (unsigned int)1);
        t1027 = (int)((il2c_vc0*)*(int*)((char*)t1006 + 28))->s2(12, 0, *(int*)((char*)t1006 + 32));
        t1030 = t1027;
        if (t1030 != 0) {
            *(int*)(char*)t1030 = *(int*)(char*)a8;
            *(int*)((char*)t1030 + 4) = *(int*)((char*)a8 + 4);
        }
        *(int*)((char*)t1030 + 8) = 0;
        if ((unsigned char)*(int*)&v_l8[0] != (unsigned char)0) {
            t1034 = *(int*)&v_l8[1];
            t1014 = (int)(unsigned int)((unsigned int)t1002 % (unsigned int)t1034);
            ((HashTable*)t1006)->DoRehash1((unsigned int)((unsigned int)t1034));
        }
        t1044 = t1014 * 4;
        *(int*)((char*)t1030 + 8) = *(int*)((char*)t1044 + *(int*)((char*)t1006 + 4));
        *(int*)((char*)t1044 + *(int*)((char*)t1006 + 4)) = t1030;
        *(int*)((char*)t1006 + 12) += 1;
        return il2c_R(t1030, *(int*)((char*)t1006 + 4) + t1044, 1);
    }
    return il2c_R(t1016, t1015, 0);
}
