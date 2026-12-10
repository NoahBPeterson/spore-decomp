// 0x0087f580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0087f370/s0087f370.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0042f9d0 { void FUN_0042f9d0(unsigned int, unsigned int); };
struct C_0068cc10 { void FUN_0068cc10(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0087f580(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1023;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)20);
    *(int*)((char*)(t1002) + 16) = (int)(t1003);
    _ReadWriteBarrier();
    t1004 = (int)(t1003 + (int)32);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    *(int*)((char*)(t1002)) = (int)(t1003);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    t1005 = (int)((int)0);
    *(unsigned short*)((char*)(t1003)) = (unsigned short)((unsigned short)(t1005));
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    t1009 = (int)(t1002);
    ((C_0068cc10*)(t1009))->FUN_0068cc10((unsigned int)(t1008), (unsigned int)(t1007));
    t1013 = (int)(t1002 + (int)52);
    t1014 = (int)(t1013 + (int)20);
    *(int*)((char*)(t1013) + 16) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(t1014 + (int)1024);
    *(int*)((char*)(t1013) + 8) = (int)(t1015);
    *(int*)((char*)(t1013) + 4) = (int)(t1014);
    *(int*)((char*)(t1013)) = (int)(t1014);
    t1016 = (int)((int)0);
    *(unsigned short*)((char*)(t1014)) = (unsigned short)((unsigned short)(t1016));
    t1018 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1019 = (int)(*(int*)((char*)((int)(a8))));
    ((C_0042f9d0*)(t1013))->FUN_0042f9d0((unsigned int)(t1019), (unsigned int)(t1018));
    t1023 = (int)(t1002);
    return (int)(t1023);
}

