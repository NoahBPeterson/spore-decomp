// 0x00ee3f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee3800/s00ee3800.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" unsigned char g_016c7aa4[];
struct C_00ee12c0 { void FUN_00ee12c0(); };
struct C_00ee30d0 { void FUN_00ee30d0(); };
struct C_00ee31d0 { void FUN_00ee31d0(); };
struct C_00ee3710 { void FUN_00ee3710(unsigned int); };
struct C_00ee3940 { void FUN_00ee3940(); };
struct C_00ee3e40 { void FUN_00ee3e40(unsigned int); };
struct C_00efbbe0 { void FUN_00efbbe0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00efc520(...);
extern "C" void __cdecl FUN_00efc8c0(...);
struct C_00f3be30 { int FUN_00f3be30(); };
struct C_00f427c0 { void FUN_00f427c0(); };

extern "C" bool __fastcall FUN_00ee3f60(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    unsigned char t1007;
    int t1012;
    int t1031;
    int t1041;
    int t1079;
    bool t1083;
    t1003 = (int)((int)(self));
    if ((unsigned int)((int)(a4)) <= (unsigned int)120659959) {
        if ((int)(a4) != (int)120659959) {
            if ((unsigned int)((int)(a4)) <= (unsigned int)120314641) {
                if ((int)(a4) != (int)120314641) {
                    if ((int)(a4) == (int)72282808) {
                        t1079 = (int)(*(int*)((char*)(t1003) + 8));
                        ((C_00ee30d0*)(t1079))->FUN_00ee30d0();
                        t1083 = false;
                        return (bool)(t1083);
                    }
                    if ((int)(a4) != (int)106952010) {
                        t1083 = false;
                        return (bool)(t1083);
                    }
                    if ((int)*(int*)((char*)((int)(a8)) + 16) != (int)1078345984) {
                        t1083 = false;
                        return (bool)(t1083);
                    }
                    t1005 = (int)(*(int*)((char*)((int)(a8)) + 24));
                    if (t1005 != (int)(-728602771)) {
                        if (t1005 != (int)(-1914937940)) {
                            if (t1005 != (int)1917903777) {
                                if (t1005 != (int)(-785322074)) {
                                    t1083 = false;
                                    return (bool)(t1083);
                                }
                            }
                        }
                    }
                    t1007 = (unsigned char)(*(unsigned char*)((char*)(t1003) + 180));
                    if (t1007 != (unsigned char)0) {
                        ((C_00ee3e40*)(((int)(t1003 + (int)(-16)))))->FUN_00ee3e40((unsigned int)((int)0));
                    }
                    t1012 = (int)(t1003 + (int)(-16));
                    ((C_00ee12c0*)(((int)(t1012))))->FUN_00ee12c0();
                    ((C_00ee3940*)(((int)(t1012))))->FUN_00ee3940();
                    if (t1007 == (unsigned char)0) {
                        t1083 = false;
                        return (bool)(t1083);
                    }
                    ((C_00ee3e40*)(((int)(t1012))))->FUN_00ee3e40((unsigned int)((int)1));
                    return (bool)((false));
                }
                t1031 = (int)((C_00f3be30*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f3be30();
                if (((int)FUN_00efc520()) >= ((int)(t1031))) {
                    t1041 = (int)((C_00f3be30*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f3be30();
                    FUN_00efc8c0((unsigned int)(((int)(t1041 - (int)1))));
                }
            } else if ((int)(a4) != (int)120659945) {
                return (bool)((false));
            }
        }
    } else if ((unsigned int)((int)(a4)) <= (unsigned int)131145696) {
        if ((int)(a4) == (int)131145696) {
            t1079 = (int)(*(int*)((char*)(t1003) + 8));
            ((C_00ee30d0*)(t1079))->FUN_00ee30d0();
            t1083 = false;
            return (bool)(t1083);
        }
        if ((int)(a4) != (int)122049816) {
            if ((int)(a4) != (int)127325088) {
                t1083 = false;
                return (bool)(t1083);
            }
        } else {
            if ((int)(a8) == (int)0) {
                t1083 = false;
                return (bool)(t1083);
            }
            ((C_00ee3710*)(((int)(*(int*)((char*)(t1003) + 8)))))->FUN_00ee3710((unsigned int)(((int)(*(int*)((char*)((int)(a8)))))));
            ((C_00efbbe0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 212)))))->FUN_00efbbe0((unsigned int)((int)70), (unsigned int)((int)71));
            ((C_00efbbe0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 212)))))->FUN_00efbbe0((unsigned int)((int)92), (unsigned int)((int)93));
            return (bool)((false));
        }
    } else {
        if ((unsigned int)((int)(a4)) < (unsigned int)(-908565616)) {
            t1083 = false;
            return (bool)(t1083);
        }
        if ((unsigned int)((int)(a4)) > (unsigned int)(-908565615)) {
            t1083 = false;
            return (bool)(t1083);
        }
        t1079 = (int)(*(int*)((char*)(t1003) + 8));
        ((C_00ee30d0*)(t1079))->FUN_00ee30d0();
        t1083 = false;
        return (bool)(t1083);
    }
    ((C_00ee31d0*)(((int)(t1003 + (int)(-16)))))->FUN_00ee31d0();
    ((C_00f427c0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f427c0();
    return (bool)((false));
}
