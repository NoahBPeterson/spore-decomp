// 0x008de940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008de020/s008de020.cpp, src/game/UTFSpore_Win32/Manager.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_01436ab8[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { int FUN_00922270(); };
struct C_00926650 { int FUN_00926650(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_008de940(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1038;
    int t1039;
    int t1040;
    int t1042;
    int il2c_f1;
    int il2c_f2;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1008 = (int)((int)(self));
    t1009 = (int)((int)(a4) + (int)4);
    (((il2c_gm0*)(t1009))->*(*(il2c_gp0*)&(*(int*)((char*)(t1003)))))();
    t1013 = (int)(t1008 + (int)84);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)(t1013) + 16) != (int)0) {
            il2c_f1 = 1;
            break;
        }
        t1014 = (int)(t1013);
        t1015 = (int)((C_00926650*)(t1014))->FUN_00926650((unsigned int)((int)0), (unsigned int)((int)0));
    } while ((unsigned char)(t1015) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1018 = (int)(*(volatile int*)((char*)(t1013) + 16));
        t1038 = (int)(*(int*)((char*)(t1018)));
        *(int*)((char*)(t1013) + 16) = (int)(t1038);
        t1039 = (int)((int)0);
        t1040 = (int)(t1018);
        _InterlockedExchange((long volatile*)(t1040), (long)(t1039));
        t1042 = (int)((int)0);
        *(int*)((char*)(t1018) + 4) = (int)(t1042);
        *(int*)((char*)(t1018) + 8) = (int)(t1042);
    } else {
        t1018 = (int)((int)0);
    }
    *(int*)((char*)(t1018) + 4) = (int)((int)(a4));
    t1020 = (int)(t1008 + (int)16);
    t1021 = (int)(t1020);
    *(int*)((char*)(t1018) + 8) = (int)((int)(a8));
    ((C_009221b0*)(t1021))->FUN_009221b0((unsigned int)((int)g_01436ab8));
    t1026 = (int)(t1008);
    t1025 = (int)(*(int*)((char*)(t1008)));
    il2c_f2 = 0;
    if (t1025 != (int)0) {
        do {
            if ((int)*(int*)((char*)(t1025) + 8) < (int)(a8)) {
                il2c_f2 = 1;
                break;
            }
            t1026 = (int)(t1025);
            t1025 = (int)(*(int*)((char*)(t1025)));
        } while (t1025 != (int)0);
    }
    if (il2c_f2 == 0) {
        t1025 = (int)((int)0);
    }
    t1027 = (int)(t1018);
    _InterlockedExchange((long volatile*)(t1027), (long)(t1025));
    _InterlockedExchange((long volatile*)(t1026), (long)(t1018));
    t1030 = (int)(t1020);
    ((C_00922270*)(t1030))->FUN_00922270();
    return;
}
