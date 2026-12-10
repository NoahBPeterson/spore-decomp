// 0x011398b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
extern "C" unsigned char g_016e61a8[];
struct C_0112dad0 { void FUN_0112dad0(unsigned int); };
struct C_0114d770 { void FUN_0114d770(); };

extern "C" void __fastcall FUN_011398b0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)692);
    t1006 = (int)((int)6);
    do {
        t1007 = (int)(t1005);
        ((C_0114d770*)(t1007))->FUN_0114d770();
        t1005 = (int)(t1005 + (int)60);
        t1006 = (int)(t1006 - (int)1);
    } while (t1006 != (int)0);
    t1011 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1081) > (unsigned char)0) {
        t1012 = (int)(t1003 + (int)136);
        do {
            t1013 = (int)(t1012);
            ((C_0114d770*)(t1013))->FUN_0114d770();
            t1017 = (int)(*(unsigned char*)((char*)(t1003) + 1081));
            t1011 = (int)(t1011 + (int)1);
            t1012 = (int)(t1012 + (int)60);
        } while (t1011 < t1017);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1082) != (unsigned char)0) {
        t1018 = (int)((int)(*(int*)g_016e61a8));
        t1019 = (int)(t1003 + (int)316);
        ((C_0112dad0*)(t1018))->FUN_0112dad0((unsigned int)(t1019));
    }
    return;
}
