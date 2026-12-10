// 0x00e50620: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4f860/s00e4f860.cpp.
static bool FUN_00e50620(int t1001, int t1003, int t1005)
{
    int t1000;
    int t1002;
    bool t1004;
    int t1006;
    int t1007;
    int t5;
    int t1008;
    int t6;
    int t7;
    int t1009;
    int t8;
    int t1010;
    int t9;
    int t10;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    bool t1015;
    t1000 = (int)((int)0);
    int* hs_p1 = (int*)((char*)(t1001) + 332);
    if ((unsigned int)*hs_p1 > (unsigned int)(t1000)) {
        t1002 = (int)(t1001 + (int)140);
        do {
            if ((int)*(int*)((char*)(t1002)) == t1003) {
                if (t1005 != (int)0) {
                    t1006 = (int)(*(int*)((char*)(t1002) + 8));
                    *(int*)((char*)(t1005)) = (int)(t1006);
                }
                *(int*)((char*)(t1001) + 332) -= (int)1;
                t1007 = (int)(*(int*)((char*)(t1001) + 332));
                t5 = (int)(t1007 * (int)2);
                t1008 = (int)(t1007 + t5);
                t6 = (int)(t1008 * (int)4);
                t7 = (int)(t1001 + t6);
                t1009 = (int)(t7 + (int)140);
                t8 = (int)(t1000 * (int)2);
                t1010 = (int)(t1000 + t8);
                t9 = (int)(t1010 * (int)4);
                t10 = (int)(t1001 + t9);
                t1011 = (int)(t10 + (int)140);
                t1012 = (int)(*(int*)((char*)(t1009)));
                *(int*)((char*)(t1011)) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1009) + 4));
                *(int*)((char*)(t1011) + 4) = (int)(t1013);
                t1014 = (int)(*(int*)((char*)(t1009) + 8));
                *(int*)((char*)(t1011) + 8) = (int)(t1014);
                t1015 = true;
                return (bool)(t1015);
            }
            t1000 = (int)(t1000 + (int)1);
            t1002 = (int)(t1002 + (int)12);
        } while ((unsigned int)(t1000) < (unsigned int)*(int*)((char*)(t1001) + 332));
    }
    t1004 = false;
    return (bool)(t1004);
}

extern "C" int __cdecl il2c_caller_00e50620(int t1001, int t1003, int t1005)
{
    return FUN_00e50620(t1001, t1003, t1005);
}
