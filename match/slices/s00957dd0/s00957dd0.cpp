// 0x00957dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/manager2.cpp.
extern "C" int __fastcall FUN_00957dd0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1014;
    int t1017;
    int t1018;
    int t1020;
    int t90000;
    t1002 = (int)((int)0);
    t1005 = (int)&*(int*)((char*)(t1002) + 1);
    t1007 = (int)&*(int*)((char*)((int)(self)) + 1716);
    t1008 = (int)&*(int*)((char*)(t1002) + 2);
    do {
        t1009 = (int)(*(int*)((char*)(t1007) - 40));
        if (t1009 != (int)0) {
            t1009 = (int)(t1009 + (int)4);
        } else {
            t1009 = (int)((int)0);
        }
        if (t1009 == (int)(a4)) {
            t1002 = (int)(t1002 | t1005);
        }
        t1011 = (int)(*(int*)((char*)(t1007)));
        t1012 = (int)(t1005 << (int)1);
        if (t1011 != (int)0) {
            t1011 = (int)(t1011 + (int)4);
        } else {
            t1011 = (int)((int)0);
        }
        if (t1011 == (int)(a4)) {
            t1002 = (int)(t1002 | t1012);
        }
        t1014 = (int)(*(int*)((char*)(t1007) + 40));
        t1012 = (int)(t1012 << (int)1);
        if (t1014 != (int)0) {
            t1014 = (int)(t1014 + (int)4);
        } else {
            t1014 = (int)((int)0);
        }
        if (t1014 == (int)(a4)) {
            t1002 = (int)(t1002 | t1012);
        }
        t1017 = (int)(*(int*)((char*)(t1007) + 80));
        t1018 = (int)(t1012 << (int)1);
        if (t1017 != (int)0) {
            t1017 = (int)(t1017 + (int)4);
        } else {
            t1017 = (int)((int)0);
        }
        if (t1017 == (int)(a4)) {
            t1002 = (int)(t1002 | t1018);
        }
        t1020 = (int)(*(int*)((char*)(t1007) + 120));
        t1018 = (int)(t1018 << (int)1);
        if (t1020 != (int)0) {
            t1020 = (int)(t1020 + (int)4);
        } else {
            t1020 = (int)((int)0);
        }
        if (t1020 == (int)(a4)) {
            t1002 = (int)(t1002 | t1018);
        }
        t1005 = (int)(t1018 << (int)1);
        t1007 = (int)(t1007 + (int)200);
        t90000 = (int)(t1008 - (int)1);
        t1008 = (int)(t90000);
    } while (t1008 != (int)0);
    return (int)(t1002);
}
