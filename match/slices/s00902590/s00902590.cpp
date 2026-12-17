// 0x00902590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00902460/s00902460.cpp, src/game/UTFSpore_Win32/XmlTokenReader.cpp.
struct C_009020b0 { void FUN_009020b0(unsigned int, unsigned int); };
struct C_00902140 { void FUN_00902140(unsigned int, unsigned int, unsigned int); };
struct C_00902290 { void FUN_00902290(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00902380(...);

extern "C" int __fastcall FUN_00902590(char* self, int edx_unused, int a4, int a8)
{
    int x8;
    int t1006;
    int t1010;
    int t1013;
    int t1014;
    int v_l20[2];
    int t1017;
    int t1021;
    int v_l12[3];
    int t1024;
    int t1028;
    int t1031;
    int t1036;
    t1006 = (int)((int)(self));
    if (a8 < (int)1) {
        a8 = (int)(*(int*)((char*)(t1006) + 52));
        *(int*)((char*)(t1006) + 52) = (int)(((int)(a8 + (int)1)));
    } else if ((int)*(int*)((char*)(t1006) + 52) <= a8) {
        *(int*)((char*)(t1006) + 52) = (int)(((int)(a8 + (int)1)));
    }
    t1010 = (int)FUN_00902380((unsigned int)((int)(a4)), (unsigned int)(t1006));
    t1013 = (int)(*(int*)((char*)(t1006) + 44));
    t1014 = (int)(t1010);
    t1017 = (int)(t1013);
    *(int*)&(x8) = (int)(t1014);
    ((C_009020b0*)(t1017))->FUN_009020b0((unsigned int)(((int)((int)&v_l20))), (unsigned int)(((int)((int)&x8))));
    *(unsigned char*)&(x8) = (unsigned char)((int)0);
    t1021 = (int)((int)(x8));
    t1024 = (int)(t1013);
    (*(int*)&v_l20[0]) = (int)(t1014);
    (*(int*)&v_l20[1]) = (int)(a8);
    ((C_00902140*)(t1024))->FUN_00902140((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l20))), (unsigned int)(t1021));
    *(unsigned char*)&(x8) = (unsigned char)((int)0);
    t1028 = (int)((int)(x8));
    t1031 = (int)(*(int*)((char*)(t1006) + 48));
    (*(int*)&v_l20[0]) = (int)(a8);
    (*(int*)&v_l20[1]) = (int)(t1014);
    ((C_00902290*)(t1031))->FUN_00902290((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l20))), (unsigned int)(t1028));
    t1036 = (int)(a8);
    return (int)(t1036);
}
