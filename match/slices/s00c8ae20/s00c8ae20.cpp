// 0x00c8ae20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8aa60/s00c8aa60.cpp, src/game/SPGonzago/SPSpatialObjectView.cpp.
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_01695244[];
extern "C" unsigned char g_01695248[];
extern "C" unsigned char g_016952d0[];
extern "C" float g_016952f4;
extern "C" float g_016952f8;
extern "C" float g_016952fc;
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" void __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);

struct il2c_m1_00c8ae20 {
    __forceinline void f() {
        int t1034;
        int t1040;
        t1034 = (int)(*(int*)((char*)this));
        if (t1034 != (int)0) {
            ((il2c_vc2*)(t1034))->s3((int)((int)1));
            t1040 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (t1040 != (int)0) {
                ((il2c_vc3*)(t1040))->s1();
            }
        }
    }
};

struct S1_00c8ae20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual int v12();
    int FUN_00c8ae20(int a4, int a8, int a12, int a16);
    char pad_4[188];
    int f_c0;
    int f_c4;
};
struct S2_00c8ae20 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
struct S3_00c8ae20 {
    void FUN_00c8add0();
};
int S1_00c8ae20::FUN_00c8ae20(int arg1, int arg2, int arg3, int arg4)
{
    S2_00c8ae20* obj1;
    int buf1[9];
    S2_00c8ae20* obj2 = 0;
    int n1 = (int)obj2;
    int il2c_f1d = 0;
    do {
        int buf2[14];
        if (*g_01695244 == (unsigned char)(int)obj2) {
            il2c_vc1* obj3 = (il2c_vc1*)FUN_0067ddd0();
            S2_00c8ae20* obj4 = (S2_00c8ae20*)*(volatile int*)&n1;
            il2c_vc1* obj5 = obj3;
            if (obj4 != obj2) {
                n1 = (int)obj2;
                obj4->v1();
            }
            if ((unsigned char)obj5->s11(arg1, arg2, (int)&n1) == 0) {
                break;
            }
        }
        int n2 = this->f_c0;
        int n3 = this->f_c4;
        S3_00c8ae20* obj6 = (S3_00c8ae20*)&this->f_c0;
        int il2c_f2e = 0;
        if (n2 != n3) {
            do {
                if (*(int*)n2 == arg3) {
                    il2c_f2e = 1;
                    break;
                }
                n2 += 60;
            } while (n2 != n3);
        }
        if (il2c_f2e == 0) {
            obj6->FUN_00c8add0();
            n2 = this->f_c4 - 60;
        } else {
            ((il2c_m1_00c8ae20*)(n2 + 56))->f();
        }
        *(int*)n2 = arg3;
        *(int*)((char*)n2 + 4) = arg1;
        S2_00c8ae20* obj7 = (S2_00c8ae20*)n1;
        S2_00c8ae20* obj8 = (S2_00c8ae20*)*(int*)((char*)n2 + 0x38);
        S2_00c8ae20* obj9 = obj7;
        if (obj7 != obj8) {
            if (obj7 != 0) {
                obj7->v0();
            }
            *(int*)((char*)n2 + 0x38) = (int)obj9;
            if (obj8 != 0) {
                obj8->v1();
            }
        }
        float f1 = 256.0f;
        float f2 = 0.0f;
        *(float*)((char*)n2 + 0xc) = f1;
        float f3 = 1.0f;
        *(unsigned char*)((char*)n2 + 8) = 0;
        *(unsigned char*)((char*)n2 + 9) = arg4;
        *(unsigned char*)((char*)n2 + 0xa) = 0;
        *(unsigned char*)((char*)n2 + 0x10) = 0;
        *(float*)((char*)n2 + 0x14) = f3;
        *(float*)((char*)n2 + 0x18) = f2;
        *(il2c_so3*)((char*)n2 + 0x1c) = *(il2c_so3*)g_01695248;
        *(unsigned char*)((char*)n2 + 0x28) = 0;
        obj1 = (S2_00c8ae20*)n1;
        if (obj1 == 0) {
            il2c_f1d = 1;
            break;
        }
        *(unsigned short*)&buf2[0] = 0;
        *(unsigned short*)((char*)&buf2 + 2) = 0;
        *(float*)&buf2[1] = g_016952f4;
        *(float*)&buf2[2] = g_016952f8;
        *(float*)&buf2[3] = g_016952fc;
        *(float*)&buf2[4] = f3;
        ((C_0041cb40*)&buf2[5])->FUN_0041cb40((int)g_016952d0);
        *(il2c_so3*)((char*)&buf2 + 4) = *(il2c_so3*)this->v11();
        *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 4;
        int n4 = 1;
        *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n4;
        FUN_0059c190(&buf1, this->v12());
        memcpy((void*)&buf2[5], (void*)&buf1, (unsigned int)36);
        S2_00c8ae20* obj10 = (S2_00c8ae20*)n1;
        *(unsigned short*)&buf2[0] = (unsigned short)*&buf2[0] | 2;
        *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + (unsigned short)n4;
        obj10->v6((int)&buf2);
    } while (0);
    if (il2c_f1d == 0) {
        obj1 = (S2_00c8ae20*)n1;
    }
    S2_00c8ae20* obj11 = obj1;
    if (obj1 != 0) {
        obj1->v1();
    }
    return (int)obj11;
}
