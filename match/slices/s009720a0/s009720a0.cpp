// 0x009720a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00971eb0/s00971eb0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76();
    virtual void s77(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};

struct S1_009720a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(int);
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual int v31(int, int);
};
struct S3_009720a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(int);
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98();
    virtual void v99(int, int, int);
};
struct S2_009720a0 {
    void FUN_009720a0(int a4, int a8, S1_009720a0* a12, int a16, int a20);
    char pad_0[524];
    S3_009720a0 f_20c;
    char pad_210[28];
    float f_22c;
    float f_230;
    float f_234;
    float f_238;
};
struct S4_009720a0 {
    float f_0;
    char pad_4[4];
    float f_8;
};
struct S5_009720a0 {
    char pad_0[4];
    float f_4;
    char pad_8[4];
    float f_c;
};
void S2_009720a0::FUN_009720a0(int arg1, int arg2, S1_009720a0* arg3, int arg4, int arg5)
{
    float f1;
    S1_009720a0* obj1 = 0;
    if (arg3 != obj1) {
        int buf1[4];
        S3_009720a0* obj2 = &this->f_20c;
        obj2->v50((int)&buf1);
        if (arg1 >= *&buf1[0]) {
            if (arg2 >= *&buf1[1]) {
                if (arg1 < *&buf1[2]) {
                    if (arg2 < *&buf1[3]) {
                        float buf2[4];
                        float buf3[4];
                        int buf4[12];
                        S3_009720a0* obj3 = obj2;
                        *&buf4[0] = (int)obj1;
                        *(unsigned char*)&buf4[9] = 255;
                        *(unsigned char*)((char*)&buf4[0] + 0x25) = (int)obj1;
                        *(unsigned char*)((char*)&buf4[0] + 0x26) = (int)obj1;
                        *&buf4[10] = (int)obj1;
                        *&buf4[11] = (int)obj1;
                        *&buf4[1] = (int)obj1;
                        *&buf4[2] = (int)obj1;
                        il2c_vc1* __restrict rq1 = (il2c_vc1*)obj3;
                        *&buf4[3] = (int)obj1;
                        *&buf4[4] = (int)obj1;
                        *&buf4[7] = (int)obj1;
                        *&buf4[8] = (int)obj1;
                        *&buf4[5] = (int)obj1;
                        *&buf4[6] = (int)obj1;
                        rq1->s77(arg1, arg2, (int)&buf4);
                        obj2->v99(arg1, arg2, (int)&buf3);
                        buf3[0] = this->f_22c + buf3[0];
                        buf3[1] = this->f_230 + buf3[1];
                        buf3[2] = buf3[2] - this->f_234;
                        buf3[3] = buf3[3] - this->f_238;
                        S4_009720a0* obj4 = (S4_009720a0*)((il2c_vc3*)arg3)->s14();
                        float f2 = obj4->f_8 - obj4->f_0;
                        S5_009720a0* obj5 = (S5_009720a0*)arg3->v14();
                        float f3 = obj5->f_c - obj5->f_4;
                        float f4 = buf3[0];
                        float f5 = f2;
                        float f6 = buf3[1];
                        float f7 = f5;
                        float f8 = f3;
                        buf2[0] = f4;
                        buf2[2] = f7 + f4;
                        buf2[1] = f6;
                        buf2[3] = f8 + f6;
                        do {
                            int il2c_f1d = 0;
                            if ((unsigned char)arg4 == (unsigned char)(int)obj1) {
                                if ((unsigned char)arg5 == (unsigned char)(int)obj1) {
                                    unsigned char n1 = *(unsigned char*)((char*)&buf4[0] + 0x25);
                                    float f9 = 0.5f;
                                    if (n1 == 3) {
                                        float f10 = (buf3[2] - f4 - f5) * f9 + f4;
                                        buf2[0] = f10;
                                        buf2[2] = f10 + f5;
                                    } else if (n1 == 4) {
                                        float f11 = buf3[2];
                                        buf2[2] = f11;
                                        buf2[0] = f11 - f5;
                                    }
                                    unsigned char n2 = *(unsigned char*)((char*)&buf4[0] + 0x26);
                                    if (n2 == 6) {
                                        float f12 = (buf3[3] - f6 - f3) * f9 + f6;
                                        buf2[1] = f12;
                                        f1 = f12 + f3;
                                        il2c_f1d = 1;
                                    }
                                    if (il2c_f1d == 0) {
                                        if (n2 != 7) {
                                            break;
                                        }
                                        float f13 = buf3[3];
                                        int n3 = (int)&buf2;
                                        buf2[3] = f13;
                                        buf2[1] = f13 - f3;
                                        ((il2c_vc5*)arg3)->s24(n3);
                                        arg3->v31(1, 1);
                                        return;
                                    }
                                }
                            } else {
                                buf2[2] = buf3[2];
                                if ((unsigned char)arg5 == (unsigned char)(int)obj1) {
                                    break;
                                }
                            }
                            if (il2c_f1d == 0) {
                                f1 = buf3[3];
                            }
                            buf2[3] = f1;
                        } while (0);
                        arg3->v24((int)&buf2);
                        arg3->v31(1, 1);
                        return;
                    }
                }
            }
        }
        arg3->v31(1, (int)obj1);
    }
}
