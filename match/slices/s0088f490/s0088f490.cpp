// 0x0088f490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_0088f490(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1018;
    int t1021;
    t1004 = (int)(*(int*)((char*)((int)(self))));
    t1007 = (int)((int)0);
    t1008 = (int)((int)0);
    t1009 = (int)((int)0);
    t1005 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)(t1004) < (unsigned int)(t1005)) {
        t1010 = (int)(t1005);
        t1011 = (int)(t1010 - t1004);
        t1012 = (int)(t1011 + (int)7);
        t1015 = (int)(t1012 / (int)8);
        t1016 = (int)(t1015);
        if (t1016 >= (int)2) {
            do {
                t1007 = (int)(t1007 + (int)*(int*)((char*)(t1004) + 4));
                t1008 = (int)(t1008 + (int)*(int*)((char*)(t1004) + 12));
                t1004 = (int)(t1004 + (int)16);
            } while (t1004 < ((int)(t1005 + (int)(-8))));
        }
        if ((unsigned int)(t1004) < (unsigned int)(t1005)) {
            t1009 = (int)(*(int*)((char*)(t1004) + 4));
        }
        t1018 = (int)(t1008 + t1007);
        t1009 = (int)(t1009 + t1018);
    }
    t1021 = (int)(t1009);
    return (int)(t1021);
}
