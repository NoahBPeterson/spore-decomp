// 0x008789c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" int __cdecl FUN_0086d7f0(...);

extern "C" void __cdecl FUN_008789c0(int a4)
{
    int t1004;
    int t1007;
    int t1012;
    int t1013;
    int t1018;
    int t1021;
    int t1029;
    int t1034;
    int t1039;
    int t1048;
    int t1050;
    int t1052;
    int t1054;
    t1004 = (int)(((int)(*(unsigned char*)((char*)((int)(a4)) + 299))) * ((int)(*(unsigned char*)((char*)((int)(a4)) + 296))));
    if (t1004 >= (int)8) {
        t1007 = (int)(((int)(((int)((unsigned int)(t1004) >> (int)3)) * (int)*(int*)((char*)((int)(a4)) + 200))));
    } else {
        t1007 = (int)((unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 200))) * t1004)) + (int)7))) >> (int)3);
    }
    t1012 = (int)(t1007 + (int)1);
    t1013 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)(t1012));
    *(int*)((char*)((int)(a4)) + 236) = (int)(t1013);
    *(unsigned char*)((char*)(t1013)) = (unsigned char)((int)0);
    if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 293) & (unsigned char)16)) != (unsigned char)0) {
        t1018 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 216))) + (int)1))));
        *(int*)((char*)((int)(a4)) + 240) = (int)(t1018);
        *(unsigned char*)((char*)(t1018)) = (unsigned char)((int)1);
    }
    if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 293) & (unsigned char)224)) != (unsigned char)0) {
        t1021 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4)) + 232) = (int)(t1021);
        memset((void*)((unsigned int)(t1021)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1012)));
        if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 293) & (unsigned char)32)) != (unsigned char)0) {
            t1029 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 216))) + (int)1))));
            *(int*)((char*)((int)(a4)) + 244) = (int)(t1029);
            *(unsigned char*)((char*)(t1029)) = (unsigned char)((int)2);
        }
        if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 293) & (unsigned char)64)) != (unsigned char)0) {
            t1034 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 216))) + (int)1))));
            *(int*)((char*)((int)(a4)) + 248) = (int)(t1034);
            *(unsigned char*)((char*)(t1034)) = (unsigned char)((int)3);
        }
        if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 293) & (unsigned char)128)) != (unsigned char)0) {
            t1039 = (int)FUN_0086d7f0((unsigned int)((int)(a4)), (unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 216))) + (int)1))));
            *(int*)((char*)((int)(a4)) + 252) = (int)(t1039);
            *(unsigned char*)((char*)(t1039)) = (unsigned char)((int)4);
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 291) != (unsigned char)0) {
        if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 112) & (unsigned char)2)) == (unsigned char)0) {
            t1048 = (int)((unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 200))) + (int)7))) >> (int)3);
            *(int*)((char*)((int)(a4)) + 208) = (int)(((int)((unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 204))) + (int)7))) >> (int)3)));
            *(int*)((char*)((int)(a4)) + 212) = (int)(t1048);
        } else {
            t1050 = (int)(*(int*)((char*)((int)(a4)) + 200));
            *(int*)((char*)((int)(a4)) + 208) = (int)(((int)(*(int*)((char*)((int)(a4)) + 204))));
            *(int*)((char*)((int)(a4)) + 212) = (int)(t1050);
        }
    } else {
        t1052 = (int)(*(int*)((char*)((int)(a4)) + 200));
        *(int*)((char*)((int)(a4)) + 208) = (int)(((int)(*(int*)((char*)((int)(a4)) + 204))));
        *(int*)((char*)((int)(a4)) + 212) = (int)(t1052);
    }
    t1054 = (int)(*(int*)((char*)((int)(a4)) + 172));
    *(int*)((char*)((int)(a4)) + 132) = (int)(((int)(*(int*)((char*)((int)(a4)) + 176))));
    *(int*)((char*)((int)(a4)) + 128) = (int)(t1054);
    return;
}

