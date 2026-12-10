// 0x00922500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00922500/s00922500.cpp, src/game/UTFSpore_Win32/eathread_mutex.cpp.
struct C_00921f00 { void FUN_00921f00(unsigned int, unsigned int); };
struct C_009222a0 { void FUN_009222a0(unsigned int, unsigned int); };
struct C_00922330 { void FUN_00922330(unsigned int); };

extern "C" int __fastcall FUN_00922500(char* self, int edx_unused, int a4, int a8)
{
    int v_l20[5];
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1018;
    int t1022;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    t1005 = (int)(t1003 + (int)16);
    *(int*)((char*)(t1003)) = (int)(t1004);
    *(int*)((char*)(t1003) + 4) = (int)(t1004);
    *(int*)((char*)(t1003) + 8) = (int)(t1004);
    *(int*)((char*)(t1003) + 12) = (int)(t1004);
    ((C_009222a0*)(t1005))->FUN_009222a0((unsigned int)(t1004), (unsigned int)((int)1));
    t1009 = (int)(t1003 + (int)64);
    ((C_00921f00*)(t1009))->FUN_00921f00((unsigned int)(t1004), (unsigned int)((int)1));
    t1013 = (int)(t1003 + (int)160);
    ((C_00921f00*)(t1013))->FUN_00921f00((unsigned int)(t1004), (unsigned int)((int)1));
    if (a4 == t1004) {
        if ((unsigned char)(a8) != (unsigned char)(t1004)) {
            *(unsigned char*)&v_l20 = (unsigned char)((int)1);
            *(unsigned char*)((char*)&v_l20 + 1) = (unsigned char)((unsigned char)(t1004));
            a4 = (int)((int)&v_l20);
        }
    }
    t1018 = (int)(t1003);
    ((C_00922330*)(t1018))->FUN_00922330((unsigned int)(a4));
    t1022 = (int)(t1003);
    return (int)(t1022);
}
