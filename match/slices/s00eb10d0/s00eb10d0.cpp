// 0x00eb10d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eb0ea0/s00eb0ea0.cpp, src/game/SPGonzago/SPAudioPlayerCityMusic.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00eb0390 { void FUN_00eb0390(unsigned int); };
struct C_00eb0df0 { void FUN_00eb0df0(unsigned int); };

extern "C" void __fastcall FUN_00eb10d0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 220));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 216));
    t1006 = (int)(t1003 + (int)216);
    t1013 = (int)(((int)(t1005 / (int)108)) + (int)(-1));
    if ((unsigned int)(t1013) < (unsigned int)1) {
        t1014 = (int)(t1006);
        ((C_00eb0df0*)(t1014))->FUN_00eb0df0((unsigned int)((int)1));
    }
    t1018 = (int)(*(int*)((char*)(t1006)));
    *(int*)((char*)(t1006) + 20) = (int)(t1018);
    *(int*)((char*)(t1006) + 24) = (int)(t1018);
    *(int*)((char*)(t1006) + 28) = (int)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1006) + 24) += (int)108;
    t1019 = (int)(*(volatile int*)((char*)(t1006) + 24));
    t1020 = (int)(*(int*)((char*)(t1006) + 4));
    if (t1019 == t1020) {
        t1021 = (int)(*(volatile int*)((char*)(t1006)));
        *(int*)((char*)(t1006) + 24) = (int)(t1021);
    }
    t1022 = (int)(*(volatile int*)((char*)(t1006) + 20));
    if ((int)*(int*)((char*)(t1006) + 24) == t1022) {
        t1023 = (int)(t1022 + (int)108);
        *(int*)((char*)(t1006) + 20) = (int)(t1023);
        if (t1023 == t1020) {
            t1024 = (int)(*(volatile int*)((char*)(t1006)));
            *(int*)((char*)(t1006) + 20) = (int)(t1024);
        }
    } else {
        *(int*)((char*)(t1006) + 28) += (int)1;
    }
    t1025 = (int)(*(int*)((char*)(t1006) + 24));
    if (t1025 == (int)*(int*)((char*)(t1006))) {
        _ReadWriteBarrier();
        t1025 = (int)(t1020);
    }
    t1026 = (int)(t1025 + (int)(-108));
    t1027 = (int)(t1003);
    ((C_00eb0390*)(t1027))->FUN_00eb0390((unsigned int)(t1026));
    t1031 = (int)(*(int*)((char*)(t1006) + 20));
    *(int*)((char*)(t1003) + 248) = (int)(t1006);
    *(int*)((char*)(t1003) + 252) = (int)(t1031);
    return;
}
