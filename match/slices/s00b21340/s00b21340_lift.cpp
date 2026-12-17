// 0x00b21340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b21340/s00b21340.cpp, match/slices/s00ff8460/s00ff8460.cpp.
struct C_00ba8420 { void FUN_00ba8420(unsigned int, unsigned int, unsigned int); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

struct il2c_w1 { int x; };
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, il2c_w1 a12, int a16, int a20)
{
    int t1004;
    int v_l16[2];
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1034;
    int t1035;
    int t1036;
    int t1042;
    int t1046;
    t1004 = (int)((int)(self));
    t1007 = (int)(t1004 + (int)152);
    t1008 = (int)(t1007);
    ((C_00e5c780*)(t1008))->FUN_00e5c780((unsigned int)(((int)((int)&v_l16))), (unsigned int)(((int)((int)&a20))));
    t1012 = (int)((*(int*)&v_l16[0]));
    if (t1012 == ((int)(t1004 + (int)156))) {
        int v_l8[2];
        t1014 = (int)((int (__cdecl*)(void))((int)(a4)))();
        t1017 = (int)(t1014);
        t1018 = (int)((int)(a20));
        *(unsigned char*)&(a4) = (unsigned char)((int)0);
        t1019 = (int)((int)(a4));
        (*(int*)&v_l16[0]) = (int)(t1018);
        t1022 = (int)(t1007);
        (*(int*)&v_l16[1]) = (int)(t1017);
        ((C_00ba8420*)(t1022))->FUN_00ba8420((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&v_l16))), (unsigned int)(t1019));
    } else {
        t1017 = (int)(*(int*)((char*)(t1012) + 20));
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1017)) != (unsigned char)0) {
        ((void (__cdecl*)(unsigned int))((int)(a8)))((unsigned int)(t1017));
        t1029 = (int)(*(int*)((char*)(t1004) + 120));
        t1030 = (int)(t1004 + (int)120);
        if (t1029 != (int)0) {
            t1031 = (int)(t1029 + (int)(-12));
        } else {
            t1031 = (int)((int)0);
        }
        if (t1030 != (int)0) {
            t1032 = (int)(t1030 + (int)(-12));
        } else {
            t1032 = (int)((int)0);
        }
        if (t1031 != t1032) {
            t1034 = (int)((int)(a16));
            do {
                t1035 = (int)((int)(a20));
                t1036 = (int)((int (__cdecl*)(int, int))(t1034))((int)(t1031), (int)(t1035));
                if ((unsigned char)(t1036) != (unsigned char)0) {
                    ((void (__cdecl*)(unsigned int, unsigned int))((int)(a12.x)))((unsigned int)(t1017), (unsigned int)(t1031));
                }
                t1042 = (int)(*(int*)((char*)(t1031) + 12));
                if (t1042 != (int)0) {
                    t1031 = (int)(t1042 + (int)(-12));
                } else {
                    t1031 = (int)((int)0);
                }
            } while (t1031 != t1032);
        }
        *(unsigned char*)((char*)(t1017)) = (unsigned char)((int)0);
    }
    t1046 = (int)(t1017);
    return (int)(t1046);
}
