// 0x00902380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009013e0/s009013e0.cpp, src/game/UTFSpore_Win32/XmlTokenReader.cpp.
#include <string.h>
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_009020b0 { void FUN_009020b0(unsigned int, unsigned int); };
struct C_00928ba0 { int FUN_00928ba0(unsigned int); };

extern "C" int __cdecl FUN_00902380(int a4, int a8)
{
    int x4 = a4;
    int t1001;
    int t1004;
    int t1005;
    int v_l8[2];
    int t1008;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1024;
    int t1025;
    int t1026;
    int t1032;
    int t1034;
    int t1038;
    int t1039;
    int t11;
    int t1040;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1052;
    int t1054;
    int t5001;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)(t1004) + 44));
    t1008 = (int)(*(int*)((char*)(t1004) + 44));
    ((C_009020b0*)(t1008))->FUN_009020b0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x4))));
    t1014 = (int)((*(int*)&v_l8[0]));
    if (t1014 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 4)))) + (((int)(*(int*)((char*)(t1005) + 8))))*4)) {
        t1015 = (int)(*(int*)((char*)(t1014) + 4));
        if (t1015 != (int)0) {
            t1016 = (int)(*(int*)((char*)(t1004) + 48));
            *(int*)&(x4) = (int)(((int)(*(int*)((char*)(t1014) + 4))));
            t1019 = (int)(t1016);
            ((C_00645ed0*)(t1019))->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x4))));
            t1025 = (int)((*(int*)&v_l8[0]));
            t1024 = (int)(*(int*)((char*)(t1016) + 4));
            if (t1025 != (int)*(int*)((char*)(t1024) + (((int)(*(int*)((char*)(t1016) + 8))))*4)) {
                t1026 = (int)(*(int*)((char*)(t1025) + 4));
                return (int)(t1026);
            }
            t1032 = (int)((int)0);
            return (int)(t1032);
        }
    }
    t1034 = (int)(t1001);
    t1038 = (int)wcslen((const wchar_t*)(t1034));
    t1039 = (int)(t1004 + (int)8);
    t11 = (int)(t1038 + t1038);
    t1040 = (int)(t11 + (int)9);
    t1042 = (int)(((int)(*(int*)((char*)(t1039) + 8))) - (int)*(int*)((char*)(t1039) + 12));
    t1043 = (int)(t1040 & (int)(-8));
    t1044 = (int)(t1042 - t1043);
    if (t1044 < (int)0 && (t1045 = (int)(t1039), t1046 = (int)((C_00928ba0*)(t1045))->FUN_00928ba0((unsigned int)(t1043)), (unsigned char)(t1046) == (unsigned char)0)) {
        t1049 = (int)((int)0);
    } else {
        t1049 = (int)(*(int*)((char*)(t1039) + 12));
        t1050 = (int)(t1049 + t1043);
        *(int*)((char*)(t1039) + 12) = (int)(t1050);
        *(int*)((char*)(t1039) + 16) = (int)(t1050);
    }
    t1052 = (int)(t1001);
    t5001 = (int)((int)(t1049));
    do {
        t1054 = (int)(*(unsigned short*)((char*)(t1052)));
        *(unsigned short*)((char*)(t5001)) = (unsigned short)((unsigned short)(t1054));
        t1052 = (int)(t1052 + (int)2);
        t5001 = (int)(t5001 + (int)2);
    } while ((unsigned short)(t1054) != (unsigned short)0);
    return (int)(t1049);
}
