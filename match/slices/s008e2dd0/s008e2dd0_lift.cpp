// 0x008e2dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008e2dd0/s008e2dd0.cpp, src/game/UTFSpore_Win32/Document.cpp.
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_01436d94[];
extern "C" unsigned char g_01436ddc[];
struct C_008e25d0 { int FUN_008e25d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_008fe480(...);
struct C_00928b00 { void FUN_00928b00(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00928cd0 { void FUN_00928cd0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_m1_008e2dd0 {
    __forceinline void f(int t1003, int t1008) {
        int t1014;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        int t1021;
        int t1022;
        int t1023;
        *(int*)((char*)(t1003)) = (int)((int)g_01436ddc);
        ((C_00928cd0*)((int)this))->FUN_00928cd0((unsigned int)(t1008), (unsigned int)((int)(-1)), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008));
        *(unsigned char*)((char*)(t1003) + 44) = (unsigned char)((unsigned char)(t1008));
        *(int*)((char*)(t1003) + 48) = (int)(t1008);
        t1014 = (int)FUN_008fe480();
        *(int*)((char*)(t1003) + 52) = (int)(t1014);
        *(int*)((char*)(t1003) + 56) = (int)(t1008);
        *(int*)((char*)(t1003) + 60) = (int)(t1008);
        *(int*)((char*)(t1003) + 64) = (int)(t1008);
        *(int*)((char*)(t1003) + 68) = (int)(t1008);
        char* op1 = (char*)(t1003) + 72;
        *(int*)(op1) = (int)(t1008);
        *(int*)(op1 + 4) = (int)(t1008);
        t1017 = (int)(t1003 + (int)104);
        *(int*)((char*)(t1003) + 96) = (int)(t1017);
        *(int*)((char*)(t1003) + 84) = (int)(t1017);
        *(int*)((char*)(t1003) + 80) = (int)(t1017);
        t1018 = (int)(t1017 + (int)64);
        *(int*)((char*)(t1003) + 88) = (int)(t1018);
        t1019 = (int)(t1003 + (int)192);
        *(int*)((char*)(t1003) + 184) = (int)(t1019);
        *(int*)((char*)(t1003) + 172) = (int)(t1019);
        *(int*)((char*)(t1003) + 168) = (int)(t1019);
        t1020 = (int)(t1019 + (int)64);
        *(int*)((char*)(t1003) + 176) = (int)(t1020);
        t1021 = (int)(t1003 + (int)256);
        *(int*)((char*)(t1021) + 4) = (int)(t1021);
        *(int*)((char*)(t1021)) = (int)(t1021);
        t1022 = (int)(t1003 + (int)288);
        char* op2 = (char*)(t1003) + 280;
        *(int*)(op2) = (int)(t1022);
        *(int*)((char*)(t1003) + 268) = (int)(t1022);
        *(int*)((char*)(t1003) + 264) = (int)(t1022);
        t1023 = (int)(t1022 + (int)508);
        *(int*)((char*)(t1003) + 272) = (int)(t1023);
        ((C_00928b00*)((int)this))->FUN_00928b00((unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008), (unsigned int)(t1008));
    }
};

extern "C" int __fastcall FUN_008e2dd0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1008;
    int t1029;
    int t1030;
    int t1034;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)g_01436d94);
    t1005 = (int)((int)0);
    _InterlockedExchange((long volatile*)(((int)(t1003 + (int)4))), (long)(t1005));
    t1008 = (int)((int)0);
    ((il2c_m1_008e2dd0*)((int)(t1003 + (int)8)))->f(t1003, t1008);
    if ((int)(a4) != t1008) {
        t1029 = (int)(t1003);
        t1030 = (int)((C_008e25d0*)(t1029))->FUN_008e25d0((unsigned int)((int)(a4)), (unsigned int)((int)(-1)));
        *(int*)((char*)(t1003) + 72) = (int)(t1030);
    }
    t1034 = (int)(t1003);
    return (int)(t1034);
}
