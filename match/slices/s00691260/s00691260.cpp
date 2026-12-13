// 0x00691260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006907e0/s006907e0.cpp, src/game/SPEngine/SPJobManager.cpp.
extern "C" unsigned char g_01403750[];
struct C_00690050 { int FUN_00690050(); };
struct C_006908a0 { void FUN_006908a0(unsigned int, unsigned int); };
struct C_00690f60 { void FUN_00690f60(unsigned int); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { int FUN_00922270(); };
struct G0_00691260 {
    int v_l16;
    __forceinline G0_00691260(int t1006) {
        v_l16 = (int)(t1006);
        ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_01403750));
    }
    __forceinline ~G0_00691260() {
        ((C_00922270*)((v_l16)))->FUN_00922270();
    }
};

void __fastcall FUN_00691260(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1016;
    int t1022;
    int t1027;
    int t1030;
    int t1031;
    int t1033;
    G0_00691260 o0(((int)((int)(self) + (int)8)));
    switch ((unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 28))) - (int)1)))) {
      case 2:
        return;
      case 0:
      case 1:
      case 3:
      case 4:
        t1016 = (int)(*(int*)((char*)((int)(a8)) + 28));
        if (t1016 == (int)8) {
            if ((unsigned char)(a12) == (unsigned char)0) {
                ((C_00690f60*)((int)(self)))->FUN_00690f60((unsigned int)((int)(a4)));
            }
        } else {
            if (t1016 != (int)7) {
                t1022 = (int)((C_00690050*)((int)(self)))->FUN_00690050();
                if (t1022 != (int)0) {
                    *(unsigned char*)((char*)(t1022) + 24) = (unsigned char)(((unsigned char)((unsigned char)(a12))));
                    *(int*)((char*)(t1022) + 16) = (int)((int)(a8));
                    *(int*)((char*)(t1022) + 20) = (int)((int)(a4));
                    *(int*)((char*)(t1022) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 60))));
                    t1027 = (int)((int)(a4) + (int)56);
                    *(int*)((char*)(t1022)) = (int)(t1027);
                    *(int*)((char*)(t1027) + 4) = (int)(t1022);
                    *(int*)((char*)(((int)(*(int*)((char*)(t1022) + 4))))) = (int)(t1022);
                    t1030 = (int)(t1022 + (int)8);
                    t1031 = (int)((int)(a8) + (int)64);
                    *(int*)((char*)(t1030) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 68))));
                    *(int*)((char*)(t1030)) = (int)(t1031);
                    *(int*)((char*)(t1031) + 4) = (int)(t1030);
                    *(int*)((char*)(((int)(*(int*)((char*)(t1030) + 4))))) = (int)(t1030);
                    t1033 = (int)(*(int*)((char*)((int)(a4)) + 72));
                    if ((int)*(int*)((char*)((int)(a8)) + 72) < t1033) {
                        ((C_006908a0*)((int)(self)))->FUN_006908a0((unsigned int)((int)(a8)), (unsigned int)(t1033));
                    }
                } else {
                    ((C_00690f60*)((int)(self)))->FUN_00690f60((unsigned int)((int)(a4)));
                }
            }
            if ((int)*(int*)((char*)((int)(a4)) + 28) == (int)4) {
                *(int*)((char*)((int)(a4)) + 28) = (int)((int)5);
            }
        }
      default:
        return;
    }
}
