// 0x006a2c50: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/006a2c50.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPPropertyList.cpp.

extern "C" int __cdecl FUN_00612db0(...);
struct C_006a2940 { int FUN_006a2940(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_006a2c50(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1018;
    int t1019;
    int t1022;
    int t1025;
    t1001 = (int)((int)(a8));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(unsigned char*)((char*)(t1004) + 20));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1008 = (int)(*(int*)((char*)(t1004) + 4));
    t1009 = (int)FUN_00612db0((unsigned int)(t1006), (unsigned int)(t1008), (unsigned int)(t1001), (unsigned int)(t1005));
    if (t1009 != t1008) {
        t1012 = (int)(*(int*)((char*)(t1001)));
        if ((unsigned int)(t1012) >= (unsigned int)*(int*)((char*)(t1009))) {
            t1013 = (int)((int)(a4));
            *(int*)((char*)(t1013)) = (int)(t1009);
            *(unsigned char*)((char*)(t1013) + 4) = (unsigned char)((int)0);
            t1016 = (int)(t1013);
            return (int)(t1016);
        }
    }
    t1018 = (int)(t1004);
    t1019 = (int)((C_006a2940*)(t1018))->FUN_006a2940((unsigned int)(t1009), (unsigned int)(t1001));
    t1022 = (int)((int)(a4));
    *(int*)((char*)(t1022)) = (int)(t1019);
    *(unsigned char*)((char*)(t1022) + 4) = (unsigned char)((int)1);
    t1025 = (int)(t1022);
    return (int)(t1025);
}

