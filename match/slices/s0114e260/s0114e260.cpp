// 0x0114e260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0114da70/s0114da70.cpp, src/game/cmn/_at_01140000.cpp.
#include <string.h>
struct C_0115de20 { void FUN_0115de20(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl FUN_0114e260(int a4, int a8)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1020;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t9;
    int t1026;
    int t1030;
    int t1033;
    t1003 = (int)(*(int*)((char*)((int)(a8)) + 196620));
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 232));
    switch ((unsigned int)(t1006)) {
      case 1:
        t1009 = (int)(*(int*)((char*)((int)(a4)) + 228));
        t1010 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1011 = (int)(*(int*)((char*)((int)(a8)) + 196624));
        t1012 = (int)((int)(a4) + (int)80);
        ((C_0115de20*)(t1012))->FUN_0115de20((unsigned int)(t1003), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009));
        t1016 = (int)(*(int*)((char*)((int)(a8)) + 196624));
        t1017 = (int)(*(int*)((char*)((int)(a8)) + 196620));
        *(int*)((char*)((int)(a8)) + 196624) = (int)(t1017);
        t1020 = (int)((int)1);
        *(int*)((char*)((int)(a8)) + 196620) = (int)(t1016);
        return (int)(t1020);
      case 0:
        t1022 = (int)((int)0);
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 33) > (unsigned char)0) {
            do {
                t1023 = (int)(*(unsigned short*)((char*)(t1003) + 14));
                t1024 = (int)(*(int*)((char*)(t1003) + 4));
                t1025 = (int)(t1023 * t1022);
                t9 = (int)(t1025 * (int)4);
                t1026 = (int)(t1024 + t9);
                memset((void*)((unsigned int)(t1026)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)1024)));
                t1030 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
                t1022 = (int)(t1022 + (int)1);
            } while ((unsigned int)(t1022) < (unsigned int)(t1030));
        }
    }
    t1033 = (int)((int)1);
    return (int)(t1033);
}
