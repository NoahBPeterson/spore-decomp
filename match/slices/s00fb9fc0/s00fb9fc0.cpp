// 0x00fb9fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fb9420/s00fb9420.cpp.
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
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" void __fastcall FUN_00fb9fc0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1021;
    int t1027;
    int t1033;
    int t1039;
    int t1045;
    int t1051;
    int t1052;
    int t1063;
    int t1064;
    int t1075;
    int t1076;
    int t1087;
    int t1088;
    int t1099;
    int t1100;
    int t1111;
    int t1112;
    int t1123;
    int t1124;
    int t1135;
    int t1136;
    int t1147;
    int t1148;
    int t1159;
    int t1160;
    int t1171;
    int t1172;
    int t1183;
    int t1184;
    int t1195;
    int t1196;
    int t1207;
    int t1208;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 84));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 80));
    if (t1009 != (int)0) {
        ((il2c_vc1*)(t1009))->s1();
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 76));
    if (t1015 != (int)0) {
        ((il2c_vc2*)(t1015))->s1();
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1021 != (int)0) {
        ((il2c_vc3*)(t1021))->s1();
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 68));
    if (t1027 != (int)0) {
        ((il2c_vc4*)(t1027))->s1();
    }
    t1033 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1033 != (int)0) {
        ((il2c_vc5*)(t1033))->s1();
    }
    t1039 = (int)(*(int*)((char*)(t1002) + 60));
    if (t1039 != (int)0) {
        ((il2c_vc6*)(t1039))->s1();
    }
    t1045 = (int)(*(int*)((char*)(t1002) + 56));
    if (t1045 != (int)0) {
        ((il2c_vc7*)(t1045))->s1();
    }
    t1051 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1051 != (int)0) {
        t1052 = (int)(t1051 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1052))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1052))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1052));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1052), (long)(((int)((int)0))));
        }
    }
    t1063 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1063 != (int)0) {
        t1064 = (int)(t1063 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1064))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1064))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1064));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1064), (long)(((int)((int)0))));
        }
    }
    t1075 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1075 != (int)0) {
        t1076 = (int)(t1075 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1076))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1076))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1076));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1076), (long)(((int)((int)0))));
        }
    }
    t1087 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1087 != (int)0) {
        t1088 = (int)(t1087 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1088))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1088))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1088));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1088), (long)(((int)((int)0))));
        }
    }
    t1099 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1099 != (int)0) {
        t1100 = (int)(t1099 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1100))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1100))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1100));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1100), (long)(((int)((int)0))));
        }
    }
    t1111 = (int)(*(int*)((char*)(t1002) + 32));
    if (t1111 != (int)0) {
        t1112 = (int)(t1111 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1112))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1112))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1112));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1112), (long)(((int)((int)0))));
        }
    }
    t1123 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1123 != (int)0) {
        t1124 = (int)(t1123 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1124))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1124))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1124));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1124), (long)(((int)((int)0))));
        }
    }
    t1135 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1135 != (int)0) {
        t1136 = (int)(t1135 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1136))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1136))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1136));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1136), (long)(((int)((int)0))));
        }
    }
    t1147 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1147 != (int)0) {
        t1148 = (int)(t1147 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1148))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1148))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1148));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1148), (long)(((int)((int)0))));
        }
    }
    t1159 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1159 != (int)0) {
        t1160 = (int)(t1159 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1160))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1160))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1160));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1160), (long)(((int)((int)0))));
        }
    }
    t1171 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1171 != (int)0) {
        t1172 = (int)(t1171 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1172))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1172))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1172));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1172), (long)(((int)((int)0))));
        }
    }
    t1183 = (int)(*(int*)((char*)(t1002) + 8));
    if (t1183 != (int)0) {
        t1184 = (int)(t1183 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1184))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1184))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1184));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1184), (long)(((int)((int)0))));
        }
    }
    t1195 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1195 != (int)0) {
        t1196 = (int)(t1195 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1196))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1196))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1196));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1196), (long)(((int)((int)0))));
        }
    }
    t1207 = (int)(*(int*)((char*)(t1002)));
    if (t1207 != (int)0) {
        t1208 = (int)(t1207 + (int)8);
        _InterlockedDecrement((long volatile*)(((int)(t1208))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1208))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1208));
            return;
        }
        _InterlockedExchangeAdd((long volatile*)(t1208), (long)(((int)((int)0))));
    }
    return;
}

