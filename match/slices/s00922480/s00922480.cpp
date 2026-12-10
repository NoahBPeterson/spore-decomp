// 0x00922480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009215c0/s009215c0.cpp.
extern "C" unsigned char g_0143dc64[];
struct C_00922050 { void FUN_00922050(unsigned int); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };

extern "C" int __fastcall FUN_00922480(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1010;
    int t1014;
    int t1020;
    int t1022;
    int t1023;
    int t1027;
    int t1031;
    int t1035;
    int t1041;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)16);
    t1006 = (int)(t1005);
    ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_0143dc64));
    if ((int)*(int*)((char*)(t1003) + 12) != (int)0) {
        *(int*)((char*)(t1003) + 12) = (int)((int)0);
    } else {
        *(int*)((char*)(t1003) + 8) -= (int)1;
        t1022 = (int)(*(volatile int*)((char*)(t1003) + 8));
        if (t1022 > (int)0) {
            t1023 = (int)(t1005);
            ((C_00922270*)(t1023))->FUN_00922270();
            t1027 = (int)(t1022);
            return (int)(t1027);
        }
    }
    if ((int)*(int*)((char*)(t1003) + 4) > (int)0) {
        t1010 = (int)(t1003 + (int)160);
        ((C_00922050*)(t1010))->FUN_00922050((unsigned int)((int)0));
        t1014 = (int)(t1005);
        ((C_00922270*)(t1014))->FUN_00922270();
        t1020 = (int)((int)0);
        return (int)(t1020);
    }
    if ((int)*(int*)((char*)(t1003)) > (int)0) {
        t1031 = (int)(t1003 + (int)64);
        ((C_00922050*)(t1031))->FUN_00922050((unsigned int)((int)1));
    }
    t1035 = (int)(t1005);
    ((C_00922270*)(t1035))->FUN_00922270();
    t1041 = (int)((int)0);
    return (int)(t1041);
}
