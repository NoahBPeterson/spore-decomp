// 0x00e2c920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2b9d0/s00e2b9d0.cpp, src/game/SPGonzago/SPUIRolloverCivCity.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0148174c[];
extern "C" unsigned char g_0148175c[];
extern "C" unsigned char g_01481784[];
struct C_006b5060 { void FUN_006b5060(); };
struct C_00827fc0 { void FUN_00827fc0(unsigned int, unsigned int); };
struct C_008286d0 { void FUN_008286d0(); };
struct C_00c87bc0 { void FUN_00c87bc0(unsigned int); };

extern "C" int __fastcall FUN_00e2c920(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1010;
    int t1014;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1032;
    t1002 = (int)((int)(self));
    ((C_008286d0*)((int)(self)))->FUN_008286d0();
    t1006 = (int)(t1002 + (int)120);
    *(int*)((char*)(t1002)) = (int)((int)g_0148175c);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0148174c);
    ((C_006b5060*)(t1006))->FUN_006b5060();
    t1010 = (int)(t1002 + (int)140);
    ((C_006b5060*)(t1010))->FUN_006b5060();
    t1014 = (int)(t1002 + (int)160);
    ((C_006b5060*)(t1014))->FUN_006b5060();
    t1018 = (int)(t1002 + (int)180);
    ((C_006b5060*)(t1018))->FUN_006b5060();
    t1022 = (int)((int)0);
    *(int*)((char*)(t1002) + 200) = (int)(t1022);
    *(int*)((char*)(t1002) + 204) = (int)(t1022);
    *(int*)((char*)(t1002) + 208) = (int)(t1022);
    *(volatile int*)((char*)(t1002) + 228) = (int)(t1022);
    _ReadWriteBarrier();
    t1023 = (int)(t1002 + (int)224);
    *(int*)((char*)(t1023) + 8) = (int)(t1022);
    *(int*)((char*)(t1023) + 12) = (int)(t1022);
    *(int*)((char*)(t1002) + 232) = (int)(t1022);
    *(unsigned char*)((char*)(t1002) + 236) = (unsigned char)((unsigned char)(t1022));
    *(int*)((char*)(t1002) + 240) = (int)(t1022);
    *(int*)((char*)(t1023)) = (int)(t1023);
    *(int*)((char*)(t1002) + 228) = (int)(t1023);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 248) = (int)(t1022);
    t1024 = (int)(t1002);
    ((C_00827fc0*)(t1024))->FUN_00827fc0((unsigned int)((int)g_01481784), (unsigned int)((int)1078345984));
    t1028 = (int)(t1002);
    ((C_00c87bc0*)(t1028))->FUN_00c87bc0((unsigned int)((int)80840504));
    t1032 = (int)(t1002);
    return (int)(t1032);
}
