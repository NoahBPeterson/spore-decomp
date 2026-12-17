// 0x00bcc230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bcc010/s00bcc010.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
extern "C" int __cdecl FUN_004e1c30(...);
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bcbc80 { void FUN_00bcbc80(); };
struct C_00bcc010 { void FUN_00bcc010(); };
extern "C" int __cdecl FUN_00d1e660(...);

extern "C" void __fastcall FUN_00bcc230(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1014;
    int t1019;
    int t1020;
    int t1023;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    int t1037;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00d1e660();
    t1005 = (int)(t1005 + (int)28);
    t1008 = (int)(*(int*)((char*)(t1005)));
    if (((int)(*(int*)((char*)(t1004) + 264))) >= (int)2) {
        if (((int)(*(int*)((char*)(t1004) + 264))) <= (int)4) {
            *(int*)((char*)(t1004) + 272) += (int)(a4);
            *(int*)((char*)(t1004) + 268) += (int)(a4);
            t1012 = (int)(*(int*)((char*)(t1008) + 304));
            t1014 = (int)FUN_004e1c30((unsigned int)(t1012), (unsigned int)((int)(-1144289860)), (unsigned int)((int)120));
            t1019 = (int)(((int)(t1014)) * (int)1000);
            t1020 = (int)FUN_004e1c30((unsigned int)(((int)(*(int*)((char*)(t1008) + 304)))), (unsigned int)((int)(-1103304915)), (unsigned int)((int)30));
            t1023 = (int)(t1020 * (int)1000);
            if ((unsigned int)*(int*)((char*)(t1004) + 272) > (unsigned int)(t1019)) {
                t1025 = (int)(t1004);
                *(int*)((char*)(t1004) + 264) = (int)((int)4);
                ((C_00bcbc80*)(t1025))->FUN_00bcbc80();
            } else if ((unsigned int)*(int*)((char*)(t1004) + 268) > (unsigned int)(t1023)) {
                t1029 = (int)(t1004);
                ((C_00bcc010*)(t1029))->FUN_00bcc010();
            }
        }
    }
    if ((int)*(int*)((char*)(t1004) + 264) != (int)5) {
        return;
    }
    *(int*)((char*)(t1004) + 272) += (int)(a4);
    t1033 = (int)(*(int*)((char*)(t1008) + 304));
    t1034 = (int)FUN_004e1c30((unsigned int)(t1033), (unsigned int)((int)69675432), (unsigned int)((int)5));
    t1037 = (int)(t1034 * (int)1000);
    if ((unsigned int)*(int*)((char*)(t1004) + 272) > (unsigned int)(t1037)) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1004));
    }
    return;
}
