// 0x00e84f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCellSlowCompile.cpp.
struct S1_00e84f30;
struct il2c_fr0 {
    int v_l80;
    int v_l76[5];
    int v_l56[5];
    int v_l36[9];
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int, int);
};

extern "C" int g_015a8574;
struct C_004e1780 { void FUN_004e1780(); };
struct C_004e39a0 { void FUN_004e39a0(unsigned int, unsigned int); };
struct C_004e39d0 { void FUN_004e39d0(S1_00e84f30*, unsigned int); };
struct C_005589c0 { int FUN_005589c0(unsigned int, S1_00e84f30*, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" void __cdecl FUN_00f47380(...);

struct S1_00e84f30 {
    void FUN_00606880(unsigned int);
};
struct S2_00e84f30 {
    int FUN_00558960(unsigned int, S1_00e84f30*, unsigned int);
};
struct S3_00e84f30 {
    int f_0;
};
extern "C" int __cdecl FUN_00e84f30(int a4, int arg2, S1_00e84f30* arg3, int arg4, S1_00e84f30* arg5)
{
    S3_00e84f30* obj1;
    S3_00e84f30* obj2;
    S3_00e84f30* obj3;
    S3_00e84f30* obj4;
    int n1;
    il2c_fr0 fr0;
    char* __restrict rp_a4 = (char*)(a4);
    S1_00e84f30* obj5 = 0;
    S2_00e84f30* obj6 = (S2_00e84f30*)&fr0.v_l36;
    *(int*)&fr0.v_l76[0] = (int)obj5;
    *(int*)&fr0.v_l76[1] = (int)obj5;
    *(int*)&fr0.v_l76[2] = (int)obj5;
    int r1 = obj6->FUN_00558960(48074927, obj5, 1033349348);
    S1_00e84f30* obj7 = (S1_00e84f30*)*(int*)&fr0.v_l76[1];
    if ((unsigned int)(int)obj7 < (unsigned int)*(int*)&fr0.v_l76[2]) {
        S1_00e84f30* obj8 = obj7;
        *(int*)&fr0.v_l76[1] = (int)obj7 + 36;
        if (obj8 != obj5) {
            obj8->FUN_00606880(r1);
        }
    } else {
        ((C_004e39d0*)(int)&fr0.v_l76)->FUN_004e39d0(obj7, r1);
    }
    ((C_004e39a0*)(int)&fr0.v_l36[4])->FUN_004e39a0(*(int*)&fr0.v_l36[4], *(int*)&fr0.v_l36[5]);
    int n2 = *(int*)&fr0.v_l36[4];
    if (n2 != (int)obj5) {
        if (*(int*)((char*)n2 - 4) != (int)obj5) {
            FUN_00f47380(n2);
        }
    }
    S1_00e84f30* obj9 = (S1_00e84f30*)arg4;
    S1_00e84f30* obj10 = (S1_00e84f30*)10;
    if ((int)obj9 >= (int)obj5 || (int)arg5 >= (int)obj5) {
        fr0.v_l80 = (int)obj5;
        if ((int)obj9 > (int)obj5) {
            obj1 = (S3_00e84f30*)&arg4;
        } else {
            obj1 = (S3_00e84f30*)&fr0.v_l80;
        }
        int n3 = obj1->f_0;
        S1_00e84f30* obj11 = obj10;
        if ((int)arg5 != -1) {
            _ReadWriteBarrier();
            obj11 = arg5;
        }
        *&arg4 = (int)obj11;
        fr0.v_l80 = (int)obj10;
        if ((int)obj11 < (int)obj10) {
            obj2 = (S3_00e84f30*)&arg4;
        } else {
            obj2 = (S3_00e84f30*)&fr0.v_l80;
        }
        int r2 = ((C_005589c0*)(int)&fr0.v_l36)->FUN_005589c0(-572719103, obj5, n3, obj2->f_0 + 1);
        S1_00e84f30* obj12 = (S1_00e84f30*)*(int*)&fr0.v_l76[1];
        if ((unsigned int)(int)obj12 < (unsigned int)*(int*)&fr0.v_l76[2]) {
            S1_00e84f30* obj13 = obj12;
            *(int*)&fr0.v_l76[1] = (int)obj12 + 36;
            if (obj13 != obj5) {
                obj13->FUN_00606880(r2);
            }
        } else {
            ((C_004e39d0*)(int)&fr0.v_l76)->FUN_004e39d0(obj12, r2);
        }
        ((C_004e39a0*)(int)&fr0.v_l36[4])->FUN_004e39a0(*(int*)&fr0.v_l36[4], *(int*)&fr0.v_l36[5]);
        int n4 = *(int*)&fr0.v_l36[4];
        if (n4 != (int)obj5) {
            if (*(int*)((char*)n4 - 4) != (int)obj5) {
                FUN_00f47380(n4);
            }
        }
    }
    S1_00e84f30* obj14 = (S1_00e84f30*)arg2;
    S1_00e84f30* obj15 = arg3;
    if ((int)obj14 >= (int)obj5 || (int)obj15 >= (int)obj5) {
        *&arg4 = (int)obj5;
        if ((int)obj14 > (int)obj5) {
            obj3 = (S3_00e84f30*)&arg2;
        } else {
            obj3 = (S3_00e84f30*)&arg4;
        }
        int n5 = obj3->f_0;
        if ((int)obj15 == -1) {
            _ReadWriteBarrier();
            obj15 = obj10;
        }
        *&arg4 = (int)obj15;
        *&arg2 = (int)obj10;
        if ((int)obj15 < (int)obj10) {
            obj4 = (S3_00e84f30*)&arg4;
        } else {
            obj4 = (S3_00e84f30*)&arg2;
        }
        int r3 = ((C_005589c0*)(int)&fr0.v_l36)->FUN_005589c0(-572719104, obj5, n5, obj4->f_0 + 1);
        S1_00e84f30* obj16 = (S1_00e84f30*)*(int*)&fr0.v_l76[1];
        if ((unsigned int)(int)obj16 < (unsigned int)*(int*)&fr0.v_l76[2]) {
            S1_00e84f30* obj17 = obj16;
            *(int*)&fr0.v_l76[1] = (int)obj16 + 36;
            if (obj17 != obj5) {
                obj17->FUN_00606880(r3);
            }
        } else {
            ((C_004e39d0*)(int)&fr0.v_l76)->FUN_004e39d0(obj16, r3);
        }
        ((C_004e39a0*)(int)&fr0.v_l36[4])->FUN_004e39a0(*(int*)&fr0.v_l36[4], *(int*)&fr0.v_l36[5]);
        int n6 = *(int*)&fr0.v_l36[4];
        if (n6 != (int)obj5) {
            if (*(int*)((char*)n6 - 4) != (int)obj5) {
                FUN_00f47380(n6);
            }
        }
    }
    *(int*)&fr0.v_l56[0] = (int)obj5;
    *(int*)&fr0.v_l56[1] = (int)obj5;
    *(int*)&fr0.v_l56[2] = (int)obj5;
    int r4 = ((il2c_vc0*)FUN_0067cb40())->s9((int)&fr0.v_l56, 1, (int)&fr0.v_l76);
    do {
        if ((unsigned char)r4 == 0) {
            *(int*)(rp_a4 + 8) = g_015a8574;
            n1 = *(int*)&fr0.v_l56[0];
            *(int*)rp_a4 = -1580962318;
            *(int*)(rp_a4 + 4) = 1033349348;
            if (n1 == (int)obj5) {
                break;
            }
        } else {
            n1 = *(int*)&fr0.v_l56[0];
            int n7 = *(int*)n1;
            int n8 = *(int*)((char*)n1 + 4);
            *(int*)rp_a4 = n7;
            int n9 = *(int*)((char*)n1 + 8);
            *(int*)(rp_a4 + 4) = n8;
            *(int*)(rp_a4 + 8) = n9;
        }
        if (*(int*)((char*)n1 - 4) != (int)obj5) {
            FUN_00f47380(n1);
        }
    } while (0);
    ((C_004e1780*)(int)&fr0.v_l76)->FUN_004e1780();
    return a4;
}
