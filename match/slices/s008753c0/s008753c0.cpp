// 0x008753c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" unsigned char g_014231e8[];
extern "C" unsigned char g_01423214[];
extern "C" unsigned char g_01423240[];
extern "C" unsigned char g_01423264[];
extern "C" void __cdecl FUN_0086aa50(...);
extern "C" void __cdecl FUN_0086b250(...);
extern "C" int __cdecl FUN_0086b300(...);
extern "C" int __cdecl FUN_0086d850(...);
extern "C" int __cdecl FUN_0086d880(...);
extern "C" void __cdecl FUN_0086d8b0(...);
extern "C" int __cdecl FUN_008732d0(...);
extern "C" int __cdecl FUN_00876930(...);

extern "C" void __cdecl FUN_008753c0(int a4, int a8, int a12)
{
    unsigned char t1;
    int t1008;
    unsigned char t5;
    int t1009;
    int t1011;
    int t1012;
    int t1015;
    int t1028;
    int t1037;
    int t1039;
    int t1040;
    int t1043;
    int t1054;
    int t1058;
    int t1059;
    int t1062;
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 104) & (unsigned char)1);
    if (t1 == (unsigned char)0) {
        FUN_0086b250((unsigned int)((int)(a4)), (unsigned int)((int)g_01423264));
    }
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 104));
    t5 = (unsigned char)((unsigned char)(t1008) & (unsigned char)4);
    if (t5 != (unsigned char)0) {
        t1009 = (int)(t1008 | (int)8);
        *(int*)((char*)((int)(a4)) + 104) = (int)(t1009);
    }
    t1011 = (int)((int)(a12) + (int)1);
    t1012 = (int)FUN_0086d880((unsigned int)((int)(a4)), (unsigned int)(t1011));
    t1015 = (int)(t1012);
    if (t1015 == (int)0) {
        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_01423240));
        return;
    }
    FUN_0086d8b0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)((int)(a12)));
    FUN_0086aa50((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)((int)(a12)));
    t1028 = (int)FUN_008732d0((unsigned int)((int)(a4)), (unsigned int)((int)0));
    if (t1028 != (int)0) {
        FUN_0086d850((unsigned int)((int)(a4)), (unsigned int)(t1015));
        return;
    }
    t1037 = (int)(t1015 + (int)(a12));
    *(unsigned char*)((char*)(t1037)) = (unsigned char)((int)0);
    t1039 = (int)(t1015);
    if ((unsigned char)*(unsigned char*)((char*)(t1015)) != (unsigned char)0) {
        do {
            t1039 = (int)(t1039 + (int)1);
        } while ((unsigned char)*(unsigned char*)((char*)(t1039)) != (unsigned char)0);
    }
    if (t1039 != t1037) {
        t1039 = (int)(t1039 + (int)1);
    }
    t1040 = (int)FUN_0086d880((unsigned int)((int)(a4)), (unsigned int)((int)16));
    t1043 = (int)(t1040);
    if (t1043 == (int)0) {
        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_01423214));
        FUN_0086d850((unsigned int)((int)(a4)), (unsigned int)(t1015));
        return;
    }
    t1054 = (int)(t1039);
    *(int*)((char*)(t1043)) = (int)((int)(-1));
    *(int*)((char*)(t1043) + 4) = (int)(t1015);
    *(int*)((char*)(t1043) + 8) = (int)(t1039);
    t1058 = (int)strlen((const char*)(t1054));
    *(int*)((char*)(t1043) + 12) = (int)(t1058);
    t1059 = (int)FUN_00876930((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1043), (unsigned int)((int)1));
    t1062 = (int)(t1059);
    FUN_0086d850((unsigned int)((int)(a4)), (unsigned int)(t1015));
    FUN_0086d850((unsigned int)((int)(a4)), (unsigned int)(t1043));
    if (t1062 != (int)0) {
        FUN_0086b300((unsigned int)((int)(a4)), (unsigned int)((int)g_014231e8));
    }
    return;
}
