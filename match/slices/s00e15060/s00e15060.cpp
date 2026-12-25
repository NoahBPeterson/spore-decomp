// 0x00e15060: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e14a30/s00e14a30.cpp, src/game/SPGonzago/SPUIMissions.cpp.
struct il2c_ro {
    virtual void s0() throw(); virtual void s1() throw(); virtual void s2() throw();
};
struct il2c_rp0 {
    int p;
    __forceinline il2c_rp0() : p(0) {}
    __forceinline il2c_rp0(int q) : p(q) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline il2c_rp0(const il2c_rp0& o) : p(o.p) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline ~il2c_rp0() { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
    __forceinline il2c_rp0& operator=(const il2c_rp0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
};
struct il2c_rp1 {
    int p;
    __forceinline il2c_rp1() : p(0) {}
    __forceinline il2c_rp1(int q) : p(q) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp1(const il2c_rp1& o) : p(o.p) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline ~il2c_rp1() { if (p) ((il2c_ro*)p)->s2(); }
    __forceinline il2c_rp1& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
    __forceinline il2c_rp1& operator=(const il2c_rp1& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(float, float);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc19 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc22 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc26 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc27 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc28 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc29 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};

extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_0147fee8[];
extern "C" unsigned char g_0147ff00[];
extern "C" unsigned char g_0147ff28[];
extern "C" unsigned char g_0147ff48[];
extern "C" unsigned char g_0147ff68[];
extern "C" unsigned char g_0147ff88[];
extern "C" unsigned char g_0147ffa8[];
struct C_00572600 { void FUN_00572600(unsigned int); };
struct C_007f83e0 { int FUN_007f83e0(); };
struct C_00810000 { int FUN_00810000(); };
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00812160 { void FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e15060 {
    __forceinline void f(int t1004) {
        int t1247;
        int t1250;
        t1247 = (int)(*(int*)((char*)this));
        if (t1247 != (int)0) {
            t1250 = (int)((il2c_vc29*)(t1247))->s14();
            *(float*)((char*)this + 28) = (float)(*(float*)((char*)(t1250)));
            *(float*)((char*)(t1004) + 76) = (float)(*(float*)((char*)(t1250) + 4));
            *(float*)((char*)(t1004) + 80) = (float)(*(float*)((char*)(t1250) + 8));
            *(float*)((char*)(t1004) + 84) = (float)(*(float*)((char*)(t1250) + 12));
        }
    }
};

struct S1_00e15060 {
    bool FUN_00e15060(int a4);
    char pad_0[17];
    unsigned char f_11;
    char pad_12[2];
    float f_14;
    float f_18;
    il2c_rp1 f_1c;
    char pad_20[4];
    il2c_rp0 f_24;
    int f_28;
    il2c_rp0 f_2c;
    il2c_rp0 f_30;
    il2c_rp0 f_34;
    il2c_rp0 f_38;
    il2c_rp0 f_3c;
    char pad_40[4];
    il2c_rp0 f_44;
};
struct S2_00e15060 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual int v60(int, int);
};
struct S3_00e15060 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
bool S1_00e15060::FUN_00e15060(int arg1)
{
    int r1;
    int r2;
    C_00810000* obj1 = (C_00810000*)FUN_00f473a0(24, g_013f6b3c, 0, 0, 0, 0);
    if (obj1 != 0) {
        r1 = obj1->FUN_00810000();
    } else {
        r1 = 0;
    }
    this->f_1c = r1;
    if (*(int*)&this->f_1c == 0) {
        return false;
    }
    switch ((unsigned int)(FUN_00b5b800() + -23415808)) {
      case 0:
        ((C_00812160*)*(int*)&this->f_1c)->FUN_00812160((int)g_0147ffa8, 1078345984, 1, -332410173);
        break;
      case 1:
        ((C_00812160*)*(int*)&this->f_1c)->FUN_00812160((int)g_0147ff88, 1078345984, 1, -332410173);
        break;
      case 2:
        ((C_00812160*)*(int*)&this->f_1c)->FUN_00812160((int)g_0147ff68, 1078345984, 1, -332410173);
        break;
      case 4:
        ((C_00812160*)*(int*)&this->f_1c)->FUN_00812160((int)g_0147ff48, 1078345984, 1, -332410173);
        break;
      case 5:
        ((C_00812160*)*(int*)&this->f_1c)->FUN_00812160((int)g_0147ff28, 1078345984, 1, -332410173);
        break;
      case 16:
        ((C_00812160*)*(int*)&this->f_1c)->FUN_00812160((int)g_0147ff00, 1078345984, 1, -332410173);
        break;
    }
    this->f_24 = ((C_008105b0*)*(int*)&this->f_1c)->FUN_008105b0(90094696, 1);
    if (*(int*)&this->f_24 == 0) {
        return false;
    }
    ((C_00810590*)*(int*)&this->f_1c)->FUN_00810590(arg1);
    ((il2c_vc4*)*(int*)&this->f_24)->s31(1, arg1);
    if (this->f_28 == 0) {
        C_007f83e0* obj2 = (C_007f83e0*)FUN_00f473a0(32, g_0147fee8, 0, 0, 0, 0);
        if (obj2 != 0) {
            r2 = obj2->FUN_007f83e0();
        } else {
            r2 = 0;
        }
        this->f_28 = r2;
    }
    ((il2c_vc5*)*(int*)&this->f_24)->s65((int)this);
    ((il2c_vc6*)*(int*)&this->f_24)->s28(this->f_14, this->f_18);
    S2_00e15060* obj3 = (S2_00e15060*)*(int*)&this->f_24;
    this->f_11 = 1;
    this->f_2c = obj3->v60(106665143, 1);
    this->f_30 = ((il2c_vc10*)*(int*)&this->f_24)->s60(86200640, 1);
    this->f_34 = ((il2c_vc13*)*(int*)&this->f_24)->s60(1959463956, 1);
    this->f_38 = ((il2c_vc16*)*(int*)&this->f_24)->s60(1421825682, 1);
    this->f_3c = ((il2c_vc19*)*(int*)&this->f_24)->s60(1958696622, 1);
    this->f_44 = ((il2c_vc22*)*(int*)&this->f_24)->s60(-710720928, 1);
    S3_00e15060* obj4 = (S3_00e15060*)*(int*)&this->f_30;
    if (obj4 != 0) {
        if (*(int*)&this->f_38 != 0) {
            if (*(int*)&this->f_3c != 0) {
                if (*(int*)&this->f_44 != 0) {
                    ((C_00572600*)((int)this + 88))->FUN_00572600(obj4->v14());
                    ((C_00572600*)((int)this + 104))->FUN_00572600(((il2c_vc26*)*(int*)&this->f_38)->s14());
                    ((C_00572600*)((int)this + 120))->FUN_00572600(((il2c_vc27*)*(int*)&this->f_3c)->s14());
                    ((C_00572600*)((int)this + 136))->FUN_00572600(((il2c_vc28*)*(int*)&this->f_44)->s14());
                }
            }
        }
    }
    ((il2c_m1_00e15060*)&this->f_2c)->f((int)this);
    return true;
}
