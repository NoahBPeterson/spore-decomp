// 0x011e6600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e5a10/s011e5a10.cpp.
extern "C" unsigned char g_014f6558[];
struct C_011e8710 { void FUN_011e8710(unsigned int); };
struct C_011ec170 { void FUN_011ec170(unsigned int); };
struct C_011ec230 { void FUN_011ec230(); };

static void FUN_011e6600(int t1003, int a4)
{
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    t1004 = (int)(t1003 + (int)4);
    t1005 = (int)(t1004);
    ((C_011ec170*)(t1005))->FUN_011ec170((unsigned int)((int)g_014f6558));
    t1009 = (int)(*(int*)((char*)(t1003) + 124));
    t1011 = (int)(t1009);
    t1012 = (int)(t1011 - (int)(a4));
    t1013 = (int)(t1004);
    *(int*)((char*)(t1003) + 124) = (int)(t1012);
    ((C_011ec230*)(t1013))->FUN_011ec230();
    t1017 = (int)(*(int*)((char*)(t1003) + 116));
    if (t1009 >= t1017) {
        if (t1012 < t1017) {
            t1018 = (int)(*(int*)((char*)(t1003) + 104));
            t1019 = (int)((int)1);
            *(unsigned char*)((char*)(t1003) + 120) = (unsigned char)((unsigned char)(t1019));
            if (t1018 == t1019) {
                t1020 = (int)(*(int*)((char*)(t1003) + 112));
                t1021 = (int)(t1003 + (int)432);
                ((C_011e8710*)(t1021))->FUN_011e8710((unsigned int)(t1020));
            }
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_011e6600(int t1003, int a4)
{
    FUN_011e6600(t1003, a4);
}
