// 0x00704060: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00703700/s00703700.cpp, src/game/SPEngine/SPGraphicsHierGrid.cpp.
struct il2c_fv3 { float x, y, z; __forceinline il2c_fv3(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
struct C_007035a0 { void FUN_007035a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00703620(...);
struct C_007075e0 { void FUN_007075e0(unsigned int); };
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00704060 {
    __forceinline void f() {
        int t1012;
        int t1013;
        int t1015;
        int t1023;
        int t1030;
        int t1031;
        int t1032;
        int t1033;
        int t1034;
        int t1035;
        t1012 = (int)(*(int*)((char*)this));
        t1013 = (int)(*(int*)((char*)this + 4));
        t1015 = (int)FUN_00703620((unsigned int)(t1013), (unsigned int)(t1013), (unsigned int)(t1012));
        ((C_007035a0*)((int)this))->FUN_007035a0((unsigned int)(t1015), (unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        t1023 = (int)(t1013 - t1012);
        t1030 = (int)(t1023 / (int)(-68));
        t1031 = (int)(t1030);
        t1032 = (int)(t1031 * (int)16);
        t1033 = (int)(t1032 + t1030);
        t1034 = (int)(t1033 + t1033);
        t1035 = (int)(t1034 + t1034);
        *(int*)((char*)((int)this) + 4) += t1035;
    }
};

extern "C" bool __fastcall FUN_00704060(char* self, int edx_unused)
{
    float t1001;
    int t1006;
    int t1011;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1048;
    int v_l16;
    int t1049;
    int t1054;
    bool t1058;
    t1001 = (float)0;
    t1006 = (int)((int)(self));
    *(il2c_fv3*)((char*)(t1006)) = il2c_fv3(t1001, t1001, t1001);
    t1011 = (int)((int)(-1));
    *(float*)((char*)(t1006) + 12) = t1001;
    *(float*)((char*)(t1006) + 16) = t1001;
    *(int*)((char*)(t1006) + 28) = (int)(t1011);
    *(int*)((char*)(t1006) + 24) = (int)(t1011);
    ((il2c_m1_00704060*)((int)(t1006 + (int)36)))->f();
    t1036 = (int)(*(int*)((char*)(t1006) + 56));
    t1037 = (int)(t1006 + (int)56);
    if (t1036 != t1037) {
        do {
            t1038 = (int)(t1036);
            t1036 = (int)(*(int*)((char*)(t1036)));
            FUN_00f47380((unsigned int)(t1038));
        } while (t1036 != t1037);
    }
    t1042 = (int)(t1006 + (int)76);
    *(int*)((char*)(t1037)) = (int)(t1037);
    *(int*)((char*)(t1037) + 4) = (int)(t1037);
    t1043 = (int)(*(int*)((char*)(t1042) + 4));
    t1044 = (int)(*(int*)((char*)(t1042)));
    ((C_009e0480*)(t1042))->FUN_009e0480((unsigned int)(t1044), (unsigned int)(t1043));
    t1048 = (int)(v_l16);
    t1049 = (int)(t1006 + (int)96);
    ((C_007075e0*)(t1049))->FUN_007075e0((unsigned int)(t1048));
    t1054 = (int)((int)1073741823);
    *(int*)((char*)(t1049) + 24) = (int)(t1054);
    *(int*)((char*)(t1049) + 28) = (int)(t1054);
    *(int*)((char*)(t1006) + 32) = (int)((int)0);
    t1058 = true;
    return (bool)(t1058);
}
