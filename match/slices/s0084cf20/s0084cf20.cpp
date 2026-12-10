// 0x0084cf20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0084cd70/s0084cd70.cpp, src/game/UTFSpore_Win32/gifwrite.cpp.
struct C_0087d510 { int FUN_0087d510(unsigned int, unsigned int, unsigned int); };
extern "C" int __stdcall FUN_0087d510(unsigned int, unsigned int, unsigned int);
extern "C" void __stdcall FUN_0087d540(unsigned int, __int64);

static int FUN_0084cf20(int t1002, int t1004, char* self, int a4, int a8)
{
    int v_l4;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1028;
    t1005 = (int)((int)(self));
    FUN_0087d540((unsigned int)(t1004), (__int64)(t1002));
    t1009 = (int)((int)&v_l4);
    *(unsigned char*)&(v_l4) = (unsigned char)((unsigned char)(t1005));
    t1010 = (int)(t1005 >> (int)8);
    *(unsigned char*)((char*)&v_l4 + 1) = (unsigned char)((unsigned char)(t1010));
    t1011 = (int)FUN_0087d510((unsigned int)(t1004), (unsigned int)(t1009), (unsigned int)((int)2));
    if (t1011 == (int)0) {
        t1015 = (int)((int)0);
        return (int)(t1015);
    }
    t1017 = (int)((int)(a4));
    t1018 = (int)((int)&v_l4);
    *(unsigned char*)&(v_l4) = (unsigned char)((unsigned char)(t1017));
    t1019 = (int)(t1017 >> (int)8);
    *(unsigned char*)((char*)&v_l4 + 1) = (unsigned char)((unsigned char)(t1019));
    t1020 = (int)((C_0087d510*)(t1018))->FUN_0087d510((unsigned int)(t1004), (unsigned int)(t1018), (unsigned int)((int)2));
    if (t1020 == (int)0) {
        t1015 = (int)((int)0);
        return (int)(t1015);
    }
    t1023 = (int)((int)(a8));
    FUN_0087d540((unsigned int)(t1004), (__int64)(t1023));
    t1028 = (int)((int)1);
    return (int)(t1028);
}

extern "C" int __cdecl il2c_caller_0084cf20(int t1002, int t1004, char* self, int a4, int a8)
{
    return FUN_0084cf20(t1002, t1004, self, a4, a8);
}

