// 0x00c56000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c54f90/s00c54f90.cpp, src/game/SPGonzago/SPMissionFlight101.cpp.
struct C_00aca360 { void FUN_00aca360(unsigned int); };
extern "C" void __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d480(...);
struct C_00c03180 { int FUN_00c03180(); };
struct C_00c17350 { void FUN_00c17350(unsigned int, unsigned int); };
struct C_00e25bd0 { int FUN_00e25bd0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c56000(char* self, int edx_unused)
{
    int t1026;
    int t18;
    int t17;
    int t20;
    int t1012;
    int t1015;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t16;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1035;
    int t1042;
    int t1043;
    t1026 = (int)((int)(self));
    FUN_00b3d300();
    t18 = (int)(*(int*)((char*)(t1026) + 576));
    t17 = (int)(t1026 + (int)576);
    t20 = (int)(*(int*)((char*)(t1026) + 580));
    if (t18 != t20) {
        do {
            t1012 = (int)(*(int*)((char*)(t18)));
            t1015 = (int)(t1012 + (int)64);
            t1013 = (int)(*(int*)((char*)(t1015) + 4));
            t1014 = (int)(t1013 - (int)*(int*)((char*)(t1015)));
            t1016 = (int)(t1014 >> (int)2);
            t1017 = (int)((int)0);
            if (t1016 > (int)0) {
                do {
                    t1018 = (int)(*(int*)((char*)(t1015)));
                    t1019 = (int)(*(int*)((char*)(t1018) + (t1017)*4));
                    if (t1019 != (int)0) {
                        t16 = (int)(*(int*)((char*)(t1026) + 36));
                        t1022 = (int)(t1019);
                        t1023 = (int)((C_00c03180*)(t1022))->FUN_00c03180();
                        if (t1023 == t16) {
                            t1027 = (int)(*(int*)((char*)(t1026) + 568));
                            t1028 = (int)(t1019);
                            ((C_00c17350*)(t1028))->FUN_00c17350((unsigned int)(t1027), (unsigned int)((int)1));
                            ((C_00aca360*)(((int)FUN_00b3d480())))->FUN_00aca360((unsigned int)(t1019));
                        }
                    }
                    t1017 = (int)(t1017 + (int)1);
                } while (t1017 < t1016);
            }
            t18 = (int)(t18 + (int)4);
        } while (t18 != t20);
    }
    t1042 = (int)(*(int*)((char*)(t17) + 4));
    t1043 = (int)(*(int*)((char*)(t17)));
    ((C_00e25bd0*)(t17))->FUN_00e25bd0((unsigned int)(t1043), (unsigned int)(t1042));
    return;
}

