// 0x0113e890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113dc00/s0113dc00.cpp.
#include <string.h>
struct il2c_fr0 {
    int v_l84[3];
    int v_l72[18];
};
extern "C" void __cdecl FUN_0113e7f0(...);
extern "C" unsigned char g_013cc498[];
extern "C" unsigned char g_013cc49c[];
extern "C" unsigned char g_013ef060[];
extern "C" unsigned char g_014ca65c[];
extern "C" unsigned char g_014ca6a0[];
extern "C" unsigned char g_014ca6a4[];
extern "C" unsigned char g_014ca6a8[];
struct C_0112d8e0 { int FUN_0112d8e0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl FUN_0113e890(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1012;
    int t1015;
    int t1019;
    int t1022;
    int t1025;
    il2c_fr0 fr0;
    t1000 = (int)((int)(*(int*)g_014ca6a0));
    t1001 = (int)((int)(*(int*)g_014ca6a4));
    t1002 = (int)((int)(*(int*)g_014ca6a8));
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 4));
    (*(int*)&fr0.v_l84[0]) = (int)(t1000);
    t1007 = (int)((int)&fr0.v_l72);
    (*(int*)&fr0.v_l84[1]) = (int)(t1001);
    (*(int*)&fr0.v_l84[2]) = (int)(t1002);
    memset((void*)((unsigned int)(t1007)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)70)));
    if ((int)*(int*)((char*)(t1006) + 60) == (int)0) {
        *(unsigned char*)((char*)(t1006) + 77) = (unsigned char)((int)0);
        *(int*)((char*)(t1006) + 68) = (int)((int)0);
        *(int*)((char*)(t1006) + 72) = (int)((int)0);
        t1012 = (int)((int (__cdecl*)(...))(*(int*)g_013cc498))(((int)((int)(a4) + (int)12)), (int)g_013ef060);
        *(int*)((char*)(t1006) + 60) = (int)(t1012);
        if (t1012 != (int)0) {
            t1015 = (int)((int)&fr0.v_l84);
            ((void (__cdecl*)(...))(*(int*)g_013cc49c))(t1015, (int)1, (int)82, t1012);
            t1019 = (int)(*(int*)((char*)(t1006) + 4));
            t1022 = (int)((C_0112d8e0*)(((int)(t1019 + (int)96))))->FUN_0112d8e0((unsigned int)(((int)(t1006 + (int)36))), (unsigned int)((int)&FUN_0113e7f0), (unsigned int)(t1006), (unsigned int)((int)g_014ca65c), (unsigned int)((int)0), (unsigned int)((int)1));
            if ((unsigned char)(t1022) == (unsigned char)0) {
                *(unsigned char*)((char*)(t1006) + 77) = (unsigned char)((int)1);
            }
        }
    }
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 8));
    return (int)(t1025);
}

