// 0x00febc90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00feb120/s00feb120.cpp, src/game/SPGonzago/SPMissionManager.cpp.
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c317a0 { int FUN_00c317a0(); };
struct C_00fe4180 { int FUN_00fe4180(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021300(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00febc90(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1012;
    bool t1013;
    int t2;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t3;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1035;
    int t1039;
    int t1042;
    int t1043;
    bool t1048;
    bool t1052;
    t1003 = (int)(((il2c_vr*)((char*)((int)(self)) + 52))->d4());
    t1012 = (int)(t1003 / (int)56);
    if ((int)(a8) >= t1012) {
        t1013 = false;
        return (bool)(t1013);
    }
    t2 = (int)((int)(a8) * (int)8);
    t1015 = (int)(t2);
    t1017 = (int)(*(int*)((char*)((int)(self)) + 52));
    t1016 = (int)(t1015 - (int)(a8));
    t3 = (int)(t1016 * (int)8);
    t1022 = (int)(t1017 + t3);
    t1019 = (int)(((il2c_vr*)((char*)(t1022) + 8))->d4());
    t1023 = (int)(t1019 >> (int)2);
    t1024 = (int)((int)0);
    if (t1023 > (int)0) {
        do {
            t1025 = (int)(*(int*)((char*)(t1022) + 8));
            t1026 = (int)(*(int*)((char*)(t1025) + (t1024)*4));
            t1035 = (int)((C_00fe4180*)((int)((C_00bfc5f0*)((int)FUN_01002bd0()))->FUN_00bfc5f0()))->FUN_00fe4180((unsigned int)(t1026));
            if ((unsigned char)(t1035) != (unsigned char)0) {
                t1024 = (int)(t1024 + (int)1);
            } else {
                t1048 = false;
                return (bool)(t1048);
            }
        } while (t1024 < t1023);
    }
    if (((int)(a4) == (int)0 || (t1039 = (int)FUN_01021300(), (int)(a4) == t1039)) || (t1042 = (int)((int)(a4)), t1043 = (int)((C_00c317a0*)(t1042))->FUN_00c317a0(), t1043 >= (int)*(int*)((char*)(t1022) + 4))) {
        t1052 = true;
        return (bool)(t1052);
    }
    t1048 = false;
    return (bool)(t1048);
}
