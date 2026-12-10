// 0x008feae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008fe610/s008fe610.cpp, src/game/UTFSpore_Win32/ResourceProvider.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_008feae0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1021;
    int t1023;
    int t1022;
    int t1029;
    int t1030;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)0);
    t1007 = (int)(t1005 + (int)20);
    memset((void*)((unsigned int)(t1007)), (int)((unsigned int)(t1006)), (unsigned int)((unsigned int)((int)256)));
    t1011 = (int)(t1005 + (int)288);
    *(int*)((char*)(t1007) + 260) = (int)(t1006);
    if ((int)*(int*)((char*)(t1011) + 4) != t1011) {
        do {
            t1012 = (int)(*(int*)((char*)(t1011)));
            t1013 = (int)(*(int*)((char*)(t1005)));
            t1014 = (int)(*(int*)((char*)(t1012) + 8));
            t1016 = (int)(*(int*)((char*)(t1014) + 4));
            ((il2c_vc0*)(t1013))->s3((int)(t1016), (int)((int)0));
            t1021 = (int)(*(int*)((char*)(t1012) + 8));
            t1023 = (int)(t1021 + (int)12);
            t1022 = (int)(*(int*)((char*)(t1023)));
            if (t1022 != (int)0) {
                *(int*)((char*)(t1023)) = (int)((int)0);
                ((il2c_vc1*)(t1022))->s1();
            }
            t1029 = (int)(*(int*)((char*)(t1012) + 8));
            if (t1029 != (int)0) {
                t1030 = (int)(*(int*)((char*)(t1029) + 12));
                if (t1030 != (int)0) {
                    ((il2c_vc2*)(t1030))->s1();
                }
                FUN_00f47380((unsigned int)(t1029));
            }
            t1039 = (int)(*(int*)((char*)(t1011)));
            t1040 = (int)(*(int*)((char*)(t1039)));
            *(int*)((char*)(t1040) + 4) = (int)(t1011);
            t1041 = (int)(*(int*)((char*)(t1011)));
            t1042 = (int)(*(int*)((char*)(t1041)));
            *(int*)((char*)(t1011)) = (int)(t1042);
            if (t1039 != t1011) {
                *(int*)((char*)(t1039) + 4) = (int)((int)0);
                *(int*)((char*)(t1039)) = (int)((int)0);
            }
            FUN_00f47380((unsigned int)(t1012));
        } while ((int)*(int*)((char*)(t1011) + 4) != t1011);
        *(int*)((char*)(t1005) + 4) = (int)((int)0);
        return;
    }
    *(int*)((char*)(t1005) + 4) = (int)(t1006);
    return;
}
