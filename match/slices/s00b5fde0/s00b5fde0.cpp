// 0x00b5fde0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5f040/s00b5f040.cpp, src/game/SPGonzago/_at_00b50000.cpp.
struct S1_00b5fde0;
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual int s29(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_01462cc4[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01686b50[];
struct C_00572620 { void FUN_00572620(unsigned int); };
struct C_00572660 { void FUN_00572660(unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067de30(...);
struct C_0083b9d0 { void FUN_0083b9d0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00841000(...);
struct C_00a1ad60 { S1_00b5fde0* FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d390(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00fd9c60(...);
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00feba60 { void FUN_00feba60(unsigned int); };
struct C_00feba80 { void FUN_00feba80(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0104cbc0 { bool FUN_0104cbc0(); };
struct C_0104cbd0 { void FUN_0104cbd0(unsigned int); };
struct C_0104e340 { void FUN_0104e340(unsigned int, unsigned int); };

struct S1_00b5fde0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int v7(int);
    virtual void v8(); virtual void v9();
    virtual int v10(int);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual int v29(int);
    virtual void v30(); virtual void v31();
    virtual void v32(int, int, int);
    int FUN_00ff3d40(unsigned int);
};
struct S2_00b5fde0 {
    void FUN_00b5fde0(int a4);
    char pad_0[4];
    int f_4;
};
struct S3_00b5fde0 {
    int FUN_00446ff0();
    int FUN_00571ef0();
};
void S2_00b5fde0::FUN_00b5fde0(int arg1)
{
    int t1106;
    int t5001;
    ((C_0083b9d0*)((int)this + 16))->FUN_0083b9d0(arg1, this->f_4);
    if (FUN_00b5b800() == (int)g_01654c05) {
        if ((unsigned char)((C_00a1ad60*)FUN_01002bd0())->FUN_00a1ad60()->v29((int)g_01686b50) == 0) {
            FUN_00841000(this->f_4, g_01462cc4);
            return;
        }
        int r1 = FUN_00fd9c60();
        S1_00b5fde0* obj1 = 0;
        *(unsigned char*)((char*)*(int*)((char*)r1 + 0x188) + 0x48) = (int)obj1;
        *(unsigned char*)((char*)*(int*)((char*)FUN_00fd9c60() + 0x188) + 0x49) = (int)obj1;
        ((C_00feba60*)FUN_00feb9f0())->FUN_00feba60(1);
        ((C_00feba80*)FUN_00feb9f0())->FUN_00feba80(1);
        int n1 = (int)obj1;
        il2c_vc2* obj2 = (il2c_vc2*)FUN_0067de30();
        S1_00b5fde0* obj3 = (S1_00b5fde0*)*(volatile int*)&n1;
        il2c_vc2* obj4 = obj2;
        if (obj3 != obj1) {
            n1 = (int)obj1;
            obj3->v1();
        }
        obj4->s11(1495609065, 811634443, (int)&n1);
        S1_00b5fde0* obj5 = ((C_00a1ad60*)FUN_01002bd0())->FUN_00a1ad60();
        if (obj5 != obj1) {
            S1_00b5fde0* obj6 = (S1_00b5fde0*)n1;
            if (obj6 == obj1) {
                return;
            }
            if ((unsigned char)obj6->v7(109846753) != 0) {
                int x4;
                int n2;
                ((C_00572660*)&n2)->FUN_00572660(FUN_00b3d390());
                S1_00b5fde0* obj7 = (S1_00b5fde0*)n1;
                *&x4 = (int)obj1;
                S3_00b5fde0* obj8 = (S3_00b5fde0*)obj7->v10(109846753);
                int r2 = obj8->FUN_00571ef0();
                S3_00b5fde0* obj9 = obj8;
                t1106 = r2;
                int r3 = obj9->FUN_00446ff0();
                t5001 = 0;
                for (; t5001 < t1106; ++t5001) {
                    int buf1[3];
                    int n3 = *(int*)((char*)r3 + t5001 * 12);
                    il2c_vc5* __restrict rq1 = (il2c_vc5*)obj5;
                    *&buf1[0] = n3;
                    int n4 = (int)&buf1;
                    S1_00b5fde0* obj10 = obj5;
                    *&buf1[1] = (int)obj1;
                    *&buf1[2] = (int)obj1;
                    if ((unsigned char)rq1->s29(n4) != 0) {
                        ((C_00572620*)&x4)->FUN_00572620(obj5->FUN_00ff3d40((int)&buf1));
                        if (((C_0104cbc0*)x4)->FUN_0104cbc0()) {
                            ((C_0104cbd0*)x4)->FUN_0104cbd0(5);
                            ((il2c_vc6*)FUN_0067dcc0())->s5(104181363, x4, (int)obj1);
                        }
                    } else {
                        S1_00b5fde0* obj11 = (S1_00b5fde0*)x4;
                        if (obj11 != obj1) {
                            *&x4 = (int)obj1;
                            obj11->v2();
                        }
                        ((C_0104e340*)n2)->FUN_0104e340((int)&buf1, (int)&x4);
                        S1_00b5fde0* obj12 = (S1_00b5fde0*)x4;
                        if (obj12 != obj1) {
                            obj5->v32((int)obj12, (int)obj1, 1);
                        }
                    }
                }
                S1_00b5fde0* obj13 = (S1_00b5fde0*)x4;
                if (obj13 != obj1) {
                    obj13->v2();
                }
                S1_00b5fde0* obj14 = (S1_00b5fde0*)n2;
                if (obj14 != obj1) {
                    obj14->v1();
                }
            }
        }
        S1_00b5fde0* obj15 = (S1_00b5fde0*)n1;
        if (obj15 != obj1) {
            obj15->v1();
        }
    }
}
