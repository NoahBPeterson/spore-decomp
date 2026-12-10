// 0x00922740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00922500/s00922500.cpp, src/game/UTFSpore_Win32/eathread_semaphore.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);

extern "C" unsigned char g_013cc190[];
extern "C" unsigned char g_013cc19c[];
extern "C" unsigned char g_013cc1a0[];
struct C_00922570 { void FUN_00922570(unsigned int); };

extern "C" int __fastcall FUN_00922740(char* self, int edx_unused, int a4)
{
    int t25;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1015;
    int t1016;
    int t1019;
    unsigned char t1026;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1039;
    int t1042;
    int t1049;
    t25 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    if (t25 > (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1006) + 12) != (unsigned char)0) {
            t1007 = (int)(t1006 + (int)8);
            if ((int)*(int*)((char*)(t1006) + 8) > (int)0) {
                if ((int)*(int*)((char*)(t1006) + 4) < (int)0) {
                    t1008 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc1a0))((unsigned int)(t1007), (unsigned int)((int)0));
                    t1011 = (int)(t1006);
                    ((C_00922570*)(t1011))->FUN_00922570((unsigned int)(t1008));
                }
            }
            t1015 = (int)(t1006 + (int)4);
            t1016 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc190))((unsigned int)(t1015), (unsigned int)(t25));
            if (t1016 < (int)0) {
                t1019 = (int)(-t1016);
                if (t25 >= t1019) {
                    t25 = (int)(t1019);
                }
                ((void (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)g_013cc19c))((unsigned int)(((int)(*(int*)((char*)(t1006))))), (unsigned int)(t25), (unsigned int)((int)0));
            }
            t1026 = (unsigned char)((int)(((int)(*(int*)((char*)(t1015))))) <= (int)((int)0));
            t1031 = (int)((int)(t1026) - (int)1);
            t1032 = (int)(((int)(*(int*)((char*)(t1015)))) & t1031);
            return (int)(t1032);
        }
        t1034 = (int)(t1006 + (int)4);
        t1033 = (int)((int)(*(int*)g_013cc190));
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(t1033)))((unsigned int)(t1034), (unsigned int)(t25));
        t1039 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)g_013cc19c))((unsigned int)(((int)(*(int*)((char*)(t1006))))), (unsigned int)(t25), (unsigned int)((int)0));
        if (t1039 == (int)0) {
            t1042 = (int)(-t25);
            ((void (__stdcall*)(unsigned int, unsigned int))(t1033))((unsigned int)(t1034), (unsigned int)(t1042));
            t1049 = (int)((int)(-1));
            return (int)(t1049);
        }
    }
    return (int)(((int)(*(int*)((char*)(t1006) + 4))));
}
