// 0x0087e0d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0087d6d0/s0087d6d0.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0042f9d0 { void FUN_0042f9d0(unsigned int, unsigned int); };
struct C_0068cc10 { void FUN_0068cc10(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0087e0d0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1024;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)20);
    int* hs_p1 = (int*)((char*)(t1002) + 16);
    *hs_p1 = (int)(t1003);
    t1004 = (int)(t1003 + (int)32);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    *(int*)((char*)(t1002)) = (int)(t1003);
    t1007 = (int)((int)0);
    *(unsigned short*)((char*)(t1003)) = (unsigned short)((unsigned short)(t1007));
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1009 = (int)(*(int*)((char*)((int)(a4))));
    t1010 = (int)(t1002);
    ((C_0068cc10*)(t1010))->FUN_0068cc10((unsigned int)(t1009), (unsigned int)(t1008));
    t1014 = (int)(t1002 + (int)52);
    t1015 = (int)(t1014 + (int)20);
    *(int*)((char*)(t1014) + 16) = (int)(t1015);
    _ReadWriteBarrier();
    t1016 = (int)(t1015 + (int)1024);
    *(int*)((char*)(t1014) + 8) = (int)(t1016);
    *(int*)((char*)(t1014) + 4) = (int)(t1015);
    *(int*)((char*)(t1014)) = (int)(t1015);
    t1017 = (int)((int)0);
    *(unsigned short*)((char*)(t1015)) = (unsigned short)((unsigned short)(t1017));
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 56));
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 52));
    ((C_0042f9d0*)(t1014))->FUN_0042f9d0((unsigned int)(t1019), (unsigned int)(t1018));
    t1024 = (int)(t1002);
    return (int)(t1024);
}
