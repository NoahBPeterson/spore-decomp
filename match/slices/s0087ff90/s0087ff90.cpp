// 0x0087ff90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0087f370/s0087f370.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
struct C_0068c8c0 { void FUN_0068c8c0(unsigned int, unsigned int); };
struct C_0068cc10 { void FUN_0068cc10(unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_0087ff90(int a4, int a8)
{
    int x8;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1;
    int t1008;
    bool t1015;
    int t1021;
    int t1024;
    int t1028;
    __int64 t12;
    unsigned __int64 t13;
    unsigned char t14;
    __int64 t21;
    unsigned __int64 t22;
    int t23;
    int t1034;
    bool t1043;
    bool t1047;
    t1001 = (int)((int)(a8));
    t1002 = (int)(*(int*)((char*)(t1001) + 4));
    t1004 = (int)(*(int*)((char*)(t1001)));
    t1005 = (int)(t1002 - t1004);
    t1006 = (int)(t1005 >> (int)1);
    t1 = (int)(t1006 * (int)2);
    t1008 = (int)(t1004 + t1);
    *(int*)&(x8) = (int)(t1008);
    if (t1004 != (int)0) {
        if ((int)*(int*)((char*)(t1001) + 60) < (int)0) {
            ((C_0068cc10*)(((int)((int)(a4)))))->FUN_0068cc10((unsigned int)(t1004), (unsigned int)(t1008));
            t1015 = true;
            return (bool)(t1015);
        }
        if ((unsigned short)*(unsigned short*)((char*)(t1004)) == (unsigned short)45) {
            ((C_0068c8c0*)(((int)((int)(a4)))))->FUN_0068c8c0((unsigned int)((int)1), (unsigned int)((int)45));
            t1004 = (int)(t1004 + (int)2);
        }
        t1021 = (int)(t1008);
        t1024 = (int)(t1021 - t1004);
        t1028 = (int)(t1024 >> (int)1);
        t12 = (__int64)(((int)(((int)(*(int*)((char*)(t1001) + 60))))));
        t13 = (unsigned __int64)((unsigned int)(t1028));
        if (t12 > (__int64)(t13) && (t14 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1001) + 52) & (unsigned char)2), t14 != (unsigned char)0)) {
            ((C_0068c8c0*)(((int)((int)(a4)))))->FUN_0068c8c0((unsigned int)(((int)(((int)(*(int*)((char*)(t1001) + 60))) - t1028))), (unsigned int)((int)48));
        } else if (((int)(*(int*)((char*)(t1001) + 60))) >= (int)0) {
            t21 = (__int64)(((int)(((int)(*(int*)((char*)(t1001) + 60))))));
            t22 = (unsigned __int64)((unsigned int)(t1028));
            if (t21 < (__int64)(t22)) {
                t23 = (int)(((int)(*(int*)((char*)(t1001) + 60))) << (int)1);
                t1034 = (int)(t1004 + t23);
                *(int*)&(x8) = (int)(t1034);
            }
        }
        ((C_0068cc10*)(((int)((int)(a4)))))->FUN_0068cc10((unsigned int)(t1004), (unsigned int)(((int)((int)(x8)))));
        t1043 = true;
        return (bool)(t1043);
    }
    t1047 = false;
    return (bool)(t1047);
}
