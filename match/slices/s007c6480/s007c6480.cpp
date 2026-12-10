// 0x007c6480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c5a90/s007c5a90.cpp.
extern "C" int __fastcall FUN_007c6480(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1010;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 100));
    t1002 = (int)(*(int*)((char*)(t1001)));
    if (t1002 == (int)0) {
        t1001 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001)) == t1002) {
            do {
                t1001 = (int)(t1001 + (int)4);
            } while ((int)*(int*)((char*)(t1001)) == (int)0);
        }
        t1002 = (int)(*(volatile int*)((char*)(t1001)));
    }
    t1004 = (int)(*(int*)((char*)((int)(self)) + 104));
    t1005 = (int)(*(volatile int*)((char*)((int)(self)) + 100));
    t1006 = (int)(*(int*)((char*)(t1005) + (t1004)*4));
    if (t1002 != t1006) {
        do {
            if ((int)*(int*)((char*)(t1002) + 4) == (int)(a4)) {
                t1010 = (int)(*(int*)((char*)(t1002)));
                return (int)(t1010);
            }
            t1002 = (int)(*(int*)((char*)(t1002) + 8));
            if (t1002 == (int)0) {
                do {
                    t1002 = (int)(*(int*)((char*)(t1001) + 4));
                    t1001 = (int)(t1001 + (int)4);
                } while (t1002 == (int)0);
            }
        } while (t1002 != t1006);
    }
    t1008 = (int)((int)0);
    return (int)(t1008);
}
