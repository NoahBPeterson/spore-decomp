// 0x00cd6130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd5550/s00cd5550.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
struct S5_00cd6130;
struct S6_00cd6130;
struct S1_00cd6130;
struct S2_00cd6130;
struct C_0067c830 { void FUN_0067c830(unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb100 { S1_00cd6130* FUN_007eb100(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bfc5f0 { S2_00cd6130* FUN_00bfc5f0(); };
extern "C" int __cdecl FUN_00cd3e60(...);

struct S1_00cd6130 {
    S1_00cd6130* f_0;
    char pad_4[12];
    int f_10;
    S5_00cd6130* f_14;
};
struct S2_00cd6130 {
    int FUN_00c8e850();
    int FUN_00c8e870();
    int FUN_00c8eae0();
    int FUN_00c8f3a0();
};
struct S3_00cd6130 {
    void FUN_00cd6130(int a4);
    char pad_0[916];
    S6_00cd6130* f_394;
};
struct S4_00cd6130 {
    char pad_0[8];
    int f_8;
};
struct S5_00cd6130 {
    int f_0;
};
struct S6_00cd6130 {
    void FUN_00b706a0(unsigned int);
};
void S3_00cd6130::FUN_00cd6130(int arg1)
{
    S2_00cd6130* obj1;
    S1_00cd6130* obj2;
    S2_00cd6130* obj3;
    int r1;
    S2_00cd6130* obj4;
    unsigned char n1;
    int r2;
    if (this->f_394 == 0) {
        return;
    }
    S4_00cd6130* obj5 = (S4_00cd6130*)*(int*)((char*)FUN_0067cac0() + 0x4c);
    switch ((unsigned int)arg1) {
      case 105803955:
        if (obj5 != 0) {
            if (obj5->f_8 != 777469135) {
                return;
            }
        }
        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(-1297875298);
        return;
      case 105727225:
        if (obj5 != 0) {
            if (obj5->f_8 != -1291806907) {
                return;
            }
        }
        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(777469135);
        return;
      case 105644303:
        if (obj5 != 0) {
            if (obj5->f_8 != 1351601333) {
                return;
            }
        }
        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(FUN_00cd3e60());
        return;
      case 339097972:
        obj1 = ((C_00bfc5f0*)FUN_00b3d300())->FUN_00bfc5f0();
        if (obj1 == 0) {
            return;
        }
        if ((unsigned int)obj1->FUN_00c8f3a0() >= (unsigned int)obj1->FUN_00c8eae0()) {
            return;
        }
        obj2 = ((C_007eb100*)FUN_0067de90())->FUN_007eb100(12);
        if (obj2 != 0) {
            S1_00cd6130* obj6 = obj2->f_0;
            while (obj6 != obj2) {
                if (obj6->f_10 == 0) {
                    if (obj6->f_14->f_0 == 2016282472) {
                        return;
                    }
                }
                obj6 = obj6->f_0;
            }
        }
        this->f_394->FUN_00b706a0(296610254);
        return;
      case -2088363658:
        if (obj5 != 0) {
            if (obj5->f_8 != 626801686) {
                return;
            }
        }
        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(-1291806907);
        return;
      case 1523002748:
        if (obj5 != 0) {
            if (obj5->f_8 != -1297875298) {
                return;
            }
        }
        obj3 = ((C_00bfc5f0*)FUN_00b3d300())->FUN_00bfc5f0();
        if (obj3 == 0) {
            return;
        }
        r1 = obj3->FUN_00c8e850();
        obj4 = obj3;
        n1 = r1;
        r2 = obj4->FUN_00c8e870();
        if (n1 != 0) {
            if ((unsigned char)r2 != 0) {
                this->f_394->FUN_00b706a0(47815947);
                ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(-184583286);
                return;
            }
            this->f_394->FUN_00b706a0(59884594);
            ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(-1587824419);
            return;
        }
        if ((unsigned char)r2 == 0) {
            return;
        }
        this->f_394->FUN_00b706a0(1773829901);
        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(-860715974);
        return;
      case 1394619688:
        if (obj5 != 0) {
            if (obj5->f_8 != FUN_00cd3e60()) {
                return;
            }
        }
        ((C_0067c830*)FUN_0067cac0())->FUN_0067c830(626801686);
    }
}
