// 0x00818250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00817cb0/s00817cb0.cpp, src/game/Spui/SPUIPieMenu.cpp.
struct C_00817ee0 { void FUN_00817ee0(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00818250(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1012;
    int t1011;
    int t1014;
    int t1017;
    int t1024;
    bool t1027;
    int t1030;
    bool t1036;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 12))->d4());
    t1012 = (int)(t1002 / (int)76);
    t1011 = (int)((int)0);
    if (t1012 != (int)0) {
        t1014 = (int)(*(int*)((char*)((int)(self)) + 12));
        do {
            if ((int)*(int*)((char*)(t1014) + 4) != (int)(a4)) {
                t1017 = (int)(((il2c_vr*)((char*)((int)(self)) + 12))->d4());
                t1024 = (int)(t1017 / (int)76);
                t1011 = (int)(t1011 + (int)1);
                t1014 = (int)(t1014 + (int)76);
            } else {
                *(unsigned char*)((char*)((int)(self)) + 92) = (unsigned char)((int)1);
                t1030 = (int)(t1014);
                ((C_00817ee0*)(t1030))->FUN_00817ee0((unsigned int)((int)(a8)));
                t1036 = true;
                return (bool)(t1036);
            }
        } while ((unsigned int)(t1011) < (unsigned int)(t1024));
    }
    t1027 = false;
    return (bool)(t1027);
}
