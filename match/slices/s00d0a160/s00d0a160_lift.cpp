// 0x00d0a160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d0a160/s00d0a160.cpp, src/game/SPGonzago/SPCommunityEditor.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};

extern "C" unsigned char g_013ec468[];

extern "C" bool __fastcall FUN_00d0a160(char* self, int edx_unused)
{
    int t1008;
    int t1009;
    int t1014;
    int t1017;
    bool t1025;
    if (*(int*)((char*)(int)self + 192) == 0) {
        t1014 = (int)wcscmp((const wchar_t*)(((int)((il2c_vc0*)(((int)(((int)(*(int*)((char*)((int)(self)) + 64))) + (int)52))))->s1())), (const wchar_t*)(((int)((int)g_013ec468))));
        if (t1014 != (int)0 || (t1017 = (int)(*(int*)((char*)((int)(self)) + 164)), t1017 == (int)0)) {
            t1025 = true;
            *(unsigned char*)((char*)(int)self + 520) = (unsigned char)t1025;
            return t1025;
        }
        ((il2c_vc1*)t1017)->s7(1);
    }
    return (bool)false;
}
