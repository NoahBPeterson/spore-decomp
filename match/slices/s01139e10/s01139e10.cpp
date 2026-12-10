// 0x01139e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011399e0/s011399e0.cpp, src/game/plugins/reverbmodel1.cpp.cpp.
extern "C" unsigned char g_014b3dd4[];
struct C_0112dbb0 { void FUN_0112dbb0(); };
struct C_0114d730 { void FUN_0114d730(); };
struct C_0114dce0 { void FUN_0114dce0(); };
struct C_0114e230 { void FUN_0114e230(); };

extern "C" int __fastcall FUN_01139e10(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1035;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)g_014b3dd4);
    t1005 = (int)(t1003 + (int)64);
    t1006 = (int)((int)2);
    do {
        t1007 = (int)(t1005);
        ((C_0114e230*)(t1007))->FUN_0114e230();
        t1005 = (int)(t1005 + (int)24);
        t1006 = (int)(t1006 - (int)1);
    } while (t1006 >= (int)0);
    t1011 = (int)(t1003 + (int)136);
    t1012 = (int)((int)2);
    do {
        t1013 = (int)(t1011);
        ((C_0114d730*)(t1013))->FUN_0114d730();
        t1011 = (int)(t1011 + (int)60);
        t1012 = (int)(t1012 - (int)1);
    } while (t1012 >= (int)0);
    t1017 = (int)(t1003 + (int)316);
    ((C_0112dbb0*)(t1017))->FUN_0112dbb0();
    t1021 = (int)(t1003 + (int)476);
    t1022 = (int)((int)5);
    do {
        t1023 = (int)(t1021);
        ((C_0114dce0*)(t1023))->FUN_0114dce0();
        t1021 = (int)(t1021 + (int)36);
        t1022 = (int)(t1022 - (int)1);
    } while (t1022 >= (int)0);
    t1027 = (int)(t1003 + (int)692);
    t1028 = (int)((int)5);
    do {
        t1029 = (int)(t1027);
        ((C_0114d730*)(t1029))->FUN_0114d730();
        t1027 = (int)(t1027 + (int)60);
        t1028 = (int)(t1028 - (int)1);
    } while (t1028 >= (int)0);
    t1035 = (int)(t1003);
    return (int)(t1035);
}
