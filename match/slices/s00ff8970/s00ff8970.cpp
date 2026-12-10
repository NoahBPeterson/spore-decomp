// 0x00ff8970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff8460/s00ff8460.cpp, src/game/SPGonzago/SPSimulatorPlanet.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01494fdc[];
extern "C" unsigned char g_01495000[];
extern "C" unsigned char g_015b60e0[];
extern "C" unsigned char g_015b60e4[];
extern "C" unsigned char g_015b60e8[];
struct C_007cf5d0 { void FUN_007cf5d0(); };
struct C_00b5b6c0 { void FUN_00b5b6c0(); };
struct C_00b63890 { void FUN_00b63890(); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00ff54e0 { int FUN_00ff54e0(); };
struct C_00ff8460 { void FUN_00ff8460(); };

extern "C" int __fastcall FUN_00ff8970(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1010;
    float t1014;
    float t1015;
    float t1016;
    int t1017;
    int t1021;
    int t1023;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1044;
    int t1049;
    t1005 = (int)((int)(self));
    ((C_00b5b6c0*)((int)(self)))->FUN_00b5b6c0();
    t1009 = (int)((int)0);
    *(int*)((char*)(t1005)) = (int)((int)g_01495000);
    *(int*)((char*)(t1005) + 8) = (int)((int)g_01494fdc);
    *(int*)((char*)(t1005) + 16) = (int)((int)1);
    *(unsigned char*)((char*)(t1005) + 20) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1005) + 24) = (int)(t1009);
    *(int*)((char*)(t1005) + 28) = (int)(t1009);
    *(int*)((char*)(t1005) + 32) = (int)(t1009);
    *(int*)((char*)(t1005) + 40) = (int)(t1009);
    *(int*)((char*)(t1005) + 44) = (int)(t1009);
    _ReadWriteBarrier();
    t1010 = (int)(t1005 + (int)52);
    *(int*)((char*)(t1005) + 48) = (int)(t1009);
    ((C_00ff8460*)(t1010))->FUN_00ff8460();
    *(unsigned char*)((char*)(t1005) + 344) = (unsigned char)((unsigned char)(t1009));
    t1014 = (float)((float)(*(float*)g_015b60e0));
    *(float*)((char*)(t1005) + 348) = (float)(t1014);
    t1015 = (float)((float)(*(float*)g_015b60e4));
    *(float*)((char*)(t1005) + 352) = (float)(t1015);
    t1016 = (float)((float)(*(float*)g_015b60e8));
    t1017 = (int)(t1005 + (int)368);
    *(float*)((char*)(t1005) + 356) = (float)(t1016);
    ((C_00b63890*)(t1017))->FUN_00b63890();
    *(int*)((char*)(t1005) + 412) = (int)(t1009);
    *(int*)((char*)(t1005) + 416) = (int)(t1009);
    *(int*)((char*)(t1005) + 420) = (int)(t1009);
    *(int*)((char*)(t1005) + 432) = (int)(t1009);
    *(unsigned char*)((char*)(t1005) + 436) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1005) + 440) = (int)(t1009);
    *(int*)((char*)(t1005) + 444) = (int)(t1009);
    _ReadWriteBarrier();
    t1021 = (int)(t1005 + (int)452);
    memset((void*)(t1021), (int)((int)0), (unsigned int)((int)16));
    *(int*)((char*)(t1021)) = (int)(t1021);
    *(int*)((char*)(t1005) + 456) = (int)(t1021);
    *(int*)((char*)(t1005) + 460) = (int)(t1009);
    *(unsigned char*)((char*)(t1005) + 464) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1005) + 468) = (int)(t1009);
    *(int*)((char*)(t1005) + 476) = (int)(t1009);
    _ReadWriteBarrier();
    t1023 = (int)(t1005 + (int)484);
    *(unsigned char*)((char*)(t1005) + 480) = (unsigned char)((unsigned char)(t1009));
    ((C_007cf5d0*)(t1023))->FUN_007cf5d0();
    t1027 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_013f09b4), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009));
    if (t1027 != t1009) {
        t1030 = (int)(t1027);
        t1031 = (int)((C_00ff54e0*)(t1030))->FUN_00ff54e0();
        t1034 = (int)(t1031);
    } else {
        t1034 = (int)((int)0);
    }
    t1035 = (int)(*(int*)((char*)(t1005) + 40));
    if (t1034 != t1035) {
        if (t1034 != t1009) {
            t1038 = (int)(t1034);
            ((il2c_vc0*)(t1038))->s1();
        }
        *(int*)((char*)(t1005) + 40) = (int)(t1034);
        if (t1035 != t1009) {
            t1044 = (int)(t1035);
            ((il2c_vc1*)(t1044))->s2();
        }
    }
    t1049 = (int)(t1005);
    return (int)(t1049);
}
