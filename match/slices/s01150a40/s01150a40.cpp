// 0x01150a40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011503e0/s011503e0.cpp.
#include <string.h>
struct C_0114fab0 { void FUN_0114fab0(unsigned int, unsigned int); };
struct C_0114fe20 { void FUN_0114fe20(unsigned int, unsigned int); };
struct C_011503e0 { void FUN_011503e0(unsigned int); };

extern "C" int __cdecl FUN_01150a40(int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1011;
    int t1013;
    int t1014;
    int t1016;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t15;
    int t1028;
    int t1032;
    int t1034;
    int t1035;
    int t1036;
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1005 = (int)((int)0);
        *(unsigned char*)((char*)((int)(a4)) + 198) = (unsigned char)((int)0);
        *(int*)((char*)((int)(a4)) + 176) = (int)((int)256);
        *(int*)((char*)((int)(a4)) + 180) = (int)(t1005);
        *(int*)((char*)((int)(a4)) + 184) = (int)(t1005);
    }
    if ((int)*(int*)((char*)((int)(a4)) + 164) == (int)1) {
        t1006 = (int)((int)(a4));
        ((C_011503e0*)(t1006))->FUN_011503e0((unsigned int)((int)(a12)));
    }
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 188));
    t1013 = (int)(*(int*)((char*)((int)(a8)) + 196620));
    t1014 = (int)(*(int*)((char*)((int)(a8)) + 196624));
    switch ((unsigned int)(t1011)) {
      case 1:
        t1016 = (int)((int)(a4));
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 197) == (unsigned char)1) {
            ((C_0114fab0*)(t1016))->FUN_0114fab0((unsigned int)(t1014), (unsigned int)(t1013));
            break;
        }
        ((C_0114fe20*)(t1016))->FUN_0114fe20((unsigned int)(t1014), (unsigned int)(t1013));
        break;
      case 0:
        t1024 = (int)((int)0);
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 33) > (unsigned char)0) {
            do {
                t1025 = (int)(*(unsigned short*)((char*)(t1014) + 14));
                t1026 = (int)(*(int*)((char*)(t1014) + 4));
                t1027 = (int)(t1025 * t1024);
                t15 = (int)(t1027 * (int)4);
                t1028 = (int)(t1026 + t15);
                memset((void*)((unsigned int)(t1028)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)1024)));
                t1032 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
                t1024 = (int)(t1024 + (int)1);
            } while ((unsigned int)(t1024) < (unsigned int)(t1032));
        }
    }
    t1034 = (int)(*(int*)((char*)((int)(a8)) + 196624));
    t1035 = (int)(*(int*)((char*)((int)(a8)) + 196620));
    *(int*)((char*)((int)(a8)) + 196624) = (int)(t1035);
    t1036 = (int)((int)1);
    *(int*)((char*)((int)(a8)) + 196620) = (int)(t1034);
    *(int*)((char*)((int)(a4)) + 180) += t1036;
    return (int)(t1036);
}
