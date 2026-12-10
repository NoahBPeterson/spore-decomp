// 0x0092b5f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0092abb0/s0092abb0.cpp, src/game/UTFSpore_Win32/EACommandLine.cpp.
struct il2c_gm0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int);

extern "C" unsigned char g_013cc0bc[];
extern "C" unsigned char g_013cc1e8[];
extern "C" unsigned char g_0143e408[];
extern "C" unsigned char g_0143e41c[];
extern "C" unsigned char g_01668f04[];
extern "C" unsigned char g_01668f08[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_0092b5f0(int a4)
{
    int v_l524[131];
    int t1001;
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t14;
    int t15;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1027;
    if ((unsigned char)(*(unsigned char*)g_01668f08) == (unsigned char)0) {
        t1001 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc1e8))((unsigned int)((int)g_0143e41c));
        if (t1001 != (int)0) {
            t1004 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc0bc))((unsigned int)(t1001), (unsigned int)((int)g_0143e408));
            *(int*)g_01668f04 = (int)(t1004);
        }
        *(unsigned char*)g_01668f08 = (unsigned char)((int)1);
    }
    t1007 = (int)((int)(*(int*)g_01668f04));
    if (t1007 != (int)0) {
        t1010 = (int)((int)&v_l524);
        t1011 = (int)(((il2c_gm0*)(t1010))->*(*(il2c_gp0*)&(t1007)))((unsigned int)((int)0), (unsigned int)(t1010), (unsigned int)((int)260));
        if (t1011 != (int)0) {
            t1014 = (int)((int)&v_l524);
            if ((unsigned short)((*(int*)&v_l524[0])) != (unsigned short)0) {
                do {
                    t1014 = (int)(t1014 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1014)) != (unsigned short)0);
            }
            t1015 = (int)((int)&v_l524);
            t1016 = (int)(t1014 - t1015);
            t1017 = (int)(t1016 >> (int)1);
            t14 = (int)((int)&v_l524);
            t15 = (int)(t1017 * (int)2);
            t1018 = (int)(t14 + t15);
            t1019 = (int)(t1015);
            t1020 = (int)((int)(a4));
            ((C_00423650*)(t1020))->FUN_00423650((unsigned int)(t1019), (unsigned int)(t1018));
        }
    }
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1025 = (int)(t1024 - (int)*(int*)((char*)((int)(a4))));
    t1027 = (int)(t1025 >> (int)1);
    return (int)(t1027);
}

