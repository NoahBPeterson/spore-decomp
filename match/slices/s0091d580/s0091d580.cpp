// 0x0091d580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091c640/s0091c640.cpp, src/game/UTFSpore_Win32/MapFile.cpp.
struct C_0091ccf0 { void FUN_0091ccf0(); };
extern "C" int __cdecl FUN_009215c0(...);
struct C_00943570 { void FUN_00943570(unsigned int); };

extern "C" int __fastcall FUN_0091d580(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1054;
    unsigned char t1010;
    unsigned char t3;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1025;
    unsigned char t12;
    unsigned __int64 t15;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1046;
    int t1048;
    int t1052;
    int t1058;
    int t1062;
    t1005 = (int)((int)(self));
    t1054 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 4) == (unsigned char)0) {
        ((C_0091ccf0*)((int)(self)))->FUN_0091ccf0();
    }
    t1010 = (unsigned char)((unsigned char)(a4));
    t3 = (unsigned char)(t1010 & (unsigned char)1);
    if (t3 != (unsigned char)0) {
        t1012 = (int)(*(int*)((char*)(t1005) + 84));
        t1013 = (int)(t1005 + (int)76);
        while (t1012 != (int)0) {
            if ((unsigned int)((int)(a8)) < (unsigned int)*(int*)((char*)(t1012) + 16)) {
                t1013 = (int)(t1012);
                t1012 = (int)(*(int*)((char*)(t1012) + 4));
            } else {
                t1012 = (int)(*(int*)((char*)(t1012)));
            }
        }
        if (t1013 != (int)*(int*)((char*)(t1005) + 80)) {
            t1017 = (int)FUN_009215c0((unsigned int)(t1013));
            t1017 = (int)(t1017 + (int)20);
            t1018 = (int)(*(int*)((char*)(t1017)));
            t1019 = (int)(*(int*)((char*)(t1018)));
            ((C_00943570*)((int)(a12)))->FUN_00943570((unsigned int)(t1019));
            t1025 = (int)(*(int*)((char*)(t1017) + 4));
            t1054 = (int)((int)1);
            *(int*)((char*)((int)(a16))) = (int)(t1025);
        }
    }
    t12 = (unsigned char)(t1010 & (unsigned char)2);
    if (t12 != (unsigned char)0) {
        t15 = (unsigned __int64)((unsigned int)(a8));
        if ((unsigned __int64)((__int64)(t15)) >= (unsigned __int64)*(__int64*)((char*)(t1005) + 24)) {
            t1028 = (int)(*(int*)((char*)(t1005) + 44));
            t1029 = (int)(t1005 + (int)36);
            while (t1028 != (int)0) {
                if ((unsigned int)((int)(a8)) < (unsigned int)*(int*)((char*)(t1028) + 16)) {
                    t1029 = (int)(t1028);
                    t1028 = (int)(*(int*)((char*)(t1028) + 4));
                } else {
                    t1028 = (int)(*(int*)((char*)(t1028)));
                }
            }
            if (t1029 != (int)*(int*)((char*)(t1005) + 40)) {
                t1033 = (int)FUN_009215c0((unsigned int)(t1029));
                t1034 = (int)(*(int*)((char*)(t1005) + 120));
                t1033 = (int)(t1033 + (int)20);
                if (t1034 != ((int)(*(int*)((char*)(t1005) + 124)))) {
                    t1037 = (int)(*(int*)((char*)(t1033)));
                    do {
                        if (!((int)*(int*)((char*)(t1034)) == t1037 && (t1038 = (int)(*(int*)((char*)(t1033) + 4)), t1039 = (int)(t1038 - (int)*(int*)((char*)(t1034) + 4)), (unsigned int)(t1039) < (unsigned int)*(int*)((char*)(t1034) + 8)))) {
                            t1034 = (int)(t1034 + (int)12);
                        } else {
                            t1046 = (int)(*(int*)((char*)(t1033) + 8));
                            t1048 = (int)((int)(a12) + (int)276);
                            ((C_00943570*)(t1048))->FUN_00943570((unsigned int)(t1046));
                            t1052 = (int)(*(int*)((char*)(t1033) + 24));
                            *(int*)((char*)((int)(a16)) + 4) = (int)(t1052);
                            t1058 = (int)(t1054 | (int)2);
                            return (int)(t1058);
                        }
                    } while (t1034 != ((int)(*(int*)((char*)(t1005) + 124))));
                }
                return (int)(t1054);
            }
            t1062 = (int)(t1054);
            return (int)(t1062);
        }
        t1062 = (int)(t1054);
        return (int)(t1062);
    }
    t1062 = (int)(t1054);
    return (int)(t1062);
}
