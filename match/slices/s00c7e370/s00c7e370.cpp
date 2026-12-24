// 0x00c7e370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7e1c0/s00c7e1c0.cpp, src/game/SPGonzago/SPSimPlanetLowLOD.cpp.
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
extern "C" int __cdecl FUN_005f78f0(...);

extern "C" int __stdcall FUN_00c7e370(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1040;
    int t1047;
    int t1056;
    t1010 = (int)((C_004df550*)((int)FUN_00401090()))->FUN_004df550((unsigned int)((int)(a8)));
    if (t1010 != (int)0) {
        if ((unsigned int)*(int*)((char*)(t1010) + 1544) > (unsigned int)0) {
            if ((int)*(int*)((char*)((int)(a12)) + 64) == (int)0 || (t1014 = (int)(*(int*)((char*)((int)(a12)) + 52)), !((t1014 != (int)*(int*)((char*)((int)(a8))) || (t1015 = (int)(*(int*)((char*)((int)(a12)) + 56)), t1015 != (int)*(int*)((char*)((int)(a8)) + 4))) || (t1016 = (int)(*(int*)((char*)((int)(a12)) + 60)), t1016 != (int)*(int*)((char*)((int)(a8)) + 8))))) {
                if ((int)*(int*)((char*)((int)(a16)) + 64) == (int)0 || (t1018 = (int)((int)(a16) + (int)52), t1019 = (int)FUN_005f78f0((unsigned int)(t1018), (unsigned int)((int)(a8))), (unsigned char)(t1019) == (unsigned char)0)) {
                    if ((int)*(int*)((char*)((int)(a24)) + 64) == (int)0 || (t1023 = (int)((int)(a24) + (int)52), t1024 = (int)FUN_005f78f0((unsigned int)(t1023), (unsigned int)((int)(a8))), (unsigned char)(t1024) == (unsigned char)0)) {
                        if ((int)*(int*)((char*)((int)(a28)) + 64) == (int)0 || (t1028 = (int)((int)(a28) + (int)52), t1029 = (int)FUN_005f78f0((unsigned int)(t1028), (unsigned int)((int)(a8))), (unsigned char)(t1029) == (unsigned char)0)) {
                            if ((int)*(int*)((char*)((int)(a20)) + 64) == (int)0) {
                                t1056 = (int)((int)0);
                                return (int)(t1056);
                            }
                            t1033 = (int)((int)(a20) + (int)52);
                            t1034 = (int)FUN_005f78f0((unsigned int)(t1033), (unsigned int)((int)(a8)));
                            if ((unsigned char)(t1034) == (unsigned char)0) {
                                t1056 = (int)((int)0);
                                return (int)(t1056);
                            }
                        }
                    }
                }
            }
            t1040 = (int)((int)1);
            return (int)(t1040);
        } else if ((unsigned int)*(int*)((char*)(t1010) + 1548) > (unsigned int)0) {
            t1047 = (int)((int)0);
            do {
                if ((int)*(int*)((char*)(a12) + (t1047)*16 + 16) != (int)0) {
                    t1040 = (int)((int)1);
                    return (int)(t1040);
                }
                if ((int)*(int*)((char*)(a16) + (t1047)*16 + 16) != (int)0) {
                    t1040 = (int)((int)1);
                    return (int)(t1040);
                }
                if ((int)*(int*)((char*)(a24) + (t1047)*16 + 16) != (int)0) {
                    t1040 = (int)((int)1);
                    return (int)(t1040);
                }
                if ((int)*(int*)((char*)(a28) + (t1047)*16 + 16) != (int)0) {
                    t1040 = (int)((int)1);
                    return (int)(t1040);
                }
                if ((int)*(int*)((char*)(a20) + (t1047)*16 + 16) != (int)0) {
                    t1040 = (int)((int)1);
                    return (int)(t1040);
                }
                t1047 = (int)(t1047 + (int)1);
            } while (t1047 < (int)3);
        }
    }
    t1056 = (int)((int)0);
    return (int)(t1056);
}
