// 0x00e5da10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5ce90/s00e5ce90.cpp.
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_00e394f0(...);
extern "C" int __cdecl FUN_00e5c9d0(...);

extern "C" void __cdecl FUN_00e5da10(void)
{
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    int v_l36[3];
    int t1009;
    int t1010;
    int v_l24[3];
    int v_l12[3];
    int t1011;
    int t1012;
    int t1013;
    t1002 = (int)((int)0);
    t1003 = (int)((int)0);
    t1005 = (int)FUN_00e5c9d0();
    if (t1005 != (int)(-1460899943)) {
        if (t1005 != (int)(-810542189)) {
            if (t1005 == (int)1590577008) {
                t1003 = (int)((int)1897262565);
            }
        } else {
            t1003 = (int)((int)(-110656900));
        }
    } else {
        t1003 = (int)((int)333421596);
    }
    t1008 = (int)((int)&v_l36);
    t1009 = (int)((int)(*(int*)g_016b3c04));
    t1010 = (int)((int)&v_l24);
    (*(int*)&v_l36[0]) = (int)(t1002);
    (*(int*)&v_l36[1]) = (int)(t1002);
    (*(int*)&v_l36[2]) = (int)(t1002);
    (*(int*)&v_l24[0]) = (int)(t1002);
    (*(int*)&v_l24[1]) = (int)(t1002);
    (*(int*)&v_l24[2]) = (int)(t1002);
    (*(int*)&v_l12[0]) = (int)(t1002);
    (*(int*)&v_l12[1]) = (int)(t1002);
    (*(int*)&v_l12[2]) = (int)(t1002);
    t1011 = (int)(*(int*)((char*)(t1009) + 20880));
    t1012 = (int)((int)&v_l12);
    t1013 = (int)(t1011 + (int)16);
    FUN_00e394f0((unsigned int)(t1003), (unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(t1010), (unsigned int)(t1008));
    return;
}

