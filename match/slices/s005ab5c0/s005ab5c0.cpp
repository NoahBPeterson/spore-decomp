// 0x005ab5c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005aad00/s005aad00.cpp, src/game/SPEditors/SPEditorManipulationCellPinning.cpp.
#include <string.h>
struct S12_005ab5c0;
struct S5_005ab5c0;
struct S7_005ab5c0;
struct S9_005ab5c0;
struct S10_005ab5c0;
struct FUN_0041cb40 { int d[9]; FUN_0041cb40(const FUN_0041cb40&); };

extern "C" unsigned char g_015e8950[];
extern "C" void __cdecl FUN_0048c790(...);
extern "C" void __cdecl FUN_004961d0(...);
extern "C" void __cdecl FUN_004a7f30(...);
extern "C" void __cdecl FUN_004a8860(...);
extern "C" int __cdecl FUN_005aa740(...);

struct il2c_w3 { int v[3]; };
struct S1_005ab5c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(float, float, int);
    bool FUN_005ab5c0(int a4, float a8, float a12, int a16);
    void FUN_005aa7a0();
    void FUN_005ab220(float, float);
    char pad_4[24];
    int f_1c;
    int f_20;
    char pad_24[12];
    int f_30;
    S10_005ab5c0* f_34;
    char pad_38[12];
    unsigned char f_44;
    char pad_45[155];
    S7_005ab5c0* f_e0;
    int f_e4;
    char pad_e8[60];
    unsigned char f_124;
    char pad_125[27];
    float f_140;
    float f_144;
};
struct S2_005ab5c0 {
    char pad_0[40];
    S5_005ab5c0* f_28;
};
struct S3_005ab5c0 {
    S12_005ab5c0* f_0;
};
struct S4_005ab5c0 {
    void FUN_00454280(unsigned int, unsigned int);
    int f_0;
};
struct S5_005ab5c0 {
    bool FUN_004adc40();
};
struct S6_005ab5c0 {
    char pad_0[828];
    int f_33c;
};
struct S7_005ab5c0 {
    int FUN_004c49e0(unsigned int);
};
struct S8_005ab5c0 {
    S9_005ab5c0* f_0;
};
struct S9_005ab5c0 {
    int FUN_00523570();
};
struct S10_005ab5c0 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
struct S12_005ab5c0 {
    void FUN_0043ffa0(FUN_0041cb40);
    void FUN_00449420(unsigned int, unsigned int);
};
struct B1_005ab5c0 {
    void FUN_0041cb40(unsigned int);
    int m[9];
};
bool S1_005ab5c0::FUN_005ab5c0(int arg1, float arg2, float arg3, int arg4)
{
    B1_005ab5c0 n1;
    S2_005ab5c0* obj1 = (S2_005ab5c0*)this->f_30;
    unsigned char n2 = *(unsigned char*)((char*)obj1 + 0xdcf) & 1;
    S5_005ab5c0* obj2 = obj1->f_28;
    S3_005ab5c0* obj3 = (S3_005ab5c0*)&this->f_30;
    if (n2 != 0) {
        n1.FUN_0041cb40((int)obj1 + 96);
        obj3->f_0->FUN_0043ffa0(*(FUN_0041cb40*)g_015e8950);
        obj3->f_0->FUN_00449420((int)&n1.m, 0);
    }
    int n3 = this->f_20;
    int n4 = this->f_1c;
    S4_005ab5c0* obj4 = (S4_005ab5c0*)&this->f_1c;
    obj4->FUN_00454280(n4, n3);
    FUN_0048c790(obj3->f_0, obj4, 0);
    int n5 = this->f_20;
    int n6 = obj4->f_0;
    int il2c_f1b = 0;
    if (n6 != n5) {
        S12_005ab5c0* obj5 = obj3->f_0;
        while (*(int*)n6 != (int)obj5) {
            n6 += 4;
            if (n6 != n5) {
                continue;
            }
            il2c_f1b = 1;
            break;
        }
        if (il2c_f1b == 0) {
            if (n6 != n5) {
                n6 = FUN_005aa740(n6 + 4, n5, n6, obj3);
            }
        }
    }
    obj4->FUN_00454280(n6, n5);
    FUN_004961d0(obj3->f_0, obj4);
    if (!obj2->FUN_004adc40()) {
        FUN_004a8860(obj3->f_0, obj4);
    }
    FUN_004a7f30(obj3->f_0, obj4, 0);
    S6_005ab5c0* obj6 = (S6_005ab5c0*)obj3->f_0;
    this->f_144 = arg3;
    this->f_140 = arg2;
    int n7 = (int)this + 188;
    this->f_124 = obj6->f_33c != 0;
    *(il2c_w3*)((char*)this + 0xb0) = *(il2c_w3*)((char*)obj6 + 0x48);
    memcpy((void*)n7, (void*)((int)obj6 + 96), (unsigned int)36);
    S7_005ab5c0* obj7 = this->f_e0;
    if (obj7 != 0) {
        if (obj7->FUN_004c49e0(0) != 0) {
            S8_005ab5c0* obj8 = (S8_005ab5c0*)(this->f_e0->FUN_004c49e0(0) + 52);
            S9_005ab5c0* obj9 = obj8->f_0;
            if (obj9 != 0) {
                this->f_e4 = obj9->FUN_00523570();
                if (this->f_44 != 0) {
                    this->FUN_005ab220(arg2, arg3);
                } else {
                    this->FUN_005aa7a0();
                }
                this->v7(arg2, arg3, arg4);
            }
        }
    }
    S10_005ab5c0* obj10 = this->f_34;
    if (obj10 != 0) {
        this->f_34 = 0;
        obj10->v2();
    }
    return true;
}
