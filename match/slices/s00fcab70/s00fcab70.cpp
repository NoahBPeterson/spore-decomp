// 0x00fcab70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fca300/s00fca300.cpp, src/game/SPMovie/movieplayer.cpp.
struct S8_00fcab70;
struct S1_00fcab70;
extern "C" void __cdecl FUN_00b1fbf0(...);

extern "C" unsigned char g_01491d80[];
extern "C" unsigned char g_01491dc4[];
extern "C" unsigned char g_01491ddc[];
extern "C" unsigned char g_01491df4[];
extern "C" unsigned char g_01491e0c[];
extern "C" unsigned char g_01491e20[];
extern "C" unsigned char g_01491e38[];
struct C_011e69c0 { int FUN_011e69c0(); };
struct C_011e69d0 { int FUN_011e69d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_011e6aa0 { int FUN_011e6aa0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_011e6cd0 { void FUN_011e6cd0(unsigned int); };
extern "C" int __cdecl FUN_011e7910(...);
struct C_011e7950 { void FUN_011e7950(unsigned int, unsigned int, unsigned int); };
struct C_011e79f0 { S1_00fcab70* FUN_011e79f0(); };

struct S1_00fcab70 {
    int FUN_011e69c0();
};
struct S2_00fcab70 {
    void FUN_00fcab70(int a4, int a8);
    S8_00fcab70* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    char pad_40[28];
    int f_5c;
    char pad_60[4];
    int f_64;
    int f_68;
    int f_6c;
    int f_70;
    int f_74;
    int f_78;
    int f_7c;
    int f_80;
    int f_84;
    unsigned char f_88;
    unsigned char f_89;
    unsigned char f_8a;
    char pad_8b[141];
    int f_118;
    int f_11c;
    int f_120;
    int f_124;
    int f_128;
    int f_12c;
    int f_130;
    int f_134;
    int f_138;
    int f_13c;
    int f_140;
    int f_144;
    int f_148;
    int f_14c;
    int f_150;
};
struct S3_00fcab70 {
    void FUN_011e8820(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};
struct S4_00fcab70 {
    int FUN_011e8530();
};
struct S8_00fcab70 {
    virtual void v0();
    virtual int v1(int, int, int, int, int);
};
struct B1_00fcab70 {
    void FUN_011e84f0();
    int FUN_011e8530();
    void FUN_011e8740(unsigned int);
    int FUN_011e8770();
    void FUN_011e89e0(unsigned int, unsigned int, unsigned int, unsigned int);
    void FUN_011e8a40(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    int m[18];
};
void S2_00fcab70::FUN_00fcab70(int arg1, int arg2)
{
    if (this->f_150 != 0) {
        return;
    }
    B1_00fcab70 n1;
    if (this->f_78 != 0) {
        int r1 = this->f_0->v1(131072, (int)g_01491e38, 1, 16, 0);
        this->f_12c = r1;
        int r2 = FUN_011e7910(2, r1, 131072, 0, 0, 0);
        C_011e6cd0* obj1 = (C_011e6cd0*)r2;
        this->f_130 = r2;
        obj1->FUN_011e6cd0(0);
        int r3 = ((C_011e69c0*)this->f_130)->FUN_011e69c0();
        ((C_011e7950*)this->f_130)->FUN_011e7950(r3, this->f_c, 0);
        S1_00fcab70* obj2 = ((C_011e79f0*)this->f_130)->FUN_011e79f0();
        S1_00fcab70* obj3 = obj2;
        this->f_134 = (int)obj2;
        int r4 = obj3->FUN_011e69c0();
        ((C_011e7950*)this->f_130)->FUN_011e7950(r4, (int)&FUN_00b1fbf0, 0);
        int n2 = this->f_7c;
        this->f_28 = 0;
        this->f_2c = n2;
        this->f_30 = 0;
        if (this->f_89 != 0) {
            n1.FUN_011e84f0();
            n1.FUN_011e8a40(this->f_78, 0, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            int r5 = n1.FUN_011e8770();
            int r6 = this->f_0->v1(this->f_7c, (int)g_01491e20, 1, 4, 0);
            int n3 = this->f_7c;
            S3_00fcab70* obj4 = (S3_00fcab70*)&n1.m;
            this->f_148 = r6;
            obj4->FUN_011e8820(r5, r6, 0, 0, n3, 0, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            n1.FUN_011e89e0(r5, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            int r7 = ((C_011e6aa0*)this->f_130)->FUN_011e6aa0(this->f_148, this->f_7c, this->f_4, (int)&this->f_28);
            S4_00fcab70* obj5 = (S4_00fcab70*)&n1.m;
            this->f_128 = r7;
            int r8 = obj5->FUN_011e8530();
        } else {
            this->f_128 = ((C_011e69d0*)this->f_130)->FUN_011e69d0(this->f_78, 0, 0, this->f_4, (int)&this->f_28);
        }
    }
    if (this->f_64 != 0) {
        int r9 = this->f_0->v1(arg1, (int)g_01491e0c, 1, 16, 0);
        this->f_118 = r9;
        int r10 = FUN_011e7910(2, r9, arg1, 0, 0, 0);
        C_011e6cd0* obj6 = (C_011e6cd0*)r10;
        this->f_11c = r10;
        obj6->FUN_011e6cd0(arg2);
        int r11 = ((C_011e69c0*)this->f_11c)->FUN_011e69c0();
        ((C_011e7950*)this->f_11c)->FUN_011e7950(r11, this->f_8, 0);
        if (this->f_128 == 0) {
            if (this->f_c != 0) {
                S1_00fcab70* obj7 = ((C_011e79f0*)this->f_11c)->FUN_011e79f0();
                S1_00fcab70* obj8 = obj7;
                this->f_130 = (int)obj7;
                int r12 = obj8->FUN_011e69c0();
                ((C_011e7950*)this->f_11c)->FUN_011e7950(r12, this->f_c, 0);
            }
        }
        if (this->f_5c != 0) {
            if (this->f_10 != 0) {
                S1_00fcab70* obj9 = ((C_011e79f0*)this->f_11c)->FUN_011e79f0();
                S1_00fcab70* obj10 = obj9;
                this->f_120 = (int)obj9;
                int r13 = obj10->FUN_011e69c0();
                ((C_011e7950*)this->f_11c)->FUN_011e7950(r13, this->f_10, 0);
            }
        }
        S1_00fcab70* obj11 = ((C_011e79f0*)this->f_11c)->FUN_011e79f0();
        S1_00fcab70* obj12 = obj11;
        this->f_124 = (int)obj11;
        int r14 = obj12->FUN_011e69c0();
        ((C_011e7950*)this->f_11c)->FUN_011e7950(r14, (int)&FUN_00b1fbf0, 0);
        int n4 = this->f_70;
        this->f_1c = 0;
        this->f_20 = n4;
        this->f_24 = 0;
        if (this->f_88 != 0) {
            n1.FUN_011e84f0();
            n1.FUN_011e8a40(this->f_64, 0, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            int r15 = n1.FUN_011e8770();
            int r16 = this->f_0->v1(this->f_70, (int)g_01491df4, 1, 4, 0);
            int n5 = this->f_74;
            int n6 = this->f_70;
            S3_00fcab70* obj13 = (S3_00fcab70*)&n1.m;
            this->f_14c = r16;
            obj13->FUN_011e8820(r15, r16, 0, 0, n6, n5, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            n1.FUN_011e89e0(r15, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            if (this->f_128 != 0) {
                ((C_011e6aa0*)this->f_11c)->FUN_011e6aa0(this->f_14c, this->f_70, this->f_4, (int)&this->f_1c);
                int r17 = n1.FUN_011e8530();
            } else {
                int r18 = ((C_011e6aa0*)this->f_11c)->FUN_011e6aa0(this->f_14c, this->f_70, this->f_4, (int)&this->f_1c);
                S4_00fcab70* obj14 = (S4_00fcab70*)&n1.m;
                this->f_128 = r18;
                int r19 = obj14->FUN_011e8530();
            }
        } else if (this->f_128 != 0) {
            int r20 = ((C_011e69d0*)this->f_11c)->FUN_011e69d0(this->f_64, this->f_68, this->f_6c, this->f_4, (int)&this->f_1c);
        } else {
            this->f_128 = ((C_011e69d0*)this->f_11c)->FUN_011e69d0(this->f_64, this->f_68, this->f_6c, this->f_4, (int)&this->f_1c);
        }
    }
    if (this->f_80 != 0) {
        int r21 = this->f_0->v1(16384, (int)g_01491ddc, 1, 16, 0);
        this->f_138 = r21;
        int r22 = FUN_011e7910(2, r21, 16384, 0, 0, 0);
        C_011e6cd0* obj15 = (C_011e6cd0*)r22;
        this->f_13c = r22;
        obj15->FUN_011e6cd0(0);
        int r23 = ((C_011e69c0*)this->f_13c)->FUN_011e69c0();
        ((C_011e7950*)this->f_13c)->FUN_011e7950(r23, this->f_14, this->f_18);
        S1_00fcab70* obj16 = ((C_011e79f0*)this->f_13c)->FUN_011e79f0();
        S1_00fcab70* obj17 = obj16;
        this->f_140 = (int)obj16;
        int r24 = obj17->FUN_011e69c0();
        ((C_011e7950*)this->f_13c)->FUN_011e7950(r24, (int)&FUN_00b1fbf0, 0);
        int n7 = this->f_84;
        this->f_34 = 0;
        this->f_38 = n7;
        this->f_3c = 0;
        if (this->f_8a != 0) {
            n1.FUN_011e84f0();
            n1.FUN_011e8a40(this->f_80, 0, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            int r25 = n1.FUN_011e8770();
            int r26 = this->f_0->v1(this->f_84, (int)g_01491dc4, 1, 4, 0);
            int n8 = this->f_84;
            S3_00fcab70* obj18 = (S3_00fcab70*)&n1.m;
            this->f_144 = r26;
            obj18->FUN_011e8820(r25, r26, 0, 0, n8, 0, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            n1.FUN_011e89e0(r25, 0, 0, 0);
            n1.FUN_011e8740((int)g_01491d80);
            ((C_011e6aa0*)this->f_13c)->FUN_011e6aa0(this->f_144, this->f_84, this->f_4, (int)&this->f_34);
            n1.FUN_011e8530();
            this->f_150 = 1;
            return;
        }
        int r27 = ((C_011e69d0*)this->f_13c)->FUN_011e69d0(this->f_80, 0, 0, this->f_4, (int)&this->f_34);
    }
    this->f_150 = 1;
}
