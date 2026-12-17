// 0x009e5b40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009e5070/s009e5070.cpp.
extern "C" unsigned char g_0166c06c[];
extern "C" int __cdecl FUN_00932e80(...);
struct C_009d0c80 { int FUN_009d0c80(); };
struct C_009e17d0 { int FUN_009e17d0(unsigned int); };
struct C_009e2490 { void FUN_009e2490(unsigned int); };
struct C_009e56d0 { int FUN_009e56d0(unsigned int, unsigned int); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_009e5b40(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t19;
    int t90000;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int v_l4;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1032;
    int t1033;
    int t90001;
    int t1041;
    int t1043;
    t19 = (int)((int)(self));
    t90000 = (int)FUN_00932e80((unsigned int)((int)(a4)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1006 = (int)(t90000);
    t1009 = (int)((int)(*(int*)g_0166c06c));
    t1010 = (int)((int)&a4);
    t1011 = (int)((int)&v_l4);
    *(int*)&(a4) = (int)(t1006);
    ((C_00e5c780*)(t1009))->FUN_00e5c780((unsigned int)(t1011), (unsigned int)(t1010));
    t1017 = (int)(v_l4);
    t1019 = (int)(t1009 + (int)4);
    do {
        if (t1017 != t1019) {
            t1020 = (int)(*(int*)((char*)(t1017) + 20));
            if (t1020 != (int)0) {
                t1021 = (int)(*(int*)((char*)(t1020) + 28));
                t1023 = (int)(((il2c_vr*)((char*)(t1021) + 16))->d4());
                t1032 = (int)(t1023 / (int)12);
                t1033 = (int)((C_009d0c80*)((int)(a8)))->FUN_009d0c80();
                if ((unsigned int)(t1032) >= (unsigned int)(t1033)) {
                    break;
                }
            }
        }
        t90001 = (int)((C_009e56d0*)(t19))->FUN_009e56d0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
        t1020 = (int)(t90001);
        if (t1020 != (int)0) {
            t1041 = (int)((int)&a4);
            *(int*)&(a4) = (int)(t1006);
            t1043 = (int)((C_009e17d0*)((int)(*(int*)g_0166c06c)))->FUN_009e17d0((unsigned int)(t1041));
            *(int*)((char*)(t1043)) = (int)(t1020);
        }
    } while (0);
    ((C_009e2490*)(t19))->FUN_009e2490((unsigned int)(t1020));
    return (int)(t1020);
}
