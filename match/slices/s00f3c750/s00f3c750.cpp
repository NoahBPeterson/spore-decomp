// 0x00f3c750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_00efc520(...);
struct C_00f3b3b0 { int FUN_00f3b3b0(unsigned int, unsigned int); };
struct C_00f3be60 { int FUN_00f3be60(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00f3c750(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1015;
    int t1023;
    int t1022;
    int t1024;
    int t1027;
    int t1028;
    int t1032;
    int t1039;
    bool t1043;
    bool t1048;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00efc520();
    t1009 = (int)(t1005);
    t1010 = (int)((C_00f3be60*)(t1009))->FUN_00f3be60((unsigned int)(t1006));
    t1013 = (int)(t1010);
    t1015 = (int)(((il2c_vr*)((char*)(t1013) + 132))->d4());
    t1023 = (int)(t1015 / (int)392);
    t1022 = (int)((int)0);
    if (t1023 != (int)0) {
        t1024 = (int)(*(int*)((char*)(t1013) + 132));
        do {
            if ((int)(a4) != t1024 && (((int)(a8) == (int)(-1) || t1022 != (int)(a8)) && (t1027 = (int)(t1005), t1028 = (int)((C_00f3b3b0*)(t1027))->FUN_00f3b3b0((unsigned int)((int)(a4)), (unsigned int)(t1024)), (unsigned char)(t1028) != (unsigned char)0))) {
                t1048 = true;
                return (bool)(t1048);
            }
            t1032 = (int)(((il2c_vr*)((char*)(t1013) + 132))->d4());
            t1039 = (int)(t1032 / (int)392);
            t1022 = (int)(t1022 + (int)1);
            t1024 = (int)(t1024 + (int)392);
        } while ((unsigned int)(t1022) < (unsigned int)(t1039));
    }
    t1043 = false;
    return (bool)(t1043);
}
