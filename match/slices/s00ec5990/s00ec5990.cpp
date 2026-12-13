// 0x00ec5990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec51a0/s00ec51a0.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00ec4f70 { void FUN_00ec4f70(unsigned int, unsigned int); };
struct C_00ec5340 { bool FUN_00ec5340(unsigned int); };
struct C_00f2b690 { void FUN_00f2b690(unsigned int, unsigned int); };
struct C_00f2b790 { void FUN_00f2b790(); };

extern "C" bool __fastcall FUN_00ec5990(char* self, int edx_unused, int a4, int a8, int a12)
{
    char* il2c_e0;
    int t1002;
    bool t1003;
    int t1011;
    int t1015;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1050;
    bool t1051;
    bool t1059;
    t1002 = (int)((int)(self));
    if (!(!((int)*(int*)((char*)(t1002) + 28) != (int)0 && (unsigned char)(a12) != (unsigned char)0))) {
        t1059 = false;
        return (bool)(t1059);
    }
    ((C_00ec4f70*)((int)(self)))->FUN_00ec4f70((unsigned int)((int)1), (unsigned int)((int)0));
    if ((int)(a4) != (int)0) {
        t1011 = (int)(*(int*)((char*)(t1002) + 24));
        if ((int)(a4) != t1011) {
            t1015 = (int)((int)(a4));
            ((il2c_vc0*)(t1015))->s0();
            *(int*)((char*)(t1002) + 24) = (int)((int)(a4));
            if (t1011 != (int)0) {
                t1021 = (int)(t1011);
                ((il2c_vc1*)(t1021))->s1();
            }
        }
        il2c_e0 = (char*)(t1002) + 52;
        t1025 = (int)(*(int*)(il2c_e0 + 4));
        t1026 = (int)(*(int*)il2c_e0);
        t1027 = (int)(t1002 + (int)52);
        t1029 = (int)(*(int*)((char*)(t1027) + 4) - t1025);
        memcpy((void*)((unsigned int)(t1026)), (const void*)((unsigned int)(t1025)), (unsigned int)((unsigned int)(t1029)));
        t1033 = (int)(t1025 - t1026);
        t1034 = (int)((int)(a12));
        t1035 = (int)(t1033 >> (int)3);
        t1036 = (int)(-t1035);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        *(int*)((char*)(t1027) + 4) += t1039;
        t1040 = (int)((int)1536);
        if ((unsigned char)(t1034) != (unsigned char)0) {
            t1040 = (int)((int)512);
        }
        ((C_00f2b790*)(((int)(*(int*)((char*)(t1002) + 24)))))->FUN_00f2b790();
        ((C_00f2b690*)(((int)(*(int*)((char*)(t1002) + 24)))))->FUN_00f2b690((unsigned int)(t1027), (unsigned int)(t1040));
        *(unsigned char*)((char*)(t1002) + 48) = (unsigned char)(((unsigned char)((unsigned char)(a8))));
        t1050 = (int)(t1002);
        *(int*)((char*)(t1002) + 28) = (int)((int)1);
        *(int*)((char*)(t1002) + 44) = (int)((int)0);
        t1051 = (bool)((C_00ec5340*)(t1050))->FUN_00ec5340((unsigned int)(t1034));
        return (bool)((unsigned char)(t1051));
    }
    t1059 = false;
    return (bool)(t1059);
}
