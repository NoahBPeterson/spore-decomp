// 0x0113cf70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113cea0/s0113cea0.cpp.
extern "C" unsigned char g_013cc718[];
extern "C" unsigned char g_016e6306[];
extern "C" unsigned char g_016e633c[];
struct C_0068c1b0 { void FUN_0068c1b0(unsigned int, unsigned int); };
struct C_011547e0 { void FUN_011547e0(); };

extern "C" void __fastcall FUN_0113cf70(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1011;
    int t1012;
    int t1017;
    int t1018;
    int t1023;
    int t1024;
    int t1028;
    int t1032;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 80));
    t1005 = (int)((int)0);
    if (t1004 != t1005) {
        t1006 = (int)(*(int*)((char*)(t1004)));
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1006) + 8)))((unsigned int)(t1004));
        *(int*)((char*)(t1003) + 80) = (int)(t1005);
    }
    t1011 = (int)(*(int*)((char*)(t1003) + 76));
    if (t1011 != t1005) {
        t1012 = (int)(*(int*)((char*)(t1011)));
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1012) + 8)))((unsigned int)(t1011));
        *(int*)((char*)(t1003) + 76) = (int)(t1005);
    }
    t1017 = (int)(*(int*)((char*)(t1003) + 72));
    if (t1017 != t1005) {
        t1018 = (int)(*(int*)((char*)(t1017)));
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1018) + 8)))((unsigned int)(t1017));
        *(int*)((char*)(t1003) + 72) = (int)(t1005);
    }
    t1023 = (int)(*(int*)((char*)(t1003) + 64));
    t1024 = (int)(t1023 + (int)8);
    ((C_0068c1b0*)(t1024))->FUN_0068c1b0((unsigned int)(t1005), (unsigned int)(t1005));
    t1028 = (int)(*(int*)((char*)(t1003) + 64));
    ((C_011547e0*)(t1028))->FUN_011547e0();
    *(unsigned char*)g_016e633c = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)g_016e6306 = (unsigned char)((unsigned char)(t1005));
    *(double*)((char*)(t1003) + 144) = (double)((float)0);
    *(unsigned char*)((char*)(t1003) + 156) = (unsigned char)((int)1);
    t1032 = (int)((int (__cdecl*)(...))(*(int*)g_013cc718))();
    *(int*)((char*)(t1003) + 152) = (int)(t1032);
    return;
}
