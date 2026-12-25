// 0x00d0def0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d0def0/s00d0def0.cpp, src/game/SPGonzago/SPCommunityEditor.cpp.

struct C_00bd7f50 { int FUN_00bd7f50(); };
struct C_00bd7f60 { int FUN_00bd7f60(); };
extern "C" int __cdecl FUN_00c9ed00(...);
extern "C" int __cdecl FUN_00d08ec0(...);
extern "C" int __cdecl FUN_00d08ee0(...);

struct S1_00d0def0 {
    char pad_0[36];
    int f_24;
};
struct S2_00d0def0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S3_00d0def0 {
    void FUN_00d0def0(S2_00d0def0* a4);
    void FUN_00d0db30();
    void FUN_00d0ddc0(unsigned int);
    char pad_0[64];
    int f_40;
    char pad_44[176];
    int f_f4;
    char pad_f8[388];
    int f_27c;
};
struct S4_00d0def0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
    bool FUN_005f1460();
    char pad_4[56];
    int f_3c;
};
struct S5_00d0def0 {
    bool FUN_005f22d0();
    bool FUN_005f33c0();
    S1_00d0def0* FUN_005f33f0();
};
struct S8_00d0def0 {
    int FUN_00bd7f40();
};
void S3_00d0def0::FUN_00d0def0(S2_00d0def0* arg1)
{
    int r1;
    C_00bd7f50* obj1;
    S8_00d0def0* obj2;
    if (arg1 != 0) {
        S4_00d0def0* obj3 = (S4_00d0def0*)arg1->v3(-2014797393);
        S5_00d0def0* obj4 = (S5_00d0def0*)arg1->v3(53779604);
        if (obj3 != 0) {
            if (!obj3->FUN_005f1460()) {
                return;
            }
            int n1 = *(int*)((char*)obj3->v4() + 0x24);
            if ((unsigned int)n1 <= 1300642955) {
                if (n1 != 1300642955) {
                    if (n1 != 21120554) {
                        if (n1 != 264961318) {
                            return;
                        }
                        r1 = FUN_00d08ee0(&this->f_40);
                    } else {
                        int r2 = ((C_00bd7f60*)FUN_00d08ec0(&this->f_40))->FUN_00bd7f60();
                        this->f_27c = -259442821;
                        this->f_f4 = r2;
                        this->FUN_00d0db30();
                        return;
                    }
                } else {
                    S2_00d0def0* obj5 = (S2_00d0def0*)this->f_40;
                    if (obj5 != 0) {
                        obj1 = (C_00bd7f50*)obj5->v3(-291823054);
                    } else {
                        obj1 = 0;
                    }
                    int r3 = obj1->FUN_00bd7f50();
                    this->f_27c = -259926908;
                    this->f_f4 = r3;
                    this->FUN_00d0db30();
                    return;
                }
            } else {
                if (n1 != -2117644868) {
                    if (n1 != -1946501036) {
                        return;
                    }
                    int n2 = obj3->f_3c;
                    if (n2 == -1730135027) {
                        return;
                    }
                    this->FUN_00d0ddc0(FUN_00c9ed00(n2));
                    return;
                }
                S2_00d0def0* obj6 = (S2_00d0def0*)this->f_40;
                if (obj6 != 0) {
                    obj2 = (S8_00d0def0*)obj6->v3(-291823054);
                } else {
                    obj2 = 0;
                }
                int r4 = obj2->FUN_00bd7f40();
                this->f_27c = -1612740783;
                this->f_f4 = r4;
                this->FUN_00d0db30();
                return;
            }
        } else {
            if (obj4 == 0) {
                return;
            }
            if (!obj4->FUN_005f33c0()) {
                return;
            }
            if (!obj4->FUN_005f22d0()) {
                return;
            }
            int n3 = obj4->FUN_005f33f0()->f_24;
            if (n3 != 264961318) {
                if (n3 != 1300642955) {
                    return;
                }
                obj1 = (C_00bd7f50*)FUN_00d08ec0(&this->f_40);
                int r5 = obj1->FUN_00bd7f50();
                this->f_27c = -259926908;
                this->f_f4 = r5;
                this->FUN_00d0db30();
                return;
            }
            r1 = FUN_00d08ee0(&this->f_40);
        }
        int n4 = r1 + 948;
        this->f_27c = -286325425;
        this->f_f4 = n4;
        this->FUN_00d0db30();
    }
}
