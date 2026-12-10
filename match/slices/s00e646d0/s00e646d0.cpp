// 0x00e646d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e63ac0/s00e63ac0.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct C_00743b50 { void FUN_00743b50(); };

extern "C" int __fastcall FUN_00e646d0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1017;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1037;
    char* __restrict rp_self = (char*)(self);
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    t1005 = (int)(t1003 + (int)28);
    *(int*)(rp_self) = (int)(t1004);
    ((C_00743b50*)(t1005))->FUN_00743b50();
    t1009 = (int)(t1003 + (int)56);
    ((C_00743b50*)(t1009))->FUN_00743b50();
    t1013 = (int)(t1003 + (int)84);
    ((C_00743b50*)(t1013))->FUN_00743b50();
    t1017 = (int)(t1003 + (int)116);
    memset((void*)(t1017), (int)((int)0), (unsigned int)((int)16));
    t1019 = (int)(t1003 + (int)140);
    *(int*)((char*)(t1017)) = (int)(t1017);
    *(int*)(rp_self + 120) = (int)(t1017);
    *(int*)(rp_self + 124) = (int)(t1004);
    *(unsigned char*)(rp_self + 128) = (unsigned char)((unsigned char)(t1004));
    *(int*)(rp_self + 132) = (int)(t1004);
    ((C_00743b50*)(t1019))->FUN_00743b50();
    t1023 = (int)(t1003 + (int)168);
    ((C_00743b50*)(t1023))->FUN_00743b50();
    t1027 = (int)(t1003 + (int)196);
    ((C_00743b50*)(t1027))->FUN_00743b50();
    t1031 = (int)(t1003 + (int)248);
    *(int*)(rp_self + 240) = (int)(t1031);
    *(int*)(rp_self + 228) = (int)(t1031);
    *(int*)(rp_self + 224) = (int)(t1031);
    _ReadWriteBarrier();
    t1032 = (int)(t1031 + (int)16384);
    *(int*)(rp_self + 232) = (int)(t1032);
    _ReadWriteBarrier();
    t1033 = (int)(t1003 + (int)16704);
    *(int*)(rp_self + 16696) = (int)(t1033);
    *(int*)(rp_self + 16684) = (int)(t1033);
    *(int*)(rp_self + 16680) = (int)(t1033);
    _ReadWriteBarrier();
    t1034 = (int)(t1033 + (int)4096);
    *(int*)(rp_self + 16688) = (int)(t1034);
    *(int*)(rp_self + 20836) = (int)(t1004);
    _ReadWriteBarrier();
    t1035 = (int)(t1003 + (int)20852);
    memset((void*)(t1035), (int)((int)0), (unsigned int)((int)16));
    *(int*)(rp_self + 20856) = (int)(t1035);
    *(int*)(rp_self + 20860) = (int)(t1004);
    *(unsigned char*)(rp_self + 20864) = (unsigned char)((unsigned char)(t1004));
    *(int*)(rp_self + 20868) = (int)(t1004);
    *(int*)((char*)(t1035)) = (int)(t1035);
    *(int*)(rp_self + 20880) = (int)(t1004);
    *(int*)(rp_self + 20892) = (int)(t1004);
    *(int*)(rp_self + 20896) = (int)(t1004);
    *(int*)(rp_self + 20900) = (int)(t1004);
    t1037 = (int)(t1003);
    return (int)(t1037);
}
