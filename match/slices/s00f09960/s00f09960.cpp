// 0x00f09960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f08c20/s00f08c20.cpp, src/game/SPEditors/_at_00f00000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00ac8960(...);
extern "C" int __cdecl FUN_00ad7380(...);
extern "C" int __cdecl FUN_00ae6760(...);
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b67720(...);
extern "C" void __cdecl FUN_00f09910(...);
struct C_00f19e70 { void FUN_00f19e70(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00f09960(int a4, int a8, int a12, int a16)
{
    int nn1;
    int t1001;
    int t1003;
    int t1008;
    int t1070;
    int t1073;
    int t1074;
    int t1077;
    int t1078;
    int t1097;
    int t1100;
    int t1101;
    int t1104;
    int t1105;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    int t1127;
    t1001 = (int)((int)(a8));
    t1003 = (int)(((int)(*(int*)((char*)(t1001) + 36))) - (int)1);
    switch ((unsigned int)(t1003)) {
        int x8;
      case 1:
        t1008 = (int)((int)&a16);
        nn1 = (int)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 120))));
        ((C_00f19e70*)(nn1))->FUN_00f19e70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)(t1008));
        if ((unsigned char)(a16) != (unsigned char)0) {
            FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)123593825), (unsigned int)(((int)((int)(a12)))));
            _ReadWriteBarrier();
            return;
        }
        if ((unsigned char)(x8) == (unsigned char)0) {
            break;
        }
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)123682472), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 0:
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250669), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 2:
        if ((unsigned char)(a16) == (unsigned char)0) {
            break;
        }
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250657), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 3:
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250640), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 4:
        if ((unsigned char)(a16) == (unsigned char)0) {
            break;
        }
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250678), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 5:
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250665), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 6:
        t1070 = (int)FUN_00ac8960((unsigned int)((int)(a4)));
        t1073 = (int)(t1070);
        t1074 = (int)FUN_00ae6760((unsigned int)((int)(a4)));
        t1077 = (int)(t1074);
        t1078 = (int)FUN_00b67720((unsigned int)((int)(a4)));
        if ((unsigned char)(a16) == (unsigned char)0) {
            break;
        }
        if (t1073 == (int)0) {
            if (t1077 == (int)0) {
                if (t1078 == (int)0) {
                    break;
                }
            }
        }
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250649), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 7:
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250673), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 8:
        t1097 = (int)FUN_00ad7380((unsigned int)((int)(a4)));
        t1100 = (int)(t1097);
        t1101 = (int)FUN_00b3d300();
        t1104 = (int)(t1101);
        t1105 = (int)((C_00b1fdb0*)(t1104))->FUN_00b1fdb0();
        if (t1105 != (int)0) {
            t1108 = (int)(t1105 + (int)192);
        } else {
            t1108 = (int)((int)0);
        }
        if (t1100 != (int)0) {
            if (t1108 != (int)0) {
                t1109 = (int)(*(int*)((char*)(t1100) + 264));
                if (t1109 != (int)0) {
                    t1110 = (int)(t1109 + (int)192);
                } else {
                    t1110 = (int)((int)0);
                }
                if (t1110 == t1108) {
                    break;
                }
            }
        }
        t1111 = (int)(*(int*)((char*)((int)(a4)) + 28));
        if (t1111 == (int)*(int*)((char*)(t1001) + 40)) {
            FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250661), (unsigned int)(((int)((int)(a12)))));
            _ReadWriteBarrier();
            return;
        }
        if (t1111 != (int)*(int*)((char*)(t1001) + 44)) {
            break;
        }
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250662), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 9:
        t1127 = (int)(*(int*)((char*)((int)(a4)) + 28));
        if (t1127 == (int)*(int*)((char*)(t1001) + 40)) {
            FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250643), (unsigned int)(((int)((int)(a12)))));
            _ReadWriteBarrier();
            return;
        }
        if (t1127 != (int)*(int*)((char*)(t1001) + 44)) {
            break;
        }
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250644), (unsigned int)(((int)((int)(a12)))));
        _ReadWriteBarrier();
        return;
      case 10:
        FUN_00f09910((unsigned int)((int)(a4)), (unsigned int)((int)130250653), (unsigned int)(((int)((int)(a12)))));
        break;
    }
    return;
}
