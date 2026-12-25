// 0x00e9f770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e9ed80/s00e9ed80.cpp, src/game/SPGonzago/SPAudioAmbienceLayerManager.cpp.
extern "C" float g_016c6964;
extern "C" float g_016c6968;
extern "C" float g_016c696c;
struct C_00a1a110 { float FUN_00a1a110(float); };
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b5b800(...);

struct S1_00e9f770 {
    int f_0;
    int f_4;
};
struct S2_00e9f770 {
    int f_0;
};
struct S3_00e9f770 {
    void FUN_00e9f770(float a4);
    void FUN_00e9dd80();
    void FUN_00e9ea40();
    void FUN_00e9ed80();
    void FUN_00e9f480();
    char pad_0[84];
    S1_00e9f770 f_54;
    char pad_5c[12];
    S1_00e9f770 f_68;
    char pad_70[44];
    float f_9c;
    float f_a0;
    float f_a4;
    char pad_a8[4];
    unsigned char f_ac;
    char pad_ad[3];
    int* f_b0;
    S2_00e9f770 f_b4;
    char pad_b8[32];
    float f_d8;
    char pad_dc[4];
    float f_e0;
    float f_e4;
    int f_e8;
    char pad_ec[1760];
    int f_7cc;
    int f_7d0;
};
struct S4_00e9f770 {
    void FUN_00a35c00();
    void FUN_00a35c40(S1_00e9f770*, float);
    void FUN_00a35d20();
};
struct S5_00e9f770 {
    void FUN_00a34ee0(float, unsigned int);
};
struct B1_00e9f770 {
    void FUN_00571e80();
    void FUN_0093a2e0();
    void FUN_0093a560(unsigned int, unsigned int);
    int m[6];
};
void S3_00e9f770::FUN_00e9f770(float arg1)
{
    int t1009;
    int t1012;
    int t1026;
    S3_00e9f770* obj1;
    if ((unsigned char)(*(unsigned char*)&this->f_7cc & 8) != 0) {
        return;
    }
    B1_00e9f770 n1;
    if (!(this->f_9c != g_016c6964)) {
        if (!(this->f_a0 != g_016c6968)) {
            if (this->f_a4 == g_016c696c) {
                return;
            }
        }
    }
    t1009 = FUN_00b3d350();
    if (t1009 != (int)0 && (t1012 = (int)FUN_00b3d350(), (int)*(int*)((char*)(t1012) + 36) != (int)0)) {
        this->f_7cc &= -3;
    } else {
        this->f_7cc |= 2;
    }
    int r1 = FUN_00b5b800();
    do {
        if (r1 != -1) {
            if (FUN_00b5b800() != 46977490) {
                if (FUN_00b5b800() != 14408609) {
                    this->f_7cc &= -5;
                    break;
                }
            }
        }
        this->f_7cc |= 4;
    } while (0);
    t1026 = 0;
    n1.FUN_0093a560(3, t1026);
    n1.FUN_00571e80();
    if (this->f_7cc != t1026) {
        this->f_7d0 = t1026;
    } else {
        switch ((unsigned int)(this->f_7d0 - t1026)) {
          case 2:
            if (this->f_ac != (unsigned char)t1026) {
                this->FUN_00e9ea40();
            }
            this->f_7d0 = t1026;
            break;
          case 1:
            this->FUN_00e9f480();
            break;
          case 0:
            float f1 = ((C_00a1a110*)((int)this + 236))->FUN_00a1a110(this->f_d8);
            float f2 = ((C_00a1a110*)((int)this + 1104))->FUN_00a1a110(this->f_d8);
            float f3 = f1;
            float f4 = f2;
            if (this->f_ac == (unsigned char)t1026) {
                if (!(f3 != this->f_e0)) {
                    if (f4 == this->f_e4) {
                        break;
                    }
                }
                obj1 = this;
            } else {
                obj1 = this;
            }
            this->f_e0 = f3;
            this->f_e4 = f4;
            obj1->FUN_00e9ed80();
            this->FUN_00e9dd80();
            this->f_7d0 = 1;
        }
    }
    this->f_e8 += 1;
    S2_00e9f770* op1 = &this->f_b4;
    int n2 = (op1->f_0 - (int)this->f_b0) >> 2;
    if (n2 > t1026) {
        do {
            S4_00e9f770* obj2 = (S4_00e9f770*)this->f_b0[t1026];
            ((S5_00e9f770*)this->f_b0[t1026])->FUN_00a34ee0(arg1, this->f_e8);
            if (this->f_7d0 != 1) {
                obj2->FUN_00a35c00();
                S1_00e9f770* obj3 = &this->f_54;
                if (obj3->f_0 != obj3->f_4) {
                    obj2->FUN_00a35c40(obj3, arg1);
                }
                S1_00e9f770* obj4 = &this->f_68;
                if (obj4->f_0 != obj4->f_4) {
                    obj2->FUN_00a35c40(obj4, arg1);
                }
                obj2->FUN_00a35d20();
            }
            ++t1026;
        } while (t1026 < n2);
    }
    n1.FUN_0093a2e0();
    this->f_ac = 0;
}
