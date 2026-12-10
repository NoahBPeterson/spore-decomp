// 0x00fee3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fee3d0/s00fee3d0.cpp, src/game/SPGonzago/SPMissionManager.cpp.
struct C_00b3d2c0 { int FUN_00b3d2c0(); };
struct C_00c31730 { int FUN_00c31730(); };
struct C_00d00a10 { float FUN_00d00a10(unsigned int, unsigned int, unsigned int); };
struct C_00fec8a0 { int FUN_00fec8a0(unsigned int); };
struct C_00fec900 { int FUN_00fec900(unsigned int); };
struct C_00fedd80 { int FUN_00fedd80(unsigned int); };
extern "C" int __cdecl FUN_01021300(...);
extern "C" int __cdecl FUN_010407c0(...);
struct C_01040860 { float FUN_01040860(); };

extern "C" bool __fastcall FUN_00fee3d0(char* self, int edx_unused, int a4, float a8)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    bool t1028;
    int t1030;
    int t1031;
    int t1032;
    int t1035;
    int t1038;
    int t1039;
    int t1043;
    float t19;
    int t1047;
    int t1050;
    float t21;
    bool t1057;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_01021300();
    t1009 = (int)(t1006);
    t1010 = (int)(t1009);
    t1011 = (int)((C_00c31730*)(t1010))->FUN_00c31730();
    t1014 = (int)(t1005);
    t1015 = (int)(t1011);
    t1016 = (int)((C_00fedd80*)(t1014))->FUN_00fedd80((unsigned int)((int)0));
    if ((int)(a4) == t1009) {
        t1020 = (int)((int)(*(int*)&a8));
        if (t1020 == t1015) {
            t1057 = true;
            return (bool)(t1057);
        }
        if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1005) + 224)) {
            t1021 = (int)(t1005);
            t1022 = (int)((C_00fec900*)(t1021))->FUN_00fec900((unsigned int)(t1020));
            if ((unsigned char)(t1022) != (unsigned char)0) {
                t1057 = true;
                return (bool)(t1057);
            }
        }
        t1028 = false;
        return (bool)(t1028);
    }
    if ((unsigned int)(t1016) >= (unsigned int)*(int*)((char*)(t1005) + 224)) {
        t1028 = false;
        return (bool)(t1028);
    }
    t1030 = (int)((int)(*(int*)&a8));
    t1031 = (int)(t1005);
    t1032 = (int)((C_00fec8a0*)(t1031))->FUN_00fec8a0((unsigned int)(t1030));
    if ((unsigned char)(t1032) == (unsigned char)0) {
        t1028 = false;
        return (bool)(t1028);
    }
    t1035 = (int)FUN_01021300();
    t1038 = (int)(*(int*)((char*)(t1035) + 132));
    t1039 = (int)(*(int*)((char*)((int)(a4)) + 132));
    t19 = (float)((C_00d00a10*)(((int)((C_00b3d2c0*)(t1039))->FUN_00b3d2c0())))->FUN_00d00a10((unsigned int)(t1039), (unsigned int)(t1038), (unsigned int)((int)0));
    *(float*)&(a8) = (float)(t19);
    t1047 = (int)FUN_010407c0();
    t1050 = (int)(t1047);
    t21 = (float)((C_01040860*)(t1050))->FUN_01040860();
    if (t21 > (float)(a8)) {
        t1028 = false;
        return (bool)(t1028);
    }
    t1057 = true;
    return (bool)(t1057);
}

