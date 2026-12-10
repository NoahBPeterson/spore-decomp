// 0x010762e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010759c0/s010759c0.cpp, src/game/SPGonzago/SPUISpaceTrading.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0149c578[];
extern "C" unsigned char g_0149c580[];
extern "C" unsigned char g_0149c590[];
struct C_006b5060 { void FUN_006b5060(); };
struct C_00e36480 { void FUN_00e36480(); };

extern "C" int __fastcall FUN_010762e0(char* self, int edx_unused)
{
    int t1001;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1017;
    int t1021;
    int t1025;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    *(volatile int*)((char*)(t1004) + 4) = (int)((int)g_013ec458);
    *(int*)((char*)(t1004) + 8) = (int)(t1001);
    *(volatile int*)((char*)(t1004) + 12) = (int)((int)g_013eb394);
    *(int*)((char*)(t1004)) = (int)((int)g_0149c590);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_0149c580);
    *(int*)((char*)(t1004) + 12) = (int)((int)g_0149c578);
    *(int*)((char*)(t1004) + 16) = (int)(t1001);
    *(int*)((char*)(t1004) + 20) = (int)(t1001);
    *(int*)((char*)(t1004) + 24) = (int)(t1001);
    *(int*)((char*)(t1004) + 28) = (int)(t1001);
    *(int*)((char*)(t1004) + 32) = (int)(t1001);
    *(int*)((char*)(t1004) + 36) = (int)(t1001);
    *(int*)((char*)(t1004) + 40) = (int)(t1001);
    *(int*)((char*)(t1004) + 44) = (int)(t1001);
    *(int*)((char*)(t1004) + 48) = (int)(t1001);
    _ReadWriteBarrier();
    t1005 = (int)(t1004 + (int)80);
    *(int*)((char*)(t1004) + 60) = (int)(t1001);
    *(int*)((char*)(t1004) + 64) = (int)(t1001);
    *(int*)((char*)(t1004) + 68) = (int)(t1001);
    ((C_00e36480*)(t1005))->FUN_00e36480();
    t1009 = (int)(t1004 + (int)180);
    ((C_006b5060*)(t1009))->FUN_006b5060();
    t1013 = (int)(t1004 + (int)200);
    ((C_006b5060*)(t1013))->FUN_006b5060();
    t1017 = (int)(t1004 + (int)220);
    ((C_006b5060*)(t1017))->FUN_006b5060();
    t1021 = (int)(t1004 + (int)240);
    ((C_006b5060*)(t1021))->FUN_006b5060();
    *(int*)((char*)(t1004) + 260) = (int)(t1001);
    *(int*)((char*)(t1004) + 264) = (int)(t1001);
    *(int*)((char*)(t1004) + 268) = (int)(t1001);
    *(int*)((char*)(t1004) + 272) = (int)(t1001);
    *(int*)((char*)(t1004) + 276) = (int)(t1001);
    *(int*)((char*)(t1004) + 280) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 284) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 288) = (int)((int)(-1));
    t1025 = (int)(t1004);
    return (int)(t1025);
}

