// 0x01142960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01141a90/s01141a90.cpp, src/game/mix/smixer.cpp.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e8079[];
extern "C" unsigned char g_016e8158[];
extern "C" unsigned char g_016e8170[];
extern "C" unsigned char g_016e8174[];
struct C_0112c850 { int FUN_0112c850(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_01142960(int a4)
{
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    int t1024;
    t1003 = a4 * 92 + *(int*)g_016e8174;
    t1004 = 0;
    if (*(int*)g_015bfe38 > t1004) {
        do {
            t1008 = *(int*)g_016e8170;
            *(float*)((char*)t1008 + t1004 * 4) = *(float*)((char*)*(int*)((char*)t1003 + 52) + t1004 * 4) * *(float*)((char*)t1003 + 60) + *(float*)((char*)t1008 + t1004 * 4);
            t1004 = t1004 + 1;
        } while (t1004 < *(int*)g_015bfe38);
    }
    t1011 = 0;
    if ((unsigned char)*(unsigned char*)g_016e8079 > (unsigned char)t1011) {
        t1012 = t1003 + 4;
        do {
            *(float*)((char*)(t1011 * 4) + (int)g_016e8158) = *(float*)(char*)t1012 * *(float*)((char*)t1003 + 60) + *(float*)((char*)(t1011 * 4) + (int)g_016e8158);
            _ReadWriteBarrier();
            t1016 = (int)(unsigned char)*(unsigned char*)g_016e8079;
            t1011 = t1011 + 1;
            t1012 = t1012 + 4;
        } while (t1011 < t1016);
    }
    do {
        t1017 = *(int*)((char*)t1003 + 64);
        t1018 = *(int*)((char*)t1017 + 4);
        if (t1018 != 0) {
            ((void (__cdecl*)(int))t1018)(t1017);
        }
        t1023 = *(int*)g_016e61a8;
        t1024 = *(int*)((char*)*(int*)((char*)t1003 + 64) + 8);
        ((C_0112c850*)t1023)->FUN_0112c850((unsigned int)*(int*)((char*)t1003 + 64), (unsigned int)0);
        *(int*)((char*)t1003 + 64) = t1024;
    } while (t1024 != 0);
    *(unsigned char*)(char*)t1003 = (unsigned char)0;
    return;
}
