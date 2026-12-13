// 0x008181e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00817cb0/s00817cb0.cpp, src/game/Spui/SPUIPieMenu.cpp.
struct C_00817fa0 { int FUN_00817fa0(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_008181e0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1011;
    int t1010;
    int t1015;
    int t1016;
    int t1018;
    int t1025;
    int t1030;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 12))->d4());
    t1011 = (int)(t1002 / (int)76);
    t1010 = (int)((int)0);
    if (t1011 != (int)0) {
        t1015 = (int)(*(int*)((char*)((int)(self)) + 12));
        do {
            t1016 = (int)(*(int*)((char*)(t1015) + 4));
            if (t1016 != (int)(-1) && t1016 == (int)(a4)) {
                t1030 = (int)(t1015);
                t1011 = (int)((C_00817fa0*)(t1030))->FUN_00817fa0((unsigned int)((int)(a8)));
                return;
            }
            t1018 = (int)(((il2c_vr*)((char*)((int)(self)) + 12))->d4());
            t1025 = (int)(t1018 / (int)76);
            t1010 = (int)(t1010 + (int)1);
            t1015 = (int)(t1015 + (int)76);
        } while ((unsigned int)(t1010) < (unsigned int)(t1025));
        return;
    }
    return;
}
