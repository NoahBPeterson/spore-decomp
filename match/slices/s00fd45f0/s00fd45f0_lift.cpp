// 0x00fd45f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fd45f0/s00fd45f0.cpp.
extern "C" unsigned char g_01492cf0[];
extern "C" int __cdecl FUN_00fcef00(...);
extern "C" int __cdecl FUN_00fcefe0(...);
extern "C" void __cdecl FUN_00fd29d0(...);
extern "C" int __cdecl FUN_00fd4560(...);
extern "C" void __cdecl FUN_00fd4ad0(...);
extern "C" void __cdecl FUN_00fd61f0(...);

static int FUN_00fd45f0(int t1004)
{
    int t1005;
    int t1006;
    int t1009;
    unsigned char v_l1;
    int t1012;
    int t1015;
    int t1016;
    int t1021;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1040;
    int t1043;
    int t1044;
    int t1045;
    int t1048;
    int t1049;
    int t31;
    int t1059;
    int t32;
    int t1060;
    int t1064;
    int t1065;
    int t1069;
    int t1072;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1088;
    t1005 = (int)(t1004 + (int)252);
    t1006 = (int)FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)1));
    *(unsigned char*)((char*)(t1004) + 15202) = (unsigned char)((unsigned char)(t1006));
    t1009 = (int)FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)6));
    v_l1 = (unsigned char)((unsigned char)(t1009));
    t1012 = (int)FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)1));
    t1015 = (int)((unsigned char)(t1012));
    *(int*)((char*)(t1004) + 808) = (int)(t1015);
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 15202) == (unsigned char)0) {
        t1016 = (int)FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)5));
        *(unsigned char*)((char*)(t1004) + 332) = (unsigned char)((unsigned char)(t1016));
        if ((unsigned char)(t1016) > (unsigned char)7) {
            t1021 = (int)((int)0);
            return (int)(t1021);
        }
        FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)2));
        t1027 = (int)FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)1));
        t1030 = (int)((unsigned char)(t1027));
        *(int*)((char*)(t1004) + 352) = (int)(t1030);
        t1031 = (int)(*(int*)((char*)(t1005)));
        t1032 = (int)(t1031 + (int)4);
        t1033 = (int)(t1004 + (int)268);
        FUN_00fd29d0((unsigned int)(t1033), (unsigned int)(t1032));
        t1037 = (int)FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)16));
        *(int*)((char*)(t1004) + 248) = (int)(t1037);
        t1040 = (int)FUN_00fcefe0((unsigned int)(t1033), (unsigned int)((int)8));
        t1043 = (int)((unsigned char)(t1040));
        t1044 = (int)(t1043 + t1043);
        t1045 = (int)FUN_00fcefe0((unsigned int)(t1033), (unsigned int)((int)8));
        t1048 = (int)((unsigned char)(t1045));
        t1049 = (int)(t1048 + t1048);
        FUN_00fcefe0((unsigned int)(t1033), (unsigned int)((int)8));
        FUN_00fcefe0((unsigned int)(t1033), (unsigned int)((int)8));
        FUN_00fcefe0((unsigned int)(t1033), (unsigned int)((int)2));
        if (t1044 != (int)*(int*)((char*)(t1004) + 376) || t1049 != (int)*(int*)((char*)(t1004) + 380)) {
            t31 = (int)(t1049 * (int)8);
            t1059 = (int)(t31);
            t32 = (int)(t1044 * (int)8);
            t1060 = (int)(t32);
            *(int*)((char*)(t1004) + 336) = (int)(t1059);
            *(int*)((char*)(t1004) + 340) = (int)(t1060);
            FUN_00fd4ad0((unsigned int)(t1004));
        }
    } else {
        t1064 = (int)(*(int*)((char*)(t1005)));
        t1065 = (int)(t1064 + (int)3);
        t1033 = (int)(t1004 + (int)268);
        FUN_00fd29d0((unsigned int)(t1033), (unsigned int)(t1065));
        t1069 = (int)FUN_00fd4560((unsigned int)(t1005), (unsigned int)((int)16));
        *(int*)((char*)(t1004) + 248) = (int)(t1069);
        t1072 = (int)FUN_00fcef00((unsigned int)(t1033), (unsigned int)((int)128));
        *(int*)((char*)(t1004) + 812) = (int)(t1072);
    }
    t1075 = (int)FUN_00fcef00((unsigned int)(t1033), (unsigned int)((int)128));
    t1078 = (int)(*(int*)((char*)(t1004) + 244));
    *(int*)((char*)(t1004) + 9100) = (int)(t1075);
    t1079 = (int)(v_l1);
    *(int*)((char*)(t1078)) = (int)(t1079);
    t1080 = (int)(*(int*)((char*)(t1004) + 244));
    t1081 = (int)(*(int*)((char*)((t1079)*4) + (int)g_01492cf0));
    *(int*)((char*)(t1080) + 4) = (int)(t1081);
    t1082 = (int)(*(int*)((char*)(t1004) + 244));
    FUN_00fd61f0((unsigned int)(t1082));
    t1088 = (int)((int)1);
    return (int)(t1088);
}

extern "C" int __cdecl il2c_caller_00fd45f0(int t1004)
{
    return FUN_00fd45f0(t1004);
}

// @ 0x00fd4780
int FUN_00fd4780(void* d)
{
    int r = 1;
    if (FUN_00fd45f0((int)d) == 0)
        r = 0;
    return r;
}
