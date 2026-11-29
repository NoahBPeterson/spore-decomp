// 0x00ec9250: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00ec9250.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec8d20/s00ec8d20.cpp.

extern "C" unsigned char g_016c757c[];
struct C_005d9320 { void FUN_005d9320(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00ec9250(void)
{
    int t1001;
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1022;
    t1001 = (int)((int)(*(int*)g_016c757c));
    if (t1001 != (int)0) {
        t1002 = (int)(*(int*)((char*)(t1001) + 120));
        t1003 = (int)(t1001 + (int)108);
        ((C_005d9320*)(t1003))->FUN_005d9320((unsigned int)(t1002));
        t1007 = (int)(*(int*)((char*)(t1001) + 92));
        t1008 = (int)(t1001 + (int)80);
        ((C_005d9320*)(t1008))->FUN_005d9320((unsigned int)(t1007));
        t1012 = (int)(*(int*)((char*)(t1001) + 64));
        t1013 = (int)(t1001 + (int)52);
        ((C_005d9320*)(t1013))->FUN_005d9320((unsigned int)(t1012));
        t1017 = (int)(*(int*)((char*)(t1001) + 36));
        t1018 = (int)(t1001 + (int)24);
        ((C_005d9320*)(t1018))->FUN_005d9320((unsigned int)(t1017));
        t1022 = (int)(*(int*)((char*)(t1001) + 4));
        if (t1022 != (int)0) {
            if ((int)*(int*)((char*)(t1022) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1022));
            }
        }
        FUN_00f47380((unsigned int)(t1001));
    }
    return;
}

