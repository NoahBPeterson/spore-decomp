// 0x00ed2e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ed2600/s00ed2600.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1(int, int);
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0140b5a0[];
extern "C" unsigned char g_01489cbc[];
extern "C" unsigned char g_01489cc0[];
extern "C" unsigned char g_01489cc8[];
extern "C" unsigned char g_015ac074[];
extern "C" unsigned char g_015ac078[];
extern "C" int __cdecl FUN_00920090(...);

extern "C" int __fastcall FUN_00ed2e40(char* self, int edx_unused)
{
    int t1001;
    int t1004;
    int t1005;
    int t1007;
    int t1011;
    int t1016;
    int t1020;
    int t1025;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 4) = (int)(t1001);
    *(volatile int*)((char*)(t1004) + 8) = (int)((int)g_013eb394);
    *(volatile int*)((char*)(t1004) + 12) = (int)((int)g_0140b5a0);
    *(int*)((char*)(t1004)) = (int)((int)g_01489cc8);
    *(int*)((char*)(t1004) + 8) = (int)((int)g_01489cc0);
    *(int*)((char*)(t1004) + 12) = (int)((int)g_01489cbc);
    *(int*)((char*)(t1004) + 16) = (int)(t1001);
    *(int*)((char*)(t1004) + 20) = (int)(t1001);
    *(int*)((char*)(t1004) + 24) = (int)(t1001);
    *(int*)((char*)(t1004) + 28) = (int)(t1001);
    *(int*)((char*)(t1004) + 32) = (int)(t1001);
    *(int*)((char*)(t1004) + 36) = (int)(t1001);
    *(int*)((char*)(t1004) + 40) = (int)(t1001);
    *(int*)((char*)(t1004) + 44) = (int)(t1001);
    *(int*)((char*)(t1004) + 48) = (int)(t1001);
    *(int*)((char*)(t1004) + 52) = (int)(t1001);
    *(int*)((char*)(t1004) + 56) = (int)(t1001);
    *(int*)((char*)(t1004) + 60) = (int)(t1001);
    *(int*)((char*)(t1004) + 64) = (int)(t1001);
    *(int*)((char*)(t1004) + 68) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 72) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 76) = (int)(t1001);
    *(int*)((char*)(t1004) + 80) = (int)(t1001);
    *(int*)((char*)(t1004) + 88) = (int)(t1001);
    *(int*)((char*)(t1004) + 92) = (int)(t1001);
    *(int*)((char*)(t1004) + 96) = (int)(t1001);
    *(int*)((char*)(t1004) + 100) = (int)(t1001);
    *(int*)((char*)(t1004) + 112) = (int)(t1001);
    *(int*)((char*)(t1004) + 116) = (int)(t1001);
    *(int*)((char*)(t1004) + 120) = (int)(t1001);
    _ReadWriteBarrier();
    t1005 = (int)(t1004 + (int)136);
    memset((void*)(t1005), (int)((int)0), (unsigned int)((int)16));
    *(int*)((char*)(t1005)) = (int)(t1005);
    *(int*)((char*)(t1004) + 140) = (int)(t1005);
    *(int*)((char*)(t1004) + 144) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 148) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 152) = (int)(t1001);
    t1007 = (int)FUN_00920090();
    t1011 = (int)(t1007);
    ((il2c_vc0*)(t1011))->s1((int)((int)g_015ac078), (int)(t1001));
    t1016 = (int)FUN_00920090();
    t1020 = (int)(t1016);
    ((il2c_vc1*)(t1020))->s1((int)((int)g_015ac074), (int)(t1001));
    t1025 = (int)(t1004);
    return (int)(t1025);
}
