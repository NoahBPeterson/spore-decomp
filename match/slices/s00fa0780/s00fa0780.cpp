// 0x00fa0780: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc6 {
    virtual ~il2c_vc6();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_01490b80[];
extern "C" unsigned char g_01490b8c[];
extern "C" unsigned char g_01490ba0[];
extern "C" unsigned char g_01490bc4[];
extern "C" unsigned char g_01490bd4[];
extern "C" unsigned char g_01490be8[];
extern "C" unsigned char g_016c9e5c[];
extern "C" unsigned char g_016c9e88[];
struct C_004b5440 { void FUN_004b5440(); };
struct C_005c3dc0 { void FUN_005c3dc0(); };
struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
struct C_00690120 { void FUN_00690120(); };
struct C_0070f520 { void FUN_0070f520(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00fa0780 {
    __forceinline int f() {
        int t1107;
        ((C_005f3680*)((int)this))->FUN_005f3680((unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1107 = (int)(*(int*)((char*)((int)this)));
        return t1107;
    }
};
struct il2c_m2_00fa0780 {
    __forceinline int f() {
        int t1256;
        ((C_0070f520*)((int)this))->FUN_0070f520((unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1256 = (int)(*(int*)((char*)((int)this)));
        return t1256;
    }
};
struct il2c_m3_00fa0780 {
    __forceinline int f() {
        int t1271;
        ((C_0070f520*)((int)this))->FUN_0070f520((unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1271 = (int)(*(int*)((char*)((int)this)));
        return t1271;
    }
};
struct il2c_m4_00fa0780 {
    __forceinline int f() {
        int t1281;
        int t1287;
        t1281 = (int)(*(int*)((char*)this));
        ((C_0070f520*)((int)this))->FUN_0070f520((unsigned int)(t1281), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1287 = (int)(*(int*)((char*)((int)this)));
        return t1287;
    }
};
struct il2c_m5_00fa0780 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0*)(t1003))->s1();
        }
    }
};
struct il2c_m6_00fa0780 {
    __forceinline void f() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc1*)(t1009))->s1();
        }
    }
};
struct il2c_m7_00fa0780 {
    __forceinline void f() {
        int t1015;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            ((il2c_vc2*)(t1015))->s1();
        }
    }
};
struct il2c_m8_00fa0780 {
    __forceinline void f() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this));
        if (t1029 != (int)0) {
            ((il2c_vc3*)(t1029))->s1();
        }
    }
};
struct il2c_m9_00fa0780 {
    __forceinline void f() {
        int t1035;
        t1035 = (int)(*(int*)((char*)this));
        if (t1035 != (int)0) {
            ((C_00690120*)(t1035))->FUN_00690120();
        }
    }
};
struct il2c_m10_00fa0780 {
    __forceinline void f() {
        int t1087;
        t1087 = (int)(*(int*)((char*)this));
        if (t1087 != (int)0) {
            ((C_00690120*)(t1087))->FUN_00690120();
        }
    }
};
struct il2c_m11_00fa0780 {
    __forceinline void f() {
        int t1111;
        t1111 = (int)(*(int*)((char*)this));
        if (t1111 != (int)0) {
            if ((int)*(int*)((char*)(t1111) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1111));
            }
        }
    }
};
struct il2c_m12_00fa0780 {
    __forceinline void f() {
        int t1115;
        t1115 = (int)(*(int*)((char*)this));
        if (t1115 != (int)0) {
            if ((int)*(int*)((char*)(t1115) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1115));
            }
        }
    }
};
struct il2c_m13_00fa0780 {
    __forceinline void f() {
        int t1119;
        t1119 = (int)(*(int*)((char*)this));
        if (t1119 != (int)0) {
            if ((int)*(int*)((char*)(t1119) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1119));
            }
        }
    }
};
struct il2c_m14_00fa0780 {
    __forceinline void f() {
        int t1123;
        t1123 = (int)(*(int*)((char*)this));
        if (t1123 != (int)0) {
            if ((int)*(int*)((char*)(t1123) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1123));
            }
        }
    }
};
struct il2c_m15_00fa0780 {
    __forceinline void f() {
        int t1127;
        t1127 = (int)(*(int*)((char*)this));
        if (t1127 != (int)0) {
            if ((int)*(int*)((char*)(t1127) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1127));
            }
        }
    }
};
struct il2c_m16_00fa0780 {
    __forceinline void f() {
        int t1131;
        t1131 = (int)(*(int*)((char*)this));
        if (t1131 != (int)0) {
            if ((int)*(int*)((char*)(t1131) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1131));
            }
        }
    }
};
struct il2c_m17_00fa0780 {
    __forceinline void f() {
        int t1147;
        t1147 = (int)(*(int*)((char*)this));
        if (t1147 != (int)0) {
            if ((int)*(int*)((char*)(t1147) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1147));
            }
        }
    }
};
struct il2c_m18_00fa0780 {
    __forceinline void f() {
        int t1151;
        t1151 = (int)(*(int*)((char*)this));
        if (t1151 != (int)0) {
            if ((int)*(int*)((char*)(t1151) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1151));
            }
        }
    }
};
struct il2c_m19_00fa0780 {
    __forceinline void f() {
        int t1155;
        t1155 = (int)(*(int*)((char*)this));
        if (t1155 != (int)0) {
            if ((int)*(int*)((char*)(t1155) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1155));
            }
        }
    }
};
struct il2c_m20_00fa0780 {
    __forceinline void f() {
        int t1159;
        t1159 = (int)(*(int*)((char*)this));
        if (t1159 != (int)0) {
            if ((int)*(int*)((char*)(t1159) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1159));
            }
        }
    }
};
struct il2c_m21_00fa0780 {
    __forceinline void f() {
        int t1176;
        t1176 = (int)(*(int*)((char*)this));
        if (t1176 != (int)0) {
            ((il2c_vc4*)(t1176))->s1();
        }
    }
};
struct il2c_m22_00fa0780 {
    __forceinline void f() {
        int t1182;
        t1182 = (int)(*(int*)((char*)this));
        if (t1182 != (int)0) {
            ((il2c_vc5*)((t1182 + (int)(8))))->s3();
        }
    }
};
struct il2c_m23_00fa0780 {
    __forceinline void f() {
        int t1189;
        t1189 = (int)(*(int*)((char*)this));
        if (t1189 != (int)0) {
            if ((int)*(int*)((char*)(t1189) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1189));
            }
        }
    }
};
struct il2c_m24_00fa0780 {
    __forceinline void f() {
        int t1193;
        t1193 = (int)(*(int*)((char*)this));
        if (t1193 != (int)0) {
            if ((int)*(int*)((char*)(t1193) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1193));
            }
        }
    }
};

