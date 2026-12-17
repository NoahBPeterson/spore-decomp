// 0x00e30ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e30790/s00e30790.cpp, src/game/SPGonzago/_at_00e30000.cpp.
#include <string.h>
struct C_00e2f480 { void FUN_00e2f480(unsigned int); };

extern "C" void __fastcall FUN_00e30ae0(char* self, int edx_unused, int a4)
{
    int t11;
    int t12;
    char* t1007;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    t11 = (int)((int)(self));
    t12 = (int)(*(int*)((char*)(t11) + 16));
    if (t12 != (int)*(int*)((char*)(t11) + 20)) {
        t1007 = (char*)(t12);
        do {
            if ((int)*(int*)((char*)(t1007) + 8) == (int)(a4)) {
                t1009 = (int)(t11);
                ((C_00e2f480*)(t1009))->FUN_00e2f480((unsigned int)(t12));
                t1013 = (int)(*(int*)((char*)(t11) + 20));
                if ((unsigned int)(((int)t1007 + (int)(28))) < (unsigned int)(t1013)) {
                    t1014 = (int)(((int)t1007 + (int)(28)));
                    t1015 = (int)(t1007);
                    do {
                        t1016 = (int)(t1014);
                        t1017 = (int)(t1015);
                        memcpy((void*)(t1017), (const void*)(t1016), (unsigned int)((int)28));
                        t1014 = (int)(t1014 + (int)28);
                        t1015 = (int)(t1015 + (int)28);
                    } while (t1014 != t1013);
                }
                *(int*)((char*)(t11) + 20) += (int)(-28);
            } else {
                t12 = (int)(t12 + (int)28);
                t1007 = t1007 + (28);
            }
        } while (t12 != (int)*(int*)((char*)(t11) + 20));
    }
    return;
}
