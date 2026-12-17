// 0x00bd8810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd8140/s00bd8140.cpp, src/game/SPGonzago/SPCity.cpp.
struct C_00b183f0 { bool FUN_00b183f0(unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b86650 { void FUN_00b86650(unsigned int, unsigned int); };
struct C_00b866f0 { void FUN_00b866f0(unsigned int, unsigned int); };
struct C_00b8d420 { void FUN_00b8d420(unsigned int); };

extern "C" bool __fastcall FUN_00bd8810(char* self, int edx_unused, int a4)
{
    int t1003;
    bool t1004;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    int t1030;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    t1003 = (int)((int)(self));
    t1004 = (bool)((C_00b183f0*)((int)(self)))->FUN_00b183f0((unsigned int)((int)(a4)));
    if ((unsigned char)(t1004) == (unsigned char)0) {
        return (bool)((unsigned char)(t1004));
    }
    t1009 = (int)FUN_00b3d350();
    t1012 = (int)(t1009);
    if (t1012 == (int)0) {
        return true;
    }
    t1013 = (int)(*(int*)((char*)(t1003) + 1376));
    t1014 = (int)(t1013 - (int)*(int*)((char*)(t1003) + 1372));
    t1021 = (int)(t1014 / (int)12);
    if (t1021 <= (int)0) {
        return true;
    }
    t1024 = (int)((int)0);
    t1025 = (int)(t1021);
    do {
        t1026 = (int)(*(int*)((char*)(t1003) + 1372));
        t1028 = (int)(t1026 + t1024);
        for (;;) {
            if (((int)(*(int*)((char*)(t1028) + 8))) == (int)0) {
                if (t1003 == (int)*(int*)((char*)(((int)(*(int*)((char*)(t1028) + 4)))) + 284)) {
                    t1030 = (int)(t1012);
                    ((C_00b8d420*)(t1030))->FUN_00b8d420((unsigned int)(((int)(*(int*)((char*)(t1028) + 4)))));
                    break;
                }
            }
            if (((int)(*(int*)((char*)(t1028) + 8))) == (int)1) {
                t1034 = (int)(*(int*)((char*)(t1028)));
                t1035 = (int)(t1012);
                ((C_00b86650*)(t1035))->FUN_00b86650((unsigned int)(t1003), (unsigned int)(t1034));
                break;
            }
            if (((int)(*(int*)((char*)(t1028) + 8))) == (int)2) {
                t1039 = (int)(*(int*)((char*)(t1028)));
                t1040 = (int)(t1012);
                ((C_00b866f0*)(t1040))->FUN_00b866f0((unsigned int)(t1003), (unsigned int)(t1039));
            }
            break;
        }
        t1024 = (int)(t1024 + (int)12);
        t1025 = (int)(t1025 - (int)1);
    } while (t1025 != (int)0);
    return true;
}
