// 0x00889610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008894a0/s008894a0.cpp, src/game/UTFSpore_Win32/Manager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

struct C_008885b0 { void FUN_008885b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00888800(...);
extern "C" void __cdecl FUN_00888860(...);
struct C_008888b0 { void FUN_008888b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00888a10(...);

struct il2c_m1_00889610 {
    __forceinline void f() {
        int t1079;
        int t1091;
        int t1092;
        int t1094;
        t1079 = (int)(*(int*)((char*)this));
        if (t1079 != (int)0) {
            t1091 = (int)(((int)(((int)(*(int*)((char*)this + 8))) - t1079)) / (int)20);
            t1092 = (int)(t1091 + ((int)(t1091 * (int)4)));
            t1094 = (int)(t1092 + t1092);
            ((il2c_vc1*)(((int)(*(int*)((char*)this + 12)))))->s3((int)(t1079), (int)(((int)(t1094 + t1094))));
        }
    }
};

extern "C" void __fastcall FUN_00889610(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1016;
    int t1037;
    int t1101;
    int t1100;
    int t1052;
    int t1057;
    int t1071;
    int t1072;
    int t1099;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)20);
            }
        }
        if (t1004 != ((int)((int)0))) {
            *(int*)((char*)(t1004)) = (int)(((int)((int)0)));
            *(int*)((char*)(t1004) + 4) = (int)(((int)((int)0)));
            *(int*)((char*)(t1004) + 8) = (int)(((int)((int)0)));
            char* il2c_s1 = (char*)(t1004) - 20;
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            _ReadWriteBarrier();
            ((C_008885b0*)(t1004))->FUN_008885b0((unsigned int)(((int)(*(int*)((char*)(t1004) - 20)))), (unsigned int)(((int)(*(int*)((char*)(t1004) - 16)))));
        }
        t1016 = (int)(*(int*)((char*)(t1003) + 4));
        FUN_00888a10((unsigned int)((int)(a4)), (unsigned int)(((int)(t1016 + (int)(-20)))), (unsigned int)(t1016));
        if (pa8 != (int)(a4)) {
            ((C_008888b0*)(((int)((int)(a4)))))->FUN_008888b0((unsigned int)(((int)(*(int*)((char*)(pa8))))), (unsigned int)(((int)(*(int*)((char*)(pa8) + 4)))));
        }
        *(int*)((char*)(t1003) + 4) += (int)20;
        return;
    }
    t1037 = (int)(((int)(t1004 - (int)*(int*)((char*)(t1003)))) / (int)20);
    if (t1037 != (int)0) {
        t1101 = (int)(t1037 + t1037);
    } else {
        t1101 = (int)((int)1);
    }
    if (t1101 != (int)0) {
        t1100 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 12)))))->s2((int)(((int)(((int)(t1101 + ((int)(t1101 * (int)4)))) * (int)4))), (int)((int)0), (int)(((int)(*(int*)((char*)(t1003) + 16)))));
    } else {
        t1100 = (int)((int)0);
    }
    t1052 = (int)(*(int*)((char*)(t1003)));
    t1057 = (int)(((int)FUN_00888800((unsigned int)(t1052), (unsigned int)((int)(a4)), (unsigned int)(t1100))));
    FUN_00888860((unsigned int)(t1052), (unsigned int)((int)(a4)), (unsigned int)(t1100));
    if (t1057 != ((int)((int)0))) {
        *(int*)((char*)(t1057)) = (int)(((int)((int)0)));
        *(int*)((char*)(t1057) + 4) = (int)(((int)((int)0)));
        *(int*)((char*)(t1057) + 8) = (int)(((int)((int)0)));
        *(int*)((char*)(t1057) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
        *(int*)((char*)(t1057) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
        ((C_008885b0*)(((int)(t1057))))->FUN_008885b0((unsigned int)(((int)(*(int*)((char*)(a8))))), (unsigned int)(((int)(*(int*)((char*)(a8) + 4)))));
    }
    t1072 = (int)(t1057 + (int)20);
    t1071 = (int)(*(int*)((char*)(t1003) + 4));
    t1099 = (int)FUN_00888800((unsigned int)((int)(a4)), (unsigned int)(t1071), (unsigned int)(t1072));
    FUN_00888860((unsigned int)((int)(a4)), (unsigned int)(t1071), (unsigned int)(t1072));
    ((il2c_m1_00889610*)(t1003))->f();
    *(int*)((char*)(t1003) + 4) = (int)(t1099);
    *(int*)((char*)(t1003)) = (int)(t1100);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1100 + ((int)(((int)(t1101 + ((int)(t1101 * (int)4)))) * (int)4)))));
    return;
}