// @ 0x00fa0780
extern "C" void __fastcall FUN_00fa0780(char* self, int edx_unused)
{
    int t1002;
    int t1021;
    int t1025;
    int t1039;
    int t1040;
    int t1051;
    int t1052;
    int t1063;
    int t1064;
    int t1075;
    int t1076;
    int t1096;
    int t1107;
    int t1135;
    int t1136;
    int t1164;
    int t1165;
    int t1166;
    int t1170;
    int t1171;
    int t1172;
    int t1197;
    int t1198;
    int t1202;
    int t1203;
    int t1204;
    int t1205;
    int t1216;
    int t1217;
    int t1218;
    int t1219;
    int t1230;
    int t1231;
    int t1232;
    int t1233;
    int t1244;
    int t1245;
    int t1256;
    int t1260;
    int t1271;
    int t1275;
    int t1287;
    int t1291;
    int t1293;
    int t1300;
    int t1306;
    *(int*)g_016c9e88 = (int)((int)(*(int*)g_016c9e88) - (int)1);
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01490be8);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01490bd4);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01490bc4);
    *(int*)((char*)(t1002) + 12) = (int)((int)g_01490ba0);
    *(int*)((char*)(t1002) + 16) = (int)((int)g_01490b8c);
    *(int*)g_016c9e5c = (int)((int)0);
    ((il2c_m5_00fa0780*)((int)(t1002 + (int)2272)))->f();
    ((il2c_m6_00fa0780*)((int)(t1002 + (int)2268)))->f();
    ((il2c_m7_00fa0780*)((int)(t1002 + (int)2264)))->f();
    t1021 = (int)(t1002 + (int)2244);
    ((C_005c3dc0*)(t1021))->FUN_005c3dc0();
    t1025 = (int)(t1002 + (int)2224);
    ((C_005c3dc0*)(t1025))->FUN_005c3dc0();
    ((il2c_m8_00fa0780*)((int)(t1002 + (int)2208)))->f();
    ((il2c_m9_00fa0780*)((int)(t1002 + (int)2196)))->f();
    t1039 = (int)(*(int*)((char*)(t1002) + 2192));
    if (t1039 != (int)0) {
        t1040 = (int)(t1039 + (int)8);
        _InterlockedDecrement((long volatile*)(t1040));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1040), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1040));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1040), 0);
        }
    }
    t1051 = (int)(*(int*)((char*)(t1002) + 2188));
    if (t1051 != (int)0) {
        t1052 = (int)(t1051 + (int)8);
        _InterlockedDecrement((long volatile*)(t1052));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1052), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1052));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1052), 0);
        }
    }
    t1063 = (int)(*(int*)((char*)(t1002) + 2184));
    if (t1063 != (int)0) {
        t1064 = (int)(t1063 + (int)8);
        _InterlockedDecrement((long volatile*)(t1064));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1064), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1064));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1064), 0);
        }
    }
    t1075 = (int)(*(int*)((char*)(t1002) + 2180));
    if (t1075 != (int)0) {
        t1076 = (int)(t1075 + (int)8);
        _InterlockedDecrement((long volatile*)(t1076));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1076), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1076));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1076), 0);
        }
    }
    ((il2c_m10_00fa0780*)((int)(t1002 + (int)2076)))->f();
    ((C_004b5440*)(((int)(t1002 + (int)2048))))->FUN_004b5440();
    t1096 = (int)(t1002 + (int)2028);
    ((C_004b5440*)(t1096))->FUN_004b5440();
    t1107 = ((il2c_m1_00fa0780*)((int)(t1002 + (int)2008)))->f();
    if (t1107 != (int)0) {
        if ((int)*(int*)((char*)(t1107) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1107));
        }
    }
    ((il2c_m11_00fa0780*)((int)(t1002 + (int)1988)))->f();
    ((il2c_m12_00fa0780*)((int)(t1002 + (int)1968)))->f();
    ((il2c_m13_00fa0780*)((int)(t1002 + (int)1944)))->f();
    ((il2c_m14_00fa0780*)((int)(t1002 + (int)1924)))->f();
    ((il2c_m15_00fa0780*)((int)(t1002 + (int)1904)))->f();
    ((il2c_m16_00fa0780*)((int)(t1002 + (int)1880)))->f();
    t1135 = (int)(*(int*)((char*)(t1002) + 776));
    if (t1135 != (int)0) {
        t1136 = (int)(t1135 + (int)8);
        _InterlockedDecrement((long volatile*)(t1136));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1136), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1136));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1136), 0);
        }
    }
    ((il2c_m17_00fa0780*)((int)(t1002 + (int)756)))->f();
    ((il2c_m18_00fa0780*)((int)(t1002 + (int)736)))->f();
    ((il2c_m19_00fa0780*)((int)(t1002 + (int)716)))->f();
    il2c_m20_00fa0780* mp1 = (il2c_m20_00fa0780*)(t1002 + (int)696);
    mp1->f();
    t1164 = (int)(t1002 + (int)696);
    t1165 = (int)((int)3);
    do {
        t1164 = (int)(t1164 - (int)20);
        t1166 = (int)(*(int*)((char*)(t1164)));
        if (t1166 != (int)0) {
            if ((int)*(int*)((char*)(t1166) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1166));
            }
        }
        t1165 = (int)(t1165 - (int)1);
    } while (t1165 >= (int)0);
    t1170 = (int)(t1002 + (int)616);
    t1171 = (int)((int)3);
    do {
        t1170 = (int)(t1170 - (int)20);
        t1172 = (int)(*(int*)((char*)(t1170)));
        if (t1172 != (int)0) {
            if ((int)*(int*)((char*)(t1172) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1172));
            }
        }
        t1171 = (int)(t1171 - (int)1);
    } while (t1171 >= (int)0);
    ((il2c_m21_00fa0780*)((int)(t1002 + (int)532)))->f();
    ((il2c_m22_00fa0780*)((int)(t1002 + (int)528)))->f();
    ((il2c_m23_00fa0780*)((int)(t1002 + (int)440)))->f();
    ((il2c_m24_00fa0780*)((int)(t1002 + (int)420)))->f();
    t1197 = (int)(*(int*)((char*)(t1002) + 400));
    t1198 = (int)(t1002 + (int)400);
    if (t1197 != (int)0) {
        if ((int)*(int*)((char*)(t1197) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1197));
        }
    }
    t1202 = (int)(t1198);
    t1203 = (int)((int)5);
    do {
        t1202 = (int)(t1202 - (int)4);
        t1204 = (int)(*(int*)((char*)(t1202)));
        if (t1204 != (int)0) {
            t1205 = (int)(t1204 + (int)8);
            _InterlockedDecrement((long volatile*)(t1205));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1205), 0)) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1205));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1205), 0);
            }
        }
        t1203 = (int)(t1203 - (int)1);
    } while (t1203 >= (int)0);
    t1216 = (int)(t1002 + (int)376);
    t1217 = (int)((int)5);
    do {
        t1216 = (int)(t1216 - (int)4);
        t1218 = (int)(*(int*)((char*)(t1216)));
        if (t1218 != (int)0) {
            t1219 = (int)(t1218 + (int)8);
            _InterlockedDecrement((long volatile*)(t1219));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1219), 0)) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1219));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1219), 0);
            }
        }
        t1217 = (int)(t1217 - (int)1);
    } while (t1217 >= (int)0);
    t1230 = (int)(t1002 + (int)352);
    t1231 = (int)((int)5);
    do {
        t1230 = (int)(t1230 - (int)4);
        t1232 = (int)(*(int*)((char*)(t1230)));
        if (t1232 != (int)0) {
            t1233 = (int)(t1232 + (int)8);
            _InterlockedDecrement((long volatile*)(t1233));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1233), 0)) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1233));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1233), 0);
            }
        }
        t1231 = (int)(t1231 - (int)1);
    } while (t1231 >= (int)0);
    t1244 = (int)((int)g_01490b80);
    *(int*)((char*)(t1002) + 184) = (int)(t1244);
    char* op1 = (char*)(t1002) + 228;
    t1245 = (int)(*(int*)(op1));
    if (t1245 != (int)0) {
        if ((int)*(int*)((char*)(t1245) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1245));
        }
    }
    t1256 = ((il2c_m2_00fa0780*)((int)(t1002 + (int)208)))->f();
    if (t1256 != (int)0) {
        if ((int)*(int*)((char*)(t1256) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1256));
        }
    }
    *(int*)((char*)(t1002) + 116) = (int)(t1244);
    char* op2 = (char*)(t1002) + 160;
    t1260 = (int)(*(int*)(op2));
    if (t1260 != (int)0) {
        if ((int)*(int*)((char*)(t1260) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1260));
        }
    }
    t1271 = ((il2c_m3_00fa0780*)((int)(t1002 + (int)140)))->f();
    if (t1271 != (int)0) {
        if ((int)*(int*)((char*)(t1271) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1271));
        }
    }
    *(int*)((char*)(t1002) + 48) = (int)(t1244);
    char* op3 = (char*)(t1002) + 92;
    t1275 = (int)(*(int*)(op3));
    if (t1275 != (int)0) {
        if ((int)*(int*)((char*)(t1275) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1275));
        }
    }
    t1287 = ((il2c_m4_00fa0780*)((int)(t1002 + (int)72)))->f();
    if (t1287 != (int)0) {
        if ((int)*(int*)((char*)(t1287) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1287));
        }
    }
    t1291 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1291 != (int)0) {
        t1293 = (int)(*(int*)((char*)(t1291) + 4));
        char* op4 = (char*)(t1291) + 4;
        *(int*)(op4) = (int)(t1293 + (int)(-1));
        if (t1293 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1291) + 4) = (int)((int)1);
            delete (il2c_vc6*)(t1291);
        }
    }
    t1300 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1300 != (int)0) {
        ((il2c_vc7*)(t1300))->s1();
    }
    t1306 = (int)((int)g_013eb938);
    *(int*)((char*)(t1002) + 16) = (int)(t1306);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002) + 4) = (int)(t1306);
    return;
}
